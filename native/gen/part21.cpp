#include "game.hpp"
// wear2 9756
Value f27(Value o_7782, Value name_7783, Value r_7784, Value who3_7785, Value bright3_7786) { Globals& G = *now_; 
Value W9_7787 = element(G.WEAR_355, name_7783);
if (!truthy(W9_7787)) {
return o_7782;
}
const Value t274 = who3_7785; needObject(t274); Value she_7788 = get(t274, NM(85), SITE(180)); Value kid3_7789 = get(t274, NM(86), SITE(181)); Value old3_7790 = get(t274, NM(87), SITE(182)); Value hot3_7791 = get(t274, NM(88), SITE(183)); Value cold3_7792 = get(t274, NM(89), SITE(184)); bool man4_7794 = (!truthy(she_7788) && !truthy(kid3_7789));
if (truthy(get(W9_7787, NM(90), SITE(185)))) {
(void)({ const Value t275 = f28(get(W9_7787, NM(90), SITE(186)), 41.0, r_7784); set(o_7782, NM(90), t275, SITE(187)); t275; });
}
if (truthy(({ const Value t276 = get(W9_7787, NM(91), SITE(188)); !truthy(t276) ? t276 : Value(!truthy(kid3_7789)); }))) {
(void)({ const Value t277 = f28(get(W9_7787, NM(91), SITE(189)), 42.0, r_7784); set(o_7782, NM(92), t277, SITE(190)); t277; });
}
if (truthy(hot3_7791)) {
(void)({ const double t282 = ((!truthy(old3_7790) && ({ Value t281 = ({ const Value t278[] = {Value(43.0)}; call(r_7784, undefined, t278, uint32_t(1)); }); less(t281, (truthy(kid3_7789) ? ({ const Value t279 = get(W9_7787, NM(93), SITE(191)); !t279.none() ? t279 : Value(0.45); }) : ({ const Value t280 = get(W9_7787, NM(94), SITE(192)); !t280.none() ? t280 : Value(0.45); })), 0); })) ? 1.0 : 0.0); set(o_7782, NM(94), Value(t282), SITE(193)); t282; });
}
if (truthy(({ const Value t285 = ({ const Value t283 = she_7788; !truthy(t283) ? t283 : Value(!truthy(kid3_7789)); }); !truthy(t285) ? t285 : Value(({ Value t284 = get(W9_7787, NM(95), SITE(194)); !equal(t284, ({ 0.0; undefined; })); })); }))) {
{
Value was_7798 = get(o_7782, NM(95), SITE(195));
(void)({ const Value t293 = (({ Value t292 = ({ const Value t291[] = {Value(44.0)}; call(r_7784, undefined, t291, uint32_t(1)); }); less(t292, get(W9_7787, NM(95), SITE(199)), 0); }) ? (truthy(get(W9_7787, NM(96), SITE(198))) ? ({ Value t288 = element(get(W9_7787, NM(96), SITE(196)), 0.0); add(t288, Value(({ Value t287 = element(get(W9_7787, NM(96), SITE(197)), 1.0); (num(t287) * num(({ const Value t286[] = {Value(45.0)}; call(r_7784, undefined, t286, uint32_t(1)); }))); }))); }) : ({ const Value t290 = was_7798; truthy(t290) ? t290 : Value((0.6 + (0.35 * num(({ const Value t289[] = {Value(45.0)}; call(r_7784, undefined, t289, uint32_t(1)); }))))); })) : Value(0.0)); set(o_7782, NM(95), t293, SITE(200)); t293; });
if (truthy(get(o_7782, NM(95), SITE(201)))) {
{
(void)({ const double t294 = 0.0; set(o_7782, NM(94), Value(t294), SITE(202)); t294; });
if (truthy(({ const bool t295 = !truthy(was_7798); t295 ? Value(t295) : get(W9_7787, NM(96), SITE(203)); }))) {
(void)({ const Value t297 = f28(({ const Value t296 = get(W9_7787, NM(97), SITE(204)); truthy(t296) ? t296 : bright3_7786; }), 46.0, r_7784); set(o_7782, NM(98), t297, SITE(205)); t297; });
}
}
}
}
}
if (truthy(({ const Value t301 = ({ const bool t298 = man4_7794; !t298 ? Value(t298) : get(W9_7787, NM(99), SITE(206)); }); !truthy(t301) ? t301 : Value(({ Value t300 = ({ const Value t299[] = {Value(47.0)}; call(r_7784, undefined, t299, uint32_t(1)); }); less(t300, get(W9_7787, NM(99), SITE(207)), 0); })); }))) {
{
(void)({ const Value t303 = ({ const Value t302 = f28(get(W9_7787, NM(100), SITE(208)), 48.0, r_7784); set(o_7782, NM(98), t302, SITE(209)); t302; }); set(o_7782, NM(92), t303, SITE(210)); t303; });
(void)({ const double t304 = 0.97; set(o_7782, NM(95), Value(t304), SITE(211)); t304; });
(void)({ const double t305 = 0.0; set(o_7782, NM(94), Value(t305), SITE(212)); t305; });
(void)({ const double t306 = 0.0; set(o_7782, NM(101), Value(t306), SITE(213)); t306; });
}
} else {
if (truthy(({ const Value t310 = ({ const bool t307 = man4_7794; !t307 ? Value(t307) : get(W9_7787, NM(102), SITE(214)); }); !truthy(t310) ? t310 : Value(({ Value t309 = ({ const Value t308[] = {Value(47.0)}; call(r_7784, undefined, t308, uint32_t(1)); }); less(t309, get(W9_7787, NM(102), SITE(215)), 0); })); }))) {
{
(void)({ const Value t311 = f28(get(W9_7787, NM(97), SITE(216)), 48.0, r_7784); set(o_7782, NM(98), t311, SITE(217)); t311; });
(void)({ const double t312 = 0.94; set(o_7782, NM(95), Value(t312), SITE(218)); t312; });
(void)({ const double t313 = 0.0; set(o_7782, NM(94), Value(t313), SITE(219)); t313; });
}
}
}
if (truthy(cold3_7792)) {
return o_7782;
}
Value field4_7795 = ({ const bool t315 = !truthy(kid3_7789); !t315 ? Value(t315) : ({ const Value t314 = she_7788; truthy(t314) ? t314 : old3_7790; }); });
if (({ Value t316 = get(W9_7787, NM(103), SITE(220)); !equal(t316, ({ 0.0; undefined; })); })) {
{
if (equal(get(o_7782, NM(104), SITE(221)), Value(5.0))) {
(void)({ const double t317 = 0.0; set(o_7782, NM(104), Value(t317), SITE(222)); t317; });
}
if ((man4_7794 && ({ Value t319 = ({ const Value t318[] = {Value(49.0)}; call(r_7784, undefined, t318, uint32_t(1)); }); less(t319, get(W9_7787, NM(103), SITE(223)), 0); }))) {
{
(void)({ const double t320 = 5.0; set(o_7782, NM(104), Value(t320), SITE(224)); t320; });
(void)({ const Value t321 = f28(listed({TX(54), TX(55), TX(56), TX(57)}), 50.0, r_7784); set(o_7782, NM(105), t321, SITE(225)); t321; });
}
}
return o_7782;
}
}
if (truthy(({ const Value t326 = ({ const Value t323 = ({ const Value t322 = she_7788; !truthy(t322) ? t322 : Value(!truthy(kid3_7789)); }); !truthy(t323) ? t323 : get(W9_7787, NM(106), SITE(226)); }); !truthy(t326) ? t326 : Value(({ Value t325 = ({ const Value t324[] = {Value(51.0)}; call(r_7784, undefined, t324, uint32_t(1)); }); less(t325, get(W9_7787, NM(106), SITE(227)), 0); })); }))) {
{
(void)({ const double t327 = 8.0; set(o_7782, NM(104), Value(t327), SITE(228)); t327; });
(void)({ const Value t328 = f28(bright3_7786, 52.0, r_7784); set(o_7782, NM(105), t328, SITE(229)); t328; });
return o_7782;
}
}
if (truthy(({ const Value t332 = ({ const Value t329 = field4_7795; !truthy(t329) ? t329 : get(W9_7787, NM(107), SITE(230)); }); !truthy(t332) ? t332 : Value(({ Value t331 = ({ const Value t330[] = {Value(53.0)}; call(r_7784, undefined, t330, uint32_t(1)); }); less(t331, get(W9_7787, NM(107), SITE(231)), 0); })); }))) {
{
(void)({ const double t333 = 6.0; set(o_7782, NM(104), Value(t333), SITE(232)); t333; });
(void)({ const Value t334 = G.PALM_353; set(o_7782, NM(105), t334, SITE(233)); t334; });
return o_7782;
}
}
if (({ Value t335 = get(W9_7787, NM(108), SITE(234)); !equal(t335, ({ 0.0; undefined; })); })) {
{
(void)({ const double t341 = (({ Value t340 = ({ const Value t339[] = {Value(54.0)}; call(r_7784, undefined, t339, uint32_t(1)); }); less(t340, get(W9_7787, NM(108), SITE(236)), 0); }) ? (({ Value t338 = ({ const Value t336[] = {Value(55.0)}; call(r_7784, undefined, t336, uint32_t(1)); }); less(t338, ({ const Value t337 = get(W9_7787, NM(109), SITE(235)); !t337.none() ? t337 : Value(0.7); }), 0); }) ? 1.0 : 2.0) : 0.0); set(o_7782, NM(104), Value(t341), SITE(237)); t341; });
if (truthy(get(o_7782, NM(104), SITE(238)))) {
(void)({ const Value t342 = f28(bright3_7786, 56.0, r_7784); set(o_7782, NM(105), t342, SITE(239)); t342; });
}
}
} else {
if ((equal(get(o_7782, NM(104), SITE(240)), Value(6.0)) || equal(get(o_7782, NM(104), SITE(241)), Value(8.0)))) {
{
(void)({ const double t343 = 1.0; set(o_7782, NM(104), Value(t343), SITE(242)); t343; });
(void)({ const Value t344 = f28(bright3_7786, 56.0, r_7784); set(o_7782, NM(105), t344, SITE(243)); t344; });
}
}
}
return o_7782;
}
// h4 10034
Value f51(Value e_7953, Value n3_7942, Value land2_7941) { Globals& G = *now_; 
return ({ const Value t568[] = {add(Value(5300.0), e_7953), n3_7942, ({ double t571 = (num(lengthOf(get(land2_7941, NM(50), SITE(449)), SITE(450))) * 7.0); add(Value(t571), ({ const Value t569 = get(land2_7941, NM(50), SITE(451)); ({ const Value t570[] = {Value(1.0)}; invoke(t569, NM(172), SITE(452), t570, uint32_t(1)); }); })); })}; call(G.hash_260, undefined, t568, uint32_t(3)); });
}
Value w51(const Call& c) { (void)c; const Value n3_7942 = c.fn->held_()[0]; const Value land2_7941 = c.fn->held_()[1]; return Value(f51(c[0], n3_7942, land2_7941)); }
// there2 10659
Value f92(Value x_8235, Value y_8236, Box* y02_8225, Value leafy_8221) { 
return ({ const bool t1013 = less(y_8236, y02_8225->v, 1); !t1013 ? Value(t1013) : ({ const Value t1011 = leafy_8221; ({ const Value t1012[] = {Value(function(w93, "", 1, {x_8235, y_8236}, 2))}; invoke(t1011, NM(56), SITE(745), t1012, uint32_t(1)); }); }); });
}
// at15 11264
Value f161(Value g_8705, double u_8706) { Globals& G = *now_; 
double j_8707 = ({ double t1508 = (num(lengthOf(g_8705, SITE(1001))) - 2.0); Jmin(t1508, double(i32((u_8706 * (num(lengthOf(g_8705, SITE(1002))) - 1.0))) | i32(0.0))); }); double v_8708 = ((u_8706 * (num(lengthOf(g_8705, SITE(1003))) - 1.0)) - j_8707);
return listed({({ const Value t1509[] = {element(element(g_8705, j_8707), 0.0), element(element(g_8705, (j_8707 + 1.0)), 0.0), Value(v_8708)}; call(G.mix3_257, undefined, t1509, uint32_t(3)); }), ({ const Value t1510[] = {element(element(g_8705, j_8707), 1.0), element(element(g_8705, (j_8707 + 1.0)), 1.0), Value(v_8708)}; call(G.mix3_257, undefined, t1510, uint32_t(3)); })});
}
// function 13392
Value w236(const Call& c) { (void)c;     Value __9428 = c[0]; Value e_9429 = c[1]; 
return listed({Value((38.0 + (num(e_9429) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// r 13471
Value f240(double n4_9462, double i_9453) { Globals& G = *now_; 
return ({ const Value t2998[] = {Value(i_9453), Value(n4_9462), Value(71.0)}; call(G.hash_260, undefined, t2998, uint32_t(3)); });
}
// q2 14554
Value f254(Value l_9562, Value f3_9563, Value s2_9564, Value c2_9529, Value x_9525, Value m3_9527, Value y_9526) { if (missing(s2_9564)) s2_9564 = Value(true); 
(void)({ const Value t3334 = c2_9529; invoke(t3334, NM(180), SITE(2160), nullptr, uint32_t(0)); });
(void)({ const Value t3335 = l_9562; ({ const Value t3336[] = {Value(function(w255, "", 2, {c2_9529, x_9525, m3_9527, y_9526}, 2))}; invoke(t3335, NM(21), SITE(2161), t3336, uint32_t(1)); }); });
(void)({ const Value t3337 = c2_9529; invoke(t3337, NM(185), SITE(2162), nullptr, uint32_t(0)); });
(void)({ const Value t3338 = f3_9563; set(c2_9529, NM(27), t3338, SITE(2163)); t3338; });
(void)({ const Value t3339 = c2_9529; invoke(t3339, NM(182), SITE(2164), nullptr, uint32_t(0)); });
if (truthy(s2_9564)) {
(void)({ const Value t3340 = c2_9529; invoke(t3340, NM(184), SITE(2165), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 14556
Value w255(const Call& c) { (void)c;   const Value c2_9529 = c.fn->held_()[0]; const Value x_9525 = c.fn->held_()[1]; const Value m3_9527 = c.fn->held_()[2]; const Value y_9526 = c.fn->held_()[3];  const Value t3341 = listOf(c[0]); Value a2_9565 = element(t3341, 0.0); Value b_9566 = element(t3341, 1.0); Value i_9567 = c[1]; 
return ({ const Value t3342 = c2_9529; const Value t3343 = element(t3342, (truthy(i_9567) ? TX(116) : TX(117))); ({ const Value t3344[] = {f252(a2_9565, x_9525, m3_9527), Value(f253(b_9566, y_9526, m3_9527))}; call(t3343, t3342, t3344, uint32_t(2)); }); });
}
// function 20444
Value w332(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_10178 = c.fn->held_()[0]; const Value floor9_10190 = c.fn->held_()[1]; Box* trend_10189 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R5_10175 = c.fn->held_()[3]; Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_10173 = c.fn->held_()[5];  Value x2_10263 = c[0]; Value i_10264 = c[1]; 
double w_10265 = ({ double t5043 = ({ Value t5042 = ({ const Value t5040[] = {x2_10263, Value(0.0), Value(2500.0)}; call(G.ease_259, undefined, t5040, uint32_t(3)); }); (num(t5042) * num(({ const Value t5041[] = {Value((num(L3_10178) - num(x2_10263))), Value(0.0), Value(2500.0)}; call(G.ease_259, undefined, t5041, uint32_t(3)); }))); }); (t5043 * num(f330(x2_10263, seed2_10105, id_10173))); });
return Value(Jmax(num(floor9_10190), num(({ Value t5050 = ({ const Value t5044[] = {x2_10263}; call(trend_10189->v, undefined, t5044, uint32_t(1)); }); add(t5050, Value((w_10265 * ({ double t5049 = ({ Value t5046 = get(R5_10175, NM(504), SITE(3206)); (num(t5046) * num(({ const Value t5045[] = {seed2_10105->v, add(Value(300.0), id_10173), Value(((num(x2_10263) / num(get(R5_10175, NM(71), SITE(3207)))) * 2.0))}; call(G.noise_261, undefined, t5045, uint32_t(3)); }))); }); (t5049 + ({ Value t5048 = get(R5_10175, NM(505), SITE(3208)); (num(t5048) * ((num(({ const Value t5047[] = {seed2_10105->v, Value(52.0), id_10173, i_10264}; call(G.hash_260, undefined, t5047, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// function 20397
Value w422(const Call& c) { (void)c;     Value a2_10598 = c[0]; Value q2_10599 = c[1]; 
return Value(Jmod(num(({ double t5426 = (num(a2_10598) * 31.0); add(Value(t5426), ({ const Value t5424 = q2_10599; ({ const Value t5425[] = {Value(0.0)}; invoke(t5424, NM(172), SITE(3479), t5425, uint32_t(1)); }); })); })), 99991.0));
}
// crease 26573
Value f647(Value q2_12163, double al_12164, Value lit7_12044, Value ctx_12009, Value lum2_12030, double u_12035, Value base10_12037, Value topL_12040, Value footL_12041, Value fill_12029, Value d_12016) { 
if ((!truthy(q2_12163) || !truthy(lengthOf(lit7_12044, SITE(5353))))) {
return undefined;
}
(void)({ const Value t8253 = TX(441); set(ctx_12009, NM(179), t8253, SITE(5354)); t8253; });
(void)f628(Value(1.0), Value((al_12164 * 0.8)), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8254 = ctx_12009; ({ const Value t8255[] = {q2_12163}; invoke(t8254, NM(184), SITE(5355), t8255, uint32_t(1)); }); });
(void)f645(q2_12163, 0.9, (al_12164 * (less(lum2_12030, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit7_12044, ctx_12009, u_12035, topL_12040, footL_12041, lum2_12030, fill_12029, d_12016, base10_12037);
return undefined;
}
// function 33394
Value w777(const Call& c) { (void)c;   const Value c2_13159 = c.fn->held_()[0];  Value q2_13248 = c[0]; Value i_13249 = c[1]; 
return ({ const Value t11340 = c2_13159; const Value t11341 = element(t11340, (truthy(i_13249) ? TX(116) : TX(117))); ({ const Value t11342[] = {element(q2_13248, 0.0), element(q2_13248, 1.0)}; call(t11341, t11340, t11342, uint32_t(2)); }); });
}
// lid 33817
Value w799(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value c2_13324 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value o_13333 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5]; const Value line9_13328 = c.fn->held_()[6]; const Value area5_13330 = c.fn->held_()[7];   
Value X_13357 = add(x_13335, Value(0.02)); double Y_13358 = (num(y_13336) - 0.15); Value q2_13359 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f796(listed({listed({X_13357, Value((Y_13358 + 0.06))}), listed({x_13335, y_13336})}), 0.014, undefined, line9_13328, c2_13324, w_13325);
(void)({ const Value t11732 = c2_13324; invoke(t11732, NM(180), SITE(8026), nullptr, uint32_t(0)); });
(void)({ const Value t11733 = q2_13359; ({ const Value t11734[] = {Value(function(w800, "", 2, {q2_13359, c2_13324, X_13357, Value(Y_13358)}, 2))}; invoke(t11733, NM(21), SITE(8027), t11734, uint32_t(1)); }); });
(void)({ const Value t11735 = c2_13324; ({ const Value t11736[] = {add(X_13357, element(element(q2_13359, 0.0), 0.0)), add(Value(Y_13358), element(element(q2_13359, 0.0), 1.0)), add(X_13357, Value((num(({ Value t11737 = element(element(q2_13359, 0.0), 0.0); add(t11737, element(element(q2_13359, 1.0), 0.0)); })) / 2.0))), Value((Y_13358 + (num(({ Value t11738 = element(element(q2_13359, 0.0), 1.0); add(t11738, element(element(q2_13359, 1.0), 1.0)); })) / 2.0)))}; invoke(t11735, NM(243), SITE(8028), t11736, uint32_t(4)); }); });
(void)({ const Value t11741 = ({ const Value t11739[] = {({ const Value t11740 = get(o_13333, NM(826), SITE(8029)); truthy(t11740) ? t11740 : TX(388); })}; call(tint4_13327, undefined, t11739, uint32_t(1)); }); set(c2_13324, NM(27), t11741, SITE(8030)); t11741; });
(void)({ const Value t11742 = c2_13324; invoke(t11742, NM(182), SITE(8031), nullptr, uint32_t(0)); });
if (less(w_13325, Value(0.12), 0)) {
{
(void)({ const Value t11743 = line9_13328; set(c2_13324, NM(179), t11743, SITE(8032)); t11743; });
(void)({ const double t11744 = (0.7 * num(w_13325)); set(c2_13324, NM(183), Value(t11744), SITE(8033)); t11744; });
(void)({ const Value t11745 = c2_13324; invoke(t11745, NM(184), SITE(8034), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11746[] = {listed({listed({add(X_13357, Value(0.04)), Value((Y_13358 + 0.06))}), listed({add(X_13357, Value(0.115)), Value((Y_13358 + 0.068))}), listed({add(X_13357, Value(0.142)), Value((Y_13358 - 0.03))}), listed({add(X_13357, Value(0.05)), Value((Y_13358 - 0.03))})}), ({ const Value t11747[] = {TX(673)}; call(tint4_13327, undefined, t11747, uint32_t(1)); }), Value(false)}; call(area5_13330, undefined, t11746, uint32_t(3)); });
return undefined;
}
// binoc 33910
Value w818(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ double t11850 = (num(y_13336) - 0.02); f795(x_13335, Value(t11850), 0.12, 0.06, ({ const Value t11849[] = {TX(84)}; call(tint4_13327, undefined, t11849, uint32_t(1)); }), undefined, area5_13330); });
}
// go4 36231
Value f954(double off3_14039, double S37_14040, double up6_14041, Value going2_14010, Value f3_14027, double ph_14009) { Globals& G = *now_; 
if (!truthy(going2_14010)) {
return listed({Value((truthy(f3_14027) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_14042 = Jmod((ph_14009 + off3_14039), 1.0); double d_14043 = 0.62;
if ((p_14042 < d_14043)) {
return listed({Value((S37_14040 * (1.0 - ((2.0 * p_14042) / d_14043)))), Value(0.0)});
}
double u_14044 = ((p_14042 - d_14043) / (1.0 - d_14043)); double v_14045 = ((u_14044 * u_14044) * (3.0 - (2.0 * u_14044)));
return listed({Value((S37_14040 * ((-1.0) + (2.0 * v_14045)))), Value((up6_14041 * Jpow(num(({ const Value t14789[] = {Value((u_14044 * num(G.PI5_1271)))}; call(G.sin4_1266, undefined, t14789, uint32_t(1)); })), 1.2)))});
}
// function 38071
Value w1011(const Call& c) { (void)c;   const Value o2_14530 = c.fn->held_()[0]; const double k_14531 = num(c.fn->held_()[1]); const Value v_14529 = c.fn->held_()[2]; const Value n3_14513 = c.fn->held_()[3];  Value e_14532 = c[0]; 
return Value(({ double t16532 = ((num(element(o2_14530, e_14532)) * 0.62) * (1.0 - k_14531)); (t16532 + ({ double t16531 = (({ Value t16530 = element(v_14529, e_14532); (num(t16530) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_14532))); }) * k_14531); (t16531 * (0.86 + (0.1 * num(n3_14513)))); })); }));
}
// rows4 38131
Value f1025(Value V5_14593, Value x_14594, double y_14595, double w_14596, double h4_14597, double m3_14598, Value id_14599, Value tall2_14600, Value r_14521, Value heap5_14549) { Globals& G = *now_; if (missing(tall2_14600)) tall2_14600 = Value(0.0); 
{ double e_14601 = 0.0;
for (; (e_14601 < m3_14598); (e_14601 = (e_14601 + 1.0))) {
{
double y02_14602 = (y_14595 + ((e_14601 * h4_14597) / m3_14598));
Value u_14603 = add(x_14594, Value(0.04)); double k_14604 = 0.0; double col_14605 = double(i32((num(({ const Value t16569[] = {id_14599, Value(e_14601)}; call(r_14521, undefined, t16569, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t16570 = u_14603; less(t16570, Value((num(add(x_14594, Value(w_14596))) - 0.07)), 0); })) {
{
if ((Jmod(k_14604, 4.0) == 0.0)) {
(void)(col_14605 = double(i32((num(({ const Value t16571[] = {id_14599, Value(e_14601), Value(k_14604)}; call(r_14521, undefined, t16571, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_14606 = (truthy(tall2_14600) ? 0.085 : (0.1 + (0.12 * num(({ const Value t16572[] = {id_14599, Value(e_14601), Value(double(i32(k_14604) >> (u32(2.0) & 31))), Value(3.0)}; call(r_14521, undefined, t16572, uint32_t(4)); }))))); double t_14607 = ((h4_14597 / m3_14598) * (truthy(tall2_14600) ? 0.7 : (0.42 + (0.38 * num(({ const Value t16573[] = {id_14599, Value(e_14601), Value(double(i32(k_14604) >> (u32(2.0) & 31))), Value(4.0)}; call(r_14521, undefined, t16573, uint32_t(4)); }))))));
if (less(({ const Value t16574[] = {id_14599, Value(e_14601), Value(k_14604), Value(5.0)}; call(r_14521, undefined, t16574, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t16577 = col_14605; Value t16578 = u_14603; f1021(V5_14593, t16577, t16578, (y02_14602 + 0.03), (num(({ const Value t16575[] = {Value(g_14606), Value(({ double t16576 = (num(add(x_14594, Value(w_14596))) - 0.04); (t16576 - num(u_14603)); }))}; call(G.min6_1388, undefined, t16575, uint32_t(2)); })) - 0.015), t_14607, heap5_14549); });
}
(void)(u_14603 = add(u_14603, Value((g_14606 + 0.008))));
(k_14604 = (k_14604 + 1.0));
}
}
}
} }
return undefined;
}
// Y 38951
Value w1069(const Call& c) { (void)c;   const Value PY_14875 = c.fn->held_()[0]; const Value i_14867 = c.fn->held_()[1]; const Value z_14881 = c.fn->held_()[2]; const double m3_14882 = num(c.fn->held_()[3]); const Value level2_14869 = c.fn->held_()[4]; const Value world_14871 = c.fn->held_()[5];  Value y_14884 = c[0]; Value t17004 = c[1]; if (t17004.undef()) t17004 = Value(0.0); Value x_14885 = t17004; 
return Value(({ Value t17006 = ({ const Value t17005[] = {f1066(add(get(i_14867, NM(78), SITE(11092)), x_14885), level2_14869, world_14871), z_14881}; call(PY_14875, undefined, t17005, uint32_t(2)); }); (num(t17006) - (num(y_14884) * m3_14882)); }));
}
// local 40206
Value f1154(Value P15_15311) { Globals& G = *now_; 
Value E2_15312 = listed({TX(36), TX(43)}); Value EU_15313 = listed({TX(36)}); Value AL_15314 = listed({TX(43)}); Value NV3_15315 = listed({TX(35)}); Value FL_15316 = listed({TX(34)}); Value AS2_15317 = listed({TX(79)}); Value AF_15318 = listed({TX(62)}); Value JP_15319 = listed({TX(146)}); Value MO_15320 = listed({TX(64)});
(void)({ const Value t17963[] = {TX(990), Value(0.0), made(SHAPE(137), {listed({TX(991), TX(642), TX(992)}), E2_15312, TX(993), Value(4.6), Value(9.0)}), call(G.picnic_1474, undefined, nullptr, uint32_t(0))}; call(P15_15311, undefined, t17963, uint32_t(4)); });
(void)({ const Value t17964[] = {TX(994), Value(0.0), made(SHAPE(138), {E2_15312, listed({TX(993), TX(71)}), Value(2.6)}), ({ const Value t17965[] = {listed({TX(40), TX(995), TX(996)}), listed({listed({TX(678), Value(2.0), Value(3.0), made(SHAPE(139), {TX(949), TX(997), Value((-30.0))})}), listed({TX(998), Value(8.0), Value(14.0), made(SHAPE(140), {TX(949)})}), listed({TX(999), Value(8.0), Value(14.0), made(SHAPE(140), {TX(1000)})}), listed({TX(998), Value(6.0), Value(10.0), made(SHAPE(140), {TX(949)})})})}; call(G.steps_1467, undefined, t17965, uint32_t(2)); })}; call(P15_15311, undefined, t17964, uint32_t(4)); });
(void)({ const Value t17966[] = {TX(1001), Value(0.0), made(SHAPE(141), {listed({TX(36), TX(43), TX(35), TX(34), TX(79), TX(62), TX(146)}), TX(1002), TX(41), Value(3.5), Value(10.0)}), ({ const Value t17967[] = {listed({TX(1003), TX(996)}), listed({listed({TX(212), Value(3.0), Value(3.5), made(SHAPE(139), {TX(1004), TX(1005), Value((-22.0))})}), listed({TX(212), Value(3.0), Value(3.5), made(SHAPE(139), {TX(1004), TX(1005), Value((-22.0))})}), listed({TX(1006), Value(2.0), Value(3.0)}), listed({TX(212), Value(3.0), Value(3.5), made(SHAPE(139), {TX(1004), TX(1005), Value((-22.0))})})})}; call(G.steps_1467, undefined, t17967, uint32_t(2)); })}; call(P15_15311, undefined, t17966, uint32_t(4)); });
(void)({ const Value t17968[] = {TX(1007), Value(0.0), made(SHAPE(142), {listed({TX(991), TX(642)}), E2_15312, TX(71)}), ({ const Value t17969[] = {TX(1008), listed({listed({TX(999), Value(10.0), Value(20.0), made(SHAPE(143), {TX(1007), TX(1009)})}), listed({TX(1010), Value(1.5), Value(2.0)})}), made(SHAPE(144), {TX(250)})}; call(G.steps_1467, undefined, t17969, uint32_t(3)); })}; call(P15_15311, undefined, t17968, uint32_t(4)); });
(void)({ const Value t17970[] = {TX(1011), Value(0.0), made(SHAPE(145), {listed({TX(991), TX(642)}), E2_15312, TX(71), TX(41)}), ({ const Value t17971[] = {listed({TX(1012), TX(1003), TX(996)}), listed({listed({TX(999), Value(9.0), Value(16.0), made(SHAPE(143), {TX(1013), TX(1014)})}), listed({TX(1015), Value(1.5), Value(2.0), made(SHAPE(140), {TX(1016)})}), listed({TX(998), Value(5.0), Value(8.0), made(SHAPE(140), {TX(1017)})})}), made(SHAPE(144), {TX(250)})}; call(G.steps_1467, undefined, t17971, uint32_t(3)); })}; call(P15_15311, undefined, t17970, uint32_t(4)); });
(void)({ const Value t17972[] = {TX(1018), Value(1.0), made(SHAPE(138), {({ Arr* t17973 = array(2); spread(t17973, E2_15312); t17973->push(TX(34)); Value{t17973}; }), listed({TX(993), TX(1002)}), Value(4.0)}), Value(function(w1155, "", 1, {}, 0))}; call(P15_15311, undefined, t17972, uint32_t(4)); });
(void)({ const Value t17974[] = {TX(1019), Value(1.0), made(SHAPE(138), {({ Arr* t17975 = array(2); spread(t17975, E2_15312); t17975->push(TX(62)); Value{t17975}; }), listed({TX(993), TX(1002), TX(348)}), Value(4.0)}), Value(function(w1156, "", 1, {}, 0))}; call(P15_15311, undefined, t17974, uint32_t(4)); });
(void)({ const Value t17976[] = {TX(1020), Value(1.0), made(SHAPE(146), {({ Arr* t17977 = array(3); spread(t17977, E2_15312); t17977->push(TX(62)); t17977->push(TX(35)); Value{t17977}; }), listed({TX(1002), TX(348)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w1157, "", 1, {}, 0))}; call(P15_15311, undefined, t17976, uint32_t(4)); });
(void)({ const Value t17978[] = {TX(1021), Value(0.0), made(SHAPE(147), {E2_15312, TX(71), TX(41), Value(true)}), Value(function(w1165, "", 1, {}, 0))}; call(P15_15311, undefined, t17978, uint32_t(4)); });
(void)({ const Value t17979[] = {TX(640), Value(0.0), made(SHAPE(148), {E2_15312, TX(1022), Value(1.0), TX(1023)}), Value(function(w1166, "", 1, {}, 0))}; call(P15_15311, undefined, t17979, uint32_t(4)); });
(void)({ const Value t17980[] = {TX(1024), Value(0.0), made(SHAPE(149), {E2_15312, listed({TX(348), TX(993), TX(1002)}), Value(1.0), Value(true)}), Value(function(w1167, "", 1, {}, 0))}; call(P15_15311, undefined, t17980, uint32_t(4)); });
(void)({ const Value t17981[] = {TX(1025), Value(0.0), made(SHAPE(150), {E2_15312, listed({TX(71), TX(993)}), Value(3.0), Value(14.0)}), Value(function(w1172, "", 1, {}, 0))}; call(P15_15311, undefined, t17981, uint32_t(4)); });
(void)({ const Value t17982[] = {TX(1026), Value(1.0), made(SHAPE(150), {EU_15313, TX(993), Value(4.0), Value(21.0)}), Value(function(w1173, "", 1, {}, 0))}; call(P15_15311, undefined, t17982, uint32_t(4)); });
(void)({ const Value t17983[] = {TX(1027), Value(0.0), made(SHAPE(138), {({ Arr* t17984 = array(3); spread(t17984, E2_15312); t17984->push(TX(35)); t17984->push(TX(34)); Value{t17984}; }), listed({TX(993), TX(71)}), Value(5.5)}), Value(function(w1174, "", 1, {}, 0))}; call(P15_15311, undefined, t17983, uint32_t(4)); });
(void)({ const Value t17985[] = {TX(1028), Value(1.0), made(SHAPE(138), {({ Arr* t17986 = array(2); spread(t17986, E2_15312); t17986->push(TX(62)); Value{t17986}; }), listed({TX(993), TX(348)}), Value(8.0)}), Value(function(w1179, "", 1, {}, 0))}; call(P15_15311, undefined, t17985, uint32_t(4)); });
(void)({ const Value t17987[] = {TX(1029), Value(0.0), made(SHAPE(151), {E2_15312, TX(1002), Value(1.0), Value(true)}), ({ const Value t17988[] = {TX(1008), listed({listed({TX(1015), Value(6.0), Value(10.0), made(SHAPE(140), {TX(1030)})}), listed({TX(1031), Value(2.0), Value(4.0)}), listed({TX(1015), Value(5.0), Value(8.0), made(SHAPE(140), {TX(1030)})}), listed({TX(1032), Value(1.5), Value(2.0), made(SHAPE(152), {TX(1032)})})})}; call(G.steps_1467, undefined, t17988, uint32_t(2)); })}; call(P15_15311, undefined, t17987, uint32_t(4)); });
(void)({ const Value t17989[] = {TX(1033), Value(0.0), made(SHAPE(153), {listed({TX(991), TX(642), TX(992), TX(1034)}), E2_15312, TX(71), Value(5.0), Value(true), Value(3.4), Value(function(w1182, "when", 1, {}, 2))}), ({ const Value t17990[] = {made(SHAPE(154), {made(SHAPE(155), {TX(1035), TX(1036), Value(1.0), listed({TX(1035), TX(1037)})}), TX(1038), TX(949), TX(1008)}), TX(998)}; call(G.stall_1470, undefined, t17990, uint32_t(2)); })}; call(P15_15311, undefined, t17989, uint32_t(4)); });
(void)({ const Value t17991[] = {TX(1039), Value(1.0), made(SHAPE(156), {({ Arr* t17992 = array(2); spread(t17992, E2_15312); t17992->push(TX(34)); Value{t17992}; }), TX(1022), Value(1.0), Value(17.0), TX(1023)}), Value(function(w1183, "", 1, {}, 0))}; call(P15_15311, undefined, t17991, uint32_t(4)); });
(void)({ const Value t17993[] = {TX(1040), Value(2.0), made(SHAPE(138), {E2_15312, listed({TX(993), TX(71)}), Value(4.0)}), ({ const Value t17994[] = {TX(1041), made(SHAPE(157), {Value(0.8), TX(1042)})}; call(G.oddPet_1472, undefined, t17994, uint32_t(2)); })}; call(P15_15311, undefined, t17993, uint32_t(4)); });
(void)({ const Value t17995[] = {TX(1043), Value(2.0), made(SHAPE(138), {E2_15312, TX(993), Value(4.0)}), ({ const Value t17996[] = {TX(1044), made(SHAPE(158), {Value(0.6), TX(1045), Value(1.0)})}; call(G.oddPet_1472, undefined, t17996, uint32_t(2)); })}; call(P15_15311, undefined, t17995, uint32_t(4)); });
(void)({ const Value t17997[] = {TX(1046), Value(1.0), made(SHAPE(159), {AL_15314, listed({TX(348), TX(993)}), Value(1.0)}), ({ const Value t17998[] = {TX(781), made(SHAPE(160), {Value(function(w1189, "n", 1, {}, 2)), listed({TX(1047), TX(1048), TX(1049)}), listed({TX(1050), TX(781)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_1468, undefined, t17998, uint32_t(2)); })}; call(P15_15311, undefined, t17997, uint32_t(4)); });
(void)({ const Value t17999[] = {TX(1051), Value(1.0), made(SHAPE(161), {listed({TX(1034), TX(1052)}), AL_15314, listed({TX(993), TX(1002), TX(71)}), Value(4.0), Value(true)}), Value(function(w1190, "", 1, {}, 0))}; call(P15_15311, undefined, t17999, uint32_t(4)); });
(void)({ const Value t18000[] = {TX(1053), Value(0.0), made(SHAPE(138), {AL_15314, listed({TX(993), TX(1002)}), Value(4.0)}), Value(function(w1195, "", 1, {}, 0))}; call(P15_15311, undefined, t18000, uint32_t(4)); });
(void)({ const Value t18001[] = {TX(1054), Value(0.0), made(SHAPE(162), {AL_15314, listed({TX(1002), TX(71)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t18002[] = {Value(function(w1201, "", 1, {}, 2)), listed({listed({TX(1055), Value(3.0), Value(3.5)}), listed({TX(998), Value(6.0), Value(9.0), made(SHAPE(140), {TX(949)})}), listed({TX(1056), Value(2.0), Value(3.0), made(SHAPE(152), {TX(1057)})})}), made(SHAPE(163), {TX(954), Value(0.0)})}; call(G.steps_1467, undefined, t18002, uint32_t(3)); })}; call(P15_15311, undefined, t18001, uint32_t(4)); });
(void)({ const Value t18003[] = {TX(1058), Value(2.0), made(SHAPE(164), {listed({TX(1034)}), AL_15314, listed({TX(993), TX(348)}), Value(6.0)}), Value(function(w1202, "", 1, {}, 0))}; call(P15_15311, undefined, t18003, uint32_t(4)); });
(void)({ const Value t18004[] = {TX(1059), Value(2.0), made(SHAPE(164), {listed({TX(1034), TX(642)}), AL_15314, listed({TX(993), TX(1002)}), Value(3.0)}), ({ const Value t18005[] = {Value(function(w1203, "", 1, {}, 2)), listed({listed({TX(1060), Value(0.1), Value(0.2)}), listed({TX(1061), Value(6.0), Value(9.0), made(SHAPE(165), {TX(1062), Value((-14.0))})}), listed({TX(69), Value(3.0), Value(4.0)}), listed({TX(1056), Value(2.0), Value(3.0), made(SHAPE(152), {TX(1057)})})})}; call(G.steps_1467, undefined, t18005, uint32_t(2)); })}; call(P15_15311, undefined, t18004, uint32_t(4)); });
(void)({ const Value t18006[] = {TX(1063), Value(2.0), made(SHAPE(159), {AL_15314, listed({TX(1002), TX(993)}), Value(1.0)}), ({ const Value t18007[] = {TX(809), made(SHAPE(166), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_1468, undefined, t18007, uint32_t(2)); })}; call(P15_15311, undefined, t18006, uint32_t(4)); });
(void)({ const Value t18008[] = {TX(1064), Value(1.0), made(SHAPE(167), {E2_15312, listed({TX(348), TX(993), TX(71)}), Value(1.0), Value(true), Value(true)}), Value(function(w1204, "", 1, {}, 0))}; call(P15_15311, undefined, t18008, uint32_t(4)); });
(void)({ const Value t18009[] = {TX(1065), Value(1.0), made(SHAPE(168), {E2_15312, listed({TX(993), TX(71)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t18010[] = {TX(1066), made(SHAPE(169), {Value(0.25), listed({TX(1067)}), Value(4.0)})}; call(G.beastBy_1468, undefined, t18010, uint32_t(2)); })}; call(P15_15311, undefined, t18009, uint32_t(4)); });
(void)({ const Value t18011[] = {TX(1068), Value(1.0), made(SHAPE(170), {TX(1069), E2_15312, listed({TX(71), TX(993)}), Value(6.0), Value(3.0)}), ({ const Value t18012[] = {made(SHAPE(171), {TX(40), made(SHAPE(172), {Value(2.0), TX(1070), TX(1071), ({ 0.0; undefined; })}), TX(1068), TX(1072), Value(false), TX(1068), TX(259)})}; call(G.busker_1471, undefined, t18012, uint32_t(1)); })}; call(P15_15311, undefined, t18011, uint32_t(4)); });
(void)({ const Value t18013[] = {TX(1073), Value(1.0), made(SHAPE(170), {TX(1069), NV3_15315, listed({TX(71), TX(993)}), Value(6.5), Value(5.0)}), ({ const Value t18014[] = {made(SHAPE(173), {made(SHAPE(174), {Value(9.0), TX(1074), Value(1.0), TX(746), TX(1075), TX(1076)}), TX(1077), TX(1078), TX(1079), TX(1080), Value(1.0)})}; call(G.busker_1471, undefined, t18014, uint32_t(1)); })}; call(P15_15311, undefined, t18013, uint32_t(4)); });
(void)({ const Value t18015[] = {TX(1081), Value(2.0), made(SHAPE(170), {TX(1069), NV3_15315, listed({TX(71), TX(993)}), Value(7.0), Value(5.0)}), Value(function(w1205, "", 1, {}, 0))}; call(P15_15311, undefined, t18015, uint32_t(4)); });
(void)({ const Value t18016[] = {TX(1082), Value(1.0), made(SHAPE(175), {TX(1069), NV3_15315, listed({TX(71), TX(993)}), Value(4.5)}), ({ const Value t18017[] = {made(SHAPE(176), {TX(1083), made(SHAPE(140), {({ 0.0; undefined; })}), TX(1084), TX(1085), Value(false), TX(1082), Value(30.0), Value(60.0)})}; call(G.busker_1471, undefined, t18017, uint32_t(1)); })}; call(P15_15311, undefined, t18016, uint32_t(4)); });
(void)({ const Value t18018[] = {TX(1083), Value(0.0), made(SHAPE(138), {NV3_15315, listed({TX(71), TX(993)}), Value(2.4)}), ({ const Value t18019[] = {TX(1083), listed({listed({TX(1086), Value(4.0), Value(7.0)}), listed({TX(1087), Value(8.0), Value(16.0), made(SHAPE(140), {TX(1088)})}), listed({TX(1089), Value(1.0), Value(1.5)}), listed({TX(1006), Value(3.0), Value(5.0)}), listed({TX(1090), Value(0.5), Value(0.8), made(SHAPE(177), {TX(1091), Value((-30.0)), Value(0.3)})})})}; call(G.steps_1467, undefined, t18019, uint32_t(2)); })}; call(P15_15311, undefined, t18018, uint32_t(4)); });
(void)({ const Value t18020[] = {TX(1092), Value(1.0), made(SHAPE(138), {NV3_15315, listed({TX(993), TX(348), TX(1002)}), Value(5.0)}), Value(function(w1216, "", 1, {}, 0))}; call(P15_15311, undefined, t18020, uint32_t(4)); });
(void)({ const Value t18021[] = {TX(1093), Value(2.0), made(SHAPE(138), {NV3_15315, TX(993), Value(6.0)}), Value(function(w1217, "", 1, {}, 0))}; call(P15_15311, undefined, t18021, uint32_t(4)); });
(void)({ const Value t18022[] = {TX(1094), Value(1.0), made(SHAPE(159), {NV3_15315, listed({TX(993), TX(348), TX(1002)}), Value(1.0)}), ({ const Value t18023[] = {TX(1095), made(SHAPE(178), {Value(function(w1218, "n", 1, {}, 2)), listed({TX(1096)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(1097), TX(1098)})})}; call(G.beastBy_1468, undefined, t18023, uint32_t(2)); })}; call(P15_15311, undefined, t18022, uint32_t(4)); });
(void)({ const Value t18024[] = {TX(1099), Value(1.0), made(SHAPE(159), {NV3_15315, listed({TX(348), TX(993)}), Value(1.0)}), ({ const Value t18025[] = {TX(1100), made(SHAPE(179), {Value(1.6), Value(2.0), listed({TX(1100)}), Value((-20.0))})}; call(G.beastBy_1468, undefined, t18025, uint32_t(2)); })}; call(P15_15311, undefined, t18024, uint32_t(4)); });
(void)({ const Value t18026[] = {TX(1101), Value(1.0), made(SHAPE(159), {NV3_15315, listed({TX(1002), TX(993), TX(348)}), Value(1.0)}), ({ const Value t18027[] = {TX(1101), made(SHAPE(180), {Value(3.4), Value(2.0)})}; call(G.beastBy_1468, undefined, t18027, uint32_t(2)); })}; call(P15_15311, undefined, t18026, uint32_t(4)); });
(void)({ const Value t18028[] = {TX(1102), Value(2.0), made(SHAPE(150), {NV3_15315, listed({TX(993), TX(1002)}), Value(4.0), Value(16.0)}), Value(function(w1219, "", 1, {}, 0))}; call(P15_15311, undefined, t18028, uint32_t(4)); });
(void)({ const Value t18029[] = {TX(1103), Value(0.0), made(SHAPE(181), {NV3_15315, listed({TX(1002), TX(71)}), Value(function(w1220, "when", 1, {}, 2))}), ({ const Value t18030[] = {TX(1008), listed({listed({TX(354), Value(3.0), Value(5.0)}), listed({TX(1015), Value(2.0), Value(3.0), made(SHAPE(140), {TX(1104)})}), listed({TX(1032), Value(1.5), Value(2.0), made(SHAPE(152), {TX(1032)})}), listed({TX(1010), Value(2.0), Value(3.0)})})}; call(G.steps_1467, undefined, t18030, uint32_t(2)); })}; call(P15_15311, undefined, t18029, uint32_t(4)); });
(void)({ const Value t18031[] = {TX(1105), Value(0.0), made(SHAPE(182), {NV3_15315, TX(71), TX(41)}), ({ const Value t18032[] = {listed({TX(1012), TX(1083), TX(996)}), listed({listed({TX(999), Value(8.0), Value(14.0), made(SHAPE(143), {TX(1013), TX(1106)})}), listed({TX(998), Value(5.0), Value(9.0), made(SHAPE(183), {TX(1017), TX(1107)})})}), made(SHAPE(144), {TX(250)})}; call(G.steps_1467, undefined, t18032, uint32_t(3)); })}; call(P15_15311, undefined, t18031, uint32_t(4)); });
(void)({ const Value t18033[] = {TX(1108), Value(0.0), made(SHAPE(138), {({ Arr* t18034 = array(2); spread(t18034, NV3_15315); t18034->push(TX(34)); Value{t18034}; }), TX(1002), Value(4.0)}), Value(function(w1221, "", 1, {}, 0))}; call(P15_15311, undefined, t18033, uint32_t(4)); });
(void)({ const Value t18035[] = {TX(1109), Value(2.0), made(SHAPE(138), {NV3_15315, listed({TX(71), TX(993)}), Value(3.4)}), Value(function(w1225, "", 1, {}, 0))}; call(P15_15311, undefined, t18035, uint32_t(4)); });
(void)({ const Value t18036[] = {TX(1110), Value(1.0), made(SHAPE(138), {NV3_15315, listed({TX(993), TX(348)}), Value(3.0)}), ({ const Value t18037[] = {Value(function(w1229, "", 1, {}, 2)), listed({listed({TX(1111), Value(2.0), Value(3.0)}), listed({TX(1112), Value(6.0), Value(10.0), made(SHAPE(140), {TX(259)})}), listed({TX(361), Value(1.5), Value(2.0)}), listed({TX(1113), Value(2.0), Value(3.0), made(SHAPE(177), {TX(1062), Value((-14.0)), Value(0.4)})}), listed({TX(1114), Value(2.0), Value(3.0)})})}; call(G.steps_1467, undefined, t18037, uint32_t(2)); })}; call(P15_15311, undefined, t18036, uint32_t(4)); });
(void)({ const Value t18038[] = {TX(1115), Value(2.0), made(SHAPE(138), {NV3_15315, TX(71), Value(5.0)}), Value(function(w1230, "", 1, {}, 0))}; call(P15_15311, undefined, t18038, uint32_t(4)); });
(void)({ const Value t18039[] = {TX(1116), Value(1.0), made(SHAPE(184), {({ Arr* t18040 = array(4); spread(t18040, FL_15316); t18040->push(TX(35)); t18040->push(TX(79)); t18040->push(TX(62)); Value{t18040}; }), listed({TX(1002), TX(71), TX(993)}), Value(24.0), Value(3.0)}), Value(function(w1235, "", 1, {}, 0))}; call(P15_15311, undefined, t18039, uint32_t(4)); });
(void)({ const Value t18041[] = {TX(1117), Value(0.0), made(SHAPE(185), {FL_15316, listed({TX(71), TX(1002)}), Value(18.0)}), ({ const Value t18042[] = {Value(function(w1236, "", 1, {}, 2)), listed({listed({TX(998), Value(7.0), Value(12.0), made(SHAPE(143), {TX(949), TX(1118)})}), listed({TX(1119), Value(3.0), Value(5.0)}), listed({TX(68), Value(5.0), Value(9.0), made(SHAPE(140), {TX(68)})})}), made(SHAPE(144), {TX(250)})}; call(G.steps_1467, undefined, t18042, uint32_t(3)); })}; call(P15_15311, undefined, t18041, uint32_t(4)); });
(void)({ const Value t18043[] = {TX(1120), Value(1.0), made(SHAPE(150), {FL_15316, listed({TX(993), TX(348)}), Value(7.0), Value(12.0)}), Value(function(w1237, "", 1, {}, 0))}; call(P15_15311, undefined, t18043, uint32_t(4)); });
(void)({ const Value t18044[] = {TX(1121), Value(1.0), made(SHAPE(159), {FL_15316, listed({TX(993), TX(348), TX(1002)}), Value(1.0)}), ({ const Value t18045[] = {TX(1121), made(SHAPE(186), {Value(function(w1238, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_1468, undefined, t18045, uint32_t(2)); })}; call(P15_15311, undefined, t18044, uint32_t(4)); });
(void)({ const Value t18046[] = {TX(1122), Value(1.0), made(SHAPE(150), {({ Arr* t18047 = array(2); spread(t18047, FL_15316); t18047->push(TX(36)); Value{t18047}; }), listed({TX(71), TX(1002)}), Value(4.0), Value(8.0)}), Value(function(w1239, "", 1, {}, 0))}; call(P15_15311, undefined, t18046, uint32_t(4)); });
(void)({ const Value t18048[] = {TX(1123), Value(1.0), made(SHAPE(187), {FL_15316, TX(1002), Value(1.0), TX(41)}), ({ const Value t18049[] = {TX(1124), made(SHAPE(188), {Value(1.0)})}; call(G.roofBird_1469, undefined, t18049, uint32_t(2)); })}; call(P15_15311, undefined, t18048, uint32_t(4)); });
(void)({ const Value t18050[] = {TX(1125), Value(0.0), made(SHAPE(189), {({ Arr* t18051 = array(2); spread(t18051, FL_15316); t18051->push(TX(36)); Value{t18051}; }), TX(1002), Value(1.0), TX(41), Value(true)}), Value(function(w1240, "", 1, {}, 0))}; call(P15_15311, undefined, t18050, uint32_t(4)); });
(void)({ const Value t18052[] = {TX(926), Value(1.0), made(SHAPE(190), {({ Arr* t18053 = array(2); spread(t18053, FL_15316); t18053->push(TX(79)); Value{t18053}; }), listed({TX(71), TX(993), TX(1002)}), Value(1.0), Value(16.0)}), ({ const Value t18054[] = {TX(926), made(SHAPE(180), {Value(0.5), Value(5.0)})}; call(G.beastBy_1468, undefined, t18054, uint32_t(2)); })}; call(P15_15311, undefined, t18052, uint32_t(4)); });
(void)({ const Value t18055[] = {TX(1126), Value(0.0), made(SHAPE(149), {FL_15316, listed({TX(993), TX(1002), TX(348)}), Value(1.0), Value(true)}), ({ const Value t18056[] = {TX(890), made(SHAPE(186), {Value(function(w1241, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_1468, undefined, t18056, uint32_t(2)); })}; call(P15_15311, undefined, t18055, uint32_t(4)); });
(void)({ const Value t18057[] = {TX(1127), Value(1.0), made(SHAPE(191), {TX(1069), listed({TX(1128)}), FL_15316, listed({TX(71), TX(993)}), Value(6.0), Value(14.0)}), ({ const Value t18058[] = {made(SHAPE(192), {TX(996), made(SHAPE(193), {Value(2.0), TX(1129), TX(1130), Value(1.0), ({ 0.0; undefined; })}), TX(1131), TX(981), TX(1127), TX(1132)})}; call(G.busker_1471, undefined, t18058, uint32_t(1)); })}; call(P15_15311, undefined, t18057, uint32_t(4)); });
(void)({ const Value t18059[] = {TX(1133), Value(1.0), made(SHAPE(170), {TX(1069), FL_15316, listed({TX(71), TX(993)}), Value(5.5), Value(16.0)}), ({ const Value t18060[] = {made(SHAPE(192), {TX(1042), made(SHAPE(194), {TX(1134), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(1077), TX(1078), TX(1133), TX(259)})}; call(G.busker_1471, undefined, t18060, uint32_t(1)); })}; call(P15_15311, undefined, t18059, uint32_t(4)); });
(void)({ const Value t18061[] = {TX(1135), Value(0.0), made(SHAPE(150), {FL_15316, listed({TX(1002), TX(71)}), Value(3.0), Value(17.0)}), ({ const Value t18062[] = {Value(function(w1242, "", 1, {}, 2)), listed({listed({TX(998), Value(6.0), Value(9.0), made(SHAPE(140), {TX(1136)})}), listed({TX(1137), Value(3.0), Value(5.0)}), listed({TX(1138), Value(1.5), Value(2.0)})}), made(SHAPE(163), {TX(1139), Value(0.0)})}; call(G.steps_1467, undefined, t18062, uint32_t(3)); })}; call(P15_15311, undefined, t18061, uint32_t(4)); });
(void)({ const Value t18063[] = {TX(1140), Value(0.0), made(SHAPE(195), {({ Arr* t18064 = array(3); spread(t18064, FL_15316); t18064->push(TX(35)); t18064->push(TX(36)); Value{t18064}; }), listed({TX(1002), TX(71)}), Value(3.0), Value(1.0)}), Value(function(w1243, "", 1, {}, 0))}; call(P15_15311, undefined, t18063, uint32_t(4)); });
(void)({ const Value t18065[] = {TX(1141), Value(0.0), made(SHAPE(150), {FL_15316, listed({TX(71), TX(993)}), Value(4.0), Value(14.0)}), Value(function(w1245, "", 1, {}, 0))}; call(P15_15311, undefined, t18065, uint32_t(4)); });
(void)({ const Value t18066[] = {TX(1142), Value(1.0), made(SHAPE(150), {FL_15316, TX(993), Value(5.0), Value(14.0)}), Value(function(w1253, "", 1, {}, 0))}; call(P15_15311, undefined, t18066, uint32_t(4)); });
(void)({ const Value t18067[] = {TX(1143), Value(0.0), made(SHAPE(150), {FL_15316, listed({TX(1002), TX(993)}), Value(3.0), Value(22.0)}), Value(function(w1254, "", 1, {}, 0))}; call(P15_15311, undefined, t18067, uint32_t(4)); });
(void)({ const Value t18068[] = {TX(1144), Value(2.0), made(SHAPE(138), {FL_15316, listed({TX(71), TX(1002)}), Value(3.0)}), Value(function(w1255, "", 1, {}, 0))}; call(P15_15311, undefined, t18068, uint32_t(4)); });
(void)({ const Value t18069[] = {TX(1145), Value(1.0), made(SHAPE(150), {({ Arr* t18070 = array(3); spread(t18070, FL_15316); t18070->push(TX(35)); t18070->push(TX(62)); Value{t18070}; }), listed({TX(1002), TX(993)}), Value(5.0), Value(14.0)}), Value(function(w1256, "", 1, {}, 0))}; call(P15_15311, undefined, t18069, uint32_t(4)); });
(void)({ const Value t18071[] = {TX(1146), Value(0.0), made(SHAPE(138), {FL_15316, TX(1002), Value(3.0)}), ({ const Value t18072[] = {Value(function(w1259, "", 1, {}, 2)), listed({listed({TX(800), Value(1.6), Value(2.0)}), listed({TX(67), Value(4.0), Value(6.0)}), listed({TX(1113), Value(1.0), Value(1.5), made(SHAPE(196), {Value(0.3)})}), listed({TX(998), Value(5.0), Value(8.0), made(SHAPE(140), {TX(1017)})})}), made(SHAPE(163), {TX(254), Value(0.0)})}; call(G.steps_1467, undefined, t18072, uint32_t(3)); })}; call(P15_15311, undefined, t18071, uint32_t(4)); });
(void)({ const Value t18073[] = {TX(1147), Value(0.0), made(SHAPE(197), {FL_15316, TX(71), TX(1148), Value(3.0)}), Value(function(w1260, "", 1, {}, 0))}; call(P15_15311, undefined, t18073, uint32_t(4)); });
(void)({ const Value t18074[] = {TX(1149), Value(0.0), made(SHAPE(161), {listed({TX(1150), TX(1151), TX(1152), TX(1153)}), AS2_15317, TX(71), Value(5.0), Value(true)}), ({ const Value t18075[] = {made(SHAPE(198), {made(SHAPE(199), {TX(1154), Value(1.0), TX(1149), listed({TX(1155), TX(761), TX(739)})}), TX(1156), TX(1157)})}; call(G.stall_1470, undefined, t18075, uint32_t(1)); })}; call(P15_15311, undefined, t18074, uint32_t(4)); });
(void)({ const Value t18076[] = {TX(1158), Value(0.0), made(SHAPE(164), {listed({TX(1150), TX(1151), TX(1152)}), AS2_15317, listed({TX(71), TX(1002)}), Value(5.0)}), ({ const Value t18077[] = {made(SHAPE(200), {made(SHAPE(201), {TX(1159), TX(1158), listed({TX(1160), TX(1161), TX(739), TX(1162)})}), TX(995), TX(1163)})}; call(G.stall_1470, undefined, t18077, uint32_t(1)); })}; call(P15_15311, undefined, t18076, uint32_t(4)); });
(void)({ const Value t18078[] = {TX(1164), Value(0.0), made(SHAPE(137), {listed({TX(1150), TX(1151)}), AS2_15317, TX(71), Value(5.0), Value(18.0)}), ({ const Value t18079[] = {made(SHAPE(202), {made(SHAPE(201), {TX(1165), TX(1166), listed({TX(1167), TX(1168)})}), TX(1042), Value(function(w1261, "guest", 1, {}, 2)), TX(949)}), TX(998)}; call(G.stall_1470, undefined, t18079, uint32_t(2)); })}; call(P15_15311, undefined, t18078, uint32_t(4)); });
(void)({ const Value t18080[] = {TX(1169), Value(0.0), made(SHAPE(161), {listed({TX(1170), TX(1153), TX(1171), TX(1172), TX(1173), TX(1174)}), ({ Arr* t18081 = array(2); spread(t18081, AS2_15317); spread(t18081, AF_15318); Value{t18081}; }), TX(71), Value(5.0), Value(true)}), ({ const Value t18082[] = {made(SHAPE(200), {made(SHAPE(199), {TX(93), Value(1.0), TX(1166), listed({TX(682), TX(1175), TX(1176)})}), TX(996), TX(949)}), TX(998)}; call(G.stall_1470, undefined, t18082, uint32_t(2)); })}; call(P15_15311, undefined, t18080, uint32_t(4)); });
(void)({ const Value t18083[] = {TX(1177), Value(1.0), made(SHAPE(203), {listed({TX(1151), TX(1152), TX(1153)}), AS2_15317, listed({TX(1002), TX(71), TX(348)}), Value(5.0), Value(1.0), Value(function(w1262, "when", 1, {}, 2))}), Value(function(w1263, "", 1, {}, 0))}; call(P15_15311, undefined, t18083, uint32_t(4)); });
(void)({ const Value t18084[] = {TX(1178), Value(1.0), made(SHAPE(164), {listed({TX(1150), TX(1151), TX(1152), TX(1171)}), AS2_15317, TX(1002), Value(4.0)}), Value(function(w1269, "", 1, {}, 0))}; call(P15_15311, undefined, t18084, uint32_t(4)); });
(void)({ const Value t18085[] = {TX(1179), Value(1.0), made(SHAPE(164), {listed({TX(1150), TX(1151)}), AS2_15317, listed({TX(71), TX(993)}), Value(5.0)}), Value(function(w1274, "", 1, {}, 0))}; call(P15_15311, undefined, t18085, uint32_t(4)); });
(void)({ const Value t18086[] = {TX(1180), Value(0.0), made(SHAPE(164), {listed({TX(1150)}), AS2_15317, listed({TX(993), TX(348)}), Value(5.0)}), Value(function(w1279, "", 1, {}, 0))}; call(P15_15311, undefined, t18086, uint32_t(4)); });
(void)({ const Value t18087[] = {TX(1181), Value(1.0), made(SHAPE(164), {listed({TX(1151), TX(1170), TX(1171)}), AS2_15317, listed({TX(71), TX(1002)}), Value(5.0)}), Value(function(w1284, "", 1, {}, 0))}; call(P15_15311, undefined, t18087, uint32_t(4)); });
(void)({ const Value t18088[] = {TX(1182), Value(0.0), made(SHAPE(149), {AS2_15317, listed({TX(1002), TX(71), TX(993)}), Value(1.0), Value(true)}), Value(function(w1286, "", 1, {}, 0))}; call(P15_15311, undefined, t18088, uint32_t(4)); });
(void)({ const Value t18089[] = {TX(1183), Value(0.0), made(SHAPE(138), {AS2_15317, listed({TX(71)}), Value(3.0)}), Value(function(w1292, "", 1, {}, 0))}; call(P15_15311, undefined, t18089, uint32_t(4)); });
(void)({ const Value t18090[] = {TX(1184), Value(1.0), made(SHAPE(164), {listed({TX(1151), TX(1153), TX(1152)}), AS2_15317, listed({TX(993), TX(348)}), Value(5.0)}), Value(function(w1293, "", 1, {}, 0))}; call(P15_15311, undefined, t18090, uint32_t(4)); });
(void)({ const Value t18091[] = {TX(1185), Value(1.0), made(SHAPE(204), {TX(1069), listed({TX(1150), TX(1170)}), AS2_15317, listed({TX(71), TX(993)}), Value(5.0)}), ({ const Value t18092[] = {made(SHAPE(192), {TX(40), made(SHAPE(205), {Value(4.0), TX(1074), ({ 0.0; undefined; })}), TX(1186), TX(1085), TX(1185), TX(1132)})}; call(G.busker_1471, undefined, t18092, uint32_t(1)); })}; call(P15_15311, undefined, t18091, uint32_t(4)); });
(void)({ const Value t18093[] = {TX(1187), Value(2.0), made(SHAPE(204), {TX(1069), listed({TX(1171)}), AS2_15317, listed({TX(71), TX(993)}), Value(6.0)}), ({ const Value t18094[] = {made(SHAPE(192), {TX(996), made(SHAPE(206), {TX(746), TX(1188), ({ 0.0; undefined; })}), TX(1189), TX(981), TX(1187), TX(1132)})}; call(G.busker_1471, undefined, t18094, uint32_t(1)); })}; call(P15_15311, undefined, t18093, uint32_t(4)); });
(void)({ const Value t18095[] = {TX(1190), Value(0.0), made(SHAPE(161), {listed({TX(1150), TX(1151), TX(1152), TX(1171)}), AS2_15317, listed({TX(71), TX(993)}), Value(3.0), Value(true)}), ({ const Value t18096[] = {Value(function(w1294, "", 1, {}, 2)), listed({listed({TX(68), Value(6.0), Value(10.0), made(SHAPE(140), {TX(68)})}), listed({TX(998), Value(6.0), Value(9.0), made(SHAPE(140), {TX(949)})}), listed({TX(1055), Value(3.0), Value(3.5)})})}; call(G.steps_1467, undefined, t18096, uint32_t(2)); })}; call(P15_15311, undefined, t18095, uint32_t(4)); });
(void)({ const Value t18097[] = {TX(1191), Value(2.0), made(SHAPE(164), {listed({TX(1150)}), AS2_15317, listed({TX(1002), TX(993), TX(348)}), Value(7.0)}), Value(function(w1295, "", 1, {}, 0))}; call(P15_15311, undefined, t18097, uint32_t(4)); });
(void)({ const Value t18098[] = {TX(1192), Value(0.0), made(SHAPE(164), {listed({TX(1150), TX(1151)}), AS2_15317, listed({TX(71), TX(1002)}), Value(3.0)}), Value(function(w1301, "", 1, {}, 0))}; call(P15_15311, undefined, t18098, uint32_t(4)); });
(void)({ const Value t18099[] = {TX(1193), Value(1.0), made(SHAPE(204), {TX(1069), listed({TX(1174)}), AF_15318, listed({TX(71), TX(993)}), Value(6.0)}), ({ const Value t18100[] = {made(SHAPE(192), {TX(996), made(SHAPE(207), {TX(1037), TX(1194)}), TX(981), TX(981), TX(1193), TX(1132)})}; call(G.busker_1471, undefined, t18100, uint32_t(1)); })}; call(P15_15311, undefined, t18099, uint32_t(4)); });
(void)({ const Value t18101[] = {TX(1195), Value(1.0), made(SHAPE(204), {TX(1069), listed({TX(1196), TX(1173)}), AF_15318, listed({TX(71), TX(993)}), Value(5.0)}), ({ const Value t18102[] = {made(SHAPE(208), {TX(40), made(SHAPE(140), {({ 0.0; undefined; })}), TX(60), TX(1197), TX(1195), Value((-15.0))})}; call(G.busker_1471, undefined, t18102, uint32_t(1)); })}; call(P15_15311, undefined, t18101, uint32_t(4)); });
(void)({ const Value t18103[] = {TX(1198), Value(2.0), made(SHAPE(204), {TX(1069), listed({TX(1196)}), AF_15318, listed({TX(71), TX(993)}), Value(7.0)}), Value(function(w1302, "", 1, {}, 0))}; call(P15_15311, undefined, t18103, uint32_t(4)); });
(void)({ const Value t18104[] = {TX(1199), Value(0.0), made(SHAPE(209), {listed({TX(1173), TX(1200), TX(1196), TX(1174)}), AF_15318, listed({TX(1002), TX(348), TX(71)}), Value(1.0), Value(true)}), Value(function(w1308, "", 1, {}, 0))}; call(P15_15311, undefined, t18104, uint32_t(4)); });
(void)({ const Value t18105[] = {TX(1201), Value(0.0), made(SHAPE(138), {AF_15318, listed({TX(71), TX(1002)}), Value(5.0)}), Value(function(w1309, "", 1, {}, 0))}; call(P15_15311, undefined, t18105, uint32_t(4)); });
(void)({ const Value t18106[] = {TX(1202), Value(0.0), made(SHAPE(209), {listed({TX(1173), TX(1196), TX(1203), TX(1174)}), AF_15318, listed({TX(1002), TX(993), TX(348)}), Value(1.0), Value(true)}), ({ const Value t18107[] = {TX(1204), made(SHAPE(210), {Value(function(w1311, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(1204)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_1468, undefined, t18107, uint32_t(2)); })}; call(P15_15311, undefined, t18106, uint32_t(4)); });
(void)({ const Value t18108[] = {TX(1205), Value(1.0), made(SHAPE(211), {listed({TX(1173), TX(1196), TX(1203)}), AF_15318, listed({TX(993), TX(348), TX(1002)}), Value(1.0)}), ({ const Value t18109[] = {TX(1206), made(SHAPE(212), {Value(function(w1312, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(1207)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_1468, undefined, t18109, uint32_t(2)); })}; call(P15_15311, undefined, t18108, uint32_t(4)); });
(void)({ const Value t18110[] = {TX(1208), Value(1.0), made(SHAPE(211), {listed({TX(1173), TX(1196), TX(1203)}), AF_15318, listed({TX(348), TX(993), TX(1002)}), Value(1.0)}), Value(function(w1313, "", 1, {}, 0))}; call(P15_15311, undefined, t18110, uint32_t(4)); });
(void)({ const Value t18111[] = {TX(1209), Value(1.0), made(SHAPE(213), {listed({TX(1173), TX(1196), TX(1203)}), AF_15318, TX(1002), Value(1.0), TX(41)}), ({ const Value t18112[] = {TX(1210), made(SHAPE(152), {listed({TX(1211)})})}; call(G.roofBird_1469, undefined, t18112, uint32_t(2)); })}; call(P15_15311, undefined, t18111, uint32_t(4)); });
(void)({ const Value t18113[] = {TX(1212), Value(1.0), made(SHAPE(214), {listed({TX(1173)}), AF_15318, TX(1002), Value(1.0), TX(41), Value(true)}), ({ const Value t18114[] = {TX(1213), made(SHAPE(188), {Value(1.0)})}; call(G.roofBird_1469, undefined, t18114, uint32_t(2)); })}; call(P15_15311, undefined, t18113, uint32_t(4)); });
(void)({ const Value t18115[] = {TX(1214), Value(1.0), made(SHAPE(213), {listed({TX(1173), TX(1196), TX(1203), TX(1174), TX(641)}), ({ Arr* t18116 = array(2); spread(t18116, AF_15318); t18116->push(TX(35)); Value{t18116}; }), TX(1002), Value(1.0), TX(41)}), ({ const Value t18117[] = {TX(1215), made(SHAPE(188), {Value(1.0)})}; call(G.roofBird_1469, undefined, t18117, uint32_t(2)); })}; call(P15_15311, undefined, t18115, uint32_t(4)); });
(void)({ const Value t18118[] = {TX(1216), Value(1.0), made(SHAPE(211), {listed({TX(1196), TX(1203)}), AF_15318, listed({TX(993), TX(348)}), Value(1.0)}), ({ const Value t18119[] = {TX(1217), made(SHAPE(215), {Value(function(w1315, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_1468, undefined, t18119, uint32_t(2)); })}; call(P15_15311, undefined, t18118, uint32_t(4)); });
(void)({ const Value t18120[] = {TX(558), Value(0.0), made(SHAPE(164), {listed({TX(1173), TX(1196), TX(1203)}), AF_15318, listed({TX(1002), TX(71)}), Value(5.0)}), Value(function(w1316, "", 1, {}, 0))}; call(P15_15311, undefined, t18120, uint32_t(4)); });
(void)({ const Value t18121[] = {TX(1218), Value(0.0), made(SHAPE(216), {AF_15318, TX(1002), Value(3.0), Value(true)}), ({ const Value t18122[] = {listed({TX(996), TX(1003), TX(1219)}), listed({listed({TX(212), Value(4.0), Value(7.0)}), listed({TX(1015), Value(2.0), Value(3.0)}), listed({TX(212), Value(4.0), Value(6.0)}), listed({TX(1006), Value(2.0), Value(3.0)})}), made(SHAPE(140), {TX(1220)})}; call(G.steps_1467, undefined, t18122, uint32_t(3)); })}; call(P15_15311, undefined, t18121, uint32_t(4)); });
(void)({ const Value t18123[] = {TX(1221), Value(1.0), made(SHAPE(217), {listed({TX(1173), TX(1200), TX(1196)}), AF_15318, TX(1022), Value(1.0), TX(1023)}), Value(function(w1322, "", 1, {}, 0))}; call(P15_15311, undefined, t18123, uint32_t(4)); });
(void)({ const Value t18124[] = {TX(1222), Value(1.0), made(SHAPE(138), {({ Arr* t18125 = array(2); spread(t18125, AF_15318); t18125->push(TX(79)); Value{t18125}; }), TX(71), Value(3.0)}), Value(function(w1326, "", 1, {}, 0))}; call(P15_15311, undefined, t18124, uint32_t(4)); });
Value moonhop_15321 = Value(function(w1327, "moonhop", 3, {}, 0));
Value CREW_15322 = made(SHAPE(218), {TX(1223), TX(1224), Value(1.0), TX(1225), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_15323 = listed({TX(1226), TX(1227), TX(1228), TX(1229), TX(1230)});
(void)({ const Value t18126[] = {TX(1231), Value(0.0), made(SHAPE(219), {JP_15319, TX(1002), TX(41), Value(3.4), Value(true)}), Value(function(w1328, "", 1, {CREW_15322}, 0))}; call(P15_15311, undefined, t18126, uint32_t(4)); });
(void)({ const Value t18127[] = {TX(1232), Value(0.0), made(SHAPE(219), {JP_15319, listed({TX(1002), TX(71)}), TX(41), Value(3.4), Value(true)}), Value(function(w1329, "", 1, {CREW_15322}, 0))}; call(P15_15311, undefined, t18127, uint32_t(4)); });
(void)({ const Value t18128[] = {TX(1233), Value(0.0), made(SHAPE(220), {JP_15319, TX(71), Value(true), Value(1.0)}), Value(function(w1330, "", 1, {}, 0))}; call(P15_15311, undefined, t18128, uint32_t(4)); });
(void)({ const Value t18129[] = {TX(1234), Value(1.0), made(SHAPE(138), {JP_15319, listed({TX(71), TX(1002)}), Value(3.0)}), Value(function(w1331, "", 1, {}, 0))}; call(P15_15311, undefined, t18129, uint32_t(4)); });
(void)({ const Value t18130[] = {TX(1235), Value(1.0), made(SHAPE(221), {Value(false), JP_15319, listed({TX(1002), TX(993), TX(348)}), Value(4.6)}), Value(function(w1332, "", 1, {}, 0))}; call(P15_15311, undefined, t18130, uint32_t(4)); });
(void)({ const Value t18131[] = {TX(1236), Value(1.0), made(SHAPE(150), {JP_15319, TX(71), Value(3.0), Value(8.0)}), Value(function(w1338, "", 1, {KIMONO_15323}, 0))}; call(P15_15311, undefined, t18131, uint32_t(4)); });
(void)({ const Value t18132[] = {TX(1237), Value(0.0), made(SHAPE(222), {JP_15319, TX(71), Value(3.4), Value(false)}), Value(function(w1340, "", 1, {}, 0))}; call(P15_15311, undefined, t18132, uint32_t(4)); });
(void)({ const Value t18133[] = {TX(1238), Value(1.0), made(SHAPE(216), {JP_15319, listed({TX(71), TX(348)}), Value(2.4), Value(true)}), Value(function(w1345, "", 1, {}, 0))}; call(P15_15311, undefined, t18133, uint32_t(4)); });
(void)({ const Value t18134[] = {TX(1239), Value(0.0), made(SHAPE(216), {JP_15319, listed({TX(71), TX(1002)}), Value(3.0), Value(true)}), ({ const Value t18135[] = {listed({TX(1003), TX(995), TX(1240)}), listed({listed({TX(953), Value(9.0), Value(15.0), made(SHAPE(139), {TX(952), TX(953), Value((-25.0))})}), listed({TX(212), Value(2.0), Value(3.0)}), listed({TX(953), Value(6.0), Value(10.0), made(SHAPE(139), {TX(952), TX(953), Value((-26.0))})}), listed({TX(1241), Value(1.7), Value(1.7)})}), made(SHAPE(223), {TX(250), TX(250)})}; call(G.steps_1467, undefined, t18135, uint32_t(3)); })}; call(P15_15311, undefined, t18134, uint32_t(4)); });
(void)({ const Value t18136[] = {TX(1242), Value(0.0), made(SHAPE(159), {JP_15319, listed({TX(71), TX(993), TX(348)}), Value(1.0)}), ({ const Value t18137[] = {TX(1243), made(SHAPE(180), {Value(0.6), Value(7.0)})}; call(G.beastBy_1468, undefined, t18137, uint32_t(2)); })}; call(P15_15311, undefined, t18136, uint32_t(4)); });
(void)({ const Value t18138[] = {TX(1244), Value(0.0), made(SHAPE(224), {JP_15319, listed({TX(71), TX(348)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t18139[] = {listed({TX(1012), TX(1245), TX(1003), TX(1042)}), listed({listed({TX(999), Value(14.0), Value(24.0), made(SHAPE(139), {TX(1156), TX(1246), Value((-24.0))})}), listed({TX(69), Value(2.0), Value(3.0)}), listed({TX(998), Value(3.0), Value(5.0), made(SHAPE(140), {TX(949)})})}), made(SHAPE(144), {TX(250)})}; call(G.steps_1467, undefined, t18139, uint32_t(3)); })}; call(P15_15311, undefined, t18138, uint32_t(4)); });
(void)({ const Value t18140[] = {TX(1247), Value(0.0), made(SHAPE(225), {JP_15319, listed({TX(993), TX(348), TX(1002)}), TX(42), Value(3.4), Value(false)}), Value(function(w1346, "", 1, {}, 0))}; call(P15_15311, undefined, t18140, uint32_t(4)); });
(void)({ const Value t18141[] = {TX(1248), Value(0.0), made(SHAPE(226), {MO_15320, listed({TX(1002), TX(993), TX(71)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1347, "", 1, {moonhop_15321}, 0))}; call(P15_15311, undefined, t18141, uint32_t(4)); });
(void)({ const Value t18142[] = {TX(1249), Value(1.0), made(SHAPE(227), {MO_15320, TX(993), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1348, "", 1, {}, 0))}; call(P15_15311, undefined, t18142, uint32_t(4)); });
(void)({ const Value t18143[] = {TX(1250), Value(1.0), made(SHAPE(227), {MO_15320, TX(993), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1349, "", 1, {}, 0))}; call(P15_15311, undefined, t18143, uint32_t(4)); });
(void)({ const Value t18144[] = {TX(1251), Value(0.0), made(SHAPE(227), {MO_15320, listed({TX(993), TX(1002), TX(348)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t18145[] = {TX(996), listed({listed({TX(1112), Value(4.0), Value(7.0)}), listed({TX(1252), Value(4.0), Value(6.0), made(SHAPE(140), {TX(60)})}), listed({TX(1253), Value(4.0), Value(6.0), made(SHAPE(140), {TX(1016)})}), listed({TX(800), Value(2.0), Value(3.0)})}), made(SHAPE(228), {made(SHAPE(229), {Value(0.8)})})}; call(G.steps_1467, undefined, t18145, uint32_t(3)); })}; call(P15_15311, undefined, t18144, uint32_t(4)); });
(void)({ const Value t18146[] = {TX(1254), Value(0.0), made(SHAPE(227), {MO_15320, listed({TX(71), TX(1002)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1350, "", 1, {}, 0))}; call(P15_15311, undefined, t18146, uint32_t(4)); });
return undefined;
}
// function 40344
Value w1171(const Call& c) { (void)c;     Value a2_15363 = c[0]; 
return ({ const Value t18435 = a2_15363; ({ const Value t18436[] = {Value(1.0), made(SHAPE(229), {Value(1.7)})}; invoke(t18435, NM(581), SITE(11923), t18436, uint32_t(2)); }); });
}
// function 40395
Value w1178(const Call& c) { (void)c;     Value a2_15382 = c[0]; 
return ({ const Value t18560 = a2_15382; ({ const Value t18561[] = {Value(1.0)}; invoke(t18560, NM(581), SITE(12008), t18561, uint32_t(1)); }); });
}
// when 40425
Value w1182(const Call& c) { (void)c;     Value N8_15396 = c[0]; 
return Value((less(get(N8_15396, NM(293), SITE(12042)), Value(325.0), 1) || less(get(N8_15396, NM(293), SITE(12043)), Value(10.0), 0)));
}
// function 40474
Value w1198(const Call& c) { (void)c;     Value a2_15420 = c[0]; 
return ({ const Value t18743 = a2_15420; ({ const Value t18744[] = {TX(998), Value(5.0), made(SHAPE(140), {TX(1136)})}; invoke(t18743, NM(1066), SITE(12126), t18744, uint32_t(3)); }); });
}
// function 40475
Value w1199(const Call& c) { (void)c;     Value a2_15421 = c[0]; 
return ({ const Value t18745 = a2_15421; ({ const Value t18746[] = {TX(1055), Value(3.3)}; invoke(t18745, NM(1066), SITE(12127), t18746, uint32_t(2)); }); });
}
// function 40631
Value w1228(const Call& c) { (void)c;     Value b_15479 = c[0]; 
return ({ const Value t19073 = b_15479; ({ const Value t19074[] = {Value(1.0)}; invoke(t19073, NM(581), SITE(12348), t19074, uint32_t(1)); }); });
}
// function 40908
Value w1272(const Call& c) { (void)c;   const Value S37_15562 = c.fn->held_()[0];  Value h4_15569 = c[0]; Value i_15570 = c[1]; 
return ({ const Value t19675 = h4_15569; ({ const Value t19676[] = {({ Value t19677 = add(get(S37_15562, NM(7), SITE(12784)), Value(2.0)); add(t19677, Value((num(i_15570) * 1.3))); }), Value((num(get(S37_15562, NM(139), SITE(12785))) - 0.05)), made(SHAPE(229), {Value(2.4)})}; invoke(t19675, NM(1062), SITE(12786), t19676, uint32_t(3)); }); });
}
// function 41867
Value w1419(const Call& c) { (void)c;   const Value R5_15885 = c.fn->held_()[0];  Value a2_15897 = c[0]; Value i_15898 = c[1]; 
(void)({ const Value t21943 = (truthy(i_15898) ? Value((-num(get(get(R5_15885, NM(254), SITE(14292)), NM(78), SITE(14293))))) : get(get(R5_15885, NM(254), SITE(14294)), NM(78), SITE(14295))); set(a2_15897, NM(145), t21943, SITE(14296)); t21943; });
(void)({ const Value t21945 = ({ const Value t21944 = (truthy(i_15898) ? TX(800) : TX(1471)); set(a2_15897, NM(487), t21944, SITE(14297)); t21944; }); set(a2_15897, NM(144), t21945, SITE(14298)); t21945; });
return undefined;
}
// function 42011
static Sleeper g1434(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_15916 = c.fn->held_()[0]; const Value c2_15920 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22077 = a2_15916; ({ const Value t22078[] = {Value((num(get(c2_15920, NM(7), SITE(14394))) - 0.6)), get(c2_15920, NM(115), SITE(14395))}; invoke(t22077, NM(1062), SITE(14396), t22078, uint32_t(2)); }); })});
(void)({ const bool t22079 = true; set(a2_15916, NM(1070), Value(t22079), SITE(14397)); t22079; });
co_return undefined;
}
Value w1434(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1434(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42317
Value w1457(const Call& c) { (void)c;   const Value S37_15982 = c.fn->held_()[0];  Value a2_15986 = c[0]; Value i_15987 = c[1]; 
return ({ const Value t22763 = Value(function(w1458, "", 0, {a2_15986, S37_15982, i_15987}, 0)); call(t22763, undefined, nullptr, uint32_t(0)); });
}
// function 42979
static Sleeper g1543(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16185 = c[0]; 
Value a2_16186 = ({ const Value t24047 = S37_16185; ({ const Value t24048[] = {TX(1042), TX(13)}; invoke(t24047, NM(1064), SITE(15698), t24048, uint32_t(2)); }); }); Value b_16187 = ({ const Value t24049 = S37_16185; ({ const Value t24050[] = {({ const Value t24051 = S37_16185; ({ const Value t24052[] = {TX(1042), TX(996)}; invoke(t24051, NM(1063), SITE(15699), t24052, uint32_t(2)); }); }), TX(9)}; invoke(t24049, NM(1064), SITE(15700), t24050, uint32_t(2)); }); }); Value d_16188 = (truthy(({ const Value t24056 = S37_16185; ({ const Value t24057[] = {Value(0.5)}; invoke(t24056, NM(254), SITE(15702), t24057, uint32_t(1)); }); })) ? ({ const Value t24053 = S37_16185; ({ const Value t24054[] = {({ const Value t24055[] = {S37_16185}; call(G.breed_1496, undefined, t24055, uint32_t(1)); }), a2_16186}; invoke(t24053, NM(1065), SITE(15701), t24054, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t24058 = S37_16185; ({ const Value t24059[] = {({ const Value t24060 = a2_16186; ({ const Value t24061[] = {Value((num(get(S37_16185, NM(7), SITE(15703))) - 3.4)), get(S37_16185, NM(139), SITE(15704))}; invoke(t24060, NM(1062), SITE(15705), t24061, uint32_t(2)); }); }), ({ const Value t24062 = b_16187; ({ const Value t24063[] = {add(get(S37_16185, NM(7), SITE(15706)), Value(3.4)), get(S37_16185, NM(139), SITE(15707))}; invoke(t24062, NM(1062), SITE(15708), t24063, uint32_t(2)); }); })}; invoke(t24058, NM(300), SITE(15709), t24059, uint32_t(2)); }); })});
(void)({ const double t24064 = 1.0; set(a2_16186, NM(145), Value(t24064), SITE(15710)); t24064; });
(void)({ const double t24065 = (-1.0); set(b_16187, NM(145), Value(t24065), SITE(15711)); t24065; });
Value f3_16189 = ({ const Value t24066 = S37_16185; ({ const Value t24067[] = {TX(1549), add(get(a2_16186, NM(7), SITE(15712)), Value(0.4)), Value((num(get(S37_16185, NM(139), SITE(15713))) - 0.05)), made(SHAPE(294), {Value(1.1)})}; invoke(t24066, NM(684), SITE(15714), t24067, uint32_t(4)); }); });
if (truthy(d_16188)) {
(void)({ const bool t24068 = true; set(d_16188, NM(1067), Value(t24068), SITE(15715)); t24068; });
}
{ double i_16190 = 0.0;
for (; ({ double t24072 = i_16190; less(Value(t24072), ({ const Value t24070 = S37_16185; ({ const Value t24071[] = {Value(5.0), Value(7.0)}; invoke(t24070, NM(1063), SITE(15716), t24071, uint32_t(2)); }); }), 0); }); (i_16190 = (i_16190 + 1.0))) {
{
const Value t24073 = listOf((truthy(double(i32(i_16190) & i32(1.0))) ? listed({b_16187, a2_16186}) : listed({a2_16186, b_16187}))); Value p_16191 = element(t24073, 0.0); Value q2_16192 = element(t24073, 1.0); Value from3_16193 = ({ Value t24074 = get(p_16191, NM(7), SITE(15717)); add(t24074, Value((num(get(p_16191, NM(145), SITE(15718))) * 0.4))); }); Value to2_16194 = ({ Value t24075 = get(q2_16192, NM(7), SITE(15719)); add(t24075, Value((num(get(q2_16192, NM(145), SITE(15720))) * 0.4))); });
(void)({ const Value t24076 = S37_16185; ({ const Value t24077[] = {({ const Value t24078 = p_16191; ({ const Value t24079[] = {TX(1267), Value(1.3)}; invoke(t24078, NM(1066), SITE(15721), t24079, uint32_t(2)); }); })}; invoke(t24076, NM(343), SITE(15722), t24077, uint32_t(1)); }); });
(void)({ const Value t24080 = TX(1364); set(q2_16192, NM(144), t24080, SITE(15723)); t24080; });
(void)(co_await Each{({ const Value t24081 = S37_16185; ({ const Value t24082[] = {Value(1.0)}; invoke(t24081, NM(1001), SITE(15724), t24082, uint32_t(1)); }); })});
double u_16195 = 0.0;
while ((u_16195 < 1.0)) {
{
(void)(u_16195 = Jmin(1.0, ({ double t24083 = u_16195; (t24083 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t24085 = add(from3_16193, Value(({ double t24084 = (num(to2_16194) - num(from3_16193)); (t24084 * u_16195); }))); set(f3_16189, NM(7), t24085, SITE(15725)); t24085; });
(void)({ const double t24087 = (1.1 + (({ double t24086 = (1.5 * u_16195); (t24086 * (1.0 - u_16195)); }) * 2.0)); set(f3_16189, NM(664), Value(t24087), SITE(15726)); t24087; });
}
}
(void)({ const Value t24088 = TX(70); set(q2_16192, NM(144), t24088, SITE(15727)); t24088; });
if (truthy(d_16188)) {
{
(void)({ const Value t24089 = S37_16185; ({ const Value t24090[] = {({ const Value t24091 = d_16188; ({ const Value t24092[] = {Value((num(to2_16194) - (num(get(q2_16192, NM(145), SITE(15728))) * (-0.6)))), Value((num(get(S37_16185, NM(139), SITE(15729))) - 0.1)), made(SHAPE(229), {Value(4.0)})}; invoke(t24091, NM(1062), SITE(15730), t24092, uint32_t(3)); }); })}; invoke(t24089, NM(343), SITE(15731), t24090, uint32_t(1)); }); });
if (truthy(({ const Value t24093 = S37_16185; ({ const Value t24094[] = {Value(0.6)}; invoke(t24093, NM(254), SITE(15732), t24094, uint32_t(1)); }); }))) {
(void)({ const Value t24095[] = {S37_16185, d_16188, Value((-18.0))}; call(G.bark_1497, undefined, t24095, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t24096 = S37_16185; ({ const Value t24097[] = {Value(0.6)}; invoke(t24096, NM(1001), SITE(15733), t24097, uint32_t(1)); }); })});
}
} }
(void)({ const bool t24098 = true; set(f3_16189, NM(1070), Value(t24098), SITE(15734)); t24098; });
if (truthy(d_16188)) {
(void)({ const bool t24099 = false; set(d_16188, NM(1067), Value(t24099), SITE(15735)); t24099; });
}
(void)(co_await Each{({ const Value t24100 = S37_16185; ({ const Value t24101[] = {({ const Value t24102 = a2_16186; ({ const Value t24103[] = {Value((-1.0))}; invoke(t24102, NM(581), SITE(15736), t24103, uint32_t(1)); }); }), ({ const Value t24104 = b_16187; ({ const Value t24105[] = {Value(1.0)}; invoke(t24104, NM(581), SITE(15737), t24105, uint32_t(1)); }); })}; invoke(t24100, NM(300), SITE(15738), t24101, uint32_t(2)); }); })});
co_return undefined;
}
Value w1543(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1543(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43080
Value w1555(const Call& c) { (void)c;     Value a2_16218 = c[0]; 
return ({ const Value t24252 = a2_16218; ({ const Value t24253[] = {Value(1.0)}; invoke(t24252, NM(581), SITE(15837), t24253, uint32_t(1)); }); });
}
// deepOurs 45788
Value f1742(Value x_16882, Value z_16883, Value L3_16833, Value w_16846, Value d_16847) { Globals& G = *now_; 
return ({ const Value t27685[] = {L3_16833, x_16882, z_16883, Value((num(w_16846) * 0.5)), Value((num(d_16847) * 0.6))}; call(G.deepIn_1526, undefined, t27685, uint32_t(5)); });
}
// function 48292
Value w1768(const Call& c) { (void)c;   const double W9_17060 = num(c.fn->held_()[0]); const Value c2_16974 = c.fn->held_()[1]; const Value q2_16980 = c.fn->held_()[2]; const Value o_16979 = c.fn->held_()[3]; const Value wag_16986 = c.fn->held_()[4]; const bool moving_16987 = truthy(c.fn->held_()[5]); const double ph_16991 = num(c.fn->held_()[6]);   
(void)({ const double t28162 = W9_17060; set(c2_16974, NM(183), Value(t28162), SITE(18562)); t28162; });
(void)({ const Value t28163 = c2_16974; ({ const Value t28164[] = {get(q2_16980, NM(203), SITE(18563))}; invoke(t28163, NM(184), SITE(18564), t28164, uint32_t(1)); }); });
if (truthy(get(q2_16980, NM(230), SITE(18565)))) {
{
(void)f1763(0.0, q2_16980, o_16979, wag_16986, moving_16987, ph_16991, c2_16974);
(void)({ const double t28165 = W9_17060; set(c2_16974, NM(183), Value(t28165), SITE(18566)); t28165; });
(void)({ const Value t28166 = c2_16974; invoke(t28166, NM(184), SITE(18567), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_16980, NM(1144), SITE(18568)))) {
(void)({ const Value t28167 = c2_16974; ({ const Value t28168[] = {get(q2_16980, NM(1144), SITE(18569))}; invoke(t28167, NM(184), SITE(18570), t28168, uint32_t(1)); }); });
}
if (truthy(({ const Value t28169 = get(q2_16980, NM(1145), SITE(18571)); !truthy(t28169) ? t28169 : get(o_16979, NM(1146), SITE(18572)); }))) {
(void)({ const Value t28170 = c2_16974; ({ const Value t28171[] = {get(q2_16980, NM(1145), SITE(18573))}; invoke(t28170, NM(184), SITE(18574), t28171, uint32_t(1)); }); });
}
return undefined;
}
// heaven 51145
Value f1816(Value K_17858) { Globals& G = *now_; 
const Value t29761 = K_17858; needObject(t29761); Value c2_17859 = get(t29761, NM(160), SITE(19408)); Value L3_17860 = get(t29761, NM(192), SITE(19409)); Value box10_17861 = get(t29761, NM(113), SITE(19410)); Value right_17862 = get(t29761, NM(327), SITE(19411)); Value w_17863 = get(t29761, NM(4), SITE(19412)); Value yh_17864 = get(t29761, NM(776), SITE(19413)); Value f3_17865 = get(t29761, NM(202), SITE(19414)); Value dz_17866 = get(t29761, NM(314), SITE(19415)); Value s2_17867 = get(t29761, NM(78), SITE(19416)); Value st4_17868 = get(t29761, NM(152), SITE(19417)); Value time_17869 = get(t29761, NM(154), SITE(19418)); Value here3_17870 = get(t29761, NM(151), SITE(19419)); Value world_17871 = get(t29761, NM(150), SITE(19420)); Value carX_17872 = get(t29761, NM(1223), SITE(19421)); Value H6_17873 = ({ const Value t29762[] = {world_17871}; call(G.heavenOf_1694, undefined, t29762, uint32_t(1)); });
(void)({ const Value t29764 = K_17858; Value t29763 = get(t29764, NM(348), SITE(19422)); if (t29763.none()) { t29763 = Value((num(({ const Value t29765 = world_17871; ({ const Value t29766[] = {s2_17867}; invoke(t29765, NM(438), SITE(19424), t29766, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t29764, NM(348), t29763, SITE(19423)); } t29763; });
(void)({ const Value t29767 = H6_17873; ({ const Value t29768[] = {K_17858}; invoke(t29767, NM(1224), SITE(19425), t29768, uint32_t(1)); }); });
Value a2_17874 = get(get(H6_17873, NM(121), SITE(19426)), NM(126), SITE(19427)); Value cx_17875 = ({ Value t29769 = get(box10_17861, NM(7), SITE(19428)); add(t29769, Value((num(w_17863) / 2.0))); }); double sandy2_17876 = (1.0 - num(({ const Value t29770[] = {({ const Value t29771 = get(here3_17870, NM(210), SITE(19429)); truthy(t29771) ? t29771 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t29770, uint32_t(3)); }))); double clear2_17877 = ((1.0 - num(get(L3_17860, NM(1184), SITE(19430)))) * sandy2_17876); Value rain2_17878 = ({ const Value t29772 = get(here3_17870, NM(134), SITE(19431)); truthy(t29772) ? t29772 : Value(0.0); });
if ((clear2_17877 < 0.02)) {
{
(void)({ const Value t29773 = H6_17873; invoke(t29773, NM(1225), SITE(19432), nullptr, uint32_t(0)); });
return get(H6_17873, NM(121), SITE(19433));
}
}
if (less(get(get(H6_17873, NM(121), SITE(19434)), NM(1220), SITE(19435)), Value(0.02), 1)) {
(void)f1829(K_17858, (num(get(get(H6_17873, NM(121), SITE(19436)), NM(1220), SITE(19437))) * clear2_17877));
}
Value stay_17879 = get(st4_17868, NM(1058), SITE(19438)); Value S03_17880 = (truthy(stay_17879) ? get(stay_17879, NM(78), SITE(19439)) : s2_17867); Value da_17881 = (truthy(stay_17879) ? get(stay_17879, NM(1226), SITE(19440)) : Value(0.0)); Value STILL2_17882 = made(SHAPE(341), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_17884 = (num(w_17863) * 0.3); double up6_17885 = (((num(yh_17864) - num(get(box10_17861, NM(8), SITE(19441)))) / num(f3_17865)) * 1.16); double tall2_17887 = ({ const double t29777 = (({ double t29776 = f1818(up6_17885); less(Value(t29776), ({ const Value t29775 = get(H6_17873, NM(580), SITE(19443)); !t29775.none() ? t29775 : Value((-1.0)); }), 1); }) ? f1818(up6_17885) : ({ Value t29774 = get(H6_17873, NM(580), SITE(19442)); Jmin(num(t29774), f1818((up6_17885 * 1.15))); })); set(H6_17873, NM(580), Value(t29777), SITE(19444)); t29777; });
Box* drawn2_17888 = box(Value(0.0));
(void)({ const Value t29778 = Value(array()); set(H6_17873, NM(1227), t29778, SITE(19445)); t29778; });
Value calm2_17889 = Value(array());
Value near13_17891 = ({ const Value t29781 = ({ const Value t29779 = G.ROWS2_1681; ({ const Value t29780[] = {Value(function(w1820, "", 1, {a2_17874}, 2))}; invoke(t29779, NM(53), SITE(19446), t29780, uint32_t(1)); }); }); ({ const Value t29782[] = {Value((-1.0))}; invoke(t29781, NM(54), SITE(19447), t29782, uint32_t(1)); }); });
(void)({ const Value t29783 = Value(array()); set(H6_17873, NM(709), t29783, SITE(19448)); t29783; });
(void)f1807(K_17858, (num(({ const Value t29784[] = {Value(({ double t29786 = (({ Value t29785 = get(a2_17874, NM(1182), SITE(19449)); Jmax(num(t29785), num(get(a2_17874, NM(690), SITE(19450)))); }) * 1.1); (t29786 + (0.35 * num(get(a2_17874, NM(1183), SITE(19451))))); }))}; call(G.clamp4_256, undefined, t29784, uint32_t(1)); })) * clear2_17877), rain2_17878);
Box* SPOT2_17893 = box(STILL2_17882);

for (Walk t29787(G.ROWS2_1681); t29787.next();) { Value r_17967 = t29787.now();
{ double gen_17968 = 0.0;
for (; ({ double t29790 = gen_17968; (t29790 < (truthy(({ const Value t29789 = stay_17879; !truthy(t29789) ? t29789 : Value(!truthy(get(r_17967, NM(1203), SITE(19452)))); })) ? 2.0 : 1.0)); }); (gen_17968 = (gen_17968 + 1.0))) {
{
Value am_17969 = element(a2_17874, get(r_17967, NM(57), SITE(19453)));
if (!less(am_17969, Value(0.015), 1)) {
continue;
}
bool plane2_17970 = !!truthy(get(r_17967, NM(1203), SITE(19454))); Value N8_17971 = (SPOT2_17893->v = f1817(r_17967, gen_17968, stay_17879, STILL2_17882, da_17881, dz_17866, H6_17873));
if (truthy(({ const double t29792 = gen_17968; !truthy(t29792) ? Value(t29792) : Value((({ Value t29791 = get(N8_17971, NM(254), SITE(19455)); (num(t29791) * num(get(N8_17971, NM(189), SITE(19456)))); }) < (-1100.0))); }))) {
continue;
}
Value z_17972 = (plane2_17970 ? Value((num(get(r_17967, NM(1203), SITE(19457))) / 0.3)) : get(N8_17971, NM(787), SITE(19458))); double m3_17973 = (num(f3_17865) / num(add(z_17972, dz_17866))); Value gap3_17974 = (plane2_17970 ? Value((({ Value t29793 = get(r_17967, NM(326), SITE(19459)); (num(t29793) * num(get(r_17967, NM(424), SITE(19460)))); }) * num(z_17972))) : get(r_17967, NM(330), SITE(19461))); double t1_17975 = (plane2_17970 ? ({ Value t29794 = element(get(r_17967, NM(153), SITE(19462)), 1.0); Jmax(num(t29794), (equal(get(r_17967, NM(57), SITE(19463)), TX(1687)) ? 0.0 : tall2_17887)); }) : 0.0); double wide4_17976 = (plane2_17970 ? ((num(get(r_17967, NM(326), SITE(19464))) * 2.0) * num(f3_17865)) : (num(element(get(r_17967, NM(4), SITE(19465)), 1.0)) * m3_17973)); double dr_17977 = ({ double t29803 = ({ double t29801 = ({ Value t29797 = ({ Value t29795 = get(H6_17873, NM(1228), SITE(19466)); element(t29795, get(r_17967, NM(1229), SITE(19467))); }); (num(t29797) * num(({ const Value t29796 = get(r_17967, NM(765), SITE(19468)); truthy(t29796) ? t29796 : Value(1.0); }))); }); (t29801 + ({ double t29800 = (({ Value t29799 = get(st4_17868, NM(153), SITE(19469)); (num(t29799) * num((truthy(({ const Value t29798 = stay_17879; !truthy(t29798) ? t29798 : Value(!plane2_17970); })) ? Value((num(get(r_17967, NM(139), SITE(19470))) * 0.12)) : z_17972))); }) * 0.5); (t29800 * (truthy(get(r_17967, NM(1229), SITE(19471))) ? 1.0 : 0.8)); })); }); (t29803 + (num(gap3_17974) * num(({ const Value t29802[] = {get(H6_17873, NM(137), SITE(19472)), add(Value(3100.0), get(r_17967, NM(1222), SITE(19473)))}; call(G.hash_260, undefined, t29802, uint32_t(2)); })))); }); double more8_17978 = (1.0 + std::ceil(((((wide4_17976 * 0.5) + soon2_17884) / m3_17973) / num(gap3_17974))));
Value s1_17979 = add(S03_17880, (plane2_17970 ? Value((num(da_17881) * num(add(z_17972, dz_17866)))) : get(N8_17971, NM(143), SITE(19474)))); double i0_17980 = (std::floor((({ Value t29804 = add(s1_17979, Value(dr_17977)); (num(t29804) - ((num(carX_17872) - num(get(box10_17861, NM(7), SITE(19475)))) / m3_17973)); }) / num(gap3_17974))) - more8_17978); double i1_17981 = (std::ceil((num(({ Value t29805 = add(s1_17979, Value(dr_17977)); add(t29805, Value(((num(right_17862) - num(carX_17872)) / m3_17973))); })) / num(gap3_17974))) + more8_17978);
{ double i_17982 = i0_17980;
for (; (i_17982 <= i1_17981); (i_17982 = (i_17982 + 1.0))) {
{
double I2_17983 = ({ double t29807 = i_17982; (t29807 + (num(get(N8_17971, NM(146), SITE(19476))) * 7919.0)); }); bool heap5_17985 = (equal(get(r_17967, NM(57), SITE(19477)), TX(1686)) || equal(get(r_17967, NM(57), SITE(19478)), TX(1685))); double at15_17986 = ({ double t29810 = (i_17982 * num(gap3_17974)); (t29810 + (plane2_17970 ? 0.0 : ({ double t29809 = ((num(f1825(1.0, H6_17873, r_17967, I2_17983)) - 0.5) * num(gap3_17974)); (t29809 * num(({ const Value t29808 = get(r_17967, NM(1230), SITE(19479)); truthy(t29808) ? t29808 : Value((truthy(get(r_17967, NM(1231), SITE(19480))) ? 0.42 : 0.85)); }))); }))); }); Value thick_17987 = (heap5_17985 ? ({ const Value t29811[] = {Value(0.35), Value(1.2), ({ const Value t29812[] = {({ const Value t29813[] = {get(H6_17873, NM(137), SITE(19481)), Value(3305.0), Value(((at15_17986 / 10500.0) + (num(z_17972) / 6100.0)))}; call(G.noise_261, undefined, t29813, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_259, undefined, t29812, uint32_t(3)); })}; call(G.mix3_257, undefined, t29811, uint32_t(3)); }) : Value(1.0)); double die2_17988 = ({ Value t29815 = f1825(0.0, H6_17873, r_17967, I2_17983); (num(t29815) / (num(({ const Value t29814 = get(r_17967, NM(61), SITE(19482)); truthy(t29814) ? t29814 : Value(1.0); })) * num(thick_17987))); });
if ((die2_17988 > 1.0)) {
continue;
}
Value X_17989 = add(carX_17872, Value((((at15_17986 - dr_17977) - num(s1_17979)) * m3_17973))); double come_17990 = ({ Value t29819 = (plane2_17970 ? ({ const Value t29816[] = {am_17969, Value((die2_17988 * 0.28)), Value(((die2_17988 * 0.28) + 0.42))}; call(G.ease_259, undefined, t29816, uint32_t(3)); }) : ({ const Value t29817[] = {Value((((num(am_17969) * 1.12) - die2_17988) / 0.16))}; call(G.clamp4_256, undefined, t29817, uint32_t(1)); })); (num(t29819) * (equal(get(r_17967, NM(57), SITE(19485)), TX(1677)) ? f1821(r_17967, X_17989, f1825(2.0, H6_17873, r_17967, I2_17983), near13_17891, f3_17865, dz_17866, H6_17873, st4_17868, stay_17879, S03_17880, carX_17872, a2_17874, STILL2_17882, da_17881) : (truthy(({ const bool t29818 = heap5_17985; t29818 ? Value(t29818) : get(r_17967, NM(1231), SITE(19484)); })) ? f1819(X_17989, z_17972, get(r_17967, NM(57), SITE(19483)), calm2_17889, stay_17879) : 1.0))); });
if ((come_17990 <= 0.0)) {
continue;
}
double id_17991 = ((num(get(r_17967, NM(1222), SITE(19486))) * 1000000.0) + Jmod((Jmod(I2_17983, 100000.0) + 100000.0), 100000.0)); double seed2_17992 = double(i32((num(({ const Value t29820[] = {get(H6_17873, NM(137), SITE(19487)), add(Value(3190.0), get(r_17967, NM(1222), SITE(19488))), Value(I2_17983)}; call(G.hash_260, undefined, t29820, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_17970) {
{
(void)({ Value t29823 = get(r_17967, NM(57), SITE(19489)); Value t29824 = get(r_17967, NM(1232), SITE(19490)); f1823(r_17967, t29823, id_17991, seed2_17992, z_17972, m3_17973, X_17989, Value(0.0), Value(0.0), Value(0.0), come_17990, t29824, ({ Obj* t29821 = object(6); t29821->put(NM(1175), element(get(r_17967, NM(153), SITE(19491)), 0.0)); t29821->put(NM(1176), Value(t1_17975)); t29821->put(NM(326), get(r_17967, NM(326), SITE(19492))); t29821->put(NM(198), ({ const Value t29822 = get(r_17967, NM(198), SITE(19493)); truthy(t29822) ? t29822 : Value(1.0); })); t29821->put(NM(533), Value(0.2)); copyInto(t29821, get(r_17967, NM(254), SITE(19494))); Value{t29821}; }), Value(wide4_17976), Value(t1_17975), f3_17865, yh_17864, dz_17866, box10_17861, soon2_17884, right_17862, here3_17870, clear2_17877, L3_17860, H6_17873, K_17858, cx_17875, stay_17879, rain2_17878, carX_17872, SPOT2_17893, drawn2_17888, time_17869, c2_17859); });
continue;
}
}
Value u_17993 = f1825(2.0, H6_17873, r_17967, I2_17983); Value ww_17994 = ((heap5_17985 || equal(get(r_17967, NM(57), SITE(19500)), TX(1682))) ? Value(({ Value t29826 = element(get(r_17967, NM(4), SITE(19495)), 0.0); (num(t29826) / (1.0 - (num(u_17993) * (1.0 - ({ Value t29825 = element(get(r_17967, NM(4), SITE(19496)), 0.0); (num(t29825) / num(element(get(r_17967, NM(4), SITE(19497)), 1.0))); }))))); })) : ({ const Value t29827[] = {element(get(r_17967, NM(4), SITE(19498)), 0.0), element(get(r_17967, NM(4), SITE(19499)), 1.0), Value(Jpow(num(u_17993), 1.5))}; call(G.mix3_257, undefined, t29827, uint32_t(3)); })); double hh_17995 = ({ Value t29830 = get(r_17967, NM(203), SITE(19501)); (num(t29830) * num((heap5_17985 ? ({ const Value t29828[] = {Value(0.72), Value(1.22), f1825(3.0, H6_17873, r_17967, I2_17983)}; call(G.mix3_257, undefined, t29828, uint32_t(3)); }) : (equal(get(r_17967, NM(57), SITE(19502)), TX(1682)) ? ({ const Value t29829[] = {Value(0.78), Value(1.16), f1825(3.0, H6_17873, r_17967, I2_17983)}; call(G.mix3_257, undefined, t29829, uint32_t(3)); }) : Value(1.0))))); }); Value alt_17996 = ({ const Value t29831[] = {element(get(r_17967, NM(1233), SITE(19503)), 0.0), element(get(r_17967, NM(1233), SITE(19504)), 1.0), f1825(4.0, H6_17873, r_17967, I2_17983)}; call(G.mix3_257, undefined, t29831, uint32_t(3)); });
if (!truthy(get(r_17967, NM(1231), SITE(19505)))) {
{
(void)({ Value t29832 = get(r_17967, NM(57), SITE(19506)); double t29833 = (truthy(get(r_17967, NM(580), SITE(19508))) ? (num(get(r_17967, NM(580), SITE(19507))) / num(ww_17994)) : hh_17995); Value t29834 = get(r_17967, NM(1232), SITE(19509)); f1823(r_17967, t29832, id_17991, seed2_17992, z_17972, m3_17973, X_17989, ww_17994, Value(t29833), alt_17996, come_17990, t29834, ((equal(get(r_17967, NM(57), SITE(19510)), TX(1686)) && less(element(get(r_17967, NM(4), SITE(19511)), 0.0), Value(4000.0), 1)) ? made(SHAPE(342), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_17865, yh_17864, dz_17866, box10_17861, soon2_17884, right_17862, here3_17870, clear2_17877, L3_17860, H6_17873, K_17858, cx_17875, stay_17879, rain2_17878, carX_17872, SPOT2_17893, drawn2_17888, time_17869, c2_17859); });
continue;
}
}
bool cb_17997 = equal(get(r_17967, NM(57), SITE(19512)), TX(1677)); double half6_17998 = ((num(ww_17994) * m3_17973) * (cb_17997 ? 0.62 : 0.9));
if ((({ Value t29835 = add(X_17989, Value((half6_17998 * 4.0))); less(t29835, Value((num(get(box10_17861, NM(7), SITE(19513))) - soon2_17884)), 0); }) || ({ double t29836 = (num(X_17989) - (half6_17998 * 4.0)); less(Value(t29836), add(right_17862, Value(soon2_17884)), 1); }))) {
continue;
}
Value l_17999 = f1813(get(H6_17873, NM(137), SITE(19514)), r_17967, I2_17983, ww_17994);
Value old3_18001 = f1825(6.0, H6_17873, r_17967, I2_17983); double hour_18002 = Jmod((Jmod(num(get(st4_17868, NM(153), SITE(19515))), 24.0) + 24.0), 24.0); Value age2_18003 = (cb_17997 ? ({ const Value t29837[] = {({ Value t29843 = ({ const Value t29838[] = {Value(0.05), Value(1.15), ({ const Value t29839[] = {old3_18001, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t29840[] = {Value(hour_18002), Value(13.0), Value(17.0)}; call(G.ease_259, undefined, t29840, uint32_t(3)); })))))}; call(G.ease_259, undefined, t29839, uint32_t(3)); })}; call(G.mix3_257, undefined, t29838, uint32_t(3)); }); add(t29843, Value((0.85 * num(({ const Value t29841[] = {old3_18001, Value((0.97 - (0.3 * num(({ const Value t29842[] = {Value(hour_18002), Value(17.0), Value(20.5)}; call(G.ease_259, undefined, t29842, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_259, undefined, t29841, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_256, undefined, t29837, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t29844 = l_17999; ({ const Value t29845[] = {Value(function(w1827, "", 2, {z_17972, f3_17865, dz_17866, r_17967, Value(id_17991), Value(seed2_17992), stay_17879, X_17989, Value(m3_17973), carX_17872, Value(at15_17986), Value(dr_17977), s2_17867, Value(come_17990), yh_17864, box10_17861, Value(soon2_17884), right_17862, here3_17870, Value(clear2_17877), L3_17860, H6_17873, K_17858, cx_17875, rain2_17878, Value(reinterpret_cast<uint64_t>(SPOT2_17893), 0), Value(reinterpret_cast<uint64_t>(drawn2_17888), 0), time_17869, c2_17859}, 2))}; invoke(t29844, NM(21), SITE(19516), t29845, uint32_t(1)); }); });
(void)({ Value t29846 = get(r_17967, NM(57), SITE(19517)); Value t29847 = get(r_17967, NM(1232), SITE(19518)); f1823(r_17967, t29846, id_17991, seed2_17992, z_17972, m3_17973, X_17989, ww_17994, Value(hh_17995), alt_17996, come_17990, t29847, (cb_17997 ? made(SHAPE(343), {Value(1.0), age2_18003}) : ({ 0.0; undefined; })), undefined, undefined, f3_17865, yh_17864, dz_17866, box10_17861, soon2_17884, right_17862, here3_17870, clear2_17877, L3_17860, H6_17873, K_17858, cx_17875, stay_17879, rain2_17878, carX_17872, SPOT2_17893, drawn2_17888, time_17869, c2_17859); });
(void)({ const Value t29848 = l_17999; ({ const Value t29849[] = {Value(function(w1828, "", 2, {z_17972, f3_17865, dz_17866, r_17967, Value(id_17991), Value(seed2_17992), stay_17879, X_17989, Value(m3_17973), carX_17872, Value(at15_17986), Value(dr_17977), s2_17867, Value(come_17990), yh_17864, box10_17861, Value(soon2_17884), right_17862, here3_17870, Value(clear2_17877), L3_17860, H6_17873, K_17858, cx_17875, rain2_17878, Value(reinterpret_cast<uint64_t>(SPOT2_17893), 0), Value(reinterpret_cast<uint64_t>(drawn2_17888), 0), time_17869, c2_17859}, 2))}; invoke(t29848, NM(21), SITE(19519), t29849, uint32_t(1)); }); });
(void)({ const Value t29850 = calm2_17889; ({ const Value t29851[] = {listed({add(X_17989, Value((cb_17997 ? ((num(ww_17994) * m3_17973) * 0.1) : 0.0))), Value((half6_17998 * (cb_17997 ? 1.25 : 1.5))), z_17972, Value((come_17990 * (cb_17997 ? 1.0 : 0.55)))})}; invoke(t29850, NM(2), SITE(19520), t29851, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t29852 = 1.0; set(c2_17859, NM(30), Value(t29852), SITE(19521)); t29852; });
(void)({ const Value t29853 = drawn2_17888->v; set(H6_17873, NM(1234), t29853, SITE(19522)); t29853; });
(void)({ const Value t29854 = H6_17873; invoke(t29854, NM(1225), SITE(19523), nullptr, uint32_t(0)); });
return get(H6_17873, NM(121), SITE(19524));
}
// function 51277
Value w1828(const Call& c) { (void)c;   const Value z_17972 = c.fn->held_()[0]; const Value f3_17865 = c.fn->held_()[1]; const Value dz_17866 = c.fn->held_()[2]; const Value r_17967 = c.fn->held_()[3]; const double id_17991 = num(c.fn->held_()[4]); const double seed2_17992 = num(c.fn->held_()[5]); const Value stay_17879 = c.fn->held_()[6]; const Value X_17989 = c.fn->held_()[7]; const double m3_17973 = num(c.fn->held_()[8]); const Value carX_17872 = c.fn->held_()[9]; const double at15_17986 = num(c.fn->held_()[10]); const double dr_17977 = num(c.fn->held_()[11]); const Value s2_17867 = c.fn->held_()[12]; const double come_17990 = num(c.fn->held_()[13]); const Value yh_17864 = c.fn->held_()[14]; const Value box10_17861 = c.fn->held_()[15]; const double soon2_17884 = num(c.fn->held_()[16]); const Value right_17862 = c.fn->held_()[17]; const Value here3_17870 = c.fn->held_()[18]; const double clear2_17877 = num(c.fn->held_()[19]); const Value L3_17860 = c.fn->held_()[20]; const Value H6_17873 = c.fn->held_()[21]; const Value K_17858 = c.fn->held_()[22]; const Value cx_17875 = c.fn->held_()[23]; const Value rain2_17878 = c.fn->held_()[24]; Box* SPOT2_17893 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_17888 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_17869 = c.fn->held_()[27]; const Value c2_17859 = c.fn->held_()[28];  Value q2_18011 = c[0]; Value n3_18012 = c[1]; 
if (less(element(q2_18011, 2.0), Value(0.0), 2)) {
(void)f1826(q2_18011, n3_18012, z_17972, f3_17865, dz_17866, r_17967, id_17991, seed2_17992, stay_17879, X_17989, m3_17973, carX_17872, at15_17986, dr_17977, s2_17867, come_17990, yh_17864, box10_17861, soon2_17884, right_17862, here3_17870, clear2_17877, L3_17860, H6_17873, K_17858, cx_17875, rain2_17878, SPOT2_17893, drawn2_17888, time_17869, c2_17859);
}
return undefined;
}
// halo 51288
Value f1829(Value K_18013, double a2_18014) { Globals& G = *now_; 
const Value t29972 = K_18013; needObject(t29972); Value c2_18015 = get(t29972, NM(160), SITE(19625)); Value css12_18016 = get(t29972, NM(263), SITE(19626)); Value L3_18017 = get(t29972, NM(192), SITE(19627)); Value yh_18018 = get(t29972, NM(776), SITE(19628)); Value f3_18019 = get(t29972, NM(202), SITE(19629)); Value sunX_18020 = get(t29972, NM(784), SITE(19630)); Value sunEl_18021 = get(t29972, NM(349), SITE(19631)); Value sky2_18022 = get(t29972, NM(347), SITE(19632)); Value w_18023 = get(t29972, NM(4), SITE(19633)); Value box10_18024 = get(t29972, NM(113), SITE(19634)); double on13_18025 = ({ double t29977 = ({ double t29975 = (a2_18014 * num(({ const Value t29973[] = {sunEl_18021, Value(2.0), Value(9.0)}; call(G.ease_259, undefined, t29973, uint32_t(3)); }))); (t29975 * (1.0 - num(({ const Value t29974[] = {sunEl_18021, Value(50.0), Value(62.0)}; call(G.ease_259, undefined, t29974, uint32_t(3)); })))); }); (t29977 * (1.0 - (0.4 * num(({ const Value t29976[] = {get(get(K_18013, NM(151), SITE(19635)), NM(207), SITE(19636)), Value(0.5), Value(1.0)}; call(G.ease_259, undefined, t29976, uint32_t(3)); }))))); });
if ((on13_18025 < 0.02)) {
return undefined;
}
double Y_18026 = (num(yh_18018) - (num(f3_18019) * std::tan(Jmin(1.2, num(get(get(sky2_18022, NM(292), SITE(19637)), NM(350), SITE(19638))))))); double R5_18027 = ({ double t29978 = (num(f3_18019) * std::tan((22.0 * G.RAD4_1669))); (t29978 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky2_18022, NM(292), SITE(19639)), NM(350), SITE(19640))))))); });
if (((({ Value t29979 = add(sunX_18020, Value((R5_18027 * 1.2))); less(t29979, get(box10_18024, NM(7), SITE(19641)), 0); }) || ({ double t29980 = (num(sunX_18020) - (R5_18027 * 1.2)); less(Value(t29980), add(get(box10_18024, NM(7), SITE(19642)), w_18023), 1); })) || less(Value((Y_18026 + (R5_18027 * 1.2))), get(box10_18024, NM(8), SITE(19643)), 0))) {
return undefined;
}
Value g_18028 = ({ const Value t29981 = c2_18015; ({ const Value t29982[] = {sunX_18020, Value(Y_18026), Value((R5_18027 * 0.62)), sunX_18020, Value(Y_18026), Value((R5_18027 * 1.3))}; invoke(t29981, NM(44), SITE(19644), t29982, uint32_t(6)); }); }); Value q2_18029 = ({ const Value t29983 = K_18013; ({ const Value t29984[] = {({ const Value t29985 = L3_18017; ({ const Value t29986[] = {Value(0.0), Value(25.0)}; invoke(t29985, NM(347), SITE(19645), t29986, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t29983, NM(264), SITE(19646), t29984, uint32_t(3)); }); });
for (Walk t29987(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t29989 = K_18013; ({ const Value t29990[] = {q2_18029, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t29989, NM(264), SITE(19647), t29990, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_18029, Value(0.24)}), listed({Value(0.68), q2_18029, Value(0.11)}), listed({Value(1.0), q2_18029, Value(0.0)})})); t29987.next();) { const Value t29988 = listOf(t29987.now()); Value u_18030 = element(t29988, 0.0); Value col_18031 = element(t29988, 1.0); Value v_18032 = element(t29988, 2.0);
(void)({ const Value t29991 = g_18028; ({ const Value t29992[] = {u_18030, ({ const Value t29993[] = {col_18031, Value((num(v_18032) * on13_18025))}; call(css12_18016, undefined, t29993, uint32_t(2)); })}; invoke(t29991, NM(45), SITE(19648), t29992, uint32_t(2)); }); });
}
(void)({ const Value t29994 = g_18028; set(c2_18015, NM(27), t29994, SITE(19649)); t29994; });
(void)({ const Value t29995 = c2_18015; invoke(t29995, NM(180), SITE(19650), nullptr, uint32_t(0)); });
(void)({ const Value t29996 = c2_18015; ({ const Value t29997[] = {sunX_18020, Value(Y_18026), Value((R5_18027 * 1.3)), Value(0.0), Value(G.TAU26_1668)}; invoke(t29996, NM(196), SITE(19651), t29997, uint32_t(5)); }); });
(void)({ const Value t29998 = c2_18015; ({ const Value t29999[] = {sunX_18020, Value(Y_18026), Value((R5_18027 * 0.62)), Value(G.TAU26_1668), Value(0.0), Value(true)}; invoke(t29998, NM(196), SITE(19652), t29999, uint32_t(6)); }); });
(void)({ const Value t30000 = c2_18015; invoke(t30000, NM(182), SITE(19653), nullptr, uint32_t(0)); });
return undefined;
}
// near13 56082
Value f1934(Value X_18834, Value world_18813) { Globals& G = *now_; 
return ({ const Value t31658[] = {({ const Value t31659 = world_18813; ({ const Value t31660[] = {X_18834}; invoke(t31659, NM(147), SITE(20654), t31660, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t31658, uint32_t(1)); });
}
Value w1934(const Call& c) { (void)c; const Value world_18813 = c.fn->held_()[0]; return Value(f1934(c[0], world_18813)); }
// function 56402
Value w1992(const Call& c) { Globals& G = *now_; (void)c;   Box* l_19145 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t32065 = G.OURS_265; (t32065 + ({ double t32064 = G.LANE_264; (t32064 * (num(l_19145->v) - 0.5)); })); }));
}
// r 56888
Value f2045(double q3_19523, Value LT_19414, double j0_19516, double i0_19515, Value n3_19514) { Globals& G = *now_; 
return ({ const Value t32905[] = {element(LT_19414, (j0_19516 + q3_19523)), element(LT_19414, (i0_19515 + q3_19523)), n3_19514}; call(G.mix3_257, undefined, t32905, uint32_t(3)); });
}
// function 57081
Value w2059(const Call& c) { (void)c;   const Value M22_19477 = c.fn->held_()[0]; const double grey2_19454 = num(c.fn->held_()[1]); const Value land2_19478 = c.fn->held_()[2]; const Value dusty2_19456 = c.fn->held_()[3]; const Value share__19463 = c.fn->held_()[4];  Value o_19615 = c[0]; 
return f2056(o_19615, M22_19477, grey2_19454, land2_19478, dusty2_19456, share__19463);
}
// beams 57443
Value f2071(Value K_19766, double wood4_19767) { Globals& G = *now_; 
const Value t33193 = K_19766; needObject(t33193); Value c2_19768 = get(t33193, NM(160), SITE(21372)); Value css12_19769 = get(t33193, NM(263), SITE(21373)); Value L3_19770 = get(t33193, NM(192), SITE(21374)); Value here3_19771 = get(t33193, NM(151), SITE(21375)); Value PX_19772 = get(t33193, NM(323), SITE(21376)); Value PY_19773 = get(t33193, NM(324), SITE(21377)); Value s2_19774 = get(t33193, NM(78), SITE(21378)); Value f3_19775 = get(t33193, NM(202), SITE(21379)); Value dz_19776 = get(t33193, NM(314), SITE(21380)); Value box10_19777 = get(t33193, NM(113), SITE(21381)); Value right_19778 = get(t33193, NM(327), SITE(21382)); Value world_19779 = get(t33193, NM(150), SITE(21383)); double thick_19780 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_19771, NM(205), SITE(21384))))) * 260.0))); double a2_19781 = ({ double t33204 = ({ double t33202 = ({ double t33200 = ({ double t33197 = ({ double t33195 = (wood4_19767 * num(get(L3_19770, NM(311), SITE(21385)))); (t33195 * num(({ const Value t33194[] = {get(L3_19770, NM(350), SITE(21386)), Value((-0.2)), Value(3.5)}; call(G.ease_259, undefined, t33194, uint32_t(3)); }))); }); (t33197 * (1.0 - num(({ const Value t33196[] = {get(L3_19770, NM(350), SITE(21387)), Value(26.0), Value(42.0)}; call(G.ease_259, undefined, t33196, uint32_t(3)); })))); }); (t33200 * num(({ const Value t33198[] = {Value((((thick_19780 - 0.03) * 2.2) + (0.5 * num(({ const Value t33199 = get(K_19766, NM(1366), SITE(21388)); truthy(t33199) ? t33199 : Value(0.0); })))))}; call(G.clamp4_256, undefined, t33198, uint32_t(1)); }))); }); (t33202 * (1.0 - num(({ const Value t33201[] = {get(L3_19770, NM(1184), SITE(21389)), Value(0.5), Value(0.85)}; call(G.ease_259, undefined, t33201, uint32_t(3)); })))); }); (t33204 * (1.0 - num(({ const Value t33203[] = {get(K_19766, NM(188), SITE(21390)), Value(45.0), Value(80.0)}; call(G.ease_259, undefined, t33203, uint32_t(3)); })))); });
if ((a2_19781 < 0.02)) {
return undefined;
}
if (truthy(get(K_19766, NM(1322), SITE(21391)))) {
return undefined;
}
Value V5_19782 = f2070(K_19766); double z_19783 = 64.0; Value Z6_19784 = add(Value(z_19783), dz_19776); double m3_19785 = (num(f3_19775) / num(Z6_19784)); double G17_19786 = 13.0; double i0_19787 = (std::floor(((num(s2_19774) - (({ Value t33206 = ({ const Value t33205[] = {s2_19774, Value(z_19783)}; call(PX_19772, undefined, t33205, uint32_t(2)); }); (num(t33206) - num(get(box10_19777, NM(7), SITE(21392)))); }) / m3_19785)) / G17_19786)) - 9.0); double i1_19788 = (std::ceil((num(add(s2_19774, Value(((num(right_19778) - num(({ const Value t33207[] = {s2_19774, Value(z_19783)}; call(PX_19772, undefined, t33207, uint32_t(2)); }))) / m3_19785)))) / G17_19786)) + 9.0); double si_19789 = std::sin(Jmax(num(get(V5_19782, NM(350), SITE(21393))), 0.02)); bool toward2_19790 = less(get(V5_19782, NM(1062), SITE(21394)), Value(0.0), 1); double wide4_19791 = ((num(right_19778) - num(get(box10_19777, NM(7), SITE(21395)))) * 0.75);
{ double i_19792 = i0_19787;
for (; (i_19792 <= i1_19788); (i_19792 = (i_19792 + 1.0))) {
{
Value r_19793 = ({ const Value t33209[] = {get(world_19779, NM(137), SITE(21396)), Value(891.0), Value(i_19792)}; call(G.hash_260, undefined, t33209, uint32_t(3)); });
if (less(r_19793, Value(0.62), 1)) {
continue;
}
double X_19794 = (num(({ double t33211 = i_19792; add(Value(t33211), ({ const Value t33210[] = {get(world_19779, NM(137), SITE(21397)), Value(892.0), Value(i_19792)}; call(G.hash_260, undefined, t33210, uint32_t(3)); })); })) * G17_19786); double high4_19795 = (4.0 + (6.0 * num(({ const Value t33212[] = {get(world_19779, NM(137), SITE(21398)), Value(893.0), Value(i_19792)}; call(G.hash_260, undefined, t33212, uint32_t(3)); }))));
if (less(({ Value t33214; t33214 = ({ const Value t33215 = get(K_19766, NM(79), SITE(21399)); if (t33215.none()) goto L33213; const Value t33216 = get(t33215, NM(333), SITE(21400)); if (t33216.none()) goto L33213; ({ const Value t33217[] = {Value(X_19794), Value(z_19783)}; call(t33216, t33215, t33217, uint32_t(2)); }); }); L33213: t33214; }), Value(3.0), 1)) {
continue;
}
Value x02_19796 = ({ const Value t33218[] = {Value(X_19794), Value(z_19783)}; call(PX_19772, undefined, t33218, uint32_t(2)); }); Value y02_19797 = ({ const Value t33219[] = {add(({ const Value t33220 = world_19779; ({ const Value t33221[] = {Value(X_19794)}; invoke(t33220, NM(42), SITE(21401), t33221, uint32_t(1)); }); }), Value(high4_19795)), Value(z_19783)}; call(PY_19773, undefined, t33219, uint32_t(2)); }); double t_19798 = Jmin(Jmin((high4_19795 / si_19789), 75.0), (toward2_19790 ? ({ double t33222 = (num(Z6_19784) - 24.0); (t33222 / num(get(V5_19782, NM(1062), SITE(21402)))); }) : 75.0)); double k_19799 = (num(Z6_19784) / (num(Z6_19784) - (t_19798 * num(get(V5_19782, NM(1062), SITE(21403)))))); Value x12_19800 = ({ Value t33223 = get(V5_19782, NM(7), SITE(21404)); add(t33223, Value(((num(x02_19796) - num(get(V5_19782, NM(7), SITE(21405)))) * k_19799))); }); Value y12_19801 = ({ Value t33224 = get(V5_19782, NM(8), SITE(21406)); add(t33224, Value(((num(y02_19797) - num(get(V5_19782, NM(8), SITE(21407)))) * k_19799))); }); double w_19802 = ((0.5 + (1.9 * num(r_19793))) * m3_19785);
if (((Jmax(num(x02_19796), num(x12_19800)) < (num(get(box10_19777, NM(7), SITE(21408))) - 40.0)) || less(Value(Jmin(num(x02_19796), num(x12_19800))), add(right_19778, Value(40.0)), 1))) {
continue;
}
double dx_19803 = (num(x12_19800) - num(x02_19796)); double dy_19804 = (num(y12_19801) - num(y02_19797)); double len2_19805 = Jhypot(dx_19803, dy_19804);
if ((len2_19805 < 6.0)) {
continue;
}
double nx_19806 = ((-dy_19804) / len2_19805); double ny_19807 = (dx_19803 / len2_19805); double far7_19808 = (({ double t33225 = (num(x02_19796) - num(get(V5_19782, NM(7), SITE(21409)))); Jhypot(t33225, (num(y02_19797) - num(get(V5_19782, NM(8), SITE(21410))))); }) / wide4_19791); double al_19809 = (a2_19781 * (toward2_19790 ? (0.35 + (0.65 * std::exp(((-far7_19808) * far7_19808)))) : 0.3)); Value g_19810 = ({ const Value t33226 = c2_19768; ({ const Value t33227[] = {x02_19796, y02_19797, x12_19800, y12_19801}; invoke(t33226, NM(295), SITE(21411), t33227, uint32_t(4)); }); });
for (Walk t33228(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t33228.next();) { const Value t33229 = listOf(t33228.now()); Value u_19811 = element(t33229, 0.0); Value q2_19812 = element(t33229, 1.0);
(void)({ const Value t33230 = g_19810; ({ const Value t33231[] = {u_19811, ({ const Value t33232[] = {get(L3_19770, NM(262), SITE(21412)), Value((num(q2_19812) * al_19809))}; call(css12_19769, undefined, t33232, uint32_t(2)); })}; invoke(t33230, NM(45), SITE(21413), t33231, uint32_t(2)); }); });
}
(void)({ const Value t33233 = g_19810; set(c2_19768, NM(27), t33233, SITE(21414)); t33233; });
for (Walk t33234(listed({Value(1.0), Value(0.55)})); t33234.next();) { Value e_19813 = t33234.now();
{
double p_19814 = (w_19802 * num(e_19813)); double q2_19815 = (p_19814 * k_19799);
(void)({ const Value t33235 = c2_19768; invoke(t33235, NM(180), SITE(21415), nullptr, uint32_t(0)); });
(void)({ const Value t33236 = c2_19768; ({ const Value t33237[] = {Value((num(x02_19796) - (nx_19806 * p_19814))), Value((num(y02_19797) - (ny_19807 * p_19814)))}; invoke(t33236, NM(187), SITE(21416), t33237, uint32_t(2)); }); });
(void)({ const Value t33238 = c2_19768; ({ const Value t33239[] = {add(x02_19796, Value((nx_19806 * p_19814))), add(y02_19797, Value((ny_19807 * p_19814)))}; invoke(t33238, NM(186), SITE(21417), t33239, uint32_t(2)); }); });
(void)({ const Value t33240 = c2_19768; ({ const Value t33241[] = {add(x12_19800, Value((nx_19806 * q2_19815))), add(y12_19801, Value((ny_19807 * q2_19815)))}; invoke(t33240, NM(186), SITE(21418), t33241, uint32_t(2)); }); });
(void)({ const Value t33242 = c2_19768; ({ const Value t33243[] = {Value((num(x12_19800) - (nx_19806 * q2_19815))), Value((num(y12_19801) - (ny_19807 * q2_19815)))}; invoke(t33242, NM(186), SITE(21419), t33243, uint32_t(2)); }); });
(void)({ const Value t33244 = c2_19768; invoke(t33244, NM(185), SITE(21420), nullptr, uint32_t(0)); });
(void)({ const Value t33245 = c2_19768; invoke(t33245, NM(182), SITE(21421), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// fill 60866
Value f2238(Value o_21405, Value a2_21406, Box* tone3_20000, Value z_21390, Box* L3_19957, Box* ground5_19993, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; if (missing(a2_21406)) a2_21406 = Value(1.0); 
return ({ const Value t38028[] = {({ const Value t38029[] = {f2385(z_21390, ({ const Value t38030 = L3_19957->v; ({ const Value t38031[] = {o_21405}; invoke(t38030, NM(297), SITE(24323), t38031, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(24324)), Value((0.35 * num(get(L3_19957->v, NM(224), SITE(24325)))))}; call(G.mixc2_1897, undefined, t38029, uint32_t(3)); }), a2_21406}; call(G.css2_1896, undefined, t38028, uint32_t(2)); });
}
Value w2238(const Call& c) { (void)c; Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21390 = c.fn->held_()[1]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19903 = c.fn->held_()[5]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2238(c[0], c[1], tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); }
// function 61499
Value w2278(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_21660 = c.fn->held_()[2]; Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19902 = c.fn->held_()[4]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_21659 = c.fn->held_()[11]; const double m3_21663 = num(c.fn->held_()[12]);  Value X_21686 = c[0]; Value i_21687 = c[1]; 
const Value t38610 = listOf(f2275(X_21686, PX_19936, zf_21660, PY_19937, world_19902, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); Value x_21688 = element(t38610, 0.0); Value y_21689 = element(t38610, 1.0);
(void)({ const Value t38611 = c2_19900->v; const Value t38612 = element(t38611, (truthy(i_21687) ? TX(116) : TX(117))); ({ const Value t38613[] = {x_21688, Value((num(y_21689) - (f2276(X_21686, g_21659, m3_21663) * 0.5)))}; call(t38612, t38611, t38613, uint32_t(2)); }); });
return undefined;
}
// self2 62186
Value f2341(Box* lamps3_19970, Box* highK_19968, Box* here3_19928, Box* own9_19908, Box* len2_19919, Box* PX_19936, Box* zMe_20150, Value world_19902, Box* PY_19937, Box* lampK_19967, Box* thick_19976, Box* glare2_19974, Box* L3_19957, Box* me_20151, Box* c2_19900, Box* myX_20163, Box* carY_20162, Box* vel_19909, Box* stopK_19969, Box* WX_19958, Box* bored_19925, Value st4_19903, Box* T5_20148, Box* v_19910, Box* pitch_20164, Box* mine5_20167, Box* out10_20149, Box* time_19915, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* bore2_19964, Box* SOFT9_19960, Box* onGround_19963, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Value box10_19901, Box* right_19935, Box* land2_19918, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* line9_19996, Box* pale2_19995, Box* white2_19951, Box* here__19955, Box* sky2_19939, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* tone3_20000, Box* across3_20076, Box* airy2_19998, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007, Box* eye4_19929) { Globals& G = *now_; 
if (truthy(lamps3_19970->v)) {
{
double reach8_22087 = ({ Value t39692 = ({ const Value t39691[] = {Value(75.0), Value(120.0), highK_19968->v}; call(G.mix3_257, undefined, t39691, uint32_t(3)); }); Jmin(num(t39692), (14.0 + (0.9 * num(get(here3_19928->v, NM(205), SITE(25357)))))); }); Value X_22088 = add(own9_19908->v, Value((num(len2_19919->v) * 0.46))); Value fx2_22089 = f2364(X_22088, zMe_20150->v, carX_19931, s2_19923, f3_19921, dz_19913); Value X3_22090 = add(X_22088, Value(20.0)); Value H02_22091 = ({ const Value t39693 = world_19902; ({ const Value t39694[] = {X_22088}; invoke(t39693, NM(42), SITE(25358), t39694, uint32_t(1)); }); });
double air__22093 = ({ double t39704 = ({ double t39697 = ({ double t39695 = (Jmax(num(lampK_19967->v), num(highK_19968->v)) * (1.0 + (0.6 * num(highK_19968->v)))); (t39695 * (0.03 + (0.42 * num(thick_19976->v)))); }); (t39697 * num(({ const Value t39696[] = {Value(0.3), Value(1.0), glare2_19974->v}; call(G.mix3_257, undefined, t39696, uint32_t(3)); }))); }); (t39704 * (truthy(({ const Value t39703 = get(L3_19957->v, NM(1387), SITE(25359)); !truthy(t39703) ? t39703 : Value(!truthy(({ Value t39699; t39699 = ({ const Value t39700 = get(world_19902, NM(79), SITE(25360)); const Value t39701 = get(t39700, NM(385), SITE(25361)); if (t39701.none()) goto L39698; ({ const Value t39702[] = {world_19902, X_22088}; call(t39701, t39700, t39702, uint32_t(2)); }); }); L39698: t39699; }))); })) ? 0.0 : 1.0)); }); double hi_22094 = ((num(({ const Value t39705[] = {Value(1.7), Value(3.6), highK_19968->v}; call(G.mix3_257, undefined, t39705, uint32_t(3)); })) * reach8_22087) / 75.0); double y02_22095 = f2365(add(H02_22091, Value(0.66)), zMe_20150->v, yh_19933, H0_19930, f3_19921, dz_19913);
(void)({ double t39706 = (reach8_22087 * num(me_20151->v)); double t39707 = (hi_22094 * num(me_20151->v)); f2340(fx2_22089, y02_22095, Value(1.0), t39706, t39707, (f2342(num(zMe_20150->v), PY_19937, world_19902, X3_22090, H02_22091, PX_19936, X_22088, yh_19933, H0_19930, f3_19921, dz_19913, carX_19931, s2_19923) - std::atan(((hi_22094 - 0.9) / (reach8_22087 / 2.0)))), (air__22093 * 1.5), undefined, c2_19900); });
}
}

(void)f2319(myX_20163->v, num(carY_20162->v), (num(len2_19919->v) * num(me_20151->v)), zMe_20150->v, undefined, f3_19921, dz_19913, world_19902, L3_19957, bore2_19964, SOFT9_19960, onGround_19963, s2_19923, carX_19931, PX_19936, PY_19937, c2_19900, yh_19933, H0_19930);
(void)({ Value t39709; t39709 = ({ const Value t39710 = get(world_19902, NM(79), SITE(25362)); const Value t39711 = get(t39710, NM(1496), SITE(25363)); if (t39711.none()) goto L39708; ({ const Value t39712[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), made(SHAPE(434), {own9_19908->v, vel_19909->v, Value(1.0), len2_19919->v, Value(true)}), myX_20163->v, carY_20162->v, me_20151->v, zMe_20150->v}; call(t39711, t39710, t39712, uint32_t(6)); }); }); L39708: t39709; });
if (truthy(lamps3_19970->v)) {
(void)({ Value t39713 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t39714 = add(myX_20163->v, Value(((num(len2_19919->v) * 0.47) * num(me_20151->v)))); double t39715 = (num(carY_20162->v) - (0.66 * num(me_20151->v))); double t39716 = (4.0 * num(me_20151->v)); Value t39717 = G.LAMP4_1974; f2072(t39713, t39714, t39715, t39716, t39717, ((0.7 * Jmax(num(lampK_19967->v), num(highK_19968->v))) * (0.2 + (0.8 * num(glare2_19974->v))))); });
}
if (less(stopK_19969->v, Value(0.01), 1)) {
(void)({ Value t39718 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); double t39719 = (num(myX_20163->v) - ((num(len2_19919->v) * 0.485) * num(me_20151->v))); f2075(t39718, t39719, num(carY_20162->v), num(me_20151->v), stopK_19969->v, get(here3_19928->v, NM(520), SITE(25364))); });
}
if (truthy(({ const Value t39720 = WX_19958->v; !truthy(t39720) ? t39720 : Value(((truthy(bored_19925->v) ? f25(world_19902, own9_19908->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t39721 = WX_19958->v; ({ const Value t39722[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), myX_20163->v, carY_20162->v, me_20151->v, len2_19919->v}; invoke(t39721, NM(1499), SITE(25365), t39722, uint32_t(5)); }); });
}
if (truthy(get(st4_19903, NM(1072), SITE(25366)))) {
{
(void)({ const Value t39723 = c2_19900->v; invoke(t39723, NM(35), SITE(25367), nullptr, uint32_t(0)); });
(void)f2323(Value(1.0), Value((num(get(T5_20148->v, NM(1500), SITE(25368))) * 3.7)), v_19910->v, myX_20163->v, num(carY_20162->v), undefined, c2_19900, eye4_19929);
(void)({ const Value t39724[] = {Value(function(w2344, "", 0, {st4_19903, Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(myX_20163), 0), Value(reinterpret_cast<uint64_t>(carY_20162), 0), Value(reinterpret_cast<uint64_t>(me_20151), 0), Value(reinterpret_cast<uint64_t>(pitch_20164), 0), Value(reinterpret_cast<uint64_t>(mine5_20167), 0)}, 2))}; call(G.plain_506, undefined, t39724, uint32_t(1)); });
(void)({ const Value t39725 = c2_19900->v; invoke(t39725, NM(40), SITE(25369), nullptr, uint32_t(0)); });
}
}
if (less(highK_19968->v, Value(0.01), 1)) {
(void)({ Value t39726 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t39727 = add(myX_20163->v, Value(((num(len2_19919->v) * 0.475) * num(me_20151->v)))); f2074(t39726, t39727, (num(carY_20162->v) - (0.66 * num(me_20151->v))), num(me_20151->v), highK_19968->v); });
}
if (truthy(({ const Value t39731 = ({ const bool t39730 = !equal(get(st4_19903, NM(1434), SITE(25370)), Value(false)); !t39730 ? Value(t39730) : ({ const Value t39729 = ({ const Value t39728 = get(st4_19903, NM(983), SITE(25371)); truthy(t39728) ? t39728 : Value(((!truthy(get(st4_19903, NM(706), SITE(25372))) && less(out10_20149->v, Value((-0.6)), 0)) && less(v_19910->v, Value(8.0), 0))); }); truthy(t39729) ? t39729 : Value(((std::fabs((num(get(T5_20148->v, NM(564), SITE(25373))) - num(out10_20149->v))) > 0.12) && less(v_19910->v, Value(1.0), 1))); }); }); !truthy(t39731) ? t39731 : Value((Jmod(num(time_19915->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t39732 = c2_19900->v; invoke(t39732, NM(35), SITE(25374), nullptr, uint32_t(0)); });
(void)({ const Value t39733 = c2_19900->v; ({ const Value t39734[] = {myX_20163->v, carY_20162->v}; invoke(t39733, NM(201), SITE(25375), t39734, uint32_t(2)); }); });
(void)({ const Value t39735 = c2_19900->v; ({ const Value t39736[] = {Value((-num(pitch_20164->v)))}; invoke(t39735, NM(650), SITE(25376), t39736, uint32_t(1)); }); });
(void)({ Value t39739 = c2_19900->v; ({ const Value t39738 = ({ const Value t39737[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_1896, undefined, t39737, uint32_t(1)); }); set(t39739, NM(27), t39738, SITE(25377)); t39738; }); });
(void)({ const Value t39740 = c2_19900->v; ({ const Value t39741[] = {Value((((-num(len2_19919->v)) * 0.485) * num(me_20151->v))), Value(((-0.72) * num(me_20151->v))), Value(2.2), Value(2.0)}; invoke(t39740, NM(46), SITE(25378), t39741, uint32_t(4)); }); });
(void)({ const Value t39742 = c2_19900->v; ({ const Value t39743[] = {Value(((num(len2_19919->v) * 0.47) * num(me_20151->v))), Value(((-0.66) * num(me_20151->v))), Value(2.2), Value(2.0)}; invoke(t39742, NM(46), SITE(25379), t39743, uint32_t(4)); }); });
(void)({ const Value t39744 = c2_19900->v; invoke(t39744, NM(40), SITE(25380), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2341(const Call& c) { (void)c; Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_19968 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_20150 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_19902 = c.fn->held_()[7]; Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_20151 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_20163 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_20162 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_19969 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_19925 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_19903 = c.fn->held_()[21]; Box* T5_20148 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_20164 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine5_20167 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_20149 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_19964 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT9_19960 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_19963 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box10_19901 = c.fn->held_()[44]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye4_19929 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2341(lamps3_19970, highK_19968, here3_19928, own9_19908, len2_19919, PX_19936, zMe_20150, world_19902, PY_19937, lampK_19967, thick_19976, glare2_19974, L3_19957, me_20151, c2_19900, myX_20163, carY_20162, vel_19909, stopK_19969, WX_19958, bored_19925, st4_19903, T5_20148, v_19910, pitch_20164, mine5_20167, out10_20149, time_19915, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, bore2_19964, SOFT9_19960, onGround_19963, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, land2_19918, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, pale2_19995, white2_19951, here__19955, sky2_19939, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007, eye4_19929)); }
// function 58361
Value w2397(const Call& c) { (void)c;     Value l_22390 = c[0]; 
return ({ const Value t40371 = ({ const Value t40369 = ({ const Value t40368 = l_22390; invoke(t40368, NM(611), SITE(25713), nullptr, uint32_t(0)); }); ({ const Value t40370[] = {TX(334)}; invoke(t40369, NM(20), SITE(25714), t40370, uint32_t(1)); }); }); invoke(t40371, NM(223), SITE(25715), nullptr, uint32_t(0)); });
}
// nearAt 58804
Value f2409(Value X_22485, Value world_19902) { Globals& G = *now_; 
return ({ const Value t40540[] = {({ const Value t40541 = world_19902; ({ const Value t40542[] = {X_22485}; invoke(t40541, NM(147), SITE(25809), t40542, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t40540, uint32_t(1)); });
}
// function 62716
Value w2491(const Call& c) { (void)c;   const Value c2_22847 = c.fn->held_()[0]; const Value x_22851 = c.fn->held_()[1]; const double a2_22856 = num(c.fn->held_()[2]); const Value b_22857 = c.fn->held_()[3]; const Value w_22853 = c.fn->held_()[4]; const double base10_22872 = num(c.fn->held_()[5]); Box* lo_22867 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_22871 = num(c.fn->held_()[7]); const Value h4_22854 = c.fn->held_()[8]; const Value air_22869 = c.fn->held_()[9];  Value q2_22908 = c[0]; Value i_22909 = c[1]; 
return ({ const Value t41123 = c2_22847; const Value t41124 = element(t41123, (truthy(i_22909) ? TX(116) : TX(117))); ({ const Value t41125[] = {f2487(element(q2_22908, 0.0), x_22851, a2_22856, b_22857, w_22853), Value(f2488(element(q2_22908, 1.0), base10_22872, lo_22867, span7_22871, h4_22854, air_22869))}; call(t41124, t41123, t41125, uint32_t(2)); }); });
}
// season 67656
Value f2603(Value l_23592, Value d_23593) { Globals& G = *now_; 
double k_23594 = Jround(num(d_23593));
if ((equal(get(G.season_6748, NM(164), SITE(27185)), Value(k_23594)) && equal(get(G.season_6748, NM(131), SITE(27186)), l_23592))) {
return get(G.season_6748, NM(204), SITE(27187));
}
double bare6_23595 = ({ Value t42559 = ({ const Value t42557[] = {d_23593, Value(296.0), Value(312.0)}; call(G.ease_259, undefined, t42557, uint32_t(3)); }); Jmax(num(t42559), (1.0 - num(({ const Value t42558[] = {d_23593, Value(120.0), Value(142.0)}; call(G.ease_259, undefined, t42558, uint32_t(3)); })))); });
(void)({ const double t42560 = k_23594; set(G.season_6748, NM(164), Value(t42560), SITE(27188)); t42560; });
(void)({ const Value t42561 = l_23592; set(G.season_6748, NM(131), t42561, SITE(27189)); t42561; });
return ({ const Value t42571 = ({ Obj* t42562 = object(5); copyInto(t42562, l_23592); t42562->put(NM(1557), ({ Value t42564 = ({ const Value t42563[] = {d_23593}; call(G.ASPEN_2244, undefined, t42563, uint32_t(1)); }); f2604(t42564, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_23595); })); t42562->put(NM(1558), ({ Value t42566 = ({ const Value t42565[] = {Value((less(add(d_23593, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_23593) - 14.0))))}; call(G.COTTON_2245, undefined, t42565, uint32_t(1)); }); f2604(t42566, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_23595); })); t42562->put(NM(1559), ({ Value t42568 = ({ const Value t42567[] = {Value(Jmax(1.0, (num(d_23593) - 10.0)))}; call(G.POPLAR_2246, undefined, t42567, uint32_t(1)); }); f2604(t42568, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_23595); })); t42562->put(NM(15), ({ Value t42570 = ({ const Value t42569[] = {Value(Jmax(1.0, (num(d_23593) - 14.0)))}; call(G.COTTON_2245, undefined, t42569, uint32_t(1)); }); f2604(t42570, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_23595); })); Value{t42562}; }); set(G.season_6748, NM(204), t42571, SITE(27190)); t42571; });
}
Value w2603(const Call& c) { (void)c;  return Value(f2603(c[0], c[1])); }
// function 67676
Value w2608(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23613 = c.fn->held_()[0]; const Value x02_23605 = c.fn->held_()[1]; const Value SP_23607 = c.fn->held_()[2]; const Value Y_23608 = c.fn->held_()[3]; const Value K_23601 = c.fn->held_()[4]; const Value bands_23610 = c.fn->held_()[5]; const Value z_23602 = c.fn->held_()[6]; const double wave_23612 = num(c.fn->held_()[7]); const double m3_23617 = num(c.fn->held_()[8]); const Value sd_23615 = c.fn->held_()[9]; const Value i0_23603 = c.fn->held_()[10]; const Value dx_23606 = c.fn->held_()[11]; const Value css12_23614 = c.fn->held_()[12]; const double al_23611 = num(c.fn->held_()[13]);  Value a2_23619 = c[0]; Value b_23620 = c[1]; 
(void)({ const Value t42580 = c2_23613; invoke(t42580, NM(35), SITE(27200), nullptr, uint32_t(0)); });
(void)({ const Value t42581 = c2_23613; invoke(t42581, NM(180), SITE(27201), nullptr, uint32_t(0)); });
(void)({ const Value t42582 = c2_23613; ({ const Value t42583[] = {add(x02_23605, Value((num(a2_23619) * num(SP_23607)))), element(Y_23608, a2_23619)}; invoke(t42582, NM(187), SITE(27202), t42583, uint32_t(2)); }); });
{ Value i_23621 = add(a2_23619, Value(1.0));
for (; less(i_23621, b_23620, 2); (i_23621 = Value((num(i_23621) + 1.0)))) {
(void)({ const Value t42585 = c2_23613; ({ const Value t42586[] = {add(x02_23605, Value((num(i_23621) * num(SP_23607)))), element(Y_23608, i_23621)}; invoke(t42585, NM(186), SITE(27203), t42586, uint32_t(2)); }); });
} }
(void)({ const Value t42587 = c2_23613; ({ const Value t42588[] = {add(x02_23605, Value((num(b_23620) * num(SP_23607)))), add(get(K_23601, NM(321), SITE(27204)), Value(4.0))}; invoke(t42587, NM(186), SITE(27205), t42588, uint32_t(2)); }); });
(void)({ const Value t42589 = c2_23613; ({ const Value t42590[] = {add(x02_23605, Value((num(a2_23619) * num(SP_23607)))), add(get(K_23601, NM(321), SITE(27206)), Value(4.0))}; invoke(t42589, NM(186), SITE(27207), t42590, uint32_t(2)); }); });
(void)({ const Value t42591 = c2_23613; invoke(t42591, NM(185), SITE(27208), nullptr, uint32_t(0)); });
(void)({ const Value t42592 = c2_23613; invoke(t42592, NM(317), SITE(27209), nullptr, uint32_t(0)); });
for (Walk t42593(bands_23610); t42593.next();) { const Value t42594 = listOf(t42593.now()); Value h0_23622 = element(t42594, 0.0); Value h1_23623 = element(t42594, 1.0); Value q2_23624 = element(t42594, 2.0); Value key7_23625 = element(t42594, 3.0);
{
Value y02_23626 = ({ const Value t42595 = K_23601; ({ const Value t42596[] = {h0_23622, z_23602}; invoke(t42595, NM(324), SITE(27210), t42596, uint32_t(2)); }); }); Value y12_23627 = ({ const Value t42597 = K_23601; ({ const Value t42598[] = {h1_23623, z_23602}; invoke(t42597, NM(324), SITE(27211), t42598, uint32_t(2)); }); });
if (((((num(y02_23626) - num(y12_23627)) < 0.5) || less(y12_23627, get(K_23601, NM(321), SITE(27212)), 1)) || less(y02_23626, Value((num(get(K_23601, NM(776), SITE(27213))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t42599 = c2_23613; invoke(t42599, NM(180), SITE(27214), nullptr, uint32_t(0)); });
double st4_23628 = 3.0;
{ Value i_23629 = a2_23619;
for (; ({ Value t42601 = i_23629; less(t42601, add(b_23620, Value(st4_23628)), 2); }); (void)(i_23629 = add(i_23629, Value(st4_23628)))) {
{
double e_23630 = Jmin(num(i_23629), num(b_23620));
(void)({ const Value t42602 = c2_23613; ({ const Value t42603[] = {add(x02_23605, Value((e_23630 * num(SP_23607)))), add(y12_23627, Value((((wave_23612 * m3_23617) * 3.0) * num(({ const Value t42604[] = {sd_23615, add(Value(1780.0), key7_23625), Value(({ double t42605 = (num(add(i0_23603, Value(e_23630))) * num(dx_23606)); (t42605 / ((num(z_23602) * 0.1) + 20.0)); }))}; call(G.noise_261, undefined, t42604, uint32_t(3)); })))))}; invoke(t42602, NM(186), SITE(27215), t42603, uint32_t(2)); }); });
}
} }
{ Value i_23631 = b_23620;
for (; ({ Value t42607 = i_23631; less(t42607, Value((num(a2_23619) - st4_23628)), 3); }); (void)(i_23631 = Value((num(i_23631) - st4_23628)))) {
{
double e_23632 = Jmax(num(i_23631), num(a2_23619));
(void)({ const Value t42608 = c2_23613; ({ const Value t42609[] = {add(x02_23605, Value((e_23632 * num(SP_23607)))), add(y02_23626, Value((((wave_23612 * m3_23617) * 3.0) * num(({ const Value t42610[] = {sd_23615, add(Value(1781.0), key7_23625), Value(({ double t42611 = (num(add(i0_23603, Value(e_23632))) * num(dx_23606)); (t42611 / ((num(z_23602) * 0.1) + 20.0)); }))}; call(G.noise_261, undefined, t42610, uint32_t(3)); })))))}; invoke(t42608, NM(186), SITE(27216), t42609, uint32_t(2)); }); });
}
} }
(void)({ const Value t42612 = c2_23613; invoke(t42612, NM(185), SITE(27217), nullptr, uint32_t(0)); });
(void)({ const Value t42620 = ({ const Value t42613[] = {({ const Value t42614 = K_23601; ({ const Value t42615[] = {z_23602, ({ const Value t42616 = K_23601; ({ const Value t42617[] = {({ const Value t42618 = get(K_23601, NM(192), SITE(27218)); ({ const Value t42619[] = {q2_23624}; invoke(t42618, NM(297), SITE(27219), t42619, uint32_t(1)); }); }), Value(0.8)}; invoke(t42616, NM(310), SITE(27220), t42617, uint32_t(2)); }); })}; invoke(t42614, NM(313), SITE(27221), t42615, uint32_t(2)); }); }), Value(al_23611)}; call(css12_23614, undefined, t42613, uint32_t(2)); }); set(c2_23613, NM(27), t42620, SITE(27222)); t42620; });
(void)({ const Value t42621 = c2_23613; invoke(t42621, NM(182), SITE(27223), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42622 = c2_23613; invoke(t42622, NM(40), SITE(27224), nullptr, uint32_t(0)); });
return undefined;
}
// r 67877
Value f2633(double q3_23861, Value sd_23848, Box* g_23852, Value n3_23838) { Globals& G = *now_; 
return ({ const Value t43009[] = {sd_23848, Value((1830.0 + q3_23861)), g_23852->v, n3_23838}; call(G.hash_260, undefined, t43009, uint32_t(4)); });
}
// stand3 75875
Value f2812(Value K_25066, Value X_25067, Value z_25068, double i_25069, Value o_25070) { Globals& G = *now_; if (missing(o_25070)) o_25070 = Value(object()); 
double m3_25071 = ({ Value t45705 = get(K_25066, NM(202), SITE(29109)); (num(t45705) / num(add(z_25068, get(K_25066, NM(314), SITE(29110))))); }); Value y_25072 = ({ const Value t45712 = get(o_25070, NM(8), SITE(29111)); !t45712.none() ? t45712 : add(({ const Value t45706 = K_25066; ({ const Value t45707[] = {(less(z_25068, Value(52.0), 0) ? ({ const Value t45708 = get(K_25066, NM(150), SITE(29112)); ({ const Value t45709[] = {X_25067}; invoke(t45708, NM(42), SITE(29113), t45709, uint32_t(1)); }); }) : ({ const Value t45710 = get(K_25066, NM(79), SITE(29114)); ({ const Value t45711[] = {X_25067, z_25068}; invoke(t45710, NM(54), SITE(29115), t45711, uint32_t(2)); }); })), z_25068}; invoke(t45706, NM(324), SITE(29116), t45707, uint32_t(2)); }); }), Value(1.0)); }); Value ink2_25073 = ({ const Value t45713 = K_25066; ({ const Value t45714[] = {get(K_25066, NM(49), SITE(29117)), Value((0.72 * (1.0 - num(({ const Value t45715 = K_25066; ({ const Value t45716[] = {z_25068}; invoke(t45715, NM(319), SITE(29118), t45716, uint32_t(1)); }); })))))}; invoke(t45713, NM(263), SITE(29119), t45714, uint32_t(2)); }); }); Value P15_25074 = ({ const Value t45717[] = {K_25066, ({ const Value t45718 = K_25066; ({ const Value t45719[] = {X_25067, z_25068}; invoke(t45718, NM(323), SITE(29120), t45719, uint32_t(2)); }); }), y_25072, Value(m3_25071), ink2_25073, ({ const Value t45720 = get(o_25070, NM(145), SITE(29121)); truthy(t45720) ? t45720 : Value(1.0); })}; call(G.pen4_2165, undefined, t45717, uint32_t(6)); }); Value mat5_25075 = (less(z_25068, Value(100.0), 0) ? ({ const Value t45721[] = {K_25066}; call(G.near5_2163, undefined, t45721, uint32_t(1)); }) : Value(function(w2813, "", 1, {K_25066, z_25068}, 2))); Value r_25076 = Value(function(w2814, "r", 1, {Value(i_25069)}, 2)); Value L3_25077 = get(K_25066, NM(192), SITE(29122)); Value area5_25078 = get(P15_25074, NM(275), SITE(29123));
(void)({ const Value t45722 = Value(function(w2815, "", 2, {area5_25078, P15_25074, Value(m3_25071)}, 2)); set(P15_25074, NM(275), t45722, SITE(29124)); t45722; });
double out10_25079 = (1.0 - num(({ const Value t45723 = L3_25077; ({ const Value t45724[] = {f2814(Value(90.0), i_25069), ({ const Value t45725 = get(o_25070, NM(410), SITE(29125)); !t45725.none() ? t45725 : Value((-3.0)); }), Value((num(({ const Value t45726 = get(o_25070, NM(410), SITE(29126)); !t45726.none() ? t45726 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t45723, NM(132), SITE(29127), t45724, uint32_t(4)); }); }))); Value S37_25080 = made(SHAPE(467), {K_25066, P15_25074, mat5_25075, r_25076, X_25067, z_25068, Value(i_25069), Value(m3_25071), Value(out10_25079), get(L3_25077, NM(224), SITE(29128)), ink2_25073, ({ const Value t45727[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_25075, undefined, t45727, uint32_t(1)); }), Value((m3_25071 > 4.5)), Value(function(w2816, "pick", 2, {r_25076, Value(i_25069)}, 2))});
(void)({ const Value t45728 = Value(function(w2817, "", 1, {Value(out10_25079), K_25066}, 2)); set(S37_25080, NM(585), t45728, SITE(29129)); t45728; });
(void)({ const Value t45729 = Value(function(w2818, "", 1, {K_25066, Value(i_25069), o_25070, S37_25080, X_25067, z_25068}, 2)); set(S37_25080, NM(157), t45729, SITE(29130)); t45729; });
(void)({ const Value t45730 = Value(function(w2819, "", 2, {L3_25077, Value(out10_25079), P15_25074, K_25066, Value(m3_25071)}, 2)); set(S37_25080, NM(1584), t45730, SITE(29131)); t45730; });
(void)({ const double t45731 = Jmax(1.0, (0.07 * m3_25071)); set(S37_25080, NM(679), Value(t45731), SITE(29132)); t45731; });
return S37_25080;
}
// function 78953
Value w2928(const Call& c) { (void)c;   const double w_25931 = num(c.fn->held_()[0]);  Value y_25943 = c[0]; 
return listed({listed({Value(0.3), y_25943}), listed({Value((w_25931 - 0.3)), y_25943})});
}
// open11 79327
Value f2945(double X_26102, Value world_26090, Value sd_26093, Value K_26077, Value z_26078) { Globals& G = *now_; 
return ({ const Value t47969 = ({ const Value t47966 = ({ const Value t47963 = ({ const bool t47960 = (less(({ const Value t47955 = world_26090; ({ const Value t47956[] = {Value(X_26102), Value(function(w2946, "", 1, {}, 2))}; invoke(t47955, NM(329), SITE(30452), t47956, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t47957[] = {sd_26093, Value(2321.0), Value((X_26102 / 700.0))}; call(G.noise_261, undefined, t47957, uint32_t(3)); }), Value((-0.42)), 1)); !t47960 ? Value(t47960) : ({ const Value t47958 = K_26077; ({ const Value t47959[] = {Value(X_26102), Value(26.0)}; invoke(t47958, NM(332), SITE(30453), t47959, uint32_t(2)); }); }); }); !truthy(t47963) ? t47963 : Value(!truthy(({ const Value t47961 = get(K_26077, NM(218), SITE(30454)); ({ const Value t47962[] = {Value(function(w2947, "", 1, {Value(X_26102)}, 2))}; invoke(t47961, NM(56), SITE(30455), t47962, uint32_t(1)); }); }))); }); !truthy(t47966) ? t47966 : Value(less(({ const Value t47964 = get(K_26077, NM(79), SITE(30456)); ({ const Value t47965[] = {Value(X_26102), z_26078}; invoke(t47964, NM(399), SITE(30457), t47965, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t47969) ? t47969 : Value(less(({ const Value t47967 = get(K_26077, NM(79), SITE(30458)); ({ const Value t47968[] = {Value(X_26102), z_26078}; invoke(t47967, NM(333), SITE(30459), t47968, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// sodalakes 81008
Value f2986(Value K_26491) { Globals& G = *now_; 
const Value t48729 = K_26491; needObject(t48729); Value c2_26492 = get(t48729, NM(160), SITE(30836)); Value css12_26493 = get(t48729, NM(263), SITE(30837)); Value mixc17_26494 = get(t48729, NM(264), SITE(30838)); Value L3_26495 = get(t48729, NM(192), SITE(30839)); Value PX_26496 = get(t48729, NM(323), SITE(30840)); Value PY_26497 = get(t48729, NM(324), SITE(30841)); Value world_26498 = get(t48729, NM(150), SITE(30842)); Value on13_26499 = ({ const Value t48730 = world_26498; ({ const Value t48731[] = {get(K_26491, NM(78), SITE(30843)), Value(function(w2987, "", 1, {}, 2))}; invoke(t48730, NM(329), SITE(30844), t48731, uint32_t(2)); }); });
if (less(on13_26499, Value(0.1), 0)) {
return undefined;
}
Value H6_26500 = ({ const Value t48732 = get(K_26491, NM(79), SITE(30845)); ({ const Value t48733[] = {get(K_26491, NM(78), SITE(30846)), Value(1300.0)}; invoke(t48732, NM(54), SITE(30847), t48733, uint32_t(2)); }); });
(void)({ const Value t48734 = c2_26492; invoke(t48734, NM(35), SITE(30848), nullptr, uint32_t(0)); });
(void)({ const Value t48735 = c2_26492; const Value t48737 = get(t48735, NM(30), SITE(30849)); const double t48738 = (num(t48737) * num(on13_26499)); set(t48735, NM(30), Value(t48738), SITE(30850)); t48738; });
for (Walk t48739(({ const Value t48741[] = {get(world_26498, NM(137), SITE(30851)), get(K_26491, NM(78), SITE(30852))}; call(G.lakes_2639, undefined, t48741, uint32_t(2)); })); t48739.next();) { const Value t48740 = listOf(t48739.now()); Value cx_26505 = element(t48740, 0.0); Value a2_26506 = element(t48740, 1.0); Value b_26507 = element(t48740, 2.0);
{
Value zc_26508 = add(Value(1000.0), b_26507);
if ((({ Value t48742 = element(f2988(add(cx_26505, Value((num(a2_26506) * 1.2))), zc_26508, PX_26496, PY_26497, H6_26500), 0.0); less(t48742, get(get(K_26491, NM(113), SITE(30853)), NM(7), SITE(30854)), 0); }) || ({ Value t48743 = element(f2988(Value((num(cx_26505) - (num(a2_26506) * 1.2))), zc_26508, PX_26496, PY_26497, H6_26500), 0.0); less(t48743, get(K_26491, NM(327), SITE(30855)), 1); }))) {
continue;
}
(void)f2989(1.07, c2_26492, world_26498, cx_26505, a2_26506, zc_26508, b_26507, PX_26496, PY_26497, H6_26500);
(void)({ const Value t48748 = ({ const Value t48744[] = {({ const Value t48745[] = {({ const Value t48746 = L3_26495; ({ const Value t48747[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t48746, NM(297), SITE(30856), t48747, uint32_t(1)); }); }), get(L3_26495, NM(79), SITE(30857)), Value((0.3 * (1.0 - num(get(L3_26495, NM(293), SITE(30858))))))}; call(mixc17_26494, undefined, t48745, uint32_t(3)); })}; call(css12_26493, undefined, t48744, uint32_t(1)); }); set(c2_26492, NM(27), t48748, SITE(30859)); t48748; });
(void)({ const Value t48749 = c2_26492; invoke(t48749, NM(182), SITE(30860), nullptr, uint32_t(0)); });
(void)f2989(1.0, c2_26492, world_26498, cx_26505, a2_26506, zc_26508, b_26507, PX_26496, PY_26497, H6_26500);
Value y02_26510 = element(f2988(cx_26505, add(zc_26508, b_26507), PX_26496, PY_26497, H6_26500), 1.0); Value y12_26511 = element(f2988(cx_26505, Value((num(zc_26508) - num(b_26507))), PX_26496, PY_26497, H6_26500), 1.0); Value g_26512 = ({ const Value t48750 = c2_26492; ({ const Value t48751[] = {Value(0.0), y02_26510, Value(0.0), y12_26511}; invoke(t48750, NM(295), SITE(30861), t48751, uint32_t(4)); }); });
(void)({ const Value t48752 = g_26512; ({ const Value t48753[] = {Value(0.0), ({ const Value t48754[] = {({ const Value t48755[] = {get(L3_26495, NM(303), SITE(30862)), get(L3_26495, NM(13), SITE(30863)), Value(0.3)}; call(mixc17_26494, undefined, t48755, uint32_t(3)); })}; call(css12_26493, undefined, t48754, uint32_t(1)); })}; invoke(t48752, NM(45), SITE(30864), t48753, uint32_t(2)); }); });
(void)({ const Value t48756 = g_26512; ({ const Value t48757[] = {Value(1.0), ({ const Value t48758[] = {({ const Value t48759[] = {({ const Value t48760[] = {get(L3_26495, NM(303), SITE(30865)), get(L3_26495, NM(13), SITE(30866)), Value(0.5)}; call(mixc17_26494, undefined, t48760, uint32_t(3)); }), ({ const Value t48761 = L3_26495; ({ const Value t48762[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t48761, NM(297), SITE(30867), t48762, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_26494, undefined, t48759, uint32_t(3)); })}; call(css12_26493, undefined, t48758, uint32_t(1)); })}; invoke(t48756, NM(45), SITE(30868), t48757, uint32_t(2)); }); });
(void)({ const Value t48763 = g_26512; set(c2_26492, NM(27), t48763, SITE(30869)); t48763; });
(void)({ const Value t48764 = c2_26492; invoke(t48764, NM(182), SITE(30870), nullptr, uint32_t(0)); });
Value pink_26513 = ({ const Value t48765[] = {({ const Value t48766 = L3_26495; ({ const Value t48767[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t48766, NM(297), SITE(30871), t48767, uint32_t(1)); }); }), get(L3_26495, NM(79), SITE(30872)), Value((0.1 + (0.5 * (1.0 - num(get(L3_26495, NM(293), SITE(30873)))))))}; call(mixc17_26494, undefined, t48765, uint32_t(3)); });
{ double j_26520 = 0.0;
for (; (j_26520 < 3.0); (j_26520 = (j_26520 + 1.0))) {
{
(void)({ const Value t48769 = c2_26492; invoke(t48769, NM(180), SITE(30874), nullptr, uint32_t(0)); });
{ double e_26521 = 0.0;
for (; (e_26521 < 190.0); (e_26521 = (e_26521 + 1.0))) {
{
Value u_26522 = ({ const Value t48771[] = {Value(double(i32(num(cx_26505)) | i32(0.0))), Value(j_26520), Value(e_26521)}; call(G.hash_260, undefined, t48771, uint32_t(3)); }); double gz_26523 = ({ double t48773 = (M_PI * ((j_26520 == 2.0) ? (1.12 + (0.76 * num(u_26522))) : (0.1 + (0.8 * num(u_26522))))); (t48773 + (0.004 * std::sin(({ double t48772 = (num(get(K_26491, NM(154), SITE(30875))) * 0.13); (t48772 + e_26521); })))); }); double q2_26524 = ({ Value t48776 = ({ Value t48774 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t48774, j_26520); }); (num(t48776) - (0.06 * num(({ const Value t48775[] = {Value(e_26521), Value(j_26520), Value(3.0)}; call(G.hash_260, undefined, t48775, uint32_t(3)); })))); }); Value dens_26525 = ({ const Value t48777[] = {get(world_26498, NM(137), SITE(30876)), Value(2515.0), Value(({ double t48778 = (num(u_26522) * 9.0); (t48778 + j_26520); }))}; call(G.noise_261, undefined, t48777, uint32_t(3)); });
if (less(dens_26525, Value((-0.25)), 0)) {
continue;
}
const Value t48780 = listOf(({ Value t48779 = add(cx_26505, Value(((num(a2_26506) * q2_26524) * std::cos(gz_26523)))); f2988(t48779, add(zc_26508, Value(((num(b_26507) * q2_26524) * std::sin(gz_26523)))), PX_26496, PY_26497, H6_26500); })); Value x_26526 = element(t48780, 0.0); Value y_26527 = element(t48780, 1.0);
if ((less(x_26526, Value((num(get(get(K_26491, NM(113), SITE(30877)), NM(7), SITE(30878))) - 4.0)), 0) || less(x_26526, add(get(K_26491, NM(327), SITE(30879)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t48781 = c2_26492; ({ const Value t48782[] = {Value((num(x_26526) - 1.7)), Value((num(y_26527) - 1.6)), Value(3.4), Value(1.7)}; invoke(t48781, NM(245), SITE(30880), t48782, uint32_t(4)); }); });
}
} }
(void)({ const Value t48784 = ({ const Value t48783[] = {pink_26513, Value((0.9 - (0.2 * j_26520)))}; call(css12_26493, undefined, t48783, uint32_t(2)); }); set(c2_26492, NM(27), t48784, SITE(30881)); t48784; });
(void)({ const Value t48785 = c2_26492; invoke(t48785, NM(182), SITE(30882), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_26495, NM(351), SITE(30883)), Value(0.05), 1)) {
{
(void)f2989(0.98, c2_26492, world_26498, cx_26505, a2_26506, zc_26508, b_26507, PX_26496, PY_26497, H6_26500);
(void)({ const Value t48787 = ({ const Value t48786[] = {get(L3_26495, NM(49), SITE(30884)), Value((0.06 * num(get(L3_26495, NM(351), SITE(30885)))))}; call(css12_26493, undefined, t48786, uint32_t(2)); }); set(c2_26492, NM(27), t48787, SITE(30886)); t48787; });
(void)({ const Value t48788 = c2_26492; invoke(t48788, NM(182), SITE(30887), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t48789 = c2_26492; invoke(t48789, NM(40), SITE(30888), nullptr, uint32_t(0)); });
return undefined;
}
// R5 81055
Value f2991(Value q2_26552, Value world_26541, Value K_26528) { 
return (equal(Value(kindOf(get(q2_26552, NM(1613), SITE(30942)))), TX(125)) ? ({ const Value t48881 = q2_26552; ({ const Value t48882[] = {Value(Jmod(num(({ Value t48883 = get(world_26541, NM(377), SITE(30937)); add(t48883, Value((num(get(get(K_26528, NM(152), SITE(30938)), NM(153), SITE(30939))) / 24.0))); })), 365.0))}; invoke(t48881, NM(1613), SITE(30940), t48882, uint32_t(1)); }); }) : ({ const Value t48884 = get(q2_26552, NM(1613), SITE(30941)); truthy(t48884) ? t48884 : Value(100000.0); }));
}
// shops 81329
Value f3017(double a2_26796, double ww_26797, double n3_26798, Value i_26769, Value P15_26766, Value K_26765, Value L3_26772, Value mat5_26768) { Globals& G = *now_; 
{ double e_26799 = 0.0;
for (; (e_26799 < n3_26798); (e_26799 = (e_26799 + 1.0))) {
{
double x_26800 = (a2_26796 + ((ww_26797 * e_26799) / n3_26798)); Value q2_26801 = ({ Value t49422 = G.STRONG_2427; element(t49422, Jmod(double(i32(({ double t49421 = (num(i_26769) * 3.0); (t49421 + e_26799); })) & i32(255.0)), 9.0)); });
(void)({ const Value t49423 = P15_26766; ({ const Value t49424[] = {Value((x_26800 + 0.1)), Value(0.0), Value(((ww_26797 / n3_26798) - 0.2)), Value(3.3), ({ const Value t49425 = K_26765; ({ const Value t49426[] = {({ const Value t49427 = K_26765; ({ const Value t49428[] = {({ const Value t49429 = L3_26772; ({ const Value t49430[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t49429, NM(297), SITE(31183), t49430, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t49433 = (0.8 * num(get(L3_26772, NM(224), SITE(31184)))); (t49433 * num(({ const Value t49431 = L3_26772; ({ const Value t49432[] = {Value(0.3), Value(0.6)}; invoke(t49431, NM(299), SITE(31185), t49432, uint32_t(2)); }); }))); }))}; invoke(t49427, NM(264), SITE(31186), t49428, uint32_t(3)); }); })}; invoke(t49425, NM(263), SITE(31187), t49426, uint32_t(1)); }); })}; invoke(t49423, NM(113), SITE(31188), t49424, uint32_t(5)); }); });
(void)({ const Value t49434 = P15_26766; ({ const Value t49435[] = {Value((x_26800 + 0.1)), Value(2.6), Value(((ww_26797 / n3_26798) - 0.2)), Value(0.8), ({ const Value t49436[] = {q2_26801}; call(mat5_26768, undefined, t49436, uint32_t(1)); })}; invoke(t49434, NM(113), SITE(31189), t49435, uint32_t(5)); }); });
if (less(get(P15_26766, NM(265), SITE(31190)), Value(4.0), 1)) {
(void)({ const Value t49437 = P15_26766; ({ const Value t49438[] = {({ Value t49440 = G.FIRMS_2647; element(t49440, Jmod(double(i32(({ double t49439 = (num(i_26769) * 7.0); (t49439 + (e_26799 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_26800 + ((ww_26797 / n3_26798) / 2.0))), Value(2.78), Value(0.5), ({ const Value t49441 = K_26765; ({ const Value t49442[] = {(less(({ Value t49444 = ({ Value t49443 = element(q2_26801, 0.0); add(t49443, element(q2_26801, 1.0)); }); add(t49444, element(q2_26801, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE15_2622), Value(0.95)}; invoke(t49441, NM(263), SITE(31191), t49442, uint32_t(2)); }); })}; invoke(t49437, NM(39), SITE(31192), t49438, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// one9 92703
double f3196(double e_28381, Value Q6_28365, Value z_28366, Value o_28367) { Globals& G = *now_; 
return double(i32(({ Value t52895 = ({ const Value t52893[] = {get(Q6_28365, NM(137), SITE(33249)), Value(7122.0), Value(double(i32(num(z_28366)) | i32(0.0))), Value(e_28381)}; call(G.hash_260, undefined, t52893, uint32_t(4)); }); (num(t52895) * num(({ const Value t52894 = get(o_28367, NM(229), SITE(33250)); truthy(t52894) ? t52894 : Value(9.0); }))); })) | i32(0.0));
}
// sunLamps 92814
Value f3209(Value K_28473, Value Q6_28474, double z_28475, double cell3_28476, Value day17_28477, double len2_28478) { Globals& G = *now_; if (missing(len2_28478)) len2_28478 = 0.56; 
if (truthy(get(K_28473, NM(1632), SITE(33370)))) {
return undefined;
}
const Value t53073 = listOf(({ const Value t53072[] = {K_28473, Value(z_28475), Value(cell3_28476)}; call(G.span3_3019, undefined, t53072, uint32_t(3)); })); Value x02_28479 = element(t53073, 0.0); Value x12_28480 = element(t53073, 1.0); const Value t53074 = K_28473; needObject(t53074); Value c2_28481 = get(t53074, NM(160), SITE(33371)); Value col_28482 = ({ const Value t53075 = K_28473; ({ const Value t53076[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_28477}; invoke(t53075, NM(264), SITE(33372), t53076, uint32_t(3)); }); }); double a2_28483 = (0.25 + (0.75 * num(day17_28477)));
{ double i_28484 = std::floor((num(x02_28479) / cell3_28476));
for (; ({ double t53078 = i_28484; (t53078 <= std::ceil((num(x12_28480) / cell3_28476))); }); (i_28484 = (i_28484 + 1.0))) {
{
double X_28485 = (i_28484 * cell3_28476); double R5_28486 = (({ Value t53085 = ({ const Value t53079 = Q6_28474; ({ const Value t53080[] = {Value(X_28485), Value(z_28475)}; invoke(t53079, NM(279), SITE(33373), t53080, uint32_t(2)); }); }); Value t53086 = ({ const Value t53081 = Q6_28474; ({ const Value t53082[] = {Value((X_28485 + (cell3_28476 * len2_28478))), Value(z_28475)}; invoke(t53081, NM(279), SITE(33374), t53082, uint32_t(2)); }); }); Jmin(Jmin(num(t53085), num(t53086)), num(({ const Value t53083 = Q6_28474; ({ const Value t53084[] = {Value((X_28485 + ((cell3_28476 * len2_28478) / 2.0))), Value(z_28475)}; invoke(t53083, NM(279), SITE(33375), t53084, uint32_t(2)); }); }))); }) - 5.0);
if ((R5_28486 < 30.0)) {
continue;
}
Value xa_28487 = ({ const Value t53087 = K_28473; ({ const Value t53088[] = {Value(X_28485), Value(z_28475)}; invoke(t53087, NM(323), SITE(33376), t53088, uint32_t(2)); }); }); Value xb_28488 = ({ const Value t53089 = K_28473; ({ const Value t53090[] = {Value((X_28485 + (cell3_28476 * len2_28478))), Value(z_28475)}; invoke(t53089, NM(323), SITE(33377), t53090, uint32_t(2)); }); }); Value y_28489 = ({ const Value t53091 = K_28473; ({ const Value t53092[] = {add(({ const Value t53093 = Q6_28474; ({ const Value t53094[] = {Value(X_28485)}; invoke(t53093, NM(392), SITE(33378), t53094, uint32_t(1)); }); }), Value(R5_28486)), Value(z_28475)}; invoke(t53091, NM(324), SITE(33379), t53092, uint32_t(2)); }); }); double h4_28490 = Jmax(1.4, ({ double t53095 = (3.0 * num(get(K_28473, NM(202), SITE(33380)))); (t53095 / num(add(Value(z_28475), get(K_28473, NM(314), SITE(33381))))); }));
if (less(y_28489, Value((num(get(get(K_28473, NM(113), SITE(33382)), NM(8), SITE(33383))) - 60.0)), 0)) {
continue;
}
double r_28491 = (26.0 + (9000.0 / (z_28475 + 90.0))); Value g_28492 = ({ const Value t53096 = c2_28481; ({ const Value t53097[] = {Value(0.0), Value((num(y_28489) - (r_28491 * 0.3))), Value(0.0), add(y_28489, Value(r_28491))}; invoke(t53096, NM(295), SITE(33384), t53097, uint32_t(4)); }); });
(void)({ const Value t53098 = g_28492; ({ const Value t53099[] = {Value(0.0), ({ const Value t53100 = K_28473; ({ const Value t53101[] = {col_28482, Value(0.0)}; invoke(t53100, NM(263), SITE(33385), t53101, uint32_t(2)); }); })}; invoke(t53098, NM(45), SITE(33386), t53099, uint32_t(2)); }); });
(void)({ const Value t53102 = g_28492; ({ const Value t53103[] = {Value(0.24), ({ const Value t53104 = K_28473; ({ const Value t53105[] = {col_28482, Value((0.34 * a2_28483))}; invoke(t53104, NM(263), SITE(33387), t53105, uint32_t(2)); }); })}; invoke(t53102, NM(45), SITE(33388), t53103, uint32_t(2)); }); });
(void)({ const Value t53106 = g_28492; ({ const Value t53107[] = {Value(1.0), ({ const Value t53108 = K_28473; ({ const Value t53109[] = {col_28482, Value(0.0)}; invoke(t53108, NM(263), SITE(33389), t53109, uint32_t(2)); }); })}; invoke(t53106, NM(45), SITE(33390), t53107, uint32_t(2)); }); });
(void)({ const Value t53110 = g_28492; set(c2_28481, NM(27), t53110, SITE(33391)); t53110; });
(void)({ const Value t53111 = c2_28481; invoke(t53111, NM(180), SITE(33392), nullptr, uint32_t(0)); });
(void)({ const Value t53112 = c2_28481; ({ const Value t53113[] = {xa_28487, Value((num(y_28489) - (r_28491 * 0.3)))}; invoke(t53112, NM(187), SITE(33393), t53113, uint32_t(2)); }); });
(void)({ const Value t53114 = c2_28481; ({ const Value t53115[] = {xb_28488, Value((num(y_28489) - (r_28491 * 0.3)))}; invoke(t53114, NM(186), SITE(33394), t53115, uint32_t(2)); }); });
(void)({ const Value t53116 = c2_28481; ({ const Value t53117[] = {add(xb_28488, Value((r_28491 * 0.5))), add(y_28489, Value(r_28491))}; invoke(t53116, NM(186), SITE(33395), t53117, uint32_t(2)); }); });
(void)({ const Value t53118 = c2_28481; ({ const Value t53119[] = {Value((num(xa_28487) - (r_28491 * 0.5))), add(y_28489, Value(r_28491))}; invoke(t53118, NM(186), SITE(33396), t53119, uint32_t(2)); }); });
(void)({ const Value t53120 = c2_28481; invoke(t53120, NM(182), SITE(33397), nullptr, uint32_t(0)); });
(void)({ const Value t53125 = ({ const Value t53121 = K_28473; ({ const Value t53122[] = {({ const Value t53123 = K_28473; ({ const Value t53124[] = {col_28482, G.WHITE19_3016, Value(0.5)}; invoke(t53123, NM(264), SITE(33398), t53124, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_28477))))}; invoke(t53121, NM(263), SITE(33399), t53122, uint32_t(2)); }); }); set(c2_28481, NM(27), t53125, SITE(33400)); t53125; });
(void)({ const Value t53126 = c2_28481; ({ const Value t53127[] = {xa_28487, Value((num(y_28489) - (h4_28490 / 2.0))), Value((num(xb_28488) - num(xa_28487))), Value(h4_28490)}; invoke(t53126, NM(46), SITE(33401), t53127, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 93772
Value w3317(const Call& c) { Globals& G = *now_; (void)c;   const double sd_29122 = num(c.fn->held_()[0]);  Value B13_29123 = c[0]; 
return ({ const Value t54694 = G.TOWER2_2979; ({ const Value t54695[] = {B13_29123, Value(6.0), Value(9.0), Value(sd_29122)}; invoke(t54694, NM(291), SITE(34304), t54695, uint32_t(4)); }); });
}
// add10 94282
Value f3372(Value Q6_29503, Value X02_29498, Value X12_29499, Value world_29500, Value out10_29497, Value K_29496) { Globals& G = *now_; 
{ Box* X_29504 = box(Value((std::ceil(((Jmax(num(X02_29498), num(({ const Value t55635 = Q6_29503; ({ const Value t55636[] = {Value(37.0)}; invoke(t55635, NM(126), SITE(34948), t55636, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t55634 = false;; t55634 = true) { if (t55634) { X_29504 = box(X_29504->v); (void)(X_29504->v = add(X_29504->v, Value(32.0)));
 } if (!({ Value t55639 = X_29504->v; less(t55639, Value((Jmin(num(X12_29499), num(({ const Value t55637 = Q6_29503; ({ const Value t55638[] = {Value(37.0)}; invoke(t55637, NM(127), SITE(34949), t55638, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t55642 = X_29504->v; less(t55642, add(({ const Value t55640 = Q6_29503; ({ const Value t55641[] = {Value(37.0)}; invoke(t55640, NM(126), SITE(34950), t55641, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t55645 = X_29504->v; less(t55645, Value((num(({ const Value t55643 = Q6_29503; ({ const Value t55644[] = {Value(37.0)}; invoke(t55643, NM(127), SITE(34951), t55644, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t55646[] = {world_29500, X_29504->v}; call(G.lockAt_2927, undefined, t55646, uint32_t(2)); })))) {
(void)({ const Value t55647 = out10_29497; ({ const Value t55648[] = {listed({Value(37.3), Value(function(w3373, "", 0, {K_29496, Value(reinterpret_cast<uint64_t>(X_29504), 0), Q6_29503}, 2))})}; invoke(t55647, NM(2), SITE(34952), t55648, uint32_t(1)); }); });
}
} }
return undefined;
}
// css 94306
Value w3378(const Call& c) { (void)c;      
return TX(2);
}
// flash2 94756
Value f3412(Value K_29807) { Globals& G = *now_; 
const Value t56145 = K_29807; needObject(t56145); Value w_29808 = get(t56145, NM(150), SITE(35282)); Value time_29809 = get(t56145, NM(154), SITE(35283)); Value s2_29810 = get(t56145, NM(78), SITE(35284)); Value c2_29811 = get(t56145, NM(160), SITE(35285)); Value L3_29812 = get(t56145, NM(192), SITE(35286)); Value f3_29813 = get(t56145, NM(202), SITE(35287)); Value dz_29814 = get(t56145, NM(314), SITE(35288)); Value e_29815 = f3392(get(w_29808, NM(137), SITE(35289)), TX(2241), time_29809);
if (!truthy(e_29815)) {
return undefined;
}
Value m3_29816 = ({ const Value t56146 = G.kept6_3081; ({ const Value t56147[] = {w_29808}; invoke(t56146, NM(197), SITE(35290), t56147, uint32_t(1)); }); });
if (!truthy(m3_29816)) {
(void)({ const Value t56148 = G.kept6_3081; ({ const Value t56149[] = {w_29808, (m3_29816 = Value(object()))}; invoke(t56148, NM(200), SITE(35291), t56149, uint32_t(2)); }); });
}
if (({ Value t56153 = ({ Value t56151; t56151 = ({ const Value t56152 = get(m3_29816, NM(672), SITE(35292)); if (t56152.none()) goto L56150; get(t56152, NM(146), SITE(35293)); }); L56150: t56151; }); !equal(t56153, get(e_29815, NM(146), SITE(35294))); })) {
(void)({ Value t56157 = m3_29816; ({ const Value t56156 = made(SHAPE(530), {get(e_29815, NM(146), SITE(35295)), add(s2_29810, Value(((num(({ const Value t56154 = e_29815; ({ const Value t56155[] = {Value(4.0)}; invoke(t56154, NM(158), SITE(35296), t56155, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t56157, NM(672), t56156, SITE(35297)); t56156; }); });
}
Value X_29817 = get(get(m3_29816, NM(672), SITE(35298)), NM(114), SITE(35299)); double z_29818 = 3300.0; Value x_29819 = ({ const Value t56158 = K_29807; ({ const Value t56159[] = {X_29817, Value(z_29818)}; invoke(t56158, NM(323), SITE(35300), t56159, uint32_t(2)); }); }); Value y_29820 = ({ const Value t56160 = K_29807; ({ const Value t56161[] = {({ const Value t56162 = get(K_29807, NM(79), SITE(35301)); ({ const Value t56163[] = {X_29817, Value(z_29818)}; invoke(t56162, NM(54), SITE(35302), t56163, uint32_t(2)); }); }), Value(z_29818)}; invoke(t56160, NM(324), SITE(35303), t56161, uint32_t(2)); }); }); double k_29821 = (num(f3_29813) / num(add(Value(z_29818), dz_29814))); Value t_29822 = get(e_29815, NM(153), SITE(35304));
if ((std::fabs((num(X_29817) - num(s2_29810))) > 5000.0)) {
return undefined;
}
if (less(t_29822, Value(0.5), 0)) {
{
double a2_29826 = (less(t_29822, Value(0.06), 0) ? (num(t_29822) / 0.06) : std::exp(((-(num(t_29822) - 0.06)) * 8.0)));
(void)({ const Value t56164[] = {c2_29811, x_29819, Value((num(y_29820) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_29826)}; call(G.lamp6_3083, undefined, t56164, uint32_t(6)); });
(void)({ const Value t56165[] = {c2_29811, x_29819, Value((num(y_29820) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_29826)}; call(G.dot_3084, undefined, t56165, uint32_t(6)); });
}
}
Value col_29823 = ({ const Value t56166[] = {({ const Value t56167 = L3_29812; ({ const Value t56168[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t56167, NM(297), SITE(35305), t56168, uint32_t(1)); }); }), get(L3_29812, NM(79), SITE(35306)), Value(0.1)}; call(G.mixc2_1897, undefined, t56166, uint32_t(3)); }); double V5_29824 = (34.0 + (16.0 * num(({ const Value t56169 = e_29815; ({ const Value t56170[] = {Value(5.0)}; invoke(t56169, NM(158), SITE(35307), t56170, uint32_t(1)); }); })))); double g_29825 = 1.62;
{ Box* i_29827 = box(Value(0.0));
for (bool t56171 = false;; t56171 = true) { if (t56171) { i_29827 = box(i_29827->v); (i_29827->v = Value((num(i_29827->v) + 1.0)));
 } if (!less(i_29827->v, Value(60.0), 0)) break;
{
double v_29829 = (V5_29824 * (0.35 + (0.65 * num(f3413(1.0, w_29808, e_29815, i_29827))))); double a2_29830 = (0.72 + (0.24 * (num(f3413(2.0, w_29808, e_29815, i_29827)) - 0.5))); double d_29831 = (truthy(double(i32(num(i_29827->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_29832 = ({ double t56172 = ((v_29829 * std::sin(a2_29830)) * num(t_29822)); (t56172 - (((g_29825 / 2.0) * num(t_29822)) * num(t_29822))); });
if ((h4_29832 < 0.0)) {
continue;
}
double o_29833 = ({ double t56173 = (((v_29829 * std::cos(a2_29830)) * num(t_29822)) * d_29831); (t56173 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3413(3.0, w_29808, e_29815, i_29827)), 2.0)))))); });
(void)({ const Value t56175 = ({ const Value t56174[] = {col_29823, Value((0.5 * (1.0 - ((0.5 * num(t_29822)) / 60.0))))}; call(G.css2_1896, undefined, t56174, uint32_t(2)); }); set(c2_29811, NM(27), t56175, SITE(35308)); t56175; });
double q2_29834 = (1.1 + (num(t_29822) * 0.03));
(void)({ const Value t56176 = c2_29811; ({ const Value t56177[] = {Value((num(add(x_29819, Value((o_29833 * k_29821)))) - (q2_29834 / 2.0))), Value(((num(y_29820) - (h4_29832 * k_29821)) - (q2_29834 / 2.0))), Value(q2_29834), Value(q2_29834)}; invoke(t56176, NM(46), SITE(35309), t56177, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 98506
Value w3561(const Call& c) { (void)c;     Value q2_31005 = c[0]; 
return ({ const Value t58727 = get(q2_31005, NM(1594), SITE(36815)); truthy(t58727) ? t58727 : Value(0.0); });
}
// function 100374
Value w3734(const Call& c) { (void)c;   const double a2_32232 = num(c.fn->held_()[0]); const double w_32227 = num(c.fn->held_()[1]);  Value __32236 = c[0]; Value k_32237 = c[1]; 
return listed({listed({Value((a2_32232 + 0.2)), Value((0.4 + (num(k_32237) * 0.4)))}), listed({Value(((a2_32232 + w_32227) - 0.2)), Value((0.4 + (num(k_32237) * 0.4)))})});
}
// function 100492
Value w3743(const Call& c) { (void)c;     Value a2_32334 = c[0]; 
return listed({listed({a2_32334, Value(0.0)}), listed({a2_32334, Value(6.6)})});
}
// one9 101962
Value f3785(double X2_32688, double s3_32689, bool still12_32680, Value u_32681, Value look7_32676, bool dress9_32667, Value t_32662, Value K_32661, double z_32684, Value d_32666, double dir_32679) { Globals& G = *now_; 
Value w_32690 = (still12_32680 ? ({ 0.0; undefined; }) : ({ Value t63260 = ({ const Value t63258[] = {u_32681}; call(G.step3_3393, undefined, t63258, uint32_t(1)); }); add(t63260, Value((num(({ const Value t63259[] = {Value(s3_32689), Value(79.0)}; call(G.hash_260, undefined, t63259, uint32_t(2)); })) * 3.0))); })); bool town2_32691 = ((equal(look7_32676, TX(2364)) || equal(look7_32676, TX(189))) || equal(look7_32676, TX(2280)));
if (((town2_32691 && dress9_32667) && ({ Value t63262 = ({ const Value t63261[] = {Value(s3_32689), Value(80.0)}; call(G.hash_260, undefined, t63261, uint32_t(2)); }); less(t63262, Value(((equal(look7_32676, TX(189)) && less(t_32662, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t63267 = ({ const Value t63263[] = {Value(s3_32689), Value(997.0)}; call(G.mod2_3296, undefined, t63263, uint32_t(2)); }); f3782(K_32661, Value(X2_32688), Value(z_32684), t63267, made(SHAPE(591), {Value((equal(look7_32676, TX(189)) || less(({ const Value t63264 = G.WHEN_3235; ({ const Value t63265[] = {d_32666}; invoke(t63264, NM(1694), SITE(39031), t63265, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_32679), w_32690, Value(0.94), Value((less(({ const Value t63266[] = {Value(s3_32689), Value(81.0)}; call(G.hash_260, undefined, t63266, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_32692 = (((equal(look7_32676, TX(647)) || equal(look7_32676, TX(2279))) || equal(look7_32676, TX(1990))) && less(({ const Value t63268[] = {Value(s3_32689), Value(82.0)}; call(G.hash_260, undefined, t63268, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t63269 = K_32661; ({ const Value t63270[] = {Value(X2_32688), Value(z_32684), ({ Obj* t63271 = object(7); copyInto(t63271, ({ const Value t63272 = K_32661; ({ const Value t63273[] = {({ const Value t63274[] = {Value(s3_32689), Value(9973.0)}; call(G.mod2_3296, undefined, t63274, uint32_t(2)); })}; invoke(t63272, NM(379), SITE(39032), t63273, uint32_t(1)); }); })); t63271->put(NM(145), Value(dir_32679)); t63271->put(NM(142), w_32690); t63271->put(NM(144), (still12_32680 ? (less(({ const Value t63275[] = {Value(s3_32689), Value(83.0)}; call(G.hash_260, undefined, t63275, uint32_t(2)); }), Value(0.6), 0) ? TX(68) : TX(70)) : ({ 0.0; undefined; }))); t63271->put(NM(164), Value((0.95 + (0.08 * num(({ const Value t63276[] = {Value(s3_32689), Value(84.0)}; call(G.hash_260, undefined, t63276, uint32_t(2)); })))))); t63271->put(NM(58), (less(({ const Value t63277[] = {Value(s3_32689), Value(85.0)}; call(G.hash_260, undefined, t63277, uint32_t(2)); }), Value(0.3), 0) ? TX(81) : ({ 0.0; undefined; }))); copyInto(t63271, (suit2_32692 ? made(SHAPE(206), {((less(d_32666, Value(150.0), 1) && less(d_32666, Value(272.0), 0)) ? TX(2429) : TX(2430)), TX(2431), ({ 0.0; undefined; })}) : Value(object()))); Value{t63271}; })}; invoke(t63269, NM(157), SITE(39033), t63270, uint32_t(3)); }); });
return undefined;
}
// sum5 104704
Value f3798(Value q2_32817) { 
return ({ Value t63528 = ({ Value t63527 = element(q2_32817, 0.0); add(t63527, element(q2_32817, 1.0)); }); add(t63528, element(q2_32817, 2.0)); });
}
// function 105207
Value w3865(const Call& c) { (void)c;   const Value m3_33413 = c.fn->held_()[0]; const Value z_33414 = c.fn->held_()[1];  Value q2_33416 = c[0]; 
return listed({Value((num(m3_33413) - num(get(q2_33416, NM(78), SITE(39654))))), Value(({ Value t64412 = get(q2_33416, NM(139), SITE(39655)); (num(t64412) - num(element(z_33414, 1.0))); })), Value(1.0)});
}
// function 105607
Value w3932(const Call& c) { (void)c;     Value e_33920 = c[0]; 
return get(get(e_33920, NM(1130), SITE(40255)), NM(1327), SITE(40256));
}
// p 106161
Value f4017(Value e_34304, double y_34305, double y02_34297, double r12_34302, double r0_34296, Value a2_34293, Value s2_34294, double o_34295) { 
double r_34306 = ((y_34305 > y02_34297) ? r12_34302 : r0_34296);
return ({ const Value t65873[] = {add(s2_34294, Value((r_34306 * std::cos(((num(add(e_34304, Value(0.5))) / 4.0) * M_PI))))), Value((o_34295 + (r_34306 * std::sin(((num(add(e_34304, Value(0.5))) / 4.0) * M_PI))))), Value(y_34305)}; call(a2_34293, undefined, t65873, uint32_t(3)); });
}
// function 106489
Value w4036(const Call& c) { Globals& G = *now_; (void)c;   const Value lit7_34478 = c.fn->held_()[0];  Value v_34489 = c[0]; Value k2_34490 = c[1]; 
return ({ const Value t66195[] = {Value((num(v_34489) / Jmax(0.04, num(element(lit7_34478, k2_34490))))), Value(0.4), Value(2.5)}; call(G.clamp4_256, undefined, t66195, uint32_t(3)); });
}
// function 109795
Value w4156(const Call& c) { (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value out10_35325 = c.fn->held_()[1];  Value i_35434 = c[0]; Value X_35435 = c[1]; Value h4_35436 = c[2]; 
if (less(({ const Value t67698[] = {Value(0.0)}; call(h4_35436, undefined, t67698, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_35437 = ({ Value t67700 = add(L3_35326, Value(1.0)); add(t67700, Value((8.0 * num(({ const Value t67699[] = {Value(1.0)}; call(h4_35436, undefined, t67699, uint32_t(1)); }))))); }); Value p_35438 = Value(array());
{ double k_35439 = 0.0;
for (; (k_35439 < 5.0); (k_35439 = (k_35439 + 1.0))) {
(void)({ const Value t67702 = p_35438; ({ const Value t67703[] = {listed({add(X_35435, Value(({ double t67705 = k_35439; (t67705 * (0.7 + (1.1 * num(({ const Value t67704[] = {Value(2.0)}; call(h4_35436, undefined, t67704, uint32_t(1)); }))))); }))), add(o_35437, Value(((num(({ const Value t67706[] = {Value(3.0), Value(k_35439)}; call(h4_35436, undefined, t67706, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t67702, NM(2), SITE(41701), t67703, uint32_t(1)); }); });
} }
(void)({ const Value t67707 = out10_35325; ({ const Value t67708[] = {made(SHAPE(614), {p_35438, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t67707, NM(2), SITE(41702), t67708, uint32_t(1)); }); });
if (less(({ const Value t67709[] = {Value(4.0)}; call(h4_35436, undefined, t67709, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t67710 = out10_35325; ({ const Value t67711[] = {made(SHAPE(614), {listed({element(p_35438, 2.0), listed({add(element(element(p_35438, 2.0), 0.0), Value(0.5)), ({ Value t67713 = element(element(p_35438, 2.0), 1.0); add(t67713, Value((1.2 * (less(({ const Value t67712[] = {Value(5.0)}; call(h4_35436, undefined, t67712, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_35438, 2.0), 0.0), Value(1.2)), ({ Value t67715 = element(element(p_35438, 2.0), 1.0); add(t67715, Value((1.9 * (less(({ const Value t67714[] = {Value(5.0)}; call(h4_35436, undefined, t67714, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t67710, NM(2), SITE(41703), t67711, uint32_t(1)); }); });
}
}
}
return undefined;
}
// tape2 109920
Value f4172(double x_35551, double w_35552, double n3_35553, Value L3_35326, Value R5_35327, Value out10_35325) { 
{ double i_35554 = 0.0;
for (; (i_35554 < 24.0); (i_35554 = (i_35554 + 1.0))) {
{ double j_35555 = 0.0;
for (; (j_35555 < n3_35553); (j_35555 = (j_35555 + 1.0))) {
{
Value o_35556 = add(L3_35326, Value((({ double t67816 = (num(R5_35327) - num(L3_35326)); (t67816 * i_35554); }) / 24.0))); Value e_35557 = add(L3_35326, Value((({ double t67817 = (num(R5_35327) - num(L3_35326)); (t67817 * (i_35554 + 1.0)); }) / 24.0))); double u_35558 = (x_35551 + (j_35555 * w_35552));
(void)({ const Value t67818 = out10_35325; ({ const Value t67819[] = {made(SHAPE(615), {listed({listed({Value(u_35558), o_35556}), listed({Value((u_35558 + w_35552)), o_35556}), listed({Value((u_35558 + w_35552)), e_35557}), listed({Value(u_35558), e_35557})}), (truthy(double(i32(({ double t67820 = i_35554; (t67820 + j_35555); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t67818, NM(2), SITE(41714), t67819, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// function 112789
Value w4307(const Call& c) { (void)c;     Value q2_36519 = c[0]; 
return element(q2_36519, 0.0);
}
// P32 112868
Value f4337(Value t_36673, Value w2_36674, Value y2_36675, double xs_36645, Value z_36646) { 
return listed({Value((xs_36645 + (num(w2_36674) * std::sin(num(t_36673))))), y2_36675, Value((num(z_36646) - (num(w2_36674) * std::cos(num(t_36673)))))});
}
// cuts2 112892
Value f4343(Value b_36708, Box* over23_36542, Value s2_36524, Value f3_36502) { Globals& G = *now_; 
if (truthy(({ const Value t69967 = ({ const Value t69966 = lengthOf(over23_36542->v, SITE(43374)); truthy(t69966) ? t69966 : get(over23_36542->v, NM(1004), SITE(43375)); }); truthy(t69967) ? t69967 : Value(equal(get(s2_36524, NM(57), SITE(43376)), TX(957))); }))) {
return over23_36542->v;
}
for (Walk t69968(get(f3_36502, NM(204), SITE(43377))); t69968.next();) { Value q2_36709 = t69968.now();
{
if (((equal(q2_36709, s2_36524) || ({ Value t69969 = get(q2_36709, NM(146), SITE(43378)); less(t69969, get(s2_36524, NM(146), SITE(43379)), 0); })) || equal(get(q2_36709, NM(1777), SITE(43380)), TX(2489)))) {
continue;
}
Value bs_36710 = ({ const Value t69970[] = {Value(({ Value t69971 = get(q2_36709, NM(257), SITE(43381)); Jmax(num(t69971), num(get(s2_36524, NM(257), SITE(43382)))); }))}; call(b_36708, undefined, t69970, uint32_t(1)); });
bool level2_36711 = (less(({ const Value t69972[] = {Value((num(get(q2_36709, NM(127), SITE(43383))) - num(bs_36710)))}; call(G.abs10_3787, undefined, t69972, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t69973[] = {get(q2_36709, NM(258), SITE(43384))}; call(b_36708, undefined, t69973, uint32_t(1)); }), bs_36710));
for (Walk t69974(listed({(level2_36711 ? null : q2_36709), get(q2_36709, NM(279), SITE(43385))})); t69974.next();) { Value e_36712 = t69974.now();
if (truthy(({ const Value t69976 = e_36712; !truthy(t69976) ? t69976 : Value(less(({ const Value t69975[] = {get(e_36712, NM(255), SITE(43386)), get(e_36712, NM(256), SITE(43387)), Value((num(get(s2_36524, NM(255), SITE(43388))) - 2.0)), add(get(s2_36524, NM(256), SITE(43389)), Value(2.0))}; call(G.cross3_3796, undefined, t69975, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t69977 = over23_36542->v; ({ const Value t69978[] = {({ const Value t69979[] = {e_36712}; call(G.hull3_3808, undefined, t69979, uint32_t(1)); })}; invoke(t69977, NM(2), SITE(43390), t69978, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t69980 = 1.0; set(over23_36542->v, NM(1004), Value(t69980), SITE(43391)); t69980; });
return over23_36542->v;
}
// wall22 112979
Value f4356(Value q2_36791, Value x_36792, Value sx_36793, Value n3_36794, Value col2_36795, bool tall2_36748, Box* B13_36536, Value s2_36524, Value U2_36514, Value c0_36508, Value c1_36509, Box* D10_36537, Value win3_36749, Value nc_36752, Value y02_36750, Value dy_36751, Value V5_36506, Box* at15_36530, Value card4_36503, double W9_36512, double T5_36513) { Globals& G = *now_; 
if (tall2_36748) {
{
Value uv_36796 = Value(function(w4357, "uv", 3, {Value(reinterpret_cast<uint64_t>(B13_36536), 0), s2_36524, U2_36514, sx_36793, c0_36508, c1_36509, card4_36503, Value(W9_36512), Value(T5_36513)}, 2)); double k_36797 = std::ceil(((num(D10_36537->v) / num(get(s2_36524, NM(4), SITE(43426)))) - 0.05));
if ((k_36797 < 2.0)) {
(void)f4342(q2_36791, G.SKIN7_3814, col2_36795, n3_36794, uv_36796, undefined, V5_36506, at15_36530);
} else {
{ double i_36802 = 0.0;
for (; (i_36802 < k_36797); (i_36802 = (i_36802 + 1.0))) {
{
Value b0_36803 = add(B13_36536->v, Value(((num(D10_36537->v) * i_36802) / k_36797))); Value b1_36804 = add(B13_36536->v, Value(((num(D10_36537->v) * (i_36802 + 1.0)) / k_36797))); Value ys_36805 = ({ const Value t70032 = q2_36791; ({ const Value t70033[] = {Value(function(w4358, "", 1, {}, 2))}; invoke(t70032, NM(16), SITE(43427), t70033, uint32_t(1)); }); }); double lo_36806 = num(({ const Value t70034 = global(NM(14), SITE(43428)); ({ Arr* t70035 = array(1); spread(t70035, ys_36805); const Value t70035r = invoke(t70034, NM(252), SITE(43429), t70035->a, uint32_t(t70035->n)); keep(t70035); t70035r; }); })); double hi_36807 = num(({ const Value t70036 = global(NM(14), SITE(43430)); ({ Arr* t70037 = array(1); spread(t70037, ys_36805); const Value t70037r = invoke(t70036, NM(251), SITE(43431), t70037->a, uint32_t(t70037->n)); keep(t70037); t70037r; }); }));
(void)({ Value t70038 = listed({listed({x_36792, Value(lo_36806), b0_36803}), listed({x_36792, Value(lo_36806), b1_36804}), listed({x_36792, Value(hi_36807), b1_36804}), listed({x_36792, Value(hi_36807), b0_36803})}); double t70039 = G.SKIN7_3814; f4342(t70038, t70039, col2_36795, n3_36794, Value(function(w4359, "", 3, {U2_36514, s2_36524, c0_36508, c1_36509, b0_36803, b1_36804, card4_36503, Value(W9_36512), Value(T5_36513)}, 2)), undefined, V5_36506, at15_36530); });
}
} }
}
}
} else {
(void)({ double t70040 = (truthy(win3_36749) ? G.WALL4_3815 : G.PLAIN5_3817); f4342(q2_36791, t70040, col2_36795, n3_36794, Value(function(w4360, "", 3, {sx_36793, Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(reinterpret_cast<uint64_t>(D10_36537), 0), nc_36752, y02_36750, dy_36751}, 2)), win3_36749, V5_36506, at15_36530); });
}
return undefined;
}
// rise 113461
Value f4433(Value x_37247, Value lots_37230, Value drawn2_37222, Value ground5_37221, Value off3_37220, Value sg_37224, Value M7_37225, Value cols3_37226, Value sc_37216, Value out10_37218) { 
(void)(x_37247 = Value((Jround((num(x_37247) * 2.0)) / 2.0)));
Value v_37248 = ({ const Value t70672 = lots_37230; ({ const Value t70673[] = {x_37247}; invoke(t70672, NM(197), SITE(43964), t70673, uint32_t(1)); }); });
if (({ Value t70674 = v_37248; equal(t70674, ({ 0.0; undefined; })); })) {
{
Value a2_37249 = f4432(x_37247, 0.0, ground5_37221, off3_37220, sg_37224, M7_37225, cols3_37226, sc_37216, out10_37218);
(void)({ const Value t70675 = lots_37230; ({ const Value t70676[] = {x_37247, (v_37248 = listed({Value((num(a2_37249) - num(({ const Value t70677[] = {x_37247}; call(drawn2_37222, undefined, t70677, uint32_t(1)); })))), Value(std::fabs(({ Value t70678 = f4432(add(x_37247, Value(5.0)), 0.0, ground5_37221, off3_37220, sg_37224, M7_37225, cols3_37226, sc_37216, out10_37218); (num(t70678) - num(f4432(Value((num(x_37247) - 5.0)), 0.0, ground5_37221, off3_37220, sg_37224, M7_37225, cols3_37226, sc_37216, out10_37218))); })))}))}; invoke(t70675, NM(200), SITE(43965), t70676, uint32_t(2)); }); });
}
}
return v_37248;
}
// at15 113508
Value f4441(Value x_37290, Value b_37291, Value off3_37276, Value cols3_37281, Value sc_37272, Value mid5_37275, double sg_37277, Value out10_37274) { Globals& G = *now_; 
Value p_37292 = f4440(x_37290, cols3_37281, sc_37272, mid5_37275, sg_37277, out10_37274); Value o_37293 = ({ const Value t70733[] = {p_37292, add(off3_37276, b_37291)}; call(G.bow2_3475, undefined, t70733, uint32_t(2)); });
return listed({({ Value t70734 = get(p_37292, NM(7), SITE(44024)); add(t70734, Value((num(get(p_37292, NM(160), SITE(44025))) * num(o_37293)))); }), ({ Value t70735 = get(p_37292, NM(139), SITE(44026)); add(t70735, Value((num(get(p_37292, NM(146), SITE(44027))) * num(o_37293)))); })});
}
Value w4441(const Call& c) { (void)c; const Value off3_37276 = c.fn->held_()[0]; const Value cols3_37281 = c.fn->held_()[1]; const Value sc_37272 = c.fn->held_()[2]; const Value mid5_37275 = c.fn->held_()[3]; const double sg_37277 = num(c.fn->held_()[4]); const Value out10_37274 = c.fn->held_()[5]; return Value(f4441(c[0], c[1], off3_37276, cols3_37281, sc_37272, mid5_37275, sg_37277, out10_37274)); }
// small9 114321
Value w4486(const Call& c) { Globals& G = *now_; (void)c;     Value K_37602 = c[0]; const Value t71352 = c[1]; needObject(t71352); Value X_37603 = get(t71352, NM(114), SITE(44503)); Value d_37604 = get(t71352, NM(248), SITE(44504)); 
(void)({ const Value t71353 = K_37602; ({ const Value t71354[] = {X_37603, d_37604, get(G.C3_3875, NM(1072), SITE(44505))}; invoke(t71353, NM(1072), SITE(44506), t71354, uint32_t(3)); }); });
Value e_37605 = add(d_37604, Value(0.05));
(void)({ const Value t71355 = K_37602; ({ const Value t71356[] = {add(X_37603, Value(2.15)), Value(1.1), Value(0.13), e_37605, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t71355, NM(262), SITE(44507), t71356, uint32_t(5)); }); });
(void)f4487(2.0, 2.31, 1.16, 1.25, get(G.C3_3875, NM(109), SITE(44508)), 0.01, K_37602, X_37603, e_37605);
(void)f4487(2.24, 2.4, 1.15, 1.19, ({ const Value t71357[] = {get(G.C3_3875, NM(109), SITE(44509)), Value(0.8)}; call(G.dim11_3874, undefined, t71357, uint32_t(2)); }), 0.015, K_37602, X_37603, e_37605);
(void)f4487(1.98, 2.34, 0.88, 0.99, get(G.C3_3875, NM(1807), SITE(44510)), 0.01, K_37602, X_37603, e_37605);
(void)({ const Value t71358 = K_37602; ({ const Value t71359[] = {add(X_37603, Value(1.62)), Value(1.12), Value(0.11), e_37605, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t71358, NM(262), SITE(44511), t71359, uint32_t(5)); }); });
(void)f4487(1.5, 1.72, 0.88, 0.98, get(G.C3_3875, NM(930), SITE(44512)), 0.01, K_37602, X_37603, e_37605);
(void)f4487(1.84, 1.9, 0.88, 1.38, ({ const Value t71360[] = {get(G.C3_3875, NM(1072), SITE(44513)), Value(0.8)}; call(G.dim11_3874, undefined, t71360, uint32_t(2)); }), 0.03, K_37602, X_37603, e_37605);
double f3_37607 = (num(d_37604) - 1.1);
{ double i_37614 = 0.0;
for (; (i_37614 < 4.0); (i_37614 = (i_37614 + 1.0))) {
(void)({ const Value t71362 = K_37602; ({ const Value t71363[] = {Value(((-4.6) + (i_37614 * 2.85))), Value(f3_37607), Value(0.0), Value(1.75), Value(0.06), get(G.C3_3875, NM(1797), SITE(44514))}; invoke(t71362, NM(489), SITE(44515), t71363, uint32_t(6)); }); });
} }
for (Walk t71364(listed({Value(0.12), Value(0.9), Value(1.7)})); t71364.next();) { Value y_37615 = t71364.now();
(void)({ const Value t71365 = K_37602; ({ const Value t71366[] = {Value((-4.6)), y_37615, Value(f3_37607), Value(3.95), y_37615, Value(f3_37607), Value(0.022), get(G.C3_3875, NM(1797), SITE(44516))}; invoke(t71365, NM(741), SITE(44517), t71366, uint32_t(8)); }); });
}
{ double i_37616 = 0.0;
for (; (i_37616 < 22.0); (i_37616 = (i_37616 + 1.0))) {
{
double x_37617 = ((-4.6) + (i_37616 * 0.39));
(void)({ const Value t71368 = K_37602; ({ const Value t71369[] = {Value(x_37617), Value(0.12), Value(f3_37607), Value((x_37617 + 0.36)), Value(1.7), Value(f3_37607), Value(0.012), ({ const Value t71370[] = {get(G.C3_3875, NM(1797), SITE(44518)), Value(0.92)}; call(G.dim11_3874, undefined, t71370, uint32_t(2)); })}; invoke(t71368, NM(741), SITE(44519), t71369, uint32_t(8)); }); });
(void)({ const Value t71371 = K_37602; ({ const Value t71372[] = {Value((x_37617 + 0.36)), Value(0.12), Value(f3_37607), Value(x_37617), Value(1.7), Value(f3_37607), Value(0.012), ({ const Value t71373[] = {get(G.C3_3875, NM(1797), SITE(44520)), Value(0.92)}; call(G.dim11_3874, undefined, t71373, uint32_t(2)); })}; invoke(t71371, NM(741), SITE(44521), t71372, uint32_t(8)); }); });
}
} }
return undefined;
}
// own9 114687
bool f4537(Value X_37848, double a2_37725, Value b_37726) { 
return (less(X_37848, Value(a2_37725), 3) && less(X_37848, b_37726, 0));
}
// lights2 115010
Value f4553(Value A3_38018, Value st4_38019) { Globals& G = *now_; 
Value q2_38020 = get(st4_38019, NM(123), SITE(44937)); Value w_38021 = get(A3_38018, NM(4), SITE(44938)); Value m3_38022 = get(w_38021, NM(123), SITE(44939));
if ((!truthy(q2_38020) || !truthy(m3_38022))) {
return undefined;
}
double X_38023 = (num(({ Value t72185 = get(m3_38022, NM(78), SITE(44940)); add(t72185, Value(G.TREE2_3898)); })) - 0.16); Value amber_38026 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_38027 = ({ const Value t72186 = get(q2_38020, NM(291), SITE(44941)); truthy(t72186) ? t72186 : Value(0.0); }); bool foul_38028 = less(get(q2_38020, NM(1818), SITE(44942)), Value(0.0), 1);
Value mine5_38029 = ({ const Value t72187[] = {get(q2_38020, NM(1819), SITE(44943)), get(q2_38020, NM(1820), SITE(44944)), get(q2_38020, NM(1818), SITE(44945))}; call(G.beams2_3839, undefined, t72187, uint32_t(3)); }); Value theirs_38030 = ({ const Value t72189 = get(q2_38020, NM(1821), SITE(44946)); !truthy(t72189) ? t72189 : ({ const Value t72188[] = {get(get(q2_38020, NM(1821), SITE(44947)), NM(1819), SITE(44948)), get(q2_38020, NM(1820), SITE(44949))}; call(G.beams2_3839, undefined, t72188, uint32_t(2)); }); }); Value E2_38031 = (truthy(get(q2_38020, NM(1821), SITE(44950))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_38032 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t72190(listed({listed({Value(0.145), mine5_38029}), listed({Value((-0.145)), theirs_38030})})); t72190.next();) { const Value t72191 = listOf(t72190.now()); Value e_38039 = element(t72191, 0.0); Value l_38040 = element(t72191, 1.0);
if (truthy(l_38040)) {
{
if (truthy(get(l_38040, NM(1801), SITE(44951)))) {
(void)f4555(e_38039, 0.0, pale2_38032, A3_38018, X_38023);
}
if (truthy(get(l_38040, NM(1530), SITE(44952)))) {
(void)f4555(e_38039, 1.0, pale2_38032, A3_38018, X_38023);
}
}
}
}
{ double i_38041 = 1.0;
for (; (i_38041 < 4.0); (i_38041 = (i_38041 + 1.0))) {
if ((truthy(get(q2_38020, NM(1802), SITE(44953))) ? equal(n3_38027, Value(3.0)) : equal(n3_38027, Value(i_38041)))) {
for (Walk t72193(E2_38031); t72193.next();) { Value e_38042 = t72193.now();
(void)f4555(e_38042, (i_38041 + 1.0), amber_38026, A3_38018, X_38023);
}
}
} }
if (less(n3_38027, Value(4.0), 3)) {
{
if (truthy(theirs_38030)) {
(void)f4555(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_38018, X_38023);
}
if (!foul_38028) {
(void)f4555(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_38018, X_38023);
}
}
}
if (truthy(get(mine5_38029, NM(511), SITE(44954)))) {
(void)f4555(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_38018, X_38023);
}
return undefined;
}
Value w4553(const Call& c) { (void)c;  return Value(f4553(c[0], c[1])); }
// quad2 115415
Value f4609(Value x_38381, Value ya_38382, Value y_38383, Value za_38384, Value col_38385, Value L3_38345, Value at15_38346, Value a2_38377, Value b_38378) { 
return ({ const Value t72804 = L3_38345; ({ const Value t72805[] = {({ const Value t72806[] = {a2_38377, ({ const Value t72807[] = {a2_38377}; call(x_38381, undefined, t72807, uint32_t(1)); }), ({ Value t72809 = get(a2_38377, NM(221), SITE(45410)); add(t72809, ({ const Value t72808[] = {get(a2_38377, NM(78), SITE(45411))}; call(ya_38382, undefined, t72808, uint32_t(1)); })); })}; call(at15_38346, undefined, t72806, uint32_t(3)); }), ({ const Value t72810[] = {b_38378, ({ const Value t72811[] = {b_38378}; call(x_38381, undefined, t72811, uint32_t(1)); }), ({ Value t72813 = get(b_38378, NM(221), SITE(45412)); add(t72813, ({ const Value t72812[] = {get(b_38378, NM(78), SITE(45413))}; call(ya_38382, undefined, t72812, uint32_t(1)); })); })}; call(at15_38346, undefined, t72810, uint32_t(3)); }), ({ const Value t72814[] = {b_38378, ({ const Value t72815[] = {b_38378}; call(za_38384, undefined, t72815, uint32_t(1)); }), ({ Value t72817 = get(b_38378, NM(221), SITE(45414)); add(t72817, ({ const Value t72816[] = {get(b_38378, NM(78), SITE(45415))}; call(y_38383, undefined, t72816, uint32_t(1)); })); })}; call(at15_38346, undefined, t72814, uint32_t(3)); }), ({ const Value t72818[] = {a2_38377, ({ const Value t72819[] = {a2_38377}; call(za_38384, undefined, t72819, uint32_t(1)); }), ({ Value t72821 = get(a2_38377, NM(221), SITE(45416)); add(t72821, ({ const Value t72820[] = {get(a2_38377, NM(78), SITE(45417))}; call(y_38383, undefined, t72820, uint32_t(1)); })); })}; call(at15_38346, undefined, t72818, uint32_t(3)); }), col_38385, Value(3.0)}; invoke(t72804, NM(1663), SITE(45418), t72805, uint32_t(6)); }); });
}
// e 115563
Value w4647(const Call& c) { Globals& G = *now_; (void)c;   const Value p_38590 = c.fn->held_()[0]; const Value side7_38589 = c.fn->held_()[1]; const double o_38591 = num(c.fn->held_()[2]); const Value out10_38541 = c.fn->held_()[3];  Value h4_38592 = c[0]; 
Value b_38593 = ({ const Value t73108[] = {p_38590, Value((num(side7_38589) * o_38591))}; call(G.bow2_3475, undefined, t73108, uint32_t(2)); });
return listed({({ Value t73109 = get(p_38590, NM(7), SITE(45574)); add(t73109, Value((num(get(p_38590, NM(160), SITE(45575))) * num(b_38593)))); }), Value((num(h4_38592) - num(get(out10_38541, NM(8), SITE(45576))))), ({ Value t73110 = get(p_38590, NM(139), SITE(45577)); add(t73110, Value((num(get(p_38590, NM(146), SITE(45578))) * num(b_38593)))); })});
}
// at 118876
Value w4726(const Call& c) { Globals& G = *now_; (void)c;   const double k_39011 = num(c.fn->held_()[0]); const double W9_39012 = num(c.fn->held_()[1]); const Value top3_39016 = c.fn->held_()[2]; const Value low9_39017 = c.fn->held_()[3];  Value x_39033 = c[0]; 
Value i_39034 = ({ const Value t73602[] = {Value(Jround(((num(x_39033) * k_39011) + 4.0))), Value(4.0), Value((W9_39012 - 5.0))}; call(G.clamp4_256, undefined, t73602, uint32_t(3)); });
Value t_39035 = element(top3_39016, i_39034);
for (Walk t73603(listed({Value((num(i_39034) - 1.0)), add(i_39034, Value(1.0))})); t73603.next();) { Value e_39036 = t73603.now();
(void)(t_39035 = Value(({ Value t73605 = t_39035; Jmax(num(t73605), num(({ const Value t73604 = element(top3_39016, e_39036); !t73604.none() ? t73604 : Value(0.0); }))); })));
}
return listed({t_39035, element(low9_39017, i_39034)});
}
// fore2 119287
bool f4802(double i2_39462, Value skin3_39339, Value kind3_39340, Value nor_39330, Value m3_39329, Value ring7_39327, Value E2_39069) { Globals& G = *now_; 
if (truthy(skin3_39339)) {
return equal(element(kind3_39340, i2_39462), Value(2.0));
}
Value a2_39463 = ({ Value t74823 = element(nor_39330, i2_39462); element(t74823, (num(m3_39329) - 1.0)); }); Value b_39464 = ({ Value t74824 = element(nor_39330, (i2_39462 + 1.0)); element(t74824, (num(m3_39329) - 1.0)); }); Value N8_39465 = ({ const Value t74825[] = {listed({Value(0.0), ({ Value t74826 = element(a2_39463, 1.0); add(t74826, element(b_39464, 1.0)); }), ({ Value t74827 = element(a2_39463, 2.0); add(t74827, element(b_39464, 2.0)); })})}; call(G.norm2_4019, undefined, t74825, uint32_t(1)); }); bool over23_39466 = ({ double t74832 = (num(({ Value t74830 = element(({ Value t74828 = element(ring7_39327, i2_39462); element(t74828, (num(m3_39329) - 1.0)); }), 1.0); add(t74830, element(({ Value t74829 = element(ring7_39327, (i2_39462 + 1.0)); element(t74829, (num(m3_39329) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t74832), add(({ const Value t74831 = get(E2_39069, NM(812), SITE(46527)); truthy(t74831) ? t74831 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_39465, 2.0), Value((over23_39466 ? 0.16 : 0.5)), 1) && (({ Value t74833 = element(N8_39465, 2.0); less(t74833, Value((num(element(N8_39465, 1.0)) * 0.9)), 1); }) || over23_39466));
}
// function 119343
Value w4816(const Call& c) { (void)c;   const Value back0_39325 = c.fn->held_()[0]; const Value len2_39081 = c.fn->held_()[1];  Value u_39512 = c[0]; 
return add(back0_39325, Value((num(u_39512) * (num(len2_39081) - num(back0_39325)))));
}
// bump2 119856
Value w4913(const Call& c) { Globals& G = *now_; (void)c;     Value P15_40099 = c[0]; Value y02_40100 = c[1]; Value y12_40101 = c[2]; Value kind3_40102 = c[3]; Value w_40103 = c[4]; Value t75243 = c[5]; if (t75243.undef()) t75243 = Value((num(w_40103) - 3.0)); Value w0_40104 = t75243; Value t75244 = c[6]; if (t75244.undef()) t75244 = Value(0.0); Value b_40105 = t75244; 
Value d_40106 = ({ const Value t75245[] = {y02_40100, w0_40104, y12_40101, w_40103, Value(Jmin(4.0, ((num(y12_40101) - num(y02_40100)) / 3.0))), Value(0.0), b_40105}; call(G.pan2_4027, undefined, t75245, uint32_t(7)); }); const Value t75246 = listOf(element(G.COLB_4038, kind3_40102)); Value lo_40107 = element(t75246, 0.0); Value hi_40108 = element(t75246, 1.0);
if (!equal(kind3_40102, TX(387))) {
(void)({ const Value t75247 = P15_40099; ({ const Value t75248[] = {d_40106, lo_40107}; invoke(t75247, NM(202), SITE(46715), t75248, uint32_t(2)); }); });
}
(void)({ const Value t75249 = P15_40099; ({ const Value t75250[] = {d_40106, y02_40100, add(y12_40101, b_40105), (equal(kind3_40102, TX(363)) ? listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.35), TX(242), Value(0.1)}), listed({Value(0.55), hi_40108, Value(0.9)}), listed({Value(0.8), hi_40108, Value(0.2)}), listed({Value(1.0), TX(263), Value(0.8)})}) : listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(0.6), hi_40108, Value(0.0)}), listed({Value(1.0), hi_40108, Value((equal(kind3_40102, TX(387)) ? 0.3 : 0.75))})}))}; invoke(t75249, NM(266), SITE(46716), t75250, uint32_t(4)); }); });
if (!equal(kind3_40102, TX(387))) {
(void)({ const Value t75251 = P15_40099; ({ const Value t75252[] = {d_40106, Value((-num(w_40103))), w_40103, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.1), TX(242), Value(0.0)}), listed({Value(0.9), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t75251, NM(1868), SITE(46717), t75252, uint32_t(4)); }); });
}
(void)({ const Value t75253 = P15_40099; ({ const Value t75254[] = {d_40106, Value(0.45), TX(242), Value(0.5)}; invoke(t75253, NM(204), SITE(46718), t75254, uint32_t(4)); }); });
return undefined;
}
// podend 124158
Value f4959(Value P15_40342) { Globals& G = *now_; 
Value d_40343 = ({ const Value t76144[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan2_4027, undefined, t76144, uint32_t(7)); });
(void)({ const Value t76145[] = {P15_40342, d_40343, Value(84.0), Value(190.0), Value(2.8)}; call(G.one6_4068, undefined, t76145, uint32_t(5)); });
(void)({ const Value t76146 = P15_40342; ({ const Value t76147[] = {TX(2633), Value(1.6), TX(242), Value(0.9)}; invoke(t76146, NM(204), SITE(47106), t76147, uint32_t(4)); }); });
(void)({ const Value t76148 = P15_40342; ({ const Value t76149[] = {({ const Value t76150[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx2_4025, undefined, t76150, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t76148, NM(202), SITE(47107), t76149, uint32_t(3)); }); });
(void)({ const Value t76151 = P15_40342; ({ const Value t76152[] = {({ const Value t76153[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx2_4025, undefined, t76153, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t76151, NM(202), SITE(47108), t76152, uint32_t(3)); }); });
return undefined;
}
// function 139198
Value w5012(const Call& c) { (void)c;     Value v_40707 = c[0]; Value i_40708 = c[1]; 
return Value(Jpow(num(v_40707), num(element(listed({Value(1.22), Value(1.14), Value(1.9)}), i_40708))));
}
// prop 144635
Value f5072(Value c2_41291, Value a2_41292, Value k_41293) { Globals& G = *now_; 
bool left_41294 = (equal(get(a2_41292, NM(58), SITE(48331)), TX(2693)) || equal(get(a2_41292, NM(58), SITE(48332)), TX(343))); Value x_41295 = (left_41294 ? get(a2_41292, NM(1178), SITE(48333)) : get(a2_41292, NM(1905), SITE(48334))); Value y_41296 = (left_41294 ? get(a2_41292, NM(1179), SITE(48335)) : get(a2_41292, NM(772), SITE(48336))); double d_41297 = ((G.Fc_4693 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t78006 = (less(k_41293, Value(14.0), 0) ? 1.0 : 1.2); set(c2_41291, NM(183), Value(t78006), SITE(48337)); t78006; });
(void)({ const Value t78007 = get(get(a2_41292, NM(122), SITE(48338)), NM(49), SITE(48339)); set(c2_41291, NM(179), t78007, SITE(48340)); t78007; });
(void)({ const Value t78010 = ({ const Value t78009 = ({ Value t78008 = made(SHAPE(718), {TX(698), TX(698), get(get(a2_41292, NM(122), SITE(48341)), NM(104), SITE(48342)), TX(2698), TX(2699), TX(2700), TX(2701)}); element(t78008, get(a2_41292, NM(58), SITE(48343))); }); truthy(t78009) ? t78009 : TX(2702); }); set(c2_41291, NM(27), t78010, SITE(48344)); t78010; });
(void)({ const Value t78011 = c2_41291; invoke(t78011, NM(180), SITE(48345), nullptr, uint32_t(0)); });
if (equal(get(a2_41292, NM(58), SITE(48346)), TX(949))) {
{
(void)({ const Value t78012 = c2_41291; ({ const Value t78013[] = {Value((num(x_41295) - (0.045 * num(k_41293)))), Value((num(y_41296) - (0.1 * num(k_41293)))), Value((0.09 * num(k_41293))), Value((0.11 * num(k_41293)))}; invoke(t78012, NM(245), SITE(48347), t78013, uint32_t(4)); }); });
}
}
if (equal(get(a2_41292, NM(58), SITE(48348)), TX(2703))) {
(void)({ double t78014 = (num(y_41296) - (0.04 * num(k_41293))); f5071(c2_41291, x_41295, t78014, (0.12 * num(k_41293)), 0.3); });
}
if (equal(get(a2_41292, NM(58), SITE(48349)), TX(1017))) {
{
double w_41298 = (0.28 * num(k_41293)); double h4_41299 = (0.33 * num(k_41293)); Value t_41300 = add(y_41296, Value((0.05 * num(k_41293))));
(void)({ const Value t78015 = c2_41291; ({ const Value t78016[] = {Value((num(x_41295) - (w_41298 * 0.5))), t_41300, Value(w_41298), Value(h4_41299)}; invoke(t78015, NM(245), SITE(48350), t78016, uint32_t(4)); }); });
(void)({ const Value t78017 = c2_41291; ({ const Value t78018[] = {Value((num(x_41295) - (w_41298 * 0.28))), t_41300}; invoke(t78017, NM(187), SITE(48351), t78018, uint32_t(2)); }); });
(void)({ const Value t78019 = c2_41291; ({ const Value t78020[] = {Value((num(x_41295) - (w_41298 * 0.2))), y_41296}; invoke(t78019, NM(186), SITE(48352), t78020, uint32_t(2)); }); });
(void)({ const Value t78021 = c2_41291; ({ const Value t78022[] = {add(x_41295, Value((w_41298 * 0.2))), y_41296}; invoke(t78021, NM(186), SITE(48353), t78022, uint32_t(2)); }); });
(void)({ const Value t78023 = c2_41291; ({ const Value t78024[] = {add(x_41295, Value((w_41298 * 0.28))), t_41300}; invoke(t78023, NM(186), SITE(48354), t78024, uint32_t(2)); }); });
(void)({ const Value t78025 = c2_41291; ({ const Value t78026[] = {Value((num(x_41295) - (w_41298 * 0.32))), add(t_41300, Value((h4_41299 * 0.22)))}; invoke(t78025, NM(187), SITE(48355), t78026, uint32_t(2)); }); });
(void)({ const Value t78027 = c2_41291; ({ const Value t78028[] = {add(x_41295, Value((w_41298 * 0.32))), add(t_41300, Value((h4_41299 * 0.8)))}; invoke(t78027, NM(186), SITE(48356), t78028, uint32_t(2)); }); });
(void)({ const Value t78029 = c2_41291; ({ const Value t78030[] = {add(x_41295, Value((w_41298 * 0.32))), add(t_41300, Value((h4_41299 * 0.22)))}; invoke(t78029, NM(187), SITE(48357), t78030, uint32_t(2)); }); });
(void)({ const Value t78031 = c2_41291; ({ const Value t78032[] = {Value((num(x_41295) - (w_41298 * 0.32))), add(t_41300, Value((h4_41299 * 0.8)))}; invoke(t78031, NM(186), SITE(48358), t78032, uint32_t(2)); }); });
}
}
if (equal(get(a2_41292, NM(58), SITE(48359)), TX(2693))) {
{
(void)({ const Value t78033 = c2_41291; ({ const Value t78034[] = {x_41295, add(y_41296, Value((0.11 * num(k_41293)))), Value((0.145 * num(k_41293))), Value(0.0), Value(G.TAU62_4642)}; invoke(t78033, NM(196), SITE(48360), t78034, uint32_t(5)); }); });
(void)({ const Value t78035 = c2_41291; ({ const Value t78036[] = {add(x_41295, Value(((d_41297 * 0.02) * num(k_41293)))), add(y_41296, Value((0.06 * num(k_41293))))}; invoke(t78035, NM(187), SITE(48361), t78036, uint32_t(2)); }); });
(void)({ const Value t78037 = c2_41291; ({ const Value t78038[] = {add(x_41295, Value(((d_41297 * 0.14) * num(k_41293)))), add(y_41296, Value((0.07 * num(k_41293))))}; invoke(t78037, NM(186), SITE(48362), t78038, uint32_t(2)); }); });
(void)({ const Value t78039 = c2_41291; ({ const Value t78040[] = {add(x_41295, Value(((d_41297 * 0.02) * num(k_41293)))), add(y_41296, Value((0.15 * num(k_41293))))}; invoke(t78039, NM(187), SITE(48363), t78040, uint32_t(2)); }); });
(void)({ const Value t78041 = c2_41291; ({ const Value t78042[] = {add(x_41295, Value(((d_41297 * 0.14) * num(k_41293)))), add(y_41296, Value((0.14 * num(k_41293))))}; invoke(t78041, NM(186), SITE(48364), t78042, uint32_t(2)); }); });
}
}
if (equal(get(a2_41292, NM(58), SITE(48365)), TX(343))) {
{
(void)({ const Value t78043 = c2_41291; ({ const Value t78044[] = {x_41295, add(y_41296, Value((0.15 * num(k_41293)))), Value((0.19 * num(k_41293))), Value(0.0), Value(G.TAU62_4642)}; invoke(t78043, NM(196), SITE(48366), t78044, uint32_t(5)); }); });
(void)({ const Value t78045 = c2_41291; ({ const Value t78046[] = {add(x_41295, Value((0.06 * num(k_41293)))), add(y_41296, Value((0.15 * num(k_41293))))}; invoke(t78045, NM(187), SITE(48367), t78046, uint32_t(2)); }); });
(void)({ const Value t78047 = c2_41291; ({ const Value t78048[] = {x_41295, add(y_41296, Value((0.15 * num(k_41293)))), Value((0.06 * num(k_41293))), Value(0.0), Value(G.TAU62_4642)}; invoke(t78047, NM(196), SITE(48368), t78048, uint32_t(5)); }); });
{ double n3_41301 = 0.0;
for (; (n3_41301 < 5.0); (n3_41301 = (n3_41301 + 1.0))) {
{
double e_41302 = ((({ double t78050 = n3_41301; (t78050 * G.TAU62_4642); }) / 5.0) + 0.3);
(void)({ const Value t78051 = c2_41291; ({ const Value t78052[] = {add(x_41295, Value(((std::cos(e_41302) * 0.06) * num(k_41293)))), add(y_41296, Value(((0.15 + (std::sin(e_41302) * 0.06)) * num(k_41293))))}; invoke(t78051, NM(187), SITE(48369), t78052, uint32_t(2)); }); });
(void)({ const Value t78053 = c2_41291; ({ const Value t78054[] = {add(x_41295, Value(((std::cos(e_41302) * 0.17) * num(k_41293)))), add(y_41296, Value(((0.15 + (std::sin(e_41302) * 0.17)) * num(k_41293))))}; invoke(t78053, NM(186), SITE(48370), t78054, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_41292, NM(58), SITE(48371)), TX(2704))) {
{
double X_41303 = (num(x_41295) - ((d_41297 * 0.22) * num(k_41293)));
(void)({ const Value t78055 = c2_41291; ({ const Value t78056[] = {Value((X_41303 - (0.08 * num(k_41293)))), Value((num(y_41296) - (0.02 * num(k_41293)))), Value((0.16 * num(k_41293))), Value((0.44 * num(k_41293))), Value((0.05 * num(k_41293)))}; invoke(t78055, NM(1544), SITE(48372), t78056, uint32_t(5)); }); });
(void)({ const Value t78057 = c2_41291; ({ const Value t78058[] = {Value(X_41303), Value((num(y_41296) - (0.02 * num(k_41293))))}; invoke(t78057, NM(187), SITE(48373), t78058, uint32_t(2)); }); });
(void)({ const Value t78059 = c2_41291; ({ const Value t78060[] = {Value(X_41303), Value((num(y_41296) - (0.08 * num(k_41293))))}; invoke(t78059, NM(186), SITE(48374), t78060, uint32_t(2)); }); });
(void)({ const Value t78061 = c2_41291; ({ const Value t78062[] = {Value((X_41303 + ((d_41297 * 0.1) * num(k_41293)))), Value((num(y_41296) - (0.16 * num(k_41293)))), add(x_41295, Value(((d_41297 * 0.06) * num(k_41293)))), Value((num(y_41296) - (0.02 * num(k_41293))))}; invoke(t78061, NM(243), SITE(48375), t78062, uint32_t(4)); }); });
(void)({ const Value t78063 = c2_41291; ({ const Value t78064[] = {add(x_41295, Value(((d_41297 * 0.22) * num(k_41293)))), Value((num(y_41296) - (0.01 * num(k_41293))))}; invoke(t78063, NM(186), SITE(48376), t78064, uint32_t(2)); }); });
}
}
if (equal(get(a2_41292, NM(58), SITE(48377)), TX(952))) {
{
(void)({ const Value t78065 = c2_41291; ({ const Value t78066[] = {Value((num(x_41295) - ((d_41297 * 0.3) * num(k_41293)))), Value((num(y_41296) - (0.42 * num(k_41293))))}; invoke(t78065, NM(187), SITE(48378), t78066, uint32_t(2)); }); });
(void)({ const Value t78067 = c2_41291; ({ const Value t78068[] = {add(x_41295, Value(((d_41297 * 0.34) * num(k_41293)))), add(y_41296, Value((0.5 * num(k_41293))))}; invoke(t78067, NM(186), SITE(48379), t78068, uint32_t(2)); }); });
(void)({ const Value t78069 = c2_41291; ({ const Value t78070[] = {add(x_41295, Value(((d_41297 * 0.14) * num(k_41293)))), add(y_41296, Value((0.55 * num(k_41293))))}; invoke(t78069, NM(187), SITE(48380), t78070, uint32_t(2)); }); });
(void)({ const Value t78071 = c2_41291; ({ const Value t78072[] = {add(x_41295, Value(((d_41297 * 0.54) * num(k_41293)))), add(y_41296, Value((0.55 * num(k_41293))))}; invoke(t78071, NM(186), SITE(48381), t78072, uint32_t(2)); }); });
}
}
if (equal(get(a2_41292, NM(58), SITE(48382)), TX(68))) {
(void)({ const Value t78073 = c2_41291; ({ const Value t78074[] = {Value((num(x_41295) - (0.025 * num(k_41293)))), Value((num(y_41296) - (0.08 * num(k_41293)))), Value((0.05 * num(k_41293))), Value((0.14 * num(k_41293)))}; invoke(t78073, NM(245), SITE(48383), t78074, uint32_t(4)); }); });
}
if (!equal(get(a2_41292, NM(58), SITE(48384)), TX(952))) {
(void)({ const Value t78075 = c2_41291; invoke(t78075, NM(182), SITE(48385), nullptr, uint32_t(0)); });
}
(void)({ const Value t78076 = c2_41291; invoke(t78076, NM(184), SITE(48386), nullptr, uint32_t(0)); });
return undefined;
}
// function 158790
Value w5207(const Call& c) { (void)c;   Box* ch2_41797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_41779 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_41992 = c.fn->held_()[2]; const Value x_41995 = c.fn->held_()[3]; const Value off3_42002 = c.fn->held_()[4]; const Value s2_41991 = c.fn->held_()[5]; Box* round53_41811 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp54_41812 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_42003 = c[0]; 
return ({ const Value t79479[] = {(equal(h4_42003, TX(2952)) ? TX(2951) : get(element(HANDS2_41779->v, h4_42003), NM(65), SITE(49543))), listed({TX(191), get(c2_41992, NM(50), SITE(49544)), get(x_41995, NM(50), SITE(49545)), h4_42003}), made(SHAPE(760), {f5229(x_41995, h4_42003, round53_41811, HANDS2_41779), (equal(h4_42003, TX(2952)) ? get(x_41995, NM(2036), SITE(49546)) : Value(0.0)), Value(1.0), off3_42002, (equal(h4_42003, TX(2952)) ? glue({TX(2899), Value(Jround((num(f5228(s2_41991, c2_41992, x_41995, h4_42003, clamp54_41812, HANDS2_41779)) * 100.0))), TX(2953)}) : (equal(h4_42003, TX(2956)) ? TX(2954) : TX(2955)))})}; call(ch2_41797->v, undefined, t79479, uint32_t(3)); });
}
// rest 158555
Value w5252(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41816 = c.fn->held_()[0]; Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41787 = c.fn->held_()[2]; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41785 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41784 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_41841 = c.fn->held_()[6]; const Value hit3_41793 = c.fn->held_()[7]; Box* HANDS2_41779 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_41819 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_41800 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_41810 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_41811 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_41802 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_41818 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_41838 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known5_41788 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_41820 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_41837 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_42119 = c[0]; Value id_42120 = c[1]; 
(void)({ const Value t79774[] = {s2_42119}; call(free4_41816, undefined, t79774, uint32_t(1)); });
Value c2_42121 = ({ const Value t79775[] = {s2_42119, id_42120}; call(own9_41791->v, undefined, t79775, uint32_t(2)); }); Value x_42122 = ({ const Value t79779 = ({ Value t79777; t79777 = ({ const Value t79778 = c2_42121; if (t79778.none()) goto L79776; get(t79778, NM(478), SITE(49820)); }); L79776: t79777; }); !truthy(t79779) ? t79779 : f5216(c2_42121); });
(void)({ const Value t79780[] = {({ const Value t79787 = ({ const Value t79783 = x_42122; !truthy(t79783) ? t79783 : Value(({ Value t79782 = get(c2_42121, NM(581), SITE(49821)); less(t79782, ({ const Value t79781[] = {s2_42119}; call(stamp3_41790->v, undefined, t79781, uint32_t(1)); }), 2); })); }); !truthy(t79787) ? t79787 : Value(!truthy(({ Value t79785; t79785 = ({ const Value t79786 = get(c2_42121, NM(1995), SITE(49822)); if (t79786.none()) goto L79784; get(t79786, NM(12), SITE(49823)); }); L79784: t79785; }))); }), TX(2883)}; call(need3_41787, undefined, t79780, uint32_t(2)); });
Value l_42123 = ({ const Value t79789 = get(({ Value t79788 = G.KITS_122; element(t79788, get(get(c2_42121, NM(478), SITE(49824)), NM(164), SITE(49825))); }), NM(789), SITE(49826)); ({ const Value t79790[] = {Value(function(w5253, "", 1, {c2_42121}, 2))}; invoke(t79789, NM(53), SITE(49827), t79790, uint32_t(1)); }); }); Value p_42124 = f5262(c2_42121, round53_41811, HANDS2_41779);
(void)({ const Value t79791[] = {s2_42119, get(p_42124, NM(508), SITE(49828))}; call(cash3_41785->v, undefined, t79791, uint32_t(2)); });
(void)({ const Value t79792[] = {s2_42119, Value((-num(get(p_42124, NM(508), SITE(49829))))), TX(3003)}; call(pay2_41784->v, undefined, t79792, uint32_t(3)); });
Value t_42125 = TX(2);
for (Walk t79793(l_42123); t79793.next();) { Value x2_42127 = t79793.now();
(void)(t_42125 = ({ Value t79795 = get(x2_42127, NM(50), SITE(49830)); f5167(s2_42119, c2_42121, t79795, ({ const Value t79794[] = {s2_42119, get(get(HANDS2_41779->v, NM(2057), SITE(49831)), NM(2052), SITE(49832))}; call(hit3_41793, undefined, t79794, uint32_t(2)); }), TX(2958), FAULTS2_41780, cap4_41808, the2_41802, canHave2_41818, bodily_41838, known5_41788, stamp3_41790, sponsorOffers2_41820, OWNED2_41837); }));
}
(void)({ const Value t79798 = ({ Value t79797 = ({ const Value t79796[] = {s2_42119}; call(stamp3_41790->v, undefined, t79796, uint32_t(1)); }); add(t79797, get(p_42124, NM(2041), SITE(49833))); }); set(c2_42121, NM(581), t79798, SITE(49834)); t79798; });
(void)({ const Value t79799 = listed({TX(2958), get(c2_42121, NM(581), SITE(49835))}); set(c2_42121, NM(54), t79799, SITE(49836)); t79799; });
(void)({ const Value t79800 = glue({TX(3005), t_42125}); set(c2_42121, NM(1958), t79800, SITE(49837)); t79800; });
(void)({ const Value t79801[] = {s2_42119, TX(2958), get(({ Value t79802 = G.KITS_122; element(t79802, get(get(c2_42121, NM(478), SITE(49838)), NM(164), SITE(49839))); }), NM(6), SITE(49840)), TX(3006), ({ const Value t79805 = ({ const Value t79803 = l_42123; ({ const Value t79804[] = {Value(function(w5254, "", 1, {}, 2))}; invoke(t79803, NM(501), SITE(49841), t79804, uint32_t(1)); }); }); ({ const Value t79806[] = {Value(0.0), Value(8.0)}; invoke(t79805, NM(232), SITE(49842), t79806, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_41819->v, undefined, t79801, uint32_t(7)); });
(void)({ const Value t79807[] = {s2_42119, glue({TX(3007), ({ const Value t79808[] = {get(({ Value t79809 = G.KITS_122; element(t79809, get(get(c2_42121, NM(478), SITE(49843)), NM(164), SITE(49844))); }), NM(6), SITE(49845))}; call(carName2_41800->v, undefined, t79808, uint32_t(1)); }), TX(3008), ({ const Value t79810[] = {get(p_42124, NM(508), SITE(49846))}; call(money2_41810->v, undefined, t79810, uint32_t(1)); }), TX(2834), get(p_42124, NM(2041), SITE(49847)), TX(3009)})}; call(note2_41783->v, undefined, t79807, uint32_t(2)); });
return undefined;
}
// ok 158652
Value w5268(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_42157 = c[0]; 
return ({ const Value t79895 = f5270(s2_42157, own9_41791, stamp3_41790); !truthy(t79895) ? t79895 : Value(({ Value t79894 = get(s2_42157, NM(1966), SITE(49908)); less(t79894, get(({ Value t79893 = G.DOOMED_123; element(t79893, get(get(get(s2_42157, NM(2006), SITE(49909)), NM(2009), SITE(49910)), NM(164), SITE(49911))); }), NM(508), SITE(49912)), 3); })); });
}
// function 160059
Value w5328(const Call& c) { (void)c;     Value c2_42342 = c[0]; 
return listed({get(c2_42342, NM(141), SITE(50338)), made(SHAPE(790), {get(get(c2_42342, NM(1205), SITE(50339)), NM(65), SITE(50340)), ({ const Value t80314 = get(c2_42342, NM(1374), SITE(50341)); ({ const Value t80315[] = {Value(function(w5329, "", 1, {}, 2))}; invoke(t80314, NM(16), SITE(50342), t80315, uint32_t(1)); }); }), ({ const Value t80316 = get(c2_42342, NM(1374), SITE(50343)); ({ const Value t80317[] = {Value(function(w5330, "", 1, {}, 2))}; invoke(t80316, NM(16), SITE(50344), t80317, uint32_t(1)); }); }), get(get(c2_42342, NM(1205), SITE(50345)), NM(2099), SITE(50346)), ({ const Value t80318 = get(c2_42342, NM(1374), SITE(50347)); ({ const Value t80319[] = {Value(function(w5331, "", 1, {}, 2))}; invoke(t80318, NM(16), SITE(50348), t80319, uint32_t(1)); }); }), get(c2_42342, NM(1124), SITE(50349)), get(get(c2_42342, NM(1205), SITE(50350)), NM(551), SITE(50351)), Value(!!truthy(get(get(c2_42342, NM(1205), SITE(50352)), NM(2100), SITE(50353))))})});
}
// function 160431
Value w5356(const Call& c) { (void)c;     Value x_42467 = c[0]; Value y_42468 = c[1]; 
return Value(({ const double t80634 = ({ Value t80632 = get(y_42468, NM(2109), SITE(50593)); (num(t80632) - num(get(x_42467, NM(2109), SITE(50594)))); }); truthy(t80634) ? t80634 : ({ Value t80633 = get(y_42468, NM(2137), SITE(50595)); (num(t80633) - num(get(x_42467, NM(2137), SITE(50596)))); }); }));
}
// function 160715
Value w5389(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42570 = c.fn->held_()[0]; const Value i_42571 = c.fn->held_()[1];  Value m3_42579 = c[0]; Value x_42580 = c[1]; 
return add(m3_42579, Value((truthy(({ const bool t81077 = less(get(({ Value t81075 = G.FAULTS_5092; element(t81075, get(x_42580, NM(202), SITE(50960))); }), NM(555), SITE(50961)), Value(0.05), 1); !t81077 ? Value(t81077) : ({ const Value t81076[] = {s2_42570, Value(0.6)}; call(G.hit_5066, undefined, t81076, uint32_t(2)); }); })) ? (({ Value t81074 = get(({ Value t81069 = G.FAULTS_5092; element(t81069, get(x_42580, NM(202), SITE(50956))); }), NM(555), SITE(50957)); (num(t81074) * num(({ const Value t81073 = ({ Value t81072 = ({ const Value t81070[] = {i_42571}; call(G.baseOf2_5143, undefined, t81070, uint32_t(1)); }); element(t81072, get(({ Value t81071 = G.FAULTS_5092; element(t81071, get(x_42580, NM(202), SITE(50958))); }), NM(1849), SITE(50959))); }); truthy(t81073) ? t81073 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// function 162926
Value w5556(const Call& c) { (void)c;     Value r_43144 = c[0]; 
return Value((equal(get(get(r_43144, NM(726), SITE(53335)), NM(57), SITE(53336)), TX(3300)) && !truthy(get(r_43144, NM(706), SITE(53337)))));
}
// function 163993
Value w5625(const Call& c) { (void)c;     Value p2_43409 = c[0]; 
(void)({ const Value t84070 = p2_43409; ({ const Value t84071[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3888)}; invoke(t84070, NM(158), SITE(53760), t84071, uint32_t(5)); }); });
(void)({ const Value t84072 = p2_43409; ({ const Value t84073[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3917)}; invoke(t84072, NM(158), SITE(53761), t84073, uint32_t(5)); }); });
(void)({ const Value t84074 = p2_43409; ({ const Value t84075[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3918)}; invoke(t84074, NM(158), SITE(53762), t84075, uint32_t(5)); }); });
(void)({ const Value t84076 = p2_43409; ({ const Value t84077[] = {TX(3919), Value(0.46), Value(1.45), Value(0.12), TX(3920)}; invoke(t84076, NM(153), SITE(53763), t84077, uint32_t(5)); }); });
(void)({ const Value t84078 = p2_43409; ({ const Value t84079[] = {TX(3921), Value(0.46), Value(1.32), Value(0.055), TX(3920), TX(11), Value(500.0)}; invoke(t84078, NM(153), SITE(53764), t84079, uint32_t(7)); }); });
(void)({ const Value t84080 = p2_43409; ({ const Value t84081[] = {Value(0.83), Value(1.0), Value(0.028), TX(3922)}; invoke(t84080, NM(143), SITE(53765), t84081, uint32_t(4)); }); });
return undefined;
}
// plan5 164516
Value f5660(Value i_43520, Value V5_43521, Value stage2_43522) { Globals& G = *now_; 
Value A3_43523 = element(G.ART_971, i_43520); double left_43524 = ({ double t84321 = (-num(get(V5_43521, NM(613), SITE(53934)))); (t84321 / num(get(V5_43521, NM(164), SITE(53935)))); }); Value n3_43526 = get(A3_43523, NM(716), SITE(53936)); Value W9_43527 = Value(array()); double cx_43529 = ({ double t84323 = ({ Value t84322 = element(get(stage2_43522, NM(2258), SITE(53937)), 0.0); (num(t84322) - num(get(V5_43521, NM(613), SITE(53938)))); }); (t84323 / num(get(V5_43521, NM(164), SITE(53939)))); }); Value S37_43530 = made(SHAPE(888), {TX(2243)});
(void)f5662(TX(3970), Value(cx_43529), 0.0, TX(2482), ({ Obj* t84324 = object(2); t84324->put(NM(198), listed({Value(0.98), Value(1.6)})); copyInto(t84324, S37_43530); Value{t84324}; }), W9_43527);
(void)f5662(TX(965), Value((cx_43529 + 0.05)), 1.6, TX(3970), ({ Obj* t84325 = object(2); t84325->put(NM(198), listed({Value(0.29), Value(0.34)})); copyInto(t84325, S37_43530); Value{t84325}; }), W9_43527);
(void)f5662(TX(3971), Value((cx_43529 + 0.385)), 1.6, TX(3970), ({ Obj* t84326 = object(2); t84326->put(NM(198), listed({Value(0.29), Value(0.095)})); copyInto(t84326, S37_43530); Value{t84326}; }), W9_43527);
(void)f5662(TX(3852), Value((cx_43529 + 0.69)), 1.6, TX(3970), ({ Obj* t84327 = object(2); t84327->put(NM(198), listed({Value(0.27), Value(0.17)})); copyInto(t84327, S37_43530); Value{t84327}; }), W9_43527);
(void)f5662(TX(70), Value((cx_43529 + 1.1)), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.98), Value(1.2)})}), W9_43527);
double wl_43531 = ({ double t84329 = ({ Value t84328 = element(get(stage2_43522, NM(367), SITE(53940)), 0.0); (num(t84328) - num(get(V5_43521, NM(613), SITE(53941)))); }); (t84329 / num(get(V5_43521, NM(164), SITE(53942)))); }); double wr_43532 = ({ double t84332 = ({ Value t84331 = ({ Value t84330 = element(get(stage2_43522, NM(367), SITE(53943)), 0.0); add(t84330, element(get(stage2_43522, NM(367), SITE(53944)), 2.0)); }); (num(t84331) - num(get(V5_43521, NM(613), SITE(53945)))); }); (t84332 / num(get(V5_43521, NM(164), SITE(53946)))); }); double wx_43533 = (cx_43529 + 1.12); double room8_43534 = Jmax(0.42, Jmin(1.5, ((wl_43531 - 0.12) - wx_43533)));
(void)f5662(TX(3856), Value(wx_43533), 1.92, TX(1409), made(SHAPE(245), {listed({Value(room8_43534), Value(0.92)})}), W9_43527);
(void)f5662(TX(3972), Value(wx_43533), 1.87, TX(1409), made(SHAPE(245), {listed({Value(room8_43534), Value(0.05)})}), W9_43527);
(void)f5662(TX(1243), Value(((wx_43533 + (room8_43534 * 0.5)) - 0.18)), 1.92, TX(3972), made(SHAPE(245), {listed({Value(0.36), Value(0.32)})}), W9_43527);
(void)({ double t84339 = ({ double t84335 = ({ double t84334 = ({ Value t84333 = get(V5_43521, NM(119), SITE(53947)); (num(t84333) - num(element(get(stage2_43522, NM(367), SITE(53948)), 1.0))); }); (t84334 - num(element(get(stage2_43522, NM(367), SITE(53949)), 3.0))); }); (t84335 / num(get(V5_43521, NM(164), SITE(53950)))); }); f5662(TX(465), Value(wl_43531), t84339, TX(1409), ({ Obj* t84336 = object(2); t84336->put(NM(198), listed({Value(({ Value t84337 = element(get(stage2_43522, NM(367), SITE(53951)), 2.0); (num(t84337) / num(get(V5_43521, NM(164), SITE(53952)))); })), Value(({ Value t84338 = element(get(stage2_43522, NM(367), SITE(53953)), 3.0); (num(t84338) / num(get(V5_43521, NM(164), SITE(53954)))); }))})); copyInto(t84336, S37_43530); Value{t84336}; }), W9_43527); });
(void)({ double t84340 = Jmax((wr_43532 + 0.1), num(add(n3_43526, Value(0.28)))); f5662(TX(3973), Value(t84340), 2.3, TX(1409), made(SHAPE(245), {listed({Value(0.62), Value(0.42)})}), W9_43527); });
(void)({ double t84341 = (Jmax((wr_43532 + 0.1), num(add(n3_43526, Value(0.28)))) + 0.1); f5662(TX(3974), Value(t84341), 1.86, TX(1409), made(SHAPE(245), {listed({Value(0.3), Value(0.32)})}), W9_43527); });
(void)({ Value t84342 = add(n3_43526, Value(0.3)); f5662(TX(3975), t84342, 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.34), Value(0.8)})}), W9_43527); });
(void)({ Value t84344 = add(n3_43526, Value(0.7)); f5662(TX(1119), t84344, 0.0, TX(2482), ({ Obj* t84343 = object(3); t84343->put(NM(198), listed({Value(0.62), Value(1.13)})); t84343->put(NM(1417), Value(1.0)); copyInto(t84343, S37_43530); Value{t84343}; }), W9_43527); });
(void)({ Value t84346 = add(n3_43526, Value(1.52)); f5662(TX(1558), t84346, 1.64, TX(1409), ({ Obj* t84345 = object(2); t84345->put(NM(198), listed({Value(0.34), Value(0.34)})); copyInto(t84345, S37_43530); Value{t84345}; }), W9_43527); });
(void)({ Value t84348 = add(n3_43526, Value(1.62)); f5662(TX(3976), t84348, 0.0, TX(2482), ({ Obj* t84347 = object(3); t84347->put(NM(198), listed({Value(0.64), Value(1.4)})); t84347->put(NM(1417), Value(1.0)); copyInto(t84347, S37_43530); Value{t84347}; }), W9_43527); });
(void)({ Value t84349 = add(n3_43526, Value(1.98)); f5662(TX(3977), t84349, 1.72, TX(1409), made(SHAPE(245), {listed({Value(0.42), Value(0.3)})}), W9_43527); });
(void)({ Value t84351 = add(n3_43526, Value(2.86)); f5662(TX(3870), t84351, 0.7, TX(1409), ({ Obj* t84350 = object(1); copyInto(t84350, S37_43530); Value{t84350}; }), W9_43527); });
(void)f5662(TX(183), Value((cx_43529 + 1.2)), 1.0, TX(237), made(SHAPE(245), {listed({Value(0.0), Value(0.0)})}), W9_43527);
return made(SHAPE(889), {({ const Value t84352 = W9_43527; ({ const Value t84353[] = {Value(function(w5663, "", 1, {}, 2))}; invoke(t84352, NM(53), SITE(53955), t84353, uint32_t(1)); }); }), ({ const Value t84354 = global(NM(51), SITE(53956)); ({ const Value t84355[] = {({ const Value t84356 = W9_43527; ({ const Value t84357[] = {Value(function(w5664, "", 1, {}, 2))}; invoke(t84356, NM(16), SITE(53957), t84357, uint32_t(1)); }); })}; invoke(t84354, NM(642), SITE(53958), t84355, uint32_t(1)); }); }), Value((num(get(A3_43523, NM(665), SITE(53959))) - 0.3)), add(n3_43526, Value(0.3)), Value((num(({ Value t84358 = get(A3_43523, NM(665), SITE(53960)); add(t84358, get(A3_43523, NM(716), SITE(53961))); })) / 2.0)), Value(left_43524), Value((left_43524 + ({ Value t84359 = get(V5_43521, NM(4), SITE(53962)); (num(t84359) / num(get(V5_43521, NM(164), SITE(53963)))); }))), add(n3_43526, Value(2.64)), Value(cx_43529)});
}
Value w5660(const Call& c) { (void)c;  return Value(f5660(c[0], c[1], c[2])); }
// function 165360
Value w5742(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_43831 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_43830 = c.fn->held_()[1];  Value r_43832 = c[0]; Value n3_43833 = c[1]; 
bool last4_43834 = equal(n3_43833, Value(6.0));
(void)(a2_43831->v = add(a2_43831->v, r_43832));
if (!last4_43834) {
{
{ double q3_43835 = 0.0;
for (; ({ double t84997 = q3_43835; (t84997 < (12.0 + (num(n3_43833) * 3.0))); }); (q3_43835 = (q3_43835 + 1.0))) {
(void)({ const Value t84998 = p2_43830; ({ const Value t84999[] = {a2_43831->v, Value(0.27), Value(function(w5743, "", 1, {r_43832}, 2)), Value(({ double t85001 = ({ double t85000 = q3_43835; (t85000 * num(G.TAU71_5400)); }); (t85001 / (12.0 + (num(n3_43833) * 3.0))); }))}; invoke(t84998, NM(458), SITE(54323), t84999, uint32_t(4)); }); });
} }
(void)({ const Value t85002 = p2_43830; ({ const Value t85003[] = {a2_43831->v, Value(0.27), r_43832, TX(1783), G.INK11_5404, Value(0.008)}; invoke(t85002, NM(143), SITE(54324), t85003, uint32_t(6)); }); });
(void)({ const Value t85004 = p2_43830; ({ const Value t85005[] = {a2_43831->v, Value(0.27), Value((num(r_43832) * 0.62)), TX(1712), Value(0.0)}; invoke(t85004, NM(143), SITE(54325), t85005, uint32_t(5)); }); });
}
}
(void)({ const Value t85006 = p2_43830; ({ const Value t85007[] = {a2_43831->v, Value(0.27), Value(0.012), TX(4070)}; invoke(t85006, NM(143), SITE(54326), t85007, uint32_t(4)); }); });
(void)({ const Value t85008 = p2_43830; ({ const Value t85009[] = {element(listed({TX(4102), TX(4103), TX(4104), TX(4105), TX(4106), TX(4107), TX(4108)}), n3_43833), a2_43831->v, Value(0.055), Value(0.042), TX(4109)}; invoke(t85008, NM(153), SITE(54327), t85009, uint32_t(5)); }); });
if (last4_43834) {
{
(void)({ const Value t85010 = p2_43830; ({ const Value t85011[] = {a2_43831->v, Value(0.27), r_43832, Value(0.0), TX(4110), Value(0.006)}; invoke(t85010, NM(143), SITE(54328), t85011, uint32_t(6)); }); });
(void)({ const Value t85012 = p2_43830; ({ const Value t85013[] = {TX(4111), a2_43831->v, Value(0.3), Value(0.036), TX(4112)}; invoke(t85012, NM(153), SITE(54329), t85013, uint32_t(5)); }); });
(void)({ const Value t85014 = p2_43830; ({ const Value t85015[] = {TX(4113), a2_43831->v, Value(0.24), Value(0.036), TX(4112)}; invoke(t85014, NM(153), SITE(54330), t85015, uint32_t(5)); }); });
}
}
(void)(a2_43831->v = ({ Value t85016 = a2_43831->v; add(t85016, add(r_43832, Value(0.012))); }));
return undefined;
}
// function 165518
Value w5762(const Call& c) { (void)c;   const Value t_43856 = c.fn->held_()[0]; const Value d_43857 = c.fn->held_()[1];  Value p3_43877 = c[0]; 
double pk_43878 = ((Jmod(num(t_43856), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_43856) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t85145 = p3_43877; ({ const Value t85146[] = {TX(4137), f5754(listed({Value(172.0), Value(96.0), Value(52.0)}), d_43857), Value(0.0)}; invoke(t85145, NM(248), SITE(54381), t85146, uint32_t(3)); }); });
(void)({ const Value t85147 = p3_43877; ({ const Value t85148[] = {Value(0.065), Value((0.11 - pk_43878)), Value(0.024), f5754(listed({Value(172.0), Value(96.0), Value(52.0)}), d_43857), Value(0.0)}; invoke(t85147, NM(143), SITE(54382), t85148, uint32_t(5)); }); });
(void)({ const Value t85149 = p3_43877; ({ const Value t85150[] = {Value(0.07), Value((0.135 - pk_43878)), Value(0.01), f5754(listed({Value(200.0), Value(44.0), Value(36.0)}), d_43857), Value(0.0)}; invoke(t85149, NM(143), SITE(54383), t85150, uint32_t(5)); }); });
for (Walk t85151(listed({Value((-0.01)), Value(0.02)})); t85151.next();) { Value a2_43879 = t85151.now();
(void)({ const Value t85152 = p3_43877; ({ const Value t85153[] = {listed({listed({a2_43879, Value(0.03)}), listed({a2_43879, Value((-0.01))})}), f5754(listed({Value(200.0), Value(150.0), Value(60.0)}), d_43857), Value(0.006)}; invoke(t85152, NM(204), SITE(54384), t85153, uint32_t(3)); }); });
}
return undefined;
}
// idle3 167323
Value f5897(Value t_44301, Value P15_44302, Value s2_44303) { 
Value l_44304 = listed({listed({TX(998), made(SHAPE(143), {TX(949), TX(4340)})}), listed({TX(1258), made(SHAPE(143), {TX(4382), TX(4138)})}), listed({TX(1086)}), listed({TX(1320)}), listed({TX(70), made(SHAPE(140), {TX(1104)})}), listed({TX(1273)}), listed({TX(68), made(SHAPE(140), {TX(68)})})}); double q2_44305 = (num(t_44301) / 7.4); double i_44306 = std::floor(q2_44305); const Value t86513 = listOf(element(l_44304, ({ Value t86512 = add(Value((i_44306 * 3.0)), ({ const Value t86511 = get(s2_44303, NM(146), SITE(55104)); truthy(t86511) ? t86511 : Value(0.0); })); Jmod(num(t86512), num(lengthOf(l_44304, SITE(55105)))); }))); Value pose3_44307 = element(t86513, 0.0); Value o_44308 = element(t86513, 1.0);
return ({ Obj* t86514 = object(6); t86514->put(NM(696), TX(2952)); t86514->put(NM(7), get(P15_44302, NM(476), SITE(55106))); t86514->put(NM(144), pose3_44307); t86514->put(NM(153), Value(((q2_44305 - i_44306) * 7.4))); t86514->put(NM(145), Value(1.0)); copyInto(t86514, o_44308); Value{t86514}; });
}
Value w5897(const Call& c) { (void)c;  return Value(f5897(c[0], c[1], c[2])); }
// function 168488
Value w6035(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44731 = c[0]; 
return ({ const Value t87416[] = {p2_44731, Value(1.0)}; call(G.shadesOn_5550, undefined, t87416, uint32_t(2)); });
}
// push 168537
Value f6053(Value t_44780, double hit3_44774) { Globals& G = *now_; 
return (less(t_44780, Value(hit3_44774), 0) ? Value(0.0) : ({ const Value t87498[] = {Value(((f6052(t_44780, hit3_44774) * 1.6) + 0.05))}; call(G.clamp40_5539, undefined, t87498, uint32_t(1)); }));
}
// function 168659
Value w6091(const Call& c) { (void)c;   const Value d1_44881 = c.fn->held_()[0]; const Value d0_44880 = c.fn->held_()[1];  Value q2_44887 = c[0]; 
return Value(({ Value t87766 = get(q2_44887, NM(50), SITE(55889)); equal(t87766, ({ Value t87763; t87763 = ({ const Value t87765 = ({ const Value t87764 = d1_44881; truthy(t87764) ? t87764 : d0_44880; }); if (t87765.none()) goto L87762; get(t87765, NM(50), SITE(55890)); }); L87762: t87763; })); }));
}
// rust 171503
Value f6236(Value p_45518, Value G17_45519, Value much2_45520) { Globals& G = *now_; 
Value q2_45521 = ({ const Value t88806[] = {({ const Value t88807[] = {get(G17_45519, NM(141), SITE(56509))}; call(G.bodyOf_119, undefined, t88807, uint32_t(1)); })}; call(G.archOf_972, undefined, t88806, uint32_t(1)); }); Value cx_45522 = ({ Value t88812 = get(get(G17_45519, NM(653), SITE(56510)), NM(7), SITE(56511)); add(t88812, ({ const Value t88811 = ({ Value t88809; t88809 = ({ const Value t88810 = q2_45521; if (t88810.none()) goto L88808; get(t88810, NM(267), SITE(56512)); }); L88808: t88809; }); truthy(t88811) ? t88811 : Value(0.0); })); }); Value cy_45523 = ({ Value t88818 = ({ const Value t88813 = get(get(G17_45519, NM(653), SITE(56513)), NM(8), SITE(56514)); !t88813.none() ? t88813 : get(get(G17_45519, NM(653), SITE(56515)), NM(158), SITE(56516)); }); add(t88818, ({ const Value t88817 = ({ Value t88815; t88815 = ({ const Value t88816 = q2_45521; if (t88816.none()) goto L88814; get(t88816, NM(268), SITE(56517)); }); L88814: t88815; }); truthy(t88817) ? t88817 : Value(0.0); })); }); Value R5_45524 = ({ const Value t88822 = ({ Value t88820; t88820 = ({ const Value t88821 = q2_45521; if (t88821.none()) goto L88819; get(t88821, NM(158), SITE(56518)); }); L88819: t88820; }); truthy(t88822) ? t88822 : add(get(get(G17_45519, NM(653), SITE(56519)), NM(158), SITE(56520)), Value(0.05)); }); double n12_45525 = (2.0 + Jround((num(much2_45520) * 3.0))); Value x02_45526 = add(({ Value t88823 = get(get(G17_45519, NM(653), SITE(56521)), NM(7), SITE(56522)); add(t88823, get(get(G17_45519, NM(653), SITE(56523)), NM(158), SITE(56524))); }), Value(0.2)); double x12_45527 = (({ Value t88824 = get(get(G17_45519, NM(387), SITE(56525)), NM(7), SITE(56526)); (num(t88824) - num(get(get(G17_45519, NM(387), SITE(56527)), NM(158), SITE(56528)))); }) - 0.2); Value at15_45528 = (truthy(q2_45521) ? Value(function(w6237, "", 2, {cx_45522, cy_45523}, 2)) : Value(function(w6238, "", 2, {x02_45526, Value(x12_45527), G17_45519, R5_45524}, 2)));
{ Box* n3_45533 = box(Value(0.0));
for (bool t88825 = false;; t88825 = true) { if (t88825) { n3_45533 = box(n3_45533->v); (n3_45533->v = Value((num(n3_45533->v) + 1.0)));
 } if (!less(n3_45533->v, Value(n12_45525), 0)) break;
{
Value mid5_45534 = ({ Value t88826 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t88826, n3_45533->v); }); double half6_45535 = (0.09 + ({ double t88827 = (0.11 * num(much2_45520)); (t88827 * (1.0 - (0.13 * num(n3_45533->v)))); })); double deep4_45536 = ({ double t88828 = (0.022 + (0.034 * num(much2_45520))); (t88828 * (1.0 - (0.12 * num(n3_45533->v)))); }); double N8_45537 = 14.0;
(void)({ const Value t88829 = p_45518; ({ const Value t88830[] = {f6239(1.0, N8_45537, n3_45533, at15_45528, mid5_45534, half6_45535, R5_45524, deep4_45536), TX(4609), Value(0.0)}; invoke(t88829, NM(254), SITE(56529), t88830, uint32_t(3)); }); });
(void)({ const Value t88831 = p_45518; ({ const Value t88832[] = {f6239(0.66, N8_45537, n3_45533, at15_45528, mid5_45534, half6_45535, R5_45524, deep4_45536), TX(4610), Value(0.0)}; invoke(t88831, NM(254), SITE(56530), t88832, uint32_t(3)); }); });
(void)({ const Value t88833 = p_45518; ({ const Value t88834[] = {f6239(0.3, N8_45537, n3_45533, at15_45528, mid5_45534, half6_45535, R5_45524, deep4_45536), TX(4611), Value(0.0)}; invoke(t88833, NM(254), SITE(56531), t88834, uint32_t(3)); }); });
{ double m3_45545 = 0.0;
for (; (m3_45545 < 4.0); (m3_45545 = (m3_45545 + 1.0))) {
{
const Value t88838 = listOf(({ const Value t88836[] = {add(mid5_45534, Value((((m3_45545 - 1.5) * half6_45535) * 0.62))), add(R5_45524, Value((deep4_45536 * (1.25 + (0.5 * Jmod(num(({ double t88837 = (m3_45545 * 5.0); add(Value(t88837), n3_45533->v); })), 3.0))))))}; call(at15_45528, undefined, t88836, uint32_t(2)); })); Value x_45546 = element(t88838, 0.0); Value y_45547 = element(t88838, 1.0); double r_45548 = (0.005 + (0.0035 * Jmod(num(({ double t88839 = m3_45545; add(Value(t88839), n3_45533->v); })), 3.0)));
(void)({ const Value t88840 = p_45518; ({ const Value t88841[] = {x_45546, y_45547, Value(r_45548), TX(4612), Value(0.0)}; invoke(t88840, NM(143), SITE(56532), t88841, uint32_t(5)); }); });
(void)({ const Value t88842 = p_45518; ({ const Value t88843[] = {Value((num(x_45546) - (r_45548 * 0.25))), add(y_45547, Value((r_45548 * 0.3))), Value((r_45548 * 0.6)), TX(4613), Value(0.0)}; invoke(t88842, NM(143), SITE(56533), t88843, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// function 171798
Value w6272(const Call& c) { Globals& G = *now_; (void)c;   const Value y_45693 = c.fn->held_()[0];  Value p_45701 = c[0]; 
return ({ const Value t89176[] = {p_45701, Value((num(get(y_45693, NM(7), SITE(56828))) - 0.36)), Value(1.72), TX(4641)}; call(G.over21_5705, undefined, t89176, uint32_t(4)); });
}
// fx 171859
Value w6290(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45739 = c.fn->held_()[0]; const Value e_45733 = c.fn->held_()[1];  Value x_45742 = c[0]; Value V5_45743 = c[1]; 
{ double n3_45744 = 0.0;
for (; (n3_45744 < 8.0); (n3_45744 = (n3_45744 + 1.0))) {
{
Value f3_45745 = f61(t_45739, 0.9, n3_45744, Value(8.0), undefined);
(void)({ const Value t89265[] = {x_45742, Value(({ Value t89269 = ({ const Value t89266 = V5_45743; ({ const Value t89267[] = {get(e_45733, NM(7), SITE(56902))}; invoke(t89266, NM(114), SITE(56903), t89267, uint32_t(1)); }); }); (num(t89269) - ({ double t89268 = (num(f3_45745) * 0.9); (t89268 * num(get(V5_45743, NM(164), SITE(56904)))); })); })), Value(({ Value t89272 = get(V5_45743, NM(8), SITE(56905)); (num(t89272) - ({ Value t89271 = ({ Value t89270 = get(e_45733, NM(8), SITE(56906)); add(t89270, Value((num(f3_45745) * 0.35))); }); (num(t89271) * num(get(V5_45743, NM(164), SITE(56907)))); })); })), Value(({ double t89273 = (0.05 + (num(f3_45745) * 0.2)); (t89273 * num(get(V5_45743, NM(164), SITE(56908)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_45745))))}; call(G.puff2_5715, undefined, t89265, uint32_t(6)); });
}
} }
return undefined;
}
// at 171882
Value w6298(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45770 = c.fn->held_()[0]; const double t1_45772 = num(c.fn->held_()[1]); const double off3_45774 = num(c.fn->held_()[2]); const double up6_45773 = num(c.fn->held_()[3]); const bool first3_45769 = truthy(c.fn->held_()[4]); const Value hx7_45777 = c.fn->held_()[5]; const double h4_45771 = num(c.fn->held_()[6]); const Value shots_45776 = c.fn->held_()[7]; const Value d_45766 = c.fn->held_()[8]; const Value P15_45767 = c.fn->held_()[9];  Value t_45780 = c[0]; 
Value y_45781 = made(SHAPE(965), {TX(2952), a2_45770, Value(1.0), TX(70), t_45780}); Value o_45782 = ({ Value t89294 = listed({listed({Value(0.0), add(a2_45770, Value(0.86)), TX(70)}), listed({Value((t1_45772 + 1.1)), add(a2_45770, Value(0.86)), TX(1306)}), listed({Value((off3_45774 + 0.5)), add(a2_45770, Value(0.86)), TX(70)})}); f5679(t_45780, TX(4491), t89294, made(SHAPE(231), {Value((-1.0))})); }); Value f3_45783 = made(SHAPE(1064), {TX(4496), add(a2_45770, Value(1.36)), Value((-1.0)), TX(946), TX(950), t_45780}); Value u_45784 = ({ const Value t89295[] = {t_45780, Value(t1_45772), Value((t1_45772 + 0.9))}; call(G.S35_5713, undefined, t89295, uint32_t(3)); }); double w_45785 = ({ Value t89298 = ({ const Value t89296[] = {t_45780, Value(up6_45773), Value((up6_45773 + 0.6))}; call(G.S35_5713, undefined, t89296, uint32_t(3)); }); (num(t89298) * (1.0 - num(({ const Value t89297[] = {t_45780, Value((off3_45774 + 0.9)), Value((off3_45774 + 1.5))}; call(G.S35_5713, undefined, t89297, uint32_t(3)); })))); }); Value Y_45786 = ({ const Value t89299[] = {Value(0.98), Value((first3_45769 ? 1.62 : 1.66)), Value(w_45785)}; call(G.mix31_5710, undefined, t89299, uint32_t(3)); }); Value X_45787 = ({ const Value t89300[] = {Value((num(add(a2_45770, Value(0.86))) - 0.42)), Value((num(hx7_45777) - (0.1 * w_45785))), u_45784}; call(G.mix31_5710, undefined, t89300, uint32_t(3)); });
if (less(t_45780, Value((t1_45772 + 1.0)), 0)) {
(void)({ Value t89301 = add(X_45787, Value(0.06)); f5680(o_45782, t89301, Value(1.02), made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_45780, Value((t1_45772 - 0.3)), 1)) {
(void)({ double t89302 = (num(X_45787) - 0.05); Value t89303 = add(Y_45786, Value(0.06)); f5680(y_45781, Value(t89302), t89303, made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_45780, Value((off3_45774 + 0.5)), 1)) {
(void)({ const Value t89305 = ({ Obj* t89304 = object(2); copyInto(t89304, get(y_45781, NM(794), SITE(56926))); t89304->put(NM(769), Value(0.35)); Value{t89304}; }); set(y_45781, NM(794), t89305, SITE(56927)); t89305; });
}
if (less(t_45780, Value((off3_45774 + 1.4)), 1)) {
(void)({ const Value t89306 = TX(70); set(y_45781, NM(144), t89306, SITE(56928)); t89306; });
}
double v_45788 = (num(t_45780) - off3_45774); Value lx2_45789 = add(X_45787, Value((0.5 * num(({ const Value t89307[] = {Value(v_45788), Value(0.0), Value(0.9)}; call(G.clamp46_5709, undefined, t89307, uint32_t(3)); }))))); double g_45790 = Jmax(0.0, v_45788); Value y02_45791 = add(Y_45786, Value((0.86 * h4_45771))); Value lit7_45792 = ({ const Value t89308 = shots_45776; ({ const Value t89309[] = {Value(function(w6299, "", 1, {t_45780}, 2))}; invoke(t89308, NM(56), SITE(56929), t89309, uint32_t(1)); }); }); double fall3_45793 = (num(y02_45791) - ((4.9 * g_45790) * g_45790)); double land2_45794 = std::sqrt((num(y02_45791) / 4.9)); double ly2_45795 = ((g_45790 < land2_45794) ? fall3_45793 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t89310[] = {Value(((g_45790 - land2_45794) / 0.34))}; call(G.clamp46_5709, undefined, t89310, uint32_t(1)); })) * M_PI))))); bool open11_45796 = less(t_45780, Value(off3_45774), 1);
return made(SHAPE(1065), {made(SHAPE(874), {Value(false)}), made(SHAPE(1066), {lit7_45792}), ({ Arr* t89311 = array(4); spread(t89311, (first3_45769 ? Value(array()) : listed({made(SHAPE(1055), {TX(2958), Value((num(a2_45770) - 0.5)), Value(1.0), (less(t_45780, Value((off3_45774 + 0.6)), 0) ? TX(1306) : TX(1273)), t_45780, Value(1.0)}), made(SHAPE(1055), {TX(2956), add(a2_45770, Value(0.42)), Value(1.0), (less(t_45780, Value((off3_45774 + 0.4)), 0) ? TX(1113) : TX(1320)), t_45780, Value(1.0)})}))); t89311->push(f3_45783); t89311->push(o_45782); t89311->push(y_45781); Value{t89311}; }), made(SHAPE(1063), {get(d_45766, NM(2130), SITE(56930)), Value((first3_45769 ? 0.0 : (less(t_45780, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w6300, "", 1, {X_45787, Y_45786, Value(h4_45771), Value(open11_45796), Value(first3_45769), Value(g_45790), Value(land2_45794), Value(ly2_45795), t_45780, P15_45767}, 2))}), Value(function(w6304, "fx", 2, {t_45780, shots_45776}, 2))});
}
// function 180002
Value w6378(const Call& c) { Globals& G = *now_; (void)c;     const Value t90107 = listOf(c[0]); Value k_46116 = element(t90107, 0.0); Value v_46117 = element(t90107, 1.0); 
return ({ const Value t90108 = G.host3_6020; ({ const Value t90109[] = {TX(2804), made(SHAPE(1096), {k_46116, v_46117})}; invoke(t90108, NM(2387), SITE(57599), t90109, uint32_t(2)); }); });
}
// of 67
Value w6489(const Call& c) { (void)c; Value self = c.self;    Value kind3_46423 = c[0]; Value v_46424 = c[1]; 
const Value t91966 = listOf(element(get(self, NM(726), SITE(59694)), kind3_46423)); Value k_46425 = element(t91966, 0.0); Value t91967 = element(t91966, 2.0); if (t91967.undef()) t91967 = Value(0.0); Value p_46426 = t91967;
return add(Value((num(v_46424) * num(k_46425))), p_46426);
}
// chip 275
Value w6507(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_46477 = ({ const Value t92144 = global(NM(576), SITE(59856)); invoke(t92144, NM(577), SITE(59857), nullptr, uint32_t(0)); });
if (truthy(({ Value t92146; t92146 = ({ const Value t92147 = get(G.CHIP_43, NM(312), SITE(59858)); if (t92147.none()) goto L92145; invoke(t92147, NM(705), SITE(59859), nullptr, uint32_t(0)); }); L92145: t92146; }))) {
{
(void)({ Value t92149; t92149 = ({ const Value t92150 = get(get(G.CHIP_43, NM(312), SITE(59860)), NM(2267), SITE(59861)); if (t92150.none()) goto L92148; ({ const Value t92151[] = {Value(false)}; invoke(t92150, NM(2482), SITE(59862), t92151, uint32_t(1)); }); }); L92148: t92149; });
(void)({ Value t92153 = G.CHIP_43; ({ const Value t92152 = ({ 0.0; undefined; }); set(t92153, NM(312), t92152, SITE(59863)); t92152; }); });
(void)({ Value t92155 = G.CHIP_43; ({ const Value t92154 = (((num(now4_46477) - num(get(G.CHIP_43, NM(1239), SITE(59865)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_43, NM(1984), SITE(59864)), Value(1.0))); set(t92155, NM(1984), t92154, SITE(59866)); t92154; }); });
(void)({ Value t92157 = G.CHIP_43; ({ const Value t92156 = add(now4_46477, Value((700.0 * Jpow(num(get(G.CHIP_43, NM(1984), SITE(59867))), 2.0)))); set(t92157, NM(54), t92156, SITE(59868)); t92156; }); });
}
}
if (((!truthy(get(G.CHIP_43, NM(132), SITE(59869))) || less(get(G.CHIP_43, NM(1984), SITE(59870)), Value(6.0), 1)) || less(now4_46477, get(G.CHIP_43, NM(54), SITE(59871)), 0))) {
return null;
}
if (({ Value t92158 = get(G.CHIP_43, NM(312), SITE(59872)); equal(t92158, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t92159 = now4_46477; set(G.CHIP_43, NM(1239), t92159, SITE(59873)); t92159; });
(void)({ Value t92165 = G.CHIP_43; ({ const Value t92164 = ({ const Value t92160 = G.Flat_28; ({ const Value t92161[] = {({ const Value t92162 = global(NM(5), SITE(59874)); ({ const Value t92163[] = {TX(19)}; invoke(t92162, NM(41), SITE(59875), t92163, uint32_t(1)); }); })}; invoke(t92160, NM(578), SITE(59876), t92161, uint32_t(1)); }); }); set(t92165, NM(312), t92164, SITE(59877)); t92164; }); });
if (truthy(get(G.CHIP_43, NM(312), SITE(59878)))) {
{
(void)({ const Value t92166[] = {get(G.CHIP_43, NM(312), SITE(59879))}; call(G.passOn_45, undefined, t92166, uint32_t(1)); });
(void)({ const double t92167 = 0.0; set(G.CHIP_43, NM(1222), Value(t92167), SITE(59880)); t92167; });
}
} else {
if ((({ const Value t92168 = G.CHIP_43; const Value t92170 = get(t92168, NM(1222), SITE(59881)); const double t92171 = (num(t92170) + 1.0); set(t92168, NM(1222), Value(t92171), SITE(59882)); t92171; }) < 5.0)) {
{
(void)({ Value t92173 = G.CHIP_43; ({ const Value t92172 = ({ 0.0; undefined; }); set(t92173, NM(312), t92172, SITE(59883)); t92172; }); });
(void)({ Value t92175 = G.CHIP_43; ({ const Value t92174 = add(now4_46477, Value((1000.0 * Jpow(num(get(G.CHIP_43, NM(1222), SITE(59884))), 2.0)))); set(t92175, NM(54), t92174, SITE(59885)); t92174; }); });
(void)({ const Value t92176 = global(NM(2352), SITE(59886)); ({ const Value t92177[] = {add(TX(5113), get(G.CHIP_43, NM(1222), SITE(59887)))}; invoke(t92176, NM(32), SITE(59888), t92177, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_43, NM(312), SITE(59889));
}
// plan 538
Value w6539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t92442 = get(self, NM(78), SITE(60176)); needObject(t92442); Value w_46572 = get(t92442, NM(4), SITE(60177)); Value h4_46573 = get(t92442, NM(203), SITE(60178)); double cols3_46574 = Jmax(1.0, Jmin(4.0, std::floor((num(w_46572) / 158.0)))); Value items_46575 = ({ const Value t92443 = get(self, NM(266), SITE(60179)); ({ const Value t92444[] = {Value(function(w6540, "", 1, {}, 2))}; invoke(t92443, NM(501), SITE(60180), t92444, uint32_t(1)); }); });
Value total2_46576 = ({ const Value t92445 = items_46575; ({ const Value t92446[] = {Value(function(w6542, "", 2, {}, 2)), Value(0.0)}; invoke(t92445, NM(470), SITE(60181), t92446, uint32_t(2)); }); });
Box* row7_46577 = box(Value(Jmin(40.0, (num(h4_46573) / (num(total2_46576) / cols3_46574))))); Value out10_46578 = undefined;
{ for (; less(row7_46577->v, Value(22.0), 1); (void)(row7_46577->v = Value((num(row7_46577->v) - 0.5)))) {
{
double fit4_46584 = (num(h4_46573) / num(row7_46577->v));
double col_46585 = 0.0; double y_46586 = 0.0;
(void)(out10_46578 = Value(array()));
for (Walk t92448(items_46575); t92448.next();) { Value it_46587 = t92448.now();
{
double k_46588 = (truthy(get(it_46587, NM(146), SITE(60182))) ? 0.72 : 1.0);
if ((({ double t92449 = (y_46586 + k_46588); (t92449 + (truthy(get(it_46587, NM(146), SITE(60183))) ? 1.0 : 0.0)); }) > (fit4_46584 + 0.02))) {
{
(col_46585 = (col_46585 + 1.0));
(void)(y_46586 = 0.0);
}
}
if ((col_46585 >= cols3_46574)) {
break;
}
(void)({ const Value t92450 = out10_46578; ({ const Value t92451[] = {({ Obj* t92452 = object(3); copyInto(t92452, it_46587); t92452->put(NM(194), Value(col_46585)); t92452->put(NM(8), Value(({ double t92453 = y_46586; (t92453 * num(row7_46577->v)); }))); Value{t92452}; })}; invoke(t92450, NM(2), SITE(60184), t92451, uint32_t(1)); }); });
(void)(y_46586 = (y_46586 + k_46588));
}
}
if (({ Value t92454 = lengthOf(out10_46578, SITE(60185)); equal(t92454, lengthOf(items_46575, SITE(60186))); })) {
break;
}
}
} }
if (({ Value t92458 = ({ Value t92456; t92456 = ({ const Value t92457 = out10_46578; if (t92457.none()) goto L92455; lengthOf(t92457, SITE(60187)); }); L92455: t92456; }); !equal(t92458, lengthOf(items_46575, SITE(60188))); })) {
{
Value l_46589 = ({ const Value t92459 = items_46575; ({ const Value t92460[] = {Value(function(w6543, "", 1, {}, 2))}; invoke(t92459, NM(53), SITE(60189), t92460, uint32_t(1)); }); });
double n3_46590 = Jmax(1.0, std::floor((num(w_46572) / 112.0))); double room8_46591 = (n3_46590 * Jmax(1.0, std::floor((num(h4_46573) / 19.0))));
if (less(lengthOf(l_46589, SITE(60190)), Value(room8_46591), 1)) {
{
Value twice_46594 = ({ const Value t92463 = ({ const Value t92461 = l_46589; ({ const Value t92462[] = {Value(function(w6544, "", 1, {self}, 2))}; invoke(t92461, NM(53), SITE(60191), t92462, uint32_t(1)); }); }); ({ const Value t92464[] = {Value(0.0), Value((num(lengthOf(l_46589, SITE(60192))) - room8_46591))}; invoke(t92463, NM(232), SITE(60193), t92464, uint32_t(2)); }); });
(void)(l_46589 = ({ const Value t92467 = ({ const Value t92465 = l_46589; ({ const Value t92466[] = {Value(function(w6545, "", 1, {twice_46594}, 2))}; invoke(t92465, NM(53), SITE(60194), t92466, uint32_t(1)); }); }); ({ const Value t92468[] = {Value(0.0), Value(room8_46591)}; invoke(t92467, NM(232), SITE(60195), t92468, uint32_t(2)); }); }));
}
}
double rows4_46592 = std::ceil((num(lengthOf(l_46589, SITE(60196))) / n3_46590));
(void)(row7_46577->v = Value((num(h4_46573) / rows4_46592)));
return made(SHAPE(1129), {Value(n3_46590), Value((num(w_46572) / n3_46590)), row7_46577->v, ({ const Value t92469 = l_46589; ({ const Value t92470[] = {Value(function(w6546, "", 2, {Value(rows4_46592), Value(reinterpret_cast<uint64_t>(row7_46577), 0)}, 2))}; invoke(t92469, NM(16), SITE(60197), t92470, uint32_t(1)); }); })});
}
}
return made(SHAPE(1129), {Value(cols3_46574), Value((num(w_46572) / cols3_46574)), row7_46577->v, out10_46578});
}
// constructor 910
Value w6600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46807 = c[0]; 
(void)({ const Value t92917 = ({ const Value t92916[] = {el2_46807}; construct(G.Surface_48, t92916, uint32_t(1)); }); set(self, NM(78), t92917, SITE(60568)); t92917; });
(void)({ const Value t92918 = null; set(self, NM(2384), t92918, SITE(60569)); t92918; });
(void)({ const Value t92919 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(915), t92919, SITE(60570)); t92919; });
return self;
}
// function 1131
Value w6637(const Call& c) { (void)c;   const double cols3_46975 = num(c.fn->held_()[0]); const Value cw_46981 = c.fn->held_()[1]; const Value one9_46974 = c.fn->held_()[2]; const double y02_46994 = num(c.fn->held_()[3]); const double ch2_46991 = num(c.fn->held_()[4]);  Value i_47002 = c[0]; 
return listed({Value(({ double t93358 = Jmod(num(i_47002), cols3_46975); (t93358 * num(add(cw_46981, Value((truthy(one9_46974) ? 11.0 : 14.0))))); })), Value((y02_46994 + (double(i32((num(i_47002) / cols3_46975)) | i32(0.0)) * ch2_46991)))});
}
// clk 4175
Value w6872(const Call& c) { Globals& G = *now_; (void)c;     Value d_48515 = c[0]; 
return Value((({ double t96971 = (num(d_48515) - 90.0); (t96971 * G.PI_126); }) / 180.0));
}
// cell 4224
Value w6877(const Call& c) { (void)c;     Value p_48541 = c[0]; Value x_48542 = c[1]; Value y_48543 = c[2]; Value h4_48544 = c[3]; Value c2_48545 = c[4]; Value w_48546 = c[5]; 
double q2_48547 = (num(h4_48544) / 2.0);
(void)({ const Value t97001 = c2_48545; set(get(p_48541, NM(7), SITE(63241)), NM(179), t97001, SITE(63242)); t97001; });
(void)({ const Value t97002 = w_48546; set(get(p_48541, NM(7), SITE(63243)), NM(183), t97002, SITE(63244)); t97002; });
(void)({ const Value t97003 = get(p_48541, NM(7), SITE(63245)); ({ const Value t97004[] = {Value((num(x_48542) - (q2_48547 * 0.9))), Value((num(y_48543) - (q2_48547 * 0.4))), Value((q2_48547 * 1.8)), Value((q2_48547 * 1.1))}; invoke(t97003, NM(389), SITE(63246), t97004, uint32_t(4)); }); });
for (Walk t97005(listed({Value((-1.0)), Value(1.0)})); t97005.next();) { Value m3_48548 = t97005.now();
{
(void)({ const Value t97006 = p_48541; ({ const Value t97007[] = {c2_48545, w_48546, add(x_48542, Value(((num(m3_48548) * q2_48547) * 0.5))), Value((num(y_48543) - (q2_48547 * 0.4))), add(x_48542, Value(((num(m3_48548) * q2_48547) * 0.5))), Value((num(y_48543) - (q2_48547 * 0.7)))}; invoke(t97006, NM(49), SITE(63247), t97007, uint32_t(6)); }); });
(void)({ const Value t97008 = p_48541; ({ const Value t97009[] = {c2_48545, w_48546, Value((num(add(x_48542, Value(((num(m3_48548) * q2_48547) * 0.5)))) - (q2_48547 * 0.2))), add(y_48543, Value((q2_48547 * 0.15))), add(add(x_48542, Value(((num(m3_48548) * q2_48547) * 0.5))), Value((q2_48547 * 0.2))), add(y_48543, Value((q2_48547 * 0.15)))}; invoke(t97008, NM(49), SITE(63248), t97009, uint32_t(6)); }); });
}
}
(void)({ const Value t97010 = p_48541; ({ const Value t97011[] = {c2_48545, w_48546, add(x_48542, Value((q2_48547 * 0.5))), Value((num(y_48543) - (q2_48547 * 0.05))), add(x_48542, Value((q2_48547 * 0.5))), add(y_48543, Value((q2_48547 * 0.35)))}; invoke(t97010, NM(49), SITE(63249), t97011, uint32_t(6)); }); });
return undefined;
}
// function 4822
Value w6950(const Call& c) { (void)c;   const Value X_49018 = c.fn->held_()[0]; const Value Y_49019 = c.fn->held_()[1];  const Value t97807 = listOf(c[0]); Value x_49020 = element(t97807, 0.0); Value y_49021 = element(t97807, 1.0); Value r_49022 = element(t97807, 2.0); 
return Value(less(Value(({ double t97808 = (num(X_49018) - num(x_49020)); Jhypot(t97808, (num(Y_49019) - num(y_49021))); })), r_49022, 0));
}
// back 5960
Value w7043(const Call& c) { Globals& G = *now_; (void)c;     Value p_49513 = c[0]; Value S37_49514 = c[1]; Value D10_49515 = c[2]; 
(void)({ const Value t99514 = p_49513; ({ const Value t99515[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t99516 = p_49513; ({ const Value t99517[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6202), TX(6203), TX(6204)}; invoke(t99516, NM(618), SITE(64862), t99517, uint32_t(7)); }); }), TX(6205), Value(1.2)}; invoke(t99514, NM(113), SITE(64863), t99515, uint32_t(8)); }); });
(void)({ const Value t99518 = p_49513; ({ const Value t99519[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6206)}; invoke(t99518, NM(245), SITE(64864), t99519, uint32_t(5)); }); });
(void)({ const Value t99520 = p_49513; ({ const Value t99521[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6206)}; invoke(t99520, NM(245), SITE(64865), t99521, uint32_t(5)); }); });
for (Walk t99522(listed({Value((-1.0)), Value(1.0)})); t99522.next();) { Value m3_49516 = t99522.now();
{ double i_49517 = 0.0;
for (; (i_49517 < 10.0); (i_49517 = (i_49517 + 1.0))) {
{
(void)({ const Value t99524 = p_49513; ({ const Value t99525[] = {Value(((num(m3_49516) * 119.0) - 16.0)), Value(((-45.0) + (i_49517 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6207)}; invoke(t99524, NM(113), SITE(64866), t99525, uint32_t(6)); }); });
(void)({ const Value t99526 = p_49513; ({ const Value t99527[] = {Value(((num(m3_49516) * 119.0) - 15.0)), Value(((-41.0) + (i_49517 * 9.6))), Value(30.0), Value(1.0), TX(6208)}; invoke(t99526, NM(245), SITE(64867), t99527, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t99528 = p_49513; ({ const Value t99529[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t99530 = p_49513; ({ const Value t99531[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t99530, NM(601), SITE(64868), t99531, uint32_t(3)); }); })}; invoke(t99528, NM(262), SITE(64869), t99529, uint32_t(4)); }); });
(void)({ const Value t99532 = p_49513; ({ const Value t99533[] = {Value(0.0), Value(0.0), Value(91.0), TX(6209)}; invoke(t99532, NM(262), SITE(64870), t99533, uint32_t(4)); }); });
(void)({ const Value t99534 = p_49513; ({ const Value t99535[] = {Value(0.0), Value(0.0), Value(89.0), TX(6210), TX(6211)}; invoke(t99534, NM(838), SITE(64871), t99535, uint32_t(5)); }); });
(void)({ const Value t99536 = p_49513; ({ const Value t99537[] = {S37_49514, Value(87.0), made(SHAPE(1206), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6212), Value(0.0), TX(6212)}), TX(6213)})}; invoke(t99536, NM(2583), SITE(64872), t99537, uint32_t(3)); }); });
(void)({ const Value t99538 = p_49513; ({ const Value t99539[] = {S37_49514, get(S37_49514, NM(24), SITE(64873)), get(S37_49514, NM(251), SITE(64874)), Value(87.6), Value(2.6), TX(6213)}; invoke(t99538, NM(1047), SITE(64875), t99539, uint32_t(6)); }); });
(void)({ const Value t99540 = p_49513; ({ const Value t99541[] = {S37_49514, Value(65.0), Value(15.0), TX(6212), made(SHAPE(1178), {G.THIN_155})}; invoke(t99540, NM(2584), SITE(64876), t99541, uint32_t(5)); }); });
(void)({ const Value t99542 = p_49513; ({ const Value t99543[] = {Value(0.0), Value(0.0), Value(46.0), TX(6214)}; invoke(t99542, NM(262), SITE(64877), t99543, uint32_t(4)); }); });
(void)({ const Value t99544 = p_49513; ({ const Value t99545[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6215)}; invoke(t99544, NM(48), SITE(64878), t99545, uint32_t(5)); }); });
(void)({ const Value t99546 = p_49513; ({ const Value t99547[] = {add(TX(6216), get(S37_49514, NM(2585), SITE(64879))), Value(2.0), Value(61.0), Value(7.6), TX(6217), made(SHAPE(1208), {TX(5716), Value(500.0), Value(52.0)})}; invoke(t99546, NM(109), SITE(64880), t99547, uint32_t(6)); }); });
(void)({ const Value t99548 = p_49513; ({ const Value t99549[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6218), TX(6219)}; invoke(t99548, NM(299), SITE(64881), t99549, uint32_t(7)); }); });
(void)({ const Value t99550 = p_49513; ({ const Value t99551[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6220), TX(6219)}; invoke(t99550, NM(299), SITE(64882), t99551, uint32_t(7)); }); });
return undefined;
}
// back 5999
Value w7045(const Call& c) { (void)c; Value self = c.self;    Value p_49523 = c[0]; Value S37_49524 = c[1]; 
Value x_49525 = get(p_49523, NM(7), SITE(64901));
(void)({ const Value t99576 = p_49523; ({ const Value t99577[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t99576, NM(113), SITE(64902), t99577, uint32_t(6)); }); });
(void)({ const Value t99578 = p_49523; ({ const Value t99579[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t99578, NM(2609), SITE(64903), t99579, uint32_t(5)); }); });
(void)({ const Value t99580 = p_49523; ({ const Value t99581[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(6011), Value(1.4)}; invoke(t99580, NM(113), SITE(64904), t99581, uint32_t(8)); }); });
for (Walk t99582(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t99582.next();) { const Value t99583 = listOf(t99582.now()); Value a2_49527 = element(t99583, 0.0); Value b_49528 = element(t99583, 1.0);
(void)({ const Value t99584 = p_49523; ({ const Value t99585[] = {a2_49527, b_49528, Value(4.4), Value((num(a2_49527) * num(b_49528)))}; invoke(t99584, NM(2594), SITE(64905), t99585, uint32_t(4)); }); });
}

(void)f7046(113.0, TX(5280), TX(6225), x_49525);
(void)({ const Value t99586 = x_49525; invoke(t99586, NM(35), SITE(64906), nullptr, uint32_t(0)); });
(void)({ const Value t99587 = x_49525; ({ const Value t99588[] = {Value(0.0), Value(2.0)}; invoke(t99587, NM(201), SITE(64907), t99588, uint32_t(2)); }); });
(void)({ const Value t99589 = x_49525; ({ const Value t99590[] = {Value(0.94), Value(0.94)}; invoke(t99589, NM(176), SITE(64908), t99590, uint32_t(2)); }); });
(void)f7046(113.0, ({ const Value t99591 = p_49523; ({ const Value t99592[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6226), TX(6227)}; invoke(t99591, NM(618), SITE(64909), t99592, uint32_t(6)); }); }), undefined, x_49525);
(void)({ const Value t99593 = x_49525; invoke(t99593, NM(40), SITE(64910), nullptr, uint32_t(0)); });
(void)({ const Value t99594 = self; ({ const Value t99595[] = {p_49523, S37_49524, Value(function(w7047, "", 0, {}, 2))}; invoke(t99594, NM(196), SITE(64911), t99595, uint32_t(3)); }); });
(void)({ const Value t99596 = p_49523; ({ const Value t99597[] = {S37_49524, get(S37_49524, NM(24), SITE(64912)), get(S37_49524, NM(251), SITE(64913)), Value(98.6), Value(2.0), TX(6228)}; invoke(t99596, NM(1047), SITE(64914), t99597, uint32_t(6)); }); });
(void)({ const Value t99598 = p_49523; ({ const Value t99599[] = {S37_49524, Value(67.0), Value(14.0), TX(6228), made(SHAPE(1232), {made(SHAPE(1136), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t99600 = get(S37_49524, NM(251), SITE(64915)); (num(t99600) / num(get(S37_49524, NM(2605), SITE(64916)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t99598, NM(2584), SITE(64917), t99599, uint32_t(5)); }); });
for (Walk t99601(listed({Value((-1.0)), Value(1.0)})); t99601.next();) { Value m3_49532 = t99601.now();
(void)({ const Value t99602 = p_49523; ({ const Value t99603[] = {TX(6228), Value(1.2), Value((num(m3_49532) * 25.0)), Value(12.0), Value((num(m3_49532) * 25.0)), Value(47.0)}; invoke(t99602, NM(49), SITE(64918), t99603, uint32_t(6)); }); });
}
(void)({ const Value t99604 = p_49523; ({ const Value t99605[] = {TX(6228), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t99604, NM(49), SITE(64919), t99605, uint32_t(6)); }); });
(void)({ const Value t99606 = p_49523; ({ const Value t99607[] = {TX(6229), Value((-86.0)), Value(60.5), Value(8.0), TX(6228), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t99606, NM(109), SITE(64920), t99607, uint32_t(6)); }); });
(void)({ const Value t99608 = p_49523; ({ const Value t99609[] = {TX(6230), Value(20.0), Value(60.5), Value(8.0), TX(6228), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t99608, NM(109), SITE(64921), t99609, uint32_t(6)); }); });
for (Walk t99610(listed({listed({Value((-93.0)), TX(6231)}), listed({Value((-31.0)), TX(6232)}), listed({Value(31.0), TX(6233)}), listed({Value(93.0), TX(6234)})})); t99610.next();) { const Value t99611 = listOf(t99610.now()); Value px3_49533 = element(t99611, 0.0); Value s2_49534 = element(t99611, 1.0);
{
(void)({ const Value t99612 = p_49523; ({ const Value t99613[] = {Value((num(px3_49533) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6235)}; invoke(t99612, NM(113), SITE(64922), t99613, uint32_t(6)); }); });
(void)({ const double t99614 = 0.9; set(get(p_49523, NM(7), SITE(64923)), NM(30), Value(t99614), SITE(64924)); t99614; });
(void)({ const Value t99615 = p_49523; ({ const Value t99616[] = {s2_49534, px3_49533, Value(87.8), Value(8.0), TX(6236), made(SHAPE(1197), {TX(5716), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t99615, NM(109), SITE(64925), t99616, uint32_t(6)); }); });
(void)({ const double t99617 = 1.0; set(get(p_49523, NM(7), SITE(64926)), NM(30), Value(t99617), SITE(64927)); t99617; });
}
}
return undefined;
}
// col 6636
Value f7126(double x_49834, Value l_49835, Value p_49825, Value g_49830, Value G17_49829) { 
return ({ const Value t100518 = l_49835; ({ const Value t100519[] = {Value(function(w7127, "", 2, {p_49825, Value(x_49834), g_49830, G17_49829}, 2))}; invoke(t100518, NM(21), SITE(65548), t100519, uint32_t(1)); }); });
}
// wide4 7208
Value f7172(Value i_50132, Value x_50119) { 
return get(({ const Value t101300 = x_50119; ({ const Value t101301[] = {element(i_50132, 0.0)}; invoke(t101300, NM(28), SITE(66362), t101301, uint32_t(1)); }); }), NM(29), SITE(66363));
}
// state 7238
Value w7176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50150 = c[0]; Value t_50151 = c[1]; Value L3_50152 = c[2]; Value left_50153 = c[3]; 
bool slides_50154 = (std::fabs(num(get(t_50151, NM(2072), SITE(66402)))) > 0.3); double turns_50155 = std::fabs(num(get(t_50151, NM(2623), SITE(66403))));
Value s2_50156 = (!truthy(get(t_50151, NM(1434), SITE(66427))) ? null : (truthy(get(t_50151, NM(2460), SITE(66426))) ? listed({TX(6420), get(G.C_30, NM(32), SITE(66404))}) : (!truthy(get(t_50151, NM(2391), SITE(66425))) ? listed({TX(6421), get(G.C_30, NM(32), SITE(66405))}) : (truthy(get(t_50151, NM(2149), SITE(66424))) ? listed({TX(6422), get(G.C_30, NM(24), SITE(66406))}) : (truthy(get(t_50151, NM(2001), SITE(66423))) ? listed({TX(6423), get(G.C_30, NM(24), SITE(66407))}) : (truthy(get(t_50151, NM(1724), SITE(66422))) ? listed({TX(6424), get(G.C_30, NM(32), SITE(66408))}) : (truthy(get(t_50151, NM(2413), SITE(66421))) ? listed({TX(6425), TX(6426)}) : (truthy(get(t_50151, NM(1923), SITE(66420))) ? listed({TX(6427), get(G.C_30, NM(24), SITE(66409))}) : (((slides_50154 && (turns_50155 > 6.0)) && (turns_50155 > std::fabs(num(get(t_50151, NM(1907), SITE(66419)))))) ? listed({TX(6428), get(G.C_30, NM(32), SITE(66410))}) : (((slides_50154 && (std::fabs(num(get(t_50151, NM(1907), SITE(66417)))) > 5.0)) && (turns_50155 < std::fabs(num(get(t_50151, NM(1907), SITE(66418)))))) ? listed({TX(6429), get(G.C_30, NM(32), SITE(66411))}) : (truthy(get(t_50151, NM(2611), SITE(66416))) ? listed({TX(6430), get(G.C_30, NM(572), SITE(66412))}) : (((less(get(t_50151, NM(681), SITE(66414)), Value(0.05), 1) && less(get(t_50151, NM(1907), SITE(66415)), Value(3.0), 1)) && !truthy(left_50153)) ? listed({TX(6431), get(G.C_30, NM(24), SITE(66413))}) : null))))))))))));
if (!truthy(s2_50156)) {
return undefined;
}
double room8_50157 = (({ Value t101334 = get(self, NM(2551), SITE(66428)); (num(t101334) - num(get(self, NM(1341), SITE(66429)))); }) - 12.0);
double q2_50159 = f7177(element(s2_50156, 0.0), x_50150, room8_50157);
if ((q2_50159 < 9.9)) {
{
Value k_50161 = ({ Value t101335 = G.SHORT2_171; element(t101335, element(s2_50156, 0.0)); });
if ((!truthy(k_50161) || ((q2_50159 = f7177(k_50161, x_50150, room8_50157)) < 9.9))) {
return undefined;
}
(void)({ const Value t101336 = k_50161; put(s2_50156, Value(0.0), t101336); t101336; });
}
}
(void)({ const Value t101338 = ({ const Value t101337[] = {Value(q2_50159), Value(600.0)}; call(G.F_31, undefined, t101337, uint32_t(2)); }); set(x_50150, NM(26), t101338, SITE(66430)); t101338; });
(void)({ const Value t101339 = (truthy(left_50153) ? TX(13) : TX(11)); set(x_50150, NM(31), t101339, SITE(66431)); t101339; });
(void)({ const Value t101340 = TX(2506); set(x_50150, NM(1803), t101340, SITE(66432)); t101340; });
(void)({ const Value t101342 = ((({ Value t101341 = element(s2_50156, 1.0); equal(t101341, get(G.C_30, NM(24), SITE(66433))); }) && less(get(x_50150, NM(25), SITE(66434)), Value(0.0), 1)) ? G.BLUSH_51 : element(s2_50156, 1.0)); set(x_50150, NM(27), t101342, SITE(66435)); t101342; });
(void)({ const Value t101343[] = {x_50150, element(s2_50156, 0.0), (truthy(left_50153) ? add(get(self, NM(1341), SITE(66436)), Value(6.0)) : Value((num(({ Value t101344 = get(self, NM(1341), SITE(66437)); add(t101344, get(self, NM(2551), SITE(66438))); })) / 2.0))), Value((num(get(L3_50152, NM(1949), SITE(66439))) - 3.0)), Value(2.0)}; call(G.ink_50, undefined, t101343, uint32_t(5)); });
(void)({ const Value t101345 = TX(13); set(x_50150, NM(31), t101345, SITE(66440)); t101345; });
return undefined;
}
// function 7848
Value w7242(const Call& c) { (void)c;     Value c2_50426 = c[0]; 
return ({ Arr* t101804 = array(4); t101804->push(get(c2_50426, NM(7), SITE(66794))); t101804->push(get(c2_50426, NM(8), SITE(66795))); t101804->push((truthy(get(c2_50426, NM(1023), SITE(66797))) ? Value(1.4) : get(c2_50426, NM(158), SITE(66796)))); spread(t101804, (truthy(get(c2_50426, NM(1023), SITE(66799))) ? listed({Value(0.0), Value(360.0)}) : get(c2_50426, NM(126), SITE(66798)))); Value{t101804}; });
}
// of3 7856
Value f7251(Value l2_50443, Value D10_50437) { 
return listed({({ const Value t101830 = global(NM(14), SITE(66825)); ({ Arr* t101831 = array(2); t101831->push(Value(({ Value t101832 = get(D10_50437, NM(7), SITE(66826)); (num(t101832) - num(get(D10_50437, NM(158), SITE(66827)))); }))); spread(t101831, ({ const Value t101833 = l2_50443; ({ const Value t101834[] = {Value(function(w7252, "", 1, {}, 2))}; invoke(t101833, NM(16), SITE(66828), t101834, uint32_t(1)); }); })); const Value t101831r = invoke(t101830, NM(252), SITE(66829), t101831->a, uint32_t(t101831->n)); keep(t101831); t101831r; }); }), ({ const Value t101835 = global(NM(14), SITE(66830)); ({ Arr* t101836 = array(2); t101836->push(({ Value t101837 = get(D10_50437, NM(7), SITE(66831)); add(t101837, get(D10_50437, NM(158), SITE(66832))); })); spread(t101836, ({ const Value t101838 = l2_50443; ({ const Value t101839[] = {Value(function(w7253, "", 1, {}, 2))}; invoke(t101838, NM(16), SITE(66833), t101839, uint32_t(1)); }); })); const Value t101836r = invoke(t101835, NM(251), SITE(66834), t101836->a, uint32_t(t101836->n)); keep(t101836); t101836r; }); })});
}
// function 8186
Value w7300(const Call& c) { (void)c;   Box* list5_50646 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_50639 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_50675 = c[0]; Value i_50676 = c[1]; 
return Value(((!truthy(i_50676) || ({ double t102391 = std::fabs(({ Value t102387 = element(a2_50675, 1.0); (num(t102387) - num(element(({ Value t102386 = list5_50646->v; element(t102386, (num(i_50676) - 1.0)); }), 1.0))); })); (t102391 > ({ double t102390 = (num(({ Value t102389 = element(a2_50675, 3.0); add(t102389, element(({ Value t102388 = list5_50646->v; element(t102388, (num(i_50676) - 1.0)); }), 3.0)); })) / 2.0); (t102390 + (num(h4_50639->v) * 0.34)); })); })) || ({ double t102394 = std::fabs(({ Value t102393 = element(a2_50675, 2.0); (num(t102393) - num(element(({ Value t102392 = list5_50646->v; element(t102392, (num(i_50676) - 1.0)); }), 2.0))); })); (t102394 > (num(h4_50639->v) * 1.2)); })));
}
// draw 8832
Value w7385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50979 = c[0]; Value b_50980 = c[1]; Value L3_50981 = c[2]; Value soil_50982 = c[3]; Value hor_50983 = c[4]; Value t103301 = c[5]; if (t103301.undef()) t103301 = TX(2); Value name_50984 = t103301; Value t103302 = c[6]; if (t103302.undef()) t103302 = Value(1.0); Value seed2_50985 = t103302; Value t103303 = c[7]; if (t103303.undef()) t103303 = ({ Value t103304 = get(b_50980, NM(8), SITE(68271)); add(t103304, Value((num(get(b_50980, NM(203), SITE(68272))) * 0.5))); }); Value mid5_50986 = t103303; 
if (less(get(self, NM(164), SITE(68273)), Value(0.0), 2)) {
return undefined;
}
double a2_50987 = ({ double t103306 = ({ Value t103305 = get(self, NM(164), SITE(68274)); (num(t103305) * num(get(self, NM(164), SITE(68275)))); }); (t103306 * (3.0 - (2.0 * num(get(self, NM(164), SITE(68276)))))); }); Value top3_50988 = ({ const Value t103307[] = {({ const Value t103311 = ({ Value t103309; t103309 = ({ const Value t103310 = L3_50981; if (t103310.none()) goto L103308; get(t103310, NM(13), SITE(68277)); }); L103308: t103309; }); truthy(t103311) ? t103311 : listed({Value(16.0), Value(19.0), Value(23.0)}); }), G.NIGHT_254, Value(0.12)}; call(G.mixc_252, undefined, t103307, uint32_t(3)); }); Value low9_50989 = ({ const Value t103312[] = {({ const Value t103316 = ({ Value t103314; t103314 = ({ const Value t103315 = L3_50981; if (t103315.none()) goto L103313; get(t103315, NM(303), SITE(68278)); }); L103313: t103314; }); truthy(t103316) ? t103316 : listed({Value(27.0), Value(31.0), Value(36.0)}); }), G.NIGHT_254, Value(0.12)}; call(G.mixc_252, undefined, t103312, uint32_t(3)); }); Value g_50990 = ({ const Value t103317[] = {({ const Value t103318 = soil_50982; truthy(t103318) ? t103318 : listed({Value(22.0), Value(25.0), Value(24.0)}); }), G.NIGHT_254, Value(0.12)}; call(G.mixc_252, undefined, t103317, uint32_t(3)); }); Value y_50991 = ({ Value t103319 = get(b_50980, NM(8), SITE(68279)); add(t103319, Value((num(get(b_50980, NM(203), SITE(68280))) * num(hor_50983)))); });
Value all6_50993 = ({ Value t103321 = get(b_50980, NM(203), SITE(68281)); add(t103321, ({ const Value t103320 = get(b_50980, NM(665), SITE(68282)); truthy(t103320) ? t103320 : Value(0.0); })); });
(void)({ const Value t103322 = x_50979; invoke(t103322, NM(35), SITE(68283), nullptr, uint32_t(0)); });
(void)({ const Value t103323 = x_50979; invoke(t103323, NM(180), SITE(68284), nullptr, uint32_t(0)); });
(void)({ const Value t103324 = x_50979; ({ const Value t103325[] = {get(b_50980, NM(7), SITE(68285)), get(b_50980, NM(8), SITE(68286)), get(b_50980, NM(4), SITE(68287)), all6_50993}; invoke(t103324, NM(245), SITE(68288), t103325, uint32_t(4)); }); });
(void)({ const Value t103326 = x_50979; invoke(t103326, NM(317), SITE(68289), nullptr, uint32_t(0)); });
Value q2_50994 = ({ const Value t103327 = x_50979; ({ const Value t103328[] = {Value(0.0), get(b_50980, NM(8), SITE(68290)), Value(0.0), ({ Value t103329 = get(b_50980, NM(8), SITE(68291)); add(t103329, get(b_50980, NM(203), SITE(68292))); })}; invoke(t103327, NM(295), SITE(68293), t103328, uint32_t(4)); }); }); double h4_50995 = Jmin(0.96, Jmax(0.06, num(hor_50983)));
for (Walk t103330(listed({listed({Value(0.0), top3_50988}), listed({Value((h4_50995 * 0.62)), ({ const Value t103332[] = {top3_50988, low9_50989, Value(0.55)}; call(G.mixc_252, undefined, t103332, uint32_t(3)); })}), listed({Value((h4_50995 * 0.9)), low9_50989}), listed({Value(Jmin(1.0, (h4_50995 + 0.07))), ({ const Value t103333[] = {low9_50989, g_50990, Value(0.62)}; call(G.mixc_252, undefined, t103333, uint32_t(3)); })}), listed({Value(Jmin(1.0, (h4_50995 + 0.2))), g_50990}), listed({Value(1.0), ({ const Value t103334[] = {g_50990, G.NIGHT_254, Value(0.38)}; call(G.mixc_252, undefined, t103334, uint32_t(3)); })})})); t103330.next();) { const Value t103331 = listOf(t103330.now()); Value p_51000 = element(t103331, 0.0); Value c2_51001 = element(t103331, 1.0);
(void)({ const Value t103335 = q2_50994; ({ const Value t103336[] = {Value(Jmin(1.0, num(p_51000))), ({ const Value t103337[] = {c2_51001, Value(a2_50987)}; call(G.rgb2_253, undefined, t103337, uint32_t(2)); })}; invoke(t103335, NM(45), SITE(68294), t103336, uint32_t(2)); }); });
}
(void)({ const Value t103338 = q2_50994; set(x_50979, NM(27), t103338, SITE(68295)); t103338; });
(void)({ const Value t103339 = x_50979; ({ const Value t103340[] = {get(b_50980, NM(7), SITE(68296)), get(b_50980, NM(8), SITE(68297)), get(b_50980, NM(4), SITE(68298)), all6_50993}; invoke(t103339, NM(46), SITE(68299), t103340, uint32_t(4)); }); });
double R5_50996 = Jmin(num(get(b_50980, NM(4), SITE(68300))), 520.0);
{ double n3_51009 = 0.0;
for (; (n3_51009 < 4.0); (n3_51009 = (n3_51009 + 1.0))) {
(void)({ Value t103347 = ({ Value t103344 = get(b_50980, NM(7), SITE(68301)); add(t103344, Value((({ Value t103343 = get(b_50980, NM(4), SITE(68302)); (num(t103343) * ({ double t103342 = n3_51009; (t103342 + f7386(n3_51009, seed2_50985)); })); }) / 4.0))); }); double t103348 = (num(y_50991) - ({ double t103345 = (num(get(b_50980, NM(203), SITE(68303))) * h4_50995); (t103345 * (0.25 + (0.5 * f7386((n3_51009 + 9.0), seed2_50985)))); })); double t103349 = (R5_50996 * (0.24 + (0.2 * f7386((n3_51009 + 5.0), seed2_50985)))); f7387(t103347, Value(t103348), t103349, (R5_50996 * 0.06), ({ const Value t103346[] = {low9_50989, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.25)}; call(G.mixc_252, undefined, t103346, uint32_t(3)); }), 0.22, x_50979, a2_50987); });
} }
{ double n3_51010 = 0.0;
for (; (n3_51010 < 7.0); (n3_51010 = (n3_51010 + 1.0))) {
(void)({ Value t103355 = ({ Value t103353 = get(b_50980, NM(7), SITE(68304)); add(t103353, Value((({ Value t103352 = get(b_50980, NM(4), SITE(68305)); (num(t103352) * ({ double t103351 = n3_51010; (t103351 + f7386((n3_51010 + 20.0), seed2_50985)); })); }) / 7.0))); }); Value t103356 = add(y_50991, Value(((R5_50996 * 0.008) * n3_51010))); double t103357 = (R5_50996 * (0.13 + (0.15 * f7386((n3_51010 + 30.0), seed2_50985)))); double t103358 = (R5_50996 * (0.035 + (0.05 * f7386((n3_51010 + 40.0), seed2_50985)))); f7387(t103355, t103356, t103357, t103358, ({ const Value t103354[] = {g_50990, (truthy(double(i32(n3_51010) & i32(1.0))) ? G.NIGHT_254 : low9_50989), Value((0.28 + (0.25 * f7386((n3_51010 + 50.0), seed2_50985))))}; call(G.mixc_252, undefined, t103354, uint32_t(3)); }), 0.7, x_50979, a2_50987); });
} }
{ double n3_51011 = 0.0;
for (; (n3_51011 < 5.0); (n3_51011 = (n3_51011 + 1.0))) {
(void)({ Value t103365 = ({ Value t103361 = get(b_50980, NM(7), SITE(68306)); add(t103361, Value(({ Value t103360 = get(b_50980, NM(4), SITE(68307)); (num(t103360) * f7386((n3_51011 + 60.0), seed2_50985)); }))); }); Value t103366 = add(y_50991, Value(({ double t103363 = (num(({ Value t103362 = get(b_50980, NM(8), SITE(68308)); add(t103362, get(b_50980, NM(203), SITE(68309))); })) - num(y_50991)); (t103363 * (0.3 + (0.6 * f7386((n3_51011 + 70.0), seed2_50985)))); }))); double t103367 = (R5_50996 * (0.22 + (0.2 * f7386((n3_51011 + 80.0), seed2_50985)))); double t103368 = (R5_50996 * (0.05 + (0.05 * f7386((n3_51011 + 90.0), seed2_50985)))); f7387(t103365, t103366, t103367, t103368, ({ const Value t103364[] = {g_50990, (truthy(double(i32(n3_51011) & i32(1.0))) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.NIGHT_254), Value(0.16)}; call(G.mixc_252, undefined, t103364, uint32_t(3)); }), 0.5, x_50979, a2_50987); });
} }
if (truthy(name_50984)) {
{
(void)({ const double t103369 = a2_50987; set(x_50979, NM(30), Value(t103369), SITE(68310)); t103369; });
(void)({ const Value t103370 = TX(11); set(x_50979, NM(31), t103370, SITE(68311)); t103370; });
(void)({ const Value t103371 = TX(2506); set(x_50979, NM(1803), t103371, SITE(68312)); t103371; });
(void)({ const Value t103373 = ({ const Value t103372[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t103372, uint32_t(2)); }); set(x_50979, NM(26), t103373, SITE(68313)); t103373; });
(void)({ const Value t103374 = TX(6547); set(x_50979, NM(37), t103374, SITE(68314)); t103374; });
(void)({ const double t103375 = 8.0; set(x_50979, NM(25), Value(t103375), SITE(68315)); t103375; });
(void)({ const Value t103376 = TX(4169); set(x_50979, NM(27), t103376, SITE(68316)); t103376; });
(void)({ const Value t103377 = x_50979; ({ const Value t103378[] = {name_50984, ({ Value t103379 = get(b_50980, NM(7), SITE(68317)); add(t103379, Value((num(get(b_50980, NM(4), SITE(68318))) / 2.0))); }), Value((num(mid5_50986) - 12.0))}; invoke(t103377, NM(33), SITE(68319), t103378, uint32_t(3)); }); });
}
}
(void)({ const Value t103380 = x_50979; invoke(t103380, NM(40), SITE(68320), nullptr, uint32_t(0)); });
return undefined;
}
// lively 9077
Value w7413(const Call& c) { Globals& G = *now_; (void)c;     Value k_51093 = c[0]; 
return Value((equal(element(G.set_301, k_51093), Value(2.0)) || (equal(element(G.set_301, k_51093), Value(1.0)) && !truthy(call(G.calmer_302, undefined, nullptr, uint32_t(0))))));
}
// whirlUp 9413
Value w7439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51314 = c[0]; Value X_51315 = c[1]; Value v_51316 = c[2]; Value rate_51317 = c[3]; Value z_51318 = c[4]; Value wide4_51319 = c[5]; 
if ((less(lengthOf(get(self, NM(204), SITE(68780)), SITE(68781)), Value(44.0), 1) || !truthy(get(self, NM(1496), SITE(68782))))) {
return undefined;
}
Value R5_51320 = ({ Value t103982 = get(K_51314, NM(400), SITE(68783)); element(t103982, get(K_51314, NM(401), SITE(68784))); }); double many4_51321 = ({ double t103989 = ({ double t103987 = ({ Value t103986 = ({ const Value t103983 = get(R5_51320, NM(250), SITE(68785)); truthy(t103983) ? t103983 : Value(0.0); }); (num(t103986) * num(({ const Value t103984[] = {Value(({ double t103985 = (num(get(K_51314, NM(309), SITE(68786))) * 1.6); (t103985 + (0.16 * (1.0 - num(get(K_51314, NM(305), SITE(68787)))))); }))}; call(G.clamp4_256, undefined, t103984, uint32_t(1)); }))); }); (t103987 * (1.0 - num(get(K_51314, NM(358), SITE(68788))))); }); (t103989 * (1.0 - num(({ const Value t103988[] = {Value((num(get(get(K_51314, NM(151), SITE(68789)), NM(520), SITE(68790))) * 2.0))}; call(G.clamp4_256, undefined, t103988, uint32_t(1)); })))); });
if (truthy(({ const Value t103994 = ({ const bool t103990 = (many4_51321 < 0.04); t103990 ? Value(t103990) : get(get(K_51314, NM(151), SITE(68791)), NM(482), SITE(68792)); }); truthy(t103994) ? t103994 : Value(({ Value t103993 = call(G.rnd_316, undefined, nullptr, uint32_t(0)); less(t103993, Value(({ double t103992 = ((num(rate_51317) * many4_51321) * 0.016); (t103992 * num(({ const Value t103991[] = {Value((std::fabs(num(v_51316)) / 30.0))}; call(G.clamp4_256, undefined, t103991, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t103995 = get(self, NM(204), SITE(68793)); ({ const Value t103996[] = {made(SHAPE(1277), {X_51315, Value((0.1 + (0.35 * num(call(G.rnd_316, undefined, nullptr, uint32_t(0)))))), add(z_51318, Value((((num(call(G.rnd_316, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_51319)))), Value((num(v_51316) * (0.25 + (0.4 * num(call(G.rnd_316, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t103998 = (2.6 * num(call(G.rnd_316, undefined, nullptr, uint32_t(0)))); (t103998 * num(({ const Value t103997[] = {Value((std::fabs(num(v_51316)) / 30.0))}; call(G.clamp4_256, undefined, t103997, uint32_t(1)); }))); }))), Value((num(call(G.rnd_316, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_316, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_316, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_316, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t103995, NM(2), SITE(68794), t103996, uint32_t(1)); }); });
return undefined;
}
// fitOf 9725
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value t_51544 = c[0]; Value w_51545 = c[1]; Value h4_51546 = c[2]; 
return Value(({ double t104330 = (num(h4_51546) * num(({ const Value t104328 = ({ Value t104327 = G.BIG2_348; element(t104327, ({ const Value t104326[] = {t_51544}; call(G.script_347, undefined, t104326, uint32_t(1)); })); }); truthy(t104328) ? t104328 : Value(1.0); }))); Jmin(t104330, (num(w_51545) / Jmax(0.5, num(({ const Value t104329[] = {t_51544}; call(G.wideOf_351, undefined, t104329, uint32_t(1)); }))))); }));
}
// wearAt 9751
Value w7482(const Call& c) { Globals& G = *now_; (void)c;     Value w_51547 = c[0]; Value X_51548 = c[1]; 
Value t_51549 = ({ const Value t104331[] = {w_51547, X_51548}; call(G.typeAt_337, undefined, t104331, uint32_t(2)); }); Value k_51550 = ({ const Value t104332[] = {get(get(w_51547, NM(79), SITE(69015)), NM(50), SITE(69016)), t_51549}; call(G.peopleOf_333, undefined, t104332, uint32_t(2)); }); Value c2_51551 = element(G.CITY_357, t_51549);
Value n3_51552 = (truthy(({ const Value t104335 = c2_51551; !truthy(t104335) ? t104335 : ({ const Value t104333 = c2_51551; ({ const Value t104334[] = {k_51550}; invoke(t104333, NM(380), SITE(69017), t104334, uint32_t(1)); }); }); })) ? c2_51551 : k_51550);
return (truthy(element(G.WEAR_355, n3_51552)) ? n3_51552 : TX(2));
}
// rotate 11737
Value w7570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51863 = c[0]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104767 = get(G.P2_472, NM(650), SITE(69334)); ({ const Value t104768[] = {self, a2_51863}; invoke(t104767, NM(237), SITE(69335), t104768, uint32_t(2)); }); });
return undefined;
}
// cross 12969
Value w7666(const Call& c) { (void)c;     Value P15_52431 = c[0]; Value a2_52432 = c[1]; Value b_52433 = c[2]; Value t106041 = c[3]; if (t106041.undef()) t106041 = Value(2.6); Value h4_52434 = t106041; 
return ({ const Value t106042 = P15_52431; ({ const Value t106043[] = {listed({listed({listed({a2_52432, Value((num(b_52433) - 0.4))}), listed({a2_52432, add(b_52433, h4_52434)})}), listed({listed({Value((num(a2_52432) - (num(h4_52434) * 0.3))), add(b_52433, Value((num(h4_52434) * 0.64)))}), listed({add(a2_52432, Value((num(h4_52434) * 0.3))), add(b_52433, Value((num(h4_52434) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P15_52431, NM(265), SITE(70287))))))}; invoke(t106042, NM(276), SITE(70288), t106043, uint32_t(3)); }); });
}
// matAt 13245
Value w7693(const Call& c) { (void)c;     Value K_52562 = c[0]; Value z_52563 = c[1]; 
const Value t106451 = K_52562; needObject(t106451); Value css12_52564 = get(t106451, NM(263), SITE(70469)); Value mixc17_52565 = get(t106451, NM(264), SITE(70470)); Value L3_52566 = get(t106451, NM(192), SITE(70471)); double dark5_52567 = (0.5 * (1.0 - num(get(L3_52566, NM(293), SITE(70472))))); Value mat5_52568 = Value(function(w7694, "mat5", 1, {css12_52564, mixc17_52565, K_52562, z_52563, L3_52566, Value(dark5_52567)}, 2));
(void)({ const Value t106452 = Value(function(w7695, "", 1, {K_52562, mat5_52568, css12_52564, mixc17_52565, z_52563, L3_52566, Value(dark5_52567)}, 2)); set(mat5_52568, NM(292), t106452, SITE(70473)); t106452; });
return mat5_52568;
}
// rim4 14099
Value f7803(Value Q6_53027, Value l_53028, Value c2_53001, Value S37_52994, Value K_52988, Value P15_52996, Value L3_52993) { 
(void)({ const Value t107610 = c2_53001; invoke(t107610, NM(180), SITE(71247), nullptr, uint32_t(0)); });
(void)({ const Value t107611 = l_53028; ({ const Value t107612[] = {Value(function(w7804, "", 2, {c2_53001, Q6_53027}, 2))}; invoke(t107611, NM(21), SITE(71248), t107612, uint32_t(1)); }); });
for (Walk t107613(({ const Value t107616 = ({ Arr* t107615 = array(1); spread(t107615, l_53028); Value{t107615}; }); invoke(t107616, NM(222), SITE(71249), nullptr, uint32_t(0)); })); t107613.next();) { const Value t107614 = listOf(t107613.now()); Value x_53032 = element(t107614, 0.0); Value y2_53033 = element(t107614, 1.0);
(void)({ const Value t107617 = c2_53001; ({ const Value t107618[] = {({ const Value t107619 = Q6_53027; ({ const Value t107620[] = {x_53032}; invoke(t107619, NM(114), SITE(71250), t107620, uint32_t(1)); }); }), ({ const Value t107621 = Q6_53027; ({ const Value t107622[] = {add(y2_53033, get(S37_52994, NM(227), SITE(71251)))}; invoke(t107621, NM(271), SITE(71252), t107622, uint32_t(1)); }); })}; invoke(t107617, NM(186), SITE(71253), t107618, uint32_t(2)); }); });
}
(void)({ const Value t107623 = c2_53001; invoke(t107623, NM(185), SITE(71254), nullptr, uint32_t(0)); });
(void)({ const Value t107629 = ({ const Value t107624 = K_52988; ({ const Value t107625[] = {({ const Value t107626 = K_52988; ({ const Value t107627[] = {({ const Value t107628[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; call(P15_52996, undefined, t107628, uint32_t(1)); }), listed({Value(200.0), Value(84.0), Value(58.0)}), Value((0.55 * num(get(L3_52993, NM(224), SITE(71255)))))}; invoke(t107626, NM(264), SITE(71256), t107627, uint32_t(3)); }); })}; invoke(t107624, NM(263), SITE(71257), t107625, uint32_t(1)); }); }); set(c2_53001, NM(27), t107629, SITE(71258)); t107629; });
(void)({ const Value t107630 = c2_53001; invoke(t107630, NM(182), SITE(71259), nullptr, uint32_t(0)); });
(void)({ const Value t107631 = c2_53001; invoke(t107631, NM(184), SITE(71260), nullptr, uint32_t(0)); });
return undefined;
}
// function 15005
Value w7899(const Call& c) { (void)c;   const Value top4_53534 = c.fn->held_()[0]; const Value T5_53486 = c.fn->held_()[1]; const Value k_53532 = c.fn->held_()[2]; const double peak3_53490 = num(c.fn->held_()[3]); const double W9_53489 = num(c.fn->held_()[4]); const double h4_53488 = num(c.fn->held_()[5]); const Value i_53485 = c.fn->held_()[6]; const Value K_53484 = c.fn->held_()[7]; const Value P15_53487 = c.fn->held_()[8];  Value a3_53537 = c[0]; Value e_53538 = c[1]; 
return ({ Value t109032 = ({ const Value t109028[] = {a3_53537}; call(top4_53534, undefined, t109028, uint32_t(1)); }); add(t109032, Value(({ double t109031 = (truthy(double(i32(num(e_53538)) & i32(1.0))) ? 0.0 : (7.0 + (5.0 * num(({ const Value t109029 = T5_53486; ({ const Value t109030[] = {add(Value(20.0), k_53532), e_53538}; invoke(t109029, NM(158), SITE(72150), t109030, uint32_t(2)); }); }))))); (t109031 * Jmin(1.0, (f7893(a3_53537, peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487) / 40.0))); }))); });
}
// h4 17491
double f8044(Value x_54719, double D10_54715, double W9_54716) { 
return ((D10_54715 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_54719)) - W9_54716)) / 130.0) * (D10_54715 + 0.6)));
}
// has 18135
Value w8112(const Call& c) { (void)c;     Value R5_55179 = c[0]; 
return get(R5_55179, NM(2736), SITE(75387));
}
// cafe 19589
Value w8221(const Call& c) { Globals& G = *now_; (void)c;     Value K_55664 = c[0]; Value q2_55665 = c[1]; Value T5_55666 = c[2]; 
Value P15_55667 = f139(K_55664, T5_55666, undefined);
if ((!truthy(({ const Value t114971[] = {K_55664}; call(G.warm3_782, undefined, t114971, uint32_t(1)); })) || less(get(get(K_55664, NM(151), SITE(76050)), NM(134), SITE(76051)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_55664, NM(192), SITE(76052)), NM(378), SITE(76053)), Value((-11.0)), 1)) {
{
Value g_55668 = ({ const Value t114972[] = {K_55664, Value(4.0), Value(0.8), ({ const Value t114973 = T5_55666; ({ const Value t114974[] = {Value(9.0)}; invoke(t114973, NM(158), SITE(76054), t114974, uint32_t(1)); }); })}; call(G.toFro_467, undefined, t114972, uint32_t(4)); });
(void)({ const Value t114975 = K_55664; ({ const Value t114976[] = {({ Value t114977 = get(q2_55665, NM(78), SITE(76055)); add(t114977, get(g_55668, NM(7), SITE(76056))); }), add(get(q2_55665, NM(139), SITE(76057)), Value(0.6)), made(SHAPE(1354), {TX(6736), TX(6737), TX(88), TX(949), Value((num(get(g_55668, NM(111), SITE(76058))) * 4.4)), get(g_55668, NM(145), SITE(76059))})}; invoke(t114975, NM(157), SITE(76060), t114976, uint32_t(3)); }); });
}
}
{ double e_55669 = 0.0;
for (; (e_55669 < 3.0); (e_55669 = (e_55669 + 1.0))) {
{
double a2_55670 = ((e_55669 - 1.0) * 3.6);
(void)({ const Value t114979[] = {P15_55667, Value(a2_55670), Value(2.5), Value(1.35), ({ Value t114981 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t114981, Jmod(double(i32(num(({ double t114980 = e_55669; add(Value(t114980), get(q2_55665, NM(141), SITE(76061))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_786, undefined, t114979, uint32_t(5)); });
(void)({ const Value t114982 = P15_55667; ({ const Value t114983[] = {Value(a2_55670), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t114982, NM(278), SITE(76062), t114983, uint32_t(5)); }); });
(void)({ const Value t114984 = P15_55667; ({ const Value t114985[] = {listed({listed({listed({Value(a2_55670), Value(0.0)}), listed({Value(a2_55670), Value(0.74)})})}), get(P15_55667, NM(269), SITE(76063)), Value(1.0)}; invoke(t114984, NM(276), SITE(76064), t114985, uint32_t(3)); }); });
if (less(get(get(K_55664, NM(192), SITE(76065)), NM(378), SITE(76066)), Value((-11.0)), 1)) {
{
(void)({ const Value t114986[] = {K_55664, q2_55665, Value((a2_55670 - 0.85)), made(SHAPE(1299), {TX(1197), TX(1375), Value(1.0), (truthy(double(i32(e_55669) & i32(1.0))) ? TX(949) : ({ 0.0; undefined; }))}), Value((e_55669 * 2.0))}; call(G.one2_783, undefined, t114986, uint32_t(5)); });
if (less(({ const Value t114987 = T5_55666; ({ const Value t114988[] = {Value(e_55669)}; invoke(t114987, NM(158), SITE(76067), t114988, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t114989[] = {K_55664, q2_55665, Value((a2_55670 + 0.85)), made(SHAPE(1300), {TX(1197), TX(1375), Value((-1.0))}), Value(((e_55669 * 2.0) + 1.0))}; call(G.one2_783, undefined, t114989, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// closePath 26122
Value w8409(const Call& c) { (void)c;   const Value p_56453 = c.fn->held_()[0];   
(void)({ const Value t116604 = p_56453; invoke(t116604, NM(185), SITE(76862), nullptr, uint32_t(0)); });
return undefined;
}
// solve 29934
Value w8618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_57207 = c[0]; Value dt_57208 = c[1]; Value st4_57209 = c[2]; Value s2_57210 = c[3]; Value v_57211 = c[4]; 
Value T5_57212 = get(self, NM(562), SITE(78595)); Value l_57213 = get(T5_57212, NM(204), SITE(78596)); bool me_57214 = equal(M7_57207, T5_57212); Value dir_57215 = get(M7_57207, NM(145), SITE(78597)); Value sm_57216 = get(M7_57207, NM(78), SITE(78598)); double vm_57217 = Jmax(0.0, num(get(M7_57207, NM(188), SITE(78599)))); Value all6_57218 = (me_57214 ? l_57213 : ({ Arr* t118465 = array(2); spread(t118465, l_57213); t118465->push(T5_57212); Value{t118465}; }));
Value E2_57219 = null; double tm_57220 = 99.0;
Value foes_57221 = Value(array());
for (Walk t118466(all6_57218); t118466.next();) { Value o_57231 = t118466.now();
{
if (truthy(({ const Value t118470 = ({ const bool t118467 = (equal(o_57231, M7_57207) || equal(get(o_57231, NM(145), SITE(78600)), dir_57215)); t118467 ? Value(t118467) : get(o_57231, NM(553), SITE(78601)); }); truthy(t118470) ? t118470 : ({ const bool t118469 = equal(o_57231, T5_57212); !t118469 ? Value(t118469) : ({ const Value t118468 = get(st4_57209, NM(706), SITE(78602)); truthy(t118468) ? t118468 : Value((less(get(T5_57212, NM(581), SITE(78603)), Value((-0.9)), 0) && less(v_57211, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t118471 = self; ({ const Value t118472[] = {o_57231}; invoke(t118471, NM(549), SITE(78604), t118472, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_57231, NM(188), SITE(78605)), Value(1.0), 1))) {
continue;
}
double d_57232 = ({ double t118474 = ((num(get(o_57231, NM(78), SITE(78606))) - num(sm_57216)) * num(dir_57215)); (t118474 - (num(({ Value t118473 = get(o_57231, NM(59), SITE(78607)); add(t118473, get(M7_57207, NM(59), SITE(78608))); })) / 2.0)); });
if ((d_57232 < ((-num(({ Value t118475 = get(o_57231, NM(59), SITE(78609)); add(t118475, get(M7_57207, NM(59), SITE(78610))); }))) - 1.0))) {
continue;
}
double t_57233 = (d_57232 / Jmax(2.0, (vm_57217 + Jmax(0.0, num(get(o_57231, NM(188), SITE(78611)))))));
(void)({ const Value t118476 = foes_57221; ({ const Value t118477[] = {listed({o_57231, Value(t_57233)})}; invoke(t118476, NM(2), SITE(78612), t118477, uint32_t(1)); }); });
if ((t_57233 < tm_57220)) {
{
(void)(tm_57220 = t_57233);
(void)(E2_57219 = o_57231);
}
}
}
}
if ((!truthy(E2_57219) || (tm_57220 > 3.6))) {
return undefined;
}

Value by3_57223 = null; Value soon2_57224 = null; Value ahead3_57225 = null;
double ma_57226 = Jmax(0.0, tm_57220);
for (Walk t118478(all6_57218); t118478.next();) { Value o_57235 = t118478.now();
{
if (truthy(({ const Value t118483 = ({ const Value t118480 = ({ const bool t118479 = (equal(o_57235, M7_57207) || !equal(get(o_57235, NM(145), SITE(78613)), dir_57215)); t118479 ? Value(t118479) : get(o_57235, NM(553), SITE(78614)); }); truthy(t118480) ? t118480 : Value(((equal(o_57235, T5_57212) && less(get(T5_57212, NM(581), SITE(78615)), Value((-0.9)), 0)) && less(v_57211, Value(2.0), 0))); }); truthy(t118483) ? t118483 : Value(less(({ const Value t118481 = self; ({ const Value t118482[] = {o_57235}; invoke(t118481, NM(549), SITE(78616), t118482, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_57236 = ((num(get(o_57235, NM(78), SITE(78617))) - num(sm_57216)) * num(dir_57215)); double rel_57237 = (Jmax(0.0, num(get(o_57235, NM(188), SITE(78618)))) - vm_57217);
if ((std::fabs(d_57236) < (f8619(o_57235, M7_57207) + 1.2))) {
(void)(by3_57223 = o_57235);
} else {
if (((d_57236 > 0.0) && (!truthy(ahead3_57225) || (d_57236 < ((num(get(ahead3_57225, NM(78), SITE(78619))) - num(sm_57216)) * num(dir_57215)))))) {
(void)(ahead3_57225 = o_57235);
}
}
if (((std::fabs((d_57236 + (rel_57237 * ma_57226))) < (f8619(o_57235, M7_57207) + 2.4)) || ((d_57236 > 0.0) && ((d_57236 + (rel_57237 * ma_57226)) < f8619(o_57235, M7_57207))))) {
(void)(soon2_57224 = o_57235);
}
}
}
if (!equal(E2_57219, T5_57212)) {
{
Value f3_57238 = (me_57214 ? ({ const Value t118484 = T5_57212; ({ const Value t118485[] = {E2_57219, Value(tm_57220)}; invoke(t118484, NM(2815), SITE(78620), t118485, uint32_t(2)); }); }) : Value((tm_57220 < 2.4)));
(void)({ Value t118489 = E2_57219; ({ const double t118488 = ({ Value t118487 = ({ const Value t118486 = get(E2_57219, NM(225), SITE(78621)); truthy(t118486) ? t118486 : Value(0.0); }); Jmax(num(t118487), (truthy(f3_57238) ? 0.12 : 0.0)); }); set(t118489, NM(225), Value(t118488), SITE(78622)); t118488; }); });
if (truthy(({ const bool t118490 = me_57214; !t118490 ? Value(t118490) : f3_57238; }))) {
(void)({ const bool t118491 = true; set(E2_57219, NM(1444), Value(t118491), SITE(78623)); t118491; });
}
}
}
bool clear2_57227 = (!truthy(by3_57223) && !truthy(soon2_57224)); Value B13_57228 = ({ const Value t118492 = by3_57223; truthy(t118492) ? t118492 : soon2_57224; }); double tail3_57229 = (truthy(B13_57228) ? ({ double t118494 = ({ double t118493 = (f8619(B13_57228, M7_57207) + 1.6); (t118493 + ((num(get(B13_57228, NM(78), SITE(78624))) - num(sm_57216)) * num(dir_57215))); }); (t118494 / Jmax(0.5, (vm_57217 - Jmax(0.0, num(get(B13_57228, NM(188), SITE(78625))))))); }) : 0.0);
if (clear2_57227) {
{
if (((tm_57220 < 3.4) || (me_57214 && less(get(T5_57212, NM(564), SITE(78626)), Value(0.3), 0)))) {
{
if (({ double t118497 = tm_57220; (t118497 < (me_57214 ? 2.6 : Jmax(2.6, num(add(({ const Value t118495 = self; ({ const Value t118496[] = {M7_57207, Value(0.0)}; invoke(t118495, NM(2593), SITE(78627), t118496, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t118498 = self; ({ const Value t118499[] = {M7_57207, Value(tm_57220)}; invoke(t118498, NM(653), SITE(78628), t118499, uint32_t(2)); }); });
}
}
}
if ((tm_57220 < (me_57214 ? 1.3 : 1.9))) {
(void)({ const Value t118500 = self; ({ const Value t118501[] = {E2_57219, Value(tm_57220)}; invoke(t118500, NM(370), SITE(78629), t118501, uint32_t(2)); }); });
}
(void)({ const Value t118502 = self; ({ const Value t118503[] = {M7_57207, E2_57219, Value(tm_57220), st4_57209}; invoke(t118502, NM(939), SITE(78630), t118503, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t118504 = self; ({ const Value t118505[] = {M7_57207, E2_57219, Value(tm_57220), st4_57209}; invoke(t118504, NM(939), SITE(78631), t118505, uint32_t(4)); }); });
if (truthy(({ const Value t118506 = B13_57228; !truthy(t118506) ? t118506 : Value(((tail3_57229 + 0.55) < tm_57220)); }))) {
return undefined;
}
if (truthy(({ const Value t118512 = ({ const Value t118508 = ({ const Value t118507 = B13_57228; !truthy(t118507) ? t118507 : Value(!equal(B13_57228, T5_57212)); }); !truthy(t118508) ? t118508 : Value(equal(get(B13_57228, NM(145), SITE(78632)), dir_57215)); }); !truthy(t118512) ? t118512 : Value(({ double t118511 = tm_57220; less(Value(t118511), add(({ const Value t118509 = self; ({ const Value t118510[] = {B13_57228, Value(G.OUT_1116)}; invoke(t118509, NM(2593), SITE(78633), t118510, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t118513 = self; ({ const Value t118514[] = {B13_57228, Value(G.OUT_1116), Value(0.3), Value(true)}; invoke(t118513, NM(2072), SITE(78634), t118514, uint32_t(4)); }); });
}
if ((tm_57220 > 1.75)) {
return undefined;
}
Value q2_57230 = get(self, NM(1760), SITE(78635));
if (((!truthy(q2_57230) || !equal(get(q2_57230, NM(1338), SITE(78636)), M7_57207)) || ({ Value t118515 = get(q2_57230, NM(453), SITE(78637)); !equal(t118515, E2_57219); }))) {
{
if (((me_57214 || equal(E2_57219, T5_57212)) || equal(B13_57228, T5_57212))) {
({ const Value t118516 = get(self, NM(1888), SITE(78638)); const Value t118518 = get(t118516, NM(1760), SITE(78639)); const double t118519 = (num(t118518) + 1.0); set(t118516, NM(1760), Value(t118519), SITE(78640)); t118519; });
}
(void)(q2_57230 = ({ const Value t118522 = made(SHAPE(1407), {M7_57207, E2_57219, B13_57228, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t118520 = self; invoke(t118520, NM(1305), SITE(78641), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t118521 = self; invoke(t118521, NM(1305), SITE(78642), nullptr, uint32_t(0)); })))))}); set(self, NM(1760), t118522, SITE(78643)); t118522; }));
}
} else {
(void)({ Value t118524 = q2_57230; ({ const double t118523 = Jmax(num(get(q2_57230, NM(153), SITE(78644))), 0.6); set(t118524, NM(153), Value(t118523), SITE(78645)); t118523; }); });
}
(void)({ const Value t118525 = self; ({ const Value t118526[] = {M7_57207, Value(G.LEFT_1115), Value(0.3), Value(true)}; invoke(t118525, NM(2072), SITE(78646), t118526, uint32_t(4)); }); });
(void)({ const Value t118527 = self; ({ const Value t118528[] = {B13_57228, Value(G.OUT_1116), get(q2_57230, NM(127), SITE(78647)), Value(true)}; invoke(t118527, NM(2072), SITE(78648), t118528, uint32_t(4)); }); });
for (Walk t118529(foes_57221); t118529.next();) { const Value t118530 = listOf(t118529.now()); Value o_57239 = element(t118530, 0.0); Value t_57240 = element(t118530, 1.0);
if (less(t_57240, Value(Jmax(1.75, num((equal(o_57239, T5_57212) ? Value(0.0) : add(({ const Value t118531 = self; ({ const Value t118532[] = {o_57239, Value(G.OUT_1116)}; invoke(t118531, NM(2593), SITE(78649), t118532, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t118533 = self; ({ const Value t118534[] = {o_57239, Value(G.OUT_1116), get(q2_57230, NM(247), SITE(78650)), Value(true)}; invoke(t118533, NM(2072), SITE(78651), t118534, uint32_t(4)); }); });
}
}
if ((!equal(B13_57228, T5_57212) && less(get(B13_57228, NM(188), SITE(78652)), Value((vm_57217 - 4.0)), 1))) {
(void)({ const double t118536 = Jmax(num(({ const Value t118535 = get(B13_57228, NM(2000), SITE(78653)); truthy(t118535) ? t118535 : Value(0.0); })), 0.2); set(B13_57228, NM(2000), Value(t118536), SITE(78654)); t118536; });
}
if (!equal(E2_57219, T5_57212)) {
(void)({ Value t118539 = E2_57219; ({ const double t118538 = Jmax(num(({ const Value t118537 = get(E2_57219, NM(2000), SITE(78655)); truthy(t118537) ? t118537 : Value(0.0); })), 0.4); set(t118539, NM(2000), Value(t118538), SITE(78656)); t118538; }); });
}
return undefined;
}
// function 31508
Value w8752(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_58009 = c.fn->held_()[0];  Value e_58013 = c[0]; 
return ({ const Value t120566[] = {({ const Value t120567 = get(now4_58009, NM(359), SITE(80748)); !t120567.none() ? t120567 : Value(200.0); }), e_58013}; call(G.within2_1159, undefined, t120566, uint32_t(2)); });
}
// tog 33052
Value w8832(const Call& c) { Globals& G = *now_; (void)c;     Value t_58559 = c[0]; Value T5_58560 = c[1]; Value up6_58561 = c[2]; Value t122546 = c[3]; if (t122546.undef()) t122546 = Value(0.5); Value r_58562 = t122546; 
return Value(({ Value t122549 = ({ const Value t122547[] = {Value(Jmod(num(t_58559), num(T5_58560))), r_58562, add(r_58562, Value(0.6))}; call(G.ease3_1202, undefined, t122547, uint32_t(3)); }); (num(t122549) * (1.0 - num(({ const Value t122548[] = {Value(Jmod(num(t_58559), num(T5_58560))), add(add(r_58562, Value(0.6)), up6_58561), add(add(r_58562, Value(1.2)), up6_58561)}; call(G.ease3_1202, undefined, t122548, uint32_t(3)); })))); }));
}
// stretch 33099
Value w8854(const Call& c) { Globals& G = *now_; (void)c;     Value t_58594 = c[0]; 
double a2_58595 = ({ Value t122611 = ({ const Value t122609[] = {t_58594, Value(0.1), Value(0.9)}; call(G.ease3_1202, undefined, t122609, uint32_t(3)); }); (num(t122611) * (1.0 - num(({ const Value t122610[] = {t_58594, Value(2.6), Value(3.4)}; call(G.ease3_1202, undefined, t122610, uint32_t(3)); })))); });
return made(SHAPE(1446), {Value(((-0.12) * a2_58595)), ({ const Value t122612[] = {G.D4_1205, listed({Value(0.1), Value(0.54)}), Value(a2_58595)}; call(G.mid2_1204, undefined, t122612, uint32_t(3)); }), ({ const Value t122613[] = {G.E_1206, listed({Value((-0.08)), Value(0.54)}), Value(a2_58595)}; call(G.mid2_1204, undefined, t122613, uint32_t(3)); }), Value(((-0.25) * a2_58595)), Value((0.03 * a2_58595))});
}
// over 33265
Value w8949(const Call& c) { Globals& G = *now_; (void)c;     Value t_58707 = c[0]; 
return made(SHAPE(1441), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t122803[] = {Value((num(t_58707) * 6.0))}; call(G.sin2_1192, undefined, t122803, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// step 37846
Value w9111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_59327 = c[0]; 
Value D10_59328 = get(get(self, NM(254), SITE(83816)), NM(1006), SITE(83817)); Value near13_59329 = (truthy(get(get(self, NM(1015), SITE(83824)), NM(1061), SITE(83825))) ? ({ const Value t123935 = ({ const Value t123934 = get(self, NM(1015), SITE(83818)); invoke(t123934, NM(300), SITE(83819), nullptr, uint32_t(0)); }); ({ const Value t123936[] = {Value(function(w9112, "", 1, {}, 2))}; invoke(t123935, NM(56), SITE(83820), t123936, uint32_t(1)); }); }) : ({ const Value t123938 = ({ const Value t123937 = get(self, NM(1015), SITE(83821)); invoke(t123937, NM(300), SITE(83822), nullptr, uint32_t(0)); }); ({ const Value t123939[] = {Value(function(w9113, "", 1, {D10_59328}, 2))}; invoke(t123938, NM(56), SITE(83823), t123939, uint32_t(1)); }); }));
(void)({ const Value t123942 = ({ const Value t123940[] = {({ Value t123941 = get(self, NM(399), SITE(83826)); add(t123941, Value((truthy(near13_59329) ? (num(dt_59327) / 0.45) : ((-num(dt_59327)) / 0.7)))); })}; call(G.clamp6_1395, undefined, t123940, uint32_t(1)); }); set(self, NM(399), t123942, SITE(83827)); t123942; });
(void)({ const Value t123945 = ({ const Value t123943 = get(self, NM(726), SITE(83828)); ({ const Value t123944[] = {Value(function(w9114, "", 1, {}, 2))}; invoke(t123943, NM(53), SITE(83829), t123944, uint32_t(1)); }); }); set(self, NM(726), t123945, SITE(83830)); t123945; });
if (truthy(({ Value t123947; t123947 = ({ const Value t123948 = get(self, NM(2899), SITE(83831)); if (t123948.none()) goto L123946; get(t123948, NM(1070), SITE(83832)); }); L123946: t123947; }))) {
(void)({ const Value t123949 = null; set(self, NM(2899), t123949, SITE(83833)); t123949; });
}
(void)({ const Value t123952 = ({ const Value t123950 = get(self, NM(1100), SITE(83834)); ({ const Value t123951[] = {Value(function(w9115, "", 1, {}, 2))}; invoke(t123950, NM(16), SITE(83835), t123951, uint32_t(1)); }); }); set(self, NM(1100), t123952, SITE(83836)); t123952; });
(void)({ const Value t123955 = ({ const Value t123953[] = {Value(0.0), Value((num(({ const Value t123954 = get(self, NM(2900), SITE(83837)); truthy(t123954) ? t123954 : Value(0.0); })) - num(dt_59327)))}; call(G.max6_1389, undefined, t123953, uint32_t(2)); }); set(self, NM(2900), t123955, SITE(83838)); t123955; });
return undefined;
}
// function 39490
Value w9233(const Call& c) { (void)c;   Box* plan9_59897 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_59859 = c.fn->held_()[1];  Value t_59920 = c[0]; 
return ({ const Value t126109 = ({ const Value t126106 = get(plan9_59897->v, NM(204), SITE(85406)); ({ const Value t126107[] = {Value(function(w9234, "", 1, {t_59920}, 2))}; invoke(t126106, NM(56), SITE(85407), t126107, uint32_t(1)); }); }); !truthy(t126109) ? t126109 : Value(!({ Value t126108 = get(g_59859, NM(113), SITE(85408)); f995(t126108, get(t_59920, NM(113), SITE(85409)), Value((-0.1)), undefined); })); });
}
// picnic 40166
Value w9282(const Call& c) { (void)c;     Value t126709 = c[0]; if (t126709.undef()) t126709 = Value(object()); Value o_60081 = t126709; 
return Value(function(w9283, "", 1, {o_60081}, 0));
}
// function 44453
static Sleeper g9345(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60258 = c[0]; 
Value s2_60259 = ({ const Value t127611 = S37_60258; ({ const Value t127612[] = {TX(13), TX(9)}; invoke(t127611, NM(1063), SITE(86551), t127612, uint32_t(2)); }); }); Value a2_60260 = ({ const Value t127613 = S37_60258; ({ const Value t127614[] = {({ const Value t127615 = S37_60258; ({ const Value t127616[] = {TX(996), TX(1219), TX(1042)}; invoke(t127615, NM(1063), SITE(86552), t127616, uint32_t(3)); }); }), s2_60259}; invoke(t127613, NM(1064), SITE(86553), t127614, uint32_t(2)); }); });
(void)({ const double t127617 = 1.0; set(a2_60260, NM(94), Value(t127617), SITE(86554)); t127617; });
(void)({ const double t127618 = 1.0; set(a2_60260, NM(101), Value(t127618), SITE(86555)); t127618; });
(void)({ const Value t127621 = ({ const Value t127619 = S37_60258; ({ const Value t127620[] = {TX(1294), TX(1295), TX(2265)}; invoke(t127619, NM(1063), SITE(86556), t127620, uint32_t(3)); }); }); set(a2_60260, NM(92), t127621, SITE(86557)); t127621; });
(void)({ const Value t127622 = S37_60258; ({ const Value t127623[] = {TX(1494), Value((-26.0)), a2_60260}; invoke(t127622, NM(1048), SITE(86558), t127623, uint32_t(3)); }); });
if (truthy(({ const Value t127624 = S37_60258; ({ const Value t127625[] = {Value(0.5)}; invoke(t127624, NM(254), SITE(86559), t127625, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t127626 = a2_60260; ({ const Value t127627[] = {get(S37_60258, NM(7), SITE(86560)), get(S37_60258, NM(139), SITE(86561)), made(SHAPE(229), {Value(2.8)})}; invoke(t127626, NM(1062), SITE(86562), t127627, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127628 = a2_60260; ({ const Value t127629[] = {({ const Value t127630 = S37_60258; ({ const Value t127631[] = {TX(1372), TX(838), TX(1055), TX(1089)}; invoke(t127630, NM(1063), SITE(86563), t127631, uint32_t(4)); }); }), ({ const Value t127632 = S37_60258; ({ const Value t127633[] = {Value(3.0), Value(6.0)}; invoke(t127632, NM(146), SITE(86564), t127633, uint32_t(2)); }); })}; invoke(t127628, NM(1066), SITE(86565), t127629, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127634 = a2_60260; ({ const Value t127635[] = {TX(1086), Value(3.0)}; invoke(t127634, NM(1066), SITE(86566), t127635, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t127636 = a2_60260; ({ const Value t127637[] = {Value((equal(s2_60259, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(229), {Value(2.8)})}; invoke(t127636, NM(581), SITE(86567), t127637, uint32_t(2)); }); })});
co_return undefined;
}
Value w9345(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9345(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44862
Value w9385(const Call& c) { (void)c;     Value j_60370 = c[0]; 
return get(j_60370, NM(1004), SITE(87153));
}
// hx4 45826
Value w9424(const Call& c) { (void)c;     Value s2_60488 = c[0]; 
return ({ const Value t129116 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t129117[] = {Value(function(w9425, "", 1, {s2_60488}, 2))}; invoke(t129116, NM(16), SITE(87602), t129117, uint32_t(1)); }); });
}
// also 46264
Value w9467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_60661 = c[0]; 
Value q2_60662 = made(SHAPE(1531), {gen_60661, Value(false)});
(void)({ const Value t129698 = get(self, NM(1532), SITE(88094)); ({ const Value t129699[] = {q2_60662}; invoke(t129698, NM(2), SITE(88095), t129699, uint32_t(1)); }); });
if (truthy(get(({ const Value t129700 = get(q2_60662, NM(1083), SITE(88096)); invoke(t129700, NM(526), SITE(88097), nullptr, uint32_t(0)); }), NM(1004), SITE(88098)))) {
(void)({ const bool t129701 = true; set(q2_60662, NM(1004), Value(t129701), SITE(88099)); t129701; });
}
return q2_60662;
}
// wide 46675
Value w9528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t130320 = get(self, NM(2930), SITE(88712)); ({ const Value t130321[] = {Value(function(w9529, "", 1, {}, 2))}; invoke(t130320, NM(56), SITE(88713), t130321, uint32_t(1)); }); });
}
// function 46859
Value w9576(const Call& c) { (void)c;   const Value P15_61000 = c.fn->held_()[0]; const Value a2_60999 = c.fn->held_()[1];  Value K_61001 = c[0]; 
Value X_61002 = ({ Value t130722 = get(P15_61000, NM(78), SITE(89074)); add(t130722, get(a2_60999, NM(7), SITE(89075))); }); double m3_61003 = ({ Value t130724 = get(K_61001, NM(202), SITE(89076)); (num(t130724) / num(({ Value t130723 = get(a2_60999, NM(139), SITE(89077)); add(t130723, get(K_61001, NM(314), SITE(89078))); }))); });
return listed({get(a2_60999, NM(139), SITE(89079)), Value(function(w9577, "", 0, {K_61001, a2_60999, X_61002, Value(m3_61003)}, 2))});
}
// engine 48992
Value w9758(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_6696;
}
// constructor 50787
Value w9986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_63079 = c[0]; 
(void)({ const Value t134357 = world_63079; set(self, NM(4), t134357, SITE(90911)); t134357; });
(void)({ const double t134363 = double(i32(num(({ Value t134362 = ({ Value t134361 = get(world_63079, NM(137), SITE(90912)); add(t134361, Value(Jmod((7919.0 * num(({ const Value t134359 = ({ Arr* t134358 = array(1); spread(t134358, get(get(world_63079, NM(79), SITE(90913)), NM(50), SITE(90914))); Value{t134358}; }); ({ const Value t134360[] = {Value(function(w9987, "", 2, {}, 2)), Value(7.0)}; invoke(t134359, NM(470), SITE(90915), t134360, uint32_t(2)); }); }))), 1000000.0))); }); add(t134362, Value((104729.0 * double(i32(num(get(world_63079, NM(377), SITE(90916)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(137), Value(t134363), SITE(90917)); t134363; });
(void)({ const Value t134364 = construct(global(NM(423), SITE(90918)), nullptr, uint32_t(0)); set(self, NM(467), t134364, SITE(90919)); t134364; });
(void)({ const Value t134365 = Value(array()); set(self, NM(709), t134365, SITE(90920)); t134365; });
(void)({ const Value t134366 = Value(array()); set(self, NM(1227), t134366, SITE(90921)); t134366; });
(void)({ const double t134367 = 0.0; set(self, NM(146), Value(t134367), SITE(90922)); t134367; });
(void)({ const double t134368 = 0.0; set(self, NM(1482), Value(t134368), SITE(90923)); t134368; });
(void)({ const Value t134369 = null; set(self, NM(1995), t134369, SITE(90924)); t134369; });
(void)({ const Value t134370 = null; set(self, NM(2949), t134370, SITE(90925)); t134370; });
(void)({ const Value t134371 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1228), t134371, SITE(90926)); t134371; });
(void)({ const Value t134372 = null; set(self, NM(154), t134372, SITE(90927)); t134372; });
(void)({ const Value t134373 = null; set(self, NM(121), t134373, SITE(90928)); t134373; });
(void)({ const Value t134374 = null; set(self, NM(2950), t134374, SITE(90929)); t134374; });
(void)({ const double t134375 = 0.0; set(self, NM(2384), Value(t134375), SITE(90930)); t134375; });
(void)({ const Value t134376 = null; set(self, NM(87), t134376, SITE(90931)); t134376; });
(void)({ const double t134377 = 0.0; set(self, NM(1173), Value(t134377), SITE(90932)); t134377; });
(void)({ const bool t134378 = false; set(self, NM(1067), Value(t134378), SITE(90933)); t134378; });
(void)({ const double t134379 = G.ROWS__1628; set(self, NM(2951), Value(t134379), SITE(90934)); t134379; });
(void)({ const Value t134380 = construct(global(NM(423), SITE(90935)), nullptr, uint32_t(0)); set(self, NM(1727), t134380, SITE(90936)); t134380; });
(void)({ const Value t134381 = construct(global(NM(423), SITE(90937)), nullptr, uint32_t(0)); set(self, NM(1242), t134381, SITE(90938)); t134381; });
(void)({ const Value t134383 = ({ const Value t134382[] = {Value(768.0)}; construct(global(NM(1174), SITE(90939)), t134382, uint32_t(1)); }); set(self, NM(2952), t134383, SITE(90940)); t134383; });
return self;
}
// blank 51465
Value w10008(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1607), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1695)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// when 52231
Value w10065(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63492 = c[0]; 
return Value(({ Value t135881 = ({ const Value t135880[] = {get(q2_63492, NM(152), SITE(92376)), Value(0.45), Value(0.8)}; call(G.ease_259, undefined, t135880, uint32_t(3)); }); (num(t135881) * (1.0 - num(get(q2_63492, NM(273), SITE(92377))))); }));
}
// put7 52633
Value f10104(Value X_63694, Value f3_63695, Value a2_63696, Value c2_63672, Value x_63670, Value m3_63671, Value at15_63678) { if (missing(a2_63696)) a2_63696 = Value(1.0); 
if (less(a2_63696, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t136521 = c2_63672; invoke(t136521, NM(35), SITE(92886), nullptr, uint32_t(0)); });
(void)({ const Value t136522 = a2_63696; set(c2_63672, NM(30), t136522, SITE(92887)); t136522; });
(void)({ const Value t136523 = c2_63672; ({ const Value t136524[] = {add(x_63670, Value((num(X_63694) * num(m3_63671)))), ({ const Value t136525[] = {X_63694}; call(at15_63678, undefined, t136525, uint32_t(1)); })}; invoke(t136523, NM(201), SITE(92888), t136524, uint32_t(2)); }); });
(void)({ const Value t136526 = c2_63672; ({ const Value t136527[] = {m3_63671, Value((-num(m3_63671)))}; invoke(t136526, NM(176), SITE(92889), t136527, uint32_t(2)); }); });
(void)({ const double t136528 = (0.9 / num(m3_63671)); set(c2_63672, NM(183), Value(t136528), SITE(92890)); t136528; });
(void)call(f3_63695, undefined, nullptr, uint32_t(0));
(void)({ const Value t136529 = c2_63672; invoke(t136529, NM(40), SITE(92891), nullptr, uint32_t(0)); });
return undefined;
}
// function 53413
Value w10167(const Call& c) { (void)c;     Value v_64063 = c[0]; 
return Value((num(v_64063) / 100.0));
}
// function 53715
Value w10188(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_64333 = c.fn->held_()[0]; const Value world_64334 = c.fn->held_()[1]; const Value o_64345 = c.fn->held_()[2]; const Value z_64346 = c.fn->held_()[3]; const Value time_64337 = c.fn->held_()[4]; const Value c2_64327 = c.fn->held_()[5]; const Value x_64348 = c.fn->held_()[6]; const double m3_64347 = num(c.fn->held_()[7]); const double big3_64349 = num(c.fn->held_()[8]); const Value cloud2_64343 = c.fn->held_()[9]; const double a2_64350 = num(c.fn->held_()[10]);   
Value y_64351 = ({ const Value t138157[] = {({ const Value t138158 = world_64334; ({ const Value t138159[] = {get(o_64345, NM(78), SITE(94260))}; invoke(t138158, NM(42), SITE(94261), t138159, uint32_t(1)); }); }), z_64346}; call(PY_64333, undefined, t138157, uint32_t(2)); });
{ double j_64352 = 0.0;
for (; (j_64352 < 4.0); (j_64352 = (j_64352 + 1.0))) {
{
Value go4_64353 = ({ double t138164 = ({ double t138162 = (num(time_64337) * 2.0); (t138162 * (0.8 + (0.4 * num(({ const Value t138161[] = {Value(j_64352), Value(91.0)}; call(G.hash_260, undefined, t138161, uint32_t(2)); }))))); }); add(Value(t138164), ({ const Value t138163[] = {Value(j_64352), Value(92.0)}; call(G.hash_260, undefined, t138163, uint32_t(2)); })); }); Value u_64354 = ({ const Value t138165[] = {go4_64353}; call(G.frac2_1746, undefined, t138165, uint32_t(1)); }); Value w_64355 = ({ const Value t138166[] = {Value(j_64352), Value(93.0), Value(std::floor(num(go4_64353)))}; call(G.hash_260, undefined, t138166, uint32_t(3)); });
(void)({ double t138170 = (num(x_64348) - (({ Value t138167 = get(o_64345, NM(145), SITE(94262)); (num(t138167) * (0.6 + ((num(u_64354) * num(get(o_64345, NM(188), SITE(94263)))) * 0.16))); }) * m3_64347)); double t138171 = (num(y_64351) - ((({ double t138168 = (0.15 + (0.2 * num(w_64355))); (t138168 + ((0.4 + (0.6 * num(w_64355))) * num(u_64354))); }) * m3_64347) * big3_64349)); double t138172 = ((({ double t138169 = (0.55 + (0.5 * num(w_64355))); (t138169 + (num(add(Value(1.2), w_64355)) * num(u_64354))); }) * m3_64347) * big3_64349); double t138173 = (((0.5 + (0.8 * num(u_64354))) * m3_64347) * big3_64349); f1856(c2_64327, Value(t138170), Value(t138171), Value(t138172), Value(t138173), cloud2_64343, Value(((0.42 * (1.0 - num(u_64354))) * a2_64350))); });
}
} }
return undefined;
}
// fill 57389
Value w10467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_65819 = c[0]; Value x_65820 = c[1]; Value y_65821 = c[2]; Value turn6_65822 = c[3]; Value paint4_65823 = c[4]; 
const Value t141127 = e_65819; needObject(t141127); Value X_65824 = get(t141127, NM(114), SITE(96228)); Value d_65825 = get(self, NM(248), SITE(96229));
(void)({ const Value t141128 = self; const Value t141130 = get(t141128, NM(12), SITE(96230)); const double t141131 = (num(t141130) - (({ Value t141132 = get(e_65819, NM(924), SITE(96231)); (num(t141132) * num(get(e_65819, NM(221), SITE(96232)))); }) + 40000.0)); set(t141128, NM(12), Value(t141131), SITE(96233)); t141131; });
({ const Value t141133 = self; const Value t141135 = get(t141133, NM(67), SITE(96234)); const double t141136 = (num(t141135) + 1.0); set(t141133, NM(67), Value(t141136), SITE(96235)); t141136; });
(void)({ const Value t141137 = get(self, NM(2547), SITE(96236)); set(e_65819, NM(2547), t141137, SITE(96237)); t141137; });
(void)({ const Value t141138 = get(self, NM(146), SITE(96238)); set(e_65819, NM(54), t141138, SITE(96239)); t141138; });
(void)({ const Value t141139 = X_65824; invoke(t141139, NM(35), SITE(96240), nullptr, uint32_t(0)); });
(void)({ const Value t141140 = X_65824; ({ const Value t141141[] = {d_65825, Value(0.0), Value(0.0), d_65825, Value(({ Value t141142 = get(e_65819, NM(1767), SITE(96241)); (num(t141142) - (num(x_65820) * num(d_65825))); })), Value(({ Value t141143 = get(e_65819, NM(1769), SITE(96242)); (num(t141143) - (num(y_65821) * num(d_65825))); }))}; invoke(t141140, NM(568), SITE(96243), t141141, uint32_t(6)); }); });
(void)({ const Value t141144 = TX(91); set(X_65824, NM(177), t141144, SITE(96244)); t141144; });
(void)({ const Value t141145 = TX(320); set(X_65824, NM(178), t141145, SITE(96245)); t141145; });
{ Finally fin_141146([&] {
(void)({ const Value t141147 = X_65824; invoke(t141147, NM(40), SITE(96246), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t141148 = f183(X_65824, Value(function(w10468, "", 0, {turn6_65822, X_65824, paint4_65823}, 2))); set(e_65819, NM(530), t141148, SITE(96247)); t141148; });
return Value(!truthy(get(e_65819, NM(530), SITE(96248))));
}
}
}
// room 65604
Value w10822(const Call& c) { (void)c;      
return made(SHAPE(1677), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(99)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// skywheel 69816
Value w11174(const Call& c) { Globals& G = *now_; (void)c;     Value K_69474 = c[0]; Value i_69475 = c[1]; Value T5_69476 = c[2]; 
double R5_69477 = 70.0; double h4_69478 = 84.0; Value P15_69479 = ({ const Value t149742[] = {K_69474, T5_69476, made(SHAPE(850), {Value(Jmin(1.0, ((118.0 / num(get(T5_69476, NM(265), SITE(101433)))) / 160.0)))})}; call(G.kit3_2317, undefined, t149742, uint32_t(3)); }); Value c2_69480 = get(K_69474, NM(160), SITE(101434)); double w_69481 = (num(get(K_69474, NM(154), SITE(101435))) * 0.012); Value d_69482 = get(get(K_69474, NM(192), SITE(101436)), NM(224), SITE(101437));
(void)({ const Value t149743 = P15_69479; ({ const Value t149744[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_69478)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_69478)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_69478)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_69478)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_69479, NM(265), SITE(101438))))))}; invoke(t149743, NM(276), SITE(101439), t149744, uint32_t(3)); }); });
Value sp_69483 = Value(array());
{ double e_69484 = 0.0;
for (; (e_69484 < 28.0); (e_69484 = (e_69484 + 1.0))) {
{
double a2_69485 = (({ double t149746 = (e_69484 / 28.0); (t149746 * G.TAU7_458); }) + w_69481);
(void)({ const Value t149747 = sp_69483; ({ const Value t149748[] = {listed({listed({Value(0.0), Value(h4_69478)}), listed({Value((std::cos(a2_69485) * R5_69477)), Value((h4_69478 + (std::sin(a2_69485) * R5_69477)))})})}; invoke(t149747, NM(2), SITE(101440), t149748, uint32_t(1)); }); });
}
} }
(void)({ const Value t149749 = P15_69479; ({ const Value t149750[] = {sp_69483, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t149749, NM(276), SITE(101441), t149750, uint32_t(3)); }); });
for (Walk t149751(listed({Value(R5_69477), Value((R5_69477 - 3.0))})); t149751.next();) { Value r_69486 = t149751.now();
{
(void)({ const Value t149752 = c2_69480; invoke(t149752, NM(180), SITE(101442), nullptr, uint32_t(0)); });
(void)({ const Value t149753 = c2_69480; ({ const Value t149754[] = {({ const Value t149755 = P15_69479; ({ const Value t149756[] = {Value(0.0)}; invoke(t149755, NM(114), SITE(101443), t149756, uint32_t(1)); }); }), ({ const Value t149757 = P15_69479; ({ const Value t149758[] = {Value(h4_69478)}; invoke(t149757, NM(271), SITE(101444), t149758, uint32_t(1)); }); }), Value((num(r_69486) * num(get(P15_69479, NM(265), SITE(101445))))), Value(0.0), Value(G.TAU7_458)}; invoke(t149753, NM(196), SITE(101446), t149754, uint32_t(5)); }); });
(void)({ const Value t149761 = ({ const Value t149759 = P15_69479; ({ const Value t149760[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t149759, NM(194), SITE(101447), t149760, uint32_t(1)); }); }); set(c2_69480, NM(179), t149761, SITE(101448)); t149761; });
(void)({ const double t149762 = (equal(r_69486, Value(R5_69477)) ? 1.8 : 1.0); set(c2_69480, NM(183), Value(t149762), SITE(101449)); t149762; });
(void)({ const Value t149763 = c2_69480; invoke(t149763, NM(184), SITE(101450), nullptr, uint32_t(0)); });
}
}
if (less(d_69482, Value(0.02), 1)) {
{ double e_69487 = 0.0;
for (; (e_69487 < 28.0); (e_69487 = (e_69487 + 1.0))) {
{
(void)({ const Value t149765 = c2_69480; invoke(t149765, NM(180), SITE(101451), nullptr, uint32_t(0)); });
(void)({ const Value t149766 = c2_69480; ({ const Value t149767[] = {({ const Value t149768 = P15_69479; ({ const Value t149769[] = {Value(0.0)}; invoke(t149768, NM(114), SITE(101452), t149769, uint32_t(1)); }); }), ({ const Value t149770 = P15_69479; ({ const Value t149771[] = {Value(h4_69478)}; invoke(t149770, NM(271), SITE(101453), t149771, uint32_t(1)); }); }), Value((R5_69477 * num(get(P15_69479, NM(265), SITE(101454))))), Value(({ double t149772 = (e_69487 / 28.0); (t149772 * G.TAU7_458); })), Value(({ double t149773 = ((e_69487 + 1.05) / 28.0); (t149773 * G.TAU7_458); }))}; invoke(t149766, NM(196), SITE(101455), t149767, uint32_t(5)); }); });
Value q2_69488 = ({ const Value t149774[] = {K_69474, Value((double(i32((e_69487 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_2251, undefined, t149774, uint32_t(3)); });
(void)({ const Value t149777 = ({ const Value t149775 = K_69474; ({ const Value t149776[] = {q2_69488, Value((0.3 * num(d_69482)))}; invoke(t149775, NM(263), SITE(101456), t149776, uint32_t(2)); }); }); set(c2_69480, NM(179), t149777, SITE(101457)); t149777; });
(void)({ const double t149778 = 6.0; set(c2_69480, NM(183), Value(t149778), SITE(101458)); t149778; });
(void)({ const Value t149779 = c2_69480; invoke(t149779, NM(184), SITE(101459), nullptr, uint32_t(0)); });
(void)({ const Value t149784 = ({ const Value t149780 = K_69474; ({ const Value t149781[] = {({ const Value t149782 = K_69474; ({ const Value t149783[] = {q2_69488, G.WHITE2_459, Value(0.25)}; invoke(t149782, NM(264), SITE(101460), t149783, uint32_t(3)); }); }), Value((0.9 * num(d_69482)))}; invoke(t149780, NM(263), SITE(101461), t149781, uint32_t(2)); }); }); set(c2_69480, NM(179), t149784, SITE(101462)); t149784; });
(void)({ const double t149785 = 2.0; set(c2_69480, NM(183), Value(t149785), SITE(101463)); t149785; });
(void)({ const Value t149786 = c2_69480; invoke(t149786, NM(184), SITE(101464), nullptr, uint32_t(0)); });
}
} }
}
{ double e_69489 = 0.0;
for (; (e_69489 < 28.0); (e_69489 = (e_69489 + 1.0))) {
{
double a2_69490 = (({ double t149788 = (e_69489 / 28.0); (t149788 * G.TAU7_458); }) + w_69481);
(void)({ const Value t149789 = P15_69479; ({ const Value t149790[] = {Value((std::cos(a2_69490) * (R5_69477 + 3.4))), Value((h4_69478 + (std::sin(a2_69490) * (R5_69477 + 3.4)))), Value(2.6), ({ const Value t149791 = K_69474; ({ const Value t149792[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM4_460, Value((0.5 * num(({ const Value t149793 = get(K_69474, NM(192), SITE(101465)); ({ const Value t149794[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t149793, NM(132), SITE(101466), t149794, uint32_t(4)); }); }))))}; invoke(t149791, NM(264), SITE(101467), t149792, uint32_t(3)); }); })}; invoke(t149789, NM(262), SITE(101468), t149790, uint32_t(4)); }); });
}
} }
(void)({ const Value t149795 = P15_69479; ({ const Value t149796[] = {Value(0.0), Value(h4_69478), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t149795, NM(262), SITE(101469), t149796, uint32_t(4)); }); });
(void)({ const Value t149797 = P15_69479; ({ const Value t149798[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t149797, NM(113), SITE(101470), t149798, uint32_t(5)); }); });
(void)({ const Value t149799 = P15_69479; ({ const Value t149800[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_69475, NM(137), SITE(101471)), made(SHAPE(452), {Value(1.0), Value(0.85)})}; invoke(t149799, NM(284), SITE(101472), t149800, uint32_t(10)); }); });
return undefined;
}
// h0 69856
double f11176(double k_69505, double on13_69498, Value t_69497) { 
return (on13_69498 * (7.0 + ({ double t149846 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_69497) * 0.8) + (k_69505 * 0.42)))))); (t149846 * (0.5 + (0.5 * std::sin(((num(t_69497) * 0.27) + (k_69505 * 0.13)))))); })));
}
// golfcourse 69933
Value w11184(const Call& c) { Globals& G = *now_; (void)c;     Value K_69557 = c[0]; Value i_69558 = c[1]; Value T5_69559 = c[2]; 
Value P15_69560 = ({ const Value t149952[] = {K_69557, T5_69559}; call(G.kit3_2317, undefined, t149952, uint32_t(2)); }); Value q2_69561 = ({ const Value t149953 = K_69557; ({ const Value t149954[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t149953, NM(310), SITE(101562), t149954, uint32_t(2)); }); });
(void)({ const Value t149955 = P15_69560; ({ const Value t149956[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_69561}; invoke(t149955, NM(275), SITE(101563), t149956, uint32_t(2)); }); });
(void)({ const Value t149957 = P15_69560; ({ const Value t149958[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t149957, NM(275), SITE(101564), t149958, uint32_t(3)); }); });
(void)({ const Value t149959 = P15_69560; ({ const Value t149960[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t149961 = K_69557; ({ const Value t149962[] = {({ const Value t149963 = K_69557; ({ const Value t149964[] = {get(get(K_69557, NM(192), SITE(101565)), NM(303), SITE(101566)), get(get(K_69557, NM(192), SITE(101567)), NM(79), SITE(101568)), Value(0.45)}; invoke(t149963, NM(264), SITE(101569), t149964, uint32_t(3)); }); })}; invoke(t149961, NM(263), SITE(101570), t149962, uint32_t(1)); }); }), Value(false)}; invoke(t149959, NM(275), SITE(101571), t149960, uint32_t(3)); }); });
(void)({ const Value t149965 = P15_69560; ({ const Value t149966[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t149965, NM(276), SITE(101572), t149966, uint32_t(3)); }); });
(void)({ const Value t149967 = P15_69560; ({ const Value t149968[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t149967, NM(275), SITE(101573), t149968, uint32_t(2)); }); });
for (Walk t149969(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t149969.next();) { Value a2_69562 = t149969.now();
(void)({ const Value t149970[] = {P15_69560, a2_69562, Value(0.0), Value((9.0 + double(i32(num(a2_69562)) & i32(3.0)))), Value(double(i32(num(a2_69562)) & i32(15.0)))}; call(G.palm2_2043, undefined, t149970, uint32_t(5)); });
}
(void)({ const Value t149971 = P15_69560; ({ const Value t149972[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(91), Value(2.0)}; invoke(t149971, NM(291), SITE(101574), t149972, uint32_t(5)); }); });
(void)({ const Value t149973 = P15_69560; ({ const Value t149974[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t149973, NM(96), SITE(101575), t149974, uint32_t(8)); }); });
(void)({ const Value t149975 = P15_69560; ({ const Value t149976[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_69558, NM(137), SITE(101576)), made(SHAPE(455), {Value(1.0)})}; invoke(t149975, NM(284), SITE(101577), t149976, uint32_t(10)); }); });
(void)({ const Value t149977[] = {K_69557, i_69558, Value((num(get(i_69558, NM(139), SITE(101578))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(4), {TX(951), Value(1.0)})}), listed({Value(0.4), made(SHAPE(231), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1707), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_2323, undefined, t149977, uint32_t(4)); });
if (truthy(({ const Value t149978[] = {K_69557}; call(G.day6_2318, undefined, t149978, uint32_t(1)); }))) {
for (Walk t149979(listed({Value((-7.0)), Value(9.0)})); t149979.next();) { Value a2_69563 = t149979.now();
{
(void)({ const Value t149980 = P15_69560; ({ const Value t149981[] = {Value((num(a2_69563) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t149980, NM(113), SITE(101579), t149981, uint32_t(5)); }); });
(void)({ const Value t149982 = P15_69560; ({ const Value t149983[] = {listed({listed({listed({Value((num(a2_69563) - 0.8)), Value(1.2)}), listed({Value((num(a2_69563) - 0.7)), Value(2.1)})}), listed({listed({add(a2_69563, Value(0.8)), Value(1.2)}), listed({add(a2_69563, Value(0.7)), Value(2.1)})})}), get(P15_69560, NM(269), SITE(101580)), Value(1.0)}; invoke(t149982, NM(276), SITE(101581), t149983, uint32_t(3)); }); });
(void)({ const Value t149984 = P15_69560; ({ const Value t149985[] = {Value((num(a2_69563) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t149984, NM(113), SITE(101582), t149985, uint32_t(5)); }); });
for (Walk t149986(listed({Value((-0.7)), Value(0.7)})); t149986.next();) { Value b_69564 = t149986.now();
(void)({ const Value t149987 = P15_69560; ({ const Value t149988[] = {add(a2_69563, b_69564), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t149987, NM(262), SITE(101583), t149988, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// busker 71357
Value w11334(const Call& c) { Globals& G = *now_; (void)c;     Value K_70439 = c[0]; Value q2_70440 = c[1]; Value T5_70441 = c[2]; 
if (less(get(get(K_70439, NM(151), SITE(103070)), NM(134), SITE(103071)), Value(0.3), 1)) {
return undefined;
}
Value P15_70442 = f139(K_70439, T5_70441, undefined);
(void)({ const Value t152329[] = {K_70439, q2_70440, Value(0.0), made(SHAPE(1666), {Value(1.0), TX(951), Value(2.0), TX(7558)})}; call(G.one4_2343, undefined, t152329, uint32_t(4)); });
(void)({ const Value t152330 = P15_70442; ({ const Value t152331[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t152330, NM(278), SITE(103072), t152331, uint32_t(5)); }); });
(void)({ const Value t152332 = P15_70442; ({ const Value t152333[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t152332, NM(276), SITE(103073), t152333, uint32_t(3)); }); });
(void)({ const Value t152334 = P15_70442; ({ const Value t152335[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t152334, NM(113), SITE(103074), t152335, uint32_t(5)); }); });
(void)({ const Value t152336 = P15_70442; ({ const Value t152337[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t152336, NM(275), SITE(103075), t152337, uint32_t(2)); }); });
{ double e_70443 = 0.0;
for (; (e_70443 < 3.0); (e_70443 = (e_70443 + 1.0))) {
(void)({ const Value t152339[] = {K_70439, q2_70440, Value((3.0 + (e_70443 * 1.0))), made(SHAPE(235), {Value((-1.0)), ((e_70443 == 1.0) ? TX(949) : ({ 0.0; undefined; }))}), Value((1.0 + e_70443))}; call(G.one4_2343, undefined, t152339, uint32_t(5)); });
} }
return undefined;
}
// tractorold 72008
Value w11410(const Call& c) { (void)c;     Value K_70853 = c[0]; Value q2_70854 = c[1]; Value T5_70855 = c[2]; 
Value P15_70856 = f139(K_70853, T5_70855, made(SHAPE(231), {Value((less(({ const Value t153364 = T5_70855; ({ const Value t153365[] = {Value(1.0)}; invoke(t153364, NM(158), SITE(103690), t153365, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_70857 = ({ Value t153366 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t153366, Jmod(std::fabs(num(get(q2_70854, NM(141), SITE(103691)))), 3.0)); });
(void)({ const Value t153367 = T5_70855; ({ const Value t153368[] = {get(T5_70855, NM(7), SITE(103692)), get(T5_70855, NM(8), SITE(103693)), Value(1.8)}; invoke(t153367, NM(341), SITE(103694), t153368, uint32_t(3)); }); });
(void)({ const Value t153369 = P15_70856; ({ const Value t153370[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_70857}; invoke(t153369, NM(113), SITE(103695), t153370, uint32_t(5)); }); });
(void)({ const Value t153371 = P15_70856; ({ const Value t153372[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P15_70856, NM(269), SITE(103696)), Value(1.6)}; invoke(t153371, NM(276), SITE(103697), t153372, uint32_t(3)); }); });
(void)({ const Value t153373 = P15_70856; ({ const Value t153374[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P15_70856, NM(269), SITE(103698)), Value(2.2)}; invoke(t153373, NM(276), SITE(103699), t153374, uint32_t(3)); }); });
(void)({ const Value t153375 = P15_70856; ({ const Value t153376[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_70857}; invoke(t153375, NM(113), SITE(103700), t153376, uint32_t(5)); }); });
(void)({ const Value t153377 = P15_70856; ({ const Value t153378[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t153377, NM(262), SITE(103701), t153378, uint32_t(4)); }); });
(void)({ const Value t153379 = P15_70856; ({ const Value t153380[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_70857}; invoke(t153379, NM(262), SITE(103702), t153380, uint32_t(4)); }); });
(void)({ const Value t153381 = P15_70856; ({ const Value t153382[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t153381, NM(262), SITE(103703), t153382, uint32_t(4)); }); });
(void)({ const Value t153383 = P15_70856; ({ const Value t153384[] = {Value(1.3), Value(0.42), Value(0.2), c2_70857}; invoke(t153383, NM(262), SITE(103704), t153384, uint32_t(4)); }); });
return undefined;
}
// dep 72465
double f11455(double e_71150) { 
return (1.0 - (1.0 / (1.0 + (e_71150 * 0.62))));
}
// function 72578
Value w11462(const Call& c) { (void)c;     Value __71212 = c[0]; Value e_71213 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_71213) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_71213) * 4.0))), Value(1.9)})});
}
// function 72739
Value w11479(const Call& c) { (void)c;     Value v_71329 = c[0]; 
return Value((num(v_71329) * 0.7));
}
// karoobush 73611
Value w11534(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71601 = c[0]; 
Value L3_71602 = Value(array()); Value W9_71603 = Value(array()); double n3_71604 = 5.0;
{ double i_71605 = 0.0;
for (; (i_71605 < n3_71604); (i_71605 = (i_71605 + 1.0))) {
{
double u_71606 = ((((i_71605 + 0.5) / n3_71604) * 2.0) - 1.0);
(void)({ const Value t155068 = W9_71603; ({ const Value t155069[] = {({ const Value t155070[] = {Value(0.0), Value(0.0), Value((u_71606 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_2394, undefined, t155070, uint32_t(6)); })}; invoke(t155068, NM(2), SITE(104657), t155069, uint32_t(1)); }); });
(void)({ const Value t155071 = L3_71602; ({ const Value t155072[] = {({ const Value t155073[] = {Value(({ double t155074 = (num(s2_71601) * 5.0); (t155074 + i_71605); })), Value((u_71606 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_71606 * u_71606)))) + (0.1 * num(({ const Value t155075[] = {s2_71601, Value(i_71605)}; call(G.hash_260, undefined, t155075, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t155076[] = {s2_71601, Value(i_71605), Value(2.0)}; call(G.hash_260, undefined, t155076, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t155077[] = {s2_71601, Value(i_71605), Value(3.0)}; call(G.hash_260, undefined, t155077, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_2395, undefined, t155073, uint32_t(7)); })}; invoke(t155071, NM(2), SITE(104658), t155072, uint32_t(1)); }); });
}
} }
return ({ const Value t155078[] = {({ const Value t155079[] = {L3_71602, W9_71603}; call(G.many2_2393, undefined, t155079, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_2397, undefined, t155078, uint32_t(2)); });
}
// protea 73659
Value w11566(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155138[] = {Value(5.0), G.protea_2415}; call(G.set6_2392, undefined, t155138, uint32_t(2)); });
}
// P25 73846
Value w11575(const Call& c) { (void)c;     Value t_71692 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(397)))), TX(0)) ? t_71692 : ({ const Value t155195[] = {t_71692}; construct(global(NM(397), SITE(104702)), t155195, uint32_t(1)); }));
}
// walkOf 73968
Value w11589(const Call& c) { (void)c;     Value K_71760 = c[0]; Value q2_71761 = c[1]; Value T5_71762 = c[2]; Value reach8_71763 = c[3]; Value v_71764 = c[4]; 
double F7_71765 = ((num(reach8_71763) * 2.0) / num(v_71764)); double u_71766 = Jmod(num(({ double t155300 = (num(get(K_71760, NM(154), SITE(104746))) / F7_71765); add(Value(t155300), ({ const Value t155298 = T5_71762; ({ const Value t155299[] = {Value(1.0)}; invoke(t155298, NM(158), SITE(104747), t155299, uint32_t(1)); }); })); })), 2.0); double go4_71767 = ((u_71766 < 1.0) ? u_71766 : (2.0 - u_71766));
return listed({({ Value t155301 = get(q2_71761, NM(78), SITE(104748)); add(t155301, Value((((go4_71767 - 0.5) * 2.0) * num(reach8_71763)))); }), Value(((u_71766 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_71767 * num(reach8_71763)) * 2.0) / 0.72) * M_PI))});
}
// function 75836
Value w11793(const Call& c) { (void)c;   const Value i_72844 = c.fn->held_()[0];  Value t_72856 = c[0]; 
return Value(((equal(get(t_72856, NM(57), SITE(106877)), TX(61)) && ({ Value t158515 = get(i_72844, NM(78), SITE(106878)); less(t158515, get(t_72856, NM(78), SITE(106879)), 1); })) && ({ Value t158516 = get(i_72844, NM(78), SITE(106880)); less(t158516, get(t_72856, NM(76), SITE(106881)), 0); })));
}
// pane3 76518
Value w11890(const Call& c) { Globals& G = *now_; (void)c;     Value K_73138 = c[0]; Value h4_73139 = c[1]; Value t159365 = c[2]; if (t159365.undef()) t159365 = G.WARM14_2504; Value col_73140 = t159365; 
return ({ const Value t159366 = K_73138; ({ const Value t159367[] = {({ const Value t159368 = K_73138; ({ const Value t159369[] = {({ const Value t159370 = K_73138; ({ const Value t159371[] = {({ const Value t159372 = get(K_73138, NM(192), SITE(107381)); ({ const Value t159373[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t159372, NM(297), SITE(107382), t159373, uint32_t(1)); }); }), get(get(K_73138, NM(192), SITE(107383)), NM(79), SITE(107384)), Value(0.3)}; invoke(t159370, NM(264), SITE(107385), t159371, uint32_t(3)); }); }), col_73140, Value((0.92 * num(({ const Value t159374 = get(K_73138, NM(192), SITE(107386)); ({ const Value t159375[] = {h4_73139, Value(Jmod((num(h4_73139) * 7.31), 1.0))}; invoke(t159374, NM(299), SITE(107387), t159375, uint32_t(2)); }); }))))}; invoke(t159368, NM(264), SITE(107388), t159369, uint32_t(3)); }); })}; invoke(t159366, NM(263), SITE(107389), t159367, uint32_t(1)); }); });
}
// fern 76866
Value w11941(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159832[] = {Value(5.0), ({ const Value t159833[] = {G.fern_2535}; call(G.mid3_2542, undefined, t159833, uint32_t(1)); })}; call(G.set7_2521, undefined, t159832, uint32_t(2)); });
}
// bikes 78385
Value w12028(const Call& c) { Globals& G = *now_; (void)c;     Value K_74132 = c[0]; Value q2_74133 = c[1]; Value T5_74134 = c[2]; 
const Value t162002 = T5_74134; needObject(t162002); Value r_74135 = get(t162002, NM(158), SITE(108991)); double n3_74136 = (3.0 + double(i32((num(({ const Value t162003[] = {Value(1.0)}; call(r_74135, undefined, t162003, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_74137 = double(i32((num(({ const Value t162004[] = {Value(6.0)}; call(r_74135, undefined, t162004, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_74138 = 0.0;
for (; (e_74138 < n3_74136); (e_74138 = (e_74138 + 1.0))) {
if ((n3_74136 > 3.0)) {
{
const Value t162009 = listOf(({ const Value t162006[] = {K_74132, ({ Value t162007 = get(q2_74133, NM(78), SITE(108992)); add(t162007, Value(((e_74138 - (n3_74136 / 2.0)) * 0.95))); }), ({ Value t162008 = get(q2_74133, NM(139), SITE(108993)); add(t162008, Value((double(i32(e_74138) & i32(1.0)) * 0.2))); })}; call(G.foot4_2560, undefined, t162006, uint32_t(3)); })); Value x_74139 = element(t162009, 0.0); Value y_74140 = element(t162009, 1.0); Value m3_74141 = element(t162009, 2.0);
(void)({ const Value t162010[] = {({ const Value t162011[] = {K_74132, x_74139, y_74140, m3_74141, get(T5_74134, NM(269), SITE(108994))}; call(G.pen5_2513, undefined, t162011, uint32_t(5)); }), Value((k_74137 + e_74138)), get(T5_74134, NM(182), SITE(108995))}; call(G.rear_2575, undefined, t162010, uint32_t(3)); });
}
} else {
(void)({ const Value t162012[] = {K_74132, ({ Value t162013 = get(q2_74133, NM(78), SITE(108996)); add(t162013, Value(((e_74138 - (n3_74136 / 2.0)) * 2.1))); }), get(q2_74133, NM(139), SITE(108997)), Value((k_74137 + e_74138)), Value((less(({ const Value t162014[] = {Value(2.0)}; call(r_74135, undefined, t162014, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_2576, undefined, t162012, uint32_t(5)); });
}
} }
if (less(({ const Value t162015[] = {Value(3.0)}; call(r_74135, undefined, t162015, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t162016 = K_74132; ({ const Value t162017[] = {Value(((num(get(q2_74133, NM(78), SITE(108998))) - (n3_74136 / 2.0)) - 1.0)), get(q2_74133, NM(139), SITE(108999)), ({ Obj* t162018 = object(3); copyInto(t162018, ({ const Value t162019 = K_74132; ({ const Value t162020[] = {get(q2_74133, NM(141), SITE(109000))}; invoke(t162019, NM(379), SITE(109001), t162020, uint32_t(1)); }); })); t162018->put(NM(144), (less(({ const Value t162021[] = {Value(4.0)}; call(r_74135, undefined, t162021, uint32_t(1)); }), Value(0.5), 0) ? TX(68) : TX(70))); t162018->put(NM(145), Value(1.0)); Value{t162018}; })}; invoke(t162016, NM(157), SITE(109002), t162017, uint32_t(3)); }); });
}
if (less(({ const Value t162022[] = {Value(5.0)}; call(r_74135, undefined, t162022, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t162023 = K_74132; ({ const Value t162024[] = {add(add(get(q2_74133, NM(78), SITE(109003)), Value((n3_74136 / 2.0))), Value(1.0)), get(q2_74133, NM(139), SITE(109004)), ({ Obj* t162025 = object(4); copyInto(t162025, ({ const Value t162026 = K_74132; ({ const Value t162027[] = {add(get(q2_74133, NM(141), SITE(109005)), Value(4.0))}; invoke(t162026, NM(379), SITE(109006), t162027, uint32_t(1)); }); })); t162025->put(NM(144), TX(70)); t162025->put(NM(145), Value((-1.0))); t162025->put(NM(58), TX(949)); Value{t162025}; })}; invoke(t162023, NM(157), SITE(109007), t162024, uint32_t(3)); }); });
}
return undefined;
}
// function 78770
Value w12060(const Call& c) { (void)c;   const double hop2_74442 = num(c.fn->held_()[0]);  Value e_74447 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_74447) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_74447) * 0.55))), Value((1.55 + ((hop2_74442 * 0.2) * num(e_74447))))})});
}
// function 79826
Value w12098(const Call& c) { (void)c;   const Value K_74624 = c.fn->held_()[0];  Value q2_74627 = c[0]; 
return Value(((equal(get(q2_74627, NM(57), SITE(109833)), TX(61)) && ({ double t163214 = (num(get(q2_74627, NM(78), SITE(109834))) - 700.0); less(Value(t163214), get(K_74624, NM(78), SITE(109835)), 0); })) && ({ Value t163215 = add(get(q2_74627, NM(76), SITE(109836)), Value(700.0)); less(t163215, get(K_74624, NM(78), SITE(109837)), 1); })));
}
// coveredbridge 79991
Value w12109(const Call& c) { Globals& G = *now_; (void)c;     Value K_74734 = c[0]; Value i_74735 = c[1]; Value T5_74736 = c[2]; 
Value P15_74737 = ({ const Value t163633[] = {K_74734, i_74735, ({ Obj* t163634 = object(2); copyInto(t163634, T5_74736); t163634->put(NM(265), Value((num(get(T5_74736, NM(265), SITE(110088))) * 0.82))); Value{t163634}; })}; call(G.PT_2591, undefined, t163633, uint32_t(3)); }); const Value t163635 = K_74734; needObject(t163635); Value c2_74738 = get(t163635, NM(160), SITE(110089)); Value L3_74739 = get(t163635, NM(192), SITE(110090)); Value st4_74740 = ({ const Value t163636 = T5_74736; ({ const Value t163637[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t163636, NM(270), SITE(110091), t163637, uint32_t(1)); }); }); Value pink_74741 = ({ const Value t163638 = T5_74736; ({ const Value t163639[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t163638, NM(270), SITE(110092), t163639, uint32_t(1)); }); }); Value tile_74742 = ({ const Value t163640 = T5_74736; ({ const Value t163641[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t163640, NM(270), SITE(110093), t163641, uint32_t(1)); }); }); Value wood4_74743 = ({ const Value t163642 = T5_74736; ({ const Value t163643[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t163642, NM(270), SITE(110094), t163643, uint32_t(1)); }); });
(void)({ const Value t163644 = P15_74737; ({ const Value t163645[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_74740}; invoke(t163644, NM(275), SITE(110095), t163645, uint32_t(2)); }); });
for (Walk t163646(listed({Value((-5.2)), Value(5.2)})); t163646.next();) { Value a2_74744 = t163646.now();
{
(void)({ const Value t163647 = P15_74737; ({ const Value t163648[] = {listed({listed({Value((num(a2_74744) - 3.6)), Value(0.0)}), listed({Value((num(a2_74744) - 3.6)), Value(2.3), a2_74744, Value(2.6)}), listed({add(a2_74744, Value(3.6)), Value(2.3), add(a2_74744, Value(3.6)), Value(0.0)})}), ({ const Value t163649 = K_74734; ({ const Value t163650[] = {({ const Value t163651 = K_74734; ({ const Value t163652[] = {G.BLACK12_2587, get(L3_74739, NM(79), SITE(110096)), Value(0.4)}; invoke(t163651, NM(264), SITE(110097), t163652, uint32_t(3)); }); }), Value(0.8)}; invoke(t163649, NM(263), SITE(110098), t163650, uint32_t(2)); }); })}; invoke(t163647, NM(513), SITE(110099), t163648, uint32_t(2)); }); });
(void)({ const Value t163653 = P15_74737; ({ const Value t163654[] = {Value((num(a2_74744) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_74740}; invoke(t163653, NM(113), SITE(110100), t163654, uint32_t(5)); }); });
(void)({ const Value t163655 = P15_74737; ({ const Value t163656[] = {Value((num(a2_74744) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_74740}; invoke(t163655, NM(113), SITE(110101), t163656, uint32_t(5)); }); });
if (less(get(T5_74736, NM(265), SITE(110102)), Value(3.0), 1)) {
(void)({ const Value t163657 = P15_74737; ({ const Value t163658[] = {({ const Value t163659 = global(NM(175), SITE(110103)); ({ const Value t163660[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12110, "", 2, {a2_74744}, 2))}; invoke(t163659, NM(131), SITE(110104), t163660, uint32_t(2)); }); }), ({ const Value t163661[] = {K_74734, Value(0.2)}; call(G.shade5_2590, undefined, t163661, uint32_t(2)); }), Value(0.8)}; invoke(t163657, NM(276), SITE(110105), t163658, uint32_t(3)); }); });
}
}
}
(void)({ const Value t163662 = P15_74737; ({ const Value t163663[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_74741}; invoke(t163662, NM(113), SITE(110106), t163663, uint32_t(5)); }); });
{ double e_74747 = 0.0;
for (; (e_74747 < 7.0); (e_74747 = (e_74747 + 1.0))) {
{
double a2_74748 = ((-9.4) + (e_74747 * 2.9));
(void)({ const Value t163665 = P15_74737; ({ const Value t163666[] = {Value(a2_74748), Value(3.9), Value(1.5), Value(1.7), ({ const Value t163667[] = {K_74734, Value((0.1 + (0.1 * e_74747))), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t163667, uint32_t(3)); })}; invoke(t163665, NM(113), SITE(110107), t163666, uint32_t(5)); }); });
(void)({ const Value t163668 = P15_74737; ({ const Value t163669[] = {({ const Value t163670 = listed({Value(0.5), Value(1.0)}); ({ const Value t163671[] = {Value(function(w12111, "", 1, {Value(a2_74748)}, 2))}; invoke(t163670, NM(16), SITE(110108), t163671, uint32_t(1)); }); }), wood4_74743, Value(1.0)}; invoke(t163668, NM(276), SITE(110109), t163669, uint32_t(3)); }); });
}
} }
(void)({ const Value t163672 = P15_74737; ({ const Value t163673[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_74742}; invoke(t163672, NM(513), SITE(110110), t163673, uint32_t(2)); }); });
if (less(get(T5_74736, NM(265), SITE(110111)), Value(3.0), 1)) {
(void)({ const Value t163674 = P15_74737; ({ const Value t163675[] = {({ const Value t163676 = global(NM(175), SITE(110112)); ({ const Value t163677[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w12112, "", 2, {}, 2))}; invoke(t163676, NM(131), SITE(110113), t163677, uint32_t(2)); }); }), ({ const Value t163678[] = {K_74734, Value(0.18)}; call(G.shade5_2590, undefined, t163678, uint32_t(2)); }), Value(0.6)}; invoke(t163674, NM(276), SITE(110114), t163675, uint32_t(3)); }); });
}
for (Walk t163679(listed({Value((-1.0)), Value(1.0)})); t163679.next();) { Value d_74752 = t163679.now();
(void)({ const Value t163680 = P15_74737; ({ const Value t163681[] = {listed({listed({Value((num(d_74752) * 10.6)), Value(8.2)}), listed({Value((num(d_74752) * 11.6)), Value(8.2), Value((num(d_74752) * 11.8)), Value(9.2)})}), null, wood4_74743}; invoke(t163680, NM(513), SITE(110115), t163681, uint32_t(3)); }); });
}
(void)({ const Value t163682 = P15_74737; ({ const Value t163683[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_74741}; invoke(t163682, NM(113), SITE(110116), t163683, uint32_t(5)); }); });
(void)({ const Value t163684 = P15_74737; ({ const Value t163685[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t163686 = T5_74736; ({ const Value t163687[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t163686, NM(270), SITE(110117), t163687, uint32_t(1)); }); })}; invoke(t163684, NM(113), SITE(110118), t163685, uint32_t(5)); }); });
(void)({ const Value t163688 = P15_74737; ({ const Value t163689[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t163690[] = {K_74734, Value(0.05), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t163690, uint32_t(3)); })}; invoke(t163688, NM(113), SITE(110119), t163689, uint32_t(5)); }); });
for (Walk t163691(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t163691.next();) { Value a2_74753 = t163691.now();
(void)({ const Value t163692[] = {K_74734, P15_74737, a2_74753, Value(5.4), ({ Value t163693 = G.NEON3_2508; element(t163693, (less(a2_74753, Value(0.0), 0) ? TX(46) : TX(2064))); }), Value(0.34)}; call(G.silk_2609, undefined, t163692, uint32_t(6)); });
}
for (Walk t163694(listed({Value((-1.0)), Value(1.0)})); t163694.next();) { Value d_74754 = t163694.now();
(void)({ const Value t163695 = P15_74737; ({ const Value t163696[] = {listed({listed({Value((num(d_74754) * 13.0)), Value(1.4)}), listed({Value((num(d_74754) * 13.0)), Value(2.5)}), listed({Value((num(d_74754) * 24.0)), Value(2.2)}), listed({Value((num(d_74754) * 24.0)), Value(1.2)})}), st4_74740}; invoke(t163695, NM(275), SITE(110120), t163696, uint32_t(2)); }); });
}
if (less(get(T5_74736, NM(265), SITE(110121)), Value(3.0), 1)) {
(void)({ const Value t163697 = K_74734; ({ const Value t163698[] = {add(get(i_74735, NM(78), SITE(110122)), Value(17.0)), Value((num(get(i_74735, NM(139), SITE(110123))) - 2.0)), ({ Obj* t163699 = object(3); copyInto(t163699, ({ const Value t163700 = K_74734; ({ const Value t163701[] = {get(i_74735, NM(137), SITE(110124))}; invoke(t163700, NM(379), SITE(110125), t163701, uint32_t(1)); }); })); t163699->put(NM(145), Value((-1.0))); t163699->put(NM(58), TX(950)); Value{t163699}; })}; invoke(t163697, NM(157), SITE(110126), t163698, uint32_t(3)); }); });
}
if (less(get(L3_74739, NM(224), SITE(110127)), Value(0.01), 1)) {
(void)({ const Value t163702[] = {K_74734, ({ const Value t163703 = P15_74737; ({ const Value t163704[] = {Value(0.0)}; invoke(t163703, NM(114), SITE(110128), t163704, uint32_t(1)); }); }), ({ const Value t163705 = P15_74737; ({ const Value t163706[] = {Value(5.0)}; invoke(t163705, NM(271), SITE(110129), t163706, uint32_t(1)); }); }), Value((12.0 * num(get(T5_74736, NM(265), SITE(110130))))), G.WARM15_2586, Value((0.22 * num(get(L3_74739, NM(224), SITE(110131)))))}; call(G.glow3_2514, undefined, t163702, uint32_t(6)); });
}
(void)({ c2_74738; undefined; });
return undefined;
}
// glasshouses 80201
Value w12132(const Call& c) { Globals& G = *now_; (void)c;     Value K_74894 = c[0]; Value i_74895 = c[1]; Value T5_74896 = c[2]; 
const Value t164171 = T5_74896; needObject(t164171); Value r_74897 = get(t164171, NM(158), SITE(110369)); const Value t164172 = K_74894; needObject(t164172); Value L3_74898 = get(t164172, NM(192), SITE(110370)); Value c2_74899 = get(t164172, NM(160), SITE(110371)); Value P15_74900 = ({ const Value t164173[] = {K_74894, T5_74896}; call(G.P0_2589, undefined, t164173, uint32_t(2)); }); double n3_74901 = 9.0;
{ double y_74902 = 2.0;
for (; (y_74902 >= 0.0); (y_74902 = (y_74902 - 1.0))) {
{
double b_74903 = (y_74902 * 3.4);
{ double e_74904 = 0.0;
for (; (e_74904 < n3_74901); (e_74904 = (e_74904 + 1.0))) {
{
double a2_74905 = ({ double t164176 = ((e_74904 - (n3_74901 / 2.0)) * 8.4); (t164176 + (y_74902 * 2.0)); }); Value k_74906 = ({ const Value t164177[] = {get(i_74895, NM(137), SITE(110372)), Value(y_74902), Value(e_74904)}; call(G.hash_260, undefined, t164177, uint32_t(3)); }); Value q2_74907 = (less(k_74906, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_74906, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t164178 = P15_74900; ({ const Value t164179[] = {listed({listed({Value(a2_74905), Value(b_74903)}), listed({Value(a2_74905), Value((b_74903 + 2.4))}), listed({Value((a2_74905 + 0.4)), Value((b_74903 + 4.4)), Value((a2_74905 + 4.0)), Value((b_74903 + 4.5))}), listed({Value((a2_74905 + 7.6)), Value((b_74903 + 4.4)), Value((a2_74905 + 8.0)), Value((b_74903 + 2.4))}), listed({Value((a2_74905 + 8.0)), Value(b_74903)})}), ({ const Value t164180 = K_74894; ({ const Value t164181[] = {({ const Value t164182 = K_74894; ({ const Value t164183[] = {({ const Value t164184 = K_74894; ({ const Value t164185[] = {({ const Value t164186 = L3_74898; ({ const Value t164187[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t164186, NM(297), SITE(110373), t164187, uint32_t(1)); }); }), get(L3_74898, NM(303), SITE(110374)), Value(0.25)}; invoke(t164184, NM(264), SITE(110375), t164185, uint32_t(3)); }); }), q2_74907, Value(({ double t164190 = (0.75 * num(get(L3_74898, NM(224), SITE(110376)))); (t164190 * num(({ const Value t164188 = L3_74898; ({ const Value t164189[] = {k_74906, Value(0.4)}; invoke(t164188, NM(299), SITE(110377), t164189, uint32_t(2)); }); }))); }))}; invoke(t164182, NM(264), SITE(110378), t164183, uint32_t(3)); }); })}; invoke(t164180, NM(263), SITE(110379), t164181, uint32_t(1)); }); })}; invoke(t164178, NM(513), SITE(110380), t164179, uint32_t(2)); }); });
if (less(get(T5_74896, NM(265), SITE(110381)), Value(1.8), 1)) {
(void)({ const Value t164191 = P15_74900; ({ const Value t164192[] = {listed({listed({listed({Value((a2_74905 + 2.6)), Value(b_74903)}), listed({Value((a2_74905 + 2.6)), Value((b_74903 + 4.3))})}), listed({listed({Value((a2_74905 + 5.4)), Value(b_74903)}), listed({Value((a2_74905 + 5.4)), Value((b_74903 + 4.3))})}), listed({listed({Value(a2_74905), Value((b_74903 + 2.4))}), listed({Value((a2_74905 + 8.0)), Value((b_74903 + 2.4))})})}), ({ const Value t164193 = K_74894; ({ const Value t164194[] = {get(K_74894, NM(49), SITE(110382)), Value(0.3)}; invoke(t164193, NM(263), SITE(110383), t164194, uint32_t(2)); }); }), Value(0.7)}; invoke(t164191, NM(276), SITE(110384), t164192, uint32_t(3)); }); });
}
(void)({ const Value t164195 = P15_74900; ({ const Value t164196[] = {Value((a2_74905 + 0.5)), Value((b_74903 + 0.1)), Value(7.0), Value(0.9), ({ const Value t164197 = T5_74896; ({ const Value t164198[] = {({ Value t164201 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t164201, Jmod(num(({ double t164200 = ({ double t164199 = e_74904; (t164199 + y_74902); }); add(Value(t164200), get(i_74895, NM(137), SITE(110385))); })), 4.0)); })}; invoke(t164197, NM(270), SITE(110386), t164198, uint32_t(1)); }); }), Value(false)}; invoke(t164195, NM(113), SITE(110387), t164196, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L3_74898, NM(224), SITE(110388)), Value(0.01), 1)) {
(void)({ const Value t164202[] = {K_74894, ({ const Value t164203 = P15_74900; ({ const Value t164204[] = {Value(0.0)}; invoke(t164203, NM(114), SITE(110389), t164204, uint32_t(1)); }); }), ({ const Value t164205 = P15_74900; ({ const Value t164206[] = {Value(6.0)}; invoke(t164205, NM(271), SITE(110390), t164206, uint32_t(1)); }); }), Value((40.0 * num(get(T5_74896, NM(265), SITE(110391))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L3_74898, NM(224), SITE(110392)))))}; call(G.glow3_2514, undefined, t164202, uint32_t(6)); });
}
(void)({ r_74897; undefined; });
(void)({ c2_74899; undefined; });
return undefined;
}
// verge3 80530
Value w12161(const Call& c) { (void)c;     Value K_75150 = c[0]; Value q2_75151 = c[1]; 
return Value(function(w12162, "", 1, {q2_75151, K_75150}, 2));
}
// f3 82133
Value f12284(Value q2_76041, Value K_76036) { 
return ({ const Value t167494 = K_76036; ({ const Value t167495[] = {({ const Value t167496 = K_76036; ({ const Value t167497[] = {({ const Value t167498 = get(K_76036, NM(192), SITE(112348)); ({ const Value t167499[] = {q2_76041}; invoke(t167498, NM(297), SITE(112349), t167499, uint32_t(1)); }); }), get(get(K_76036, NM(192), SITE(112350)), NM(79), SITE(112351)), Value((0.3 * num(get(get(K_76036, NM(192), SITE(112352)), NM(224), SITE(112353)))))}; invoke(t167496, NM(264), SITE(112354), t167497, uint32_t(3)); }); })}; invoke(t167494, NM(263), SITE(112355), t167495, uint32_t(1)); }); });
}
// rainNorth 82458
Value w12336(const Call& c) { Globals& G = *now_; (void)c;     Value d_76357 = c[0]; 
return Value(({ Value t168132 = ({ const Value t168130[] = {d_76357, Value(175.0), Value(215.0)}; call(G.ease_259, undefined, t168130, uint32_t(3)); }); (num(t168132) * (1.0 - num(({ const Value t168131[] = {d_76357, Value(262.0), Value(310.0)}; call(G.ease_259, undefined, t168131, uint32_t(3)); })))); }));
}
// beach2 84234
Value w12469(const Call& c) { Globals& G = *now_; (void)c;     Value X_76736 = c[0]; Value z_76737 = c[1]; Value base10_76738 = c[2]; Value k_76739 = c[3]; Value sd_76740 = c[4]; 
Value shore6_76741 = ({ const Value t169014[] = {sd_76740, X_76736}; call(G.SHORE_2518, undefined, t169014, uint32_t(2)); }); Value n3_76742 = ({ const Value t169015[] = {sd_76740, k_76739, X_76736, Value(((num(z_76737) * 0.42) + 230.0)), Value(((num(z_76737) * 0.15) + 70.0)), Value(((num(z_76737) * 0.05) + 22.0))}; call(G.N3_2726, undefined, t169015, uint32_t(6)); });
if (less(z_76737, shore6_76741, 0)) {
return ({ Value t169020 = ({ const Value t169016[] = {Value((num(base10_76738) - 0.6)), ({ const Value t169017[] = {Value(Jmax(2.2, (num(base10_76738) - 3.4))), Value(0.9), ({ const Value t169018[] = {z_76737, Value(58.0), shore6_76741}; call(G.ease_259, undefined, t169018, uint32_t(3)); })}; call(G.mix3_257, undefined, t169017, uint32_t(3)); }), ({ const Value t169019[] = {z_76737, Value(40.0), Value(57.0)}; call(G.ease_259, undefined, t169019, uint32_t(3)); })}; call(G.mix3_257, undefined, t169016, uint32_t(3)); }); add(t169020, Value((0.2 * num(n3_76742)))); });
}
double cape2_76743 = (less(z_76737, Value(700.0), 1) ? (num(({ const Value t169021[] = {sd_76740, add(k_76739, Value(200.0)), Value((num(X_76736) / ((num(z_76737) * 0.5) + 700.0)))}; call(G.noise_261, undefined, t169021, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_76743 > 0.0) ? Value(({ double t169022 = ((1.0 - std::exp(((-cape2_76743) * 3.0))) * (90.0 + (num(z_76737) * 0.03))); (t169022 * (0.7 + (0.5 * num(n3_76742)))); })) : ({ const Value t169023[] = {Value(8.0), z_76737}; call(G.deep2_2731, undefined, t169023, uint32_t(2)); }));
}
// baldcypress 85172
Value w12523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76890 = c[0]; 
Value bark2_76891 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_76892 = listed({bark2_76891});
{ double i_76894 = 0.0;
for (; (i_76894 < 9.0); (i_76894 = (i_76894 + 1.0))) {
{
double y_76895 = (0.42 + ((0.5 * i_76894) / 8.0)); double d_76896 = (truthy(double(i32(i_76894) & i32(1.0))) ? 1.0 : (-1.0)); double w_76897 = ({ double t169222 = (0.17 - ((0.1 * i_76894) / 8.0)); (t169222 * (0.6 + (0.6 * num(({ const Value t169221[] = {s2_76890, Value(i_76894)}; call(G.hash_260, undefined, t169221, uint32_t(2)); }))))); });
(void)({ const Value t169223 = m3_76892; ({ const Value t169224[] = {({ const Value t169225[] = {Value(0.0), Value((y_76895 - 0.02)), Value((d_76896 * w_76897)), Value((y_76895 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_2524, undefined, t169225, uint32_t(6)); })}; invoke(t169223, NM(2), SITE(113353), t169224, uint32_t(1)); }); });
(void)({ const Value t169226 = m3_76892; ({ const Value t169227[] = {({ const Value t169228[] = {Value(({ double t169229 = (num(s2_76890) * 9.0); (t169229 + i_76894); })), Value(((d_76896 * w_76897) * 0.8)), Value((y_76895 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_2527, undefined, t169228, uint32_t(7)); })}; invoke(t169226, NM(2), SITE(113354), t169227, uint32_t(1)); }); });
if (less(({ const Value t169230[] = {s2_76890, Value(i_76894), Value(4.0)}; call(G.hash_260, undefined, t169230, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t169231 = m3_76892; ({ const Value t169232[] = {listed({listed({Value((((d_76896 * w_76897) * 0.7) - 0.01)), Value((y_76895 + 0.01))}), listed({Value(((d_76896 * w_76897) * 0.7)), Value((y_76895 - 0.1))}), listed({Value((((d_76896 * w_76897) * 0.7) + 0.01)), Value((y_76895 + 0.01))})})}; invoke(t169231, NM(2), SITE(113355), t169232, uint32_t(1)); }); });
}
}
} }
for (Walk t169233(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t169233.next();) { Value x_76898 = t169233.now();
(void)({ const Value t169234 = m3_76892; ({ const Value t169235[] = {listed({listed({Value((num(x_76898) - 0.012)), Value(0.0)}), listed({Value((num(x_76898) - 0.004)), Value(0.05)}), listed({add(x_76898, Value(0.005)), Value(0.05)}), listed({add(x_76898, Value(0.012)), Value(0.0)})})}; invoke(t169234, NM(2), SITE(113356), t169235, uint32_t(1)); }); });
}
Value g_76893 = ({ const Value t169236[] = {m3_76892}; call(G.many3_2523, undefined, t169236, uint32_t(1)); });
(void)({ const Value t169237 = bark2_76891; set(g_76893, NM(230), t169237, SITE(113357)); t169237; });
(void)({ const double t169238 = 14.0; set(g_76893, NM(1459), Value(t169238), SITE(113358)); t169238; });
(void)({ const Value t169239 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_76893, NM(363), t169239, SITE(113359)); t169239; });
return g_76893;
}
// baldcypress 85248
Value w12535(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169314[] = {Value(5.0), ({ const Value t169315[] = {G.baldcypress_2770}; call(G.mid3_2542, undefined, t169315, uint32_t(1)); })}; call(G.set7_2521, undefined, t169314, uint32_t(2)); });
}
// either 85293
Value w12544(const Call& c) { (void)c;     Value K_76951 = c[0]; Value k_76952 = c[1]; 
return ({ const Value t169340 = element(({ Value t169338 = get(K_76951, NM(400), SITE(113379)); element(t169338, get(K_76951, NM(401), SITE(113380))); }), k_76952); truthy(t169340) ? t169340 : element(({ Value t169339 = get(K_76951, NM(400), SITE(113381)); element(t169339, get(K_76951, NM(403), SITE(113382))); }), k_76952); });
}
// X 85714
Value w12555(const Call& c) { (void)c;   const Value x_77029 = c.fn->held_()[0];   
return x_77029;
}
// airboats 86079
Value w12587(const Call& c) { Globals& G = *now_; (void)c;     Value K_77316 = c[0]; Value i_77317 = c[1]; Value T5_77318 = c[2]; 
const Value t170447 = T5_77318; needObject(t170447); Value r_77319 = get(t170447, NM(158), SITE(114032)); Value P15_77320 = ({ const Value t170448[] = {K_77316, i_77317, T5_77318}; call(G.begin_2758, undefined, t170448, uint32_t(3)); }); Value mat5_77321 = ({ const Value t170449[] = {K_77316}; call(G.near6_2510, undefined, t170449, uint32_t(1)); }); Value wood4_77322 = ({ const Value t170450[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_77321, undefined, t170450, uint32_t(1)); });
(void)({ const Value t170451 = P15_77320; ({ const Value t170452[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t170453[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_77321, undefined, t170453, uint32_t(1)); }), Value(false)}; invoke(t170451, NM(513), SITE(114033), t170452, uint32_t(3)); }); });
(void)({ const Value t170454 = P15_77320; ({ const Value t170455[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t170456[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_77321, undefined, t170456, uint32_t(1)); })}; invoke(t170454, NM(113), SITE(114034), t170455, uint32_t(5)); }); });
(void)({ const Value t170457 = P15_77320; ({ const Value t170458[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t170459[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_77321, undefined, t170459, uint32_t(1)); })}; invoke(t170457, NM(275), SITE(114035), t170458, uint32_t(2)); }); });
(void)({ const Value t170460 = P15_77320; ({ const Value t170461[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t170462[] = {K_77316, ({ const Value t170463[] = {Value(1.0)}; call(r_77319, undefined, t170463, uint32_t(1)); })}; call(G.pane3_2512, undefined, t170462, uint32_t(2)); })}; invoke(t170460, NM(113), SITE(114036), t170461, uint32_t(5)); }); });
(void)({ const Value t170464 = P15_77320; ({ const Value t170465[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t170466[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_77321, undefined, t170466, uint32_t(1)); })}; invoke(t170464, NM(113), SITE(114037), t170465, uint32_t(5)); }); });
(void)({ const Value t170467 = P15_77320; ({ const Value t170468[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t170469[] = {K_77316, ({ const Value t170470[] = {Value(2.0)}; call(r_77319, undefined, t170470, uint32_t(1)); })}; call(G.pane3_2512, undefined, t170469, uint32_t(2)); })}; invoke(t170467, NM(113), SITE(114038), t170468, uint32_t(5)); }); });
(void)({ const Value t170471 = P15_77320; ({ const Value t170472[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood4_77322, Value(Jmax(1.4, (0.3 * num(get(P15_77320, NM(265), SITE(114039))))))}; invoke(t170471, NM(276), SITE(114040), t170472, uint32_t(3)); }); });
(void)({ const Value t170473 = P15_77320; ({ const Value t170474[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t170475[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_77321, undefined, t170475, uint32_t(1)); })}; invoke(t170473, NM(113), SITE(114041), t170474, uint32_t(5)); }); });
(void)({ const Value t170476 = P15_77320; ({ const Value t170477[] = {TX(8421), Value(3.0), Value(5.55), Value(0.96), ({ const Value t170478 = K_77316; ({ const Value t170479[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t170478, NM(263), SITE(114042), t170479, uint32_t(1)); }); })}; invoke(t170476, NM(39), SITE(114043), t170477, uint32_t(5)); }); });
(void)({ const Value t170480 = P15_77320; ({ const Value t170481[] = {({ Value t170482 = listed({TX(8422), TX(8423), TX(8424)}); element(t170482, Jmod(num(get(i_77317, NM(137), SITE(114044))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t170483 = K_77316; ({ const Value t170484[] = {G.WHITE16_2747, Value(0.95)}; invoke(t170483, NM(263), SITE(114045), t170484, uint32_t(2)); }); })}; invoke(t170480, NM(39), SITE(114046), t170481, uint32_t(5)); }); });
(void)({ const Value t170485[] = {K_77316, P15_77320, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_2508, NM(72), SITE(114047)), Value(1.2)}; call(G.tube4_2515, undefined, t170485, uint32_t(5)); });
{ double e_77323 = 0.0;
for (; (e_77323 < 2.0); (e_77323 = (e_77323 + 1.0))) {
(void)({ Value t170494 = ({ const Value t170487[] = {K_77316, ({ const Value t170488 = P15_77320; ({ const Value t170489[] = {Value((12.0 + (e_77323 * 9.0)))}; invoke(t170488, NM(114), SITE(114048), t170489, uint32_t(1)); }); }), ({ const Value t170490 = P15_77320; ({ const Value t170491[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t170492 = get(K_77316, NM(154), SITE(114049)); add(t170492, Value(e_77323)); }))))))}; invoke(t170490, NM(271), SITE(114050), t170491, uint32_t(1)); }); }), get(P15_77320, NM(265), SITE(114051)), get(P15_77320, NM(269), SITE(114052))}; call(G.pen5_2513, undefined, t170487, uint32_t(5)); }); f3065(K_77316, t170494, mat5_77321, ({ Value t170493 = get(i_77317, NM(137), SITE(114053)); add(t170493, Value(e_77323)); }), Value(0.0), false); });
} }
(void)({ const Value t170495 = P15_77320; ({ const Value t170496[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood4_77322}; invoke(t170495, NM(113), SITE(114054), t170496, uint32_t(5)); }); });
(void)({ const Value t170497[] = {K_77316, i_77317, Value((num(get(i_77317, NM(139), SITE(114055))) - 4.0)), listed({listed({Value((-12.0)), TX(1614), ({ Value t170498 = G.COATS4_2763; element(t170498, Jmod(num(get(i_77317, NM(137), SITE(114056))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(2131), ({ Value t170499 = G.COATS4_2763; element(t170499, Jmod(double(i32(num(get(i_77317, NM(137), SITE(114057)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2761, undefined, t170497, uint32_t(4)); });
(void)({ const Value t170500[] = {K_77316, P15_77320, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM17_2748}; call(G.lampRow_2569, undefined, t170500, uint32_t(4)); });
return undefined;
}
// function 86456
Value w12617(const Call& c) { (void)c;   const Value K_77551 = c.fn->held_()[0]; const Value i_77552 = c.fn->held_()[1];  Value X_77567 = c[0]; 
return ({ const Value t171427 = get(K_77551, NM(79), SITE(114599)); ({ const Value t171428[] = {X_77567, Value((num(get(i_77552, NM(139), SITE(114600))) - 3.0))}; invoke(t171427, NM(54), SITE(114601), t171428, uint32_t(2)); }); });
}
// strollers 86588
Value w12627(const Call& c) { Globals& G = *now_; (void)c;     Value K_77640 = c[0]; Value q2_77641 = c[1]; Value T5_77642 = c[2]; 
const Value t171617 = T5_77642; needObject(t171617); Value r_77643 = get(t171617, NM(158), SITE(114710)); const Value t171621 = listOf(({ const Value t171618[] = {({ Value t171620 = get(K_77640, NM(154), SITE(114711)); add(t171620, Value((num(({ const Value t171619[] = {Value(2.0)}; call(r_77643, undefined, t171619, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2791, undefined, t171618, uint32_t(3)); })); Value at15_77644 = element(t171621, 0.0); Value dir_77645 = element(t171621, 1.0); double u_77646 = (num(at15_77644) * num(dir_77645)); double k_77647 = double(i32(num(get(q2_77641, NM(141), SITE(114712)))) & i32(63.0)); bool onsand_77648 = less(get(q2_77641, NM(139), SITE(114713)), Value(60.0), 1);
if (onsand_77648) {
{
(void)({ const Value t171622[] = {K_77640, ({ Value t171623 = get(q2_77641, NM(78), SITE(114714)); add(t171623, Value((num(dir_77645) * u_77646))); }), get(q2_77641, NM(139), SITE(114715)), Value(k_77647), made(SHAPE(1297), {dir_77645, Value((((num(get(K_77640, NM(154), SITE(114716))) * 1.15) + k_77647) * 4.6))})}; call(G.swim_2765, undefined, t171622, uint32_t(5)); });
(void)({ const Value t171624[] = {K_77640, ({ Value t171625 = add(get(q2_77641, NM(78), SITE(114717)), Value(0.8)); add(t171625, Value((num(dir_77645) * u_77646))); }), Value((num(get(q2_77641, NM(139), SITE(114718))) - 0.2)), Value((k_77647 + 5.0)), made(SHAPE(1875), {dir_77645, Value(0.97), Value(((((num(get(K_77640, NM(154), SITE(114719))) * 1.15) + k_77647) + 5.0) * 4.6))})}; call(G.swim_2765, undefined, t171624, uint32_t(5)); });
}
} else {
{
(void)({ const Value t171626[] = {K_77640, get(q2_77641, NM(78), SITE(114720)), get(q2_77641, NM(139), SITE(114721)), Value(k_77647), dir_77645, Value(u_77646)}; call(G.walk2_2764, undefined, t171626, uint32_t(6)); });
(void)({ const Value t171627[] = {K_77640, add(get(q2_77641, NM(78), SITE(114722)), Value(0.8)), Value((num(get(q2_77641, NM(139), SITE(114723))) - 0.2)), Value((k_77647 + 5.0)), dir_77645, Value(u_77646), made(SHAPE(1834), {Value(2.0), TX(8263)})}; call(G.walk2_2764, undefined, t171627, uint32_t(7)); });
}
}
if (less(({ const Value t171628[] = {Value(3.0)}; call(r_77643, undefined, t171628, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t171629 = K_77640; ({ const Value t171630[] = {TX(841), ({ Value t171631 = get(q2_77641, NM(78), SITE(114724)); add(t171631, Value((num(dir_77645) * (u_77646 + 1.8)))); }), Value((num(get(q2_77641, NM(139), SITE(114725))) - 0.3)), made(SHAPE(1671), {dir_77645, Value((num(get(K_77640, NM(154), SITE(114726))) * 8.0)), element(listed({TX(2056), TX(8461), TX(7896)}), Jmod(k_77647, 3.0))})}; invoke(t171629, NM(1087), SITE(114727), t171630, uint32_t(4)); }); });
}
return undefined;
}
// tarpon 86770
Value w12647(const Call& c) { Globals& G = *now_; (void)c;     Value K_77799 = c[0]; Value q2_77800 = c[1]; Value T5_77801 = c[2]; 
double t_77802 = Jmod(num(({ double t172015 = (num(get(K_77799, NM(154), SITE(115004))) * 0.16); add(Value(t172015), ({ const Value t172013 = T5_77801; ({ const Value t172014[] = {Value(1.0)}; invoke(t172013, NM(158), SITE(115005), t172014, uint32_t(1)); }); })); })), 1.0); double u_77803 = (t_77802 / 0.13);
if ((u_77803 > 1.0)) {
return undefined;
}
Value z_77804 = get(q2_77800, NM(139), SITE(115006)); double m3_77805 = ({ Value t172016 = get(K_77799, NM(202), SITE(115007)); (num(t172016) / num(add(z_77804, get(K_77799, NM(314), SITE(115008))))); }); const Value t172017 = K_77799; needObject(t172017); Value c2_77806 = get(t172017, NM(160), SITE(115009)); Value x_77807 = ({ const Value t172018 = K_77799; ({ const Value t172019[] = {add(get(q2_77800, NM(78), SITE(115010)), Value((u_77803 * 2.0))), z_77804}; invoke(t172018, NM(323), SITE(115011), t172019, uint32_t(2)); }); }); Value y_77808 = ({ const Value t172020 = K_77799; ({ const Value t172021[] = {Value(0.0), z_77804}; invoke(t172020, NM(324), SITE(115012), t172021, uint32_t(2)); }); });
(void)({ const Value t172022 = c2_77806; invoke(t172022, NM(35), SITE(115013), nullptr, uint32_t(0)); });
(void)({ const Value t172023 = c2_77806; invoke(t172023, NM(180), SITE(115014), nullptr, uint32_t(0)); });
(void)({ const Value t172024 = c2_77806; ({ const Value t172025[] = {Value((num(x_77807) - 60.0)), Value((num(y_77808) - 90.0)), Value(120.0), Value(90.0)}; invoke(t172024, NM(245), SITE(115015), t172025, uint32_t(4)); }); });
(void)({ const Value t172026 = c2_77806; invoke(t172026, NM(317), SITE(115016), nullptr, uint32_t(0)); });
(void)({ const Value t172027 = c2_77806; ({ const Value t172028[] = {x_77807, Value((num(y_77808) - (((std::sin((M_PI * u_77803)) * 1.7) - 0.3) * m3_77805)))}; invoke(t172027, NM(201), SITE(115017), t172028, uint32_t(2)); }); });
(void)({ const Value t172029 = c2_77806; ({ const Value t172030[] = {Value(((-1.1) * std::cos((M_PI * u_77803))))}; invoke(t172029, NM(650), SITE(115018), t172030, uint32_t(1)); }); });
Value P15_77809 = ({ const Value t172031[] = {K_77799, Value(0.0), Value(0.0), Value(m3_77805), get(T5_77801, NM(269), SITE(115019))}; call(G.pen5_2513, undefined, t172031, uint32_t(5)); });
(void)({ const Value t172032 = P15_77809; ({ const Value t172033[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t172034 = T5_77801; ({ const Value t172035[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t172034, NM(182), SITE(115020), t172035, uint32_t(1)); }); })}; invoke(t172032, NM(513), SITE(115021), t172033, uint32_t(2)); }); });
(void)({ const Value t172036 = c2_77806; invoke(t172036, NM(40), SITE(115022), nullptr, uint32_t(0)); });
(void)({ Value t172040 = get(K_77799, NM(160), SITE(115026)); ({ const Value t172039 = ({ const Value t172037 = K_77799; ({ const Value t172038[] = {G.WHITE16_2747, Value((0.5 * num(get(get(K_77799, NM(192), SITE(115023)), NM(293), SITE(115024)))))}; invoke(t172037, NM(263), SITE(115025), t172038, uint32_t(2)); }); }); set(t172040, NM(27), t172039, SITE(115027)); t172039; }); });
(void)({ const Value t172041 = get(K_77799, NM(160), SITE(115028)); ({ const Value t172042[] = {Value((num(x_77807) - m3_77805)), Value((num(y_77808) - 1.0)), Value((2.0 * m3_77805)), Value(1.4)}; invoke(t172041, NM(46), SITE(115029), t172042, uint32_t(4)); }); });
return undefined;
}
// tortoise 86977
Value w12674(const Call& c) { Globals& G = *now_; (void)c;     Value K_77968 = c[0]; Value q2_77969 = c[1]; Value T5_77970 = c[2]; 
const Value t172525 = listOf(({ const Value t172524[] = {get(K_77968, NM(154), SITE(115353)), Value(0.06), Value(3.0)}; call(G.turn_2791, undefined, t172524, uint32_t(3)); })); Value at15_77971 = element(t172525, 0.0); Value dir_77972 = element(t172525, 1.0);
(void)({ const Value t172526 = K_77968; ({ const Value t172527[] = {TX(1351), add(get(q2_77969, NM(78), SITE(115354)), at15_77971), get(q2_77969, NM(139), SITE(115355)), made(SHAPE(1881), {dir_77972, TX(631), Value(1.7)})}; invoke(t172526, NM(1087), SITE(115356), t172527, uint32_t(4)); }); });
return undefined;
}
// stonefort 88402
Value w12761(const Call& c) { Globals& G = *now_; (void)c;     Value K_78472 = c[0]; Value i_78473 = c[1]; Value T5_78474 = c[2]; 
Value P15_78475 = ({ const Value t173893[] = {K_78472, T5_78474}; call(G.P04_2822, undefined, t173893, uint32_t(2)); }); const Value t173894 = T5_78474; needObject(t173894); Value mat5_78476 = get(t173894, NM(270), SITE(116158)); Value r_78477 = get(t173894, NM(158), SITE(116159)); Value st4_78478 = ({ const Value t173895[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_78476, undefined, t173895, uint32_t(1)); }); Value dk_78479 = ({ const Value t173896[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_78476, undefined, t173896, uint32_t(1)); }); Value g_78480 = ({ const Value t173897[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_78476, undefined, t173897, uint32_t(1)); });
(void)({ const Value t173898 = P15_78475; ({ const Value t173899[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_78480, Value(false)}; invoke(t173898, NM(275), SITE(116160), t173899, uint32_t(3)); }); });
(void)({ const Value t173900 = P15_78475; ({ const Value t173901[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_78479}; invoke(t173900, NM(275), SITE(116161), t173901, uint32_t(2)); }); });
for (Walk t173902(listed({Value((-1.0)), Value(1.0)})); t173902.next();) { Value d_78482 = t173902.now();
{
(void)({ const Value t173903 = P15_78475; ({ const Value t173904[] = {listed({listed({Value((num(d_78482) * 24.0)), Value(0.4)}), listed({Value((num(d_78482) * 27.0)), Value(10.0)}), listed({Value((num(d_78482) * 50.0)), Value(10.0)}), listed({Value((num(d_78482) * 55.0)), Value(0.4)})}), st4_78478}; invoke(t173903, NM(275), SITE(116162), t173904, uint32_t(2)); }); });
(void)({ const Value t173905 = P15_78475; ({ const Value t173906[] = {listed({listed({Value((num(d_78482) * 50.0)), Value(10.0)}), listed({Value((num(d_78482) * 55.0)), Value(0.4)}), listed({Value((num(d_78482) * 58.0)), Value(0.4)}), listed({Value((num(d_78482) * 53.0)), Value(10.0)})}), dk_78479}; invoke(t173905, NM(275), SITE(116163), t173906, uint32_t(2)); }); });
(void)({ const Value t173907 = P15_78475; ({ const Value t173908[] = {Value((less(d_78482, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_78479}; invoke(t173907, NM(113), SITE(116164), t173908, uint32_t(5)); }); });
(void)({ const Value t173909 = P15_78475; ({ const Value t173910[] = {({ const Value t173911[] = {P15_78475, Value((num(d_78482) * 29.0)), Value((num(d_78482) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2862, undefined, t173911, uint32_t(6)); }), st4_78478, Value(Jmax(1.6, (1.8 * num(get(P15_78475, NM(265), SITE(116165))))))}; invoke(t173909, NM(276), SITE(116166), t173910, uint32_t(3)); }); });
double x_78483 = (num(d_78482) * 50.6);
(void)({ const Value t173912 = P15_78475; ({ const Value t173913[] = {Value((x_78483 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_78478}; invoke(t173912, NM(113), SITE(116167), t173913, uint32_t(5)); }); });
(void)({ const Value t173914 = P15_78475; ({ const Value t173915[] = {Value((x_78483 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t173916[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_78476, undefined, t173916, uint32_t(1)); }), Value(false)}; invoke(t173914, NM(113), SITE(116168), t173915, uint32_t(6)); }); });
(void)({ const Value t173917 = P15_78475; ({ const Value t173918[] = {listed({listed({Value((x_78483 - 1.8)), Value(13.0)}), listed({Value((x_78483 - 1.4)), Value(15.0), Value(x_78483), Value(15.2)}), listed({Value((x_78483 + 1.4)), Value(15.0), Value((x_78483 + 1.8)), Value(13.0)})}), st4_78478}; invoke(t173917, NM(513), SITE(116169), t173918, uint32_t(2)); }); });
(void)({ const Value t173919 = P15_78475; ({ const Value t173920[] = {Value(x_78483), Value(15.5), Value(0.35), st4_78478}; invoke(t173919, NM(262), SITE(116170), t173920, uint32_t(4)); }); });
}
}
(void)({ const Value t173921 = P15_78475; ({ const Value t173922[] = {({ const Value t173923[] = {P15_78475, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2862, undefined, t173923, uint32_t(6)); }), dk_78479, Value(Jmax(1.6, (1.8 * num(get(P15_78475, NM(265), SITE(116171))))))}; invoke(t173921, NM(276), SITE(116172), t173922, uint32_t(3)); }); });
if (less(get(P15_78475, NM(265), SITE(116173)), Value(1.0), 1)) {
{ double e_78484 = 0.0;
for (; (e_78484 < 22.0); (e_78484 = (e_78484 + 1.0))) {
{
double x_78485 = ((num(({ const Value t173925[] = {Value(e_78484)}; call(r_78477, undefined, t173925, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t173926 = P15_78475; ({ const Value t173927[] = {listed({listed({listed({Value(x_78485), Value((1.0 + (7.0 * num(({ const Value t173928[] = {Value((e_78484 + 30.0))}; call(r_78477, undefined, t173928, uint32_t(1)); })))))}), listed({Value((x_78485 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t173929[] = {Value((e_78484 + 30.0))}; call(r_78477, undefined, t173929, uint32_t(1)); })))))})})}), ({ const Value t173930[] = {K_78472, Value(0.12)}; call(G.dark2_2824, undefined, t173930, uint32_t(2)); }), Value(0.9)}; invoke(t173926, NM(276), SITE(116174), t173927, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t173931 = P15_78475; ({ const Value t173932[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t173933[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_78476, undefined, t173933, uint32_t(1)); })}; invoke(t173931, NM(113), SITE(116175), t173932, uint32_t(5)); }); });
(void)({ const Value t173934 = P15_78475; ({ const Value t173935[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_78478}; invoke(t173934, NM(275), SITE(116176), t173935, uint32_t(2)); }); });
(void)({ const Value t173936 = P15_78475; ({ const Value t173937[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t173938[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_78476, undefined, t173938, uint32_t(1)); })}; invoke(t173936, NM(113), SITE(116177), t173937, uint32_t(5)); }); });
(void)({ const Value t173939 = P15_78475; ({ const Value t173940[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t173941[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_78476, undefined, t173941, uint32_t(1)); }), Value(1.5)}; invoke(t173939, NM(276), SITE(116178), t173940, uint32_t(3)); }); });
double s2_78481 = (0.3 * std::sin((num(get(K_78472, NM(154), SITE(116179))) * 2.2)));
(void)({ const Value t173942 = P15_78475; ({ const Value t173943[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_78481))}), listed({Value(18.0), Value((20.8 - (s2_78481 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_78481 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_78481))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t173944[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_78476, undefined, t173944, uint32_t(1)); })}; invoke(t173942, NM(275), SITE(116180), t173943, uint32_t(2)); }); });
(void)({ const Value t173945 = P15_78475; ({ const Value t173946[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t173947[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_78476, undefined, t173947, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P15_78475, NM(265), SITE(116181))))))}; invoke(t173945, NM(276), SITE(116182), t173946, uint32_t(3)); }); });
for (Walk t173948(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t173948.next();) { Value x_78486 = t173948.now();
(void)({ const Value t173949 = P15_78475; ({ const Value t173950[] = {listed({listed({listed({x_78486, Value(10.6)}), listed({add(x_78486, Value(2.6)), Value(11.2)})})}), ({ const Value t173951[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_78476, undefined, t173951, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P15_78475, NM(265), SITE(116183))))))}; invoke(t173949, NM(276), SITE(116184), t173950, uint32_t(3)); }); });
}
(void)({ const Value t173952[] = {K_78472, P15_78475, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t173952, uint32_t(6)); });
if (less(get(get(K_78472, NM(192), SITE(116185)), NM(224), SITE(116186)), Value(0.01), 1)) {
for (Walk t173953(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t173953.next();) { Value x_78487 = t173953.now();
(void)({ const Value t173954[] = {K_78472, ({ const Value t173955 = P15_78475; ({ const Value t173956[] = {x_78487}; invoke(t173955, NM(114), SITE(116187), t173956, uint32_t(1)); }); }), ({ const Value t173957 = P15_78475; ({ const Value t173958[] = {Value(4.0)}; invoke(t173957, NM(271), SITE(116188), t173958, uint32_t(1)); }); }), Value((16.0 * num(get(P15_78475, NM(265), SITE(116189))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_78472, NM(192), SITE(116190)), NM(224), SITE(116191)))))}; call(G.glow3_2514, undefined, t173954, uint32_t(6)); });
}
}
if (truthy(({ const Value t173959[] = {K_78472}; call(G.day13_2827, undefined, t173959, uint32_t(1)); }))) {
{ double e_78488 = 0.0;
for (; (e_78488 < 5.0); (e_78488 = (e_78488 + 1.0))) {
(void)({ const Value t173961 = K_78472; ({ const Value t173962[] = {Value(({ double t173965 = (num(get(i_78473, NM(78), SITE(116192))) - 14.0); (t173965 + ({ double t173964 = (e_78488 * 6.0); (t173964 * num(({ const Value t173963[] = {Value((70.0 + e_78488))}; call(r_78477, undefined, t173963, uint32_t(1)); }))); })); })), Value(({ double t173966 = (num(get(i_78473, NM(139), SITE(116193))) - 3.0); (t173966 - e_78488); })), ({ Obj* t173967 = object(3); copyInto(t173967, ({ const Value t173968 = K_78472; ({ const Value t173969[] = {({ Value t173970 = get(i_78473, NM(137), SITE(116194)); add(t173970, Value(e_78488)); })}; invoke(t173968, NM(379), SITE(116195), t173969, uint32_t(1)); }); })); t173967->put(NM(145), Value((less(({ const Value t173971[] = {Value((80.0 + e_78488))}; call(r_78477, undefined, t173971, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t173967->put(NM(58), ((e_78488 == 2.0) ? TX(950) : ({ 0.0; undefined; }))); Value{t173967}; })}; invoke(t173961, NM(157), SITE(116196), t173962, uint32_t(3)); }); });
} }
}
return undefined;
}
// trailerpark 89021
Value w12817(const Call& c) { Globals& G = *now_; (void)c;     Value K_78916 = c[0]; Value i_78917 = c[1]; Value T5_78918 = c[2]; 
Value P15_78919 = ({ const Value t175371[] = {K_78916, T5_78918}; call(G.P04_2822, undefined, t175371, uint32_t(2)); }); const Value t175372 = T5_78918; needObject(t175372); Value mat5_78920 = get(t175372, NM(270), SITE(116916)); Value r_78921 = get(t175372, NM(158), SITE(116917));
{ double e_78922 = 0.0;
for (; (e_78922 < 5.0); (e_78922 = (e_78922 + 1.0))) {
{
double a2_78923 = ((-48.0) + (e_78922 * 20.0)); double k_78924 = Jmod(num(({ Value t175374 = get(i_78917, NM(137), SITE(116918)); add(t175374, Value(e_78922)); })), 4.0); Value q2_78925 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_78924); double w_78926 = (13.0 + (2.0 * num(({ const Value t175375[] = {Value(e_78922)}; call(r_78921, undefined, t175375, uint32_t(1)); }))));
if (truthy(({ const bool t175376 = (k_78924 == 2.0); !t175376 ? Value(t175376) : Value(double(i32(e_78922) & i32(1.0))); }))) {
{
(void)({ const Value t175377 = P15_78919; ({ const Value t175378[] = {listed({listed({Value(a2_78923), Value(0.7)}), listed({Value((a2_78923 - 0.8)), Value(2.9), Value((a2_78923 + 2.0)), Value(3.2)}), listed({Value((a2_78923 + 7.0)), Value(3.4)}), listed({Value((a2_78923 + 10.0)), Value(3.2), Value((a2_78923 + 9.0)), Value(0.7)})}), ({ const Value t175379[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_78920, undefined, t175379, uint32_t(1)); })}; invoke(t175377, NM(513), SITE(116919), t175378, uint32_t(2)); }); });
(void)({ const Value t175380 = P15_78919; ({ const Value t175381[] = {Value((a2_78923 + 4.4)), Value(0.5), Value(0.45), ({ const Value t175382[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_78920, undefined, t175382, uint32_t(1)); })}; invoke(t175380, NM(262), SITE(116920), t175381, uint32_t(4)); }); });
(void)({ const Value t175383 = P15_78919; ({ const Value t175384[] = {listed({listed({listed({Value((a2_78923 + 9.0)), Value(0.8)}), listed({Value((a2_78923 + 11.0)), Value(0.7)})})}), ({ const Value t175385[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_78920, undefined, t175385, uint32_t(1)); }), Value(1.4)}; invoke(t175383, NM(276), SITE(116921), t175384, uint32_t(3)); }); });
for (Walk t175386(listed({Value(1.4), Value(6.0)})); t175386.next();) { Value x_78927 = t175386.now();
(void)({ const Value t175387 = P15_78919; ({ const Value t175388[] = {add(Value(a2_78923), x_78927), Value(1.7), Value(1.8), Value(0.9), ({ const Value t175389[] = {K_78916, ({ const Value t175390[] = {add(Value(e_78922), x_78927)}; call(r_78921, undefined, t175390, uint32_t(1)); })}; call(G.pane3_2512, undefined, t175389, uint32_t(2)); })}; invoke(t175387, NM(113), SITE(116922), t175388, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t175391 = P15_78919; ({ const Value t175392[] = {Value(a2_78923), Value(0.7), Value(w_78926), Value(2.7), ({ const Value t175393[] = {q2_78925}; call(mat5_78920, undefined, t175393, uint32_t(1)); })}; invoke(t175391, NM(113), SITE(116923), t175392, uint32_t(5)); }); });
(void)({ const Value t175394 = P15_78919; ({ const Value t175395[] = {Value(a2_78923), Value(1.0), Value(w_78926), Value(0.7), ({ const Value t175396[] = {({ Value t175398 = G.TRIMS_2860; element(t175398, Jmod(num(({ double t175397 = e_78922; add(Value(t175397), get(i_78917, NM(137), SITE(116924))); })), 4.0)); })}; call(mat5_78920, undefined, t175396, uint32_t(1)); }), Value(false)}; invoke(t175394, NM(113), SITE(116925), t175395, uint32_t(6)); }); });
(void)({ const Value t175399 = P15_78919; ({ const Value t175400[] = {listed({listed({Value((a2_78923 - 0.3)), Value(3.3)}), listed({Value((a2_78923 + 0.3)), Value(3.8)}), listed({Value(((a2_78923 + w_78926) - 0.3)), Value(3.8)}), listed({Value(((a2_78923 + w_78926) + 0.3)), Value(3.3)})}), ({ const Value t175401[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_78920, undefined, t175401, uint32_t(1)); })}; invoke(t175399, NM(275), SITE(116926), t175400, uint32_t(2)); }); });
if (less(get(P15_78919, NM(265), SITE(116927)), Value(3.0), 1)) {
(void)({ const Value t175402 = P15_78919; ({ const Value t175403[] = {({ const Value t175404[] = {P15_78919, Value(a2_78923), Value((a2_78923 + w_78926)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__2862, undefined, t175404, uint32_t(6)); }), ({ const Value t175405[] = {K_78916, Value(0.2)}; call(G.dark2_2824, undefined, t175405, uint32_t(2)); }), Value(1.0)}; invoke(t175402, NM(276), SITE(116928), t175403, uint32_t(3)); }); });
}
for (Walk t175406(listed({Value(0.06), Value(0.3), Value(0.74)})); t175406.next();) { Value u_78928 = t175406.now();
{
(void)({ const Value t175407 = P15_78919; ({ const Value t175408[] = {Value((a2_78923 + (w_78926 * num(u_78928)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t175409[] = {K_78916, ({ const Value t175410[] = {get(i_78917, NM(137), SITE(116929)), Value(e_78922), Value(double(i32((num(u_78928) * 9.0)) | i32(0.0)))}; call(G.hash_260, undefined, t175410, uint32_t(3)); })}; call(G.pane3_2512, undefined, t175409, uint32_t(2)); })}; invoke(t175407, NM(113), SITE(116930), t175408, uint32_t(5)); }); });
if (less(({ const Value t175411[] = {Value(({ double t175412 = (e_78922 * 3.0); (t175412 + (num(u_78928) * 10.0)); }))}; call(r_78921, undefined, t175411, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t175413 = P15_78919; ({ const Value t175414[] = {listed({listed({Value(((a2_78923 + (w_78926 * num(u_78928))) - 0.1)), Value(3.1)}), listed({Value(((a2_78923 + (w_78926 * num(u_78928))) - 0.5)), Value(2.6)}), listed({Value(((a2_78923 + (w_78926 * num(u_78928))) + 2.2)), Value(2.6)}), listed({Value(((a2_78923 + (w_78926 * num(u_78928))) + 1.8)), Value(3.1)})}), ({ const Value t175415[] = {({ Value t175418 = G.SHADE_2754; element(t175418, Jmod(num(({ Value t175417 = ({ double t175416 = e_78922; add(Value(t175416), get(i_78917, NM(137), SITE(116931))); }); add(t175417, Value(double(i32((num(u_78928) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_78920, undefined, t175415, uint32_t(1)); })}; invoke(t175413, NM(275), SITE(116932), t175414, uint32_t(2)); }); });
}
}
}
(void)({ const Value t175419 = P15_78919; ({ const Value t175420[] = {Value((a2_78923 + (w_78926 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t175421[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_78920, undefined, t175421, uint32_t(1)); })}; invoke(t175419, NM(113), SITE(116933), t175420, uint32_t(5)); }); });
(void)({ const Value t175422 = P15_78919; ({ const Value t175423[] = {listed({listed({Value((a2_78923 + (w_78926 * 0.5))), Value(0.7)}), listed({Value(((a2_78923 + (w_78926 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_78923 + (w_78926 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_78923 + (w_78926 * 0.62))), Value(0.7)})}), ({ const Value t175424[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_78920, undefined, t175424, uint32_t(1)); })}; invoke(t175422, NM(275), SITE(116934), t175423, uint32_t(2)); }); });
}
}
(void)({ const Value t175425 = P15_78919; ({ const Value t175426[] = {listed({listed({listed({Value(((a2_78923 + w_78926) + 0.4)), Value(0.0)}), listed({Value(((a2_78923 + w_78926) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_78923 + w_78926) + 3.0)), Value(0.0)}), listed({Value(((a2_78923 + w_78926) + 3.0)), Value(2.4)})})}), ({ const Value t175427[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_78920, undefined, t175427, uint32_t(1)); }), Value(1.2)}; invoke(t175425, NM(276), SITE(116935), t175426, uint32_t(3)); }); });
(void)({ const Value t175428 = P15_78919; ({ const Value t175429[] = {listed({listed({Value(((a2_78923 + w_78926) - 0.2)), Value(2.9)}), listed({Value(((a2_78923 + w_78926) + 3.4)), Value(2.5)}), listed({Value(((a2_78923 + w_78926) + 3.4)), Value(2.3)}), listed({Value(((a2_78923 + w_78926) - 0.2)), Value(2.6)})}), ({ const Value t175430[] = {({ Value t175432 = G.SHADE_2754; element(t175432, Jmod(num(({ double t175431 = (e_78922 * 2.0); add(Value(t175431), get(i_78917, NM(137), SITE(116936))); })), 6.0)); })}; call(mat5_78920, undefined, t175430, uint32_t(1)); })}; invoke(t175428, NM(275), SITE(116937), t175429, uint32_t(2)); }); });
if (less(({ const Value t175433[] = {Value((30.0 + e_78922))}; call(r_78921, undefined, t175433, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t175434[] = {P15_78919, Value(((a2_78923 + w_78926) + 1.6)), ({ const Value t175435[] = {({ Value t175436 = G.SHADE_2754; element(t175436, e_78922); })}; call(mat5_78920, undefined, t175435, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2794, undefined, t175434, uint32_t(4)); });
if (truthy(({ const Value t175437[] = {K_78916}; call(G.day13_2827, undefined, t175437, uint32_t(1)); }))) {
(void)({ const Value t175438 = K_78916; ({ const Value t175439[] = {add(add(add(get(i_78917, NM(78), SITE(116938)), Value(a2_78923)), Value(w_78926)), Value(2.6)), Value((num(get(i_78917, NM(139), SITE(116939))) - 1.0)), ({ Obj* t175440 = object(3); copyInto(t175440, ({ const Value t175441 = K_78916; ({ const Value t175442[] = {({ Value t175443 = get(i_78917, NM(137), SITE(116940)); add(t175443, Value(e_78922)); })}; invoke(t175441, NM(379), SITE(116941), t175442, uint32_t(1)); }); })); t175440->put(NM(144), (less(({ const Value t175444[] = {Value((40.0 + e_78922))}; call(r_78921, undefined, t175444, uint32_t(1)); }), Value(0.5), 0) ? TX(70) : TX(1291))); t175440->put(NM(145), Value((-1.0))); Value{t175440}; })}; invoke(t175438, NM(157), SITE(116942), t175439, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t175445[] = {Value((50.0 + e_78922))}; call(r_78921, undefined, t175445, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_78929 = 0.0;
for (; (p_78929 < 2.0); (p_78929 = (p_78929 + 1.0))) {
{
double x_78930 = ((a2_78923 + 2.0) + (p_78929 * 1.1));
(void)({ const Value t175447 = P15_78919; ({ const Value t175448[] = {listed({listed({listed({Value(x_78930), Value(0.0)}), listed({Value((x_78930 + 0.04)), Value(0.6)})})}), ({ const Value t175449[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_78920, undefined, t175449, uint32_t(1)); }), Value(0.9)}; invoke(t175447, NM(276), SITE(116943), t175448, uint32_t(3)); }); });
(void)({ const Value t175450 = P15_78919; ({ const Value t175451[] = {listed({listed({Value((x_78930 - 0.3)), Value(0.62)}), listed({Value(x_78930), Value(0.98), Value((x_78930 + 0.3)), Value(0.7)}), listed({Value((x_78930 + 0.1)), Value(0.5), Value((x_78930 - 0.3)), Value(0.62)})}), ({ const Value t175452[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_78920, undefined, t175452, uint32_t(1)); })}; invoke(t175450, NM(513), SITE(116944), t175451, uint32_t(2)); }); });
(void)({ const Value t175453 = P15_78919; ({ const Value t175454[] = {listed({listed({listed({Value((x_78930 + 0.28)), Value(0.72)}), listed({Value((x_78930 + 0.36)), Value(1.1)}), listed({Value((x_78930 + 0.5)), Value(1.0)})})}), ({ const Value t175455[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_78920, undefined, t175455, uint32_t(1)); }), Value(1.4)}; invoke(t175453, NM(276), SITE(116945), t175454, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_78922) & i32(1.0)))) {
(void)({ double t175459 = (9.0 + (3.0 * num(({ const Value t175456[] = {Value((60.0 + e_78922))}; call(r_78921, undefined, t175456, uint32_t(1)); })))); Value t175460 = ({ Value t175457 = get(i_78917, NM(137), SITE(116946)); add(t175457, Value(e_78922)); }); f3061(K_78916, P15_78919, Value((a2_78923 - 2.6)), Value(t175459), t175460, ({ const Value t175458[] = {G.LEAF2_2818}; call(mat5_78920, undefined, t175458, uint32_t(1)); }), TX(2134)); });
}
}
} }
(void)({ const Value t175461[] = {K_78916, P15_78919, ({ const Value t175462 = global(NM(175), SITE(116947)); ({ const Value t175463[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w12818, "", 2, {}, 2))}; invoke(t175462, NM(131), SITE(116948), t175463, uint32_t(2)); }); }), G.WARM18_2815, Value(1.0), Value(1.4)}; call(G.lampRow_2569, undefined, t175461, uint32_t(6)); });
return undefined;
}
// peanuts 89584
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value K_79325 = c[0]; Value q2_79326 = c[1]; Value T5_79327 = c[2]; 
Value P15_79328 = ({ const Value t176638[] = {K_79325, T5_79327}; call(G.S0_2864, undefined, t176638, uint32_t(2)); }); Value f3_79329 = get(T5_79327, NM(182), SITE(117623));
(void)({ const Value t176639 = T5_79327; ({ const Value t176640[] = {get(T5_79327, NM(7), SITE(117624)), get(T5_79327, NM(8), SITE(117625)), Value(2.0)}; invoke(t176639, NM(341), SITE(117626), t176640, uint32_t(3)); }); });
(void)({ const Value t176641 = P15_79328; ({ const Value t176642[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t176643[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_79329, undefined, t176643, uint32_t(1)); })}; invoke(t176641, NM(275), SITE(117627), t176642, uint32_t(2)); }); });
(void)({ const Value t176644 = P15_79328; ({ const Value t176645[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t176646[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_79329, undefined, t176646, uint32_t(1)); }), Value(1.2)}; invoke(t176644, NM(276), SITE(117628), t176645, uint32_t(3)); }); });
(void)({ const Value t176647 = P15_79328; ({ const Value t176648[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t176649[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_79329, undefined, t176649, uint32_t(1)); })}; invoke(t176647, NM(513), SITE(117629), t176648, uint32_t(2)); }); });
(void)({ const Value t176650 = P15_79328; ({ const Value t176651[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t176652[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_79329, undefined, t176652, uint32_t(1)); }), Value(1.4)}; invoke(t176650, NM(276), SITE(117630), t176651, uint32_t(3)); }); });
{ double e_79330 = 0.0;
for (; (e_79330 < 4.0); (e_79330 = (e_79330 + 1.0))) {
{
Value u_79331 = ({ Value t176654 = get(K_79325, NM(154), SITE(117631)); f61(t176654, 0.3, e_79330, Value(4.0), undefined); });
(void)({ Value t176663 = get(K_79325, NM(160), SITE(117632)); Value t176664 = ({ const Value t176655 = P15_79328; ({ const Value t176656[] = {Value((0.2 * std::sin(({ double t176657 = (e_79330 * 3.0); (t176657 + (num(u_79331) * 3.0)); }))))}; invoke(t176655, NM(114), SITE(117633), t176656, uint32_t(1)); }); }); Value t176665 = ({ const Value t176658 = P15_79328; ({ const Value t176659[] = {Value((1.15 + (num(u_79331) * 1.4)))}; invoke(t176658, NM(271), SITE(117634), t176659, uint32_t(1)); }); }); double t176666 = ({ double t176660 = (0.16 + (0.4 * num(u_79331))); (t176660 * num(get(T5_79327, NM(265), SITE(117635)))); }); Value t176667 = ({ const Value t176661 = K_79325; ({ const Value t176662[] = {get(get(K_79325, NM(192), SITE(117636)), NM(303), SITE(117637)), G.WHITE17_2814, Value(((0.6 * num(get(get(K_79325, NM(192), SITE(117638)), NM(293), SITE(117639)))) + 0.2))}; invoke(t176661, NM(264), SITE(117640), t176662, uint32_t(3)); }); }); double t176668 = (0.4 * (1.0 - num(u_79331))); f69(t176663, t176664, t176665, t176666, t176667, Value(t176668), Value(e_79330)); });
}
} }
(void)({ const Value t176669 = K_79325; ({ const Value t176670[] = {add(get(q2_79326, NM(78), SITE(117641)), Value(1.1)), get(q2_79326, NM(139), SITE(117642)), ({ Obj* t176671 = object(3); copyInto(t176671, ({ const Value t176672 = K_79325; ({ const Value t176673[] = {get(q2_79326, NM(141), SITE(117643))}; invoke(t176672, NM(379), SITE(117644), t176673, uint32_t(1)); }); })); t176671->put(NM(144), TX(951)); t176671->put(NM(145), Value((-1.0))); Value{t176671}; })}; invoke(t176669, NM(157), SITE(117645), t176670, uint32_t(3)); }); });
(void)({ const Value t176674 = P15_79328; ({ const Value t176675[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t176676[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_79329, undefined, t176676, uint32_t(1)); })}; invoke(t176674, NM(113), SITE(117646), t176675, uint32_t(5)); }); });
(void)({ const Value t176677 = P15_79328; ({ const Value t176678[] = {TX(8555), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t176679[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_79329, undefined, t176679, uint32_t(1)); })}; invoke(t176677, NM(39), SITE(117647), t176678, uint32_t(5)); }); });
(void)({ const Value t176680 = P15_79328; ({ const Value t176681[] = {TX(8556), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t176682[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_79329, undefined, t176682, uint32_t(1)); })}; invoke(t176680, NM(39), SITE(117648), t176681, uint32_t(5)); }); });
return undefined;
}
// function 90960
Value w12996(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79619 = c.fn->held_()[0];  Value __79620 = c[0]; Value i_79621 = c[1]; 
return ({ const Value t177169[] = {q2_79619, i_79621}; call(G.rest_2929, undefined, t177169, uint32_t(2)); });
}
// dpr 91461
Value w13042(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t177533[] = {({ const Value t177534 = get(global(NM(693), SITE(118242)), NM(694), SITE(118243)); truthy(t177534) ? t177534 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_256, undefined, t177533, uint32_t(3)); });
}
// sail 91578
Value w13054(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79884 = c[0]; Value w_79885 = c[1]; Value h4_79886 = c[2]; Value sd_79887 = c[3]; 
double s2_79888 = (truthy(double(i32(num(sd_79887)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_79891 = Value(array()); double n3_79892 = 14.0;
{ double i_79896 = 0.0;
for (; (i_79896 <= n3_79892); (i_79896 = (i_79896 + 1.0))) {
(void)({ const Value t177612 = l_79891; ({ const Value t177613[] = {listed({Value((s2_79888 * f13055((i_79896 / n3_79892), w_79885))), Value(((num(h4_79886) * i_79896) / n3_79892))})}; invoke(t177612, NM(2), SITE(118273), t177613, uint32_t(1)); }); });
} }
{ double i_79897 = n3_79892;
for (; (i_79897 >= 0.0); (i_79897 = (i_79897 - 1.0))) {
(void)({ const Value t177615 = l_79891; ({ const Value t177616[] = {listed({Value((s2_79888 * f13056((i_79897 / n3_79892), w_79885))), Value(((num(h4_79886) * i_79897) / n3_79892))})}; invoke(t177615, NM(2), SITE(118274), t177616, uint32_t(1)); }); });
} }
(void)({ const Value t177617 = B13_79884; ({ const Value t177618[] = {l_79891, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t177617, NM(275), SITE(118275), t177618, uint32_t(2)); }); });
Value c2_79893 = get(B13_79884, NM(160), SITE(118276));
(void)({ const Value t177619 = c2_79893; invoke(t177619, NM(35), SITE(118277), nullptr, uint32_t(0)); });
(void)({ const Value t177620 = B13_79884; ({ const Value t177621[] = {l_79891}; invoke(t177620, NM(274), SITE(118278), t177621, uint32_t(1)); }); });
(void)({ const Value t177622 = c2_79893; invoke(t177622, NM(185), SITE(118279), nullptr, uint32_t(0)); });
(void)({ const Value t177623 = c2_79893; invoke(t177623, NM(317), SITE(118280), nullptr, uint32_t(0)); });
(void)({ const Value t177624 = B13_79884; ({ const Value t177625[] = {Value(((-num(w_79885)) / 2.0)), Value((num(w_79885) / 2.0)), Value(3.0), Value((num(h4_79886) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_79887, Value(0.56), (truthy(Jmod(num(sd_79887), 3.0)) ? G.WARM20_2962 : G.TEAL_2965)}; invoke(t177624, NM(1643), SITE(118281), t177625, uint32_t(11)); }); });
{ double y_79898 = (-num(w_79885));
for (; ({ double t177628 = y_79898; less(Value(t177628), add(h4_79886, w_79885), 0); }); (void)(y_79898 = ({ double t177626 = y_79898; (t177626 + (num(w_79885) * 0.62)); }))) {
{
(void)({ const Value t177629 = B13_79884; ({ const Value t177630[] = {listed({listed({Value(((-num(w_79885)) / 2.0)), Value(y_79898)}), listed({Value((num(w_79885) / 2.0)), Value(({ double t177631 = y_79898; (t177631 + (num(w_79885) * 0.8)); }))})}), element(G.STONE3_2969, 2.0), Value(0.8), Value(0.9)}; invoke(t177629, NM(49), SITE(118282), t177630, uint32_t(4)); }); });
(void)({ const Value t177632 = B13_79884; ({ const Value t177633[] = {listed({listed({Value((num(w_79885) / 2.0)), Value(y_79898)}), listed({Value(((-num(w_79885)) / 2.0)), Value(({ double t177634 = y_79898; (t177634 + (num(w_79885) * 0.8)); }))})}), element(G.STONE3_2969, 2.0), Value(0.8), Value(0.9)}; invoke(t177632, NM(49), SITE(118283), t177633, uint32_t(4)); }); });
}
} }
(void)({ const Value t177635 = c2_79893; invoke(t177635, NM(40), SITE(118284), nullptr, uint32_t(0)); });
(void)({ const Value t177636 = B13_79884; ({ const Value t177637[] = {({ const Value t177638 = l_79891; ({ const Value t177639[] = {Value(0.0), Value((n3_79892 + 1.0))}; invoke(t177638, NM(232), SITE(118285), t177639, uint32_t(2)); }); }), element(G.STONE3_2969, 2.0), Value(1.1)}; invoke(t177636, NM(49), SITE(118286), t177637, uint32_t(3)); }); });
(void)({ const Value t177640 = B13_79884; ({ const Value t177641[] = {({ const Value t177642 = l_79891; ({ const Value t177643[] = {Value((n3_79892 + 1.0))}; invoke(t177642, NM(232), SITE(118287), t177643, uint32_t(1)); }); }), element(G.STONE3_2969, 2.0), Value(1.1)}; invoke(t177640, NM(49), SITE(118288), t177641, uint32_t(3)); }); });
return undefined;
}
// farcity 95495
Value w13308(const Call& c) { Globals& G = *now_; (void)c;     Value K_80895 = c[0]; Value i_80896 = c[1]; Value T5_80897 = c[2]; 
const Value t179761 = K_80895; needObject(t179761); Value c2_80898 = get(t179761, NM(160), SITE(119432)); Value L3_80899 = get(t179761, NM(192), SITE(119433)); Value m3_80900 = get(T5_80897, NM(265), SITE(119434)); Value X_80901 = get(T5_80897, NM(114), SITE(119435)); double R5_80903 = ((330.0 + (190.0 * num(f13309(1.0, i_80896)))) * num(m3_80900)); double H6_80904 = (R5_80903 * 0.42); Value y_80905 = add(get(T5_80897, NM(8), SITE(119436)), Value(2.0)); Value n3_80906 = get(L3_80899, NM(224), SITE(119437));
if ((({ Value t179762 = add(X_80901, Value((R5_80903 * 1.8))); less(t179762, get(get(K_80895, NM(113), SITE(119438)), NM(7), SITE(119439)), 0); }) || ({ double t179763 = (num(X_80901) - (R5_80903 * 1.8)); less(Value(t179763), get(K_80895, NM(327), SITE(119440)), 1); }))) {
return undefined;
}
if (less(n3_80906, Value(0.02), 1)) {
{
(void)({ const Value t179764 = c2_80898; invoke(t179764, NM(35), SITE(119441), nullptr, uint32_t(0)); });
(void)({ const Value t179765 = c2_80898; ({ const Value t179766[] = {X_80901, y_80905}; invoke(t179765, NM(201), SITE(119442), t179766, uint32_t(2)); }); });
(void)({ const Value t179767 = c2_80898; ({ const Value t179768[] = {Value(1.0), Value(0.16)}; invoke(t179767, NM(176), SITE(119443), t179768, uint32_t(2)); }); });
(void)({ const Value t179769[] = {K_80895, Value(0.0), Value(0.0), Value((R5_80903 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_80906)))}; call(G.glow3_2514, undefined, t179769, uint32_t(6)); });
(void)({ const Value t179770 = c2_80898; invoke(t179770, NM(40), SITE(119444), nullptr, uint32_t(0)); });
}
}

(void)f13310(1.0, MISSING, c2_80898, X_80901, R5_80903, y_80905, H6_80904);
(void)({ const Value t179779 = ({ const Value t179771 = K_80895; ({ const Value t179772[] = {({ const Value t179773 = K_80895; ({ const Value t179774[] = {({ const Value t179775 = K_80895; ({ const Value t179776[] = {({ const Value t179777 = L3_80899; ({ const Value t179778[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t179777, NM(297), SITE(119445), t179778, uint32_t(1)); }); }), get(L3_80899, NM(79), SITE(119446)), Value(0.3)}; invoke(t179775, NM(264), SITE(119447), t179776, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_80906)))}; invoke(t179773, NM(264), SITE(119448), t179774, uint32_t(3)); }); }), Value(0.8)}; invoke(t179771, NM(263), SITE(119449), t179772, uint32_t(2)); }); }); set(c2_80898, NM(27), t179779, SITE(119450)); t179779; });
(void)({ const Value t179780 = c2_80898; invoke(t179780, NM(182), SITE(119451), nullptr, uint32_t(0)); });
(void)({ const Value t179781 = c2_80898; invoke(t179781, NM(35), SITE(119452), nullptr, uint32_t(0)); });
(void)f13310(0.985, MISSING, c2_80898, X_80901, R5_80903, y_80905, H6_80904);
(void)({ const Value t179782 = c2_80898; invoke(t179782, NM(317), SITE(119453), nullptr, uint32_t(0)); });
if (less(n3_80906, Value(0.02), 1)) {
{
Value g_80913 = ({ const Value t179783 = c2_80898; ({ const Value t179784[] = {Value(0.0), Value((num(y_80905) - H6_80904)), Value(0.0), y_80905}; invoke(t179783, NM(295), SITE(119454), t179784, uint32_t(4)); }); });
(void)({ const Value t179785 = g_80913; ({ const Value t179786[] = {Value(0.0), ({ const Value t179787 = K_80895; ({ const Value t179788[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_80906)))}; invoke(t179787, NM(263), SITE(119455), t179788, uint32_t(2)); }); })}; invoke(t179785, NM(45), SITE(119456), t179786, uint32_t(2)); }); });
(void)({ const Value t179789 = g_80913; ({ const Value t179790[] = {Value(1.0), ({ const Value t179791 = K_80895; ({ const Value t179792[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_80906)))}; invoke(t179791, NM(263), SITE(119457), t179792, uint32_t(2)); }); })}; invoke(t179789, NM(45), SITE(119458), t179790, uint32_t(2)); }); });
(void)({ const Value t179793 = g_80913; set(c2_80898, NM(27), t179793, SITE(119459)); t179793; });
(void)({ const Value t179794 = c2_80898; ({ const Value t179795[] = {Value((num(X_80901) - R5_80903)), Value((num(y_80905) - H6_80904)), Value((2.0 * R5_80903)), Value(H6_80904)}; invoke(t179794, NM(46), SITE(119460), t179795, uint32_t(4)); }); });
}
}
{ Box* e_80914 = box(Value(0.0));
for (bool t179796 = false;; t179796 = true) { if (t179796) { e_80914 = box(e_80914->v); (e_80914->v = Value((num(e_80914->v) + 1.0)));
 } if (!less(e_80914->v, Value(15.0), 0)) break;
{
double u_80915 = (((num(add(e_80914->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top3_80916 = (Jpow(std::sin(std::acos(u_80915)), 0.86) * H6_80904); double h4_80917 = Jmin((top3_80916 * 0.82), ((30.0 + ((110.0 * num(({ const Value t179797[] = {get(i_80896, NM(137), SITE(119461)), e_80914->v, Value(2.0)}; call(G.hash_260, undefined, t179797, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_80915))))) * num(m3_80900))); double w_80918 = ((14.0 + (14.0 * num(({ const Value t179798[] = {get(i_80896, NM(137), SITE(119462)), e_80914->v, Value(3.0)}; call(G.hash_260, undefined, t179798, uint32_t(3)); })))) * num(m3_80900)); Value k_80919 = ({ Value t179800 = listed({TX(8710), TX(981), TX(2224), TX(2225), TX(2226)}); element(t179800, double(i32((num(({ const Value t179799[] = {get(i_80896, NM(137), SITE(119463)), e_80914->v, Value(4.0)}; call(G.hash_260, undefined, t179799, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_80920 = Jmax(16.0, (Jround(((h4_80917 / num(m3_80900)) / 12.0)) * 12.0)); double wm_80921 = Jmax(12.0, (Jround(((w_80918 / num(m3_80900)) / 4.0)) * 4.0));
(void)({ const Value t179801[] = {K_80895, glue({TX(8711), k_80919, TX(333), Value(wm_80921), TX(333), Value(hm_80920), TX(333), Value(Jmod(num(e_80914->v), 5.0))}), Value((wm_80921 * 1.4)), Value((-2.0)), Value((hm_80920 + 8.0)), add(X_80901, Value((u_80915 * R5_80903))), y_80905, m3_80900, Value(function(w13311, "", 1, {k_80919, Value(wm_80921), Value(hm_80920), Value(reinterpret_cast<uint64_t>(e_80914), 0)}, 2))}; call(G.lay_6900, undefined, t179801, uint32_t(9)); });
}
} }
(void)({ const Value t179808 = ({ const Value t179802 = K_80895; ({ const Value t179803[] = {({ const Value t179804 = K_80895; ({ const Value t179805[] = {({ const Value t179806 = L3_80899; ({ const Value t179807[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t179806, NM(297), SITE(119464), t179807, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_80906)))}; invoke(t179804, NM(264), SITE(119465), t179805, uint32_t(3)); }); })}; invoke(t179802, NM(263), SITE(119466), t179803, uint32_t(1)); }); }); set(c2_80898, NM(27), t179808, SITE(119467)); t179808; });
(void)({ const Value t179809 = c2_80898; ({ const Value t179810[] = {Value((num(X_80901) - R5_80903)), Value((num(y_80905) - (7.0 * num(m3_80900)))), Value((2.0 * R5_80903)), Value(9.0)}; invoke(t179809, NM(46), SITE(119468), t179810, uint32_t(4)); }); });
(void)({ const Value t179811 = c2_80898; invoke(t179811, NM(40), SITE(119469), nullptr, uint32_t(0)); });
(void)({ const Value t179818 = ({ const Value t179812 = K_80895; ({ const Value t179813[] = {({ const Value t179814 = K_80895; ({ const Value t179815[] = {({ const Value t179816 = L3_80899; ({ const Value t179817[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t179816, NM(297), SITE(119470), t179817, uint32_t(1)); }); }), G.WHITE21_3123, Value((0.3 * num(n3_80906)))}; invoke(t179814, NM(264), SITE(119471), t179815, uint32_t(3)); }); }), Value(0.6)}; invoke(t179812, NM(263), SITE(119472), t179813, uint32_t(2)); }); }); set(c2_80898, NM(179), t179818, SITE(119473)); t179818; });
(void)({ const double t179819 = 0.9; set(c2_80898, NM(183), Value(t179819), SITE(119474)); t179819; });
(void)f13310(1.0, MISSING, c2_80898, X_80901, R5_80903, y_80905, H6_80904);
(void)({ const Value t179820 = c2_80898; invoke(t179820, NM(184), SITE(119475), nullptr, uint32_t(0)); });
(void)({ const Value t179821 = c2_80898; invoke(t179821, NM(180), SITE(119476), nullptr, uint32_t(0)); });
for (Walk t179822(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t179822.next();) { Value u_80923 = t179822.now();
{ double e_80924 = 0.0;
for (; (e_80924 <= 10.0); (e_80924 = (e_80924 + 1.0))) {
{
double a2_80925 = (((e_80924 / 10.0) * M_PI) / 2.0); Value x_80926 = add(X_80901, Value(((num(u_80923) * R5_80903) * std::cos(a2_80925)))); double yy_80927 = (num(y_80905) - (Jpow(std::sin(a2_80925), 0.86) * H6_80904));
(void)({ const Value t179824 = c2_80898; const Value t179825 = element(t179824, (truthy(e_80924) ? TX(116) : TX(117))); ({ const Value t179826[] = {x_80926, Value(yy_80927)}; call(t179825, t179824, t179826, uint32_t(2)); }); });
}
} }
}
for (Walk t179827(listed({Value(0.4), Value(0.75)})); t179827.next();) { Value v_80928 = t179827.now();
{
double h4_80929 = (Jpow(std::sin(num(v_80928)), 0.86) * H6_80904);
(void)({ const Value t179828 = c2_80898; ({ const Value t179829[] = {Value((num(X_80901) - (R5_80903 * std::cos(num(v_80928))))), Value((num(y_80905) - h4_80929))}; invoke(t179828, NM(187), SITE(119477), t179829, uint32_t(2)); }); });
(void)({ const Value t179830 = c2_80898; ({ const Value t179831[] = {add(X_80901, Value((R5_80903 * std::cos(num(v_80928))))), Value((num(y_80905) - h4_80929))}; invoke(t179830, NM(186), SITE(119478), t179831, uint32_t(2)); }); });
}
}
(void)({ const Value t179838 = ({ const Value t179832 = K_80895; ({ const Value t179833[] = {({ const Value t179834 = K_80895; ({ const Value t179835[] = {({ const Value t179836 = L3_80899; ({ const Value t179837[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t179836, NM(297), SITE(119479), t179837, uint32_t(1)); }); }), G.WHITE21_3123, Value(0.3)}; invoke(t179834, NM(264), SITE(119480), t179835, uint32_t(3)); }); }), Value(0.3)}; invoke(t179832, NM(263), SITE(119481), t179833, uint32_t(2)); }); }); set(c2_80898, NM(179), t179838, SITE(119482)); t179838; });
(void)({ const double t179839 = 0.7; set(c2_80898, NM(183), Value(t179839), SITE(119483)); t179839; });
(void)({ const Value t179840 = c2_80898; invoke(t179840, NM(184), SITE(119484), nullptr, uint32_t(0)); });
if (less(get(L3_80899, NM(311), SITE(119485)), Value(0.1), 1)) {
{
(void)({ const Value t179843 = ({ const Value t179841 = K_80895; ({ const Value t179842[] = {G.WHITE21_3123, Value((0.7 * num(get(L3_80899, NM(311), SITE(119486)))))}; invoke(t179841, NM(263), SITE(119487), t179842, uint32_t(2)); }); }); set(c2_80898, NM(179), t179843, SITE(119488)); t179843; });
(void)({ const double t179844 = 2.0; set(c2_80898, NM(183), Value(t179844), SITE(119489)); t179844; });
(void)({ const Value t179845 = c2_80898; invoke(t179845, NM(180), SITE(119490), nullptr, uint32_t(0)); });
double a0_80930 = (less(get(L3_80899, NM(115), SITE(119491)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_80931 = 0.0;
for (; (e_80931 <= 8.0); (e_80931 = (e_80931 + 1.0))) {
{
double u_80932 = (a0_80930 + ((e_80931 / 8.0) * 0.45));
(void)({ const Value t179847 = c2_80898; ({ const Value t179848[] = {add(X_80901, Value(((std::cos(u_80932) * R5_80903) * 0.93))), Value((num(y_80905) - ((Jpow(std::sin(u_80932), 0.86) * H6_80904) * 0.93)))}; invoke(t179847, NM(186), SITE(119492), t179848, uint32_t(2)); }); });
}
} }
(void)({ const Value t179849 = c2_80898; invoke(t179849, NM(184), SITE(119493), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 96812
Value w13393(const Call& c) { (void)c;   const double R5_81417 = num(c.fn->held_()[0]);  Value u_81421 = c[0]; 
return listed({listed({Value((num(u_81421) * R5_81417)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// highland 97402
Value w13447(const Call& c) { Globals& G = *now_; (void)c;     Value X_81779 = c[0]; Value z_81780 = c[1]; Value base10_81781 = c[2]; Value k_81782 = c[3]; Value sd_81783 = c[4]; 
double u_81784 = ({ double t182275 = ({ double t182273 = (num(({ const Value t182271[] = {sd_81783, k_81782, Value((num(X_81779) / ((num(z_81780) * 0.5) + 260.0)))}; call(G.noise_261, undefined, t182271, uint32_t(3)); })) * 0.74); (t182273 + (num(({ const Value t182272[] = {sd_81783, add(k_81782, Value(40.0)), Value((num(X_81779) / ((num(z_81780) * 0.19) + 90.0)))}; call(G.noise_261, undefined, t182272, uint32_t(3)); })) * 0.24)); }); (t182275 + (0.03 * num(({ const Value t182274[] = {sd_81783, add(k_81782, Value(80.0)), Value((num(X_81779) / ((num(z_81780) * 0.05) + 30.0)))}; call(G.noise_261, undefined, t182274, uint32_t(3)); })))); });
return Value(({ double t182284 = ({ double t182279 = (num(base10_81781) - 0.5); (t182279 - ({ double t182278 = (5.0 * num(({ const Value t182276[] = {z_81780, Value(62.0), Value(180.0)}; call(G.ease_259, undefined, t182276, uint32_t(3)); }))); (t182278 * (1.0 - num(({ const Value t182277[] = {z_81780, Value(300.0), Value(900.0)}; call(G.ease_259, undefined, t182277, uint32_t(3)); })))); })); }); (t182284 + (({ Value t182283 = ({ const Value t182280[] = {z_81780}; call(G.upTo_3209, undefined, t182280, uint32_t(1)); }); (num(t182283) * num(({ const Value t182281[] = {({ const Value t182282[] = {Value(u_81784), Value((-0.42)), Value(0.62)}; call(G.ease_259, undefined, t182282, uint32_t(3)); })}; call(G.S12_3206, undefined, t182281, uint32_t(1)); }))); }) * 0.95)); }));
}
// yukata 97686
Value w13476(const Call& c) { (void)c;     Value d_81858 = c[0]; 
return Value((less(d_81858, Value(182.0), 1) && less(d_81858, Value(246.0), 0)));
}
// steam 98521
Value w13546(const Call& c) { Globals& G = *now_; (void)c;     Value K_82273 = c[0]; Value P15_82274 = c[1]; Value a2_82275 = c[2]; Value b_82276 = c[3]; Value w_82277 = c[4]; Value h4_82278 = c[5]; Value t183123 = c[6]; if (t183123.undef()) t183123 = Value(1.0); Value k_82279 = t183123; Value t183124 = c[7]; if (t183124.undef()) t183124 = Value(0.0); Value seed2_82280 = t183124; Value t183125 = c[8]; if (t183125.undef()) t183125 = null; Value q2_82281 = t183125; 
const Value t183126 = K_82273; needObject(t183126); Value c2_82282 = get(t183126, NM(160), SITE(121313)); double n3_82283 = 8.0; Value wind_82284 = ({ const Value t183127[] = {Value((num(({ const Value t183132 = ({ const Value t183131 = ({ Value t183129; t183129 = ({ const Value t183130 = get(get(K_82273, NM(151), SITE(121314)), NM(302), SITE(121315)); if (t183130.none()) goto L183128; get(t183130, NM(1045), SITE(121316)); }); L183128: t183129; }); !t183131.none() ? t183131 : get(get(K_82273, NM(151), SITE(121317)), NM(302), SITE(121318)); }); !t183132.none() ? t183132 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_256, undefined, t183127, uint32_t(3)); }); Value col_82285 = ({ const Value t183135 = q2_82281; truthy(t183135) ? t183135 : ({ const Value t183133 = K_82273; ({ const Value t183134[] = {get(get(K_82273, NM(192), SITE(121319)), NM(303), SITE(121320)), G.WHITE24_3222, Value((0.25 + (0.5 * num(get(get(K_82273, NM(192), SITE(121321)), NM(293), SITE(121322))))))}; invoke(t183133, NM(264), SITE(121323), t183134, uint32_t(3)); }); }); });
if (truthy(({ const Value t183136[] = {c2_82282, ({ const Value t183137 = P15_82274; ({ const Value t183138[] = {a2_82275}; invoke(t183137, NM(114), SITE(121324), t183138, uint32_t(1)); }); }), ({ const Value t183139 = P15_82274; ({ const Value t183140[] = {b_82276}; invoke(t183139, NM(271), SITE(121325), t183140, uint32_t(1)); }); }), Value(({ Value t183145 = ({ const Value t183141 = P15_82274; ({ const Value t183142[] = {add(a2_82275, Value(((0.7 * num(h4_82278)) * num(wind_82284))))}; invoke(t183141, NM(114), SITE(121326), t183142, uint32_t(1)); }); }); (num(t183145) - num(({ const Value t183143 = P15_82274; ({ const Value t183144[] = {a2_82275}; invoke(t183143, NM(114), SITE(121327), t183144, uint32_t(1)); }); }))); })), Value(({ Value t183150 = ({ const Value t183146 = P15_82274; ({ const Value t183147[] = {add(b_82276, h4_82278)}; invoke(t183146, NM(271), SITE(121328), t183147, uint32_t(1)); }); }); (num(t183150) - num(({ const Value t183148 = P15_82274; ({ const Value t183149[] = {b_82276}; invoke(t183148, NM(271), SITE(121329), t183149, uint32_t(1)); }); }))); })), Value(({ double t183151 = (num(w_82277) * 0.5); (t183151 * num(get(P15_82274, NM(265), SITE(121330)))); })), Value(({ double t183152 = (num(w_82277) * 2.0); (t183152 * num(get(P15_82274, NM(265), SITE(121331)))); })), col_82285, Value((0.5 * num(k_82279)))}; call(G.source_411, undefined, t183136, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_82277) * num(get(P15_82274, NM(265), SITE(121332)))) < 0.8)) {
return undefined;
}
{ double e_82286 = 0.0;
for (; (e_82286 < n3_82283); (e_82286 = (e_82286 + 1.0))) {
{
Value u_82287 = ({ Value t183154 = get(K_82273, NM(154), SITE(121333)); double t183155 = e_82286; f61(t183154, 0.09, t183155, Value(n3_82283), Value((num(seed2_82280) * 0.37))); }); double al_82288 = ({ double t183158 = ({ double t183156 = (0.34 * num(k_82279)); (t183156 * Jpow((1.0 - num(u_82287)), 1.4)); }); (t183158 * num(({ const Value t183157[] = {u_82287, Value(0.0), Value(0.16)}; call(G.ease_259, undefined, t183157, uint32_t(3)); }))); });
if ((al_82288 < 0.01)) {
continue;
}
double r_82289 = ({ double t183159 = (num(w_82277) * (0.5 + (1.5 * num(u_82287)))); (t183159 * num(get(P15_82274, NM(265), SITE(121334)))); }); Value x_82290 = ({ const Value t183160 = P15_82274; ({ const Value t183161[] = {({ Value t183166 = ({ Value t183163 = add(a2_82275, Value((((num(({ const Value t183162[] = {seed2_82280, Value(e_82286)}; call(G.hash_260, undefined, t183162, uint32_t(2)); })) - 0.5) * num(w_82277)) * 0.5))); add(t183163, Value((((num(u_82287) * num(u_82287)) * num(h4_82278)) * num(wind_82284)))); }); add(t183166, Value(({ double t183165 = (0.3 * num(w_82277)); (t183165 * std::sin(({ double t183164 = (num(u_82287) * 5.0); (t183164 + e_82286); }))); }))); })}; invoke(t183160, NM(114), SITE(121335), t183161, uint32_t(1)); }); }); Value y_82291 = ({ const Value t183167 = P15_82274; ({ const Value t183168[] = {add(b_82276, Value((num(u_82287) * num(h4_82278))))}; invoke(t183167, NM(271), SITE(121336), t183168, uint32_t(1)); }); }); Value g_82292 = ({ const Value t183169 = c2_82282; ({ const Value t183170[] = {x_82290, y_82291, Value(0.0), x_82290, y_82291, Value(r_82289)}; invoke(t183169, NM(44), SITE(121337), t183170, uint32_t(6)); }); });
(void)({ const Value t183171 = g_82292; ({ const Value t183172[] = {Value(0.0), ({ const Value t183173 = K_82273; ({ const Value t183174[] = {col_82285, Value(al_82288)}; invoke(t183173, NM(263), SITE(121338), t183174, uint32_t(2)); }); })}; invoke(t183171, NM(45), SITE(121339), t183172, uint32_t(2)); }); });
(void)({ const Value t183175 = g_82292; ({ const Value t183176[] = {Value(0.5), ({ const Value t183177 = K_82273; ({ const Value t183178[] = {col_82285, Value((al_82288 * 0.55))}; invoke(t183177, NM(263), SITE(121340), t183178, uint32_t(2)); }); })}; invoke(t183175, NM(45), SITE(121341), t183176, uint32_t(2)); }); });
(void)({ const Value t183179 = g_82292; ({ const Value t183180[] = {Value(1.0), ({ const Value t183181 = K_82273; ({ const Value t183182[] = {col_82285, Value(0.0)}; invoke(t183181, NM(263), SITE(121342), t183182, uint32_t(2)); }); })}; invoke(t183179, NM(45), SITE(121343), t183180, uint32_t(2)); }); });
(void)({ const Value t183183 = g_82292; set(c2_82282, NM(27), t183183, SITE(121344)); t183183; });
(void)({ const Value t183184 = c2_82282; ({ const Value t183185[] = {Value((num(x_82290) - r_82289)), Value((num(y_82291) - r_82289)), Value((2.0 * r_82289)), Value((2.0 * r_82289))}; invoke(t183184, NM(46), SITE(121345), t183185, uint32_t(4)); }); });
}
} }
return undefined;
}
// fadeAt 98536
Value w13547(const Call& c) { Globals& G = *now_; (void)c;     Value u_82293 = c[0]; Value a2_82294 = c[1]; Value b_82295 = c[2]; Value r_82296 = c[3]; 
return Value(({ Value t183188 = ({ const Value t183186[] = {Value(((num(u_82293) - num(a2_82294)) / num(r_82296)))}; call(G.clamp4_256, undefined, t183186, uint32_t(1)); }); (num(t183188) * num(({ const Value t183187[] = {Value(((num(b_82295) - num(u_82293)) / num(r_82296)))}; call(G.clamp4_256, undefined, t183187, uint32_t(1)); }))); }));
}
// jizo 101996
Value w13746(const Call& c) { Globals& G = *now_; (void)c;     Value K_83541 = c[0]; Value q2_83542 = c[1]; Value T5_83543 = c[2]; 
Value P15_83544 = ({ const Value t186161[] = {K_83541, T5_83543}; call(G.at8_3388, undefined, t186161, uint32_t(2)); }); Value f3_83545 = ({ const Value t186162[] = {K_83541}; call(G.near6_2510, undefined, t186162, uint32_t(1)); }); double n3_83546 = (1.0 + double(i32((num(({ const Value t186163 = T5_83543; ({ const Value t186164[] = {Value(1.0)}; invoke(t186163, NM(158), SITE(122870), t186164, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_83547 = ({ const Value t186165[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_83545, undefined, t186165, uint32_t(1)); });
(void)({ const Value t186166 = T5_83543; ({ const Value t186167[] = {get(T5_83543, NM(7), SITE(122871)), get(T5_83543, NM(8), SITE(122872)), Value((n3_83546 * 0.4))}; invoke(t186166, NM(341), SITE(122873), t186167, uint32_t(3)); }); });
{ double e_83548 = 0.0;
for (; (e_83548 < n3_83546); (e_83548 = (e_83548 + 1.0))) {
{
double a2_83549 = ((e_83548 - ((n3_83546 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t186169 = P15_83544; ({ const Value t186170[] = {Value((a2_83549 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_83547}; invoke(t186169, NM(113), SITE(122874), t186170, uint32_t(5)); }); });
(void)({ const Value t186171 = P15_83544; ({ const Value t186172[] = {listed({listed({Value((a2_83549 - 0.2)), Value(0.2)}), listed({Value((a2_83549 - 0.26)), Value(0.5), Value((a2_83549 - 0.15)), Value(0.72)}), listed({Value((a2_83549 + 0.15)), Value(0.72)}), listed({Value((a2_83549 + 0.26)), Value(0.5), Value((a2_83549 + 0.2)), Value(0.2)})}), st4_83547}; invoke(t186171, NM(513), SITE(122875), t186172, uint32_t(2)); }); });
(void)({ const Value t186173 = P15_83544; ({ const Value t186174[] = {Value(a2_83549), Value(0.86), Value(0.15), st4_83547}; invoke(t186173, NM(262), SITE(122876), t186174, uint32_t(4)); }); });
if (less(get(P15_83544, NM(265), SITE(122877)), Value(14.0), 1)) {
(void)({ const Value t186175 = P15_83544; ({ const Value t186176[] = {listed({listed({listed({Value((a2_83549 - 0.09)), Value(0.87)}), listed({Value((a2_83549 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_83549 + 0.03)), Value(0.855)}), listed({Value((a2_83549 + 0.09)), Value(0.87)})})}), ({ const Value t186177[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_83545, undefined, t186177, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P15_83544, NM(265), SITE(122878))))))}; invoke(t186175, NM(276), SITE(122879), t186176, uint32_t(3)); }); });
}
(void)({ const Value t186178 = P15_83544; ({ const Value t186179[] = {listed({listed({Value((a2_83549 - 0.17)), Value(0.72)}), listed({Value((a2_83549 - 0.15)), Value(0.44)}), listed({Value((a2_83549 + 0.15)), Value(0.44)}), listed({Value((a2_83549 + 0.17)), Value(0.72)})}), ({ const Value t186180[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_83545, undefined, t186180, uint32_t(1)); }), Value(false)}; invoke(t186178, NM(275), SITE(122880), t186179, uint32_t(3)); }); });
if (less(({ const Value t186181[] = {get(q2_83542, NM(141), SITE(122881)), Value(e_83548)}; call(G.hash_260, undefined, t186181, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t186182 = P15_83544; ({ const Value t186183[] = {listed({listed({Value((a2_83549 - 0.16)), Value(0.9)}), listed({Value((a2_83549 - 0.13)), Value(1.1), Value(a2_83549), Value(1.08)}), listed({Value((a2_83549 + 0.13)), Value(1.1), Value((a2_83549 + 0.16)), Value(0.9)})}), ({ const Value t186184[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_83545, undefined, t186184, uint32_t(1)); }), null}; invoke(t186182, NM(513), SITE(122882), t186183, uint32_t(3)); }); });
}
}
} }
{
double v_83550 = ((n3_83546 * 0.36) + 0.34);
(void)({ const Value t186185 = P15_83544; ({ const Value t186186[] = {listed({listed({listed({Value(v_83550), Value(0.16)}), listed({Value((v_83550 - 0.05)), Value(0.32)})}), listed({listed({Value(v_83550), Value(0.16)}), listed({Value((v_83550 + 0.07)), Value(0.36)})})}), ({ const Value t186187[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_83545, undefined, t186187, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P15_83544, NM(265), SITE(122883))))))}; invoke(t186185, NM(276), SITE(122884), t186186, uint32_t(3)); }); });
(void)({ const Value t186188 = P15_83544; ({ const Value t186189[] = {listed({listed({Value((v_83550 - 0.06)), Value(0.0)}), listed({Value((v_83550 - 0.05)), Value(0.18)}), listed({Value((v_83550 + 0.05)), Value(0.18)}), listed({Value((v_83550 + 0.06)), Value(0.0)})}), ({ const Value t186190[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_83545, undefined, t186190, uint32_t(1)); })}; invoke(t186188, NM(275), SITE(122885), t186189, uint32_t(2)); }); });
(void)({ const Value t186191 = P15_83544; ({ const Value t186192[] = {Value((v_83550 - 0.05)), Value(0.34), Value(0.06), ({ const Value t186193[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_83545, undefined, t186193, uint32_t(1)); }), Value(false)}; invoke(t186191, NM(262), SITE(122886), t186192, uint32_t(5)); }); });
(void)({ const Value t186194 = P15_83544; ({ const Value t186195[] = {Value((v_83550 + 0.07)), Value(0.38), Value(0.055), ({ const Value t186196[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_83545, undefined, t186196, uint32_t(1)); }), Value(false)}; invoke(t186194, NM(262), SITE(122887), t186195, uint32_t(5)); }); });
}
if (less(({ const Value t186197 = T5_83543; ({ const Value t186198[] = {Value(2.0)}; invoke(t186197, NM(158), SITE(122888), t186198, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t186199 = P15_83544; ({ const Value t186200[] = {listed({listed({listed({Value((((-n3_83546) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_83546) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_83546 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_83546 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t186201[] = {element(G.WOOD4_3338, 0.0)}; call(f3_83545, undefined, t186201, uint32_t(1)); }), Value(1.6)}; invoke(t186199, NM(276), SITE(122889), t186200, uint32_t(3)); }); });
(void)({ const Value t186202 = P15_83544; ({ const Value t186203[] = {listed({listed({Value((((-n3_83546) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_83546 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t186204[] = {element(G.TILE5_3337, 1.0)}; call(f3_83545, undefined, t186204, uint32_t(1)); })}; invoke(t186202, NM(275), SITE(122890), t186203, uint32_t(2)); }); });
}
}
return undefined;
}
// hasa 102203
Value w13766(const Call& c) { Globals& G = *now_; (void)c;     Value K_83681 = c[0]; Value q2_83682 = c[1]; Value T5_83683 = c[2]; 
Value P15_83684 = ({ const Value t186660[] = {K_83681, T5_83683}; call(G.at8_3388, undefined, t186660, uint32_t(2)); }); Value f3_83685 = ({ const Value t186661[] = {K_83681}; call(G.near6_2510, undefined, t186661, uint32_t(1)); }); double n3_83686 = 5.0;
{ double e_83687 = 0.0;
for (; (e_83687 <= n3_83686); (e_83687 = (e_83687 + 1.0))) {
{
double a2_83688 = ((-6.0) + (e_83687 * 2.4));
(void)({ const Value t186663 = P15_83684; ({ const Value t186664[] = {listed({listed({listed({Value((a2_83688 - 0.3)), Value(0.0)}), listed({Value(a2_83688), Value(1.7)})}), listed({listed({Value((a2_83688 + 0.3)), Value(0.0)}), listed({Value(a2_83688), Value(1.7)})})}), ({ const Value t186665[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_83685, undefined, t186665, uint32_t(1)); }), Value(1.2)}; invoke(t186663, NM(276), SITE(123165), t186664, uint32_t(3)); }); });
}
} }
(void)({ const Value t186666 = P15_83684; ({ const Value t186667[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t186668[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_83685, undefined, t186668, uint32_t(1)); }), Value(1.4)}; invoke(t186666, NM(276), SITE(123166), t186667, uint32_t(3)); }); });
{ double e_83689 = 0.0;
for (; (e_83689 < 30.0); (e_83689 = (e_83689 + 1.0))) {
{
double a2_83690 = ((-6.0) + (e_83689 * 0.4));
(void)({ const Value t186670 = P15_83684; ({ const Value t186671[] = {listed({listed({Value(a2_83690), Value(1.6)}), listed({Value((a2_83690 + 0.38)), Value(1.6)}), listed({Value((a2_83690 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t186672[] = {get(q2_83682, NM(141), SITE(123167)), Value(e_83689)}; call(G.hash_260, undefined, t186672, uint32_t(2)); })))))}), listed({Value((a2_83690 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t186673[] = {get(q2_83682, NM(141), SITE(123168)), Value((e_83689 + 40.0))}; call(G.hash_260, undefined, t186673, uint32_t(2)); })))))})}), ({ const Value t186674[] = {({ const Value t186675[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t186676[] = {get(q2_83682, NM(141), SITE(123169)), Value(e_83689), Value(3.0)}; call(G.hash_260, undefined, t186676, uint32_t(3)); })}; call(G.rgb7_3237, undefined, t186675, uint32_t(3)); })}; call(f3_83685, undefined, t186674, uint32_t(1)); }), Value((less(get(P15_83684, NM(265), SITE(123170)), Value(7.0), 1) && (Jmod(e_83689, 3.0) == 0.0)))}; invoke(t186670, NM(275), SITE(123171), t186671, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 103072
Value w13857(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_84277 = c.fn->held_()[0]; const double low9_84281 = num(c.fn->held_()[1]); const Value P15_84278 = c.fn->held_()[2]; const double y_84279 = num(c.fn->held_()[3]); const double sw_84280 = num(c.fn->held_()[4]); const Value K_84271 = c.fn->held_()[5]; const Value T5_84274 = c.fn->held_()[6];  Value q2_84282 = c[0]; Value e_84283 = c[1]; 
double a2_84284 = ((-0.4) + (num(e_84283) * 0.4)); double d_84285 = (truthy(({ const bool t188336 = equal(e_84283, Value(1.0)); !t188336 ? Value(t188336) : at15_84277; })) ? low9_84281 : (2.2 + (0.1 * num(e_84283))));
(void)({ const Value t188337 = P15_84278; ({ const Value t188338[] = {listed({listed({Value(a2_84284), Value((y_84279 - 0.42))}), listed({Value((a2_84284 + (sw_84280 * 2.0))), ({ const Value t188339[] = {Value(y_84279), Value(d_84285), Value(0.5)}; call(G.mix3_257, undefined, t188339, uint32_t(3)); }), Value((a2_84284 + sw_84280)), Value((d_84285 + 0.3))})}), null, ({ const Value t188340 = K_84271; ({ const Value t188341[] = {({ const Value t188342 = T5_84274; ({ const Value t188343[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t188342, NM(794), SITE(124117), t188343, uint32_t(1)); }); })}; invoke(t188340, NM(263), SITE(124118), t188341, uint32_t(1)); }); })}; invoke(t188337, NM(513), SITE(124119), t188338, uint32_t(3)); }); });
(void)({ const Value t188344 = P15_84278; ({ const Value t188345[] = {Value(((a2_84284 - 0.06) + sw_84280)), Value(d_84285), Value(0.12), Value(0.32), ({ const Value t188346 = K_84271; ({ const Value t188347[] = {({ const Value t188348 = T5_84274; ({ const Value t188349[] = {q2_84282}; invoke(t188348, NM(794), SITE(124120), t188349, uint32_t(1)); }); })}; invoke(t188346, NM(263), SITE(124121), t188347, uint32_t(1)); }); })}; invoke(t188344, NM(113), SITE(124122), t188345, uint32_t(5)); }); });
(void)({ const Value t188350 = P15_84278; ({ const Value t188351[] = {listed({listed({listed({Value((a2_84284 + sw_84280)), Value(d_84285)}), listed({Value(((a2_84284 + 0.13) + sw_84280)), Value((d_84285 - 0.16))})})}), ({ const Value t188352 = K_84271; ({ const Value t188353[] = {({ const Value t188354 = T5_84274; ({ const Value t188355[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t188354, NM(794), SITE(124123), t188355, uint32_t(1)); }); })}; invoke(t188352, NM(263), SITE(124124), t188353, uint32_t(1)); }); }), Value(1.4)}; invoke(t188350, NM(276), SITE(124125), t188351, uint32_t(3)); }); });
return undefined;
}
// hills3 103395
Value w13895(const Call& c) { Globals& G = *now_; (void)c;     Value X_84420 = c[0]; Value z_84421 = c[1]; Value base10_84422 = c[2]; Value k_84423 = c[3]; Value sd_84424 = c[4]; Value w_84425 = c[5]; 
Value n3_84426 = ({ const Value t188597[] = {sd_84424, k_84423, X_84420, Value(((num(z_84421) * 0.4) + 180.0)), Value(((num(z_84421) * 0.15) + 60.0)), Value(((num(z_84421) * 0.05) + 20.0))}; call(G.N34_3437, undefined, t188597, uint32_t(6)); }); double off3_84427 = Jmax(0.0, (num(z_84421) - 42.0)); Value r_84428 = ({ const Value t188598[] = {sd_84424, add(k_84423, Value(100.0)), X_84420, Value(((num(z_84421) * 0.24) + 190.0))}; call(G.ribs2_3439, undefined, t188598, uint32_t(4)); }); Value view10_84429 = ({ const Value t188599[] = {w_84425, X_84420}; call(G.open6_3445, undefined, t188599, uint32_t(2)); }); double side7_84430 = ({ Value t188602 = ({ const Value t188600[] = {({ const Value t188601[] = {sd_84424, Value(610.0), Value((num(X_84420) / 900.0))}; call(G.noise_261, undefined, t188601, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_259, undefined, t188600, uint32_t(3)); }); (num(t188602) * (1.0 - (0.95 * num(view10_84429)))); });
if (less(z_84421, Value(60.0), 0)) {
return add(base10_84422, Value(((off3_84427 * 0.06) * side7_84430)));
}
return ({ Value t188606 = ({ Value t188605 = add(base10_84422, Value((((side7_84430 * Jmin(off3_84427, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_84428)))))); add(t188605, Value(({ double t188604 = (less(z_84421, Value(420.0), 1) ? ({ double t188603 = (60.0 + ((Jmin(num(z_84421), 6000.0) * 0.052) * num(r_84428))); (t188603 + (less(z_84421, Value(8000.0), 1) ? (500.0 * num(r_84428)) : 0.0)); }) : 0.0); (t188604 * (1.0 - (0.9 * num(view10_84429)))); }))); }); add(t188606, Value(((Jmin(off3_84427, 300.0) * 0.04) * num(n3_84426)))); });
}
// noon2 104444
Value w13970(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_84667 = c.fn->held_()[0]; const Value at15_84633 = c.fn->held_()[1]; Box* notes_84641 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_84662 = c.fn->held_()[3]; Box* m3_84638 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_84663 = num(c.fn->held_()[5]); const double TW_84657 = num(c.fn->held_()[6]); const double kx2_84659 = num(c.fn->held_()[7]); const double oy_84664 = num(c.fn->held_()[8]); const double TH2_84658 = num(c.fn->held_()[9]); const double ky2_84660 = num(c.fn->held_()[10]); Box* form2_84668 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_84734 = get(self, NM(133), SITE(124619));
(void)({ const double t189129 = 12.5; set(self, NM(133), Value(t189129), SITE(124620)); t189129; });
{ Finally fin_189130([&] {
(void)({ const Value t189131 = h5_84734; set(self, NM(133), t189131, SITE(124621)); t189131; });
});
{
(void)call(go4_84667, undefined, nullptr, uint32_t(0));
(void)(form2_84668->v = ({ const Value t189132 = at15_84633; ({ const Value t189133[] = {made(SHAPE(1996), {notes_84641->v, out10_84662, m3_84638->v, Value(((-ox_84663) / num(m3_84638->v))), Value((((TW_84657 / kx2_84659) - ox_84663) / num(m3_84638->v))), Value((oy_84664 / num(m3_84638->v))), Value(((oy_84664 - (TH2_84658 / ky2_84660)) / num(m3_84638->v)))})}; invoke(t189132, NM(1313), SITE(124622), t189133, uint32_t(1)); }); }));
}
}
return undefined;
}
// free 104481
Value w13973(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_84672 = c.fn->held_()[0];   
return ({ const Value t189151 = get(self, NM(339), SITE(124631)); ({ const Value t189152[] = {t_84672}; invoke(t189151, NM(1070), SITE(124632), t189152, uint32_t(1)); }); });
}
// pines 105481
Value w14027(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84919 = c[0]; Value X_84920 = c[1]; 
if (!equal(get(get(get(sc_84919, NM(4), SITE(124863)), NM(79), SITE(124864)), NM(50), SITE(124865)), TX(79))) {
return Value(0.0);
}
const Value t189419 = listOf(({ const Value t189417 = get(sc_84919, NM(4), SITE(124866)); ({ const Value t189418[] = {X_84920}; invoke(t189417, NM(427), SITE(124867), t189418, uint32_t(1)); }); })); Value a2_84921 = element(t189419, 0.0); Value b_84922 = element(t189419, 1.0); Value t_84923 = element(t189419, 2.0); Value R5_84924 = get(get(sc_84919, NM(79), SITE(124868)), NM(400), SITE(124869));
return ({ const Value t189420[] = {Value((truthy(get(element(R5_84924, a2_84921), NM(1591), SITE(124870))) ? 1.0 : 0.0)), Value((truthy(get(element(R5_84924, b_84922), NM(1591), SITE(124871))) ? 1.0 : 0.0)), t_84923}; call(G.mix3_257, undefined, t189420, uint32_t(3)); });
}
// about2 106644
double f14118(Value i_85459, Value G17_85446) { 
Value a2_85460 = Value(0.0); double n4_85461 = 0.0;
{ double e_85462 = (-8.0);
for (; (e_85462 <= 8.0); (e_85462 = (e_85462 + 1.0))) {
if (({ Value t190257 = element(G17_85446, add(i_85459, Value(e_85462))); !equal(t190257, ({ 0.0; undefined; })); })) {
{
(void)(a2_85460 = ({ Value t190258 = a2_85460; add(t190258, element(G17_85446, add(i_85459, Value(e_85462)))); }));
(n4_85461 = (n4_85461 + 1.0));
}
}
} }
return ({ Value t190259 = a2_85460; (num(t190259) / n4_85461); });
}
// tank 108278
Value w14235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86221 = c[0]; Value d_86222 = c[1]; Value t191408 = c[2]; if (t191408.undef()) t191408 = Value(13.0); Value h4_86223 = t191408; Value t191409 = c[3]; if (t191409.undef()) t191409 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_86224 = t191409; 
(void)({ const Value t191410 = self; ({ const Value t191411[] = {X_86221, d_86222}; invoke(t191410, NM(54), SITE(125971), t191411, uint32_t(2)); }); });
double r_86225 = 2.6;
for (Walk t191412(listed({Value((-1.7)), Value(1.7)})); t191412.next();) { Value a2_86226 = t191412.now();
for (Walk t191413(listed({Value((-1.7)), Value(1.7)})); t191413.next();) { Value e_86227 = t191413.now();
(void)({ const Value t191414 = self; ({ const Value t191415[] = {Value((num(add(X_86221, a2_86226)) - 0.2)), add(add(X_86221, a2_86226), Value(0.2)), Value((num(add(d_86222, e_86227)) - 0.2)), add(add(d_86222, e_86227), Value(0.2)), Value(0.0), h4_86223, ({ const Value t191416[] = {c2_86224, Value(0.84)}; call(G.dim8_3669, undefined, t191416, uint32_t(2)); })}; invoke(t191414, NM(113), SITE(125972), t191415, uint32_t(7)); }); });
}
}
for (Walk t191417(listed({Value((num(h4_86223) * 0.33)), Value((num(h4_86223) * 0.66))})); t191417.next();) { Value y_86228 = t191417.now();
(void)({ const Value t191418 = self; ({ const Value t191419[] = {Value((num(X_86221) - 1.8)), add(X_86221, Value(1.8)), Value((num(d_86222) - 1.8)), add(d_86222, Value(1.8)), y_86228, add(y_86228, Value(0.25)), ({ const Value t191420[] = {c2_86224, Value(0.78)}; call(G.dim8_3669, undefined, t191420, uint32_t(2)); })}; invoke(t191418, NM(113), SITE(125973), t191419, uint32_t(7)); }); });
}
{ double i_86229 = 0.0;
for (; (i_86229 < 8.0); (i_86229 = (i_86229 + 1.0))) {
{
double a2_86230 = ((((i_86229 + 0.5) / 8.0) * M_PI) * 2.0); double b_86231 = (a2_86230 + (M_PI / 4.0)); double f3_86233 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_86230 + 0.4))))));
if ((!truthy(get(self, NM(1760), SITE(125974))) && (std::sin(((a2_86230 + b_86231) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t191422 = self; ({ const Value t191423[] = {listed({f14236(a2_86230, r_86225, h4_86223, X_86221, d_86222), f14236(b_86231, r_86225, h4_86223, X_86221, d_86222), f14236(b_86231, r_86225, add(h4_86223, Value(3.0)), X_86221, d_86222), f14236(a2_86230, r_86225, add(h4_86223, Value(3.0)), X_86221, d_86222)}), ({ const Value t191424[] = {c2_86224, Value(f3_86233)}; call(G.dim8_3669, undefined, t191424, uint32_t(2)); })}; invoke(t191422, NM(801), SITE(125975), t191423, uint32_t(2)); }); });
(void)({ const Value t191425 = self; ({ const Value t191426[] = {listed({f14236(a2_86230, (r_86225 + 0.02), add(h4_86223, Value(2.2)), X_86221, d_86222), f14236(b_86231, (r_86225 + 0.02), add(h4_86223, Value(2.2)), X_86221, d_86222), f14236(b_86231, (r_86225 + 0.02), add(h4_86223, Value(2.7)), X_86221, d_86222), f14236(a2_86230, (r_86225 + 0.02), add(h4_86223, Value(2.7)), X_86221, d_86222)}), ({ const Value t191427[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_86233)}; call(G.dim8_3669, undefined, t191427, uint32_t(2)); })}; invoke(t191425, NM(801), SITE(125976), t191426, uint32_t(2)); }); });
(void)({ const Value t191428 = self; ({ const Value t191429[] = {listed({f14236(a2_86230, r_86225, add(h4_86223, Value(3.0)), X_86221, d_86222), f14236(b_86231, r_86225, add(h4_86223, Value(3.0)), X_86221, d_86222), f14236(b_86231, 0.2, add(h4_86223, Value(4.0)), X_86221, d_86222), f14236(a2_86230, 0.2, add(h4_86223, Value(4.0)), X_86221, d_86222)}), ({ const Value t191430[] = {c2_86224, Value((f3_86233 * 1.05))}; call(G.dim8_3669, undefined, t191430, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191428, NM(801), SITE(125977), t191429, uint32_t(4)); }); });
}
} }
for (Walk t191431(listed({Value((-0.2)), Value(0.2)})); t191431.next();) { Value e_86237 = t191431.now();
(void)({ const Value t191432 = self; ({ const Value t191433[] = {add(add(X_86221, Value(1.95)), e_86237), Value((num(d_86222) - 1.95)), Value(0.0), h4_86223, Value(0.05), get(G.C2_3670, NM(1758), SITE(125978))}; invoke(t191432, NM(489), SITE(125979), t191433, uint32_t(6)); }); });
}
{ double i_86238 = 0.0;
for (; ({ double t191435 = i_86238; (t191435 < (num(h4_86223) / 0.8)); }); (i_86238 = (i_86238 + 1.0))) {
(void)({ const Value t191436 = self; ({ const Value t191437[] = {add(X_86221, Value(1.75)), add(X_86221, Value(2.15)), Value((0.4 + (i_86238 * 0.8))), Value((0.45 + (i_86238 * 0.8))), Value((num(d_86222) - 1.95)), get(G.C2_3670, NM(1758), SITE(125980))}; invoke(t191436, NM(367), SITE(125981), t191437, uint32_t(6)); }); });
} }
return undefined;
}
// up 108851
Value w14299(const Call& c) { (void)c;     Value X_86661 = c[0]; 
return (less(X_86661, Value(100.0), 0) ? TX(8929) : TX(2475));
}
// rimAt 110213
Value w14358(const Call& c) { (void)c;     Value w_86966 = c[0]; Value X_86967 = c[1]; 
return ({ const Value t193531 = w_86966; ({ const Value t193532[] = {X_86967, Value(function(w14359, "", 1, {}, 2))}; invoke(t193531, NM(329), SITE(127046), t193532, uint32_t(2)); }); });
}
// o 111387
Value w14506(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_87665 = c.fn->held_()[0]; const Value z_87666 = c.fn->held_()[1];  Value q2_87686 = c[0]; 
return ({ const Value t194743 = self; ({ const Value t194744[] = {side7_87665, q2_87686, z_87666}; invoke(t194743, NM(421), SITE(127817), t194744, uint32_t(3)); }); });
}
// function 111559
Value w14549(const Call& c) { Globals& G = *now_; (void)c;   const Value p_87911 = c.fn->held_()[0]; const Value q2_87912 = c.fn->held_()[1];  Value o_87926 = c[0]; 
return ({ const Value t195057[] = {Value(({ double t195059 = (num(o_87926) - num(element(p_87911, 4.0))); (t195059 / ({ Value t195058 = element(q2_87912, 4.0); (num(t195058) - num(element(p_87911, 4.0))); })); }))}; call(G.clamp4_256, undefined, t195057, uint32_t(1)); });
}
// function 111704
Value w14599(const Call& c) { (void)c;   const Value o_88144 = c.fn->held_()[0];  Value f3_88148 = c[0]; 
return Value((num(({ const Value t195345[] = {f3_88148}; call(o_88144, undefined, t195345, uint32_t(1)); })) - 3.0));
}
// function 111960
Value w14655(const Call& c) { (void)c;     Value d_88400 = c[0]; 
return get(d_88400, NM(113), SITE(128539));
}
// lit32 112445
Value w14706(const Call& c) { (void)c;     Value L3_88679 = c[0]; Value r_88680 = c[1]; 
double n3_88681 = 0.0;
for (Walk t196070(L3_88679); t196070.next();) { Value q2_88682 = t196070.now();
if (((((((((!equal(q2_88682, r_88680) && ({ Value t196071 = get(q2_88682, NM(255), SITE(128848)); less(t196071, get(r_88680, NM(255), SITE(128849)), 1); })) && ({ Value t196072 = get(q2_88682, NM(256), SITE(128850)); less(t196072, get(r_88680, NM(256), SITE(128851)), 0); })) && ({ Value t196073 = get(q2_88682, NM(257), SITE(128852)); less(t196073, add(get(r_88680, NM(257), SITE(128853)), Value(0.3)), 1); })) && ({ Value t196074 = get(q2_88682, NM(258), SITE(128854)); less(t196074, get(r_88680, NM(258), SITE(128855)), 0); })) && less(get(q2_88682, NM(4), SITE(128856)), Value(0.5), 1)) && less(get(q2_88682, NM(4), SITE(128857)), Value(3.0), 0)) && less(get(q2_88682, NM(203), SITE(128858)), Value(0.7), 1)) && less(get(q2_88682, NM(203), SITE(128859)), Value(3.0), 0))) {
(n3_88681 = (n3_88681 + 1.0));
}
}
return Value(n3_88681);
}
// flank3 112766
Value w14724(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88757 = c[0]; Value col_88758 = c[1]; Value tone3_88759 = c[2]; 
if (truthy(({ const Value t196234 = ({ const Value t196233 = ({ const Value t196232 = ({ const bool t196231 = !truthy(get(s2_88757, NM(160), SITE(128994))); t196231 ? Value(t196231) : get(tone3_88759, NM(352), SITE(128995)); }); truthy(t196232) ? t196232 : Value(!truthy(get(tone3_88759, NM(1063), SITE(128996)))); }); truthy(t196233) ? t196233 : Value(less(get(s2_88757, NM(4), SITE(128997)), Value(2.5), 0)); }); truthy(t196234) ? t196234 : Value(!equal(get(s2_88757, NM(57), SITE(128998)), TX(2491))); }))) {
return col_88758;
}
Value l_88760 = Value(array());
for (Walk t196235(listed({Value(0.04), Value(0.96)})); t196235.next();) { Value u_88762 = t196235.now();
for (Walk t196236(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t196236.next();) { Value v_88763 = t196236.now();
{
Value x_88764 = ({ Value t196237 = get(s2_88757, NM(255), SITE(128999)); add(t196237, Value((num(u_88762) * num(get(s2_88757, NM(4), SITE(129000)))))); }); Value y_88765 = ({ Value t196238 = get(s2_88757, NM(257), SITE(129001)); add(t196238, Value((num(v_88763) * num(get(s2_88757, NM(203), SITE(129002)))))); });
if (truthy(({ const Value t196239[] = {get(s2_88757, NM(254), SITE(129003)), x_88764, y_88765}; call(G.inside8_3791, undefined, t196239, uint32_t(3)); }))) {
(void)({ const Value t196240 = l_88760; ({ const Value t196241[] = {({ const Value t196242 = tone3_88759; ({ const Value t196243[] = {x_88764, y_88765}; invoke(t196242, NM(1063), SITE(129004), t196243, uint32_t(2)); }); })}; invoke(t196240, NM(2), SITE(129005), t196241, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_88760, SITE(129006)), Value(5.0), 0)) {
return col_88758;
}
(void)({ const Value t196244 = l_88760; ({ const Value t196245[] = {Value(function(w14725, "", 2, {}, 2))}; invoke(t196244, NM(68), SITE(129007), t196245, uint32_t(1)); }); });
Value m3_88761 = element(l_88760, std::floor((num(lengthOf(l_88760, SITE(129008))) * 0.6)));
return (({ Value t196248 = ({ const Value t196246[] = {m3_88761}; call(G.lum_3792, undefined, t196246, uint32_t(1)); }); less(t196248, add(({ const Value t196247[] = {col_88758}; call(G.lum_3792, undefined, t196247, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_88761 : col_88758);
}
// wall 113655
Value w14765(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall3_7224;
}
// stride 114506
Value w14811(const Call& c) { Globals& G = *now_; (void)c;     Value k_89024 = c[0]; 
return ({ const Value t196917 = element(made(SHAPE(2063), {Value(1.2), Value(1.3), Value(1.45)}), k_89024); truthy(t196917) ? t196917 : ({ const Value t196916 = ({ const Value t196915[] = {(equal(k_89024, TX(1370)) ? TX(1360) : k_89024), Value(false)}; call(G.STRIDE_1251, undefined, t196915, uint32_t(2)); }); truthy(t196916) ? t196916 : Value(1.4); }); });
}
// rightAt 115870
Value w14870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89189 = c[0]; Value z_89190 = c[1]; 
return (truthy(get(self, NM(351), SITE(129806))) ? ({ Value t197339 = get(self, NM(4), SITE(129801)); Value t197340 = get(self, NM(79), SITE(129802)); f991(t197339, t197340, X_89189, z_89190, get(self, NM(351), SITE(129803))); }) : ({ const Value t197341 = get(self, NM(79), SITE(129804)); ({ const Value t197342[] = {X_89189, z_89190, Value(1.0), Value(function(w14871, "", 0, {X_89189, z_89190, self}, 2))}; invoke(t197341, NM(3254), SITE(129805), t197342, uint32_t(4)); }); }));
}
// function 116506
Value w14969(const Call& c) { (void)c;   const double NG_89688 = num(c.fn->held_()[0]); const Value col_89729 = c.fn->held_()[1]; const Value K_89800 = c.fn->held_()[2]; const Value fine_89661 = c.fn->held_()[3]; const Value D10_89660 = c.fn->held_()[4]; const Value side7_89727 = c.fn->held_()[5];  Value p_89812 = c[0]; Value i_89813 = c[1]; 
if ((less(i_89813, Value(3.0), 0) || less(i_89813, Value((NG_89688 - 3.0)), 1))) {
(void)f14965(p_89812, element(col_89729, i_89813), K_89800, fine_89661, D10_89660, side7_89727);
}
return undefined;
}
// pt 116581
Value f14977(Value A3_89875, Value B13_89876, double f3_89877) { 
return ({ const Value t198806 = get(A3_89875, NM(254), SITE(131047)); ({ const Value t198807[] = {Value(function(w14978, "", 2, {B13_89876, Value(f3_89877)}, 2))}; invoke(t198806, NM(16), SITE(131048), t198807, uint32_t(1)); }); });
}
// function 116737
Value w15011(const Call& c) { (void)c;     Value i_89981 = c[0]; 
return Value(equal(get(i_89981, NM(57), SITE(131165)), TX(48)));
}
// function 116758
Value w15018(const Call& c) { (void)c;     Value q2_90003 = c[0]; 
return Value(!truthy(element(q2_90003, 2.0)));
}
// function 117102
Value w15082(const Call& c) { (void)c;   const Value X_90366 = c.fn->held_()[0];  Value q3_90389 = c[0]; 
return Value((equal(get(q3_90389, NM(57), SITE(131773)), TX(649)) && (({ double t199679 = std::fabs((num(X_90366) - num(get(q3_90389, NM(78), SITE(131774))))); Jmin(t199679, std::fabs((num(X_90366) - num(get(q3_90389, NM(76), SITE(131775)))))); }) < 36.0)));
}
// function 117889
Value w15187(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_91156 = c[0]; 
return ({ const Value t201175 = self; ({ const Value t201176[] = {k_91156, Value(G.DEEP4_3952), Value(40.0), G.WIDED_3966, Value(false)}; invoke(t201175, NM(3303), SITE(133440), t201176, uint32_t(5)); }); });
}
// lb 118453
Value w15238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91398 = c[0]; Value t202018 = c[1]; if (t202018.undef()) t202018 = Value(0.5); Value w_91399 = t202018; Value t202019 = c[2]; if (t202019.undef()) t202019 = TX(2576); Value col_91400 = t202019; Value t202020 = c[3]; if (t202020.undef()) t202020 = Value(0.8); Value a2_91401 = t202020; 
(void)({ const Value t202021 = self; ({ const Value t202022[] = {element(({ const Value t202023[] = {d_91398}; call(G.path3_4003, undefined, t202023, uint32_t(1)); }), 1.0), w_91399, col_91400, a2_91401}; invoke(t202021, NM(49), SITE(134344), t202022, uint32_t(4)); }); });
return undefined;
}
// rear 118473
Value w15244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91421 = c[0]; Value lo_91422 = c[1]; Value hi_91423 = c[2]; Value both_91424 = c[3]; 
if (truthy(({ const Value t202054 = both_91424; !truthy(t202054) ? t202054 : get(get(self, NM(143), SITE(134363)), NM(2360), SITE(134364)); }))) {
{
const Value t202056 = listOf(({ const Value t202055[] = {d_91421}; call(G.span6_4010, undefined, t202055, uint32_t(1)); })); Value x02_91429 = element(t202056, 0.0); Value x12_91430 = element(t202056, 1.0);
for (Walk t202057(listed({Value(1.0), Value((-1.0))})); t202057.next();) { Value s2_91431 = t202057.now();
(void)({ const Value t202058 = get(get(self, NM(143), SITE(134365)), NM(2360), SITE(134366)); ({ const Value t202059[] = {made(SHAPE(2120), {(less(s2_91431, Value(0.0), 1) ? d_91421 : null), d_91421, Value(((num(s2_91431) * num(add(x02_91429, x12_91430))) / 2.0)), add(lo_91422, Value(((num(hi_91423) - num(lo_91422)) * 0.45))), Value((num(x12_91430) - num(x02_91429))), s2_91431, Value(true), Value(!!truthy(get(get(self, NM(143), SITE(134367)), NM(987), SITE(134368))))})}; invoke(t202058, NM(2), SITE(134369), t202059, uint32_t(1)); }); });
}
}
}
Value B13_91425 = get(get(self, NM(143), SITE(134370)), NM(1422), SITE(134371)); Value p_91426 = ({ Value t202061 = ({ const Value t202060[] = {d_91421}; call(G.path3_4003, undefined, t202060, uint32_t(1)); }); element(t202061, (truthy(both_91424) ? 1.0 : 0.0)); });
if (truthy(({ const bool t202062 = !truthy(B13_91425); t202062 ? Value(t202062) : get(B13_91425, NM(458), SITE(134372)); }))) {
{
(void)({ const Value t202063 = self; ({ const Value t202064[] = {p_91426, ({ const Value t202065 = get(self, NM(160), SITE(134373)); ({ const Value t202066[] = {Value(0.0), lo_91422, Value(0.0), hi_91423}; invoke(t202065, NM(295), SITE(134374), t202066, uint32_t(4)); }); }), (truthy(B13_91425) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t202063, NM(3336), SITE(134375), t202064, uint32_t(3)); }); });
return undefined;
}
}
Value g_91428 = ({ const Value t202067 = get(self, NM(160), SITE(134376)); ({ const Value t202068[] = {Value(0.0), lo_91422, Value(0.0), hi_91423}; invoke(t202067, NM(295), SITE(134377), t202068, uint32_t(4)); }); });
for (Walk t202069(listed({listed({Value(0.0), ({ const Value t202071 = get(B13_91425, NM(79), SITE(134378)); ({ const Value t202072[] = {Value(function(w15247, "", 1, {}, 2))}; invoke(t202071, NM(16), SITE(134379), t202072, uint32_t(1)); }); })}), listed({Value(0.38), get(B13_91425, NM(79), SITE(134380))}), listed({Value(0.44), ({ const Value t202073 = get(B13_91425, NM(79), SITE(134381)); ({ const Value t202074[] = {Value(function(w15248, "", 2, {B13_91425}, 2))}; invoke(t202073, NM(16), SITE(134382), t202074, uint32_t(1)); }); })}), listed({Value(0.46), get(B13_91425, NM(303), SITE(134383))}), listed({Value(1.0), get(B13_91425, NM(347), SITE(134384))})})); t202069.next();) { const Value t202070 = listOf(t202069.now()); Value t_91437 = element(t202070, 0.0); Value c2_91438 = element(t202070, 1.0);
(void)({ const Value t202075 = g_91428; ({ const Value t202076[] = {t_91437, f15245(c2_91438)}; invoke(t202075, NM(45), SITE(134385), t202076, uint32_t(2)); }); });
}
(void)({ const Value t202077 = g_91428; set(get(self, NM(160), SITE(134386)), NM(27), t202077, SITE(134387)); t202077; });
(void)({ const Value t202078 = get(self, NM(160), SITE(134388)); ({ const Value t202079[] = {p_91426}; invoke(t202078, NM(182), SITE(134389), t202079, uint32_t(1)); }); });
return undefined;
}
// back 120007
Value w15303(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91661 = c[0]; 
(void)({ const Value t202434 = P15_91661; ({ const Value t202435[] = {({ const Value t202436[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx2_4025, undefined, t202436, uint32_t(4)); }), TX(2581)}; invoke(t202434, NM(202), SITE(134536), t202435, uint32_t(2)); }); });
(void)({ const Value t202437[] = {P15_91661, TX(9005), TX(9006)}; call(G.line5_4048, undefined, t202437, uint32_t(3)); });
(void)({ const Value t202438 = P15_91661; ({ const Value t202439[] = {({ const Value t202440[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx2_4025, undefined, t202440, uint32_t(4)); }), TX(2581)}; invoke(t202438, NM(127), SITE(134537), t202439, uint32_t(2)); }); });
(void)({ const Value t202441[] = {P15_91661, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(9007), Value(true), Value(0.8)}; call(G.lam_7252, undefined, t202441, uint32_t(5)); });
(void)({ const Value t202442 = P15_91661; ({ const Value t202443[] = {({ const Value t202444[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx2_4025, undefined, t202444, uint32_t(5)); }), TX(363)}; invoke(t202442, NM(202), SITE(134538), t202443, uint32_t(2)); }); });
return undefined;
}
// nose 121284
Value w15396(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91874 = c[0]; 
(void)f4930(P15_91874, listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t203777 = P15_91874; ({ const Value t203778[] = {({ const Value t203779[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4027, undefined, t203779, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t203777, NM(266), SITE(134921), t203778, uint32_t(4)); }); });
(void)({ const Value t203780 = P15_91874; ({ const Value t203781[] = {({ const Value t203782[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4027, undefined, t203782, uint32_t(7)); }), Value(0.5), TX(2576), Value(0.5)}; invoke(t203780, NM(204), SITE(134922), t203781, uint32_t(4)); }); });
Value d_91875 = ({ const Value t203783[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan2_4027, undefined, t203783, uint32_t(5)); });
(void)({ const Value t203784[] = {P15_91874, d_91875, Value(76.0), Value(100.0)}; call(G.hole2_4050, undefined, t203784, uint32_t(4)); });
(void)({ const Value t203785[] = {P15_91874, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2619), Value(0.7), Value(1.0)}; call(G.slats_4049, undefined, t203785, uint32_t(9)); });
(void)({ const Value t203786 = P15_91874; ({ const Value t203787[] = {d_91875, Value(1.2), TX(363), Value(0.8)}; invoke(t203786, NM(204), SITE(134923), t203787, uint32_t(4)); }); });
(void)f4911(P15_91874, TX(212), Value(72.0), 90.0, 10.4, TX(363), undefined);
(void)({ const Value t203788 = P15_91874; ({ const Value t203789[] = {TX(1937), ({ const Value t203790[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx2_4025, undefined, t203790, uint32_t(5)); })}; invoke(t203788, NM(287), SITE(134924), t203789, uint32_t(2)); }); });
(void)({ const Value t203791[] = {P15_91874, Value(40.0), Value(60.0), TX(363), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_7255, undefined, t203791, uint32_t(7)); });
(void)({ const Value t203792 = P15_91874; ({ const Value t203793[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t203792, NM(631), SITE(134925), t203793, uint32_t(4)); }); });
return undefined;
}
// leg 123369
Value w15554(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92253 = c[0]; Value h4_92254 = c[1]; Value k_92255 = c[2]; Value f3_92256 = c[3]; Value col_92257 = c[4]; Value t205942 = c[5]; if (t205942.undef()) t205942 = Value(15.0); Value w_92258 = t205942; Value t205943 = c[6]; if (t205943.undef()) t205943 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_92259 = t205943; 
if (truthy(({ const Value t205944 = P15_92253; invoke(t205944, NM(161), SITE(135579), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t205945 = P15_92253; ({ const Value t205946[] = {glue({TX(260), element(f3_92256, 0.0), TX(1), add(element(f3_92256, 1.0), Value(5.0)), TX(241), element(k_92255, 0.0), TX(1), element(k_92255, 1.0)}), Value((num(w_92258) * 0.82)), col_92257, Value(1.0)}; invoke(t205945, NM(570), SITE(135580), t205946, uint32_t(4)); }); });
(void)({ const Value t205947 = P15_92253; ({ const Value t205948[] = {glue({TX(260), element(h4_92254, 0.0), TX(1), element(h4_92254, 1.0), TX(241), element(k_92255, 0.0), TX(1), element(k_92255, 1.0)}), w_92258, col_92257, Value(1.0)}; invoke(t205947, NM(570), SITE(135581), t205948, uint32_t(4)); }); });
(void)({ const Value t205949 = P15_92253; ({ const Value t205950[] = {glue({TX(260), ({ Value t205951 = element(f3_92256, 0.0); add(t205951, Value((num(w_92258) * 0.2))); }), TX(1), add(element(f3_92256, 1.0), Value(6.0)), TX(241), ({ Value t205952 = element(k_92255, 0.0); add(t205952, Value((num(w_92258) * 0.22))); }), TX(1), element(k_92255, 1.0), TX(241), ({ Value t205953 = element(h4_92254, 0.0); add(t205953, Value((num(w_92258) * 0.2))); }), TX(1), add(element(h4_92254, 1.0), Value(2.0))}), Value((num(w_92258) * 0.3)), TX(242), Value(0.22)}; invoke(t205949, NM(570), SITE(135582), t205950, uint32_t(4)); }); });
(void)({ const Value t205954 = P15_92253; ({ const Value t205955[] = {({ const Value t205956[] = {Value((num(element(f3_92256, 0.0)) - 5.0)), Value((num(element(f3_92256, 1.0)) - 4.0)), add(element(f3_92256, 0.0), Value(6.0)), add(element(f3_92256, 1.0), Value(7.0)), Value(3.4)}; call(G.bx2_4025, undefined, t205956, uint32_t(5)); }), shoe_92259}; invoke(t205954, NM(127), SITE(135583), t205955, uint32_t(2)); }); });
return undefined;
}
// back 124261
Value w15615(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92446 = c[0]; 
(void)({ const Value t207075[] = {P15_92446, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_4149, undefined, t207075, uint32_t(5)); });
Value d_92447 = ({ const Value t207076[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx2_4025, undefined, t207076, uint32_t(5)); });
(void)({ const Value t207077 = P15_92446; ({ const Value t207078[] = {d_92447, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t207077, NM(202), SITE(136012), t207078, uint32_t(2)); }); });
(void)({ const Value t207079 = P15_92446; ({ const Value t207080[] = {d_92447, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t207079, NM(266), SITE(136013), t207080, uint32_t(4)); }); });
(void)({ const Value t207081 = P15_92446; ({ const Value t207082[] = {d_92447, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t207081, NM(204), SITE(136014), t207082, uint32_t(4)); }); });
(void)({ const Value t207083 = P15_92446; ({ const Value t207084[] = {({ const Value t207085[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx2_4025, undefined, t207085, uint32_t(5)); }), Value(0.6), TX(242), Value(0.5)}; invoke(t207083, NM(204), SITE(136015), t207084, uint32_t(4)); }); });
(void)({ const Value t207086[] = {P15_92446, ({ const Value t207087[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov2_4026, undefined, t207087, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one6_4068, undefined, t207086, uint32_t(5)); });
(void)({ const Value t207088 = P15_92446; ({ const Value t207089[] = {({ const Value t207090[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov2_4026, undefined, t207090, uint32_t(3)); }), Value(3.0), TX(2602), Value(1.0)}; invoke(t207088, NM(204), SITE(136016), t207089, uint32_t(4)); }); });
(void)({ const Value t207091 = P15_92446; ({ const Value t207092[] = {TX(9307), Value(2.0), TX(2602), Value(1.0)}; invoke(t207091, NM(204), SITE(136017), t207092, uint32_t(4)); }); });
(void)({ const Value t207093 = P15_92446; ({ const Value t207094[] = {({ const Value t207095[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov2_4026, undefined, t207095, uint32_t(3)); }), TX(2602)}; invoke(t207093, NM(127), SITE(136018), t207094, uint32_t(2)); }); });
(void)({ const Value t207096 = P15_92446; ({ const Value t207097[] = {({ const Value t207098[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov2_4026, undefined, t207098, uint32_t(3)); }), TX(2602)}; invoke(t207096, NM(127), SITE(136019), t207097, uint32_t(2)); }); });
(void)({ const Value t207099[] = {P15_92446, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_4069, undefined, t207099, uint32_t(6)); });
(void)({ const Value t207100[] = {P15_92446, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(9308), Value(false), Value(2.0)}; call(G.lam_7252, undefined, t207100, uint32_t(5)); });
(void)({ const Value t207101[] = {P15_92446, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents2_4088, undefined, t207101, uint32_t(6)); });
(void)({ const Value t207102 = P15_92446; ({ const Value t207103[] = {({ const Value t207104[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx2_4025, undefined, t207104, uint32_t(5)); }), TX(2603), Value(0.7)}; invoke(t207102, NM(202), SITE(136020), t207103, uint32_t(3)); }); });
(void)({ const Value t207105 = P15_92446; ({ const Value t207106[] = {({ const Value t207107[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx2_4025, undefined, t207107, uint32_t(5)); }), Value(0.7), TX(242), Value(0.7)}; invoke(t207105, NM(204), SITE(136021), t207106, uint32_t(4)); }); });
return undefined;
}
// lid 124364
Value w15621(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92463 = c[0]; 
(void)f4961(P15_92463);
(void)({ const Value t207207 = P15_92463; ({ const Value t207208[] = {({ const Value t207209[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx2_4025, undefined, t207209, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207207, NM(202), SITE(136053), t207208, uint32_t(3)); }); });
return undefined;
}
// nose 124582
Value w15643(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92502 = c[0]; 
(void)({ const Value t207451[] = {P15_92502, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_4149, undefined, t207451, uint32_t(5)); });
(void)({ const Value t207452[] = {P15_92502, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_4146, undefined, t207452, uint32_t(5)); });
return undefined;
}
// rear 124790
Value w15673(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92566 = c[0]; 
Value B13_92567 = ({ const Value t207623[] = {G.S02_4163, TX(9334)}; call(G.hull4_4158, undefined, t207623, uint32_t(2)); });
(void)({ const Value t207624 = P15_92566; ({ const Value t207625[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t207624, NM(719), SITE(136175), t207625, uint32_t(3)); }); });
(void)({ const Value t207626 = P15_92566; ({ const Value t207627[] = {({ const Value t207628[] = {TX(9335)}; call(G.m_4157, undefined, t207628, uint32_t(1)); }), TX(242)}; invoke(t207626, NM(202), SITE(136176), t207627, uint32_t(2)); }); });
(void)({ const Value t207629 = P15_92566; ({ const Value t207630[] = {B13_92567}; invoke(t207629, NM(202), SITE(136177), t207630, uint32_t(1)); }); });
(void)({ const Value t207631[] = {P15_92566, B13_92567, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round11_4161, undefined, t207631, uint32_t(6)); });
(void)({ const Value t207632 = P15_92566; ({ const Value t207633[] = {({ const Value t207634[] = {TX(9336)}; call(G.m_4157, undefined, t207634, uint32_t(1)); }), TX(242)}; invoke(t207632, NM(202), SITE(136178), t207633, uint32_t(2)); }); });
(void)({ const Value t207635 = P15_92566; ({ const Value t207636[] = {({ const Value t207637[] = {TX(9337)}; call(G.m_4157, undefined, t207637, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t207635, NM(266), SITE(136179), t207636, uint32_t(4)); }); });
(void)({ const Value t207638 = P15_92566; ({ const Value t207639[] = {({ const Value t207640[] = {TX(9338)}; call(G.s_4156, undefined, t207640, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(289), Value(0.06)}), listed({Value(0.7), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.0)})})}; invoke(t207638, NM(1869), SITE(136180), t207639, uint32_t(4)); }); });
(void)({ const Value t207641 = P15_92566; ({ const Value t207642[] = {({ const Value t207643[] = {TX(9339)}; call(G.s_4156, undefined, t207643, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t207641, NM(570), SITE(136181), t207642, uint32_t(4)); }); });
(void)({ const Value t207644 = P15_92566; ({ const Value t207645[] = {({ const Value t207646[] = {TX(9340)}; call(G.s_4156, undefined, t207646, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.7), TX(289), Value(0.18)}), listed({Value(1.0), TX(289), Value(0.42)})})}; invoke(t207644, NM(1869), SITE(136182), t207645, uint32_t(4)); }); });
(void)({ const Value t207647 = P15_92566; ({ const Value t207648[] = {({ const Value t207649[] = {TX(9341)}; call(G.m_4157, undefined, t207649, uint32_t(1)); }), TX(387)}; invoke(t207647, NM(202), SITE(136183), t207648, uint32_t(2)); }); });
(void)({ const Value t207650 = P15_92566; ({ const Value t207651[] = {({ const Value t207652[] = {TX(9341)}; call(G.m_4157, undefined, t207652, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.45), TX(356), Value(0.15)}), listed({Value(0.7), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t207650, NM(266), SITE(136184), t207651, uint32_t(4)); }); });
(void)({ const Value t207653 = P15_92566; ({ const Value t207654[] = {({ const Value t207655[] = {TX(9342)}; call(G.m_4157, undefined, t207655, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.7)})})}; invoke(t207653, NM(266), SITE(136185), t207654, uint32_t(4)); }); });
(void)({ const Value t207656 = P15_92566; ({ const Value t207657[] = {({ const Value t207658[] = {TX(9343)}; call(G.s_4156, undefined, t207658, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.75)}; invoke(t207656, NM(204), SITE(136186), t207657, uint32_t(4)); }); });
Value H6_92568 = ({ const Value t207659[] = {TX(9344)}; call(G.m_4157, undefined, t207659, uint32_t(1)); });
(void)({ const Value t207660 = P15_92566; ({ const Value t207661[] = {H6_92568, TX(356), Value(0.5)}; invoke(t207660, NM(202), SITE(136187), t207661, uint32_t(3)); }); });
(void)({ const Value t207662 = P15_92566; ({ const Value t207663[] = {H6_92568, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1850), Value(0.15)}), listed({Value(0.3), TX(356), Value(0.0)}), listed({Value(0.75), TX(1850), Value(0.25)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t207662, NM(266), SITE(136188), t207663, uint32_t(4)); }); });
(void)({ const Value t207664[] = {P15_92566, B13_92567, Value(74.0), Value(81.0), TX(289), Value(0.22)}; call(G.band5_4162, undefined, t207664, uint32_t(6)); });
(void)({ const Value t207665 = P15_92566; ({ const Value t207666[] = {({ const Value t207667[] = {TX(9345)}; call(G.s_4156, undefined, t207667, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.55)}; invoke(t207665, NM(570), SITE(136189), t207666, uint32_t(4)); }); });
(void)({ const Value t207668 = P15_92566; ({ const Value t207669[] = {TX(9346), Value(0.5), TX(2576), Value(0.8)}; invoke(t207668, NM(204), SITE(136190), t207669, uint32_t(4)); }); });
(void)({ const Value t207670 = P15_92566; ({ const Value t207671[] = {TX(9347), Value(0.4), TX(2576), Value(0.7)}; invoke(t207670, NM(570), SITE(136191), t207671, uint32_t(4)); }); });
(void)({ const Value t207672 = P15_92566; ({ const Value t207673[] = {({ const Value t207674[] = {TX(9348)}; call(G.s_4156, undefined, t207674, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t207672, NM(570), SITE(136192), t207673, uint32_t(4)); }); });
for (Walk t207675(listed({TX(9349), TX(9350)})); t207675.next();) { Value L3_92570 = t207675.now();
{
(void)({ const Value t207676 = P15_92566; ({ const Value t207677[] = {({ const Value t207678[] = {L3_92570}; call(G.s_4156, undefined, t207678, uint32_t(1)); }), TX(2619)}; invoke(t207676, NM(127), SITE(136193), t207677, uint32_t(2)); }); });
(void)({ const Value t207679 = P15_92566; ({ const Value t207680[] = {({ const Value t207681[] = {L3_92570}; call(G.s_4156, undefined, t207681, uint32_t(1)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t207679, NM(570), SITE(136194), t207680, uint32_t(4)); }); });
}
}
for (Walk t207682(listed({TX(9351), TX(9352)})); t207682.next();) { Value L3_92571 = t207682.now();
{
(void)({ const Value t207683 = P15_92566; ({ const Value t207684[] = {TX(47), ({ const Value t207685[] = {L3_92571}; call(G.s_4156, undefined, t207685, uint32_t(1)); })}; invoke(t207683, NM(287), SITE(136195), t207684, uint32_t(2)); }); });
(void)({ const Value t207686 = P15_92566; ({ const Value t207687[] = {({ const Value t207688[] = {L3_92571}; call(G.s_4156, undefined, t207688, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(8997), Value(0.85)}), listed({Value(0.35), TX(8997), Value(0.2)}), listed({Value(0.8), TX(8997), Value(0.0)}), listed({Value(1.0), TX(8997), Value(0.6)})})}; invoke(t207686, NM(1869), SITE(136196), t207687, uint32_t(4)); }); });
}
}
for (Walk t207689(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t207689.next();) { const Value t207690 = listOf(t207689.now()); Value a2_92572 = element(t207690, 0.0); Value b_92573 = element(t207690, 1.0);
(void)({ const Value t207691 = P15_92566; ({ const Value t207692[] = {glue({TX(260), a2_92572, TX(9353), add(a2_92572, Value(1.2)), TX(9354), add(a2_92572, Value(3.4)), TX(9355), Value((num(add(a2_92572, b_92573)) / 2.0)), TX(9356), Value((num(b_92573) - 3.4)), TX(9355), Value((num(b_92573) - 1.2)), TX(9354), b_92573, TX(9357)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t207691, NM(570), SITE(136197), t207692, uint32_t(4)); }); });
}
(void)({ const Value t207693 = P15_92566; ({ const Value t207694[] = {TX(362), ({ const Value t207695[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box5_4160, undefined, t207695, uint32_t(5)); }), TX(8997)}; invoke(t207693, NM(287), SITE(136198), t207694, uint32_t(3)); }); });
(void)({ const Value t207696 = P15_92566; ({ const Value t207697[] = {({ const Value t207698[] = {TX(9358)}; call(G.m_4157, undefined, t207698, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(0.7), TX(356), Value(0.35)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t207696, NM(266), SITE(136199), t207697, uint32_t(4)); }); });
(void)({ const Value t207699 = P15_92566; ({ const Value t207700[] = {TX(9359), Value(0.4), TX(2576), Value(0.7)}; invoke(t207699, NM(204), SITE(136200), t207700, uint32_t(4)); }); });
(void)({ const Value t207701 = P15_92566; ({ const Value t207702[] = {TX(9360), Value(0.35), TX(2576), Value(0.4)}; invoke(t207701, NM(570), SITE(136201), t207702, uint32_t(4)); }); });
(void)({ const Value t207703 = P15_92566; ({ const Value t207704[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t207703, NM(631), SITE(136202), t207704, uint32_t(4)); }); });
(void)({ const Value t207705 = P15_92566; ({ const Value t207706[] = {({ const Value t207707[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box5_4160, undefined, t207707, uint32_t(5)); }), TX(242)}; invoke(t207705, NM(127), SITE(136203), t207706, uint32_t(2)); }); });
(void)({ const Value t207708 = P15_92566; ({ const Value t207709[] = {TX(2595), ({ const Value t207710[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box5_4160, undefined, t207710, uint32_t(5)); })}; invoke(t207708, NM(287), SITE(136204), t207709, uint32_t(2)); }); });
(void)({ const Value t207711 = P15_92566; ({ const Value t207712[] = {({ const Value t207713[] = {TX(9361)}; call(G.s_4156, undefined, t207713, uint32_t(1)); }), TX(8997)}; invoke(t207711, NM(127), SITE(136205), t207712, uint32_t(2)); }); });
(void)({ const Value t207714 = P15_92566; ({ const Value t207715[] = {({ const Value t207716[] = {TX(9361)}; call(G.s_4156, undefined, t207716, uint32_t(1)); }), Value(0.25), TX(2576), Value(0.6)}; invoke(t207714, NM(570), SITE(136206), t207715, uint32_t(4)); }); });
(void)({ const Value t207717[] = {P15_92566, B13_92567, Value(50.0), Value(58.0), TX(289), Value(0.22)}; call(G.band5_4162, undefined, t207717, uint32_t(6)); });
(void)({ const Value t207718 = P15_92566; ({ const Value t207719[] = {({ const Value t207720[] = {TX(9362)}; call(G.s_4156, undefined, t207720, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t207718, NM(204), SITE(136207), t207719, uint32_t(4)); }); });
Value D10_92569 = ({ const Value t207721[] = {TX(9363)}; call(G.m_4157, undefined, t207721, uint32_t(1)); });
(void)({ const Value t207722 = P15_92566; ({ const Value t207723[] = {D10_92569, TX(2581)}; invoke(t207722, NM(202), SITE(136208), t207723, uint32_t(2)); }); });
(void)({ const Value t207724 = P15_92566; ({ const Value t207725[] = {D10_92569, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t207724, NM(266), SITE(136209), t207725, uint32_t(4)); }); });
(void)({ const Value t207726 = P15_92566; ({ const Value t207727[] = {({ const Value t207728[] = {TX(9364)}; call(G.m_4157, undefined, t207728, uint32_t(1)); }), TX(242)}; invoke(t207726, NM(202), SITE(136210), t207727, uint32_t(2)); }); });
{ double x_92574 = 1.5;
for (; (x_92574 < 77.0); (void)(x_92574 = (x_92574 + 2.6))) {
(void)({ const Value t207730 = P15_92566; ({ const Value t207731[] = {glue({TX(260), Value(x_92574), TX(1), Value((43.8 - (x_92574 * 0.012))), TX(241), Value(x_92574), TX(1), Value((46.6 - (x_92574 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t207730, NM(570), SITE(136211), t207731, uint32_t(4)); }); });
} }
(void)({ const Value t207732 = P15_92566; ({ const Value t207733[] = {({ const Value t207734[] = {TX(9365)}; call(G.s_4156, undefined, t207734, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t207732, NM(204), SITE(136212), t207733, uint32_t(4)); }); });
for (Walk t207735(listed({Value(15.0), Value(44.0)})); t207735.next();) { Value x_92575 = t207735.now();
{
(void)({ const Value t207736 = P15_92566; ({ const Value t207737[] = {({ const Value t207738[] = {glue({Value((num(x_92575) - 1.1)), TX(9366), add(x_92575, Value(1.1)), TX(9366), add(x_92575, Value(0.4)), TX(9367), Value((num(x_92575) - 1.6)), TX(9368)})}; call(G.s_4156, undefined, t207738, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t207736, NM(127), SITE(136213), t207737, uint32_t(2)); }); });
(void)({ const Value t207739 = P15_92566; ({ const Value t207740[] = {glue({TX(260), add(x_92575, Value(1.1)), TX(9291), add(x_92575, Value(0.4)), TX(9369)}), Value(0.5), TX(242), Value(0.8)}; invoke(t207739, NM(570), SITE(136214), t207740, uint32_t(4)); }); });
}
}
(void)({ const Value t207741 = P15_92566; ({ const Value t207742[] = {({ const Value t207743[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring4_4159, undefined, t207743, uint32_t(4)); }), TX(242)}; invoke(t207741, NM(127), SITE(136215), t207742, uint32_t(2)); }); });
(void)({ const Value t207744 = P15_92566; ({ const Value t207745[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t207744, NM(898), SITE(136216), t207745, uint32_t(3)); }); });
(void)({ const Value t207746 = P15_92566; ({ const Value t207747[] = {({ const Value t207748[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring4_4159, undefined, t207748, uint32_t(3)); }), Value(0.9), TX(363), Value(0.95)}; invoke(t207746, NM(570), SITE(136217), t207747, uint32_t(4)); }); });
(void)({ const Value t207749 = P15_92566; ({ const Value t207750[] = {({ const Value t207751[] = {TX(9370)}; call(G.s_4156, undefined, t207751, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t207749, NM(570), SITE(136218), t207750, uint32_t(4)); }); });
return undefined;
}
// t 126954
Value f15753(Value m3_93149, Value n3_93150, Value o_93151, Value c2_93152, Value q2_93139, Value p_93138, double l_93143) { 
return (truthy(c2_93152) ? listed({Value(({ Value t212098 = element(q2_93139, 0.0); (num(t212098) - num(element(p_93138, 0.0))); })), Value(({ Value t212099 = element(q2_93139, 1.0); (num(t212099) - num(element(p_93138, 1.0))); }))}) : listed({Value((({ double t212102 = ({ Value t212100 = element(o_93151, 0.0); (num(t212100) - num(element(m3_93149, 0.0))); }); (t212102 / ({ double t212101 = f15752(m3_93149, n3_93150); (t212101 + f15752(n3_93150, o_93151)); })); }) * l_93143)), Value((({ double t212105 = ({ Value t212103 = element(o_93151, 1.0); (num(t212103) - num(element(m3_93149, 1.0))); }); (t212105 / ({ double t212104 = f15752(m3_93149, n3_93150); (t212104 + f15752(n3_93150, o_93151)); })); }) * l_93143))}));
}
// rear 127349
Value w15782(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93322 = c[0]; 
(void)({ const Value t212832 = P15_93322; ({ const Value t212833[] = {({ const Value t212834[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box6_4186, undefined, t212834, uint32_t(4)); }), TX(242)}; invoke(t212832, NM(202), SITE(137972), t212833, uint32_t(2)); }); });
(void)({ const Value t212835 = P15_93322; ({ const Value t212836[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t212835, NM(719), SITE(137973), t212836, uint32_t(3)); }); });
(void)({ const Value t212837 = P15_93322; ({ const Value t212838[] = {({ const Value t212839[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box6_4186, undefined, t212839, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t212837, NM(202), SITE(137974), t212838, uint32_t(2)); }); });
(void)({ const Value t212840[] = {P15_93322, ({ const Value t212841[] = {G.E53r_4212}; call(G.half2_4181, undefined, t212841, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_4188, undefined, t212840, uint32_t(6)); });
(void)({ const Value t212842 = P15_93322; ({ const Value t212843[] = {({ const Value t212844[] = {TX(10346)}; call(G.shut_4183, undefined, t212844, uint32_t(1)); }), TX(242), Value(0.6)}; invoke(t212842, NM(127), SITE(137975), t212843, uint32_t(3)); }); });
(void)({ const Value t212845 = P15_93322; ({ const Value t212846[] = {({ const Value t212847[] = {TX(10347)}; call(G.run4_4184, undefined, t212847, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t212845, NM(570), SITE(137976), t212846, uint32_t(4)); }); });
(void)({ const Value t212848[] = {P15_93322, ({ const Value t212849[] = {TX(10348)}; call(G.half2_4181, undefined, t212849, uint32_t(1)); }), ({ const Value t212850[] = {TX(10349)}; call(G.half2_4181, undefined, t212850, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane6_4190, undefined, t212848, uint32_t(5)); });
(void)({ const Value t212851 = P15_93322; ({ const Value t212852[] = {({ const Value t212853[] = {TX(10350)}; call(G.half2_4181, undefined, t212853, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.7)})})}; invoke(t212851, NM(266), SITE(137977), t212852, uint32_t(4)); }); });
(void)({ const Value t212854 = P15_93322; ({ const Value t212855[] = {({ const Value t212856[] = {TX(10351)}; call(G.shut_4183, undefined, t212856, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t212854, NM(202), SITE(137978), t212855, uint32_t(3)); }); });
(void)({ const Value t212857 = P15_93322; ({ const Value t212858[] = {TX(10352), Value(1.2), TX(242)}; invoke(t212857, NM(204), SITE(137979), t212858, uint32_t(3)); }); });
(void)({ const Value t212859 = P15_93322; ({ const Value t212860[] = {({ const Value t212861[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov3_4185, undefined, t212861, uint32_t(4)); }), TX(242)}; invoke(t212859, NM(202), SITE(137980), t212860, uint32_t(2)); }); });
(void)({ const Value t212862 = P15_93322; ({ const Value t212863[] = {({ const Value t212864[] = {TX(10353)}; call(G.half2_4181, undefined, t212864, uint32_t(1)); }), TX(2619)}; invoke(t212862, NM(202), SITE(137981), t212863, uint32_t(2)); }); });
(void)({ const Value t212865 = P15_93322; ({ const Value t212866[] = {({ const Value t212867[] = {TX(10354)}; call(G.half2_4181, undefined, t212867, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t212865, NM(202), SITE(137982), t212866, uint32_t(2)); }); });
(void)({ const Value t212868 = P15_93322; ({ const Value t212869[] = {({ const Value t212870[] = {TX(10355)}; call(G.shut_4183, undefined, t212870, uint32_t(1)); }), TX(356)}; invoke(t212868, NM(127), SITE(137983), t212869, uint32_t(2)); }); });
(void)({ const Value t212871 = P15_93322; ({ const Value t212872[] = {({ const Value t212873[] = {TX(10356)}; call(G.shut_4183, undefined, t212873, uint32_t(1)); }), TX(242), Value(0.4)}; invoke(t212871, NM(127), SITE(137984), t212872, uint32_t(3)); }); });
(void)({ const Value t212874 = P15_93322; ({ const Value t212875[] = {({ const Value t212876[] = {TX(10357)}; call(G.half2_4181, undefined, t212876, uint32_t(1)); }), TX(242), Value(0.75)}; invoke(t212874, NM(202), SITE(137985), t212875, uint32_t(3)); }); });
Value W9_93323 = ({ const Value t212877[] = {TX(10358)}; call(G.half2_4181, undefined, t212877, uint32_t(1)); });
(void)({ const Value t212878 = P15_93322; ({ const Value t212879[] = {W9_93323}; invoke(t212878, NM(202), SITE(137986), t212879, uint32_t(1)); }); });
(void)({ const Value t212880 = P15_93322; ({ const Value t212881[] = {W9_93323, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(356), Value(0.45)}), listed({Value(0.45), TX(356), Value(0.1)}), listed({Value(0.8), TX(289), Value(0.25)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t212880, NM(266), SITE(137987), t212881, uint32_t(4)); }); });
(void)({ const Value t212882 = P15_93322; ({ const Value t212883[] = {W9_93323, Value(0.4), TX(2576), Value(0.7)}; invoke(t212882, NM(204), SITE(137988), t212883, uint32_t(4)); }); });
(void)({ const Value t212884 = P15_93322; ({ const Value t212885[] = {({ const Value t212886[] = {TX(10359)}; call(G.half2_4181, undefined, t212886, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(356), Value(0.26)}), listed({Value(0.7), TX(356), Value(0.04)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t212884, NM(266), SITE(137989), t212885, uint32_t(4)); }); });
(void)({ const Value t212887 = P15_93322; ({ const Value t212888[] = {({ const Value t212889[] = {TX(10360)}; call(G.half2_4181, undefined, t212889, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(289), Value(0.16)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t212887, NM(266), SITE(137990), t212888, uint32_t(4)); }); });
(void)({ const Value t212890 = P15_93322; ({ const Value t212891[] = {({ const Value t212892[] = {TX(10361)}; call(G.arch2_4182, undefined, t212892, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t212890, NM(204), SITE(137991), t212891, uint32_t(4)); }); });
Value H6_93324 = ({ const Value t212893[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box6_4186, undefined, t212893, uint32_t(5)); });
(void)({ const Value t212894 = P15_93322; ({ const Value t212895[] = {H6_93324}; invoke(t212894, NM(202), SITE(137992), t212895, uint32_t(1)); }); });
(void)({ const Value t212896 = P15_93322; ({ const Value t212897[] = {H6_93324, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(289), Value(0.4)}), listed({Value(0.25), TX(356), Value(0.2)}), listed({Value(1.0), TX(356), Value(0.5)})})}; invoke(t212896, NM(266), SITE(137993), t212897, uint32_t(4)); }); });
(void)({ const Value t212898 = P15_93322; ({ const Value t212899[] = {H6_93324, Value(0.4), TX(2576), Value(0.6)}; invoke(t212898, NM(204), SITE(137994), t212899, uint32_t(4)); }); });
(void)({ const Value t212900 = P15_93322; ({ const Value t212901[] = {({ const Value t212902[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box6_4186, undefined, t212902, uint32_t(5)); }), TX(1850), Value(0.55)}; invoke(t212900, NM(202), SITE(137995), t212901, uint32_t(3)); }); });
(void)({ const Value t212903 = P15_93322; ({ const Value t212904[] = {TX(2595), ({ const Value t212905[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box6_4186, undefined, t212905, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t212903, NM(287), SITE(137996), t212904, uint32_t(3)); }); });
for (Walk t212906(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t212906.next();) { Value y_93326 = t212906.now();
(void)({ const Value t212907 = P15_93322; ({ const Value t212908[] = {glue({TX(10362), y_93326, TX(10363)}), Value(0.25), TX(242), Value(0.3)}; invoke(t212907, NM(570), SITE(137997), t212908, uint32_t(4)); }); });
}
(void)({ const Value t212909 = P15_93322; ({ const Value t212910[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t212909, NM(631), SITE(137998), t212910, uint32_t(4)); }); });
(void)({ const Value t212911 = P15_93322; ({ const Value t212912[] = {({ const Value t212913[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_4186, undefined, t212913, uint32_t(5)); }), TX(242)}; invoke(t212911, NM(202), SITE(137999), t212912, uint32_t(2)); }); });
(void)({ const Value t212914 = P15_93322; ({ const Value t212915[] = {({ const Value t212916[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_4186, undefined, t212916, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t212914, NM(204), SITE(138000), t212915, uint32_t(4)); }); });
(void)({ const Value t212917 = P15_93322; ({ const Value t212918[] = {({ const Value t212919[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box6_4186, undefined, t212919, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t212917, NM(202), SITE(138001), t212918, uint32_t(2)); }); });
(void)({ const Value t212920 = P15_93322; ({ const Value t212921[] = {({ const Value t212922[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov3_4185, undefined, t212922, uint32_t(3)); }), TX(2619)}; invoke(t212920, NM(202), SITE(138002), t212921, uint32_t(2)); }); });
(void)({ const Value t212923 = P15_93322; ({ const Value t212924[] = {({ const Value t212925[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_4186, undefined, t212925, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t212923, NM(202), SITE(138003), t212924, uint32_t(2)); }); });
(void)({ const Value t212926 = P15_93322; ({ const Value t212927[] = {({ const Value t212928[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_4186, undefined, t212928, uint32_t(5)); }), Value(0.3), TX(2619), Value(0.7)}; invoke(t212926, NM(204), SITE(138004), t212927, uint32_t(4)); }); });
(void)({ const Value t212929 = P15_93322; ({ const Value t212930[] = {({ const Value t212931[] = {TX(10364)}; call(G.shut_4183, undefined, t212931, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t212929, NM(127), SITE(138005), t212930, uint32_t(3)); }); });
(void)({ const Value t212932 = P15_93322; ({ const Value t212933[] = {TX(192), ({ const Value t212934[] = {TX(10365)}; call(G.shut_4183, undefined, t212934, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t212932, NM(287), SITE(138006), t212933, uint32_t(3)); }); });
(void)({ const Value t212935 = P15_93322; ({ const Value t212936[] = {TX(1937), ({ const Value t212937[] = {TX(10366)}; call(G.shut_4183, undefined, t212937, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t212935, NM(287), SITE(138007), t212936, uint32_t(3)); }); });
(void)({ const Value t212938 = P15_93322; ({ const Value t212939[] = {TX(47), ({ const Value t212940[] = {TX(10367)}; call(G.shut_4183, undefined, t212940, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t212938, NM(287), SITE(138008), t212939, uint32_t(3)); }); });
for (Walk t212941(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t212941.next();) { Value y_93327 = t212941.now();
(void)({ const Value t212942 = P15_93322; ({ const Value t212943[] = {glue({TX(2606), y_93327, TX(10368)}), Value(0.22), TX(242), Value(0.32)}; invoke(t212942, NM(570), SITE(138009), t212943, uint32_t(4)); }); });
}
(void)({ const Value t212944 = P15_93322; ({ const Value t212945[] = {({ const Value t212946[] = {TX(10369)}; call(G.shut_4183, undefined, t212946, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t212944, NM(1869), SITE(138010), t212945, uint32_t(4)); }); });
Value B13_93325 = ({ const Value t212947[] = {TX(10370)}; call(G.half2_4181, undefined, t212947, uint32_t(1)); });
(void)({ const Value t212948 = P15_93322; ({ const Value t212949[] = {B13_93325}; invoke(t212948, NM(202), SITE(138011), t212949, uint32_t(1)); }); });
(void)({ const Value t212950 = P15_93322; ({ const Value t212951[] = {B13_93325, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.53), TX(356), Value(0.55)}), listed({Value(0.55), TX(356), Value(0.16)}), listed({Value(0.88), TX(289), Value(0.06)}), listed({Value(0.9), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t212950, NM(266), SITE(138012), t212951, uint32_t(4)); }); });
(void)({ const Value t212952 = P15_93322; ({ const Value t212953[] = {({ const Value t212954[] = {TX(10371)}; call(G.arch2_4182, undefined, t212954, uint32_t(1)); }), Value(0.6), TX(2576), Value(0.95)}; invoke(t212952, NM(204), SITE(138013), t212953, uint32_t(4)); }); });
(void)({ const Value t212955 = P15_93322; ({ const Value t212956[] = {({ const Value t212957[] = {TX(10372)}; call(G.arch2_4182, undefined, t212957, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.55)}; invoke(t212955, NM(204), SITE(138014), t212956, uint32_t(4)); }); });
(void)({ const Value t212958 = P15_93322; ({ const Value t212959[] = {({ const Value t212960[] = {TX(10373)}; call(G.run4_4184, undefined, t212960, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t212958, NM(570), SITE(138015), t212959, uint32_t(4)); }); });
(void)({ const Value t212961 = P15_93322; ({ const Value t212962[] = {({ const Value t212963[] = {TX(10374)}; call(G.half2_4181, undefined, t212963, uint32_t(1)); }), TX(242)}; invoke(t212961, NM(202), SITE(138016), t212962, uint32_t(2)); }); });
(void)({ const Value t212964 = P15_93322; ({ const Value t212965[] = {TX(10375), Value(1.2), TX(356)}; invoke(t212964, NM(204), SITE(138017), t212965, uint32_t(3)); }); });
(void)({ const Value t212966 = P15_93322; ({ const Value t212967[] = {({ const Value t212968[] = {TX(10376)}; call(G.shut_4183, undefined, t212968, uint32_t(1)); }), TX(242)}; invoke(t212966, NM(202), SITE(138018), t212967, uint32_t(2)); }); });
(void)({ const Value t212969 = P15_93322; ({ const Value t212970[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t212969, NM(898), SITE(138019), t212970, uint32_t(5)); }); });
(void)({ const Value t212971 = P15_93322; ({ const Value t212972[] = {({ const Value t212973[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov3_4185, undefined, t212973, uint32_t(4)); }), Value(0.5), TX(2619), Value(0.9)}; invoke(t212971, NM(204), SITE(138020), t212972, uint32_t(4)); }); });
(void)({ const Value t212974 = P15_93322; ({ const Value t212975[] = {({ const Value t212976[] = {TX(10377)}; call(G.run4_4184, undefined, t212976, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t212974, NM(570), SITE(138021), t212975, uint32_t(4)); }); });
(void)({ const Value t212977 = P15_93322; ({ const Value t212978[] = {({ const Value t212979[] = {TX(10378)}; call(G.shut_4183, undefined, t212979, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t212977, NM(1869), SITE(138022), t212978, uint32_t(4)); }); });
(void)({ const Value t212980 = P15_93322; ({ const Value t212981[] = {({ const Value t212982[] = {TX(10379)}; call(G.run4_4184, undefined, t212982, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t212980, NM(570), SITE(138023), t212981, uint32_t(4)); }); });
return undefined;
}
// function 130180
Value w15892(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93867 = c.fn->held_()[0]; const double c2_93869 = num(c.fn->held_()[1]); const double s2_93870 = num(c.fn->held_()[2]);  const Value t218261 = listOf(c[0]); Value r_93875 = element(t218261, 0.0); Value q2_93876 = element(t218261, 1.0); 
return ({ const Value t218262 = P15_93867; ({ const Value t218263[] = {({ Arr* t218264 = array(2); spread(t218264, ({ const Value t218267 = ({ const Value t218265 = f15891(r_93875, 0.0, c2_93869, s2_93870); ({ const Value t218266[] = {TX(1)}; invoke(t218265, NM(20), SITE(139871), t218266, uint32_t(1)); }); }); ({ const Value t218268[] = {global(NM(597), SITE(139872))}; invoke(t218267, NM(16), SITE(139873), t218268, uint32_t(1)); }); })); t218264->push(q2_93876); const Value t218264r = call(G.ell_4234, undefined, t218264->a, uint32_t(t218264->n)); keep(t218264); t218264r; }), TX(242)}; invoke(t218262, NM(202), SITE(139874), t218263, uint32_t(2)); }); });
}
// front 133871
Value w16047(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94870 = c[0]; 
Value D10_94871 = ({ const Value t224597[] = {G.F42_4315}; call(G.sym_4232, undefined, t224597, uint32_t(1)); });
(void)({ const Value t224598 = P15_94870; ({ const Value t224599[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t224598, NM(719), SITE(142358), t224599, uint32_t(3)); }); });
(void)({ const Value t224600 = P15_94870; ({ const Value t224601[] = {TX(12702), TX(387)}; invoke(t224600, NM(127), SITE(142359), t224601, uint32_t(2)); }); });
(void)({ const Value t224602 = P15_94870; ({ const Value t224603[] = {TX(12702), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t224602, NM(1869), SITE(142360), t224603, uint32_t(4)); }); });
(void)({ const Value t224604[] = {P15_94870, Value(126.0), Value(12.0), Value(20.0)}; call(G.under9_4238, undefined, t224604, uint32_t(4)); });
(void)({ const Value t224605 = P15_94870; ({ const Value t224606[] = {D10_94871}; invoke(t224605, NM(202), SITE(142361), t224606, uint32_t(1)); }); });
(void)({ const Value t224607[] = {P15_94870, D10_94871, Value(91.0), Value(13.0), Value(113.6)}; call(G.round12_4236, undefined, t224607, uint32_t(5)); });
Value W9_94872 = TX(12703);
(void)({ const Value t224608[] = {P15_94870, W9_94872, TX(12704), Value(72.0), Value(109.0)}; call(G.pane7_4239, undefined, t224608, uint32_t(5)); });
(void)({ const Value t224609 = P15_94870; ({ const Value t224610[] = {W9_94872, Value(0.5), TX(2581), Value(0.9)}; invoke(t224609, NM(204), SITE(142362), t224610, uint32_t(4)); }); });
Value R5_94873 = TX(12705);
(void)({ const Value t224611 = P15_94870; ({ const Value t224612[] = {R5_94873}; invoke(t224611, NM(202), SITE(142363), t224612, uint32_t(1)); }); });
(void)({ const Value t224613 = P15_94870; ({ const Value t224614[] = {R5_94873, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t224613, NM(266), SITE(142364), t224614, uint32_t(4)); }); });
(void)({ const Value t224615 = P15_94870; ({ const Value t224616[] = {TX(12706), TX(242)}; invoke(t224615, NM(202), SITE(142365), t224616, uint32_t(2)); }); });
(void)({ const Value t224617 = P15_94870; ({ const Value t224618[] = {R5_94873, Value(0.4), TX(2576), Value(0.6)}; invoke(t224617, NM(204), SITE(142366), t224618, uint32_t(4)); }); });
(void)({ const Value t224619 = P15_94870; ({ const Value t224620[] = {TX(12707), Value(1.5), TX(242), Value(1.0)}; invoke(t224619, NM(204), SITE(142367), t224620, uint32_t(4)); }); });
(void)({ const Value t224621 = P15_94870; ({ const Value t224622[] = {TX(12708), Value(0.5), TX(2603), Value(0.7)}; invoke(t224621, NM(204), SITE(142368), t224622, uint32_t(4)); }); });
(void)({ const Value t224623 = P15_94870; ({ const Value t224624[] = {({ const Value t224625[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_4234, undefined, t224625, uint32_t(3)); }), TX(242)}; invoke(t224623, NM(202), SITE(142369), t224624, uint32_t(2)); }); });
(void)({ const Value t224626 = P15_94870; ({ const Value t224627[] = {TX(12709), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t224626, NM(1869), SITE(142370), t224627, uint32_t(4)); }); });
(void)({ const Value t224628 = P15_94870; ({ const Value t224629[] = {TX(12710), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(356), Value(0.05)}), listed({Value(1.0), TX(356), Value(0.34)})})}; invoke(t224628, NM(1869), SITE(142371), t224629, uint32_t(4)); }); });
Value N8_94874 = TX(12711);
(void)({ const Value t224630 = P15_94870; ({ const Value t224631[] = {N8_94874, Value(0.55), TX(2576), Value(0.8)}; invoke(t224630, NM(204), SITE(142372), t224631, uint32_t(4)); }); });
(void)({ const Value t224632 = P15_94870; ({ const Value t224633[] = {add(N8_94874, TX(262)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.06)})})}; invoke(t224632, NM(266), SITE(142373), t224633, uint32_t(4)); }); });
Value H6_94875 = TX(12712);
(void)({ const Value t224634 = P15_94870; ({ const Value t224635[] = {H6_94875, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(356), Value(0.06)}), listed({Value(0.7), TX(1850), Value(0.4)}), listed({Value(1.0), TX(1850), Value(0.9)})})}; invoke(t224634, NM(266), SITE(142374), t224635, uint32_t(4)); }); });
(void)({ const Value t224636 = P15_94870; ({ const Value t224637[] = {TX(12713), TX(242), Value(0.9)}; invoke(t224636, NM(202), SITE(142375), t224637, uint32_t(3)); }); });
(void)({ const Value t224638 = P15_94870; ({ const Value t224639[] = {H6_94875, Value(0.4), TX(2576), Value(0.65)}; invoke(t224638, NM(204), SITE(142376), t224639, uint32_t(4)); }); });
Value L3_94876 = TX(12714);
(void)({ const Value t224640 = P15_94870; ({ const Value t224641[] = {L3_94876, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t224640, NM(127), SITE(142377), t224641, uint32_t(2)); }); });
(void)({ const Value t224642 = P15_94870; ({ const Value t224643[] = {L3_94876, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t224642, NM(1869), SITE(142378), t224643, uint32_t(4)); }); });
for (Walk t224644(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(212)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(212)})})); t224644.next();) { const Value t224645 = listOf(t224644.now()); Value x_94879 = element(t224645, 0.0); Value y_94880 = element(t224645, 1.0); Value r_94881 = element(t224645, 2.0); Value k_94882 = element(t224645, 3.0);
{
(void)({ const Value t224646 = P15_94870; ({ const Value t224647[] = {({ const Value t224648[] = {x_94879, y_94880, add(r_94881, Value(0.7))}; call(G.ell_4234, undefined, t224648, uint32_t(3)); }), TX(242)}; invoke(t224646, NM(127), SITE(142379), t224647, uint32_t(2)); }); });
(void)({ const Value t224649 = P15_94870; ({ const Value t224650[] = {({ const Value t224651[] = {x_94879, y_94880, r_94881}; call(G.ell_4234, undefined, t224651, uint32_t(3)); }), TX(363)}; invoke(t224649, NM(127), SITE(142380), t224650, uint32_t(2)); }); });
(void)({ const Value t224652 = P15_94870; ({ const Value t224653[] = {k_94882, ({ const Value t224654[] = {x_94879, y_94880, Value((num(r_94881) - 1.0))}; call(G.ell_4234, undefined, t224654, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t224652, NM(287), SITE(142381), t224653, uint32_t(3)); }); });
{ double i_94883 = (-4.0);
for (; (i_94883 < 5.0); (void)(i_94883 = (i_94883 + 1.6))) {
(void)({ const Value t224656 = P15_94870; ({ const Value t224657[] = {glue({TX(260), add(x_94879, Value(i_94883)), TX(1), Value((num(y_94880) - std::sqrt((33.0 - ({ double t224658 = i_94883; (t224658 * i_94883); }))))), TX(241), add(x_94879, Value(i_94883)), TX(1), add(y_94880, Value(std::sqrt((33.0 - ({ double t224659 = i_94883; (t224659 * i_94883); })))))}), Value(0.16), TX(2603), Value(0.5)}; invoke(t224656, NM(570), SITE(142382), t224657, uint32_t(4)); }); });
} }
(void)({ const Value t224660 = P15_94870; ({ const Value t224661[] = {({ const Value t224662[] = {x_94879, y_94880, Value(1.9)}; call(G.ell_4234, undefined, t224662, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t224660, NM(127), SITE(142383), t224661, uint32_t(3)); }); });
(void)({ const Value t224663 = P15_94870; ({ const Value t224664[] = {({ const Value t224665[] = {x_94879, y_94880, r_94881}; call(G.ell_4234, undefined, t224665, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t224663, NM(570), SITE(142384), t224664, uint32_t(4)); }); });
}
}
(void)({ const Value t224666 = P15_94870; ({ const Value t224667[] = {L3_94876, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(0.6), TX(263), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t224666, NM(1869), SITE(142385), t224667, uint32_t(4)); }); });
(void)({ const Value t224668 = P15_94870; ({ const Value t224669[] = {L3_94876, Value(0.5), TX(2576), Value(0.85)}; invoke(t224668, NM(570), SITE(142386), t224669, uint32_t(4)); }); });
Value I2_94877 = TX(12715);
(void)({ const Value t224670 = P15_94870; ({ const Value t224671[] = {I2_94877, TX(242)}; invoke(t224670, NM(127), SITE(142387), t224671, uint32_t(2)); }); });
(void)({ const Value t224672 = P15_94870; ({ const Value t224673[] = {TX(1937), TX(12716), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t224672, NM(287), SITE(142388), t224673, uint32_t(3)); }); });
(void)({ const Value t224674 = P15_94870; ({ const Value t224675[] = {TX(8999), TX(12717), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t224674, NM(287), SITE(142389), t224675, uint32_t(3)); }); });
(void)({ const Value t224676 = P15_94870; ({ const Value t224677[] = {I2_94877, Value(0.35), TX(2576), Value(0.7)}; invoke(t224676, NM(570), SITE(142390), t224677, uint32_t(4)); }); });
(void)({ const Value t224678 = P15_94870; ({ const Value t224679[] = {({ const Value t224680[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_4235, undefined, t224680, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t224678, NM(202), SITE(142391), t224679, uint32_t(2)); }); });
(void)({ const Value t224681 = P15_94870; ({ const Value t224682[] = {({ const Value t224683[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_4235, undefined, t224683, uint32_t(5)); }), Value(0.3), TX(2619), Value(0.7)}; invoke(t224681, NM(204), SITE(142392), t224682, uint32_t(4)); }); });
(void)({ const Value t224684 = P15_94870; ({ const Value t224685[] = {TX(12718), Value(0.4), TX(2576), Value(0.6)}; invoke(t224684, NM(570), SITE(142393), t224685, uint32_t(4)); }); });
(void)({ const Value t224686 = P15_94870; ({ const Value t224687[] = {({ const Value t224688[] = {TX(12719)}; call(G.sym_4232, undefined, t224688, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t224686, NM(266), SITE(142394), t224687, uint32_t(4)); }); });
Value O2_94878 = TX(12720);
(void)({ const Value t224689 = P15_94870; ({ const Value t224690[] = {O2_94878, TX(242)}; invoke(t224689, NM(127), SITE(142395), t224690, uint32_t(2)); }); });
{ double y_94884 = 23.6;
for (; (y_94884 < 30.6); (void)(y_94884 = (y_94884 + 1.5))) {
(void)({ const Value t224692 = P15_94870; ({ const Value t224693[] = {glue({TX(12721), Value(y_94884), TX(12722), Value(y_94884)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t224692, NM(570), SITE(142396), t224693, uint32_t(4)); }); });
} }
(void)({ const Value t224694 = P15_94870; ({ const Value t224695[] = {O2_94878, Value(0.5), TX(2576), Value(0.8)}; invoke(t224694, NM(570), SITE(142397), t224695, uint32_t(4)); }); });
(void)({ const Value t224696 = P15_94870; ({ const Value t224697[] = {TX(12723), TX(242)}; invoke(t224696, NM(127), SITE(142398), t224697, uint32_t(2)); }); });
(void)({ const Value t224698 = P15_94870; ({ const Value t224699[] = {TX(12724), TX(242)}; invoke(t224698, NM(127), SITE(142399), t224699, uint32_t(2)); }); });
(void)({ const Value t224700 = P15_94870; ({ const Value t224701[] = {({ const Value t224702[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_4234, undefined, t224702, uint32_t(4)); }), TX(242)}; invoke(t224700, NM(202), SITE(142400), t224701, uint32_t(2)); }); });
for (Walk t224703(listed({Value(13.0), Value(21.0)})); t224703.next();) { Value x_94885 = t224703.now();
(void)({ const Value t224704 = P15_94870; ({ const Value t224705[] = {({ const Value t224706[] = {x_94885, Value(28.6), Value(0.7)}; call(G.ell_4234, undefined, t224706, uint32_t(3)); }), TX(242)}; invoke(t224704, NM(127), SITE(142401), t224705, uint32_t(2)); }); });
}
(void)({ const Value t224707 = P15_94870; ({ const Value t224708[] = {TX(12725), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(1.0), TX(356), Value(0.05)})})}; invoke(t224707, NM(1869), SITE(142402), t224708, uint32_t(4)); }); });
if (!truthy(get(get(P15_94870, NM(143), SITE(142403)), NM(1120), SITE(142404)))) {
{
Value T5_94886 = TX(12726);
(void)({ const Value t224709 = P15_94870; ({ const Value t224710[] = {TX(12727), TX(387)}; invoke(t224709, NM(127), SITE(142405), t224710, uint32_t(2)); }); });
(void)({ const Value t224711 = P15_94870; ({ const Value t224712[] = {T5_94886, TX(387)}; invoke(t224711, NM(127), SITE(142406), t224712, uint32_t(2)); }); });
(void)({ const Value t224713 = P15_94870; ({ const Value t224714[] = {T5_94886, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1850), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t224713, NM(1869), SITE(142407), t224714, uint32_t(4)); }); });
(void)({ const Value t224715 = P15_94870; ({ const Value t224716[] = {T5_94886, Value(0.4), TX(2576), Value(0.6)}; invoke(t224715, NM(570), SITE(142408), t224716, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 133941
Value w16048(const Call& c) { (void)c;     Value P15_94887 = c[0]; 
(void)({ const Value t224717 = P15_94887; ({ const Value t224718[] = {TX(12179), TX(242)}; invoke(t224717, NM(202), SITE(142409), t224718, uint32_t(2)); }); });
Value N8_94888 = TX(12728);
(void)({ const Value t224719 = P15_94887; ({ const Value t224720[] = {N8_94888, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.5), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t224719, NM(266), SITE(142410), t224720, uint32_t(4)); }); });
(void)({ const Value t224721 = P15_94887; ({ const Value t224722[] = {TX(12729), Value(0.4), TX(2576), Value(0.55)}; invoke(t224721, NM(204), SITE(142411), t224722, uint32_t(4)); }); });
(void)({ const Value t224723 = P15_94887; ({ const Value t224724[] = {TX(12730), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(242), Value(0.9)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t224723, NM(266), SITE(142412), t224724, uint32_t(4)); }); });
(void)({ const Value t224725 = P15_94887; ({ const Value t224726[] = {TX(12731), TX(242)}; invoke(t224725, NM(202), SITE(142413), t224726, uint32_t(2)); }); });
(void)({ const Value t224727 = P15_94887; ({ const Value t224728[] = {TX(12732), Value(1.6), TX(242), Value(1.0)}; invoke(t224727, NM(204), SITE(142414), t224728, uint32_t(4)); }); });
(void)({ const Value t224729 = P15_94887; ({ const Value t224730[] = {TX(12733), Value(0.4), TX(2603), Value(0.6)}; invoke(t224729, NM(204), SITE(142415), t224730, uint32_t(4)); }); });
return undefined;
}
// flick2 135533
Value w16109(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95250 = c[0]; Value x_95251 = c[1]; Value y_95252 = c[2]; 
(void)({ const Value t227779 = P15_95250; ({ const Value t227780[] = {({ const Value t227781[] = {x_95251, y_95252, Value(1.3)}; call(G.ov3_4185, undefined, t227781, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t227779, NM(202), SITE(143470), t227780, uint32_t(2)); }); });
(void)({ const Value t227782 = P15_95250; ({ const Value t227783[] = {({ const Value t227784[] = {x_95251, y_95252, Value(0.8)}; call(G.ov3_4185, undefined, t227784, uint32_t(3)); }), TX(242)}; invoke(t227782, NM(202), SITE(143471), t227783, uint32_t(2)); }); });
(void)({ const Value t227785 = P15_95250; ({ const Value t227786[] = {glue({TX(260), x_95251, TX(1), y_95252, TX(13276)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t227785, NM(204), SITE(143472), t227786, uint32_t(4)); }); });
return undefined;
}
// raise 136182
Value w16138(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95456 = c[0]; Value d_95457 = c[1]; Value y02_95458 = c[2]; Value y12_95459 = c[3]; Value t228959 = c[4]; if (t228959.undef()) t228959 = Value(0.1); Value a2_95460 = t228959; 
if (truthy(get(get(P15_95456, NM(143), SITE(143911)), NM(409), SITE(143912)))) {
{
if (equal(({ Value t228961; t228961 = ({ const Value t228962 = G.lane2_4365; if (t228962.none()) goto L228960; get(t228962, NM(248), SITE(143913)); }); L228960: t228961; }), d_95457)) {
(void)({ const Value t228963[] = {P15_95456, get(G.lane2_4365, NM(255), SITE(143914)), get(G.lane2_4365, NM(256), SITE(143915)), get(G.lane2_4365, NM(257), SITE(143916)), get(G.lane2_4365, NM(258), SITE(143917)), Value((0.4 + (num(a2_95460) * 14.0))), Value(17.0), made(SHAPE(2150), {get(G.lane2_4365, NM(1863), SITE(143918))})}; call(G.swell_4352, undefined, t228963, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t228964 = P15_95456; ({ const Value t228965[] = {d_95457, y02_95458, y12_95459, (truthy(({ const Value t228966[] = {P15_95456}; call(G.pale_4356, undefined, t228966, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(263), Value((num(a2_95460) * 2.4))}), listed({Value(1.0), TX(263), a2_95460})}) : listed({listed({Value(0.0), TX(263), a2_95460}), listed({Value(1.0), TX(263), Value((num(a2_95460) * 0.5))})}))}; invoke(t228964, NM(266), SITE(143919), t228965, uint32_t(4)); }); });
return undefined;
}
// draw 136390
Value w16169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95629 = c[0]; Value L3_95630 = c[1]; Value X_95631 = c[2]; 
const Value t229329 = listOf(({ const Value t229328[] = {P15_95629, L3_95630, X_95631, made(SHAPE(2154), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_4355, undefined, t229328, uint32_t(4)); })); Value x_95632 = element(t229329, 0.0); Value y_95633 = element(t229329, 1.0);
(void)({ const Value t229330[] = {P15_95629, ({ const Value t229331[] = {Value((num(x_95632) * 0.66)), Value(0.0), Value((num(x_95632) * 0.44)), y_95633}; call(G.between4_4366, undefined, t229331, uint32_t(4)); }), Value(0.0), y_95633, Value(0.07)}; call(G.raise_4358, undefined, t229330, uint32_t(5)); });
(void)({ const Value t229332[] = {P15_95629, ({ const Value t229333[] = {Value((num(x_95632) * 0.66)), Value(0.0), Value((num(x_95632) * 0.44)), y_95633}; call(G.two7_4364, undefined, t229333, uint32_t(4)); }), Value(0.36)}; call(G.fold_4357, undefined, t229332, uint32_t(3)); });
(void)({ const Value t229334[] = {P15_95629, Value((num(x_95632) * 0.34)), Value((num(L3_95630) * 0.38))}; call(G.jets_4363, undefined, t229334, uint32_t(3)); });
return undefined;
}
// draw 136629
Value w16201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95798 = c[0]; Value L3_95799 = c[1]; Value X_95800 = c[2]; 
double y_95801 = (num(L3_95799) - 9.0); Value q2_95802 = ({ const Value t229746[] = {Value((num(L3_95799) - 20.0))}; call(X_95800, undefined, t229746, uint32_t(1)); }); double a2_95803 = (num(q2_95802) * 0.44); double b_95804 = (num(({ const Value t229747[] = {Value(4.0)}; call(X_95800, undefined, t229747, uint32_t(1)); })) * 0.82); double c2_95805 = (num(({ const Value t229748[] = {Value((num(L3_95799) - 36.0))}; call(X_95800, undefined, t229748, uint32_t(1)); })) * 0.84);
(void)f16202(0.0, 0.7, TX(242), 0.85, P15_95798, b_95804, c2_95805, L3_95799, a2_95803, y_95801);
if (truthy(get(get(P15_95798, NM(143), SITE(144041)), NM(409), SITE(144042)))) {
(void)f16202(0.55, 0.3, TX(263), (truthy(({ const Value t229749[] = {P15_95798}; call(G.pale_4356, undefined, t229749, uint32_t(1)); })) ? 0.5 : 0.26), P15_95798, b_95804, c2_95805, L3_95799, a2_95803, y_95801);
}
(void)({ const Value t229750[] = {P15_95798, ({ const Value t229751[] = {Value((b_95804 * 0.7)), Value(0.0), Value((a2_95803 * 1.02)), Value((y_95801 - 3.0)), Value(1.0)}; call(G.between4_4366, undefined, t229751, uint32_t(5)); }), Value(0.0), Value(y_95801), Value(0.06)}; call(G.raise_4358, undefined, t229750, uint32_t(5)); });
(void)({ const Value t229752[] = {P15_95798, ({ const Value t229753[] = {Value((b_95804 * 0.7)), Value(0.0), Value((a2_95803 * 1.02)), Value((y_95801 - 3.0)), Value(1.0)}; call(G.two7_4364, undefined, t229753, uint32_t(5)); }), Value(0.3)}; call(G.fold_4357, undefined, t229752, uint32_t(3)); });
(void)({ const Value t229754[] = {P15_95798, Value(a2_95803), Value((num(q2_95802) * 0.84)), Value((num(L3_95799) - 34.0)), Value((num(L3_95799) - 10.0))}; call(G.lid4_4362, undefined, t229754, uint32_t(5)); });
(void)({ const Value t229755[] = {P15_95798, Value((b_95804 * 0.34)), Value(13.0)}; call(G.jets_4363, undefined, t229755, uint32_t(3)); });
return undefined;
}
// d 136630
Value f16202(double e_95807, double w_95808, Value k_95809, double o_95810, Value P15_95798, double b_95804, double c2_95805, Value L3_95799, double a2_95803, double y_95801) { Globals& G = *now_; 
return ({ const Value t229756 = P15_95798; ({ const Value t229757[] = {glue({TX(260), ({ const Value t229758[] = {Value((b_95804 - e_95807))}; call(G.N5_4351, undefined, t229758, uint32_t(1)); }), TX(6764), ({ const Value t229759[] = {Value(((((b_95804 + c2_95805) / 2.0) + 1.0) - e_95807))}; call(G.N5_4351, undefined, t229759, uint32_t(1)); }), TX(1), ({ const Value t229760[] = {Value((num(L3_95799) * 0.45))}; call(G.N5_4351, undefined, t229760, uint32_t(1)); }), TX(231), ({ const Value t229761[] = {Value((c2_95805 - e_95807))}; call(G.N5_4351, undefined, t229761, uint32_t(1)); }), TX(1), ({ const Value t229762[] = {Value(((num(L3_95799) - 36.0) - e_95807))}; call(G.N5_4351, undefined, t229762, uint32_t(1)); }), TX(241), ({ const Value t229763[] = {Value(((a2_95803 - 1.4) - e_95807))}; call(G.N5_4351, undefined, t229763, uint32_t(1)); }), TX(1), ({ const Value t229764[] = {Value(((num(L3_95799) - 35.0) - e_95807))}; call(G.N5_4351, undefined, t229764, uint32_t(1)); }), TX(241), ({ const Value t229765[] = {Value(((a2_95803 - 2.0) - e_95807))}; call(G.N5_4351, undefined, t229765, uint32_t(1)); }), TX(1), ({ const Value t229766[] = {Value(((y_95801 - 2.0) - e_95807))}; call(G.N5_4351, undefined, t229766, uint32_t(1)); }), TX(261), ({ const Value t229767[] = {Value((a2_95803 * 0.5))}; call(G.N5_4351, undefined, t229767, uint32_t(1)); }), TX(1), ({ const Value t229768[] = {Value((y_95801 - e_95807))}; call(G.N5_4351, undefined, t229768, uint32_t(1)); }), TX(2627), ({ const Value t229769[] = {Value((y_95801 - e_95807))}; call(G.N5_4351, undefined, t229769, uint32_t(1)); })}), Value(w_95808), k_95809, Value(o_95810)}; invoke(t229756, NM(570), SITE(144043), t229757, uint32_t(4)); }); });
}
// cross4 136767
Value w16219(const Call& c) { (void)c;     Value a2_95870 = c[0]; Value b_95871 = c[1]; 
return listed({Value(({ double t229856 = ({ Value t229854 = element(a2_95870, 1.0); (num(t229854) * num(element(b_95871, 2.0))); }); (t229856 - ({ Value t229855 = element(a2_95870, 2.0); (num(t229855) * num(element(b_95871, 1.0))); })); })), Value(({ double t229859 = ({ Value t229857 = element(a2_95870, 2.0); (num(t229857) * num(element(b_95871, 0.0))); }); (t229859 - ({ Value t229858 = element(a2_95870, 0.0); (num(t229858) * num(element(b_95871, 2.0))); })); })), Value(({ double t229862 = ({ Value t229860 = element(a2_95870, 0.0); (num(t229860) * num(element(b_95871, 1.0))); }); (t229862 - ({ Value t229861 = element(a2_95870, 1.0); (num(t229861) * num(element(b_95871, 0.0))); })); }))});
}
// function 136874
Value w16255(const Call& c) { Globals& G = *now_; (void)c;   const Value top3_95995 = c.fn->held_()[0];  Value z_96003 = c[0]; 
return ({ const Value t230093[] = {Value(47.0), Value((num(({ const Value t230094[] = {z_96003}; call(top3_95995, undefined, t230094, uint32_t(1)); })) - 6.0)), add(({ const Value t230095[] = {z_96003}; call(top3_95995, undefined, t230095, uint32_t(1)); }), Value(4.2)), z_96003, Value(0.12)}; call(G.rounded_4382, undefined, t230093, uint32_t(5)); });
}
// zz 136924
double f16264(Value u_96063) { 
return ((-20.0) - (num(u_96063) * 100.0));
}
// black 139044
Value w16455(const Call& c) { Globals& G = *now_; (void)c;     Value lock2_97062 = c[0]; Value over23_97063 = c[1]; Value v_97064 = c[2]; Value heat_97065 = c[3]; Value tar5_97066 = c[4]; 
double l_97067 = (less(v_97064, Value(1.2), 1) ? ({ double t232694 = Jpow(num(({ const Value t232692[] = {Value(((num(lock2_97062) - 0.3) / 0.6))}; call(G.clamp14_4468, undefined, t232692, uint32_t(1)); })), 1.7); (t232694 * (0.6 + (0.4 * num(({ const Value t232693[] = {Value((num(v_97064) / 22.0))}; call(G.clamp14_4468, undefined, t232693, uint32_t(1)); }))))); }) : 0.0); Value w_97068 = (less(over23_97063, Value(1.2), 1) ? ({ const Value t232695[] = {Value((0.28 + ((0.75 * num(({ const Value t232696[] = {Value((num(over23_97063) / 14.0))}; call(G.clamp14_4468, undefined, t232696, uint32_t(1)); }))) * num(heat_97065))))}; call(G.clamp14_4468, undefined, t232695, uint32_t(1)); }) : Value(0.0));
return Value((Jmax(l_97067, num(w_97068)) * num(tar5_97066)));
}
// beam 139512
Value w16484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_97219 = c[0]; Value A3_97220 = c[1]; Value K_97221 = c[2]; Value L3_97222 = c[3]; 
return (truthy(({ const Value t233257 = ({ const Value t233256[] = {o_97219}; call(G.unlit_4506, undefined, t233256, uint32_t(1)); }); truthy(t233257) ? t233257 : Value((less(get(o_97219, NM(153), SITE(146999)), Value(2.0), 1) && !truthy(get(o_97219, NM(1070), SITE(147000))))); })) ? Value(0.0) : ({ const Value t233254[] = {L3_97222, ({ const Value t233255[] = {get(get(A3_97220, NM(4), SITE(146995)), NM(137), SITE(146996)), Value(991.0), Value(double(i32(num(get(o_97219, NM(50), SITE(146997)))) | i32(0.0)))}; call(G.hash_260, undefined, t233255, uint32_t(3)); }), get(K_97221, NM(1243), SITE(146998))}; call(G.driver2_1936, undefined, t233254, uint32_t(3)); }));
}
// h4 139718
double f16504(double q3_97397, Box* i_97386, Value seed2_97380) { 
double s2_97398 = (std::sin(({ double t233573 = ((num(add(i_97386->v, Value(1.0))) * 12.99) + (q3_97397 * 78.23)); (t233573 + (num(seed2_97380) * 3.7)); })) * 43758.5);
return (s2_97398 - std::floor(s2_97398));
}
// css6 139848
Value w16515(const Call& c) { (void)c;     Value c2_97443 = c[0]; Value t233674 = c[1]; if (t233674.undef()) t233674 = Value(1.0); Value a2_97444 = t233674; 
return glue({TX(94), Value(double(i32(num(element(c2_97443, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_97443, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_97443, 2.0))) | i32(0.0))), TX(1), a2_97444, TX(22)});
}
// function 140193
Value w16536(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_97518 = c[0]; 
return ({ const Value t233900 = get(self, NM(1731), SITE(147553)); ({ const Value t233901[] = {({ Obj* t233902 = object(2); copyInto(t233902, q2_97518); t233902->put(NM(152), ({ const Value t233903 = self; ({ const Value t233904[] = {get(q2_97518, NM(152), SITE(147554)), get(q2_97518, NM(425), SITE(147555))}; invoke(t233903, NM(628), SITE(147556), t233904, uint32_t(2)); }); })); Value{t233902}; })}; invoke(t233900, NM(3361), SITE(147557), t233901, uint32_t(1)); }); });
}
// function 140556
Value w16571(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const Value s2_97652 = c.fn->held_()[0]; const Value st4_97648 = c.fn->held_()[1]; const Value back5_97664 = c.fn->held_()[2]; const Value K_97683 = c.fn->held_()[3]; const Value L3_97684 = c.fn->held_()[4]; const Value visible_97689 = c.fn->held_()[5]; const double cover3_97758 = num(c.fn->held_()[6]); const Value wet__97690 = c.fn->held_()[7];   
return f5009(self, s2_97652, (({ Value t234899 = get(st4_97648, NM(3427), SITE(148450)); !equal(t234899, ({ 0.0; undefined; })); }) ? (num(s2_97652) - 300.0) : ((num(s2_97652) - num(back5_97664)) - 4.0)), K_97683, L3_97684, (3.912 / Jmax(30.0, num(visible_97689))), cover3_97758, wet__97690);
}
// function 140574
Value w16576(const Call& c) { (void)c;   const Value s2_97652 = c.fn->held_()[0];  Value q2_97763 = c[0]; 
return ({ const Value t234907 = ({ const Value t234905 = get(q2_97763, NM(473), SITE(148455)); !truthy(t234905) ? t234905 : get(q2_97763, NM(153), SITE(148456)); }); !truthy(t234907) ? t234907 : Value(({ Value t234906 = get(q2_97763, NM(114), SITE(148457)); less(t234906, Value((num(s2_97652) - 20.0)), 1); })); });
}
// function 140870
Value w16609(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value C6_97869 = c.fn->held_()[0]; const Value K_97862 = c.fn->held_()[1]; const Value L3_97863 = c.fn->held_()[2]; const Value s2_97865 = c.fn->held_()[3]; const Value time_97868 = c.fn->held_()[4];   
return f5016(self, C6_97869, K_97862, L3_97863, s2_97865, time_97868);
}
// shine_ 141113
Value w16634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_98108 = c[0]; Value po_98109 = c[1]; Value pc_98110 = c[2]; Value L3_98111 = c[3]; Value cheap_98112 = c[4]; Value own9_98113 = c[5]; Value t235713 = c[6]; if (t235713.undef()) t235713 = Value(0.0); Value up6_98114 = t235713; 
Value night11_98115 = ({ const Value t235714[] = {get(L3_98111, NM(224), SITE(149191)), Value(0.25), Value(0.7)}; call(G.ease_259, undefined, t235714, uint32_t(3)); });
(void)(up6_98114 = Value((num(up6_98114) * num(night11_98115))));
if (truthy(({ const Value t235716 = ({ const bool t235715 = less(night11_98115, Value(0.02), 0); t235715 ? Value(t235715) : get(self, NM(3448), SITE(149192)); }); !truthy(t235716) ? t235716 : Value(less(up6_98114, Value(0.001), 0)); }))) {
{
if (truthy(({ const Value t235720 = cheap_98112; truthy(t235720) ? t235720 : Value(!truthy(({ Value t235718; t235718 = ({ const Value t235719 = get(self, NM(490), SITE(149193)); if (t235719.none()) goto L235717; lengthOf(t235719, SITE(149194)); }); L235717: t235718; }))); }))) {
return undefined;
}
}
}
Value n3_98116 = Value(array());
double sum5_98117 = 0.0;
Value c2_98118 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky2_98119 = (num(night11_98115) * (truthy(get(self, NM(3448), SITE(149195))) ? (0.12 * num(({ const Value t235721[] = {up6_98114, Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t235721, uint32_t(3)); }))) : (truthy(own9_98113) ? 0.2 : 0.12)));
if (truthy(({ const Value t235725 = ({ Value t235723; t235723 = ({ const Value t235724 = get(self, NM(490), SITE(149196)); if (t235724.none()) goto L235722; lengthOf(t235724, SITE(149197)); }); L235722: t235723; }); !truthy(t235725) ? t235725 : Value(!truthy(cheap_98112)); }))) {
for (Walk t235726(get(self, NM(490), SITE(149198))); t235726.next();) { Value l_98124 = t235726.now();
{
double d_98125 = ({ double t235729 = ({ Value t235727 = element(l_98124, 0.0); (num(t235727) - num(element(at15_98108, 0.0))); }); Jhypot(t235729, ({ Value t235728 = element(l_98124, 2.0); (num(t235728) - num(element(at15_98108, 2.0))); })); }); double w_98126 = ({ Value t235731 = element(l_98124, 3.0); (num(t235731) * (1.0 - num(({ const Value t235730[] = {Value(d_98125), Value(18.0), Value(52.0)}; call(G.ease_259, undefined, t235730, uint32_t(3)); })))); });
if ((w_98126 > 0.002)) {
(void)({ const Value t235732 = n3_98116; ({ const Value t235733[] = {listed({Value(d_98125), l_98124, Value(w_98126)})}; invoke(t235732, NM(2), SITE(149199), t235733, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t235734 = n3_98116; ({ const Value t235735[] = {Value(function(w16635, "", 2, {}, 2))}; invoke(t235734, NM(68), SITE(149200), t235735, uint32_t(1)); }); });
Value next3_98120 = ({ const Value t235739 = ({ Value t235737; t235737 = ({ const Value t235738 = element(n3_98116, 3.0); if (t235738.none()) goto L235736; element(t235738, 0.0); }); L235736: t235737; }); !t235739.none() ? t235739 : Value(99.0); });
(void)({ const double t235740 = Jmin(num(lengthOf(n3_98116, SITE(149201))), 3.0); set(n3_98116, NM(55), Value(t235740), SITE(149202)); t235740; });
for (Walk t235741(n3_98116); t235741.next();) { Value q2_98129 = t235741.now();
{
(void)({ const Value t235742 = q2_98129; const Value t235743 = Value(2.0); const Value t235744 = element(t235742, t235743); const double t235745 = (num(t235744) * (1.0 - num(({ const Value t235746[] = {element(q2_98129, 0.0), Value((0.7 * num(next3_98120))), next3_98120}; call(G.ease_259, undefined, t235746, uint32_t(3)); })))); put(t235742, t235743, Value(t235745)); t235745; });
Value l_98130 = element(q2_98129, 1.0); double e_98131 = ({ double t235749 = (num(element(q2_98129, 2.0)) * 62.0); (t235749 / (({ double t235748 = Jpow(num(element(q2_98129, 0.0)), 2.0); (t235748 + Jpow(({ Value t235747 = element(l_98130, 1.0); (num(t235747) - num(element(at15_98108, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t235750 = e_98131; put(q2_98129, Value(3.0), Value(t235750)); t235750; });
(void)(sum5_98117 = (sum5_98117 + e_98131));
}
}
double k_98121 = (0.72 / (1.0 + (0.9 * sum5_98117)));

if (less(up6_98114, Value(0.001), 1)) {
{
Value f3_98135 = ({ const Value t235751[] = {up6_98114, Value(0.0), Value(0.12)}; call(G.ease_259, undefined, t235751, uint32_t(3)); }); double u_98136 = (-num(element(at15_98108, 0.0))); double v_98137 = (-num(element(at15_98108, 2.0))); double r_98138 = ({ const double t235752 = Jhypot(u_98136, v_98137); truthy(t235752) ? t235752 : 1.0; }); Value X_98139 = ({ const Value t235753[] = {add(element(at15_98108, 0.0), Value(((u_98136 / r_98138) * 18.0))), add(element(at15_98108, 0.0), Value(((u_98136 / r_98138) * 2.2))), f3_98135}; call(G.mix3_257, undefined, t235753, uint32_t(3)); }); Value Y_98140 = ({ const Value t235754[] = {add(element(at15_98108, 1.0), Value(30.0)), add(element(at15_98108, 1.0), Value(0.8)), f3_98135}; call(G.mix3_257, undefined, t235754, uint32_t(3)); }); Value Z6_98141 = ({ const Value t235755[] = {add(element(at15_98108, 2.0), Value(((v_98137 / r_98138) * 18.0))), add(element(at15_98108, 2.0), Value(((v_98137 / r_98138) * 2.2))), f3_98135}; call(G.mix3_257, undefined, t235755, uint32_t(3)); }); double q2_98142 = (({ double t235757 = ({ double t235756 = Jpow((num(X_98139) - num(element(at15_98108, 0.0))), 2.0); (t235756 + Jpow(((num(Y_98140) - num(element(at15_98108, 1.0))) - 1.4), 2.0)); }); (t235757 + Jpow((num(Z6_98141) - num(element(at15_98108, 2.0))), 2.0)); }) + 6.0);
(void)({ const Value t235758 = po_98109; ({ const Value t235759[] = {listed({X_98139, Y_98140, Z6_98141, Value((((sky2_98119 + (0.95 * num(up6_98114))) * q2_98142) / 62.0))}), Value(0.0)}; invoke(t235758, NM(200), SITE(149203), t235759, uint32_t(2)); }); });
(void)f16636(sky2_98119, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_98118);
(void)({ double t235760 = (0.95 * num(up6_98114)); f16636(t235760, listed({Value(1.0), Value(0.94), Value(0.82)}), c2_98118); });
}
} else {
if ((sky2_98119 > 0.001)) {
{
double u_98143 = (-num(element(at15_98108, 0.0))); double v_98144 = (-num(element(at15_98108, 2.0))); double r_98145 = ({ const double t235761 = Jhypot(u_98143, v_98144); truthy(t235761) ? t235761 : 1.0; }); Value X_98146 = add(element(at15_98108, 0.0), Value(((u_98143 / r_98145) * 18.0))); Value Y_98147 = add(element(at15_98108, 1.0), Value(30.0)); Value Z6_98148 = add(element(at15_98108, 2.0), Value(((v_98144 / r_98145) * 18.0)));
(void)({ const Value t235762 = po_98109; ({ const Value t235763[] = {listed({X_98146, Y_98147, Z6_98148, Value(((sky2_98119 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t235762, NM(200), SITE(149204), t235763, uint32_t(2)); }); });
(void)f16636(sky2_98119, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_98118);
}
}
}
(void)({ const Value t235764 = n3_98116; ({ const Value t235765[] = {Value(function(w16637, "", 2, {po_98109, Value(k_98121), c2_98118}, 2))}; invoke(t235764, NM(21), SITE(149205), t235765, uint32_t(1)); }); });
if (truthy(({ const bool t235766 = !truthy(element(po_98109, 3.0)); !t235766 ? Value(t235766) : lengthOf(n3_98116, SITE(149206)); }))) {
(void)({ const double t235767 = 0.0001; put(po_98109, Value(3.0), Value(t235767)); t235767; });
}
double all6_98123 = ({ const double t235769 = ({ double t235768 = (sky2_98119 + (0.95 * num(up6_98114))); (t235768 + (sum5_98117 * k_98121)); }); truthy(t235769) ? t235769 : 1.0; });
{ double i_98153 = 0.0;
for (; (i_98153 < 3.0); (i_98153 = (i_98153 + 1.0))) {
(void)({ double t235772 = i_98153; ({ const double t235771 = (num(element(c2_98118, i_98153)) / all6_98123); put(pc_98110, Value(t235772), Value(t235771)); t235771; }); });
} }
return undefined;
}
// speaker3 142226
Value w16742(const Call& c) { (void)c;     Value D10_98614 = c[0]; Value b_98615 = c[1]; Value h4_98616 = c[2]; Value r_98617 = c[3]; Value t237320 = c[4]; if (t237320.undef()) t237320 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_98618 = t237320; 
(void)({ const Value t237321 = D10_98614; ({ const Value t237322[] = {({ const Value t237323 = D10_98614; ({ const Value t237324[] = {b_98615, h4_98616, r_98617}; invoke(t237323, NM(15), SITE(149993), t237324, uint32_t(3)); }); }), col_98618}; invoke(t237321, NM(202), SITE(149994), t237322, uint32_t(2)); }); });
(void)({ const Value t237325 = D10_98614; ({ const Value t237326[] = {({ const Value t237327 = D10_98614; ({ const Value t237328[] = {b_98615, h4_98616, r_98617}; invoke(t237327, NM(15), SITE(149995), t237328, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t237325, NM(48), SITE(149996), t237326, uint32_t(4)); }); });
(void)({ const Value t237329 = D10_98614; ({ const Value t237330[] = {({ const Value t237331 = D10_98614; ({ const Value t237332[] = {b_98615, h4_98616, Value((num(r_98617) * 0.72))}; invoke(t237331, NM(15), SITE(149997), t237332, uint32_t(3)); }); }), Value(0.3), TX(242), Value(0.8)}; invoke(t237329, NM(48), SITE(149998), t237330, uint32_t(4)); }); });
return undefined;
}
// wall4 142898
Value w16778(const Call& c) { (void)c;     Value D10_98731 = c[0]; Value q2_98732 = c[1]; Value P15_98733 = c[2]; Value far7_98734 = c[3]; 
Value m3_98735 = (truthy(far7_98734) ? ({ const Value t238123 = get(q2_98732, NM(3486), SITE(150371)); !t238123.none() ? t238123 : get(q2_98732, NM(670), SITE(150372)); }) : get(q2_98732, NM(670), SITE(150373))); Value sail2_98736 = (truthy(far7_98734) ? ({ const Value t238124 = get(q2_98732, NM(3487), SITE(150374)); !t238124.none() ? t238124 : get(q2_98732, NM(3488), SITE(150375)); }) : get(q2_98732, NM(3488), SITE(150376))); Value post2_98737 = (truthy(far7_98734) ? ({ const Value t238125 = get(q2_98732, NM(3489), SITE(150377)); !t238125.none() ? t238125 : get(q2_98732, NM(1031), SITE(150378)); }) : get(q2_98732, NM(1031), SITE(150379)));
if (truthy(get(q2_98732, NM(305), SITE(150380)))) {
return ({ const Value t238126 = q2_98732; ({ const Value t238127[] = {D10_98731, P15_98733, far7_98734}; invoke(t238126, NM(1005), SITE(150381), t238127, uint32_t(3)); }); });
}
(void)({ Value t238129; t238129 = ({ const Value t238130 = q2_98732; const Value t238131 = get(t238130, NM(1353), SITE(150382)); if (t238131.none()) goto L238128; ({ const Value t238132[] = {D10_98731, P15_98733, far7_98734}; call(t238131, t238130, t238132, uint32_t(3)); }); }); L238128: t238129; });
if (truthy(m3_98735)) {
(void)({ const Value t238133 = D10_98731; ({ const Value t238134[] = {m3_98735}; invoke(t238133, NM(670), SITE(150383), t238134, uint32_t(1)); }); });
}
(void)({ const Value t238135 = D10_98731; ({ const Value t238136[] = {get(q2_98732, NM(194), SITE(150384))}; invoke(t238135, NM(392), SITE(150385), t238136, uint32_t(1)); }); });
Value c2_98738 = get(P15_98733, NM(160), SITE(150386));
(void)({ const Value t238137 = c2_98738; invoke(t238137, NM(35), SITE(150387), nullptr, uint32_t(0)); });
(void)({ const Value t238138 = c2_98738; ({ const Value t238139[] = {({ const Value t238140[] = {get(D10_98731, NM(1882), SITE(150388))}; construct(global(NM(397), SITE(150389)), t238140, uint32_t(1)); })}; invoke(t238138, NM(317), SITE(150390), t238139, uint32_t(1)); }); });
if (truthy(get(q2_98732, NM(565), SITE(150391)))) {
(void)({ const Value t238141 = D10_98731; ({ Arr* t238142 = array(1); spread(t238142, get(q2_98732, NM(565), SITE(150392))); const Value t238142r = invoke(t238141, NM(565), SITE(150393), t238142->a, uint32_t(t238142->n)); keep(t238142); t238142r; }); });
}
(void)({ Value t238144; t238144 = ({ const Value t238145 = q2_98732; const Value t238146 = get(t238145, NM(1005), SITE(150394)); if (t238146.none()) goto L238143; ({ const Value t238147[] = {D10_98731, P15_98733, far7_98734}; call(t238146, t238145, t238147, uint32_t(3)); }); }); L238143: t238144; });
(void)({ const Value t238148 = P15_98733; ({ const Value t238149[] = {get(D10_98731, NM(1882), SITE(150395)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(242), Value(1.0)}), listed({Value(0.45), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t238148, NM(266), SITE(150396), t238149, uint32_t(4)); }); });
(void)({ const Value t238150 = c2_98738; invoke(t238150, NM(40), SITE(150397), nullptr, uint32_t(0)); });
(void)({ const Value t238151 = D10_98731; ({ const Value t238152[] = {get(q2_98732, NM(3490), SITE(150398))}; invoke(t238151, NM(3490), SITE(150399), t238152, uint32_t(1)); }); });
(void)({ const Value t238153 = D10_98731; ({ const Value t238154[] = {get(q2_98732, NM(330), SITE(150400))}; invoke(t238153, NM(330), SITE(150401), t238154, uint32_t(1)); }); });
if (truthy(get(D10_98731, NM(305), SITE(150402)))) {
return ({ Value t238156; t238156 = ({ const Value t238157 = q2_98732; const Value t238158 = get(t238157, NM(1365), SITE(150403)); if (t238158.none()) goto L238155; ({ const Value t238159[] = {D10_98731, P15_98733, far7_98734}; call(t238158, t238157, t238159, uint32_t(3)); }); }); L238155: t238156; });
}
if (truthy(post2_98737)) {
(void)({ const Value t238160 = D10_98731; ({ Arr* t238161 = array(1); spread(t238161, post2_98737); const Value t238161r = invoke(t238160, NM(1031), SITE(150404), t238161->a, uint32_t(t238161->n)); keep(t238161); t238161r; }); });
}
if (truthy(sail2_98736)) {
(void)({ const Value t238162 = D10_98731; ({ Arr* t238163 = array(1); spread(t238163, sail2_98736); const Value t238163r = invoke(t238162, NM(3488), SITE(150405), t238163->a, uint32_t(t238163->n)); keep(t238163); t238163r; }); });
}
(void)({ const Value t238164 = D10_98731; invoke(t238164, NM(3484), SITE(150406), nullptr, uint32_t(0)); });
(void)({ Value t238166; t238166 = ({ const Value t238167 = q2_98732; const Value t238168 = get(t238167, NM(1365), SITE(150407)); if (t238168.none()) goto L238165; ({ const Value t238169[] = {D10_98731, P15_98733, far7_98734}; call(t238168, t238167, t238169, uint32_t(3)); }); }); L238165: t238166; });
return undefined;
}
// constructor 143373
Value w16836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238814 = ({ const Value t238813[] = {Value((G.N6_4616 * 6.0))}; construct(global(NM(540), SITE(151067)), t238813, uint32_t(1)); }); set(self, NM(1006), t238814, SITE(151068)); t238814; });
(void)({ const double t238815 = 0.0; set(self, NM(146), Value(t238815), SITE(151069)); t238815; });
(void)({ const double t238816 = 0.0; set(self, NM(2785), Value(t238816), SITE(151070)); t238816; });
(void)({ const double t238817 = 0.0; set(self, NM(54), Value(t238817), SITE(151071)); t238817; });
(void)({ const double t238818 = 0.0; set(self, NM(1062), Value(t238818), SITE(151072)); t238818; });
(void)({ const double t238819 = 0.0; set(self, NM(487), Value(t238819), SITE(151073)); t238819; });
(void)({ const double t238820 = 0.0; set(self, NM(520), Value(t238820), SITE(151074)); t238820; });
return self;
}
// key3 144395
Value w16918(const Call& c) { Globals& G = *now_; (void)c;     Value t_99346 = c[0]; Value x_99347 = c[1]; Value hip_99348 = c[2]; Value lean5_99349 = c[3]; Value nod_99350 = c[4]; Value L3_99351 = c[5]; Value R5_99352 = c[6]; Value l_99353 = c[7]; Value r_99354 = c[8]; Value face5_99355 = c[9]; Value t239640 = c[10]; if (t239640.undef()) t239640 = Value(1.0); Value layer_99356 = t239640; 
Value v_99357 = ({ const Value t239641[] = {Value(15.0)}; construct(global(NM(540), SITE(151553)), t239641, uint32_t(1)); }); Value a2_99358 = (truthy(({ const Value t239642 = global(NM(175), SITE(151554)); ({ const Value t239643[] = {l_99353}; invoke(t239642, NM(1504), SITE(151555), t239643, uint32_t(1)); }); })) ? l_99353 : element(G.SPOTS_4680, l_99353)); Value b_99359 = (truthy(({ const Value t239644 = global(NM(175), SITE(151556)); ({ const Value t239645[] = {r_99354}; invoke(t239644, NM(1504), SITE(151557), t239645, uint32_t(1)); }); })) ? r_99354 : element(G.SPOTS_4680, r_99354));
(void)({ const Value t239646 = v_99357; ({ const Value t239647[] = {listed({hip_99348, Value((num(lean5_99349) * G.D6_4643)), Value((num(nod_99350) * G.D6_4643)), element(L3_99351, 0.0), element(L3_99351, 1.0), Value(({ Value t239649 = ({ const Value t239648 = element(L3_99351, 2.0); truthy(t239648) ? t239648 : Value(0.0); }); (num(t239649) * G.D6_4643); })), element(R5_99352, 0.0), element(R5_99352, 1.0), Value(({ Value t239651 = ({ const Value t239650 = element(R5_99352, 2.0); truthy(t239650) ? t239650 : Value(0.0); }); (num(t239651) * G.D6_4643); })), element(a2_99358, 0.0), element(a2_99358, 1.0), element(b_99359, 0.0), element(b_99359, 1.0), x_99347, Value((num(face5_99355) * G.D6_4643))})}; invoke(t239646, NM(200), SITE(151558), t239647, uint32_t(1)); }); });
return made(SHAPE(2257), {t_99346, v_99357, layer_99356});
}
// hit 144955
Value w16949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_99472 = c[0]; 
if (truthy(({ const Value t240020 = get(self, NM(76), SITE(151944)); !truthy(t240020) ? t240020 : Value((std::fabs(({ Value t240019 = get(self, NM(76), SITE(151945)); (num(t240019) - num(get(self, NM(716), SITE(151946)))); })) < 6.0)); }))) {
(void)({ const Value t240021 = get(self, NM(76), SITE(151947)); set(self, NM(716), t240021, SITE(151948)); t240021; });
}
bool bike2_99473 = equal(get(self, NM(57), SITE(151949)), TX(1555));
(void)({ const Value t240024 = ({ Obj* t240022 = object(7); copyInto(t240022, ({ const Value t240023[] = {kmh_99472, get(self, NM(57), SITE(151950))}; call(G.blow_3868, undefined, t240023, uint32_t(2)); })); t240022->put(NM(2974), Value(0.0)); t240022->put(NM(137), listed({call(G.bi_3855, undefined, nullptr, uint32_t(0)), call(G.bi_3855, undefined, nullptr, uint32_t(0)), call(G.bi_3855, undefined, nullptr, uint32_t(0)), call(G.bi_3855, undefined, nullptr, uint32_t(0)), call(G.bi_3855, undefined, nullptr, uint32_t(0)), call(G.bi_3855, undefined, nullptr, uint32_t(0))})); t240022->put(NM(3031), Value(false)); t240022->put(NM(919), Value(false)); t240022->put(NM(109), Value((-1.0))); t240022->put(NM(572), Value((bike2_99473 || equal(get(self, NM(57), SITE(151951)), TX(3958))))); Value{t240022}; }); set(self, NM(2060), t240024, SITE(151952)); t240024; });
if (truthy(({ const bool t240025 = bike2_99473; !t240025 ? Value(t240025) : get(get(self, NM(2060), SITE(151953)), NM(2026), SITE(151954)); }))) {
(void)({ const Value t240026 = self; invoke(t240026, NM(3556), SITE(151955), nullptr, uint32_t(0)); });
}
return undefined;
}
// spraying 145464
Value w16988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99752 = c[0]; Value dt_99753 = c[1]; 
Value e_99754 = ({ Value t241185 = get(self, NM(255), SITE(152800)); add(t241185, get(get(self, NM(160), SITE(152801)), NM(1996), SITE(152802))); }); double d_99755 = ((std::cos(num(get(a2_99752, NM(801), SITE(152803)))) < 0.0) ? (-1.0) : 1.0); Value from3_99756 = add(get(a2_99752, NM(7), SITE(152804)), Value((d_99755 * 0.62)));
if ((less(get(a2_99752, NM(153), SITE(152805)), Value(0.4), 2) || less(get(a2_99752, NM(153), SITE(152806)), Value(7.0), 3))) {
return undefined;
}
double high4_99757 = (equal(get(self, NM(57), SITE(152810)), TX(144)) ? 1.5 : (0.8 - (truthy(get(self, NM(2060), SITE(152809))) ? (num(get(get(self, NM(2060), SITE(152807)), NM(2974), SITE(152808))) * 0.5) : 0.0))); double to2_99758 = ((d_99755 > 0.0) ? Jmax(num(add(from3_99756, Value(0.45))), num(e_99754)) : Jmin((num(from3_99756) - 0.45), num(e_99754)));
(void)({ const Value t241186 = listed({from3_99756, Value(1.12), Value(to2_99758), Value(high4_99757)}); set(self, NM(1446), t241186, SITE(152811)); t241186; });
{ Value n3_99759 = ({ const Value t241188 = self; ({ const Value t241189[] = {Value(4.0), Value(34.0), dt_99753}; invoke(t241188, NM(2876), SITE(152812), t241189, uint32_t(3)); }); });
for (; truthy(({ const double t241190 = num(n3_99759); n3_99759 = Value((t241190 - 1.0)); t241190; })); ) {
{
Value f3_99760 = (less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3854, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t241191 = self; ({ const Value t241192[] = {Value(6.0), ({ Value t241194 = ({ const Value t241193[] = {from3_99756, Value(to2_99758), f3_99760}; call(G.mix13_4648, undefined, t241193, uint32_t(3)); }); add(t241194, Value(((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_99760)))); }), ({ Value t241196 = ({ const Value t241195[] = {Value(1.12), Value(high4_99757), f3_99760}; call(G.mix13_4648, undefined, t241195, uint32_t(3)); }); add(t241196, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t241198 = (d_99755 * num(({ const Value t241197[] = {Value(0.2), Value(1.5)}; call(G.between3_3856, undefined, t241197, uint32_t(2)); }))); (t241198 * (1.3 - (num(f3_99760) * 0.5))); })), ({ const Value t241199[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3856, undefined, t241199, uint32_t(2)); }), ({ const Value t241200[] = {Value(0.9), Value(2.2)}; call(G.between3_3856, undefined, t241200, uint32_t(2)); }), ({ const Value t241201[] = {Value(0.35), ({ const Value t241202[] = {Value(0.7), Value(1.3)}; call(G.between3_3856, undefined, t241202, uint32_t(2)); }), f3_99760}; call(G.mix13_4648, undefined, t241201, uint32_t(3)); })}; invoke(t241191, NM(946), SITE(152813), t241192, uint32_t(7)); }); });
}
} }
(void)({ const double t241204 = Jmin(1.0, num(({ Value t241203 = get(self, NM(3539), SITE(152814)); add(t241203, Value((num(dt_99753) / 5.5))); }))); set(self, NM(3539), Value(t241204), SITE(152815)); t241204; });
(void)({ const double t241205 = 1.0; set(self, NM(1725), Value(t241205), SITE(152816)); t241205; });
return undefined;
}
// function 147003
Value w17084(const Call& c) { (void)c;   const Value k_100606 = c.fn->held_()[0];  Value n3_100607 = c[0]; 
return Value((num(n3_100607) * num(k_100606)));
}
// function 148055
Value w17172(const Call& c) { Globals& G = *now_; (void)c;   const Value x_101100 = c.fn->held_()[0]; const Value X_101109 = c.fn->held_()[1]; const Value h4_101103 = c.fn->held_()[2];  Value q3_101119 = c[0]; Value i_101120 = c[1]; 
return ({ const Value t245076[] = {x_101100, q3_101119, add(X_101109, Value((num(i_101120) * 62.0))), Value((num(h4_101103) - 9.0)), Value(17.5)}; call(G.figure_97, undefined, t245076, uint32_t(5)); });
}
// unhurt 149546
Value w17331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t246561 = c[0]; if (t246561.undef()) t246561 = Value(object()); const Value t246562 = t246561; needObject(t246562); Value t246563 = get(t246562, NM(3574), SITE(157985)); if (t246563.undef()) t246563 = Value(false); Value hurt_101536 = t246563; Value t246564 = get(t246562, NM(709), SITE(157986)); if (t246564.undef()) t246564 = Value(false); Value seen2_101537 = t246564; 
Value n3_101538 = get(self, NM(577), SITE(157987));
if (truthy(({ const Value t246565 = hurt_101536; truthy(t246565) ? t246565 : get(n3_101538, NM(2126), SITE(157988)); }))) {
return undefined;
}
if (truthy(({ const Value t246568 = get(n3_101538, NM(1002), SITE(157989)); !truthy(t246568) ? t246568 : Value(({ double t246567 = ({ Value t246566 = get(self, NM(153), SITE(157990)); (num(t246566) - num(get(n3_101538, NM(1002), SITE(157991)))); }); (t246567 < G.CALM4_4818); })); }))) {
{
(void)({ const Value t246570 = n3_101538; Value t246569 = get(t246570, NM(3721), SITE(157992)); if (t246569.none()) { t246569 = ({ Value t246573 = add(({ Value t246571 = get(n3_101538, NM(1002), SITE(157994)); add(t246571, Value(G.CALM4_4818)); }), Value(0.1)); add(t246573, Value((0.6 * num(({ const Value t246572 = self; invoke(t246572, NM(1305), SITE(157995), nullptr, uint32_t(0)); }))))); }); set(t246570, NM(3721), t246569, SITE(157993)); } t246569; });
return undefined;
}
}
(void)({ const Value t246574 = null; set(n3_101538, NM(3721), t246574, SITE(157996)); t246574; });
Value bad_101539 = ({ const Value t246576 = ({ const bool t246575 = less(get(self, NM(2216), SITE(157997)), Value(0.0), 1); t246575 ? Value(t246575) : get(n3_101538, NM(1095), SITE(157998)); }); truthy(t246576) ? t246576 : get(n3_101538, NM(1241), SITE(157999)); });
(void)({ const bool t246577 = true; set(n3_101538, NM(2126), Value(t246577), SITE(158000)); t246577; });
(void)({ const Value t246578 = null; set(n3_101538, NM(3722), t246578, SITE(158001)); t246578; });
Value was_101540 = get(self, NM(2216), SITE(158002));
(void)({ const double t246579 = 0.0; set(self, NM(2216), Value(t246579), SITE(158003)); t246579; });
(void)({ const Value t246580 = self; ({ const Value t246581[] = {Value(0.35)}; invoke(t246580, NM(3451), SITE(158004), t246581, uint32_t(1)); }); });
if (!truthy(bad_101539)) {
return ({ const Value t246582 = self; ({ const Value t246583[] = {Value(0.4), Value(1.0), TX(1306), made(SHAPE(2339), {Value(0.2)})}; invoke(t246582, NM(3706), SITE(158005), t246583, uint32_t(4)); }); });
}
(void)({ const Value t246584 = self; ({ const Value t246585[] = {Value((truthy(({ const Value t246586 = was_101540; truthy(t246586) ? t246586 : get(n3_101538, NM(1002), SITE(158006)); })) ? 3.0 : 2.0)), listed({TX(14126), TX(1306), TX(14126)}), made(SHAPE(2344), {Value(0.8), Value(0.3)})}; invoke(t246584, NM(2841), SITE(158007), t246585, uint32_t(3)); }); });
if (truthy(({ const Value t246587 = get(n3_101538, NM(1002), SITE(158008)); truthy(t246587) ? t246587 : get(n3_101538, NM(1241), SITE(158009)); }))) {
(void)({ const Value t246588 = self; ({ const Value t246589[] = {Value(0.8), Value(3.0), TX(14127), made(SHAPE(2341), {add(Value(0.8), ({ const Value t246590 = self; invoke(t246590, NM(1305), SITE(158010), nullptr, uint32_t(0)); }))})}; invoke(t246588, NM(3706), SITE(158011), t246589, uint32_t(4)); }); });
}
(void)({ const Value t246591 = self; ({ const Value t246592[] = {Value(0.7), Value(2.0), listed({TX(1113), TX(1306)}), made(SHAPE(2344), {Value(0.7), Value(2.2)})}; invoke(t246591, NM(3706), SITE(158012), t246592, uint32_t(4)); }); });
(void)({ const Value t246593 = self; ({ const Value t246594[] = {Value((0.25 + (num(get(self, NM(595), SITE(158013))) * 0.5))), Value(2.0), listed({TX(1550), TX(14112)}), made(SHAPE(2341), {Value(3.4)})}; invoke(t246593, NM(3706), SITE(158014), t246594, uint32_t(4)); }); });
return undefined;
}
// function 150206
Value w17456(const Call& c) { Globals& G = *now_; (void)c;     Value e_101854 = c[0]; 
return Value(({ double t247986 = (({ Value t247983 = ({ const Value t247980[] = {e_101854, TX(1988), TX(1132), TX(14148)}; call(G.at13_4830, undefined, t247980, uint32_t(4)); }); (num(t247983) * num(({ Value t247982 = ({ double t247981 = (0.7 * num(get(e_101854, NM(293), SITE(159201)))); add(Value(t247981), get(e_101854, NM(3774), SITE(159202))); }); add(t247982, Value((0.25 * num(get(e_101854, NM(352), SITE(159203)))))); }))); }) * 0.7); (t247986 * num(add(({ const Value t247984 = e_101854; ({ const Value t247985[] = {Value(50.0), Value(310.0)}; invoke(t247984, NM(422), SITE(159204), t247985, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 150298
Value w17540(const Call& c) { Globals& G = *now_; (void)c;     Value e_101938 = c[0]; 
return Value((({ Value t248546 = ({ Value t248544 = ({ const Value t248542[] = {e_101938, TX(14172), TX(1166), TX(14168), TX(14173)}; call(G.at13_4830, undefined, t248542, uint32_t(5)); }); add(t248544, Value((equal(get(e_101938, NM(79), SITE(159467)), TX(2476)) ? (0.5 * num(({ const Value t248543[] = {e_101938, TX(8377), TX(8326), TX(1166), TX(14162)}; call(G.at13_4830, undefined, t248543, uint32_t(5)); }))) : 0.0))); }); (num(t248546) * num(({ const Value t248545[] = {e_101938, Value(1.6), Value(3.5)}; call(G.airy_4835, undefined, t248545, uint32_t(3)); }))); }) * 0.8));
}
// function 150315
Value w17556(const Call& c) { Globals& G = *now_; (void)c;     Value e_101954 = c[0]; 
return Value(({ double t248708 = ({ double t248706 = ({ Value t248703 = ({ const Value t248700 = e_101954; ({ const Value t248701[] = {TX(3405)}; invoke(t248700, NM(54), SITE(159528), t248701, uint32_t(1)); }); }); (num(t248703) * num(({ Value t248702 = get(e_101954, NM(3773), SITE(159529)); add(t248702, get(e_101954, NM(293), SITE(159530))); }))); }); (t248706 * (equal(get(e_101954, NM(79), SITE(159532)), TX(146)) ? (0.4 * num(({ const Value t248704 = e_101954; ({ const Value t248705[] = {Value(95.0), Value(300.0)}; invoke(t248704, NM(422), SITE(159531), t248705, uint32_t(2)); }); }))) : 0.8)); }); (t248708 * num(({ const Value t248707[] = {e_101954, Value(5.8), Value(17.8)}; call(G.hours_4831, undefined, t248707, uint32_t(3)); }))); }));
}
// eve5 150367
Value w17607(const Call& c) { (void)c;     Value e_102007 = c[0]; 
return Value(({ Value t249029 = ({ Value t249028 = get(e_102007, NM(3774), SITE(159692)); add(t249028, get(e_102007, NM(352), SITE(159693))); }); (num(t249029) * double((less(get(e_102007, NM(133), SITE(159694)), Value(4.0), 1) || less(get(e_102007, NM(133), SITE(159695)), Value(1.0), 0)))); }));
}
// function 150481
Value w17662(const Call& c) { (void)c;     Value e_102068 = c[0]; 
return Value(({ double t249285 = ({ double t249282 = ({ bool t249279 = less(get(e_102068, NM(203), SITE(159806)), Value(1750.0), 1); (double(t249279) * num(({ const Value t249277 = e_102068; ({ const Value t249278[] = {TX(14144)}; invoke(t249277, NM(54), SITE(159807), t249278, uint32_t(1)); }); }))); }); (t249282 * num(({ const Value t249280 = e_102068; ({ const Value t249281[] = {Value(0.0), Value(5.0)}; invoke(t249280, NM(405), SITE(159808), t249281, uint32_t(2)); }); }))); }); (t249285 * num(({ const Value t249283 = e_102068; ({ const Value t249284[] = {Value(105.0), Value(205.0)}; invoke(t249283, NM(422), SITE(159809), t249284, uint32_t(2)); }); }))); }));
}
// function 150534
Value w17711(const Call& c) { (void)c;     Value e_102117 = c[0]; 
return Value(({ Value t249617 = ({ const Value t249612 = e_102117; ({ const Value t249613[] = {TX(3405), TX(214), TX(61), TX(8377), TX(66)}; invoke(t249612, NM(54), SITE(159994), t249613, uint32_t(5)); }); }); (num(t249617) * ({ double t249616 = ({ double t249615 = ({ double t249614 = (num(get(e_102117, NM(3773), SITE(159995))) * 2.0); (t249614 + (0.5 * num(get(e_102117, NM(293), SITE(159996))))); }); (t249615 + (0.7 * num(get(e_102117, NM(3774), SITE(159997))))); }); (t249616 + (0.08 * num(get(e_102117, NM(352), SITE(159998))))); })); }));
}
// function 151181
Value w17854(const Call& c) { (void)c;     Value a2_102479 = c[0]; Value b_102480 = c[1]; 
return Value(({ double t251222 = ({ Value t251220 = element(b_102480, 2.0); (num(t251220) * Jpow(10.0, (num(element(b_102480, 1.0)) / 20.0))); }); (t251222 - ({ Value t251221 = element(a2_102479, 2.0); (num(t251221) * Jpow(10.0, (num(element(a2_102479, 1.0)) / 20.0))); })); }));
}
// hum 151748
Value w17916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102712 = c[0]; Value t252086 = c[1]; if (t252086.undef()) t252086 = Value((-44.0)); Value dB_102713 = t252086; Value t252087 = c[2]; if (t252087.undef()) t252087 = Value(3600.0); Value top3_102714 = t252087; 
if ((!truthy(get(self, NM(150), SITE(162133))) || !truthy(get(self, NM(2398), SITE(162134))))) {
return null;
}
if (!truthy(get(self, NM(1958), SITE(162135)))) {
{
if (!truthy(get(self, NM(2042), SITE(162136)))) {
(void)({ const Value t252088 = self; ({ const Value t252089[] = {({ const Value t252090 = get(self, NM(79), SITE(162137)); !t252090.none() ? t252090 : TX(36); })}; invoke(t252088, NM(738), SITE(162138), t252089, uint32_t(1)); }); });
}
return null;
}
}
Value l_102715 = ({ const Value t252091 = self; ({ const Value t252092[] = {k_102712}; invoke(t252091, NM(1050), SITE(162139), t252092, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_102715, SITE(162140))) || !truthy(({ const Value t252093 = self; invoke(t252093, NM(942), SITE(162141), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_102716 = get(self, NM(2070), SITE(162142)); Value b_102717 = Value(object());
(void)({ const Value t252096 = ({ const Value t252094 = self; ({ const Value t252095[] = {element(l_102715, 0.0)}; invoke(t252094, NM(3757), SITE(162143), t252095, uint32_t(1)); }); }); ({ const Value t252097[] = {Value(function(w17917, "", 1, {b_102717, c2_102716, l_102715, top3_102714, dB_102713, self}, 2))}; invoke(t252096, NM(1255), SITE(162144), t252097, uint32_t(1)); }); });
return Value(function(w17919, "", 0, {b_102717, self}, 2));
}
// function 152469
Value w17989(const Call& c) { (void)c;   const double t_103026 = num(c.fn->held_()[0]);  Value q3_103028 = c[0]; 
return Value(less(get(q3_103028, NM(54), SITE(163170)), Value(t_103026), 2));
}
// at15 152727
Value f18025(Value f3_103140) { 
return ({ const Value t253537[] = {add(TX(14257), f3_103140), TX(13516)}; construct(global(NM(3354), SITE(163530)), t253537, uint32_t(2)); });
}
// function 152842
Value w18058(const Call& c) { (void)c;     Value a2_103246 = c[0]; Value b_103247 = c[1]; 
return Value((num(b_103247) - num(a2_103246)));
}
// function 154499
Value w18228(const Call& c) { (void)c;   const Value q2_104001 = c.fn->held_()[0]; const double e_104005 = num(c.fn->held_()[1]);  Value v_104009 = c[0]; Value i_104010 = c[1]; 
return Value(Jmin(255.0, num(add(v_104009, Value(({ double t256187 = (({ Value t256186 = element(q2_104001, i_104010); (num(t256186) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_104010))); }) * e_104005); (t256187 * (1.0 - ((num(v_104009) / 255.0) * 0.75))); }))))));
}
// tone3 154708
Value f18258(Value q2_104219, double e_104220, Value k_104221, Value t_104222, Value I2_104197, Value hz_104191, Value L3_104179, Value lit7_104182, double warm16_104194, Value cover3_104192, Value snow2_104185, Value here3_104180) { Globals& G = *now_; 
Value id_104223 = add(Value(({ double t256701 = ((({ double t256700 = ({ double t256699 = double(int32_t(u32(num(element(q2_104219, 0.0))) << (u32(16.0) & 31))); double(i32(t256699) | i32(double(int32_t(u32(num(element(q2_104219, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t256700) | i32(num(element(q2_104219, 2.0)))); }) * 32.0) + (e_104220 * 4.0)); (t256701 + (equal(k_104221, Value(2.0)) ? 2.0 : 0.0)); })), t_104222);
Value v_104224 = ({ const Value t256702 = I2_104197; ({ const Value t256703[] = {id_104223}; invoke(t256702, NM(197), SITE(166147), t256703, uint32_t(1)); }); });
if (({ Value t256704 = v_104224; equal(t256704, ({ 0.0; undefined; })); })) {
{
Value far8_104225 = f18256(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_104220), here3_104180); Value own9_104226 = (equal(k_104221, Value(2.0)) ? ({ const Value t256705[] = {({ const Value t256706 = L3_104179; ({ const Value t256707[] = {((less(element(q2_104219, 0.0), Value(200.0), 1) && less(element(q2_104219, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t256708[] = {q2_104219, Value(0.8)}; call(G.dim14_4928, undefined, t256708, uint32_t(2)); }))}; invoke(t256706, NM(297), SITE(166148), t256707, uint32_t(1)); }); }), q2_104219, lit7_104182}; call(G.mixc2_1897, undefined, t256705, uint32_t(3)); }) : ({ const Value t256709[] = {({ const Value t256710 = L3_104179; ({ const Value t256711[] = {q2_104219}; invoke(t256710, NM(297), SITE(166149), t256711, uint32_t(1)); }); }), q2_104219, Value((warm16_104194 * num(lit7_104182)))}; call(G.mixc2_1897, undefined, t256709, uint32_t(3)); }));
(void)({ const Value t256712 = I2_104197; ({ const Value t256713[] = {id_104223, (v_104224 = ({ const Value t256714[] = {({ const Value t256715[] = {(truthy(({ const Value t256717 = t_104222; !truthy(t256717) ? t256717 : Value(less(cover3_104192, Value(0.02), 1)); })) ? ({ const Value t256716[] = {own9_104226, snow2_104185, Value((0.88 * num(cover3_104192)))}; call(G.mixc2_1897, undefined, t256716, uint32_t(3)); }) : own9_104226), get(L3_104179, NM(303), SITE(166150)), Value((num(far8_104225) * (equal(k_104221, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc2_1897, undefined, t256715, uint32_t(3)); })}; call(G.css2_1896, undefined, t256714, uint32_t(1)); }))}; invoke(t256712, NM(200), SITE(166151), t256713, uint32_t(2)); }); });
}
}
return v_104224;
}
// function 154947
Value w18288(const Call& c) { (void)c;     Value p_104421 = c[0]; 
return element(p_104421, 0.0);
}
// fades 155345
Value w18327(const Call& c) { Globals& G = *now_; (void)c;     Value len2_104636 = c[0]; Value wide4_104637 = c[1]; Value high4_104638 = c[2]; Value t257495 = c[3]; if (t257495.undef()) t257495 = Value(G.WALL5_4940); Value wall5_104639 = t257495; 
return Value((13.8 / ({ double t257499 = ({ double t257498 = ((({ double t257496 = G.C5_4939; (t257496 * (-std::log((1.0 - num(wall5_104639))))); }) * 2.0) / M_PI); (t257498 * ({ double t257497 = (1.0 / num(wide4_104637)); (t257497 + (1.0 / num(high4_104638))); })); }); (t257499 + (G.SPREAD_4941 * Jpow((M_PI / Jmax(20.0, num(len2_104636))), 2.0))); })));
}
// goTo 155804
Value w18357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_104787 = c[0]; 
Value g_104788 = ({ Value t258045; t258045 = ({ const Value t258047 = ({ Value t258046 = G.GO3_4967; element(t258046, get(get(self, NM(200), SITE(167404)), NM(79), SITE(167405))); }); if (t258047.none()) goto L258044; ({ const Value t258048[] = {Value(function(w18358, "", 1, {type_104787}, 2))}; invoke(t258047, NM(381), SITE(167406), t258048, uint32_t(1)); }); }); L258044: t258045; });
if (!truthy(g_104788)) {
return Value(false);
}
if (!truthy(get(self, NM(150), SITE(167407)))) {
(void)({ const Value t258049 = self; invoke(t258049, NM(399), SITE(167408), nullptr, uint32_t(0)); });
}
Value w_104789 = get(self, NM(150), SITE(167409)); Value s0_104790 = ({ const Value t258050 = w_104789; ({ const Value t258051[] = {type_104787, add(get(self, NM(1819), SITE(167410)), Value(400.0))}; invoke(t258050, NM(429), SITE(167411), t258051, uint32_t(2)); }); });
if (looseEqual(s0_104790, null)) {
return Value(false);
}
Value l_104791 = ({ const Value t258052 = w_104789; ({ const Value t258053[] = {Value((num(s0_104790) - 500.0)), add(s0_104790, Value(4000.0))}; invoke(t258052, NM(75), SITE(167412), t258053, uint32_t(2)); }); }); Value door4_104792 = element(({ const Value t258056 = ({ const Value t258054 = l_104791; ({ const Value t258055[] = {Value(function(w18359, "", 1, {s0_104790, type_104787}, 2))}; invoke(t258054, NM(53), SITE(167413), t258055, uint32_t(1)); }); }); ({ const Value t258057[] = {Value(function(w18360, "", 2, {}, 2))}; invoke(t258056, NM(68), SITE(167414), t258057, uint32_t(1)); }); }), 0.0); Value edge5_104793 = (truthy(door4_104792) ? Value(({ Value t258058 = get(door4_104792, NM(78), SITE(167415)); (num(t258058) - (equal(get(door4_104792, NM(57), SITE(167416)), TX(61)) ? 90.0 : 130.0)); })) : add(s0_104790, Value(400.0)));
Value p_104794 = edge5_104793; Value best2_104795 = Value(1000000000.0);
{ double n3_104800 = 0.0;
for (; (n3_104800 < 24.0); (n3_104800 = (n3_104800 + 1.0))) {
{
Value q2_104801 = add(edge5_104793, Value((truthy(door4_104792) ? ((-n3_104800) * 25.0) : (n3_104800 * 50.0)))); Value bad_104802 = ({ Value t258065 = ({ Value t258064 = ({ const Value t258060 = l_104791; ({ const Value t258061[] = {Value(function(w18361, "", 2, {door4_104792, q2_104801}, 2)), Value(0.0)}; invoke(t258060, NM(470), SITE(167417), t258061, uint32_t(2)); }); }); add(t258064, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t258062 = w_104789; ({ const Value t258063[] = {q2_104801, Value(12.0)}; invoke(t258062, NM(54), SITE(167418), t258063, uint32_t(2)); }); }), NM(418), SITE(167419)))) - 0.06)) * 10.0))); }); add(t258065, Value((n3_104800 / 40.0))); });
if (less(bad_104802, best2_104795, 0)) {
{
(void)(best2_104795 = bad_104802);
(void)(p_104794 = q2_104801);
}
}
}
} }
(void)({ const double t258066 = Jmax(1200.0, num(p_104794)); set(self, NM(1819), Value(t258066), SITE(167420)); t258066; });
(void)({ const Value t258067 = listed({get(self, NM(1819), SITE(167421)), element(g_104788, 1.0), get(get(self, NM(200), SITE(167422)), NM(79), SITE(167423))}); set(self, NM(3906), t258067, SITE(167424)); t258067; });
(void)({ const Value t258068 = self; ({ const Value t258069[] = {Value(true)}; invoke(t258068, NM(35), SITE(167425), t258069, uint32_t(1)); }); });
(void)({ const Value t258070 = null; set(self, NM(150), t258070, SITE(167426)); t258070; });
return element(g_104788, 1.0);
}
// function 155989
Value w18377(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_104832 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at15_104829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_104828 = c.fn->held_()[2];  Value e_104835 = c[0]; 
if (!truthy(get(self, NM(2905), SITE(167769)))) {
{
(void)(go4_104832->v = made(SHAPE(2491), {get(e_104835, NM(2425), SITE(167770)), get(e_104835, NM(2420), SITE(167771)), get(e_104835, NM(2421), SITE(167772))}));
return undefined;
}
}
if (truthy(at15_104829->v)) {
return undefined;
}
(void)(at15_104829->v = made(SHAPE(2492), {get(e_104835, NM(2425), SITE(167773)), get(e_104835, NM(2420), SITE(167774)), get(self, NM(3908), SITE(167775)), ({ const Value t258308[] = {e_104835}; call(G.fingerTime_46, undefined, t258308, uint32_t(1)); })}));
{ try {
(void)({ const Value t258310 = el2_104828; ({ const Value t258311[] = {get(e_104835, NM(2425), SITE(167776))}; invoke(t258310, NM(2426), SITE(167777), t258311, uint32_t(1)); }); });
}
 catch (Thrown& t258309) { (void)t258309; 
} }
return undefined;
}
// function 157339
Value w18521(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t260372 = self; invoke(t260372, NM(981), SITE(170089), nullptr, uint32_t(0)); });
}
// function 157511
Value w18550(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_105536 = c[0]; 
return ({ const Value t260556 = ({ Value t260555 = get(self, NM(3961), SITE(170299)); element(t260555, get(self, NM(1985), SITE(170300))); }); ({ const Value t260557[] = {glue({TX(14502), element(q2_105536, 0.0), TX(14102)})}; invoke(t260556, NM(2437), SITE(170301), t260557, uint32_t(1)); }); });
}
// then 159168
Value w18722(const Call& c) { (void)c;     Value x_105943 = c[0]; Value k_105944 = c[1]; 
return ({ Arr* t261455 = array(2); spread(t261455, (equal(k_105944, TX(14647)) ? listed({listed({TX(2527), TX(14979), TX(6500)}), listed({TX(14581), TX(14980), TX(14981)})}) : listed({listed({TX(2), TX(14982)}), listed({TX(2527), TX(14983), TX(2452)})}))); t261455->push(listed({TX(2527), (truthy(get(get(x_105943, NM(202), SITE(171136)), NM(765), SITE(171137))) ? TX(14984) : TX(14985)), TX(4020)})); Value{t261455}; });
}
// only 159420
Value w18803(const Call& c) { (void)c;     Value x_106015 = c[0]; 
return Value(equal(get(get(x_106015, NM(202), SITE(171213)), NM(474), SITE(171214)), TX(3035)));
}
// log 159672
Value w18874(const Call& c) { Globals& G = *now_; (void)c;     Value x_106086 = c[0]; 
return glue({TX(15546), (truthy(({ const Value t261571[] = {x_106086}; call(G.comes_5038, undefined, t261571, uint32_t(1)); })) ? TX(3718) : TX(15547)), TX(15548)});
}
// function 160338
Value w18992(const Call& c) { (void)c;     Value l_106287 = c[0]; 
return get(l_106287, NM(2130), SITE(171577));
}
// function 160472
Value w19029(const Call& c) { (void)c;   const Value car3_106361 = c.fn->held_()[0];  Value l_106362 = c[0]; 
return Value(({ Value t261999 = ({ const Value t261998 = get(car3_106361, NM(2051), SITE(171666)); truthy(t261998) ? t261998 : Value(0.0); }); less(t261999, get(l_106362, NM(54), SITE(171667)), 3); }));
}
// ok 160906
Value w19099(const Call& c) { (void)c;     Value s2_106464 = c[0]; 
return Value((Jmod(num(get(s2_106464, NM(1981), SITE(171823))), 2.0) == 0.0));
}
// text 160916
Value w19126(const Call& c) { (void)c;      
return TX(15624);
}
// title 160921
Value w19144(const Call& c) { (void)c;      
return TX(15634);
}
// stop 161033
Value w19171(const Call& c) { (void)c;     Value why_106512 = c[0]; 
throw Thrown{({ const Value t262280[] = {why_106512}; construct(global(NM(1528), SITE(171899)), t262280, uint32_t(1)); })};
}
// scene 161485
Value w19235(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106705 = c[0]; Value id_106706 = c[1]; Value t263023 = c[2]; if (t263023.undef()) t263023 = TX(13578); Value k_106707 = t263023; 
(void)({ const Value t263024[] = {s2_106705}; call(G.free2_5247, undefined, t263024, uint32_t(1)); });
(void)({ const Value t263025[] = {({ const Value t263028 = get(s2_106705, NM(2062), SITE(172411)); !truthy(t263028) ? t263028 : Value(equal(({ const Value t263026 = G.TALE_5326; ({ const Value t263027[] = {s2_106705}; invoke(t263026, NM(2066), SITE(172412), t263027, uint32_t(1)); }); }), id_106706)); }), TX(15759)}; call(G.need2_5246, undefined, t263025, uint32_t(2)); });
Value q2_106708 = get(({ const Value t263029 = G.TALE_5326; ({ const Value t263030[] = {s2_106705, id_106706}; invoke(t263029, NM(2067), SITE(172413), t263030, uint32_t(2)); }); }), NM(547), SITE(172414));
if (truthy(q2_106708)) {
{
Value c2_106709 = ({ const Value t263031 = get(q2_106708, NM(2031), SITE(172415)); ({ const Value t263032[] = {Value(function(w19236, "", 1, {k_106707}, 2))}; invoke(t263031, NM(381), SITE(172416), t263032, uint32_t(1)); }); });
(void)({ const Value t263033[] = {c2_106709, TX(15760)}; call(G.need2_5246, undefined, t263033, uint32_t(2)); });
(void)({ const Value t263034[] = {Value(!truthy(get(c2_106709, NM(706), SITE(172417)))), get(c2_106709, NM(706), SITE(172418))}; call(G.need2_5246, undefined, t263034, uint32_t(2)); });
}
}
(void)({ const Value t263035 = G.TALE_5326; ({ const Value t263036[] = {s2_106705, id_106706, k_106707}; invoke(t263035, NM(1982), SITE(172419), t263036, uint32_t(3)); }); });
return undefined;
}
// weekSum 161852
Value w19280(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106818 = c[0]; 
Value n3_106819 = get(f5419(s2_106818), NM(2102), SITE(172826));
return ({ const Value t263509 = listed({listed({TX(3673), Value((num(n3_106819) * num(({ const Value t263506[] = {s2_106818}; call(G.shiftPay_5172, undefined, t263506, uint32_t(1)); }))))}), listed({TX(3095), Value((truthy(get(s2_106818, NM(2038), SITE(172830))) ? (-Jround(({ Value t263508 = get(get(s2_106818, NM(2038), SITE(172827)), NM(12), SITE(172828)); Jmin(num(t263508), num(({ const Value t263507[] = {get(s2_106818, NM(2038), SITE(172829))}; call(G.weekly_5261, undefined, t263507, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3638), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_106818, NM(1431), SITE(172831)), SITE(172832))) - 1.0))))})}); ({ const Value t263510[] = {Value(function(w19281, "", 1, {}, 2))}; invoke(t263509, NM(53), SITE(172833), t263510, uint32_t(1)); }); });
}
// tuneLimits 162196
Value w19312(const Call& c) { (void)c;     Value car3_106881 = c[0]; 
return made(SHAPE(2566), {listed({Value(0.8), Value((truthy(get(get(car3_106881, NM(715), SITE(172927)), NM(1994), SITE(172928))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t263631 = get(get(car3_106881, NM(715), SITE(172929)), NM(2129), SITE(172930)); !truthy(t263631) ? t263631 : Value(less(({ const Value t263630 = get(car3_106881, NM(832), SITE(172931)); truthy(t263630) ? t263630 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t263632 = get(car3_106881, NM(2002), SITE(172932)); truthy(t263632) ? t263632 : Value(1.0); }), ({ const Value t263633 = get(car3_106881, NM(2002), SITE(172933)); truthy(t263633) ? t263633 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// winterCar 162767
Value w19323(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106903 = c[0]; 
return Value((((less(get(({ Value t263673 = G.CARS4_5070; element(t263673, get(c2_106903, NM(141), SITE(172972))); }), NM(2094), SITE(172973)), Value(100000.0), 0) && !truthy(get(c2_106903, NM(2009), SITE(172974)))) && !truthy(get(c2_106903, NM(2039), SITE(172975)))) && !equal(({ Value t263675; t263675 = ({ const Value t263676 = get(c2_106903, NM(1995), SITE(172976)); if (t263676.none()) goto L263674; get(t263676, NM(116), SITE(172977)); }); L263674: t263675; }), TX(2814))));
}
// function 163065
Value w19386(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107043 = c.fn->held_()[0];  Value c3_107055 = c[0]; 
return ({ const Value t264367[] = {s2_107043, c3_107055}; call(G.ready6_5171, undefined, t264367, uint32_t(2)); });
}
// function 163085
Value w19413(const Call& c) { Globals& G = *now_; (void)c;     Value c3_107096 = c[0]; 
return ({ const Value t264484[] = {c3_107096}; call(G.winterCar_5298, undefined, t264484, uint32_t(1)); });
}
// function 163173
Value w19478(const Call& c) { Globals& G = *now_; (void)c;     Value t_107211 = c[0]; 
return glue({get(({ Value t265069 = G.CLASSES_5106; element(t265069, get(t_107211, NM(160), SITE(174431))); }), NM(65), SITE(174432)), TX(16327), get(t_107211, NM(8), SITE(174433))});
}
// add10 163389
bool f19533(Value k_107336, bool yes_107337, double need3_107338, Value n3_107329, double q2_107330) { 
(void)({ const Value t265483 = (yes_107337 ? add(({ const Value t265482 = element(n3_107329, k_107336); truthy(t265482) ? t265482 : Value(0.0); }), Value(q2_107330)) : Value(0.0)); put(n3_107329, k_107336, t265483); t265483; });
return less(element(n3_107329, k_107336), Value(need3_107338), 3);
}
// wear 163457
Value w19540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_107354 = get(get(get(get(self, NM(3636), SITE(174961)), NM(766), SITE(174962)), NM(1847), SITE(174963)), NM(1072), SITE(174964));
return listed({get(c2_107354, NM(1917), SITE(174965)), get(c2_107354, NM(1924), SITE(174966)), get(c2_107354, NM(1755), SITE(174967)), get(c2_107354, NM(2001), SITE(174968))});
}
// function 164152
Value w19598(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107475 = c.fn->held_()[0];  Value p2_107477 = c[0]; 
return ({ const Value t265827[] = {p2_107477, made(SHAPE(2646), {Value((num(get(c2_107475, NM(153), SITE(175352))) * 13.0)), get(c2_107475, NM(153), SITE(175353))})}; call(G.wallfan_1806, undefined, t265827, uint32_t(2)); });
}
// function 165964
Value w19874(const Call& c) { (void)c;     Value q2_108163 = c[0]; 
return listed({q2_108163, TX(2703), Value(0.0), Value(0.2)});
}
// function 166014
Value w19895(const Call& c) { (void)c;      
return Value(1.0);
}
// DIM 166023
Value w19898(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_5501;
}
// function 166441
Value w19950(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108220 = c.fn->held_()[0]; const Value P15_108222 = c.fn->held_()[1]; const double L3_108225 = num(c.fn->held_()[2]); const double u_108221 = num(c.fn->held_()[3]);  Value p_108228 = c[0]; 
return ({ const Value t267720 = p_108228; ({ const Value t267721[] = {({ Value t267722 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t267722, Jmod(std::floor((num(get(c2_108220, NM(153), SITE(176887))) / 27.0)), 5.0)); }), ({ const Value t267723[] = {Value((num(get(P15_108222, NM(12), SITE(176888))) - 2.6)), add(add(get(P15_108222, NM(12), SITE(176889)), Value(L3_108225)), Value(1.0)), Value(u_108221)}; call(G.mix23_5471, undefined, t267723, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1630), {Value(0.0), Value(1.0), Value((u_108221 * 60.0))})}; invoke(t267720, NM(1072), SITE(176890), t267721, uint32_t(5)); }); });
}
// function 166447
Value w19951(const Call& c) { (void)c;     Value c2_108229 = c[0]; 
return ({ const Value t267724 = c2_108229; ({ const Value t267725[] = {TX(4156), Value(function(w19952, "", 1, {c2_108229}, 2))}; invoke(t267724, NM(2286), SITE(176891), t267725, uint32_t(2)); }); });
}
// function 166659
Value w19990(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108337 = c[0]; 
return ({ const Value t268007[] = {p3_108337, Value(0.14), TX(4147)}; call(G.spanner_1798, undefined, t268007, uint32_t(3)); });
}
// function 167223
Value w20034(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108463 = c.fn->held_()[0];  Value p_108464 = c[0]; 
return ({ const Value t268428[] = {p_108464, get(c2_108463, NM(153), SITE(177383)), get(c2_108463, NM(78), SITE(177384))}; call(G.machine_5508, undefined, t268428, uint32_t(3)); });
}
// function 167228
Value w20040(const Call& c) { (void)c;   const Value c2_108469 = c.fn->held_()[0]; const double u_108470 = num(c.fn->held_()[1]);  Value p_108472 = c[0]; 
if (truthy(get(get(c2_108469, NM(78), SITE(177413)), NM(4073), SITE(177414)))) {
return undefined;
}
(void)({ const Value t268446 = p_108472; ({ const Value t268447[] = {Value(0.0), Value((-0.0 - ((u_108470 * u_108470) * 0.22))), Value(0.006), Value(0.011), TX(16725), Value(0.0)}; invoke(t268446, NM(247), SITE(177415), t268447, uint32_t(6)); }); });
return undefined;
}
// function 167448
Value w20075(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108559 = c[0]; 
const Value t268688 = c2_108559; needObject(t268688); Value P15_108560 = get(t268688, NM(794), SITE(177612)); Value w_108561 = ({ const Value t268689[] = {TX(2952), get(P15_108560, NM(476), SITE(177613)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t268689, uint32_t(3)); }); double x_108562 = (num(get(P15_108560, NM(1629), SITE(177614))) - 0.62);
(void)({ const Value t268694 = ({ const Value t268692 = ({ const Value t268690 = w_108561; ({ const Value t268691[] = {TX(70), Value(3.0)}; invoke(t268690, NM(1066), SITE(177615), t268691, uint32_t(2)); }); }); ({ const Value t268693[] = {Value(x_108562), Value(1.3)}; invoke(t268692, NM(1062), SITE(177616), t268693, uint32_t(2)); }); }); ({ const Value t268695[] = {Value(1.0)}; invoke(t268694, NM(801), SITE(177617), t268695, uint32_t(1)); }); });
Value t0_108563 = get(w_108561, NM(153), SITE(177618));
(void)({ const Value t268704 = ({ const Value t268702 = ({ const Value t268700 = ({ const Value t268698 = ({ const Value t268696 = w_108561; ({ const Value t268697[] = {TX(1478), Value(2.4)}; invoke(t268696, NM(1066), SITE(177619), t268697, uint32_t(2)); }); }); ({ const Value t268699[] = {TX(1086), Value(1.8)}; invoke(t268698, NM(1066), SITE(177620), t268699, uint32_t(2)); }); }); ({ const Value t268701[] = {TX(800), Value(1.2)}; invoke(t268700, NM(1066), SITE(177621), t268701, uint32_t(2)); }); }); ({ const Value t268703[] = {get(P15_108560, NM(476), SITE(177622)), Value(1.1)}; invoke(t268702, NM(1062), SITE(177623), t268703, uint32_t(2)); }); }); invoke(t268704, NM(76), SITE(177624), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108561, NM(153), SITE(177625)), Value(array()), listed({listed({Value(0.0), TX(4253), Value(0.0), Value(0.85), add(t0_108563, Value(0.4))}), listed({add(t0_108563, Value(0.4)), TX(1316), Value((-3.0)), Value(0.85)})}), Value(function(w20076, "at", 1, {w_108561, t0_108563}, 2))});
}
// play 168094
Value w20201(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108903 = c[0]; 
const Value t269691 = c2_108903; needObject(t269691); Value P15_108904 = get(t269691, NM(794), SITE(178209)); double a2_108905 = ({ Value t269692 = add(get(P15_108904, NM(158), SITE(178210)), Value(0.35)); Jmin(num(t269692), (num(get(P15_108904, NM(327), SITE(178211))) - 2.0)); }); Value z_108906 = ({ const Value t269693[] = {TX(2867), Value((a2_108905 + 1.5))}; construct(G.Way2_5384, t269693, uint32_t(2)); });
(void)({ const Value t269700 = ({ const Value t269698 = ({ const Value t269696 = ({ const Value t269694 = z_108906; ({ const Value t269695[] = {Value((-1.0))}; invoke(t269694, NM(801), SITE(178212), t269695, uint32_t(1)); }); }); ({ const Value t269697[] = {TX(1114), Value(3.2)}; invoke(t269696, NM(1066), SITE(178213), t269697, uint32_t(2)); }); }); ({ const Value t269699[] = {add(get(P15_108904, NM(327), SITE(178214)), Value(0.6)), Value(1.0)}; invoke(t269698, NM(1062), SITE(178215), t269699, uint32_t(2)); }); }); ({ const Value t269701[] = {Value(1.0)}; invoke(t269700, NM(76), SITE(178216), t269701, uint32_t(1)); }); });
return made(SHAPE(964), {Value(6.0), listed({Value((a2_108905 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2867), TX(16859)})}), Value(array()), Value(function(w20202, "at", 1, {Value(a2_108905), z_108906}, 2))});
}
// function 168297
Value w20234(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108963 = c[0]; 
(void)({ const Value t269824 = p3_108963; ({ const Value t269825[] = {TX(16877), TX(16878), G.INK14_5542, Value(0.012)}; invoke(t269824, NM(248), SITE(178291), t269825, uint32_t(4)); }); });
{ double n3_108964 = 0.0;
for (; (n3_108964 < 9.0); (n3_108964 = (n3_108964 + 1.0))) {
(void)({ const Value t269827 = p3_108963; ({ const Value t269828[] = {listed({listed({Value(((-0.5) + (n3_108964 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_108964 * 0.112))), Value(0.14)})}), TX(16879), Value(0.012)}; invoke(t269827, NM(204), SITE(178292), t269828, uint32_t(3)); }); });
} }
return undefined;
}
// function 169890
Value w20378(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109377 = c.fn->held_()[0]; const Value t0_109375 = c.fn->held_()[1]; const bool shut3_109379 = truthy(c.fn->held_()[2]);  Value p2_109381 = c[0]; 
return ({ const Value t270686[] = {p2_109381, made(SHAPE(2727), {Value((less(t_109377, Value((num(t0_109375) - 0.5)), 1) && !shut3_109379)), Value((less(t_109377, add(t0_109375, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_1819, undefined, t270686, uint32_t(2)); });
}
// function 170454
Value w20466(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_109549 = c.fn->held_()[0];  Value k_109574 = c[0]; 
return ({ const Value t271237[] = {({ const Value t271238 = get(s2_109549, NM(3687), SITE(179445)); truthy(t271238) ? t271238 : Value(object()); }), k_109574}; call(G.takes_5664, undefined, t271237, uint32_t(2)); });
}
// line 170903
Value w20519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_109735 = c[0]; Value id_109736 = c[1]; 
Value w_109737 = who3_109735; Value got_109738 = (truthy(element(G.BY_5622, id_109736)) ? id_109736 : ({ Value t271952 = ({ const Value t271951 = get(self, NM(2694), SITE(180154)); Value t271950 = get(t271951, NM(2117), SITE(180152)); if (!truthy(t271950)) { t271950 = Value(object()); set(t271951, NM(2117), t271950, SITE(180153)); } t271950; }); f6219(t271952, who3_109735, id_109736, get(get(self, NM(188), SITE(180155)), NM(146), SITE(180156)), undefined); }));
if (truthy(got_109738)) {
(void)({ const Value t271953 = self; ({ const Value t271954[] = {w_109737, got_109738}; invoke(t271953, NM(4064), SITE(180157), t271954, uint32_t(2)); }); });
}
return undefined;
}
// ctx 170907
Value w20520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2745), {get(self, NM(474), SITE(180158)), get(self, NM(452), SITE(180159)), get(get(self, NM(188), SITE(180160)), NM(146), SITE(180161)), ({ const Value t271955 = get(get(self, NM(726), SITE(180162)), NM(1160), SITE(180163)); truthy(t271955) ? t271955 : Value(0.0); }), get(get(self, NM(188), SITE(180164)), NM(1054), SITE(180165))});
}
// function 171384
Value w20615(const Call& c) { (void)c;   const Value c2_110017 = c.fn->held_()[0];  Value q2_110024 = c[0]; 
return Value(({ Value t272930 = get(q2_110024, NM(141), SITE(181139)); equal(t272930, get(c2_110017, NM(141), SITE(181140))); }));
}
// frame 171471
Value w20640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110083 = c[0]; 
Value s2_110084 = get(self, NM(388), SITE(181307)); Value n3_110085 = ({ const Value t273110 = ({ Value t273107; t273107 = ({ const Value t273108 = get(self, NM(3636), SITE(181308)); const Value t273109 = get(t273108, NM(2435), SITE(181309)); if (t273109.none()) goto L273106; call(t273109, t273108, nullptr, uint32_t(0)); }); L273106: t273107; }); !t273110.none() ? t273110 : Value(2.0); });
if (truthy(({ const Value t273116 = ({ const bool t273111 = !truthy(get(get(self, NM(113), SITE(181310)), NM(1933), SITE(181311))); t273111 ? Value(t273111) : get(global(NM(5), SITE(181312)), NM(1093), SITE(181313)); }); truthy(t273116) ? t273116 : ({ Value t273113; t273113 = ({ const Value t273114 = get(self, NM(3636), SITE(181314)); const Value t273115 = get(t273114, NM(2937), SITE(181315)); if (t273115.none()) goto L273112; call(t273115, t273114, nullptr, uint32_t(0)); }); L273112: t273113; }); }))) {
return undefined;
}
(void)({ const Value t273117 = get(self, NM(1048), SITE(181316)); ({ const Value t273118[] = {get(s2_110084, NM(446), SITE(181317))}; invoke(t273117, NM(399), SITE(181318), t273118, uint32_t(1)); }); });
if (!equal(n3_110085, get(s2_110084, NM(2435), SITE(181319)))) {
{
(void)({ const Value t273119 = n3_110085; set(s2_110084, NM(2435), t273119, SITE(181320)); t273119; });
(void)({ const bool t273120 = true; set(self, NM(1313), Value(t273120), SITE(181321)); t273120; });
}
}
if (!truthy(n3_110085)) {
{
Value at15_110087 = ({ const Value t273121 = listed({get(get(self, NM(160), SITE(181322)), NM(3625), SITE(181323)), get(get(self, NM(160), SITE(181324)), NM(3671), SITE(181325))}); invoke(t273121, NM(17), SITE(181326), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1313), SITE(181327))) && equal(at15_110087, get(self, NM(198), SITE(181328))))) {
return undefined;
}
(void)({ const Value t273122 = at15_110087; set(self, NM(198), t273122, SITE(181329)); t273122; });
(void)({ const Value t273123 = s2_110084; ({ const Value t273124[] = {Value(0.000001)}; invoke(t273123, NM(424), SITE(181330), t273124, uint32_t(1)); }); });
(void)({ const Value t273125 = s2_110084; invoke(t273125, NM(3429), SITE(181331), nullptr, uint32_t(0)); });
(void)({ const Value t273126 = s2_110084; invoke(t273126, NM(334), SITE(181332), nullptr, uint32_t(0)); });
(void)({ const bool t273127 = false; set(self, NM(1313), Value(t273127), SITE(181333)); t273127; });
return undefined;
}
}
Value wait_110086 = ({ const Value t273129 = add(({ const Value t273128 = get(self, NM(1001), SITE(181334)); truthy(t273128) ? t273128 : Value(0.0); }), dt_110083); set(self, NM(1001), t273129, SITE(181335)); t273129; });
if ((!truthy(get(self, NM(1313), SITE(181336))) && less(wait_110086, Value((truthy(({ const Value t273132 = ({ const Value t273131 = ({ const Value t273130 = get(s2_110084, NM(362), SITE(181337)); truthy(t273130) ? t273130 : get(s2_110084, NM(2190), SITE(181338)); }); truthy(t273131) ? t273131 : get(s2_110084, NM(2117), SITE(181339)); }); truthy(t273132) ? t273132 : Value(!truthy(get(get(s2_110084, NM(1380), SITE(181340)), NM(553), SITE(181341)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t273133 = 0.0; set(self, NM(1001), Value(t273133), SITE(181342)); t273133; });
(void)({ const bool t273134 = false; set(self, NM(1313), Value(t273134), SITE(181343)); t273134; });
(void)({ const Value t273135 = s2_110084; ({ const Value t273136[] = {wait_110086}; invoke(t273135, NM(424), SITE(181344), t273136, uint32_t(1)); }); });
(void)({ const Value t273137 = s2_110084; invoke(t273137, NM(334), SITE(181345), nullptr, uint32_t(0)); });
if (({ bool t273140 = !!truthy(get(s2_110084, NM(362), SITE(181346))); !equal(Value(t273140), ({ const Value t273138 = get(get(self, NM(113), SITE(181347)), NM(18), SITE(181348)); ({ const Value t273139[] = {TX(16989)}; invoke(t273138, NM(2414), SITE(181349), t273139, uint32_t(1)); }); })); })) {
(void)({ const Value t273141 = self; invoke(t273141, NM(2032), SITE(181350), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 172144
Value w20742(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_110341 = c[0]; 
(void)({ const Value t273634 = e_110341; invoke(t273634, NM(3682), SITE(181738), nullptr, uint32_t(0)); });
if (truthy(({ const Value t273639 = ({ const Value t273635 = get(e_110341, NM(3658), SITE(181739)); ({ const Value t273636[] = {TX(13970)}; invoke(t273635, NM(3659), SITE(181740), t273636, uint32_t(1)); }); }); truthy(t273639) ? t273639 : ({ const Value t273637 = get(e_110341, NM(3658), SITE(181741)); ({ const Value t273638[] = {TX(14089)}; invoke(t273637, NM(3659), SITE(181742), t273638, uint32_t(1)); }); }); }))) {
(void)({ const Value t273640 = self; invoke(t273640, NM(981), SITE(181743), nullptr, uint32_t(0)); });
}
return undefined;
}
// over 172364
Value w20782(const Call& c) { Globals& G = *now_; (void)c;     Value p_110467 = c[0]; Value c2_110468 = c[1]; 
(void)({ const Value t273949 = p_110467; ({ const Value t273950[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17097), Value(0.0)}; invoke(t273949, NM(158), SITE(181944), t273950, uint32_t(6)); }); });
(void)({ const Value t273951 = p_110467; ({ const Value t273952[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(17098), Value(0.04)}; invoke(t273951, NM(204), SITE(181945), t273952, uint32_t(3)); }); });
if (truthy(get(c2_110468, NM(479), SITE(181946)))) {
{
(void)({ const Value t273953 = p_110467; ({ const Value t273954[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(17099), Value(0.0)}; invoke(t273953, NM(158), SITE(181947), t273954, uint32_t(6)); }); });
(void)({ const Value t273955 = p_110467; ({ const Value t273956[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(17098), Value(0.04)}; invoke(t273955, NM(204), SITE(181948), t273956, uint32_t(3)); }); });
}
}
(void)({ const Value t273957 = p_110467; ({ const Value t273958[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17100), Value(0.0)}; invoke(t273957, NM(247), SITE(181949), t273958, uint32_t(6)); }); });
(void)({ const Value t273959 = p_110467; ({ const Value t273960[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM26_5748, Value(0.42)}; invoke(t273959, NM(240), SITE(181950), t273960, uint32_t(5)); }); });
(void)({ const Value t273961 = p_110467; ({ const Value t273962[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM26_5748, Value(0.13), Value(2.2)}; invoke(t273961, NM(240), SITE(181951), t273962, uint32_t(6)); }); });
return undefined;
}
// function 172514
Value w20792(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110551 = c[0]; 
return ({ const Value t274190[] = {p2_110551, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4138), TX(3924)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1717)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(17142), TX(17143)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(7154)})})}; call(G.tins_1811, undefined, t274190, uint32_t(2)); });
}
// place7 172644
Value w20810(const Call& c) { (void)c;     Value d_110647 = c[0]; 
Box* a2_110648 = box(Value(0.0));
return ({ const Value t274329 = ({ const Value t274327 = get(d_110647, NM(1793), SITE(182112)); ({ const Value t274328[] = {Value(0.0), Value(5.0)}; invoke(t274327, NM(232), SITE(182113), t274328, uint32_t(2)); }); }); ({ const Value t274330[] = {Value(function(w20811, "", 1, {Value(reinterpret_cast<uint64_t>(a2_110648), 0)}, 2))}; invoke(t274329, NM(16), SITE(182114), t274330, uint32_t(1)); }); });
}
// count 174050
Value w20994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// held 174375
Value w21039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111569 = c[0]; Value a2_111570 = c[1]; Value t276897 = c[2]; if (t276897.undef()) t276897 = Value(0.0); Value off3_111571 = t276897; 
if (!equal(Value(kindOf(get(a2_111570, NM(530), SITE(184166)))), TX(1839))) {
return undefined;
}
{ Box* i_111572 = box(Value(0.0));
for (bool t276898 = false;; t276898 = true) { if (t276898) { i_111572 = box(i_111572->v); (i_111572->v = Value((num(i_111572->v) + 1.0)));
 } if (!({ Value t276899 = i_111572->v; less(t276899, get(a2_111570, NM(530), SITE(184167)), 0); })) break;
(void)({ const Value t276900 = p_111569; ({ const Value t276901[] = {({ Value t276903 = add(get(a2_111570, NM(7), SITE(184168)), off3_111571); add(t276903, Value((({ Value t276902 = i_111572->v; (num(t276902) - ((num(get(a2_111570, NM(530), SITE(184169))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_111570, NM(8), SITE(184170)), Value(0.006)), Value(function(w21040, "", 1, {Value(reinterpret_cast<uint64_t>(i_111572), 0), self}, 2)), Value((({ Value t276904 = i_111572->v; (num(t276904) - ((num(get(a2_111570, NM(530), SITE(184171))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t276900, NM(458), SITE(184172), t276901, uint32_t(4)); }); });
} }
return undefined;
}
// put 174464
Value w21046(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_111589 = c[0]; 
(void)({ const Value t276936 = get(self, NM(113), SITE(184198)); ({ const Value t276937[] = {TX(51), get(d_111589, NM(39), SITE(184199))}; invoke(t276936, NM(81), SITE(184200), t276937, uint32_t(2)); }); });
if (({ Value t276941 = ({ Value t276939; t276939 = ({ const Value t276940 = get(self, NM(248), SITE(184201)); if (t276940.none()) goto L276938; get(t276940, NM(214), SITE(184202)); }); L276938: t276939; }); equal(t276941, get(d_111589, NM(214), SITE(184203))); })) {
{
(void)({ const Value t276942 = d_111589; set(self, NM(248), t276942, SITE(184204)); t276942; });
return undefined;
}
}
(void)({ const Value t276943 = self; ({ const Value t276944[] = {d_111589, ({ Value t276945 = lengthOf(get(d_111589, NM(2348), SITE(184205)), SITE(184206)); f6339(t276945, get(d_111589, NM(3235), SITE(184207))); }), Value(true)}; invoke(t276943, NM(1224), SITE(184208), t276944, uint32_t(3)); }); });
return undefined;
}
// back 175315
Value w21171(const Call& c) { Globals& G = *now_; (void)c;   const Value la_112104 = c.fn->held_()[0]; const Value lb_112105 = c.fn->held_()[1];  Value p_112111 = c[0]; Value w2_112112 = c[1]; Value h4_112113 = c[2]; 
return ({ const Value t278139[] = {p_112111, w2_112112, h4_112113, made(SHAPE(2826), {Value((num(w2_112112) * 0.62)), listed({listed({Value(1.0), Value((num(la_112104) * 0.45))}), listed({Value(2.0), add(add(la_112104, Value(3.6)), Value((Jmin(num(lb_112105), 4.0) * 0.5)))})}), listed({add(la_112104, Value(1.05))})})}; call(G.fore_5894, undefined, t278139, uint32_t(4)); });
}
// function 176731
Value w21375(const Call& c) { (void)c;   const Value p_112745 = c.fn->held_()[0]; const Value a2_112751 = c.fn->held_()[1]; const Value y_112752 = c.fn->held_()[2]; const Value q2_112748 = c.fn->held_()[3]; const Value i_112750 = c.fn->held_()[4]; const Value s2_112753 = c.fn->held_()[5];   
return ({ const Value t279783 = p_112745; ({ const Value t279784[] = {a2_112751, y_112752, Value(function(w21376, "", 1, {q2_112748, i_112750}, 2)), Value(0.0), s2_112753}; invoke(t279783, NM(458), SITE(185552), t279784, uint32_t(5)); }); });
}
// chalk 176754
Value w21379(const Call& c) { Globals& G = *now_; (void)c;     Value p_112763 = c[0]; Value a2_112764 = c[1]; Value t_112765 = c[2]; Value t279806 = c[3]; if (t279806.undef()) t279806 = TX(17832); Value s2_112766 = t279806; 
double x02_112767 = (num(a2_112764) - (num(({ Value t279807 = get(element(G.ART_971, 59.0), NM(665), SITE(185573)); add(t279807, get(element(G.ART_971, 59.0), NM(716), SITE(185574))); })) / 2.0));
(void)({ const Value t279808 = p_112763; ({ const Value t279809[] = {Value((x02_112767 + 0.45)), Value(0.97), Value(function(w21380, "", 1, {s2_112766}, 2)), Value((-0.02))}; invoke(t279808, NM(458), SITE(185575), t279809, uint32_t(4)); }); });
return undefined;
}
// function 176850
Value w21394(const Call& c) { (void)c;   const Value size2_112804 = c.fn->held_()[0]; const Value c2_112805 = c.fn->held_()[1]; const Value s2_112801 = c.fn->held_()[2];  Value p2_112807 = c[0]; 
Value x_112808 = get(p2_112807, NM(7), SITE(185636));
(void)({ const Value t279923 = x_112808; invoke(t279923, NM(35), SITE(185637), nullptr, uint32_t(0)); });
(void)({ const Value t279924 = x_112808; ({ const Value t279925[] = {Value((num(size2_112804) / 20.0)), Value(((-num(size2_112804)) / 20.0))}; invoke(t279924, NM(176), SITE(185638), t279925, uint32_t(2)); }); });
(void)({ const Value t279926 = TX(17853); set(x_112808, NM(26), t279926, SITE(185639)); t279926; });
(void)({ const Value t279927 = c2_112805; set(x_112808, NM(27), t279927, SITE(185640)); t279927; });
(void)({ const Value t279928 = x_112808; ({ const Value t279929[] = {s2_112801, Value(0.0), Value(0.0)}; invoke(t279928, NM(33), SITE(185641), t279929, uint32_t(3)); }); });
(void)({ const Value t279930 = x_112808; invoke(t279930, NM(40), SITE(185642), nullptr, uint32_t(0)); });
return undefined;
}
// page 176866
Value w21398(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t279936[] = {Value(0.62), Value(0.04), Value(function(w21399, "", 3, {}, 2)), made(SHAPE(2858), {Value(function(w21403, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(1016), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT3_5966, undefined, t279936, uint32_t(4)); });
}
// towerin 177084
Value w21438(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_5962;
}
// function 177882
Value w21576(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113272 = c[0]; 
(void)({ const Value t281321 = p2_113272; ({ const Value t281322[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4142), G.INK22_5923, Value(0.02)}; invoke(t281321, NM(158), SITE(186241), t281322, uint32_t(7)); }); });
(void)({ const Value t281323 = p2_113272; ({ const Value t281324[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(18103), G.INK22_5923, Value(0.01)}; invoke(t281323, NM(158), SITE(186242), t281324, uint32_t(7)); }); });
(void)({ const Value t281325 = p2_113272; ({ const Value t281326[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK22_5923, Value(0.012)}; invoke(t281325, NM(196), SITE(186243), t281326, uint32_t(7)); }); });
return undefined;
}
// tinnear 178367
Value w21675(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113589 = c[0]; 
return ({ const Value t282129[] = {Value(0.7), Value(0.0), Value(function(w21676, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(997), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(7108), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w21677, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282129, uint32_t(4)); });
}
// constructor 179043
Value w21794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113894 = c[0]; Value app_113895 = c[1]; 
(void)({ const Value t283054 = el2_113894; set(self, NM(350), t283054, SITE(187408)); t283054; });
(void)({ const Value t283055 = app_113895; set(self, NM(3636), t283055, SITE(187409)); t283055; });
(void)({ Value t283057 = ({ const Value t283056 = get(app_113895, NM(300), SITE(187410)); truthy(t283056) ? t283056 : get(app_113895, NM(1431), SITE(187411)); }); f5327(t283057, get(app_113895, NM(4118), SITE(187412))); });
(void)({ const Value t283058[] = {G.own7_4784}; call(G.useNames_5078, undefined, t283058, uint32_t(1)); });
(void)({ const Value t283065 = ({ const Value t283063 = ({ const Value t283061 = ({ const Value t283059[] = {({ const Value t283060[] = {TX(18325), TX(13516)}; construct(global(NM(3354), SITE(187414)), t283060, uint32_t(2)); })}; call(global(NM(1244), SITE(187413)), undefined, t283059, uint32_t(1)); }); ({ const Value t283062[] = {Value(function(w21795, "", 1, {}, 2))}; invoke(t283061, NM(1255), SITE(187415), t283062, uint32_t(1)); }); }); ({ const Value t283064[] = {Value(function(w21796, "", 1, {}, 2))}; invoke(t283063, NM(1255), SITE(187416), t283064, uint32_t(1)); }); }); ({ const Value t283066[] = {Value(function(w21797, "", 0, {}, 2))}; invoke(t283065, NM(2666), SITE(187417), t283066, uint32_t(1)); }); });
(void)({ const Value t283067 = listed({TX(2964)}); set(self, NM(54), t283067, SITE(187418)); t283067; });
(void)({ const Value t283068 = Value(object()); set(self, NM(1906), t283068, SITE(187419)); t283068; });
if (!truthy(({ const Value t283069 = global(NM(5), SITE(187420)); ({ const Value t283070[] = {TX(18326)}; invoke(t283069, NM(4149), SITE(187421), t283070, uint32_t(1)); }); }))) {
{
Value s2_113898 = ({ const Value t283071 = global(NM(5), SITE(187422)); ({ const Value t283072[] = {TX(18327)}; invoke(t283071, NM(41), SITE(187423), t283072, uint32_t(1)); }); });
(void)({ const Value t283073 = TX(18326); set(s2_113898, NM(50), t283073, SITE(187424)); t283073; });
(void)({ const Value t283081 = ({ Value t283080 = ({ Value t283079 = ({ Value t283078 = ({ Value t283077 = ({ Value t283076 = ({ Value t283075 = ({ Value t283074 = G.CSS8_6001; add(t283074, G.CSS_5679); }); add(t283075, G.CSS2_5730); }); add(t283076, G.CSS3_5804); }); add(t283077, G.CSS4_5836); }); add(t283078, G.CSS5_5861); }); add(t283079, G.CSS6_5875); }); add(t283080, G.CSS7_5989); }); set(s2_113898, NM(84), t283081, SITE(187425)); t283081; });
(void)({ const Value t283082 = get(global(NM(5), SITE(187426)), NM(667), SITE(187427)); ({ const Value t283083[] = {s2_113898}; invoke(t283082, NM(2415), SITE(187428), t283083, uint32_t(1)); }); });
}
}
(void)({ const Value t283085 = ({ const Value t283084[] = {app_113895}; construct(G.ShopView_5681, t283084, uint32_t(1)); }); set(self, NM(388), t283085, SITE(187429)); t283085; });
(void)({ const Value t283087 = ({ const Value t283086[] = {app_113895, el2_113894, get(get(self, NM(388), SITE(187430)), NM(1048), SITE(187431))}; construct(G.FilmView_5733, t283086, uint32_t(3)); }); set(self, NM(539), t283087, SITE(187432)); t283087; });
(void)({ const Value t283090 = ({ const Value t283088[] = {({ Obj* t283089 = object(3); copyInto(t283089, app_113895); t283089->put(NM(261), G.h3_5999); t283089->put(NM(1048), get(get(self, NM(388), SITE(187433)), NM(1048), SITE(187434))); Value{t283089}; }), Value(function(w21798, "", 1, {self}, 2))}; construct(G.FirstEvening_5818, t283088, uint32_t(2)); }); set(self, NM(4150), t283090, SITE(187435)); t283090; });
(void)({ const Value t283093 = ({ const Value t283091[] = {({ Obj* t283092 = object(2); copyInto(t283092, app_113895); t283092->put(NM(1048), get(get(self, NM(388), SITE(187436)), NM(1048), SITE(187437))); Value{t283092}; })}; construct(G.LastWeek_5865, t283091, uint32_t(1)); }); set(self, NM(76), t283093, SITE(187438)); t283093; });
(void)({ const Value t283096 = ({ const Value t283094[] = {({ Obj* t283095 = object(2); copyInto(t283095, app_113895); t283095->put(NM(1048), get(get(self, NM(388), SITE(187439)), NM(1048), SITE(187440))); Value{t283095}; })}; construct(G.WeekCard_5907, t283094, uint32_t(1)); }); set(self, NM(577), t283096, SITE(187441)); t283096; });
(void)({ const Value t283099 = ({ const Value t283097[] = {({ Obj* t283098 = object(3); copyInto(t283098, app_113895); t283098->put(NM(1048), get(get(self, NM(388), SITE(187442)), NM(1048), SITE(187443))); t283098->put(NM(1888), Value(function(w21799, "count", 1, {el2_113894}, 2))); Value{t283098}; })}; construct(G.Tin_5843, t283097, uint32_t(1)); }); set(self, NM(1806), t283099, SITE(187444)); t283099; });
(void)({ const Value t283102 = ({ const Value t283100[] = {el2_113894, ({ Obj* t283101 = object(9); copyInto(t283101, app_113895); t283101->put(NM(261), G.h3_5999); t283101->put(NM(1048), get(get(self, NM(388), SITE(187445)), NM(1048), SITE(187446))); t283101->put(NM(2070), Value(function(w21800, "ctx", 0, {self}, 2))); t283101->put(NM(994), Value(function(w21801, "me", 0, {self}, 2))); t283101->put(NM(2067), Value(function(w21802, "scene", 1, {self}, 2))); t283101->put(NM(1365), Value(function(w21803, "after", 2, {self}, 2))); t283101->put(NM(1004), Value(function(w21804, "done", 2, {self}, 2))); t283101->put(NM(2346), Value(function(w21805, "closed", 0, {self}, 2))); Value{t283101}; })}; construct(G.StoryView_5991, t283100, uint32_t(2)); }); set(self, NM(2409), t283102, SITE(187447)); t283102; });
(void)({ const Value t283103 = get(el2_113894, NM(18), SITE(187448)); ({ const Value t283104[] = {TX(4598)}; invoke(t283103, NM(241), SITE(187449), t283104, uint32_t(1)); }); });
(void)({ const Value t283105 = el2_113894; ({ const Value t283106[] = {TX(4475), Value(function(w21806, "", 1, {self}, 2))}; invoke(t283105, NM(2422), SITE(187450), t283106, uint32_t(2)); }); });
(void)({ const Value t283107[] = {TX(18328), Value(function(w21807, "", 0, {el2_113894, self}, 2))}; call(global(NM(2422), SITE(187451)), undefined, t283107, uint32_t(2)); });
for (Walk t283108(listed({TX(4876), TX(4878), TX(4879), TX(18329)})); t283108.next();) { Value n3_113910 = t283108.now();
(void)({ const Value t283109 = el2_113894; ({ const Value t283110[] = {n3_113910, Value(function(w21808, "", 1, {n3_113910, app_113895}, 2)), Value(true)}; invoke(t283109, NM(2422), SITE(187452), t283110, uint32_t(3)); }); });
}
return self;
}
// function 179297
Value w21831(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_113948 = c[0]; 
return Value(({ Value t283460 = get(x_113948, NM(50), SITE(187831)); equal(t283460, get(self, NM(132), SITE(187832))); }));
}
// main 179493
Value w21872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_114044 = c[0]; Value t283800 = c[1]; if (t283800.undef()) t283800 = TX(2); Value small11_114045 = t283800; 
if (!truthy(c2_114044)) {
return TX(2);
}
double n3_114046 = (num(({ const Value t283801 = get(self, NM(75), SITE(188243)); ({ const Value t283802[] = {c2_114044}; invoke(t283801, NM(2), SITE(188244), t283802, uint32_t(1)); }); })) - 1.0);
return glue({TX(18402), Value(n3_114046), TX(14057), (truthy(get(c2_114044, NM(706), SITE(188245))) ? TX(14058) : TX(2)), TX(14064), ({ const Value t283803[] = {get(c2_114044, NM(2032), SITE(188246))}; call(G.h3_5999, undefined, t283803, uint32_t(1)); }), (truthy(({ const Value t283805[] = {c2_114044}; call(G.sum4_6002, undefined, t283805, uint32_t(1)); })) ? glue({TX(18403), ({ const Value t283804[] = {c2_114044}; call(G.sum4_6002, undefined, t283804, uint32_t(1)); }), TX(53)}) : TX(2)), (truthy(({ const Value t283808 = get(c2_114044, NM(706), SITE(188248)); truthy(t283808) ? t283808 : small11_114045; })) ? glue({TX(18304), ({ const Value t283806[] = {({ const Value t283807 = get(c2_114044, NM(706), SITE(188247)); truthy(t283807) ? t283807 : small11_114045; })}; call(G.h3_5999, undefined, t283806, uint32_t(1)); }), TX(18291)}) : TX(2)), TX(4908)});
}
// function 179558
Value w21909(const Call& c) { (void)c;   const Value m3_114120 = c.fn->held_()[0];  Value c2_114123 = c[0]; 
return Value(!equal(c2_114123, m3_114120));
}
// function 179660
Value w21964(const Call& c) { (void)c;     Value g_114254 = c[0]; 
return Value(equal(get(g_114254, NM(82), SITE(188929)), TX(16113)));
}
// function 180603
Value w22066(const Call& c) { (void)c;     Value p_114418 = c[0]; 
return ({ const Value t285278 = p_114418; invoke(t285278, NM(11), SITE(189652), nullptr, uint32_t(0)); });
}
// function 181597
Value w22220(const Call& c) { (void)c;     Value n3_114569 = c[0]; Value v_114570 = c[1]; 
return (truthy(({ const Value t285983 = global(NM(175), SITE(190354)); ({ const Value t285984[] = {n3_114569}; invoke(t285983, NM(1504), SITE(190355), t285984, uint32_t(1)); }); })) ? n3_114569 : listed({v_114570, n3_114569}));
}
// controls 182411
Value w22416(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2990), {get(get(G.S36_6039, NM(2427), SITE(191298)), NM(12), SITE(191299)), get(get(G.S36_6039, NM(2427), SITE(191300)), NM(218), SITE(191301)), ({ const Value t287098 = get(G.S36_6039, NM(2434), SITE(191302)); truthy(t287098) ? t287098 : Value(Jmax(1.0, num(get(get(G.S36_6039, NM(2396), SITE(191303)), NM(113), SITE(191304))))); }), get(get(G.S36_6039, NM(2396), SITE(191305)), NM(49), SITE(191306)), get(get(G.S36_6039, NM(2396), SITE(191307)), NM(1490), SITE(191308)), (truthy(get(G.pad2_6356, NM(132), SITE(191323))) ? made(SHAPE(2991), {({ const Value t287099 = G.pad2_6356; ({ const Value t287100[] = {get(get(G.pad2_6356, NM(16), SITE(191309)), NM(1994), SITE(191310))}; invoke(t287099, NM(65), SITE(191311), t287100, uint32_t(1)); }); }), ({ const Value t287101 = G.pad2_6356; ({ const Value t287102[] = {get(get(G.pad2_6356, NM(16), SITE(191312)), NM(666), SITE(191313))}; invoke(t287101, NM(65), SITE(191314), t287102, uint32_t(1)); }); }), ({ const Value t287103 = G.pad2_6356; ({ const Value t287104[] = {get(get(G.pad2_6356, NM(16), SITE(191315)), NM(1943), SITE(191316))}; invoke(t287103, NM(65), SITE(191317), t287104, uint32_t(1)); }); }), ({ const Value t287105 = G.pad2_6356; ({ const Value t287106[] = {get(get(G.pad2_6356, NM(16), SITE(191318)), NM(664), SITE(191319))}; invoke(t287105, NM(65), SITE(191320), t287106, uint32_t(1)); }); })}) : (truthy(get(({ const Value t287107[] = {TX(19137)}; call(global(NM(4186), SITE(191321)), undefined, t287107, uint32_t(1)); }), NM(2429), SITE(191322))) ? made(SHAPE(2991), {TX(19120), TX(8038), TX(1728), TX(6964)}) : null))});
}
// function 182569
Value w22476(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_6165, undefined, nullptr, uint32_t(0));
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f27, "peoples.js:70 wear2"},
{(const void*)f51, "townfolk.js:57 h4"}, {(const void*)w51, "townfolk.js:57 h4"},
{(const void*)f92, "leafwork.js:18 there2"},
{(const void*)f161, "germanykit.js:28 at15"},
{(const void*)w236, "germanydom.js:26 function"},
{(const void*)f240, "germanydom.js:38 r"},
{(const void*)f254, "alpsview.js:14 q2"},
{(const void*)w255, "alpsview.js:14 function"},
{(const void*)w332, "road.js:72 function"},
{(const void*)w422, "road.js:48 function"},
{(const void*)f647, "carart.js:1386 crease"},
{(const void*)w777, "figure.js:158 function"},
{(const void*)w799, "figure.js:204 lid"},
{(const void*)w818, "figure.js:208 binoc"},
{(const void*)f954, "wildkin.js:38 go4"},
{(const void*)w1011, "stationroom.js:73 function"},
{(const void*)f1025, "stationroom.js:84 rows4"},
{(const void*)w1069, "roadstop.js:34 Y"},
{(const void*)f1154, "stationlocal.js:42 local"},
{(const void*)w1171, "stationlocal.js:58 function"},
{(const void*)w1178, "stationlocal.js:61 function"},
{(const void*)w1182, "stationlocal.js:64 when"},
{(const void*)w1198, "stationlocal.js:71 function"},
{(const void*)w1199, "stationlocal.js:71 function"},
{(const void*)w1228, "stationlocal.js:93 function"},
{(const void*)w1272, "stationlocal.js:124 function"},
{(const void*)w1419, "stationwild.js:39 function"},
{(const void*)g1434, "stationwild.js:47 function"}, {(const void*)w1434, "stationwild.js:47 function"},
{(const void*)w1457, "stationwild.js:56 function"},
{(const void*)g1543, "stationrest.js:60 function"}, {(const void*)w1543, "stationrest.js:60 function"},
{(const void*)w1555, "stationrest.js:63 function"},
{(const void*)f1742, "stationway.js:58 deepOurs"},
{(const void*)w1768, "africabeasts.js:102 function"},
{(const void*)f1816, "clouds.js:179 heaven"},
{(const void*)w1828, "clouds.js:220 function"},
{(const void*)f1829, "clouds.js:227 halo"},
{(const void*)f1934, "roadpaint.js:16 near13"}, {(const void*)w1934, "roadpaint.js:16 near13"},
{(const void*)w1992, "roadpaint.js:73 function"},
{(const void*)f2045, "light.js:86 r"},
{(const void*)w2059, "light.js:127 function"},
{(const void*)f2071, "lightview.js:17 beams"},
{(const void*)f2238, "roadview.js:571 fill"}, {(const void*)w2238, "roadview.js:571 fill"},
{(const void*)w2278, "roadview.js:673 function"},
{(const void*)f2341, "roadview.js:782 self2"}, {(const void*)w2341, "roadview.js:782 self2"},
{(const void*)w2397, "roadview.js:215 function"},
{(const void*)f2409, "roadview.js:290 nearAt"},
{(const void*)w2491, "roadview.js:869 function"},
{(const void*)f2603, "nevadaland.js:35 season"}, {(const void*)w2603, "nevadaland.js:35 season"},
{(const void*)w2608, "nevadaland.js:41 function"},
{(const void*)f2633, "nevadaland.js:71 r"},
{(const void*)f2812, "stalls.js:26 stand3"},
{(const void*)w2928, "asiaview.js:409 function"},
{(const void*)f2945, "asiaplaces.js:59 open11"},
{(const void*)f2986, "africaplaces.js:34 sodalakes"},
{(const void*)f2991, "africaplaces.js:41 R5"},
{(const void*)f3017, "africaplaces.js:97 shops"},
{(const void*)f3196, "mooncity.js:31 one9"},
{(const void*)f3209, "mooncity.js:48 sunLamps"},
{(const void*)w3317, "mooncity.js:178 function"},
{(const void*)f3372, "mooncity.js:234 add10"},
{(const void*)w3378, "mooncity.js:247 css"},
{(const void*)f3412, "moonsky.js:85 flash2"},
{(const void*)w3561, "japankit.js:184 function"},
{(const void*)w3734, "japansights.js:56 function"},
{(const void*)w3743, "japansights.js:72 function"},
{(const void*)f3785, "japanlittles.js:46 one9"},
{(const void*)f3798, "stamps.js:71 sum5"},
{(const void*)w3865, "gorge.js:62 function"},
{(const void*)w3932, "earth.js:47 function"},
{(const void*)f4017, "roofs.js:89 p"},
{(const void*)w4036, "steam.js:9 function"},
{(const void*)w4156, "sites.js:321 function"},
{(const void*)f4172, "sites.js:344 tape2"},
{(const void*)w4307, "form3.js:113 function"},
{(const void*)f4337, "form3.js:159 P32"},
{(const void*)f4343, "form3.js:118 cuts2"},
{(const void*)f4356, "form3.js:134 wall22"},
{(const void*)f4433, "houses.js:32 rise"},
{(const void*)f4441, "houses.js:41 at15"}, {(const void*)w4441, "houses.js:41 at15"},
{(const void*)w4486, "storypeople.js:28 small9"},
{(const void*)f4537, "meet.js:17 own9"},
{(const void*)f4553, "meet.js:92 lights2"}, {(const void*)w4553, "meet.js:92 lights2"},
{(const void*)f4609, "tokyo.js:35 quad2"},
{(const void*)w4647, "wetland.js:12 e"},
{(const void*)w4726, "solid.js:20 at"},
{(const void*)f4802, "solid.js:75 fore2"},
{(const void*)w4816, "solid.js:78 function"},
{(const void*)w4913, "traffic.js:34 bump2"},
{(const void*)f4959, "traffic.js:623 podend"},
{(const void*)w5012, "pits.js:13 function"},
{(const void*)f5072, "scene.js:237 prop"},
{(const void*)w5207, "builder.js:125 function"},
{(const void*)w5252, "builder.js:51 rest"},
{(const void*)w5268, "builder.js:69 ok"},
{(const void*)w5328, "career.js:73 function"},
{(const void*)w5356, "career.js:288 function"},
{(const void*)w5389, "career.js:397 function"},
{(const void*)w5556, "career.js:928 function"},
{(const void*)w5625, "shoprudy.js:37 function"},
{(const void*)f5660, "shopmarta.js:9 plan5"}, {(const void*)w5660, "shopmarta.js:9 plan5"},
{(const void*)w5742, "shopollie.js:69 function"},
{(const void*)w5762, "shopollie.js:93 function"},
{(const void*)f5897, "shophome.js:106 idle3"}, {(const void*)w5897, "shophome.js:106 idle3"},
{(const void*)w6035, "shopshed.js:254 function"},
{(const void*)f6053, "shopshed.js:268 push"},
{(const void*)w6091, "shopshed.js:301 function"},
{(const void*)f6236, "shopdeal.js:8 rust"},
{(const void*)w6272, "shopdeal.js:100 function"},
{(const void*)w6290, "shopbig.js:17 fx"},
{(const void*)w6298, "shopbig.js:31 at"},
{(const void*)w6378, "main.js:74 function"},
{(const void*)w6489, "units.js:19 of"},
{(const void*)w6507, "draw.js:37 chip"},
{(const void*)w6539, "draw.js:119 plan"},
{(const void*)w6600, "draw.js:246 constructor"},
{(const void*)w6637, "draw.js:294 function"},
{(const void*)w6872, "dials.js:6 clk"},
{(const void*)w6877, "dials.js:27 cell"},
{(const void*)w6950, "dials.js:144 function"},
{(const void*)w7043, "dials.js:357 back"},
{(const void*)w7045, "dials.js:363 back"},
{(const void*)f7126, "dials.js:453 col"},
{(const void*)f7172, "dials.js:589 wide4"},
{(const void*)w7176, "dials.js:597 state"},
{(const void*)w7242, "clocks.js:206 function"},
{(const void*)f7251, "clocks.js:211 of3"},
{(const void*)w7300, "clocks.js:288 function"},
{(const void*)w7385, "ready.js:35 draw"},
{(const void*)w7413, "motion.js:19 lively"},
{(const void*)w7439, "motion.js:111 whirlUp"},
{(const void*)w7481, "peoples.js:51 fitOf"},
{(const void*)w7482, "peoples.js:68 wearAt"},
{(const void*)w7570, "form.js:43 rotate"},
{(const void*)w7666, "germanchurches.js:7 cross"},
{(const void*)w7693, "germanydom.js:6 matAt"},
{(const void*)f7803, "pumproofs.js:68 rim4"},
{(const void*)w7899, "alpsview.js:66 function"},
{(const void*)f8044, "germanysights.js:131 h4"},
{(const void*)w8112, "germanyland.js:65 has"},
{(const void*)w8221, "germanylittles.js:82 cafe"},
{(const void*)w8409, "carart.js:1268 closePath"},
{(const void*)w8618, "roadclose.js:60 solve"},
{(const void*)w8752, "roadcount.js:9 function"},
{(const void*)w8832, "figure.js:6 tog"},
{(const void*)w8854, "figure.js:31 stretch"},
{(const void*)w8949, "figure.js:128 over"},
{(const void*)w9111, "stationroom.js:24 step"},
{(const void*)w9233, "roadstop.js:164 function"},
{(const void*)w9282, "stationlocal.js:35 picnic"},
{(const void*)g9345, "stationplays.js:91 function"}, {(const void*)w9345, "stationplays.js:91 function"},
{(const void*)w9385, "stationplays.js:112 function"},
{(const void*)w9424, "stationlife.js:17 hx4"},
{(const void*)w9467, "stationlife.js:101 also"},
{(const void*)w9528, "stationlife.js:174 wide"},
{(const void*)w9576, "stationlife.js:220 function"},
{(const void*)w9758, "shopthings.js:1 engine"},
{(const void*)w9986, "clouds.js:115 constructor"},
{(const void*)w10008, "weather.js:54 blank"},
{(const void*)w10065, "wild.js:16 when"},
{(const void*)f10104, "wild.js:83 put7"},
{(const void*)w10167, "weatherview.js:69 function"},
{(const void*)w10188, "weatherview.js:116 function"},
{(const void*)w10467, "stills.js:32 fill"},
{(const void*)w10822, "alps.js:79 room"},
{(const void*)w11174, "nevadasights.js:60 skywheel"},
{(const void*)f11176, "nevadasights.js:62 h0"},
{(const void*)w11184, "nevadasights.js:71 golfcourse"},
{(const void*)w11334, "nevadalittles.js:87 busker"},
{(const void*)w11410, "nevadalittles.js:174 tractorold"},
{(const void*)f11455, "nevadacity.js:65 dep"},
{(const void*)w11462, "nevadacity.js:79 function"},
{(const void*)w11479, "nevadacity.js:114 function"},
{(const void*)w11534, "africaplants.js:26 karoobush"},
{(const void*)w11566, "africaplants.js:32 protea"},
{(const void*)w11575, "africahouses.js:39 P25"},
{(const void*)w11589, "africalittles.js:19 walkOf"},
{(const void*)w11793, "stalls.js:16 function"},
{(const void*)w11890, "asiaview.js:10 pane3"},
{(const void*)w11941, "asiaview.js:61 fern"},
{(const void*)w12028, "asiaview.js:324 bikes"},
{(const void*)w12060, "asiaview.js:376 function"},
{(const void*)w12098, "asiaplaces.js:142 function"},
{(const void*)w12109, "asiaplaces.js:168 coveredbridge"},
{(const void*)w12132, "asiaplaces.js:189 glasshouses"},
{(const void*)w12161, "asiaplaces.js:218 verge3"},
{(const void*)f12284, "africaplaces.js:198 f3"},
{(const void*)w12336, "africa.js:32 rainNorth"},
{(const void*)w12469, "asia.js:20 beach2"},
{(const void*)w12523, "floridaview.js:24 baldcypress"},
{(const void*)w12535, "floridaview.js:31 baldcypress"},
{(const void*)w12544, "floridaview.js:63 either"},
{(const void*)w12555, "floridaview.js:143 X"},
{(const void*)w12587, "floridaview.js:183 airboats"},
{(const void*)w12617, "floridaview.js:214 function"},
{(const void*)w12627, "floridaview.js:231 strollers"},
{(const void*)w12647, "floridaview.js:252 tarpon"},
{(const void*)w12674, "floridaview.js:281 tortoise"},
{(const void*)w12761, "floridaplaces.js:170 stonefort"},
{(const void*)w12817, "floridaplaces.js:226 trailerpark"},
{(const void*)w12880, "floridaplaces.js:294 peanuts"},
{(const void*)w12996, "moonlock.js:28 function"},
{(const void*)w13042, "moonstamp.js:34 dpr"},
{(const void*)w13054, "moonstamp.js:60 sail"},
{(const void*)w13308, "moonsights.js:8 farcity"},
{(const void*)w13393, "dreamview.js:107 function"},
{(const void*)w13447, "dream.js:12 highland"},
{(const void*)w13476, "japankit.js:16 yukata"},
{(const void*)w13546, "japankit.js:186 steam"},
{(const void*)w13547, "japankit.js:187 fadeAt"},
{(const void*)w13746, "japanlittles.js:52 jizo"},
{(const void*)w13766, "japanlittles.js:70 hasa"},
{(const void*)w13857, "japancars.js:36 function"},
{(const void*)w13895, "japan.js:19 hills3"},
{(const void*)w13970, "stamps.js:32 noon2"},
{(const void*)w13973, "stamps.js:34 free"},
{(const void*)w14027, "earth.js:20 pines"},
{(const void*)f14118, "rails.js:14 about2"},
{(const void*)w14235, "sites.js:92 tank"},
{(const void*)w14299, "sites.js:178 up"},
{(const void*)w14358, "canyon.js:13 rimAt"},
{(const void*)w14506, "moon.js:101 o"},
{(const void*)w14549, "moon.js:133 function"},
{(const void*)w14599, "moon.js:158 function"},
{(const void*)w14655, "moon.js:196 function"},
{(const void*)w14706, "form3.js:44 lit32"},
{(const void*)w14724, "form3.js:105 flank3"},
{(const void*)w14765, "meet.js:1 wall"},
{(const void*)w14811, "cast.js:44 stride"},
{(const void*)w14870, "scene.js:53 rightAt"},
{(const void*)w14969, "scene.js:196 function"},
{(const void*)f14977, "scene.js:201 pt"},
{(const void*)w15011, "scene.js:230 function"},
{(const void*)w15018, "scene.js:236 function"},
{(const void*)w15082, "scene.js:300 function"},
{(const void*)w15187, "scene.js:449 function"},
{(const void*)w15238, "pen.js:28 lb"},
{(const void*)w15244, "pen.js:33 rear"},
{(const void*)w15303, "traffic.js:73 back"},
{(const void*)w15396, "traffic.js:259 nose"},
{(const void*)w15554, "traffic.js:533 leg"},
{(const void*)w15615, "traffic.js:639 back"},
{(const void*)w15621, "traffic.js:649 lid"},
{(const void*)w15643, "traffic.js:668 nose"},
{(const void*)w15673, "eight.js:34 rear"},
{(const void*)f15753, "young.js:16 t"},
{(const void*)w15782, "young.js:143 rear"},
{(const void*)w15892, "street.js:318 function"},
{(const void*)w16047, "cars3.js:357 front"},
{(const void*)w16048, "cars3.js:378 bonnet"},
{(const void*)w16109, "groupc.js:6 flick2"},
{(const void*)w16138, "hoods.js:13 raise"},
{(const void*)w16169, "hoods.js:62 draw"},
{(const void*)w16201, "hoods.js:100 draw"},
{(const void*)f16202, "hoods.js:100 d"},
{(const void*)w16219, "out.js:6 cross4"},
{(const void*)w16255, "out.js:43 function"},
{(const void*)f16264, "out.js:60 zz"},
{(const void*)w16455, "rubber.js:26 black"},
{(const void*)w16484, "others.js:56 beam"},
{(const void*)f16504, "fall.js:37 h4"},
{(const void*)w16515, "rear.js:31 css6"},
{(const void*)w16536, "view.js:7 function"},
{(const void*)w16571, "view.js:64 function"},
{(const void*)w16576, "view.js:67 function"},
{(const void*)w16609, "view.js:114 function"},
{(const void*)w16634, "view.js:171 shine_"},
{(const void*)w16742, "icons.js:2 speaker3"},
{(const void*)w16778, "sides.js:7 wall4"},
{(const void*)w16836, "glass.js:5 constructor"},
{(const void*)w16918, "scene.js:192 key3"},
{(const void*)w16949, "scene.js:327 hit"},
{(const void*)w16988, "scene.js:483 spraying"},
{(const void*)w17084, "crash.js:95 function"},
{(const void*)w17172, "strip.js:86 function"},
{(const void*)w17331, "crowd.js:148 unhurt"},
{(const void*)w17456, "surroundlife.js:55 function"},
{(const void*)w17540, "surroundlife.js:144 function"},
{(const void*)w17556, "surroundlife.js:161 function"},
{(const void*)w17607, "surroundlife.js:206 eve5"},
{(const void*)w17662, "surround.js:61 function"},
{(const void*)w17711, "surround.js:113 function"},
{(const void*)w17854, "surround.js:288 function"},
{(const void*)w17916, "station.js:140 hum"},
{(const void*)w17989, "radio.js:38 function"},
{(const void*)f18025, "announcer.js:55 at15"},
{(const void*)w18058, "announcer.js:82 function"},
{(const void*)w18228, "venue.js:89 function"},
{(const void*)f18258, "venue.js:123 tone3"},
{(const void*)w18288, "venue.js:161 function"},
{(const void*)w18327, "echo.js:5 fades"},
{(const void*)w18357, "tour.js:24 goTo"},
{(const void*)w18377, "tour.js:56 function"},
{(const void*)w18521, "hello.js:31 function"},
{(const void*)w18550, "hello.js:54 function"},
{(const void*)w18722, "story.js:209 then"},
{(const void*)w18803, "story.js:339 only"},
{(const void*)w18874, "story.js:448 log"},
{(const void*)w18992, "career.js:238 function"},
{(const void*)w19029, "career.js:312 function"},
{(const void*)w19099, "career.js:487 ok"},
{(const void*)w19126, "career.js:494 text"},
{(const void*)w19144, "career.js:499 title"},
{(const void*)w19171, "career.js:544 stop"},
{(const void*)w19235, "career.js:595 scene"},
{(const void*)w19280, "career.js:647 weekSum"},
{(const void*)w19312, "career.js:760 tuneLimits"},
{(const void*)w19323, "career.js:884 winterCar"},
{(const void*)w19386, "career.js:999 function"},
{(const void*)w19413, "career.js:1007 function"},
{(const void*)w19478, "career.js:1047 function"},
{(const void*)f19533, "careerrun.js:62 add10"},
{(const void*)w19540, "careerrun.js:81 wear"},
{(const void*)w19598, "shoprudy.js:67 function"},
{(const void*)w19874, "shopollie.js:184 function"},
{(const void*)w19895, "shopollie.js:192 function"},
{(const void*)w19898, "shophome.js:1 DIM"},
{(const void*)w19950, "shopdrive.js:59 function"},
{(const void*)w19951, "shopdrive.js:60 function"},
{(const void*)w19990, "shophome.js:25 function"},
{(const void*)w20034, "shophome.js:91 function"},
{(const void*)w20040, "shophome.js:94 function"},
{(const void*)w20075, "shophome.js:132 function"},
{(const void*)w20201, "shopshed.js:111 play"},
{(const void*)w20234, "shopshed.js:178 function"},
{(const void*)w20378, "shoplife.js:45 function"},
{(const void*)w20466, "shopsound.js:33 function"},
{(const void*)w20519, "shop.js:50 line"},
{(const void*)w20520, "shop.js:51 ctx"},
{(const void*)w20615, "shopview.js:26 function"},
{(const void*)w20640, "shopview.js:53 frame"},
{(const void*)w20742, "shopfilm.js:37 function"},
{(const void*)w20782, "firstplaces.js:37 over"},
{(const void*)w20792, "firstplaces.js:68 function"},
{(const void*)w20810, "firstplaces.js:101 place7"},
{(const void*)w20994, "tin.js:46 count"},
{(const void*)w21039, "tin.js:115 held"},
{(const void*)w21046, "lastweek.js:25 put"},
{(const void*)w21171, "weekcard.js:113 back"},
{(const void*)w21375, "storyart.js:68 function"},
{(const void*)w21379, "storyart.js:70 chalk"},
{(const void*)w21394, "storyart.js:85 function"},
{(const void*)w21398, "storyart.js:90 page"},
{(const void*)w21438, "storyart.js:105 towerin"},
{(const void*)w21576, "storyart.js:180 function"},
{(const void*)w21675, "storyart.js:214 tinnear"},
{(const void*)w21794, "careerview.js:68 constructor"},
{(const void*)w21831, "careerview.js:112 function"},
{(const void*)w21872, "careerview.js:164 main"},
{(const void*)w21909, "careerview.js:198 function"},
{(const void*)w21964, "careerview.js:255 function"},
{(const void*)w22066, "main.js:211 function"},
{(const void*)w22220, "main.js:365 function"},
{(const void*)w22416, "main.js:529 controls"},
{(const void*)w22476, "main.js:552 function"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
