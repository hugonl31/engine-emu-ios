#include "game.hpp"
// wear2 9298
Value f26(Value o_7596, Value name_7597, Value r_7598, Value who4_7599, Value bright3_7600) { Globals& G = *now_; 
Value W9_7601 = element(G.WEAR_319, name_7597);
if (!truthy(W9_7601)) {
return o_7596;
}
const Value t258 = who4_7599; needObject(t258); Value she_7602 = get(t258, NM(79), SITE(165)); Value kid3_7603 = get(t258, NM(80), SITE(166)); Value old3_7604 = get(t258, NM(81), SITE(167)); Value hot3_7605 = get(t258, NM(82), SITE(168)); Value cold3_7606 = get(t258, NM(83), SITE(169)); bool man4_7608 = (!truthy(she_7602) && !truthy(kid3_7603));
if (truthy(get(W9_7601, NM(84), SITE(170)))) {
(void)({ const Value t259 = f27(get(W9_7601, NM(84), SITE(171)), 41.0, r_7598); set(o_7596, NM(84), t259, SITE(172)); t259; });
}
if (truthy(({ const Value t260 = get(W9_7601, NM(85), SITE(173)); !truthy(t260) ? t260 : Value(!truthy(kid3_7603)); }))) {
(void)({ const Value t261 = f27(get(W9_7601, NM(85), SITE(174)), 42.0, r_7598); set(o_7596, NM(86), t261, SITE(175)); t261; });
}
if (truthy(hot3_7605)) {
(void)({ const double t266 = ((!truthy(old3_7604) && ({ Value t265 = ({ const Value t262[] = {Value(43.0)}; call(r_7598, undefined, t262, uint32_t(1)); }); less(t265, (truthy(kid3_7603) ? ({ const Value t263 = get(W9_7601, NM(87), SITE(176)); !t263.none() ? t263 : Value(0.45); }) : ({ const Value t264 = get(W9_7601, NM(88), SITE(177)); !t264.none() ? t264 : Value(0.45); })), 0); })) ? 1.0 : 0.0); set(o_7596, NM(88), Value(t266), SITE(178)); t266; });
}
if (truthy(({ const Value t269 = ({ const Value t267 = she_7602; !truthy(t267) ? t267 : Value(!truthy(kid3_7603)); }); !truthy(t269) ? t269 : Value(({ Value t268 = get(W9_7601, NM(89), SITE(179)); !equal(t268, ({ 0.0; undefined; })); })); }))) {
{
Value was_7612 = get(o_7596, NM(89), SITE(180));
(void)({ const Value t277 = (({ Value t276 = ({ const Value t275[] = {Value(44.0)}; call(r_7598, undefined, t275, uint32_t(1)); }); less(t276, get(W9_7601, NM(89), SITE(184)), 0); }) ? (truthy(get(W9_7601, NM(90), SITE(183))) ? ({ Value t272 = element(get(W9_7601, NM(90), SITE(181)), 0.0); add(t272, Value(({ Value t271 = element(get(W9_7601, NM(90), SITE(182)), 1.0); (num(t271) * num(({ const Value t270[] = {Value(45.0)}; call(r_7598, undefined, t270, uint32_t(1)); }))); }))); }) : ({ const Value t274 = was_7612; truthy(t274) ? t274 : Value((0.6 + (0.35 * num(({ const Value t273[] = {Value(45.0)}; call(r_7598, undefined, t273, uint32_t(1)); }))))); })) : Value(0.0)); set(o_7596, NM(89), t277, SITE(185)); t277; });
if (truthy(get(o_7596, NM(89), SITE(186)))) {
{
(void)({ const double t278 = 0.0; set(o_7596, NM(88), Value(t278), SITE(187)); t278; });
if (truthy(({ const bool t279 = !truthy(was_7612); t279 ? Value(t279) : get(W9_7601, NM(90), SITE(188)); }))) {
(void)({ const Value t281 = f27(({ const Value t280 = get(W9_7601, NM(91), SITE(189)); truthy(t280) ? t280 : bright3_7600; }), 46.0, r_7598); set(o_7596, NM(92), t281, SITE(190)); t281; });
}
}
}
}
}
if (truthy(({ const Value t285 = ({ const bool t282 = man4_7608; !t282 ? Value(t282) : get(W9_7601, NM(93), SITE(191)); }); !truthy(t285) ? t285 : Value(({ Value t284 = ({ const Value t283[] = {Value(47.0)}; call(r_7598, undefined, t283, uint32_t(1)); }); less(t284, get(W9_7601, NM(93), SITE(192)), 0); })); }))) {
{
(void)({ const Value t287 = ({ const Value t286 = f27(get(W9_7601, NM(94), SITE(193)), 48.0, r_7598); set(o_7596, NM(92), t286, SITE(194)); t286; }); set(o_7596, NM(86), t287, SITE(195)); t287; });
(void)({ const double t288 = 0.97; set(o_7596, NM(89), Value(t288), SITE(196)); t288; });
(void)({ const double t289 = 0.0; set(o_7596, NM(88), Value(t289), SITE(197)); t289; });
(void)({ const double t290 = 0.0; set(o_7596, NM(95), Value(t290), SITE(198)); t290; });
}
} else {
if (truthy(({ const Value t294 = ({ const bool t291 = man4_7608; !t291 ? Value(t291) : get(W9_7601, NM(96), SITE(199)); }); !truthy(t294) ? t294 : Value(({ Value t293 = ({ const Value t292[] = {Value(47.0)}; call(r_7598, undefined, t292, uint32_t(1)); }); less(t293, get(W9_7601, NM(96), SITE(200)), 0); })); }))) {
{
(void)({ const Value t295 = f27(get(W9_7601, NM(91), SITE(201)), 48.0, r_7598); set(o_7596, NM(92), t295, SITE(202)); t295; });
(void)({ const double t296 = 0.94; set(o_7596, NM(89), Value(t296), SITE(203)); t296; });
(void)({ const double t297 = 0.0; set(o_7596, NM(88), Value(t297), SITE(204)); t297; });
}
}
}
if (truthy(cold3_7606)) {
return o_7596;
}
Value field4_7609 = ({ const bool t299 = !truthy(kid3_7603); !t299 ? Value(t299) : ({ const Value t298 = she_7602; truthy(t298) ? t298 : old3_7604; }); });
if (({ Value t300 = get(W9_7601, NM(97), SITE(205)); !equal(t300, ({ 0.0; undefined; })); })) {
{
if (equal(get(o_7596, NM(98), SITE(206)), Value(5.0))) {
(void)({ const double t301 = 0.0; set(o_7596, NM(98), Value(t301), SITE(207)); t301; });
}
if ((man4_7608 && ({ Value t303 = ({ const Value t302[] = {Value(49.0)}; call(r_7598, undefined, t302, uint32_t(1)); }); less(t303, get(W9_7601, NM(97), SITE(208)), 0); }))) {
{
(void)({ const double t304 = 5.0; set(o_7596, NM(98), Value(t304), SITE(209)); t304; });
(void)({ const Value t305 = f27(listed({TX(49), TX(50), TX(51), TX(52)}), 50.0, r_7598); set(o_7596, NM(99), t305, SITE(210)); t305; });
}
}
return o_7596;
}
}
if (truthy(({ const Value t310 = ({ const Value t307 = ({ const Value t306 = she_7602; !truthy(t306) ? t306 : Value(!truthy(kid3_7603)); }); !truthy(t307) ? t307 : get(W9_7601, NM(100), SITE(211)); }); !truthy(t310) ? t310 : Value(({ Value t309 = ({ const Value t308[] = {Value(51.0)}; call(r_7598, undefined, t308, uint32_t(1)); }); less(t309, get(W9_7601, NM(100), SITE(212)), 0); })); }))) {
{
(void)({ const double t311 = 8.0; set(o_7596, NM(98), Value(t311), SITE(213)); t311; });
(void)({ const Value t312 = f27(bright3_7600, 52.0, r_7598); set(o_7596, NM(99), t312, SITE(214)); t312; });
return o_7596;
}
}
if (truthy(({ const Value t316 = ({ const Value t313 = field4_7609; !truthy(t313) ? t313 : get(W9_7601, NM(101), SITE(215)); }); !truthy(t316) ? t316 : Value(({ Value t315 = ({ const Value t314[] = {Value(53.0)}; call(r_7598, undefined, t314, uint32_t(1)); }); less(t315, get(W9_7601, NM(101), SITE(216)), 0); })); }))) {
{
(void)({ const double t317 = 6.0; set(o_7596, NM(98), Value(t317), SITE(217)); t317; });
(void)({ const Value t318 = G.PALM_317; set(o_7596, NM(99), t318, SITE(218)); t318; });
return o_7596;
}
}
if (({ Value t319 = get(W9_7601, NM(102), SITE(219)); !equal(t319, ({ 0.0; undefined; })); })) {
{
(void)({ const double t325 = (({ Value t324 = ({ const Value t323[] = {Value(54.0)}; call(r_7598, undefined, t323, uint32_t(1)); }); less(t324, get(W9_7601, NM(102), SITE(221)), 0); }) ? (({ Value t322 = ({ const Value t320[] = {Value(55.0)}; call(r_7598, undefined, t320, uint32_t(1)); }); less(t322, ({ const Value t321 = get(W9_7601, NM(103), SITE(220)); !t321.none() ? t321 : Value(0.7); }), 0); }) ? 1.0 : 2.0) : 0.0); set(o_7596, NM(98), Value(t325), SITE(222)); t325; });
if (truthy(get(o_7596, NM(98), SITE(223)))) {
(void)({ const Value t326 = f27(bright3_7600, 56.0, r_7598); set(o_7596, NM(99), t326, SITE(224)); t326; });
}
}
} else {
if ((equal(get(o_7596, NM(98), SITE(225)), Value(6.0)) || equal(get(o_7596, NM(98), SITE(226)), Value(8.0)))) {
{
(void)({ const double t327 = 1.0; set(o_7596, NM(98), Value(t327), SITE(227)); t327; });
(void)({ const Value t328 = f27(bright3_7600, 56.0, r_7598); set(o_7596, NM(99), t328, SITE(228)); t328; });
}
}
}
return o_7596;
}
// profile 10014
Value f74(Value sh3_7928) { Globals& G = *now_; 
if (truthy(get(sh3_7928, NM(205), SITE(584)))) {
return get(sh3_7928, NM(205), SITE(585));
}
Value o_7929 = ({ const Value t735 = G.LEVELS_388; ({ const Value t736[] = {Value(function(w75, "", 1, {sh3_7928}, 2))}; invoke(t735, NM(16), SITE(586), t736, uint32_t(1)); }); });
{ try {
(void)({ const Value t738 = o_7929; set(sh3_7928, NM(205), t738, SITE(587)); t738; });
}
 catch (Thrown& t737) { (void)t737; 
} }
return o_7929;
}
// beginPath 10478
Value w110(const Call& c) { (void)c; Value self = c.self;  Box* subs_8223 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_8224 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_8225 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own9_8221 = c.fn->held_()[3];   
(void)(subs_8223->v = Value(array()));
(void)(cur_8224->v = null);
(void)(told5_8225->v = Value(false));
(void)({ const Value t1150 = get(own9_8221, NM(174), SITE(793)); ({ const Value t1151[] = {self}; invoke(t1150, NM(241), SITE(794), t1151, uint32_t(1)); }); });
return undefined;
}
// gable 10698
Value w144(const Call& c) { (void)c;   Box* P15_8366 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_8353 = num(c.fn->held_()[1]);  Value a2_8424 = c[0]; Value b_8425 = c[1]; Value w_8426 = c[2]; Value h4_8427 = c[3]; Value rise_8428 = c[4]; Value wall5_8429 = c[5]; Value roof5_8430 = c[6]; Value t1352 = c[7]; if (t1352.undef()) t1352 = Value(0.4); Value ov3_8431 = t1352; 
(void)({ const Value t1353 = P15_8366->v; ({ const Value t1354[] = {listed({listed({a2_8424, b_8425}), listed({a2_8424, add(b_8425, h4_8427)}), listed({add(a2_8424, Value((num(w_8426) / 2.0))), add(add(b_8425, h4_8427), rise_8428)}), listed({add(a2_8424, w_8426), add(b_8425, h4_8427)}), listed({add(a2_8424, w_8426), b_8425})}), wall5_8429}; invoke(t1353, NM(260), SITE(909), t1354, uint32_t(2)); }); });
double k_8432 = (num(rise_8428) / (num(w_8426) / 2.0)); double t_8433 = Jmax(0.32, (0.9 / m3_8353));
(void)({ const Value t1355 = P15_8366->v; ({ const Value t1356[] = {listed({listed({Value((num(a2_8424) - num(ov3_8431))), Value(({ Value t1357 = add(b_8425, h4_8427); (num(t1357) - (num(ov3_8431) * k_8432)); }))}), listed({add(a2_8424, Value((num(w_8426) / 2.0))), add(add(b_8425, h4_8427), rise_8428)}), listed({add(add(a2_8424, w_8426), ov3_8431), Value(({ Value t1358 = add(b_8425, h4_8427); (num(t1358) - (num(ov3_8431) * k_8432)); }))}), listed({add(add(a2_8424, w_8426), ov3_8431), Value((({ Value t1359 = add(b_8425, h4_8427); (num(t1359) - (num(ov3_8431) * k_8432)); }) + t_8433))}), listed({add(a2_8424, Value((num(w_8426) / 2.0))), add(add(add(b_8425, h4_8427), rise_8428), Value((t_8433 * 1.3)))}), listed({Value((num(a2_8424) - num(ov3_8431))), Value((({ Value t1360 = add(b_8425, h4_8427); (num(t1360) - (num(ov3_8431) * k_8432)); }) + t_8433))})}), ({ const Value t1361 = P15_8366->v; ({ const Value t1362[] = {roof5_8430}; invoke(t1361, NM(264), SITE(910), t1362, uint32_t(1)); }); })}; invoke(t1355, NM(260), SITE(911), t1356, uint32_t(2)); }); });
return undefined;
}
// h4 17992
Value f304(double n3_9857, Value sd_9842, Box* g_9846) { Globals& G = *now_; 
return ({ const Value t4447[] = {sd_9842, Value((1740.0 + n3_9857)), g_9846->v}; call(G.hash_228, undefined, t4447, uint32_t(3)); });
}
// function 18015
Value w306(const Call& c) { Globals& G = *now_; (void)c;   const double here3_9867 = num(c.fn->held_()[0]); const double w_9862 = num(c.fn->held_()[1]);  Value q2_9871 = c[0]; 
return ({ const Value t4454 = ({ const bool t4451 = equal(get(q2_9871, NM(56), SITE(2831)), TX(194)); !t4451 ? Value(t4451) : ({ Value t4450 = G.ROOM4_566; element(t4450, get(q2_9871, NM(110), SITE(2832))); }); }); !truthy(t4454) ? t4454 : Value(({ double t4453 = std::fabs(((here3_9867 + (w_9862 / 2.0)) - num(get(q2_9871, NM(77), SITE(2833))))); less(Value(t4453), add(({ Value t4452 = G.ROOM4_566; element(t4452, get(q2_9871, NM(110), SITE(2834))); }), Value((w_9862 / 2.0))), 0); })); });
}
// function 19932
Value w322(const Call& c) { (void)c;   Box* top3_9964 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_9969 = c.fn->held_()[1]; Box* b_10043 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_10044 = c[0]; Value i_10045 = c[1]; 
if (({ double t4982 = std::fabs((num(x2_10044) - num(top3_9964->v))); (t4982 < std::fabs(({ Value t4981 = element(X_9969, b_10043->v); (num(t4981) - num(top3_9964->v)); }))); })) {
(void)(b_10043->v = i_10045);
}
return undefined;
}
// joints 19869
Value f396(Value j_10333, Box* levels_9894, Box* wished_9907, Box* REG_9886, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883) { 
return f375(levels_9894->v, j_10333, Value(function(w397, "", 0, {j_10333, Value(reinterpret_cast<uint64_t>(wished_9907), 0), Value(reinterpret_cast<uint64_t>(REG_9886), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0)}, 2)), 8.0);
}
// function 19879
Value w403(const Call& c) { (void)c;     Value a2_10348 = c[0]; Value q2_10349 = c[1]; 
return Value(Jmod(num(({ double t5328 = (num(a2_10348) * 31.0); add(Value(t5328), ({ const Value t5326 = q2_10349; ({ const Value t5327[] = {Value(0.0)}; invoke(t5326, NM(166), SITE(3404), t5327, uint32_t(1)); }); })); })), 99991.0));
}
// could 19880
Value f405(Value j_10351, Value key7_10352, Box* REG_9886, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883) { 
return ({ const Value t5330 = f380(j_10351, journeys9_9893, JOURNEYS_9887, seed2_9883); ({ const Value t5331[] = {Value(function(w406, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9886), 0), key7_10352}, 2))}; invoke(t5330, NM(52), SITE(3405), t5331, uint32_t(1)); }); });
}
// pressure 20373
double f441(Value h4_10469) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_10469)) / 288.15)), 5.25588));
}
// function 21532
Value w504(const Call& c) { (void)c;     Value x2_10960 = c[0]; 
return x2_10960;
}
// steer 23295
Value f525(Value g_11126, Value S37_11127, Value Y_11128, Value dir_11129, double b_11130, Value dt_11131, double pull2_11132, Value a2_11133, Value two8_11134, Value trailer2_11135, Value lean5_11136) { Globals& G = *now_; if (missing(pull2_11132)) pull2_11132 = 0.0; if (missing(a2_11133)) a2_11133 = Value(0.0); if (missing(two8_11134)) two8_11134 = Value(false); if (missing(trailer2_11135)) trailer2_11135 = null; if (missing(lean5_11136)) lean5_11136 = null; 
double ds_11137 = ((num(S37_11127) - num(get(g_11126, NM(631), SITE(4745)))) * num(dir_11129)); double dy_11138 = ((num(Y_11128) - num(get(g_11126, NM(256), SITE(4746)))) * num(dir_11129));
if (!((std::fabs(ds_11137) < 8.0) && (std::fabs(dy_11138) < 1.6))) {
(void)({ const Value t6953 = global(NM(50), SITE(4747)); ({ const Value t6954[] = {g_11126, made(SHAPE(92), {Value(0.0), Value(0.0), Value(0.0), Value((truthy(two8_11134) ? ({ Value t6957 = ({ const Value t6955 = lean5_11136; truthy(t6955) ? t6955 : Value(0.0); }); (num(t6957) - std::atan((num(({ const Value t6956[] = {Value(pull2_11132), Value((-8.0)), Value(8.0)}; call(G.clamp4_224, undefined, t6956, uint32_t(3)); })) / 9.8))); }) : 0.0)), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0)})}; invoke(t6953, NM(443), SITE(4748), t6954, uint32_t(2)); }); });
} else {
if (less(dt_11131, Value(0.0), 1)) {
{
if ((ds_11137 >= 0.0)) {
(void)({ const Value t6960 = ({ const Value t6958[] = {Value(({ double t6959 = ((b_11130 * std::sin(num(get(g_11126, NM(632), SITE(4749))))) + dy_11138); std::atan2(t6959, ((b_11130 * std::cos(num(get(g_11126, NM(632), SITE(4750))))) + ds_11137)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_224, undefined, t6958, uint32_t(3)); }); set(g_11126, NM(632), t6960, SITE(4751)); t6960; });
} else {
(void)({ const Value t6961 = g_11126; const Value t6963 = get(t6961, NM(632), SITE(4752)); const double t6964 = (num(t6963) * std::exp((ds_11137 / 2.0))); set(t6961, NM(632), Value(t6964), SITE(4753)); t6964; });
}
Value vy_11139 = ({ const Value t6965[] = {Value((dy_11138 / num(dt_11131))), Value((-9.0)), Value(9.0)}; call(G.clamp4_224, undefined, t6965, uint32_t(3)); }); Value v2_11140 = ({ Value t6967 = get(g_11126, NM(635), SITE(4754)); add(t6967, Value(({ double t6966 = (num(vy_11139) - num(get(g_11126, NM(635), SITE(4755)))); (t6966 * Jmin(1.0, (num(dt_11131) * 12.0))); }))); });
(void)({ const Value t6968 = g_11126; const Value t6970 = get(t6968, NM(636), SITE(4756)); const Value t6971 = add(t6970, Value(({ double t6974 = ({ Value t6973 = ({ const Value t6972[] = {Value(((num(v2_11140) - num(get(g_11126, NM(635), SITE(4757)))) / num(dt_11131))), Value((-9.0)), Value(9.0)}; call(G.clamp4_224, undefined, t6972, uint32_t(3)); }); (num(t6973) - num(get(g_11126, NM(636), SITE(4758)))); }); (t6974 * Jmin(1.0, (num(dt_11131) * 10.0))); }))); set(t6968, NM(636), t6971, SITE(4759)); t6971; });
(void)({ const Value t6975 = v2_11140; set(g_11126, NM(635), t6975, SITE(4760)); t6975; });
Value side7_11141 = ({ Value t6977 = get(g_11126, NM(636), SITE(4761)); add(t6977, ({ const Value t6976[] = {Value(pull2_11132), Value((-8.0)), Value(8.0)}; call(G.clamp4_224, undefined, t6976, uint32_t(3)); })); });
if (!truthy(two8_11134)) {
(void)({ const Value t6978 = g_11126; const Value t6980 = get(t6978, NM(553), SITE(4762)); const Value t6981 = add(t6980, Value(({ double t6984 = ({ Value t6983 = ({ const Value t6982[] = {Value((num(side7_11141) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_224, undefined, t6982, uint32_t(3)); }); (num(t6983) - num(get(g_11126, NM(553), SITE(4763)))); }); (t6984 * Jmin(1.0, (num(dt_11131) * 7.0))); }))); set(t6978, NM(553), t6981, SITE(4764)); t6981; });
} else {
if (equal(lean5_11136, null)) {
(void)f471(g_11126, (-num(({ const Value t6985[] = {Value(std::atan((num(side7_11141) / 9.8))), Value((-0.7)), Value(0.7)}; call(G.clamp4_224, undefined, t6985, uint32_t(3)); }))), dt_11131, MISSING);
} else {
{
Value b2_11142 = ({ const Value t6987 = g_11126; Value t6986 = get(t6987, NM(454), SITE(4765)); if (!truthy(t6986)) { t6986 = made(SHAPE(77), {Value((-std::atan((num(({ const Value t6988[] = {Value(pull2_11132), Value((-8.0)), Value(8.0)}; call(G.clamp4_224, undefined, t6988, uint32_t(3)); })) / 9.8)))), Value(0.0)}); set(t6987, NM(454), t6986, SITE(4766)); } t6986; });
(void)f471(b2_11142, (-std::atan((num(({ const Value t6989[] = {Value(pull2_11132), Value((-8.0)), Value(8.0)}; call(G.clamp4_224, undefined, t6989, uint32_t(3)); })) / 9.8))), dt_11131, 0.5);
(void)({ const Value t6991 = ({ const Value t6990[] = {add(lean5_11136, get(b2_11142, NM(553), SITE(4767))), Value((-0.8)), Value(0.8)}; call(G.clamp4_224, undefined, t6990, uint32_t(3)); }); set(g_11126, NM(553), t6991, SITE(4768)); t6991; });
}
}
}
(void)({ const Value t6992 = g_11126; const Value t6994 = get(t6992, NM(634), SITE(4769)); const Value t6995 = add(t6994, Value(({ double t6999 = ({ double t6998 = ({ Value t6997 = ({ const Value t6996[] = {Value((num(a2_11133) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_224, undefined, t6996, uint32_t(3)); }); (num(t6997) * (truthy(two8_11134) ? 0.6 : 1.0)); }); (t6998 - num(get(g_11126, NM(634), SITE(4770)))); }); (t6999 * Jmin(1.0, (num(dt_11131) * 6.0))); }))); set(t6992, NM(634), t6995, SITE(4771)); t6995; });
if (truthy(trailer2_11135)) {
{
double h4_11143 = Jmax(1.0, (b_11130 * 1.8)); double L3_11144 = (num(get(trailer2_11135, NM(58), SITE(4772))) * 0.75); double y12_11145 = ((-std::sin(num(get(g_11126, NM(632), SITE(4773))))) * h4_11143); Value y02_11146 = ({ const Value t7000 = get(g_11126, NM(637), SITE(4774)); !t7000.none() ? t7000 : Value(y12_11145); }); double dh_11147 = ((dy_11138 + y12_11145) - num(y02_11146));
(void)({ const double t7001 = y12_11145; set(g_11126, NM(637), Value(t7001), SITE(4775)); t7001; });
if ((ds_11137 >= 0.0)) {
(void)({ const Value t7004 = ({ const Value t7002[] = {Value(({ double t7003 = ((L3_11144 * std::sin(num(get(g_11126, NM(633), SITE(4776))))) + dh_11147); std::atan2(t7003, ((L3_11144 * std::cos(num(get(g_11126, NM(633), SITE(4777))))) + ds_11137)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_224, undefined, t7002, uint32_t(3)); }); set(g_11126, NM(633), t7004, SITE(4778)); t7004; });
} else {
(void)({ const Value t7005 = g_11126; const Value t7007 = get(t7005, NM(633), SITE(4779)); const double t7008 = (num(t7007) * std::exp((ds_11137 / 4.0))); set(t7005, NM(633), Value(t7008), SITE(4780)); t7008; });
}
(void)({ const double t7010 = (y12_11145 - (({ double t7009 = std::sin(num(get(g_11126, NM(633), SITE(4781)))); (t7009 * num(get(trailer2_11135, NM(58), SITE(4782)))); }) / 2.0)); set(g_11126, NM(563), Value(t7010), SITE(4783)); t7010; });
}
}
}
}
}
(void)({ const Value t7011 = S37_11127; set(g_11126, NM(631), t7011, SITE(4784)); t7011; });
(void)({ const Value t7012 = Y_11128; set(g_11126, NM(256), t7012, SITE(4785)); t7012; });
return g_11126;
}
// cig 26961
Value w599(const Call& c) { Globals& G = *now_; (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value c2_11569 = c.fn->held_()[3]; const Value time_11579 = c.fn->held_()[4]; const Value disc_11576 = c.fn->held_()[5]; const Value line8_11573 = c.fn->held_()[6]; const Value w_11570 = c.fn->held_()[7];   
(void)({ Value t8303 = listed({listed({x_11580, add(y_11581, Value(0.02))}), listed({add(x_11580, Value(0.07)), add(y_11581, Value(0.03))})}); f580(t8303, 0.018, ({ const Value t8302[] = {TX(401)}; call(tint4_11572, undefined, t8302, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ const Value t8304 = c2_11569; invoke(t8304, NM(31), SITE(5718), nullptr, uint32_t(0)); });
{ double i_11613 = 0.0;
for (; (i_11613 < 4.0); (i_11613 = (i_11613 + 1.0))) {
{
Value u_11614 = f60(time_11579, 0.3, i_11613, Value(4.0), undefined);
(void)({ const double t8306 = (0.22 * (1.0 - num(u_11614))); set(c2_11569, NM(45), Value(t8306), SITE(5719)); t8306; });
(void)({ const Value t8307[] = {({ Value t8310 = add(x_11580, Value(0.08)); add(t8310, Value((0.08 * num(({ const Value t8308[] = {Value(({ double t8309 = (num(u_11614) * 5.0); (t8309 + i_11613); }))}; call(G.sin2_1006, undefined, t8308, uint32_t(1)); }))))); }), ({ Value t8311 = add(y_11581, Value(0.05)); add(t8311, Value((num(u_11614) * 0.6))); }), Value((0.03 + (0.07 * num(u_11614)))), ({ const Value t8312[] = {TX(402)}; call(tint4_11572, undefined, t8312, uint32_t(1)); }), Value(false)}; call(disc_11576, undefined, t8307, uint32_t(5)); });
}
} }
(void)({ const Value t8313 = c2_11569; invoke(t8313, NM(38), SITE(5720), nullptr, uint32_t(0)); });
return undefined;
}
// accordion 27143
Value w648(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_11577 = c.fn->held_()[0]; const Value L3_11568 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3];   
Value a2_11634 = listed({add(element(S37_11577, 0.0), Value(0.06)), Value((num(element(S37_11577, 1.0)) - 0.44))}); Value W9_11635 = ({ const Value t8505[] = {Value(0.18), Value(({ Value t8506 = element(L3_11568, 0.0); (num(t8506) - num(element(a2_11634, 0.0))); }))}; call(G.max2_1009, undefined, t8505, uint32_t(2)); });
{ double i_11636 = 0.0;
for (; (i_11636 < 5.0); (i_11636 = (i_11636 + 1.0))) {
(void)({ Value t8511 = ({ Value t8509 = add(element(a2_11634, 0.0), Value(0.06)); add(t8509, Value((({ double t8508 = i_11636; (t8508 * (num(W9_11635) - 0.06)); }) / 5.0))); }); Value t8512 = add(element(a2_11634, 1.0), Value(0.02)); double t8513 = ((num(W9_11635) - 0.06) / 5.0); f579(t8511, t8512, t8513, 0.3, ({ const Value t8510[] = {(truthy(double(i32(i_11636) & i32(1.0))) ? TX(454) : TX(455))}; call(tint4_11572, undefined, t8510, uint32_t(1)); }), Value(false), area5_11575); });
} }
(void)({ Value t8515 = element(a2_11634, 0.0); Value t8516 = element(a2_11634, 1.0); f579(t8515, t8516, 0.08, 0.34, ({ const Value t8514[] = {TX(79)}; call(tint4_11572, undefined, t8514, uint32_t(1)); }), undefined, area5_11575); });
(void)({ Value t8518 = add(element(a2_11634, 0.0), W9_11635); Value t8519 = element(a2_11634, 1.0); f579(t8518, t8519, 0.08, 0.34, ({ const Value t8517[] = {TX(79)}; call(tint4_11572, undefined, t8517, uint32_t(1)); }), undefined, area5_11575); });
return undefined;
}
// function 27870
Value w691(const Call& c) { (void)c;     Value l_11879 = c[0]; 
return get(l_11879, NM(352), SITE(6225));
}
// function 30635
Value w777(const Call& c) { Globals& G = *now_; (void)c;   const Value i_12625 = c.fn->held_()[0]; const Value side7_12636 = c.fn->held_()[1];  Value X_12638 = c[0]; 
return Value((({ double t12346 = ((num(X_12638) - num(get(i_12625, NM(77), SITE(8013)))) * num(side7_12636)); less(Value(t12346), add(get(G.STOP_774, NM(522), SITE(8014)), Value(2.0)), 1); }) && ({ Value t12348 = ({ const Value t12347[] = {Value((num(X_12638) - num(get(i_12625, NM(77), SITE(8015)))))}; call(G.abs4_1154, undefined, t12347, uint32_t(1)); }); less(t12348, add(get(G.STOP_774, NM(125), SITE(8016)), Value(30.0)), 0); })));
}
// function 33517
static Sleeper g975(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13653 = c[0]; 
Value o_13654 = ({ const Value t15138 = S37_13653; ({ const Value t15139[] = {TX(715), ({ const Value t15140 = S37_13653; ({ const Value t15141[] = {TX(12), TX(9)}; invoke(t15140, NM(946), SITE(9740), t15141, uint32_t(2)); }); })}; invoke(t15138, NM(947), SITE(9741), t15139, uint32_t(2)); }); }); Value d_13655 = ({ const Value t15142 = S37_13653; ({ const Value t15143[] = {TX(1012), o_13654, made(SHAPE(220), {TX(728), TX(1013), Value(1.45)})}; invoke(t15142, NM(948), SITE(9742), t15143, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15144 = o_13654; ({ const Value t15145[] = {get(S37_13653, NM(7), SITE(9743)), get(S37_13653, NM(133), SITE(9744))}; invoke(t15144, NM(945), SITE(9745), t15145, uint32_t(2)); }); })});
(void)({ const Value t15146[] = {S37_13653, d_13655, Value((-14.0))}; call(G.bark_1311, undefined, t15146, uint32_t(3)); });
(void)({ const bool t15147 = true; set(d_13655, NM(950), Value(t15147), SITE(9746)); t15147; });
(void)({ const bool t15148 = true; set(d_13655, NM(793), Value(t15148), SITE(9747)); t15148; });
Value k_13656 = ({ const Value t15149[] = {S37_13653, listed({TX(1000), TX(765)}), Value(2.0), TX(9), Value(0.7)}; call(G.group_1289, undefined, t15149, uint32_t(5)); });
(void)(co_await Each{({ const Value t15150 = S37_13653; ({ Arr* t15151 = array(1); spread(t15151, ({ const Value t15152 = k_13656; ({ const Value t15153[] = {Value(function(w976, "", 2, {d_13655, S37_13653}, 2))}; invoke(t15152, NM(16), SITE(9748), t15153, uint32_t(1)); }); })); const Value t15151r = invoke(t15150, NM(285), SITE(9749), t15151->a, uint32_t(t15151->n)); keep(t15151); t15151r; }); })});
(void)({ const Value t15154 = k_13656; ({ const Value t15155[] = {Value(function(w977, "", 1, {}, 2))}; invoke(t15154, NM(21), SITE(9750), t15155, uint32_t(1)); }); });
(void)({ const Value t15156 = S37_13653; ({ const Value t15157[] = {TX(1014), Value((-18.0)), element(k_13656, 0.0)}; invoke(t15156, NM(930), SITE(9751), t15157, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15158 = S37_13653; ({ Arr* t15159 = array(1); spread(t15159, ({ const Value t15160 = k_13656; ({ const Value t15161[] = {Value(function(w978, "", 1, {S37_13653}, 2))}; invoke(t15160, NM(16), SITE(9752), t15161, uint32_t(1)); }); })); const Value t15159r = invoke(t15158, NM(285), SITE(9753), t15159->a, uint32_t(t15159->n)); keep(t15159); t15159r; }); })});
(void)({ const bool t15162 = false; set(d_13655, NM(793), Value(t15162), SITE(9754)); t15162; });
(void)({ const bool t15163 = false; set(d_13655, NM(950), Value(t15163), SITE(9755)); t15163; });
(void)(co_await Each{({ const Value t15164 = S37_13653; ({ Arr* t15165 = array(1); spread(t15165, ({ const Value t15166 = k_13656; ({ const Value t15167[] = {Value(function(w979, "", 1, {}, 2))}; invoke(t15166, NM(16), SITE(9756), t15167, uint32_t(1)); }); })); const Value t15165r = invoke(t15164, NM(285), SITE(9757), t15165->a, uint32_t(t15165->n)); keep(t15165); t15165r; }); })});
(void)({ const Value t15168 = S37_13653; ({ const Value t15169[] = {({ const Value t15170 = element(k_13656, 0.0); ({ const Value t15171[] = {Value(1.0)}; invoke(t15170, NM(951), SITE(9758), t15171, uint32_t(1)); }); })}; invoke(t15168, NM(332), SITE(9759), t15169, uint32_t(1)); }); });
(void)({ const Value t15172 = S37_13653; ({ const Value t15173[] = {({ const Value t15174 = element(k_13656, 1.0); ({ const Value t15175[] = {Value(1.0)}; invoke(t15174, NM(951), SITE(9760), t15175, uint32_t(1)); }); })}; invoke(t15172, NM(332), SITE(9761), t15173, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15176 = o_13654; ({ const Value t15177[] = {Value((-1.0))}; invoke(t15176, NM(951), SITE(9762), t15177, uint32_t(1)); }); })});
co_return undefined;
}
Value w975(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g975(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33960
Value w1052(const Call& c) { (void)c;     Value a2_13807 = c[0]; 
return ({ const Value t16086 = a2_13807; ({ const Value t16087[] = {TX(976), Value(3.0)}; invoke(t16086, NM(949), SITE(10397), t16087, uint32_t(2)); }); });
}
// function 35826
Value w1294(const Call& c) { (void)c;   const Value S37_14341 = c.fn->held_()[0]; const Value k_14344 = c.fn->held_()[1]; const Value T5_14343 = c.fn->held_()[2];  Value q2_14347 = c[0]; Value i_14348 = c[1]; 
return ({ const Value t20026 = S37_14341; ({ const Value t20027[] = {({ const Value t20028 = Value(function(w1295, "", 0, {k_14344, q2_14347, i_14348, S37_14341, T5_14343}, 0)); call(t20028, undefined, nullptr, uint32_t(0)); })}; invoke(t20026, NM(332), SITE(13053), t20027, uint32_t(1)); }); });
}
// function 41280
Value w1546(const Call& c) { (void)c;   const Value c2_15221 = c.fn->held_()[0]; const Value q2_15227 = c.fn->held_()[1]; const double turn5_15246 = num(c.fn->held_()[2]); const Value f3_15278 = c.fn->held_()[3];   
(void)({ const Value t24561 = c2_15221; ({ Arr* t24562 = array(1); spread(t24562, get(q2_15227, NM(236), SITE(16156))); const Value t24562r = invoke(t24561, NM(195), SITE(16157), t24562->a, uint32_t(t24562->n)); keep(t24562); t24562r; }); });
(void)({ const Value t24563 = c2_15221; ({ const Value t24564[] = {Value(turn5_15246)}; invoke(t24563, NM(583), SITE(16158), t24564, uint32_t(1)); }); });
(void)call(f3_15278, undefined, nullptr, uint32_t(0));
return undefined;
}
// tube2 43801
Value f1617(Value c2_15931, Value q2_15932, Value A3_15933, Value tone3_15934, bool fine_15935) { Globals& G = *now_; 
const Value t25983 = q2_15932; needObject(t25983); Value r_15936 = get(t25983, NM(152), SITE(17154)); Value l_15937 = get(t25983, NM(198), SITE(17155)); Value M7_15938 = ({ Value t25984 = G.METAL_1467; element(t25984, get(q2_15932, NM(56), SITE(17156))); }); Value n3_15939 = lengthOf(l_15937, SITE(17157));
(void)({ const Value t25985 = c2_15931; invoke(t25985, NM(31), SITE(17158), nullptr, uint32_t(0)); });
(void)({ const Value t25986 = A3_15933; set(c2_15931, NM(45), t25986, SITE(17159)); t25986; });
(void)({ const Value t25987 = TX(86); set(c2_15931, NM(171), t25987, SITE(17160)); t25987; });
(void)({ const Value t25988 = (equal(get(q2_15932, NM(56), SITE(17161)), TX(55)) ? TX(86) : TX(706)); set(c2_15931, NM(172), t25988, SITE(17162)); t25988; });

(void)({ double t25989 = (2.0 * num(r_15936)); f1619(0.0, t25989, element(M7_15938, 0.0), MISSING, A3_15933, c2_15931, tone3_15934, l_15937, n3_15939); });
(void)({ double t25990 = (num(r_15936) * 0.22); double t25991 = (1.5 * num(r_15936)); f1619(t25990, t25991, element(M7_15938, 1.0), 0.55, A3_15933, c2_15931, tone3_15934, l_15937, n3_15939); });
(void)({ double t25992 = (num(r_15936) * 0.34); double t25993 = (1.15 * num(r_15936)); f1619(t25992, t25993, element(M7_15938, 1.0), MISSING, A3_15933, c2_15931, tone3_15934, l_15937, n3_15939); });
(void)({ double t25994 = (num(r_15936) * 0.5); double t25995 = (0.62 * num(r_15936)); f1619(t25994, t25995, element(M7_15938, 2.0), 0.55, A3_15933, c2_15931, tone3_15934, l_15937, n3_15939); });
(void)({ double t25996 = (num(r_15936) * 0.54); double t25997 = (0.3 * num(r_15936)); f1619(t25996, t25997, element(M7_15938, 2.0), MISSING, A3_15933, c2_15931, tone3_15934, l_15937, n3_15939); });
if (fine_15935) {
(void)({ double t25998 = ((-num(r_15936)) * 0.74); double t25999 = (0.24 * num(r_15936)); f1619(t25998, t25999, element(M7_15938, 3.0), MISSING, A3_15933, c2_15931, tone3_15934, l_15937, n3_15939); });
}
if (!equal(get(q2_15932, NM(56), SITE(17163)), TX(55))) {
{
const Value t26000 = listOf(element(l_15937, (num(n3_15939) - 1.0))); Value x_15948 = element(t26000, 0.0); Value y_15949 = element(t26000, 1.0);
(void)({ const Value t26001 = A3_15933; set(c2_15931, NM(45), t26001, SITE(17164)); t26001; });
(void)({ const Value t26005 = ({ const Value t26002[] = {({ const Value t26003 = c2_15931; ({ const Value t26004[] = {Value(0.0), add(y_15949, Value((num(r_15936) * 1.1))), Value(0.0), Value((num(y_15949) - (num(r_15936) * 1.1)))}; invoke(t26003, NM(280), SITE(17165), t26004, uint32_t(4)); }); }), get(G.METAL_1467, NM(1085), SITE(17166)), tone3_15934}; call(G.round4_1468, undefined, t26002, uint32_t(3)); }); set(c2_15931, NM(25), t26005, SITE(17167)); t26005; });
(void)({ const double t26006 = (num(A3_15933) * 0.8); set(c2_15931, NM(45), Value(t26006), SITE(17168)); t26006; });
(void)({ const Value t26007 = c2_15931; invoke(t26007, NM(174), SITE(17169), nullptr, uint32_t(0)); });
(void)({ const Value t26008 = c2_15931; ({ const Value t26009[] = {x_15948, y_15949, Value((num(r_15936) * 0.34)), Value((num(r_15936) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t26008, NM(175), SITE(17170), t26009, uint32_t(7)); }); });
(void)({ const Value t26010 = c2_15931; invoke(t26010, NM(176), SITE(17171), nullptr, uint32_t(0)); });
(void)({ const Value t26011 = A3_15933; set(c2_15931, NM(45), t26011, SITE(17172)); t26011; });
(void)({ const Value t26013 = ({ const Value t26012[] = {TX(1440)}; call(tone3_15934, undefined, t26012, uint32_t(1)); }); set(c2_15931, NM(25), t26013, SITE(17173)); t26013; });
(void)({ const Value t26014 = c2_15931; invoke(t26014, NM(174), SITE(17174), nullptr, uint32_t(0)); });
(void)({ const Value t26015 = c2_15931; ({ const Value t26016[] = {Value((num(x_15948) - (num(r_15936) * 0.06))), y_15949, Value((num(r_15936) * 0.22)), Value((num(r_15936) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t26015, NM(175), SITE(17175), t26016, uint32_t(7)); }); });
(void)({ const Value t26017 = c2_15931; invoke(t26017, NM(176), SITE(17176), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26018 = c2_15931; invoke(t26018, NM(38), SITE(17177), nullptr, uint32_t(0)); });
return undefined;
}
// go4 46350
Value f1641(Value P15_16145, Value Q5_16146, double d2_16147) { 
double l_16148 = ({ const double t26374 = ({ double t26373 = ({ Value t26371 = element(Q5_16146, 0.0); (num(t26371) - num(element(P15_16145, 0.0))); }); Jhypot(t26373, ({ Value t26372 = element(Q5_16146, 1.0); (num(t26372) - num(element(P15_16145, 1.0))); })); }); truthy(t26374) ? t26374 : 1.0; }); double m3_16149 = (Jmin(d2_16147, (l_16148 * 0.4)) / l_16148);
return listed({({ Value t26376 = element(P15_16145, 0.0); add(t26376, Value((({ Value t26375 = element(Q5_16146, 0.0); (num(t26375) - num(element(P15_16145, 0.0))); }) * m3_16149))); }), ({ Value t26378 = element(P15_16145, 1.0); add(t26378, Value((({ Value t26377 = element(Q5_16146, 1.0); (num(t26377) - num(element(P15_16145, 1.0))); }) * m3_16149))); })});
}
// f3 46414
Value w1653(const Call& c) { (void)c;   const Value g_16203 = c.fn->held_()[0]; const double c2_16205 = num(c.fn->held_()[1]); const double d_16206 = num(c.fn->held_()[2]);  const Value t26477 = listOf(c[0]); Value x_16208 = element(t26477, 0.0); Value y_16209 = element(t26477, 1.0); 
return listed({Value(({ double t26478 = ((num(g_16203) * num(x_16208)) * c2_16205); (t26478 - (num(y_16209) * d_16206)); })), Value(({ double t26479 = ((num(g_16203) * num(x_16208)) * d_16206); (t26479 + (num(y_16209) * c2_16205)); }))});
}
// h4 50297
Value f1783(double q2_17492, Value H6_17436, Value near13_17454, Box* i_17486, Value N8_17480) { Globals& G = *now_; 
return ({ const Value t29677[] = {get(H6_17436, NM(131), SITE(19488)), Value(((3200.0 + (num(get(near13_17454, NM(1213), SITE(19489))) * 16.0)) + q2_17492)), ({ Value t29678 = i_17486->v; add(t29678, Value((num(get(N8_17480, NM(140), SITE(19490))) * 7919.0))); })}; call(G.hash_228, undefined, t29677, uint32_t(3)); });
}
// cutface 54405
Value f1842(Value K_17947, Value q2_17948, Value o_17949) { Globals& G = *now_; 
const Value t30533 = K_17947; needObject(t30533); Value c2_17950 = get(t30533, NM(154), SITE(20023)); Value css12_17951 = get(t30533, NM(248), SITE(20024)); Value mixc17_17952 = get(t30533, NM(249), SITE(20025)); Value L3_17953 = get(t30533, NM(186), SITE(20026)); Value PX_17954 = get(t30533, NM(311), SITE(20027)); Value PY_17955 = get(t30533, NM(312), SITE(20028)); Value world_17956 = get(t30533, NM(144), SITE(20029)); Value frost_17957 = get(t30533, NM(296), SITE(20030)); Value white2_17958 = get(t30533, NM(347), SITE(20031)); const Value t30534 = o_17949; needObject(t30534); Value pts3_17959 = get(t30534, NM(350), SITE(20032)); Value z_17960 = get(t30534, NM(133), SITE(20033)); Value m3_17961 = get(t30534, NM(250), SITE(20034)); Value a2_17962 = get(t30534, NM(120), SITE(20035)); Value b_17963 = get(t30534, NM(121), SITE(20036)); Value top3_17964 = get(t30534, NM(13), SITE(20037)); Value col_17965 = get(t30534, NM(188), SITE(20038)); Value ground5_17966 = get(t30534, NM(381), SITE(20039)); Value sno_17967 = get(t30534, NM(1305), SITE(20040)); Value crisp_17968 = get(t30534, NM(1306), SITE(20041)); Value blur3_17969 = get(t30534, NM(1307), SITE(20042)); bool soil_17970 = ({ Value t30536 = ({ const Value t30535[] = {get(get(world_17956, NM(78), SITE(20043)), NM(49), SITE(20044)), get(q2_17948, NM(56), SITE(20045))}; call(G.soilOf2_1784, undefined, t30535, uint32_t(2)); }); !equal(t30536, ({ 0.0; undefined; })); }); Value sd_17971 = get(world_17956, NM(131), SITE(20046)); Value dip2_17973 = (soil_17970 ? Value(0.0) : get(q2_17948, NM(868), SITE(20047))); double mid5_17974 = (num(({ Value t30537 = get(q2_17948, NM(120), SITE(20048)); add(t30537, get(q2_17948, NM(121), SITE(20049))); })) / 2.0); double day17_17975 = (0.3 + (0.7 * num(get(L3_17953, NM(278), SITE(20050))))); double high4_17976 = ((num(get(q2_17948, NM(444), SITE(20051))) * 1.35) + 0.4);
double yt_17977 = 1000000000.0; double yb_17978 = (-1000000000.0);
for (Walk t30538(pts3_17959); t30538.next();) { Value p_17988 = t30538.now();
{
(void)(yt_17977 = ({ double t30540 = yt_17977; Jmin(t30540, ({ Value t30539 = element(p_17988, 1.0); (num(t30539) - num(element(p_17988, 2.0))); })); }));
(void)(yb_17978 = ({ double t30541 = yb_17978; Jmax(t30541, num(element(p_17988, 1.0))); }));
}
}
Value x02_17979 = element(element(pts3_17959, 0.0), 0.0); Value x12_17980 = element(({ const Value t30542 = pts3_17959; ({ const Value t30543[] = {Value((-1.0))}; invoke(t30542, NM(53), SITE(20052), t30543, uint32_t(1)); }); }), 0.0);
{
Value g_17989 = ({ const Value t30544 = c2_17950; ({ const Value t30545[] = {Value(0.0), Value(yt_17977), Value(0.0), Value(yb_17978)}; invoke(t30544, NM(280), SITE(20053), t30545, uint32_t(4)); }); });
(void)({ const Value t30546 = g_17989; ({ const Value t30547[] = {Value(0.0), ({ const Value t30548[] = {({ const Value t30549[] = {col_17965, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc17_17952, undefined, t30549, uint32_t(3)); }), Value((0.55 * day17_17975))}; call(css12_17951, undefined, t30548, uint32_t(2)); })}; invoke(t30546, NM(43), SITE(20054), t30547, uint32_t(2)); }); });
(void)({ const Value t30550 = g_17989; ({ const Value t30551[] = {Value(0.45), ({ const Value t30552[] = {col_17965, Value(0.0)}; call(css12_17951, undefined, t30552, uint32_t(2)); })}; invoke(t30550, NM(43), SITE(20055), t30551, uint32_t(2)); }); });
(void)({ const Value t30553 = g_17989; ({ const Value t30554[] = {Value(1.0), ({ const Value t30555[] = {({ const Value t30556[] = {col_17965, G.BLACK6_1782, Value(0.55)}; call(mixc17_17952, undefined, t30556, uint32_t(3)); }), Value(0.62)}; call(css12_17951, undefined, t30555, uint32_t(2)); })}; invoke(t30553, NM(43), SITE(20056), t30554, uint32_t(2)); }); });
(void)({ const Value t30557 = g_17989; set(c2_17950, NM(25), t30557, SITE(20057)); t30557; });
(void)({ const Value t30558 = c2_17950; ({ const Value t30559[] = {x02_17979, Value((yt_17977 - 1.0)), Value((num(x12_17980) - num(x02_17979))), Value((({ double t30560 = yb_17978; (t30560 - yt_17977); }) + 4.0))}; invoke(t30558, NM(44), SITE(20058), t30559, uint32_t(4)); }); });
}

if (soil_17970) {
{
double v_17996 = (1.1 + (2.2 * num(({ const Value t30561[] = {get(q2_17948, NM(135), SITE(20059)), Value(31.0)}; call(G.hash_228, undefined, t30561, uint32_t(2)); }))));
(void)({ Value t30564 = Value(function(w1846, "", 1, {Value(v_17996), sd_17971, m3_17961}, 2)); Value t30565 = Value(function(w1847, "", 1, {sd_17971}, 2)); f1844(t30564, t30565, ({ const Value t30562[] = {({ const Value t30563[] = {col_17965, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc17_17952, undefined, t30563, uint32_t(3)); }), Value((0.3 * day17_17975))}; call(css12_17951, undefined, t30562, uint32_t(2)); }), c2_17950, pts3_17959, m3_17961); });
if (less(({ const Value t30566[] = {get(q2_17948, NM(135), SITE(20060)), Value(32.0)}; call(G.hash_228, undefined, t30566, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t30569 = Value(function(w1848, "", 1, {Value(v_17996), sd_17971, m3_17961}, 2)); Value t30570 = Value(function(w1849, "", 1, {sd_17971}, 2)); f1844(t30569, t30570, ({ const Value t30567[] = {({ const Value t30568[] = {col_17965, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc17_17952, undefined, t30568, uint32_t(3)); }), Value((0.3 * day17_17975))}; call(css12_17951, undefined, t30567, uint32_t(2)); }), c2_17950, pts3_17959, m3_17961); });
}
}
} else {
{ Box* e_18001 = box(Value((-9.0)));
for (bool t30571 = false;; t30571 = true) { if (t30571) { e_18001 = box(e_18001->v); (e_18001->v = Value((num(e_18001->v) + 1.0)));
 } if (!less(e_18001->v, Value(14.0), 0)) break;
{
double base10_18002 = ({ double t30573 = (num(e_18001->v) * 1.35); (t30573 + (0.7 * num(({ const Value t30572[] = {get(q2_17948, NM(135), SITE(20061)), e_18001->v}; call(G.hash_228, undefined, t30572, uint32_t(2)); })))); }); Value t_18003 = ({ const Value t30574[] = {get(q2_17948, NM(135), SITE(20062)), e_18001->v, Value(2.0)}; call(G.hash_228, undefined, t30574, uint32_t(3)); });
(void)({ Value t30578 = Value(function(w1850, "", 1, {Value(base10_18002), Value(mid5_17974), dip2_17973, sd_17971, Value(reinterpret_cast<uint64_t>(e_18001), 0), m3_17961}, 2)); Value t30579 = Value(function(w1851, "", 1, {t_18003, sd_17971, Value(reinterpret_cast<uint64_t>(e_18001), 0)}, 2)); f1844(t30578, t30579, ({ const Value t30575[] = {(less(t_18003, Value(0.5), 0) ? ({ const Value t30576[] = {col_17965, G.BLACK6_1782, Value(0.4)}; call(mixc17_17952, undefined, t30576, uint32_t(3)); }) : ({ const Value t30577[] = {col_17965, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc17_17952, undefined, t30577, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_18003) - 0.5))) * 2.0)) * day17_17975))}; call(css12_17951, undefined, t30575, uint32_t(2)); }), c2_17950, pts3_17959, m3_17961); });
}
} }
}
double side7_17982 = ({ Value t30584 = ({ const Value t30580[] = {({ const Value t30581 = get(L3_17953, NM(109), SITE(20063)); truthy(t30581) ? t30581 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t30580, uint32_t(3)); }); (num(t30584) * num(({ const Value t30582[] = {add(({ const Value t30583 = get(L3_17953, NM(297), SITE(20064)); truthy(t30583) ? t30583 : Value(0.0); }), Value(0.3))}; call(G.clamp4_224, undefined, t30582, uint32_t(1)); }))); }); double see3_17983 = ((0.4 + (0.6 * num(crisp_17968))) * day17_17975); Value tones_17984 = listed({Value(array()), Value(array())});
if (!soil_17970) {
{
double G17_18012 = 3.4; Value joints_18013 = Value(array());
{ double e_18016 = (-9.0);
for (; (e_18016 < 14.0); (e_18016 = (e_18016 + 1.0))) {
{ double i_18017 = (std::floor((num(a2_17962) / G17_18012)) - 1.0);
for (; ({ double t30587 = i_18017; (t30587 <= (num(b_17963) / G17_18012)); }); (i_18017 = (i_18017 + 1.0))) {
{
Value R4_18018 = ({ const Value t30588[] = {get(q2_17948, NM(135), SITE(20065)), Value(e_18016), Value(i_18017)}; call(G.hash_228, undefined, t30588, uint32_t(3)); });
if (less(R4_18018, Value(0.3), 1)) {
{
if (less(R4_18018, Value(0.62), 0)) {
(void)({ const Value t30589 = joints_18013; ({ const Value t30590[] = {listed({Value((({ double t30592 = i_18017; (t30592 + (0.5 * num(({ const Value t30591[] = {add(sd_17971, Value(e_18016)), Value(1090.0), Value(i_18017)}; call(G.hash_228, undefined, t30591, uint32_t(3)); })))); }) * G17_18012)), Value(e_18016), Value(((num(({ const Value t30593[] = {add(sd_17971, Value(e_18016)), Value(1092.0), Value(i_18017)}; call(G.hash_228, undefined, t30593, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t30589, NM(2), SITE(20066), t30590, uint32_t(1)); }); });
}
continue;
}
}
double X_18019 = (({ double t30595 = i_18017; (t30595 + (0.5 * num(({ const Value t30594[] = {add(sd_17971, Value(e_18016)), Value(1090.0), Value(i_18017)}; call(G.hash_228, undefined, t30594, uint32_t(3)); })))); }) * G17_18012); double W9_18020 = (G17_18012 * (0.45 + (0.8 * num(({ const Value t30596[] = {add(sd_17971, Value(e_18016)), Value(1091.0), Value(i_18017)}; call(G.hash_228, undefined, t30596, uint32_t(3)); }))))); double lo_18021 = f1855(Value(e_18016), Value(X_18019), q2_17948, mid5_17974, dip2_17973, sd_17971); double hi_18022 = f1855(Value((e_18016 + 1.0)), Value(X_18019), q2_17948, mid5_17974, dip2_17973, sd_17971); double lean5_18023 = ((num(({ const Value t30597[] = {add(sd_17971, Value(e_18016)), Value(1092.0), Value(i_18017)}; call(G.hash_228, undefined, t30597, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_18022 < 0.0) || (lo_18021 > high4_17976)) || ((hi_18022 - lo_18021) < 0.4))) {
continue;
}
double mid__18024 = (X_18019 + (W9_18020 * (0.35 + (0.3 * num(({ const Value t30598[] = {add(sd_17971, Value(e_18016)), Value(1093.0), Value(i_18017)}; call(G.hash_228, undefined, t30598, uint32_t(3)); }))))));
(void)({ const Value t30599 = element(tones_17984, (less(R4_18018, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t30600[] = {listed({f1852(Value(X_18019), Value(lo_18021), PX_17954, z_17960, m3_17961, PY_17955, world_17956), f1852(Value(mid__18024), Value(f1855(Value(e_18016), Value(mid__18024), q2_17948, mid5_17974, dip2_17973, sd_17971)), PX_17954, z_17960, m3_17961, PY_17955, world_17956), f1852(Value((X_18019 + W9_18020)), Value(f1855(Value(e_18016), Value((X_18019 + W9_18020)), q2_17948, mid5_17974, dip2_17973, sd_17971)), PX_17954, z_17960, m3_17961, PY_17955, world_17956), f1852(Value(((X_18019 + W9_18020) + lean5_18023)), Value(f1855(Value((e_18016 + 1.0)), Value(((X_18019 + W9_18020) + lean5_18023)), q2_17948, mid5_17974, dip2_17973, sd_17971)), PX_17954, z_17960, m3_17961, PY_17955, world_17956), f1852(Value((X_18019 + lean5_18023)), Value(f1855(Value((e_18016 + 1.0)), Value((X_18019 + lean5_18023)), q2_17948, mid5_17974, dip2_17973, sd_17971)), PX_17954, z_17960, m3_17961, PY_17955, world_17956)})}; invoke(t30599, NM(2), SITE(20067), t30600, uint32_t(1)); }); });
}
} }
} }
{ Box* e_18025 = box(Value((-9.0)));
for (bool t30601 = false;; t30601 = true) { if (t30601) { e_18025 = box(e_18025->v); (e_18025->v = Value((num(e_18025->v) + 1.0)));
 } if (!less(e_18025->v, Value(14.0), 0)) break;
if (less(({ const Value t30602[] = {get(q2_17948, NM(135), SITE(20068)), e_18025->v, Value(5.0)}; call(G.hash_228, undefined, t30602, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t30603 = c2_17950; invoke(t30603, NM(174), SITE(20069), nullptr, uint32_t(0)); });
(void)({ const Value t30604 = pts3_17959; ({ const Value t30605[] = {Value(function(w1857, "", 2, {c2_17950, Value(reinterpret_cast<uint64_t>(e_18025), 0), m3_17961, q2_17948, Value(mid5_17974), dip2_17973, sd_17971}, 2))}; invoke(t30604, NM(21), SITE(20070), t30605, uint32_t(1)); }); });
{ Value i_18030 = lengthOf(pts3_17959, SITE(20071));
for (; truthy(({ const double t30607 = num(i_18030); i_18030 = Value((t30607 - 1.0)); t30607; })); ) {
(void)({ const Value t30608 = c2_17950; ({ const Value t30609[] = {element(element(pts3_17959, i_18030), 0.0), Value(({ Value t30612 = element(element(pts3_17959, i_18030), 1.0); (num(t30612) - (({ double t30611 = ({ Value t30610 = e_18025->v; f1855(t30610, element(element(pts3_17959, i_18030), 3.0), q2_17948, mid5_17974, dip2_17973, sd_17971); }); (t30611 - f1856(element(element(pts3_17959, i_18030), 3.0), sd_17971, e_18025)); }) * num(m3_17961))); }))}; invoke(t30608, NM(180), SITE(20072), t30609, uint32_t(2)); }); });
} }
(void)({ const Value t30613 = c2_17950; invoke(t30613, NM(179), SITE(20073), nullptr, uint32_t(0)); });
(void)({ const Value t30616 = ({ const Value t30614[] = {({ const Value t30615[] = {col_17965, G.BLACK6_1782, Value(0.6)}; call(mixc17_17952, undefined, t30615, uint32_t(3)); }), Value((0.55 * see3_17983))}; call(css12_17951, undefined, t30614, uint32_t(2)); }); set(c2_17950, NM(25), t30616, SITE(20074)); t30616; });
(void)({ const Value t30617 = c2_17950; invoke(t30617, NM(176), SITE(20075), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t30618 = c2_17950; invoke(t30618, NM(174), SITE(20076), nullptr, uint32_t(0)); });
for (Walk t30619(joints_18013); t30619.next();) { const Value t30620 = listOf(t30619.now()); Value X_18031 = element(t30620, 0.0); Value e_18032 = element(t30620, 1.0); Value lean5_18033 = element(t30620, 2.0);
{
double v_18034 = f1855(e_18032, X_18031, q2_17948, mid5_17974, dip2_17973, sd_17971); double v2_18035 = ({ Value t30621 = add(e_18032, Value(1.0)); f1855(t30621, add(X_18031, lean5_18033), q2_17948, mid5_17974, dip2_17973, sd_17971); });
if (((v2_18035 < 0.0) || (v_18034 > high4_17976))) {
continue;
}
Value p_18036 = f1852(X_18031, Value(v_18034), PX_17954, z_17960, m3_17961, PY_17955, world_17956); Value q__18037 = f1852(add(add(X_18031, Value((num(lean5_18033) * 0.3))), Value(0.12)), Value(((v_18034 + v2_18035) / 2.0)), PX_17954, z_17960, m3_17961, PY_17955, world_17956); Value n3_18038 = f1852(add(X_18031, lean5_18033), Value(v2_18035), PX_17954, z_17960, m3_17961, PY_17955, world_17956);
(void)({ const Value t30622 = c2_17950; ({ const Value t30623[] = {element(p_18036, 0.0), element(p_18036, 1.0)}; invoke(t30622, NM(181), SITE(20077), t30623, uint32_t(2)); }); });
(void)({ const Value t30624 = c2_17950; ({ const Value t30625[] = {element(q__18037, 0.0), element(q__18037, 1.0)}; invoke(t30624, NM(180), SITE(20078), t30625, uint32_t(2)); }); });
(void)({ const Value t30626 = c2_17950; ({ const Value t30627[] = {element(n3_18038, 0.0), element(n3_18038, 1.0)}; invoke(t30626, NM(180), SITE(20079), t30627, uint32_t(2)); }); });
}
}
(void)({ const Value t30630 = ({ const Value t30628[] = {({ const Value t30629[] = {col_17965, G.BLACK6_1782, Value(0.5)}; call(mixc17_17952, undefined, t30629, uint32_t(3)); }), Value((0.5 * see3_17983))}; call(css12_17951, undefined, t30628, uint32_t(2)); }); set(c2_17950, NM(173), t30630, SITE(20080)); t30630; });
(void)({ const double t30631 = Jmax(0.6, (0.05 * num(m3_17961))); set(c2_17950, NM(177), Value(t30631), SITE(20081)); t30631; });
(void)({ const Value t30632 = c2_17950; invoke(t30632, NM(178), SITE(20082), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t30633 = c2_17950; invoke(t30633, NM(174), SITE(20083), nullptr, uint32_t(0)); });
double G17_18039 = 4.4;
{ double i_18040 = (std::floor((num(a2_17962) / G17_18039)) - 1.0);
for (; ({ double t30635 = i_18040; (t30635 <= ((num(b_17963) / G17_18039) + 1.0)); }); (i_18040 = (i_18040 + 1.0))) {
{
if (less(({ const Value t30636[] = {get(q2_17948, NM(135), SITE(20084)), Value(i_18040), Value(7.0)}; call(G.hash_228, undefined, t30636, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_18041 = (({ double t30638 = i_18040; (t30638 + (0.7 * num(({ const Value t30637[] = {sd_17971, Value(1095.0), Value(i_18040)}; call(G.hash_228, undefined, t30637, uint32_t(3)); })))); }) * G17_18039); Value t_18042 = ({ const Value t30639[] = {Value(X_18041)}; call(top3_17964, undefined, t30639, uint32_t(1)); }); Value h4_18043 = ({ const Value t30640[] = {sd_17971, Value(1096.0), Value(i_18040)}; call(G.hash_228, undefined, t30640, uint32_t(3)); }); double H6_18044 = (num(t_18042) * (0.4 + (0.42 * num(({ const Value t30641[] = {sd_17971, Value(1097.0), Value(i_18040)}; call(G.hash_228, undefined, t30641, uint32_t(3)); }))))); double sw_18045 = (num(({ const Value t30642[] = {sd_17971, Value(1098.0), Value(i_18040)}; call(G.hash_228, undefined, t30642, uint32_t(3)); })) - 0.5); double w_18046 = (0.05 + (0.09 * num(h4_18043)));
if (less(t_18042, Value(2.0), 0)) {
continue;
}
Value P15_18047 = ({ const Value t30643 = listed({listed({Value((sw_18045 * 0.9)), Value(H6_18044)}), listed({Value(((sw_18045 * 0.5) + 0.16)), Value((H6_18044 * 0.74))}), listed({Value(((sw_18045 * 0.5) - 0.1)), Value((H6_18044 * 0.5))}), listed({Value(((sw_18045 * 0.1) + 0.12)), Value((H6_18044 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t30644[] = {Value(function(w1858, "", 1, {Value(X_18041)}, 2))}; invoke(t30643, NM(16), SITE(20085), t30644, uint32_t(1)); }); });
(void)({ const Value t30645 = P15_18047; ({ const Value t30646[] = {Value(function(w1859, "", 2, {Value(w_18046), c2_17950, PX_17954, z_17960, m3_17961, PY_17955, world_17956}, 2))}; invoke(t30645, NM(21), SITE(20086), t30646, uint32_t(1)); }); });
{ double e_18054 = 4.0;
for (; (e_18054 >= 0.0); (e_18054 = (e_18054 - 1.0))) {
{
Value g_18055 = ({ Value t30649 = ({ Value t30648 = element(element(P15_18047, e_18054), 0.0); add(t30648, Value(((w_18046 * e_18054) / 4.0))); }); f1852(t30649, element(element(P15_18047, e_18054), 1.0), PX_17954, z_17960, m3_17961, PY_17955, world_17956); });
(void)({ const Value t30650 = c2_17950; ({ const Value t30651[] = {element(g_18055, 0.0), element(g_18055, 1.0)}; invoke(t30650, NM(180), SITE(20087), t30651, uint32_t(2)); }); });
}
} }
if (less(h4_18043, Value(0.45), 1)) {
{
Value u_18056 = ({ Value t30652 = element(element(P15_18047, 2.0), 0.0); f1852(t30652, element(element(P15_18047, 2.0), 1.0), PX_17954, z_17960, m3_17961, PY_17955, world_17956); }); Value v_18057 = f1852(Value((X_18041 + (((sw_18045 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_18043)))))), Value((H6_18044 * 0.8)), PX_17954, z_17960, m3_17961, PY_17955, world_17956); Value k_18058 = ({ Value t30653 = add(element(element(P15_18047, 2.0), 0.0), Value(0.1)); f1852(t30653, Value((num(element(element(P15_18047, 2.0), 1.0)) - 0.3)), PX_17954, z_17960, m3_17961, PY_17955, world_17956); });
(void)({ const Value t30654 = c2_17950; ({ const Value t30655[] = {element(u_18056, 0.0), element(u_18056, 1.0)}; invoke(t30654, NM(181), SITE(20088), t30655, uint32_t(2)); }); });
(void)({ const Value t30656 = c2_17950; ({ const Value t30657[] = {element(v_18057, 0.0), element(v_18057, 1.0)}; invoke(t30656, NM(180), SITE(20089), t30657, uint32_t(2)); }); });
(void)({ const Value t30658 = c2_17950; ({ const Value t30659[] = {element(k_18058, 0.0), element(k_18058, 1.0)}; invoke(t30658, NM(180), SITE(20090), t30659, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t30662 = ({ const Value t30660[] = {({ const Value t30661[] = {col_17965, G.BLACK6_1782, Value(0.45)}; call(mixc17_17952, undefined, t30661, uint32_t(3)); }), Value((0.38 * see3_17983))}; call(css12_17951, undefined, t30660, uint32_t(2)); }); set(c2_17950, NM(25), t30662, SITE(20091)); t30662; });
(void)({ const Value t30663 = c2_17950; invoke(t30663, NM(176), SITE(20092), nullptr, uint32_t(0)); });
for (Walk t30664(listed({Value(0.0), Value(1.0)})); t30664.next();) { Value o2_18059 = t30664.now();
{
(void)({ const Value t30665 = c2_17950; invoke(t30665, NM(174), SITE(20093), nullptr, uint32_t(0)); });
double G22_18060 = 7.5;
{ double i_18061 = (std::floor((num(a2_17962) / G22_18060)) - 1.0);
for (; ({ double t30667 = i_18061; (t30667 <= ((num(b_17963) / G22_18060) + 1.0)); }); (i_18061 = (i_18061 + 1.0))) {
{
if (less(({ const Value t30668[] = {get(q2_17948, NM(135), SITE(20094)), Value(i_18061), Value(8.0)}; call(G.hash_228, undefined, t30668, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_18062 = (({ double t30670 = i_18061; (t30670 + (0.6 * num(({ const Value t30669[] = {sd_17971, Value(1099.0), Value(i_18061)}; call(G.hash_228, undefined, t30669, uint32_t(3)); })))); }) * G22_18060); Value t_18063 = ({ const Value t30671[] = {Value(X_18062)}; call(top3_17964, undefined, t30671, uint32_t(1)); }); double W9_18064 = (1.6 + (2.4 * num(({ const Value t30672[] = {sd_17971, Value(1100.0), Value(i_18061)}; call(G.hash_228, undefined, t30672, uint32_t(3)); })))); double H6_18065 = ({ double t30674 = (num(t_18063) * 0.5); Jmin(t30674, (W9_18064 * (0.24 + (0.16 * num(({ const Value t30673[] = {sd_17971, Value(1101.0), Value(i_18061)}; call(G.hash_228, undefined, t30673, uint32_t(3)); })))))); }); Value l_18066 = f1852(Value((X_18062 - W9_18064)), Value((-0.1)), PX_17954, z_17960, m3_17961, PY_17955, world_17956); Value r__18067 = f1852(Value((X_18062 + W9_18064)), Value((-0.1)), PX_17954, z_17960, m3_17961, PY_17955, world_17956); Value h4_18068 = f1852(Value(X_18062), Value(H6_18065), PX_17954, z_17960, m3_17961, PY_17955, world_17956); Value f__18069 = f1852(Value((X_18062 + (0.25 * W9_18064))), Value((-0.1)), PX_17954, z_17960, m3_17961, PY_17955, world_17956);
if (less(t_18063, Value(2.0), 0)) {
continue;
}
(void)({ const Value t30675 = c2_17950; ({ const Value t30676[] = {element(h4_18068, 0.0), element(h4_18068, 1.0)}; invoke(t30675, NM(181), SITE(20095), t30676, uint32_t(2)); }); });
if (equal(o2_18059, Value(((side7_17982 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t30677 = c2_17950; ({ const Value t30678[] = {Value(({ Value t30679 = element(h4_18068, 0.0); (num(t30679) - ((W9_18064 * 0.42) * num(m3_17961))); })), element(h4_18068, 1.0), Value(({ Value t30680 = element(h4_18068, 0.0); (num(t30680) - ((W9_18064 * 0.55) * num(m3_17961))); })), ({ Value t30681 = element(h4_18068, 1.0); add(t30681, Value(((H6_18065 * 0.92) * num(m3_17961)))); }), element(l_18066, 0.0), element(l_18066, 1.0)}; invoke(t30677, NM(228), SITE(20096), t30678, uint32_t(6)); }); });
(void)({ const Value t30682 = c2_17950; ({ const Value t30683[] = {element(f__18069, 0.0), element(f__18069, 1.0)}; invoke(t30682, NM(180), SITE(20097), t30683, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30684 = c2_17950; ({ const Value t30685[] = {({ Value t30686 = element(h4_18068, 0.0); add(t30686, Value(((W9_18064 * 0.42) * num(m3_17961)))); }), element(h4_18068, 1.0), ({ Value t30687 = element(h4_18068, 0.0); add(t30687, Value(((W9_18064 * 0.55) * num(m3_17961)))); }), ({ Value t30688 = element(h4_18068, 1.0); add(t30688, Value(((H6_18065 * 0.92) * num(m3_17961)))); }), element(r__18067, 0.0), element(r__18067, 1.0)}; invoke(t30684, NM(228), SITE(20098), t30685, uint32_t(6)); }); });
(void)({ const Value t30689 = c2_17950; ({ const Value t30690[] = {element(f__18069, 0.0), element(f__18069, 1.0)}; invoke(t30689, NM(180), SITE(20099), t30690, uint32_t(2)); }); });
}
}
(void)({ const Value t30691 = c2_17950; invoke(t30691, NM(179), SITE(20100), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t30695 = ({ const Value t30692[] = {(truthy(o2_18059) ? ({ const Value t30693[] = {col_17965, G.BLACK6_1782, Value(0.16)}; call(mixc17_17952, undefined, t30693, uint32_t(3)); }) : ({ const Value t30694[] = {col_17965, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_17975))}; call(mixc17_17952, undefined, t30694, uint32_t(3)); })), Value(0.92)}; call(css12_17951, undefined, t30692, uint32_t(2)); }); set(c2_17950, NM(25), t30695, SITE(20101)); t30695; });
(void)({ const Value t30696 = c2_17950; invoke(t30696, NM(176), SITE(20102), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t30697 = tones_17984; ({ const Value t30698[] = {Value(function(w1860, "", 2, {Value(side7_17982), Value(see3_17983), c2_17950, css12_17951, mixc17_17952, col_17965}, 2))}; invoke(t30697, NM(21), SITE(20103), t30698, uint32_t(1)); }); });
if (less(crisp_17968, Value(0.04), 1)) {
{
Value deep4_18075 = ({ const Value t30699[] = {col_17965, G.BLACK6_1782, Value(0.52)}; call(mixc17_17952, undefined, t30699, uint32_t(3)); }); Value up6_18076 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_17970) {
for (Walk t30700(listed({Value(0.0), Value(1.0)})); t30700.next();) { Value lit7_18088 = t30700.now();
{
(void)({ const Value t30701 = c2_17950; invoke(t30701, NM(174), SITE(20104), nullptr, uint32_t(0)); });
(void)f1862(3.1, 1020.0, 0.34, Value(function(w1863, "", 3, {sd_17971, m3_17961, lit7_18088, dip2_17973, c2_17950, PX_17954, z_17960, PY_17955, world_17956}, 2)), a2_17962, b_17963, sd_17971, top3_17964, q2_17948);
(void)({ const Value t30704 = ({ const Value t30702[] = {(truthy(lit7_18088) ? ({ const Value t30703[] = {col_17965, up6_18076, Value((0.4 * day17_17975))}; call(mixc17_17952, undefined, t30703, uint32_t(3)); }) : deep4_18075), Value(((truthy(lit7_18088) ? 0.35 : 0.62) * num(crisp_17968)))}; call(css12_17951, undefined, t30702, uint32_t(2)); }); set(c2_17950, NM(25), t30704, SITE(20105)); t30704; });
(void)({ const Value t30705 = c2_17950; invoke(t30705, NM(176), SITE(20106), nullptr, uint32_t(0)); });
}
}
}
if (soil_17970) {
{
Value S37_18099 = Value(array()); double line8_18100 = (1.1 + (2.2 * num(({ const Value t30706[] = {get(q2_17948, NM(135), SITE(20107)), Value(31.0)}; call(G.hash_228, undefined, t30706, uint32_t(2)); }))));
(void)f1862(0.62, 1030.0, 0.5, Value(function(w1864, "", 3, {sd_17971, Value(line8_18100), S37_18099}, 2)), a2_17962, b_17963, sd_17971, top3_17964, q2_17948);
(void)f1862(1.25, 1040.0, 0.55, Value(function(w1865, "", 3, {sd_17971, S37_18099}, 2)), a2_17962, b_17963, sd_17971, top3_17964, q2_17948);
Value tint4_18102 = listed({({ const Value t30707[] = {({ const Value t30708[] = {({ const Value t30709 = L3_17953; ({ const Value t30710[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t30709, NM(282), SITE(20108), t30710, uint32_t(1)); }); }), Value(0.2)}; call(frost_17957, undefined, t30708, uint32_t(2)); }), col_17965, Value(0.35)}; call(mixc17_17952, undefined, t30707, uint32_t(3)); }), ({ const Value t30711[] = {({ const Value t30712[] = {({ const Value t30713 = L3_17953; ({ const Value t30714[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t30713, NM(282), SITE(20109), t30714, uint32_t(1)); }); }), Value(0.2)}; call(frost_17957, undefined, t30712, uint32_t(2)); }), col_17965, Value(0.35)}; call(mixc17_17952, undefined, t30711, uint32_t(3)); })});
(void)({ const Value t30715 = c2_17950; invoke(t30715, NM(174), SITE(20110), nullptr, uint32_t(0)); });
for (Walk t30716(S37_18099); t30716.next();) { Value s2_18129 = t30716.now();
(void)f1866(s2_18129, 0.0, (num(element(s2_18129, 2.0)) * 0.28), 1.18, m3_17961, c2_17950, PX_17954, z_17960, PY_17955, world_17956);
}
(void)({ const Value t30718 = ({ const Value t30717[] = {deep4_18075, Value((0.55 * num(crisp_17968)))}; call(css12_17951, undefined, t30717, uint32_t(2)); }); set(c2_17950, NM(25), t30718, SITE(20111)); t30718; });
(void)({ const Value t30719 = c2_17950; invoke(t30719, NM(176), SITE(20112), nullptr, uint32_t(0)); });
for (Walk t30720(listed({Value(0.0), Value(1.0)})); t30720.next();) { Value e_18130 = t30720.now();
{
(void)({ const Value t30721 = c2_17950; invoke(t30721, NM(174), SITE(20113), nullptr, uint32_t(0)); });
for (Walk t30722(S37_18099); t30722.next();) { Value s2_18131 = t30722.now();
if (equal(Value(double(i32(num(element(s2_18131, 3.0))) & i32(1.0))), e_18130)) {
(void)f1866(s2_18131, 0.0, 0.0, 1.0, m3_17961, c2_17950, PX_17954, z_17960, PY_17955, world_17956);
}
}
(void)({ const Value t30724 = ({ const Value t30723[] = {element(tint4_18102, e_18130), crisp_17968}; call(css12_17951, undefined, t30723, uint32_t(2)); }); set(c2_17950, NM(25), t30724, SITE(20114)); t30724; });
(void)({ const Value t30725 = c2_17950; invoke(t30725, NM(176), SITE(20115), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30726 = c2_17950; invoke(t30726, NM(174), SITE(20116), nullptr, uint32_t(0)); });
for (Walk t30727(S37_18099); t30727.next();) { Value s2_18132 = t30727.now();
(void)({ double t30728 = ((-0.12) * num(element(s2_18132, 2.0))); f1866(s2_18132, t30728, ((-0.26) * num(element(s2_18132, 2.0))), 0.6, m3_17961, c2_17950, PX_17954, z_17960, PY_17955, world_17956); });
}
(void)({ const Value t30731 = ({ const Value t30729[] = {({ const Value t30730[] = {element(tint4_18102, 0.0), up6_18076, Value((0.5 * day17_17975))}; call(mixc17_17952, undefined, t30730, uint32_t(3)); }), Value((0.5 * num(crisp_17968)))}; call(css12_17951, undefined, t30729, uint32_t(2)); }); set(c2_17950, NM(25), t30731, SITE(20117)); t30731; });
(void)({ const Value t30732 = c2_17950; invoke(t30732, NM(176), SITE(20118), nullptr, uint32_t(0)); });
}
}
if (soil_17970) {
{
for (Walk t30733(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t30733.next();) { const Value t30734 = listOf(t30733.now()); Value d_18133 = element(t30734, 0.0); Value al_18134 = element(t30734, 1.0);
{
(void)({ const Value t30735 = c2_17950; invoke(t30735, NM(174), SITE(20119), nullptr, uint32_t(0)); });
(void)({ const Value t30736 = pts3_17959; ({ const Value t30737[] = {Value(function(w1867, "", 2, {c2_17950}, 2))}; invoke(t30736, NM(21), SITE(20120), t30737, uint32_t(1)); }); });
{ Value i_18137 = lengthOf(pts3_17959, SITE(20121));
for (; truthy(({ const double t30739 = num(i_18137); i_18137 = Value((t30739 - 1.0)); t30739; })); ) {
{
Value p_18138 = element(pts3_17959, i_18137); Value X_18139 = element(p_18138, 3.0);
(void)({ const Value t30740 = c2_17950; ({ const Value t30741[] = {element(p_18138, 0.0), Value(({ double t30747 = ({ Value t30742 = element(p_18138, 1.0); (num(t30742) - num(element(p_18138, 2.0))); }); (t30747 + ({ Value t30746 = element(p_18138, 2.0); Jmin(num(t30746), ((num(d_18133) * ({ double t30745 = (0.62 + (0.22 * num(({ const Value t30743[] = {sd_17971, Value(987.0), Value((num(X_18139) / 2.6))}; call(G.noise_229, undefined, t30743, uint32_t(3)); })))); (t30745 + (0.16 * num(({ const Value t30744[] = {sd_17971, Value(988.0), Value((num(X_18139) / 0.9))}; call(G.noise_229, undefined, t30744, uint32_t(3)); })))); })) * num(m3_17961))); })); }))}; invoke(t30740, NM(180), SITE(20122), t30741, uint32_t(2)); }); });
}
} }
(void)({ const Value t30748 = c2_17950; invoke(t30748, NM(179), SITE(20123), nullptr, uint32_t(0)); });
(void)({ const Value t30751 = ({ const Value t30749[] = {({ const Value t30750[] = {col_17965, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc17_17952, undefined, t30750, uint32_t(3)); }), al_18134}; call(css12_17951, undefined, t30749, uint32_t(2)); }); set(c2_17950, NM(25), t30751, SITE(20124)); t30751; });
(void)({ const Value t30752 = c2_17950; invoke(t30752, NM(176), SITE(20125), nullptr, uint32_t(0)); });
}
}
if ((less(white2_17958, Value(0.4), 2) && less(m3_17961, Value(6.0), 1))) {
{
(void)({ const Value t30753 = c2_17950; invoke(t30753, NM(174), SITE(20126), nullptr, uint32_t(0)); });
(void)f1862(0.8, 1050.0, 0.5, Value(function(w1868, "", 3, {sd_17971, c2_17950, m3_17961, PX_17954, z_17960, PY_17955, world_17956}, 2)), a2_17962, b_17963, sd_17971, top3_17964, q2_17948);
(void)({ const Value t30756 = ({ const Value t30754[] = {({ const Value t30755[] = {col_17965, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc17_17952, undefined, t30755, uint32_t(3)); }), Value((0.6 * num(crisp_17968)))}; call(css12_17951, undefined, t30754, uint32_t(2)); }); set(c2_17950, NM(173), t30756, SITE(20127)); t30756; });
(void)({ const double t30757 = Jmax(0.7, (0.045 * num(m3_17961))); set(c2_17950, NM(177), Value(t30757), SITE(20128)); t30757; });
(void)({ const Value t30758 = c2_17950; invoke(t30758, NM(178), SITE(20129), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30759 = c2_17950; invoke(t30759, NM(174), SITE(20130), nullptr, uint32_t(0)); });
(void)f1862(2.3, 1060.0, 0.42, Value(function(w1869, "", 3, {sd_17971, c2_17950, m3_17961, PX_17954, z_17960, PY_17955, world_17956}, 2)), a2_17962, b_17963, sd_17971, top3_17964, q2_17948);
(void)({ const Value t30762 = ({ const Value t30760[] = {({ const Value t30761[] = {ground5_17966, G.BLACK6_1782, Value(0.12)}; call(mixc17_17952, undefined, t30761, uint32_t(3)); }), Value((0.9 * num(crisp_17968)))}; call(css12_17951, undefined, t30760, uint32_t(2)); }); set(c2_17950, NM(25), t30762, SITE(20131)); t30762; });
(void)({ const Value t30763 = c2_17950; invoke(t30763, NM(176), SITE(20132), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_17958, Value(0.4), 1)) {
{
(void)({ const Value t30764 = c2_17950; invoke(t30764, NM(174), SITE(20133), nullptr, uint32_t(0)); });
{ double e_18155 = (-9.0);
for (; (e_18155 < 14.0); (e_18155 = (e_18155 + 1.0))) {
{
double base10_18156 = (soil_17970 ? (0.6 + ((e_18155 + 9.0) * 1.5)) : ({ double t30767 = (e_18155 * 1.35); (t30767 + (0.7 * num(({ const Value t30766[] = {get(q2_17948, NM(135), SITE(20134)), Value(e_18155)}; call(G.hash_228, undefined, t30766, uint32_t(2)); })))); })); double th2_18157 = ((0.12 + (0.26 * num(({ const Value t30768[] = {get(q2_17948, NM(135), SITE(20135)), Value(e_18155), Value(3.0)}; call(G.hash_228, undefined, t30768, uint32_t(3)); })))) * num(white2_17958));
if ((soil_17970 && (base10_18156 > high4_17976))) {
break;
}
Value run9_18159 = Value(array()); double was_18160 = 0.0; Value last4_18161 = null;
for (Walk t30769(pts3_17959); t30769.next();) { Value p_18168 = t30769.now();
{
Value X_18169 = element(p_18168, 3.0); double on13_18170 = (num(({ const Value t30770[] = {sd_17971, Value((996.0 + double(i32(e_18155) & i32(3.0)))), Value(({ double t30771 = (num(X_18169) / (soil_17970 ? 2.4 : 5.0)); (t30771 + (e_18155 * 3.0)); }))}; call(G.noise_229, undefined, t30770, uint32_t(3)); })) - (soil_17970 ? 0.42 : (-0.06))); double y_18171 = ({ Value t30776 = element(p_18168, 1.0); (num(t30776) - (({ double t30775 = (base10_18156 + ((num(X_18169) - mid5_17974) * num(dip2_17973))); (t30775 + (soil_17970 ? (1.1 * num(({ const Value t30772[] = {sd_17971, Value((1070.0 + double(i32(e_18155) & i32(7.0)))), Value((num(X_18169) / 4.0))}; call(G.noise_229, undefined, t30772, uint32_t(3)); }))) : (0.5 * num(({ const Value t30773[] = {sd_17971, Value(995.0), Value(({ double t30774 = (num(X_18169) / 14.0); (t30774 + (e_18155 * 0.3)); }))}; call(G.noise_229, undefined, t30773, uint32_t(3)); }))))); }) * num(m3_17961))); });
if (truthy(({ const Value t30777 = last4_18161; !truthy(t30777) ? t30777 : Value(!((on13_18170 > 0.0) == (was_18160 > 0.0))); }))) {
{
double u_18172 = ({ double t30778 = was_18160; (t30778 / (was_18160 - on13_18170)); });
(void)({ const Value t30779 = run9_18159; ({ const Value t30780[] = {listed({({ const Value t30781[] = {element(last4_18161, 0.0), element(p_18168, 0.0), Value(u_18172)}; call(G.mix3_225, undefined, t30781, uint32_t(3)); }), ({ const Value t30782[] = {element(last4_18161, 1.0), Value(y_18171), Value(u_18172)}; call(G.mix3_225, undefined, t30782, uint32_t(3)); }), Value(0.0)})}; invoke(t30779, NM(2), SITE(20136), t30780, uint32_t(1)); }); });
if ((on13_18170 <= 0.0)) {
{
(void)f1870(run9_18159, c2_17950);
(void)(run9_18159 = Value(array()));
}
}
}
}
if ((on13_18170 > 0.0)) {
(void)({ const Value t30783 = run9_18159; ({ const Value t30784[] = {listed({element(p_18168, 0.0), Value(y_18171), Value(({ double t30786 = (th2_18157 * num(m3_17961)); (t30786 * num(({ const Value t30785[] = {Value(on13_18170), Value(0.0), Value(0.4)}; call(G.ease_227, undefined, t30785, uint32_t(3)); }))); }))})}; invoke(t30783, NM(2), SITE(20137), t30784, uint32_t(1)); }); });
}
(void)(was_18160 = on13_18170);
(void)(last4_18161 = listed({element(p_18168, 0.0), Value(y_18171)}));
}
}
(void)f1870(run9_18159, c2_17950);
}
} }
(void)({ const Value t30788 = ({ const Value t30787[] = {sno_17967, Value(0.85)}; call(css12_17951, undefined, t30787, uint32_t(2)); }); set(c2_17950, NM(25), t30788, SITE(20138)); t30788; });
(void)({ const Value t30789 = c2_17950; invoke(t30789, NM(176), SITE(20139), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t30790 = c2_17950; invoke(t30790, NM(174), SITE(20140), nullptr, uint32_t(0)); });
(void)({ const Value t30791 = c2_17950; ({ const Value t30792[] = {x02_17979, Value((yb_17978 + 4.0))}; invoke(t30791, NM(181), SITE(20141), t30792, uint32_t(2)); }); });
for (Walk t30793(pts3_17959); t30793.next();) { Value p_18175 = t30793.now();
(void)({ const Value t30794 = c2_17950; ({ const Value t30795[] = {element(p_18175, 0.0), Value(({ Value t30797 = element(p_18175, 1.0); (num(t30797) - ({ Value t30796 = element(p_18175, 2.0); Jmin(num(t30796), (f1872(element(p_18175, 3.0), sd_17971) * num(m3_17961))); })); }))}; invoke(t30794, NM(180), SITE(20142), t30795, uint32_t(2)); }); });
}
(void)({ const Value t30798 = c2_17950; ({ const Value t30799[] = {x12_17980, Value((yb_17978 + 4.0))}; invoke(t30798, NM(180), SITE(20143), t30799, uint32_t(2)); }); });
(void)({ const Value t30800 = c2_17950; invoke(t30800, NM(179), SITE(20144), nullptr, uint32_t(0)); });
(void)({ const Value t30803 = ({ const Value t30801[] = {(less(white2_17958, Value(0.4), 1) ? sno_17967 : ({ const Value t30802[] = {col_17965, G.BLACK6_1782, Value(0.18)}; call(mixc17_17952, undefined, t30802, uint32_t(3)); })), Value((less(white2_17958, Value(0.4), 1) ? 0.9 : 0.8))}; call(css12_17951, undefined, t30801, uint32_t(2)); }); set(c2_17950, NM(25), t30803, SITE(20145)); t30803; });
(void)({ const Value t30804 = c2_17950; invoke(t30804, NM(176), SITE(20146), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 55316
Value w1942(const Call& c) { (void)c;     Value q2_18653 = c[0]; 
return Value(less(get(q2_18653, NM(202), SITE(20744)), Value(0.3), 1));
}
// function 55372
Value w1974(const Call& c) { (void)c;   const Value z0_18712 = c.fn->held_()[0]; const Value Q5_18551 = c.fn->held_()[1]; const Value c2_18539 = c.fn->held_()[2]; const Value PX_18540 = c.fn->held_()[3]; const Value X02_18553 = c.fn->held_()[4]; const Value dX_18555 = c.fn->held_()[5]; const Value PY_18541 = c.fn->held_()[6]; const Value P15_18556 = c.fn->held_()[7]; const double a2_18714 = num(c.fn->held_()[8]);  Value i_18718 = c[0]; Value n3_18719 = c[1]; 
Value z_18720 = ({ const Value t31781[] = {element(Q5_18551, i_18718)}; call(z0_18712, undefined, t31781, uint32_t(1)); });
(void)({ const Value t31782 = c2_18539; const Value t31783 = element(t31782, (truthy(n3_18719) ? TX(106) : TX(107))); ({ const Value t31784[] = {({ const Value t31785[] = {add(X02_18553, Value((num(i_18718) * num(dX_18555)))), z_18720}; call(PX_18540, undefined, t31785, uint32_t(2)); }), ({ const Value t31786[] = {add(element(P15_18556, i_18718), Value(a2_18714)), z_18720}; call(PY_18541, undefined, t31786, uint32_t(2)); })}; call(t31783, t31782, t31784, uint32_t(2)); }); });
return undefined;
}
// lo 58425
Value f2094(double X_20158, Box* land2_19430, double n3_20142, Box* f3_19433, double dx2_20153) { 
return ({ Value t35428 = get(element(get(land2_19430->v, NM(641), SITE(22903)), (n3_20142 + 1.0)), NM(197), SITE(22904)); element(t35428, ({ const Value t35426 = land2_19430->v; ({ const Value t35427[] = {Value((n3_20142 + 1.0)), f3_19433->v, Value(Jround((X_20158 / dx2_20153)))}; invoke(t35426, NM(1404), SITE(22905), t35427, uint32_t(3)); }); })); });
}
// T6 58531
Value f2102(double i_20233, Box* B13_19573, Box* Y_19572, Value RIM3_19576, Value cap5_20230, Box* RG_19426, Box* ra_19464, Box* rb_19465, Value world_19414, double n3_20218, double i0_20221) { Globals& G = *now_; 
return ({ Value t35594 = ({ const Value t35582[] = {element(B13_19573->v, i_20233), element(Y_19572->v, i_20233), ({ const Value t35583[] = {element(RIM3_19576, i_20233), Value(0.0), Value(26.0)}; call(G.ease_227, undefined, t35583, uint32_t(3)); })}; call(G.mix3_225, undefined, t35582, uint32_t(3)); }); add(t35594, Value(({ Value t35593 = ({ const Value t35584[] = {element(RIM3_19576, i_20233), Value(0.0), Value(26.0)}; call(G.ease_227, undefined, t35584, uint32_t(3)); }); (num(t35593) * ({ Value t35592 = add(cap5_20230, Value(({ double t35590 = ({ Value t35585 = element(B13_19573->v, i_20233); (num(t35585) - num(element(Y_19572->v, i_20233))); }); (t35590 * num(({ Value t35589 = ({ const Value t35587 = ({ const Value t35586 = get(element(RG_19426->v, ra_19464->v), NM(1437), SITE(22961)); truthy(t35586) ? t35586 : get(element(RG_19426->v, rb_19465->v), NM(1437), SITE(22962)); }); truthy(t35587) ? t35587 : Value(0.16); }); add(t35589, Value((0.12 * num(({ const Value t35588[] = {get(world_19414, NM(131), SITE(22963)), Value((742.0 + n3_20218)), Value(((i0_20221 + i_20233) / 5.0))}; call(G.noise_229, undefined, t35588, uint32_t(3)); }))))); }))); }))); Jmin(num(t35592), ({ Value t35591 = element(B13_19573->v, i_20233); (num(t35591) - num(element(Y_19572->v, i_20233))); })); })); }))); });
}
// blinkOn 60007
bool f2209(Value p_21074, Box* time_19427) { 
return ({ double t37920 = Jmod(num(time_19427->v), num(p_21074)); (t37920 < (num(p_21074) / 2.0)); });
}
Value w2209(const Call& c) { (void)c; Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2209(c[0], time_19427)); }
// now4 57237
Value f2331(Value q2_21862, Box* doy_19458) { 
return (equal(Value(kindOf(q2_21862)), TX(115)) ? ({ const Value t39962[] = {doy_19458->v}; call(q2_21862, undefined, t39962, uint32_t(1)); }) : q2_21862);
}
Value w2331(const Call& c) { (void)c; Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2331(c[0], doy_19458)); }
// function 61066
Value w2421(const Call& c) { (void)c;   const Value laneZ3_19664 = c.fn->held_()[0]; Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_19414 = c.fn->held_()[2]; Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_19413 = c.fn->held_()[6]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_19419 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_19477 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_19476 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT9_19472 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_19475 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_19415 = c.fn->held_()[27]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye4_19441 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_19517 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_19416 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_19456 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_19417 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value o_22260 = c[0]; 
return listed({f2420(o_22260, world_19414), Value(function(w2422, "", 0, {Value(reinterpret_cast<uint64_t>(ride6_19667), 0), o_22260, laneZ3_19664, world_19414, Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(mo_19419), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(need3_19477), 0), Value(reinterpret_cast<uint64_t>(bore2_19476), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19472), 0), Value(reinterpret_cast<uint64_t>(onGround_19475), 0), st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0), Value(reinterpret_cast<uint64_t>(eye4_19441), 0), Value(reinterpret_cast<uint64_t>(note2_19517), 0), Value(reinterpret_cast<uint64_t>(rests_19416), 0), Value(reinterpret_cast<uint64_t>(facing_19456), 0), Value(reinterpret_cast<uint64_t>(w_19417), 0)}, 2))});
}
// at15 61608
Value f2439(double i_22411, Value H6_22375, double i0_22372, double R4_22371) { 
return element(H6_22375, ((i_22411 - i0_22372) + R4_22371));
}
// function 61668
Value w2457(const Call& c) { (void)c;   const Value stops2_22407 = c.fn->held_()[0]; const double per_22389 = num(c.fn->held_()[1]);  Value q2_22454 = c[0]; Value i_22455 = c[1]; 
Value o_22456 = element(stops2_22407, add(i_22455, Value(1.0))); double d_22457 = (truthy(o_22456) ? (11.5 - (({ Value t40780 = get(o_22456, NM(77), SITE(26142)); (num(t40780) - num(get(q2_22454, NM(77), SITE(26143)))); }) / per_22389)) : 0.0);
if ((d_22457 > 0.0)) {
{
(void)({ const Value t40781 = q2_22454; const Value t40783 = get(t40781, NM(1531), SITE(26144)); const double t40784 = (num(t40783) - (d_22457 / 2.0)); set(t40781, NM(1531), Value(t40784), SITE(26145)); t40784; });
(void)({ const Value t40785 = o_22456; const Value t40787 = get(t40785, NM(1531), SITE(26146)); const Value t40788 = add(t40787, Value((d_22457 / 2.0))); set(t40785, NM(1531), t40788, SITE(26147)); t40788; });
}
}
return undefined;
}
// function 61689
Value w2459(const Call& c) { (void)c;   const Value x_22363 = c.fn->held_()[0]; const double a2_22368 = num(c.fn->held_()[1]); const Value b_22369 = c.fn->held_()[2]; const Value w_22365 = c.fn->held_()[3];  Value q2_22466 = c[0]; 
return ({ Value t40790 = f2441(get(q2_22466, NM(77), SITE(26149)), x_22363, a2_22368, b_22369, w_22365); add(t40790, get(q2_22466, NM(1531), SITE(26150))); });
}
// ledges 65099
Value f2526(Value K_22884, Value n3_22885, Value z_22886, Value i0_22887, Value N8_22888, Value x02_22889, Value dx_22890, Value SP_22891, Value Y_22892) { Globals& G = *now_; 
const Value t41672 = K_22884; needObject(t41672); Value c2_22893 = get(t41672, NM(154), SITE(26735)); Value css12_22894 = get(t41672, NM(248), SITE(26736)); Value mixc17_22895 = get(t41672, NM(249), SITE(26737)); Value L3_22896 = get(t41672, NM(186), SITE(26738)); Value sd_22897 = get(get(K_22884, NM(144), SITE(26739)), NM(131), SITE(26740)); double m3_22898 = ({ Value t41673 = get(K_22884, NM(196), SITE(26741)); (num(t41673) / num(add(z_22886, get(K_22884, NM(300), SITE(26742))))); }); Value lit7_22899 = Value(array()); Value dark5_22900 = Value(array()); Value q2_22901 = ({ const Value t41674 = K_22884; ({ const Value t41675[] = {z_22886, ({ const Value t41676 = L3_22896; ({ const Value t41677[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t41676, NM(282), SITE(26743), t41677, uint32_t(1)); }); })}; invoke(t41674, NM(299), SITE(26744), t41675, uint32_t(2)); }); });
{ double i_22905 = ((-std::ceil(((28.0 * Jpow(m3_22898, 0.72)) / num(SP_22891)))) - 1.0);
for (; less(Value(i_22905), N8_22888, 0); (i_22905 = (i_22905 + 1.0))) {
{
Value j_22906 = add(i0_22887, Value(i_22905)); Value h4_22907 = ({ const Value t41679[] = {sd_22897, add(Value(1770.0), n3_22885), j_22906}; call(G.hash_228, undefined, t41679, uint32_t(3)); });
if (less(h4_22907, Value(0.11), 1)) {
continue;
}
Value x_22908 = add(x02_22889, Value((i_22905 * num(SP_22891)))); double w_22909 = (((5.0 + (60.0 * num(h4_22907))) * 2.4) * Jpow(m3_22898, 0.72)); double up6_22910 = (w_22909 * (0.16 + (0.2 * num(({ const Value t41680[] = {sd_22897, add(Value(1771.0), n3_22885), j_22906}; call(G.hash_228, undefined, t41680, uint32_t(3)); }))))); double e_22911 = Jround(({ double t41681 = i_22905; (t41681 + (w_22909 / num(SP_22891))); })); double tilt2_22912 = ({ double t41684 = (({ Value t41682 = f2527(e_22911, Y_22892, K_22884, i0_22887, dx_22890, z_22886, n3_22885); (num(t41682) - num(f2527(i_22905, Y_22892, K_22884, i0_22887, dx_22890, z_22886, n3_22885))); }) * 0.8); (t41684 + ((w_22909 * 0.1) * (num(({ const Value t41683[] = {sd_22897, add(Value(1773.0), n3_22885), j_22906}; call(G.hash_228, undefined, t41683, uint32_t(3)); })) - 0.5))); });
Box* y_22913 = box(({ Value t41686 = f2527(i_22905, Y_22892, K_22884, i0_22887, dx_22890, z_22886, n3_22885); add(t41686, Value(((6.0 + (46.0 * num(({ const Value t41685[] = {sd_22897, add(Value(1772.0), n3_22885), j_22906}; call(G.hash_228, undefined, t41685, uint32_t(3)); })))) * Jpow(m3_22898, 0.6)))); }));
{ double k_22915 = i_22905;
for (; (k_22915 <= e_22911); (k_22915 = (k_22915 + 1.0))) {
(void)(y_22913->v = Value(({ Value t41691 = y_22913->v; Jmax(num(t41691), ({ Value t41690 = add(f2527(k_22915, Y_22892, K_22884, i0_22887, dx_22890, z_22886, n3_22885), Value((up6_22910 * 0.45))); (num(t41690) - ({ double t41689 = (tilt2_22912 * ({ double t41688 = k_22915; (t41688 - i_22905); })); (t41689 / Jmax(1.0, (e_22911 - i_22905))); })); })); })));
} }
Value l_22914 = ({ const Value t41692 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_22910) * 0.7))}), listed({Value(0.3), Value((-up6_22910))}), listed({Value(0.46), Value(((-up6_22910) * 0.82))}), listed({Value(0.72), Value(((-up6_22910) * 0.95))}), listed({Value(0.9), Value(((-up6_22910) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t41693[] = {Value(function(w2528, "", 1, {x_22908, Value(w_22909), Value(reinterpret_cast<uint64_t>(y_22913), 0), Value(tilt2_22912)}, 2))}; invoke(t41692, NM(16), SITE(26745), t41693, uint32_t(1)); }); });
(void)({ const Value t41694 = lit7_22899; ({ const Value t41695[] = {l_22914}; invoke(t41694, NM(2), SITE(26746), t41695, uint32_t(1)); }); });
(void)({ const Value t41696 = dark5_22900; ({ const Value t41697[] = {listed({element(l_22914, 0.0), element(l_22914, 1.0), listed({add(x_22908, Value((0.3 * w_22909))), Value((num(add(y_22913->v, Value((0.3 * tilt2_22912)))) - (up6_22910 * 0.5)))}), listed({add(x_22908, Value((0.46 * w_22909))), Value((num(add(y_22913->v, Value((0.46 * tilt2_22912)))) - (up6_22910 * 0.34)))}), listed({add(x_22908, Value((0.72 * w_22909))), Value((num(add(y_22913->v, Value((0.72 * tilt2_22912)))) - (up6_22910 * 0.5)))}), element(l_22914, 5.0), element(l_22914, 6.0)})}; invoke(t41696, NM(2), SITE(26747), t41697, uint32_t(1)); }); });
}
} }

(void)({ Value t41700 = ({ const Value t41698[] = {q2_22901}; call(css12_22894, undefined, t41698, uint32_t(1)); }); f2529(lit7_22899, t41700, ({ const Value t41699[] = {get(K_22884, NM(48), SITE(26748)), Value(0.28)}; call(css12_22894, undefined, t41699, uint32_t(2)); }), c2_22893); });
(void)f2529(dark5_22900, ({ const Value t41701[] = {({ const Value t41702[] = {q2_22901, get(L3_22896, NM(78), SITE(26749)), Value(0.45)}; call(mixc17_22895, undefined, t41702, uint32_t(3)); }), Value(0.8)}; call(css12_22894, undefined, t41701, uint32_t(2)); }), undefined, c2_22893);
return undefined;
}
// function 65138
Value w2538(const Call& c) { (void)c;   const Value c2_22931 = c.fn->held_()[0];  Value p_22953 = c[0]; Value i_22954 = c[1]; 
return ({ const Value t41796 = c2_22931; const Value t41797 = element(t41796, (truthy(i_22954) ? TX(106) : TX(107))); ({ const Value t41798[] = {element(p_22953, 0.0), element(p_22953, 1.0)}; call(t41797, t41796, t41798, uint32_t(2)); }); });
}
// glitterFronts 71673
Value f2665(Value K_23860, Value cells3_23861) { 
Value L3_23862 = get(K_23860, NM(186), SITE(27919)); Value d_23863 = get(L3_23862, NM(218), SITE(27920));
(void)({ const Value t43699[] = {K_23860, TX(1969), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2666, "", 7, {L3_23862, d_23863}, 2))}; call(cells3_23861, undefined, t43699, uint32_t(6)); });
return undefined;
}
Value w2665(const Call& c) { (void)c;  return Value(f2665(c[0], c[1])); }
// function 74762
Value w2772(const Call& c) { (void)c;   const double out10_24621 = num(c.fn->held_()[0]); const Value K_24608 = c.fn->held_()[1];  Value f3_24635 = c[0]; 
if ((out10_24621 < 0.02)) {
return undefined;
}
const Value t45420 = K_24608; needObject(t45420); Value c2_24636 = get(t45420, NM(154), SITE(29006)); Value a2_24637 = get(c2_24636, NM(45), SITE(29007));
(void)({ const double t45421 = (num(a2_24637) * out10_24621); set(c2_24636, NM(45), Value(t45421), SITE(29008)); t45421; });
(void)call(f3_24635, undefined, nullptr, uint32_t(0));
(void)({ const Value t45422 = a2_24637; set(c2_24636, NM(45), t45422, SITE(29009)); t45422; });
return undefined;
}
// basket2 74815
Value f2779(Value S37_24690, double x_24691, double y_24692, double w_24693, double h4_24694, Value col_24695) { Globals& G = *now_; if (missing(col_24695)) col_24695 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t45500 = S37_24690; needObject(t45500); Value P15_24696 = get(t45500, NM(663), SITE(29051)); Value mat5_24697 = get(t45500, NM(255), SITE(29052));
(void)({ const Value t45501 = P15_24696; ({ const Value t45502[] = {listed({listed({Value((x_24691 - (w_24693 * 0.38))), Value(y_24692)}), listed({Value((x_24691 - (w_24693 / 2.0))), Value((y_24692 + h4_24694))}), listed({Value((x_24691 + (w_24693 / 2.0))), Value((y_24692 + h4_24694))}), listed({Value((x_24691 + (w_24693 * 0.38))), Value(y_24692)})}), ({ const Value t45503[] = {col_24695}; call(mat5_24697, undefined, t45503, uint32_t(1)); })}; invoke(t45501, NM(260), SITE(29053), t45502, uint32_t(2)); }); });
if (truthy(get(S37_24690, NM(30), SITE(29054)))) {
(void)({ const Value t45504 = P15_24696; ({ const Value t45505[] = {listed({listed({listed({Value((x_24691 - (w_24693 * 0.45))), Value((y_24692 + (h4_24694 * 0.5)))}), listed({Value((x_24691 + (w_24693 * 0.45))), Value((y_24692 + (h4_24694 * 0.5)))})})}), ({ const Value t45506[] = {S37_24690, Value(0.22)}; call(G.K__2399, undefined, t45506, uint32_t(2)); }), Value(0.7)}; invoke(t45504, NM(261), SITE(29055), t45505, uint32_t(3)); }); });
}
return undefined;
}
// function 75279
Value w2793(const Call& c) { (void)c;   const Value w_24772 = c.fn->held_()[0];  Value a2_24799 = c[0]; 
return listed({listed({Value((num(a2_24799) * num(w_24772))), Value(0.1)}), listed({Value((num(a2_24799) * num(w_24772))), Value(3.05)})});
}
// at15 86033
Value f3021(double n3_26884, Value f3_26885, Value K_26877, Value o_26878, Value z_26879, Value H6_26880) { 
return f2498(K_26877, o_26878, z_26879, H6_26880, n3_26884, Value(function(w3022, "", 4, {f3_26885}, 2)));
}
// rider6 87005
Value f3089(Value K_27476, Value X_27477, Value z_27478, Value seed2_27479, double dir_27480, double w_27481, Value T5_27482, bool crouch_27483) { Globals& G = *now_; 
const Value t51467 = listOf(({ const Value t51466[] = {K_27476, X_27477, z_27478}; call(G.foot4_2475, undefined, t51466, uint32_t(3)); })); Value x_27484 = element(t51467, 0.0); Value y_27485 = element(t51467, 1.0); Value m3_27486 = element(t51467, 2.0); Value P15_27487 = ({ const Value t51468[] = {K_27476, x_27484, Value((num(y_27485) - (crouch_27483 ? ((0.06 * std::sin((w_27481 * 2.0))) * num(m3_27486)) : 0.0))), m3_27486, ({ const Value t51469 = get(T5_27482, NM(48), SITE(32343)); truthy(t51469) ? t51469 : get(T5_27482, NM(254), SITE(32344)); }), Value(dir_27480)}; call(G.pen5_2429, undefined, t51468, uint32_t(6)); }); Value f3_27488 = ({ const Value t51470 = get(T5_27482, NM(255), SITE(32345)); truthy(t51470) ? t51470 : get(T5_27482, NM(176), SITE(32346)); }); Value q2_27489 = ({ Value t51471 = G.LOUD_2771; element(t51471, Jmod(double(i32(num(seed2_27479)) & i32(1023.0)), 8.0)); });
(void)({ const Value t51472 = K_27476; ({ const Value t51473[] = {TX(1033), X_27477, z_27478, made(SHAPE(479), {Value(dir_27480), Value(w_27481), Value(0.0), ({ Value t51474 = listed({TX(2130), TX(1035), TX(2131), TX(2132)}); element(t51474, Jmod(double(i32(num(seed2_27479)) & i32(1023.0)), 4.0)); }), TX(2133), add(Value((num(get(K_27476, NM(148), SITE(32347))) * 2.0)), seed2_27479)})}; invoke(t51472, NM(973), SITE(32348), t51473, uint32_t(4)); }); });
(void)({ const Value t51475 = P15_27487; ({ const Value t51476[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t51477[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_27488, undefined, t51477, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_27486))))}; invoke(t51475, NM(261), SITE(32349), t51476, uint32_t(3)); }); });
(void)({ const Value t51478 = P15_27487; ({ const Value t51479[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t51480[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_27488, undefined, t51480, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_27486))))}; invoke(t51478, NM(261), SITE(32350), t51479, uint32_t(3)); }); });
(void)({ const Value t51481 = P15_27487; ({ const Value t51482[] = {(crouch_27483 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t51483[] = {q2_27489}; call(f3_27488, undefined, t51483, uint32_t(1)); })}; invoke(t51481, NM(260), SITE(32351), t51482, uint32_t(2)); }); });
const Value t51484 = listOf((crouch_27483 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_27490 = element(t51484, 0.0); Value b_27491 = element(t51484, 1.0);
(void)({ const Value t51485 = P15_27487; ({ const Value t51486[] = {a2_27490, b_27491, Value(0.13), ({ const Value t51487[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_27488, undefined, t51487, uint32_t(1)); })}; invoke(t51485, NM(246), SITE(32352), t51486, uint32_t(4)); }); });
(void)({ const Value t51488 = P15_27487; ({ const Value t51489[] = {listed({listed({Value((num(a2_27490) - 0.16)), add(b_27491, Value(0.02))}), listed({Value((num(a2_27490) - 0.1)), add(b_27491, Value(0.18))}), listed({add(a2_27490, Value(0.1)), add(b_27491, Value(0.18))}), listed({add(a2_27490, Value(0.15)), add(b_27491, Value(0.04))}), listed({add(a2_27490, Value(0.28)), add(b_27491, Value(0.02))})}), ({ const Value t51490[] = {({ Value t51491 = G.LOUD_2771; element(t51491, Jmod((double(i32(num(seed2_27479)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_27488, undefined, t51490, uint32_t(1)); })}; invoke(t51488, NM(260), SITE(32353), t51489, uint32_t(2)); }); });
(void)({ const Value t51492 = P15_27487; ({ const Value t51493[] = {listed({listed({listed({Value((num(a2_27490) - 0.3)), Value((num(b_27491) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t51494[] = {q2_27489}; call(f3_27488, undefined, t51494, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_27486))))}; invoke(t51492, NM(261), SITE(32354), t51493, uint32_t(3)); }); });
return undefined;
}
// sunLamps 91726
Value f3163(Value K_28040, Value Q5_28041, double z_28042, double cell3_28043, Value day17_28044, double len2_28045) { Globals& G = *now_; if (missing(len2_28045)) len2_28045 = 0.56; 
if (truthy(get(K_28040, NM(1619), SITE(33267)))) {
return undefined;
}
const Value t52804 = listOf(({ const Value t52803[] = {K_28040, Value(z_28042), Value(cell3_28043)}; call(G.span3_2934, undefined, t52803, uint32_t(3)); })); Value x02_28046 = element(t52804, 0.0); Value x12_28047 = element(t52804, 1.0); const Value t52805 = K_28040; needObject(t52805); Value c2_28048 = get(t52805, NM(154), SITE(33268)); Value col_28049 = ({ const Value t52806 = K_28040; ({ const Value t52807[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_28044}; invoke(t52806, NM(249), SITE(33269), t52807, uint32_t(3)); }); }); double a2_28050 = (0.25 + (0.75 * num(day17_28044)));
{ double i_28051 = std::floor((num(x02_28046) / cell3_28043));
for (; ({ double t52809 = i_28051; (t52809 <= std::ceil((num(x12_28047) / cell3_28043))); }); (i_28051 = (i_28051 + 1.0))) {
{
double X_28052 = (i_28051 * cell3_28043); double R4_28053 = (({ Value t52816 = ({ const Value t52810 = Q5_28041; ({ const Value t52811[] = {Value(X_28052), Value(z_28042)}; invoke(t52810, NM(264), SITE(33270), t52811, uint32_t(2)); }); }); Value t52817 = ({ const Value t52812 = Q5_28041; ({ const Value t52813[] = {Value((X_28052 + (cell3_28043 * len2_28045))), Value(z_28042)}; invoke(t52812, NM(264), SITE(33271), t52813, uint32_t(2)); }); }); Jmin(Jmin(num(t52816), num(t52817)), num(({ const Value t52814 = Q5_28041; ({ const Value t52815[] = {Value((X_28052 + ((cell3_28043 * len2_28045) / 2.0))), Value(z_28042)}; invoke(t52814, NM(264), SITE(33272), t52815, uint32_t(2)); }); }))); }) - 5.0);
if ((R4_28053 < 30.0)) {
continue;
}
Value xa_28054 = ({ const Value t52818 = K_28040; ({ const Value t52819[] = {Value(X_28052), Value(z_28042)}; invoke(t52818, NM(311), SITE(33273), t52819, uint32_t(2)); }); }); Value xb_28055 = ({ const Value t52820 = K_28040; ({ const Value t52821[] = {Value((X_28052 + (cell3_28043 * len2_28045))), Value(z_28042)}; invoke(t52820, NM(311), SITE(33274), t52821, uint32_t(2)); }); }); Value y_28056 = ({ const Value t52822 = K_28040; ({ const Value t52823[] = {add(({ const Value t52824 = Q5_28041; ({ const Value t52825[] = {Value(X_28052)}; invoke(t52824, NM(381), SITE(33275), t52825, uint32_t(1)); }); }), Value(R4_28053)), Value(z_28042)}; invoke(t52822, NM(312), SITE(33276), t52823, uint32_t(2)); }); }); double h4_28057 = Jmax(1.4, ({ double t52826 = (3.0 * num(get(K_28040, NM(196), SITE(33277)))); (t52826 / num(add(Value(z_28042), get(K_28040, NM(300), SITE(33278))))); }));
if (less(y_28056, Value((num(get(get(K_28040, NM(107), SITE(33279)), NM(8), SITE(33280))) - 60.0)), 0)) {
continue;
}
double r_28058 = (26.0 + (9000.0 / (z_28042 + 90.0))); Value g_28059 = ({ const Value t52827 = c2_28048; ({ const Value t52828[] = {Value(0.0), Value((num(y_28056) - (r_28058 * 0.3))), Value(0.0), add(y_28056, Value(r_28058))}; invoke(t52827, NM(280), SITE(33281), t52828, uint32_t(4)); }); });
(void)({ const Value t52829 = g_28059; ({ const Value t52830[] = {Value(0.0), ({ const Value t52831 = K_28040; ({ const Value t52832[] = {col_28049, Value(0.0)}; invoke(t52831, NM(248), SITE(33282), t52832, uint32_t(2)); }); })}; invoke(t52829, NM(43), SITE(33283), t52830, uint32_t(2)); }); });
(void)({ const Value t52833 = g_28059; ({ const Value t52834[] = {Value(0.24), ({ const Value t52835 = K_28040; ({ const Value t52836[] = {col_28049, Value((0.34 * a2_28050))}; invoke(t52835, NM(248), SITE(33284), t52836, uint32_t(2)); }); })}; invoke(t52833, NM(43), SITE(33285), t52834, uint32_t(2)); }); });
(void)({ const Value t52837 = g_28059; ({ const Value t52838[] = {Value(1.0), ({ const Value t52839 = K_28040; ({ const Value t52840[] = {col_28049, Value(0.0)}; invoke(t52839, NM(248), SITE(33286), t52840, uint32_t(2)); }); })}; invoke(t52837, NM(43), SITE(33287), t52838, uint32_t(2)); }); });
(void)({ const Value t52841 = g_28059; set(c2_28048, NM(25), t52841, SITE(33288)); t52841; });
(void)({ const Value t52842 = c2_28048; invoke(t52842, NM(174), SITE(33289), nullptr, uint32_t(0)); });
(void)({ const Value t52843 = c2_28048; ({ const Value t52844[] = {xa_28054, Value((num(y_28056) - (r_28058 * 0.3)))}; invoke(t52843, NM(181), SITE(33290), t52844, uint32_t(2)); }); });
(void)({ const Value t52845 = c2_28048; ({ const Value t52846[] = {xb_28055, Value((num(y_28056) - (r_28058 * 0.3)))}; invoke(t52845, NM(180), SITE(33291), t52846, uint32_t(2)); }); });
(void)({ const Value t52847 = c2_28048; ({ const Value t52848[] = {add(xb_28055, Value((r_28058 * 0.5))), add(y_28056, Value(r_28058))}; invoke(t52847, NM(180), SITE(33292), t52848, uint32_t(2)); }); });
(void)({ const Value t52849 = c2_28048; ({ const Value t52850[] = {Value((num(xa_28054) - (r_28058 * 0.5))), add(y_28056, Value(r_28058))}; invoke(t52849, NM(180), SITE(33293), t52850, uint32_t(2)); }); });
(void)({ const Value t52851 = c2_28048; invoke(t52851, NM(176), SITE(33294), nullptr, uint32_t(0)); });
(void)({ const Value t52856 = ({ const Value t52852 = K_28040; ({ const Value t52853[] = {({ const Value t52854 = K_28040; ({ const Value t52855[] = {col_28049, G.WHITE19_2931, Value(0.5)}; invoke(t52854, NM(249), SITE(33295), t52855, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_28044))))}; invoke(t52852, NM(248), SITE(33296), t52853, uint32_t(2)); }); }); set(c2_28048, NM(25), t52856, SITE(33297)); t52856; });
(void)({ const Value t52857 = c2_28048; ({ const Value t52858[] = {xa_28054, Value((num(y_28056) - (h4_28057 / 2.0))), Value((num(xb_28055) - num(xa_28054))), Value(h4_28057)}; invoke(t52857, NM(44), SITE(33298), t52858, uint32_t(4)); }); });
}
} }
return undefined;
}
// avenue2 91749
Value f3164(Value K_28060, Value Q5_28061, Value z_28062, double share8_28063) { Globals& G = *now_; if (missing(share8_28063)) share8_28063 = 0.6; 
if (truthy(get(K_28060, NM(1619), SITE(33299)))) {
{
(void)({ const Value t52859 = K_28060; ({ const Value t52860[] = {TX(2155), made(SHAPE(493), {z_28062, Value(share8_28063)})}; invoke(t52859, NM(1619), SITE(33300), t52860, uint32_t(2)); }); });
return undefined;
}
}
const Value t52861 = K_28060; needObject(t52861); Value c2_28064 = get(t52861, NM(154), SITE(33301)); Value time_28065 = get(t52861, NM(148), SITE(33302)); const Value t52863 = listOf(({ const Value t52862[] = {K_28060, z_28062, Value(4.0)}; call(G.span3_2934, undefined, t52862, uint32_t(3)); })); Value x02_28066 = element(t52863, 0.0); Value x12_28067 = element(t52863, 1.0); double G17_28068 = 17.0;
for (Walk t52864(listed({Value(1.0), Value((-1.0))})); t52864.next();) { Value d_28069 = t52864.now();
{
double v_28070 = (num(d_28069) * (11.0 + (3.0 * num(({ const Value t52865[] = {get(Q5_28061, NM(131), SITE(33303)), Value(double(i32(num(z_28062)) | i32(0.0))), add(d_28069, Value(2.0))}; call(G.hash_228, undefined, t52865, uint32_t(3)); }))))); double off3_28071 = (v_28070 * num(time_28065)); Value l_28072 = Value(array());
{ double i_28074 = std::floor(((num(x02_28066) - off3_28071) / G17_28068));
for (; ({ double t52867 = i_28074; (t52867 <= std::ceil(((num(x12_28067) - off3_28071) / G17_28068))); }); (i_28074 = (i_28074 + 1.0))) {
{
if (less(({ const Value t52868[] = {get(Q5_28061, NM(131), SITE(33304)), add(Value(7210.0), d_28069), Value(double(i32(num(z_28062)) | i32(0.0))), Value(i_28074)}; call(G.hash_228, undefined, t52868, uint32_t(4)); }), Value(share8_28063), 1)) {
continue;
}
double X_28075 = ({ double t52870 = ((i_28074 * G17_28068) + off3_28071); (t52870 + (6.0 * num(({ const Value t52869[] = {get(Q5_28061, NM(131), SITE(33305)), Value(7212.0), Value(i_28074)}; call(G.hash_228, undefined, t52869, uint32_t(3)); })))); });
if ((less(Value(X_28075), add(({ const Value t52871 = Q5_28061; ({ const Value t52872[] = {z_28062}; invoke(t52871, NM(120), SITE(33306), t52872, uint32_t(1)); }); }), Value(4.0)), 0) || (X_28075 > (num(({ const Value t52873 = Q5_28061; ({ const Value t52874[] = {z_28062}; invoke(t52873, NM(121), SITE(33307), t52874, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t52875 = l_28072; ({ const Value t52876[] = {({ const Value t52877 = K_28060; ({ const Value t52878[] = {Value(X_28075), z_28062}; invoke(t52877, NM(311), SITE(33308), t52878, uint32_t(2)); }); }), ({ const Value t52879 = K_28060; ({ const Value t52880[] = {add(({ const Value t52881 = Q5_28061; ({ const Value t52882[] = {Value(X_28075)}; invoke(t52881, NM(381), SITE(33309), t52882, uint32_t(1)); }); }), Value(0.8)), Value((num(z_28062) - num(d_28069)))}; invoke(t52879, NM(312), SITE(33310), t52880, uint32_t(2)); }); })}; invoke(t52875, NM(2), SITE(33311), t52876, uint32_t(2)); }); });
}
} }
(void)({ const Value t52885 = ({ const Value t52883 = K_28060; ({ const Value t52884[] = {(less(d_28069, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t52883, NM(248), SITE(33312), t52884, uint32_t(2)); }); }); set(c2_28064, NM(25), t52885, SITE(33313)); t52885; });
double e_28073 = Jmax(1.2, ({ double t52886 = (0.7 * num(get(K_28060, NM(196), SITE(33314)))); (t52886 / num(add(z_28062, get(K_28060, NM(300), SITE(33315))))); }));
{ double i_28076 = 0.0;
for (; ({ double t52888 = i_28076; less(Value(t52888), lengthOf(l_28072, SITE(33316)), 0); }); (void)(i_28076 = (i_28076 + 2.0))) {
(void)({ const Value t52889 = c2_28064; ({ const Value t52890[] = {element(l_28072, i_28076), element(l_28072, (i_28076 + 1.0)), Value((e_28073 * 1.5)), Value(e_28073)}; invoke(t52889, NM(44), SITE(33317), t52890, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// street4 92041
Value f3186(Value K_28245, Value Q5_28246) { Globals& G = *now_; 
Value st4_28247 = ({ const Value t53257[] = {K_28245, Q5_28246}; call(G.lookOf5_2964, undefined, t53257, uint32_t(2)); });
const Value t53258 = K_28245; needObject(t53258); Value c2_28248 = get(t53258, NM(154), SITE(33567)); Value L3_28249 = get(t53258, NM(186), SITE(33568)); Value time_28250 = get(t53258, NM(148), SITE(33569)); double late3_28251 = ({ double t53261 = (1.0 - (0.7 * (1.0 - num(({ const Value t53259[] = {get(K_28245, NM(127), SITE(33570)), Value(5.5), Value(8.0)}; call(G.ease_227, undefined, t53259, uint32_t(3)); }))))); (t53261 - (0.5 * num(({ const Value t53260[] = {get(K_28245, NM(127), SITE(33571)), Value(21.5), Value(24.0)}; call(G.ease_227, undefined, t53260, uint32_t(3)); })))); }); Value busy3_28252 = ({ const Value t53262[] = {Value(late3_28251), Value(0.12), Value(1.0)}; call(G.clamp4_224, undefined, t53262, uint32_t(3)); }); Value P15_28253 = Value(function(w3187, "P15", 1, {K_28245, L3_28249}, 2)); bool rock3_28254 = !!truthy(get(Q5_28246, NM(354), SITE(33572))); Value seen2_28255 = Value(function(w3188, "seen2", 2, {K_28245, Q5_28246}, 2)); Value cells3_28256 = Value(function(w3189, "cells3", 3, {K_28245, Q5_28246}, 2)); Value thing2_28257 = Value(function(w3191, "thing2", 7, {seen2_28255, K_28245, Q5_28246}, 2));
if (((!truthy(get(K_28245, NM(1619), SITE(33573))) && !truthy(get(K_28245, NM(1631), SITE(33574)))) && (equal(get(Q5_28246, NM(56), SITE(33575)), TX(178)) || equal(get(Q5_28246, NM(56), SITE(33576)), TX(1464))))) {
(void)f3141(K_28245, Q5_28246, 82.0);
}
if (truthy(({ const Value t53263 = get(st4_28247, NM(1391), SITE(33577)); !truthy(t53263) ? t53263 : Value(!truthy(get(K_28245, NM(1619), SITE(33578)))); }))) {
{
double z_28282 = 60.0;
(void)f3189(Value(z_28282), Value(15.0), Value(function(w3193, "", 2, {seen2_28255, Value(z_28282), thing2_28257, Value(rock3_28254), Q5_28246, K_28245, busy3_28252, time_28250}, 2)), K_28245, Q5_28246);
}
}
if (truthy(get(K_28245, NM(1631), SITE(33579)))) {
return undefined;
}
(void)f3157(K_28245, Q5_28246, Value(58.5), f3187(({ const Value t53264 = get(st4_28247, NM(916), SITE(33580)); truthy(t53264) ? t53264 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_28245, L3_28249), MISSING);
if (truthy(get(st4_28247, NM(1632), SITE(33581)))) {
(void)f3157(K_28245, Q5_28246, Value(53.0), f3187(get(st4_28247, NM(1632), SITE(33582)), K_28245, L3_28249), MISSING);
}
(void)f3157(K_28245, Q5_28246, Value(50.5), f3187(get(st4_28247, NM(1633), SITE(33583)), K_28245, L3_28249), MISSING);
{
double z_28306 = 50.4; const Value t53266 = listOf(({ const Value t53265[] = {K_28245, Value(z_28306), Value(4.0)}; call(G.span3_2934, undefined, t53265, uint32_t(3)); })); Value x02_28307 = element(t53266, 0.0); Value x12_28308 = element(t53266, 1.0); double a2_28309 = Jmax(num(x02_28307), num(({ const Value t53267 = Q5_28246; ({ const Value t53268[] = {Value(z_28306)}; invoke(t53267, NM(120), SITE(33584), t53268, uint32_t(1)); }); }))); double b_28310 = Jmin(num(x12_28308), num(({ const Value t53269 = Q5_28246; ({ const Value t53270[] = {Value(z_28306)}; invoke(t53269, NM(121), SITE(33585), t53270, uint32_t(1)); }); })));
if ((b_28310 > a2_28309)) {
{
(void)({ const Value t53271 = c2_28248; invoke(t53271, NM(174), SITE(33586), nullptr, uint32_t(0)); });
double J4_28311 = (truthy(get(st4_28247, NM(1634), SITE(33587))) ? 1.6 : 4.0);
{ double X_28312 = (std::ceil((a2_28309 / J4_28311)) * J4_28311);
for (; (X_28312 < b_28310); (void)(X_28312 = (X_28312 + J4_28311))) {
{
(void)({ const Value t53273 = c2_28248; ({ const Value t53274[] = {({ const Value t53275 = K_28245; ({ const Value t53276[] = {Value(X_28312), Value(50.4)}; invoke(t53275, NM(311), SITE(33588), t53276, uint32_t(2)); }); }), ({ const Value t53277 = K_28245; ({ const Value t53278[] = {add(({ const Value t53279 = Q5_28246; ({ const Value t53280[] = {Value(X_28312)}; invoke(t53279, NM(381), SITE(33589), t53280, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t53277, NM(312), SITE(33590), t53278, uint32_t(2)); }); })}; invoke(t53273, NM(181), SITE(33591), t53274, uint32_t(2)); }); });
(void)({ const Value t53281 = c2_28248; ({ const Value t53282[] = {({ const Value t53283 = K_28245; ({ const Value t53284[] = {Value(X_28312), Value(38.6)}; invoke(t53283, NM(311), SITE(33592), t53284, uint32_t(2)); }); }), ({ const Value t53285 = K_28245; ({ const Value t53286[] = {add(({ const Value t53287 = Q5_28246; ({ const Value t53288[] = {Value(X_28312)}; invoke(t53287, NM(381), SITE(33593), t53288, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t53285, NM(312), SITE(33594), t53286, uint32_t(2)); }); })}; invoke(t53281, NM(180), SITE(33595), t53282, uint32_t(2)); }); });
}
} }
(void)({ const Value t53294 = ({ const Value t53289 = K_28245; ({ const Value t53290[] = {({ const Value t53291 = K_28245; ({ const Value t53292[] = {f3187(get(st4_28247, NM(1633), SITE(33596)), K_28245, L3_28249), get(L3_28249, NM(48), SITE(33597)), Value(0.4)}; invoke(t53291, NM(249), SITE(33598), t53292, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t53293[] = {Value((num(get(K_28245, NM(387), SITE(33599))) / 1.4))}; call(G.clamp4_224, undefined, t53293, uint32_t(1)); }))))))}; invoke(t53289, NM(248), SITE(33600), t53290, uint32_t(2)); }); }); set(c2_28248, NM(173), t53294, SITE(33601)); t53294; });
(void)({ const double t53295 = 0.8; set(c2_28248, NM(177), Value(t53295), SITE(33602)); t53295; });
(void)({ const Value t53296 = c2_28248; invoke(t53296, NM(178), SITE(33603), nullptr, uint32_t(0)); });
}
}
}
Value row7_28258 = Value(array());
Value at15_28259 = Value(function(w3197, "at15", 2, {row7_28258}, 2)); Value U2_28260 = made(SHAPE(499), {at15_28259, seen2_28255, cells3_28256, thing2_28257, busy3_28252, P15_28253});
if (truthy(get(K_28245, NM(1619), SITE(33604)))) {
{
if (truthy(get(st4_28247, NM(1636), SITE(33605)))) {
(void)({ const Value t53297 = K_28245; ({ const Value t53298[] = {TX(1843), made(SHAPE(500), {Value(47.6)})}; invoke(t53297, NM(1619), SITE(33606), t53298, uint32_t(2)); }); });
}
if (truthy(get(st4_28247, NM(1637), SITE(33607)))) {
(void)({ const Value t53299 = K_28245; ({ const Value t53300[] = {TX(2166), made(SHAPE(500), {Value(46.3)})}; invoke(t53299, NM(1619), SITE(33608), t53300, uint32_t(2)); }); });
}
(void)({ const Value t53301 = K_28245; ({ const Value t53302[] = {TX(200), st4_28247}; invoke(t53301, NM(1619), SITE(33609), t53302, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_28247, NM(1636), SITE(33610)))) {
{
double z_28315 = 47.6; Value a2_28316 = ({ const Value t53303 = Q5_28246; ({ const Value t53304[] = {Value(z_28315)}; invoke(t53303, NM(120), SITE(33611), t53304, uint32_t(1)); }); }); double m3_28317 = ({ Value t53305 = get(K_28245, NM(196), SITE(33612)); (num(t53305) / num(add(Value(z_28315), get(K_28245, NM(300), SITE(33613))))); });
(void)({ const Value t53306 = c2_28248; invoke(t53306, NM(174), SITE(33614), nullptr, uint32_t(0)); });
for (Walk t53307(listed({Value((-0.7)), Value(0.7)})); t53307.next();) { Value e_28318 = t53307.now();
{
const Value t53309 = listOf(({ const Value t53308[] = {K_28245, add(Value(z_28315), e_28318), Value(4.0)}; call(G.span3_2934, undefined, t53308, uint32_t(3)); })); Value x02_28319 = element(t53309, 0.0); Value x12_28320 = element(t53309, 1.0); double p_28321 = Jmax(num(x02_28319), num(a2_28316)); double q2_28322 = Jmin(num(x12_28320), num(({ const Value t53310 = Q5_28246; ({ const Value t53311[] = {Value(z_28315)}; invoke(t53310, NM(121), SITE(33615), t53311, uint32_t(1)); }); })));
if ((q2_28322 > p_28321)) {
{
(void)({ const Value t53312 = c2_28248; ({ const Value t53313[] = {({ const Value t53314 = K_28245; ({ const Value t53315[] = {Value(p_28321), add(Value(z_28315), e_28318)}; invoke(t53314, NM(311), SITE(33616), t53315, uint32_t(2)); }); }), ({ const Value t53316 = K_28245; ({ const Value t53317[] = {add(({ const Value t53318 = Q5_28246; ({ const Value t53319[] = {Value(p_28321)}; invoke(t53318, NM(381), SITE(33617), t53319, uint32_t(1)); }); }), Value(0.04)), add(Value(z_28315), e_28318)}; invoke(t53316, NM(312), SITE(33618), t53317, uint32_t(2)); }); })}; invoke(t53312, NM(181), SITE(33619), t53313, uint32_t(2)); }); });
{ double X_28323 = (std::ceil((p_28321 / 20.0)) * 20.0);
for (; (X_28323 < q2_28322); (void)(X_28323 = (X_28323 + 20.0))) {
(void)({ const Value t53321 = c2_28248; ({ const Value t53322[] = {({ const Value t53323 = K_28245; ({ const Value t53324[] = {Value(X_28323), add(Value(z_28315), e_28318)}; invoke(t53323, NM(311), SITE(33620), t53324, uint32_t(2)); }); }), ({ const Value t53325 = K_28245; ({ const Value t53326[] = {add(({ const Value t53327 = Q5_28246; ({ const Value t53328[] = {Value(X_28323)}; invoke(t53327, NM(381), SITE(33621), t53328, uint32_t(1)); }); }), Value(0.04)), add(Value(z_28315), e_28318)}; invoke(t53325, NM(312), SITE(33622), t53326, uint32_t(2)); }); })}; invoke(t53321, NM(180), SITE(33623), t53322, uint32_t(2)); }); });
} }
(void)({ const Value t53329 = c2_28248; ({ const Value t53330[] = {({ const Value t53331 = K_28245; ({ const Value t53332[] = {Value(q2_28322), add(Value(z_28315), e_28318)}; invoke(t53331, NM(311), SITE(33624), t53332, uint32_t(2)); }); }), ({ const Value t53333 = K_28245; ({ const Value t53334[] = {add(({ const Value t53335 = Q5_28246; ({ const Value t53336[] = {Value(q2_28322)}; invoke(t53335, NM(381), SITE(33625), t53336, uint32_t(1)); }); }), Value(0.04)), add(Value(z_28315), e_28318)}; invoke(t53333, NM(312), SITE(33626), t53334, uint32_t(2)); }); })}; invoke(t53329, NM(180), SITE(33627), t53330, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t53339 = ({ const Value t53337 = K_28245; ({ const Value t53338[] = {f3187(listed({Value(176.0), Value(184.0), Value(188.0)}), K_28245, L3_28249), Value(0.8)}; invoke(t53337, NM(248), SITE(33628), t53338, uint32_t(2)); }); }); set(c2_28248, NM(173), t53339, SITE(33629)); t53339; });
(void)({ const double t53340 = 1.0; set(c2_28248, NM(177), Value(t53340), SITE(33630)); t53340; });
(void)({ const Value t53341 = c2_28248; invoke(t53341, NM(178), SITE(33631), nullptr, uint32_t(0)); });
for (Walk t53342(({ const Value t53344[] = {Q5_28246, Value(z_28315), time_28250}; call(G.tramsAt_2937, undefined, t53344, uint32_t(3)); })); t53342.next();) { const Value t53343 = t53342.now(); needObject(t53343); Value X_28324 = get(t53343, NM(108), SITE(33632)); Value d_28325 = get(t53343, NM(232), SITE(33633)); Value j_28326 = get(t53343, NM(371), SITE(33634));
{
double zz_28327 = (z_28315 + (truthy(j_28326) ? 1.3 : (-1.3)));
(void)f3197(Value(zz_28327), Value(function(w3198, "", 0, {X_28324, d_28325, a2_28316, Q5_28246, Value(z_28315), K_28245, j_28326, Value(zz_28327), L3_28249, Value(m3_28317)}, 2)), row7_28258);
}
}
}
}
}
(void)f3189(Value(54.0), Value(9.0), Value(function(w3200, "", 2, {st4_28247, seen2_28255, at15_28259, K_28245, Q5_28246, U2_28260, thing2_28257, busy3_28252, time_28250, c2_28248, row7_28258}, 2)), K_28245, Q5_28246);
double S37_28261 = (num(get(st4_28247, NM(155), SITE(33635))) * num(busy3_28252));
if (!equal(get(Q5_28246, NM(56), SITE(33636)), TX(1834))) {
(void)f3197(Value(51.0), Value(function(w3210, "", 0, {K_28245, Q5_28246, Value(S37_28261), st4_28247}, 2)), row7_28258);
}
(void)f3197(Value(45.2), Value(function(w3211, "", 0, {K_28245, Q5_28246, Value(S37_28261), st4_28247}, 2)), row7_28258);
(void)f3197(Value(41.4), Value(function(w3212, "", 0, {K_28245, Q5_28246, Value(S37_28261), st4_28247}, 2)), row7_28258);
(void)f3197(Value(39.7), Value(function(w3213, "", 0, {K_28245, Q5_28246, Value(S37_28261), st4_28247}, 2)), row7_28258);
if (truthy(get(st4_28247, NM(1638), SITE(33637)))) {
(void)f3197(Value(40.4), Value(function(w3214, "", 0, {K_28245, Q5_28246, st4_28247}, 2)), row7_28258);
}
for (Walk t53345(({ const Value t53351 = ({ Value t53347; t53347 = ({ const Value t53348 = st4_28247; const Value t53349 = get(t53348, NM(1639), SITE(33638)); if (t53349.none()) goto L53346; ({ const Value t53350[] = {K_28245, Q5_28246, U2_28260}; call(t53349, t53348, t53350, uint32_t(3)); }); }); L53346: t53347; }); truthy(t53351) ? t53351 : Value(array()); })); t53345.next();) { Value q2_28352 = t53345.now();
(void)({ const Value t53352 = row7_28258; ({ const Value t53353[] = {q2_28352}; invoke(t53352, NM(2), SITE(33639), t53353, uint32_t(1)); }); });
}
if (truthy(get(st4_28247, NM(1640), SITE(33640)))) {
for (Walk t53354(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t53354.next();) { const Value t53355 = listOf(t53354.now()); Value v_28353 = element(t53355, 0.0); Value G17_28354 = element(t53355, 1.0); Value k_28355 = element(t53355, 2.0);
(void)({ double t53356 = (less(v_28353, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_28247, NM(1636), SITE(33641))) ? 1.0 : 0.0))); f3197(Value(t53356), Value(function(w3215, "", 0, {K_28245, Q5_28246, v_28353, st4_28247, G17_28354, busy3_28252, k_28355}, 2)), row7_28258); });
}
}
if (truthy(get(st4_28247, NM(1641), SITE(33642)))) {
{ Box* e_28356 = box(Value(0.0));
for (bool t53357 = false;; t53357 = true) { if (t53357) { e_28356 = box(e_28356->v); (e_28356->v = Value((num(e_28356->v) + 1.0)));
 } if (!({ Value t53358 = e_28356->v; less(t53358, get(st4_28247, NM(1641), SITE(33643)), 0); })) break;
(void)({ double t53359 = (40.0 + (num(e_28356->v) * 0.7)); f3197(Value(t53359), Value(function(w3216, "", 0, {K_28245, Q5_28246, Value(reinterpret_cast<uint64_t>(e_28356), 0), busy3_28252}, 2)), row7_28258); });
} }
}
if (truthy(({ const Value t53360 = get(st4_28247, NM(1637), SITE(33644)); !truthy(t53360) ? t53360 : Value(!truthy(get(K_28245, NM(1619), SITE(33645)))); }))) {
(void)f3197(Value(46.3), Value(function(w3218, "", 0, {K_28245, Q5_28246}, 2)), row7_28258);
}
(void)({ const Value t53361 = row7_28258; ({ const Value t53362[] = {Value(function(w3219, "", 2, {}, 2))}; invoke(t53361, NM(67), SITE(33646), t53362, uint32_t(1)); }); });
for (Walk t53363(row7_28258); t53363.next();) { Value q2_28360 = t53363.now();
(void)({ const Value t53364 = q2_28360; const Value t53365 = element(t53364, Value(1.0)); call(t53365, t53364, nullptr, uint32_t(0)); });
}
return undefined;
}
// lockPanels 94354
Value f3402(Value q2_29700) { Globals& G = *now_; 
Value l_29701 = Value(array());
{ Box* i_29702 = box(Value(0.0));
for (bool t56657 = false;; t56657 = true) { if (t56657) { i_29702 = box(i_29702->v); (i_29702->v = Value((num(i_29702->v) + 1.0)));
 } if (!({ Value t56658 = i_29702->v; less(t56658, get(q2_29700, NM(1610), SITE(35607)), 0); })) break;
{
Value x02_29703 = ({ Value t56659 = get(q2_29700, NM(1609), SITE(35608)); element(t56659, i_29702->v); }); Value x12_29704 = ({ Value t56660 = get(q2_29700, NM(1609), SITE(35609)); element(t56660, add(i_29702->v, Value(1.0))); }); double n3_29705 = Jround(({ double t56661 = (num(x12_29704) - num(x02_29703)); (t56661 / G.P12_3008); })); double W9_29706 = ((num(x12_29704) - num(x02_29703)) / n3_29705);
{ double j_29707 = 0.0;
for (; (j_29707 < n3_29705); (j_29707 = (j_29707 + 1.0))) {
{
Value k_29708 = ({ const Value t56663[] = {q2_29700, i_29702->v, Value(j_29707)}; call(G.panelAt_3023, undefined, t56663, uint32_t(3)); }); double raw_29709 = ({ double t56670 = Jmod(num(({ Value t56666 = ({ Value t56665 = ({ const Value t56664[] = {q2_29700}; call(G.sum2_3024, undefined, t56664, uint32_t(1)); }); add(t56665, Value((num(i_29702->v) * 5.0))); }); add(t56666, Value(j_29707)); })), 8.0); (t56670 + (!equal(k_29708, TX(2209)) ? 0.0 : (equal(({ Value t56668; t56668 = ({ const Value t56669 = get(q2_29700, NM(1608), SITE(35611)); if (t56669.none()) goto L56667; get(t56669, NM(56), SITE(35612)); }); L56667: t56668; }), TX(1834)) ? 8.0 : (less(get(q2_29700, NM(109), SITE(35610)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_29710 = num((equal(k_29708, TX(2210)) ? i_29702->v : Value(((equal(k_29708, TX(2209)) || equal(k_29708, TX(2229))) ? raw_29709 : (equal(k_29708, TX(2234)) ? Jmod(raw_29709, 2.0) : (equal(k_29708, TX(2233)) ? Jmod(raw_29709, 5.0) : 0.0))))));
(void)({ const Value t56671 = l_29701; ({ const Value t56672[] = {made(SHAPE(537), {i_29702->v, Value(j_29707), add(x02_29703, Value(((j_29707 + 0.5) * W9_29706))), Value(W9_29706), k_29708, glue({k_29708, TX(529), Value(sd_29710)}), Value(function(w3403, "paint", 1, {k_29708, Value(sd_29710), q2_29700, Value(reinterpret_cast<uint64_t>(i_29702), 0)}, 2))})}; invoke(t56671, NM(2), SITE(35613), t56672, uint32_t(1)); }); });
}
} }
}
} }
return l_29701;
}
// h4 97184
Value f3490(double q2_30352, Value sd_30320, Box* i_30333, Value n3_30301) { Globals& G = *now_; 
return ({ const Value t58086[] = {sd_30320, Value((3400.0 + q2_30352)), i_30333->v, n3_30301}; call(G.hash_228, undefined, t58086, uint32_t(4)); });
}
// office_ 98061
Value f3573(Value K_31002, Value P15_31003, Value a2_31004, Value w_31005, Value s2_31006, Value X_31007, Value fl_31008, Value Z6_31009) { Globals& G = *now_; if (missing(Z6_31009)) Z6_31009 = Value(G.FZ_3212); 
const Value t59509 = K_31002; needObject(t59509); Value L3_31010 = get(t59509, NM(186), SITE(37271)); Value f3_31011 = ({ const Value t59510[] = {K_31002}; call(G.near6_2426, undefined, t59510, uint32_t(1)); }); double h4_31013 = 3.5; double g_31014 = 5.0; double top3_31015 = (g_31014 + (num(fl_31008) * h4_31013)); bool glass3_31016 = less(f3574(1.0, s2_31006), Value(0.5), 0); Value ti_31017 = (glass3_31016 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t59511 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t59511, double(i32((num(f3574(2.0, s2_31006)) * 4.0)) | i32(0.0))); })); Value body3_31018 = (glass3_31016 ? ({ const Value t59512 = K_31002; ({ const Value t59513[] = {({ const Value t59514 = K_31002; ({ const Value t59515[] = {({ const Value t59516 = K_31002; ({ const Value t59517[] = {({ const Value t59518 = L3_31010; ({ const Value t59519[] = {ti_31017}; invoke(t59518, NM(282), SITE(37272), t59519, uint32_t(1)); }); }), get(L3_31010, NM(289), SITE(37273)), Value((0.4 * num(get(L3_31010, NM(278), SITE(37274)))))}; invoke(t59516, NM(249), SITE(37275), t59517, uint32_t(3)); }); }), get(L3_31010, NM(78), SITE(37276)), Value(0.14)}; invoke(t59514, NM(249), SITE(37277), t59515, uint32_t(3)); }); })}; invoke(t59512, NM(248), SITE(37278), t59513, uint32_t(1)); }); }) : ({ const Value t59520[] = {ti_31017}; call(f3_31011, undefined, t59520, uint32_t(1)); }));
(void)({ const Value t59521[] = {K_31002, P15_31003, X_31007, a2_31004, w_31005, Value(top3_31015), Z6_31009, Value(16.0), ({ const Value t59522[] = {({ const Value t59523 = ti_31017; ({ const Value t59524[] = {Value(function(w3575, "", 1, {}, 2))}; invoke(t59523, NM(16), SITE(37279), t59524, uint32_t(1)); }); })}; call(f3_31011, undefined, t59522, uint32_t(1)); })}; call(G.flank2_3220, undefined, t59521, uint32_t(9)); });
(void)({ const Value t59525 = P15_31003; ({ const Value t59526[] = {a2_31004, Value(0.0), w_31005, Value(top3_31015), body3_31018}; invoke(t59525, NM(107), SITE(37280), t59526, uint32_t(5)); }); });
if (glass3_31016) {
{
(void)({ const Value t59527[] = {K_31002, P15_31003, a2_31004, Value(g_31014), w_31005, Value((num(fl_31008) * h4_31013)), Value(Jround((num(w_31005) / 1.6))), fl_31008, s2_31006, made(SHAPE(559), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_3166, undefined, t59527, uint32_t(10)); });
}
} else {
if (less(f3574(3.0, s2_31006), Value(0.5), 0)) {
(void)({ const Value t59528[] = {K_31002, P15_31003, add(a2_31004, Value(0.6)), Value(g_31014), Value((num(w_31005) - 1.2)), Value((num(fl_31008) * h4_31013)), Value(Jround((num(w_31005) / 2.4))), fl_31008, s2_31006, made(SHAPE(557), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_3166, undefined, t59528, uint32_t(10)); });
} else {
(void)({ const Value t59529[] = {K_31002, P15_31003, add(a2_31004, Value(0.3)), Value(g_31014), Value((num(w_31005) - 0.6)), Value((num(fl_31008) * h4_31013)), Value(Jround((num(w_31005) / 1.8))), fl_31008, s2_31006, made(SHAPE(557), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_3166, undefined, t59529, uint32_t(10)); });
}
}
(void)({ const Value t59530 = P15_31003; ({ const Value t59531[] = {a2_31004, Value(0.0), w_31005, Value(g_31014), ({ const Value t59532[] = {(glass3_31016 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t59533 = ti_31017; ({ const Value t59534[] = {Value(function(w3576, "", 1, {}, 2))}; invoke(t59533, NM(16), SITE(37281), t59534, uint32_t(1)); }); }))}; call(f3_31011, undefined, t59532, uint32_t(1)); })}; invoke(t59530, NM(107), SITE(37282), t59531, uint32_t(5)); }); });
(void)({ const Value t59535 = P15_31003; ({ const Value t59536[] = {add(a2_31004, Value(1.0)), Value(0.2), Value((num(w_31005) - 2.0)), Value((g_31014 - 1.2)), ({ const Value t59537 = K_31002; ({ const Value t59538[] = {({ const Value t59539 = K_31002; ({ const Value t59540[] = {({ const Value t59541 = K_31002; ({ const Value t59542[] = {({ const Value t59543 = L3_31010; ({ const Value t59544[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t59543, NM(282), SITE(37283), t59544, uint32_t(1)); }); }), get(L3_31010, NM(289), SITE(37284)), Value(0.2)}; invoke(t59541, NM(249), SITE(37285), t59542, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t59545[] = {K_31002}; call(G.eve3_3159, undefined, t59545, uint32_t(1)); }))) + 0.08))}; invoke(t59539, NM(249), SITE(37286), t59540, uint32_t(3)); }); })}; invoke(t59537, NM(248), SITE(37287), t59538, uint32_t(1)); }); })}; invoke(t59535, NM(107), SITE(37288), t59536, uint32_t(5)); }); });
if (less(get(P15_31003, NM(250), SITE(37289)), Value(4.0), 1)) {
(void)({ const Value t59546 = P15_31003; ({ const Value t59547[] = {({ const Value t59548 = global(NM(169), SITE(37290)); ({ const Value t59549[] = {made(SHAPE(12), {Value(Jround((num(w_31005) / 3.0)))}), Value(function(w3577, "", 2, {a2_31004, w_31005, Value(g_31014)}, 2))}; invoke(t59548, NM(125), SITE(37291), t59549, uint32_t(2)); }); }), ({ const Value t59550[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_31011, undefined, t59550, uint32_t(1)); }), Value(1.0)}; invoke(t59546, NM(261), SITE(37292), t59547, uint32_t(3)); }); });
}
(void)({ Value t59552 = add(a2_31004, Value(1.0)); double t59553 = (num(w_31005) - 2.0); f271(K_31002, P15_31003, t59552, 0.2, t59553, (g_31014 - 1.2), s2_31006, ({ const Value t59551[] = {K_31002}; call(G.eve3_3159, undefined, t59551, uint32_t(1)); })); });
(void)({ const Value t59554 = P15_31003; ({ const Value t59555[] = {add(a2_31004, Value((num(w_31005) * 0.4))), Value(2.7), Value((num(w_31005) * 0.2)), Value(0.3), ({ const Value t59556[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_31011, undefined, t59556, uint32_t(1)); })}; invoke(t59554, NM(107), SITE(37293), t59555, uint32_t(5)); }); });
(void)({ const Value t59557 = P15_31003; ({ const Value t59558[] = {({ const Value t59559[] = {get(G.WORD_3156, NM(1666), SITE(37294)), s2_31006}; call(G.turnOf_3211, undefined, t59559, uint32_t(2)); }), add(a2_31004, Value((num(w_31005) / 2.0))), Value((g_31014 - 0.82)), Value(0.6), ({ const Value t59560 = K_31002; ({ const Value t59561[] = {({ const Value t59562 = K_31002; ({ const Value t59563[] = {({ const Value t59564 = L3_31010; ({ const Value t59565[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t59564, NM(282), SITE(37295), t59565, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t59566[] = {K_31002}; call(G.eve3_3159, undefined, t59566, uint32_t(1)); }))))}; invoke(t59562, NM(249), SITE(37296), t59563, uint32_t(3)); }); })}; invoke(t59560, NM(248), SITE(37297), t59561, uint32_t(1)); }); }), TX(11)}; invoke(t59557, NM(37), SITE(37298), t59558, uint32_t(6)); }); });
(void)({ const Value t59567 = P15_31003; ({ const Value t59568[] = {Value((num(a2_31004) - 0.1)), Value(top3_31015), add(w_31005, Value(0.2)), Value(0.8), ({ const Value t59569[] = {(glass3_31016 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t59570 = ti_31017; ({ const Value t59571[] = {Value(function(w3578, "", 1, {}, 2))}; invoke(t59570, NM(16), SITE(37299), t59571, uint32_t(1)); }); }))}; call(f3_31011, undefined, t59569, uint32_t(1)); })}; invoke(t59567, NM(107), SITE(37300), t59568, uint32_t(5)); }); });
if (less(f3574(6.0, s2_31006), Value(0.5), 0)) {
(void)({ const Value t59572 = P15_31003; ({ const Value t59573[] = {add(a2_31004, Value((num(w_31005) * 0.25))), Value((top3_31015 + 0.8)), Value((num(w_31005) * 0.5)), Value(2.6), ({ const Value t59574[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_31011, undefined, t59574, uint32_t(1)); })}; invoke(t59572, NM(107), SITE(37301), t59573, uint32_t(5)); }); });
}
return undefined;
}
Value w3573(const Call& c) { (void)c;  return Value(f3573(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 99648
Value w3713(const Call& c) { (void)c;   const Value a2_32052 = c.fn->held_()[0];  Value e_32055 = c[0]; 
return listed({listed({Value((num(a2_32052) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_32055)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_32052) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_32055)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// slopes 103683
double f3763(Value sc_32438, Value X_32439, Value z_32440, Value h4_32441, Value side7_32442) { Globals& G = *now_; 
Value w_32443 = get(sc_32438, NM(4), SITE(39123)); Value id_32444 = get(get(w_32443, NM(78), SITE(39124)), NM(49), SITE(39125));
if ((!equal(id_32444, TX(136)) && !equal(id_32444, TX(42)))) {
return 0.0;
}
Value p_32445 = ({ const Value t63366 = w_32443; ({ const Value t63367[] = {X_32439, Value(function(w3764, "", 1, {}, 2))}; invoke(t63366, NM(317), SITE(39126), t63367, uint32_t(2)); }); });
if (less(p_32445, Value(0.05), 0)) {
return 0.0;
}
Value n3_32446 = ({ const Value t63368[] = {z_32440}; call(G.rowOf2_3403, undefined, t63368, uint32_t(1)); }); Value sd_32447 = get(w_32443, NM(131), SITE(39127)); Value x_32448 = add(X_32439, Value((less(side7_32442, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_32444, TX(42))) {
return (less(z_32440, Value(260.0), 0) ? 0.0 : ({ Value t63376 = ({ const Value t63369[] = {Value((num(add(({ Value t63372 = ({ const Value t63370[] = {sd_32447, add(Value(1700.0), n3_32446), Value((num(x_32448) / (num(z_32440) * 0.34)))}; call(G.noise_229, undefined, t63370, uint32_t(3)); }); add(t63372, Value((0.5 * num(({ const Value t63371[] = {sd_32447, add(Value(1705.0), n3_32446), Value((num(x_32448) / (num(z_32440) * 0.1)))}; call(G.noise_229, undefined, t63371, uint32_t(3)); }))))); }), p_32445)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t63369, uint32_t(3)); }); (num(t63376) * num(({ const Value t63373[] = {Value((num(h4_32441) - num(({ const Value t63374 = w_32443; ({ const Value t63375[] = {X_32439}; invoke(t63374, NM(40), SITE(39128), t63375, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_227, undefined, t63373, uint32_t(3)); }))); }));
}
double g_32449 = ({ double t63379 = (num(({ const Value t63377[] = {sd_32447, add(Value(3580.0), n3_32446), Value((num(x_32448) / 90.0))}; call(G.noise_229, undefined, t63377, uint32_t(3)); })) * 0.7); (t63379 + (num(({ const Value t63378[] = {sd_32447, add(Value(3581.0), n3_32446), Value((num(x_32448) / 26.0))}; call(G.noise_229, undefined, t63378, uint32_t(3)); })) * 0.3)); });
return ({ double t63386 = ({ Value t63384 = ({ const Value t63380[] = {Value(((num(h4_32441) - num(({ const Value t63381 = w_32443; ({ const Value t63382[] = {X_32439}; invoke(t63381, NM(40), SITE(39129), t63382, uint32_t(1)); }); }))) + (7.0 * g_32449))), Value(3.5), Value(9.0)}; call(G.ease_227, undefined, t63380, uint32_t(3)); }); (num(t63384) * num(({ const Value t63383[] = {add(p_32445, Value((g_32449 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_227, undefined, t63383, uint32_t(3)); }))); }); (t63386 * num(({ const Value t63385[] = {z_32440, Value(88.0), Value(130.0)}; call(G.ease_227, undefined, t63385, uint32_t(3)); }))); });
}
// function 106178
Value w4052(const Call& c) { (void)c;     Value u_34531 = c[0]; 
return Value((1.0 - num(u_34531)));
}
// tone3 106399
Value w4068(const Call& c) { (void)c;     Value q2_34708 = c[0]; 
return q2_34708;
}
// crane2 108528
Value f4089(Value K_34871, Value X_34872, double d_34873) { Globals& G = *now_; 
Value c2_34874 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_34875 = ({ const Value t67234[] = {c2_34874, Value(0.84)}; call(G.dim8_3573, undefined, t67234, uint32_t(2)); });
for (Walk t67235(listed({Value(0.0), Value(16.0)})); t67235.next();) { Value e_34876 = t67235.now();
{
(void)({ const Value t67236 = K_34871; ({ const Value t67237[] = {add(X_34872, e_34876), add(add(X_34872, e_34876), Value(1.2)), Value(d_34873), Value((d_34873 + 1.2)), Value(0.0), Value(30.0), c2_34874}; invoke(t67236, NM(107), SITE(41569), t67237, uint32_t(7)); }); });
(void)({ const Value t67238 = K_34871; ({ const Value t67239[] = {add(X_34872, e_34876), add(add(X_34872, e_34876), Value(1.2)), Value((d_34873 + 16.0)), Value((d_34873 + 17.2)), Value(0.0), Value(30.0), c22_34875}; invoke(t67238, NM(107), SITE(41570), t67239, uint32_t(7)); }); });
(void)({ const Value t67240 = K_34871; ({ const Value t67241[] = {Value((num(add(X_34872, e_34876)) - 0.4)), add(add(X_34872, e_34876), Value(1.6)), Value((d_34873 - 0.6)), Value((d_34873 + 1.8)), Value(0.0), Value(1.1), get(G.C2_3574, NM(218), SITE(41571))}; invoke(t67240, NM(107), SITE(41572), t67241, uint32_t(7)); }); });
}
}
(void)({ const Value t67242 = K_34871; ({ const Value t67243[] = {X_34872, add(X_34872, Value(17.2)), Value(10.0), Value(11.4), Value(d_34873), c2_34874}; invoke(t67242, NM(356), SITE(41573), t67243, uint32_t(6)); }); });
(void)({ const Value t67244 = K_34871; ({ const Value t67245[] = {X_34872, add(X_34872, Value(17.2)), Value(28.6), Value(30.4), Value(d_34873), c2_34874}; invoke(t67244, NM(356), SITE(41574), t67245, uint32_t(6)); }); });
(void)({ const Value t67246 = K_34871; ({ const Value t67247[] = {add(X_34872, Value(1.2)), Value(11.4), Value((d_34873 + 0.1)), add(X_34872, Value(16.0)), Value(28.0), Value((d_34873 + 0.1)), Value(0.5), c22_34875}; invoke(t67246, NM(603), SITE(41575), t67247, uint32_t(8)); }); });
(void)({ const Value t67248 = K_34871; ({ const Value t67249[] = {add(X_34872, Value(6.6)), add(X_34872, Value(8.0)), Value((d_34873 - 6.0)), Value((d_34873 + 34.0)), Value(30.4), Value(32.0), c2_34874}; invoke(t67248, NM(107), SITE(41576), t67249, uint32_t(7)); }); });
(void)({ const Value t67250 = K_34871; ({ const Value t67251[] = {add(X_34872, Value(9.2)), add(X_34872, Value(10.6)), Value((d_34873 - 6.0)), Value((d_34873 + 34.0)), Value(30.4), Value(32.0), c2_34874}; invoke(t67250, NM(107), SITE(41577), t67251, uint32_t(7)); }); });
(void)({ const Value t67252 = K_34871; ({ const Value t67253[] = {add(X_34872, Value(7.0)), Value(32.0), Value(d_34873), add(X_34872, Value(8.4)), Value(42.0), Value((d_34873 + 8.0)), Value(0.5), c22_34875}; invoke(t67252, NM(603), SITE(41578), t67253, uint32_t(8)); }); });
(void)({ const Value t67254 = K_34871; ({ const Value t67255[] = {add(X_34872, Value(6.8)), add(X_34872, Value(10.4)), Value((d_34873 + 2.0)), Value((d_34873 + 6.0)), Value(27.0), Value(29.4), get(G.C2_3574, NM(347), SITE(41579))}; invoke(t67254, NM(107), SITE(41580), t67255, uint32_t(7)); }); });
(void)({ const Value t67256 = K_34871; ({ const Value t67257[] = {add(X_34872, Value(7.2)), add(X_34872, Value(10.0)), Value(27.6), Value(28.8), Value((d_34873 + 1.96)), get(G.C2_3574, NM(281), SITE(41581))}; invoke(t67256, NM(356), SITE(41582), t67257, uint32_t(6)); }); });
(void)({ const Value t67258 = K_34871; ({ const Value t67259[] = {add(X_34872, Value(8.0)), add(X_34872, Value(8.4)), Value(41.6), Value(42.0), Value((d_34873 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t67258, NM(356), SITE(41583), t67259, uint32_t(7)); }); });
{ double i_34877 = 0.0;
for (; (i_34877 < 3.0); (i_34877 = (i_34877 + 1.0))) {
(void)({ const Value t67261 = K_34871; ({ const Value t67262[] = {add(X_34872, Value(2.4)), Value((d_34873 + 3.0)), Value((i_34877 * 2.6)), ({ const Value t67263 = K_34871; ({ const Value t67264[] = {G.BOXES2_3576}; invoke(t67263, NM(946), SITE(41584), t67264, uint32_t(1)); }); })}; invoke(t67261, NM(1749), SITE(41585), t67262, uint32_t(4)); }); });
} }
return undefined;
}
// function 111787
Value w4291(const Call& c) { (void)c;     Value q2_36313 = c[0]; 
return get(q2_36313, NM(4), SITE(43325));
}
// box10 111923
Value f4323(Value l_36466) { 
return ({ const Value t69971 = l_36466; ({ const Value t69972[] = {Value(function(w4324, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t69971, NM(459), SITE(43457), t69972, uint32_t(2)); }); });
}
// round14 111936
double f4332(Value p_36484, Value q2_36485) { 
return (((!truthy(get(p_36484, NM(77), SITE(43526))) || !truthy(get(q2_36485, NM(77), SITE(43527)))) || (!equal(get(get(p_36484, NM(77), SITE(43528)), NM(56), SITE(43529)), TX(1905)) && !equal(get(get(q2_36485, NM(77), SITE(43530)), NM(56), SITE(43531)), TX(1905)))) ? 0.0 : (0.25 * ({ Value t70010 = get(get(p_36484, NM(77), SITE(43522)), NM(887), SITE(43523)); Jmin(num(t70010), num(get(get(q2_36485, NM(77), SITE(43524)), NM(887), SITE(43525)))); })));
}
// mould 112167
Value f4354(Value i_36637, Value what_36638, Value ground5_36639) { Globals& G = *now_; 
Value c2_36640 = get(i_36637, NM(1720), SITE(43653)); Value H6_36641 = (truthy(ground5_36639) ? ({ Obj* t70198 = object(2); copyInto(t70198, ({ const Value t70199[] = {what_36638}; call(G.hintOf_3729, undefined, t70199, uint32_t(1)); })); t70198->put(NM(381), ground5_36639); Value{t70198}; }) : ({ const Value t70200[] = {what_36638}; call(G.hintOf_3729, undefined, t70200, uint32_t(1)); }));
if (truthy(get(H6_36641, NM(667), SITE(43654)))) {
return null;
}
if (!truthy(get(i_36637, NM(398), SITE(43655)))) {
{
Value f3_36642 = ({ const Value t70204 = get(c2_36640, NM(398), SITE(43656)); truthy(t70204) ? t70204 : ({ const Value t70202 = ({ const Value t70201[] = {what_36638, ground5_36639}; call(G.read3_3728, undefined, t70201, uint32_t(2)); }); ({ const Value t70203[] = {c2_36640}; call(t70202, undefined, t70203, uint32_t(1)); }); }); });
if (!truthy(f3_36642)) {
return null;
}
(void)({ const Value t70206 = ({ const Value t70205 = get(i_36637, NM(438), SITE(43657)); !t70205.none() ? t70205 : Value(9.0); }); set(f3_36642, NM(438), t70206, SITE(43658)); t70206; });
(void)({ const Value t70207 = f3_36642; set(i_36637, NM(398), t70207, SITE(43659)); t70207; });
if (truthy(get(i_36637, NM(291), SITE(43660)))) {
for (Walk t70208(get(f3_36642, NM(198), SITE(43661))); t70208.next();) { Value s2_36643 = t70208.now();
(void)({ const Value t70209 = Value(array()); set(s2_36643, NM(269), t70209, SITE(43662)); t70209; });
}
}
if (truthy(get(c2_36640, NM(398), SITE(43663)))) {
(void)({ const Value t70210[] = {f3_36642, c2_36640}; call(G.recolour_3727, undefined, t70210, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t70211[] = {get(i_36637, NM(398), SITE(43664)), c2_36640}; call(G.recolour_3727, undefined, t70211, uint32_t(2)); });
if (({ Value t70212 = get(i_36637, NM(438), SITE(43665)); less(t70212, get(get(i_36637, NM(398), SITE(43666)), NM(438), SITE(43667)), 1); })) {
{
(void)({ Value t70216 = get(i_36637, NM(398), SITE(43670)); ({ const Value t70215 = ({ Value t70213 = get(c2_36640, NM(1194), SITE(43668)); Value t70214 = get(i_36637, NM(398), SITE(43669)); f4341(t70213, c2_36640, t70214, G.sheet4_3725, H6_36641); }); set(t70216, NM(1434), t70215, SITE(43671)); t70215; }); });
(void)({ Value t70218 = get(i_36637, NM(398), SITE(43673)); ({ const Value t70217 = get(i_36637, NM(438), SITE(43672)); set(t70218, NM(438), t70217, SITE(43674)); t70217; }); });
}
}
}
}
return get(i_36637, NM(398), SITE(43675));
}
// function 114012
Value w4521(const Call& c) { Globals& G = *now_; (void)c;     Value v_37710 = c[0]; 
return ({ const Value t72230[] = {v_37710, Value(0.12), Value(1.0)}; call(G.clamp4_224, undefined, t72230, uint32_t(3)); });
}
// ok2 114248
Value f4557(double X_37932, Value q2_37923, Value out10_37922) { Globals& G = *now_; 
return ({ const bool t72546 = (less(Value(X_37932), get(q2_37923, NM(120), SITE(45256)), 1) && less(Value(X_37932), get(q2_37923, NM(121), SITE(45257)), 0)); !t72546 ? Value(t72546) : ({ const Value t72545[] = {get(out10_37922, NM(74), SITE(45258)), Value(X_37932), Value(14.0)}; call(G.clear_341, undefined, t72545, uint32_t(3)); }); });
}
// uS 117859
Value f4710(Value x_38807, Value y_38808, double kS_38605, double S37_38597, double sideY_38606, double TT_38599) { 
return listed({Value((((3.0 * kS_38605) + (num(x_38807) * kS_38605)) / S37_38597)), Value((((sideY_38606 - 3.0) - (num(y_38808) * kS_38605)) / TT_38599))});
}
// function 118001
Value w4749(const Call& c) { (void)c;     Value q2_39004 = c[0]; 
return element(get(q2_39004, NM(236), SITE(46359)), 2.0);
}
// function 118034
Value w4758(const Call& c) { (void)c;   const Value back0_38846 = c.fn->held_()[0]; const Value len2_38603 = c.fn->held_()[1];  Value u_39033 = c[0]; 
return add(back0_38846, Value((num(u_39033) * (num(len2_38603) - num(back0_38846)))));
}
// function 138686
Value w4973(const Call& c) { (void)c;   const Value T5_40334 = c.fn->held_()[0];  Value n3_40355 = c[0]; Value i_40356 = c[1]; 
return add(n3_40355, Value(((num(element(get(T5_40334, NM(272), SITE(47563)), i_40356)) - num(n3_40355)) * 0.38)));
}
// function 142186
Value w4997(const Call& c) { (void)c;   const Value k_40522 = c.fn->held_()[0];  Value n3_40523 = c[0]; 
return Value((num(n3_40523) * num(k_40522)));
}
// function 145853
Value w5022(const Call& c) { (void)c;   const Value x_40775 = c.fn->held_()[0]; const Value P15_40790 = c.fn->held_()[1];  Value p_40807 = c[0]; Value n4_40808 = c[1]; 
return ({ const Value t77729 = x_40775; const Value t77730 = element(t77729, (truthy(n4_40808) ? TX(106) : TX(107))); ({ Arr* t77731 = array(1); spread(t77731, ({ Arr* t77732 = array(1); spread(t77732, p_40807); const Value t77732r = call(P15_40790, undefined, t77732->a, uint32_t(t77732->n)); keep(t77732); t77732r; })); const Value t77731r = call(t77730, t77729, t77731->a, uint32_t(t77731->n)); keep(t77731); t77731r; }); });
}
// order3 150985
Value f5083(Value songs_41121, Value rnd5_41123) { Globals& G = *now_; 
Value left_41129 = ({ const Value t78371[] = {songs_41121, rnd5_41123}; call(G.mix15_4769, undefined, t78371, uint32_t(2)); }); Value out10_41130 = Value(array());
while (truthy(lengthOf(left_41129, SITE(48549)))) {
{
Value n3_41131 = Value(object()); Value was_41132 = ({ const Value t78372 = out10_41130; ({ const Value t78373[] = {Value((-1.0))}; invoke(t78372, NM(53), SITE(48550), t78373, uint32_t(1)); }); });
for (Walk t78374(left_41129); t78374.next();) { Value q3_41136 = t78374.now();
(void)({ Value t78377 = get(q3_41136, NM(22), SITE(48552)); ({ const Value t78376 = add(({ const Value t78375 = element(n3_41131, get(q3_41136, NM(22), SITE(48551))); truthy(t78375) ? t78375 : Value(0.0); }), Value(1.0)); put(n3_41131, t78377, t78376); t78376; }); });
}
Value must_41133 = ({ const Value t78378 = left_41129; ({ const Value t78379[] = {Value(function(w5084, "", 1, {n3_41131, left_41129}, 2))}; invoke(t78378, NM(52), SITE(48553), t78379, uint32_t(1)); }); }); Value free4_41134 = ({ const Value t78380 = (truthy(lengthOf(must_41133, SITE(48554))) ? must_41133 : left_41129); ({ const Value t78381[] = {Value(function(w5085, "", 1, {was_41132}, 2))}; invoke(t78380, NM(52), SITE(48555), t78381, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_41134, SITE(48556)))) {
return null;
}
Value q2_41135 = ({ const Value t78384 = ({ const Value t78382 = free4_41134; ({ const Value t78383[] = {Value(function(w5086, "", 1, {was_41132}, 2))}; invoke(t78382, NM(370), SITE(48557), t78383, uint32_t(1)); }); }); !t78384.none() ? t78384 : element(free4_41134, 0.0); });
(void)({ const Value t78385 = out10_41130; ({ const Value t78386[] = {element(({ const Value t78387 = left_41129; ({ const Value t78388[] = {({ const Value t78389 = left_41129; ({ const Value t78390[] = {q2_41135}; invoke(t78389, NM(372), SITE(48558), t78390, uint32_t(1)); }); }), Value(1.0)}; invoke(t78387, NM(333), SITE(48559), t78388, uint32_t(2)); }); }), 0.0)}; invoke(t78385, NM(2), SITE(48560), t78386, uint32_t(1)); }); });
}
}
return ((({ Value t78393 = get(element(out10_41130, 0.0), NM(22), SITE(48561)); equal(t78393, get(({ const Value t78391 = out10_41130; ({ const Value t78392[] = {Value((-1.0))}; invoke(t78391, NM(53), SITE(48562), t78392, uint32_t(1)); }); }), NM(22), SITE(48563))); }) && less(lengthOf(out10_41130, SITE(48564)), Value(1.0), 1)) ? null : out10_41130);
}
// function 157168
Value w5225(const Call& c) { (void)c;     Value t2_41653 = c[0]; 
return made(SHAPE(749), {get(t2_41653, NM(64), SITE(49711)), get(t2_41653, NM(37), SITE(49712)), Value(array())});
}
// joining 158138
Value f5232(Value w_41692, Box* SPARE_41674, Box* TELL_41673, Box* FIXED_41675) { Globals& G = *now_; 
{ double k_41693 = 0.0;
for (; ({ double t79585 = k_41693; less(Value(t79585), lengthOf(SPARE_41674->v, SITE(49757)), 2); }); (k_41693 = (k_41693 + 1.0))) {
{
Value gone2_41694 = ({ const Value t79588 = ({ const Value t79586 = SPARE_41674->v; ({ const Value t79587[] = {Value(0.0), Value(k_41693)}; invoke(t79586, NM(226), SITE(49758), t79587, uint32_t(2)); }); }); ({ const Value t79589[] = {Value(function(w5233, "", 1, {}, 2))}; invoke(t79588, NM(490), SITE(49759), t79589, uint32_t(1)); }); }); Value plan9_41695 = Value(object());
Value at15_41696 = w_41692; double room8_41697 = 2.0; bool ok2_41698 = true;
for (Walk t79590(G.ORDER2_4922); t79590.next();) { Value id_41700 = t79590.now();
{
Value c2_41701 = element(G.SCENES_4921, id_41700);
if (truthy(({ const bool t79593 = less(get(c2_41701, NM(140), SITE(49760)), Value(17.0), 1); t79593 ? Value(t79593) : ({ const Value t79591 = gone2_41694; ({ const Value t79592[] = {id_41700}; invoke(t79591, NM(292), SITE(49761), t79592, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_41700, TX(3022))) {
{
(void)({ const Value t79594 = get(plan9_41695, NM(1608), SITE(49762)); set(plan9_41695, NM(2056), t79594, SITE(49763)); t79594; });
continue;
}
}
if (truthy(({ const Value t79597 = ({ const Value t79595 = TELL_41673->v; ({ const Value t79596[] = {id_41700}; invoke(t79595, NM(292), SITE(49764), t79596, uint32_t(1)); }); }); !truthy(t79597) ? t79597 : Value(!equal(id_41700, element(TELL_41673->v, 0.0))); }))) {
{
(void)({ const Value t79598 = element(plan9_41695, element(TELL_41673->v, 0.0)); put(plan9_41695, id_41700, t79598); t79598; });
continue;
}
}
if (!truthy(room8_41697)) {
{
(at15_41696 = Value((num(at15_41696) + 1.0)));
(void)(room8_41697 = 2.0);
}
}
if (({ Value t79599 = get(c2_41701, NM(140), SITE(49765)); less(t79599, at15_41696, 1); })) {
{
(void)(at15_41696 = get(c2_41701, NM(140), SITE(49766)));
(void)(room8_41697 = 2.0);
}
}
(room8_41697 = (room8_41697 - 1.0));
(void)({ const Value t79600 = at15_41696; put(plan9_41695, id_41700, t79600); t79600; });
if (truthy(({ const bool t79603 = less(at15_41696, Value(17.0), 1); t79603 ? Value(t79603) : ({ const Value t79602 = element(FIXED_41675->v, id_41700); !truthy(t79602) ? t79602 : Value(({ Value t79601 = at15_41696; !equal(t79601, element(FIXED_41675->v, id_41700)); })); }); }))) {
(void)(ok2_41698 = false);
}
}
}
if ((ok2_41698 && !({ Value t79604 = get(plan9_41695, NM(2057), SITE(49767)); less(t79604, Value((num(get(plan9_41695, NM(2058), SITE(49768))) - 3.0)), 1); }))) {
return made(SHAPE(778), {plan9_41695, gone2_41694});
}
}
} }
return null;
}
// rnd4 158334
double f5269(Value s2_41809) { 
(void)({ const double t79842 = double(i32(num(add(get(s2_41809, NM(152), SITE(50019)), Value(1831565813.0)))) | i32(0.0)); set(s2_41809, NM(152), Value(t79842), SITE(50020)); t79842; });
double t_41810 = ({ double t79844 = ({ Value t79843 = get(s2_41809, NM(152), SITE(50021)); double(i32(num(t79843)) ^ i32(double(u32(num(get(s2_41809, NM(152), SITE(50022)))) >> (u32(15.0) & 31)))); }); Jimul(t79844, double(i32(1.0) | i32(num(get(s2_41809, NM(152), SITE(50023)))))); });
(void)(t_41810 = ({ double t79848 = ({ double t79847 = t_41810; (t79847 + ({ double t79846 = ({ double t79845 = t_41810; double(i32(t79845) ^ i32(double(u32(t_41810) >> (u32(7.0) & 31)))); }); Jimul(t79846, double(i32(61.0) | i32(t_41810))); })); }); double(i32(t79848) ^ i32(t_41810)); }));
return (double(u32(({ double t79849 = t_41810; double(i32(t79849) ^ i32(double(u32(t_41810) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// function 158420
Value w5273(const Call& c) { (void)c;     Value d_41815 = c[0]; 
return get(d_41815, NM(1923), SITE(50087));
}
// function 161222
Value w5471(const Call& c) { Globals& G = *now_; (void)c;     Value h4_42557 = c[0]; 
return Value(!truthy(({ const Value t82785 = G.GONE_4643; ({ const Value t82786[] = {get(h4_42557, NM(135), SITE(52857))}; invoke(t82785, NM(57), SITE(52858), t82786, uint32_t(1)); }); })));
}
// function 161295
Value w5505(const Call& c) { (void)c;   const Value s2_42566 = c.fn->held_()[0];  Value g_42621 = c[0]; 
return ({ Obj* t83034 = object(2); copyInto(t83034, g_42621); t83034->put(NM(2016), ({ const Value t83035 = get(g_42621, NM(2016), SITE(53077)); ({ const Value t83036[] = {Value(function(w5506, "", 1, {s2_42566}, 2))}; invoke(t83035, NM(16), SITE(53078), t83036, uint32_t(1)); }); })); Value{t83034}; });
}
// view9 161337
Value w5514(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42641 = c[0]; Value t83091 = c[1]; if (t83091.undef()) t83091 = TX(2937); Value screen5_42642 = t83091; Value arg_42643 = c[2]; 
Value v_42644 = (truthy(get(s2_42641, NM(2057), SITE(53150))) ? ({ const Value t83092 = G.V3_5206; ({ const Value t83093[] = {s2_42641}; invoke(t83092, NM(2057), SITE(53141), t83093, uint32_t(1)); }); }) : (truthy(get(s2_42641, NM(499), SITE(53149))) ? ({ const Value t83094 = G.V3_5206; ({ const Value t83095[] = {s2_42641}; invoke(t83094, NM(1370), SITE(53142), t83095, uint32_t(1)); }); }) : (truthy(get(s2_42641, NM(2098), SITE(53148))) ? (equal(get(get(s2_42641, NM(2098), SITE(53145)), NM(1807), SITE(53146)), TX(553)) ? ({ const Value t83096 = G.V3_5206; ({ const Value t83097[] = {s2_42641}; invoke(t83096, NM(48), SITE(53143), t83097, uint32_t(1)); }); }) : ({ const Value t83098 = G.V3_5206; ({ const Value t83099[] = {s2_42641}; invoke(t83098, NM(2227), SITE(53144), t83099, uint32_t(1)); }); })) : ({ const Value t83101 = ({ const Value t83100 = element(G.V3_5206, screen5_42642); truthy(t83100) ? t83100 : get(G.V3_5206, NM(1965), SITE(53147)); }); ({ const Value t83102[] = {s2_42641, arg_42643}; call(t83101, undefined, t83102, uint32_t(2)); }); }))));
(void)({ const Value t83104 = v_42644; Value t83103 = get(t83104, NM(1897), SITE(53151)); if (!truthy(t83103)) { t83103 = ({ const Value t83105[] = {s2_42641}; call(G.base9_5202, undefined, t83105, uint32_t(1)); }); set(t83104, NM(1897), t83103, SITE(53152)); } t83103; });
(void)({ const Value t83107 = v_42644; Value t83106 = get(t83107, NM(2019), SITE(53153)); if (!truthy(t83106)) { t83106 = Value(array()); set(t83107, NM(2019), t83106, SITE(53154)); } t83106; });
for (Walk t83108(get(v_42644, NM(2019), SITE(53155))); t83108.next();) { Value g_42645 = t83108.now();
(void)({ const Value t83111 = ({ const Value t83109 = get(g_42645, NM(2016), SITE(53156)); ({ const Value t83110[] = {Value(function(w5515, "", 1, {s2_42641}, 2))}; invoke(t83109, NM(16), SITE(53157), t83110, uint32_t(1)); }); }); set(g_42645, NM(2016), t83111, SITE(53158)); t83111; });
}
return v_42644;
}
// function 162453
Value w5596(const Call& c) { Globals& G = *now_; (void)c;     Value p3_42939 = c[0]; 
return ({ const Value t83807[] = {p3_42939, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1679), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3898), TX(2)})})}; call(G.tins_1731, undefined, t83807, uint32_t(2)); });
}
// function 163634
Value w5669(const Call& c) { (void)c;   const Value f3_43259 = c.fn->held_()[0]; const double rot_43260 = num(c.fn->held_()[1]); const double sc_43261 = num(c.fn->held_()[2]);  Value p2_43262 = c[0]; 
return ({ const Value t84446 = p2_43262; ({ const Value t84447[] = {Value(0.0), Value(0.0), f3_43259, Value(rot_43260), Value(sc_43261)}; invoke(t84446, NM(447), SITE(53988), t84447, uint32_t(5)); }); });
}
// function 164602
Value w5760(const Call& c) { (void)c;   const Value dim15_43503 = c.fn->held_()[0];  Value p2_43574 = c[0]; 
(void)({ const Value t85280 = p2_43574; ({ const Value t85281[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t85280, NM(330), SITE(54436), t85281, uint32_t(3)); }); });
(void)({ const Value t85282 = p2_43574; ({ const Value t85283[] = {TX(4164), ({ const Value t85284 = p2_43574; ({ const Value t85285[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t85286[] = {TX(4165)}; call(dim15_43503, undefined, t85286, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t85287[] = {TX(4166)}; call(dim15_43503, undefined, t85287, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t85288[] = {TX(4024)}; call(dim15_43503, undefined, t85288, uint32_t(1)); })})}; invoke(t85284, NM(251), SITE(54437), t85285, uint32_t(7)); }); })}; invoke(t85282, NM(232), SITE(54438), t85283, uint32_t(2)); }); });
(void)({ const Value t85289 = p2_43574; ({ const Value t85290[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t85291[] = {TX(1748)}; call(dim15_43503, undefined, t85291, uint32_t(1)); })}; invoke(t85289, NM(152), SITE(54439), t85290, uint32_t(5)); }); });
return undefined;
}
// function 165377
Value w5811(const Call& c) { (void)c;     Value p2_43728 = c[0]; 
(void)({ const Value t85917 = p2_43728; ({ const Value t85918[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4299)}; invoke(t85917, NM(152), SITE(54748), t85918, uint32_t(5)); }); });
(void)({ const Value t85919 = p2_43728; ({ const Value t85920[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4304), Value(0.0)}; invoke(t85919, NM(152), SITE(54749), t85920, uint32_t(6)); }); });
(void)({ const Value t85921 = p2_43728; ({ const Value t85922[] = {TX(4309), Value(0.26), Value(0.23), Value(0.06), TX(4018)}; invoke(t85921, NM(147), SITE(54750), t85922, uint32_t(5)); }); });
(void)({ const Value t85923 = p2_43728; ({ const Value t85924[] = {TX(4310), Value(0.26), Value(0.16), Value(0.04), TX(4286)}; invoke(t85923, NM(147), SITE(54751), t85924, uint32_t(5)); }); });
(void)({ const Value t85925 = p2_43728; ({ const Value t85926[] = {TX(4311), Value(0.21), Value(0.045), Value(0.034), TX(4286)}; invoke(t85925, NM(147), SITE(54752), t85926, uint32_t(5)); }); });
(void)({ const Value t85927 = p2_43728; ({ const Value t85928[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4312), TX(4286), Value(0.0), Value(0.004)}; invoke(t85927, NM(152), SITE(54753), t85928, uint32_t(8)); }); });
(void)({ const Value t85929 = p2_43728; ({ const Value t85930[] = {Value(0.08), Value(0.19), Value(0.025), TX(4313), Value(0.0)}; invoke(t85929, NM(137), SITE(54754), t85930, uint32_t(5)); }); });
(void)({ const Value t85931 = p2_43728; ({ const Value t85932[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4314), Value(0.0)}; invoke(t85931, NM(152), SITE(54755), t85932, uint32_t(6)); }); });
return undefined;
}
// leaves3 166791
Value f5954(Value c2_44123, Value d_44124) { 
const Value t86868 = c2_44123; needObject(t86868); Value P15_44125 = get(t86868, NM(663), SITE(55291)); Value G17_44126 = get(t86868, NM(441), SITE(55292)); Value X_44127 = add(get(G17_44126, NM(561), SITE(55293)), Value(0.42)); double t0_44128 = 5.0; double t1_44129 = 5.55; double len2_44130 = 15.0; double x02_44131 = (num(get(G17_44126, NM(563), SITE(55294))) - 0.3); double mid5_44132 = (num(add(add(Value((num(get(G17_44126, NM(563), SITE(55295))) - 1.2)), X_44127), Value(1.1))) / 2.0);
return made(SHAPE(936), {Value(len2_44130), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len2_44130 - 0.1)), Value(function(w5955, "view", 1, {Value(mid5_44132), G17_44126}, 2)), listed({listed({Value(1.4), TX(2821), TX(4442)}), listed({Value(9.4), TX(2821), TX(4443)})}), listed({listed({Value(0.8), TX(4444), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4444), Value(0.0), Value(0.3)}), listed({Value((t0_44128 - 0.5)), TX(4445), Value(4.0), Value(0.4), Value((t0_44128 - 0.2))}), listed({Value(t0_44128), TX(1460), Value(5.0), Value(0.3)}), listed({Value(t1_44129), TX(4446), Value(4.0), Value(0.7)}), listed({Value((t1_44129 + 0.02)), TX(3980), Value(2.0), Value(0.7)})}), Value(function(w5956, "at", 1, {Value(t0_44128), Value(t1_44129), X_44127, d_44124, G17_44126, Value(x02_44131)}, 0))});
}
Value w5954(const Call& c) { (void)c;  return Value(f5954(c[0], c[1])); }
// drop2 167411
Value f6104(Value c2_44675, Value what_44676) { Globals& G = *now_; 
const Value t87883 = c2_44675; needObject(t87883); Value G17_44677 = get(t87883, NM(441), SITE(55947)); bool lift6_44678 = equal(get(c2_44675, NM(936), SITE(55948)), TX(2931)); double up6_44679 = (lift6_44678 ? 1.62 : 0.0); double F6_44680 = (lift6_44678 ? 0.0 : (-G.DEEP5_5231)); bool engine3_44681 = equal(what_44676, TX(1165)); Value X_44682 = (engine3_44681 ? get(G17_44677, NM(1980), SITE(55949)) : ({ const Value t87884[] = {get(G17_44677, NM(107), SITE(55950)), Value((num(get(G17_44677, NM(154), SITE(55951))) - 1.3)), add(get(G17_44677, NM(154), SITE(55952)), Value(1.3))}; call(G.clamp42_5480, undefined, t87884, uint32_t(3)); })); double y02_44683 = (up6_44679 + (engine3_44681 ? 0.22 : (num(get(G17_44677, NM(557), SITE(55953))) - 0.03))); double y12_44684 = (F6_44680 + (engine3_44681 ? 0.98 : 1.0)); Value mx_44685 = add(X_44682, Value((({ Value t87885 = (engine3_44681 ? X_44682 : get(G17_44677, NM(107), SITE(55954))); less(t87885, get(G17_44677, NM(154), SITE(55955)), 1); }) ? (-0.62) : 0.62))); double dir_44686 = Jsign((num(X_44682) - num(mx_44685))); double k_44687 = (engine3_44681 ? 0.5 : 1.0);
return made(SHAPE(889), {what_44676, listed({X_44682, Value((lift6_44678 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_44676, TX(2774)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_44675, NM(936), SITE(55956)), (equal(what_44676, TX(2774)) ? TX(2774) : (equal(what_44676, TX(1165)) ? (equal(get(c2_44675, NM(936), SITE(55957)), TX(2929)) ? TX(4551) : TX(1165)) : TX(2773)))})}), ({ Arr* t87886 = array(3); t87886->push(listed({Value(0.02), TX(3975)})); t87886->push(listed({Value(0.86), TX(3976), Value(0.0), Value(0.5), Value(1.85)})); spread(t87886, (engine3_44681 ? Value(array()) : listed({listed({Value(3.36), TX(227)}), listed({Value(3.8), TX(227)}), listed({Value(4.22), TX(3975)})}))); Value{t87886}; }), Value(function(w6105, "at", 1, {Value(engine3_44681), Value(y02_44683), Value(y12_44684), what_44676, c2_44675, mx_44685, Value(dir_44686), Value(F6_44680), X_44682, Value(up6_44679), Value(lift6_44678), G17_44677}, 0))});
}
// function 168636
Value w6178(const Call& c) { (void)c;   const Value st4_44980 = c.fn->held_()[0]; const Value q2_44982 = c.fn->held_()[1]; const Value id_44981 = c.fn->held_()[2];   
return ({ const bool t88393 = equal(get(st4_44980, NM(2102), SITE(56240)), q2_44982); !t88393 ? Value(t88393) : f6177(0.0, id_44981, st4_44980, q2_44982); });
}
// edge5 169867
Value f6182(double k_45010, double N8_45008, Box* n3_45004, Value at15_44999, Value mid5_45005, double half5_45006, Value R4_44995, double deep4_45007) { 
Value l_45011 = Value(array());
{ double m3_45012 = 0.0;
for (; (m3_45012 <= N8_45008); (m3_45012 = (m3_45012 + 1.0))) {
{
double u_45013 = (((m3_45012 / N8_45008) * 2.0) - 1.0); double w_45014 = (std::sqrt((1.0 - (u_45013 * u_45013))) * (0.7 + ({ double t88436 = (0.3 * std::sin(({ double t88434 = (m3_45012 * 1.15); (t88434 + (num(n3_45004->v) * 1.7)); }))); (t88436 * std::cos(num(({ double t88435 = (m3_45012 * 0.6); add(Value(t88435), n3_45004->v); })))); })));
(void)({ const Value t88437 = l_45011; ({ const Value t88438[] = {({ const Value t88439[] = {add(mid5_45005, Value(((u_45013 * half5_45006) * ((k_45010 > 0.9) ? 1.0 : 0.8)))), add(add(R4_44995, Value(0.002)), Value(((deep4_45007 * k_45010) * w_45014)))}; call(at15_44999, undefined, t88439, uint32_t(2)); })}; invoke(t88437, NM(2), SITE(56267), t88438, uint32_t(1)); }); });
}
} }
{ double m3_45015 = N8_45008;
for (; (m3_45015 >= 0.0); (void)(m3_45015 = (m3_45015 - 2.0))) {
(void)({ const Value t88441 = l_45011; ({ const Value t88442[] = {({ const Value t88443[] = {add(mid5_45005, Value((((((m3_45015 / N8_45008) * 2.0) - 1.0) * half5_45006) * ((k_45010 > 0.9) ? 1.0 : 0.8)))), Value((num(R4_44995) - 0.004))}; call(at15_44999, undefined, t88443, uint32_t(2)); })}; invoke(t88441, NM(2), SITE(56268), t88442, uint32_t(1)); }); });
} }
return l_45011;
}
// function 169911
Value w6187(const Call& c) { (void)c;     Value q2_45031 = c[0]; 
return element(q2_45031, 1.0);
}
// planOf 172304
Value f6279(Value from3_45385, Value moves_45386) { Globals& G = *now_; 
Value P15_45387 = made(SHAPE(1074), {Value(array()), listed({listed({Value((-1.0)), from3_45385})}), listed({listed({Value((-1.0)), from3_45385})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_45385, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T5_45388 = Value(0.35); Value v_45389 = from3_45385;
for (Walk t89114(moves_45386); t89114.next();) { const Value t89115 = listOf(t89114.now()); Value what_45391 = element(t89115, 0.0); Value d_45392 = element(t89115, 1.0);
{
Value a2_45393 = ({ const Value t89116[] = {v_45389}; call(G.heapOf_5721, undefined, t89116, uint32_t(1)); }); Value b_45394 = ({ const Value t89117[] = {add(v_45389, d_45392)}; call(G.heapOf_5721, undefined, t89117, uint32_t(1)); }); Value H6_45395 = get(P15_45387, NM(579), SITE(56846)); bool big3_45396 = (std::fabs(num(d_45392)) >= G.PACK_5708); double cross5_45397 = ({ Value t89118 = get(b_45394, NM(2340), SITE(56847)); (num(t89118) - num(get(a2_45393, NM(2340), SITE(56848)))); }); double notes_45398 = Jmin(5.0, std::ceil((std::fabs(num(d_45392)) / 400.0))); Value some2_45399 = ((std::fabs(num(d_45392)) < 100.0) ? TX(4663) : Value(notes_45398)); Value half5_45400 = ((std::fabs(cross5_45397) > 4.0) ? TX(2062) : TX(76)); Value stack3_45401 = (equal(half5_45400, TX(2062)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross5_45397 > 0.0) ? b_45394 : a2_45393), NM(2340), SITE(56849))), 10.0)))))})); Value t0_45402 = T5_45388;
Box* t_45403 = box(T5_45388);
if ((less(v_45389, Value(0.0), 2) && less(add(v_45389, d_45392), Value(0.0), 1))) {
{
(void)({ const Value t89119 = get(P15_45387, NM(547), SITE(56850)); ({ const Value t89120[] = {listed({t_45403->v, Value(0.0)})}; invoke(t89119, NM(2), SITE(56851), t89120, uint32_t(1)); }); });
(void)({ const Value t89121 = get(P15_45387, NM(2179), SITE(56852)); ({ const Value t89122[] = {listed({add(t_45403->v, Value(0.3)), TX(4444), Value((-6.0)), Value(0.8)})}; invoke(t89121, NM(2), SITE(56853), t89122, uint32_t(1)); }); });
(void)(t_45403->v = add(t_45403->v, Value(0.25)));
}
}
Value go4_45404 = Value(function(w6280, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_45403), 0), H6_45395}, 2));
(void)({ const Value t89123 = H6_45395; ({ const Value t89124[] = {({ Arr* t89125 = array(3); t89125->push(t_45403->v); spread(t89125, G.OFF3_5714); t89125->push((less(d_45392, Value(0.0), 1) ? (((cross5_45397 > 0.0) && big3_45396) ? half5_45400 : some2_45399) : Value(0.0))); Value{t89125}; })}; invoke(t89123, NM(2), SITE(56854), t89124, uint32_t(1)); }); });
if ((less(d_45392, Value(0.0), 1) && big3_45396)) {
{
if ((cross5_45397 > 0.0)) {
{
(void)({ Arr* t89126 = array(3); spread(t89126, stack3_45401); t89126->push(Value(0.0)); t89126->push(Value(0.5)); const Value t89126r = call(go4_45404, undefined, t89126->a, uint32_t(t89126->n)); keep(t89126); t89126r; });
(void)f6281(Value(({ Value t89127 = get(b_45394, NM(2340), SITE(56855)); (num(t89127) * G.PACK_5708); })), TX(716), P15_45387, t_45403);
}
}
(void)({ const Value t89128[] = {Value(G.TIN5_5712), Value(0.25), Value(0.0), Value(0.3)}; call(go4_45404, undefined, t89128, uint32_t(4)); });
(void)f6281(add(v_45389, d_45392), TX(736), P15_45387, t_45403);
}
} else {
if (less(d_45392, Value(0.0), 1)) {
{
(void)({ const Value t89129[] = {Value(G.TIN5_5712), Value(0.27), some2_45399}; call(go4_45404, undefined, t89129, uint32_t(3)); });
(void)({ const Value t89130[] = {Value(G.TIN5_5712), Value(0.215), Value(0.0), Value(0.14)}; call(go4_45404, undefined, t89130, uint32_t(4)); });
(void)({ Value t89132 = ((cross5_45397 > 0.0) ? Value((({ Value t89131 = get(b_45394, NM(2340), SITE(56856)); (num(t89131) * G.PACK_5708); }) - 1.0)) : add(v_45389, d_45392)); f6281(t89132, (equal(some2_45399, TX(4663)) ? TX(1007) : TX(736)), P15_45387, t_45403); });
if ((cross5_45397 > 0.0)) {
{
(void)({ const Value t89133[] = {Value(G.TIN5_5712), Value(0.2), TX(76), Value(0.16)}; call(go4_45404, undefined, t89133, uint32_t(4)); });
(void)f6281(({ double t89135 = ({ Value t89134 = get(a2_45393, NM(2340), SITE(56857)); (num(t89134) * G.PACK_5708); }); add(Value(t89135), get(b_45394, NM(1434), SITE(56858))); }), TX(736), P15_45387, t_45403);
(void)({ Arr* t89136 = array(3); spread(t89136, stack3_45401); t89136->push(Value(0.0)); t89136->push(Value(0.34)); const Value t89136r = call(go4_45404, undefined, t89136->a, uint32_t(t89136->n)); keep(t89136); t89136r; });
(void)f6281(add(v_45389, d_45392), TX(716), P15_45387, t_45403);
}
}
}
} else {
if (truthy(({ const bool t89137 = (cross5_45397 < 0.0); !t89137 ? Value(t89137) : get(a2_45393, NM(2340), SITE(56859)); }))) {
{
(void)({ Arr* t89138 = array(3); spread(t89138, stack3_45401); t89138->push((big3_45396 ? half5_45400 : TX(76))); t89138->push(Value(0.5)); const Value t89138r = call(go4_45404, undefined, t89138->a, uint32_t(t89138->n)); keep(t89138); t89138r; });
(void)f6281(({ Value t89140 = get(a2_45393, NM(1434), SITE(56860)); add(t89140, Value(({ Value t89139 = get(b_45394, NM(2340), SITE(56861)); (num(t89139) * G.PACK_5708); }))); }), TX(716), P15_45387, t_45403);
(void)({ const Value t89141[] = {Value(G.TIN5_5712), Value(0.24), (big3_45396 ? half5_45400 : Value(notes_45398)), Value(0.34)}; call(go4_45404, undefined, t89141, uint32_t(4)); });
(void)f6281(add(v_45389, d_45392), TX(736), P15_45387, t_45403);
}
} else {
{
(void)({ const Value t89142[] = {Value(G.TIN5_5712), Value(0.27), Value(0.0)}; call(go4_45404, undefined, t89142, uint32_t(3)); });
(void)({ const Value t89143[] = {Value(G.TIN5_5712), Value(0.205), (less(get(a2_45393, NM(182), SITE(56862)), Value(0.0), 1) ? some2_45399 : Value(0.0)), Value(0.14)}; call(go4_45404, undefined, t89143, uint32_t(4)); });
(void)({ Value t89144 = add(v_45389, d_45392); f6281(t89144, (equal(some2_45399, TX(4663)) ? TX(1007) : TX(736)), P15_45387, t_45403); });
(void)({ const Value t89145[] = {Value(G.TIN5_5712), Value(0.27), (less(get(a2_45393, NM(182), SITE(56863)), Value(0.0), 1) ? some2_45399 : Value(0.0)), Value(0.12)}; call(go4_45404, undefined, t89145, uint32_t(4)); });
}
}
}
}
(void)({ const Value t89146 = get(P15_45387, NM(2167), SITE(56864)); ({ const Value t89147[] = {listed({element(({ const Value t89148 = get(P15_45387, NM(538), SITE(56865)); ({ const Value t89149[] = {Value((-1.0))}; invoke(t89148, NM(53), SITE(56866), t89149, uint32_t(1)); }); }), 0.0), add(v_45389, d_45392)})}; invoke(t89146, NM(2), SITE(56867), t89147, uint32_t(1)); }); });
(void)({ Arr* t89150 = array(3); spread(t89150, G.OFF3_5714); t89150->push(Value(0.0)); t89150->push(Value(0.4)); const Value t89150r = call(go4_45404, undefined, t89150->a, uint32_t(t89150->n)); keep(t89150); t89150r; });
(void)({ const Value t89151 = get(P15_45387, NM(936), SITE(56868)); ({ const Value t89152[] = {listed({t0_45402, what_45391})}; invoke(t89151, NM(2), SITE(56869), t89152, uint32_t(1)); }); });
(void)({ const Value t89153 = get(P15_45387, NM(2057), SITE(56870)); ({ const Value t89154[] = {listed({add(t0_45402, Value(0.1)), what_45391, d_45392})}; invoke(t89153, NM(2), SITE(56871), t89154, uint32_t(1)); }); });
(void)({ const Value t89155 = get(P15_45387, NM(2179), SITE(56872)); ({ const Value t89156[] = {listed({add(t0_45402, Value(0.2)), TX(4449), Value((-9.0)), Value(0.4)})}; invoke(t89155, NM(2), SITE(56873), t89156, uint32_t(1)); }); });
(void)(v_45389 = add(v_45389, d_45392));
if ((less(v_45389, Value(0.0), 2) && ((num(v_45389) - num(d_45392)) > 0.0))) {
{
(void)({ const Value t89157 = get(P15_45387, NM(547), SITE(56874)); ({ const Value t89158[] = {listed({t_45403->v, Value(1.0)})}; invoke(t89157, NM(2), SITE(56875), t89158, uint32_t(1)); }); });
(void)({ const Value t89159 = get(P15_45387, NM(2179), SITE(56876)); ({ const Value t89160[] = {listed({add(t_45403->v, Value(0.36)), TX(4444), Value((-2.0)), Value(0.85)})}; invoke(t89159, NM(2), SITE(56877), t89160, uint32_t(1)); }); });
(void)({ const Value t89161 = add(t_45403->v, Value(0.45)); set(P15_45387, NM(2341), t89161, SITE(56878)); t89161; });
}
}
(void)(T5_45388 = add(t_45403->v, Value(0.04)));
}
}
double f3_45390 = Jmin(1.0, (6.4 / num(T5_45388)));
for (Walk t89162(listed({TX(4664), TX(4665), TX(4666), TX(2793), TX(4667), TX(4668), TX(4669)})); t89162.next();) { Value k_45412 = t89162.now();
for (Walk t89163(element(P15_45387, k_45412)); t89163.next();) { Value q2_45413 = t89163.now();
if (less(element(q2_45413, 0.0), Value(0.0), 1)) {
(void)({ const Value t89164 = q2_45413; const Value t89165 = Value(0.0); const Value t89166 = element(t89164, t89165); const double t89167 = (num(t89166) * f3_45390); put(t89164, t89165, Value(t89167)); t89167; });
}
}
}
if (truthy(get(P15_45387, NM(2341), SITE(56879)))) {
(void)({ const Value t89168 = P15_45387; const Value t89170 = get(t89168, NM(2341), SITE(56880)); const double t89171 = (num(t89170) * f3_45390); set(t89168, NM(2341), Value(t89171), SITE(56881)); t89171; });
}
(void)({ const double t89173 = ({ double t89172 = (num(T5_45388) * f3_45390); (t89172 + (truthy(get(P15_45387, NM(2341), SITE(56882))) ? 3.0 : 0.9)); }); set(P15_45387, NM(75), Value(t89173), SITE(56883)); t89173; });
return P15_45387;
}
// function 178860
Value w6340(const Call& c) { (void)c;     Value n3_45660 = c[0]; 
return add(n3_45660, TX(2846));
}
// done 181456
Value w6404(const Call& c) { Globals& G = *now_; (void)c;   const Value runs5_45864 = c.fn->held_()[0];  Value level2_45867 = c[0]; 
(void)(G.hello_6115 = null);
(void)({ const Value t91417[] = {Value(1.0)}; call(G.greeted_4663, undefined, t91417, uint32_t(1)); });
(void)({ const Value t91418 = G.store4_4662; ({ const Value t91419[] = {TX(5068), Value(0.0)}; invoke(t91418, NM(194), SITE(59284), t91419, uint32_t(2)); }); });
if (!truthy(get(get(G.S36_5921, NM(2416), SITE(59285)), NM(1054), SITE(59286)))) {
(void)({ const Value t91420 = G.tilt_6116; ({ const Value t91421[] = {Value(false)}; invoke(t91420, NM(194), SITE(59287), t91421, uint32_t(1)); }); });
}
if (!equal(level2_45867, null)) {
{
(void)f6358(level2_45867, Value(true));
(void)f6364();
}
}
if (truthy(runs5_45864)) {
{
(void)({ const Value t91422 = G.host3_5902; ({ const Value t91423[] = {get(global(NM(5), SITE(59288)), NM(979), SITE(59289))}; invoke(t91422, NM(1471), SITE(59290), t91423, uint32_t(1)); }); });
if (truthy(({ const bool t91424 = !truthy(get(global(NM(5), SITE(59291)), NM(979), SITE(59292))); !t91424 ? Value(t91424) : call(G.stands4_6022, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6029, undefined, nullptr, uint32_t(0));
}
}
}
(void)({ const Value t91425[] = {(truthy(get(G.pad2_6192, NM(126), SITE(59293))) ? call(G.first2_6185, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_6183, undefined, t91425, uint32_t(1)); });
return undefined;
}
// back 88
Value w6436(const Call& c) { (void)c; Value self = c.self;    Value kind3_45897 = c[0]; Value v_45898 = c[1]; 
const Value t91491 = listOf(element(get(self, NM(581), SITE(59361)), kind3_45897)); Value k_45899 = element(t91491, 0.0); Value t91492 = element(t91491, 2.0); if (t91492.undef()) t91492 = Value(0.0); Value p_45900 = t91492;
return Value(((num(v_45898) - num(p_45900)) / num(k_45899)));
}
// function 421
Value w6462(const Call& c) { (void)c;   const Value k_45965 = c.fn->held_()[0]; const Value d_45964 = c.fn->held_()[1];  Value m3_45966 = c[0]; Value r_45967 = c[1]; Value i_45968 = c[2]; 
Value v_45969 = (truthy(k_45965) ? element(get(d_45964, NM(1), SITE(59717)), i_45968) : Value((((num(element(get(d_45964, NM(1), SITE(59718)), i_45968)) * num(r_45967)) * M_PI) / 30000.0)));
return (less(v_45969, element(m3_45966, 1.0), 1) ? listed({Value((Jround((num(r_45967) / 10.0)) * 10.0)), v_45969}) : m3_45966);
}
// read 500
Value w6472(const Call& c) { Globals& G = *now_; (void)c;     const Value t91901 = listOf(c[0]); Value k_46004 = element(t91901, 0.0); Value name_46005 = element(t91901, 1.0); Value unit3_46006 = element(t91901, 2.0); Value dec_46007 = element(t91901, 3.0); Value top3_46008 = element(t91901, 4.0); Value t91902 = element(t91901, 5.0); if (t91902.undef()) t91902 = Value(0.0); Value warn_46009 = t91902; Value t91903 = element(t91901, 6.0); if (t91903.undef()) t91903 = Value(0.0); Value alarm_46010 = t91903; Value t91904 = element(t91901, 7.0); if (t91904.undef()) t91904 = Value(0.0); Value low9_46011 = t91904; Value t91905 = element(t91901, 8.0); if (t91905.undef()) t91905 = Value(1.0); Value mul_46012 = t91905; 
if (!truthy(element(get(G.U_21, NM(581), SITE(59794)), unit3_46006))) {
return listed({k_46004, name_46005, unit3_46006, dec_46007, top3_46008, warn_46009, alarm_46010, low9_46011, mul_46012, Value(0.0)});
}

return listed({k_46004, name_46005, ({ const Value t91906 = G.U_21; ({ const Value t91907[] = {unit3_46006}; invoke(t91906, NM(64), SITE(59795), t91907, uint32_t(1)); }); }), ({ const Value t91908 = G.U_21; ({ const Value t91909[] = {unit3_46006, dec_46007}; invoke(t91908, NM(2494), SITE(59796), t91909, uint32_t(2)); }); }), f6473(top3_46008, unit3_46006), ({ const Value t91910 = warn_46009; !truthy(t91910) ? t91910 : f6473(warn_46009, unit3_46006); }), ({ const Value t91911 = alarm_46010; !truthy(t91911) ? t91911 : f6473(alarm_46010, unit3_46006); }), (truthy(({ const Value t91912 = low9_46011; truthy(t91912) ? t91912 : element(element(get(G.U_21, NM(581), SITE(59797)), unit3_46006), 2.0); })) ? f6473(low9_46011, unit3_46006) : Value(0.0)), Value((num(mul_46012) * num(element(element(get(G.U_21, NM(581), SITE(59798)), unit3_46006), 0.0)))), ({ const Value t91913 = element(element(get(G.U_21, NM(581), SITE(59799)), unit3_46006), 2.0); truthy(t91913) ? t91913 : Value(0.0); })});
}
// function 727
Value w6517(const Call& c) { (void)c;   const double dot3_46138 = num(c.fn->held_()[0]); const double minus_46139 = num(c.fn->held_()[1]); const double n3_46137 = num(c.fn->held_()[2]);  Value a2_46147 = c[0]; Value c2_46148 = c[1]; 
return add(a2_46147, Value((equal(c2_46148, TX(2846)) ? dot3_46138 : (equal(c2_46148, TX(1426)) ? minus_46139 : n3_46137))));
}
// X 985
Value w6549(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_46322 = c.fn->held_()[0];  Value r_46331 = c[0]; 
return Value(((num(r_46331) / num(get(self, NM(2536), SITE(60436)))) * num(w_46322)));
}
// function 1014
Value w6556(const Call& c) { (void)c;   const Value d_46351 = c.fn->held_()[0];  Value n22_46352 = c[0]; Value i_46353 = c[1]; 
return Value((((num(n22_46352) * num(element(get(d_46351, NM(0), SITE(60478)), i_46353))) * M_PI) / 30000.0));
}
// live 1336
Value w6593(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_46401 = c.fn->held_()[0]; const Value water5_46402 = c.fn->held_()[1]; const Value fuel2_46403 = c.fn->held_()[2]; const Value oilP2_46400 = c.fn->held_()[3]; const Value volt2_46405 = c.fn->held_()[4]; const Value ITAL_46414 = c.fn->held_()[5];  Value p_46581 = c[0]; Value S37_46582 = c[1]; Value D10_46583 = c[2]; Value v_46584 = c[3]; 
Value t_46585 = get(v_46584, NM(147), SITE(60737));
(void)({ const Value t93062 = listed({({ const Value t93057[] = {t_46585}; call(oilT2_46401, undefined, t93057, uint32_t(1)); }), ({ const Value t93058[] = {t_46585}; call(water5_46402, undefined, t93058, uint32_t(1)); }), ({ const Value t93059[] = {t_46585, D10_46583}; call(fuel2_46403, undefined, t93059, uint32_t(2)); }), ({ const Value t93060[] = {t_46585}; call(oilP2_46400, undefined, t93060, uint32_t(1)); }), ({ const Value t93061[] = {t_46585}; call(volt2_46405, undefined, t93061, uint32_t(1)); })}); ({ const Value t93063[] = {Value(function(w6594, "", 2, {p_46581, self}, 2))}; invoke(t93062, NM(21), SITE(60738), t93063, uint32_t(1)); }); });
(void)({ const Value t93064 = p_46581; ({ const Value t93065[] = {get(v_46584, NM(35), SITE(60739)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t93066 = v_46584; ({ const Value t93067[] = {TX(5284), TX(5297)}; invoke(t93066, NM(254), SITE(60740), t93067, uint32_t(2)); }); }), ({ Obj* t93068 = object(2); copyInto(t93068, ITAL_46414); t93068->put(NM(2518), Value(17.0)); Value{t93068}; })}; invoke(t93064, NM(2565), SITE(60741), t93065, uint32_t(6)); }); });
(void)({ const Value t93069 = p_46581; ({ const Value t93070[] = {get(v_46584, NM(927), SITE(60742)), Value((-28.0)), Value(54.0), Value(14.5), TX(5284), ({ Obj* t93071 = object(2); copyInto(t93071, ITAL_46414); t93071->put(NM(2518), Value(36.0)); Value{t93071}; })}; invoke(t93069, NM(2565), SITE(60743), t93070, uint32_t(6)); }); });
(void)({ const Value t93072 = p_46581; ({ const Value t93073[] = {get(v_46584, NM(2574), SITE(60744)), Value((-28.0)), Value(66.6), Value(6.8), TX(5285), made(SHAPE(1162), {Value(1.0), Value(36.0)})}; invoke(t93072, NM(37), SITE(60745), t93073, uint32_t(6)); }); });
(void)({ const Value t93074 = p_46581; ({ const Value t93075[] = {Value((-40.0)), Value(0.0), ({ const Value t93076 = p_46581; ({ const Value t93077[] = {S37_46582, get(v_46584, NM(0), SITE(60746))}; invoke(t93076, NM(1411), SITE(60747), t93077, uint32_t(2)); }); }), TX(5298), Value(82.0), Value(5.4), TX(5284), Value(18.0)}; invoke(t93074, NM(579), SITE(60748), t93075, uint32_t(8)); }); });
(void)({ const Value t93078 = p_46581; ({ const Value t93079[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5299)}; invoke(t93078, NM(246), SITE(60749), t93079, uint32_t(4)); }); });
(void)({ const Value t93080 = p_46581; ({ const Value t93081[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5300)}; invoke(t93080, NM(47), SITE(60750), t93081, uint32_t(5)); }); });
return undefined;
}
// a2 2068
Value f6645(double v_46947, Value clk2_46397) { 
return ({ const Value t94134[] = {Value(((-125.0) + ((250.0 * (v_46947 + 1.0)) / 3.0)))}; call(clk2_46397, undefined, t94134, uint32_t(1)); });
}
// max 2361
Value w6670(const Call& c) { (void)c;      
return Value(7000.0);
}
// max 2847
Value w6712(const Call& c) { (void)c;     Value r_47451 = c[0]; 
return Value((std::ceil(((num(r_47451) * 1.1) / 1000.0)) * 1000.0));
}
// back 2911
Value w6719(const Call& c) { (void)c; Value self = c.self;  const Value figured_46427 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4];  Value p_47489 = c[0]; Value S37_47490 = c[1]; Value D10_47491 = c[2]; 
Value W9_47492 = TX(5748); Value st4_47493 = made(SHAPE(1130), {Value(0.72), Value(0.14), Value(0.9)}); Value x_47494 = get(p_47489, NM(7), SITE(62097));
(void)({ const Value t95418 = p_47489; ({ const Value t95419[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t95420 = p_47489; ({ const Value t95421[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5409), TX(1591), TX(5227)}; invoke(t95420, NM(1092), SITE(62098), t95421, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t95418, NM(293), SITE(62099), t95419, uint32_t(5)); }); });
(void)({ const Value t95422 = p_47489; ({ const Value t95423[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5370), TX(5203), Value(1.2)}; invoke(t95422, NM(293), SITE(62100), t95423, uint32_t(5)); }); });
for (Walk t95424(listed({Value((-60.0)), Value(60.0)})); t95424.next();) { Value X_47495 = t95424.now();
{
(void)({ const Value t95425 = p_47489; ({ const Value t95426[] = {X_47495, Value(8.0), Value(60.0), TX(268), TX(5208)}; invoke(t95425, NM(712), SITE(62101), t95426, uint32_t(5)); }); });
(void)({ const Value t95427 = p_47489; ({ const Value t95428[] = {X_47495, Value(8.0), Value(61.0), Value(2.2), ({ const Value t95429 = p_47489; ({ const Value t95430[] = {X_47495, Value(8.0), Value(61.0)}; invoke(t95429, NM(1077), SITE(62102), t95430, uint32_t(3)); }); })}; invoke(t95427, NM(47), SITE(62103), t95428, uint32_t(5)); }); });
(void)({ const Value t95431 = p_47489; ({ const Value t95432[] = {X_47495, Value(8.0), Value(59.6), Value(0.7), TX(5203)}; invoke(t95431, NM(47), SITE(62104), t95432, uint32_t(5)); }); });
}
}
(void)({ const Value t95433 = p_47489; ({ const Value t95434[] = {S37_47490, Value(57.0), made(SHAPE(1156), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W9_47492, W9_47492, W9_47492}), TX(5749)})}; invoke(t95433, NM(2566), SITE(62105), t95434, uint32_t(3)); }); });
(void)({ const Value t95435 = p_47489; ({ const Value t95436[] = {S37_47490, get(S37_47490, NM(1126), SITE(62106)), get(S37_47490, NM(303), SITE(62107)), Value(55.4), Value(3.2), TX(5750)}; invoke(t95435, NM(929), SITE(62108), t95436, uint32_t(6)); }); });
(void)({ const Value t95437 = p_47489; ({ const Value t95438[] = {S37_47490, Value(41.0), Value(11.0), W9_47492, made(SHAPE(1170), {st4_47493})}; invoke(t95437, NM(2567), SITE(62109), t95438, uint32_t(5)); }); });
(void)({ const Value t95439 = p_47489; ({ const Value t95440[] = {add(add(TX(5220), get(S37_47490, NM(2568), SITE(62110))), TX(2720)), Value((-60.0)), Value(47.5), Value(6.4), TX(5219), made(SHAPE(1160), {Value(44.0)})}; invoke(t95439, NM(103), SITE(62111), t95440, uint32_t(6)); }); });
(void)({ const Value t95441 = p_47489; ({ const Value t95442[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5237), TX(5280)}; invoke(t95441, NM(284), SITE(62112), t95442, uint32_t(7)); }); });
(void)({ const Value t95443[] = {p_47489, Value(60.0), Value(8.0), Value(57.0), f6567(D10_47491, TOP13_46419, bodyOf3_46409), made(SHAPE(1181), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t95444 = object(2); copyInto(t95444, st4_47493); t95444->put(NM(4), Value(0.64)); Value{t95444}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_46427, undefined, t95443, uint32_t(6)); });
(void)({ const Value t95445 = p_47489; ({ const Value t95446[] = {get(U2_46408, NM(140), SITE(62113)), Value(60.0), Value(45.0), Value(6.8), TX(5219)}; invoke(t95445, NM(103), SITE(62114), t95446, uint32_t(5)); }); });
(void)({ const Value t95447 = get(self, NM(1182), SITE(62115)); ({ const Value t95448[] = {Value(function(w6720, "", 2, {clk2_46397, p_47489, W9_47492, st4_47493}, 2))}; invoke(t95447, NM(21), SITE(62116), t95448, uint32_t(1)); }); });
(void)({ const Value t95449 = p_47489; ({ const Value t95450[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5208), TX(5552), Value(0.8)}; invoke(t95449, NM(107), SITE(62117), t95450, uint32_t(8)); }); });
return undefined;
}
// press 4512
Value w6847(const Call& c) { (void)c;     Value t_48249 = c[0]; Value D10_48250 = c[1]; 
return Value((equal(get(get(D10_48250, NM(957), SITE(63001)), NM(2084), SITE(63002)), TX(927)) ? (num(({ const Value t96817 = get(t_48249, NM(16), SITE(62997)); truthy(t96817) ? t96817 : Value(0.0); })) / 1.1) : ({ Value t96819 = add(({ const Value t96818 = get(t_48249, NM(1978), SITE(62998)); truthy(t96818) ? t96818 : Value(0.0); }), Value(0.4)); (num(t96819) / ((num(get(get(D10_48250, NM(957), SITE(62999)), NM(1978), SITE(63000))) * 1.6) + 0.4)); })));
}
// live 4727
Value w6868(const Call& c) { Globals& G = *now_; (void)c;     Value p_48328 = c[0]; Value S37_48329 = c[1]; Value D10_48330 = c[2]; Value v_48331 = c[3]; 
Value t_48332 = get(v_48331, NM(147), SITE(63198));
(void)({ const Value t97133 = p_48328; ({ const Value t97134[] = {get(v_48331, NM(35), SITE(63199)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t97135 = v_48331; ({ const Value t97136[] = {TX(5902), TX(5905)}; invoke(t97135, NM(254), SITE(63200), t97136, uint32_t(2)); }); }), ({ Obj* t97137 = object(2); copyInto(t97137, G.SQUARE_133); t97137->put(NM(2518), Value(29.0)); Value{t97137}; })}; invoke(t97133, NM(2565), SITE(63201), t97134, uint32_t(6)); }); });
(void)({ const Value t97138 = p_48328; ({ const Value t97139[] = {Value(0.0), Value(0.0), ({ const Value t97140 = p_48328; ({ const Value t97141[] = {S37_48329, get(v_48331, NM(0), SITE(63202))}; invoke(t97140, NM(1411), SITE(63203), t97141, uint32_t(2)); }); }), TX(5223), Value(81.0), Value(6.4), TX(288), Value(20.0)}; invoke(t97138, NM(579), SITE(63204), t97139, uint32_t(8)); }); });
(void)({ const Value t97142 = p_48328; ({ const Value t97143[] = {Value(0.0), Value(0.0), Value(13.0), TX(5213)}; invoke(t97142, NM(246), SITE(63205), t97143, uint32_t(4)); }); });
(void)({ const Value t97144 = p_48328; ({ const Value t97145[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5341)}; invoke(t97144, NM(47), SITE(63206), t97145, uint32_t(5)); }); });
(void)({ const Value t97146[] = {p_48328, get(v_48331, NM(927), SITE(63207)), Value(118.0), Value(2.0), Value(24.0), TX(5906), Value(28.0)}; call(G.num2_137, undefined, t97146, uint32_t(7)); });
(void)({ const Value t97147 = p_48328; ({ const Value t97148[] = {get(v_48331, NM(2574), SITE(63208)), Value(118.0), Value(19.0), Value(8.0), TX(5904)}; invoke(t97147, NM(37), SITE(63209), t97148, uint32_t(5)); }); });
for (Walk t97149(listed({listed({Value((-18.0)), ({ const Value t97151[] = {t_48332}; call(G.oilT_119, undefined, t97151, uint32_t(1)); }), Value(less(get(t_48332, NM(2379), SITE(63210)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t97152[] = {t_48332}; call(G.water_120, undefined, t97152, uint32_t(1)); }), Value(less(get(t_48332, NM(2572), SITE(63211)), Value(108.0), 1))})})); t97149.next();) { const Value t97150 = listOf(t97149.now()); Value y_48333 = element(t97150, 0.0); Value f3_48334 = element(t97150, 1.0); Value hot3_48335 = element(t97150, 2.0);
{ double i_48336 = 0.0;
for (; (i_48336 < 7.0); (i_48336 = (i_48336 + 1.0))) {
(void)({ const Value t97154 = p_48328; ({ const Value t97155[] = {Value(((-133.0) + (i_48336 * 4.6))), Value((num(y_48333) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_48336 / 7.0)), f3_48334, 0) ? (truthy(hot3_48335) ? TX(5182) : TX(5907)) : TX(5908))}; invoke(t97154, NM(229), SITE(63212), t97155, uint32_t(5)); }); });
} }
}
return undefined;
}
// back 4851
Value w6877(const Call& c) { Globals& G = *now_; (void)c;     Value p_48385 = c[0]; Value S37_48386 = c[1]; Value D10_48387 = c[2]; 
(void)({ const Value t97319 = p_48385; ({ const Value t97320[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5254), TX(5939), Value(1.4)}; invoke(t97319, NM(293), SITE(63319), t97320, uint32_t(5)); }); });
for (Walk t97321(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t97321.next();) { const Value t97322 = listOf(t97321.now()); Value px3_48388 = element(t97322, 0.0); Value py2_48389 = element(t97322, 1.0); Value r_48390 = element(t97322, 2.0);
(void)({ const Value t97323 = p_48385; ({ const Value t97324[] = {px3_48388, py2_48389, r_48390, TX(4589)}; invoke(t97323, NM(246), SITE(63320), t97324, uint32_t(4)); }); });
}
(void)({ const Value t97325 = p_48385; ({ const Value t97326[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5940)}; invoke(t97325, NM(47), SITE(63321), t97326, uint32_t(5)); }); });
(void)({ const Value t97327 = p_48385; ({ const Value t97328[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(268), TX(5384)}; invoke(t97327, NM(712), SITE(63322), t97328, uint32_t(5)); }); });
(void)({ const Value t97329 = p_48385; ({ const Value t97330[] = {S37_48386, get(S37_48386, NM(1126), SITE(63323)), get(S37_48386, NM(303), SITE(63324)), Value(88.0), Value(7.0), TX(5941)}; invoke(t97329, NM(929), SITE(63325), t97330, uint32_t(6)); }); });
(void)({ const Value t97331 = p_48385; ({ const Value t97332[] = {S37_48386, Value(92.0), made(SHAPE(1159), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5942), TX(5942), TX(5943)})})}; invoke(t97331, NM(2566), SITE(63326), t97332, uint32_t(3)); }); });
(void)({ const Value t97333 = p_48385; ({ const Value t97334[] = {S37_48386, Value(65.0), Value(15.0), TX(5942), made(SHAPE(1157), {({ Obj* t97335 = object(2); copyInto(t97335, G.SANS_130); t97335->put(NM(2542), Value(0.14)); Value{t97335}; }), TX(5860)})}; invoke(t97333, NM(2567), SITE(63327), t97334, uint32_t(5)); }); });
(void)({ const Value t97336 = p_48385; ({ const Value t97337[] = {add(add(TX(5944), get(S37_48386, NM(2568), SITE(63328))), TX(5129)), Value((-44.0)), Value(28.0), Value(8.5), TX(5945), made(SHAPE(1104), {Value(1.0)})}; invoke(t97336, NM(103), SITE(63329), t97337, uint32_t(6)); }); });
(void)({ const Value t97338 = p_48385; ({ const Value t97339[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5237), TX(5238)}; invoke(t97338, NM(284), SITE(63330), t97339, uint32_t(7)); }); });
for (Walk t97340(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t97342[] = {D10_48387}; call(G.two_124, undefined, t97342, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5180)}), listed({Value(94.0), Value(55.0), TX(3880)})})); t97340.next();) { const Value t97341 = listOf(t97340.now()); Value x_48391 = element(t97341, 0.0); Value y_48392 = element(t97341, 1.0); Value n3_48393 = element(t97341, 2.0);
(void)({ const Value t97343 = p_48385; ({ const Value t97344[] = {x_48391, y_48392, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1206), {Value(4.0), n3_48393, (equal(n3_48393, TX(3880)) ? null : TX(5946)), TX(5939), Value(8.0), Value(0.56)})}; invoke(t97343, NM(87), SITE(63331), t97344, uint32_t(6)); }); });
}
return undefined;
}
// live 5475
Value w6918(const Call& c) { Globals& G = *now_; (void)c;     Value p_48629 = c[0]; Value S37_48630 = c[1]; Value D10_48631 = c[2]; Value v_48632 = c[3]; 
(void)({ const Value t98267 = p_48629; ({ const Value t98268[] = {get(v_48632, NM(35), SITE(63897)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t98269 = v_48632; ({ const Value t98270[] = {TX(6123), TX(6124)}; invoke(t98269, NM(254), SITE(63898), t98270, uint32_t(2)); }); }), TX(6125), made(SHAPE(1160), {Value(52.0)})}; invoke(t98267, NM(850), SITE(63899), t98268, uint32_t(7)); }); });
(void)({ const Value t98271 = p_48629; ({ const Value t98272[] = {get(v_48632, NM(927), SITE(63900)), Value(90.0), Value(59.5), Value(18.5), TX(6123), TX(6125), made(SHAPE(1161), {Value(3.0), Value(60.0)})}; invoke(t98271, NM(850), SITE(63901), t98272, uint32_t(7)); }); });
(void)({ const Value t98273 = p_48629; ({ const Value t98274[] = {get(v_48632, NM(2574), SITE(63902)), Value(90.0), Value(77.0), Value(8.4), TX(6126)}; invoke(t98273, NM(37), SITE(63903), t98274, uint32_t(5)); }); });
(void)({ const Value t98275 = p_48629; ({ const Value t98276[] = {Value(55.0), Value((-52.0)), ({ const Value t98277[] = {Value(((-70.0) + (140.0 * num(({ const Value t98278[] = {({ const Value t98279[] = {get(v_48632, NM(147), SITE(63904))}; call(G.water_120, undefined, t98279, uint32_t(1)); })}; call(G.clamp2_100, undefined, t98278, uint32_t(1)); })))))}; call(G.clk_101, undefined, t98277, uint32_t(1)); }), TX(5252), Value(18.0), Value(2.8), TX(6127), Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t98275, NM(579), SITE(63905), t98276, uint32_t(9)); }); });
(void)({ const Value t98280 = p_48629; ({ const Value t98281[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6128)}; invoke(t98280, NM(246), SITE(63906), t98281, uint32_t(4)); }); });
(void)({ const Value t98282 = p_48629; ({ const Value t98283[] = {Value(105.0), Value((-35.0)), ({ const Value t98284[] = {Value(((-70.0) + (140.0 * num(({ const Value t98285[] = {get(v_48632, NM(147), SITE(63907)), D10_48631}; call(G.fuel_121, undefined, t98285, uint32_t(2)); })))))}; call(G.clk_101, undefined, t98284, uint32_t(1)); }), TX(5252), Value(18.0), Value(2.8), TX(6127), Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t98282, NM(579), SITE(63908), t98283, uint32_t(9)); }); });
(void)({ const Value t98286 = p_48629; ({ const Value t98287[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6128)}; invoke(t98286, NM(246), SITE(63909), t98287, uint32_t(4)); }); });
(void)({ const Value t98288 = p_48629; ({ const Value t98289[] = {Value((-42.0)), Value(6.0), ({ const Value t98290 = p_48629; ({ const Value t98291[] = {S37_48630, get(v_48632, NM(0), SITE(63910))}; invoke(t98290, NM(1411), SITE(63911), t98291, uint32_t(2)); }); }), TX(5223), Value(80.0), Value(4.8), TX(6127), Value(0.0)}; invoke(t98288, NM(579), SITE(63912), t98289, uint32_t(8)); }); });
(void)({ const Value t98292 = p_48629; ({ const Value t98293[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6129)}; invoke(t98292, NM(246), SITE(63913), t98293, uint32_t(4)); }); });
(void)({ const Value t98294 = p_48629; ({ const Value t98295[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6130)}; invoke(t98294, NM(47), SITE(63914), t98295, uint32_t(5)); }); });
return undefined;
}
// pos 6166
Value w6998(const Call& c) { (void)c; Value self = c.self;    Value S37_48971 = c[0]; Value r_48972 = c[1]; Value now4_48973 = c[2]; 
const Value t99284 = listOf(({ const Value t99282 = self; ({ const Value t99283[] = {S37_48971, r_48972, now4_48973}; invoke(t99282, NM(256), SITE(64563), t99283, uint32_t(3)); }); })); Value a2_48974 = element(t99284, 0.0); Value y_48975 = element(t99284, 1.0);
return ((std::fabs(num(a2_48974)) > 1.3) ? null : listed({Value(6.0), y_48975, Value(1.0), Value(0.0)}));
}
// function 6554
Value w7036(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value b_49190 = c.fn->held_()[0]; const Value quiet4_49163 = c.fn->held_()[1]; const Value D10_49155 = c.fn->held_()[2]; const Value S37_49156 = c.fn->held_()[3];  Value k_49191 = c[0]; 
Value p_49192 = ({ const Value t99959[] = {b_49190, k_49191}; construct(G.Pen_111, t99959, uint32_t(2)); });
(void)({ const Value t99960 = get(self, NM(966), SITE(65162)); set(p_49192, NM(310), t99960, SITE(65163)); t99960; });
(void)({ const Value t99961 = quiet4_49163; set(p_49192, NM(2166), t99961, SITE(65164)); t99961; });
(void)({ const Value t99962 = get(D10_49155, NM(562), SITE(65165)); ({ const Value t99963[] = {D10_49155, p_49192, S37_49156, self}; invoke(t99962, NM(241), SITE(65166), t99963, uint32_t(4)); }); });
return undefined;
}
// function 6689
Value w7046(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_49222 = c.fn->held_()[0]; const Value c2_49227 = c.fn->held_()[1]; const Value s2_49225 = c.fn->held_()[2]; const Value face5_49224 = c.fn->held_()[3]; const Value D10_49219 = c.fn->held_()[4]; const Value S37_49220 = c.fn->held_()[5];  Value k_49228 = c[0]; 
(void)({ const Value t100028 = add(({ const Value t100027 = n3_49222; truthy(t100027) ? t100027 : TX(6361); }), TX(6362)); set(c2_49227, NM(33), t100028, SITE(65246)); t100028; });
(void)({ const double t100030 = ({ double t100029 = Jmax(2.0, (5.0 * num(k_49228))); (t100029 * num(get(s2_49225, NM(232), SITE(65247)))); }); set(c2_49227, NM(34), Value(t100030), SITE(65248)); t100030; });
Value p_49229 = ({ const Value t100031[] = {c2_49227, k_49228, n3_49222, face5_49224}; construct(G.Glow_117, t100031, uint32_t(4)); });
(void)({ const Value t100032 = get(self, NM(966), SITE(65249)); set(p_49229, NM(310), t100032, SITE(65250)); t100032; });
(void)({ const Value t100033 = get(self, NM(2433), SITE(65251)); set(p_49229, NM(2166), t100033, SITE(65252)); t100033; });
(void)({ const Value t100034 = get(D10_49219, NM(562), SITE(65253)); ({ const Value t100035[] = {D10_49219, p_49229, S37_49220, self}; invoke(t100034, NM(241), SITE(65254), t100035, uint32_t(4)); }); });
return undefined;
}
// step 8367
Value w7254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_50099 = c[0]; Value dt_50100 = c[1]; 
if (truthy(({ Value t102070; t102070 = ({ const Value t102071 = q2_50099; if (t102071.none()) goto L102069; get(t102071, NM(2692), SITE(67222)); }); L102069: t102070; }))) {
(void)({ const Value t102072 = self; ({ const Value t102073[] = {get(q2_50099, NM(2692), SITE(67223))}; invoke(t102072, NM(994), SITE(67224), t102073, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(67225)), Value(0.0), 1)) {
{
(void)({ const Value t102074 = self; const Value t102076 = get(t102074, NM(12), SITE(67226)); const double t102077 = (num(t102076) - num(dt_50100)); set(t102074, NM(12), Value(t102077), SITE(67227)); t102077; });
if (truthy(({ Value t102079; t102079 = ({ const Value t102080 = q2_50099; if (t102080.none()) goto L102078; get(t102080, NM(560), SITE(67228)); }); L102078: t102079; }))) {
(void)({ const double t102081 = 0.0; set(self, NM(12), Value(t102081), SITE(67229)); t102081; });
} else {
return made(SHAPE(1260), {Value(true), Value(0.0), get(self, NM(2692), SITE(67230)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t102083 = ({ const bool t102082 = !truthy(q2_50099); t102082 ? Value(t102082) : get(q2_50099, NM(126), SITE(67231)); }); truthy(t102083) ? t102083 : Value(!truthy(get(q2_50099, NM(560), SITE(67232)))); }))) {
{
if (truthy(({ const Value t102084 = get(self, NM(147), SITE(67233)); truthy(t102084) ? t102084 : get(self, NM(158), SITE(67234)); }))) {
(void)({ const Value t102085 = self; invoke(t102085, NM(879), SITE(67235), nullptr, uint32_t(0)); });
}
return made(SHAPE(1260), {Value(false), Value((truthy(({ Value t102087; t102087 = ({ const Value t102088 = q2_50099; if (t102088.none()) goto L102086; get(t102088, NM(126), SITE(67236)); }); L102086: t102087; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t102089 = self; const Value t102091 = get(t102089, NM(147), SITE(67237)); const Value t102092 = add(t102091, dt_50100); set(t102089, NM(147), t102092, SITE(67238)); t102092; });
Value l_50101 = get(q2_50099, NM(560), SITE(67239)); double k_50102 = ({ Value t102097 = ({ const Value t102093 = l_50101; ({ const Value t102094[] = {Value(function(w7255, "", 2, {}, 2)), Value(0.0)}; invoke(t102093, NM(459), SITE(67240), t102094, uint32_t(2)); }); }); (num(t102097) / num(({ const Value t102095 = l_50101; ({ const Value t102096[] = {Value(function(w7256, "", 2, {}, 2)), Value(0.0)}; invoke(t102095, NM(459), SITE(67241), t102096, uint32_t(2)); }); }))); });
if (less(Value(k_50102), add(get(self, NM(158), SITE(67242)), Value(0.0001)), 1)) {
{
(void)({ const double t102098 = Jmin(1.0, k_50102); set(self, NM(158), Value(t102098), SITE(67243)); t102098; });
(void)({ const double t102099 = 0.0; set(self, NM(541), Value(t102099), SITE(67244)); t102099; });
}
} else {
(void)({ const Value t102100 = self; const Value t102102 = get(t102100, NM(541), SITE(67245)); const Value t102103 = add(t102102, dt_50100); set(t102100, NM(541), t102103, SITE(67246)); t102103; });
}
Value i_50103 = ({ const Value t102104 = l_50101; ({ const Value t102105[] = {Value(function(w7257, "", 1, {}, 2))}; invoke(t102104, NM(460), SITE(67247), t102105, uint32_t(1)); }); });
if (less(i_50103, Value(0.0), 0)) {
(void)(i_50103 = Value((num(lengthOf(l_50101, SITE(67248))) - 1.0)));
}
(void)({ const double t102108 = ({ Value t102107 = get(self, NM(1540), SITE(67249)); Jmax(num(t102107), ({ Value t102106 = i_50103; Jmin(num(t102106), (num(lengthOf(l_50101, SITE(67250))) - 1.0)); })); }); set(self, NM(1540), Value(t102108), SITE(67251)); t102108; });
(void)({ const Value t102113 = ({ const Value t102112 = ({ Value t102110; t102110 = ({ const Value t102111 = element(l_50101, get(self, NM(1540), SITE(67252))); if (t102111.none()) goto L102109; element(t102111, 0.0); }); L102109: t102110; }); truthy(t102112) ? t102112 : TX(2); }); set(self, NM(37), t102113, SITE(67253)); t102113; });
if ((({ Value t102114 = get(self, NM(147), SITE(67254)); less(t102114, Value(G.LATE2_213), 1); }) && less(get(self, NM(158), SITE(67255)), Value(0.999), 0))) {
(void)({ const bool t102115 = true; set(self, NM(1064), Value(t102115), SITE(67256)); t102115; });
}
return made(SHAPE(1261), {get(self, NM(1064), SITE(67257)), get(self, NM(158), SITE(67258)), get(self, NM(37), SITE(67259)), Value(false), Value(true), Value(({ Value t102116 = get(self, NM(541), SITE(67260)); less(t102116, Value(G.GIVE_UP_214), 1); }))});
}
// wantOf 8547
Value w7283(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50211 = c[0]; Value R4_50212 = c[1]; Value road6_50213 = c[2]; 
Value a2_50214 = ({ const Value t102308 = ({ Value t102305; t102305 = ({ const Value t102307 = ({ Value t102306 = G.USE_245; element(t102306, get(land2_50211, NM(49), SITE(67363))); }); if (t102307.none()) goto L102304; element(t102307, road6_50213); }); L102304: t102305; }); truthy(t102308) ? t102308 : Value(object()); }); Value b_50215 = ({ const Value t102310 = get(R4_50212, NM(2694), SITE(67364)); truthy(t102310) ? t102310 : ((equal(get(R4_50212, NM(423), SITE(67366)), Value(3.0)) && equal(road6_50213, TX(196))) ? made(SHAPE(1264), {Value(1.0)}) : ((equal(get(R4_50212, NM(423), SITE(67365)), Value(2.0)) && !equal(road6_50213, TX(196))) ? ({ Obj* t102309 = object(1); { const Name k_ = nameOf((equal(road6_50213, TX(56)) ? TX(2155) : TX(6500))); t102309->put(k_, Value(1.0)); } Value{t102309}; }) : null)); });
return (truthy(b_50215) ? b_50215 : a2_50214);
}
// vn 9207
Value w7336(const Call& c) { Globals& G = *now_; (void)c;     Value p_50647 = c[0]; 
return ({ const Value t103115[] = {Value(((num(p_50647) * 250.0) * 50.0)), TX(2846)}; call(G.dots_303, undefined, t103115, uint32_t(2)); });
}
// pickOf 9237
Value w7352(const Call& c) { Globals& G = *now_; (void)c;     Value l_50669 = c[0]; Value i_50670 = c[1]; 
Value n3_50671 = lengthOf(l_50669, SITE(68013));
Value k_50672 = Value(1.0);
for (Walk t103142(G.STEPS_308); t103142.next();) { Value s2_50673 = t103142.now();
if (truthy(({ const double t103143 = Jmod(num(n3_50671), num(s2_50673)); truthy(t103143) ? Value(t103143) : Value(equal(s2_50673, Value(1.0))); }))) {
{
(void)(k_50672 = s2_50673);
break;
}
}
}
return element(l_50669, Jmod(num(add(Value(Jmod((num(i_50670) * num(k_50672)), num(n3_50671))), n3_50671)), num(n3_50671)));
}
// wideOf 9261
Value w7356(const Call& c) { Globals& G = *now_; (void)c;     Value t_50679 = c[0]; 
Value k_50680 = ({ const Value t103151 = ({ Value t103150 = G.EM_313; element(t103150, ({ const Value t103149[] = {t_50679}; call(G.script_311, undefined, t103149, uint32_t(1)); })); }); truthy(t103151) ? t103151 : Value(0.54); });
Value n3_50681 = Value(0.0);
{ double i_50682 = 0.0;
for (; ({ double t103153 = i_50682; less(Value(t103153), lengthOf(t_50679, SITE(68016)), 0); }); (i_50682 = (i_50682 + 1.0))) {
if (!truthy(({ const Value t103154[] = {({ const Value t103155 = t_50679; ({ const Value t103156[] = {Value(i_50682)}; invoke(t103155, NM(166), SITE(68017), t103156, uint32_t(1)); }); })}; call(G.mark_310, undefined, t103154, uint32_t(1)); }))) {
(void)(n3_50681 = ({ Value t103159 = n3_50681; add(t103159, (less(({ const Value t103157 = t_50679; ({ const Value t103158[] = {Value(i_50682)}; invoke(t103157, NM(166), SITE(68018), t103158, uint32_t(1)); }); }), Value(768.0), 0) ? Value(0.54) : k_50680)); }));
}
} }
return n3_50681;
}
// BOX 9921
Value w7396(const Call& c) { (void)c;     Value a2_50825 = c[0]; Value b_50826 = c[1]; Value d_50827 = c[2]; Value e_50828 = c[3]; 
return listed({listed({a2_50825, b_50826}), listed({a2_50825, e_50828}), listed({d_50827, e_50828}), listed({d_50827, b_50826}), listed({a2_50825, b_50826})});
}
// kids 10867
Value w7422(const Call& c) { (void)c;     Value K_50923 = c[0]; Value i_50924 = c[1]; Value o_50925 = c[2]; 
return ({ Obj* t103483 = object(3); copyInto(t103483, ({ const Value t103484 = K_50923; ({ const Value t103485[] = {i_50924}; invoke(t103484, NM(368), SITE(68261), t103485, uint32_t(1)); }); })); t103483->put(NM(158), Value(0.7)); copyInto(t103483, o_50925); Value{t103483}; });
}
// function 11813
Value w7483(const Call& c) { (void)c;   const Value K_51158 = c.fn->held_()[0];  Value q2_51159 = c[0]; 
return ({ const Value t103890 = K_51158; ({ const Value t103891[] = {({ const Value t103892 = K_51158; ({ const Value t103893[] = {({ const Value t103894 = get(K_51158, NM(186), SITE(68618)); ({ const Value t103895[] = {q2_51159}; invoke(t103894, NM(282), SITE(68619), t103895, uint32_t(1)); }); }), get(get(K_51158, NM(186), SITE(68620)), NM(78), SITE(68621)), Value(0.14)}; invoke(t103892, NM(249), SITE(68622), t103893, uint32_t(3)); }); })}; invoke(t103890, NM(248), SITE(68623), t103891, uint32_t(1)); }); });
}
// dykewalk 12430
Value w7537(const Call& c) { (void)c;     Value K_51546 = c[0]; Value q2_51547 = c[1]; Value T5_51548 = c[2]; 
if ((less(get(get(K_51546, NM(186), SITE(69275)), NM(367), SITE(69276)), Value((-4.0)), 1) && less(get(get(K_51546, NM(145), SITE(69277)), NM(128), SITE(69278)), Value(0.4), 0))) {
(void)({ const Value t104852 = K_51546; ({ const Value t104853[] = {q2_51547, Value(90.0), Value(1.3), ({ const Value t104854 = K_51546; ({ const Value t104855[] = {get(q2_51547, NM(135), SITE(69279))}; invoke(t104854, NM(368), SITE(69280), t104855, uint32_t(1)); }); }), (less(({ const Value t104856 = T5_51548; ({ const Value t104857[] = {Value(2.0)}; invoke(t104856, NM(152), SITE(69281), t104857, uint32_t(1)); }); }), Value(0.5), 0) ? TX(554) : null), (less(({ const Value t104860 = T5_51548; ({ const Value t104861[] = {Value(3.0)}; invoke(t104860, NM(152), SITE(69284), t104861, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t104858 = K_51546; ({ const Value t104859[] = {add(get(q2_51547, NM(135), SITE(69282)), Value(5.0))}; invoke(t104858, NM(368), SITE(69283), t104859, uint32_t(1)); }); }) : null)}; invoke(t104852, NM(1503), SITE(69285), t104853, uint32_t(6)); }); });
}
return undefined;
}
// function 13033
Value w7602(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51843 = c.fn->held_()[0]; const Value i_51844 = c.fn->held_()[1];  Value z_51845 = c[0]; 
(void)({ const Value t105614[] = {K_51843, add(get(i_51844, NM(77), SITE(69704)), Value(40.0)), z_51845, TX(1002), TX(6526)}; call(G.cab_557, undefined, t105614, uint32_t(5)); });
for (Walk t105615(listed({Value(0.0), Value(1.0)})); t105615.next();) { Value e_51846 = t105615.now();
{
Value P15_51847 = f128(K_51843, made(SHAPE(38), {({ const Value t105616 = K_51843; ({ const Value t105617[] = {Value(({ double t105618 = (num(get(i_51844, NM(77), SITE(69705))) - 40.0); (t105618 + (num(e_51846) * 26.0)); })), z_51845}; invoke(t105616, NM(311), SITE(69706), t105617, uint32_t(2)); }); }), add(({ const Value t105619 = K_51843; ({ const Value t105620[] = {({ const Value t105621 = get(K_51843, NM(78), SITE(69707)); ({ const Value t105622[] = {Value(({ double t105623 = (num(get(i_51844, NM(77), SITE(69708))) - 40.0); (t105623 + (num(e_51846) * 26.0)); })), z_51845}; invoke(t105621, NM(53), SITE(69709), t105622, uint32_t(2)); }); }), z_51845}; invoke(t105619, NM(312), SITE(69710), t105620, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t105624 = get(K_51843, NM(196), SITE(69711)); (num(t105624) / num(add(z_51845, get(K_51843, NM(300), SITE(69712))))); })), ({ const Value t105625[] = {K_51843, z_51845}; call(G.matAt_541, undefined, t105625, uint32_t(2)); }), ({ const Value t105626 = K_51843; ({ const Value t105627[] = {get(K_51843, NM(48), SITE(69713)), Value(0.5)}; invoke(t105626, NM(248), SITE(69714), t105627, uint32_t(2)); }); }), Value(function(w7603, "r", 1, {i_51844, e_51846}, 2))}), undefined);
(void)({ const Value t105628 = P15_51847; ({ const Value t105629[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t105628, NM(107), SITE(69715), t105629, uint32_t(5)); }); });
(void)({ const Value t105630 = P15_51847; ({ const Value t105631[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t105632 = K_51843; ({ const Value t105633[] = {({ const Value t105634 = K_51843; ({ const Value t105635[] = {({ const Value t105636 = get(K_51843, NM(186), SITE(69716)); ({ const Value t105637[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t105636, NM(282), SITE(69717), t105637, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t105638 = get(K_51843, NM(186), SITE(69718)); ({ const Value t105639[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t105638, NM(126), SITE(69719), t105639, uint32_t(4)); }); }))))}; invoke(t105634, NM(249), SITE(69720), t105635, uint32_t(3)); }); })}; invoke(t105632, NM(248), SITE(69721), t105633, uint32_t(1)); }); })}; invoke(t105630, NM(107), SITE(69722), t105631, uint32_t(5)); }); });
(void)({ const Value t105640 = P15_51847; ({ const Value t105641[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t105640, NM(260), SITE(69723), t105641, uint32_t(2)); }); });
(void)({ const Value t105642 = P15_51847; ({ const Value t105643[] = {(truthy(e_51846) ? TX(6527) : TX(6528)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t105642, NM(37), SITE(69724), t105643, uint32_t(4)); }); });
}
}
return undefined;
}
// plane 13608
Value w7683(const Call& c) { Globals& G = *now_; (void)c;     Value K_52188 = c[0]; Value i_52189 = c[1]; Value B13_52190 = c[2]; Value T5_52191 = c[3]; Value box10_52192 = c[4]; 
const Value t106492 = K_52188; needObject(t106492); Value L3_52193 = get(t106492, NM(186), SITE(70273)); Value c2_52194 = get(t106492, NM(154), SITE(70274)); Value W9_52195 = G.PLANE_605; Value F6_52196 = ({ const Value t106493[] = {Value(22.0)}; call(box10_52192, undefined, t106493, uint32_t(1)); }); Value P15_52197 = get(T5_52191, NM(663), SITE(70275)); Value ochre_52198 = G.PLASTER_623; Value white2_52199 = listed({Value(250.0), Value(246.0), Value(232.0)});
for (Walk t106494(listed({Value((-1.0)), Value(1.0)})); t106494.next();) { Value e_52200 = t106494.now();
{
(void)({ const Value t106495 = c2_52194; invoke(t106495, NM(174), SITE(70276), nullptr, uint32_t(0)); });
(void)({ const Value t106496 = c2_52194; ({ const Value t106497[] = {({ const Value t106498 = B13_52190; ({ const Value t106499[] = {Value(0.0)}; invoke(t106498, NM(108), SITE(70277), t106499, uint32_t(1)); }); }), ({ const Value t106500 = B13_52190; ({ const Value t106501[] = {get(W9_52195, NM(900), SITE(70278))}; invoke(t106500, NM(256), SITE(70279), t106501, uint32_t(1)); }); })}; invoke(t106496, NM(181), SITE(70280), t106497, uint32_t(2)); }); });
(void)({ const Value t106502 = c2_52194; ({ const Value t106503[] = {({ const Value t106504 = B13_52190; ({ const Value t106505[] = {Value((num(e_52200) * num(get(W9_52195, NM(608), SITE(70281)))))}; invoke(t106504, NM(108), SITE(70282), t106505, uint32_t(1)); }); }), ({ const Value t106506 = B13_52190; ({ const Value t106507[] = {get(W9_52195, NM(900), SITE(70283))}; invoke(t106506, NM(256), SITE(70284), t106507, uint32_t(1)); }); })}; invoke(t106502, NM(180), SITE(70285), t106503, uint32_t(2)); }); });
(void)({ const Value t106508 = c2_52194; ({ const Value t106509[] = {({ const Value t106510 = F6_52196; ({ const Value t106511[] = {Value((num(e_52200) * num(get(W9_52195, NM(608), SITE(70286)))))}; invoke(t106510, NM(108), SITE(70287), t106511, uint32_t(1)); }); }), ({ const Value t106512 = F6_52196; ({ const Value t106513[] = {get(W9_52195, NM(900), SITE(70288))}; invoke(t106512, NM(256), SITE(70289), t106513, uint32_t(1)); }); })}; invoke(t106508, NM(180), SITE(70290), t106509, uint32_t(2)); }); });
(void)({ const Value t106514 = c2_52194; ({ const Value t106515[] = {({ const Value t106516 = F6_52196; ({ const Value t106517[] = {Value(0.0)}; invoke(t106516, NM(108), SITE(70291), t106517, uint32_t(1)); }); }), ({ const Value t106518 = F6_52196; ({ const Value t106519[] = {get(W9_52195, NM(900), SITE(70292))}; invoke(t106518, NM(256), SITE(70293), t106519, uint32_t(1)); }); })}; invoke(t106514, NM(180), SITE(70294), t106515, uint32_t(2)); }); });
(void)({ const Value t106520 = c2_52194; invoke(t106520, NM(179), SITE(70295), nullptr, uint32_t(0)); });
(void)({ const Value t106526 = ({ const Value t106521 = K_52188; ({ const Value t106522[] = {({ const Value t106523 = K_52188; ({ const Value t106524[] = {({ const Value t106525[] = {listed({Value(208.0), Value(200.0), Value(178.0)})}; call(P15_52197, undefined, t106525, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_52193, NM(218), SITE(70296)))))}; invoke(t106523, NM(249), SITE(70297), t106524, uint32_t(3)); }); })}; invoke(t106521, NM(248), SITE(70298), t106522, uint32_t(1)); }); }); set(c2_52194, NM(25), t106526, SITE(70299)); t106526; });
(void)({ const Value t106527 = c2_52194; invoke(t106527, NM(176), SITE(70300), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106528 = B13_52190; ({ const Value t106529[] = {listed({listed({Value((-num(get(W9_52195, NM(608), SITE(70301))))), get(W9_52195, NM(900), SITE(70302))}), listed({Value((-num(get(W9_52195, NM(608), SITE(70303))))), ({ Value t106530 = get(W9_52195, NM(900), SITE(70304)); add(t106530, get(W9_52195, NM(547), SITE(70305))); })}), listed({Value((-num(get(W9_52195, NM(6), SITE(70306))))), ({ Value t106531 = get(W9_52195, NM(900), SITE(70307)); add(t106531, get(W9_52195, NM(1719), SITE(70308))); })}), listed({get(W9_52195, NM(6), SITE(70309)), ({ Value t106532 = get(W9_52195, NM(900), SITE(70310)); add(t106532, get(W9_52195, NM(1719), SITE(70311))); })}), listed({get(W9_52195, NM(608), SITE(70312)), ({ Value t106533 = get(W9_52195, NM(900), SITE(70313)); add(t106533, get(W9_52195, NM(547), SITE(70314))); })}), listed({get(W9_52195, NM(608), SITE(70315)), get(W9_52195, NM(900), SITE(70316))})}), ({ const Value t106534[] = {ochre_52198}; call(P15_52197, undefined, t106534, uint32_t(1)); })}; invoke(t106528, NM(293), SITE(70317), t106529, uint32_t(2)); }); });
(void)({ const Value t106535 = B13_52190; ({ const Value t106536[] = {listed({listed({listed({Value(((-num(get(W9_52195, NM(608), SITE(70318)))) + 0.3)), add(get(W9_52195, NM(900), SITE(70319)), Value(0.12))}), listed({Value((num(get(W9_52195, NM(608), SITE(70320))) - 0.3)), add(get(W9_52195, NM(900), SITE(70321)), Value(0.12))})}), listed({listed({Value((-9.0)), add(get(W9_52195, NM(900), SITE(70322)), Value(0.4))}), listed({Value(9.0), add(get(W9_52195, NM(900), SITE(70323)), Value(0.4))})})}), Value(1.6), Value(0.9), ({ const Value t106537[] = {white2_52199}; call(P15_52197, undefined, t106537, uint32_t(1)); })}; invoke(t106535, NM(261), SITE(70324), t106536, uint32_t(4)); }); });
if (less(get(L3_52193, NM(218), SITE(70325)), Value(0.01), 1)) {
{
(void)({ const Value t106540 = ({ const Value t106538 = K_52188; ({ const Value t106539[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_52193, NM(218), SITE(70326))))))}; invoke(t106538, NM(248), SITE(70327), t106539, uint32_t(2)); }); }); set(c2_52194, NM(25), t106540, SITE(70328)); t106540; });
{ double e_52201 = (-12.0);
for (; (e_52201 <= 12.0); (void)(e_52201 = (e_52201 + 4.0))) {
(void)({ const Value t106542 = c2_52194; ({ const Value t106543[] = {({ const Value t106544 = B13_52190; ({ const Value t106545[] = {Value(e_52201)}; invoke(t106544, NM(108), SITE(70329), t106545, uint32_t(1)); }); }), ({ const Value t106546 = B13_52190; ({ const Value t106547[] = {Value((num(get(W9_52195, NM(900), SITE(70330))) - 0.06))}; invoke(t106546, NM(256), SITE(70331), t106547, uint32_t(1)); }); }), Value((1.2 * num(get(B13_52190, NM(250), SITE(70332))))), Value(1.6)}; invoke(t106542, NM(44), SITE(70333), t106543, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// face5 13701
Value f7693(double q2_52265, Value fill_52266, Value c2_52255, Value l_52253) { 
(void)({ const Value t106739 = c2_52255; invoke(t106739, NM(174), SITE(70445), nullptr, uint32_t(0)); });
(void)({ const Value t106740 = l_52253; ({ const Value t106741[] = {Value(function(w7694, "", 2, {c2_52255, Value(q2_52265)}, 2))}; invoke(t106740, NM(21), SITE(70446), t106741, uint32_t(1)); }); });
(void)({ const Value t106742 = c2_52255; invoke(t106742, NM(179), SITE(70447), nullptr, uint32_t(0)); });
(void)({ const Value t106743 = fill_52266; set(c2_52255, NM(25), t106743, SITE(70448)); t106743; });
(void)({ const Value t106744 = c2_52255; invoke(t106744, NM(176), SITE(70449), nullptr, uint32_t(0)); });
return undefined;
}
// shop 13763
Value w7701(const Call& c) { Globals& G = *now_; (void)c;     Value K_52298 = c[0]; Value i_52299 = c[1]; Value B13_52300 = c[2]; Value T5_52301 = c[3]; 
Value P15_52302 = get(T5_52301, NM(663), SITE(70493)); const Value t106843 = ({ const Value t106842[] = {i_52299}; call(G.familyOf_589, undefined, t106842, uint32_t(1)); }); needObject(t106843); Value alp2_52303 = get(t106843, NM(646), SITE(70494)); Value wall5_52304 = get(t106843, NM(356), SITE(70495)); Value tile_52305 = get(t106843, NM(1675), SITE(70496)); Value ridge8_52306 = get(t106843, NM(1095), SITE(70497)); double e0_52307 = (truthy(alp2_52303) ? 6.4 : 5.5); Value door4_52308 = listed({Value(70.0), Value(99.0), Value(122.0)}); const Value t106844 = K_52298; needObject(t106844); Value L3_52309 = get(t106844, NM(186), SITE(70498));
(void)({ const Value t106845 = B13_52300; ({ const Value t106846[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(6.0), ({ const Value t106847[] = {wall5_52304}; call(P15_52302, undefined, t106847, uint32_t(1)); })}; invoke(t106845, NM(229), SITE(70499), t106846, uint32_t(5)); }); });
(void)({ const Value t106848 = B13_52300; ({ const Value t106849[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t106850[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(P15_52302, undefined, t106850, uint32_t(1)); }), Value(false)}; invoke(t106848, NM(229), SITE(70500), t106849, uint32_t(6)); }); });
(void)({ const Value t106851 = B13_52300; ({ const Value t106852[] = {listed({listed({Value((-e0_52307)), Value(5.8)}), listed({Value(((-e0_52307) + 0.2)), ridge8_52306}), listed({Value((e0_52307 - 0.2)), ridge8_52306}), listed({Value(e0_52307), Value(5.8)})}), ({ const Value t106853[] = {tile_52305}; call(P15_52302, undefined, t106853, uint32_t(1)); })}; invoke(t106851, NM(293), SITE(70501), t106852, uint32_t(2)); }); });
(void)({ const Value t106854 = B13_52300; ({ const Value t106855[] = {Value(2.9), Value((num(ridge8_52306) - 0.4)), Value(0.8), Value(1.5), ({ const Value t106856[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_52302, undefined, t106856, uint32_t(1)); })}; invoke(t106854, NM(229), SITE(70502), t106855, uint32_t(5)); }); });
if (less(get(B13_52300, NM(250), SITE(70503)), Value(6.0), 1)) {
(void)({ const Value t106857 = B13_52300; ({ const Value t106858[] = {({ const Value t106861 = ({ const Value t106859 = listed({Value(6.8), Value(7.7), Value(8.6), Value(9.5)}); ({ const Value t106860[] = {Value(function(w7703, "", 1, {ridge8_52306}, 2))}; invoke(t106859, NM(52), SITE(70504), t106860, uint32_t(1)); }); }); ({ const Value t106862[] = {Value(function(w7704, "", 1, {}, 2))}; invoke(t106861, NM(16), SITE(70505), t106862, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t106857, NM(261), SITE(70506), t106858, uint32_t(3)); }); });
}
(void)({ const Value t106863 = T5_52301; ({ const Value t106864[] = {B13_52300}; invoke(t106863, NM(435), SITE(70507), t106864, uint32_t(1)); }); });
{ double n3_52314 = 0.0;
for (; (n3_52314 < 3.0); (n3_52314 = (n3_52314 + 1.0))) {
{
double x_52315 = ((-3.9) + (n3_52314 * 3.1));
(void)({ const Value t106866 = B13_52300; ({ const Value t106867[] = {Value(x_52315), Value(3.95), Value(1.3), Value(1.35), ({ const Value t106868[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_52302, undefined, t106868, uint32_t(1)); })}; invoke(t106866, NM(229), SITE(70508), t106867, uint32_t(5)); }); });
(void)({ const Value t106869 = B13_52300; ({ const Value t106870[] = {Value((x_52315 + 0.1)), Value(4.05), Value(1.1), Value(1.15), f7702(n3_52314, K_52298, P15_52302, L3_52309), Value(false)}; invoke(t106869, NM(229), SITE(70509), t106870, uint32_t(6)); }); });
(void)({ const Value t106871 = B13_52300; ({ const Value t106872[] = {listed({listed({listed({Value((x_52315 + 0.65)), Value(4.05)}), listed({Value((x_52315 + 0.65)), Value(5.2)})})}), Value(0.8)}; invoke(t106871, NM(261), SITE(70510), t106872, uint32_t(2)); }); });
for (Walk t106873(listed({Value((x_52315 - 0.5)), Value((x_52315 + 1.3))})); t106873.next();) { Value q2_52316 = t106873.now();
(void)({ const Value t106874 = B13_52300; ({ const Value t106875[] = {q2_52316, Value(3.95), Value(0.5), Value(1.35), ({ const Value t106876[] = {door4_52308}; call(P15_52302, undefined, t106876, uint32_t(1)); })}; invoke(t106874, NM(229), SITE(70511), t106875, uint32_t(5)); }); });
}
(void)({ const Value t106877 = B13_52300; ({ const Value t106878[] = {Value((x_52315 - 0.05)), Value(3.69), Value(1.4), Value(0.22), ({ const Value t106879[] = {listed({Value(116.0), Value(78.0), Value(56.0)})}; call(P15_52302, undefined, t106879, uint32_t(1)); })}; invoke(t106877, NM(229), SITE(70512), t106878, uint32_t(5)); }); });
{ double e_52317 = 0.0;
for (; (e_52317 < 6.0); (e_52317 = (e_52317 + 1.0))) {
(void)({ const Value t106881 = B13_52300; ({ const Value t106882[] = {Value(((x_52315 + 0.1) + (e_52317 * 0.24))), Value(3.95), Value(0.1), ({ const Value t106883[] = {(truthy(double(i32(e_52317) & i32(1.0))) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_52302, undefined, t106883, uint32_t(1)); })}; invoke(t106881, NM(246), SITE(70513), t106882, uint32_t(4)); }); });
} }
}
} }
if (truthy(alp2_52303)) {
{
(void)({ const Value t106884 = B13_52300; ({ const Value t106885[] = {Value((-4.8)), Value(3.05), Value(9.6), Value(0.85), ({ const Value t106886[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_52302, undefined, t106886, uint32_t(1)); })}; invoke(t106884, NM(229), SITE(70514), t106885, uint32_t(5)); }); });
if (less(get(B13_52300, NM(250), SITE(70515)), Value(6.0), 1)) {
(void)({ const Value t106887 = B13_52300; ({ const Value t106888[] = {({ const Value t106889 = global(NM(169), SITE(70516)); ({ const Value t106890[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w7705, "", 2, {}, 2))}; invoke(t106889, NM(125), SITE(70517), t106890, uint32_t(2)); }); }), Value(0.6), Value(0.4)}; invoke(t106887, NM(261), SITE(70518), t106888, uint32_t(3)); }); });
}
{ double e_52320 = 0.0;
for (; (e_52320 < 24.0); (e_52320 = (e_52320 + 1.0))) {
(void)({ const Value t106892 = B13_52300; ({ const Value t106893[] = {Value(((-4.6) + (e_52320 * 0.4))), Value((3.92 + (0.05 * double(i32(e_52320) & i32(1.0))))), Value(0.15), ({ const Value t106894[] = {(truthy(Jmod(e_52320, 3.0)) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_52302, undefined, t106894, uint32_t(1)); })}; invoke(t106892, NM(246), SITE(70519), t106893, uint32_t(4)); }); });
} }
for (Walk t106895(listed({Value((-4.8)), Value(4.65)})); t106895.next();) { Value x_52321 = t106895.now();
(void)({ const Value t106896 = B13_52300; ({ const Value t106897[] = {x_52321, Value(3.05), Value(0.15), Value(2.8), ({ const Value t106898[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_52302, undefined, t106898, uint32_t(1)); }), Value(false)}; invoke(t106896, NM(229), SITE(70520), t106897, uint32_t(6)); }); });
}
}
}
(void)({ const Value t106899 = B13_52300; ({ const Value t106900[] = {Value(5.0), Value(0.0), Value(9.4), Value(4.0), ({ const Value t106901[] = {listed({Value(216.0), Value(208.0), Value(190.0)})}; call(P15_52302, undefined, t106901, uint32_t(1)); })}; invoke(t106899, NM(229), SITE(70521), t106900, uint32_t(5)); }); });
(void)({ const Value t106902 = B13_52300; ({ const Value t106903[] = {Value(4.9), Value(4.0), Value(9.6), Value(0.3), ({ const Value t106904[] = {listed({Value(110.0), Value(108.0), Value(104.0)})}; call(P15_52302, undefined, t106904, uint32_t(1)); })}; invoke(t106902, NM(229), SITE(70522), t106903, uint32_t(5)); }); });
for (Walk t106905(listed({Value(5.6), Value(10.0)})); t106905.next();) { Value x_52322 = t106905.now();
{
bool open11_52323 = less(x_52322, Value(6.0), 0);
(void)({ const Value t106906 = B13_52300; ({ const Value t106907[] = {x_52322, Value(0.0), Value(3.6), Value(3.1), ({ const Value t106908[] = {(open11_52323 ? listed({Value(58.0), Value(58.0), Value(56.0)}) : door4_52308)}; call(P15_52302, undefined, t106908, uint32_t(1)); })}; invoke(t106906, NM(229), SITE(70523), t106907, uint32_t(5)); }); });
if (open11_52323) {
{
(void)({ const Value t106909 = B13_52300; ({ const Value t106910[] = {add(x_52322, Value(0.3)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t106911[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_52302, undefined, t106911, uint32_t(1)); }), Value(false)}; invoke(t106909, NM(229), SITE(70524), t106910, uint32_t(6)); }); });
(void)({ const Value t106912 = B13_52300; ({ const Value t106913[] = {add(x_52322, Value(3.1)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t106914[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_52302, undefined, t106914, uint32_t(1)); }), Value(false)}; invoke(t106912, NM(229), SITE(70525), t106913, uint32_t(6)); }); });
(void)({ const Value t106915 = B13_52300; ({ const Value t106916[] = {listed({listed({add(x_52322, Value(0.5)), Value(1.75)}), listed({add(x_52322, Value(0.55)), Value(2.1)}), listed({add(x_52322, Value(1.1)), Value(2.2)}), listed({add(x_52322, Value(1.4)), Value(2.6)}), listed({add(x_52322, Value(2.4)), Value(2.6)}), listed({add(x_52322, Value(2.75)), Value(2.2)}), listed({add(x_52322, Value(3.05)), Value(2.1)}), listed({add(x_52322, Value(3.05)), Value(1.75)})}), ({ const Value t106917[] = {({ Value t106918 = listed({listed({Value(164.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(120.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(170.0)})}); element(t106918, Jmod(num(get(i_52299, NM(131), SITE(70526))), 3.0)); })}; call(P15_52302, undefined, t106917, uint32_t(1)); })}; invoke(t106915, NM(293), SITE(70527), t106916, uint32_t(2)); }); });
for (Walk t106919(listed({add(x_52322, Value(1.0)), add(x_52322, Value(2.6))})); t106919.next();) { Value q2_52324 = t106919.now();
(void)({ const Value t106920 = B13_52300; ({ const Value t106921[] = {q2_52324, Value(1.75), Value(0.28), ({ const Value t106922[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_52302, undefined, t106922, uint32_t(1)); })}; invoke(t106920, NM(246), SITE(70528), t106921, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t106923 = B13_52300; ({ const Value t106924[] = {({ const Value t106925 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4)}); ({ const Value t106926[] = {Value(function(w7706, "", 1, {x_52322}, 2))}; invoke(t106925, NM(16), SITE(70529), t106926, uint32_t(1)); }); }), Value(0.7), Value(0.5)}; invoke(t106923, NM(261), SITE(70530), t106924, uint32_t(3)); }); });
}
}
}
(void)({ const Value t106927 = B13_52300; ({ const Value t106928[] = {TX(6585), Value(9.7), Value(3.36), Value(0.44), ({ const Value t106929 = K_52298; ({ const Value t106930[] = {({ const Value t106931[] = {listed({Value(88.0), Value(74.0), Value(60.0)})}; call(P15_52302, undefined, t106931, uint32_t(1)); })}; invoke(t106929, NM(248), SITE(70531), t106930, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t106927, NM(37), SITE(70532), t106928, uint32_t(7)); }); });
{ double q2_52326 = 0.0;
for (; (q2_52326 < 4.0); (q2_52326 = (q2_52326 + 1.0))) {
(void)({ const Value t106933 = B13_52300; ({ const Value t106934[] = {Value(14.6), Value((q2_52326 * 0.24)), Value(0.8), Value(0.24), ({ const Value t106935[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_52302, undefined, t106935, uint32_t(1)); })}; invoke(t106933, NM(229), SITE(70533), t106934, uint32_t(5)); }); });
} }
(void)({ const Value t106936 = B13_52300; ({ const Value t106937[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-8.4)), Value(0.8)}), listed({Value((-7.7)), Value(1.25)}), listed({Value((-7.0)), Value(0.8)}), listed({Value((-7.0)), Value(0.0)})}), ({ const Value t106938[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; call(P15_52302, undefined, t106938, uint32_t(1)); })}; invoke(t106936, NM(293), SITE(70534), t106937, uint32_t(2)); }); });
(void)({ const Value t106939 = B13_52300; ({ const Value t106940[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.5)}), listed({Value((-7.7)), Value(0.65)}), listed({Value((-7.4)), Value(0.5)}), listed({Value((-7.4)), Value(0.0)})}), ({ const Value t106941[] = {listed({Value(52.0), Value(46.0), Value(42.0)})}; call(P15_52302, undefined, t106941, uint32_t(1)); }), Value(false)}; invoke(t106939, NM(293), SITE(70535), t106940, uint32_t(3)); }); });
return undefined;
}
// function 13870
Value w7720(const Call& c) { (void)c;     Value __52382 = c[0]; Value e_52383 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_52383) * 0.5))), Value(2.9)}), listed({Value(((-9.0) + (num(e_52383) * 0.5))), Value(3.95)})});
}
// function 15339
Value w7827(const Call& c) { (void)c;   const Value K_53051 = c.fn->held_()[0]; const Value q2_53052 = c.fn->held_()[1]; const Value P15_53054 = c.fn->held_()[2]; const Value T5_53053 = c.fn->held_()[3];  Value k_53055 = c[0]; Value j_53056 = c[1]; 
return ({ const Value t109034 = K_53051; ({ const Value t109035[] = {made(SHAPE(460), {k_53055, Value((num(({ Value t109036 = get(q2_53052, NM(77), SITE(72027)); add(t109036, Value((num(j_53056) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P15_53054, Jmod(num(add(j_53056, Value(double(i32(num(get(q2_53052, NM(135), SITE(72028)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_53052, NM(133), SITE(72029)), get(T5_53053, NM(1461), SITE(72030))}; invoke(t109034, NM(1501), SITE(72031), t109035, uint32_t(3)); }); });
}
// skiers 15412
Value w7832(const Call& c) { Globals& G = *now_; (void)c;     Value K_53092 = c[0]; Value q2_53093 = c[1]; Value T5_53094 = c[2]; 
{ double j_53095 = 0.0;
for (; (j_53095 < 3.0); (j_53095 = (j_53095 + 1.0))) {
{
Value a2_53096 = ({ const Value t109185[] = {K_53092, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t109186 = T5_53094; ({ const Value t109187[] = {Value(1.0)}; invoke(t109186, NM(152), SITE(72145), t109187, uint32_t(1)); }); })) * 2.0))}; call(G.loop_647, undefined, t109185, uint32_t(5)); });
(void)({ const Value t109188 = K_53092; ({ const Value t109189[] = {Value(({ Value t109192 = ({ Value t109190 = get(q2_53093, NM(77), SITE(72146)); add(t109190, get(a2_53096, NM(7), SITE(72147))); }); (num(t109192) - (({ Value t109191 = get(a2_53096, NM(139), SITE(72148)); (num(t109191) * j_53095); }) * 1.5)); })), get(q2_53093, NM(133), SITE(72149)), ({ Obj* t109193 = object(7); copyInto(t109193, ({ const Value t109194 = K_53092; ({ const Value t109195[] = {({ Value t109196 = get(q2_53093, NM(135), SITE(72150)); add(t109196, Value(j_53095)); })}; invoke(t109194, NM(368), SITE(72151), t109195, uint32_t(1)); }); })); t109193->put(NM(136), Value(({ double t109197 = ((num(get(a2_53096, NM(105), SITE(72152))) / 0.72) * M_PI); (t109197 + j_53095); }))); t109193->put(NM(57), TX(669)); t109193->put(NM(98), Value(3.0)); t109193->put(NM(99), ({ Value t109198 = G.HATS_654; element(t109198, j_53095); })); t109193->put(NM(139), get(a2_53096, NM(139), SITE(72153))); t109193->put(NM(158), Value(((j_53095 == 2.0) ? 0.7 : 1.0))); Value{t109193}; })}; invoke(t109188, NM(151), SITE(72154), t109189, uint32_t(3)); }); });
}
} }
return undefined;
}
// avenue 17425
Value w7960(const Call& c) { Globals& G = *now_; (void)c;     Value K_54163 = c[0]; Value l_54164 = c[1]; Value T5_54165 = c[2]; 
const Value t112413 = K_54163; needObject(t112413); Value c2_54166 = get(t112413, NM(154), SITE(74158)); Value css12_54167 = get(t112413, NM(248), SITE(74159)); Value mixc17_54168 = get(t112413, NM(249), SITE(74160)); Value L3_54169 = get(t112413, NM(186), SITE(74161)); const Value t112414 = T5_54165; needObject(t112414); Value m3_54170 = get(t112414, NM(250), SITE(74162)); bool naked_54171 = less(get(K_54163, NM(291), SITE(74163)), Value(0.5), 1);
for (Walk t112415(l_54164); t112415.next();) { Value p_54172 = t112415.now();
{
double h4_54173 = ((13.0 + (4.0 * num(get(p_54172, NM(197), SITE(74164))))) * num(m3_54170)); Value sh3_54174 = ({ Value t112417 = get(get(K_54163, NM(290), SITE(74165)), NM(15), SITE(74166)); element(t112417, double(i32(({ double t112416 = (num(get(p_54172, NM(135), SITE(74167))) * 5.0); (t112416 + double(i32((num(get(p_54172, NM(197), SITE(74168))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_54171) {
{
(void)({ const Value t112424 = ({ const Value t112418[] = {({ const Value t112419[] = {({ const Value t112420 = K_54163; ({ const Value t112421[] = {get(T5_54165, NM(133), SITE(74169)), ({ const Value t112422 = L3_54169; ({ const Value t112423[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t112422, NM(282), SITE(74170), t112423, uint32_t(1)); }); })}; invoke(t112420, NM(299), SITE(74171), t112421, uint32_t(2)); }); }), get(L3_54169, NM(78), SITE(74172)), Value((0.4 * (1.0 - num(get(L3_54169, NM(278), SITE(74173))))))}; call(mixc17_54168, undefined, t112419, uint32_t(3)); })}; call(css12_54167, undefined, t112418, uint32_t(1)); }); set(c2_54166, NM(173), t112424, SITE(74174)); t112424; });
(void)({ const Value t112425 = TX(86); set(c2_54166, NM(172), t112425, SITE(74175)); t112425; });
for (Walk t112426(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t112426.next();) { const Value t112427 = listOf(t112426.now()); Value lo_54177 = element(t112427, 0.0); Value hi_54178 = element(t112427, 1.0); Value thick_54179 = element(t112427, 2.0);
{
(void)({ const Value t112428 = c2_54166; invoke(t112428, NM(174), SITE(74176), nullptr, uint32_t(0)); });
for (Walk t112429(({ Value t112431 = get(get(K_54163, NM(290), SITE(74177)), NM(291), SITE(74178)); element(t112431, Jmod((Jmod(num(get(p_54172, NM(135), SITE(74179))), 6.0) + 6.0), 6.0)); })); t112429.next();) { const Value t112430 = listOf(t112429.now()); Value a2_54180 = element(t112430, 0.0); Value b_54181 = element(t112430, 1.0); Value e_54182 = element(t112430, 2.0); Value g_54183 = element(t112430, 3.0); Value deep4_54184 = element(t112430, 4.0);
if ((less(deep4_54184, lo_54177, 3) && less(deep4_54184, hi_54178, 2))) {
{
(void)({ const Value t112432 = c2_54166; ({ const Value t112433[] = {({ Value t112434 = get(p_54172, NM(7), SITE(74180)); add(t112434, Value((num(a2_54180) * h4_54173))); }), Value(({ Value t112435 = get(p_54172, NM(8), SITE(74181)); (num(t112435) - (num(b_54181) * h4_54173)); }))}; invoke(t112432, NM(181), SITE(74182), t112433, uint32_t(2)); }); });
(void)({ const Value t112436 = c2_54166; ({ const Value t112437[] = {({ Value t112438 = get(p_54172, NM(7), SITE(74183)); add(t112438, Value((num(e_54182) * h4_54173))); }), Value(({ Value t112439 = get(p_54172, NM(8), SITE(74184)); (num(t112439) - (num(g_54183) * h4_54173)); }))}; invoke(t112436, NM(180), SITE(74185), t112437, uint32_t(2)); }); });
}
}
}
(void)({ const double t112440 = Jmax(1.0, (num(thick_54179) * num(m3_54170))); set(c2_54166, NM(177), Value(t112440), SITE(74186)); t112440; });
(void)({ const Value t112441 = c2_54166; invoke(t112441, NM(178), SITE(74187), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t112442 = TX(706); set(c2_54166, NM(172), t112442, SITE(74188)); t112442; });
}
} else {
{
(void)({ const Value t112443 = c2_54166; invoke(t112443, NM(174), SITE(74189), nullptr, uint32_t(0)); });
(void)({ const Value t112444 = K_54163; ({ const Value t112445[] = {c2_54166, sh3_54174, get(p_54172, NM(7), SITE(74190)), get(p_54172, NM(8), SITE(74191)), Value(h4_54173)}; invoke(t112444, NM(293), SITE(74192), t112445, uint32_t(5)); }); });
(void)({ const Value t112454 = ({ const Value t112446[] = {({ const Value t112447[] = {({ const Value t112448 = K_54163; ({ const Value t112449[] = {get(T5_54165, NM(133), SITE(74193)), ({ const Value t112450 = L3_54169; ({ const Value t112451[] = {({ const Value t112452[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t112453 = get(K_54163, NM(295), SITE(74194)); (num(t112453) * (0.5 + (0.5 * num(get(p_54172, NM(197), SITE(74195)))))); }))}; call(mixc17_54168, undefined, t112452, uint32_t(3)); })}; invoke(t112450, NM(282), SITE(74196), t112451, uint32_t(1)); }); })}; invoke(t112448, NM(299), SITE(74197), t112449, uint32_t(2)); }); }), get(L3_54169, NM(78), SITE(74198)), Value((0.45 * (1.0 - num(get(L3_54169, NM(278), SITE(74199))))))}; call(mixc17_54168, undefined, t112447, uint32_t(3)); })}; call(css12_54167, undefined, t112446, uint32_t(1)); }); set(c2_54166, NM(25), t112454, SITE(74200)); t112454; });
(void)({ const Value t112455 = c2_54166; invoke(t112455, NM(176), SITE(74201), nullptr, uint32_t(0)); });
(void)({ const Value t112456 = get(T5_54165, NM(254), SITE(74202)); set(c2_54166, NM(173), t112456, SITE(74203)); t112456; });
(void)({ const double t112457 = 0.7; set(c2_54166, NM(177), Value(t112457), SITE(74204)); t112457; });
(void)({ const Value t112458 = c2_54166; invoke(t112458, NM(31), SITE(74205), nullptr, uint32_t(0)); });
(void)({ const Value t112459 = c2_54166; const Value t112461 = get(t112459, NM(45), SITE(74206)); const double t112462 = (num(t112461) * 0.45); set(t112459, NM(45), Value(t112462), SITE(74207)); t112462; });
(void)({ const Value t112463 = c2_54166; invoke(t112463, NM(178), SITE(74208), nullptr, uint32_t(0)); });
(void)({ const Value t112464 = c2_54166; invoke(t112464, NM(38), SITE(74209), nullptr, uint32_t(0)); });
(void)({ const Value t112465 = c2_54166; invoke(t112465, NM(174), SITE(74210), nullptr, uint32_t(0)); });
(void)({ const Value t112466 = K_54163; ({ const Value t112467[] = {c2_54166, sh3_54174, Value((num(get(p_54172, NM(7), SITE(74211))) - (0.02 * h4_54173))), Value((num(get(p_54172, NM(8), SITE(74212))) - (0.26 * h4_54173))), Value((h4_54173 * 0.66))}; invoke(t112466, NM(293), SITE(74213), t112467, uint32_t(5)); }); });
(void)({ const Value t112469 = ({ const Value t112468[] = {G.WHITE2_421, Value((0.055 * num(get(L3_54169, NM(278), SITE(74214)))))}; call(css12_54167, undefined, t112468, uint32_t(2)); }); set(c2_54166, NM(25), t112469, SITE(74215)); t112469; });
(void)({ const Value t112470 = c2_54166; invoke(t112470, NM(176), SITE(74216), nullptr, uint32_t(0)); });
}
}
double w_54175 = (0.34 * num(m3_54170));
(void)({ const Value t112473 = ({ const Value t112471 = T5_54165; ({ const Value t112472[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t112471, NM(176), SITE(74217), t112472, uint32_t(1)); }); }); set(c2_54166, NM(25), t112473, SITE(74218)); t112473; });

(void)f7961(0.0, 4.2, w_54175, c2_54166, p_54172, m3_54170);
(void)({ const Value t112476 = ({ const Value t112474 = T5_54165; ({ const Value t112475[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t112474, NM(176), SITE(74219), t112475, uint32_t(1)); }); }); set(c2_54166, NM(25), t112476, SITE(74220)); t112476; });
(void)f7961(0.4, 1.9, w_54175, c2_54166, p_54172, m3_54170);
}
}
return undefined;
}
// slip 20501
Value w8154(const Call& c) { Globals& G = *now_; (void)c;     Value d_55067 = c[0]; 
return ({ const Value t114502[] = {Value((num(get(G.STOP_774, NM(125), SITE(75479))) - std::fabs(num(d_55067)))), Value(0.0), Value(({ Value t114503 = get(G.STOP_774, NM(125), SITE(75480)); (num(t114503) - num(get(G.STOP_774, NM(522), SITE(75481)))); }))}; call(G.ease_227, undefined, t114502, uint32_t(3)); });
}
// function 22071
Value w8237(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_55357 = truthy(c.fn->held_()[0]); const Value A3_55343 = c.fn->held_()[1];  Value q2_55360 = c[0]; 
return ({ const Value t115133 = self; ({ const Value t115134[] = {q2_55360, (truthy(({ const bool t115138 = truck3_55357; !t115138 ? Value(t115138) : get(A3_55343, NM(510), SITE(75952)); })) ? Value((less(({ const Value t115135 = self; invoke(t115135, NM(1295), SITE(75949), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG_882 : G.DOUBLE_883)) : ({ const Value t115136[] = {get(A3_55343, NM(2741), SITE(75950)), ({ const Value t115137 = self; invoke(t115137, NM(1295), SITE(75951), nullptr, uint32_t(0)); })}; call(G.pickWay_885, undefined, t115136, uint32_t(2)); })), TX(6725)}; invoke(t115133, NM(2737), SITE(75953), t115134, uint32_t(3)); }); });
}
// function 23157
Value w8330(const Call& c) { (void)c;   const Value o_55791 = c.fn->held_()[0];  Value q2_55795 = c[0]; 
return ({ const Value t116312 = ({ const Value t116310 = ({ const Value t116308 = get(q2_55795, NM(20), SITE(77210)); !truthy(t116308) ? t116308 : Value(less(get(q2_55795, NM(139), SITE(77211)), Value(0.0), 1)); }); !truthy(t116310) ? t116310 : Value(({ Value t116309 = get(q2_55795, NM(77), SITE(77212)); less(t116309, get(o_55791, NM(77), SITE(77213)), 1); })); }); !truthy(t116312) ? t116312 : Value((({ Value t116311 = get(q2_55795, NM(77), SITE(77214)); (num(t116311) - num(get(o_55791, NM(77), SITE(77215)))); }) < 30.0)); });
}
// dirt 23691
Value w8380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56065 = c[0]; Value t_56066 = c[1]; Value me_56067 = c[2]; Value W9_56068 = c[3]; Value t116885 = c[4]; if (t116885.undef()) t116885 = ({ const Value t116886 = self; ({ const Value t116887[] = {o_56065, t_56066, me_56067, W9_56068}; invoke(t116886, NM(74), SITE(77775), t116887, uint32_t(4)); }); }); Value list5_56069 = t116885; 
Value E2_56070 = ({ const Value t116888 = self; ({ const Value t116889[] = {o_56065, W9_56068}; invoke(t116888, NM(1328), SITE(77776), t116889, uint32_t(2)); }); }); Value h4_56071 = ({ const Value t116890[] = {o_56065}; call(G.halfOf_957, undefined, t116890, uint32_t(1)); }); Value z0_56072 = ({ const Value t116891 = self; ({ const Value t116892[] = {o_56065}; invoke(t116891, NM(133), SITE(77777), t116892, uint32_t(1)); }); });
Value best2_56073 = null;
for (Walk t116893(listed({Value(1.0), Value((-1.0))})); t116893.next();) { Value side7_56074 = t116893.now();
{
if (truthy(({ const Value t116894 = get(E2_56070, NM(523), SITE(77778)); !truthy(t116894) ? t116894 : Value(!equal(side7_56074, get(o_56065, NM(139), SITE(77779)))); }))) {
continue;
}
Value end_56075 = ({ const Value t116895 = self; ({ const Value t116896[] = {o_56065, side7_56074}; invoke(t116895, NM(202), SITE(77780), t116896, uint32_t(2)); }); });
for (Walk t116897(listed({Value(0.5), Value(0.3), Value(G.TIGHT2_959)})); t116897.next();) { Value air_56076 = t116897.now();
{
Value want_56077 = (less(side7_56074, Value(0.0), 1) ? Value(((num(get(me_56067, NM(120), SITE(77781))) - num(h4_56071)) - num(air_56076))) : add(add(get(me_56067, NM(121), SITE(77782)), h4_56071), air_56076)); double z_56078 = (less(side7_56074, Value(0.0), 1) ? Jmin(num(want_56077), num(add(get(E2_56070, NM(1084), SITE(77783)), h4_56071))) : Jmax(num(want_56077), (num(get(E2_56070, NM(654), SITE(77784))) - num(h4_56071))));
if ((less(side7_56074, Value(0.0), 1) ? less(Value(z_56078), end_56075, 0) : less(Value(z_56078), end_56075, 1))) {
continue;
}
Value slack_56079 = ({ const Value t116898 = self; ({ const Value t116899[] = {o_56065, z0_56072, Value(z_56078), h4_56071, list5_56069, Value(Jmin(num(air_56076), G.GAP_958))}; invoke(t116898, NM(225), SITE(77785), t116899, uint32_t(6)); }); });
if (truthy(({ const bool t116902 = equal(slack_56079, null); t116902 ? Value(t116902) : ({ const Value t116900 = self; ({ const Value t116901[] = {o_56065, Value(z_56078), get(E2_56070, NM(580), SITE(77786))}; invoke(t116900, NM(2816), SITE(77787), t116901, uint32_t(3)); }); }); }))) {
continue;
}
Value u_56080 = ({ Value t116905 = ({ const Value t116903 = self; ({ const Value t116904[] = {o_56065, Value((z_56078 - num(z0_56072)))}; invoke(t116903, NM(2578), SITE(77788), t116904, uint32_t(2)); }); }); add(t116905, Value((!equal(side7_56074, get(o_56065, NM(139), SITE(77789))) ? 1.0 : 0.0))); });
if ((!truthy(best2_56073) || less(u_56080, get(best2_56073, NM(878), SITE(77790)), 0))) {
(void)(best2_56073 = made(SHAPE(1391), {Value(z_56078), slack_56079, u_56080, Value(true), Value(!equal(side7_56074, get(o_56065, NM(139), SITE(77791)))), get(self, NM(475), SITE(77792))}));
}
break;
}
}
}
}
return best2_56073;
}
// want 23969
Value w8413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56207 = c[0]; Value s2_56208 = c[1]; Value v_56209 = c[2]; Value N8_56210 = c[3]; 
Value T5_56211 = get(self, NM(550), SITE(78101));
(void)({ const Value t117232 = self; ({ const Value t117233[] = {s2_56208, v_56209, N8_56210}; invoke(t117232, NM(428), SITE(78102), t117233, uint32_t(3)); }); });
(void)({ const Value t117234 = self; invoke(t117234, NM(463), SITE(78103), nullptr, uint32_t(0)); });
(void)({ const Value t117235 = self; ({ const Value t117236[] = {dt_56207, s2_56208, v_56209, N8_56210}; invoke(t117235, NM(2825), SITE(78104), t117236, uint32_t(4)); }); });
Value q2_56212 = get(T5_56211, NM(485), SITE(78105)); Value me_56213 = ({ const Value t117237 = self; ({ const Value t117238[] = {get(T5_56211, NM(951), SITE(78106))}; invoke(t117237, NM(8), SITE(78107), t117238, uint32_t(1)); }); }); Value goal_56214 = ({ const Value t117239 = self; ({ const Value t117240[] = {get(self, NM(537), SITE(78108))}; invoke(t117239, NM(8), SITE(78109), t117240, uint32_t(1)); }); });
Value to_56215 = goal_56214;
Value G17_56216 = get(self, NM(318), SITE(78110));
if (truthy(({ const Value t117247 = G17_56216; !truthy(t117247) ? t117247 : Value((((({ Value t117241 = get(T5_56211, NM(148), SITE(78111)); less(t117241, get(G17_56216, NM(894), SITE(78112)), 1); }) || !truthy(({ const Value t117242 = get(T5_56211, NM(198), SITE(78113)); ({ const Value t117243[] = {get(G17_56216, NM(137), SITE(78114))}; invoke(t117242, NM(292), SITE(78115), t117243, uint32_t(1)); }); }))) || ({ Value t117245 = get(get(G17_56216, NM(137), SITE(78116)), NM(77), SITE(78117)); less(t117245, Value(((num(s2_56208) - (num(({ Value t117244 = get(get(G17_56216, NM(137), SITE(78118)), NM(58), SITE(78119)); add(t117244, get(T5_56211, NM(58), SITE(78120))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t117246 = get(self, NM(537), SITE(78121)); !equal(t117246, get(G17_56216, NM(537), SITE(78122))); }))); }))) {
(void)({ const Value t117248 = null; set(self, NM(318), t117248, SITE(78123)); t117248; });
}
if (truthy(get(self, NM(318), SITE(78124)))) {
{
(void)(to_56215 = Value(({ Value t117249 = to_56215; Jmax(num(t117249), num(get(G17_56216, NM(53), SITE(78125)))); })));
(void)({ const bool t117250 = true; set(T5_56211, NM(976), Value(t117250), SITE(78126)); t117250; });
(void)({ const double t117251 = 0.0; set(self, NM(2824), Value(t117251), SITE(78127)); t117251; });
}
}
if (less(get(self, NM(2824), SITE(78128)), Value(0.0), 1)) {
{
(void)({ const Value t117252 = self; const Value t117254 = get(t117252, NM(2824), SITE(78129)); const double t117255 = (num(t117254) - num(dt_56207)); set(t117252, NM(2824), Value(t117255), SITE(78130)); t117255; });
if (!truthy(get(self, NM(158), SITE(78131)))) {
(void)(to_56215 = Value(({ Value t117256 = to_56215; Jmin(num(t117256), (num(get(q2_56212, NM(140), SITE(78132))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(603), SITE(78133)), null) && equal(get(self, NM(158), SITE(78134)), null)) && ({ Value t117257 = get(T5_56211, NM(951), SITE(78135)); less(t117257, Value((num(get(q2_56212, NM(140), SITE(78136))) - 0.5)), 1); }))) {
(void)({ const bool t117258 = true; set(T5_56211, NM(976), Value(t117258), SITE(78137)); t117258; });
}
for (Walk t117259(get(T5_56211, NM(198), SITE(78138))); t117259.next();) { Value o_56219 = t117259.now();
if (((less(get(o_56219, NM(139), SITE(78139)), Value(0.0), 1) && !truthy(get(o_56219, NM(541), SITE(78140)))) && (std::fabs((num(to_56215) - num(me_56213))) > 0.05))) {
{
Value NEAR6_56220 = ({ const Value t117260 = self; ({ const Value t117261[] = {o_56219}; invoke(t117260, NM(212), SITE(78141), t117261, uint32_t(1)); }); }); double d_56221 = (num(get(o_56219, NM(77), SITE(78142))) - num(s2_56208)); double half5_56222 = (num(({ Value t117262 = get(o_56219, NM(58), SITE(78143)); add(t117262, get(T5_56211, NM(58), SITE(78144))); })) / 2.0); double g_56223 = (d_56221 - half5_56222); double rel_56224 = (num(v_56209) - num(get(o_56219, NM(182), SITE(78145)))); double lat2_56225 = std::fabs((num(get(o_56219, NM(53), SITE(78146))) - num(me_56213)));
if (((((d_56221 < 0.0) || (rel_56224 < 4.0)) || (less(Value(std::fabs(({ Value t117264 = ({ const Value t117263 = get(o_56219, NM(2788), SITE(78147)); !t117263.none() ? t117263 : get(o_56219, NM(53), SITE(78148)); }); (num(t117264) - num(to_56215)); }))), NEAR6_56220, 1) && ((({ Value t117265 = get(o_56219, NM(2788), SITE(78149)); equal(t117265, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t117266 = get(o_56219, NM(53), SITE(78150)); (num(t117266) - num(to_56215)); }))), NEAR6_56220, 3)) || less(({ const Value t117267 = get(self, NM(631), SITE(78151)); ({ const Value t117268[] = {o_56219, Value(({ double t117270 = (num(NEAR6_56220) - std::fabs(({ Value t117269 = get(o_56219, NM(53), SITE(78152)); (num(t117269) - num(to_56215)); }))); (t117270 * G.LANE_232); }))}; invoke(t117267, NM(2578), SITE(78153), t117268, uint32_t(2)); }); }), Value((Jmax(0.0, g_56223) / rel_56224)), 0)))) || ((lat2_56225 < (num(NEAR6_56220) - 0.1)) && ({ Value t117271 = get(o_56219, NM(2788), SITE(78154)); equal(t117271, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_56226 = (((Jmax(0.0, g_56223) + (2.0 * half5_56222)) + 1.0) / rel_56224);
if ((((pass2_56226 > 3.0) || ((g_56223 / rel_56224) > 1.2)) || (({ Value t117272 = get(o_56219, NM(2788), SITE(78155)); equal(t117272, ({ 0.0; undefined; })); }) && (((lat2_56225 - num(NEAR6_56220)) / 1.2) > pass2_56226)))) {
continue;
}
(void)(to_56215 = Value((less(to_56215, me_56213, 1) ? ({ Value t117273 = to_56215; Jmin(num(t117273), Jmax(num(me_56213), ((num(get(o_56219, NM(53), SITE(78156))) - num(NEAR6_56220)) - 0.04))); }) : ({ Value t117274 = to_56215; Jmax(num(t117274), Jmin(num(me_56213), num(add(add(get(o_56219, NM(53), SITE(78157)), NEAR6_56220), Value(0.04))))); }))));
if (less(Value(lat2_56225), NEAR6_56220, 0)) {
(void)(to_56215 = me_56213);
}
}
}
}
bool gives_56217 = false;
for (Walk t117275(get(T5_56211, NM(198), SITE(78158))); t117275.next();) { Value o_56227 = t117275.now();
if ((less(get(o_56227, NM(139), SITE(78159)), Value(0.0), 0) && ({ Value t117276 = get(o_56227, NM(2826), SITE(78160)); !equal(t117276, ({ 0.0; undefined; })); }))) {
{
if (({ Value t117278 = get(o_56227, NM(77), SITE(78161)); less(t117278, Value((num(s2_56208) - (num(({ Value t117277 = get(o_56227, NM(58), SITE(78162)); add(t117277, get(T5_56211, NM(58), SITE(78163))); })) / 2.0))), 0); })) {
(void)({ const Value t117279 = ({ 0.0; undefined; }); set(o_56227, NM(2826), t117279, SITE(78164)); t117279; });
} else {
if (({ double t117282 = (num(get(o_56227, NM(77), SITE(78165))) - num(s2_56208)); (t117282 < ({ double t117281 = (num(({ Value t117280 = get(o_56227, NM(58), SITE(78166)); add(t117280, get(T5_56211, NM(58), SITE(78167))); })) / 2.0); (t117281 + (num(add(v_56209, get(o_56227, NM(182), SITE(78168)))) * 2.2)); })); })) {
(void)(gives_56217 = true);
}
}
}
}
}
{ double pass2_56228 = 0.0; bool found2_56229 = false;
for (; ((gives_56217 && !found2_56229) && (pass2_56228 < 3.0)); (pass2_56228 = (pass2_56228 + 1.0))) {
{
Value no_56230 = Value(array());
for (Walk t117284(get(T5_56211, NM(198), SITE(78169))); t117284.next();) { Value o_56234 = t117284.now();
{
if (truthy(({ const Value t117287 = ({ const Value t117286 = get(o_56234, NM(541), SITE(78170)); truthy(t117286) ? t117286 : Value((((pass2_56228 > 0.0) && less(get(o_56234, NM(139), SITE(78171)), Value(0.0), 0)) && ({ Value t117285 = get(o_56234, NM(2826), SITE(78172)); equal(t117285, ({ 0.0; undefined; })); }))); }); truthy(t117287) ? t117287 : Value(((pass2_56228 > 1.0) && less(get(o_56234, NM(139), SITE(78173)), Value(0.0), 1))); }))) {
continue;
}
double d_56235 = (num(get(o_56234, NM(77), SITE(78174))) - num(s2_56208)); double half5_56236 = (num(({ Value t117288 = get(o_56234, NM(58), SITE(78175)); add(t117288, get(T5_56211, NM(58), SITE(78176))); })) / 2.0); double u_56237 = (num(v_56209) - ({ Value t117289 = get(o_56234, NM(182), SITE(78177)); (num(t117289) * num(get(o_56234, NM(139), SITE(78178)))); }));
if (((d_56235 < ((-half5_56236) - 0.5)) || (d_56235 > (half5_56236 + (less(get(o_56234, NM(139), SITE(78179)), Value(0.0), 0) ? (u_56237 * 2.2) : Jmax(1.0, (u_56237 * 1.4))))))) {
continue;
}
double n3_56238 = (num(({ const Value t117290 = self; ({ const Value t117291[] = {o_56234}; invoke(t117290, NM(212), SITE(78180), t117291, uint32_t(1)); }); })) - 0.03); Value y_56239 = ({ const Value t117292 = self; ({ const Value t117293[] = {o_56234}; invoke(t117292, NM(956), SITE(78181), t117293, uint32_t(1)); }); }); Value w_56240 = (less(get(o_56234, NM(139), SITE(78195)), Value(0.0), 1) ? ({ const Value t117294 = get(o_56234, NM(2788), SITE(78182)); !t117294.none() ? t117294 : y_56239; }) : Value(({ double t117303 = ({ Value t117302 = ({ const Value t117301 = get(o_56234, NM(2826), SITE(78183)); !t117301.none() ? t117301 : (({ Value t117300 = get(o_56234, NM(2788), SITE(78194)); equal(t117300, ({ 0.0; undefined; })); }) ? ({ const Value t117295 = get(T5_56211, NM(4), SITE(78184)); ({ const Value t117296[] = {get(o_56234, NM(77), SITE(78185)), get(o_56234, NM(53), SITE(78186)), Value((-1.0))}; invoke(t117295, NM(133), SITE(78187), t117296, uint32_t(3)); }); }) : ({ const Value t117297 = get(T5_56211, NM(4), SITE(78188)); ({ const Value t117298[] = {get(o_56234, NM(77), SITE(78189)), Value(({ Value t117299 = get(o_56234, NM(2788), SITE(78190)); (num(t117299) - num(get(get(o_56234, NM(581), SITE(78191)), NM(250), SITE(78192)))); })), Value((-1.0))}; invoke(t117297, NM(133), SITE(78193), t117298, uint32_t(3)); }); })); }); (num(t117302) - G.OURS_233); }); (t117303 / G.LANE_232); })));
(void)({ const Value t117304 = no_56230; ({ const Value t117305[] = {Value((Jmin(num(y_56239), num(w_56240)) - n3_56238)), Value((Jmax(num(y_56239), num(w_56240)) + n3_56238)), Value((Jmax(0.0, (d_56235 - half5_56236)) / Jmax(1.0, u_56237)))}; invoke(t117304, NM(2), SITE(78196), t117305, uint32_t(3)); }); });
}
}
double top3_56231 = (equal(get(self, NM(603), SITE(78198)), null) ? ({ double t117310 = ({ double t117309 = (({ Value t117308 = ({ const Value t117306[] = {q2_56212}; call(G.farOf_243, undefined, t117306, uint32_t(1)); }); (num(t117308) - num(({ const Value t117307[] = {T5_56211}; call(G.halfOf_957, undefined, t117307, uint32_t(1)); }))); }) - 0.1); (t117309 - G.OURS_233); }); (t117310 / G.LANE_232); }) : Jmax(0.0, (num(get(q2_56212, NM(140), SITE(78197))) - 1.0)));
Value c2_56233 = null;
for (Walk t117311(({ Arr* t117312 = array(4); t117312->push(to_56215); t117312->push(me_56213); t117312->push(Value(0.0)); spread(t117312, ({ const Value t117313 = no_56230; ({ const Value t117314[] = {Value(function(w8415, "", 2, {}, 2))}; invoke(t117313, NM(52), SITE(78199), t117314, uint32_t(1)); }); })); Value{t117312}; })); t117311.next();) { Value x2_56245 = t117311.now();
if ((f8414(x2_56245, top3_56231, no_56230, me_56213) && (equal(c2_56233, null) || ({ double t117317 = std::fabs((num(x2_56245) - num(me_56213))); (t117317 < ({ double t117316 = std::fabs((num(c2_56233) - num(me_56213))); (t117316 - (({ Value t117315 = c2_56233; equal(t117315, to_56215); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_56233 = x2_56245);
}
}
if (!equal(c2_56233, null)) {
{
(void)(to_56215 = c2_56233);
(void)({ const bool t117318 = (found2_56229 = true); set(T5_56211, NM(976), Value(t117318), SITE(78200)); t117318; });
}
} else {
if ((pass2_56228 == 2.0)) {
(void)(gives_56217 = false);
}
}
}
} }
if (!gives_56217) {
{
for (Walk t117319(get(T5_56211, NM(198), SITE(78201))); t117319.next();) { Value o_56246 = t117319.now();
if (((less(get(o_56246, NM(139), SITE(78202)), Value(0.0), 0) && !truthy(get(o_56246, NM(541), SITE(78203)))) && (std::fabs((num(to_56215) - num(me_56213))) > 0.05))) {
{
double d_56247 = (num(get(o_56246, NM(77), SITE(78204))) - num(s2_56208)); double half5_56248 = (num(({ Value t117320 = get(o_56246, NM(58), SITE(78205)); add(t117320, get(T5_56211, NM(58), SITE(78206))); })) / 2.0);
if (((d_56247 < ((-half5_56248) - 0.5)) || (d_56247 > (half5_56248 + (num(add(v_56209, get(o_56246, NM(182), SITE(78207)))) * 2.6))))) {
continue;
}
double t_56249 = (Jmax(0.0, (d_56247 - half5_56248)) / Jmax(2.0, num(add(v_56209, get(o_56246, NM(182), SITE(78208)))))); Value NEAR6_56250 = add(({ const Value t117321 = self; ({ const Value t117322[] = {o_56246}; invoke(t117321, NM(212), SITE(78209), t117322, uint32_t(1)); }); }), Value(0.03)); Value y_56251 = ({ const Value t117323 = self; ({ const Value t117324[] = {o_56246}; invoke(t117323, NM(956), SITE(78210), t117324, uint32_t(1)); }); }); Value f3_56252 = (({ Value t117329 = get(o_56246, NM(2788), SITE(78215)); equal(t117329, ({ 0.0; undefined; })); }) ? y_56251 : Value(({ double t117328 = ({ Value t117327 = ({ const Value t117325 = get(T5_56211, NM(4), SITE(78211)); ({ const Value t117326[] = {get(o_56246, NM(77), SITE(78212)), get(o_56246, NM(522), SITE(78213)), Value((-1.0))}; invoke(t117325, NM(133), SITE(78214), t117326, uint32_t(3)); }); }); (num(t117327) - G.OURS_233); }); (t117328 / G.LANE_232); }))); double lo_56253 = (Jmin(num(y_56251), num(f3_56252)) - num(NEAR6_56250)); Value hi_56254 = add(Value(Jmax(num(y_56251), num(f3_56252))), NEAR6_56250);
if ((less(me_56213, Value(lo_56253), 1) && less(me_56213, hi_56254, 0))) {
{
if ((((({ Value t117330 = get(o_56246, NM(2788), SITE(78216)); !equal(t117330, ({ 0.0; undefined; })); }) && (({ double t117331 = (num(f3_56252) - num(me_56213)); (t117331 * (num(to_56215) - num(me_56213))); }) > 0.0)) && ({ double t117332 = std::fabs((num(f3_56252) - num(me_56213))); less(Value(t117332), add(Value(std::fabs((num(to_56215) - num(me_56213)))), NEAR6_56250), 0); })) && (t_56249 < 1.5))) {
(void)(to_56215 = me_56213);
}
continue;
}
}
if ((less(to_56215, me_56213, 1) ? (less(to_56215, Value(lo_56253), 2) || less(me_56213, hi_56254, 3)) : (less(to_56215, hi_56254, 3) || less(me_56213, Value(lo_56253), 2)))) {
continue;
}
if ((({ Value t117333 = get(o_56246, NM(2788), SITE(78217)); equal(t117333, ({ 0.0; undefined; })); }) || (t_56249 > 1.4))) {
{
Value h4_56255 = ({ const Value t117334[] = {T5_56211}; call(G.halfOf_957, undefined, t117334, uint32_t(1)); }); Value B13_56256 = made(SHAPE(1392), {Value((({ double t117336 = G.OURS_233; (t117336 + ({ double t117335 = G.LANE_232; (t117335 * Jmin(num(to_56215), num(me_56213))); })); }) - num(h4_56255))), add(Value(({ double t117338 = G.OURS_233; (t117338 + ({ double t117337 = G.LANE_232; (t117337 * Jmax(num(to_56215), num(me_56213))); })); })), h4_56255)}); Value r_56257 = ({ const Value t117339 = self; ({ const Value t117340[] = {o_56246, Value(t_56249), B13_56256, Value((t_56249 + 1.8)), Value(true)}; invoke(t117339, NM(105), SITE(78218), t117340, uint32_t(5)); }); });
if (truthy(({ const Value t117341 = r_56257; !truthy(t117341) ? t117341 : Value(less(get(r_56257, NM(2817), SITE(78219)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to_56215 = Value((less(to_56215, me_56213, 1) ? Jmax(num(me_56213), lo_56253) : Jmin(num(me_56213), num(hi_56254)))));
}
}
}
}
}
for (Walk t117342(get(T5_56211, NM(198), SITE(78220))); t117342.next();) { Value o_56258 = t117342.now();
if (((less(get(o_56258, NM(139), SITE(78221)), Value(0.0), 0) && !truthy(get(o_56258, NM(541), SITE(78222)))) && (std::fabs((num(to_56215) - num(me_56213))) > 0.05))) {
{
double d_56259 = (num(get(o_56258, NM(77), SITE(78223))) - num(s2_56208)); double half5_56260 = (num(({ Value t117343 = get(o_56258, NM(58), SITE(78224)); add(t117343, get(T5_56211, NM(58), SITE(78225))); })) / 2.0); double t_56261 = (Jmax(0.0, (d_56259 - half5_56260)) / Jmax(2.0, num(add(v_56209, get(o_56258, NM(182), SITE(78226))))));
if (((d_56259 < ((-half5_56260) - 0.5)) || (t_56261 > 1.5))) {
continue;
}
Value NEAR6_56262 = add(({ const Value t117344 = self; ({ const Value t117345[] = {o_56258}; invoke(t117344, NM(212), SITE(78227), t117345, uint32_t(1)); }); }), Value(0.03)); Value y_56263 = ({ const Value t117346 = self; ({ const Value t117347[] = {o_56258}; invoke(t117346, NM(956), SITE(78228), t117347, uint32_t(1)); }); }); Value f3_56264 = (({ Value t117352 = get(o_56258, NM(2788), SITE(78233)); equal(t117352, ({ 0.0; undefined; })); }) ? y_56263 : Value(({ double t117351 = ({ Value t117350 = ({ const Value t117348 = get(T5_56211, NM(4), SITE(78229)); ({ const Value t117349[] = {get(o_56258, NM(77), SITE(78230)), get(o_56258, NM(522), SITE(78231)), Value((-1.0))}; invoke(t117348, NM(133), SITE(78232), t117349, uint32_t(3)); }); }); (num(t117350) - G.OURS_233); }); (t117351 / G.LANE_232); }))); Value y12_56265 = ({ const Value t117353[] = {y_56263, Value((-num(({ const Value t117354 = get(o_56258, NM(545), SITE(78234)); truthy(t117354) ? t117354 : Value(0.0); })))), f3_56264, ({ const Value t117355 = get(self, NM(631), SITE(78235)); ({ const Value t117356[] = {o_56258}; invoke(t117355, NM(1614), SITE(78236), t117356, uint32_t(1)); }); }), Value(t_56261)}; call(G.soonAt_970, undefined, t117353, uint32_t(5)); }); double go4_56266 = std::fabs((num(y12_56265) - num(({ const Value t117357[] = {me_56213, get(T5_56211, NM(1488), SITE(78237)), to_56215, Value(1.5), Value(t_56261)}; call(G.soonAt_970, undefined, t117357, uint32_t(5)); })))); double stay_56267 = std::fabs((num(y12_56265) - num(({ const Value t117358[] = {me_56213, get(T5_56211, NM(1488), SITE(78238)), me_56213, Value(1.5), Value(t_56261)}; call(G.soonAt_970, undefined, t117358, uint32_t(5)); }))));
if ((less(Value(go4_56266), NEAR6_56262, 0) && (stay_56267 > (go4_56266 + 0.05)))) {
(void)(to_56215 = me_56213);
}
}
}
}
for (Walk t117359(get(T5_56211, NM(198), SITE(78239))); t117359.next();) { Value o_56268 = t117359.now();
if (((less(get(o_56268, NM(139), SITE(78240)), Value(0.0), 1) && !truthy(get(o_56268, NM(541), SITE(78241)))) && ({ double t117362 = std::fabs((num(get(o_56268, NM(77), SITE(78242))) - num(s2_56208))); (t117362 < ({ double t117361 = (num(({ Value t117360 = get(o_56268, NM(58), SITE(78243)); add(t117360, get(T5_56211, NM(58), SITE(78244))); })) / 2.0); (t117361 + (less(get(o_56268, NM(77), SITE(78246)), s2_56208, 0) ? (1.4 + (Jmax(0.0, (num(get(o_56268, NM(182), SITE(78245))) - num(v_56209))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR6_56269 = ({ const Value t117363 = self; ({ const Value t117364[] = {o_56268}; invoke(t117363, NM(212), SITE(78247), t117364, uint32_t(1)); }); }); double d_56270 = (num(get(o_56268, NM(53), SITE(78248))) - num(me_56213));
if ((std::fabs(d_56270) < 0.02)) {
continue;
}
if (((d_56270 > 0.0) && ({ Value t117365 = to_56215; less(t117365, Value((num(get(o_56268, NM(53), SITE(78249))) - num(NEAR6_56269))), 1); }))) {
(void)(to_56215 = Value(({ Value t117367 = to_56215; Jmin(num(t117367), ({ double t117366 = (num(me_56213) - 0.1); Jmax(t117366, (num(get(o_56268, NM(53), SITE(78250))) - num(NEAR6_56269))); })); })));
} else {
if (((d_56270 < 0.0) && ({ Value t117368 = to_56215; less(t117368, add(get(o_56268, NM(53), SITE(78251)), NEAR6_56269), 0); }))) {
(void)(to_56215 = Value(({ Value t117370 = to_56215; Jmax(num(t117370), ({ Value t117369 = add(me_56213, Value(0.1)); Jmin(num(t117369), num(add(get(o_56268, NM(53), SITE(78252)), NEAR6_56269))); })); })));
}
}
}
}
}
Value x_56218 = Value(({ Value t117373 = ({ const Value t117371 = self; ({ const Value t117372[] = {to_56215, q2_56212}; invoke(t117371, NM(951), SITE(78253), t117372, uint32_t(2)); }); }); Jmax(num(t117373), Jmin(num(get(self, NM(537), SITE(78254))), (-0.15))); }));
{
Value e_56271 = ({ const Value t117374 = self; ({ const Value t117375[] = {Value(({ double t117380 = ({ double t117379 = (({ Value t117378 = ({ const Value t117376[] = {q2_56212}; call(G.farOf_243, undefined, t117376, uint32_t(1)); }); (num(t117378) - num(({ const Value t117377[] = {T5_56211}; call(G.halfOf_957, undefined, t117377, uint32_t(1)); }))); }) - 0.1); (t117379 - G.OURS_233); }); (t117380 / G.LANE_232); })), q2_56212}; invoke(t117374, NM(951), SITE(78255), t117375, uint32_t(2)); }); });
if ((less(x_56218, e_56271, 1) && less(x_56218, Value(0.3), 1))) {
(void)(x_56218 = e_56271);
}
}
if (!equal(({ const Value t117381 = self; ({ const Value t117382[] = {s2_56208, Value(Jmax(4.0, (num(v_56209) * 0.35)))}; invoke(t117381, NM(523), SITE(78256), t117382, uint32_t(2)); }); }), null)) {
(void)(x_56218 = Value((({ Value t117385 = get(T5_56211, NM(951), SITE(78259)); less(t117385, Value((num(get(q2_56212, NM(140), SITE(78260))) - 0.5)), 1); }) ? ({ Value t117383 = x_56218; Jmax(num(t117383), num(get(q2_56212, NM(140), SITE(78257)))); }) : ({ Value t117384 = x_56218; Jmin(num(t117384), Jmax(0.0, (num(get(q2_56212, NM(140), SITE(78258))) - 1.0))); }))));
}
{
Value r_56272 = ({ const Value t117386 = get(T5_56211, NM(15), SITE(78261)); ({ const Value t117387[] = {s2_56208, v_56209, ((((less(get(q2_56212, NM(140), SITE(78263)), Value(1.5), 0) && equal(get(self, NM(158), SITE(78264)), null)) && equal(get(self, NM(198), SITE(78265)), Value(0.0))) && !truthy(get(T5_56211, NM(960), SITE(78266)))) ? get(T5_56211, NM(2827), SITE(78262)) : Value(0.0))}; invoke(t117386, NM(130), SITE(78267), t117387, uint32_t(3)); }); });
if (!equal(r_56272, null)) {
(void)(x_56218 = Value(({ Value t117390 = x_56218; Jmax(num(t117390), num(({ const Value t117388 = self; ({ const Value t117389[] = {r_56272, q2_56212}; invoke(t117388, NM(951), SITE(78268), t117389, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t117391 = x_56218; set(self, NM(2794), t117391, SITE(78269)); t117391; });
}
// ok2 24010
bool f8414(Value c3_56241, double top3_56231, Value no_56230, Value me_56213) { 
if ((less(c3_56241, Value((-0.1)), 0) || less(c3_56241, Value(top3_56231), 1))) {
return false;
}
{ double i_56242 = 0.0;
for (; ({ double t117393 = i_56242; less(Value(t117393), lengthOf(no_56230, SITE(78270)), 0); }); (void)(i_56242 = (i_56242 + 3.0))) {
{
if ((less(c3_56241, add(element(no_56230, i_56242), Value(0.000001)), 1) && less(c3_56241, Value((num(element(no_56230, (i_56242 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_56213, add(element(no_56230, i_56242), Value(0.05)), 2) && less(c3_56241, Value((num(element(no_56230, (i_56242 + 1.0))) - 0.000001)), 3)) && ({ Value t117394 = element(no_56230, (i_56242 + 2.0)); less(t117394, Value((((num(element(no_56230, (i_56242 + 1.0))) - num(me_56213)) / 1.6) + 0.15)), 0); })) || ((less(me_56213, Value((num(element(no_56230, (i_56242 + 1.0))) - 0.05)), 3) && less(c3_56241, add(element(no_56230, i_56242), Value(0.000001)), 2)) && ({ Value t117395 = element(no_56230, (i_56242 + 2.0)); less(t117395, Value((((num(me_56213) - num(element(no_56230, i_56242))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// function 24686
Value w8463(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_56548 = c[0]; 
return ({ const bool t118354 = !truthy(element(q2_56548, 3.0)); t118354 ? Value(t118354) : ({ const Value t118351 = q2_56548; const Value t118352 = element(t118351, Value(3.0)); ({ const Value t118353[] = {get(self, NM(966), SITE(79306))}; call(t118352, t118351, t118353, uint32_t(1)); }); }); });
}
// function 24946
Value w8499(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_56722 = c[0]; 
return Value((((less(get(q2_56722, NM(139), SITE(79751)), Value(0.0), 1) && !truthy(get(q2_56722, NM(541), SITE(79752)))) && less(get(q2_56722, NM(53), SITE(79753)), Value(0.6), 0)) && (std::fabs(({ Value t118798 = get(q2_56722, NM(77), SITE(79754)); (num(t118798) - num(get(self, NM(77), SITE(79755)))); })) < 45.0)));
}
// function 29989
Value w8712(const Call& c) { (void)c;   const double X_57464 = num(c.fn->held_()[0]); const double Y_57465 = num(c.fn->held_()[1]);  Value p_57469 = c[0]; 
return Value(({ double t120852 = (num(element(p_57469, 0.0)) - X_57464); Jhypot(t120852, (num(element(p_57469, 1.0)) - Y_57465)); }));
}
// knee 30298
Value w8721(const Call& c) { (void)c;     Value r_57509 = c[0]; Value k_57510 = c[1]; Value s2_57511 = c[2]; 
return (less(r_57509, k_57510, 2) ? r_57509 : add(k_57510, Value(((num(r_57509) - num(k_57510)) * num(s2_57511)))));
}
// runs 30480
Value w8744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57609 = c[0]; Value b_57610 = c[1]; Value side7_57611 = c[2]; 
Value w_57612 = get(self, NM(4), SITE(81873)); Value cut3_57613 = Value(array()); Value cap4_57614 = Value(function(w8745, "cap4", 2, {side7_57611, self}, 2));
for (Walk t121080(({ const Value t121082 = self; ({ const Value t121083[] = {a2_57609, b_57610, side7_57611}; invoke(t121082, NM(1096), SITE(81874), t121083, uint32_t(3)); }); })); t121080.next();) { const Value t121081 = listOf(t121080.now()); Value x02_57617 = element(t121081, 0.0); Value x12_57618 = element(t121081, 1.0);
{ Value x_57619 = x02_57617;
for (; less(x_57619, x12_57618, 0); ) {
{
Value R4_57620 = ({ Value t121087 = get(get(w_57612, NM(78), SITE(81875)), NM(408), SITE(81876)); element(t121087, get(({ const Value t121085 = w_57612; ({ const Value t121086[] = {add(x_57619, Value(10.0))}; invoke(t121085, NM(112), SITE(81877), t121086, uint32_t(1)); }); }), NM(114), SITE(81878))); }); Value e_57621 = (truthy(get(R4_57620, NM(448), SITE(81879))) ? Value(Jmin(num(x12_57618), ((std::floor((num(add(x_57619, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_57618); Value k_57622 = (truthy(get(R4_57620, NM(448), SITE(81881))) ? ({ const Value t121088[] = {get(w_57612, NM(131), SITE(81880)), Value(646.0), Value(std::floor((num(add(x_57619, Value(10.0))) / 2600.0)))}; call(G.hash_228, undefined, t121088, uint32_t(3)); }) : Value(0.0)); Value A3_57623 = x_57619; Value B13_57624 = e_57621; Value l_57625 = ({ const bool t121090 = equal(x_57619, x02_57617); !t121090 ? Value(t121090) : ({ const Value t121089[] = {x_57619, Value((-6.0))}; call(cap4_57614, undefined, t121089, uint32_t(2)); }); }); Value r_57626 = ({ const bool t121092 = equal(e_57621, x12_57618); !t121092 ? Value(t121092) : ({ const Value t121091[] = {e_57621, Value(6.0)}; call(cap4_57614, undefined, t121091, uint32_t(2)); }); });
(void)({ const Value t121093 = cut3_57613; ({ const Value t121094[] = {made(SHAPE(1459), {A3_57623, B13_57624, Value((less(k_57622, Value(0.4), 0) ? 0.0 : (less(k_57622, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w8746, "up", 1, {l_57625, A3_57623, r_57626, B13_57624}, 2))})}; invoke(t121093, NM(2), SITE(81882), t121094, uint32_t(1)); }); });
(void)(x_57619 = e_57621);
}
} }
}
return cut3_57613;
}
// function 31734
Value w8868(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58112 = c.fn->held_()[0]; const Value B13_58114 = c.fn->held_()[1]; const Value T5_58115 = c.fn->held_()[2];  Value t_58130 = c[0]; Value e_58131 = c[1]; 
return ({ const Value t122639[] = {K_58112, B13_58114, T5_58115, t_58130, Value((-0.5)), Value((8.05 - (num(e_58131) * 1.16))), Value(1.05), listed({Value(255.0), Value(248.0), Value(232.0)}), listed({Value(255.0), Value(150.0), Value(160.0)})}; call(G.say2_1221, undefined, t122639, uint32_t(9)); });
}
// bring 32414
Value w8922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t123308 = c[0]; if (t123308.undef()) t123308 = Value(object()); Value o_58345 = t123308; 
Value i_58346 = get(self, NM(135), SITE(83328)); bool rest5_58347 = equal(({ Value t123310; t123310 = ({ const Value t123311 = i_58346; if (t123311.none()) goto L123309; get(t123311, NM(56), SITE(83329)); }); L123309: t123310; }), TX(41)); Value lane3_58348 = (rest5_58347 ? TX(1163) : ({ const Value t123312 = get(o_58345, NM(537), SITE(83330)); truthy(t123312) ? t123312 : TX(1163); })); Value land2_58349 = get(get(get(self, NM(4), SITE(83331)), NM(78), SITE(83332)), NM(613), SITE(83333));
if ((!truthy(i_58346) || less(lengthOf(get(self, NM(198), SITE(83334)), SITE(83335)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t123318 = equal(lane3_58348, TX(988)); !t123318 ? Value(t123318) : ({ const Value t123317 = ({ const Value t123313 = get(self, NM(198), SITE(83336)); ({ const Value t123314[] = {Value(function(w8923, "", 1, {}, 2))}; invoke(t123313, NM(55), SITE(83337), t123314, uint32_t(1)); }); }); truthy(t123317) ? t123317 : Value(less(lengthOf(({ const Value t123315 = get(self, NM(198), SITE(83338)); ({ const Value t123316[] = {Value(function(w8924, "", 1, {i_58346}, 2))}; invoke(t123315, NM(52), SITE(83339), t123316, uint32_t(1)); }); }), SITE(83340)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_58350 = ({ const Value t123331 = get(o_58345, NM(158), SITE(83341)); truthy(t123331) ? t123331 : element(({ const Value t123319[] = {({ const Value t123328 = ({ const Value t123327 = ({ const Value t123326 = ({ const Value t123325 = ({ Value t123321; t123321 = ({ const Value t123322 = get(get(self, NM(4), SITE(83342)), NM(78), SITE(83343)); const Value t123323 = get(t123322, NM(374), SITE(83344)); if (t123323.none()) goto L123320; ({ const Value t123324[] = {get(self, NM(4), SITE(83345)), get(i_58346, NM(77), SITE(83346))}; call(t123323, t123322, t123324, uint32_t(2)); }); }); L123320: t123321; }); !truthy(t123325) ? t123325 : get(land2_58349, NM(1760), SITE(83347)); }); truthy(t123326) ? t123326 : get(land2_58349, NM(1425), SITE(83348)); }); truthy(t123327) ? t123327 : G.KINDS5_1251; }); ({ const Value t123329[] = {Value(function(w8925, "", 1, {}, 2))}; invoke(t123328, NM(52), SITE(83349), t123329, uint32_t(1)); }); }), ({ const Value t123330 = self; invoke(t123330, NM(152), SITE(83350), nullptr, uint32_t(0)); })}; call(G.pick2_870, undefined, t123319, uint32_t(2)); }), 0.0); }); Value len2_58351 = get(f488(k_58350, undefined), NM(58), SITE(83351)); Value p_58352 = (equal(lane3_58348, TX(988)) ? made(SHAPE(1475), {Value((-1.0)), ({ Value t123333 = get(i_58346, NM(77), SITE(83352)); add(t123333, ({ const Value t123332 = get(o_58345, NM(7), SITE(83353)); !t123332.none() ? t123332 : Value((-3.0)); })); })}) : (truthy(get(o_58345, NM(518), SITE(83357))) ? ({ const Value t123338 = ({ const Value t123334 = self; ({ const Value t123335[] = {lane3_58348, len2_58351, Value(false)}; invoke(t123334, NM(2890), SITE(83354), t123335, uint32_t(3)); }); }); truthy(t123338) ? t123338 : ({ const Value t123336 = self; ({ const Value t123337[] = {lane3_58348, len2_58351, Value(true)}; invoke(t123336, NM(2890), SITE(83355), t123337, uint32_t(3)); }); }); }) : ({ const Value t123339 = self; ({ const Value t123340[] = {lane3_58348, len2_58351}; invoke(t123339, NM(2890), SITE(83356), t123340, uint32_t(2)); }); })));
if (!truthy(p_58352)) {
return null;
}
Value c2_58353 = get(land2_58349, NM(282), SITE(83358)); Value g_58354 = made(SHAPE(1476), {lane3_58348, (rest5_58347 ? TX(16) : element(G.HOME_1254, lane3_58348)), element(G.YARD_1162, (rest5_58347 ? TX(16) : lane3_58348)), Value(0.0), get(p_58352, NM(914), SITE(83359)), k_58350, TX(2), Value(1.0), len2_58351, get(p_58352, NM(941), SITE(83360)), Value(({ double t123342 = ({ Value t123341 = get(i_58346, NM(77), SITE(83361)); (num(t123341) - num(get(G.STOP_774, NM(125), SITE(83362)))); }); (t123342 - (truthy(get(o_58345, NM(976), SITE(83363))) ? 20.0 : 60.0)); })), Value((truthy(get(o_58345, NM(976), SITE(83364))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t123345 = get(o_58345, NM(282), SITE(83365)); truthy(t123345) ? t123345 : element(c2_58353, double(i32(({ Value t123344 = ({ const Value t123343 = self; invoke(t123343, NM(152), SITE(83366), nullptr, uint32_t(0)); }); (num(t123344) * num(lengthOf(c2_58353, SITE(83367)))); })) | i32(0.0))); }), ({ const Value t123346 = get(o_58345, NM(961), SITE(83368)); truthy(t123346) ? t123346 : TX(2459); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t123347 = self; invoke(t123347, NM(152), SITE(83369), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_58345, NM(518), SITE(83370)))), Value(1000000000.0), Value(!!truthy(get(o_58345, NM(976), SITE(83371))))});
(void)({ const Value t123348 = get(g_58354, NM(465), SITE(83372)); set(g_58354, NM(522), t123348, SITE(83373)); t123348; });
Value L3_58355 = (equal(Value(kindOf(get(land2_58349, NM(1463), SITE(83377)))), TX(115)) ? ({ const Value t123349 = land2_58349; ({ const Value t123350[] = {k_58350, ({ const Value t123351 = get(self, NM(966), SITE(83374)); truthy(t123351) ? t123351 : made(SHAPE(422), {Value(0.0)}); })}; invoke(t123349, NM(1463), SITE(83375), t123350, uint32_t(2)); }); }) : ({ Value t123353; t123353 = ({ const Value t123354 = get(land2_58349, NM(1463), SITE(83376)); if (t123354.none()) goto L123352; element(t123354, k_58350); }); L123352: t123353; }));
if (truthy(({ const Value t123357 = L3_58355; !truthy(t123357) ? t123357 : Value(({ Value t123356 = ({ const Value t123355 = self; invoke(t123355, NM(152), SITE(83378), nullptr, uint32_t(0)); }); less(t123356, element(L3_58355, 1.0), 0); })); }))) {
(void)({ const Value t123360 = element(({ const Value t123358[] = {element(L3_58355, 0.0), ({ const Value t123359 = self; invoke(t123359, NM(152), SITE(83379), nullptr, uint32_t(0)); })}; call(G.pick2_870, undefined, t123358, uint32_t(2)); }), 0.0); set(g_58354, NM(597), t123360, SITE(83380)); t123360; });
}
for (Walk t123361(get(self, NM(198), SITE(83381))); t123361.next();) { Value q2_58359 = t123361.now();
if (({ double t123364 = std::fabs(({ Value t123362 = get(q2_58359, NM(77), SITE(83382)); (num(t123362) - num(get(g_58354, NM(77), SITE(83383)))); })); (t123364 < ((num(({ Value t123363 = get(q2_58359, NM(58), SITE(83384)); add(t123363, get(g_58354, NM(58), SITE(83385))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t123365 = get(self, NM(198), SITE(83386)); ({ const Value t123366[] = {g_58354}; invoke(t123365, NM(2), SITE(83387), t123366, uint32_t(1)); }); });
return g_58354;
}
// lid 32951
Value w8955(const Call& c) { Globals& G = *now_; (void)c;     Value B13_58496 = c[0]; Value look7_58497 = c[1]; Value P15_58498 = c[2]; Value a2_58499 = c[3]; Value b_58500 = c[4]; Value y_58501 = c[5]; Value h4_58502 = c[6]; 
Value col_58503 = ({ const Value t123859[] = {get(look7_58497, NM(264), SITE(83944))}; call(P15_58498, undefined, t123859, uint32_t(1)); });
if (equal(get(look7_58497, NM(56), SITE(83945)), TX(184))) {
{
(void)({ const Value t123860 = B13_58496; ({ const Value t123861[] = {Value((num(a2_58499) - 0.4)), y_58501, Value(((num(b_58500) - num(a2_58499)) + 0.8)), Value(0.34), col_58503}; invoke(t123860, NM(229), SITE(83946), t123861, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_58497, NM(56), SITE(83947)), TX(708))) {
{
(void)({ const Value t123862 = B13_58496; ({ const Value t123863[] = {listed({listed({Value((num(a2_58499) - 0.6)), Value((num(y_58501) - 0.18))}), listed({add(a2_58499, Value(0.5)), add(y_58501, Value((num(h4_58502) * 0.9)))}), listed({Value((num(add(a2_58499, b_58500)) / 2.0)), add(y_58501, Value((num(h4_58502) * 1.15)))}), listed({Value((num(b_58500) - 0.5)), add(y_58501, Value((num(h4_58502) * 0.9)))}), listed({add(b_58500, Value(0.6)), Value((num(y_58501) - 0.18))})}), col_58503}; invoke(t123862, NM(293), SITE(83948), t123863, uint32_t(2)); }); });
Value l2_58505 = Value(array());
{ double q2_58506 = 0.0;
for (; (q2_58506 < 11.0); (q2_58506 = (q2_58506 + 1.0))) {
{
double u_58507 = (q2_58506 / 10.0);
(void)({ const Value t123865 = l2_58505; ({ const Value t123866[] = {listed({listed({Value(({ double t123867 = (num(a2_58499) - 0.4); (t123867 + (((num(b_58500) - num(a2_58499)) + 0.8) * u_58507)); })), Value((num(y_58501) - 0.12))}), listed({({ const Value t123868[] = {add(a2_58499, Value(0.7)), Value((num(b_58500) - 0.7)), Value(u_58507)}; call(G.mix3_225, undefined, t123868, uint32_t(3)); }), add(y_58501, Value((num(h4_58502) * 0.85)))})})}; invoke(t123865, NM(2), SITE(83949), t123866, uint32_t(1)); }); });
}
} }
(void)({ const Value t123869 = B13_58496; ({ const Value t123870[] = {l2_58505, Value(0.7), Value(0.35)}; invoke(t123869, NM(261), SITE(83950), t123870, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_58497, NM(56), SITE(83951)), TX(668))) {
{
(void)({ const Value t123871 = B13_58496; ({ const Value t123872[] = {listed({listed({Value((num(a2_58499) - 0.8)), add(y_58501, Value(0.16))}), listed({Value((num(a2_58499) - 0.3)), y_58501}), listed({add(b_58500, Value(0.3)), y_58501}), listed({add(b_58500, Value(0.8)), add(y_58501, Value(0.16))}), listed({Value((num(b_58500) - 0.5)), add(y_58501, h4_58502)}), listed({add(a2_58499, Value(0.5)), add(y_58501, h4_58502)})}), col_58503}; invoke(t123871, NM(293), SITE(83952), t123872, uint32_t(2)); }); });
(void)({ const Value t123873 = B13_58496; ({ const Value t123874[] = {add(a2_58499, Value(0.4)), Value((num(add(y_58501, h4_58502)) - 0.06)), Value(((num(b_58500) - num(a2_58499)) - 0.8)), Value(0.14), ({ const Value t123875[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P15_58498, undefined, t123875, uint32_t(1)); })}; invoke(t123873, NM(229), SITE(83953), t123874, uint32_t(5)); }); });
}
} else {
(void)({ const Value t123876 = B13_58496; ({ const Value t123877[] = {listed({listed({Value((num(a2_58499) - 0.5)), y_58501}), listed({add(a2_58499, Value(0.2)), add(y_58501, h4_58502)}), listed({Value((num(b_58500) - 0.2)), add(y_58501, h4_58502)}), listed({add(b_58500, Value(0.5)), y_58501})}), col_58503}; invoke(t123876, NM(293), SITE(83954), t123877, uint32_t(2)); }); });
}
Value l_58504 = Value(array());
{ double q2_58508 = 1.0;
for (; (q2_58508 < 4.0); (q2_58508 = (q2_58508 + 1.0))) {
(void)({ const Value t123879 = l_58504; ({ const Value t123880[] = {listed({listed({Value((num(a2_58499) - 0.3)), add(y_58501, Value(((num(h4_58502) * q2_58508) / 4.0)))}), listed({add(b_58500, Value(0.3)), add(y_58501, Value(((num(h4_58502) * q2_58508) / 4.0)))})})}; invoke(t123879, NM(2), SITE(83955), t123880, uint32_t(1)); }); });
} }
(void)({ const Value t123881 = B13_58496; ({ const Value t123882[] = {l_58504, Value(0.7), Value(0.3)}; invoke(t123881, NM(261), SITE(83956), t123882, uint32_t(3)); }); });
if ((less(get(look7_58497, NM(258), SITE(83957)), Value(0.25), 1) && equal(get(look7_58497, NM(56), SITE(83958)), TX(180)))) {
{
double s2_58509 = (0.3 * num(get(look7_58497, NM(258), SITE(83959))));
(void)({ const Value t123883 = B13_58496; ({ const Value t123884[] = {listed({listed({Value((num(a2_58499) - 0.42)), add(y_58501, Value(0.16))}), listed({add(a2_58499, Value(0.16)), add(y_58501, h4_58502)}), listed({add(a2_58499, Value(0.3)), add(add(y_58501, h4_58502), Value(s2_58509))}), listed({Value((num(b_58500) - 0.3)), add(add(y_58501, h4_58502), Value(s2_58509))}), listed({Value((num(b_58500) - 0.16)), add(y_58501, h4_58502)}), listed({add(b_58500, Value(0.42)), add(y_58501, Value(0.16))}), listed({add(b_58500, Value(0.1)), add(y_58501, Value(0.3))}), listed({({ const Value t123885[] = {a2_58499, b_58500, Value(0.7)}; call(G.mix3_225, undefined, t123885, uint32_t(3)); }), add(y_58501, Value(0.2))}), listed({({ const Value t123886[] = {a2_58499, b_58500, Value(0.45)}; call(G.mix3_225, undefined, t123886, uint32_t(3)); }), add(y_58501, Value(0.36))}), listed({({ const Value t123887[] = {a2_58499, b_58500, Value(0.2)}; call(G.mix3_225, undefined, t123887, uint32_t(3)); }), add(y_58501, Value(0.22))})}), get(look7_58497, NM(918), SITE(83960))}; invoke(t123883, NM(293), SITE(83961), t123884, uint32_t(2)); }); });
}
}
return undefined;
}
// beastBy 33066
Value w8958(const Call& c) { (void)c;     Value kind3_58524 = c[0]; Value t123929 = c[1]; if (t123929.undef()) t123929 = Value(object()); Value o_58525 = t123929; 
return Value(function(w8959, "", 1, {o_58525, kind3_58524}, 0));
}
// busker 33157
Value w8971(const Call& c) { (void)c;     Value o_58562 = c[0]; 
return Value(function(w8972, "", 1, {o_58562}, 0));
}
// stop 37782
Value w9064(const Call& c) { (void)c;      
return Value(false);
}
// function 38226
Value w9116(const Call& c) { (void)c;   const Value S37_58959 = c.fn->held_()[0]; const Value who4_58960 = c.fn->held_()[1]; const Value from3_58962 = c.fn->held_()[2]; const Value gap3_58963 = c.fn->held_()[3];  Value __58964 = c[0]; Value i_58965 = c[1]; 
Value a2_58966 = ({ const Value t126717 = S37_58959; ({ const Value t126718[] = {(truthy(({ const Value t126721 = global(NM(169), SITE(85989)); ({ const Value t126722[] = {who4_58960}; invoke(t126721, NM(1492), SITE(85990), t126722, uint32_t(1)); }); })) ? ({ const Value t126719 = S37_58959; ({ const Value t126720[] = {who4_58960}; invoke(t126719, NM(946), SITE(85988), t126720, uint32_t(1)); }); }) : who4_58960), from3_58962}; invoke(t126717, NM(947), SITE(85991), t126718, uint32_t(2)); }); });
(void)({ const Value t126723 = a2_58966; const Value t126725 = get(t126723, NM(7), SITE(85992)); const double t126726 = (num(t126725) - ((num(get(a2_58966, NM(139), SITE(85993))) * num(i_58965)) * num(gap3_58963))); set(t126723, NM(7), Value(t126726), SITE(85994)); t126726; });
return a2_58966;
}
// look 39060
Value w9136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_59051 = c[0]; 
Value X_59052 = (equal(Value(kindOf(at15_59051)), TX(1805)) ? at15_59051 : ({ Value t126943; t126943 = ({ const Value t126944 = at15_59051; if (t126944.none()) goto L126942; get(t126944, NM(7), SITE(86191)); }); L126942: t126943; }));
if ((!equal(X_59052, ({ 0.0; undefined; })) && less(({ const Value t126945[] = {Value((num(X_59052) - num(get(self, NM(7), SITE(86192)))))}; call(G.abs7_1346, undefined, t126945, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t126946 = (less(X_59052, get(self, NM(7), SITE(86193)), 0) ? (-1.0) : 1.0); set(self, NM(139), Value(t126946), SITE(86194)); t126946; });
}
return self;
}
// function 39787
Value w9246(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_59371 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_59389 = c.fn->held_()[1]; const Value w_59372 = c.fn->held_()[2];  Value S37_59391 = c[0]; 
return ({ const Value t128110 = ({ const Value t128107 = ({ const Value t128105 = get(S37_59391, NM(853), SITE(87285)); !truthy(t128105) ? t128105 : get(get(S37_59391, NM(853), SITE(87286)), NM(4), SITE(87287)); }); !truthy(t128107) ? t128107 : Value(({ Value t128106 = get(get(S37_59391, NM(853), SITE(87288)), NM(929), SITE(87289)); equal(t128106, zn_59371->v); })); }); !truthy(t128110) ? t128110 : Value(({ Value t128109 = ({ const Value t128108[] = {Value((num(get(get(S37_59391, NM(853), SITE(87290)), NM(7), SITE(87291))) - num(x_59389)))}; call(G.abs7_1346, undefined, t128108, uint32_t(1)); }); less(t128109, Value((num(add(get(get(S37_59391, NM(853), SITE(87292)), NM(4), SITE(87293)), w_59372)) / 2.0)), 0); })); });
}
// function 39921
Value w9272(const Call& c) { (void)c;     Value a2_59504 = c[0]; 
return ({ const Value t128346 = ({ const Value t128345 = get(a2_59504, NM(1005), SITE(87480)); !truthy(t128345) ? t128345 : Value(!truthy(get(a2_59504, NM(955), SITE(87481)))); }); !truthy(t128346) ? t128346 : Value(less(get(a2_59504, NM(133), SITE(87482)), Value(24.95), 1)); });
}
// function 42914
Value w9436(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60450 = c.fn->held_()[0];  Value x_60451 = c[0]; 
double i_60452 = 0.0;
while ((({ double t130277 = i_60452; (t130277 < (num(lengthOf(P15_60450, SITE(88864))) - 2.0)); }) && less(x_60451, element(element(P15_60450, (i_60452 + 1.0)), 0.0), 1))) {
(i_60452 = (i_60452 + 1.0));
}
const Value t130278 = listOf(element(P15_60450, i_60452)); Value a2_60453 = element(t130278, 0.0); Value p_60454 = element(t130278, 1.0); const Value t130279 = listOf(element(P15_60450, (i_60452 + 1.0))); Value b_60455 = element(t130279, 0.0); Value q2_60456 = element(t130279, 1.0); Value t_60457 = ({ const Value t130280[] = {Value(({ double t130281 = (num(x_60451) - num(a2_60453)); (t130281 / (num(b_60455) - num(a2_60453))); }))}; call(G.clamp7_1418, undefined, t130280, uint32_t(1)); });
return add(p_60454, Value(({ double t130282 = (((num(q2_60456) - num(p_60454)) * num(t_60457)) * num(t_60457)); (t130282 * (3.0 - (2.0 * num(t_60457)))); })));
}
// function 43722
Value w9479(const Call& c) { (void)c;     Value q2_60673 = c[0]; 
return ({ const Value t130694 = q2_60673; invoke(t130694, NM(1086), SITE(89054), nullptr, uint32_t(0)); });
}
// lumOf 46798
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value h4_60842 = c[0]; 
return ({ const Value t131084 = G.lums_1513; const Value t131085 = h4_60842; Value t131083 = element(t131084, t131085); if (t131083.none()) { t131083 = Value((({ double t131096 = ({ double t131092 = (num(({ const Value t131086[] = {({ const Value t131087 = h4_60842; ({ const Value t131088[] = {Value(1.0), Value(3.0)}; invoke(t131087, NM(226), SITE(89288), t131088, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(89287)), undefined, t131086, uint32_t(2)); })) * 0.3); (t131092 + (num(({ const Value t131089[] = {({ const Value t131090 = h4_60842; ({ const Value t131091[] = {Value(3.0), Value(5.0)}; invoke(t131090, NM(226), SITE(89290), t131091, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(89289)), undefined, t131089, uint32_t(2)); })) * 0.59)); }); (t131096 + (num(({ const Value t131093[] = {({ const Value t131094 = h4_60842; ({ const Value t131095[] = {Value(5.0), Value(7.0)}; invoke(t131094, NM(226), SITE(89292), t131095, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(89291)), undefined, t131093, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t131084, t131085, t131083); } t131083; });
}
// section 48316
Value w9651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60942 = c[0]; 
Value i_60943 = add(({ const Value t131245[] = {Value((num(s2_60942) / G.G6_1527))}; call(G.floor4_1528, undefined, t131245, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t131246 = self; ({ const Value t131247[] = {i_60943}; invoke(t131246, NM(75), SITE(89381), t131247, uint32_t(1)); }); }), s2_60942, 1) || less(({ const Value t131248 = self; ({ const Value t131249[] = {Value(1.0), i_60943}; invoke(t131248, NM(197), SITE(89382), t131249, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_60943 = Value((num(i_60943) - 1.0)));
}
return i_60943;
}
// function 48371
Value w9663(const Call& c) { Globals& G = *now_; (void)c;   const Value w_60985 = c.fn->held_()[0];  Value X_61006 = c[0]; 
return Value(((-({ double t131402 = G.OURS_233; (t131402 - num(({ const Value t131399[] = {({ const Value t131400 = w_60985; ({ const Value t131401[] = {X_61006}; invoke(t131400, NM(141), SITE(89479), t131401, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t131399, uint32_t(1)); }))); })) + 0.25));
}
// function 48383
Value w9669(const Call& c) { (void)c;   const Value o_61021 = c.fn->held_()[0]; const Value u_61028 = c.fn->held_()[1];   
return Value((num(add(o_61021, u_61028)) - 0.2));
}
// function 48635
Value w9719(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_61288 = c.fn->held_()[0]; const Value near13_61293 = c.fn->held_()[1]; const Value far7_61294 = c.fn->held_()[2]; const Value dirt2_61295 = c.fn->held_()[3]; const Value area5_61291 = c.fn->held_()[4]; const Value j_61287 = c.fn->held_()[5];  Value h4_61309 = c[0]; Value i_61310 = c[1]; 
Value X_61311 = add(S03_61288, Value(({ Value t131945 = ({ const Value t131944[] = {Value(0.0)}; call(h4_61309, undefined, t131944, uint32_t(1)); }); (num(t131945) * G.CELL7_1524); }))); Value o_61312 = ({ Value t131949 = listed({add(({ const Value t131946[] = {X_61311}; call(near13_61293, undefined, t131946, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t131947[] = {X_61311}; call(far7_61294, undefined, t131947, uint32_t(1)); })) - 0.6))}); element(t131949, double(i32((num(({ const Value t131948[] = {Value(1.0)}; call(h4_61309, undefined, t131948, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t131950[] = {X_61311}; call(dirt2_61295, undefined, t131950, uint32_t(1)); }))) {
{ double e_61313 = 0.0;
for (; (e_61313 < 3.0); (e_61313 = (e_61313 + 1.0))) {
(void)({ const Value t131952[] = {({ const Value t131953 = self; ({ const Value t131954[] = {add(X_61311, Value(({ double t131956 = (e_61313 - 1.0); (t131956 * (0.5 + (1.2 * num(({ const Value t131955[] = {Value(2.0)}; call(h4_61309, undefined, t131955, uint32_t(1)); }))))); }))), add(o_61312, Value(((num(({ const Value t131957 = self; ({ const Value t131958[] = {Value(210.0), add(Value((num(j_61287) * 8.0)), i_61310), Value(e_61313)}; invoke(t131957, NM(197), SITE(89656), t131958, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t131959 = self; ({ const Value t131960[] = {Value(211.0), add(Value((num(j_61287) * 8.0)), i_61310), Value(e_61313)}; invoke(t131959, NM(197), SITE(89657), t131960, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t131962 = ({ double t131961 = (num(j_61287) * 64.0); (t131961 + (num(i_61310) * 4.0)); }); (t131962 + e_61313); }))}; invoke(t131953, NM(1845), SITE(89658), t131954, uint32_t(5)); }); }), Value((truthy(double(i32(e_61313) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(223), {Value(0.3)})}; call(area5_61291, undefined, t131952, uint32_t(3)); });
} }
}
return undefined;
}
// q2 48718
double f9738(double a2_61384, double b_61385, double dx_61386, double dy_61387, double j_61378, Value P15_61370, double i_61377, Value g_61372) { 
double o_61388 = (({ double t132081 = (Jmod((j_61378 + b_61385), num(P15_61370)) * num(P15_61370)); (t132081 + Jmod((i_61377 + a2_61384), num(P15_61370))); }) * 2.0);
return ({ double t132082 = (num(element(g_61372, o_61388)) * dx_61386); (t132082 + (num(element(g_61372, (o_61388 + 1.0))) * dy_61387)); });
}
// function 49848
Value w9810(const Call& c) { (void)c;     Value r_62008 = c[0]; Value i_62009 = c[1]; 
(void)({ const Value t132866 = i_62009; set(r_62008, NM(1213), t132866, SITE(89774)); t132866; });
return undefined;
}
// function 50630
Value w9837(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_62165 = c[0]; Value s2_62166 = c[1]; Value t_62167 = c[2]; 
return ({ const Value t133416 = self; ({ const Value t133417[] = {o_62165, s2_62166, t_62167}; invoke(t133416, NM(510), SITE(90393), t133417, uint32_t(3)); }); });
}
// h 51624
Value w9917(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_62568 = c.fn->held_()[0]; const Value i_62565 = c.fn->held_()[1];  Value n3_62574 = c[0]; 
return ({ const Value t134924[] = {S37_62568, add(Value(1310.0), n3_62574), i_62565}; call(G.hash_228, undefined, t134924, uint32_t(3)); });
}
// function 52724
Value w10008(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_63228 = c.fn->held_()[0]; const Value x_63262 = c.fn->held_()[1]; const Value o_63259 = c.fn->held_()[2]; const double m3_63261 = num(c.fn->held_()[3]); const Value PY_63236 = c.fn->held_()[4]; const Value world_63237 = c.fn->held_()[5]; const Value z_63260 = c.fn->held_()[6];   
return ({ const Value t136609 = self; ({ const Value t136610[] = {K_63228, add(x_63262, Value(((({ Value t136611 = get(o_63259, NM(139), SITE(93054)); (num(t136611) * num(get(o_63259, NM(58), SITE(93055)))); }) * 0.46) * m3_63261))), Value((num(x_63262) - ((({ Value t136612 = get(o_63259, NM(139), SITE(93056)); (num(t136612) * num(get(o_63259, NM(58), SITE(93057)))); }) * 0.46) * m3_63261))), ({ const Value t136613[] = {({ const Value t136614 = world_63237; ({ const Value t136615[] = {get(o_63259, NM(77), SITE(93058))}; invoke(t136614, NM(40), SITE(93059), t136615, uint32_t(1)); }); }), z_63260}; call(PY_63236, undefined, t136613, uint32_t(2)); }), Value(m3_63261)}; invoke(t136609, NM(1127), SITE(93060), t136610, uint32_t(5)); }); });
}
// look 52817
Value w10014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63347 = c[0]; 
double m3_63348 = ({ Value t136754 = get(K_63347, NM(196), SITE(93171)); (num(t136754) / num(add(Value(30.0), get(K_63347, NM(300), SITE(93172))))); }); Value X_63349 = ({ Value t136759 = get(K_63347, NM(77), SITE(93173)); add(t136759, Value((({ Value t136758 = ({ Value t136755 = get(get(K_63347, NM(107), SITE(93174)), NM(7), SITE(93175)); add(t136755, Value((num(get(get(K_63347, NM(107), SITE(93176)), NM(4), SITE(93177))) / 2.0))); }); (num(t136758) - num(({ const Value t136756 = K_63347; ({ const Value t136757[] = {get(K_63347, NM(77), SITE(93178)), Value(30.0)}; invoke(t136756, NM(311), SITE(93179), t136757, uint32_t(2)); }); }))); }) / m3_63348))); }); Value own9_63350 = ({ const Value t136760 = get(get(K_63347, NM(146), SITE(93180)), NM(182), SITE(93181)); truthy(t136760) ? t136760 : Value(0.0); }); double d_63351 = ((({ Value t136762 = get(self, NM(3001), SITE(93184)); equal(t136762, ({ 0.0; undefined; })); }) || !less(get(self, NM(2468), SITE(93185)), Value(0.002), 1)) ? 0.0 : (({ double t136761 = (num(X_63349) - num(get(self, NM(3001), SITE(93182)))); (t136761 / num(get(self, NM(2468), SITE(93183)))); }) - num(own9_63350)));
(void)({ const Value t136763 = X_63349; set(self, NM(3001), t136763, SITE(93186)); t136763; });
(void)({ const Value t136768 = ((std::fabs(d_63351) > 25.0) ? Value(0.0) : ({ Value t136767 = ({ const Value t136764 = get(self, NM(953), SITE(93187)); truthy(t136764) ? t136764 : Value(0.0); }); add(t136767, Value(({ double t136766 = (d_63351 - num(({ const Value t136765 = get(self, NM(953), SITE(93188)); truthy(t136765) ? t136765 : Value(0.0); }))); (t136766 * Jmin(1.0, (num(get(self, NM(2468), SITE(93189))) * 10.0))); }))); })); set(self, NM(953), t136768, SITE(93190)); t136768; });
return undefined;
}
// clutch 53531
Value w10073(const Call& c) { (void)c;     Value p_63893 = c[0]; Value t137648 = c[1]; if (t137648.undef()) t137648 = Value(object()); Value s2_63894 = t137648; 
(void)({ const Value t137649 = p_63893; ({ const Value t137650[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_63894, NM(1299), SITE(93849))) ? TX(7085) : TX(4249))}; invoke(t137649, NM(231), SITE(93850), t137650, uint32_t(5)); }); });
(void)({ const Value t137651 = p_63893; ({ const Value t137652[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1676)}; invoke(t137651, NM(231), SITE(93851), t137652, uint32_t(5)); }); });
for (Walk t137653(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t137653.next();) { Value a2_63895 = t137653.now();
(void)({ const Value t137654 = p_63893; ({ const Value t137655[] = {Value(0.008), a2_63895, Value(0.007), TX(3881), Value(0.0)}; invoke(t137654, NM(137), SITE(93852), t137655, uint32_t(5)); }); });
}
return undefined;
}
// hand7 53827
Value f10111(double u_64032, double l_64033, double w_64034, Value c2_64035, Value p_64026) { Globals& G = *now_; if (missing(c2_64035)) c2_64035 = G.INK4_1680; 
return ({ const Value t138155 = p_64026; ({ const Value t138156[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_64032 * G.TAU29_1676)) * l_64033)), Value((std::cos((u_64032 * G.TAU29_1676)) * l_64033))})}), c2_64035, Value(w_64034)}; invoke(t138155, NM(198), SITE(94116), t138156, uint32_t(3)); }); });
}
// function 53964
Value w10136(const Call& c) { (void)c;   Box* s2_64096 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_64096->v = Value(Jmod((num(s2_64096->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// shore 56692
Value w10297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64826 = c[0]; Value z_64827 = c[1]; Value h4_64828 = c[2]; 
Value w_64829 = get(self, NM(4), SITE(95125));
if ((({ Value t139793 = get(self, NM(1169), SITE(95126)); equal(t139793, ({ 0.0; undefined; })); }) || (std::fabs((num(X_64826) - num(get(self, NM(1169), SITE(95127))))) > 2000.0))) {
{
(void)({ const Value t139794 = X_64826; set(self, NM(1169), t139794, SITE(95128)); t139794; });
Value l_64830 = ({ const Value t139795 = w_64829; ({ const Value t139796[] = {Value((num(X_64826) - 5200.0)), add(X_64826, Value(5200.0)), TX(194)}; invoke(t139795, NM(74), SITE(95129), t139796, uint32_t(3)); }); });
(void)({ const Value t139799 = ({ const Value t139797 = l_64830; ({ const Value t139798[] = {Value(function(w10298, "", 1, {}, 2))}; invoke(t139797, NM(52), SITE(95130), t139798, uint32_t(1)); }); }); set(self, NM(1599), t139799, SITE(95131)); t139799; });
(void)({ const Value t139802 = ({ const Value t139800 = l_64830; ({ const Value t139801[] = {Value(function(w10299, "", 1, {}, 2))}; invoke(t139800, NM(52), SITE(95132), t139801, uint32_t(1)); }); }); set(self, NM(193), t139802, SITE(95133)); t139802; });
}
}
if (truthy(({ const bool t139803 = less(z_64827, Value(620.0), 0); !t139803 ? Value(t139803) : get(get(w_64829, NM(78), SITE(95134)), NM(874), SITE(95135)); }))) {
for (Walk t139804(get(self, NM(1599), SITE(95136))); t139804.next();) { Value i_64833 = t139804.now();
{
double q2_64834 = (1.0 - num(({ const Value t139805[] = {Value(std::fabs((num(X_64826) - num(get(i_64833, NM(77), SITE(95137)))))), Value(330.0), Value(760.0)}; call(G.ease_227, undefined, t139805, uint32_t(3)); })));
if ((q2_64834 > 0.0)) {
(void)(h4_64828 = ({ const Value t139806[] = {h4_64828, Value(({ Value t139810 = h4_64828; Jmin(num(t139810), ({ double t139809 = (num(({ const Value t139807 = w_64829; ({ const Value t139808[] = {get(i_64833, NM(77), SITE(95138))}; invoke(t139807, NM(40), SITE(95139), t139808, uint32_t(1)); }); })) - 2.2); (t139809 - (num(z_64827) * 0.0155)); })); })), Value(q2_64834)}; call(G.mix3_225, undefined, t139806, uint32_t(3)); }));
}
}
}
}
return h4_64828;
}
// way3 62487
Value f10415(double e_65670, double v_65671, Value o_65672, Value M7_65658) { Globals& G = *now_; 
Value a2_65673 = element(M7_65658, e_65670); Value b_65674 = element(M7_65658, (e_65670 + 1.0)); double k_65675 = (1.0 - v_65671);
return listed({Value(({ double t141913 = ({ double t141909 = (num(get(a2_65673, NM(7), SITE(96401))) * k_65675); (t141909 + (num(get(b_65674, NM(7), SITE(96402))) * v_65671)); }); (t141913 + (num(o_65672) * num(({ const Value t141910[] = {Value(({ Value t141911 = get(a2_65673, NM(4), SITE(96403)); (num(t141911) * num(get(a2_65673, NM(250), SITE(96404)))); })), Value(({ Value t141912 = get(b_65674, NM(4), SITE(96405)); (num(t141912) * num(get(b_65674, NM(250), SITE(96406)))); })), Value(v_65671)}; call(G.mix3_225, undefined, t141910, uint32_t(3)); })))); })), ({ Value t141920 = ({ const Value t141914[] = {Value(({ Value t141916 = get(a2_65673, NM(8), SITE(96407)); (num(t141916) - ({ Value t141915 = get(a2_65673, NM(197), SITE(96408)); (num(t141915) * num(get(a2_65673, NM(250), SITE(96409)))); })); })), Value(({ Value t141918 = get(b_65674, NM(8), SITE(96410)); (num(t141918) - ({ Value t141917 = get(b_65674, NM(197), SITE(96411)); (num(t141917) * num(get(b_65674, NM(250), SITE(96412)))); })); })), Value(v_65671)}; call(G.mix3_225, undefined, t141914, uint32_t(3)); }); add(t141920, Value(((((4.0 * v_65671) * k_65675) * 2.2) * num(({ const Value t141919[] = {get(a2_65673, NM(250), SITE(96413)), get(b_65674, NM(250), SITE(96414)), Value(v_65671)}; call(G.mix3_225, undefined, t141919, uint32_t(3)); }))))); })});
}
// function 64340
Value w10625(const Call& c) { Globals& G = *now_; (void)c;     Value e_66597 = c[0]; 
return ({ const Value t143860 = ({ const Value t143859[] = {e_66597}; call(G.day3_2058, undefined, t143859, uint32_t(1)); }); !truthy(t143860) ? t143860 : Value(less(get(get(e_66597, NM(145), SITE(97631)), NM(40), SITE(97632)), Value(1700.0), 1)); });
}
// saguaro 64792
Value w10679(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t144331[] = {Value(8.0), G.saguaro_2091}; call(G.set4_2086, undefined, t144331, uint32_t(2)); });
}
// mat5 66338
Value f10801(Value q2_67556, Value K_67544, Value T5_67547) { 
return ({ const Value t146659 = K_67544; ({ const Value t146660[] = {({ const Value t146661 = T5_67547; ({ const Value t146662[] = {q2_67556}; invoke(t146661, NM(663), SITE(99405), t146662, uint32_t(1)); }); })}; invoke(t146659, NM(248), SITE(99406), t146660, uint32_t(1)); }); });
}
// over8 66768
Value w10844(const Call& c) { (void)c;     Value first3_67736 = c[0]; Value water5_67737 = c[1]; 
return Value(function(w10845, "", 9, {first3_67736, water5_67737}, 2));
}
// species 67708
Value w10904(const Call& c) { (void)c;     Value r_67913 = c[0]; 
return (less(r_67913, Value(0.7), 0) ? listed({TX(1879), Value(0.3), Value(0.8)}) : listed({TX(114), Value(0.5), Value(1.6)}));
}
// function 67850
Value w10914(const Call& c) { (void)c;   const Value K_67957 = c.fn->held_()[0]; const Value k_67958 = c.fn->held_()[1];  Value X_67959 = c[0]; 
return ({ const Value t147263 = get(K_67957, NM(144), SITE(99702)); ({ const Value t147264[] = {X_67959, Value(function(w10915, "", 1, {k_67958}, 2))}; invoke(t147263, NM(317), SITE(99703), t147264, uint32_t(2)); }); });
}
// sail 68232
Value w10927(const Call& c) { Globals& G = *now_; (void)c;     Value K_67988 = c[0]; Value t_67989 = c[1]; Value v_67990 = c[2]; Value half5_67991 = c[3]; Value R4_67992 = c[4]; Value t147285 = c[5]; if (t147285.undef()) t147285 = Value(0.0); Value x_67993 = t147285; 
return (truthy(({ Value t147288; t147288 = ({ const Value t147289 = get(K_67988, NM(146), SITE(99721)); if (t147289.none()) goto L147287; get(t147289, NM(1365), SITE(99722)); }); L147287: t147288; })) ? listed({x_67993, Value(0.0), Value(1.0)}) : ({ const Value t147286[] = {t_67989, v_67990, half5_67991, R4_67992}; call(G.lap_2227, undefined, t147286, uint32_t(4)); }));
}
// duster 68234
Value w10929(const Call& c) { Globals& G = *now_; (void)c;     Value t_67996 = c[0]; 
double V4_67997 = 46.0; double L3_67998 = 190.0; double R4_67999 = 85.0; const Value t147292 = listOf(({ const Value t147291[] = {t_67996, Value(V4_67997), Value(L3_67998), Value(R4_67999)}; call(G.lap_2227, undefined, t147291, uint32_t(4)); })); Value x_68000 = element(t147292, 0.0); Value off3_68001 = element(t147292, 1.0); Value h4_68002 = element(t147292, 2.0); double up6_68004 = f10930(x_68000, L3_67998, R4_67999); double dir_68005 = (less(h4_68002, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1689), {x_68000, off3_68001, h4_68002, Value(up6_68004), Value((std::atan((f10930(add(x_68000, Value(dir_68005)), L3_67998, R4_67999) - up6_68004)) * std::fabs(num(h4_68002)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_68000))) / 14.0))))});
}
// function 68561
Value w10971(const Call& c) { (void)c;   const Value c2_68260 = c.fn->held_()[0]; const Value P15_68259 = c.fn->held_()[1];  Value p_68264 = c[0]; Value e_68265 = c[1]; 
return ({ const Value t147912 = c2_68260; const Value t147913 = element(t147912, (truthy(e_68265) ? TX(106) : TX(107))); ({ const Value t147914[] = {({ const Value t147915 = P15_68259; ({ const Value t147916[] = {element(p_68264, 0.0)}; invoke(t147915, NM(108), SITE(100071), t147916, uint32_t(1)); }); }), ({ const Value t147917 = P15_68259; ({ const Value t147918[] = {element(p_68264, 1.0)}; invoke(t147917, NM(256), SITE(100072), t147918, uint32_t(1)); }); })}; call(t147913, t147912, t147914, uint32_t(2)); }); });
}
// rockOf 69819
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_69052 = c[0]; Value a2_69053 = c[1]; Value b_69054 = c[2]; Value w_69055 = c[3]; Value h4_69056 = c[4]; Value s2_69057 = c[5]; Value t150120 = c[6]; if (t150120.undef()) t150120 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_69058 = t150120; 
Value l_69059 = Value(array());
{ double e_69060 = 0.0;
for (; (e_69060 < 26.0); (e_69060 = (e_69060 + 1.0))) {
{
double t_69061 = ({ double t150122 = (e_69060 / 26.0); (t150122 * G.TAU7_420); }); double u_69062 = std::cos(t_69061); double v_69063 = std::sin(t_69061); double k_69064 = (({ double t150124 = ({ double t150123 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_69061)), s2_69057))))); (t150123 + (0.04 * std::sin(((3.0 * t_69061) + (num(s2_69057) * 1.7))))); }); (t150124 + (0.02 * std::sin(((5.0 * t_69061) + (num(s2_69057) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_69062), 1.4) + Jpow(std::fabs(v_69063), 1.4)), 0.55));
(void)({ const Value t150125 = l_69059; ({ const Value t150126[] = {listed({add(a2_69053, Value((((u_69062 * num(w_69055)) / 2.0) * k_69064))), Value(({ Value t150128 = add(b_69054, Value((num(h4_69056) * 0.08))); Jmax(num(t150128), num(({ Value t150127 = add(b_69054, Value((num(h4_69056) / 2.0))); add(t150127, Value((((v_69063 * num(h4_69056)) / 2.0) * k_69064))); }))); }))})}; invoke(t150125, NM(2), SITE(101446), t150126, uint32_t(1)); }); });
}
} }
(void)({ const Value t150129 = P15_69052; ({ const Value t150130[] = {l_69059, q2_69058}; invoke(t150129, NM(260), SITE(101447), t150130, uint32_t(2)); }); });
(void)({ const Value t150131 = get(P15_69052, NM(154), SITE(101448)); invoke(t150131, NM(31), SITE(101449), nullptr, uint32_t(0)); });
(void)({ const Value t150132 = P15_69052; ({ const Value t150133[] = {l_69059}; invoke(t150132, NM(259), SITE(101450), t150133, uint32_t(1)); }); });
(void)({ const Value t150134 = get(P15_69052, NM(154), SITE(101451)); invoke(t150134, NM(305), SITE(101452), nullptr, uint32_t(0)); });
(void)({ const Value t150135 = P15_69052; ({ const Value t150136[] = {listed({listed({add(a2_69053, Value((num(w_69055) * 0.06))), add(b_69054, Value((num(h4_69056) * 1.02)))}), listed({add(a2_69053, Value((num(w_69055) * 0.6))), add(b_69054, Value((num(h4_69056) * 1.02)))}), listed({add(a2_69053, Value((num(w_69055) * 0.6))), b_69054}), listed({add(a2_69053, Value((num(w_69055) * 0.1))), b_69054}), listed({add(a2_69053, Value((num(w_69055) * 0.26))), add(b_69054, Value((num(h4_69056) * 0.45)))})}), Value(0.16)}; invoke(t150135, NM(265), SITE(101453), t150136, uint32_t(2)); }); });
(void)({ const Value t150137 = get(P15_69052, NM(154), SITE(101454)); invoke(t150137, NM(38), SITE(101455), nullptr, uint32_t(0)); });
return undefined;
}
// bouldering 69958
Value w11113(const Call& c) { Globals& G = *now_; (void)c;     Value K_69140 = c[0]; Value q2_69141 = c[1]; Value T5_69142 = c[2]; 
Value P15_69143 = f128(K_69140, T5_69142, undefined);
(void)({ const Value t150360[] = {P15_69143, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_69141, NM(135), SITE(101616))}; call(G.rockOf_2270, undefined, t150360, uint32_t(6)); });
(void)({ const Value t150361 = P15_69143; ({ const Value t150362[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t150361, NM(107), SITE(101617), t150362, uint32_t(5)); }); });
double u_69144 = (0.5 - (0.5 * std::cos(num(({ double t150363 = (num(get(K_69140, NM(148), SITE(101618))) * 0.25); add(Value(t150363), get(q2_69141, NM(135), SITE(101619))); }))))); double b_69145 = (0.4 + (2.0 * u_69144));
(void)({ const Value t150364[] = {K_69140, get(q2_69141, NM(133), SITE(101620)), ({ const Value t150365 = P15_69143; ({ const Value t150366[] = {Value(((-2.9) + (0.1 * std::fabs((b_69145 - 1.2)))))}; invoke(t150365, NM(108), SITE(101621), t150366, uint32_t(1)); }); }), ({ const Value t150367 = P15_69143; ({ const Value t150368[] = {Value((b_69145 - 0.2))}; invoke(t150367, NM(256), SITE(101622), t150368, uint32_t(1)); }); }), Value(((num(get(q2_69141, NM(135), SITE(101623))) * 3.0) + 7.0)), made(SHAPE(1706), {Value(1.0), TX(7869), TX(7870), made(SHAPE(1423), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_69140, NM(148), SITE(101624))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_2260, undefined, t150364, uint32_t(6)); });
(void)({ const Value t150369[] = {K_69140, q2_69141, Value((-4.6)), made(SHAPE(4), {TX(1015), Value(1.0)})}; call(G.one4_2259, undefined, t150369, uint32_t(4)); });
(void)({ const Value t150370[] = {K_69140, q2_69141, Value(3.8), made(SHAPE(4), {TX(921), Value((-1.0))}), Value(1.0)}; call(G.one4_2259, undefined, t150370, uint32_t(5)); });
return undefined;
}
// balestack 70856
Value w11216(const Call& c) { Globals& G = *now_; (void)c;     Value K_69697 = c[0]; Value q2_69698 = c[1]; Value T5_69699 = c[2]; 
Value P15_69700 = f128(K_69697, T5_69699, undefined); double n3_69701 = 5.0;
(void)({ const Value t151692 = T5_69699; ({ const Value t151693[] = {get(T5_69699, NM(7), SITE(102418)), get(T5_69699, NM(8), SITE(102419)), Value(4.0)}; invoke(t151692, NM(330), SITE(102420), t151693, uint32_t(3)); }); });
{ double r_69702 = 0.0;
for (; (r_69702 < 3.0); (r_69702 = (r_69702 + 1.0))) {
{ double e_69703 = 0.0;
for (; ({ double t151696 = e_69703; (t151696 < (n3_69701 - r_69702)); }); (e_69703 = (e_69703 + 1.0))) {
(void)({ const Value t151697 = P15_69700; ({ const Value t151698[] = {Value(({ double t151699 = ((-4.0) + (e_69703 * 1.62)); (t151699 + (r_69702 * 0.8)); })), Value((r_69702 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t151700 = r_69702; (t151700 + e_69703); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t151697, NM(107), SITE(102421), t151698, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t151701[] = {K_69697}; call(G.snowy6_2257, undefined, t151701, uint32_t(1)); }))) {
(void)({ const Value t151702 = P15_69700; ({ const Value t151703[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t151704 = get(K_69697, NM(186), SITE(102422)); ({ const Value t151705[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t151704, NM(282), SITE(102423), t151705, uint32_t(1)); }); }), Value(false)}; invoke(t151702, NM(260), SITE(102424), t151703, uint32_t(3)); }); });
}
return undefined;
}
// oldtower 71436
Value w11270(const Call& c) { Globals& G = *now_; (void)c;     Value K_70065 = c[0]; Value i_70066 = c[1]; Value T5_70067 = c[2]; 
Value P15_70068 = ({ const Value t152748[] = {K_70065, T5_70067}; call(G.kit4_2275, undefined, t152748, uint32_t(2)); }); double H6_70069 = 92.0; Value d_70070 = get(get(K_70065, NM(186), SITE(103066)), NM(218), SITE(103067)); Value C6_70071 = ({ Value t152750 = G.NEON2_2078; element(t152750, ({ Value t152749 = G.COLS2_2111; element(t152749, Jmod(num(get(i_70066, NM(131), SITE(103068))), 6.0)); })); });
(void)({ const Value t152751 = P15_70068; ({ const Value t152752[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H6_70069 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t152751, NM(107), SITE(103069), t152752, uint32_t(5)); }); });
(void)({ const Value t152753 = P15_70068; ({ const Value t152754[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_70066, NM(131), SITE(103070))}; invoke(t152753, NM(269), SITE(103071), t152754, uint32_t(9)); }); });
(void)({ const Value t152755 = P15_70068; ({ const Value t152756[] = {Value((-16.0)), Value((H6_70069 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t152755, NM(107), SITE(103072), t152756, uint32_t(5)); }); });
(void)({ const Value t152757[] = {K_70065, P15_70068, ({ Value t152758 = listed({TX(7973), TX(7974), TX(7975)}); element(t152758, Jmod(num(get(i_70066, NM(131), SITE(103073))), 3.0)); }), Value(0.0), Value((H6_70069 + 1.4)), Value(5.2), C6_70071}; call(G.word2_2282, undefined, t152757, uint32_t(7)); });
(void)({ const Value t152759[] = {K_70065, P15_70068, listed({listed({listed({Value((-16.0)), Value((H6_70069 + 8.0))}), listed({Value(16.0), Value((H6_70069 + 8.0))})}), listed({listed({Value((-16.0)), Value((H6_70069 - 1.0))}), listed({Value(16.0), Value((H6_70069 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H6_70069 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H6_70069 - 1.0))})})}), C6_70071, Value(1.8)}; call(G.tube3_2083, undefined, t152759, uint32_t(5)); });
(void)({ const Value t152760[] = {K_70065, P15_70068, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H6_70069)}), listed({Value(15.0), Value(H6_70069)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_2280, undefined, t152760, uint32_t(5)); });
(void)({ const Value t152761 = P15_70068; ({ const Value t152762[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t152761, NM(107), SITE(103074), t152762, uint32_t(5)); }); });
{ double e_70072 = 0.0;
for (; (e_70072 < 4.0); (e_70072 = (e_70072 + 1.0))) {
(void)({ const Value t152764[] = {K_70065, P15_70068, Value((-39.0)), Value((1.6 + (e_70072 * 1.7))), Value(39.0), Value((1.6 + (e_70072 * 1.7))), Value(34.0), (truthy(double(i32(e_70072) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_2281, undefined, t152764, uint32_t(9)); });
} }
(void)({ const Value t152765 = P15_70068; ({ const Value t152766[] = {Value(0.0), Value((H6_70069 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t152765, NM(272), SITE(103075), t152766, uint32_t(5)); }); });
if (less(d_70070, Value(0.02), 1)) {
(void)({ const Value t152767 = P15_70068; ({ const Value t152768[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM4_422, Value(0.3)}; invoke(t152767, NM(274), SITE(103076), t152768, uint32_t(5)); }); });
}
return undefined;
}
// each 72946
Value w11428(const Call& c) { (void)c;     Value j_70744 = c[0]; 
return made(SHAPE(1772), {Value(!(Jmod(num(j_70744), 3.0) == 0.0))});
}
// function 72969
Value w11436(const Call& c) { (void)c;   const Value T5_70764 = c.fn->held_()[0];  Value o_70767 = c[0]; 
return ({ const Value t153874 = T5_70764; ({ const Value t153875[] = {o_70767}; invoke(t153874, NM(176), SITE(103628), t153875, uint32_t(1)); }); });
}
// dam 73450
Value w11500(const Call& c) { Globals& G = *now_; (void)c;     Value K_71106 = c[0]; Value P15_71107 = c[1]; Value mat5_71108 = c[2]; Value x_71109 = c[3]; Value w_71110 = c[4]; 
(void)({ const Value t154899 = P15_71107; ({ const Value t154900[] = {x_71109, Value(0.0), w_71110, Value(1.3), ({ const Value t154901[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_71108, undefined, t154901, uint32_t(1)); })}; invoke(t154899, NM(107), SITE(104277), t154900, uint32_t(5)); }); });
if (less(get(P15_71107, NM(250), SITE(104278)), Value(3.0), 1)) {
(void)({ const Value t154902 = P15_71107; ({ const Value t154903[] = {listed({listed({listed({x_71109, Value(0.65)}), listed({add(x_71109, w_71110), Value(0.65)})})}), ({ const Value t154904 = K_71106; ({ const Value t154905[] = {G.BLACK9_2342, Value(0.2)}; invoke(t154904, NM(248), SITE(104279), t154905, uint32_t(2)); }); }), Value(0.7)}; invoke(t154902, NM(261), SITE(104280), t154903, uint32_t(3)); }); });
}
(void)({ const Value t154906 = get(K_71106, NM(154), SITE(104281)); invoke(t154906, NM(174), SITE(104282), nullptr, uint32_t(0)); });
(void)({ const Value t154907 = get(K_71106, NM(154), SITE(104283)); ({ const Value t154908[] = {({ const Value t154909 = P15_71107; ({ const Value t154910[] = {add(x_71109, Value((num(w_71110) / 2.0)))}; invoke(t154909, NM(108), SITE(104284), t154910, uint32_t(1)); }); }), ({ const Value t154911 = P15_71107; ({ const Value t154912[] = {Value(1.3)}; invoke(t154911, NM(256), SITE(104285), t154912, uint32_t(1)); }); }), Value(({ double t154913 = (num(w_71110) / 2.0); (t154913 * num(get(P15_71107, NM(250), SITE(104286)))); })), Value(Jmax(1.0, (0.16 * num(get(P15_71107, NM(250), SITE(104287)))))), Value(0.0), Value(0.0), Value(G.TAU38_2339)}; invoke(t154907, NM(175), SITE(104288), t154908, uint32_t(7)); }); });
(void)({ Value t154919 = get(K_71106, NM(154), SITE(104295)); ({ const Value t154918 = ({ const Value t154914 = K_71106; ({ const Value t154915[] = {({ const Value t154916 = K_71106; ({ const Value t154917[] = {get(get(K_71106, NM(186), SITE(104289)), NM(289), SITE(104290)), get(get(K_71106, NM(186), SITE(104291)), NM(13), SITE(104292)), Value(0.4)}; invoke(t154916, NM(249), SITE(104293), t154917, uint32_t(3)); }); })}; invoke(t154914, NM(248), SITE(104294), t154915, uint32_t(1)); }); }); set(t154919, NM(25), t154918, SITE(104296)); t154918; }); });
(void)({ const Value t154920 = get(K_71106, NM(154), SITE(104297)); invoke(t154920, NM(176), SITE(104298), nullptr, uint32_t(0)); });
(void)({ const Value t154921 = get(K_71106, NM(154), SITE(104299)); invoke(t154921, NM(178), SITE(104300), nullptr, uint32_t(0)); });
return undefined;
}
// airstrip 74116
Value w11572(const Call& c) { Globals& G = *now_; (void)c;     Value K_71543 = c[0]; Value i_71544 = c[1]; Value T5_71545 = c[2]; 
if (!truthy(({ const Value t156350[] = {K_71543, i_71544, Value((-30.0)), Value(30.0)}; call(G.wide2_2373, undefined, t156350, uint32_t(4)); }))) {
return undefined;
}
Value P15_71546 = ({ const Value t156351[] = {K_71543, i_71544, T5_71545, Value((-4.0))}; call(G.at6_2372, undefined, t156351, uint32_t(4)); }); Value w_71547 = ({ const Value t156352 = T5_71545; ({ const Value t156353[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t156352, NM(255), SITE(105286), t156353, uint32_t(1)); }); }); Value r_71548 = ({ const Value t156354 = T5_71545; ({ const Value t156355[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t156354, NM(255), SITE(105287), t156355, uint32_t(1)); }); });
(void)({ const Value t156356 = P15_71546; ({ const Value t156357[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T5_71545, NM(48), SITE(105288)), Value(1.4)}; invoke(t156356, NM(261), SITE(105289), t156357, uint32_t(3)); }); });
for (Walk t156358(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t156358.next();) { const Value t156359 = listOf(t156358.now()); Value a2_71550 = element(t156359, 0.0); Value b_71551 = element(t156359, 1.0);
(void)({ const Value t156360 = P15_71546; ({ const Value t156361[] = {a2_71550, b_71551, Value(0.3), ({ const Value t156362 = T5_71545; ({ const Value t156363[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t156362, NM(255), SITE(105290), t156363, uint32_t(1)); }); }), Value(true)}; invoke(t156360, NM(246), SITE(105291), t156361, uint32_t(5)); }); });
}
(void)({ const Value t156364 = P15_71546; ({ const Value t156365[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_71547}; invoke(t156364, NM(260), SITE(105292), t156365, uint32_t(2)); }); });
(void)({ const Value t156366 = P15_71546; ({ const Value t156367[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t156368 = T5_71545; ({ const Value t156369[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t156368, NM(255), SITE(105293), t156369, uint32_t(1)); }); })}; invoke(t156366, NM(260), SITE(105294), t156367, uint32_t(2)); }); });
(void)({ const Value t156370 = P15_71546; ({ const Value t156371[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_71548}; invoke(t156370, NM(260), SITE(105295), t156371, uint32_t(2)); }); });
(void)({ const Value t156372 = P15_71546; ({ const Value t156373[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T5_71545, NM(48), SITE(105296)), Value(1.4)}; invoke(t156372, NM(261), SITE(105297), t156373, uint32_t(3)); }); });
(void)({ const Value t156374 = P15_71546; ({ const Value t156375[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T5_71545, NM(48), SITE(105298)), Value(1.2)}; invoke(t156374, NM(261), SITE(105299), t156375, uint32_t(3)); }); });
double s2_71549 = ({ double t156377 = Jsign(({ const double t156376 = (-num(get(get(K_71543, NM(145), SITE(105300)), NM(288), SITE(105301)))); truthy(t156376) ? t156376 : 1.0; })); (t156377 * Jmin(1.0, (num(get(get(K_71543, NM(145), SITE(105302)), NM(334), SITE(105303))) / 7.0))); });
(void)({ const Value t156378 = P15_71546; ({ const Value t156379[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_71549))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_71549)))))}), listed({Value((14.0 + (2.8 * s2_71549))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_71549)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t156380 = T5_71545; ({ const Value t156381[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t156380, NM(255), SITE(105304), t156381, uint32_t(1)); }); })}; invoke(t156378, NM(260), SITE(105305), t156379, uint32_t(2)); }); });
(void)({ const Value t156382[] = {K_71543, P15_71546, get(T5_71545, NM(255), SITE(105306)), get(i_71544, NM(131), SITE(105307)), made(SHAPE(1804), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_6606, undefined, t156382, uint32_t(5)); });
return undefined;
}
// bananas 74905
Value w11631(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71784 = c[0]; 
const Value t157026 = S37_71784; needObject(t157026); Value P15_71785 = get(t157026, NM(663), SITE(105705)); Value mat5_71786 = get(t157026, NM(255), SITE(105706));
(void)({ const Value t157027 = P15_71785; ({ const Value t157028[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_71784, NM(651), SITE(105707)), Value((num(get(S37_71784, NM(573), SITE(105708))) * 1.2))}; invoke(t157027, NM(261), SITE(105709), t157028, uint32_t(3)); }); });
(void)({ const Value t157029 = S37_71784; ({ const Value t157030[] = {Value(function(w11632, "", 0, {P15_71785, S37_71784, mat5_71786}, 2))}; invoke(t157029, NM(1064), SITE(105710), t157030, uint32_t(1)); }); });
(void)({ const Value t157031[] = {S37_71784, Value(0.4)}; call(G.seller_2407, undefined, t157031, uint32_t(2)); });
(void)({ const Value t157032[] = {S37_71784, listed({Value(2.4)})}; call(G.buyers_2408, undefined, t157032, uint32_t(2)); });
return undefined;
}
// chir 75739
Value w11750(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t158169[] = {Value(6.0), ({ const Value t158170[] = {G.chir_2454}; call(G.mid3_2458, undefined, t158170, uint32_t(1)); })}; call(G.set7_2437, undefined, t158169, uint32_t(2)); });
}
// dragonfruit 76977
Value w11807(const Call& c) { Globals& G = *now_; (void)c;     Value K_72733 = c[0]; Value i_72734 = c[1]; Value T5_72735 = c[2]; 
const Value t159595 = K_72733; needObject(t159595); Value c2_72736 = get(t159595, NM(154), SITE(107237)); Value css12_72737 = get(t159595, NM(248), SITE(107238)); Value L3_72738 = get(t159595, NM(186), SITE(107239)); Value P15_72739 = ({ const Value t159596[] = {K_72733, get(T5_72735, NM(108), SITE(107240)), add(get(T5_72735, NM(8), SITE(107241)), Value(1.0)), get(T5_72735, NM(250), SITE(107242)), get(T5_72735, NM(48), SITE(107243))}; call(G.pen5_2429, undefined, t159596, uint32_t(5)); }); Value col_72740 = ({ const Value t159597 = T5_72735; ({ const Value t159598[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t159597, NM(255), SITE(107244), t159598, uint32_t(1)); }); });
(void)({ const double t159599 = 0.8; set(c2_72736, NM(177), Value(t159599), SITE(107245)); t159599; });
{ double j_72741 = (-9.0);
for (; (j_72741 <= 9.0); (j_72741 = (j_72741 + 1.0))) {
{
double a2_72742 = (j_72741 * 3.1);
(void)({ const Value t159601 = P15_72739; ({ const Value t159602[] = {listed({listed({listed({Value(a2_72742), Value(0.0)}), listed({Value(a2_72742), Value(1.3)})})}), ({ const Value t159603 = T5_72735; ({ const Value t159604[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t159603, NM(255), SITE(107246), t159604, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T5_72735, NM(250), SITE(107247))))))}; invoke(t159601, NM(261), SITE(107248), t159602, uint32_t(3)); }); });
(void)({ const Value t159605 = P15_72739; ({ const Value t159606[] = {listed({listed({Value((a2_72742 - 0.2)), Value(1.5)}), listed({Value((a2_72742 - 1.2)), Value(2.0), Value((a2_72742 - 1.1)), Value(0.5)}), listed({Value((a2_72742 - 0.7)), Value(1.4), Value(a2_72742), Value(1.7)}), listed({Value((a2_72742 + 0.7)), Value(1.4), Value((a2_72742 + 1.1)), Value(0.5)}), listed({Value((a2_72742 + 1.2)), Value(2.0), Value((a2_72742 + 0.2)), Value(1.5)}), listed({Value(a2_72742), Value(1.9)})}), col_72740}; invoke(t159605, NM(501), SITE(107249), t159606, uint32_t(2)); }); });
if (less(({ const Value t159607[] = {get(i_72734, NM(131), SITE(107250)), Value((j_72741 + 20.0))}; call(G.hash_228, undefined, t159607, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t159608 = P15_72739; ({ const Value t159609[] = {Value((a2_72742 + 0.7)), Value(1.0), Value(0.15), ({ const Value t159610 = T5_72735; ({ const Value t159611[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t159610, NM(255), SITE(107251), t159611, uint32_t(1)); }); }), Value(false)}; invoke(t159608, NM(246), SITE(107252), t159609, uint32_t(5)); }); });
}
}
} }
if (less(get(L3_72738, NM(218), SITE(107253)), Value(0.01), 1)) {
{
(void)({ const Value t159612 = c2_72736; invoke(t159612, NM(31), SITE(107254), nullptr, uint32_t(0)); });
(void)({ const Value t159613 = c2_72736; ({ const Value t159614[] = {get(T5_72735, NM(108), SITE(107255)), ({ const Value t159615 = P15_72739; ({ const Value t159616[] = {Value(1.6)}; invoke(t159615, NM(256), SITE(107256), t159616, uint32_t(1)); }); })}; invoke(t159613, NM(195), SITE(107257), t159614, uint32_t(2)); }); });
(void)({ const Value t159617 = c2_72736; ({ const Value t159618[] = {Value(1.0), Value(0.12)}; invoke(t159617, NM(170), SITE(107258), t159618, uint32_t(2)); }); });
(void)({ const Value t159619[] = {K_72733, Value(0.0), Value(0.0), Value((34.0 * num(get(T5_72735, NM(250), SITE(107259))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L3_72738, NM(218), SITE(107260)))))}; call(G.glow3_2430, undefined, t159619, uint32_t(6)); });
(void)({ const Value t159620 = c2_72736; invoke(t159620, NM(38), SITE(107261), nullptr, uint32_t(0)); });
Value l_72743 = Value(array());
for (Walk t159621(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t159621.next();) { const Value t159622 = listOf(t159621.now()); Value dz__72744 = element(t159622, 0.0); Value n3_72745 = element(t159622, 1.0);
{
Value z_72746 = add(get(i_72734, NM(133), SITE(107262)), dz__72744); double m3_72747 = ({ Value t159623 = get(K_72733, NM(196), SITE(107263)); (num(t159623) / num(add(z_72746, get(K_72733, NM(300), SITE(107264))))); }); double y_72748 = (num(({ const Value t159624 = K_72733; ({ const Value t159625[] = {Value(1.5), z_72746}; invoke(t159624, NM(312), SITE(107265), t159625, uint32_t(2)); }); })) - (2.0 * m3_72747));
{ double j_72749 = (-num(n3_72745));
for (; less(Value(j_72749), n3_72745, 2); (j_72749 = (j_72749 + 1.0))) {
(void)({ const Value t159627 = l_72743; ({ const Value t159628[] = {listed({({ const Value t159629 = K_72733; ({ const Value t159630[] = {({ Value t159631 = get(i_72734, NM(77), SITE(107266)); add(t159631, Value((j_72749 * 3.1))); }), z_72746}; invoke(t159629, NM(311), SITE(107267), t159630, uint32_t(2)); }); }), Value(y_72748)})}; invoke(t159627, NM(2), SITE(107268), t159628, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t159633 = ({ const Value t159632[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L3_72738, NM(218), SITE(107269))}; call(css12_72737, undefined, t159632, uint32_t(2)); }); set(c2_72736, NM(25), t159633, SITE(107270)); t159633; });
for (Walk t159634(l_72743); t159634.next();) { const Value t159635 = listOf(t159634.now()); Value x_72750 = element(t159635, 0.0); Value y_72751 = element(t159635, 1.0);
(void)({ const Value t159636 = c2_72736; ({ const Value t159637[] = {Value((num(x_72750) - 0.7)), Value((num(y_72751) - 0.7)), Value(1.5), Value(1.5)}; invoke(t159636, NM(44), SITE(107271), t159637, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 77019
Value w11810(const Call& c) { (void)c;   const Value K_72752 = c.fn->held_()[0]; const Value i_72753 = c.fn->held_()[1];  Value X_72767 = c[0]; 
return ({ const Value t159706 = get(K_72752, NM(78), SITE(107316)); ({ const Value t159707[] = {X_72767, Value((num(get(i_72753, NM(133), SITE(107317))) - 2.0))}; invoke(t159706, NM(53), SITE(107318), t159707, uint32_t(2)); }); });
}
// function 77316
Value w11835(const Call& c) { (void)c;   const Value K_72983 = c.fn->held_()[0]; const Value q2_72984 = c.fn->held_()[1];  Value X_72992 = c[0]; 
return ({ const Value t160383 = get(K_72983, NM(78), SITE(107763)); ({ const Value t160384[] = {X_72992, get(q2_72984, NM(133), SITE(107764))}; invoke(t160383, NM(53), SITE(107765), t160384, uint32_t(2)); }); });
}
// walkers 77639
Value w11861(const Call& c) { Globals& G = *now_; (void)c;     Value K_73245 = c[0]; Value q2_73246 = c[1]; Value T5_73247 = c[2]; 
const Value t161024 = T5_73247; needObject(t161024); Value r_73248 = get(t161024, NM(152), SITE(108253)); double dir_73249 = (less(({ const Value t161025[] = {Value(1.0)}; call(r_73248, undefined, t161025, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_73250 = (Jmod(({ double t161027 = (num(get(K_73245, NM(148), SITE(108254))) * 1.1); (t161027 + (num(({ const Value t161026[] = {Value(2.0)}; call(r_73248, undefined, t161026, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_73251 = add(get(q2_73246, NM(77), SITE(108255)), Value((dir_73249 * u_73250))); const Value t161029 = listOf(({ const Value t161028[] = {K_73245, X_73251, get(q2_73246, NM(133), SITE(108256))}; call(G.foot4_2475, undefined, t161028, uint32_t(3)); })); Value x_73252 = element(t161029, 0.0); Value y_73253 = element(t161029, 1.0); Value m3_73254 = element(t161029, 2.0); Value P15_73255 = ({ const Value t161030[] = {K_73245, x_73252, y_73253, m3_73254, get(T5_73247, NM(254), SITE(108257)), Value(dir_73249)}; call(G.pen5_2429, undefined, t161030, uint32_t(6)); }); Value f3_73256 = get(T5_73247, NM(176), SITE(108258)); double k_73257 = double(i32((num(({ const Value t161031[] = {Value(6.0)}; call(r_73248, undefined, t161031, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t161032[] = {Value(3.0)}; call(r_73248, undefined, t161032, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t161033[] = {K_73245, X_73251, get(q2_73246, NM(133), SITE(108259)), get(q2_73246, NM(135), SITE(108260)), made(SHAPE(1304), {Value((u_73250 * 4.2)), Value(dir_73249)})}; call(G.farmer_2477, undefined, t161033, uint32_t(5)); });
if (less(m3_73254, Value(3.0), 1)) {
{
double b_73258 = (0.05 * std::sin((u_73250 * 8.4)));
(void)({ const Value t161034 = P15_73255; ({ const Value t161035[] = {listed({listed({Value((-1.1)), Value((1.34 + b_73258))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_73258))})}), null, ({ const Value t161036[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_73256, undefined, t161036, uint32_t(1)); })}; invoke(t161034, NM(501), SITE(108261), t161035, uint32_t(3)); }); });
for (Walk t161037(listed({Value((-1.1)), Value(1.1)})); t161037.next();) { Value a2_73259 = t161037.now();
{
(void)({ const Value t161038 = P15_73255; ({ const Value t161039[] = {listed({listed({listed({a2_73259, Value((1.34 + b_73258))}), listed({Value((num(a2_73259) - 0.26)), Value((0.5 + b_73258))})}), listed({listed({a2_73259, Value((1.34 + b_73258))}), listed({add(a2_73259, Value(0.26)), Value((0.5 + b_73258))})})}), get(T5_73247, NM(254), SITE(108262)), Value(0.7)}; invoke(t161038, NM(261), SITE(108263), t161039, uint32_t(3)); }); });
(void)({ const Value t161040 = P15_73255; ({ const Value t161041[] = {listed({listed({Value((num(a2_73259) - 0.34)), Value((0.5 + b_73258))}), listed({a2_73259, Value((0.2 + b_73258)), add(a2_73259, Value(0.34)), Value((0.5 + b_73258))})}), ({ const Value t161042[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_73256, undefined, t161042, uint32_t(1)); })}; invoke(t161040, NM(501), SITE(108264), t161041, uint32_t(2)); }); });
(void)({ const Value t161043 = P15_73255; ({ const Value t161044[] = {({ const Value t161045[] = {Value(k_73257), a2_73259, Value((0.56 + b_73258)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2443, undefined, t161045, uint32_t(7)); }), ({ const Value t161046[] = {({ Value t161047 = G.FRUIT3_2486; element(t161047, Jmod((k_73257 + (less(a2_73259, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_73256, undefined, t161046, uint32_t(1)); })}; invoke(t161043, NM(260), SITE(108265), t161044, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t161048 = K_73245; ({ const Value t161049[] = {X_73251, get(q2_73246, NM(133), SITE(108266)), ({ Obj* t161050 = object(4); copyInto(t161050, ({ const Value t161051 = K_73245; ({ const Value t161052[] = {get(q2_73246, NM(135), SITE(108267))}; invoke(t161051, NM(368), SITE(108268), t161052, uint32_t(1)); }); })); t161050->put(NM(136), Value((u_73250 * 4.2))); t161050->put(NM(139), Value(dir_73249)); t161050->put(NM(57), (less(({ const Value t161053[] = {Value(4.0)}; call(r_73248, undefined, t161053, uint32_t(1)); }), Value(0.3), 0) ? TX(76) : ({ 0.0; undefined; }))); Value{t161050}; })}; invoke(t161048, NM(151), SITE(108269), t161049, uint32_t(3)); }); });
if (less(({ const Value t161054[] = {Value(5.0)}; call(r_73248, undefined, t161054, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t161055 = K_73245; ({ const Value t161056[] = {Value((num(X_73251) - (dir_73249 * 0.7))), get(q2_73246, NM(133), SITE(108270)), ({ Obj* t161057 = object(4); copyInto(t161057, ({ const Value t161058 = K_73245; ({ const Value t161059[] = {add(get(q2_73246, NM(135), SITE(108271)), Value(3.0))}; invoke(t161058, NM(368), SITE(108272), t161059, uint32_t(1)); }); })); t161057->put(NM(136), Value((u_73250 * 6.0))); t161057->put(NM(139), Value(dir_73249)); t161057->put(NM(158), Value(0.62)); Value{t161057}; })}; invoke(t161055, NM(151), SITE(108273), t161056, uint32_t(3)); }); });
}
if (less(get(get(K_73245, NM(145), SITE(108274)), NM(128), SITE(108275)), Value(0.15), 1)) {
{
(void)({ const Value t161060 = P15_73255; ({ const Value t161061[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t161062[] = {element(G.FRUIT3_2486, k_73257)}; call(f3_73256, undefined, t161062, uint32_t(1)); })}; invoke(t161060, NM(501), SITE(108276), t161061, uint32_t(2)); }); });
(void)({ const Value t161063 = P15_73255; ({ const Value t161064[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t161063, NM(261), SITE(108277), t161064, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// squarefire 80728
Value w12058(const Call& c) { Globals& G = *now_; (void)c;     Value K_74663 = c[0]; Value i_74664 = c[1]; Value T5_74665 = c[2]; 
Value P15_74666 = ({ const Value t165047[] = {K_74663, i_74664, T5_74665}; call(G.PT2_2543, undefined, t165047, uint32_t(3)); }); const Value t165048 = K_74663; needObject(t165048); Value L3_74667 = get(t165048, NM(186), SITE(110609)); Value c2_74668 = get(t165048, NM(154), SITE(110610)); Value time_74669 = get(t165048, NM(148), SITE(110611)); double t_74670 = Jmod((Jmod(num(get(get(K_74663, NM(146), SITE(110612)), NM(147), SITE(110613))), 24.0) + 24.0), 24.0); Value eve6_74671 = ({ Value t165051 = ({ const Value t165049[] = {Value(t_74670), Value(16.5), Value(18.5)}; call(G.ease_227, undefined, t165049, uint32_t(3)); }); add(t165051, Value(((t_74670 < 6.0) ? (1.0 - num(({ const Value t165050[] = {Value(t_74670), Value(0.6), Value(2.0)}; call(G.ease_227, undefined, t165050, uint32_t(3)); }))) : 0.0))); });
{ double y_74672 = 1.0;
for (; (y_74672 >= 0.0); (y_74672 = (y_74672 - 1.0))) {
{ double e_74673 = 0.0;
for (; (e_74673 < 7.0); (e_74673 = (e_74673 + 1.0))) {
{
double a2_74674 = ({ double t165054 = ((-23.0) + (e_74673 * 6.6)); (t165054 + (y_74672 * 3.0)); }); double b_74675 = (y_74672 * 1.5);
(void)({ const Value t165055 = P15_74666; ({ const Value t165056[] = {listed({listed({listed({Value(a2_74674), Value(b_74675)}), listed({Value(a2_74674), Value((b_74675 + 2.4))})}), listed({listed({Value((a2_74674 + 5.0)), Value(b_74675)}), listed({Value((a2_74674 + 5.0)), Value((b_74675 + 2.4))})})}), ({ const Value t165057 = T5_74665; ({ const Value t165058[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t165057, NM(255), SITE(110614), t165058, uint32_t(1)); }); }), Value(1.0)}; invoke(t165055, NM(261), SITE(110615), t165056, uint32_t(3)); }); });
(void)({ const Value t165059 = P15_74666; ({ const Value t165060[] = {listed({listed({Value((a2_74674 - 0.3)), Value((b_74675 + 2.3))}), listed({Value(a2_74674), Value((b_74675 + 3.0))}), listed({Value((a2_74674 + 5.0)), Value((b_74675 + 3.0))}), listed({Value((a2_74674 + 5.3)), Value((b_74675 + 2.3))})}), ({ const Value t165061 = T5_74665; ({ const Value t165062[] = {({ Value t165064 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t165064, Jmod(({ double t165063 = e_74673; (t165063 + y_74672); }), 3.0)); })}; invoke(t165061, NM(255), SITE(110616), t165062, uint32_t(1)); }); })}; invoke(t165059, NM(260), SITE(110617), t165060, uint32_t(2)); }); });
(void)({ const Value t165065 = P15_74666; ({ const Value t165066[] = {Value((a2_74674 + 0.3)), Value(b_74675), Value(4.4), Value(0.9), ({ const Value t165067 = T5_74665; ({ const Value t165068[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t165067, NM(255), SITE(110618), t165068, uint32_t(1)); }); })}; invoke(t165065, NM(107), SITE(110619), t165066, uint32_t(5)); }); });
{ double k_74676 = 0.0;
for (; (k_74676 < 7.0); (k_74676 = (k_74676 + 1.0))) {
(void)({ const Value t165070 = P15_74666; ({ const Value t165071[] = {Value(((a2_74674 + 0.6) + (k_74676 * 0.62))), Value((b_74675 + 1.08)), Value(0.2), ({ const Value t165072 = T5_74665; ({ const Value t165073[] = {({ Value t165075 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t165075, Jmod(({ double t165074 = e_74673; (t165074 + double(i32(k_74676) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t165072, NM(255), SITE(110620), t165073, uint32_t(1)); }); }), Value(false)}; invoke(t165070, NM(246), SITE(110621), t165071, uint32_t(5)); }); });
} }
if (less(get(L3_74667, NM(218), SITE(110622)), Value(0.01), 1)) {
{
(void)({ const Value t165079 = ({ const Value t165076 = K_74663; ({ const Value t165077[] = {G.WARM16_2538, Value(({ double t165078 = (0.3 * num(eve6_74671)); (t165078 * num(get(L3_74667, NM(218), SITE(110623)))); }))}; invoke(t165076, NM(248), SITE(110624), t165077, uint32_t(2)); }); }); set(c2_74668, NM(25), t165079, SITE(110625)); t165079; });
(void)({ const Value t165080 = c2_74668; ({ const Value t165081[] = {({ const Value t165082 = P15_74666; ({ const Value t165083[] = {Value(a2_74674)}; invoke(t165082, NM(108), SITE(110626), t165083, uint32_t(1)); }); }), ({ const Value t165084 = P15_74666; ({ const Value t165085[] = {Value((b_74675 + 2.3))}; invoke(t165084, NM(256), SITE(110627), t165085, uint32_t(1)); }); }), Value((5.0 * num(get(T5_74665, NM(250), SITE(110628))))), Value((2.3 * num(get(T5_74665, NM(250), SITE(110629)))))}; invoke(t165080, NM(44), SITE(110630), t165081, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_74671, Value(0.05), 1)) {
{ double j_74677 = 0.0;
for (; (j_74677 < 4.0); (j_74677 = (j_74677 + 1.0))) {
{ double e_74678 = 0.0;
for (; (e_74678 < 6.0); (e_74678 = (e_74678 + 1.0))) {
{
Value u_74679 = ({ double t165088 = e_74678; f60(time_74669, 0.13, t165088, Value(6.0), Value((j_74677 * 0.1))); });
(void)({ Value t165098 = ({ const Value t165089 = P15_74666; ({ const Value t165090[] = {Value(({ double t165091 = ((-18.0) + (j_74677 * 12.0)); (t165091 + (3.0 * num(u_74679))); }))}; invoke(t165089, NM(108), SITE(110631), t165090, uint32_t(1)); }); }); Value t165099 = ({ const Value t165092 = P15_74666; ({ const Value t165093[] = {Value((2.6 + (9.0 * num(u_74679))))}; invoke(t165092, NM(256), SITE(110632), t165093, uint32_t(1)); }); }); double t165100 = ({ double t165094 = (0.6 + (2.8 * num(u_74679))); (t165094 * num(get(T5_74665, NM(250), SITE(110633)))); }); Value t165101 = ({ const Value t165095 = K_74663; ({ const Value t165096[] = {get(L3_74667, NM(289), SITE(110634)), G.WARM16_2538, Value((0.4 * num(get(L3_74667, NM(218), SITE(110635)))))}; invoke(t165095, NM(249), SITE(110636), t165096, uint32_t(3)); }); }); double t165102 = ({ double t165097 = (0.4 * num(eve6_74671)); (t165097 * (1.0 - num(u_74679))); }); f68(c2_74668, t165098, t165099, t165100, t165101, Value(t165102), Value(e_74678)); });
}
} }
} }
}
{ double e_74680 = 0.0;
for (; (e_74680 < 11.0); (e_74680 = (e_74680 + 1.0))) {
(void)({ double t165110 = ({ double t165106 = ({ double t165104 = (num(get(i_74664, NM(77), SITE(110637))) - 24.0); (t165104 + (e_74680 * 4.8)); }); (t165106 + (1.8 * std::sin(({ double t165105 = (num(time_74669) * 0.14); (t165105 + (e_74680 * 2.0)); })))); }); double t165111 = (num(get(i_74664, NM(133), SITE(110638))) - 2.0); Value t165112 = ({ Value t165107 = get(i_74664, NM(131), SITE(110639)); add(t165107, Value(e_74680)); }); double t165113 = ((std::cos(({ double t165108 = (num(time_74669) * 0.14); (t165108 + (e_74680 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2986(K_74663, Value(t165110), Value(t165111), t165112, Value(t165113), (truthy(Jmod(e_74680, 3.0)) ? Value(({ double t165109 = (num(time_74669) * 2.4); (t165109 + e_74680); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L3_74667, NM(218), SITE(110640)), Value(0.01), 1)) {
{
(void)({ const Value t165114[] = {K_74663, P15_74666, ({ const Value t165115 = global(NM(169), SITE(110641)); ({ const Value t165116[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12059, "", 2, {}, 2))}; invoke(t165115, NM(125), SITE(110642), t165116, uint32_t(2)); }); }), G.WARM16_2538, eve6_74671, Value(2.4)}; call(G.lampRow_2484, undefined, t165114, uint32_t(6)); });
(void)({ const Value t165117[] = {K_74663, ({ const Value t165118 = P15_74666; ({ const Value t165119[] = {Value(0.0)}; invoke(t165118, NM(108), SITE(110643), t165119, uint32_t(1)); }); }), ({ const Value t165120 = P15_74666; ({ const Value t165121[] = {Value(4.0)}; invoke(t165120, NM(256), SITE(110644), t165121, uint32_t(1)); }); }), Value((27.0 * num(get(T5_74665, NM(250), SITE(110645))))), G.WARM16_2538, Value(({ double t165122 = (0.3 * num(eve6_74671)); (t165122 * num(get(L3_74667, NM(218), SITE(110646)))); }))}; call(G.glow3_2430, undefined, t165117, uint32_t(6)); });
}
}
return undefined;
}
// minttea 81174
Value w12106(const Call& c) { Globals& G = *now_; (void)c;     Value K_74982 = c[0]; Value q2_74983 = c[1]; Value T5_74984 = c[2]; 
Value P15_74985 = ({ const Value t166050[] = {K_74982, get(T5_74984, NM(7), SITE(111240)), get(T5_74984, NM(8), SITE(111241)), get(T5_74984, NM(250), SITE(111242)), get(T5_74984, NM(254), SITE(111243))}; call(G.pen5_2429, undefined, t166050, uint32_t(5)); }); Value f3_74986 = get(T5_74984, NM(176), SITE(111244));
(void)({ const Value t166051 = T5_74984; ({ const Value t166052[] = {get(T5_74984, NM(7), SITE(111245)), get(T5_74984, NM(8), SITE(111246)), Value(2.2)}; invoke(t166051, NM(330), SITE(111247), t166052, uint32_t(3)); }); });
(void)({ const Value t166053 = P15_74985; ({ const Value t166054[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t166055[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_74986, undefined, t166055, uint32_t(1)); })}; invoke(t166053, NM(260), SITE(111248), t166054, uint32_t(2)); }); });
(void)({ const Value t166056 = P15_74985; ({ const Value t166057[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t166058[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_74986, undefined, t166058, uint32_t(1)); }), Value(1.3)}; invoke(t166056, NM(261), SITE(111249), t166057, uint32_t(3)); }); });
(void)({ const Value t166059 = P15_74985; ({ const Value t166060[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t166061[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_74986, undefined, t166061, uint32_t(1)); })}; invoke(t166059, NM(107), SITE(111250), t166060, uint32_t(5)); }); });
(void)({ const Value t166062 = P15_74985; ({ const Value t166063[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T5_74984, NM(254), SITE(111251)), Value(0.8)}; invoke(t166062, NM(261), SITE(111252), t166063, uint32_t(3)); }); });
(void)({ const Value t166064 = P15_74985; ({ const Value t166065[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t166066[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_74986, undefined, t166066, uint32_t(1)); })}; invoke(t166064, NM(260), SITE(111253), t166065, uint32_t(2)); }); });
(void)({ const Value t166067 = P15_74985; ({ const Value t166068[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t166069[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_74986, undefined, t166069, uint32_t(1)); })}; invoke(t166067, NM(246), SITE(111254), t166068, uint32_t(4)); }); });
for (Walk t166070(listed({Value(0.18), Value(0.3)})); t166070.next();) { Value a2_74987 = t166070.now();
(void)({ const Value t166071 = P15_74985; ({ const Value t166072[] = {a2_74987, Value(0.56), Value(0.08), Value(0.16), ({ const Value t166073[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_74986, undefined, t166073, uint32_t(1)); }), Value(false)}; invoke(t166071, NM(107), SITE(111255), t166072, uint32_t(6)); }); });
}
(void)({ const Value t166074 = K_74982; ({ const Value t166075[] = {Value((num(get(q2_74983, NM(77), SITE(111256))) - 1.2)), get(q2_74983, NM(133), SITE(111257)), ({ Obj* t166076 = object(3); copyInto(t166076, ({ const Value t166077 = K_74982; ({ const Value t166078[] = {get(q2_74983, NM(135), SITE(111258))}; invoke(t166077, NM(368), SITE(111259), t166078, uint32_t(1)); }); })); t166076->put(NM(138), TX(921)); t166076->put(NM(139), Value(1.0)); Value{t166076}; })}; invoke(t166074, NM(151), SITE(111260), t166075, uint32_t(3)); }); });
(void)({ const Value t166079 = K_74982; ({ const Value t166080[] = {add(get(q2_74983, NM(77), SITE(111261)), Value(1.3)), get(q2_74983, NM(133), SITE(111262)), ({ Obj* t166081 = object(4); copyInto(t166081, ({ const Value t166082 = K_74982; ({ const Value t166083[] = {add(get(q2_74983, NM(135), SITE(111263)), Value(1.0))}; invoke(t166082, NM(368), SITE(111264), t166083, uint32_t(1)); }); })); t166081->put(NM(138), TX(921)); t166081->put(NM(139), Value((-1.0))); t166081->put(NM(57), TX(664)); Value{t166081}; })}; invoke(t166079, NM(151), SITE(111265), t166080, uint32_t(3)); }); });
(void)({ Value t166084 = add(get(q2_74983, NM(77), SITE(111266)), Value(3.3)); Value t166085 = get(q2_74983, NM(133), SITE(111267)); f2986(K_74982, t166084, t166085, add(get(q2_74983, NM(135), SITE(111268)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// sabal 84037
Value w12325(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75698 = c[0]; 
double lean5_75699 = ((num(({ const Value t167501[] = {s2_75698, Value(1.0)}; call(G.hash_228, undefined, t167501, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_75700 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_75699 + 0.02)), Value(0.8)}), listed({Value((lean5_75699 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_75701 = listed({bark2_75700});
{ double i_75703 = 0.0;
for (; (i_75703 < 13.0); (i_75703 = (i_75703 + 1.0))) {
{
Value a2_75704 = ({ Value t167505 = ({ const Value t167503[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_75703 / 12.0))}; call(G.mix3_225, undefined, t167503, uint32_t(3)); }); add(t167505, Value((0.12 * (num(({ const Value t167504[] = {s2_75698, Value(i_75703)}; call(G.hash_228, undefined, t167504, uint32_t(2)); })) - 0.5)))); }); double L3_75705 = (0.17 + (0.05 * num(({ const Value t167506[] = {s2_75698, Value(i_75703), Value(3.0)}; call(G.hash_228, undefined, t167506, uint32_t(3)); })))); double x_75706 = (lean5_75699 + ((std::cos(num(a2_75704)) * L3_75705) * 0.55)); double y_75707 = (0.8 + ((std::sin(num(a2_75704)) * L3_75705) * 0.55)); Value fan3_75708 = listed({listed({Value(lean5_75699), Value(0.8)})});
{ double e_75709 = 0.0;
for (; (e_75709 <= 6.0); (e_75709 = (e_75709 + 1.0))) {
{
Value b_75710 = add(a2_75704, Value(((e_75709 - 3.0) * 0.2))); double r_75711 = (L3_75705 * (truthy(double(i32(e_75709) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t167508 = fan3_75708; ({ const Value t167509[] = {listed({Value((x_75706 + ((std::cos(num(b_75710)) * r_75711) * 0.6))), Value(((y_75707 + ((std::sin(num(b_75710)) * r_75711) * 0.6)) - ((0.02 * std::fabs((e_75709 - 3.0))) * 0.3)))})}; invoke(t167508, NM(2), SITE(112067), t167509, uint32_t(1)); }); });
}
} }
(void)({ const Value t167510 = m3_75701; ({ const Value t167511[] = {fan3_75708}; invoke(t167510, NM(2), SITE(112068), t167511, uint32_t(1)); }); });
}
} }
Value g_75702 = ({ const Value t167512[] = {m3_75701}; call(G.many3_2439, undefined, t167512, uint32_t(1)); });
(void)({ const Value t167513 = bark2_75700; set(g_75702, NM(224), t167513, SITE(112069)); t167513; });
(void)({ const double t167514 = 14.0; set(g_75702, NM(1446), Value(t167514), SITE(112070)); t167514; });
(void)({ const Value t167515 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_75699 - 0.02)), Value(0.66)}), listed({Value((lean5_75699 - 0.16)), Value(0.7)}), listed({Value((lean5_75699 - 0.18)), Value(0.86)}), listed({Value(lean5_75699), Value(1.0)}), listed({Value((lean5_75699 + 0.18)), Value(0.87)}), listed({Value((lean5_75699 + 0.16)), Value(0.7)}), listed({Value((lean5_75699 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_75702, NM(352), t167515, SITE(112071)); t167515; });
return g_75702;
}
// baldcypress 84160
Value w12340(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167646[] = {Value(5.0), ({ const Value t167647[] = {G.baldcypress_2685}; call(G.mid3_2458, undefined, t167647, uint32_t(1)); })}; call(G.set7_2437, undefined, t167646, uint32_t(2)); });
}
// parasail 84753
Value w12370(const Call& c) { Globals& G = *now_; (void)c;     Value K_75973 = c[0]; Value i_75974 = c[1]; Value T5_75975 = c[2]; 
const Value t168166 = K_75973; needObject(t168166); Value c2_75976 = get(t168166, NM(154), SITE(112416)); Value css12_75977 = get(t168166, NM(248), SITE(112417)); Value L3_75978 = get(t168166, NM(186), SITE(112418)); Value time_75979 = get(t168166, NM(148), SITE(112419)); double a2_75980 = (1.0 - num(({ const Value t168167[] = {get(L3_75978, NM(218), SITE(112420)), Value(0.2), Value(0.6)}; call(G.ease_227, undefined, t168167, uint32_t(3)); })));
if (((a2_75980 < 0.02) || less(get(get(K_75973, NM(145), SITE(112421)), NM(128), SITE(112422)), Value(0.3), 1))) {
return undefined;
}
double q__75981 = ({ double t168170 = (num(time_75979) * 0.045); (t168170 + (num(({ const Value t168168 = T5_75975; ({ const Value t168169[] = {Value(2.0)}; invoke(t168168, NM(152), SITE(112423), t168169, uint32_t(1)); }); })) * 6.0)); }); double u_75982 = (130.0 * std::sin(q__75981)); double lean5_75983 = std::cos(q__75981); double dir_75984 = ((lean5_75983 < 0.0) ? (-1.0) : 1.0); Value z_75985 = get(i_75974, NM(133), SITE(112424)); double m3_75986 = ({ Value t168171 = get(K_75973, NM(196), SITE(112425)); (num(t168171) / num(add(z_75985, get(K_75973, NM(300), SITE(112426))))); }); Value P15_75987 = ({ const Value t168172[] = {K_75973, ({ const Value t168173 = K_75973; ({ const Value t168174[] = {add(get(i_75974, NM(77), SITE(112427)), Value(u_75982)), z_75985}; invoke(t168173, NM(311), SITE(112428), t168174, uint32_t(2)); }); }), ({ const Value t168175 = K_75973; ({ const Value t168176[] = {Value(0.0), z_75985}; invoke(t168175, NM(312), SITE(112429), t168176, uint32_t(2)); }); }), Value((m3_75986 * 1.4)), get(T5_75975, NM(48), SITE(112430)), Value(dir_75984)}; call(G.pen5_2429, undefined, t168172, uint32_t(6)); });
(void)({ const Value t168177 = c2_75976; invoke(t168177, NM(31), SITE(112431), nullptr, uint32_t(0)); });
(void)({ const double t168178 = a2_75980; set(c2_75976, NM(45), Value(t168178), SITE(112432)); t168178; });
(void)({ const double t168179 = 0.9; set(c2_75976, NM(177), Value(t168179), SITE(112433)); t168179; });
(void)({ const Value t168180[] = {K_75973, P15_75987, Value(0.0), Value(9.0), ({ const Value t168181 = T5_75975; ({ const Value t168182[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t168181, NM(255), SITE(112434), t168182, uint32_t(1)); }); }), made(SHAPE(515), {Value(1.0)})}; call(G.boat2_2660, undefined, t168180, uint32_t(6)); });
(void)({ const Value t168183 = P15_75987; ({ const Value t168184[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t168185[] = {G.WHITE16_2662, Value((0.5 * std::fabs(lean5_75983)))}; call(css12_75977, undefined, t168185, uint32_t(2)); }), Value(false)}; invoke(t168183, NM(260), SITE(112435), t168184, uint32_t(3)); }); });
double x_75988 = ((-26.0) * std::fabs(lean5_75983)); double y_75989 = (22.0 + (1.5 * std::sin((num(time_75979) * 0.5))));
(void)({ const Value t168186 = P15_75987; ({ const Value t168187[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_75988), Value(y_75989)})}), listed({listed({Value(x_75988), Value(y_75989)}), listed({Value((x_75988 - 4.6)), Value((y_75989 + 7.0))})}), listed({listed({Value(x_75988), Value(y_75989)}), listed({Value((x_75988 + 4.6)), Value((y_75989 + 7.0))})}), listed({listed({Value(x_75988), Value(y_75989)}), listed({Value(x_75988), Value((y_75989 + 8.4))})})}), ({ const Value t168188[] = {get(K_75973, NM(48), SITE(112436)), Value(0.5)}; call(css12_75977, undefined, t168188, uint32_t(2)); }), Value(0.7)}; invoke(t168186, NM(261), SITE(112437), t168187, uint32_t(3)); }); });
{ double e_75990 = 0.0;
for (; (e_75990 < 6.0); (e_75990 = (e_75990 + 1.0))) {
{

(void)({ const Value t168190 = P15_75987; ({ const Value t168191[] = {listed({f12371(e_75990, x_75988, y_75989), f12371((e_75990 + 0.5), x_75988, y_75989), f12371((e_75990 + 1.0), x_75988, y_75989), listed({Value((x_75988 + (((e_75990 + 1.0) - 3.0) * 1.5))), Value((y_75989 + 7.4))}), listed({Value((x_75988 + ((e_75990 - 3.0) * 1.5))), Value((y_75989 + 7.4))})}), ({ const Value t168192 = T5_75975; ({ const Value t168193[] = {({ Value t168196 = G.SHADE_2669; element(t168196, ((Jmod(num(({ double t168195 = e_75990; add(Value(t168195), get(i_75974, NM(131), SITE(112439))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t168194 = get(i_75974, NM(131), SITE(112438)); add(t168194, Value((double(i32(e_75990) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t168192, NM(255), SITE(112440), t168193, uint32_t(1)); }); }), Value(false)}; invoke(t168190, NM(260), SITE(112441), t168191, uint32_t(3)); }); });
}
} }
(void)({ const Value t168197 = P15_75987; ({ const Value t168198[] = {Value((x_75988 - 0.3)), Value((y_75989 - 1.4)), Value(0.6), Value(1.4), ({ const Value t168199 = T5_75975; ({ const Value t168200[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t168199, NM(255), SITE(112442), t168200, uint32_t(1)); }); }), Value(false)}; invoke(t168197, NM(107), SITE(112443), t168198, uint32_t(6)); }); });
(void)({ const Value t168201 = c2_75976; invoke(t168201, NM(38), SITE(112444), nullptr, uint32_t(0)); });
return undefined;
}
// function 84850
Value w12379(const Call& c) { (void)c;     Value x_76069 = c[0]; 
return listed({listed({x_76069, Value(5.4)}), listed({x_76069, Value(9.0)})});
}
// reeflight 84909
Value w12384(const Call& c) { Globals& G = *now_; (void)c;     Value K_76104 = c[0]; Value i_76105 = c[1]; Value T5_76106 = c[2]; 
Value P15_76107 = ({ const Value t168544[] = {K_76104, i_76105, T5_76106}; call(G.float_2675, undefined, t168544, uint32_t(3)); }); Value q2_76108 = ({ const Value t168545 = T5_76106; ({ const Value t168546[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t168545, NM(255), SITE(112626), t168546, uint32_t(1)); }); }); const Value t168547 = K_76104; needObject(t168547); Value L3_76109 = get(t168547, NM(186), SITE(112627)); Value time_76110 = get(t168547, NM(148), SITE(112628));
(void)({ const Value t168548 = P15_76107; ({ const Value t168549[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_76108, Value(1.1)}; invoke(t168548, NM(261), SITE(112629), t168549, uint32_t(3)); }); });
(void)({ const Value t168550 = P15_76107; ({ const Value t168551[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t168552 = T5_76106; ({ const Value t168553[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t168552, NM(255), SITE(112630), t168553, uint32_t(1)); }); })}; invoke(t168550, NM(107), SITE(112631), t168551, uint32_t(5)); }); });
(void)({ const Value t168554 = P15_76107; ({ const Value t168555[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t168556 = K_76104; ({ const Value t168557[] = {({ const Value t168558 = K_76104; ({ const Value t168559[] = {({ const Value t168560 = L3_76109; ({ const Value t168561[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t168560, NM(282), SITE(112632), t168561, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L3_76109, NM(218), SITE(112633)))))}; invoke(t168558, NM(249), SITE(112634), t168559, uint32_t(3)); }); })}; invoke(t168556, NM(248), SITE(112635), t168557, uint32_t(1)); }); })}; invoke(t168554, NM(107), SITE(112636), t168555, uint32_t(5)); }); });
(void)({ const Value t168562 = P15_76107; ({ const Value t168563[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_76108}; invoke(t168562, NM(260), SITE(112637), t168563, uint32_t(2)); }); });
double a2_76111 = Jpow(Jmax(0.0, std::sin(num(({ double t168564 = (num(time_76110) * 0.9); add(Value(t168564), get(i_76105, NM(131), SITE(112638))); })))), 10.0);
(void)({ const Value t168565[] = {K_76104, ({ const Value t168566 = P15_76107; ({ const Value t168567[] = {Value(0.0)}; invoke(t168566, NM(108), SITE(112639), t168567, uint32_t(1)); }); }), ({ const Value t168568 = P15_76107; ({ const Value t168569[] = {Value(30.0)}; invoke(t168568, NM(256), SITE(112640), t168569, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_76111))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_76111)) * num(get(L3_76109, NM(218), SITE(112641)))))}; call(G.glow3_2430, undefined, t168565, uint32_t(6)); });
return undefined;
}
// function 87202
Value w12553(const Call& c) { (void)c;   const double X_77234 = num(c.fn->held_()[0]);  Value __77244 = c[0]; Value e_77245 = c[1]; 
return listed({listed({Value((X_77234 - 0.9)), Value((num(e_77245) * 3.0))}), listed({Value((X_77234 + 0.9)), Value(((num(e_77245) * 3.0) + 3.0))})});
}
// manatees 88204
Value w12652(const Call& c) { Globals& G = *now_; (void)c;     Value K_77937 = c[0]; Value q2_77938 = c[1]; Value T5_77939 = c[2]; 
double n3_77940 = (1.0 + double(i32((num(({ const Value t174336 = T5_77939; ({ const Value t174337[] = {Value(1.0)}; invoke(t174336, NM(152), SITE(116001), t174337, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_77941 = 0.0;
for (; (e_77941 < n3_77940); (e_77941 = (e_77941 + 1.0))) {
{
Value z_77942 = ({ Value t174339 = get(q2_77938, NM(133), SITE(116002)); add(t174339, Value((e_77941 * 3.2))); }); const Value t174344 = listOf(({ const Value t174340[] = {({ Value t174343 = get(K_77937, NM(148), SITE(116003)); add(t174343, Value((num(({ const Value t174341 = T5_77939; ({ const Value t174342[] = {Value((e_77941 + 4.0))}; invoke(t174341, NM(152), SITE(116004), t174342, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2706, undefined, t174340, uint32_t(3)); })); Value u_77943 = element(t174344, 0.0); Value dir_77944 = element(t174344, 1.0); Value X_77945 = ({ Value t174345 = add(get(q2_77938, NM(77), SITE(116005)), u_77943); add(t174345, Value((e_77941 * 3.0))); });
(void)({ Value t174352 = ({ const Value t174346 = K_77937; ({ const Value t174347[] = {X_77945, z_77942}; invoke(t174346, NM(311), SITE(116006), t174347, uint32_t(2)); }); }); Value t174353 = ({ const Value t174348 = K_77937; ({ const Value t174349[] = {({ const Value t174350[] = {K_77937, X_77945}; call(G.levOf_2766, undefined, t174350, uint32_t(2)); }), z_77942}; invoke(t174348, NM(312), SITE(116007), t174349, uint32_t(2)); }); }); double t174354 = ({ Value t174351 = get(K_77937, NM(196), SITE(116008)); (num(t174351) / num(add(z_77942, get(K_77937, NM(300), SITE(116009))))); }); f3090(K_77937, t174352, t174353, t174354, dir_77944, ((e_77941 == 1.0) ? 0.55 : 1.0), T5_77939); });
}
} }
return undefined;
}
// ghostwalk 88418
Value w12675(const Call& c) { Globals& G = *now_; (void)c;     Value K_78103 = c[0]; Value q2_78104 = c[1]; Value T5_78105 = c[2]; 
double dir_78106 = (less(({ const Value t174814 = T5_78105; ({ const Value t174815[] = {Value(1.0)}; invoke(t174814, NM(152), SITE(116268), t174815, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t174817 = listOf(({ const Value t174816[] = {K_78103, T5_78105, Value(0.7), Value(34.0)}; call(G.pace3_2780, undefined, t174816, uint32_t(4)); })); Value u_78107 = element(t174817, 0.0); Value a2_78108 = element(t174817, 1.0);
(void)({ const Value t174818[] = {K_78103, a2_78108, Value(function(w12676, "", 0, {K_78103, q2_78104, Value(dir_78106), u_78107, T5_78105}, 2))}; call(G.faded2_2781, undefined, t174818, uint32_t(3)); });
return undefined;
}
// function 88616
Value w12696(const Call& c) { Globals& G = *now_; (void)c;   const Value X_78208 = c.fn->held_()[0]; const Value w_78209 = c.fn->held_()[1];  Value q2_78210 = c[0]; 
return ({ const Value t175071 = ({ const bool t175068 = equal(get(q2_78210, NM(56), SITE(116405)), TX(194)); !t175068 ? Value(t175068) : ({ Value t175067 = G.ROOM8_2797; element(t175067, get(q2_78210, NM(110), SITE(116406))); }); }); !truthy(t175071) ? t175071 : Value(({ double t175070 = std::fabs((num(X_78208) - num(get(q2_78210, NM(77), SITE(116407))))); less(Value(t175070), add(({ Value t175069 = G.ROOM8_2797; element(t175069, get(q2_78210, NM(110), SITE(116408))); }), w_78209), 0); })); });
}
// airNow 90174
Value w12822(const Call& c) { Globals& G = *now_; (void)c;     Value w_78539 = c[0]; Value s2_78540 = c[1]; 
return f3102(w_78539, s2_78540, G.airAt_2863);
}
// furnace 90605
Value w12873(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78813 = c[0]; Value w_78814 = c[1]; Value h4_78815 = c[2]; Value sd_78816 = c[3]; 
Value st4_78817 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t176103 = B13_78813; ({ const Value t176104[] = {listed({listed({Value(((-num(w_78814)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_78814)) * 0.34)), Value((num(h4_78815) * 0.5))}), listed({Value(((-num(w_78814)) * 0.16)), Value((num(h4_78815) * 0.7))}), listed({Value(((-num(w_78814)) * 0.14)), h4_78815}), listed({Value((num(w_78814) * 0.14)), h4_78815}), listed({Value((num(w_78814) * 0.16)), Value((num(h4_78815) * 0.7))}), listed({Value((num(w_78814) * 0.34)), Value((num(h4_78815) * 0.5))}), listed({Value((num(w_78814) * 0.3)), Value(0.0)})}), st4_78817}; invoke(t176103, NM(260), SITE(117071), t176104, uint32_t(2)); }); });
(void)({ const Value t176105 = B13_78813; ({ const Value t176106[] = {Value(((-num(w_78814)) * 0.34)), Value(0.0), Value((num(w_78814) * 0.68)), Value((num(h4_78815) * 0.7)), Value(0.4)}; invoke(t176105, NM(15), SITE(117072), t176106, uint32_t(5)); }); });
(void)({ const Value t176107 = B13_78813; ({ const Value t176108[] = {Value(((-num(w_78814)) * 0.2)), Value((num(h4_78815) * 0.08)), Value((num(w_78814) * 0.4)), Value((num(h4_78815) * 0.1)), ({ const Value t176109[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_2875, undefined, t176109, uint32_t(2)); }), Value(0.0)}; invoke(t176107, NM(107), SITE(117073), t176108, uint32_t(6)); }); });
(void)({ const Value t176110 = B13_78813; ({ const Value t176111[] = {Value(0.0), Value((num(h4_78815) * 0.13)), Value((num(w_78814) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t176110, NM(329), SITE(117074), t176111, uint32_t(5)); }); });
{ double i_78818 = 0.0;
for (; (i_78818 < 4.0); (i_78818 = (i_78818 + 1.0))) {
(void)({ const Value t176113 = B13_78813; ({ const Value t176114[] = {listed({listed({Value(((-num(w_78814)) * 0.33)), Value((num(h4_78815) * (0.26 + (0.07 * i_78818))))}), listed({Value((num(w_78814) * 0.33)), Value((num(h4_78815) * (0.26 + (0.07 * i_78818))))})}), null, Value(0.0), Value(0.5)}; invoke(t176113, NM(48), SITE(117075), t176114, uint32_t(4)); }); });
} }
(void)({ const Value t176115 = B13_78813; ({ const Value t176116[] = {listed({listed({Value(((-num(w_78814)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_78814)) * 0.5)), Value((num(h4_78815) * 0.8))}), listed({Value(((-num(w_78814)) * 0.14)), Value((num(h4_78815) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t176115, NM(48), SITE(117076), t176116, uint32_t(3)); }); });
(void)({ const Value t176117 = B13_78813; ({ const Value t176118[] = {listed({listed({Value((num(w_78814) * 0.5)), Value(0.0)}), listed({Value((num(w_78814) * 0.5)), Value((num(h4_78815) * 0.66))}), listed({Value((num(w_78814) * 0.2)), Value((num(h4_78815) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t176117, NM(48), SITE(117077), t176118, uint32_t(3)); }); });
(void)({ const Value t176119 = B13_78813; ({ const Value t176120[] = {Value((num(w_78814) * 0.26)), Value(0.0), Value((num(w_78814) * 0.26)), Value((num(h4_78815) * 0.3)), element(G.STONE3_2884, 3.0)}; invoke(t176119, NM(107), SITE(117078), t176120, uint32_t(5)); }); });
(void)({ const Value t176121 = B13_78813; ({ const Value t176122[] = {Value((num(w_78814) * 0.28)), Value((num(w_78814) * 0.5)), Value(1.0), Value((num(h4_78815) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_78816, Value(0.8)}; invoke(t176121, NM(1630), SITE(117079), t176122, uint32_t(10)); }); });
(void)({ const Value t176123 = B13_78813; ({ const Value t176124[] = {listed({listed({Value(((-num(w_78814)) * 0.14)), h4_78815}), listed({Value(((-num(w_78814)) * 0.14)), add(h4_78815, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t176123, NM(48), SITE(117080), t176124, uint32_t(3)); }); });
return undefined;
}
// flight2 91112
Value w12934(const Call& c) { Globals& G = *now_; (void)c;     Value t_79145 = c[0]; Value T5_79146 = c[1]; 
double u_79147 = Jmod((Jmod((num(t_79145) / num(T5_79146)), 1.0) + 1.0), 1.0);
return made(SHAPE(1887), {Value(u_79147), Value(std::floor((num(t_79145) / num(T5_79146)))), Value((((((G.G9_2896 / 2.0) * num(T5_79146)) * num(T5_79146)) * u_79147) * (1.0 - u_79147)))});
}
// beds 91130
Value w12939(const Call& c) { (void)c;     Value E2_79173 = c[0]; 
for (Walk t176896(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t176896.next();) { const Value t176897 = listOf(t176896.now()); Value e_79174 = element(t176897, 0.0); Value dz_79175 = element(t176897, 1.0);
(void)({ const Value t176898 = E2_79173; ({ const Value t176899[] = {TX(8596), e_79174, dz_79175, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_79173, NM(135), SITE(117392))) * 3.0)), e_79174), Value(9.0)))) & i32(3.0)))}; invoke(t176898, NM(466), SITE(117393), t176899, uint32_t(6)); }); });
}
if (less(get(E2_79173, NM(950), SITE(117394)), Value(0.3), 1)) {
{
(void)({ const Value t176900 = E2_79173; ({ const Value t176901[] = {Value(1.0), Value((-1.2)), made(SHAPE(1888), {(truthy(double(i32(num(get(E2_79173, NM(135), SITE(117395)))) & i32(1.0))) ? TX(834) : TX(6833)), Value(2.0), TX(795), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t176900, NM(936), SITE(117396), t176901, uint32_t(4)); }); });
if (less(({ const Value t176902 = E2_79173; ({ const Value t176903[] = {Value(3.0)}; invoke(t176902, NM(152), SITE(117397), t176903, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t176904 = E2_79173; ({ const Value t176905[] = {Value(2.0), Value(3.6), made(SHAPE(1889), {TX(807), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t176904, NM(936), SITE(117398), t176905, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 91441
Value w12977(const Call& c) { (void)c;     Value a2_79316 = c[0]; Value e_79317 = c[1]; 
return add(a2_79316, element(e_79317, 1.0));
}
// a 92295
Value w13030(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// function 92344
Value w13033(const Call& c) { (void)c;   const Value K_79461 = c.fn->held_()[0]; const Value U2_79463 = c.fn->held_()[1];  Value q2_79467 = c[0]; 
return ({ const Value t177548 = K_79461; ({ const Value t177549[] = {({ const Value t177550 = U2_79463; ({ const Value t177551[] = {q2_79467}; invoke(t177550, NM(663), SITE(117882), t177551, uint32_t(1)); }); })}; invoke(t177548, NM(248), SITE(117883), t177549, uint32_t(1)); }); });
}
// brushes 93908
Value w13083(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79642 = c[0]; Value w_79643 = c[1]; Value h4_79644 = c[2]; Value sd_79645 = c[3]; 
(void)({ const Value t177964[] = {B13_79642, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_3016, undefined, t177964, uint32_t(3)); });
for (Walk t177965(listed({Value((-3.6)), Value(3.6)})); t177965.next();) { Value x_79646 = t177965.now();
{
(void)({ const Value t177966 = B13_79642; ({ const Value t177967[] = {Value((num(x_79646) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t177966, NM(107), SITE(118097), t177967, uint32_t(6)); }); });
{ double y_79647 = 0.3;
for (; (y_79647 < 5.4); (void)(y_79647 = (y_79647 + 0.3))) {
(void)({ const Value t177969 = B13_79642; ({ const Value t177970[] = {Value((num(x_79646) - 0.8)), Value(y_79647), Value(1.6), Value(0.16), ({ Value t177971 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t177971, double(i32(std::floor((y_79647 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t177969, NM(107), SITE(118098), t177970, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t177972 = B13_79642; ({ const Value t177973[] = {TX(8637), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t177972, NM(37), SITE(118099), t177973, uint32_t(5)); }); });
(void)({ const Value t177974 = B13_79642; ({ const Value t177975[] = {(truthy(Jmod(num(sd_79645), 2.0)) ? TX(8638) : TX(8639)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t177974, NM(37), SITE(118100), t177975, uint32_t(5)); }); });
{ double e_79648 = 0.0;
for (; (e_79648 < 6.0); (e_79648 = (e_79648 + 1.0))) {
(void)({ const Value t177977 = B13_79642; ({ const Value t177978[] = {Value(((-1.7) + (e_79648 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t177977, NM(246), SITE(118101), t177978, uint32_t(5)); }); });
} }
(void)({ const Value t177979[] = {B13_79642, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_3015, undefined, t177979, uint32_t(2)); });
return undefined;
}
// open 95066
Value w13151(const Call& c) { Globals& G = *now_; (void)c;     Value K_80054 = c[0]; Value i_80055 = c[1]; Value B13_80056 = c[2]; Value T5_80057 = c[3]; Value P15_80058 = c[4]; Value mat5_80059 = c[5]; Value F6_80060 = c[6]; 
const Value t179210 = K_80054; needObject(t179210); Value c2_80061 = get(t179210, NM(154), SITE(118812)); Value L3_80062 = get(t179210, NM(186), SITE(118813)); Value H6_80063 = Value(function(w13152, "H6", 1, {}, 2));
for (Walk t179211(listed({Value((-9.0)), Value(9.0)})); t179211.next();) { Value a2_80065 = t179211.now();
{
(void)({ const Value t179212 = P15_80058; ({ const Value t179213[] = {Value((num(a2_80065) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_80065)) / 14.0))), ({ const Value t179214[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_80059, undefined, t179214, uint32_t(1)); })}; invoke(t179212, NM(107), SITE(118814), t179213, uint32_t(5)); }); });
(void)({ const Value t179215 = P15_80058; ({ const Value t179216[] = {listed({listed({listed({a2_80065, Value(3.7)}), listed({Value((num(a2_80065) - 3.0)), Value(f13152(Value(((num(a2_80065) - 3.0) / 14.0))))})}), listed({listed({a2_80065, Value(3.7)}), listed({add(a2_80065, Value(3.0)), Value(f13152(Value((num(add(a2_80065, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t179215, NM(261), SITE(118815), t179216, uint32_t(3)); }); });
}
}
(void)({ const Value t179217 = c2_80061; invoke(t179217, NM(174), SITE(118816), nullptr, uint32_t(0)); });
(void)({ const Value t179218 = c2_80061; ({ const Value t179219[] = {({ const Value t179220 = B13_80056; ({ const Value t179221[] = {Value((-14.0))}; invoke(t179220, NM(108), SITE(118817), t179221, uint32_t(1)); }); }), ({ const Value t179222 = B13_80056; ({ const Value t179223[] = {Value(f13152(Value((-1.0))))}; invoke(t179222, NM(256), SITE(118818), t179223, uint32_t(1)); }); })}; invoke(t179218, NM(181), SITE(118819), t179219, uint32_t(2)); }); });
(void)({ const Value t179224 = c2_80061; ({ const Value t179225[] = {({ const Value t179226 = B13_80056; ({ const Value t179227[] = {Value(14.0)}; invoke(t179226, NM(108), SITE(118820), t179227, uint32_t(1)); }); }), ({ const Value t179228 = B13_80056; ({ const Value t179229[] = {Value(f13152(Value(1.0)))}; invoke(t179228, NM(256), SITE(118821), t179229, uint32_t(1)); }); })}; invoke(t179224, NM(180), SITE(118822), t179225, uint32_t(2)); }); });
(void)({ const Value t179230 = c2_80061; ({ const Value t179231[] = {({ const Value t179232 = F6_80060; ({ const Value t179233[] = {Value(14.0)}; invoke(t179232, NM(108), SITE(118823), t179233, uint32_t(1)); }); }), ({ const Value t179234 = F6_80060; ({ const Value t179235[] = {Value(f13152(Value(1.0)))}; invoke(t179234, NM(256), SITE(118824), t179235, uint32_t(1)); }); })}; invoke(t179230, NM(180), SITE(118825), t179231, uint32_t(2)); }); });
(void)({ const Value t179236 = c2_80061; ({ const Value t179237[] = {({ const Value t179238 = F6_80060; ({ const Value t179239[] = {Value((-14.0))}; invoke(t179238, NM(108), SITE(118826), t179239, uint32_t(1)); }); }), ({ const Value t179240 = F6_80060; ({ const Value t179241[] = {Value(f13152(Value((-1.0))))}; invoke(t179240, NM(256), SITE(118827), t179241, uint32_t(1)); }); })}; invoke(t179236, NM(180), SITE(118828), t179237, uint32_t(2)); }); });
(void)({ const Value t179242 = c2_80061; invoke(t179242, NM(179), SITE(118829), nullptr, uint32_t(0)); });
(void)({ const Value t179249 = ({ const Value t179243 = K_80054; ({ const Value t179244[] = {({ const Value t179245 = K_80054; ({ const Value t179246[] = {({ const Value t179247 = T5_80057; ({ const Value t179248[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t179247, NM(663), SITE(118830), t179248, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L3_80062, NM(218), SITE(118831)))))}; invoke(t179245, NM(249), SITE(118832), t179246, uint32_t(3)); }); })}; invoke(t179243, NM(248), SITE(118833), t179244, uint32_t(1)); }); }); set(c2_80061, NM(25), t179249, SITE(118834)); t179249; });
(void)({ const Value t179250 = c2_80061; invoke(t179250, NM(176), SITE(118835), nullptr, uint32_t(0)); });
(void)({ const Value t179251 = P15_80058; ({ const Value t179252[] = {listed({listed({Value((-14.4)), Value((f13152(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f13152(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f13152(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f13152(Value((-1.0))) + 0.62))})}), ({ const Value t179253[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_80059, undefined, t179253, uint32_t(1)); })}; invoke(t179251, NM(260), SITE(118836), t179252, uint32_t(2)); }); });
(void)({ const Value t179254 = P15_80058; ({ const Value t179255[] = {listed({listed({Value((-14.4)), Value((f13152(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f13152(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f13152(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f13152(Value((-1.0))) + 0.38))})}), ({ const Value t179256[] = {get(T5_80057, NM(892), SITE(118837))}; call(mat5_80059, undefined, t179256, uint32_t(1)); })}; invoke(t179254, NM(260), SITE(118838), t179255, uint32_t(2)); }); });
{ double e_80066 = (-7.0);
for (; (e_80066 < 7.0); (e_80066 = (e_80066 + 1.0))) {
(void)({ const Value t179258 = P15_80058; ({ const Value t179259[] = {listed({listed({Value(((e_80066 * 2.0) + 0.1)), Value((f13152(Value((e_80066 / 7.0))) + 0.66))}), listed({Value(((e_80066 * 2.0) + 1.9)), Value((f13152(Value(((e_80066 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_80066 * 2.0) + 2.2)), Value((f13152(Value(((e_80066 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_80066 * 2.0) + 0.4)), Value((f13152(Value((e_80066 / 7.0))) + 1.15))})}), ({ const Value t179260[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_80059, undefined, t179260, uint32_t(1)); })}; invoke(t179258, NM(260), SITE(118839), t179259, uint32_t(2)); }); });
} }
(void)({ const Value t179261[] = {K_80054, B13_80056, H6_80063, Value(14.0)}; call(G.lampsUnder_3068, undefined, t179261, uint32_t(4)); });
return undefined;
}
// rocketgarden 95975
Value w13218(const Call& c) { Globals& G = *now_; (void)c;     Value K_80423 = c[0]; Value i_80424 = c[1]; Value T5_80425 = c[2]; 
Value P15_80426 = ({ const Value t180110[] = {K_80423, i_80424, T5_80425}; call(G.begin2_3094, undefined, t180110, uint32_t(3)); }); Value mat5_80427 = ({ const Value t180111[] = {K_80423, T5_80425}; call(G.matOf_3111, undefined, t180111, uint32_t(2)); });
(void)({ const Value t180112 = P15_80426; ({ const Value t180113[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t180114[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_80427, undefined, t180114, uint32_t(1)); })}; invoke(t180112, NM(107), SITE(119347), t180113, uint32_t(5)); }); });
for (Walk t180115(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t180115.next();) { const Value t180116 = listOf(t180115.now()); Value x_80428 = element(t180116, 0.0); Value h4_80429 = element(t180116, 1.0); Value b_80430 = element(t180116, 2.0); Value f3_80431 = element(t180116, 3.0);
{
(void)f3460(K_80423, P15_80426, x_80428, h4_80429, mat5_80427, made(SHAPE(1940), {b_80430, f3_80431}));
(void)({ const Value t180117[] = {K_80423, P15_80426, x_80428, add(h4_80429, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_80428}; call(G.blinker_3112, undefined, t180117, uint32_t(7)); });
}
}
(void)({ const Value t180118 = P15_80426; ({ const Value t180119[] = {f3458(P15_80426, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t180118, NM(261), SITE(119348), t180119, uint32_t(3)); }); });
(void)({ const Value t180120 = P15_80426; ({ const Value t180121[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t180120, NM(261), SITE(119349), t180121, uint32_t(3)); }); });
if (less(get(get(K_80423, NM(186), SITE(119350)), NM(218), SITE(119351)), Value(0.02), 1)) {
for (Walk t180122(listed({Value((-30.0)), Value(30.0)})); t180122.next();) { Value x_80432 = t180122.now();
(void)({ const Value t180123[] = {K_80423, ({ const Value t180124 = P15_80426; ({ const Value t180125[] = {x_80432}; invoke(t180124, NM(108), SITE(119352), t180125, uint32_t(1)); }); }), ({ const Value t180126 = P15_80426; ({ const Value t180127[] = {Value(6.0)}; invoke(t180126, NM(256), SITE(119353), t180127, uint32_t(1)); }); }), Value((34.0 * num(get(P15_80426, NM(250), SITE(119354))))), G.WARM23_3083, Value((0.4 * num(get(get(K_80423, NM(186), SITE(119355)), NM(218), SITE(119356)))))}; call(G.glow3_2430, undefined, t180123, uint32_t(6)); });
}
}
return undefined;
}
// eve3 96683
Value w13291(const Call& c) { Globals& G = *now_; (void)c;     Value K_80724 = c[0]; 
return ({ const Value t180746 = K_80724; Value t180745 = get(t180746, NM(3121), SITE(119733)); if (t180745.none()) { t180745 = Value(({ Value t180748 = get(get(K_80724, NM(186), SITE(119735)), NM(218), SITE(119736)); Jmax(num(t180748), (0.9 * num(({ const Value t180747[] = {Value((-num(get(get(get(K_80724, NM(336), SITE(119737)), NM(277), SITE(119738)), NM(339), SITE(119739))))), Value((-0.13)), Value(0.03)}; call(G.ease_227, undefined, t180747, uint32_t(3)); })))); })); set(t180746, NM(3121), t180745, SITE(119734)); } t180745; });
}
// limitOf 100884
Value w13541(const Call& c) { (void)c;     Value K_82350 = c[0]; Value X_82351 = c[1]; 
Value w_82352 = get(K_82350, NM(144), SITE(121553)); Value t_82353 = ({ const Value t184406 = w_82352; ({ const Value t184407[] = {X_82351}; invoke(t184406, NM(112), SITE(121554), t184407, uint32_t(1)); }); }); Value R4_82354 = get(t_82353, NM(115), SITE(121555));
return ({ const Value t184411 = get(R4_82354, NM(486), SITE(121556)); truthy(t184411) ? t184411 : (truthy(get(R4_82354, NM(124), SITE(121567))) ? get(get(get(w_82352, NM(78), SITE(121557)), NM(486), SITE(121558)), NM(124), SITE(121559)) : (equal(({ Value t184409; t184409 = ({ const Value t184410 = get(R4_82354, NM(428), SITE(121566)); if (t184410.none()) goto L184408; element(t184410, 0.0); }); L184408: t184409; }), TX(196)) ? get(get(get(w_82352, NM(78), SITE(121560)), NM(486), SITE(121561)), NM(487), SITE(121562)) : get(get(get(w_82352, NM(78), SITE(121563)), NM(486), SITE(121564)), NM(489), SITE(121565)))); });
}
// rail 100896
Value w13546(const Call& c) { Globals& G = *now_; (void)c;     Value t_82365 = c[0]; 
return Value(Jmin(1.0, ({ double t184432 = ({ double t184430 = (0.06 + (0.7 * num(({ const Value t184428[] = {t_82365, Value(8.2), Value(1.2)}; call(G.bump_3322, undefined, t184428, uint32_t(3)); })))); (t184430 + (0.4 * num(({ const Value t184429[] = {t_82365, Value(13.0), Value(3.0)}; call(G.bump_3322, undefined, t184429, uint32_t(3)); })))); }); (t184432 + (0.9 * num(({ const Value t184431[] = {t_82365, Value(19.6), Value(2.0)}; call(G.bump_3322, undefined, t184431, uint32_t(3)); })))); })));
}
// foxshrine 101741
Value w13636(const Call& c) { Globals& G = *now_; (void)c;     Value K_82971 = c[0]; Value q2_82972 = c[1]; Value T5_82973 = c[2]; 
Value P15_82974 = ({ const Value t186308[] = {K_82971, T5_82973}; call(G.at8_3305, undefined, t186308, uint32_t(2)); });
(void)({ const Value t186309 = T5_82973; ({ const Value t186310[] = {get(T5_82973, NM(7), SITE(122658)), get(T5_82973, NM(8), SITE(122659)), Value(1.6)}; invoke(t186309, NM(330), SITE(122660), t186310, uint32_t(3)); }); });
{ double e_82976 = 3.0;
for (; (e_82976 >= 0.0); (e_82976 = (e_82976 - 1.0))) {
(void)({ const Value t186312[] = {K_82971, P15_82974, Value(((-0.9) + (e_82976 * 0.62))), Value((2.5 - (e_82976 * 0.14))), G.VERM_3144, Value(object())}; call(G.torii_3170, undefined, t186312, uint32_t(6)); });
} }
(void)({ const Value t186313[] = {K_82971, P15_82974, Value(2.6), Value(1.0)}; call(G.foxes_3292, undefined, t186313, uint32_t(4)); });
Value f3_82975 = ({ const Value t186314[] = {K_82971}; call(G.near6_2426, undefined, t186314, uint32_t(1)); });
(void)({ const Value t186315 = P15_82974; ({ const Value t186316[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t186317[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_82975, undefined, t186317, uint32_t(1)); })}; invoke(t186315, NM(107), SITE(122661), t186316, uint32_t(5)); }); });
(void)({ const Value t186318 = P15_82974; ({ const Value t186319[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t186320[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_82975, undefined, t186320, uint32_t(1)); })}; invoke(t186318, NM(107), SITE(122662), t186319, uint32_t(5)); }); });
(void)({ const Value t186321 = P15_82974; ({ const Value t186322[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t186323[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_82975, undefined, t186323, uint32_t(1)); })}; invoke(t186321, NM(260), SITE(122663), t186322, uint32_t(2)); }); });
return undefined;
}
// unbow 103185
Value w13744(const Call& c) { Globals& G = *now_; (void)c;     Value p_83419 = c[0]; Value l_83420 = c[1]; 
Value k_83421 = (less(l_83420, Value(0.0), 0) ? get(p_83419, NM(1756), SITE(123143)) : get(p_83419, NM(1405), SITE(123144))); double r_83422 = std::fabs(num(l_83420));
if ((!less(k_83421, Value(0.00002), 1) || (r_83422 < 60.0))) {
return l_83420;
}
double R4_83423 = ((0.9 / num(k_83421)) - 60.0);
return Value((Jsign(num(l_83420)) * (60.0 + (R4_83423 * num(({ const Value t187201[] = {Value(Jmin(0.9995, ((r_83422 - 60.0) / R4_83423)))}; call(G.atanh_3390, undefined, t187201, uint32_t(1)); }))))));
}
// clip 103387
Value w13774(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_83560 = c[0]; 
for (Walk t187421(({ Arr* t187422 = array(2); t187422->push(get(self, NM(116), SITE(123332))); spread(t187422, ({ const Value t187426 = ({ Value t187424; t187424 = ({ const Value t187425 = get(self, NM(2631), SITE(123333)); if (t187425.none()) goto L187423; invoke(t187425, NM(1319), SITE(123334), nullptr, uint32_t(0)); }); L187423: t187424; }); truthy(t187426) ? t187426 : Value(array()); })); Value{t187422}; })); t187421.next();) { Value c2_83561 = t187421.now();
if (truthy(on13_83560)) {
(void)({ const Value t187427 = Value(function(w13775, "", 0, {}, 2)); set(c2_83561, NM(305), t187427, SITE(123335)); t187427; });
} else {
(void)eraseName(c2_83561, NM(305));
}
}
return undefined;
}
// across2 104394
Value w13828(const Call& c) { Globals& G = *now_; (void)c;     Value l_83740 = c[0]; Value d_83741 = c[1]; 
double j_83742 = 1.0;
while ((({ double t187702 = j_83742; (t187702 < (num(lengthOf(l_83740, SITE(123580))) - 1.0)); }) && less(get(element(l_83740, j_83742), NM(232), SITE(123581)), d_83741, 0))) {
(j_83742 = (j_83742 + 1.0));
}
Value a2_83743 = element(l_83740, (j_83742 - 1.0)); Value b_83744 = element(l_83740, j_83742);
return ({ const Value t187703[] = {get(a2_83743, NM(197), SITE(123582)), get(b_83744, NM(197), SITE(123583)), ({ const Value t187704[] = {Value(({ double t187706 = (num(d_83741) - num(get(a2_83743, NM(232), SITE(123584)))); (t187706 / Jmax(0.01, ({ Value t187705 = get(b_83744, NM(232), SITE(123585)); (num(t187705) - num(get(a2_83743, NM(232), SITE(123586)))); }))); }))}; call(G.clamp4_224, undefined, t187704, uint32_t(1)); })}; call(G.mix3_225, undefined, t187703, uint32_t(3)); });
}
// onEnd 105052
Value w13874(const Call& c) { (void)c;     Value T5_84104 = c[0]; Value L3_84105 = c[1]; Value s2_84106 = c[2]; Value o_84107 = c[3]; Value y_84108 = c[4]; Value w_84109 = c[5]; Value h4_84110 = c[6]; Value c2_84111 = c[7]; Value t188332 = c[8]; if (t188332.undef()) t188332 = Value(0.05); Value z_84112 = t188332; 
return ({ const Value t188333 = L3_84105; ({ const Value t188334[] = {({ const Value t188335 = T5_84104; ({ const Value t188336[] = {Value((num(s2_84106) - num(z_84112))), o_84107, y_84108}; invoke(t188335, NM(120), SITE(123880), t188336, uint32_t(3)); }); }), ({ const Value t188337 = T5_84104; ({ const Value t188338[] = {Value((num(s2_84106) - num(z_84112))), add(o_84107, w_84109), y_84108}; invoke(t188337, NM(120), SITE(123881), t188338, uint32_t(3)); }); }), ({ const Value t188339 = T5_84104; ({ const Value t188340[] = {Value((num(s2_84106) - num(z_84112))), add(o_84107, w_84109), add(y_84108, h4_84110)}; invoke(t188339, NM(120), SITE(123882), t188340, uint32_t(3)); }); }), ({ const Value t188341 = T5_84104; ({ const Value t188342[] = {Value((num(s2_84106) - num(z_84112))), o_84107, add(y_84108, h4_84110)}; invoke(t188341, NM(120), SITE(123883), t188342, uint32_t(3)); }); }), c2_84111, Value(3.0)}; invoke(t188333, NM(1650), SITE(123884), t188334, uint32_t(6)); }); });
}
// wet7 105531
bool f13906(Value z_84259, double a2_84252, Value b_84253, Value c2_84250) { 
{ double X_84260 = a2_84252;
for (; less(Value(X_84260), b_84253, 2); (void)(X_84260 = (X_84260 + 150.0))) {
{
Value p_84261 = ({ Obj* t188545 = object(2); t188545->put(NM(77), Value(X_84260)); copyInto(t188545, ({ const Value t188546 = get(c2_84250, NM(147), SITE(124002)); ({ const Value t188547[] = {Value(X_84260), Value(object())}; invoke(t188546, NM(1009), SITE(124003), t188547, uint32_t(2)); }); })); Value{t188545}; }); Value h4_84262 = ({ const Value t188548 = c2_84250; ({ const Value t188549[] = {Value(X_84260), z_84259}; invoke(t188548, NM(12), SITE(124004), t188549, uint32_t(2)); }); });
(void)({ p_84261; undefined; });
if (!equal(({ const Value t188550 = c2_84250; ({ const Value t188551[] = {Value(X_84260), z_84259, h4_84262}; invoke(t188550, NM(1497), SITE(124005), t188551, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// bare 105623
Value w13921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines5_84369 = c[0]; Value X_84370 = c[1]; Value z_84371 = c[2]; 
for (Walk t188708(lines5_84369); t188708.next();) { Value l_84372 = t188708.now();
if ((({ double t188709 = std::fabs((num(X_84370) - num(get(l_84372, NM(77), SITE(124105))))); (t188709 < (num(get(l_84372, NM(360), SITE(124106))) - 60.0)); }) && less(z_84371, Value(((num(get(l_84372, NM(133), SITE(124107))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// p 105787
Value f13943(double q2_84546) { 
return listed({Value((1.5 * std::cos((((q2_84546 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_84546 * M_PI) / 5.0) - 0.5)))))});
}
// P15 107147
Value f14017(double t_85010, double q2_85011, Value y_85012, Value X_84997, Value d_84998) { 
return listed({add(X_84997, Value((std::cos(t_85010) * q2_85011))), y_85012, add(d_84998, Value((std::sin(t_85010) * q2_85011)))});
}
// up 107916
Value w14088(const Call& c) { (void)c;     Value X_85490 = c[0]; 
return (less(X_85490, Value(150.0), 0) ? TX(8859) : TX(2449));
}
// nevada 109556
Value w14157(const Call& c) { (void)c;     Value R4_85799 = c[0]; 
return (truthy(get(R4_85799, NM(604), SITE(125736))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R4_85799, NM(1564), SITE(125735)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// function 109759
Value w14189(const Call& c) { (void)c;   const Value s2_85922 = c.fn->held_()[0];  Value i_85924 = c[0]; 
return Value((less(s2_85922, Value((num(get(i_85924, NM(77), SITE(126011))) - 2.0)), 1) && less(s2_85922, add(get(i_85924, NM(75), SITE(126012)), Value(2.0)), 0)));
}
// constructor 109881
Value w14204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_86025 = c[0]; Value w_86026 = c[1]; Value st4_86027 = c[2]; 
(void)({ const Value t192289 = gl_86025; set(self, NM(327), t192289, SITE(126073)); t192289; });
(void)({ const Value t192290 = w_86026; set(self, NM(4), t192290, SITE(126074)); t192290; });
(void)({ const Value t192291 = st4_86027; set(self, NM(146), t192291, SITE(126075)); t192291; });
(void)({ const Value t192292 = construct(global(NM(412), SITE(126076)), nullptr, uint32_t(0)); set(self, NM(2631), t192292, SITE(126077)); t192292; });
(void)({ const Value t192297 = ({ const Value t192295 = ({ const Value t192293 = global(NM(5), SITE(126078)); ({ const Value t192294[] = {TX(18)}; invoke(t192293, NM(39), SITE(126079), t192294, uint32_t(1)); }); }); ({ const Value t192296[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t192295, NM(41), SITE(126080), t192296, uint32_t(2)); }); }); set(self, NM(154), t192297, SITE(126081)); t192297; });
(void)({ const Value t192302 = ({ const Value t192300 = ({ const Value t192298 = global(NM(5), SITE(126082)); ({ const Value t192299[] = {TX(18)}; invoke(t192298, NM(39), SITE(126083), t192299, uint32_t(1)); }); }); ({ const Value t192301[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t192300, NM(41), SITE(126084), t192301, uint32_t(2)); }); }); set(self, NM(1716), t192302, SITE(126085)); t192302; });
(void)({ const Value t192303 = null; set(self, NM(3193), t192303, SITE(126086)); t192303; });
return self;
}
// E2 110247
Value f14287(Value q2_86461, Value pt_86333, Value o_86450, double R4_86451) { 
return Value(function(w14288, "", 2, {pt_86333, q2_86461, o_86450, Value(R4_86451)}, 2));
}
// function 110519
Value w14355(const Call& c) { (void)c;   const Value o_86818 = c.fn->held_()[0];  Value f3_86833 = c[0]; 
return Value((num(({ const Value t193502[] = {f3_86833}; call(o_86818, undefined, t193502, uint32_t(1)); })) - 2.2));
}
// o 110531
Value w14358(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q5_86847 = c.fn->held_()[0]; const Value z_86849 = c.fn->held_()[1];  Value f3_86863 = c[0]; 
return ({ const Value t193536 = self; ({ const Value t193537[] = {get(Q5_86847, NM(109), SITE(126807)), f3_86863, z_86849}; invoke(t193536, NM(410), SITE(126808), t193537, uint32_t(3)); }); });
}
// darkAt 110720
Value w14424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87141 = c[0]; 
Box* d_87142 = box(Value(0.0));
(void)({ const Value t193844 = get(self, NM(146), SITE(127032)); ({ const Value t193845[] = {s2_87141, Value(function(w14425, "", 1, {Value(reinterpret_cast<uint64_t>(d_87142), 0)}, 2))}; invoke(t193844, NM(1827), SITE(127033), t193845, uint32_t(2)); }); });
return d_87142->v;
}
// gather 111012
Value w14458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_87316 = construct(global(NM(412), SITE(127414)), nullptr, uint32_t(0)); Value q2_87317 = get(self, NM(581), SITE(127415));
(void)({ const Value t194185 = f3402(q2_87317); set(self, NM(3215), t194185, SITE(127416)); t194185; });
(void)({ const Value t194187 = ({ const Value t194186[] = {q2_87317}; call(G.lockFolk_3033, undefined, t194186, uint32_t(1)); }); set(self, NM(2251), t194187, SITE(127417)); t194187; });
for (Walk t194188(get(self, NM(3215), SITE(127418))); t194188.next();) { Value e_87327 = t194188.now();
(void)({ Value t194189 = get(e_87327, NM(208), SITE(127419)); f14459(t194189, 12.0, 0.0, 6.2, 33.0, get(e_87327, NM(282), SITE(127420)), undefined, D10_87316); });
}
for (Walk t194190(get(self, NM(2251), SITE(127421))); t194190.next();) { Value e_87328 = t194190.now();
(void)({ Value t194191 = get(e_87328, NM(208), SITE(127422)); f14459(t194191, 2.4, 0.1, 2.5, 58.0, get(e_87328, NM(282), SITE(127423)), undefined, D10_87316); });
}
if (equal(get(q2_87317, NM(56), SITE(127424)), TX(1464))) {
{ Box* i_87329 = box(Value(0.0));
for (bool t194192 = false;; t194192 = true) { if (t194192) { i_87329 = box(i_87329->v); (i_87329->v = Value((num(i_87329->v) + 1.0)));
 } if (!less(i_87329->v, Value(6.0), 0)) break;
(void)({ Value t194193 = add(TX(8893), i_87329->v); f14459(t194193, 12.0, 0.0, 3.2, 13.0, Value(function(w14460, "", 1, {Value(reinterpret_cast<uint64_t>(i_87329), 0)}, 2)), Value(true), D10_87316); });
} }
}

(void)f14459(TX(8894), 6.4, 0.0, 1.05, 44.0, f14461(6.4, 1.05, ({ const Value t194194 = get(q2_87317, NM(64), SITE(127425)); invoke(t194194, NM(1588), SITE(127426), nullptr, uint32_t(0)); }), undefined), undefined, D10_87316);
(void)f14459(TX(8895), 3.6, 0.0, 0.52, 60.0, f14461(3.6, 0.52, (truthy(get(q2_87317, NM(109), SITE(127427))) ? TX(8896) : TX(8897)), undefined), undefined, D10_87316);
(void)({ const Value t194195 = get(q2_87317, NM(1609), SITE(127428)); ({ const Value t194196[] = {Value(function(w14463, "", 2, {D10_87316}, 2))}; invoke(t194195, NM(21), SITE(127429), t194196, uint32_t(1)); }); });
return D10_87316;
}
// clamp12 112469
Value w14543(const Call& c) { (void)c;     Value x_87578 = c[0]; Value t194575 = c[1]; if (t194575.undef()) t194575 = Value(0.0); Value a2_87579 = t194575; Value t194576 = c[2]; if (t194576.undef()) t194576 = Value(1.0); Value b_87580 = t194576; 
return (less(x_87578, a2_87579, 0) ? a2_87579 : (less(x_87578, b_87580, 1) ? b_87580 : x_87578));
}
// sh 114126
Value w14598(const Call& c) { (void)c;     Value c2_87825 = c[0]; Value k_87826 = c[1]; 
return ({ const Value t195224 = c2_87825; ({ const Value t195225[] = {Value(function(w14599, "", 1, {k_87826}, 2))}; invoke(t195224, NM(16), SITE(128140), t195225, uint32_t(1)); }); });
}
// cuts 114137
Value w14600(const Call& c) { (void)c;     Value sc_87828 = c[0]; Value out10_87829 = c[1]; Value a2_87830 = c[2]; Value b_87831 = c[3]; 
Value l_87832 = listed({a2_87830});
{ double X_87833 = ((std::floor(((num(a2_87830) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t195227 = X_87833; (t195227 < (num(b_87831) - 0.01)); }); (void)(X_87833 = (X_87833 + 10.0))) {
(void)({ const Value t195228 = l_87832; ({ const Value t195229[] = {Value(X_87833)}; invoke(t195228, NM(2), SITE(128141), t195229, uint32_t(1)); }); });
} }
(void)({ const Value t195230 = l_87832; ({ const Value t195231[] = {b_87831}; invoke(t195230, NM(2), SITE(128142), t195231, uint32_t(1)); }); });
return ({ const Value t195232 = l_87832; ({ const Value t195233[] = {Value(function(w14601, "", 1, {sc_87828, out10_87829}, 2))}; invoke(t195232, NM(16), SITE(128143), t195233, uint32_t(1)); }); });
}
// nevada 114274
Value w14605(const Call& c) { (void)c;     Value R4_87838 = c[0]; 
return (truthy(get(R4_87838, NM(1564), SITE(128152))) ? ({ Arr* t195236 = array(3); t195236->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t195236, (truthy(({ const bool t195237 = less(get(R4_87838, NM(1564), SITE(128148)), Value(1800.0), 2); t195237 ? Value(t195237) : get(R4_87838, NM(430), SITE(128149)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t195236, (truthy(({ const bool t195238 = less(get(R4_87838, NM(1564), SITE(128150)), Value(900.0), 2); t195238 ? Value(t195238) : get(R4_87838, NM(430), SITE(128151)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t195236}; }) : null);
}
// function 115667
Value w14813(const Call& c) { (void)c;   const Value X_88853 = c.fn->held_()[0];  Value i_88860 = c[0]; 
return Value((less(X_88853, Value((num(get(i_88860, NM(77), SITE(130020))) - 5.0)), 1) && less(X_88853, add(get(i_88860, NM(75), SITE(130021)), Value(5.0)), 0)));
}
// function 115891
Value w14860(const Call& c) { (void)c;   const double X_89144 = num(c.fn->held_()[0]);  Value q3_89167 = c[0]; 
return Value(((X_89144 > (num(get(q3_89167, NM(77), SITE(130436))) - 14.0)) && less(Value(X_89144), add(get(q3_89167, NM(75), SITE(130437)), Value(14.0)), 0)));
}
// wrap 116700
Value w14958(const Call& c) { (void)c;     Value d_89867 = c[0]; 
return Value((num(d_89867) - ((2.0 * M_PI) * Jround(((num(d_89867) / 2.0) / M_PI)))));
}
// stand6 118423
Value w15034(const Call& c) { (void)c;     Value h4_90189 = c[0]; Value low9_90190 = c[1]; 
Value y02_90191 = element(get(h4_90189, NM(420), SITE(132983)), 0.0); Value F6_90192 = ({ Value t200262 = get(h4_90189, NM(420), SITE(132984)); element(t200262, ({ double t200261 = (num(lengthOf(get(h4_90189, NM(420), SITE(132985)), SITE(132986))) - 1.0); Jmin(t200261, Jmax(0.0, Jround((num(get(h4_90189, NM(203), SITE(132987))) * 20.0)))); })); });
Value b_90194 = get(h4_90189, NM(562), SITE(132988)); Value a2_90195 = Value(0.3);
{ double i_90200 = 0.0;
for (; (i_90200 < 9.0); (i_90200 = (i_90200 + 1.0))) {
{
(void)(a2_90195 = ({ double t200266 = ({ double t200264 = Jmin(Jmax(0.15, f15035(0.37, b_90194, h4_90189, y02_90191)), 0.34); double t200265 = f15035(0.13, b_90194, h4_90189, y02_90191); Jmax(Jmax(t200264, t200265), ((0.15 * num(low9_90190)) + 0.02)); }); add(Value(t200266), get(h4_90189, NM(665), SITE(132989))); }));
(void)(b_90194 = Value(({ Value t200268 = get(h4_90189, NM(562), SITE(132990)); Jmin(num(t200268), (({ double t200267 = ((num(add(a2_90195, y02_90191)) - num(F6_90192)) / num(low9_90190)); (t200267 - num(get(h4_90189, NM(203), SITE(132991)))); }) - 0.05)); })));
}
} }
return listed({({ Value t200269 = get(h4_90189, NM(133), SITE(132992)); add(t200269, b_90194); }), add(y02_90191, a2_90195)});
}
// back 118893
Value w15078(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90354 = c[0]; 
(void)({ const Value t200615[] = {P15_90354, TX(8961)}; call(G.line5_3946, undefined, t200615, uint32_t(2)); });
(void)({ const Value t200616 = P15_90354; ({ const Value t200617[] = {({ const Value t200618[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3925, undefined, t200618, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t200616, NM(196), SITE(133093), t200617, uint32_t(3)); }); });
(void)({ const Value t200619 = P15_90354; ({ const Value t200620[] = {({ const Value t200621[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3923, undefined, t200621, uint32_t(5)); }), TX(1476), Value(0.8)}; invoke(t200619, NM(196), SITE(133094), t200620, uint32_t(3)); }); });
(void)({ const Value t200622 = P15_90354; ({ const Value t200623[] = {({ const Value t200624[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx_3923, undefined, t200624, uint32_t(4)); }), TX(2555), Value(0.85)}; invoke(t200622, NM(196), SITE(133095), t200623, uint32_t(3)); }); });
(void)({ const Value t200625[] = {P15_90354, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8962), Value(true), Value(2.2)}; call(G.lam_7076, undefined, t200625, uint32_t(5)); });
(void)({ const Value t200626 = P15_90354; ({ const Value t200627[] = {TX(1475), ({ const Value t200628[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3923, undefined, t200628, uint32_t(5)); })}; invoke(t200626, NM(272), SITE(133096), t200627, uint32_t(2)); }); });
(void)({ const Value t200629 = P15_90354; ({ const Value t200630[] = {({ const Value t200631[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3923, undefined, t200631, uint32_t(5)); }), TX(8930)}; invoke(t200629, NM(121), SITE(133097), t200630, uint32_t(2)); }); });
return undefined;
}
// nose 118902
Value w15079(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90355 = c[0]; 
(void)({ Value t200633 = ({ const Value t200632[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3922, undefined, t200632, uint32_t(4)); }); f4855(P15_90355, t200633, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t200634 = P15_90355; ({ const Value t200635[] = {({ const Value t200636[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3924, undefined, t200636, uint32_t(3)); }), Value(0.5), TX(2577), Value(0.7)}; invoke(t200634, NM(1855), SITE(133098), t200635, uint32_t(4)); }); });
(void)({ const Value t200637 = P15_90355; ({ const Value t200638[] = {TX(1905), ({ const Value t200639[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3922, undefined, t200639, uint32_t(4)); })}; invoke(t200637, NM(272), SITE(133099), t200638, uint32_t(2)); }); });
Value d_90356 = ({ const Value t200640[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3925, undefined, t200640, uint32_t(7)); });
(void)({ const Value t200641[] = {P15_90355, d_90356, Value(56.0), Value(69.0)}; call(G.hole2_3948, undefined, t200641, uint32_t(4)); });
(void)({ const Value t200642[] = {P15_90355, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2577), Value(0.8)}; call(G.slats_3947, undefined, t200642, uint32_t(8)); });
(void)({ const Value t200643 = P15_90355; ({ const Value t200644[] = {d_90356, Value(1.1), TX(2594), Value(0.8)}; invoke(t200643, NM(198), SITE(133100), t200644, uint32_t(4)); }); });
(void)({ const Value t200645[] = {P15_90355, ({ const Value t200646[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3925, undefined, t200646, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3948, undefined, t200645, uint32_t(4)); });
(void)({ const Value t200647 = P15_90355; ({ const Value t200648[] = {({ const Value t200649[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3924, undefined, t200649, uint32_t(4)); }), TX(1477)}; invoke(t200647, NM(121), SITE(133101), t200648, uint32_t(2)); }); });
(void)f4867(P15_90355, 70.0, 32.0, 3.5);
return undefined;
}
// first 119614
Value w15132(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90500 = c[0]; 
(void)({ const Value t201334 = P15_90500; ({ const Value t201335[] = {({ const Value t201336[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3925, undefined, t201336, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t201334, NM(196), SITE(133302), t201335, uint32_t(2)); }); });
(void)({ const Value t201337 = P15_90500; ({ const Value t201338[] = {({ const Value t201339[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3925, undefined, t201339, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t201337, NM(251), SITE(133303), t201338, uint32_t(4)); }); });
(void)({ const Value t201340 = P15_90500; ({ const Value t201341[] = {({ const Value t201342[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3925, undefined, t201342, uint32_t(5)); }), Value(0.5), TX(2550), Value(0.5)}; invoke(t201340, NM(198), SITE(133304), t201341, uint32_t(4)); }); });
return undefined;
}
// function 121712
Value w15297(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90862 = c.fn->held_()[0];   
(void)({ const Value t203563 = P15_90862; ({ const Value t203564[] = {({ const Value t203565[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_3922, undefined, t203565, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t203563, NM(121), SITE(133949), t203564, uint32_t(3)); }); });
return undefined;
}
// front 122395
Value w15340(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91000 = c[0]; 
Value sk_91001 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t204479[] = {P15_91000, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_91001, Value(7.4), sk_91001}; call(G.arm_4028, undefined, t204479, uint32_t(7)); });
(void)({ const Value t204480[] = {P15_91000, Value(74.0), Value(132.0), Value(16.0), Value(21.0), TX(2607)}; call(G.trunk2_4029, undefined, t204480, uint32_t(6)); });
(void)({ const Value t204481 = P15_91000; ({ const Value t204482[] = {TX(9206), Value(10.4), TX(2607), Value(1.0)}; invoke(t204481, NM(1855), SITE(134261), t204482, uint32_t(4)); }); });
(void)({ const Value t204483 = P15_91000; ({ const Value t204484[] = {TX(9207), Value(0.7), TX(1477), Value(0.5)}; invoke(t204483, NM(198), SITE(134262), t204484, uint32_t(4)); }); });
(void)({ const Value t204485[] = {P15_91000, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), G.JEANS_4026, Value(13.0)}; call(G.leg_4027, undefined, t204485, uint32_t(6)); });
(void)({ const Value t204486[] = {P15_91000, Value(22.0), Value(11.0)}; call(G.tyre_4024, undefined, t204486, uint32_t(3)); });
Value s2_91002 = ({ const Value t204487[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_3922, undefined, t204487, uint32_t(8)); });
(void)({ const Value t204488 = P15_91000; ({ const Value t204489[] = {s2_91002, TX(1499)}; invoke(t204488, NM(196), SITE(134263), t204489, uint32_t(2)); }); });
(void)({ const Value t204490 = P15_91000; ({ const Value t204491[] = {s2_91002, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_3931, Value(0.4)}), listed({Value(0.5), G.SH_3931, Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t204490, NM(251), SITE(134264), t204491, uint32_t(4)); }); });
(void)({ const Value t204492 = P15_91000; ({ const Value t204493[] = {s2_91002, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_3931, Value(0.34)}), listed({Value(0.3), G.SH_3931, Value(0.0)}), listed({Value(0.7), G.SH_3931, Value(0.0)}), listed({Value(1.0), G.SH_3931, Value(0.34)})})}; invoke(t204492, NM(1854), SITE(134265), t204493, uint32_t(4)); }); });
(void)({ const Value t204494 = P15_91000; ({ const Value t204495[] = {s2_91002, Value(0.6), TX(2550), Value(0.7)}; invoke(t204494, NM(198), SITE(134266), t204495, uint32_t(4)); }); });
(void)({ const Value t204496 = P15_91000; ({ const Value t204497[] = {({ const Value t204498[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx_3923, undefined, t204498, uint32_t(5)); }), TX(2607), Value(0.8)}; invoke(t204496, NM(196), SITE(134267), t204497, uint32_t(3)); }); });
(void)({ const Value t204499 = P15_91000; ({ const Value t204500[] = {({ const Value t204501[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx_3923, undefined, t204501, uint32_t(5)); }), TX(1477), Value(0.5)}; invoke(t204499, NM(121), SITE(134268), t204500, uint32_t(3)); }); });
Value f3_91003 = TX(9208);
(void)({ const Value t204502 = P15_91000; ({ const Value t204503[] = {f3_91003, TX(1499)}; invoke(t204502, NM(196), SITE(134269), t204503, uint32_t(2)); }); });
(void)({ const Value t204504 = P15_91000; ({ const Value t204505[] = {f3_91003, Value(0.5), TX(2550), Value(0.7)}; invoke(t204504, NM(198), SITE(134270), t204505, uint32_t(4)); }); });
(void)({ const Value t204506 = P15_91000; ({ const Value t204507[] = {TX(9209), Value(2.6), TX(2576), Value(1.0)}; invoke(t204506, NM(1855), SITE(134271), t204507, uint32_t(4)); }); });
(void)({ const Value t204508[] = {P15_91000, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_4033, undefined, t204508, uint32_t(4)); });
Value h4_91004 = ({ const Value t204509[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_3922, undefined, t204509, uint32_t(4)); });
(void)({ const Value t204510 = P15_91000; ({ const Value t204511[] = {h4_91004, TX(1499)}; invoke(t204510, NM(196), SITE(134272), t204511, uint32_t(2)); }); });
(void)({ const Value t204512 = P15_91000; ({ const Value t204513[] = {h4_91004, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_3931, Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t204512, NM(251), SITE(134273), t204513, uint32_t(4)); }); });
(void)({ const Value t204514 = P15_91000; ({ const Value t204515[] = {h4_91004, Value(0.5), TX(2550), Value(0.7)}; invoke(t204514, NM(198), SITE(134274), t204515, uint32_t(4)); }); });
(void)({ const Value t204516 = P15_91000; ({ const Value t204517[] = {({ const Value t204518[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3924, undefined, t204518, uint32_t(3)); }), TX(1476)}; invoke(t204516, NM(196), SITE(134275), t204517, uint32_t(2)); }); });
(void)({ const Value t204519 = P15_91000; ({ const Value t204520[] = {({ const Value t204521[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3924, undefined, t204521, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t204519, NM(198), SITE(134276), t204520, uint32_t(4)); }); });
(void)({ const Value t204522 = P15_91000; ({ const Value t204523[] = {TX(202), glue({TX(9210)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t204522, NM(272), SITE(134277), t204523, uint32_t(3)); }); });
(void)({ const Value t204524 = P15_91000; ({ const Value t204525[] = {TX(1905), ({ const Value t204526[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov_3924, undefined, t204526, uint32_t(4)); })}; invoke(t204524, NM(272), SITE(134278), t204525, uint32_t(2)); }); });
(void)({ const Value t204527[] = {P15_91000, Value(145.0), Value(1.0), sk_91001, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_4031, undefined, t204527, uint32_t(5)); });
return undefined;
}
// nose 123431
Value w15427(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91194 = c[0]; 
for (Walk t205629(listed({Value(0.0), Value(46.0), Value(92.0)})); t205629.next();) { Value x_91195 = t205629.now();
(void)({ const Value t205630 = P15_91194; ({ const Value t205631[] = {({ const Value t205632[] = {listed({Value((num(x_91195) - (truthy(x_91195) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_91195, Value(5.0)), Value(121.0)}), listed({Value(((num(x_91195) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t205633 = (num(x_91195) * 1.24); (t205633 - (truthy(x_91195) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3922, undefined, t205632, uint32_t(4)); }), TX(1470)}; invoke(t205630, NM(121), SITE(134613), t205631, uint32_t(2)); }); });
}
(void)({ const Value t205634 = P15_91194; ({ const Value t205635[] = {({ const Value t205636[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3923, undefined, t205636, uint32_t(5)); }), TX(1409)}; invoke(t205634, NM(196), SITE(134614), t205635, uint32_t(2)); }); });
(void)({ const Value t205637 = P15_91194; ({ const Value t205638[] = {({ const Value t205639[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx_3923, undefined, t205639, uint32_t(4)); }), TX(2555)}; invoke(t205637, NM(121), SITE(134615), t205638, uint32_t(2)); }); });
return undefined;
}
// front 124104
Value w15460(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91345 = c[0]; 
Value B13_91346 = ({ const Value t206941[] = {G.S32_4062, TX(9571)}; call(G.hull4_4054, undefined, t206941, uint32_t(2)); });
(void)({ const Value t206942 = P15_91345; ({ const Value t206943[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t206942, NM(568), SITE(135067), t206943, uint32_t(3)); }); });
(void)({ const Value t206944 = P15_91345; ({ const Value t206945[] = {({ const Value t206946[] = {TX(9572)}; call(G.m_4053, undefined, t206946, uint32_t(1)); }), TX(1477)}; invoke(t206944, NM(196), SITE(135068), t206945, uint32_t(2)); }); });
(void)({ const Value t206947 = P15_91345; ({ const Value t206948[] = {B13_91346}; invoke(t206947, NM(196), SITE(135069), t206948, uint32_t(1)); }); });
(void)({ const Value t206949[] = {P15_91345, B13_91346, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round11_4057, undefined, t206949, uint32_t(6)); });
(void)({ const Value t206950 = P15_91345; ({ const Value t206951[] = {({ const Value t206952[] = {TX(9573)}; call(G.m_4053, undefined, t206952, uint32_t(1)); }), TX(1477)}; invoke(t206950, NM(196), SITE(135070), t206951, uint32_t(2)); }); });
(void)({ const Value t206953 = P15_91345; ({ const Value t206954[] = {({ const Value t206955[] = {TX(9574)}; call(G.m_4053, undefined, t206955, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t206953, NM(251), SITE(135071), t206954, uint32_t(4)); }); });
(void)({ const Value t206956 = P15_91345; ({ const Value t206957[] = {({ const Value t206958[] = {TX(9575)}; call(G.s_4052, undefined, t206958, uint32_t(1)); }), Value(0.6), TX(1477), Value(0.85)}; invoke(t206956, NM(198), SITE(135072), t206957, uint32_t(4)); }); });
(void)({ const Value t206959 = P15_91345; ({ const Value t206960[] = {({ const Value t206961[] = {TX(9576)}; call(G.m_4053, undefined, t206961, uint32_t(1)); }), TX(1477), Value(0.55)}; invoke(t206959, NM(196), SITE(135073), t206960, uint32_t(3)); }); });
(void)({ const Value t206962 = P15_91345; ({ const Value t206963[] = {({ const Value t206964[] = {TX(9577)}; call(G.s_4052, undefined, t206964, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t206962, NM(1855), SITE(135074), t206963, uint32_t(4)); }); });
Value K_91347 = ({ const Value t206965[] = {TX(9578)}; call(G.m_4053, undefined, t206965, uint32_t(1)); });
(void)({ const Value t206966 = P15_91345; ({ const Value t206967[] = {K_91347, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(1470), Value(0.12)}), listed({Value(0.4), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.42)})})}; invoke(t206966, NM(251), SITE(135075), t206967, uint32_t(4)); }); });
(void)({ const Value t206968 = P15_91345; ({ const Value t206969[] = {({ const Value t206970[] = {TX(9579)}; call(G.s_4052, undefined, t206970, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.85)}; invoke(t206968, NM(198), SITE(135076), t206969, uint32_t(4)); }); });
(void)({ const Value t206971 = P15_91345; ({ const Value t206972[] = {({ const Value t206973[] = {TX(9580)}; call(G.s_4052, undefined, t206973, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1470), Value(0.5)})})}; invoke(t206971, NM(1856), SITE(135077), t206972, uint32_t(4)); }); });
(void)({ const Value t206974 = P15_91345; ({ const Value t206975[] = {({ const Value t206976[] = {TX(9581)}; call(G.s_4052, undefined, t206976, uint32_t(1)); }), Value(0.5), TX(1409), Value(0.5)}; invoke(t206974, NM(1855), SITE(135078), t206975, uint32_t(4)); }); });
(void)({ const Value t206977 = P15_91345; ({ const Value t206978[] = {({ const Value t206979[] = {TX(9582)}; call(G.s_4052, undefined, t206979, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.5), TX(1409), Value(0.14)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t206977, NM(1856), SITE(135079), t206978, uint32_t(4)); }); });
(void)({ const Value t206980 = P15_91345; ({ const Value t206981[] = {({ const Value t206982[] = {TX(9583)}; call(G.s_4052, undefined, t206982, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t206980, NM(1855), SITE(135080), t206981, uint32_t(4)); }); });
Value L3_91348 = ({ const Value t206983[] = {TX(9584)}; call(G.s_4052, undefined, t206983, uint32_t(1)); });
(void)({ const Value t206984 = P15_91345; ({ const Value t206985[] = {L3_91348, TX(1477)}; invoke(t206984, NM(121), SITE(135081), t206985, uint32_t(2)); }); });
(void)({ const Value t206986 = P15_91345; ({ const Value t206987[] = {({ const Value t206988[] = {TX(9585)}; call(G.s_4052, undefined, t206988, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t206986, NM(121), SITE(135082), t206987, uint32_t(2)); }); });
(void)({ const Value t206989 = P15_91345; ({ const Value t206990[] = {({ const Value t206991[] = {TX(9585)}; call(G.s_4052, undefined, t206991, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t206989, NM(1856), SITE(135083), t206990, uint32_t(4)); }); });
(void)({ const Value t206992 = P15_91345; ({ const Value t206993[] = {TX(202), ({ const Value t206994[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring4_4055, undefined, t206994, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t206992, NM(272), SITE(135084), t206993, uint32_t(3)); }); });
(void)({ const Value t206995 = P15_91345; ({ const Value t206996[] = {TX(202), ({ const Value t206997[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring4_4055, undefined, t206997, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t206995, NM(272), SITE(135085), t206996, uint32_t(3)); }); });
(void)({ const Value t206998 = P15_91345; ({ const Value t206999[] = {TX(8932), ({ const Value t207000[] = {TX(9586)}; call(G.s_4052, undefined, t207000, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t206998, NM(272), SITE(135086), t206999, uint32_t(3)); }); });
(void)({ const Value t207001 = P15_91345; ({ const Value t207002[] = {TX(8932), ({ const Value t207003[] = {TX(9587)}; call(G.s_4052, undefined, t207003, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t207001, NM(272), SITE(135087), t207002, uint32_t(3)); }); });
(void)({ const Value t207004 = P15_91345; ({ const Value t207005[] = {TX(1905), ({ const Value t207006[] = {TX(9588)}; call(G.s_4052, undefined, t207006, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t207004, NM(272), SITE(135088), t207005, uint32_t(3)); }); });
(void)({ const Value t207007[] = {P15_91345, B13_91346, Value(32.0), Value(44.0), TX(1409), Value(0.3)}; call(G.band4_4058, undefined, t207007, uint32_t(6)); });
(void)({ const Value t207008 = P15_91345; ({ const Value t207009[] = {({ const Value t207010[] = {TX(9589)}; call(G.m_4053, undefined, t207010, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(1470), Value(0.32)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t207008, NM(251), SITE(135089), t207009, uint32_t(4)); }); });
(void)({ const Value t207011 = P15_91345; ({ const Value t207012[] = {({ const Value t207013[] = {TX(9590)}; call(G.s_4052, undefined, t207013, uint32_t(1)); }), Value(0.3), TX(1409), Value(0.45)}; invoke(t207011, NM(198), SITE(135090), t207012, uint32_t(4)); }); });
Value M7_91349 = ({ const Value t207014[] = {TX(9591)}; call(G.m_4053, undefined, t207014, uint32_t(1)); });
(void)({ const Value t207015 = P15_91345; ({ const Value t207016[] = {M7_91349, TX(1477)}; invoke(t207015, NM(196), SITE(135091), t207016, uint32_t(2)); }); });
(void)({ const Value t207017 = P15_91345; ({ const Value t207018[] = {M7_91349, Value(0.4), TX(2550), Value(0.8)}; invoke(t207017, NM(198), SITE(135092), t207018, uint32_t(4)); }); });
(void)({ const Value t207019 = P15_91345; ({ const Value t207020[] = {({ const Value t207021[] = {TX(9592)}; call(G.s_4052, undefined, t207021, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t207019, NM(1856), SITE(135093), t207020, uint32_t(4)); }); });
{ double r_91351 = 0.0;
for (; (r_91351 < 8.0); (r_91351 = (r_91351 + 1.0))) {
{ double q2_91352 = 0.0;
for (; (q2_91352 < 12.0); (q2_91352 = (q2_91352 + 1.0))) {
{
double x_91353 = (40.0 + (q2_91352 * 3.8)); double y_91354 = ({ double t207024 = (20.6 + (r_91351 * 2.2)); (t207024 + (truthy(double(i32(q2_91352) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_91354 < (28.6 - ((x_91353 - 38.0) * 0.47))) || (y_91354 > (29.4 + ((x_91353 - 38.0) * 0.2)))) || (x_91353 > (83.4 - (Jmax(0.0, (y_91354 - 25.0)) * 0.86)))) || (y_91354 < 21.6))) {
continue;
}
(void)({ const Value t207025 = P15_91345; ({ const Value t207026[] = {glue({TX(1694), Value((x_91353 - 1.4)), TX(1), Value((y_91354 + 1.1)), TX(2547), Value((x_91353 + 1.4)), TX(1), Value((y_91354 + 1.1)), TX(2547), Value((x_91353 + 2.4)), TX(1), Value(y_91354), TX(2547), Value((x_91353 + 1.4)), TX(1), Value((y_91354 - 1.1)), TX(2547), Value((x_91353 - 1.4)), TX(1), Value((y_91354 - 1.1)), TX(2547), Value((x_91353 - 2.4)), TX(1), Value(y_91354), TX(2548)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t207025, NM(1855), SITE(135094), t207026, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t207027 = P15_91345; ({ const Value t207028[] = {({ const Value t207029[] = {TX(9593)}; call(G.m_4053, undefined, t207029, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t207027, NM(196), SITE(135095), t207028, uint32_t(2)); }); });
{ double x_91355 = 2.0;
for (; (x_91355 < 32.0); (void)(x_91355 = (x_91355 + 3.0))) {
(void)({ const Value t207031 = P15_91345; ({ const Value t207032[] = {glue({TX(1694), Value(x_91355), TX(9594)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t207031, NM(1855), SITE(135096), t207032, uint32_t(4)); }); });
} }
(void)({ const Value t207033 = P15_91345; ({ const Value t207034[] = {({ const Value t207035[] = {TX(9595)}; call(G.s_4052, undefined, t207035, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t207033, NM(1855), SITE(135097), t207034, uint32_t(4)); }); });
{ double y_91356 = 17.0;
for (; (y_91356 < 24.6); (void)(y_91356 = (y_91356 + 2.2))) {
(void)({ const Value t207037 = P15_91345; ({ const Value t207038[] = {glue({TX(1694), Value((-(48.0 - ((y_91356 - 14.0) * 1.5)))), TX(1), Value(y_91356), TX(9358), Value((48.0 - ((y_91356 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t207037, NM(198), SITE(135098), t207038, uint32_t(4)); }); });
} }
{ double x_91357 = 3.0;
for (; (x_91357 < 44.0); (void)(x_91357 = (x_91357 + 4.0))) {
(void)({ const Value t207040 = P15_91345; ({ const Value t207041[] = {glue({TX(1694), Value(x_91357), TX(9596), Value(Jmin(24.4, (15.6 + ((46.0 - x_91357) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t207040, NM(1855), SITE(135099), t207041, uint32_t(4)); }); });
} }
Value F6_91350 = ({ const Value t207042[] = {TX(9597)}; call(G.s_4052, undefined, t207042, uint32_t(1)); });
(void)({ const Value t207043 = P15_91345; ({ const Value t207044[] = {F6_91350}; invoke(t207043, NM(121), SITE(135100), t207044, uint32_t(1)); }); });
(void)({ const Value t207045 = P15_91345; ({ const Value t207046[] = {F6_91350, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1470), Value(0.45)}), listed({Value(0.35), TX(1470), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t207045, NM(1856), SITE(135101), t207046, uint32_t(4)); }); });
(void)({ const Value t207047 = P15_91345; ({ const Value t207048[] = {({ const Value t207049[] = {TX(9598)}; call(G.s_4052, undefined, t207049, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.7)}; invoke(t207047, NM(1855), SITE(135102), t207048, uint32_t(4)); }); });
(void)({ const Value t207050 = P15_91345; ({ const Value t207051[] = {({ const Value t207052[] = {TX(9599)}; call(G.s_4052, undefined, t207052, uint32_t(1)); }), Value(0.35), TX(1409), Value(0.5)}; invoke(t207050, NM(1855), SITE(135103), t207051, uint32_t(4)); }); });
(void)({ const Value t207053 = P15_91345; ({ const Value t207054[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t207053, NM(600), SITE(135104), t207054, uint32_t(4)); }); });
(void)({ const Value t207055 = P15_91345; ({ const Value t207056[] = {({ const Value t207057[] = {TX(9600)}; call(G.m_4053, undefined, t207057, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t207055, NM(196), SITE(135105), t207056, uint32_t(2)); }); });
(void)({ const Value t207058 = P15_91345; ({ const Value t207059[] = {({ const Value t207060[] = {TX(9601)}; call(G.s_4052, undefined, t207060, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t207058, NM(198), SITE(135106), t207059, uint32_t(4)); }); });
return undefined;
}
// function 125658
Value w15509(const Call& c) { (void)c;     Value t_91756 = c[0]; 
Value c2_91757 = ({ const Value t210111 = t_91756; ({ const Value t210112[] = {TX(1450)}; invoke(t210111, NM(1089), SITE(136175), t210112, uint32_t(1)); }); }); const Value t210119 = listOf(({ const Value t210117 = ({ const Value t210115 = ({ const Value t210113 = t_91756; ({ const Value t210114[] = {TX(1450), TX(2)}; invoke(t210113, NM(1561), SITE(136176), t210114, uint32_t(2)); }); }); ({ const Value t210116[] = {TX(1)}; invoke(t210115, NM(20), SITE(136177), t210116, uint32_t(1)); }); }); ({ const Value t210118[] = {global(NM(1073), SITE(136178))}; invoke(t210117, NM(16), SITE(136179), t210118, uint32_t(1)); }); })); Value x_91758 = element(t210119, 0.0); Value y_91759 = element(t210119, 1.0);
return listed({x_91758, y_91759, c2_91757});
}
// box10 130450
Value f15737(double x02_92949, double x12_92950, double y02_92951, double y12_92952, Value P15_92944) { Globals& G = *now_; 
return ({ const Value t219101 = P15_92944; ({ const Value t219102[] = {({ const Value t219103[] = {Value(x02_92949), Value(y02_92951), Value((x12_92950 - x02_92949)), Value((y12_92952 - y02_92951)), Value(0.6)}; call(G.rr_4162, undefined, t219103, uint32_t(5)); }), Value(0.35), TX(1477), Value(0.8)}; invoke(t219101, NM(198), SITE(139408), t219102, uint32_t(4)); }); });
}
// dash 130604
Value w15742(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92989 = c[0]; 
(void)({ const Value t219336[] = {P15_92989, TX(11967), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_4174, undefined, t219336, uint32_t(6)); });
Value p_92990 = TX(11968);
(void)({ const Value t219337 = P15_92989; ({ const Value t219338[] = {p_92990, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t219337, NM(196), SITE(139503), t219338, uint32_t(2)); }); });
(void)({ const Value t219339 = P15_92989; ({ const Value t219340[] = {p_92990, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t219339, NM(251), SITE(139504), t219340, uint32_t(4)); }); });
(void)({ const Value t219341 = P15_92989; ({ const Value t219342[] = {p_92990, Value(0.7), TX(1477), Value(0.9)}; invoke(t219341, NM(198), SITE(139505), t219342, uint32_t(4)); }); });
(void)({ const Value t219343 = P15_92989; ({ const Value t219344[] = {({ const Value t219345[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_4163, undefined, t219345, uint32_t(3)); }), TX(1477)}; invoke(t219343, NM(196), SITE(139506), t219344, uint32_t(2)); }); });
{ double i_92991 = 0.0;
for (; (i_92991 < 4.0); (i_92991 = (i_92991 + 1.0))) {
{
(void)({ const Value t219347 = P15_92989; ({ const Value t219348[] = {({ const Value t219349[] = {Value((18.6 + (i_92991 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_4162, undefined, t219349, uint32_t(5)); }), TX(1477)}; invoke(t219347, NM(196), SITE(139507), t219348, uint32_t(2)); }); });
(void)({ const Value t219350 = P15_92989; ({ const Value t219351[] = {({ const Value t219352[] = {Value((19.2 + (i_92991 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_4162, undefined, t219352, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t219350, NM(196), SITE(139508), t219351, uint32_t(2)); }); });
}
} }
(void)({ const Value t219353 = P15_92989; ({ const Value t219354[] = {TX(11969), Value(0.5), TX(1477), Value(0.8)}; invoke(t219353, NM(198), SITE(139509), t219354, uint32_t(4)); }); });
(void)({ const Value t219355 = P15_92989; ({ const Value t219356[] = {TX(11970), Value(0.5), TX(1477), Value(0.8)}; invoke(t219355, NM(198), SITE(139510), t219356, uint32_t(4)); }); });
(void)({ const Value t219357 = P15_92989; ({ const Value t219358[] = {TX(11971), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t219357, NM(251), SITE(139511), t219358, uint32_t(4)); }); });
(void)({ const Value t219359[] = {P15_92989, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_4175, undefined, t219359, uint32_t(5)); });
return undefined;
}
// front 131761
Value w15793(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93308 = c[0]; 
Value D10_93309 = ({ const Value t221209[] = {G.F37_4199}; call(G.sym_4128, undefined, t221209, uint32_t(1)); });
(void)({ const Value t221210 = P15_93308; ({ const Value t221211[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t221210, NM(568), SITE(140243), t221211, uint32_t(3)); }); });
(void)({ const Value t221212[] = {P15_93308, Value(118.0), Value(13.0), Value(22.0)}; call(G.under9_4134, undefined, t221212, uint32_t(4)); });
(void)({ const Value t221213 = P15_93308; ({ const Value t221214[] = {D10_93309}; invoke(t221213, NM(196), SITE(140244), t221214, uint32_t(1)); }); });
(void)({ const Value t221215[] = {P15_93308, D10_93309, Value(83.2), Value(22.0), Value(133.0)}; call(G.round12_4132, undefined, t221215, uint32_t(5)); });
Value W9_93310 = TX(12343);
(void)({ const Value t221216[] = {P15_93308, W9_93310, TX(12344), Value(94.0), Value(126.0), listed({listed({Value(30.0), Value(102.0), Value(20.0), Value(11.0)})})}; call(G.pane6_4135, undefined, t221216, uint32_t(6)); });
(void)({ const Value t221217 = P15_93308; ({ const Value t221218[] = {W9_93310, Value(0.5), TX(2555), Value(0.9)}; invoke(t221217, NM(198), SITE(140245), t221218, uint32_t(4)); }); });
(void)({ const Value t221219 = P15_93308; ({ const Value t221220[] = {({ const Value t221221[] = {Value(0.0), Value(118.6), Value(19.0), Value(4.6), Value(1.2)}; call(G.box7_4131, undefined, t221221, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t221219, NM(196), SITE(140246), t221220, uint32_t(3)); }); });
Value N8_93311 = TX(12345);
(void)({ const Value t221222 = P15_93308; ({ const Value t221223[] = {N8_93311, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1409), Value(0.5)}), listed({Value(0.5), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t221222, NM(251), SITE(140247), t221223, uint32_t(4)); }); });
(void)({ const Value t221224 = P15_93308; ({ const Value t221225[] = {TX(12346), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.12)})})}; invoke(t221224, NM(251), SITE(140248), t221225, uint32_t(4)); }); });
(void)({ const Value t221226 = P15_93308; ({ const Value t221227[] = {TX(12347), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t221226, NM(1856), SITE(140249), t221227, uint32_t(4)); }); });
(void)({ const Value t221228 = P15_93308; ({ const Value t221229[] = {TX(12348), Value(0.3), TX(1409), Value(0.7)}; invoke(t221228, NM(1855), SITE(140250), t221229, uint32_t(4)); }); });
(void)({ const Value t221230 = P15_93308; ({ const Value t221231[] = {TX(12349), Value(0.5), TX(2550), Value(0.85)}; invoke(t221230, NM(198), SITE(140251), t221231, uint32_t(4)); }); });
(void)({ const Value t221232 = P15_93308; ({ const Value t221233[] = {TX(12350), Value(0.5), TX(2550), Value(0.8)}; invoke(t221232, NM(1855), SITE(140252), t221233, uint32_t(4)); }); });
Value G17_93312 = TX(12351);
(void)({ const Value t221234 = P15_93308; ({ const Value t221235[] = {G17_93312, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t221234, NM(196), SITE(140253), t221235, uint32_t(2)); }); });
(void)({ const Value t221236 = P15_93308; ({ const Value t221237[] = {G17_93312, Value(0.5), TX(2550), Value(0.8)}; invoke(t221236, NM(198), SITE(140254), t221237, uint32_t(4)); }); });
{ double x_93317 = (-13.0);
for (; (x_93317 < 14.0); (void)(x_93317 = (x_93317 + 1.6))) {
(void)({ const Value t221239 = P15_93308; ({ const Value t221240[] = {glue({TX(1694), Value(x_93317), TX(12352), Value((x_93317 * 0.97)), TX(12353)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t221239, NM(198), SITE(140255), t221240, uint32_t(4)); }); });
} }
Value K_93313 = TX(12354);
(void)({ const Value t221241 = P15_93308; ({ const Value t221242[] = {K_93313, TX(1477)}; invoke(t221241, NM(196), SITE(140256), t221242, uint32_t(2)); }); });
{ double x_93318 = (-45.0);
for (; (x_93318 < 46.0); (void)(x_93318 = (x_93318 + 1.7))) {
(void)({ const Value t221244 = P15_93308; ({ const Value t221245[] = {glue({TX(1694), Value(x_93318), TX(12355)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t221244, NM(198), SITE(140257), t221245, uint32_t(4)); }); });
} }
(void)({ const Value t221246 = P15_93308; ({ const Value t221247[] = {TX(12356), Value(0.9), TX(1477)}; invoke(t221246, NM(198), SITE(140258), t221247, uint32_t(3)); }); });
(void)({ const Value t221248 = P15_93308; ({ const Value t221249[] = {TX(12357), Value(0.9), TX(1477)}; invoke(t221248, NM(198), SITE(140259), t221249, uint32_t(3)); }); });
(void)({ const Value t221250 = P15_93308; ({ const Value t221251[] = {({ const Value t221252[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_4130, undefined, t221252, uint32_t(3)); }), TX(1477)}; invoke(t221250, NM(196), SITE(140260), t221251, uint32_t(2)); }); });
(void)({ const Value t221253 = P15_93308; ({ const Value t221254[] = {({ const Value t221255[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_4130, undefined, t221255, uint32_t(3)); }), TX(1477)}; invoke(t221253, NM(196), SITE(140261), t221254, uint32_t(2)); }); });
(void)({ const Value t221256 = P15_93308; ({ const Value t221257[] = {TX(12358), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t221256, NM(251), SITE(140262), t221257, uint32_t(4)); }); });
Value Z6_93314 = ({ const Value t221258[] = {TX(12359)}; call(G.sym_4128, undefined, t221258, uint32_t(1)); });
(void)({ const Value t221259 = P15_93308; ({ const Value t221260[] = {Z6_93314, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t221259, NM(196), SITE(140263), t221260, uint32_t(2)); }); });
(void)({ const Value t221261 = P15_93308; ({ const Value t221262[] = {Z6_93314, Value(0.4), TX(2550), Value(0.7)}; invoke(t221261, NM(198), SITE(140264), t221262, uint32_t(4)); }); });
{ double y_93319 = 51.6;
for (; (y_93319 < 65.0); (void)(y_93319 = (y_93319 + 1.85))) {
(void)({ const Value t221264 = P15_93308; ({ const Value t221265[] = {glue({TX(12360), Value(y_93319), TX(12361), Value(y_93319)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t221264, NM(198), SITE(140265), t221265, uint32_t(4)); }); });
} }
for (Walk t221266(listed({Value(16.6), Value(27.4)})); t221266.next();) { Value x_93320 = t221266.now();
(void)({ const Value t221267 = P15_93308; ({ const Value t221268[] = {glue({TX(1694), x_93320, TX(12362), x_93320, TX(12363)}), Value(0.5), TX(1477), Value(0.8)}; invoke(t221267, NM(1855), SITE(140266), t221268, uint32_t(4)); }); });
}
for (Walk t221269(listed({Value(45.0), Value(60.8)})); t221269.next();) { Value x_93321 = t221269.now();
{
(void)({ const Value t221270 = P15_93308; ({ const Value t221271[] = {({ const Value t221272[] = {x_93321, Value(58.4), Value(7.2)}; call(G.ell_4130, undefined, t221272, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t221270, NM(121), SITE(140267), t221271, uint32_t(2)); }); });
(void)({ const Value t221273 = P15_93308; ({ const Value t221274[] = {({ const Value t221275[] = {x_93321, Value(58.4), Value(6.7)}; call(G.ell_4130, undefined, t221275, uint32_t(3)); }), TX(1476)}; invoke(t221273, NM(121), SITE(140268), t221274, uint32_t(2)); }); });
(void)({ const Value t221276 = P15_93308; ({ const Value t221277[] = {({ const Value t221278[] = {x_93321, Value(58.4), Value(6.7)}; call(G.ell_4130, undefined, t221278, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t221276, NM(1855), SITE(140269), t221277, uint32_t(4)); }); });
(void)({ const Value t221279 = P15_93308; ({ const Value t221280[] = {TX(202), ({ const Value t221281[] = {x_93321, Value(58.4), Value(6.0)}; call(G.ell_4130, undefined, t221281, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t221279, NM(272), SITE(140270), t221280, uint32_t(3)); }); });
(void)({ const Value t221282 = P15_93308; ({ const Value t221283[] = {({ const Value t221284[] = {x_93321, Value(58.4), Value(6.0)}; call(G.ell_4130, undefined, t221284, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(1628), Value(0.26)}), listed({Value(0.5), TX(1477), Value(0.02)}), listed({Value(1.0), TX(1477), Value(0.26)})})}; invoke(t221282, NM(1856), SITE(140271), t221283, uint32_t(4)); }); });
{ double k_93322 = (-4.5);
for (; (k_93322 < 5.0); (void)(k_93322 = (k_93322 + 1.5))) {
(void)({ const Value t221286 = P15_93308; ({ const Value t221287[] = {glue({TX(1694), add(x_93321, Value(k_93322)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t221288 = k_93322; (t221288 * k_93322); }))))), TX(2547), add(x_93321, Value(k_93322)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t221289 = k_93322; (t221289 * k_93322); })))))}), Value(0.16), TX(2577), Value(0.55)}; invoke(t221286, NM(1855), SITE(140272), t221287, uint32_t(4)); }); });
} }
(void)({ const Value t221290 = P15_93308; ({ const Value t221291[] = {glue({TX(1694), Value((num(x_93321) - 5.8)), TX(12364), add(x_93321, Value(5.8)), TX(12365)}), Value(0.2), TX(2577), Value(0.5)}; invoke(t221290, NM(1855), SITE(140273), t221291, uint32_t(4)); }); });
}
}

(void)({ const Value t221292 = P15_93308; ({ const Value t221293[] = {f15794(1.06), TX(1476)}; invoke(t221292, NM(196), SITE(140274), t221293, uint32_t(2)); }); });
(void)({ const Value t221294 = P15_93308; ({ const Value t221295[] = {f15794(1.07), Value(0.3), TX(2550), Value(0.7)}; invoke(t221294, NM(198), SITE(140275), t221295, uint32_t(4)); }); });
(void)({ const Value t221296 = P15_93308; ({ const Value t221297[] = {f15794(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t221296, NM(196), SITE(140276), t221297, uint32_t(2)); }); });
{ double y_93324 = 53.6;
for (; (y_93324 < 64.0); (void)(y_93324 = (y_93324 + 1.85))) {
(void)({ const Value t221299 = P15_93308; ({ const Value t221300[] = {glue({TX(1694), Value(((-(y_93324 - 50.0)) * 0.62)), TX(1), Value(y_93324), TX(2547), Value(((y_93324 - 50.0) * 0.62)), TX(1), Value(y_93324)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t221299, NM(198), SITE(140277), t221300, uint32_t(4)); }); });
} }
(void)({ const Value t221301 = P15_93308; ({ const Value t221302[] = {({ const Value t221303[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_4130, undefined, t221303, uint32_t(3)); }), TX(2594)}; invoke(t221301, NM(196), SITE(140278), t221302, uint32_t(2)); }); });
(void)({ const Value t221304 = P15_93308; ({ const Value t221305[] = {({ const Value t221306[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_4130, undefined, t221306, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t221304, NM(196), SITE(140279), t221305, uint32_t(2)); }); });
(void)({ const Value t221307 = P15_93308; ({ const Value t221308[] = {TX(12366), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t221307, NM(198), SITE(140280), t221308, uint32_t(4)); }); });
Value U2_93316 = ({ const Value t221309[] = {TX(12367)}; call(G.sym_4128, undefined, t221309, uint32_t(1)); });
(void)({ const Value t221310 = P15_93308; ({ const Value t221311[] = {U2_93316, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t221310, NM(196), SITE(140281), t221311, uint32_t(2)); }); });
(void)({ const Value t221312 = P15_93308; ({ const Value t221313[] = {U2_93316, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.4), TX(1477), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t221312, NM(251), SITE(140282), t221313, uint32_t(4)); }); });
(void)({ const Value t221314 = P15_93308; ({ const Value t221315[] = {TX(12368), Value(0.6), TX(1477), Value(0.9)}; invoke(t221314, NM(198), SITE(140283), t221315, uint32_t(4)); }); });
(void)({ const Value t221316 = P15_93308; ({ const Value t221317[] = {TX(12369), Value(0.35), TX(2594), Value(0.5)}; invoke(t221316, NM(198), SITE(140284), t221317, uint32_t(4)); }); });
(void)({ const Value t221318 = P15_93308; ({ const Value t221319[] = {TX(12370), Value(0.9), TX(1477), Value(0.95)}; invoke(t221318, NM(198), SITE(140285), t221319, uint32_t(4)); }); });
(void)({ const Value t221320 = P15_93308; ({ const Value t221321[] = {TX(12371), Value(0.4), TX(2577), Value(0.8)}; invoke(t221320, NM(198), SITE(140286), t221321, uint32_t(4)); }); });
(void)({ const Value t221322 = P15_93308; ({ const Value t221323[] = {({ const Value t221324[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box7_4131, undefined, t221324, uint32_t(5)); }), TX(1477)}; invoke(t221322, NM(121), SITE(140287), t221323, uint32_t(2)); }); });
(void)({ const Value t221325 = P15_93308; ({ const Value t221326[] = {TX(1905), ({ const Value t221327[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box7_4131, undefined, t221327, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t221325, NM(272), SITE(140288), t221326, uint32_t(3)); }); });
{ double x_93325 = 54.6;
for (; (x_93325 < 69.0); (void)(x_93325 = (x_93325 + 1.4))) {
(void)({ const Value t221329 = P15_93308; ({ const Value t221330[] = {glue({TX(1694), Value(x_93325), TX(12372), Value(x_93325), TX(12373)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t221329, NM(1855), SITE(140289), t221330, uint32_t(4)); }); });
} }
(void)({ const Value t221331 = P15_93308; ({ const Value t221332[] = {TX(12374), TX(1477)}; invoke(t221331, NM(121), SITE(140290), t221332, uint32_t(2)); }); });
{ double y_93326 = 26.6;
for (; (y_93326 < 35.0); (void)(y_93326 = (y_93326 + 1.3))) {
(void)({ const Value t221334 = P15_93308; ({ const Value t221335[] = {glue({TX(12375), Value(y_93326), TX(12376), Value(y_93326)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t221334, NM(1855), SITE(140291), t221335, uint32_t(4)); }); });
} }
{ double x_93327 = 5.0;
for (; (x_93327 < 36.0); (void)(x_93327 = (x_93327 + 3.8))) {
(void)({ const Value t221337 = P15_93308; ({ const Value t221338[] = {glue({TX(1694), Value(x_93327), TX(12377), Value(x_93327), TX(11911)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t221337, NM(1855), SITE(140292), t221338, uint32_t(4)); }); });
} }
(void)({ const Value t221339 = P15_93308; ({ const Value t221340[] = {TX(12378), Value(0.4), TX(2577), Value(0.5)}; invoke(t221339, NM(198), SITE(140293), t221340, uint32_t(4)); }); });
(void)({ const Value t221341 = P15_93308; ({ const Value t221342[] = {TX(12379), Value(0.4), TX(2577), Value(0.6)}; invoke(t221341, NM(1855), SITE(140294), t221342, uint32_t(4)); }); });
(void)({ const Value t221343 = P15_93308; ({ const Value t221344[] = {U2_93316, Value(0.35), TX(2550), Value(0.8)}; invoke(t221343, NM(198), SITE(140295), t221344, uint32_t(4)); }); });
(void)({ const Value t221345 = P15_93308; ({ const Value t221346[] = {({ const Value t221347[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box7_4131, undefined, t221347, uint32_t(5)); }), TX(1477)}; invoke(t221345, NM(196), SITE(140296), t221346, uint32_t(2)); }); });
(void)({ const Value t221348 = P15_93308; ({ const Value t221349[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t221348, NM(600), SITE(140297), t221349, uint32_t(4)); }); });
(void)({ const Value t221350 = P15_93308; ({ const Value t221351[] = {({ const Value t221352[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_4130, undefined, t221352, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t221350, NM(121), SITE(140298), t221351, uint32_t(2)); }); });
return undefined;
}
// front 133476
Value w15846(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93742 = c[0]; 
(void)({ const Value t224317 = P15_93742; ({ const Value t224318[] = {({ const Value t224319[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_4082, undefined, t224319, uint32_t(4)); }), TX(1477)}; invoke(t224317, NM(196), SITE(141416), t224318, uint32_t(2)); }); });
(void)({ const Value t224320 = P15_93742; ({ const Value t224321[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t224320, NM(568), SITE(141417), t224321, uint32_t(3)); }); });
(void)({ const Value t224322 = P15_93742; ({ const Value t224323[] = {({ const Value t224324[] = {G.E55f_4222}; call(G.half2_4077, undefined, t224324, uint32_t(1)); })}; invoke(t224322, NM(196), SITE(141418), t224323, uint32_t(1)); }); });
(void)({ const Value t224325 = P15_93742; ({ const Value t224326[] = {({ const Value t224327[] = {G.E55f_4222}; call(G.half2_4077, undefined, t224327, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(1.0), TX(1816), Value(0.08)})})}; invoke(t224325, NM(251), SITE(141419), t224326, uint32_t(4)); }); });
(void)({ const Value t224328[] = {P15_93742, get(get(P15_93742, NM(137), SITE(141420)), NM(1086), SITE(141421)), Value(function(w15847, "", 0, {P15_93742}, 2))}; call(G.dress7_4087, undefined, t224328, uint32_t(3)); });
if (truthy(({ const Value t224329[] = {P15_93742}; call(G.LIT4_4092, undefined, t224329, uint32_t(1)); }))) {
{
(void)({ const Value t224330 = P15_93742; ({ const Value t224331[] = {({ const Value t224332[] = {TX(12951)}; call(G.shut_4079, undefined, t224332, uint32_t(1)); }), TX(1477)}; invoke(t224330, NM(121), SITE(141422), t224331, uint32_t(2)); }); });
(void)({ const Value t224333[] = {P15_93742, get(get(P15_93742, NM(137), SITE(141423)), NM(1086), SITE(141424)), Value(function(w15848, "", 0, {P15_93742}, 2))}; call(G.dress7_4087, undefined, t224333, uint32_t(3)); });
(void)({ const Value t224334 = P15_93742; ({ const Value t224335[] = {TX(202), ({ const Value t224336[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_4082, undefined, t224336, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t224334, NM(272), SITE(141425), t224335, uint32_t(3)); }); });
(void)({ const Value t224337 = P15_93742; ({ const Value t224338[] = {({ const Value t224339[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_4082, undefined, t224339, uint32_t(5)); }), Value(0.8), TX(2577), Value(0.9)}; invoke(t224337, NM(1855), SITE(141426), t224338, uint32_t(4)); }); });
}
} else {
(void)({ Value t224341; t224341 = ({ const Value t224342 = get(get(P15_93742, NM(137), SITE(141427)), NM(495), SITE(141428)); if (t224342.none()) goto L224340; ({ const Value t224343[] = {made(SHAPE(2104), {TX(202), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t224342, NM(2), SITE(141429), t224343, uint32_t(1)); }); }); L224340: t224341; });
}
(void)({ const Value t224344 = P15_93742; ({ const Value t224345[] = {({ const Value t224346[] = {TX(12952)}; call(G.half2_4077, undefined, t224346, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t224344, NM(196), SITE(141430), t224345, uint32_t(2)); }); });
for (Walk t224347(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t224347.next();) { Value y_93743 = t224347.now();
(void)({ const Value t224348 = P15_93742; ({ const Value t224349[] = {glue({TX(12953), y_93743, TX(12954)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t224348, NM(198), SITE(141431), t224349, uint32_t(4)); }); });
}
(void)({ const Value t224350[] = {P15_93742, get(get(P15_93742, NM(137), SITE(141432)), NM(1086), SITE(141433)), Value(function(w15849, "", 0, {P15_93742}, 2))}; call(G.dress7_4087, undefined, t224350, uint32_t(3)); });
(void)({ const Value t224351 = P15_93742; ({ const Value t224352[] = {TX(1905), ({ const Value t224353[] = {TX(12955)}; call(G.shut_4079, undefined, t224353, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t224351, NM(272), SITE(141434), t224352, uint32_t(3)); }); });
(void)({ const Value t224354 = P15_93742; ({ const Value t224355[] = {({ const Value t224356[] = {TX(12955)}; call(G.shut_4079, undefined, t224356, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t224354, NM(1856), SITE(141435), t224355, uint32_t(4)); }); });
(void)({ const Value t224357 = P15_93742; ({ const Value t224358[] = {({ const Value t224359[] = {TX(12956)}; call(G.run4_4080, undefined, t224359, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t224357, NM(1855), SITE(141436), t224358, uint32_t(4)); }); });
(void)({ const Value t224360 = P15_93742; ({ const Value t224361[] = {({ const Value t224362[] = {TX(12957)}; call(G.half2_4077, undefined, t224362, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t224360, NM(251), SITE(141437), t224361, uint32_t(4)); }); });
(void)({ const Value t224363[] = {P15_93742, get(get(P15_93742, NM(137), SITE(141438)), NM(1086), SITE(141439)), Value(function(w15850, "", 0, {P15_93742}, 2))}; call(G.dress7_4087, undefined, t224363, uint32_t(3)); });
(void)({ const Value t224364 = P15_93742; ({ const Value t224365[] = {({ const Value t224366[] = {TX(12958)}; call(G.half2_4077, undefined, t224366, uint32_t(1)); }), TX(1477)}; invoke(t224364, NM(196), SITE(141440), t224365, uint32_t(2)); }); });
for (Walk t224367(listed({Value(47.2), Value(49.8), Value(52.4)})); t224367.next();) { Value y_93746 = t224367.now();
(void)({ const Value t224368 = P15_93742; ({ const Value t224369[] = {glue({TX(11219), y_93746, TX(12959)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t224368, NM(198), SITE(141441), t224369, uint32_t(4)); }); });
}
(void)({ const Value t224370 = P15_93742; ({ const Value t224371[] = {TX(1905), ({ const Value t224372[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_4082, undefined, t224372, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t224370, NM(272), SITE(141442), t224371, uint32_t(3)); }); });
(void)({ const Value t224373 = P15_93742; ({ const Value t224374[] = {({ const Value t224375[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_4082, undefined, t224375, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t224373, NM(1856), SITE(141443), t224374, uint32_t(4)); }); });
(void)({ const Value t224376 = P15_93742; ({ const Value t224377[] = {({ const Value t224378[] = {TX(12958)}; call(G.half2_4077, undefined, t224378, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t224376, NM(198), SITE(141444), t224377, uint32_t(4)); }); });
(void)({ const Value t224379 = P15_93742; ({ const Value t224380[] = {({ const Value t224381[] = {TX(12960)}; call(G.half2_4077, undefined, t224381, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(0.7), TX(1409), Value(0.08)}), listed({Value(1.0), TX(1409), Value(0.24)})})}; invoke(t224379, NM(251), SITE(141445), t224380, uint32_t(4)); }); });
(void)({ const Value t224382 = P15_93742; ({ const Value t224383[] = {({ const Value t224384[] = {TX(12961)}; call(G.half2_4077, undefined, t224384, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t224382, NM(196), SITE(141446), t224383, uint32_t(3)); }); });
for (Walk t224385(listed({Value((-43.0)), Value(43.0)})); t224385.next();) { Value x_93747 = t224385.now();
{
(void)({ const Value t224386 = P15_93742; ({ const Value t224387[] = {({ const Value t224388[] = {Value((num(x_93747) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_4082, undefined, t224388, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t224386, NM(196), SITE(141447), t224387, uint32_t(2)); }); });
(void)({ const Value t224389 = P15_93742; ({ const Value t224390[] = {({ const Value t224391[] = {Value((num(x_93747) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_4082, undefined, t224391, uint32_t(5)); }), Value(0.4), TX(2577), Value(0.5)}; invoke(t224389, NM(198), SITE(141448), t224390, uint32_t(4)); }); });
}
}
(void)({ const Value t224392 = P15_93742; ({ const Value t224393[] = {({ const Value t224394[] = {TX(12962)}; call(G.half2_4077, undefined, t224394, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t224392, NM(251), SITE(141449), t224393, uint32_t(4)); }); });
(void)({ const Value t224395 = P15_93742; ({ const Value t224396[] = {({ const Value t224397[] = {TX(12963)}; call(G.arch2_4078, undefined, t224397, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t224395, NM(198), SITE(141450), t224396, uint32_t(4)); }); });
(void)({ const Value t224398 = P15_93742; ({ const Value t224399[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t224398, NM(600), SITE(141451), t224399, uint32_t(4)); }); });
(void)({ const Value t224400 = P15_93742; ({ const Value t224401[] = {({ const Value t224402[] = {TX(12964)}; call(G.run4_4080, undefined, t224402, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t224400, NM(1855), SITE(141452), t224401, uint32_t(4)); }); });
return undefined;
}
// rear 134576
Value w15892(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93995 = c[0]; 
(void)({ const Value t226497 = P15_93995; ({ const Value t226498[] = {({ const Value t226499[] = {TX(13353)}; call(G.half2_4077, undefined, t226499, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t226497, NM(196), SITE(142170), t226498, uint32_t(2)); }); });
(void)({ const Value t226500 = P15_93995; ({ const Value t226501[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t226500, NM(568), SITE(142171), t226501, uint32_t(3)); }); });
for (Walk t226502(listed({Value(1.0), Value((-1.0))})); t226502.next();) { Value s2_94000 = t226502.now();
{
Value d_94001 = ({ const Value t226503[] = {glue({Value((num(s2_94000) * 17.0)), TX(13354), Value((num(s2_94000) * 21.0)), TX(13355), Value((num(s2_94000) * 57.0)), TX(13356), Value((num(s2_94000) * 59.0)), TX(13357)})}; call(G.shut_4079, undefined, t226503, uint32_t(1)); });
(void)({ const Value t226504 = P15_93995; ({ const Value t226505[] = {d_94001, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t226504, NM(251), SITE(142172), t226505, uint32_t(4)); }); });
}
}
(void)({ const Value t226506 = P15_93995; ({ const Value t226507[] = {TX(13358), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t226506, NM(1855), SITE(142173), t226507, uint32_t(4)); }); });
Value G17_93996 = ({ const Value t226508[] = {TX(13359)}; call(G.half2_4077, undefined, t226508, uint32_t(1)); });
(void)({ const Value t226509 = P15_93995; ({ const Value t226510[] = {G17_93996, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t226509, NM(196), SITE(142174), t226510, uint32_t(2)); }); });
(void)({ const Value t226511 = P15_93995; ({ const Value t226512[] = {G17_93996, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.6), TX(1477), Value(0.12)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t226511, NM(251), SITE(142175), t226512, uint32_t(4)); }); });
(void)({ const Value t226513 = P15_93995; ({ const Value t226514[] = {G17_93996, Value(0.5), TX(1477), Value(0.8)}; invoke(t226513, NM(198), SITE(142176), t226514, uint32_t(4)); }); });
(void)({ const Value t226515 = P15_93995; ({ const Value t226516[] = {({ const Value t226517[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_4082, undefined, t226517, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t226515, NM(196), SITE(142177), t226516, uint32_t(2)); }); });
(void)({ const Value t226518 = P15_93995; ({ const Value t226519[] = {({ const Value t226520[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_4082, undefined, t226520, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t226518, NM(198), SITE(142178), t226519, uint32_t(4)); }); });
for (Walk t226521(listed({Value((-6.8)), Value(6.8)})); t226521.next();) { Value x_94002 = t226521.now();
for (Walk t226522(listed({Value(26.4), Value(34.6)})); t226522.next();) { Value y_94003 = t226522.now();
(void)({ const Value t226523 = P15_93995; ({ const Value t226524[] = {({ const Value t226525[] = {x_94002, y_94003, Value(0.8)}; call(G.ov2_4081, undefined, t226525, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t226523, NM(196), SITE(142179), t226524, uint32_t(2)); }); });
}
}
(void)({ const Value t226526 = P15_93995; ({ const Value t226527[] = {TX(13360), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t226526, NM(1855), SITE(142180), t226527, uint32_t(4)); }); });
(void)({ const Value t226528 = P15_93995; ({ const Value t226529[] = {TX(13361), Value(0.5), TX(1628), Value(0.3)}; invoke(t226528, NM(1855), SITE(142181), t226529, uint32_t(4)); }); });
(void)({ const Value t226530 = P15_93995; ({ const Value t226531[] = {TX(13362), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t226530, NM(1855), SITE(142182), t226531, uint32_t(4)); }); });
Value C6_93997 = ({ const Value t226532[] = {TX(13363)}; call(G.shut_4079, undefined, t226532, uint32_t(1)); });
(void)({ const Value t226533 = P15_93995; ({ const Value t226534[] = {C6_93997, TX(1499)}; invoke(t226533, NM(121), SITE(142183), t226534, uint32_t(2)); }); });
(void)({ const Value t226535 = P15_93995; ({ const Value t226536[] = {C6_93997, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1816), Value(0.55)}), listed({Value(0.4), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.08)})})}; invoke(t226535, NM(1856), SITE(142184), t226536, uint32_t(4)); }); });
(void)({ const Value t226537 = P15_93995; ({ const Value t226538[] = {({ const Value t226539[] = {TX(13364)}; call(G.run4_4080, undefined, t226539, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.8)}; invoke(t226537, NM(1855), SITE(142185), t226538, uint32_t(4)); }); });
Value D10_93998 = ({ const Value t226540[] = {TX(13365)}; call(G.half2_4077, undefined, t226540, uint32_t(1)); });
(void)({ const Value t226541 = P15_93995; ({ const Value t226542[] = {D10_93998, TX(1499)}; invoke(t226541, NM(196), SITE(142186), t226542, uint32_t(2)); }); });
(void)({ const Value t226543 = P15_93995; ({ const Value t226544[] = {D10_93998, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.12), TX(1470), Value(0.1)}), listed({Value(0.34), TX(1409), Value(0.14)}), listed({Value(0.42), TX(1470), Value(0.12)}), listed({Value(0.7), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.34)})})}; invoke(t226543, NM(251), SITE(142187), t226544, uint32_t(4)); }); });
(void)({ const Value t226545 = P15_93995; ({ const Value t226546[] = {D10_93998, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.1), TX(1628), Value(0.1)}), listed({Value(0.2), TX(1477), Value(0.12)}), listed({Value(0.3), TX(1477), Value(0.16)}), listed({Value(0.42), TX(1628), Value(0.08)}), listed({Value(0.5), TX(1628), Value(0.14)}), listed({Value(0.58), TX(1628), Value(0.08)}), listed({Value(0.7), TX(1477), Value(0.16)}), listed({Value(0.8), TX(1477), Value(0.12)}), listed({Value(0.9), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t226545, NM(1854), SITE(142188), t226546, uint32_t(4)); }); });
(void)({ const Value t226547 = P15_93995; ({ const Value t226548[] = {({ const Value t226549[] = {TX(13366)}; call(G.run4_4080, undefined, t226549, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.4)}; invoke(t226547, NM(198), SITE(142189), t226548, uint32_t(4)); }); });
(void)({ const Value t226550 = P15_93995; ({ const Value t226551[] = {({ const Value t226552[] = {TX(13367)}; call(G.run4_4080, undefined, t226552, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.4)}; invoke(t226550, NM(198), SITE(142190), t226551, uint32_t(4)); }); });
Value L3_93999 = ({ const Value t226553[] = {TX(13368)}; call(G.half2_4077, undefined, t226553, uint32_t(1)); });
(void)({ const Value t226554 = P15_93995; ({ const Value t226555[] = {L3_93999, TX(1499)}; invoke(t226554, NM(196), SITE(142191), t226555, uint32_t(2)); }); });
(void)({ const Value t226556 = P15_93995; ({ const Value t226557[] = {L3_93999, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.5), TX(1477), Value(0.15)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t226556, NM(251), SITE(142192), t226557, uint32_t(4)); }); });
(void)({ const Value t226558 = P15_93995; ({ const Value t226559[] = {({ const Value t226560[] = {TX(13369)}; call(G.run4_4080, undefined, t226560, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t226558, NM(198), SITE(142193), t226559, uint32_t(4)); }); });
(void)({ const Value t226561 = P15_93995; ({ const Value t226562[] = {({ const Value t226563[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov2_4081, undefined, t226563, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t226561, NM(121), SITE(142194), t226562, uint32_t(2)); }); });
(void)({ const Value t226564 = P15_93995; ({ const Value t226565[] = {TX(46), ({ const Value t226566[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov2_4081, undefined, t226566, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t226564, NM(272), SITE(142195), t226565, uint32_t(3)); }); });
(void)({ const Value t226567 = P15_93995; ({ const Value t226568[] = {TX(1905), ({ const Value t226569[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov2_4081, undefined, t226569, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t226567, NM(272), SITE(142196), t226568, uint32_t(3)); }); });
(void)({ const Value t226570 = P15_93995; ({ const Value t226571[] = {({ const Value t226572[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov2_4081, undefined, t226572, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t226570, NM(1855), SITE(142197), t226571, uint32_t(4)); }); });
(void)({ const Value t226573 = P15_93995; ({ const Value t226574[] = {({ const Value t226575[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov2_4081, undefined, t226575, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.6), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t226573, NM(1856), SITE(142198), t226574, uint32_t(4)); }); });
(void)({ const Value t226576 = P15_93995; ({ const Value t226577[] = {({ const Value t226578[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box6_4082, undefined, t226578, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t226576, NM(196), SITE(142199), t226577, uint32_t(2)); }); });
(void)({ const Value t226579 = P15_93995; ({ const Value t226580[] = {TX(1645), ({ const Value t226581[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box6_4082, undefined, t226581, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t226579, NM(272), SITE(142200), t226580, uint32_t(3)); }); });
if (!truthy(get(get(P15_93995, NM(137), SITE(142201)), NM(1006), SITE(142202)))) {
{
(void)({ const Value t226582 = P15_93995; ({ const Value t226583[] = {TX(13370), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t226582, NM(196), SITE(142203), t226583, uint32_t(2)); }); });
Value W9_94004 = TX(13371);
(void)({ const Value t226584 = P15_93995; ({ const Value t226585[] = {W9_94004, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226584, NM(196), SITE(142204), t226585, uint32_t(2)); }); });
(void)({ const Value t226586 = P15_93995; ({ const Value t226587[] = {W9_94004, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1628), Value(0.04)}), listed({Value(0.9), TX(1628), Value(0.12)}), listed({Value(1.0), TX(1628), Value(0.35)})})}; invoke(t226586, NM(251), SITE(142205), t226587, uint32_t(4)); }); });
(void)({ const Value t226588 = P15_93995; ({ const Value t226589[] = {TX(13372), Value(0.5), TX(1477), Value(0.8)}; invoke(t226588, NM(198), SITE(142206), t226589, uint32_t(4)); }); });
(void)({ const Value t226590 = P15_93995; ({ const Value t226591[] = {TX(13373), TX(1499)}; invoke(t226590, NM(121), SITE(142207), t226591, uint32_t(2)); }); });
}
}
return undefined;
}
// box8 135050
Value w15917(const Call& c) { Globals& G = *now_; (void)c;     Value x02_94197 = c[0]; Value y02_94198 = c[1]; Value x12_94199 = c[2]; Value y12_94200 = c[3]; Value t227364 = c[4]; if (t227364.undef()) t227364 = Value(2.0); Value r_94201 = t227364; 
return glue({TX(1694), ({ const Value t227365[] = {add(x02_94197, r_94201)}; call(G.N5_4247, undefined, t227365, uint32_t(1)); }), TX(1), ({ const Value t227366[] = {y02_94198}; call(G.N5_4247, undefined, t227366, uint32_t(1)); }), TX(2547), ({ const Value t227367[] = {Value((num(x12_94199) - num(r_94201)))}; call(G.N5_4247, undefined, t227367, uint32_t(1)); }), TX(1), ({ const Value t227368[] = {y02_94198}; call(G.N5_4247, undefined, t227368, uint32_t(1)); }), TX(8934), ({ const Value t227369[] = {x12_94199}; call(G.N5_4247, undefined, t227369, uint32_t(1)); }), TX(1), ({ const Value t227370[] = {y02_94198}; call(G.N5_4247, undefined, t227370, uint32_t(1)); }), TX(220), ({ const Value t227371[] = {x12_94199}; call(G.N5_4247, undefined, t227371, uint32_t(1)); }), TX(1), ({ const Value t227372[] = {add(y02_94198, r_94201)}; call(G.N5_4247, undefined, t227372, uint32_t(1)); }), TX(2547), ({ const Value t227373[] = {x12_94199}; call(G.N5_4247, undefined, t227373, uint32_t(1)); }), TX(1), ({ const Value t227374[] = {Value((num(y12_94200) - num(r_94201)))}; call(G.N5_4247, undefined, t227374, uint32_t(1)); }), TX(8934), ({ const Value t227375[] = {x12_94199}; call(G.N5_4247, undefined, t227375, uint32_t(1)); }), TX(1), ({ const Value t227376[] = {y12_94200}; call(G.N5_4247, undefined, t227376, uint32_t(1)); }), TX(220), ({ const Value t227377[] = {Value((num(x12_94199) - num(r_94201)))}; call(G.N5_4247, undefined, t227377, uint32_t(1)); }), TX(1), ({ const Value t227378[] = {y12_94200}; call(G.N5_4247, undefined, t227378, uint32_t(1)); }), TX(2547), ({ const Value t227379[] = {add(x02_94197, r_94201)}; call(G.N5_4247, undefined, t227379, uint32_t(1)); }), TX(1), ({ const Value t227380[] = {y12_94200}; call(G.N5_4247, undefined, t227380, uint32_t(1)); }), TX(8934), ({ const Value t227381[] = {x02_94197}; call(G.N5_4247, undefined, t227381, uint32_t(1)); }), TX(1), ({ const Value t227382[] = {y12_94200}; call(G.N5_4247, undefined, t227382, uint32_t(1)); }), TX(220), ({ const Value t227383[] = {x02_94197}; call(G.N5_4247, undefined, t227383, uint32_t(1)); }), TX(1), ({ const Value t227384[] = {Value((num(y12_94200) - num(r_94201)))}; call(G.N5_4247, undefined, t227384, uint32_t(1)); }), TX(2547), ({ const Value t227385[] = {x02_94197}; call(G.N5_4247, undefined, t227385, uint32_t(1)); }), TX(1), ({ const Value t227386[] = {add(y02_94198, r_94201)}; call(G.N5_4247, undefined, t227386, uint32_t(1)); }), TX(8934), ({ const Value t227387[] = {x02_94197}; call(G.N5_4247, undefined, t227387, uint32_t(1)); }), TX(1), ({ const Value t227388[] = {y02_94198}; call(G.N5_4247, undefined, t227388, uint32_t(1)); }), TX(220), ({ const Value t227389[] = {add(x02_94197, r_94201)}; call(G.N5_4247, undefined, t227389, uint32_t(1)); }), TX(1), ({ const Value t227390[] = {y02_94198}; call(G.N5_4247, undefined, t227390, uint32_t(1)); }), TX(2548)});
}
// function 135685
Value w16025(const Call& c) { (void)c;   const Value z0_94684 = c.fn->held_()[0]; const Value z1_94685 = c.fn->held_()[1]; const double n3_94686 = num(c.fn->held_()[2]);  Value __94688 = c[0]; Value i_94689 = c[1]; 
return add(z0_94684, Value((((num(z1_94685) - num(z0_94684)) * num(i_94689)) / n3_94686)));
}
// empty 135904
Value w16054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t228548(get(self, NM(3323), SITE(142818))); t228548.next();) { Value q2_94818 = t228548.now();
(void)({ const Value t228549 = self; ({ Arr* t228550 = array(1); spread(t228550, q2_94818); const Value t228550r = invoke(t228549, NM(994), SITE(142819), t228550->a, uint32_t(t228550->n)); keep(t228550); t228550r; }); });
}
(void)({ const double t228551 = 0.0; set(get(self, NM(3323), SITE(142820)), NM(54), Value(t228551), SITE(142821)); t228551; });
return undefined;
}
// draw 136463
Value w16119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94986 = c[0]; Value K_94987 = c[1]; Value s2_94988 = c[2]; Value t229178 = c[3]; if (t229178.undef()) t229178 = Value(array()); Value more7_94989 = t229178; 
Value live3_94990 = ({ Value t229180; t229180 = ({ const Value t229181 = get(get(A3_94986, NM(4), SITE(143509)), NM(1416), SITE(143510)); if (t229181.none()) goto L229179; get(t229181, NM(818), SITE(143511)); }); L229179: t229180; });
(void)({ const Value t229182 = null; set(self, NM(951), t229182, SITE(143512)); t229182; });
if (((!truthy(({ Value t229184; t229184 = ({ const Value t229185 = live3_94990; if (t229185.none()) goto L229183; get(t229185, NM(192), SITE(143513)); }); L229183: t229184; })) && !truthy(get(get(self, NM(581), SITE(143514)), NM(192), SITE(143515)))) && !truthy(lengthOf(more7_94989, SITE(143516))))) {
return Value(0.0);
}
({ const Value t229186 = self; const Value t229188 = get(t229186, NM(140), SITE(143517)); const double t229189 = (num(t229188) + 1.0); set(t229186, NM(140), Value(t229189), SITE(143518)); t229189; });
const Value t229190 = A3_94986; needObject(t229190); Value T5_94991 = get(t229190, NM(1459), SITE(143519)); Value eye4_94992 = get(t229190, NM(832), SITE(143520)); Value w_94993 = get(t229190, NM(4), SITE(143521)); Value l_94994 = Value(array());
Value add10_94995 = Value(function(w16120, "add10", 8, {s2_94988, T5_94991, w_94993, eye4_94992, A3_94986, l_94994, self}, 2));
for (Walk t229191(more7_94989); t229191.next();) { Value m3_95012 = t229191.now();
{
Value q2_95013 = ({ const Value t229192[] = {get(m3_95012, NM(49), SITE(143522)), get(m3_95012, NM(108), SITE(143523)), Value((30.0 - num(get(m3_95012, NM(137), SITE(143524))))), get(m3_95012, NM(314), SITE(143525)), get(m3_95012, NM(665), SITE(143526)), get(m3_95012, NM(793), SITE(143527)), get(m3_95012, NM(282), SITE(143528))}; call(add10_94995, undefined, t229192, uint32_t(7)); });
if (truthy(q2_95013)) {
{
(void)({ const Value t229193 = get(m3_95012, NM(975), SITE(143529)); set(q2_95013, NM(975), t229193, SITE(143530)); t229193; });
if (({ Value t229194 = get(m3_95012, NM(203), SITE(143531)); !equal(t229194, ({ 0.0; undefined; })); })) {
(void)({ const Value t229195 = get(m3_95012, NM(203), SITE(143532)); set(q2_95013, NM(8), t229195, SITE(143533)); t229195; });
}
(void)({ const Value t229196 = get(m3_95012, NM(1810), SITE(143534)); set(q2_95013, NM(1810), t229196, SITE(143535)); t229196; });
(void)({ const Value t229197 = get(m3_95012, NM(1811), SITE(143536)); set(q2_95013, NM(1811), t229197, SITE(143537)); t229197; });
}
}
}
}
for (Walk t229198(({ const Value t229202 = ({ Value t229200; t229200 = ({ const Value t229201 = live3_94990; if (t229201.none()) goto L229199; invoke(t229201, NM(1319), SITE(143538), nullptr, uint32_t(0)); }); L229199: t229200; }); truthy(t229202) ? t229202 : Value(array()); })); t229198.next();) { Value g_95014 = t229198.now();
{
for (Walk t229203(get(g_95014, NM(198), SITE(143539))); t229203.next();) { Value b_95016 = t229203.now();
{
Value p_95017 = f1561(g_95014, b_95016, K_94987);
if (!truthy(p_95017)) {
continue;
}
Value k_95018 = get(b_95016, NM(192), SITE(143540)); Value B13_95019 = get(p_95017, NM(826), SITE(143541)); double half5_95020 = ((({ Value t229205 = ({ const Value t229204 = get(B13_95019, NM(314), SITE(143542)); truthy(t229204) ? t229204 : Value(0.0); }); Jmax(Jmax(num(t229205), (num(get(B13_95019, NM(444), SITE(143543))) * 0.85)), 0.6); }) * 1.3) * num(k_95018)); Value up6_95021 = add(({ double t229209 = ((({ Value t229207 = ({ const Value t229206 = get(B13_95019, NM(1029), SITE(143544)); truthy(t229206) ? t229206 : Value(0.0); }); Jmax(num(t229207), (num(get(B13_95019, NM(444), SITE(143545))) * 1.25)); }) * 1.12) * num(k_95018)); add(Value(t229209), ({ const Value t229208 = get(get(p_95017, NM(137), SITE(143546)), NM(1024), SITE(143547)); !t229208.none() ? t229208 : Value(0.0); })); }), Value(0.15));
Value id_95022 = ({ Value t229210 = add(get(g_95014, NM(140), SITE(143548)), TX(119)); add(t229210, get(b_95016, NM(371), SITE(143549))); });
(void)({ const Value t229211[] = {id_95022, get(b_95016, NM(108), SITE(143550)), get(b_95016, NM(133), SITE(143551)), Value((half5_95020 * 2.0)), up6_95021, Value(0.3), Value(function(w16121, "", 0, {K_94987, p_95017, b_95016, id_95022, g_95014, self}, 2))}; call(add10_94995, undefined, t229211, uint32_t(7)); });
}
}
if (truthy(get(g_95014, NM(1682), SITE(143552)))) {
{
Value m3_95023 = get(g_95014, NM(1682), SITE(143553)); Value id_95024 = add(get(g_95014, NM(140), SITE(143554)), TX(13515));
(void)({ const Value t229212[] = {id_95024, get(m3_95023, NM(108), SITE(143555)), get(m3_95023, NM(133), SITE(143556)), Value(2.2), Value(2.3), Value(0.2), Value(function(w16122, "", 0, {K_94987, m3_95023, id_95024, self}, 2))}; call(add10_94995, undefined, t229212, uint32_t(7)); });
}
}
Value e_95015 = ({ const Value t229213 = w_94993; ({ const Value t229214[] = {Value(({ Value t229215 = get(g_95014, NM(77), SITE(143557)); (num(t229215) - G.SIGN2_1396); }))}; invoke(t229213, NM(141), SITE(143558), t229214, uint32_t(1)); }); });
(void)({ const Value t229216[] = {add(get(g_95014, NM(140), SITE(143559)), TX(13516)), Value(({ Value t229217 = get(g_95014, NM(77), SITE(143560)); (num(t229217) - G.SIGN2_1396); })), Value(((30.0 - num(({ const Value t229218 = get(e_95015, NM(360), SITE(143561)); !t229218.none() ? t229218 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w16123, "", 0, {K_94987, g_95014}, 2)), Value(true)}; call(add10_94995, undefined, t229216, uint32_t(8)); });
}
}
for (Walk t229219(get(self, NM(581), SITE(143562))); t229219.next();) { const Value t229220 = listOf(t229219.now()); Value k_95025 = element(t229220, 0.0); Value q2_95026 = element(t229220, 1.0);
if (({ Value t229221 = get(q2_95026, NM(966), SITE(143563)); !equal(t229221, get(self, NM(140), SITE(143564))); })) {
(void)({ const Value t229222 = self; ({ const Value t229223[] = {k_95025}; invoke(t229222, NM(940), SITE(143565), t229223, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_94994, SITE(143566)))) {
return Value(0.0);
}
Value due2_94996 = ({ const Value t229226 = ({ const Value t229224 = l_94994; ({ const Value t229225[] = {Value(function(w16124, "", 1, {}, 2))}; invoke(t229224, NM(52), SITE(143567), t229225, uint32_t(1)); }); }); ({ const Value t229227[] = {Value(function(w16125, "", 2, {}, 2))}; invoke(t229226, NM(67), SITE(143568), t229227, uint32_t(1)); }); });
double n3_94997 = 0.0;
for (Walk t229228(due2_94996); t229228.next();) { Value q2_95030 = t229228.now();
{
if (({ double t229230 = ({ const double t229229 = n3_94997; n3_94997 = (t229229 + 1.0); t229229; }); (t229230 >= G.BUDGET_4313); })) {
break;
}
(void)({ const Value t229231 = self; ({ const Value t229232[] = {K_94987, q2_95030}; invoke(t229231, NM(282), SITE(143569), t229232, uint32_t(2)); }); });
}
}
const Value t229233 = self; needObject(t229233); Value gl_94998 = get(t229233, NM(327), SITE(143570)); Value d_94999 = get(t229233, NM(232), SITE(143571));
(void)({ const Value t229234 = l_94994; set(self, NM(951), t229234, SITE(143572)); t229234; });
(void)({ const Value t229235 = gl_94998; ({ const Value t229236[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t229235, NM(194), SITE(143573), t229236, uint32_t(2)); }); });
(void)({ const Value t229237 = gl_94998; ({ const Value t229238[] = {TX(13517), listed({Value(0.0), Value(1.0), Value((G.FAR10_4314 * 1.25)), Value(0.0)})}; invoke(t229237, NM(194), SITE(143574), t229238, uint32_t(2)); }); });
(void)({ const Value t229239 = l_94994; ({ const Value t229240[] = {Value(function(w16126, "", 2, {}, 2))}; invoke(t229239, NM(67), SITE(143575), t229240, uint32_t(1)); }); });
for (Walk t229241(l_94994); t229241.next();) { Value q2_95033 = t229241.now();
{
if (!truthy(get(q2_95033, NM(147), SITE(143576)))) {
continue;
}
double S37_95034 = ({ Value t229242 = get(get(q2_95033, NM(147), SITE(143577)), NM(4), SITE(143578)); (num(t229242) / num(get(q2_95033, NM(1324), SITE(143579)))); }); double x02_95035 = ((-S37_95034) / 2.0); double x12_95036 = (S37_95034 / 2.0); double y02_95037 = (-num(get(q2_95033, NM(3339), SITE(143580)))); double y12_95038 = (S37_95034 - num(get(q2_95033, NM(3339), SITE(143581)))); double x_95039 = ({ Value t229243 = get(q2_95033, NM(7), SITE(143582)); (num(t229243) - num(element(eye4_94992, 0.0))); }); double y_95040 = ({ Value t229244 = get(q2_95033, NM(8), SITE(143583)); (num(t229244) - num(element(eye4_94992, 1.0))); }); double z_95041 = ({ Value t229245 = get(q2_95033, NM(4), SITE(143584)); (num(t229245) - num(element(eye4_94992, 2.0))); }); double a2_95042 = ({ const double t229246 = Jhypot(x_95039, z_95041); truthy(t229246) ? t229246 : 1.0; }); double cx_95043 = ((-z_95041) / a2_95042); double cz_95044 = (x_95039 / a2_95042);
double j_95045 = 0.0;
for (Walk t229247(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t229247.next();) { const Value t229248 = listOf(t229247.now()); Value u_95046 = element(t229248, 0.0); Value v_95047 = element(t229248, 1.0);
{
double X_95048 = (truthy(u_95046) ? x12_95036 : x02_95035);
(void)({ const double t229250 = (x_95039 + (cx_95043 * X_95048)); put(d_94999, Value(({ const double t229249 = j_95045; j_95045 = (t229249 + 1.0); t229249; })), Value(t229250)); t229250; });
(void)({ double t229253 = ({ const double t229251 = j_95045; j_95045 = (t229251 + 1.0); t229251; }); ({ const double t229252 = (y_95040 + (truthy(v_95047) ? y02_95037 : y12_95038)); put(d_94999, Value(t229253), Value(t229252)); t229252; }); });
(void)({ const double t229255 = (z_95041 + (cz_95044 * X_95048)); put(d_94999, Value(({ const double t229254 = j_95045; j_95045 = (t229254 + 1.0); t229254; })), Value(t229255)); t229255; });
(void)({ const Value t229257 = u_95046; put(d_94999, Value(({ const double t229256 = j_95045; j_95045 = (t229256 + 1.0); t229256; })), t229257); t229257; });
(void)({ const Value t229259 = v_95047; put(d_94999, Value(({ const double t229258 = j_95045; j_95045 = (t229258 + 1.0); t229258; })), t229259); t229259; });
}
}
(void)({ const Value t229260 = gl_94998; ({ const Value t229261[] = {get(q2_95033, NM(147), SITE(143585))}; invoke(t229260, NM(946), SITE(143586), t229261, uint32_t(1)); }); });
(void)({ const Value t229262 = gl_94998; ({ const Value t229263[] = {TX(2466), d_94999, Value(30.0)}; invoke(t229262, NM(818), SITE(143587), t229263, uint32_t(3)); }); });
}
}
(void)({ const Value t229264 = gl_94998; ({ const Value t229265[] = {TX(13517), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t229264, NM(194), SITE(143588), t229265, uint32_t(2)); }); });
return lengthOf(l_94994, SITE(143589));
}
// at 136829
Value w16164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95260 = c[0]; Value o_95261 = c[1]; Value h4_95262 = c[2]; 
Value A3_95263 = get(self, NM(1411), SITE(143974)); Value p_95264 = ({ const Value t229718 = get(A3_95263, NM(1459), SITE(143975)); ({ const Value t229719[] = {s2_95260, ({ const Value t229721 = self; Value t229720 = get(t229721, NM(3344), SITE(143976)); if (!truthy(t229720)) { t229720 = Value(object()); set(t229721, NM(3344), t229720, SITE(143977)); } t229720; })}; invoke(t229718, NM(53), SITE(143978), t229719, uint32_t(2)); }); }); Value e_95265 = get(A3_95263, NM(832), SITE(143979));
return listed({Value(({ Value t229723 = ({ Value t229722 = get(p_95264, NM(7), SITE(143980)); add(t229722, Value((std::cos(num(get(p_95264, NM(120), SITE(143981)))) * num(o_95261)))); }); (num(t229723) - num(element(e_95265, 0.0))); })), Value(({ Value t229724 = add(get(p_95264, NM(8), SITE(143982)), h4_95262); (num(t229724) - num(element(e_95265, 1.0))); })), Value(({ Value t229726 = ({ Value t229725 = get(p_95264, NM(133), SITE(143983)); add(t229725, Value((std::sin(num(get(p_95264, NM(120), SITE(143984)))) * num(o_95261)))); }); (num(t229726) - num(element(e_95265, 2.0))); }))});
}
// pools 137071
Value w16184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95440 = c[0]; Value K_95441 = c[1]; Value s2_95442 = c[2]; 
Value dark5_95443 = ({ const Value t230128 = get(get(K_95441, NM(186), SITE(144233)), NM(218), SITE(144234)); truthy(t230128) ? t230128 : Value(0.0); });
if (truthy(({ const bool t230133 = less(dark5_95443, Value(0.06), 0); t230133 ? Value(t230133) : ({ const bool t230132 = !truthy(get(A3_95440, NM(340), SITE(144235))); !t230132 ? Value(t230132) : ({ const Value t230131 = get(K_95441, NM(149), SITE(144236)); truthy(t230131) ? t230131 : Value((!truthy(({ const Value t230129[] = {get(A3_95440, NM(4), SITE(144237)), add(s2_95442, Value(60.0))}; call(G.glowOf2_348, undefined, t230129, uint32_t(2)); })) && !truthy(({ const Value t230130[] = {get(A3_95440, NM(4), SITE(144238)), s2_95442}; call(G.glowOf2_348, undefined, t230130, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_95444 = (truthy(get(A3_95440, NM(340), SITE(144241))) ? ({ Value t230134 = get(A3_95440, NM(4), SITE(144239)); double t230135 = (num(s2_95442) - 4.0); f4944(t230134, t230135, add(s2_95442, Value(260.0))); }) : ({ Value t230136 = get(A3_95440, NM(4), SITE(144240)); double t230137 = (num(s2_95442) - 4.0); f44(t230136, t230137, add(s2_95442, Value(260.0))); }));
if (!truthy(lengthOf(l_95444, SITE(144242)))) {
return undefined;
}
const Value t230138 = self; needObject(t230138); Value gl_95445 = get(t230138, NM(327), SITE(144243)); Value g_95446 = get(gl_95445, NM(251), SITE(144244)); Value w_95447 = get(A3_95440, NM(4), SITE(144245)); const Value t230139 = A3_95440; needObject(t230139); Value T5_95448 = get(t230139, NM(1459), SITE(144246)); Value eye4_95449 = get(t230139, NM(832), SITE(144247)); Value F6_95450 = ({ const Value t230141 = self; Value t230140 = get(t230141, NM(231), SITE(144248)); if (!truthy(t230140)) { t230140 = ({ const Value t230142[] = {Value((54.0 * 96.0))}; construct(global(NM(528), SITE(144250)), t230142, uint32_t(1)); }); set(t230141, NM(231), t230140, SITE(144249)); } t230140; });
Box* n3_95451 = box(Value(0.0));

for (Walk t230143(l_95444); t230143.next();) { Value q2_95463 = t230143.now();
{
if (less(n3_95451->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t230144(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t230144.next();) { const Value t230145 = listOf(t230144.now()); Value u_95464 = element(t230145, 0.0); Value v_95465 = element(t230145, 1.0);
(void)({ Value t230148 = ({ Value t230146 = get(q2_95463, NM(108), SITE(144251)); add(t230146, Value((num(u_95464) * num(get(q2_95463, NM(152), SITE(144252)))))); }); Value t230149 = ({ Value t230147 = get(q2_95463, NM(137), SITE(144253)); add(t230147, Value((num(v_95465) * num(get(q2_95463, NM(153), SITE(144254)))))); }); Value t230150 = get(q2_95463, NM(154), SITE(144255)); f16185(t230148, t230149, u_95464, v_95465, t230150, get(q2_95463, NM(120), SITE(144256)), T5_95448, n3_95451, eye4_95449, F6_95450, w_95447, dark5_95443); });
}
}
}
Value cull_95453 = ({ const Value t230151 = g_95446; ({ const Value t230152[] = {get(g_95446, NM(3348), SITE(144257))}; invoke(t230151, NM(3349), SITE(144258), t230152, uint32_t(1)); }); });
(void)({ const Value t230153 = g_95446; ({ const Value t230154[] = {get(g_95446, NM(3348), SITE(144259))}; invoke(t230153, NM(1883), SITE(144260), t230154, uint32_t(1)); }); });
(void)({ const Value t230155 = g_95446; ({ const Value t230156[] = {Value(false)}; invoke(t230155, NM(1728), SITE(144261), t230156, uint32_t(1)); }); });
(void)({ const Value t230157 = g_95446; ({ const Value t230158[] = {get(g_95446, NM(3306), SITE(144262)), get(g_95446, NM(3350), SITE(144263))}; invoke(t230157, NM(3351), SITE(144264), t230158, uint32_t(2)); }); });
(void)({ const Value t230159 = gl_95445; ({ const Value t230160[] = {TX(13519)}; invoke(t230159, NM(625), SITE(144265), t230160, uint32_t(1)); }); });
(void)({ const Value t230161 = g_95446; ({ const Value t230162[] = {element(get(get(get(get(gl_95445, NM(236), SITE(144266)), NM(329), SITE(144267)), NM(878), SITE(144268)), NM(53), SITE(144269)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t230161, NM(1729), SITE(144270), t230162, uint32_t(4)); }); });
(void)({ const Value t230163 = gl_95445; ({ const Value t230164[] = {TX(13519), F6_95450, Value((num(n3_95451->v) * 9.0))}; invoke(t230163, NM(818), SITE(144271), t230164, uint32_t(3)); }); });
(void)({ const Value t230165 = g_95446; ({ const Value t230166[] = {Value(true)}; invoke(t230165, NM(1728), SITE(144272), t230166, uint32_t(1)); }); });
(void)({ const Value t230167 = g_95446; ({ const Value t230168[] = {get(g_95446, NM(3306), SITE(144273)), get(g_95446, NM(3307), SITE(144274))}; invoke(t230167, NM(3351), SITE(144275), t230168, uint32_t(2)); }); });
if (truthy(cull_95453)) {
(void)({ const Value t230169 = g_95446; ({ const Value t230170[] = {get(g_95446, NM(3348), SITE(144276))}; invoke(t230169, NM(1727), SITE(144277), t230170, uint32_t(1)); }); });
}
(void)({ const Value t230171 = gl_95445; ({ const Value t230172[] = {TX(2466)}; invoke(t230171, NM(625), SITE(144278), t230172, uint32_t(1)); }); });
return undefined;
}
// round 137245
Value w16195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95540 = c[0]; 
double a2_95541 = (num(get(G.WC_1262, NM(120), SITE(144507))) - 0.3); Value b_95542 = add(get(G.WC_1262, NM(121), SITE(144508)), Value(0.3)); double F6_95543 = (num(get(G.WC_1262, NM(133), SITE(144509))) - 0.4);
if ((((!equal(get(get(self, NM(53), SITE(144510)), NM(56), SITE(144511)), TX(41)) || less(({ const Value t230435[] = {get(q2_95540, NM(7), SITE(144512)), get(q2_95540, NM(2610), SITE(144513))}; call(G.max11_4336, undefined, t230435, uint32_t(2)); }), Value(a2_95541), 2)) || less(({ const Value t230436[] = {get(q2_95540, NM(7), SITE(144514)), get(q2_95540, NM(2610), SITE(144515))}; call(G.min11_4335, undefined, t230436, uint32_t(2)); }), b_95542, 3)) || less(({ const Value t230437[] = {get(q2_95540, NM(137), SITE(144516)), get(q2_95540, NM(522), SITE(144517))}; call(G.max11_4336, undefined, t230437, uint32_t(2)); }), Value(F6_95543), 2))) {
return listed({get(q2_95540, NM(2610), SITE(144518)), get(q2_95540, NM(522), SITE(144519))});
}
return (less(get(q2_95540, NM(137), SITE(144522)), Value((F6_95543 + 0.02)), 1) ? listed({get(q2_95540, NM(7), SITE(144520)), Value(F6_95543)}) : listed({get(q2_95540, NM(2610), SITE(144521)), Value(F6_95543)}));
}
// past 137251
Value w16196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95544 = c[0]; Value g_95545 = c[1]; Value st4_95546 = c[2]; Value s2_95547 = c[3]; 
Value off3_95548 = ({ const Value t230438 = get(st4_95546, NM(879), SITE(144523)); truthy(t230438) ? t230438 : Value(0.0); }); Value len2_95549 = ({ const Value t230439 = get(st4_95546, NM(58), SITE(144524)); truthy(t230439) ? t230439 : Value(4.5); });
if ((less(({ const Value t230440[] = {({ const Value t230441 = get(st4_95546, NM(182), SITE(144525)); truthy(t230441) ? t230441 : Value(0.0); })}; call(G.abs11_4333, undefined, t230440, uint32_t(1)); }), Value(0.3), 3) || less(off3_95548, Value(5.0), 0))) {
return g_95545;
}
double X_95550 = (num(s2_95547) - num(get(get(self, NM(53), SITE(144526)), NM(77), SITE(144527)))); double L3_95551 = ((num(len2_95549) / 2.0) + 0.45); double W9_95552 = 1.25; double e_95553 = (num(get(q2_95544, NM(7), SITE(144528))) - X_95550); double u_95554 = (num(get(q2_95544, NM(137), SITE(144529))) - num(off3_95548)); double side7_95555 = ((u_95554 < 0.0) ? (-1.0) : 1.0); const Value t230442 = listOf(g_95545); Value gx_95556 = element(t230442, 0.0); Value go4_95557 = element(t230442, 1.0);
if (((less(({ const Value t230443[] = {get(q2_95544, NM(7), SITE(144530)), gx_95556}; call(G.min11_4335, undefined, t230443, uint32_t(2)); }), Value((X_95550 + L3_95551)), 1) || less(({ const Value t230444[] = {get(q2_95544, NM(7), SITE(144531)), gx_95556}; call(G.max11_4336, undefined, t230444, uint32_t(2)); }), Value((X_95550 - L3_95551)), 0)) || (((num(go4_95557) - num(off3_95548)) * side7_95555) > W9_95552))) {
return g_95545;
}
if (less(({ const Value t230445[] = {Value(e_95553)}; call(G.abs11_4333, undefined, t230445, uint32_t(1)); }), Value(L3_95551), 0)) {
return ((less(({ const Value t230451[] = {Value((num(go4_95557) - num(off3_95548)))}; call(G.abs11_4333, undefined, t230451, uint32_t(1)); }), Value(W9_95552), 0) && less(({ const Value t230452[] = {Value((num(gx_95556) - X_95550))}; call(G.abs11_4333, undefined, t230452, uint32_t(1)); }), Value(L3_95551), 0)) ? listed({gx_95556, add(off3_95548, Value((side7_95555 * W9_95552)))}) : ((less(({ const Value t230446[] = {Value(u_95554)}; call(G.abs11_4333, undefined, t230446, uint32_t(1)); }), Value(W9_95552), 0) && ({ double t230450 = ({ double t230448 = ((num(len2_95549) / 2.0) + 0.1); (t230448 - num(({ const Value t230447[] = {Value(e_95553)}; call(G.abs11_4333, undefined, t230447, uint32_t(1)); }))); }); (t230450 > (W9_95552 - num(({ const Value t230449[] = {Value(u_95554)}; call(G.abs11_4333, undefined, t230449, uint32_t(1)); })))); })) ? listed({get(q2_95544, NM(7), SITE(144532)), add(off3_95548, Value((side7_95555 * W9_95552)))}) : listed({Value((X_95550 + ((((e_95553 + ((num(gx_95556) - X_95550) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L3_95551 + 0.05)))), get(q2_95544, NM(137), SITE(144533))})));
}
return listed({get(q2_95544, NM(7), SITE(144534)), ((less(({ const Value t230453[] = {Value((num(go4_95557) - num(off3_95548)))}; call(G.abs11_4333, undefined, t230453, uint32_t(1)); }), Value(W9_95552), 0) && less(({ const Value t230454[] = {Value((num(gx_95556) - X_95550))}; call(G.abs11_4333, undefined, t230454, uint32_t(1)); }), Value(L3_95551), 0)) ? add(off3_95548, Value((side7_95555 * W9_95552))) : go4_95557)});
}
// place 138128
Value w16237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95817 = c[0]; Value K_95818 = c[1]; Value s2_95819 = c[2]; Value own9_95820 = c[3]; 
Value w_95821 = get(A3_95817, NM(4), SITE(145208)); Value t_95822 = get(A3_95817, NM(1459), SITE(145209)); Value l_95823 = get(self, NM(198), SITE(145210));
(void)({ const double t231227 = 0.0; set(l_95823, NM(54), Value(t231227), SITE(145211)); t231227; });
Value land2_95824 = get(get(w_95821, NM(78), SITE(145212)), NM(49), SITE(145213)); Value H6_95825 = Value(function(w16238, "H6", 1, {w_95821}, 2));
Value rolls_95826 = Value(function(w16239, "rolls", 1, {self}, 2));
for (Walk t231228(get(get(self, NM(550), SITE(145214)), NM(198), SITE(145215))); t231228.next();) { Value o_95832 = t231228.now();
{
double d_95833 = (num(get(o_95832, NM(77), SITE(145216))) - num(s2_95819));
if (((d_95833 < (-14.0)) || (d_95833 > 1500.0))) {
continue;
}
(void)({ const Value t231229[] = {o_95832}; call(rolls_95826, undefined, t231229, uint32_t(1)); });
const Value t231231 = listOf(({ const Value t231230[] = {o_95832, land2_95824}; call(G.keyOf_4394, undefined, t231230, uint32_t(2)); })); Value key7_95834 = element(t231231, 0.0); Value spec2_95835 = element(t231231, 1.0);
Value parts4_95836 = ({ const Value t231232 = get(A3_95817, NM(1721), SITE(145217)); ({ const Value t231233[] = {key7_95834, spec2_95835}; invoke(t231232, NM(957), SITE(145218), t231233, uint32_t(2)); }); });
if (!truthy(parts4_95836)) {
continue;
}
Value aside6_95837 = ({ double t231240 = (-(num(({ const Value t231234 = w_95821; ({ const Value t231235[] = {get(o_95832, NM(77), SITE(145219)), get(o_95832, NM(53), SITE(145220)), get(o_95832, NM(139), SITE(145221))}; invoke(t231234, NM(133), SITE(145222), t231235, uint32_t(3)); }); })) - 30.0)); add(Value(t231240), ({ const Value t231239 = ({ Value t231237; t231237 = get(({ const Value t231238 = get(o_95832, NM(1466), SITE(145223)); if (t231238.none()) goto L231236; get(t231238, NM(236), SITE(145224)); }), NM(109), SITE(145225)); L231236: t231237; }); truthy(t231239) ? t231239 : Value(0.0); })); }); Value bad_95838 = ({ Value t231242; t231242 = ({ const Value t231243 = get(o_95832, NM(1466), SITE(145226)); if (t231243.none()) goto L231241; get(t231243, NM(236), SITE(145227)); }); L231241: t231242; }); Value own__95839 = ({ const Value t231245 = o_95832; Value t231244 = get(t231245, NM(3381), SITE(145228)); if (!truthy(t231244)) { t231244 = Value(object()); set(t231245, NM(3381), t231244, SITE(145229)); } t231244; }); Value st4_95840 = ({ const Value t231246[] = {o_95832, Value(function(w16240, "", 0, {o_95832, H6_95825}, 2))}; call(G.sure_4393, undefined, t231246, uint32_t(2)); });
if (!truthy(st4_95840)) {
continue;
}
if (({ Value t231247 = get(own__95839, NM(148), SITE(145230)); !equal(t231247, get(self, NM(148), SITE(145231))); })) {
{
(void)({ const Value t231248 = get(self, NM(148), SITE(145232)); set(own__95839, NM(148), t231248, SITE(145233)); t231248; });
(void)({ Value t231264 = get(o_95832, NM(77), SITE(145234)); Value t231265 = get(o_95832, NM(139), SITE(145235)); double t231266 = (0.28 * num(get(element(parts4_95836, 0.0), NM(58), SITE(145236)))); Value t231267 = get(self, NM(2468), SITE(145237)); double t231268 = ({ double t231253 = ({ double t231252 = Jpow(num(({ const Value t231249 = get(o_95832, NM(182), SITE(145238)); truthy(t231249) ? t231249 : Value(0.0); })), 2.0); (t231252 * num(get(({ const Value t231250 = t_95822; ({ const Value t231251[] = {get(o_95832, NM(77), SITE(145239)), Value(object())}; invoke(t231250, NM(53), SITE(145240), t231251, uint32_t(2)); }); }), NM(158), SITE(145241)))); }); (t231253 * num(get(o_95832, NM(139), SITE(145242)))); }); Value t231269 = ({ const Value t231254 = get(o_95832, NM(120), SITE(145243)); truthy(t231254) ? t231254 : Value(0.0); }); Value t231270 = (truthy(get(o_95832, NM(1419), SITE(145248))) ? ({ const Value t231255 = G.BIKES2_4389; ({ const Value t231256[] = {get(o_95832, NM(158), SITE(145244))}; invoke(t231255, NM(57), SITE(145245), t231256, uint32_t(1)); }); }) : ({ const Value t231257 = G.TWO_4390; ({ const Value t231258[] = {get(o_95832, NM(158), SITE(145246))}; invoke(t231257, NM(57), SITE(145247), t231258, uint32_t(1)); }); })); Value t231271 = element(parts4_95836, 1.0); f525(own__95839, t231264, aside6_95837, t231265, t231266, t231267, t231268, t231269, t231270, t231271, (truthy((truthy(get(o_95832, NM(1419), SITE(145254))) ? ({ const Value t231260 = G.BIKES2_4389; ({ const Value t231261[] = {get(o_95832, NM(158), SITE(145250))}; invoke(t231260, NM(57), SITE(145251), t231261, uint32_t(1)); }); }) : ({ const Value t231262 = G.TWO_4390; ({ const Value t231263[] = {get(o_95832, NM(158), SITE(145252))}; invoke(t231262, NM(57), SITE(145253), t231263, uint32_t(1)); }); }))) ? ({ const Value t231259 = get(o_95832, NM(546), SITE(145249)); truthy(t231259) ? t231259 : Value(0.0); }) : null)); });
if (truthy(get(o_95832, NM(2812), SITE(145255)))) {
{
if (truthy(get(own__95839, NM(454), SITE(145256)))) {
(void)({ const Value t231272 = get(own__95839, NM(454), SITE(145257)); const Value t231274 = get(t231272, NM(547), SITE(145258)); const Value t231275 = add(t231274, Value(({ double t231276 = (0.8 * num(get(o_95832, NM(2812), SITE(145259)))); (t231276 * num(get(o_95832, NM(139), SITE(145260)))); }))); set(t231272, NM(547), t231275, SITE(145261)); t231275; });
} else {
(void)({ const Value t231277 = own__95839; const Value t231279 = get(t231277, NM(553), SITE(145262)); const Value t231280 = add(t231279, Value(({ double t231281 = (0.09 * num(get(o_95832, NM(2812), SITE(145263)))); (t231281 * num(get(o_95832, NM(139), SITE(145264)))); }))); set(t231277, NM(553), t231280, SITE(145265)); t231280; });
}
(void)({ const double t231282 = 0.0; set(o_95832, NM(2812), Value(t231282), SITE(145266)); t231282; });
}
}
Value g_95841 = get(o_95832, NM(638), SITE(145267));
if (truthy(({ const Value t231284 = g_95841; !truthy(t231284) ? t231284 : Value(({ Value t231283 = get(g_95841, NM(53), SITE(145268)); equal(t231283, get(get(self, NM(550), SITE(145269)), NM(148), SITE(145270))); })); }))) {
{
(void)({ const Value t231285 = get(g_95841, NM(632), SITE(145271)); set(own__95839, NM(632), t231285, SITE(145272)); t231285; });
(void)({ const Value t231286 = get(g_95841, NM(633), SITE(145273)); set(own__95839, NM(633), t231286, SITE(145274)); t231286; });
(void)({ const Value t231287 = get(g_95841, NM(563), SITE(145275)); set(own__95839, NM(563), t231287, SITE(145276)); t231287; });
}
}
}
}
(void)({ const Value t231288 = parts4_95836; ({ const Value t231289[] = {Value(function(w16241, "", 2, {st4_95840, o_95832, t_95822, aside6_95837, own__95839, l_95823, s2_95819, bad_95838}, 2))}; invoke(t231288, NM(21), SITE(145277), t231289, uint32_t(1)); }); });
}
}
Value G17_95827 = (truthy(({ const bool t231291 = ({ Value t231290 = get(get(self, NM(550), SITE(145280)), NM(198), SITE(145281)); equal(t231290, ({ 0.0; undefined; })); }); t231291 ? Value(t231291) : get(w_95821, NM(117), SITE(145282)); })) ? null : get(get(K_95818, NM(78), SITE(145278)), NM(1425), SITE(145279))); Value here3_95828 = ({ const Value t231296 = G17_95827; !truthy(t231296) ? t231296 : ({ const Value t231294 = ({ const Value t231292 = w_95821; ({ const Value t231293[] = {Value((num(s2_95819) - 260.0)), add(s2_95819, Value(900.0))}; invoke(t231292, NM(74), SITE(145283), t231293, uint32_t(2)); }); }); ({ const Value t231295[] = {Value(function(w16242, "", 1, {}, 2))}; invoke(t231294, NM(52), SITE(145284), t231295, uint32_t(1)); }); }); });
if (truthy(here3_95828)) {
for (Walk t231297(here3_95828); t231297.next();) { Value i_95850 = t231297.now();
for (Walk t231298(({ Arr* t231299 = array(2); spread(t231299, f4205(w_95821, i_95850)); spread(t231299, (equal(get(G17_95827, NM(135), SITE(145286)), i_95850) ? get(G17_95827, NM(198), SITE(145285)) : Value(array()))); Value{t231299}; })); t231298.next();) { Value o_95851 = t231298.now();
{
double d_95852 = (num(get(o_95851, NM(77), SITE(145287))) - num(s2_95819));
if (((d_95852 < (-14.0)) || (d_95852 > 900.0))) {
continue;
}
(void)({ const Value t231300[] = {o_95851}; call(rolls_95826, undefined, t231300, uint32_t(1)); });
const Value t231304 = listOf(({ const Value t231302 = o_95851; Value t231301 = get(t231302, NM(3376), SITE(145288)); if (!truthy(t231301)) { t231301 = ({ const Value t231303[] = {o_95851, land2_95824}; call(G.specOf_4282, undefined, t231303, uint32_t(2)); }); set(t231302, NM(3376), t231301, SITE(145289)); } t231301; })); Value key7_95853 = element(t231304, 0.0); Value spec2_95854 = element(t231304, 1.0); Value parts4_95855 = ({ const Value t231305 = get(A3_95817, NM(1721), SITE(145290)); ({ const Value t231306[] = {key7_95853, spec2_95854}; invoke(t231305, NM(957), SITE(145291), t231306, uint32_t(2)); }); });
if (!truthy(parts4_95855)) {
continue;
}
bool still12_95856 = ((less(get(o_95851, NM(879), SITE(145292)), Value(20.0), 1) && equal(get(o_95851, NM(147), SITE(145293)), Value(99.0))) && !truthy(get(o_95851, NM(2888), SITE(145294)))); Value st4_95857 = ({ const Value t231307[] = {o_95851, Value(function(w16243, "", 0, {o_95851, H6_95825}, 2))}; call(G.sure_4393, undefined, t231307, uint32_t(2)); }); Value lie2_95858 = (still12_95856 ? Value(0.0) : ({ const Value t231308[] = {Value(({ Value t231309 = get(o_95851, NM(77), SITE(145295)); (num(t231309) - num(get(i_95850, NM(77), SITE(145296)))); })), get(o_95851, NM(879), SITE(145297))}; call(G.slope_1171, undefined, t231308, uint32_t(2)); }));
if (truthy(st4_95857)) {
(void)({ const Value t231310 = parts4_95855; ({ const Value t231311[] = {Value(function(w16244, "", 2, {st4_95857, Value(still12_95856), o_95851, t_95822, i_95850, l_95823, s2_95819, H6_95825, lie2_95858, w_95821}, 2))}; invoke(t231310, NM(21), SITE(145298), t231311, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_95821, NM(117), SITE(145299)))) {
(void)({ const Value t231312 = self; ({ const Value t231313[] = {A3_95817, K_95818, s2_95819, H6_95825}; invoke(t231312, NM(1386), SITE(145300), t231313, uint32_t(4)); }); });
}
(void)({ const Value t231314 = l_95823; ({ const Value t231315[] = {Value(function(w16245, "", 2, {}, 2))}; invoke(t231314, NM(67), SITE(145301), t231315, uint32_t(1)); }); });
if (truthy(own9_95820)) {
{
Value W9_95867 = get(own9_95820, NM(1466), SITE(145302)); Value b_95868 = ({ Value t231317; t231317 = ({ const Value t231318 = W9_95867; if (t231318.none()) goto L231316; get(t231318, NM(236), SITE(145303)); }); L231316: t231317; }); Value gone2_95869 = (truthy(({ const Value t231327 = ({ const Value t231326 = ({ const Value t231325 = W9_95867; !truthy(t231325) ? t231325 : ({ Value t231323; t231323 = ({ const Value t231324 = get(W9_95867, NM(527), SITE(145308)); if (t231324.none()) goto L231322; get(t231324, NM(2045), SITE(145309)); }); L231322: t231323; }); }); !truthy(t231326) ? t231326 : get(get(W9_95867, NM(527), SITE(145310)), NM(1682), SITE(145311)); }); !truthy(t231327) ? t231327 : Value(equal(get(get(W9_95867, NM(154), SITE(145312)), NM(56), SITE(145313)), TX(1279))); })) ? ({ const Value t231319 = get(A3_95817, NM(1721), SITE(145304)); ({ const Value t231320[] = {add(get(own9_95820, NM(208), SITE(145305)), TX(1449)), ({ Obj* t231321 = object(2); copyInto(t231321, get(own9_95820, NM(2271), SITE(145306))); t231321->put(NM(569), Value(true)); Value{t231321}; })}; invoke(t231319, NM(957), SITE(145307), t231320, uint32_t(2)); }); }) : null); Value left_95870 = (truthy(({ const Value t231334 = get(own9_95820, NM(1474), SITE(145318)); !truthy(t231334) ? t231334 : ({ const Value t231333 = get(({ Value t231331 = G.ART_1499; element(t231331, get(get(own9_95820, NM(2271), SITE(145319)), NM(1419), SITE(145320))); }), NM(388), SITE(145321)); truthy(t231333) ? t231333 : get(({ Value t231332 = G.ART_1499; element(t231332, get(get(own9_95820, NM(2271), SITE(145322)), NM(1419), SITE(145323))); }), NM(1121), SITE(145324)); }); })) ? ({ const Value t231328 = get(A3_95817, NM(1721), SITE(145314)); ({ const Value t231329[] = {add(get(own9_95820, NM(208), SITE(145315)), TX(1449)), ({ Obj* t231330 = object(2); copyInto(t231330, get(own9_95820, NM(2271), SITE(145316))); t231330->put(NM(569), Value(true)); Value{t231330}; })}; invoke(t231328, NM(957), SITE(145317), t231329, uint32_t(2)); }); }) : null); Value parts4_95871 = ({ const Value t231338 = ({ const Value t231335 = gone2_95869; truthy(t231335) ? t231335 : left_95870; }); truthy(t231338) ? t231338 : ({ const Value t231336 = get(A3_95817, NM(1721), SITE(145325)); ({ const Value t231337[] = {get(own9_95820, NM(208), SITE(145326)), get(own9_95820, NM(2271), SITE(145327))}; invoke(t231336, NM(957), SITE(145328), t231337, uint32_t(2)); }); }); });
if (truthy(({ const Value t231340 = ({ const Value t231339 = W9_95867; !truthy(t231339) ? t231339 : Value(equal(get(get(W9_95867, NM(154), SITE(145329)), NM(56), SITE(145330)), TX(1279))); }); !truthy(t231340) ? t231340 : get(own9_95820, NM(2660), SITE(145331)); }))) {
(void)({ const Value t231341 = get(A3_95817, NM(1721), SITE(145332)); ({ const Value t231342[] = {add(get(own9_95820, NM(208), SITE(145333)), TX(1449)), ({ Obj* t231343 = object(2); copyInto(t231343, get(own9_95820, NM(2271), SITE(145334))); t231343->put(NM(569), Value(true)); Value{t231343}; })}; invoke(t231341, NM(957), SITE(145335), t231342, uint32_t(2)); }); });
}
Value at15_95872 = ({ const Value t231344 = t_95822; ({ const Value t231345[] = {s2_95819, Value(object())}; invoke(t231344, NM(53), SITE(145336), t231345, uint32_t(2)); }); }); double g_95873 = std::atan((({ Value t231346 = f16238(add(s2_95819, Value(1.5)), w_95821); (num(t231346) - num(f16238(Value((num(s2_95819) - 1.5)), w_95821))); }) / 3.0));
(void)({ const Value t231399 = ({ const Value t231398 = parts4_95871; !truthy(t231398) ? t231398 : made(SHAPE(2204), {null, element(parts4_95871, 0.0), Value(0.0), ({ Value t231348; t231348 = ({ const Value t231349 = W9_95867; if (t231349.none()) goto L231347; ({ const Value t231350[] = {element(parts4_95871, 0.0)}; invoke(t231349, NM(3382), SITE(145337), t231350, uint32_t(1)); }); }); L231347: t231348; }), ({ Value t231357 = get(at15_95872, NM(7), SITE(145338)); add(t231357, Value(({ double t231356 = std::cos(num(get(at15_95872, NM(120), SITE(145339)))); (t231356 * num(({ Value t231355 = get(self, NM(109), SITE(145340)); add(t231355, ({ const Value t231354 = ({ Value t231352; t231352 = ({ const Value t231353 = b_95868; if (t231353.none()) goto L231351; get(t231353, NM(109), SITE(145341)); }); L231351: t231352; }); truthy(t231354) ? t231354 : Value(0.0); })); }))); }))); }), ({ Value t231365 = ({ Value t231364 = ({ Value t231359 = get(at15_95872, NM(8), SITE(145342)); add(t231359, ({ const Value t231358 = get(own9_95820, NM(665), SITE(145343)); truthy(t231358) ? t231358 : Value(0.0); })); }); add(t231364, ({ const Value t231363 = ({ Value t231361; t231361 = ({ const Value t231362 = b_95868; if (t231362.none()) goto L231360; get(t231362, NM(665), SITE(145344)); }); L231360: t231361; }); truthy(t231363) ? t231363 : Value(0.0); })); }); add(t231365, get(self, NM(3378), SITE(145345))); }), ({ Value t231372 = get(at15_95872, NM(133), SITE(145346)); add(t231372, Value(({ double t231371 = std::sin(num(get(at15_95872, NM(120), SITE(145347)))); (t231371 * num(({ Value t231370 = get(self, NM(109), SITE(145348)); add(t231370, ({ const Value t231369 = ({ Value t231367; t231367 = ({ const Value t231368 = b_95868; if (t231368.none()) goto L231366; get(t231368, NM(109), SITE(145349)); }); L231366: t231367; }); truthy(t231369) ? t231369 : Value(0.0); })); }))); }))); }), ({ Value t231380 = ({ Value t231375 = ({ Value t231373 = get(at15_95872, NM(120), SITE(145350)); add(t231373, get(self, NM(380), SITE(145351))); }); add(t231375, ({ const Value t231374 = get(own9_95820, NM(2057), SITE(145352)); truthy(t231374) ? t231374 : Value(0.0); })); }); add(t231380, ({ const Value t231379 = ({ Value t231377; t231377 = ({ const Value t231378 = b_95868; if (t231378.none()) goto L231376; get(t231378, NM(632), SITE(145353)); }); L231376: t231377; }); truthy(t231379) ? t231379 : Value(0.0); })); }), ({ Value t231387 = ({ Value t231382 = add(Value(g_95873), get(self, NM(634), SITE(145354))); add(t231382, ({ const Value t231381 = get(own9_95820, NM(184), SITE(145355)); truthy(t231381) ? t231381 : Value(0.0); })); }); add(t231387, ({ const Value t231386 = ({ Value t231384; t231384 = ({ const Value t231385 = b_95868; if (t231385.none()) goto L231383; get(t231385, NM(184), SITE(145356)); }); L231383: t231384; }); truthy(t231386) ? t231386 : Value(0.0); })); }), ({ Value t231395 = ({ Value t231390 = ({ Value t231388 = get(self, NM(553), SITE(145357)); add(t231388, get(self, NM(3377), SITE(145358))); }); add(t231390, ({ const Value t231389 = get(own9_95820, NM(553), SITE(145359)); truthy(t231389) ? t231389 : Value(0.0); })); }); add(t231395, ({ const Value t231394 = ({ Value t231392; t231392 = ({ const Value t231393 = b_95868; if (t231393.none()) goto L231391; get(t231393, NM(553), SITE(145360)); }); L231391: t231392; }); truthy(t231394) ? t231394 : Value(0.0); })); }), ({ const Value t231396 = get(own9_95820, NM(564), SITE(145361)); truthy(t231396) ? t231396 : Value(0.0); }), Value(!!truthy(get(own9_95820, NM(562), SITE(145362)))), ({ const Value t231397 = get(own9_95820, NM(219), SITE(145363)); truthy(t231397) ? t231397 : Value(0.0); })}); }); set(self, NM(872), t231399, SITE(145364)); t231399; });
}
} else {
(void)({ const Value t231400 = null; set(self, NM(872), t231400, SITE(145365)); t231400; });
}
(void)({ const Value t231401 = get(A3_95817, NM(1721), SITE(145366)); invoke(t231401, NM(2282), SITE(145367), nullptr, uint32_t(0)); });
return undefined;
}
// begin 138396
Value w16268(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96035 = c[0]; 
(void)({ const double t231783 = 0.0; set(self, NM(140), Value(t231783), SITE(145757)); t231783; });
(void)({ const Value t231784 = A3_96035; set(self, NM(1411), t231784, SITE(145758)); t231784; });
return undefined;
}
// function 139362
Value w16349(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_96359 = c.fn->held_()[0]; const Value st4_96325 = c.fn->held_()[1]; const Value s2_96328 = c.fn->held_()[2];   
return ({ const Value t233209 = get(self, NM(1441), SITE(146974)); ({ const Value t233210[] = {self, K_96359, st4_96325, s2_96328}; invoke(t233209, NM(74), SITE(146975), t233210, uint32_t(4)); }); });
}
// function 139363
Value w16351(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_96359 = c.fn->held_()[0]; const Value s2_96328 = c.fn->held_()[1]; const Value yard4_96457 = c.fn->held_()[2]; const Value alive2_96458 = c.fn->held_()[3];   
return ({ const Value t233213 = get(self, NM(1473), SITE(146978)); ({ const Value t233214[] = {self, K_96359, s2_96328, ({ Arr* t233215 = array(2); spread(t233215, yard4_96457); spread(t233215, alive2_96458); Value{t233215}; })}; invoke(t233213, NM(322), SITE(146979), t233214, uint32_t(4)); }); });
}
// function 139509
Value w16369(const Call& c) { (void)c;   const Value v_96505 = c.fn->held_()[0];  Value q2_96521 = c[0]; 
return ({ const Value t233386 = ({ const Value t233384 = ({ const Value t233382 = get(q2_96521, NM(137), SITE(147124)); !truthy(t233382) ? t233382 : Value(less(get(q2_96521, NM(232), SITE(147125)), Value(90.0), 0)); }); !truthy(t233384) ? t233384 : Value(less(({ const Value t233383 = get(get(q2_96521, NM(137), SITE(147126)), NM(139), SITE(147127)); !t233383.none() ? t233383 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t233386) ? t233386 : Value((std::fabs((num(({ const Value t233385 = get(get(q2_96521, NM(137), SITE(147128)), NM(182), SITE(147129)); truthy(t233385) ? t233385 : Value(0.0); })) - num(v_96505))) < (std::fabs(num(v_96505)) * 0.28))); });
}
// function 139991
Value w16428(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t234219 = listOf(c[0]); Value u_96945 = element(t234219, 0.0); Value v_96946 = element(t234219, 1.0); Value c2_96947 = element(t234219, 2.0); 
return listed({Value((num(u_96945) * num(get(self, NM(77), SITE(147751))))), v_96946, c2_96947});
}
// door 140180
Value w16457(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97098 = c[0]; 
(void)({ const Value t234564 = D10_97098; ({ const Value t234565[] = {TX(13583), Value(0.4), TX(1477), Value(0.7)}; invoke(t234564, NM(198), SITE(147959), t234565, uint32_t(4)); }); });
(void)({ const Value t234566 = D10_97098; ({ const Value t234567[] = {({ const Value t234568 = D10_97098; ({ const Value t234569[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t234568, NM(107), SITE(147960), t234569, uint32_t(5)); }); }), TX(1477)}; invoke(t234566, NM(196), SITE(147961), t234567, uint32_t(2)); }); });
(void)({ const Value t234570 = D10_97098; ({ const Value t234571[] = {({ const Value t234572 = D10_97098; ({ const Value t234573[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t234572, NM(107), SITE(147962), t234573, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t234570, NM(47), SITE(147963), t234571, uint32_t(4)); }); });
(void)({ const Value t234574 = D10_97098; ({ const Value t234575[] = {({ const Value t234576 = D10_97098; ({ const Value t234577[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t234576, NM(107), SITE(147964), t234577, uint32_t(5)); }); }), TX(1476), Value(0.85), Value(1.2)}; invoke(t234574, NM(196), SITE(147965), t234575, uint32_t(4)); }); });
(void)({ const Value t234578 = D10_97098; ({ const Value t234579[] = {({ const Value t234580 = D10_97098; ({ const Value t234581[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t234580, NM(107), SITE(147966), t234581, uint32_t(5)); }); }), TX(45), Value(0.8), Value(1.2)}; invoke(t234578, NM(196), SITE(147967), t234579, uint32_t(4)); }); });
(void)({ const Value t234582 = D10_97098; ({ const Value t234583[] = {TX(13584), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t234582, NM(198), SITE(147968), t234583, uint32_t(5)); }); });
(void)({ const Value t234584 = D10_97098; ({ const Value t234585[] = {TX(13585), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t234584, NM(198), SITE(147969), t234585, uint32_t(5)); }); });
(void)({ const Value t234586 = D10_97098; ({ const Value t234587[] = {TX(13586), Value(0.4), TX(1477), Value(0.7)}; invoke(t234586, NM(47), SITE(147970), t234587, uint32_t(4)); }); });
(void)({ const Value t234588[] = {D10_97098, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_4453, undefined, t234588, uint32_t(4)); });
return undefined;
}
// door 140797
Value w16490(const Call& c) { (void)c;     Value D10_97190 = c[0]; 
(void)({ const Value t235290 = D10_97190; ({ const Value t235291[] = {({ const Value t235292 = D10_97190; ({ const Value t235293[] = {Value(0.0), Value(60.0)}; invoke(t235292, NM(1196), SITE(148301), t235293, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.74)}), listed({Value(0.6), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.06)})})}; invoke(t235290, NM(251), SITE(148302), t235291, uint32_t(2)); }); });
(void)({ const Value t235294 = D10_97190; ({ const Value t235295[] = {TX(13702), Value(0.4), TX(1477), Value(0.7)}; invoke(t235294, NM(198), SITE(148303), t235295, uint32_t(4)); }); });
(void)({ const Value t235296 = D10_97190; ({ const Value t235297[] = {TX(13703), Value(0.4), TX(1477), Value(0.7)}; invoke(t235296, NM(198), SITE(148304), t235297, uint32_t(4)); }); });
(void)({ const Value t235298 = D10_97190; ({ const Value t235299[] = {TX(13704), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t235298, NM(198), SITE(148305), t235299, uint32_t(4)); }); });
{ double b_97191 = 2.0;
for (; (b_97191 < 60.0); (void)(b_97191 = (b_97191 + 5.0))) {
(void)({ const Value t235301 = D10_97190; ({ const Value t235302[] = {({ const Value t235303 = D10_97190; ({ const Value t235304[] = {Value(b_97191), Value(1.5), Value(0.5)}; invoke(t235303, NM(15), SITE(148306), t235304, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t235301, NM(196), SITE(148307), t235302, uint32_t(2)); }); });
} }
{ double h4_97192 = 6.0;
for (; (h4_97192 < 44.0); (void)(h4_97192 = (h4_97192 + 5.0))) {
{
(void)({ const Value t235306 = D10_97190; ({ const Value t235307[] = {({ const Value t235308 = D10_97190; ({ const Value t235309[] = {Value(22.4), Value(h4_97192), Value(0.5)}; invoke(t235308, NM(15), SITE(148308), t235309, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t235306, NM(196), SITE(148309), t235307, uint32_t(2)); }); });
(void)({ const Value t235310 = D10_97190; ({ const Value t235311[] = {({ const Value t235312 = D10_97190; ({ const Value t235313[] = {Value(2.0), Value(h4_97192), Value(0.5)}; invoke(t235312, NM(15), SITE(148310), t235313, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t235310, NM(196), SITE(148311), t235311, uint32_t(2)); }); });
}
} }
(void)({ const Value t235314 = D10_97190; ({ const Value t235315[] = {({ const Value t235316 = D10_97190; ({ const Value t235317[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t235316, NM(107), SITE(148312), t235317, uint32_t(5)); }); }), TX(1477)}; invoke(t235314, NM(196), SITE(148313), t235315, uint32_t(2)); }); });
(void)({ const Value t235318 = D10_97190; ({ const Value t235319[] = {TX(13705), Value(1.1), TX(45), Value(0.9), Value(2.0)}; invoke(t235318, NM(198), SITE(148314), t235319, uint32_t(5)); }); });
return undefined;
}
// crank5 141321
Value w16525(const Call& c) { (void)c;     Value D10_97306 = c[0]; Value b_97307 = c[1]; Value h4_97308 = c[2]; Value x_97309 = c[3]; Value y_97310 = c[4]; Value t235983 = c[5]; if (t235983.undef()) t235983 = TX(2594); Value col_97311 = t235983; 
(void)({ const Value t235984 = D10_97306; ({ const Value t235985[] = {({ const Value t235986 = D10_97306; ({ const Value t235987[] = {b_97307, h4_97308, Value(2.4)}; invoke(t235986, NM(15), SITE(148630), t235987, uint32_t(3)); }); }), TX(2555), Value(1.0), Value(1.0)}; invoke(t235984, NM(196), SITE(148631), t235985, uint32_t(4)); }); });
(void)({ const Value t235988 = D10_97306; ({ const Value t235989[] = {({ const Value t235990 = D10_97306; ({ const Value t235991[] = {b_97307, h4_97308, Value(2.4)}; invoke(t235990, NM(15), SITE(148632), t235991, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.8), Value(1.0)}; invoke(t235988, NM(47), SITE(148633), t235989, uint32_t(5)); }); });
(void)({ const Value t235992 = D10_97306; ({ const Value t235993[] = {listed({listed({b_97307, h4_97308}), listed({add(b_97307, x_97309), add(h4_97308, y_97310)})}), Value(1.7), col_97311, Value(1.0), Value(3.0)}; invoke(t235992, NM(198), SITE(148634), t235993, uint32_t(5)); }); });
(void)({ const Value t235994 = D10_97306; ({ const Value t235995[] = {({ const Value t235996 = D10_97306; ({ const Value t235997[] = {add(b_97307, x_97309), add(h4_97308, y_97310), Value(2.0)}; invoke(t235996, NM(15), SITE(148635), t235997, uint32_t(3)); }); }), TX(1477), Value(1.0), Value(6.0)}; invoke(t235994, NM(196), SITE(148636), t235995, uint32_t(4)); }); });
(void)({ const Value t235998 = D10_97306; ({ const Value t235999[] = {({ const Value t236000 = D10_97306; ({ const Value t236001[] = {add(b_97307, x_97309), add(h4_97308, y_97310), Value(2.0)}; invoke(t236000, NM(15), SITE(148637), t236001, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.7), Value(6.0)}; invoke(t235998, NM(47), SITE(148638), t235999, uint32_t(5)); }); });
return undefined;
}
// out10 141760
Value f16571(Value v_97465, Value L3_97444) { 
return ({ const Value t236513 = L3_97444; ({ const Value t236514[] = {v_97465}; invoke(t236513, NM(282), SITE(148957), t236514, uint32_t(1)); }); });
}
Value w16571(const Call& c) { (void)c; const Value L3_97444 = c.fn->held_()[0]; return Value(f16571(c[0], L3_97444)); }
// draw 142105
Value w16598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97628 = c[0]; Value box10_97629 = c[1]; Value q2_97630 = c[2]; 
if (({ Value t237044 = get(self, NM(109), SITE(149508)); !equal(t237044, get(q2_97630, NM(109), SITE(149509))); })) {
{
(void)({ const Value t237045 = get(q2_97630, NM(109), SITE(149510)); set(self, NM(109), t237045, SITE(149511)); t237045; });
(void)({ const Value t237046 = get(self, NM(887), SITE(149512)); ({ const Value t237047[] = {Value(0.0)}; invoke(t237046, NM(176), SITE(149513), t237047, uint32_t(1)); }); });
(void)({ const double t237050 = ({ const double t237049 = ({ const double t237048 = 0.0; set(self, NM(945), Value(t237048), SITE(149514)); t237048; }); set(self, NM(147), Value(t237049), SITE(149515)); t237049; }); set(self, NM(53), Value(t237050), SITE(149516)); t237050; });
}
}
(void)({ const Value t237051 = self; ({ const Value t237052[] = {q2_97630}; invoke(t237051, NM(413), SITE(149517), t237052, uint32_t(1)); }); });
Value D10_97631 = get(self, NM(887), SITE(149518)); Value k_97632 = get(q2_97630, NM(158), SITE(149519)); Value cx_97633 = ({ Value t237054 = get(box10_97629, NM(7), SITE(149520)); add(t237054, ({ const Value t237053 = get(q2_97630, NM(580), SITE(149521)); !t237053.none() ? t237053 : Value((num(get(box10_97629, NM(4), SITE(149522))) / 2.0)); })); }); Value cy_97634 = ({ Value t237055 = get(box10_97629, NM(8), SITE(149523)); add(t237055, get(q2_97630, NM(637), SITE(149524))); }); Value L3_97635 = get(q2_97630, NM(286), SITE(149525)); Value sky2_97636 = ({ const Value t237056[] = {get(L3_97635, NM(289), SITE(149526)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L3_97635, NM(278), SITE(149527)))))}; call(G.mix12_4505, undefined, t237056, uint32_t(3)); }); Value lamp8_97637 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_97638 = ({ const Value t237057 = sky2_97636; ({ const Value t237058[] = {Value(function(w16599, "", 2, {lamp8_97637, q2_97630}, 2))}; invoke(t237057, NM(16), SITE(149528), t237058, uint32_t(1)); }); }); Value low9_97639 = ({ const Value t237059 = L3_97635; ({ const Value t237060[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t237059, NM(282), SITE(149529), t237060, uint32_t(1)); }); });
(void)({ const Value t237061 = x_97628; invoke(t237061, NM(31), SITE(149530), nullptr, uint32_t(0)); });
(void)({ const Value t237062 = x_97628; invoke(t237062, NM(174), SITE(149531), nullptr, uint32_t(0)); });
(void)({ const Value t237063 = x_97628; ({ const Value t237064[] = {get(box10_97629, NM(7), SITE(149532)), get(box10_97629, NM(8), SITE(149533)), get(box10_97629, NM(4), SITE(149534)), get(box10_97629, NM(197), SITE(149535))}; invoke(t237063, NM(229), SITE(149536), t237064, uint32_t(4)); }); });
(void)({ const Value t237065 = x_97628; invoke(t237065, NM(305), SITE(149537), nullptr, uint32_t(0)); });

(void)f16600(Value(function(w16601, "", 4, {x_97628}, 2)), x_97628, D10_97631, cx_97633, k_97632, cy_97634);
(void)({ const Value t237067 = ({ const Value t237066[] = {low9_97639, Value(0.26)}; call(G.css7_4506, undefined, t237066, uint32_t(2)); }); set(x_97628, NM(25), t237067, SITE(149538)); t237067; });
(void)({ const Value t237068 = x_97628; invoke(t237068, NM(176), SITE(149539), nullptr, uint32_t(0)); });
(void)f16600(Value(function(w16602, "", 4, {x_97628}, 2)), x_97628, D10_97631, cx_97633, k_97632, cy_97634);
(void)({ const Value t237070 = ({ const Value t237069[] = {hi_97638, Value(0.56)}; call(G.css7_4506, undefined, t237069, uint32_t(2)); }); set(x_97628, NM(25), t237070, SITE(149540)); t237070; });
(void)({ const Value t237071 = x_97628; invoke(t237071, NM(176), SITE(149541), nullptr, uint32_t(0)); });
(void)f16600(Value(function(w16603, "", 4, {x_97628}, 2)), x_97628, D10_97631, cx_97633, k_97632, cy_97634);
(void)({ const Value t237075 = ({ const Value t237072[] = {({ const Value t237073 = low9_97639; ({ const Value t237074[] = {Value(function(w16604, "", 1, {}, 2))}; invoke(t237073, NM(16), SITE(149542), t237074, uint32_t(1)); }); }), Value(0.42)}; call(G.css7_4506, undefined, t237072, uint32_t(2)); }); set(x_97628, NM(173), t237075, SITE(149543)); t237075; });
(void)({ const double t237076 = 0.7; set(x_97628, NM(177), Value(t237076), SITE(149544)); t237076; });
(void)({ const Value t237077 = x_97628; invoke(t237077, NM(178), SITE(149545), nullptr, uint32_t(0)); });
if (truthy(({ const Value t237078 = get(self, NM(945), SITE(149546)); truthy(t237078) ? t237078 : Value(less(get(self, NM(508), SITE(149547)), Value(0.02), 1)); }))) {
for (Walk t237079(({ const Value t237081 = self; ({ const Value t237082[] = {get(q2_97630, NM(109), SITE(149548))}; invoke(t237081, NM(1134), SITE(149549), t237082, uint32_t(1)); }); })); t237079.next();) { const Value t237080 = listOf(t237079.now()); Value fx2_97659 = element(t237080, 0.0); Value fy2_97660 = element(t237080, 1.0); Value r0_97661 = element(t237080, 2.0); Value r12_97662 = element(t237080, 3.0); Value dir_97663 = element(t237080, 4.0); Value u0_97664 = element(t237080, 5.0); Value u1_97665 = element(t237080, 6.0);
{
double w_97666 = ({ Value t237084 = add(u0_97664, Value(({ double t237083 = (num(u1_97665) - num(u0_97664)); (t237083 * num(get(self, NM(53), SITE(149550)))); }))); (num(t237084) * G.RAD9_4504); });
(void)({ const Value t237085 = TX(86); set(x_97628, NM(172), t237085, SITE(149551)); t237085; });
(void)({ const Value t237086 = TX(13836); set(x_97628, NM(173), t237086, SITE(149552)); t237086; });
(void)({ const double t237087 = Jmax(1.2, (0.95 * num(k_97632))); set(x_97628, NM(177), Value(t237087), SITE(149553)); t237087; });
(void)({ const Value t237088 = x_97628; invoke(t237088, NM(174), SITE(149554), nullptr, uint32_t(0)); });
(void)({ const Value t237089 = x_97628; ({ const Value t237090[] = {f16605(r0_97661, cx_97633, fx2_97659, w_97666, dir_97663, k_97632), Value(f16606(r0_97661, cy_97634, fy2_97660, w_97666, k_97632))}; invoke(t237089, NM(181), SITE(149555), t237090, uint32_t(2)); }); });
(void)({ const Value t237091 = x_97628; ({ const Value t237092[] = {f16605(r12_97662, cx_97633, fx2_97659, w_97666, dir_97663, k_97632), Value(f16606(r12_97662, cy_97634, fy2_97660, w_97666, k_97632))}; invoke(t237091, NM(180), SITE(149556), t237092, uint32_t(2)); }); });
(void)({ const Value t237093 = x_97628; invoke(t237093, NM(178), SITE(149557), nullptr, uint32_t(0)); });
(void)({ const double t237094 = Jmax(1.6, (1.5 * num(k_97632))); set(x_97628, NM(177), Value(t237094), SITE(149558)); t237094; });
(void)({ const Value t237095 = x_97628; invoke(t237095, NM(174), SITE(149559), nullptr, uint32_t(0)); });
(void)({ const Value t237096 = x_97628; ({ const Value t237097[] = {f16605(Value(0.0), cx_97633, fx2_97659, w_97666, dir_97663, k_97632), Value(f16606(Value(0.0), cy_97634, fy2_97660, w_97666, k_97632))}; invoke(t237096, NM(181), SITE(149560), t237097, uint32_t(2)); }); });
(void)({ const Value t237098 = x_97628; ({ const Value t237099[] = {f16605(Value((num(add(r0_97661, r12_97662)) / 2.0)), cx_97633, fx2_97659, w_97666, dir_97663, k_97632), Value(f16606(Value((num(add(r0_97661, r12_97662)) / 2.0)), cy_97634, fy2_97660, w_97666, k_97632))}; invoke(t237098, NM(180), SITE(149561), t237099, uint32_t(2)); }); });
(void)({ const Value t237100 = x_97628; invoke(t237100, NM(178), SITE(149562), nullptr, uint32_t(0)); });
(void)({ const Value t237102 = ({ const Value t237101[] = {hi_97638, Value(0.16)}; call(G.css7_4506, undefined, t237101, uint32_t(2)); }); set(x_97628, NM(173), t237102, SITE(149563)); t237102; });
(void)({ const double t237103 = 0.7; set(x_97628, NM(177), Value(t237103), SITE(149564)); t237103; });
(void)({ const Value t237104 = x_97628; invoke(t237104, NM(174), SITE(149565), nullptr, uint32_t(0)); });
(void)({ const Value t237105 = x_97628; ({ const Value t237106[] = {f16605(Value(2.0), cx_97633, fx2_97659, w_97666, dir_97663, k_97632), Value(({ double t237107 = f16606(Value(2.0), cy_97634, fy2_97660, w_97666, k_97632); (t237107 - (0.45 * num(k_97632))); }))}; invoke(t237105, NM(181), SITE(149566), t237106, uint32_t(2)); }); });
(void)({ const Value t237108 = x_97628; ({ const Value t237109[] = {f16605(Value((num(add(r0_97661, r12_97662)) / 2.0)), cx_97633, fx2_97659, w_97666, dir_97663, k_97632), Value(({ double t237110 = f16606(Value((num(add(r0_97661, r12_97662)) / 2.0)), cy_97634, fy2_97660, w_97666, k_97632); (t237110 - (0.45 * num(k_97632))); }))}; invoke(t237108, NM(180), SITE(149567), t237109, uint32_t(2)); }); });
(void)({ const Value t237111 = x_97628; invoke(t237111, NM(178), SITE(149568), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t237112 = x_97628; invoke(t237112, NM(38), SITE(149569), nullptr, uint32_t(0)); });
return undefined;
}
// behind 144257
Value w16760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98437 = c[0]; Value v_98438 = c[1]; 
if ((!truthy(get(self, NM(438), SITE(151381))) || !truthy(get(self, NM(3220), SITE(151382))))) {
return undefined;
}
Value y_98439 = get(v_98438, NM(8), SITE(151383)); Value X_98440 = get(v_98438, NM(108), SITE(151384)); Value M7_98441 = get(self, NM(1324), SITE(151385));
(void)({ const Value t239533 = x_98437; invoke(t239533, NM(31), SITE(151386), nullptr, uint32_t(0)); });
(void)({ const Value t239534 = TX(706); set(x_98437, NM(172), t239534, SITE(151387)); t239534; });
(void)({ const Value t239535 = TX(86); set(x_98437, NM(171), t239535, SITE(151388)); t239535; });
if (!truthy(get(self, NM(3551), SITE(151389)))) {
{
{ double i_98442 = 0.0;
for (; ({ double t239537 = i_98442; (t239537 < (G.NM3_3761 * 4.0)); }); (void)(i_98442 = (i_98442 + 4.0))) {
if (truthy(element(M7_98441, (i_98442 + 3.0)))) {
{
Value a2_98443 = ({ const Value t239538[] = {element(M7_98441, i_98442)}; call(X_98440, undefined, t239538, uint32_t(1)); }); Value b_98444 = ({ const Value t239539[] = {element(M7_98441, (i_98442 + 1.0))}; call(X_98440, undefined, t239539, uint32_t(1)); });
if ((less(b_98444, Value(0.0), 0) || less(a2_98443, get(v_98438, NM(4), SITE(151390)), 1))) {
continue;
}
bool oil3_98445 = equal(element(M7_98441, (i_98442 + 3.0)), Value(2.0));
(void)({ const Value t239540 = element(M7_98441, (i_98442 + 2.0)); set(x_98437, NM(45), t239540, SITE(151391)); t239540; });
(void)({ const Value t239545 = (truthy(get(self, NM(299), SITE(151393))) ? ({ const Value t239541 = self; ({ const Value t239542[] = {({ Value t239543 = G.MARKR_4603; element(t239543, (num(element(M7_98441, (i_98442 + 3.0))) - 1.0)); })}; invoke(t239541, NM(299), SITE(151392), t239542, uint32_t(1)); }); }) : ({ Value t239544 = G.MARK_4602; element(t239544, (num(element(M7_98441, (i_98442 + 3.0))) - 1.0)); })); set(x_98437, NM(25), t239545, SITE(151394)); t239545; });
(void)({ const Value t239546 = x_98437; ({ const Value t239547[] = {a2_98443, add(y_98439, Value((oil3_98445 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_98444) - num(a2_98443)))), Value((oil3_98445 ? 1.5 : 2.0))}; invoke(t239546, NM(44), SITE(151395), t239547, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t239548 = 1.0; set(x_98437, NM(45), Value(t239548), SITE(151396)); t239548; });
if (truthy(get(self, NM(75), SITE(151397)))) {
{
Value p_98446 = ({ const Value t239549[] = {get(self, NM(75), SITE(151398))}; call(X_98440, undefined, t239549, uint32_t(1)); });
if ((less(p_98446, add(get(v_98438, NM(4), SITE(151399)), Value(20.0)), 0) && less(p_98446, Value((-400.0)), 1))) {
(void)({ const Value t239550 = self; ({ const Value t239551[] = {x_98437, v_98438, p_98446}; invoke(t239550, NM(356), SITE(151400), t239551, uint32_t(3)); }); });
}
if ((less(get(self, NM(561), SITE(151401)), Value(25.0), 0) && less(get(get(self, NM(966), SITE(151402)), NM(1807), SITE(151403)), Value(3.0), 0))) {
(void)({ const Value t239552 = self; ({ const Value t239553[] = {x_98437, v_98438}; invoke(t239552, NM(262), SITE(151404), t239553, uint32_t(2)); }); });
}
}
}
(void)({ const Value t239554 = self; ({ const Value t239555[] = {x_98437, v_98438}; invoke(t239554, NM(3454), SITE(151405), t239555, uint32_t(2)); }); });
(void)({ const Value t239556 = self; ({ const Value t239557[] = {x_98437, v_98438}; invoke(t239556, NM(1739), SITE(151406), t239557, uint32_t(2)); }); });
(void)({ const Value t239558 = self; ({ const Value t239559[] = {x_98437, v_98438, Value(0.0)}; invoke(t239558, NM(3013), SITE(151407), t239559, uint32_t(3)); }); });
{ double i_98447 = 0.0;
for (; ({ double t239561 = i_98447; less(Value(t239561), lengthOf(get(self, NM(155), SITE(151408)), SITE(151409)), 0); }); (i_98447 = (i_98447 + 1.0))) {
if (!truthy(get(({ Value t239562 = get(self, NM(155), SITE(151410)); element(t239562, i_98447); }), NM(2526), SITE(151411)))) {
(void)({ const Value t239563 = self; ({ const Value t239564[] = {x_98437, v_98438, ({ Value t239565 = get(self, NM(155), SITE(151412)); element(t239565, i_98447); })}; invoke(t239563, NM(629), SITE(151413), t239564, uint32_t(3)); }); });
}
} }
(void)({ const Value t239566 = x_98437; invoke(t239566, NM(38), SITE(151414), nullptr, uint32_t(0)); });
return undefined;
}
// clear 145277
Value w16825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t240900 = global(NM(50), SITE(152601)); ({ const Value t240901[] = {get(self, NM(236), SITE(152602)), G.REST2_4613}; invoke(t240900, NM(443), SITE(152603), t240901, uint32_t(2)); }); });
(void)({ const double t240902 = (-1.0); set(self, NM(147), Value(t240902), SITE(152604)); t240902; });
(void)({ const Value t240903 = TX(2); set(self, NM(56), t240903, SITE(152605)); t240903; });
(void)({ const bool t240904 = false; set(self, NM(499), Value(t240904), SITE(152606)); t240904; });
(void)({ const double t240905 = 0.0; set(get(self, NM(3565), SITE(152607)), NM(54), Value(t240905), SITE(152608)); t240905; });
(void)({ const double t240907 = ({ const double t240906 = 0.0; set(self, NM(1151), Value(t240906), SITE(152609)); t240906; }); set(self, NM(1232), Value(t240907), SITE(152610)); t240907; });
(void)({ const Value t240910 = ({ const Value t240909 = ({ const Value t240908 = null; set(self, NM(1109), t240908, SITE(152611)); t240908; }); set(self, NM(250), t240909, SITE(152612)); t240909; }); set(self, NM(119), t240910, SITE(152613)); t240910; });
(void)({ const Value t240911 = null; set(self, NM(1349), t240911, SITE(152614)); t240911; });
(void)({ const bool t240914 = ({ const bool t240913 = ({ const bool t240912 = false; set(self, NM(793), Value(t240912), SITE(152615)); t240912; }); set(self, NM(3566), Value(t240913), SITE(152616)); t240913; }); set(self, NM(3567), Value(t240914), SITE(152617)); t240914; });
(void)({ const Value t240915 = ({ 0.0; undefined; }); set(self, NM(203), t240915, SITE(152618)); t240915; });
(void)({ const Value t240916 = null; set(self, NM(1297), t240916, SITE(152619)); t240916; });
return undefined;
}
// lost 146021
Value w16873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_99395 = c[0]; 
(void)({ const Value t241934 = ({ const Value t241932 = ({ const Value t241931 = get(self, NM(1968), SITE(153539)); truthy(t241931) ? t241931 : Value(array()); }); ({ const Value t241933[] = {Value(function(w16874, "", 1, {now4_99395}, 2))}; invoke(t241932, NM(52), SITE(153540), t241933, uint32_t(1)); }); }); set(self, NM(1968), t241934, SITE(153541)); t241934; });
(void)({ const Value t241935 = get(self, NM(1968), SITE(153542)); ({ const Value t241936[] = {now4_99395}; invoke(t241935, NM(2), SITE(153543), t241936, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1968), SITE(153544)), SITE(153545)), Value(2.0), 1)) {
(void)({ const Value t241937 = TX(13891); set(self, NM(2195), t241937, SITE(153546)); t241937; });
}
return undefined;
}
// function 146946
Value w16960(const Call& c) { (void)c;     Value c2_99824 = c[0]; 
return Value(equal(get(get(c2_99824, NM(1196), SITE(155048)), NM(3613), SITE(155049)), Value(12.0)));
}
// copy 147033
Value w16988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t243490 = global(NM(2653), SITE(155130)); ({ const Value t243491[] = {made(SHAPE(2312), {TX(13946), Value(1.0), get(get(self, NM(966), SITE(155131)), NM(64), SITE(155132)), ({ const Value t243492 = global(NM(50), SITE(155133)); ({ const Value t243493[] = {({ const Value t243495 = ({ const Value t243494[] = {get(G.D8_4661, NM(966), SITE(155134))}; call(G.keys3_4659, undefined, t243494, uint32_t(1)); }); ({ const Value t243496[] = {Value(function(w16989, "", 1, {}, 2))}; invoke(t243495, NM(16), SITE(155135), t243496, uint32_t(1)); }); })}; invoke(t243492, NM(1111), SITE(155136), t243493, uint32_t(1)); }); })})}; invoke(t243490, NM(2654), SITE(155137), t243491, uint32_t(1)); }); });
}
// function 147324
Value w17027(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t243848 = self; invoke(t243848, NM(3639), SITE(155499), nullptr, uint32_t(0)); });
}
// function 147338
Value w17031(const Call& c) { (void)c;   const Value u_99967 = c.fn->held_()[0];  Value b2_99971 = c[0]; 
bool on13_99972 = equal(b2_99971, u_99967);
(void)({ const Value t243913 = get(b2_99971, NM(18), SITE(155564)); ({ const Value t243914[] = {TX(2461), Value(on13_99972)}; invoke(t243913, NM(19), SITE(155565), t243914, uint32_t(2)); }); });
(void)({ const Value t243915 = b2_99971; ({ const Value t243916[] = {TX(4895), Value(on13_99972)}; invoke(t243915, NM(2412), SITE(155566), t243916, uint32_t(2)); }); });
return undefined;
}
// function 148430
Value w17131(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_100268 = c.fn->held_()[0];  Value o_100272 = c[0]; 
return Value((!equal(o_100272, v_100268) && ({ Value t245187 = get(o_100272, NM(522), SITE(156799)); less(t245187, get(self, NM(147), SITE(156800)), 1); })));
}
// function 148610
Value w17156(const Call& c) { (void)c;   Box* end_100346 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_100341 = c.fn->held_()[1]; const Value f3_100340 = c.fn->held_()[2]; const Value s2_100339 = c.fn->held_()[3];   
{ try {
(void)({ const Value t245451 = end_100346->v; invoke(t245451, NM(3638), SITE(157069), nullptr, uint32_t(0)); });
(void)({ const Value t245452 = g_100341; invoke(t245452, NM(3638), SITE(157070), nullptr, uint32_t(0)); });
(void)({ const Value t245453 = f3_100340; invoke(t245453, NM(3638), SITE(157071), nullptr, uint32_t(0)); });
(void)({ const Value t245454 = s2_100339; invoke(t245454, NM(3638), SITE(157072), nullptr, uint32_t(0)); });
}
 catch (Thrown& t245450) { (void)t245450; 
} }
return undefined;
}
// function 148797
Value w17214(const Call& c) { Globals& G = *now_; (void)c;     Value e_100444 = c[0]; 
return Value(({ double t245998 = ({ double t245996 = ({ Value t245993 = ({ Value t245991 = ({ const Value t245987[] = {e_100444, TX(6786)}; call(G.at13_4714, undefined, t245987, uint32_t(2)); }); add(t245991, Value(({ double t245990 = (truthy(get(e_100444, NM(1351), SITE(157428))) ? 1.0 : 0.0); (t245990 * num(({ const Value t245988 = e_100444; ({ const Value t245989[] = {TX(14127), TX(212), TX(1811)}; invoke(t245988, NM(53), SITE(157429), t245989, uint32_t(3)); }); }))); }))); }); (num(t245993) * num(({ Value t245992 = get(e_100444, NM(341), SITE(157430)); add(t245992, Value((0.6 * num(get(e_100444, NM(3740), SITE(157431)))))); }))); }); (t245996 * num(({ const Value t245994 = e_100444; ({ const Value t245995[] = {Value(90.0), Value(262.0)}; invoke(t245994, NM(411), SITE(157432), t245995, uint32_t(2)); }); }))); }); (t245998 * num(({ const Value t245997[] = {get(e_100444, NM(129), SITE(157433)), Value(13.0), Value(18.0)}; call(G.up3_4712, undefined, t245997, uint32_t(3)); }))); }));
}
// function 148882
Value w17292(const Call& c) { (void)c;     Value e_100522 = c[0]; 
return Value((({ double t246513 = ({ Value t246510 = ({ const Value t246506 = e_100522; ({ const Value t246507[] = {TX(1902), TX(56), TX(204)}; invoke(t246506, NM(53), SITE(157680), t246507, uint32_t(3)); }); }); (num(t246510) * num(({ const Value t246508 = e_100522; ({ const Value t246509[] = {Value((-1.0)), Value(3.0)}; invoke(t246508, NM(394), SITE(157681), t246509, uint32_t(2)); }); }))); }); (t246513 * num(add(Value(0.35), ({ const Value t246511 = e_100522; ({ const Value t246512[] = {Value(25.0), Value(195.0)}; invoke(t246511, NM(411), SITE(157682), t246512, uint32_t(2)); }); })))); }) * 0.8));
}
// open7 148957
Value w17363(const Call& c) { (void)c;     Value a2_100593 = c[0]; Value b_100594 = c[1]; Value t247052 = c[2]; if (t247052.undef()) t247052 = Value(8.0); Value t_100595 = t247052; 
return Value(function(w17364, "", 1, {a2_100593, b_100594, t_100595}, 2));
}
// function 148963
Value w17370(const Call& c) { Globals& G = *now_; (void)c;     Value e_100603 = c[0]; 
return ({ const Value t247063[] = {get(e_100603, NM(129), SITE(157937)), Value(0.0), Value(4.0)}; call(G.up3_4712, undefined, t247063, uint32_t(3)); });
}
// function 149077
Value w17425(const Call& c) { (void)c;     Value e_100663 = c[0]; 
return Value(({ double t247345 = ({ double t247344 = ({ Value t247341 = ({ const Value t247337 = e_100663; ({ const Value t247338[] = {TX(14126), TX(1849)}; invoke(t247337, NM(53), SITE(158063), t247338, uint32_t(2)); }); }); (num(t247341) * num(({ const Value t247339 = e_100663; ({ const Value t247340[] = {Value(1.0), Value(8.0)}; invoke(t247339, NM(394), SITE(158064), t247340, uint32_t(2)); }); }))); }); (t247344 * num(({ const Value t247342 = e_100663; ({ const Value t247343[] = {Value(150.0), Value(270.0)}; invoke(t247342, NM(411), SITE(158065), t247343, uint32_t(2)); }); }))); }); (t247345 * (truthy(get(e_100663, NM(3156), SITE(158066))) ? 0.02 : 0.09)); }));
}
// takes 149382
Value w17560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_100845 = c[0]; 
return ({ const Value t248461 = get(self, NM(137), SITE(158798)); ({ const Value t248462[] = {({ const Value t248463 = get(element(element(G.VOX_4740, v_100845), 7.0), NM(1072), SITE(158799)); truthy(t248463) ? t248463 : v_100845; })}; invoke(t248461, NM(2873), SITE(158800), t248462, uint32_t(1)); }); });
}
// function 149558
Value w17589(const Call& c) { (void)c;   const Value v_100955 = c.fn->held_()[0];  Value r_100958 = c[0]; 
return Value(equal(get(r_100958, NM(182), SITE(159193)), v_100955));
}
// function 151294
Value w17778(const Call& c) { (void)c;   const Value m3_101714 = c.fn->held_()[0];  Value c3_101720 = c[0]; 
return Value(!truthy(({ const Value t251494 = ({ const bool t251491 = equal(get(c3_101720, NM(934), SITE(161715)), TX(3009)); !t251491 ? Value(t251491) : ({ Value t251489; t251489 = ({ const Value t251490 = m3_101714; if (t251490.none()) goto L251488; get(t251490, NM(278), SITE(161716)); }); L251488: t251489; }); }); truthy(t251494) ? t251494 : ({ const Value t251493 = ({ const bool t251492 = equal(get(c3_101720, NM(934), SITE(161717)), TX(8932)); !t251492 ? Value(t251492) : m3_101714; }); !truthy(t251493) ? t251493 : Value(!truthy(get(m3_101714, NM(278), SITE(161718)))); }); })));
}
// pick 151415
Value w17810(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_101810 = c[0]; Box* g_101811 = box(c[1]); 
if (truthy(({ Value t251731; t251731 = ({ const Value t251732 = get(self, NM(663), SITE(161865)); if (t251732.none()) goto L251730; get(t251732, NM(119), SITE(161866)); }); L251730: t251731; }))) {
return ({ const Value t251742 = ({ const Value t251733 = self; ({ const Value t251734[] = {g_101811->v}; invoke(t251733, NM(3333), SITE(161867), t251734, uint32_t(1)); }); }); truthy(t251742) ? t251742 : (truthy(({ const Value t251741 = ({ Value t251738 = G.ELSE_4780; element(t251738, g_101811->v); }); !truthy(t251741) ? t251741 : Value(!truthy(({ const Value t251739 = G.NOELSE_4786; ({ const Value t251740[] = {g_101811->v}; invoke(t251739, NM(57), SITE(161869), t251740, uint32_t(1)); }); }))); })) ? ({ const Value t251735 = self; ({ const Value t251736[] = {({ Value t251737 = G.ELSE_4780; element(t251737, g_101811->v); })}; invoke(t251735, NM(3333), SITE(161868), t251736, uint32_t(1)); }); }) : null); });
}
Value V4_101812 = element(get(self, NM(182), SITE(161870)), who4_101810);
if (!truthy(V4_101812)) {
return null;
}
if (truthy(({ const Value t251743 = g_101811->v; ({ const Value t251744[] = {TX(2846)}; invoke(t251743, NM(292), SITE(161871), t251744, uint32_t(1)); }); }))) {
{
const Value t251747 = listOf(({ const Value t251745 = g_101811->v; ({ const Value t251746[] = {TX(2846)}; invoke(t251745, NM(20), SITE(161872), t251746, uint32_t(1)); }); })); Value grp_101827 = element(t251747, 0.0); Value c2_101828 = ({ Value t251749; t251749 = ({ const Value t251750 = element(V4_101812, grp_101827); if (t251750.none()) goto L251748; ({ const Value t251751[] = {Value(function(w17811, "", 1, {Value(reinterpret_cast<uint64_t>(g_101811), 0)}, 2))}; invoke(t251750, NM(370), SITE(161873), t251751, uint32_t(1)); }); }); L251748: t251749; });
if (truthy(c2_101828)) {
return c2_101828;
}
(void)(g_101811->v = grp_101827);
}
}
Value l_101813 = element(V4_101812, g_101811->v);
if (!truthy(l_101813)) {
return (truthy(({ Value t251755 = G.ELSE_4780; element(t251755, g_101811->v); })) ? ({ const Value t251752 = self; ({ const Value t251753[] = {who4_101810, ({ Value t251754 = G.ELSE_4780; element(t251754, g_101811->v); })}; invoke(t251752, NM(946), SITE(161874), t251753, uint32_t(2)); }); }) : null);
}
{
Value q2_101830 = ({ const Value t251756 = l_101813; ({ const Value t251757[] = {Value(function(w17812, "", 1, {who4_101810, self}, 2))}; invoke(t251756, NM(52), SITE(161875), t251757, uint32_t(1)); }); });
if (truthy(lengthOf(q2_101830, SITE(161876)))) {
(void)(l_101813 = q2_101830);
}
}
Value lim9_101814 = ({ Value t251758 = G.LIMIT_4779; element(t251758, get(get(self, NM(194), SITE(161877)), NM(1071), SITE(161878))); }); Value tame2_101815 = ({ const Value t251759 = l_101813; ({ const Value t251760[] = {Value(function(w17813, "", 1, {lim9_101814}, 2))}; invoke(t251759, NM(52), SITE(161879), t251760, uint32_t(1)); }); }); double low9_101816 = num(({ const Value t251761 = global(NM(14), SITE(161880)); ({ Arr* t251762 = array(1); spread(t251762, ({ const Value t251763 = l_101813; ({ const Value t251764[] = {Value(function(w17814, "", 1, {}, 2))}; invoke(t251763, NM(16), SITE(161881), t251764, uint32_t(1)); }); })); const Value t251762r = invoke(t251761, NM(302), SITE(161882), t251762->a, uint32_t(t251762->n)); keep(t251762); t251762r; }); }));
(void)(l_101813 = (truthy(lengthOf(tame2_101815, SITE(161884))) ? tame2_101815 : ({ const Value t251765 = l_101813; ({ const Value t251766[] = {Value(function(w17815, "", 1, {Value(low9_101816)}, 2))}; invoke(t251765, NM(52), SITE(161883), t251766, uint32_t(1)); }); })));
Value past_101817 = ({ const Value t251768 = get(self, NM(2815), SITE(161885)); const Value t251769 = add(who4_101810, g_101811->v); Value t251767 = element(t251768, t251769); if (!truthy(t251767)) { t251767 = Value(array()); put(t251768, t251769, t251767); } t251767; }); double rare4_101818 = Jmin(1.0, ({ Value t251776 = lengthOf(l_101813, SITE(161886)); (num(t251776) / num(({ const Value t251775 = ({ Value t251771; t251771 = lengthOf(({ const Value t251773 = ({ const Value t251772 = get(self, NM(285), SITE(161887)); if (t251772.none()) goto L251770; element(t251772, add(who4_101810, g_101811->v)); }); if (t251773.none()) goto L251770; ({ const Value t251774[] = {Value(function(w17816, "", 1, {lim9_101814}, 2))}; invoke(t251773, NM(52), SITE(161888), t251774, uint32_t(1)); }); }), SITE(161889)); L251770: t251771; }); truthy(t251775) ? t251775 : Value(1.0); }))); })); Value ago_101819 = Value(function(w17817, "ago", 1, {past_101817, Value(rare4_101818)}, 2)); Value old3_101820 = ({ Value t251781 = ({ const Value t251779 = ({ const Value t251777 = l_101813; ({ const Value t251778[] = {ago_101819}; invoke(t251777, NM(16), SITE(161890), t251778, uint32_t(1)); }); }); ({ const Value t251780[] = {Value(function(w17818, "", 2, {}, 2))}; invoke(t251779, NM(67), SITE(161891), t251780, uint32_t(1)); }); }); element(t251781, Jmax(0.0, (std::ceil((num(lengthOf(l_101813, SITE(161892))) * 0.3)) - 1.0))); }); Value pool4_101821 = ({ const Value t251782 = l_101813; ({ const Value t251783[] = {Value(function(w17819, "", 1, {ago_101819, old3_101820, past_101817, Value(rare4_101818)}, 2))}; invoke(t251782, NM(52), SITE(161893), t251783, uint32_t(1)); }); }); Value w_101822 = ({ const Value t251784 = pool4_101821; ({ const Value t251785[] = {Value(function(w17820, "", 1, {self}, 2))}; invoke(t251784, NM(16), SITE(161894), t251785, uint32_t(1)); }); });
double r_101823 = ({ Value t251789 = ({ const Value t251786 = self; invoke(t251786, NM(1295), SITE(161895), nullptr, uint32_t(0)); }); (num(t251789) * num(({ const Value t251787 = w_101822; ({ const Value t251788[] = {Value(function(w17821, "", 2, {}, 2)), Value(0.0)}; invoke(t251787, NM(459), SITE(161896), t251788, uint32_t(2)); }); }))); }); double k_101824 = 0.0;
while ((({ double t251790 = k_101824; (t251790 < (num(lengthOf(pool4_101821, SITE(161897))) - 1.0)); }) && ((r_101823 = ({ double t251791 = r_101823; (t251791 - num(element(w_101822, k_101824))); })) > 0.0))) {
(k_101824 = (k_101824 + 1.0));
}
Value id_101825 = get(element(pool4_101821, k_101824), NM(49), SITE(161898)); Value n3_101826 = ({ const Value t251792 = past_101817; ({ const Value t251793[] = {id_101825}; invoke(t251792, NM(372), SITE(161899), t251793, uint32_t(1)); }); });
if (less(n3_101826, Value(0.0), 3)) {
(void)({ const Value t251794 = past_101817; ({ const Value t251795[] = {n3_101826, Value(1.0)}; invoke(t251794, NM(333), SITE(161900), t251795, uint32_t(2)); }); });
}
(void)({ const Value t251796 = past_101817; ({ const Value t251797[] = {id_101825}; invoke(t251796, NM(1002), SITE(161901), t251797, uint32_t(1)); }); });
(void)({ const double t251798 = Jmin(num(lengthOf(past_101817, SITE(161902))), 40.0); set(past_101817, NM(54), Value(t251798), SITE(161903)); t251798; });
(void)({ const Value t251799 = self; invoke(t251799, NM(668), SITE(161904), nullptr, uint32_t(0)); });
return element(pool4_101821, k_101824);
}
// play 151501
Value w17838(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_101880 = c[0]; Value cut3_101881 = c[1]; Value who4_101882 = c[2]; 
if (truthy(({ Value t251947; t251947 = ({ const Value t251948 = self; const Value t251949 = get(t251948, NM(1474), SITE(162018)); if (t251949.none()) goto L251946; call(t251949, t251948, nullptr, uint32_t(0)); }); L251946: t251947; }))) {
return Value(false);
}
if (truthy(({ const Value t251950 = l_101880; ({ const Value t251951[] = {Value(function(w17839, "", 1, {}, 2))}; invoke(t251950, NM(55), SITE(162019), t251951, uint32_t(1)); }); }))) {
{
Value t_101886 = ({ const Value t251952 = l_101880; ({ const Value t251953[] = {Value(function(w17840, "", 1, {}, 2))}; invoke(t251952, NM(52), SITE(162020), t251953, uint32_t(1)); }); }); Value sec8_101887 = ({ const Value t251954 = t_101886; ({ const Value t251955[] = {Value(function(w17841, "", 2, {}, 2)), Value(0.0)}; invoke(t251954, NM(459), SITE(162021), t251955, uint32_t(2)); }); }); Value now5_101888 = ({ const Value t251956 = global(NM(1058), SITE(162022)); invoke(t251956, NM(966), SITE(162023), nullptr, uint32_t(0)); }); Value at15_101889 = (truthy(cut3_101881) ? now5_101888 : Value(Jmax(num(now5_101888), num(({ const Value t251957 = get(self, NM(962), SITE(162024)); truthy(t251957) ? t251957 : Value(0.0); })))));
if (((num(at15_101889) - num(now5_101888)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t251958 = self; ({ const Value t251959[] = {Value((num(at15_101889) - num(now5_101888))), listed({({ const Value t251962 = ({ const Value t251960 = t_101886; ({ const Value t251961[] = {Value(function(w17842, "", 1, {}, 2))}; invoke(t251960, NM(16), SITE(162025), t251961, uint32_t(1)); }); }); ({ const Value t251963[] = {TX(220)}; invoke(t251962, NM(17), SITE(162026), t251963, uint32_t(1)); }); }), sec8_101887, ({ const Value t251967 = ({ Value t251965; t251965 = ({ const Value t251966 = get(self, NM(663), SITE(162027)); if (t251966.none()) goto L251964; get(t251966, NM(1381), SITE(162028)); }); L251964: t251965; }); truthy(t251967) ? t251967 : TX(2); })}), cut3_101881}; invoke(t251958, NM(1795), SITE(162029), t251959, uint32_t(3)); }); });
(void)({ const Value t251968 = add(add(at15_101889, Value((num(sec8_101887) * 1000.0))), Value(250.0)); set(self, NM(962), t251968, SITE(162030)); t251968; });
(void)({ const Value t251969 = get(self, NM(962), SITE(162031)); set(self, NM(2166), t251969, SITE(162032)); t251969; });
(void)({ const Value t251970 = get(self, NM(1977), SITE(162033)); ({ const Value t251971[] = {({ const Value t251974 = ({ const Value t251972 = t_101886; ({ const Value t251973[] = {Value(function(w17843, "", 1, {}, 2))}; invoke(t251972, NM(16), SITE(162034), t251973, uint32_t(1)); }); }); ({ const Value t251975[] = {TX(220)}; invoke(t251974, NM(17), SITE(162035), t251975, uint32_t(1)); }); })}; invoke(t251970, NM(2), SITE(162036), t251971, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_101883 = ({ const Value t251976 = global(NM(1058), SITE(162037)); invoke(t251976, NM(966), SITE(162038), nullptr, uint32_t(0)); }); Value sec7_101884 = ({ const Value t251977 = l_101880; ({ const Value t251978[] = {Value(function(w17844, "", 2, {}, 2)), Value(0.0)}; invoke(t251977, NM(459), SITE(162039), t251978, uint32_t(2)); }); });
(void)({ const Value t251979 = get(self, NM(197), SITE(162040)); ({ const Value t251980[] = {TX(14243), made(SHAPE(2415), {({ const Value t251981 = l_101880; ({ const Value t251982[] = {Value(function(w17845, "", 1, {}, 2))}; invoke(t251981, NM(16), SITE(162041), t251982, uint32_t(1)); }); }), ({ const Value t251983 = l_101880; ({ const Value t251984[] = {Value(function(w17846, "", 1, {}, 2))}; invoke(t251983, NM(16), SITE(162042), t251984, uint32_t(1)); }); }), cut3_101881})}; invoke(t251979, NM(2374), SITE(162043), t251980, uint32_t(2)); }); });
(void)({ const Value t251986 = add(({ Value t251985 = (truthy(cut3_101881) ? now4_101883 : Value(Jmax(num(now4_101883), num(get(self, NM(962), SITE(162044)))))); add(t251985, Value((num(sec7_101884) * 1000.0))); }), Value(250.0)); set(self, NM(962), t251986, SITE(162045)); t251986; });
(void)({ const Value t251987 = get(self, NM(962), SITE(162046)); set(self, NM(2166), t251987, SITE(162047)); t251987; });
(void)({ const Value t251988 = who4_101882; set(self, NM(936), t251988, SITE(162048)); t251988; });
(void)({ const Value t251989 = get(self, NM(1977), SITE(162049)); ({ const Value t251990[] = {({ const Value t251993 = ({ const Value t251991 = l_101880; ({ const Value t251992[] = {Value(function(w17847, "", 1, {}, 2))}; invoke(t251991, NM(16), SITE(162050), t251992, uint32_t(1)); }); }); ({ const Value t251994[] = {TX(220)}; invoke(t251993, NM(17), SITE(162051), t251994, uint32_t(1)); }); })}; invoke(t251989, NM(2), SITE(162052), t251990, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1977), SITE(162053)), SITE(162054)), Value(60.0), 1)) {
(void)({ const Value t251995 = get(self, NM(1977), SITE(162055)); invoke(t251995, NM(257), SITE(162056), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 153285
Value w18007(const Call& c) { (void)c;     Value f3_102756 = c[0]; Value i_102757 = c[1]; 
return ({ const Value t254543 = i_102757; set(f3_102756, NM(135), t254543, SITE(164234)); t254543; });
}
// laneZ 153679
Value w18066(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D9_4807);
}
// ahead2 154122
Value w18095(const Call& c) { (void)c;     Value a2_103278 = c[0]; Value b_103279 = c[1]; 
return (!truthy(a2_103278) ? b_103279 : ((!truthy(b_103279) || ({ Value t255760 = get(a2_103278, NM(232), SITE(165344)); less(t255760, get(b_103279, NM(232), SITE(165345)), 0); })) ? a2_103278 : b_103279));
}
// function 154823
Value w18163(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_103501 = c[0]; 
return ({ const Value t256771 = get(get(self, NM(3602), SITE(166545)), NM(1543), SITE(166546)); ({ const Value t256772[] = {TX(14218), h4_103501}; invoke(t256771, NM(194), SITE(166547), t256772, uint32_t(2)); }); });
}
// read 155888
Value w18290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_104039 = c[0]; 
Value l_104040 = get(self, NM(3147), SITE(168149));
if (!truthy(lengthOf(l_104040, SITE(168150)))) {
return undefined;
}
Value i_104041 = ({ const Value t258254 = l_104040; ({ const Value t258255[] = {Value(function(w18291, "", 1, {}, 2))}; invoke(t258254, NM(460), SITE(168151), t258255, uint32_t(1)); }); });
if (less(i_104041, Value(0.0), 0)) {
(void)(i_104041 = ({ const Value t258256 = l_104040; ({ const Value t258257[] = {Value(function(w18292, "", 1, {self}, 2))}; invoke(t258256, NM(460), SITE(168152), t258257, uint32_t(1)); }); }));
}
if (less(i_104041, Value(0.0), 0)) {
(void)(i_104041 = Value(0.0));
}
const Value t258258 = listOf(element(l_104040, i_104041)); Value n3_104042 = element(t258258, 0.0); Value j_104043 = element(t258258, 1.0);
if (!truthy(({ const Value t258259 = j_104043; ({ const Value t258260[] = {ms_104039}; invoke(t258259, NM(413), SITE(168153), t258260, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t258261 = l_104040; ({ const Value t258262[] = {i_104041, Value(1.0)}; invoke(t258261, NM(333), SITE(168154), t258262, uint32_t(2)); }); });
if (equal(n3_104042, TX(2570))) {
(void)({ const Value t258263 = f5102(j_104043); set(self, NM(957), t258263, SITE(168155)); t258263; });
} else {
(void)({ const Value t258264 = j_104043; put(get(self, NM(3920), SITE(168156)), n3_104042, t258264); t258264; });
}
(void)({ const Value t258265 = self; ({ const Value t258266[] = {n3_104042, j_104043}; invoke(t258265, NM(466), SITE(168157), t258266, uint32_t(2)); }); });
return undefined;
}
// menu 156418
Value w18340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104279 = c[0]; Value dt_104280 = c[1]; 
Value x_104282 = ({ const Value t258869 = element(get(p_104279, NM(3938), SITE(168694)), 0.0); !t258869.none() ? t258869 : Value(0.0); }); Value y_104283 = ({ const Value t258870 = element(get(p_104279, NM(3938), SITE(168695)), 1.0); !t258870.none() ? t258870 : Value(0.0); }); Value dir_104284 = ((f18341(Value(12.0), p_104279) || less(y_104283, Value((-0.6)), 0)) ? TX(835) : ((f18341(Value(13.0), p_104279) || less(y_104283, Value(0.6), 1)) ? TX(2770) : ((f18341(Value(14.0), p_104279) || less(x_104282, Value((-0.6)), 0)) ? TX(12) : ((f18341(Value(15.0), p_104279) || less(x_104282, Value(0.6), 1)) ? TX(9) : null)))); Value m3_104285 = ({ const Value t258871 = get(self, NM(250), SITE(168696)); truthy(t258871) ? t258871 : Value(object()); }); Value n3_104286 = made(SHAPE(2502), {Value(f18341(({ const Value t258872 = self; invoke(t258872, NM(2009), SITE(168697), nullptr, uint32_t(0)); }), p_104279)), Value(f18341(({ const Value t258873 = self; invoke(t258873, NM(1213), SITE(168698), nullptr, uint32_t(0)); }), p_104279)), Value(f18341(Value(4.0), p_104279)), Value(f18341(Value(5.0), p_104279)), Value((f18341(Value(9.0), p_104279) || f18341(Value(8.0), p_104279))), dir_104284});
if (truthy(({ const Value t258874 = dir_104284; !truthy(t258874) ? t258874 : Value(!equal(dir_104284, get(m3_104285, NM(139), SITE(168699)))); }))) {
{
(void)({ const Value t258875 = get(self, NM(197), SITE(168700)); ({ const Value t258876[] = {dir_104284}; invoke(t258875, NM(3944), SITE(168701), t258876, uint32_t(1)); }); });
(void)({ const double t258877 = 0.38; set(self, NM(3931), Value(t258877), SITE(168702)); t258877; });
}
} else {
if (truthy(({ const Value t258882 = dir_104284; !truthy(t258882) ? t258882 : Value((({ const Value t258878 = self; const Value t258880 = get(t258878, NM(3931), SITE(168703)); const double t258881 = (num(t258880) - num(dt_104280)); set(t258878, NM(3931), Value(t258881), SITE(168704)); t258881; }) < 0.0)); }))) {
{
(void)({ const Value t258883 = get(self, NM(197), SITE(168705)); ({ const Value t258884[] = {dir_104284}; invoke(t258883, NM(3944), SITE(168706), t258884, uint32_t(1)); }); });
(void)({ const double t258885 = 0.09; set(self, NM(3931), Value(t258885), SITE(168707)); t258885; });
}
}
}
if (truthy(({ const Value t258886 = get(n3_104286, NM(2009), SITE(168708)); !truthy(t258886) ? t258886 : Value(!truthy(get(m3_104285, NM(2009), SITE(168709)))); }))) {
(void)({ const Value t258887 = get(self, NM(197), SITE(168710)); invoke(t258887, NM(2173), SITE(168711), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t258888 = get(n3_104286, NM(1213), SITE(168712)); !truthy(t258888) ? t258888 : Value(!truthy(get(m3_104285, NM(1213), SITE(168713)))); }))) {
(void)({ const Value t258889 = get(self, NM(197), SITE(168714)); invoke(t258889, NM(562), SITE(168715), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t258890 = get(n3_104286, NM(198), SITE(168716)); !truthy(t258890) ? t258890 : Value(!truthy(get(m3_104285, NM(198), SITE(168717)))); }))) {
(void)({ const Value t258891 = get(self, NM(197), SITE(168718)); ({ const Value t258892[] = {Value((-1.0))}; invoke(t258891, NM(1969), SITE(168719), t258892, uint32_t(1)); }); });
}
if (truthy(({ const Value t258893 = get(n3_104286, NM(152), SITE(168720)); !truthy(t258893) ? t258893 : Value(!truthy(get(m3_104285, NM(152), SITE(168721)))); }))) {
(void)({ const Value t258894 = get(self, NM(197), SITE(168722)); ({ const Value t258895[] = {Value(1.0)}; invoke(t258894, NM(1969), SITE(168723), t258895, uint32_t(1)); }); });
}
if (truthy(({ const Value t258896 = get(n3_104286, NM(194), SITE(168724)); !truthy(t258896) ? t258896 : Value(!truthy(get(m3_104285, NM(194), SITE(168725)))); }))) {
if (!truthy(({ Value t258898; t258898 = ({ const Value t258899 = get(self, NM(197), SITE(168726)); const Value t258900 = get(t258899, NM(1661), SITE(168727)); if (t258900.none()) goto L258897; call(t258900, t258899, nullptr, uint32_t(0)); }); L258897: t258898; }))) { (void)({ const Value t258901 = get(self, NM(197), SITE(168728)); invoke(t258901, NM(562), SITE(168729), nullptr, uint32_t(0)); });
 }
}
(void)({ const Value t258902 = n3_104286; set(self, NM(250), t258902, SITE(168730)); t258902; });
return undefined;
}
// function 158064
Value w18619(const Call& c) { (void)c;     Value x_104590 = c[0]; 
return get(get(x_104590, NM(196), SITE(169197)), NM(74), SITE(169198));
}
// function 158079
Value w18629(const Call& c) { (void)c;     Value x_104600 = c[0]; 
return Value(equal(get(get(get(x_104600, NM(77), SITE(169218)), NM(2047), SITE(169219)), NM(75), SITE(169220)), TX(3010)));
}
// function 158096
Value w18636(const Call& c) { (void)c;     Value x_104608 = c[0]; 
return Value(less(get(x_104608, NM(351), SITE(169247)), Value((-1.0)), 0));
}
// total 158789
Value w18757(const Call& c) { Globals& G = *now_; (void)c;     Value l_104843 = c[0]; 
return ({ const Value t259639[] = {({ const Value t259645 = ({ const Value t259643 = ({ const Value t259641 = ({ Arr* t259640 = array(1); spread(t259640, l_104843); Value{t259640}; }); ({ const Value t259642[] = {Value(function(w18758, "", 1, {}, 2))}; invoke(t259641, NM(52), SITE(169481), t259642, uint32_t(1)); }); }); ({ const Value t259644[] = {Value(function(w18759, "", 2, {}, 2))}; invoke(t259643, NM(67), SITE(169482), t259644, uint32_t(1)); }); }); ({ const Value t259646[] = {Value(0.0), Value(8.0)}; invoke(t259645, NM(226), SITE(169483), t259646, uint32_t(2)); }); })}; call(G.sum3_4940, undefined, t259639, uint32_t(1)); });
}
// function 159095
Value w18808(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104916 = c[0]; 
return ({ const Value t259805 = ({ const Value t259804 = ({ const Value t259803[] = {q2_104916}; call(G.wet5_5107, undefined, t259803, uint32_t(1)); }); truthy(t259804) ? t259804 : Value(equal(get(q2_104916, NM(135), SITE(169591)), Value(30.0))); }); truthy(t259805) ? t259805 : Value(equal(get(q2_104916, NM(135), SITE(169592)), Value(22.0))); });
}
// ok 159270
Value w18850(const Call& c) { (void)c;     Value s2_104971 = c[0]; 
return ({ const Value t259889 = get(s2_104971, NM(1417), SITE(169668)); ({ const Value t259890[] = {Value(function(w18851, "", 1, {s2_104971}, 2))}; invoke(t259889, NM(55), SITE(169669), t259890, uint32_t(1)); }); });
}
// ok 159290
Value w18908(const Call& c) { (void)c;      
return Value(true);
}
// inspect 159439
Value w18927(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105038 = c[0]; Value id_105039 = c[1]; Value who4_105040 = c[2]; 
(void)({ const Value t260030[] = {s2_105038}; call(G.free2_5129, undefined, t260030, uint32_t(1)); });
Value l_105041 = ({ const Value t260031 = get(s2_105038, NM(1782), SITE(169784)); ({ const Value t260032[] = {Value(function(w18928, "", 1, {id_105039}, 2))}; invoke(t260031, NM(370), SITE(169785), t260032, uint32_t(1)); }); }); double p_105042 = (equal(who4_105040, TX(2929)) ? 50.0 : 140.0);
(void)({ const Value t260033[] = {({ const Value t260034 = l_105041; !truthy(t260034) ? t260034 : Value(!truthy(get(l_105041, NM(2144), SITE(169786)))); }), TX(15633)}; call(G.need2_5128, undefined, t260033, uint32_t(2)); });
(void)({ const Value t260035[] = {s2_105038, Value(p_105042)}; call(G.cash_5131, undefined, t260035, uint32_t(2)); });
(void)f5281(s2_105038, Value((-p_105042)), TX(2976));
Value found2_105043 = Value(array()); Value wrong_105044 = get(element(G.HANDS_4986, who4_105040), NM(2818), SITE(169787));
for (Walk t260036(get(get(l_105041, NM(957), SITE(169788)), NM(1976), SITE(169789))); t260036.next();) { Value x_105046 = t260036.now();
if (!truthy(({ const Value t260037[] = {s2_105038, wrong_105044}; call(G.hit_4948, undefined, t260037, uint32_t(2)); }))) {
{
(void)({ const bool t260038 = true; set(x_105046, NM(1940), Value(t260038), SITE(169790)); t260038; });
(void)({ const Value t260039 = found2_105043; ({ const Value t260040[] = {get(x_105046, NM(196), SITE(169791))}; invoke(t260039, NM(2), SITE(169792), t260040, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t260042 = equal(who4_105040, TX(2929)); !t260042 ? Value(t260042) : ({ const Value t260041[] = {s2_105038, Value(0.15)}; call(G.hit_4948, undefined, t260041, uint32_t(2)); }); }))) {
(void)({ const Value t260044 = ({ const Value t260043[] = {s2_105038, listed({TX(3071), TX(2823), TX(2800)})}; call(G.pick4_4946, undefined, t260043, uint32_t(2)); }); set(l_105041, NM(1010), t260044, SITE(169793)); t260044; });
}
(void)({ const Value t260057 = made(SHAPE(2535), {who4_105040, found2_105043, Value(Jround(num(({ const Value t260045[] = {({ Value t260048 = get(get(l_105041, NM(957), SITE(169794)), NM(1901), SITE(169795)); add(t260048, Value(({ double t260047 = (equal(who4_105040, TX(2929)) ? 10.0 : 2.0); (t260047 * num(({ const Value t260046[] = {s2_105038}; call(G.bell4_4945, undefined, t260046, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp31_4937, undefined, t260045, uint32_t(3)); })))), Value(Jround(num(({ const Value t260049[] = {({ Value t260052 = get(get(l_105041, NM(957), SITE(169796)), NM(1908), SITE(169797)); add(t260052, Value(({ double t260051 = (equal(who4_105040, TX(2929)) ? 10.0 : 2.0); (t260051 * num(({ const Value t260050[] = {s2_105038}; call(G.bell4_4945, undefined, t260050, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp31_4937, undefined, t260049, uint32_t(3)); })))), Value(Jround(num(({ const Value t260053[] = {({ Value t260056 = get(get(l_105041, NM(957), SITE(169798)), NM(1983), SITE(169799)); add(t260056, Value(({ double t260055 = (equal(who4_105040, TX(2929)) ? 8.0 : 2.0); (t260055 * num(({ const Value t260054[] = {s2_105038}; call(G.bell4_4945, undefined, t260054, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp31_4937, undefined, t260053, uint32_t(3)); }))))}); set(l_105041, NM(2144), t260057, SITE(169800)); t260057; });
return undefined;
}
// work 159558
Value w18948(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105097 = c[0]; Value id_105098 = c[1]; Value what_105099 = c[2]; Value who4_105100 = c[3]; 
(void)({ const Value t260257[] = {s2_105097}; call(G.free2_5129, undefined, t260257, uint32_t(1)); });
Value c2_105101 = ({ const Value t260258[] = {s2_105097, id_105098}; call(G.own8_5056, undefined, t260258, uint32_t(2)); });
(void)({ const Value t260259[] = {c2_105101, TX(15674)}; call(G.need2_5128, undefined, t260259, uint32_t(2)); });
Value q2_105102 = f5366(s2_105097, c2_105101, what_105099, who4_105100);
(void)({ const Value t260260[] = {Value(!truthy(get(q2_105102, NM(879), SITE(169944)))), get(q2_105102, NM(879), SITE(169945))}; call(G.need2_5128, undefined, t260260, uint32_t(2)); });
(void)({ double t260261 = (-num(get(q2_105102, NM(543), SITE(169946)))); f5281(s2_105097, Value(t260261), (equal(who4_105100, TX(2925)) ? TX(2964) : TX(2976))); });
if (equal(who4_105100, TX(2925))) {
{
(void)({ const Value t260262 = made(SHAPE(735), {what_105099, get(q2_105102, NM(2021), SITE(169947)), get(q2_105102, NM(943), SITE(169948))}); set(c2_105101, NM(1979), t260262, SITE(169949)); t260262; });
(void)({ const Value t260263 = G.A2_5132; ({ const Value t260264[] = {s2_105097, id_105098}; invoke(t260263, NM(2041), SITE(169950), t260264, uint32_t(2)); }); });
return undefined;
}
}
Value was_105103 = made(SHAPE(2538), {get(c2_105101, NM(1901), SITE(169951)), get(c2_105101, NM(1908), SITE(169952)), get(c2_105101, NM(1983), SITE(169953)), get(c2_105101, NM(1985), SITE(169954))}); Value t_105104 = f5368(s2_105097, c2_105101, what_105099, get(q2_105102, NM(943), SITE(169955)), who4_105100);
if (truthy(get(q2_105102, NM(2026), SITE(169956)))) {
{
(void)({ const Value t260265 = was_105103; set(c2_105101, NM(2147), t260265, SITE(169957)); t260265; });
(void)({ const Value t260268 = ({ Value t260267 = ({ const Value t260266[] = {s2_105097}; call(G.stamp2_5055, undefined, t260266, uint32_t(1)); }); add(t260267, get(q2_105102, NM(2026), SITE(169958))); }); set(c2_105101, NM(951), t260268, SITE(169959)); t260268; });
(void)({ const Value t260269 = listed({who4_105100, get(c2_105101, NM(951), SITE(169960))}); set(c2_105101, NM(53), t260269, SITE(169961)); t260269; });
(void)({ const Value t260271 = glue({get(element(G.HANDS_4986, who4_105100), NM(64), SITE(169962)), TX(15675), ({ const Value t260270[] = {get(c2_105101, NM(135), SITE(169963))}; call(G.the_4962, undefined, t260270, uint32_t(1)); }), TX(15676), t_105104}); set(c2_105101, NM(1942), t260271, SITE(169964)); t260271; });
(void)({ const Value t260272[] = {s2_105097, glue({({ const Value t260273[] = {get(c2_105101, NM(135), SITE(169965))}; call(G.The_4963, undefined, t260273, uint32_t(1)); }), TX(15677), get(element(G.HANDS_4986, who4_105100), NM(64), SITE(169966)), TX(2807), get(({ const Value t260274[] = {what_105099, get(c2_105101, NM(135), SITE(169967))}; call(G.jobOf_4985, undefined, t260274, uint32_t(2)); }), NM(64), SITE(169968)), TX(2726), ({ const Value t260275[] = {get(q2_105102, NM(543), SITE(169969))}; call(G.money_4941, undefined, t260275, uint32_t(1)); }), TX(2846)})}; call(G.note_5018, undefined, t260272, uint32_t(2)); });
}
} else {
(void)({ const Value t260276[] = {s2_105097, glue({get(element(G.HANDS_4986, who4_105100), NM(64), SITE(169970)), TX(15678), ({ const Value t260277[] = {get(q2_105102, NM(543), SITE(169971))}; call(G.money_4941, undefined, t260277, uint32_t(1)); }), TX(2807), t_105104})}; call(G.note_5018, undefined, t260276, uint32_t(2)); });
}
return undefined;
}
// guestFor 160326
Value w19041(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105354 = c[0]; 
Value l_105355 = ({ Arr* t261259 = array(4); t261259->push(Value(23.0)); t261259->push(Value(5.0)); t261259->push(Value(8.0)); spread(t261259, ({ const Value t261263 = ({ Arr* t261260 = array(2); spread(t261260, ({ const Value t261261 = G.GROUPC_5156; ({ const Value t261262[] = {Value(1.0)}; invoke(t261261, NM(226), SITE(170722), t261262, uint32_t(1)); }); })); t261260->push(Value(44.0)); Value{t261260}; }); ({ const Value t261264[] = {Value(function(w19042, "", 1, {}, 2))}; invoke(t261263, NM(52), SITE(170723), t261264, uint32_t(1)); }); })); Value{t261259}; });
return ({ const Value t261268 = element(l_105355, double(i32(({ Value t261267 = ({ Value t261266 = ({ Value t261265 = get(s2_105354, NM(131), SITE(170724)); add(t261265, Value((num(get(s2_105354, NM(411), SITE(170725))) * 2.0))); }); add(t261266, Value((less(get(s2_105354, NM(1965), SITE(170726)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t261267), num(lengthOf(l_105355, SITE(170727)))); })) | i32(0.0))); !t261268.none() ? t261268 : Value(23.0); });
}
// function 161466
Value w19170(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105602 = c.fn->held_()[0]; const Value j_105621 = c.fn->held_()[1];  const Value t262471 = c[0]; needObject(t262471); Value h4_105627 = get(t262471, NM(197), SITE(171930)); Value q2_105628 = get(t262471, NM(581), SITE(171931)); 
return ({ const Value t262472[] = {get(element(G.HANDS_4986, h4_105627), NM(64), SITE(171932)), listed({TX(666), get(c2_105602, NM(49), SITE(171933)), j_105621, h4_105627}), made(SHAPE(758), {get(q2_105628, NM(543), SITE(171934)), get(q2_105628, NM(2021), SITE(171935)), Value(1.0), get(q2_105628, NM(879), SITE(171936)), (equal(h4_105627, TX(2925)) ? glue({get(q2_105628, NM(2021), SITE(171937)), TX(2993), (less(get(q2_105628, NM(2021), SITE(171938)), Value(1.0), 1) ? TX(535) : TX(2)), TX(2807), ({ const Value t262473[] = {get(q2_105628, NM(943), SITE(171939))}; call(G.oneIn_5169, undefined, t262473, uint32_t(1)); }), TX(16219)}) : glue({get(element(G.HANDS_4986, h4_105627), NM(48), SITE(171940)), (less(get(q2_105628, NM(2026), SITE(171941)), Value(1.0), 1) ? TX(16220) : TX(2))}))})}; call(G.ch_5198, undefined, t262472, uint32_t(3)); });
}
// function 161541
Value w19222(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105717 = c.fn->held_()[0];  Value c2_105719 = c[0]; 
return Value(f5285(({ const Value t262805[] = {s2_105717, c2_105719}; call(G.asLeft_5204, undefined, t262805, uint32_t(2)); })));
}
// short 161581
Value w19244(const Call& c) { Globals& G = *now_; (void)c;     Value i_105754 = c[0]; 
return ({ const Value t262853[] = {i_105754}; call(G.shortK_5044, undefined, t262853, uint32_t(1)); });
}
// rng2 162202
Value w19318(const Call& c) { (void)c;     Box* s2_105938 = box(c[0]); 
return Value(function(w19319, "", 0, {Value(reinterpret_cast<uint64_t>(s2_105938), 0)}, 2));
}
// function 163156
Value w19436(const Call& c) { (void)c;     Value q2_106250 = c[0]; 
return get(q2_106250, NM(147), SITE(173869));
}
// LOW 163168
Value w19444(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_5292);
}
// soles 163242
Value w19479(const Call& c) { (void)c;     Value x_106277 = c[0]; Value t_106278 = c[1]; Value t264206 = c[2]; if (t264206.undef()) t264206 = Value(0.0); Value pull2_106279 = t264206; 
return Value(function(w19480, "", 1, {x_106277, pull2_106279}, 2));
}
// function 164322
Value w19614(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106661 = c[0]; 
const Value t265208 = c2_106661; needObject(t265208); Value P15_106662 = get(t265208, NM(663), SITE(174571)); Value w_106663 = ({ const Value t265209[] = {TX(2930), get(P15_106662, NM(465), SITE(174572))}; construct(G.Way2_5266, t265209, uint32_t(2)); });
(void)({ const Value t265218 = ({ const Value t265216 = ({ const Value t265214 = ({ const Value t265212 = ({ const Value t265210 = w_106663; ({ const Value t265211[] = {Value(1.0)}; invoke(t265210, NM(674), SITE(174573), t265211, uint32_t(1)); }); }); ({ const Value t265213[] = {TX(65), Value(3.4), made(SHAPE(2648), {made(SHAPE(1416), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(3981)})}; invoke(t265212, NM(949), SITE(174574), t265213, uint32_t(3)); }); }); ({ const Value t265215[] = {TX(4405), Value(2.4), made(SHAPE(925), {made(SHAPE(2649), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t265214, NM(949), SITE(174575), t265215, uint32_t(3)); }); }); ({ const Value t265217[] = {TX(861), Value(1.6)}; invoke(t265216, NM(949), SITE(174576), t265217, uint32_t(2)); }); }); invoke(t265218, NM(75), SITE(174577), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_106663, NM(147), SITE(174578)), listed({listed({Value(4.0), TX(2930), TX(16581)})}), ({ const Value t265219 = G.RING_5344; ({ const Value t265220[] = {Value(function(w19615, "", 1, {}, 2))}; invoke(t265219, NM(16), SITE(174579), t265220, uint32_t(1)); }); }), Value(function(w19616, "at", 1, {w_106663, P15_106662}, 2))});
}
// state 164403
Value w19658(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_5410;
}
// function 164825
Value w19696(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106740 = c[0]; 
if (!truthy(get(get(c2_106740, NM(77), SITE(174757)), NM(2298), SITE(174758)))) {
return undefined;
}
{ Box* n3_106741 = box(Value(0.0));
for (bool t265448 = false;; t265448 = true) { if (t265448) { n3_106741 = box(n3_106741->v); (n3_106741->v = Value((num(n3_106741->v) + 1.0)));
 } if (!less(n3_106741->v, Value(3.0), 0)) break;
{
Value u_106742 = ({ const Value t265449[] = {Value(({ double t265450 = (num(get(get(c2_106740, NM(77), SITE(174759)), NM(2298), SITE(174760))) * 1.6); (t265450 - (num(n3_106741->v) * 0.3)); }))}; call(G.clamp38_5352, undefined, t265449, uint32_t(1)); }); double a2_106743 = ({ double t265451 = (num(element(get(get(c2_106740, NM(663), SITE(174761)), NM(462), SITE(174762)), 0.0)) - 0.42); (t265451 - (num(n3_106741->v) * 0.42)); });
if (less(u_106742, Value(0.0), 1)) {
(void)({ const Value t265452 = get(c2_106740, NM(236), SITE(174763)); ({ const Value t265453[] = {({ const Value t265454 = c2_106740; ({ const Value t265455[] = {Value(a2_106743)}; invoke(t265454, NM(108), SITE(174764), t265455, uint32_t(1)); }); }), Value(({ Value t265459 = get(get(c2_106740, NM(549), SITE(174765)), NM(113), SITE(174766)); (num(t265459) - ({ double t265458 = ({ double t265457 = (0.62 + (0.3 * num(u_106742))); (t265457 + (0.012 * std::sin(({ double t265456 = (num(get(c2_106740, NM(147), SITE(174767))) * 2.3); (t265456 + (num(n3_106741->v) * 2.0)); })))); }); (t265458 * num(get(get(c2_106740, NM(549), SITE(174768)), NM(158), SITE(174769)))); })); })), Value(function(w19697, "", 1, {u_106742, Value(reinterpret_cast<uint64_t>(n3_106741), 0)}, 2))}; invoke(t265452, NM(53), SITE(174770), t265453, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// fits2 164956
Value w19722(const Call& c) { (void)c;     Value G17_106822 = c[0]; 
return Value(!equal(get(G17_106822, NM(56), SITE(174934)), TX(1339)));
}
// shaft 165146
Value w19748(const Call& c) { (void)c;     Value p_106884 = c[0]; 
(void)({ const Value t265906 = p_106884; ({ const Value t265907[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4073)}; invoke(t265906, NM(152), SITE(175088), t265907, uint32_t(5)); }); });
(void)({ const double t265908 = 0.03; set(get(p_106884, NM(7), SITE(175089)), NM(177), Value(t265908), SITE(175090)); t265908; });
{ Box* n3_106885 = box(Value(0.0));
for (bool t265909 = false;; t265909 = true) { if (t265909) { n3_106885 = box(n3_106885->v); (n3_106885->v = Value((num(n3_106885->v) + 1.0)));
 } if (!less(n3_106885->v, Value(9.0), 0)) break;
(void)({ const Value t265910 = p_106884; ({ const Value t265911[] = {Value((0.045 + (num(n3_106885->v) * 0.031))), Value(0.13), Value(function(w19749, "", 1, {Value(reinterpret_cast<uint64_t>(n3_106885), 0)}, 2)), Value(0.5)}; invoke(t265910, NM(447), SITE(175091), t265911, uint32_t(4)); }); });
} }
(void)({ const Value t265912 = p_106884; ({ const Value t265913[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(16682), Value(0.006)}; invoke(t265912, NM(198), SITE(175092), t265913, uint32_t(3)); }); });
for (Walk t265914(listed({Value(0.03), Value(0.31)})); t265914.next();) { Value a2_106887 = t265914.now();
(void)({ const Value t265915 = p_106884; ({ const Value t265916[] = {a2_106887, Value(0.13), Value(0.026), TX(1676)}; invoke(t265915, NM(137), SITE(175093), t265916, uint32_t(4)); }); });
}
for (Walk t265917(listed({Value(0.08), Value(0.26)})); t265917.next();) { Value a2_106888 = t265917.now();
(void)({ const Value t265918 = p_106884; ({ const Value t265919[] = {listed({listed({a2_106888, Value(0.02)}), listed({a2_106888, Value(0.11)})}), TX(4271), Value(0.008)}; invoke(t265918, NM(198), SITE(175094), t265919, uint32_t(3)); }); });
}
(void)({ const Value t265920 = p_106884; ({ const Value t265921[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4269), Value(1.0), Value(0.004)}; invoke(t265920, NM(152), SITE(175095), t265921, uint32_t(7)); }); });
(void)({ const Value t265922 = p_106884; ({ const Value t265923[] = {TX(16683), Value(0.17), Value(0.064), Value(0.023), TX(4352)}; invoke(t265922, NM(147), SITE(175096), t265923, uint32_t(5)); }); });
(void)({ const Value t265924 = p_106884; ({ const Value t265925[] = {TX(16684), Value(0.17), Value(0.036), Value(0.023), TX(4352)}; invoke(t265924, NM(147), SITE(175097), t265925, uint32_t(5)); }); });
return undefined;
}
// helmet 165157
Value w19750(const Call& c) { (void)c;     Value p_106889 = c[0]; Value t265928 = c[1]; if (t265928.undef()) t265928 = TX(16685); Value c2_106890 = t265928; 
(void)({ const Value t265929 = p_106889; ({ const Value t265930[] = {TX(16686), ({ const Value t265931 = p_106889; ({ const Value t265932[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4087)}), listed({Value(1.0), c2_106890})}; invoke(t265931, NM(251), SITE(175099), t265932, uint32_t(6)); }); })}; invoke(t265929, NM(232), SITE(175100), t265930, uint32_t(2)); }); });
(void)({ const Value t265933 = p_106889; ({ const Value t265934[] = {TX(16687), TX(16633)}; invoke(t265933, NM(232), SITE(175101), t265934, uint32_t(2)); }); });
(void)({ const Value t265935 = p_106889; ({ const Value t265936[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3939), Value(0.014)}; invoke(t265935, NM(198), SITE(175102), t265936, uint32_t(3)); }); });
return undefined;
}
// baked 166752
Value w19980(const Call& c) { (void)c;     Value p_107489 = c[0]; Value x_107490 = c[1]; Value y_107491 = c[2]; Value t_107492 = c[3]; 
return ({ const Value t267542 = p_107489; ({ const Value t267543[] = {x_107490, y_107491, Value(function(w19981, "", 1, {t_107492}, 2))}; invoke(t267542, NM(447), SITE(176140), t267543, uint32_t(3)); }); });
}
// at 168011
Value w20042(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_107656 = c.fn->held_()[0]; const Value w_107655 = c.fn->held_()[1]; const double a2_107653 = num(c.fn->held_()[2]); const Value t2_107659 = c.fn->held_()[3]; const Value t1_107658 = c.fn->held_()[4]; const Value t3_107660 = c.fn->held_()[5]; const Value b_107654 = c.fn->held_()[6]; const Value P15_107651 = c.fn->held_()[7];  Value t_107661 = c[0]; 
if (less(t_107661, t0_107656, 0)) {
return made(SHAPE(2650), {({ const Value t267800 = w_107655; ({ const Value t267801[] = {t_107661}; invoke(t267800, NM(53), SITE(176334), t267801, uint32_t(1)); }); }), listed({Value(function(w20043, "", 1, {Value(a2_107653)}, 2))})});
}
Value u_107662 = (less(t_107661, t2_107659, 0) ? ({ const Value t267802[] = {t_107661, t0_107656, t1_107658}; call(G.S23_5510, undefined, t267802, uint32_t(3)); }) : Value((1.0 - num(({ const Value t267803[] = {t_107661, t2_107659, t3_107660}; call(G.S23_5510, undefined, t267803, uint32_t(3)); }))))); Value x_107663 = ({ const Value t267804[] = {Value((a2_107653 - 0.2)), b_107654, u_107662}; call(G.mix28_5507, undefined, t267804, uint32_t(3)); }); bool up6_107664 = less(t_107661, add(t3_107660, Value(0.8)), 1);
if (up6_107664) {
return made(SHAPE(2650), {({ double t267805 = ((num(t_107661) - num(t3_107660)) - 0.8); f5622(Value(t267805), TX(2929), listed({listed({Value(0.0), Value((a2_107653 - 0.3)), TX(65), made(SHAPE(209), {Value((-1.0))})}), listed({Value((std::fabs(((a2_107653 - 0.3) - num(get(P15_107651, NM(465), SITE(176335))))) / 1.15)), get(P15_107651, NM(465), SITE(176336)), TX(65), made(SHAPE(209), {Value(1.0)})})}), undefined); }), listed({Value(function(w20045, "", 1, {Value(a2_107653)}, 2))})});
}
return made(SHAPE(2686), {made(SHAPE(2687), {TX(2929), Value((num(x_107663) - 0.15)), Value(0.0), TX(16446), t_107661, Value((-1.0)), Value(1.0), TX(6835)}), listed({Value(function(w20047, "", 1, {x_107663}, 2))})});
}
// function 168029
Value w20055(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107680 = c.fn->held_()[0]; const bool sit2_107684 = truthy(c.fn->held_()[1]); const Value u_107682 = c.fn->held_()[2];  Value p2_107686 = c[0]; 
(void)({ const Value t267846 = p2_107686; ({ const Value t267847[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t267846, NM(330), SITE(176369), t267847, uint32_t(3)); }); });
(void)({ const Value t267848[] = {p2_107686, made(SHAPE(2690), {t_107680, (sit2_107684 ? TX(921) : TX(66)), Value(((less(u_107682, Value(0.0), 1) && less(u_107682, Value(1.0), 0)) ? (num(t_107680) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_107680), 3.0) < 1.5))})}; call(G.dog_1734, undefined, t267848, uint32_t(2)); });
return undefined;
}
// function 168090
Value w20073(const Call& c) { (void)c;   const Value t0_107737 = c.fn->held_()[0];  Value q2_107738 = c[0]; 
return listed({Value((num(add(t0_107737, q2_107738)) - 0.02)), TX(667), Value(0.0), Value(0.2)});
}
// function 168458
Value w20167(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_107957 = c.fn->held_()[0]; const Value d_107956 = c.fn->held_()[1];  Value f3_107960 = c[0]; Value k_107961 = c[1]; 
return (truthy(({ const Value t268560 = ({ const Value t268557 = want_107957; !truthy(t268557) ? t268557 : get(d_107956, NM(936), SITE(176967)); }); !truthy(t268560) ? t268560 : Value(!truthy(({ const Value t268558 = want_107957; ({ const Value t268559[] = {element(get(d_107956, NM(936), SITE(176968)), k_107961)}; invoke(t268558, NM(292), SITE(176969), t268559, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t268555 = self; ({ const Value t268556[] = {k_107961}; invoke(t268555, NM(1836), SITE(176966), t268556, uint32_t(1)); }); }));
}
// hush 168600
Value w20180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_108023 = c[0]; 
Value q2_108024 = ({ const Value t268758 = get(self, NM(126), SITE(177136)); ({ const Value t268759[] = {who4_108023}; invoke(t268758, NM(191), SITE(177137), t268759, uint32_t(1)); }); });
if (!truthy(q2_108024)) {
return undefined;
}
(void)({ const Value t268760 = get(self, NM(126), SITE(177138)); ({ const Value t268761[] = {who4_108023}; invoke(t268760, NM(516), SITE(177139), t268761, uint32_t(1)); }); });
{ try {
Value t_108025 = get(get(self, NM(2055), SITE(177140)), NM(3701), SITE(177141));
(void)({ const Value t268763 = get(get(q2_108024, NM(182), SITE(177142)), NM(657), SITE(177143)); ({ const Value t268764[] = {Value(0.0), t_108025, Value(0.02)}; invoke(t268763, NM(3703), SITE(177144), t268764, uint32_t(3)); }); });
(void)({ const Value t268765 = get(q2_108024, NM(77), SITE(177145)); ({ const Value t268766[] = {add(t_108025, Value(0.12))}; invoke(t268765, NM(971), SITE(177146), t268766, uint32_t(1)); }); });
}
 catch (Thrown& t268762) { (void)t268762; 
} }
return undefined;
}
// function 169642
Value w20328(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108481 = c[0]; 
(void)({ const Value t270448[] = {p2_108481}; call(G.brick_1745, undefined, t270448, uint32_t(1)); });
(void)({ const Value t270449 = p2_108481; ({ const Value t270450[] = {Value(0.04), Value(0.065), Value(function(w20329, "", 1, {}, 2))}; invoke(t270449, NM(447), SITE(178834), t270450, uint32_t(3)); }); });
return undefined;
}
// card2 169956
Value w20391(const Call& c) { (void)c;     Value p_108618 = c[0]; Value x_108619 = c[1]; Value y_108620 = c[2]; Value w_108621 = c[3]; Value l_108622 = c[4]; Value t270877 = c[5]; if (t270877.undef()) t270877 = Value(0.0); Value tilt2_108623 = t270877; 
return ({ const Value t270878 = p_108618; ({ const Value t270879[] = {x_108619, y_108620, Value(function(w20392, "", 1, {w_108621, l_108622}, 2)), tilt2_108623}; invoke(t270878, NM(447), SITE(179243), t270879, uint32_t(4)); }); });
}
// function 170875
Value w20533(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109052 = c[0]; 
return ({ const Value t271878[] = {p2_109052, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4111), TX(3897)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1681)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(17129), TX(17130)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(7086)})})}; call(G.tins_1731, undefined, t271878, uint32_t(2)); });
}
// function 171601
Value w20630(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at15_109395 = c.fn->held_()[0];   
return Value((num(at15_109395) - num(get(self, NM(147), SITE(180628)))));
}
// function 171922
Value w20654(const Call& c) { (void)c;   const Value q2_109552 = c.fn->held_()[0]; const Value c2_109555 = c.fn->held_()[1];  Value p2_109577 = c[0]; 
return ({ const Value t273442 = q2_109552; ({ const Value t273443[] = {p2_109577, c2_109555}; invoke(t273442, NM(499), SITE(181187), t273443, uint32_t(2)); }); });
}
// calendar 172023
Value w20664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t273564 = self; needObject(t273564); Value x_109657 = get(t273564, NM(7), SITE(181292)); Value L3_109658 = get(t273564, NM(186), SITE(181293)); Value T5_109659 = get(t273564, NM(550), SITE(181294)); Value c2_109660 = get(L3_109658, NM(1149), SITE(181295)); Value k_109661 = get(c2_109660, NM(4), SITE(181296)); Value p_109662 = ({ const Value t273565[] = {x_109657, k_109661}; construct(G.Pen5_5675, t273565, uint32_t(2)); }); Value on13_109663 = (equal(get(self, NM(126), SITE(181298)), TX(3058)) ? get(self, NM(147), SITE(181297)) : Value((-1.0))); double z_109664 = (num(k_109661) * num(get(get(self, NM(1366), SITE(181299)), NM(77), SITE(181300))));
(void)({ const Value t273566 = p_109662; ({ const Value t273567[] = {add(get(c2_109660, NM(7), SITE(181301)), Value(2.0)), add(get(c2_109660, NM(8), SITE(181302)), Value(4.0)), Value(function(w20665, "", 1, {}, 2))}; invoke(t273566, NM(53), SITE(181303), t273567, uint32_t(3)); }); });
(void)({ const Value t273568 = p_109662; ({ const Value t273569[] = {get(c2_109660, NM(7), SITE(181304)), get(c2_109660, NM(8), SITE(181305)), Value(function(w20666, "", 1, {Value(z_109664), on13_109663, T5_109659, self}, 2))}; invoke(t273568, NM(53), SITE(181306), t273569, uint32_t(3)); }); });
return undefined;
}
// function 172070
Value w20670(const Call& c) { Globals& G = *now_; (void)c;   const double y_109692 = num(c.fn->held_()[0]); const Value q2_109691 = c.fn->held_()[1];  Value p2_109695 = c[0]; 
(void)({ const Value t273654 = p2_109695; ({ const Value t273655[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM27_5684, Value(0.3)}; invoke(t273654, NM(329), SITE(181354), t273655, uint32_t(5)); }); });
(void)({ const Value t273656 = p2_109695; ({ const Value t273657[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_109692 + 60.0) / num(get(q2_109691, NM(152), SITE(181355))))), TX(17306), Value(0.0)}; invoke(t273656, NM(152), SITE(181356), t273657, uint32_t(6)); }); });
(void)({ const Value t273658 = p2_109695; ({ const Value t273659[] = {TX(17307), TX(16448)}; invoke(t273658, NM(232), SITE(181357), t273659, uint32_t(2)); }); });
(void)({ const Value t273660 = p2_109695; ({ const Value t273661[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17308), G.INK18_5677, Value(0.02)}; invoke(t273660, NM(231), SITE(181358), t273661, uint32_t(7)); }); });
(void)({ const Value t273662 = p2_109695; ({ const Value t273663[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17309), Value(0.0)}; invoke(t273662, NM(137), SITE(181359), t273663, uint32_t(5)); }); });
(void)({ const Value t273664 = p2_109695; ({ const Value t273665[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t273664, NM(329), SITE(181360), t273665, uint32_t(5)); }); });
(void)({ const Value t273666 = get(p2_109695, NM(7), SITE(181361)); invoke(t273666, NM(174), SITE(181362), nullptr, uint32_t(0)); });
(void)({ const Value t273667 = get(p2_109695, NM(7), SITE(181363)); ({ const Value t273668[] = {Value((-1.0)), Value((-0.05))}; invoke(t273667, NM(181), SITE(181364), t273668, uint32_t(2)); }); });
(void)({ const Value t273669 = get(p2_109695, NM(7), SITE(181365)); ({ const Value t273670[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t273669, NM(228), SITE(181366), t273670, uint32_t(6)); }); });
(void)({ const Value t273671 = get(p2_109695, NM(7), SITE(181367)); ({ const Value t273672[] = {Value(0.16), Value(0.52)}; invoke(t273671, NM(180), SITE(181368), t273672, uint32_t(2)); }); });
(void)({ const Value t273673 = get(p2_109695, NM(7), SITE(181369)); ({ const Value t273674[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t273673, NM(228), SITE(181370), t273674, uint32_t(6)); }); });
(void)({ const Value t273675 = get(p2_109695, NM(7), SITE(181371)); ({ const Value t273676[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t273675, NM(228), SITE(181372), t273676, uint32_t(6)); }); });
(void)({ const Value t273677 = get(p2_109695, NM(7), SITE(181373)); invoke(t273677, NM(179), SITE(181374), nullptr, uint32_t(0)); });
(void)({ Value t273681 = get(p2_109695, NM(7), SITE(181376)); ({ const Value t273680 = ({ const Value t273678 = p2_109695; ({ const Value t273679[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17310)}), listed({Value(0.32), TX(17311)}), listed({Value(0.55), TX(17312)}), listed({Value(1.0), TX(17313)})}; invoke(t273678, NM(251), SITE(181375), t273679, uint32_t(8)); }); }); set(t273681, NM(25), t273680, SITE(181377)); t273680; }); });
(void)({ const Value t273682 = get(p2_109695, NM(7), SITE(181378)); invoke(t273682, NM(176), SITE(181379), nullptr, uint32_t(0)); });
(void)({ const Value t273683 = p2_109695; ({ const Value t273684[] = {Value(1.0), Value(0.02)}; invoke(t273683, NM(254), SITE(181380), t273684, uint32_t(2)); }); });
return undefined;
}
// function 172198
Value w20695(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_109770 = num(c.fn->held_()[0]); const double mouth2_109773 = num(c.fn->held_()[1]); const double rot_109771 = num(c.fn->held_()[2]);  Value p_109799 = c[0]; 
return ({ const Value t273893 = p_109799; ({ const Value t273894[] = {Value(0.0), Value(0.0), Value(function(w20696, "", 1, {Value(h4_109770), Value(mouth2_109773), self}, 2)), Value(rot_109771)}; invoke(t273893, NM(447), SITE(181491), t273894, uint32_t(4)); }); });
}
// P15 172247
Value w20713(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_109869 = c[0]; 
return ({ const Value t273990 = self; ({ Arr* t273991 = array(2); t273991->push(Value(2.0)); spread(t273991, v_109869); const Value t273991r = invoke(t273990, NM(853), SITE(181539), t273991->a, uint32_t(t273991->n)); keep(t273991); t273991r; }); });
}
// begin 172398
Value w20732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_109903 = c[0]; Value P15_109904 = c[1]; Value runs5_109905 = c[2]; 
(void)({ const Value t274055 = d_109903; set(self, NM(232), t274055, SITE(181583)); t274055; });
(void)({ const Value t274056 = P15_109904; set(self, NM(663), t274056, SITE(181584)); t274056; });
(void)({ const Value t274058 = (truthy(({ const Value t274057 = runs5_109905; !truthy(t274057) ? t274057 : Value(!truthy(get(self, NM(541), SITE(181586)))); })) ? Value(0.0) : get(P15_109904, NM(75), SITE(181585))); set(self, NM(147), t274058, SITE(181587)); t274058; });
(void)({ const double t274059 = 0.0; set(self, NM(3698), Value(t274059), SITE(181588)); t274059; });
(void)({ const Value t274060 = get(P15_109904, NM(2179), SITE(181589)); ({ const Value t274061[] = {Value(function(w20733, "", 2, {}, 2))}; invoke(t274060, NM(67), SITE(181590), t274061, uint32_t(1)); }); });
(void)({ const Value t274062 = null; set(self, NM(113), t274062, SITE(181591)); t274062; });
(void)({ const bool t274063 = true; set(self, NM(1299), Value(t274063), SITE(181592)); t274063; });
(void)({ const Value t274064 = self; invoke(t274064, NM(1875), SITE(181593), nullptr, uint32_t(0)); });
return undefined;
}
// bunting 174928
Value w21084(const Call& c) { Globals& G = *now_; (void)c;     Value p_111135 = c[0]; Value x02_111136 = c[1]; Value y02_111137 = c[2]; Value x12_111138 = c[3]; Value y12_111139 = c[4]; Value sag_111140 = c[5]; Value t277193 = c[6]; if (t277193.undef()) t277193 = Value(0.0); Value t_111141 = t277193; 
double n3_111142 = Jround((std::fabs((num(x12_111138) - num(x02_111136))) / 0.34));
(void)({ const Value t277194 = p_111135; ({ const Value t277195[] = {({ const Value t277196 = global(NM(169), SITE(183258)); ({ const Value t277197[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w21086, "", 2, {x02_111136, x12_111138, y02_111137, y12_111139, sag_111140}, 2))}; invoke(t277196, NM(125), SITE(183259), t277197, uint32_t(2)); }); }), TX(17769), Value(0.012)}; invoke(t277194, NM(198), SITE(183260), t277195, uint32_t(3)); }); });
{ double i_111147 = 0.0;
for (; (i_111147 < n3_111142); (i_111147 = (i_111147 + 1.0))) {
{
const Value t277199 = listOf(f21085(((i_111147 + 0.5) / n3_111142), x02_111136, x12_111138, y02_111137, y12_111139, sag_111140)); Value a2_111148 = element(t277199, 0.0); Value b_111149 = element(t277199, 1.0); double w_111150 = (0.03 * num(({ const Value t277200[] = {Value(({ double t277201 = (num(t_111141) * 2.4); (t277201 + i_111147); }))}; call(G.sin11_5808, undefined, t277200, uint32_t(1)); })));
(void)({ const Value t277202 = p_111135; ({ const Value t277203[] = {listed({listed({Value((num(a2_111148) - 0.08)), b_111149}), listed({add(a2_111148, Value(0.08)), b_111149}), listed({add(a2_111148, Value(w_111150)), Value((num(b_111149) - 0.2))})}), ({ Value t277204 = listed({TX(380), TX(17770), TX(17771), TX(17475), TX(1789)}); element(t277204, Jmod(i_111147, 5.0)); }), G.INK22_5805, Value(0.006)}; invoke(t277202, NM(236), SITE(183261), t277203, uint32_t(4)); }); });
}
} }
return undefined;
}
// HALL4 175087
Value w21114(const Call& c) { (void)c;     Value kind3_111245 = c[0]; 
return made(SHAPE(1078), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4445), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w21115, "back", 4, {}, 2)), Value(function(w21118, "live", 3, {kind3_111245}, 2)), Value(function(w21119, "over", 1, {}, 2))});
}
// tapetwo 175336
Value w21158(const Call& c) { (void)c;      
return made(SHAPE(1083), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(4768), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21159, "back", 3, {}, 2)), Value(function(w21160, "live", 3, {}, 2))});
}
// live 175483
Value w21185(const Call& c) { (void)c;     Value p_111409 = c[0]; Value t_111410 = c[1]; Value q2_111411 = c[2]; 
(void)({ const Value t278010 = q2_111411; ({ const Value t278011[] = {p_111409, t_111410, TX(2821), Value(1.75), made(SHAPE(577), {TX(64)})}; invoke(t278010, NM(2040), SITE(183644), t278011, uint32_t(5)); }); });
(void)({ const Value t278012 = q2_111411; ({ const Value t278013[] = {p_111409, t_111410, TX(2931), Value(3.35), made(SHAPE(1335), {Value((-1.0)), TX(997)})}; invoke(t278012, NM(2040), SITE(183645), t278013, uint32_t(5)); }); });
return undefined;
}
// railheld 175667
Value w21217(const Call& c) { (void)c;      
return f6298(1.0);
}
// function 176204
Value w21305(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111733 = c.fn->held_()[0];  Value p_111734 = c[0]; Value w_111735 = c[1]; Value h4_111736 = c[2]; 
(void)({ const Value t278935[] = {p_111734, w_111735, h4_111736, ({ Obj* t278936 = object(3); t278936->put(NM(8), Value(0.3)); t278936->put(NM(158), Value(0.34)); copyInto(t278936, (equal(get(q2_111733, NM(946), SITE(184046)), TX(3002)) ? made(SHAPE(2888), {listed({TX(18056), TX(18057)}), TX(18058)}) : made(SHAPE(2889), {listed({TX(18059), TX(18060)}), listed({TX(18061), TX(18062)}), TX(18063), TX(18064), TX(18065), listed({Value(0.86), Value(0.1)})}))); Value{t278936}; })}; call(G.FAR13_5856, undefined, t278935, uint32_t(4)); });
return undefined;
}
// glass 176321
Value w21330(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111816 = c[0]; 
return ({ const Value t279134[] = {Value(0.98), Value(0.0), Value(function(w21331, "", 4, {}, 2)), made(SHAPE(2884), {(less(({ Value t279136; t279136 = ({ const Value t279137 = get(q2_111816, NM(317), SITE(184139)); if (t279137.none()) goto L279135; get(t279137, NM(140), SITE(184140)); }); L279135: t279136; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t279139; t279139 = ({ const Value t279140 = get(q2_111816, NM(317), SITE(184141)); if (t279140.none()) goto L279138; get(t279140, NM(140), SITE(184142)); }); L279138: t279139; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4449), Value((-18.0)), Value(0.5)})}), Value(function(w21332, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279134, uint32_t(4)); });
}
// function 176403
Value w21346(const Call& c) { (void)c;     Value p_111869 = c[0]; Value w_111870 = c[1]; Value h4_111871 = c[2]; 
(void)({ const Value t279301 = p_111869; ({ const Value t279302[] = {Value((-0.1)), Value((-0.1)), add(w_111870, Value(0.2)), add(h4_111871, Value(0.2)), TX(18144), Value(0.0)}; invoke(t279301, NM(152), SITE(184214), t279302, uint32_t(6)); }); });
(void)({ const Value t279303 = p_111869; ({ const Value t279304[] = {Value(0.78), Value((num(h4_111871) * 0.3)), Value(0.86), Value((num(h4_111871) * 0.56)), ({ const Value t279305 = p_111869; ({ const Value t279306[] = {Value(0.0), Value((num(h4_111871) * 0.3)), Value(0.0), Value((num(h4_111871) * 0.86)), listed({Value(0.0), TX(17930)}), listed({Value(0.35), TX(17931)}), listed({Value(1.0), TX(17932)})}; invoke(t279305, NM(251), SITE(184215), t279306, uint32_t(7)); }); }), TX(17926), Value(0.08), Value(0.04)}; invoke(t279303, NM(152), SITE(184216), t279304, uint32_t(8)); }); });
(void)({ const Value t279307 = p_111869; ({ const Value t279308[] = {listed({listed({Value(0.76), Value((num(h4_111871) * 0.88))}), listed({Value(1.0), Value((num(h4_111871) * 0.88))}), listed({Value(0.86), Value((num(h4_111871) * 0.28))}), listed({Value(0.76), Value((num(h4_111871) * 0.28))})}), TX(18145)}; invoke(t279307, NM(236), SITE(184217), t279308, uint32_t(2)); }); });
(void)({ const Value t279309 = p_111869; ({ const Value t279310[] = {Value((-0.1)), Value((num(h4_111871) * 0.14)), add(w_111870, Value(0.2)), Value(0.03), TX(17504)}; invoke(t279309, NM(152), SITE(184218), t279310, uint32_t(5)); }); });
return undefined;
}
// function 176520
Value w21374(const Call& c) { Globals& G = *now_; (void)c;     Value p_111957 = c[0]; Value w_111958 = c[1]; Value h4_111959 = c[2]; 
(void)({ const Value t279486[] = {p_111957, w_111958, h4_111959, TX(5280)}; call(G.speck2_5859, undefined, t279486, uint32_t(4)); });
(void)({ const Value t279487 = p_111957; ({ const Value t279488[] = {Value((-0.1)), Value((num(h4_111959) * 0.7)), add(w_111958, Value(0.2)), Value((num(h4_111959) * 0.1)), TX(18166), Value(0.0)}; invoke(t279487, NM(152), SITE(184300), t279488, uint32_t(6)); }); });
return undefined;
}
// function 176568
Value w21385(const Call& c) { (void)c;     Value p2_111990 = c[0]; Value h4_111991 = c[1]; 
return ({ const Value t279572 = p2_111990; ({ const Value t279573[] = {add(element(h4_111991, 0.0), Value(0.09)), Value((num(element(h4_111991, 1.0)) - 0.06)), Value(function(w21386, "", 1, {}, 2))}; invoke(t279572, NM(447), SITE(184346), t279573, uint32_t(3)); }); });
}
// near12 177346
Value w21521(const Call& c) { (void)c;     Value v_112376 = c[0]; 
return ({ const Value t280711 = Value((less(v_112376, Value(1000.0), 3) ? (Jround((num(v_112376) / 1000.0)) * 1000.0) : (less(v_112376, Value(100.0), 3) ? (Jround((num(v_112376) / 10.0)) * 10.0) : Jround(num(v_112376))))); ({ const Value t280712[] = {TX(1888)}; invoke(t280711, NM(1481), SITE(185217), t280712, uint32_t(1)); }); });
}
// play 177585
Value w21564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_112438 = ({ Value t281012; t281012 = ({ const Value t281013 = get(self, NM(514), SITE(185510)); if (t281013.none()) goto L281011; invoke(t281013, NM(257), SITE(185511), nullptr, uint32_t(0)); }); L281011: t281012; });
if (!truthy(({ Value t281015; t281015 = ({ const Value t281016 = get(self, NM(514), SITE(185512)); if (t281016.none()) goto L281014; lengthOf(t281016, SITE(185513)); }); L281014: t281015; }))) {
(void)({ const Value t281017 = null; set(self, NM(514), t281017, SITE(185514)); t281017; });
}
if (truthy(({ const Value t281018 = f3_112438; !truthy(t281018) ? t281018 : Value(!truthy(get(get(self, NM(339), SITE(185515)), NM(979), SITE(185516)))); }))) {
(void)({ const Value t281019 = get(self, NM(527), SITE(185517)); ({ const Value t281020[] = {f3_112438, Value(function(w21565, "", 0, {self}, 2))}; invoke(t281019, NM(388), SITE(185518), t281020, uint32_t(2)); }); });
}
return undefined;
}
// creeps 179233
Value w21837(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5921, NM(1047), SITE(187706)), TX(2832)) && !G.shut2_5936) && less(get(G.S36_5921, NM(1927), SITE(187707)), Value(0.05), 0)) && ({ double t283150 = std::fabs(num(({ const Value t283147 = get(get(G.host3_5902, NM(966), SITE(187708)), NM(1891), SITE(187709)); truthy(t283147) ? t283147 : Value(0.0); }))); (t283150 < ((({ Value t283149 = ({ const Value t283148 = global(NM(1058), SITE(187710)); invoke(t283148, NM(966), SITE(187711), nullptr, uint32_t(0)); }); (num(t283149) - num(G.toldAt_6021)); }) < 9000.0) ? 25.0 : 8.0)); })));
}
// off2 179434
Value w21866(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_5902, NM(966), SITE(187833)), NM(2378), SITE(187834)), Value(0.0), 1) && !less(get(get(G.host3_5902, NM(966), SITE(187835)), NM(1901), SITE(187836)), Value(0.0), 2)));
}
// function 179838
Value w21938(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283576 = get(G.body2_5895, NM(18), SITE(188131)); ({ const Value t283577[] = {TX(13907)}; invoke(t283576, NM(2431), SITE(188132), t283577, uint32_t(1)); }); });
}
// function 179931
Value w21980(const Call& c) { Globals& G = *now_; (void)c;     Value k_113096 = c[0]; 
return ({ const Value t283849[] = {add(TX(18918), k_113096), (equal(k_113096, TX(1166)) ? TX(18919) : TX(18920)), listed({listed({Value(0.0), TX(18832)}), listed({Value((truthy(call(G.calmer_270, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(18878)})}), Value((truthy(({ const Value t283850[] = {k_113096}; call(G.lively_271, undefined, t283850, uint32_t(1)); })) ? (truthy(call(G.calmer_270, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_113096, TX(1166)) ? TX(18921) : TX(18922))}; call(G.ask_6130, undefined, t283849, uint32_t(5)); });
}
// function 180042
Value w22032(const Call& c) { Globals& G = *now_; (void)c;     Value k_113164 = c[0]; 
return Value(({ Value t284112 = element(get(G.S36_5921, NM(2343), SITE(188622)), k_113164); equal(t284112, element(G.TALKS_5920, k_113164)); }));
}
// function 180622
Value w22124(const Call& c) { (void)c;   const Value d_113244 = c.fn->held_()[0];  Value e_113247 = c[0]; 
return ({ const Value t284598 = ({ const Value t284591 = d_113244; !truthy(t284591) ? t284591 : lengthOf(({ const Value t284589 = global(NM(50), SITE(189034)); ({ const Value t284590[] = {d_113244}; invoke(t284589, NM(458), SITE(189035), t284590, uint32_t(1)); }); }), SITE(189036)); }); !truthy(t284598) ? t284598 : Value(({ Value t284597 = ({ const Value t284592 = global(NM(2653), SITE(189037)); ({ const Value t284593[] = {({ Obj* t284594 = object(1); copyInto(t284594, get(e_113247, NM(2418), SITE(189038))); Value{t284594}; })}; invoke(t284592, NM(2654), SITE(189039), t284593, uint32_t(1)); }); }); equal(t284597, ({ const Value t284595 = global(NM(2653), SITE(189040)); ({ const Value t284596[] = {d_113244}; invoke(t284595, NM(2654), SITE(189041), t284596, uint32_t(1)); }); })); })); });
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f26, "peoples.js:70 wear2"},
{(const void*)f74, "shadows.js:17 profile"},
{(const void*)w110, "mould.js:22 beginPath"},
{(const void*)w144, "germanykit.js:21 gable"},
{(const void*)f304, "germanyland.js:149 h4"},
{(const void*)w306, "germanyland.js:154 function"},
{(const void*)w322, "road.js:73 function"},
{(const void*)f396, "road.js:42 joints"},
{(const void*)w403, "road.js:48 function"},
{(const void*)f405, "road.js:49 could"},
{(const void*)f441, "road.js:198 pressure"},
{(const void*)w504, "roadcars.js:119 function"},
{(const void*)f525, "roadsolid.js:9 steer"},
{(const void*)w599, "figure.js:208 cig"},
{(const void*)w648, "figure.js:213 accordion"},
{(const void*)w691, "fauna.js:182 function"},
{(const void*)w777, "roadyard.js:18 function"},
{(const void*)g975, "stationlocal.js:70 function"}, {(const void*)w975, "stationlocal.js:70 function"},
{(const void*)w1052, "stationlocal.js:123 function"},
{(const void*)w1294, "stationrest.js:45 function"},
{(const void*)w1546, "africabeasts.js:95 function"},
{(const void*)f1617, "carpipes.js:42 tube2"},
{(const void*)f1641, "carart.js:1224 go4"},
{(const void*)w1653, "carart.js:1237 f3"},
{(const void*)f1783, "clouds.js:193 h4"},
{(const void*)f1842, "roadcut.js:11 cutface"},
{(const void*)w1942, "roadpaint.js:68 function"},
{(const void*)w1974, "roadpaint.js:85 function"},
{(const void*)f2094, "roadview.js:403 lo"},
{(const void*)f2102, "roadview.js:420 T6"},
{(const void*)f2209, "roadview.js:602 blinkOn"}, {(const void*)w2209, "roadview.js:602 blinkOn"},
{(const void*)f2331, "roadview.js:203 now4"}, {(const void*)w2331, "roadview.js:203 now4"},
{(const void*)w2421, "roadview.js:771 function"},
{(const void*)f2439, "roadview.js:866 at15"},
{(const void*)w2457, "roadview.js:884 function"},
{(const void*)w2459, "roadview.js:886 function"},
{(const void*)f2526, "nevadaview.js:124 ledges"},
{(const void*)w2538, "nevadaview.js:132 function"},
{(const void*)f2665, "nevadacity.js:130 glitterFronts"}, {(const void*)w2665, "nevadacity.js:130 glitterFronts"},
{(const void*)w2772, "stalls.js:30 function"},
{(const void*)f2779, "stalls.js:41 basket2"},
{(const void*)w2793, "africamarket.js:65 function"},
{(const void*)f3021, "floridaview.js:305 at15"},
{(const void*)f3089, "floridaplaces.js:138 rider6"},
{(const void*)f3163, "mooncity.js:48 sunLamps"},
{(const void*)f3164, "mooncity.js:50 avenue2"},
{(const void*)f3186, "mooncity.js:93 street4"},
{(const void*)f3402, "moonlockview.js:121 lockPanels"},
{(const void*)f3490, "japankit.js:143 h4"},
{(const void*)f3573, "japantokyo.js:138 office_"}, {(const void*)w3573, "japantokyo.js:138 office_"},
{(const void*)w3713, "japansights.js:90 function"},
{(const void*)f3763, "coarse.js:27 slopes"},
{(const void*)w4052, "borewall.js:37 function"},
{(const void*)w4068, "fans.js:29 tone3"},
{(const void*)f4089, "sites.js:296 crane2"},
{(const void*)w4291, "form3.js:122 function"},
{(const void*)f4323, "form3.js:165 box10"},
{(const void*)f4332, "form3.js:170 round14"},
{(const void*)f4354, "houses.js:11 mould"},
{(const void*)w4521, "meet.js:129 function"},
{(const void*)f4557, "tokyo.js:41 ok2"},
{(const void*)f4710, "solid.js:57 uS"},
{(const void*)w4749, "solid.js:75 function"},
{(const void*)w4758, "solid.js:77 function"},
{(const void*)w4973, "rear.js:52 function"},
{(const void*)w4997, "fork.js:14 function"},
{(const void*)w5022, "crash.js:131 function"},
{(const void*)f5083, "radio.js:22 order3"},
{(const void*)w5225, "builder.js:135 function"},
{(const void*)f5232, "story.js:541 joining"},
{(const void*)f5269, "career.js:20 rnd4"},
{(const void*)w5273, "career.js:73 function"},
{(const void*)w5471, "career.js:898 function"},
{(const void*)w5505, "career.js:931 function"},
{(const void*)w5514, "career.js:953 view9"},
{(const void*)w5596, "shoprudy.js:53 function"},
{(const void*)w5669, "shopollie.js:62 function"},
{(const void*)w5760, "shopdrive.js:40 function"},
{(const void*)w5811, "shophome.js:60 function"},
{(const void*)f5954, "shopshed.js:229 leaves3"}, {(const void*)w5954, "shopshed.js:229 leaves3"},
{(const void*)f6104, "shopacts.js:71 drop2"},
{(const void*)w6178, "shopvoice.js:79 function"},
{(const void*)f6182, "shopdeal.js:11 edge5"},
{(const void*)w6187, "shopdeal.js:26 function"},
{(const void*)f6279, "tin.js:18 planOf"},
{(const void*)w6340, "main.js:185 function"},
{(const void*)w6404, "main.js:663 done"},
{(const void*)w6436, "units.js:25 back"},
{(const void*)w6462, "draw.js:82 function"},
{(const void*)w6472, "draw.js:109 read"},
{(const void*)w6517, "draw.js:190 function"},
{(const void*)w6549, "draw.js:254 X"},
{(const void*)w6556, "draw.js:262 function"},
{(const void*)w6593, "dials2.js:57 live"},
{(const void*)f6645, "dials2.js:205 a2"},
{(const void*)w6670, "dials2.js:268 max"},
{(const void*)w6712, "dials2.js:368 max"},
{(const void*)w6719, "dials2.js:381 back"},
{(const void*)w6847, "dials.js:151 press"},
{(const void*)w6868, "dials.js:201 live"},
{(const void*)w6877, "dials.js:224 back"},
{(const void*)w6918, "dials.js:332 live"},
{(const void*)w6998, "dials.js:438 pos"},
{(const void*)w7036, "dials.js:523 function"},
{(const void*)w7046, "dials.js:548 function"},
{(const void*)w7254, "ready.js:18 step"},
{(const void*)w7283, "roadshape.js:39 wantOf"},
{(const void*)w7336, "peoples.js:19 vn"},
{(const void*)w7352, "peoples.js:42 pickOf"},
{(const void*)w7356, "peoples.js:49 wideOf"},
{(const void*)w7396, "sightnames.js:50 BOX"},
{(const void*)w7422, "germanykit.js:44 kids"},
{(const void*)w7483, "germanyview.js:5 function"},
{(const void*)w7537, "germanyview.js:130 dykewalk"},
{(const void*)w7602, "germanydom.js:58 function"},
{(const void*)w7683, "pumproofs.js:72 plane"},
{(const void*)f7693, "germanystation.js:36 face5"},
{(const void*)w7701, "germanystation.js:55 shop"},
{(const void*)w7720, "germanystation.js:81 function"},
{(const void*)w7827, "alpsview.js:150 function"},
{(const void*)w7832, "alpsview.js:155 skiers"},
{(const void*)w7960, "germanyland.js:36 avenue"},
{(const void*)w8154, "road.js:252 slip"},
{(const void*)w8237, "roadhorn.js:68 function"},
{(const void*)w8330, "roadclose.js:85 function"},
{(const void*)w8380, "roadroom.js:54 dirt"},
{(const void*)w8413, "roadhand.js:44 want"},
{(const void*)f8414, "roadhand.js:52 ok2"},
{(const void*)w8463, "traffic.js:27 function"},
{(const void*)w8499, "traffic.js:99 function"},
{(const void*)w8712, "roadbeasts.js:31 function"},
{(const void*)w8721, "nature.js:6 knee"},
{(const void*)w8744, "roadside.js:58 runs"},
{(const void*)w8868, "stationkinds.js:112 function"},
{(const void*)w8922, "roadstop.js:135 bring"},
{(const void*)w8955, "restplace.js:73 lid"},
{(const void*)w8958, "stationlocal.js:8 beastBy"},
{(const void*)w8971, "stationlocal.js:24 busker"},
{(const void*)w9064, "stationplays.js:104 stop"},
{(const void*)w9116, "stationmoon.js:7 function"},
{(const void*)w9136, "stationlife.js:50 look"},
{(const void*)w9246, "stationlife.js:187 function"},
{(const void*)w9272, "stationlife.js:219 function"},
{(const void*)w9436, "bodylight.js:6 function"},
{(const void*)w9479, "carpipes.js:18 function"},
{(const void*)w9541, "carart.js:1337 lumOf"},
{(const void*)w9651, "roadage.js:56 section"},
{(const void*)w9663, "roadage.js:76 function"},
{(const void*)w9669, "roadage.js:81 function"},
{(const void*)w9719, "roadage.js:143 function"},
{(const void*)f9738, "cloudpaint.js:10 q2"},
{(const void*)w9810, "clouds.js:95 function"},
{(const void*)w9837, "weather.js:66 function"},
{(const void*)w9917, "wild.js:77 h"},
{(const void*)w10008, "weatherview.js:111 function"},
{(const void*)w10014, "weatherview.js:129 look"},
{(const void*)w10073, "shopthings.js:85 clutch"},
{(const void*)f10111, "shopthings.js:120 hand7"},
{(const void*)w10136, "shopwrecks.js:4 function"},
{(const void*)w10297, "roadview.js:81 shore"},
{(const void*)f10415, "alpssights.js:92 way3"},
{(const void*)w10625, "alps.js:45 function"},
{(const void*)w10679, "nevadaview.js:42 saguaro"},
{(const void*)f10801, "nevadaview.js:345 mat5"},
{(const void*)w10844, "nevadaland.js:73 over8"},
{(const void*)w10904, "nevadaregions.js:60 species"},
{(const void*)w10914, "nevadacanyon.js:29 function"},
{(const void*)w10927, "lap.js:9 sail"},
{(const void*)w10929, "lap.js:13 duster"},
{(const void*)w10971, "nevadasights.js:47 function"},
{(const void*)w11099, "nevadalittles.js:24 rockOf"},
{(const void*)w11113, "nevadalittles.js:48 bouldering"},
{(const void*)w11216, "nevadalittles.js:173 balestack"},
{(const void*)w11270, "nevadacity.js:82 oldtower"},
{(const void*)w11428, "africalittles.js:44 each"},
{(const void*)w11436, "africalittles.js:48 function"},
{(const void*)w11500, "africaview.js:10 dam"},
{(const void*)w11572, "africaview.js:75 airstrip"},
{(const void*)w11631, "africamarket.js:12 bananas"},
{(const void*)w11750, "asiaview.js:61 chir"},
{(const void*)w11807, "asiaview.js:294 dragonfruit"},
{(const void*)w11810, "asiaview.js:296 function"},
{(const void*)w11835, "asiaview.js:330 function"},
{(const void*)w11861, "asiaview.js:374 walkers"},
{(const void*)w12058, "africaplaces.js:162 squarefire"},
{(const void*)w12106, "africaplaces.js:219 minttea"},
{(const void*)w12325, "floridaview.js:21 sabal"},
{(const void*)w12340, "floridaview.js:31 baldcypress"},
{(const void*)w12370, "floridaview.js:155 parasail"},
{(const void*)w12379, "floridaview.js:167 function"},
{(const void*)w12384, "floridaview.js:174 reeflight"},
{(const void*)w12553, "floridaplaces.js:158 function"},
{(const void*)w12652, "floridaplaces.js:254 manatees"},
{(const void*)w12675, "floridaplaces.js:282 ghostwalk"},
{(const void*)w12696, "floridacity.js:9 function"},
{(const void*)w12822, "moonplace.js:35 airNow"},
{(const void*)w12873, "moonstamp.js:73 furnace"},
{(const void*)w12934, "moontown.js:72 flight2"},
{(const void*)w12939, "moontown.js:79 beds"},
{(const void*)w12977, "moontown.js:135 function"},
{(const void*)w13030, "mooncity.js:127 a"},
{(const void*)w13033, "mooncity.js:134 function"},
{(const void*)w13083, "moonlockview.js:31 brushes"},
{(const void*)w13151, "moonstation.js:62 open"},
{(const void*)w13218, "dreamview.js:126 rocketgarden"},
{(const void*)w13291, "japankit.js:42 eve3"},
{(const void*)w13541, "japanlittles.js:33 limitOf"},
{(const void*)w13546, "japanlittles.js:40 rail"},
{(const void*)w13636, "japanlittles.js:135 foxshrine"},
{(const void*)w13744, "track.js:42 unbow"},
{(const void*)w13774, "stamps.js:39 clip"},
{(const void*)w13828, "earth.js:25 across2"},
{(const void*)w13874, "roofs.js:88 onEnd"},
{(const void*)f13906, "rails.js:19 wet7"},
{(const void*)w13921, "rails.js:49 bare"},
{(const void*)f13943, "rails.js:90 p"},
{(const void*)f14017, "sites.js:92 P15"},
{(const void*)w14088, "sites.js:200 up"},
{(const void*)w14157, "backs.js:6 nevada"},
{(const void*)w14189, "close.js:23 function"},
{(const void*)w14204, "moon.js:21 constructor"},
{(const void*)f14287, "moon.js:101 E2"},
{(const void*)w14355, "moon.js:152 function"},
{(const void*)w14358, "moon.js:155 o"},
{(const void*)w14424, "moon.js:180 darkAt"},
{(const void*)w14458, "moon.js:233 gather"},
{(const void*)w14543, "lineup.js:5 clamp12"},
{(const void*)w14598, "tokyo.js:4 sh"},
{(const void*)w14600, "tokyo.js:12 cuts"},
{(const void*)w14605, "skyline.js:6 nevada"},
{(const void*)w14813, "scene.js:246 function"},
{(const void*)w14860, "scene.js:295 function"},
{(const void*)w14958, "sky.js:6 wrap"},
{(const void*)w15034, "solid.js:156 stand6"},
{(const void*)w15078, "traffic.js:96 back"},
{(const void*)w15079, "traffic.js:97 nose"},
{(const void*)w15132, "traffic.js:215 first"},
{(const void*)w15297, "traffic.js:484 function"},
{(const void*)w15340, "traffic.js:561 front"},
{(const void*)w15427, "traffic.js:675 nose"},
{(const void*)w15460, "eight.js:251 front"},
{(const void*)w15509, "young.js:6 function"},
{(const void*)f15737, "icons.js:365 box10"},
{(const void*)w15742, "icons.js:432 dash"},
{(const void*)w15793, "cars3.js:125 front"},
{(const void*)w15846, "cars2.js:168 front"},
{(const void*)w15892, "groupc.js:84 rear"},
{(const void*)w15917, "hoods.js:23 box8"},
{(const void*)w16025, "out.js:43 function"},
{(const void*)w16054, "maker.js:10 empty"},
{(const void*)w16119, "herd.js:12 draw"},
{(const void*)w16164, "moonview.js:70 at"},
{(const void*)w16184, "folk.js:14 pools"},
{(const void*)w16195, "yard.js:20 round"},
{(const void*)w16196, "yard.js:22 past"},
{(const void*)w16237, "others.js:36 place"},
{(const void*)w16268, "fall.js:32 begin"},
{(const void*)w16349, "view.js:75 function"},
{(const void*)w16351, "view.js:75 function"},
{(const void*)w16369, "view.js:97 function"},
{(const void*)w16428, "room.js:39 function"},
{(const void*)w16457, "young.js:15 door"},
{(const void*)w16490, "eight.js:73 door"},
{(const void*)w16525, "cars2.js:3 crank5"},
{(const void*)f16571, "cab.js:46 out10"}, {(const void*)w16571, "cab.js:46 out10"},
{(const void*)w16598, "glass.js:17 draw"},
{(const void*)w16760, "scene.js:526 behind"},
{(const void*)w16825, "crash.js:14 clear"},
{(const void*)w16873, "ride.js:17 lost"},
{(const void*)w16960, "order.js:4 function"},
{(const void*)w16988, "profile.js:18 copy"},
{(const void*)w17027, "garage.js:63 function"},
{(const void*)w17031, "garage.js:66 function"},
{(const void*)w17131, "crowd.js:249 function"},
{(const void*)w17156, "crowd.js:285 function"},
{(const void*)w17214, "surroundlife.js:53 function"},
{(const void*)w17292, "surroundlife.js:135 function"},
{(const void*)w17363, "surroundlife.js:206 open7"},
{(const void*)w17370, "surroundlife.js:208 function"},
{(const void*)w17425, "surround.js:64 function"},
{(const void*)w17560, "surround.js:212 takes"},
{(const void*)w17589, "surround.js:246 function"},
{(const void*)w17778, "announcer.js:47 function"},
{(const void*)w17810, "announcer.js:76 pick"},
{(const void*)w17838, "announcer.js:102 play"},
{(const void*)w18007, "venue.js:119 function"},
{(const void*)w18066, "venue.js:180 laneZ"},
{(const void*)w18095, "roadaid.js:52 ahead2"},
{(const void*)w18163, "tour.js:109 function"},
{(const void*)w18290, "hello.js:53 read"},
{(const void*)w18340, "pad.js:58 menu"},
{(const void*)w18619, "story.js:474 function"},
{(const void*)w18629, "story.js:489 function"},
{(const void*)w18636, "story.js:507 function"},
{(const void*)w18757, "career.js:287 total"},
{(const void*)w18808, "career.js:407 function"},
{(const void*)w18850, "career.js:490 ok"},
{(const void*)w18908, "career.js:503 ok"},
{(const void*)w18927, "career.js:554 inspect"},
{(const void*)w18948, "career.js:565 work"},
{(const void*)w19041, "career.js:692 guestFor"},
{(const void*)w19170, "career.js:1016 function"},
{(const void*)w19222, "career.js:1048 function"},
{(const void*)w19244, "career.js:1065 short"},
{(const void*)w19318, "shoprudy.js:6 rng2"},
{(const void*)w19436, "shopway.js:28 function"},
{(const void*)w19444, "shopollie.js:1 LOW"},
{(const void*)w19479, "shopunder.js:23 soles"},
{(const void*)w19614, "shopollie.js:184 function"},
{(const void*)w19658, "shophome.js:1 state"},
{(const void*)w19696, "shopdrive.js:61 function"},
{(const void*)w19722, "shophome.js:6 fits2"},
{(const void*)w19748, "shophome.js:36 shaft"},
{(const void*)w19750, "shophome.js:37 helmet"},
{(const void*)w19980, "shopshed.js:213 baked"},
{(const void*)w20042, "shoplife.js:23 at"},
{(const void*)w20055, "shoplife.js:25 function"},
{(const void*)w20073, "shoplife.js:31 function"},
{(const void*)w20167, "shopvoice.js:41 function"},
{(const void*)w20180, "shopvoice.js:70 hush"},
{(const void*)w20328, "shop.js:112 function"},
{(const void*)w20391, "shopdeal.js:38 card2"},
{(const void*)w20533, "firstplaces.js:68 function"},
{(const void*)w20630, "firstevening.js:70 function"},
{(const void*)w20654, "firstevening.js:131 function"},
{(const void*)w20664, "firstevening.js:147 calendar"},
{(const void*)w20670, "firstevening.js:156 function"},
{(const void*)w20695, "firstevening.js:179 function"},
{(const void*)w20713, "firstevening.js:189 P15"},
{(const void*)w20732, "tin.js:44 begin"},
{(const void*)w21084, "storyart.js:37 bunting"},
{(const void*)w21114, "storyart.js:67 HALL4"},
{(const void*)w21158, "storyart.js:95 tapetwo"},
{(const void*)w21185, "storyart.js:109 live"},
{(const void*)w21217, "storyart.js:124 railheld"},
{(const void*)w21305, "storyart.js:175 function"},
{(const void*)w21330, "storyart.js:187 glass"},
{(const void*)w21346, "storyart.js:190 function"},
{(const void*)w21374, "storyart.js:200 function"},
{(const void*)w21385, "storyart.js:204 function"},
{(const void*)w21521, "careerview.js:11 near12"},
{(const void*)w21564, "careerview.js:101 play"},
{(const void*)w21837, "main.js:261 creeps"},
{(const void*)w21866, "main.js:285 off2"},
{(const void*)w21938, "main.js:338 function"},
{(const void*)w21980, "main.js:376 function"},
{(const void*)w22032, "main.js:413 function"},
{(const void*)w22124, "main.js:497 function"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
