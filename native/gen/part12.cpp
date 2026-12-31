#include "game.hpp"
// quick 596
Value f6(Value x_7456, Value t_7457, double v_7458, Value unit3_7459, Value l_7460, double y_7461, Value hot3_7462) { Globals& G = *now_; 
(void)({ const double t57 = 8.0; set(G.EYE_77, NM(30), Value(t57), SITE(49)); t57; });
Value soft9_7463 = call(G.pastel_78, undefined, nullptr, uint32_t(0));
(void)({ const Value t58 = x_7456; invoke(t58, NM(31), SITE(50), nullptr, uint32_t(0)); });
(void)({ const Value t59 = (less(get(G.EYE_77, NM(32), SITE(51)), Value(0.5), 1) ? TX(14) : TX(15)); set(x_7456, NM(33), t59, SITE(52)); t59; });
(void)({ const double t60 = 6.0; set(x_7456, NM(34), Value(t60), SITE(53)); t60; });
(void)({ Value t62 = (equal(get(t_7457, NM(35), SITE(56)), Value((-1.0))) ? TX(16) : (!truthy(get(t_7457, NM(35), SITE(55))) ? TX(17) : get(t_7457, NM(35), SITE(54)))); Value t63 = add(l_7460, Value(9.0)); Value t64 = ({ const Value t61[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t61, uint32_t(2)); }); f4(x_7456, t62, t63, Value(y_7461), t64, (truthy(hot3_7462) ? get(G.C_30, NM(36), SITE(57)) : soft9_7463), TX(11)); });
(void)({ Value t66 = add(l_7460, Value(86.0)); Value t67 = ({ const Value t65[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t65, uint32_t(2)); }); f4(x_7456, Value(v_7458), t66, Value(y_7461), t67, get(G.C_30, NM(37), SITE(58)), undefined); });
(void)({ const Value t69 = ({ const Value t68[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t68, uint32_t(2)); }); set(x_7456, NM(24), t69, SITE(59)); t69; });
(void)({ const Value t70 = soft9_7463; set(x_7456, NM(25), t70, SITE(60)); t70; });
(void)({ const Value t71 = TX(12); set(x_7456, NM(28), t71, SITE(61)); t71; });
(void)({ const Value t72 = x_7456; ({ const Value t73[] = {unit3_7459, add(l_7460, Value(90.0)), Value(y_7461)}; invoke(t72, NM(29), SITE(62), t73, uint32_t(3)); }); });
(void)({ const Value t74 = x_7456; invoke(t74, NM(38), SITE(63), nullptr, uint32_t(0)); });
return undefined;
}
// stretches 8557
Value f9(Value land2_7502, Value R4_7503, Value road6_7504, Value seed2_7505, Value id_7506, Value L3_7507, Value items_7508) { Globals& G = *now_; 
Value first3_7509 = ({ const Value t116[] = {land2_7502, R4_7503, road6_7504}; call(G.usual_251, undefined, t116, uint32_t(3)); }); Value out10_7510 = listed({made(SHAPE(0), {Value(0.0), first3_7509})}); Value q2_7511 = ({ const Value t120 = ({ const Value t117 = global(NM(50), SITE(81)); ({ const Value t118[] = {({ const Value t119[] = {land2_7502, R4_7503, road6_7504}; call(G.wantOf_250, undefined, t119, uint32_t(3)); })}; invoke(t117, NM(51), SITE(82), t118, uint32_t(1)); }); }); ({ const Value t121[] = {Value(function(w10, "", 1, {}, 2))}; invoke(t120, NM(52), SITE(83), t121, uint32_t(1)); }); }); Value cell3_7512 = element(G.CELL_247, road6_7504);
if (((!truthy(lengthOf(q2_7511, SITE(84))) || !truthy(cell3_7512)) || less(L3_7507, Value(5000.0), 0))) {
return out10_7510;
}

{ Box* k_7521 = box(Value(0.0));
for (bool t122 = false;; t122 = true) { if (t122) { k_7521 = box(k_7521->v); (k_7521->v = Value((num(k_7521->v) + 1.0)));
 } if (!({ double t123 = (num(add(k_7521->v, Value(0.5))) * num(cell3_7512)); (t123 < (num(L3_7507) - 1500.0)); })) break;
{

Value u_7523 = f14(Value(0.0), seed2_7505, id_7506, k_7521); Value what_7524 = null;
for (Walk t124(q2_7511); t124.next();) { const Value t125 = listOf(t124.now()); Value name_7528 = element(t125, 0.0); Value p_7529 = element(t125, 1.0);
if (less((u_7523 = Value(({ Value t126 = u_7523; (num(t126) - (num(p_7529) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_7524 = name_7528);
break;
}
}
}
if (!truthy(what_7524)) {
continue;
}
double from3_7525 = Jmax(1400.0, ({ double t127 = ((num(k_7521->v) * num(cell3_7512)) + 300.0); (t127 + (900.0 * num(f14(Value(1.0), seed2_7505, id_7506, k_7521)))); })); double to_7526 = ({ double t129 = (num(L3_7507) - 1400.0); Jmin(t129, ({ double t128 = (num(k_7521->v) * num(cell3_7512)); (t128 + (num(cell3_7512) * (0.72 + (0.24 * num(f14(Value(2.0), seed2_7505, id_7506, k_7521)))))); })); });
if (((to_7526 - from3_7525) < 1500.0)) {
continue;
}
if (equal(what_7524, TX(23))) {
{
Value x_7530 = Value(from3_7525); bool side7_7531 = less(f14(Value(3.0), seed2_7505, id_7506, k_7521), Value(0.5), 0);
Value l_7532 = Value(array());
while (less(x_7530, Value((to_7526 - 900.0)), 0)) {
{
double e_7533 = Jmin(to_7526, num(({ Value t130 = add(x_7530, Value(1500.0)); add(t130, Value((600.0 * num(f14(add(Value(4.0), lengthOf(l_7532, SITE(85))), seed2_7505, id_7506, k_7521))))); })));
(void)({ const Value t131 = l_7532; ({ const Value t132[] = {listed({x_7530, Value((((to_7526 - e_7533) < 900.0) ? to_7526 : e_7533)), (side7_7531 ? TX(23) : TX(24))})}; invoke(t131, NM(2), SITE(86), t132, uint32_t(1)); }); });
(void)(side7_7531 = !side7_7531);
(void)(x_7530 = element(({ const Value t133 = l_7532; ({ const Value t134[] = {Value((-1.0))}; invoke(t133, NM(53), SITE(87), t134, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t135(l_7532); t135.next();) { const Value t136 = listOf(t135.now()); Value a2_7534 = element(t136, 0.0); Value b_7535 = element(t136, 1.0); Value n3_7536 = element(t136, 2.0);
if (!f11(a2_7534, b_7535, true, items_7508)) {
{
(void)({ const double t137 = 0.0; set(l_7532, NM(54), Value(t137), SITE(88)); t137; });
break;
}
} else {
(void)({ n3_7536; undefined; });
}
}
for (Walk t138(l_7532); t138.next();) { const Value t139 = listOf(t138.now()); Value a2_7537 = element(t139, 0.0); Value n3_7538 = element(t139, 2.0);
(void)({ const Value t140 = out10_7510; ({ const Value t141[] = {made(SHAPE(0), {a2_7537, n3_7538})}; invoke(t140, NM(2), SITE(89), t141, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_7532, SITE(90)))) {
(void)({ const Value t142 = out10_7510; ({ const Value t143[] = {made(SHAPE(0), {element(({ const Value t144 = l_7532; ({ const Value t145[] = {Value((-1.0))}; invoke(t144, NM(53), SITE(91), t145, uint32_t(1)); }); }), 1.0), first3_7509})}; invoke(t142, NM(2), SITE(92), t143, uint32_t(1)); }); });
}
}
} else {
if (f11(Value(from3_7525), Value(to_7526), (!equal(what_7524, TX(25)) && !equal(what_7524, TX(26))), items_7508)) {
(void)({ const Value t146 = out10_7510; ({ const Value t147[] = {made(SHAPE(0), {Value(from3_7525), what_7524}), made(SHAPE(0), {Value(to_7526), first3_7509})}; invoke(t146, NM(2), SITE(93), t147, uint32_t(2)); }); });
}
}
}
} }
return out10_7510;
}
// scatter 9994
Value f71(Value here3_7907, Value space2_7908) { if (missing(space2_7908)) space2_7908 = Value(0.0); 
double damp_7910 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t722 = get(here3_7907, NM(199), SITE(575)); !t722.none() ? t722 : Value(50000.0); })))))); double veil4_7911 = Jmax(0.0, Jmin(1.0, num(({ const Value t723 = get(here3_7907, NM(200), SITE(576)); truthy(t723) ? t723 : Value(0.0); })))); double cloud2_7912 = f72(({ const Value t724 = get(here3_7907, NM(201), SITE(577)); truthy(t724) ? t724 : Value(0.0); }), 0.15, 0.75); double wet7_7913 = f72(({ const Value t725 = get(here3_7907, NM(128), SITE(578)); truthy(t725) ? t725 : Value(0.0); }), 0.0, 0.25); double a2_7914 = (1.0 - num(space2_7908));
return made(SHAPE(15), {Value((truthy(space2_7908) ? 0.01 : (0.038 + (a2_7914 * (((((0.05 * damp_7910) + (0.035 * veil4_7911)) + (0.06 * cloud2_7912)) + (0.03 * wet7_7913)) + (0.04 * Jmin(1.0, num(({ const Value t726 = get(here3_7907, NM(204), SITE(579)); truthy(t726) ? t726 : Value(0.0); }))))))))), Value((truthy(space2_7908) ? 0.02 : 0.14)), Value((1.0 - (a2_7914 * Jmin(0.55, (((0.22 * damp_7910) + (0.16 * veil4_7911)) + (0.2 * cloud2_7912))))))});
}
// fillRect 10545
Value w123(const Call& c) { (void)c; Value self = c.self;  const Value own9_8221 = c.fn->held_()[0]; Box* M7_8222 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_8217 = c.fn->held_()[2]; const Value Y_8218 = c.fn->held_()[3]; const Value out10_8220 = c.fn->held_()[4]; Box* n3_8226 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_8318 = c[0]; Value y_8319 = c[1]; Value w_8320 = c[2]; Value h4_8321 = c[3]; 
(void)({ const Value t1231 = get(own9_8221, NM(44), SITE(839)); ({ const Value t1232[] = {self, x_8318, y_8319, w_8320, h4_8321}; invoke(t1231, NM(241), SITE(840), t1232, uint32_t(5)); }); });
(void)f109(listed({f106(self, x_8318, y_8319, M7_8222), f106(self, add(x_8318, w_8320), y_8319, M7_8222), ({ Value t1233 = add(x_8318, w_8320); f106(self, t1233, add(y_8319, h4_8321), M7_8222); }), f106(self, x_8318, add(y_8319, h4_8321), M7_8222)}), self, X_8217, Y_8218, out10_8220, n3_8226);
return undefined;
}
// tube 10733
Value w147(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_8366 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_8353 = num(c.fn->held_()[1]); const Value css12_8349 = c.fn->held_()[2]; const Value L3_8351 = c.fn->held_()[3]; const Value c2_8348 = c.fn->held_()[4];  Value a2_8466 = c[0]; Value b_8467 = c[1]; Value w_8468 = c[2]; Value h4_8469 = c[3]; Value q2_8470 = c[4]; Value t1416 = c[5]; if (t1416.undef()) t1416 = w_8468; Value w1_8471 = t1416; 
double e_8472 = ((num(w_8468) - num(w1_8471)) / 2.0);
(void)({ const Value t1417 = P15_8366->v; ({ const Value t1418[] = {f148(0.0, 1.0, a2_8466, w_8468, b_8467, e_8472, w1_8471, h4_8469), q2_8470, Value(false)}; invoke(t1417, NM(260), SITE(941), t1418, uint32_t(3)); }); });
if (((m3_8353 * num(w_8468)) > 2.0)) {
{
(void)({ const Value t1419 = P15_8366->v; ({ const Value t1420[] = {f148(0.62, 1.0, a2_8466, w_8468, b_8467, e_8472, w1_8471, h4_8469), Value(0.16)}; invoke(t1419, NM(265), SITE(942), t1420, uint32_t(2)); }); });
(void)({ const Value t1421 = P15_8366->v; ({ const Value t1422[] = {f148(0.84, 1.0, a2_8466, w_8468, b_8467, e_8472, w1_8471, h4_8469), Value(0.16)}; invoke(t1421, NM(265), SITE(943), t1422, uint32_t(2)); }); });
(void)({ const Value t1423 = P15_8366->v; ({ const Value t1424[] = {f148(0.1, 0.28, a2_8466, w_8468, b_8467, e_8472, w1_8471, h4_8469)}; invoke(t1423, NM(259), SITE(944), t1424, uint32_t(1)); }); });
(void)({ const Value t1426 = ({ const Value t1425[] = {G.WHITE2_421, Value((0.12 * num(get(L3_8351, NM(278), SITE(945)))))}; call(css12_8349, undefined, t1425, uint32_t(2)); }); set(c2_8348, NM(25), t1426, SITE(946)); t1426; });
(void)({ const Value t1427 = c2_8348; invoke(t1427, NM(176), SITE(947), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1428 = P15_8366->v; ({ const Value t1429[] = {listed({listed({listed({a2_8466, b_8467}), listed({add(a2_8466, Value(e_8472)), add(b_8467, h4_8469)}), listed({Value((num(add(a2_8466, w_8468)) - e_8472)), add(b_8467, h4_8469)}), listed({add(a2_8466, w_8468), b_8467})})})}; invoke(t1428, NM(261), SITE(948), t1429, uint32_t(1)); }); });
return undefined;
}
// function 11740
Value w190(const Call& c) { Globals& G = *now_; (void)c;   const Value u_8913 = c.fn->held_()[0]; const Value b_8834 = c.fn->held_()[1]; const Value c2_8835 = c.fn->held_()[2];  Value p_8914 = c[0]; Value i_8915 = c[1]; 
Value y_8916 = ({ Value t2346 = ({ const Value t2343[] = {element(p_8914, 3.0), element(p_8914, 1.0), u_8913}; call(G.mix3_225, undefined, t2343, uint32_t(3)); }); add(t2346, Value((1.2 * num(({ const Value t2344[] = {get(b_8834, NM(135), SITE(1580)), Value(3110.0), Value(({ Value t2345 = element(p_8914, 4.0); (num(t2345) / (num(get(b_8834, NM(212), SITE(1581))) * 0.3)); }))}; call(G.noise_229, undefined, t2344, uint32_t(3)); }))))); }); Value x_8917 = ({ const Value t2347[] = {element(p_8914, 2.0), element(p_8914, 0.0), u_8913}; call(G.mix3_225, undefined, t2347, uint32_t(3)); });
(void)({ const Value t2348 = c2_8835; const Value t2349 = element(t2348, (truthy(i_8915) ? TX(106) : TX(107))); ({ const Value t2350[] = {x_8917, y_8916}; call(t2349, t2348, t2350, uint32_t(2)); }); });
return undefined;
}
// f0 12254
Value f196(double X_9012, Value PY_9003, Value land2_9001) { 
return ({ const Value t2535[] = {({ const Value t2536 = land2_9001; ({ const Value t2537[] = {Value(X_9012), Value(112.0)}; invoke(t2536, NM(53), SITE(1685), t2537, uint32_t(2)); }); }), Value(112.0)}; call(PY_9003, undefined, t2535, uint32_t(2)); });
}
// has9 12311
bool f205(double i_9062, Value N8_9047, Value land2_9053, Value i0_9046, Value dx_9049, Value world_9054) { 
return ((less(Value(i_9062), N8_9047, 0) && less(({ const Value t2583 = land2_9053; ({ const Value t2584[] = {Value((num(add(i0_9046, Value(i_9062))) * num(dx_9049)))}; invoke(t2583, NM(63), SITE(1710), t2584, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2585 = world_9054; ({ const Value t2586[] = {Value((num(add(i0_9046, Value(i_9062))) * num(dx_9049))), Value(function(w206, "", 1, {}, 2))}; invoke(t2585, NM(317), SITE(1711), t2586, uint32_t(2)); }); }), Value(0.85), 1));
}
// function 12686
Value w218(const Call& c) { Globals& G = *now_; (void)c;     Value k_9153 = c[0]; 
return Value(!truthy(({ const Value t2752 = G.RHINE_528; ({ const Value t2753[] = {k_9153}; invoke(t2752, NM(292), SITE(1804), t2753, uint32_t(1)); }); })));
}
// function 20224
Value w367(const Call& c) { (void)c;   const Value L3_9955 = c.fn->held_()[0];  Value x2_10235 = c[0]; 
return Value(less(x2_10235, L3_9955, 0));
}
// function 20238
Value w370(const Call& c) { (void)c;     Value a2_10245 = c[0]; Value b_10246 = c[1]; 
return Value(({ Value t5170 = get(a2_10245, NM(7), SITE(3268)); (num(t5170) - num(get(b_10246, NM(7), SITE(3269)))); }));
}
// tempAt 20367
double f437(Value s2_10454, Value h4_10455, Value t_10456, Value w_10457, Box* day0_9891, Box* of3_9937, Box* land2_9885, Box* blend4_9927, Box* REG_9886, Box* find2_9923, Box* EDGE6_9926, Box* here3_9922, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883, Box* N8_9901, Box* chapters_9895, Box* build9_9919) { Globals& G = *now_; 
double day17_10458 = Jmod(num(add(day0_9891->v, Value((num(t_10456) / 24.0)))), 365.0); Value dry6_10459 = f432(s2_10454, Value(function(w438, "", 1, {}, 2)), blend4_9927, REG_9886, find2_9923, EDGE6_9926, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919); Value warm16_10460 = f432(s2_10454, Value(function(w439, "", 1, {}, 2)), blend4_9927, REG_9886, find2_9923, EDGE6_9926, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919); Value sea_10461 = f432(s2_10454, Value(function(w440, "", 1, {}, 2)), blend4_9927, REG_9886, find2_9923, EDGE6_9926, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919); Value clim_10462 = ({ const Value t5487 = get(land2_9885->v, NM(525), SITE(3553)); truthy(t5487) ? t5487 : listed({Value(9.0), Value(9.5)}); });
double season5_10463 = ({ Value t5491 = element(clim_10462, 0.0); (num(t5491) - ({ double t5490 = ({ Value t5488 = element(clim_10462, 1.0); (num(t5488) * std::cos(((((day17_10458 - 20.0) / 365.0) * 2.0) * G.PI2_759))); }); (t5490 * num(({ const Value t5489[] = {Value(1.0), Value(0.65), sea_10461}; call(G.mix3_225, undefined, t5489, uint32_t(3)); }))); })); }); double daily_10464 = ({ double t5497 = ({ double t5496 = ({ double t5494 = (-std::cos(({ double t5492 = (((Jmod(num(t_10456), 24.0) - 3.0) / 24.0) * 2.0); (t5492 * G.PI2_759); }))); (t5494 * num(({ const Value t5493[] = {Value(4.5), Value(9.0), dry6_10459}; call(G.mix3_225, undefined, t5493, uint32_t(3)); }))); }); (t5496 * num(({ const Value t5495[] = {Value(1.0), Value(0.55), sea_10461}; call(G.mix3_225, undefined, t5495, uint32_t(3)); }))); }); (t5497 * (1.0 - (0.6 * num(get(w_10457, NM(201), SITE(3554)))))); });
double T5_10465 = ({ double t5499 = ({ Value t5498 = add(add(Value(season5_10463), warm16_10460), Value(daily_10464)); (num(t5498) - (0.0065 * num(h4_10455))); }); (t5499 - (2.5 * num(get(w_10457, NM(128), SITE(3555))))); });
return ((T5_10465 > 3.0) ? (T5_10465 - ((0.8 * (T5_10465 - 3.0)) * num(({ const Value t5500[] = {h4_10455, Value((num(({ const Value t5501[] = {land2_9885->v, Value(day17_10458)}; call(G.snowAt_771, undefined, t5501, uint32_t(2)); })) - 160.0)), add(({ const Value t5502[] = {land2_9885->v, Value(day17_10458)}; call(G.snowAt_771, undefined, t5502, uint32_t(2)); }), Value(120.0))}; call(G.ease_227, undefined, t5500, uint32_t(3)); })))) : T5_10465);
}
// tubes 21128
Value f487(Value c2_10810, Value l_10811, Value T5_10812, Value paint4_10813, Value w_10814) { Globals& G = *now_; 
(void)({ const Value t6192 = TX(86); set(c2_10810, NM(172), t6192, SITE(4065)); t6192; });
for (Walk t6193(l_10811); t6193.next();) { const Value t6194 = listOf(t6193.now()); Value a2_10815 = element(t6194, 0.0); Value b_10816 = element(t6194, 1.0); Value x_10817 = element(t6194, 2.0); Value y_10818 = element(t6194, 3.0); Value t_10819 = element(t6194, 4.0); Value col_10820 = element(t6194, 5.0);
{
(void)({ const Value t6196 = (truthy(col_10820) ? ({ const Value t6195[] = {col_10820}; call(T5_10812, undefined, t6195, uint32_t(1)); }) : paint4_10813); set(c2_10810, NM(173), t6196, SITE(4066)); t6196; });
(void)({ const Value t6198 = ({ const Value t6197[] = {t_10819, Value((num(w_10814) * 0.9))}; call(G.max_818, undefined, t6197, uint32_t(2)); }); set(c2_10810, NM(177), t6198, SITE(4067)); t6198; });
(void)({ const Value t6199[] = {c2_10810, listed({listed({a2_10815, b_10816}), listed({x_10817, y_10818})})}; call(G.line2_830, undefined, t6199, uint32_t(2)); });
(void)({ const Value t6200 = c2_10810; invoke(t6200, NM(178), SITE(4068), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// foil 26911
Value w587(const Call& c) { (void)c;   const Value area5_11575 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3]; const Value it_11582 = c.fn->held_()[4]; const Value S37_11577 = c.fn->held_()[5]; const Value c2_11569 = c.fn->held_()[6]; const Value w_11570 = c.fn->held_()[7]; const Value line8_11573 = c.fn->held_()[8];   
(void)({ const Value t8234[] = {listed({listed({Value((num(x_11580) - 0.06)), Value((num(y_11581) - 0.05))}), listed({add(x_11580, Value(0.1)), Value((num(y_11581) - 0.06))}), listed({add(x_11580, Value(0.09)), add(y_11581, Value(0.07))}), listed({Value((num(x_11580) - 0.05)), add(y_11581, Value(0.08))})}), ({ const Value t8235[] = {TX(385)}; call(tint4_11572, undefined, t8235, uint32_t(1)); })}; call(area5_11575, undefined, t8234, uint32_t(2)); });
(void)({ double t8236 = (num(x_11580) - 0.035); f579(Value(t8236), Value((num(y_11581) - 0.02)), 0.1, 0.055, it_11582, Value(false), area5_11575); });
(void)({ Value t8237 = add(x_11580, Value(0.03)); f582(t8237, add(y_11581, Value(0.07)), S37_11577, tint4_11572, c2_11569, w_11570, line8_11573); });
return undefined;
}
// pretzel 26942
Value w594(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_11572 = c.fn->held_()[0]; const Value c2_11569 = c.fn->held_()[1]; const Value x_11580 = c.fn->held_()[2]; const Value y_11581 = c.fn->held_()[3];   
(void)({ const Value t8278 = ({ const Value t8277[] = {TX(396)}; call(tint4_11572, undefined, t8277, uint32_t(1)); }); set(c2_11569, NM(173), t8278, SITE(5706)); t8278; });
(void)({ const double t8279 = 0.035; set(c2_11569, NM(177), Value(t8279), SITE(5707)); t8279; });
(void)({ const Value t8280 = c2_11569; invoke(t8280, NM(174), SITE(5708), nullptr, uint32_t(0)); });
(void)({ const Value t8281 = c2_11569; ({ const Value t8282[] = {add(x_11580, Value(0.03)), add(y_11581, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU15_1005)}; invoke(t8281, NM(190), SITE(5709), t8282, uint32_t(5)); }); });
(void)({ const Value t8283 = c2_11569; ({ const Value t8284[] = {Value((num(x_11580) - 0.02)), add(y_11581, Value(0.03))}; invoke(t8283, NM(181), SITE(5710), t8284, uint32_t(2)); }); });
(void)({ const Value t8285 = c2_11569; ({ const Value t8286[] = {add(x_11580, Value(0.08)), add(y_11581, Value(0.1))}; invoke(t8285, NM(180), SITE(5711), t8286, uint32_t(2)); }); });
(void)({ const Value t8287 = c2_11569; invoke(t8287, NM(178), SITE(5712), nullptr, uint32_t(0)); });
return undefined;
}
// bowl 26959
Value w597(const Call& c) { (void)c;   const Value area5_11575 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3];   
return ({ const Value t8297[] = {listed({listed({Value((num(x_11580) - 0.08)), add(y_11581, Value(0.03))}), listed({add(x_11580, Value(0.1)), add(y_11581, Value(0.03))}), listed({add(x_11580, Value(0.06)), Value((num(y_11581) - 0.05))}), listed({Value((num(x_11580) - 0.04)), Value((num(y_11581) - 0.05))})}), ({ const Value t8298[] = {TX(399)}; call(tint4_11572, undefined, t8298, uint32_t(1)); })}; call(area5_11575, undefined, t8297, uint32_t(2)); });
}
// hat 27127
Value w644(const Call& c) { (void)c;   const Value area5_11575 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3]; const Value o_11578 = c.fn->held_()[4];   
return ({ const Value t8479[] = {listed({listed({Value((num(x_11580) - 0.1)), add(y_11581, Value(0.02))}), listed({add(x_11580, Value(0.16)), add(y_11581, Value(0.02))}), listed({add(x_11580, Value(0.1)), Value((num(y_11581) - 0.1))}), listed({Value((num(x_11580) - 0.04)), Value((num(y_11581) - 0.1))})}), ({ const Value t8480[] = {({ const Value t8481 = get(o_11578, NM(165), SITE(5745)); truthy(t8481) ? t8481 : TX(406); })}; call(tint4_11572, undefined, t8480, uint32_t(1)); })}; call(area5_11575, undefined, t8479, uint32_t(2)); });
}
// lower2 27830
Value f689(Value L3_11870, Value col_11871, Box* c2_11661) { Globals& G = *now_; 
(void)({ const Value t9387 = c2_11661->v; invoke(t9387, NM(174), SITE(6175), nullptr, uint32_t(0)); });
for (Walk t9388(L3_11870); t9388.next();) { Value l_11872 = t9388.now();
(void)({ Value t9391 = c2_11661->v; Value t9392 = listed({listed({({ const Value t9389[] = {element(element(get(l_11872, NM(236), SITE(6176)), 1.0), 0.0), element(element(get(l_11872, NM(236), SITE(6177)), 2.0), 0.0), Value(0.6)}; call(G.mix3_225, undefined, t9389, uint32_t(3)); }), ({ const Value t9390[] = {element(element(get(l_11872, NM(236), SITE(6178)), 1.0), 1.0), element(element(get(l_11872, NM(236), SITE(6179)), 2.0), 1.0), Value(0.6)}; call(G.mix3_225, undefined, t9390, uint32_t(3)); })}), element(get(l_11872, NM(236), SITE(6180)), 2.0), element(get(l_11872, NM(236), SITE(6181)), 3.0), element(get(l_11872, NM(236), SITE(6182)), 4.0)}); f676(t9391, t9392, listed({Value((num(element(get(l_11872, NM(4), SITE(6183)), 2.0)) * 0.96)), Value((num(element(get(l_11872, NM(4), SITE(6184)), 2.0)) * 1.02)), Value((num(element(get(l_11872, NM(4), SITE(6185)), 3.0)) * 1.03)), Value((num(element(get(l_11872, NM(4), SITE(6186)), 4.0)) * 1.03))})); });
}
(void)({ const Value t9393 = col_11871; set(c2_11661->v, NM(25), t9393, SITE(6187)); t9393; });
(void)({ const Value t9394 = c2_11661->v; invoke(t9394, NM(176), SITE(6188), nullptr, uint32_t(0)); });
return undefined;
}
// function 28452
Value w715(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_11687 = c.fn->held_()[0]; Box* c2_11661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11667 = c.fn->held_()[2]; const bool fine_11676 = truthy(c.fn->held_()[3]); const Value white2_11977 = c.fn->held_()[4]; const Value o_11666 = c.fn->held_()[5]; const Value pat_11685 = c.fn->held_()[6]; const Value other2_11686 = c.fn->held_()[7]; const Value pale2_11689 = c.fn->held_()[8]; const Value base10_11684 = c.fn->held_()[9]; const bool near13_11677 = truthy(c.fn->held_()[10]); const Value suit2_11681 = c.fn->held_()[11];   
(void)({ const Value t10067 = hcol_11687; set(c2_11661->v, NM(25), t10067, SITE(6671)); t10067; });
(void)({ const Value t10068 = c2_11661->v; ({ const Value t10069[] = {get(q2_11667, NM(215), SITE(6672))}; invoke(t10068, NM(176), SITE(6673), t10069, uint32_t(1)); }); });
if (fine_11676) {
{
(void)({ const Value t10070 = c2_11661->v; invoke(t10070, NM(31), SITE(6674), nullptr, uint32_t(0)); });
(void)({ const Value t10071 = c2_11661->v; ({ const Value t10072[] = {get(q2_11667, NM(215), SITE(6675))}; invoke(t10071, NM(305), SITE(6676), t10072, uint32_t(1)); }); });
Value dk_12001 = ({ const Value t10073[] = {hcol_11687, TX(486), Value(0.72)}; call(G.blend3_1042, undefined, t10073, uint32_t(3)); });
if (truthy(white2_11977)) {
{
(void)({ Value t10077 = c2_11661->v; ({ const Value t10076 = (truthy(get(o_11666, NM(306), SITE(6678))) ? ({ const Value t10074 = o_11666; ({ const Value t10075[] = {white2_11977}; invoke(t10074, NM(306), SITE(6677), t10075, uint32_t(1)); }); }) : white2_11977); set(t10077, NM(25), t10076, SITE(6679)); t10076; }); });
(void)({ const Value t10078 = c2_11661->v; invoke(t10078, NM(174), SITE(6680), nullptr, uint32_t(0)); });
(void)({ const Value t10079 = c2_11661->v; ({ const Value t10080[] = {Value(0.06), Value(0.14)}; invoke(t10079, NM(181), SITE(6681), t10080, uint32_t(2)); }); });
(void)({ const Value t10081 = c2_11661->v; ({ const Value t10082[] = {Value(0.36), Value(0.06)}; invoke(t10081, NM(180), SITE(6682), t10082, uint32_t(2)); }); });
(void)({ const Value t10083 = c2_11661->v; ({ const Value t10084[] = {Value(0.34), Value((-0.02))}; invoke(t10083, NM(180), SITE(6683), t10084, uint32_t(2)); }); });
(void)({ const Value t10085 = c2_11661->v; ({ const Value t10086[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t10085, NM(227), SITE(6684), t10086, uint32_t(4)); }); });
(void)({ const Value t10087 = c2_11661->v; invoke(t10087, NM(179), SITE(6685), nullptr, uint32_t(0)); });
(void)({ const Value t10088 = c2_11661->v; invoke(t10088, NM(176), SITE(6686), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_11685, TX(492)) && less(element(({ const Value t10089[] = {hcol_11687}; call(G.rgb3_1040, undefined, t10089, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t10090 = other2_11686; set(c2_11661->v, NM(25), t10090, SITE(6687)); t10090; });
(void)({ const Value t10091 = c2_11661->v; invoke(t10091, NM(174), SITE(6688), nullptr, uint32_t(0)); });
(void)({ const Value t10092 = c2_11661->v; ({ const Value t10093[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t10092, NM(175), SITE(6689), t10093, uint32_t(7)); }); });
(void)({ const Value t10094 = c2_11661->v; invoke(t10094, NM(176), SITE(6690), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10095 = get(q2_11667, NM(816), SITE(6691)); truthy(t10095) ? t10095 : get(q2_11667, NM(32), SITE(6692)); }))) {
{
(void)({ Value t10098 = c2_11661->v; ({ const Value t10097 = (truthy(get(q2_11667, NM(32), SITE(6693))) ? pale2_11689 : ((equal(pat_11685, TX(492)) || equal(pat_11685, TX(499))) ? ({ const Value t10096[] = {pale2_11689, TX(513), Value(0.45)}; call(G.blend3_1042, undefined, t10096, uint32_t(3)); }) : dk_12001)); set(t10098, NM(25), t10097, SITE(6694)); t10097; }); });
(void)({ const Value t10099 = c2_11661->v; invoke(t10099, NM(174), SITE(6695), nullptr, uint32_t(0)); });
(void)({ const Value t10100 = c2_11661->v; ({ const Value t10101[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t10100, NM(175), SITE(6696), t10101, uint32_t(7)); }); });
(void)({ const Value t10102 = c2_11661->v; invoke(t10102, NM(176), SITE(6697), nullptr, uint32_t(0)); });
if (truthy(get(q2_11667, NM(32), SITE(6698)))) {
{
(void)({ const Value t10103 = c2_11661->v; invoke(t10103, NM(174), SITE(6699), nullptr, uint32_t(0)); });
(void)({ const Value t10104 = c2_11661->v; ({ const Value t10105[] = {element(get(q2_11667, NM(832), SITE(6700)), 0.0), element(get(q2_11667, NM(832), SITE(6701)), 1.0), Value(0.034), Value(0.0), Value(G.TAU16_1027)}; invoke(t10104, NM(190), SITE(6702), t10105, uint32_t(5)); }); });
(void)({ const Value t10106 = c2_11661->v; invoke(t10106, NM(176), SITE(6703), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t10107 = equal(pat_11685, TX(553)); t10107 ? Value(t10107) : get(q2_11667, NM(692), SITE(6704)); }))) {
{
(void)({ const Value t10108 = dk_12001; set(c2_11661->v, NM(25), t10108, SITE(6705)); t10108; });
(void)({ const Value t10109 = c2_11661->v; invoke(t10109, NM(174), SITE(6706), nullptr, uint32_t(0)); });
(void)({ const Value t10110 = c2_11661->v; ({ const Value t10111[] = {Value((-0.04)), Value(0.02)}; invoke(t10110, NM(181), SITE(6707), t10111, uint32_t(2)); }); });
(void)({ const Value t10112 = c2_11661->v; ({ const Value t10113[] = {Value(0.09), Value(0.075)}; invoke(t10112, NM(180), SITE(6708), t10113, uint32_t(2)); }); });
(void)({ const Value t10114 = c2_11661->v; ({ const Value t10115[] = {Value(0.3), Value((-0.03))}; invoke(t10114, NM(180), SITE(6709), t10115, uint32_t(2)); }); });
(void)({ const Value t10116 = c2_11661->v; ({ const Value t10117[] = {Value(0.24), Value((-0.06))}; invoke(t10116, NM(180), SITE(6710), t10117, uint32_t(2)); }); });
(void)({ const Value t10118 = c2_11661->v; ({ const Value t10119[] = {Value(0.08), Value(0.0)}; invoke(t10118, NM(180), SITE(6711), t10119, uint32_t(2)); }); });
(void)({ const Value t10120 = c2_11661->v; invoke(t10120, NM(179), SITE(6712), nullptr, uint32_t(0)); });
(void)({ const Value t10121 = c2_11661->v; invoke(t10121, NM(176), SITE(6713), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11667, NM(692), SITE(6714)))) {
{
(void)({ const Value t10122 = pale2_11689; set(c2_11661->v, NM(25), t10122, SITE(6715)); t10122; });
(void)({ const Value t10123 = c2_11661->v; invoke(t10123, NM(174), SITE(6716), nullptr, uint32_t(0)); });
(void)({ const Value t10124 = c2_11661->v; ({ const Value t10125[] = {Value(0.0), Value((-0.14))}; invoke(t10124, NM(181), SITE(6717), t10125, uint32_t(2)); }); });
(void)({ const Value t10126 = c2_11661->v; ({ const Value t10127[] = {Value(0.3), Value((-0.12))}; invoke(t10126, NM(180), SITE(6718), t10127, uint32_t(2)); }); });
(void)({ const Value t10128 = c2_11661->v; ({ const Value t10129[] = {Value(0.28), Value((-0.05))}; invoke(t10128, NM(180), SITE(6719), t10129, uint32_t(2)); }); });
(void)({ const Value t10130 = c2_11661->v; ({ const Value t10131[] = {Value(0.06), Value((-0.05))}; invoke(t10130, NM(180), SITE(6720), t10131, uint32_t(2)); }); });
(void)({ const Value t10132 = c2_11661->v; invoke(t10132, NM(179), SITE(6721), nullptr, uint32_t(0)); });
(void)({ const Value t10133 = c2_11661->v; invoke(t10133, NM(176), SITE(6722), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11685, TX(569))) {
{
(void)({ const Value t10134 = dk_12001; set(c2_11661->v, NM(25), t10134, SITE(6723)); t10134; });
(void)({ const Value t10135 = c2_11661->v; invoke(t10135, NM(174), SITE(6724), nullptr, uint32_t(0)); });
(void)({ const Value t10136 = c2_11661->v; ({ const Value t10137[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t10136, NM(175), SITE(6725), t10137, uint32_t(7)); }); });
(void)({ const Value t10138 = c2_11661->v; invoke(t10138, NM(176), SITE(6726), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10142 = ({ const Value t10141 = ({ const bool t10140 = (((equal(pat_11685, TX(500)) || equal(pat_11685, TX(501))) || equal(pat_11685, TX(554))) || equal(pat_11685, TX(555))); t10140 ? Value(t10140) : ({ const bool t10139 = equal(pat_11685, TX(536)); !t10139 ? Value(t10139) : get(q2_11667, NM(795), SITE(6727)); }); }); truthy(t10141) ? t10141 : Value(equal(pat_11685, TX(502))); }); truthy(t10142) ? t10142 : Value(equal(pat_11685, TX(494))); }))) {
{
(void)({ const Value t10143 = other2_11686; set(c2_11661->v, NM(25), t10143, SITE(6728)); t10143; });
(void)({ const Value t10144 = c2_11661->v; invoke(t10144, NM(174), SITE(6729), nullptr, uint32_t(0)); });
(void)({ const Value t10145 = c2_11661->v; ({ const Value t10146[] = {Value((-0.1)), Value((-0.16))}; invoke(t10145, NM(181), SITE(6730), t10146, uint32_t(2)); }); });
(void)({ const Value t10147 = c2_11661->v; ({ const Value t10148[] = {Value(0.45), Value((-0.1))}; invoke(t10147, NM(180), SITE(6731), t10148, uint32_t(2)); }); });
(void)({ const Value t10149 = c2_11661->v; ({ const Value t10150[] = {Value(0.42), Value(0.02)}; invoke(t10149, NM(180), SITE(6732), t10150, uint32_t(2)); }); });
(void)({ const Value t10151 = c2_11661->v; ({ const Value t10152[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t10151, NM(227), SITE(6733), t10152, uint32_t(4)); }); });
(void)({ const Value t10153 = c2_11661->v; invoke(t10153, NM(179), SITE(6734), nullptr, uint32_t(0)); });
(void)({ const Value t10154 = c2_11661->v; invoke(t10154, NM(176), SITE(6735), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_11685, TX(502)) || equal(pat_11685, TX(556)))) {
{
(void)({ Value t10157 = c2_11661->v; ({ const Value t10156 = ({ const Value t10155[] = {base10_11684, TX(486), Value(0.8)}; call(G.blend3_1042, undefined, t10155, uint32_t(3)); }); set(t10157, NM(25), t10156, SITE(6736)); t10156; }); });
(void)({ const Value t10158 = c2_11661->v; invoke(t10158, NM(174), SITE(6737), nullptr, uint32_t(0)); });
(void)({ const Value t10159 = c2_11661->v; ({ const Value t10160[] = {Value(0.12), Value((equal(pat_11685, TX(556)) ? 0.02 : 0.06)), Value((equal(pat_11685, TX(556)) ? 0.12 : 0.1)), Value((equal(pat_11685, TX(556)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU16_1027)}; invoke(t10159, NM(175), SITE(6738), t10160, uint32_t(7)); }); });
(void)({ const Value t10161 = c2_11661->v; invoke(t10161, NM(176), SITE(6739), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t10162 = equal(pat_11685, TX(567)); t10162 ? Value(t10162) : get(q2_11667, NM(834), SITE(6740)); }))) {
{
(void)({ Value t10165 = c2_11661->v; ({ const Value t10164 = ({ const Value t10163[] = {base10_11684, TX(486), Value(0.7)}; call(G.blend3_1042, undefined, t10163, uint32_t(3)); }); set(t10165, NM(25), t10164, SITE(6741)); t10164; }); });
(void)({ const Value t10166 = c2_11661->v; invoke(t10166, NM(174), SITE(6742), nullptr, uint32_t(0)); });
(void)({ const Value t10167 = c2_11661->v; ({ const Value t10168[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t10167, NM(175), SITE(6743), t10168, uint32_t(7)); }); });
(void)({ const Value t10169 = c2_11661->v; invoke(t10169, NM(176), SITE(6744), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11685, TX(570))) {
{
(void)({ const Value t10170 = other2_11686; set(c2_11661->v, NM(173), t10170, SITE(6745)); t10170; });
(void)({ const double t10171 = 0.018; set(c2_11661->v, NM(177), Value(t10171), SITE(6746)); t10171; });
(void)({ const Value t10172 = c2_11661->v; invoke(t10172, NM(174), SITE(6747), nullptr, uint32_t(0)); });
for (Walk t10173(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t10173.next();) { Value e_12003 = t10173.now();
{
(void)({ const Value t10174 = c2_11661->v; ({ const Value t10175[] = {e_12003, Value(0.26)}; invoke(t10174, NM(181), SITE(6748), t10175, uint32_t(2)); }); });
(void)({ const Value t10176 = c2_11661->v; ({ const Value t10177[] = {add(e_12003, Value(0.02)), Value(0.16)}; invoke(t10176, NM(180), SITE(6749), t10177, uint32_t(2)); }); });
}
}
(void)({ const Value t10178 = c2_11661->v; ({ const Value t10179[] = {Value(0.02), Value(0.03)}; invoke(t10178, NM(181), SITE(6750), t10179, uint32_t(2)); }); });
(void)({ const Value t10180 = c2_11661->v; ({ const Value t10181[] = {Value((-0.12)), Value(0.0)}; invoke(t10180, NM(180), SITE(6751), t10181, uint32_t(2)); }); });
(void)({ const Value t10182 = c2_11661->v; invoke(t10182, NM(178), SITE(6752), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11685, TX(551))) {
{
(void)({ const Value t10183 = other2_11686; set(c2_11661->v, NM(25), t10183, SITE(6753)); t10183; });
(void)({ const Value t10184 = c2_11661->v; invoke(t10184, NM(174), SITE(6754), nullptr, uint32_t(0)); });
(void)({ const Value t10185 = c2_11661->v; ({ const Value t10186[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t10185, NM(175), SITE(6755), t10186, uint32_t(7)); }); });
(void)({ const Value t10187 = c2_11661->v; invoke(t10187, NM(176), SITE(6756), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10188 = get(q2_11667, NM(806), SITE(6757)); !truthy(t10188) ? t10188 : Value(!equal(pat_11685, TX(484))); }))) {
{
(void)({ Value t10191 = c2_11661->v; ({ const Value t10190 = ({ const Value t10189[] = {hcol_11687, TX(571), Value(0.25)}; call(G.blend3_1042, undefined, t10189, uint32_t(3)); }); set(t10191, NM(25), t10190, SITE(6758)); t10190; }); });
(void)({ const Value t10192 = c2_11661->v; ({ const Value t10193[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t10192, NM(44), SITE(6759), t10193, uint32_t(4)); }); });
}
}
Value G17_12002 = ({ const Value t10194 = c2_11661->v; ({ const Value t10195[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t10194, NM(280), SITE(6760), t10195, uint32_t(4)); }); });
(void)({ const Value t10196 = G17_12002; ({ const Value t10197[] = {Value(0.0), TX(572)}; invoke(t10196, NM(43), SITE(6761), t10197, uint32_t(2)); }); });
(void)({ const Value t10198 = G17_12002; ({ const Value t10199[] = {Value(0.5), TX(503)}; invoke(t10198, NM(43), SITE(6762), t10199, uint32_t(2)); }); });
(void)({ const Value t10200 = G17_12002; ({ const Value t10201[] = {Value(1.0), TX(573)}; invoke(t10200, NM(43), SITE(6763), t10201, uint32_t(2)); }); });
(void)({ const Value t10202 = G17_12002; set(c2_11661->v, NM(25), t10202, SITE(6764)); t10202; });
(void)({ const Value t10203 = c2_11661->v; ({ const Value t10204[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t10203, NM(44), SITE(6765), t10204, uint32_t(4)); }); });
(void)({ const Value t10205 = c2_11661->v; invoke(t10205, NM(38), SITE(6766), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10206 = get(q2_11667, NM(787), SITE(6767)); !truthy(t10206) ? t10206 : Value(fine_11676); }))) {
{
(void)({ const Value t10207 = c2_11661->v; invoke(t10207, NM(174), SITE(6768), nullptr, uint32_t(0)); });
(void)f695(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_11661);
(void)({ Value t10210 = c2_11661->v; ({ const Value t10209 = ({ const Value t10208[] = {hcol_11687, TX(538), Value(0.13)}; call(G.blend3_1042, undefined, t10208, uint32_t(3)); }); set(t10210, NM(25), t10209, SITE(6769)); t10209; }); });
(void)({ const Value t10211 = c2_11661->v; invoke(t10211, NM(176), SITE(6770), nullptr, uint32_t(0)); });
if (near13_11677) {
{
(void)({ const Value t10212 = c2_11661->v; invoke(t10212, NM(174), SITE(6771), nullptr, uint32_t(0)); });
{ double i_12004 = 0.0;
for (; (i_12004 < 12.0); (i_12004 = (i_12004 + 1.0))) {
{
double X_12005 = ((-0.14) + (0.24 * num(({ const Value t10214[] = {Value(i_12004), Value(93.0)}; call(G.hash_228, undefined, t10214, uint32_t(2)); })))); double Y_12006 = (0.06 + (0.13 * num(({ const Value t10215[] = {Value(i_12004), Value(94.0)}; call(G.hash_228, undefined, t10215, uint32_t(2)); }))));
(void)({ const Value t10216 = c2_11661->v; ({ const Value t10217[] = {Value(X_12005), Value(Y_12006)}; invoke(t10216, NM(181), SITE(6772), t10217, uint32_t(2)); }); });
(void)({ const Value t10218 = c2_11661->v; ({ const Value t10219[] = {Value((X_12005 + 0.03)), Value((Y_12006 + 0.01)), Value((X_12005 + 0.045)), Value((Y_12006 - 0.015))}; invoke(t10218, NM(227), SITE(6773), t10219, uint32_t(4)); }); });
}
} }
(void)({ const Value t10220 = TX(574); set(c2_11661->v, NM(173), t10220, SITE(6774)); t10220; });
(void)({ const double t10221 = 0.012; set(c2_11661->v, NM(177), Value(t10221), SITE(6775)); t10221; });
(void)({ const Value t10222 = c2_11661->v; invoke(t10222, NM(178), SITE(6776), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t10223 = get(q2_11667, NM(806), SITE(6777)); !truthy(t10223) ? t10223 : Value(fine_11676); }))) {
{
(void)({ const Value t10224 = base10_11684; set(c2_11661->v, NM(25), t10224, SITE(6778)); t10224; });
(void)({ const Value t10225 = c2_11661->v; invoke(t10225, NM(174), SITE(6779), nullptr, uint32_t(0)); });
for (Walk t10226(({ Arr* t10228 = array(4); t10228->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t10228->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t10228->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t10228, (truthy(get(q2_11667, NM(838), SITE(6780))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t10228}; })); t10226.next();) { const Value t10227 = listOf(t10226.now()); Value X_12007 = element(t10227, 0.0); Value Y_12008 = element(t10227, 1.0); Value r_12009 = element(t10227, 2.0);
{
(void)({ const Value t10229 = c2_11661->v; ({ const Value t10230[] = {add(X_12007, r_12009), Y_12008}; invoke(t10229, NM(181), SITE(6781), t10230, uint32_t(2)); }); });
(void)({ const Value t10231 = c2_11661->v; ({ const Value t10232[] = {X_12007, Y_12008, r_12009, Value(0.0), Value(G.TAU16_1027)}; invoke(t10231, NM(190), SITE(6782), t10232, uint32_t(5)); }); });
}
}
(void)({ const Value t10233 = c2_11661->v; invoke(t10233, NM(176), SITE(6783), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10234 = get(q2_11667, NM(811), SITE(6784)); !truthy(t10234) ? t10234 : Value(!truthy(suit2_11681)); }))) {
{
(void)({ const Value t10235 = base10_11684; set(c2_11661->v, NM(25), t10235, SITE(6785)); t10235; });
(void)({ const Value t10236 = c2_11661->v; invoke(t10236, NM(174), SITE(6786), nullptr, uint32_t(0)); });
for (Walk t10237(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t10237.next();) { const Value t10238 = listOf(t10237.now()); Value X_12010 = element(t10238, 0.0); Value Y_12011 = element(t10238, 1.0); Value r_12012 = element(t10238, 2.0);
{
(void)({ const Value t10239 = c2_11661->v; ({ const Value t10240[] = {add(X_12010, r_12012), Y_12011}; invoke(t10239, NM(181), SITE(6787), t10240, uint32_t(2)); }); });
(void)({ const Value t10241 = c2_11661->v; ({ const Value t10242[] = {X_12010, Y_12011, r_12012, Value(0.0), Value(G.TAU16_1027)}; invoke(t10241, NM(190), SITE(6788), t10242, uint32_t(5)); }); });
}
}
(void)({ const Value t10243 = c2_11661->v; invoke(t10243, NM(176), SITE(6789), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 30642
Value w778(const Call& c) { (void)c;   const Value c2_12627 = c.fn->held_()[0];   
return ({ const Value t12349 = c2_12627; invoke(t12349, NM(176), SITE(8017), nullptr, uint32_t(0)); });
}
// drawRoom 31133
Value w792(const Call& c) { Globals& G = *now_; (void)c;     Value K_12744 = c[0]; Value B13_12745 = c[1]; Value T5_12746 = c[2]; Value R4_12747 = c[3]; const Value t12562 = c[4]; needObject(t12562); Value t12563 = get(t12562, NM(131), SITE(8172)); if (t12563.undef()) t12563 = Value(1.0); Value seed2_12748 = t12563; Value t12564 = get(t12562, NM(818), SITE(8173)); if (t12564.undef()) t12564 = null; Value live3_12749 = t12564; Value t12565 = get(t12562, NM(155), SITE(8174)); if (t12565.undef()) t12565 = Value(array()); Value people9_12750 = t12565; Value box10_12751 = get(t12562, NM(107), SITE(8175)); 
const Value t12566 = K_12744; needObject(t12566); Value c2_12752 = get(t12566, NM(154), SITE(8176)); Value css12_12753 = get(t12566, NM(248), SITE(8177)); Value mixc17_12754 = get(t12566, NM(249), SITE(8178)); Value L3_12755 = get(t12566, NM(186), SITE(8179)); Value p_12756 = f785(R4_12747, seed2_12748); Value land2_12757 = get(get(get(K_12744, NM(144), SITE(8180)), NM(78), SITE(8181)), NM(49), SITE(8182)); Value n3_12758 = ({ const Value t12567[] = {get(L3_12755, NM(218), SITE(8183)), ({ const Value t12568 = get(R4_12747, NM(219), SITE(8184)); truthy(t12568) ? t12568 : Value(0.0); })}; call(G.max6_1203, undefined, t12567, uint32_t(2)); }); Value q2_12759 = ({ const Value t12569[] = {get(B13_12745, NM(250), SITE(8185)), Value(9.0), Value(13.5)}; call(G.ease3_1210, undefined, t12569, uint32_t(3)); }); Value W9_12760 = get(R4_12747, NM(284), SITE(8186)); const Value t12570 = listOf(get(R4_12747, NM(886), SITE(8187))); Value dx_12761 = element(t12570, 0.0); Value dw_12762 = element(t12570, 1.0); Value dh_12763 = element(t12570, 2.0); Value t12571 = element(t12570, 3.0); if (t12571.undef()) t12571 = TX(684); Value kind3_12764 = t12571; Value G17_12765 = ({ const Value t12572 = element(G.GOODS_1214, land2_12757); truthy(t12572) ? t12572 : get(G.GOODS_1214, NM(565), SITE(8188)); }); Value r_12766 = Value(function(w793, "r", 0, {seed2_12748}, 2)); Value al_12767 = get(c2_12752, NM(45), SITE(8189));
Value I2_12768 = Value(function(w794, "I2", 1, {T5_12746, n3_12758}, 2)); Value wall5_12770 = ({ const Value t12573 = get(R4_12747, NM(356), SITE(8190)); truthy(t12573) ? t12573 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_12771 = ({ const Value t12574 = get(R4_12747, NM(651), SITE(8191)); truthy(t12574) ? t12574 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_12758, Value(0.03), 1)) {
{
Value S37_12780 = ({ const Value t12575[] = {Value(22.6)}; call(box10_12751, undefined, t12575, uint32_t(1)); });
for (Walk t12576(({ Arr* t12578 = array(2); spread(t12578, W9_12760); t12578->push(listed({dx_12761, Value(0.0), dw_12762})); Value{t12578}; })); t12576.next();) { const Value t12577 = listOf(t12576.now()); Value x_12781 = element(t12577, 0.0); Value w_12782 = element(t12577, 2.0);
{
Value g_12783 = ({ const Value t12579 = c2_12752; ({ const Value t12580[] = {Value(0.0), ({ const Value t12581 = B13_12745; ({ const Value t12582[] = {Value(0.0), x_12781}; invoke(t12581, NM(256), SITE(8192), t12582, uint32_t(2)); }); }), Value(0.0), ({ const Value t12583 = S37_12780; ({ const Value t12584[] = {Value(0.0), x_12781}; invoke(t12583, NM(256), SITE(8193), t12584, uint32_t(2)); }); })}; invoke(t12579, NM(280), SITE(8194), t12580, uint32_t(4)); }); });
(void)({ const Value t12585 = g_12783; ({ const Value t12586[] = {Value(0.0), glue({TX(685), Value((0.42 * num(n3_12758))), TX(21)})}; invoke(t12585, NM(43), SITE(8195), t12586, uint32_t(2)); }); });
(void)({ const Value t12587 = g_12783; ({ const Value t12588[] = {Value(1.0), TX(686)}; invoke(t12587, NM(43), SITE(8196), t12588, uint32_t(2)); }); });
(void)({ const Value t12589 = g_12783; set(c2_12752, NM(25), t12589, SITE(8197)); t12589; });
(void)({ const Value t12590 = c2_12752; invoke(t12590, NM(174), SITE(8198), nullptr, uint32_t(0)); });
(void)({ const Value t12591 = c2_12752; ({ const Value t12592[] = {({ const Value t12593 = B13_12745; ({ const Value t12594[] = {x_12781}; invoke(t12593, NM(108), SITE(8199), t12594, uint32_t(1)); }); }), ({ const Value t12595 = B13_12745; ({ const Value t12596[] = {Value(0.0), x_12781}; invoke(t12595, NM(256), SITE(8200), t12596, uint32_t(2)); }); })}; invoke(t12591, NM(181), SITE(8201), t12592, uint32_t(2)); }); });
(void)({ const Value t12597 = c2_12752; ({ const Value t12598[] = {({ const Value t12599 = B13_12745; ({ const Value t12600[] = {add(x_12781, w_12782)}; invoke(t12599, NM(108), SITE(8202), t12600, uint32_t(1)); }); }), ({ const Value t12601 = B13_12745; ({ const Value t12602[] = {Value(0.0), add(x_12781, w_12782)}; invoke(t12601, NM(256), SITE(8203), t12602, uint32_t(2)); }); })}; invoke(t12597, NM(180), SITE(8204), t12598, uint32_t(2)); }); });
(void)({ const Value t12603 = c2_12752; ({ const Value t12604[] = {({ const Value t12605 = S37_12780; ({ const Value t12606[] = {add(add(x_12781, w_12782), Value(0.5))}; invoke(t12605, NM(108), SITE(8205), t12606, uint32_t(1)); }); }), ({ const Value t12607 = S37_12780; ({ const Value t12608[] = {Value(0.0), add(x_12781, w_12782)}; invoke(t12607, NM(256), SITE(8206), t12608, uint32_t(2)); }); })}; invoke(t12603, NM(180), SITE(8207), t12604, uint32_t(2)); }); });
(void)({ const Value t12609 = c2_12752; ({ const Value t12610[] = {({ const Value t12611 = S37_12780; ({ const Value t12612[] = {Value((num(x_12781) - 0.5))}; invoke(t12611, NM(108), SITE(8208), t12612, uint32_t(1)); }); }), ({ const Value t12613 = S37_12780; ({ const Value t12614[] = {Value(0.0), x_12781}; invoke(t12613, NM(256), SITE(8209), t12614, uint32_t(2)); }); })}; invoke(t12609, NM(180), SITE(8210), t12610, uint32_t(2)); }); });
(void)({ const Value t12615 = c2_12752; invoke(t12615, NM(176), SITE(8211), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t12616(({ Arr* t12618 = array(2); spread(t12618, W9_12760); t12618->push(listed({dx_12761, Value(0.0), dw_12762, dh_12763})); Value{t12618}; })); t12616.next();) { const Value t12617 = listOf(t12616.now()); Value x_12784 = element(t12617, 0.0); Value y_12785 = element(t12617, 1.0); Value w_12786 = element(t12617, 2.0); Value h4_12787 = element(t12617, 3.0);
{
(void)({ const Value t12619 = B13_12745; ({ const Value t12620[] = {x_12784, y_12785, w_12786, h4_12787, ({ const Value t12621 = T5_12746; ({ const Value t12622[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t12621, NM(663), SITE(8212), t12622, uint32_t(1)); }); }), Value(false)}; invoke(t12619, NM(229), SITE(8213), t12620, uint32_t(6)); }); });
(void)({ const Value t12623 = B13_12745; ({ const Value t12624[] = {x_12784, y_12785, w_12786, h4_12787, ({ const Value t12625 = T5_12746; ({ const Value t12626[] = {Value(0.95)}; invoke(t12625, NM(329), SITE(8214), t12626, uint32_t(1)); }); }), Value(false)}; invoke(t12623, NM(229), SITE(8215), t12624, uint32_t(6)); }); });
}
}
if (less(q2_12759, Value(0.01), 1)) {
{
(void)({ const Value t12627 = c2_12752; invoke(t12627, NM(31), SITE(8216), nullptr, uint32_t(0)); });
(void)({ const Value t12628 = c2_12752; invoke(t12628, NM(174), SITE(8217), nullptr, uint32_t(0)); });
for (Walk t12629(({ Arr* t12631 = array(2); spread(t12631, W9_12760); t12631->push(listed({dx_12761, Value(0.0), dw_12762, dh_12763})); Value{t12631}; })); t12629.next();) { const Value t12630 = listOf(t12629.now()); Value x_12804 = element(t12630, 0.0); Value y_12805 = element(t12630, 1.0); Value w_12806 = element(t12630, 2.0); Value h4_12807 = element(t12630, 3.0);
(void)({ const Value t12632 = c2_12752; ({ const Value t12633[] = {({ const Value t12634 = B13_12745; ({ const Value t12635[] = {x_12804}; invoke(t12634, NM(108), SITE(8218), t12635, uint32_t(1)); }); }), ({ const Value t12636 = B13_12745; ({ const Value t12637[] = {add(y_12805, h4_12807), x_12804}; invoke(t12636, NM(256), SITE(8219), t12637, uint32_t(2)); }); }), Value((num(w_12806) * num(get(B13_12745, NM(250), SITE(8220))))), Value((num(h4_12807) * num(get(B13_12745, NM(250), SITE(8221)))))}; invoke(t12632, NM(229), SITE(8222), t12633, uint32_t(4)); }); });
}
(void)({ const Value t12638 = c2_12752; invoke(t12638, NM(305), SITE(8223), nullptr, uint32_t(0)); });
(void)({ const double t12639 = (num(al_12767) * num(q2_12759)); set(c2_12752, NM(45), Value(t12639), SITE(8224)); t12639; });
Value Z6_12788 = ({ const Value t12640[] = {get(G.IN_1211, NM(356), SITE(8225))}; call(box10_12751, undefined, t12640, uint32_t(1)); }); Value S37_12789 = ({ const Value t12641[] = {Value((num(get(G.IN_1211, NM(356), SITE(8226))) - 0.25))}; call(box10_12751, undefined, t12641, uint32_t(1)); }); Value H6_12790 = get(R4_12747, NM(197), SITE(8227)); Value a2_12791 = get(R4_12747, NM(120), SITE(8228)); Value b_12792 = get(R4_12747, NM(121), SITE(8229));
(void)({ Value t12642 = listed({listed({Z6_12788, a2_12791, Value(0.0)}), listed({Z6_12788, b_12792, Value(0.0)}), listed({Z6_12788, b_12792, H6_12790}), listed({Z6_12788, a2_12791, H6_12790})}); f797(t12642, f796(wall5_12770, undefined, css12_12753, I2_12768, T5_12746, n3_12758), c2_12752); });
(void)({ Value t12644 = listed({listed({B13_12745, a2_12791, Value(0.0)}), listed({B13_12745, b_12792, Value(0.0)}), listed({Z6_12788, b_12792, Value(0.0)}), listed({Z6_12788, a2_12791, Value(0.0)})}); f797(t12644, f796(({ const Value t12643 = get(R4_12747, NM(439), SITE(8230)); truthy(t12643) ? t12643 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_12753, I2_12768, T5_12746, n3_12758), c2_12752); });
(void)({ Value t12647 = listed({listed({B13_12745, a2_12791, H6_12790}), listed({B13_12745, b_12792, H6_12790}), listed({Z6_12788, b_12792, H6_12790}), listed({Z6_12788, a2_12791, H6_12790})}); f797(t12647, f796(({ const Value t12645 = wall5_12770; ({ const Value t12646[] = {Value(function(w799, "", 1, {}, 2))}; invoke(t12645, NM(16), SITE(8231), t12646, uint32_t(1)); }); }), undefined, css12_12753, I2_12768, T5_12746, n3_12758), c2_12752); });
(void)({ Value t12650 = listed({listed({B13_12745, a2_12791, Value(0.0)}), listed({Z6_12788, a2_12791, Value(0.0)}), listed({Z6_12788, a2_12791, H6_12790}), listed({B13_12745, a2_12791, H6_12790})}); f797(t12650, f796(({ const Value t12648 = wall5_12770; ({ const Value t12649[] = {Value(function(w800, "", 1, {}, 2))}; invoke(t12648, NM(16), SITE(8232), t12649, uint32_t(1)); }); }), undefined, css12_12753, I2_12768, T5_12746, n3_12758), c2_12752); });
(void)({ Value t12653 = listed({listed({B13_12745, b_12792, Value(0.0)}), listed({Z6_12788, b_12792, Value(0.0)}), listed({Z6_12788, b_12792, H6_12790}), listed({B13_12745, b_12792, H6_12790})}); f797(t12653, f796(({ const Value t12651 = wall5_12770; ({ const Value t12652[] = {Value(function(w801, "", 1, {}, 2))}; invoke(t12651, NM(16), SITE(8233), t12652, uint32_t(1)); }); }), undefined, css12_12753, I2_12768, T5_12746, n3_12758), c2_12752); });
if (equal(get(R4_12747, NM(891), SITE(8234)), TX(687))) {
(void)({ const Value t12654 = Z6_12788; ({ const Value t12655[] = {({ const Value t12656 = global(NM(169), SITE(8235)); ({ const Value t12657[] = {made(SHAPE(12), {Value(std::floor(((num(b_12792) - num(a2_12791)) / 1.4)))}), Value(function(w802, "", 2, {a2_12791, H6_12790}, 2))}; invoke(t12656, NM(125), SITE(8236), t12657, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t12654, NM(261), SITE(8237), t12655, uint32_t(3)); }); });
} else {
if (equal(get(R4_12747, NM(891), SITE(8238)), TX(93))) {
{
{ Value x_12819 = a2_12791; Box* e_12820 = box(Value(0.0));
for (bool t12658 = false;; t12658 = true) { if (t12658) { e_12820 = box(e_12820->v); (void)(x_12819 = add(x_12819, Value(0.8)));
(e_12820->v = Value((num(e_12820->v) + 1.0)));
 } if (!less(x_12819, b_12792, 0)) break;
(void)({ const Value t12659 = Z6_12788; ({ const Value t12660[] = {x_12819, Value(0.0), Value(0.78), H6_12790, f796(({ const Value t12661 = wall5_12770; ({ const Value t12662[] = {Value(function(w803, "", 1, {r_12766, Value(reinterpret_cast<uint64_t>(e_12820), 0)}, 2))}; invoke(t12661, NM(16), SITE(8239), t12662, uint32_t(1)); }); }), undefined, css12_12753, I2_12768, T5_12746, n3_12758), Value(false)}; invoke(t12659, NM(229), SITE(8240), t12660, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R4_12747, NM(891), SITE(8241)), TX(43))) {
{ double e_12822 = 0.0;
for (; (e_12822 < 3.0); (e_12822 = (e_12822 + 1.0))) {
{
(void)({ const Value t12664 = c2_12752; invoke(t12664, NM(174), SITE(8242), nullptr, uint32_t(0)); });
{ Value x_12823 = add(a2_12791, Value((e_12822 * 0.13))); double i_12824 = 0.0;
for (; less(x_12823, b_12792, 0); (void)(x_12823 = add(x_12823, Value(0.42))), (i_12824 = (i_12824 + 1.0))) {
{
double g_12825 = ({ double t12667 = (0.12 + (0.1 * num(({ const Value t12666[] = {Value(71.0), Value(i_12824), Value(e_12822)}; call(r_12766, undefined, t12666, uint32_t(3)); })))); (t12667 * num(get(Z6_12788, NM(250), SITE(8243)))); }); double y_12826 = ({ double t12669 = (num(H6_12790) - 0.1); (t12669 - (0.42 * num(({ const Value t12668[] = {Value(72.0), Value(i_12824), Value(e_12822)}; call(r_12766, undefined, t12668, uint32_t(3)); })))); });
(void)({ const Value t12670 = c2_12752; ({ const Value t12671[] = {add(({ const Value t12672 = Z6_12788; ({ const Value t12673[] = {x_12823}; invoke(t12672, NM(108), SITE(8244), t12673, uint32_t(1)); }); }), Value(g_12825)), ({ const Value t12674 = Z6_12788; ({ const Value t12675[] = {Value(y_12826), x_12823}; invoke(t12674, NM(256), SITE(8245), t12675, uint32_t(2)); }); })}; invoke(t12670, NM(181), SITE(8246), t12671, uint32_t(2)); }); });
(void)({ const Value t12676 = c2_12752; ({ const Value t12677[] = {({ const Value t12678 = Z6_12788; ({ const Value t12679[] = {x_12823}; invoke(t12678, NM(108), SITE(8247), t12679, uint32_t(1)); }); }), ({ const Value t12680 = Z6_12788; ({ const Value t12681[] = {Value(y_12826), x_12823}; invoke(t12680, NM(256), SITE(8248), t12681, uint32_t(2)); }); }), Value(g_12825), Value(0.0), Value(7.0)}; invoke(t12676, NM(190), SITE(8249), t12677, uint32_t(5)); }); });
}
} }
(void)({ const Value t12683 = f796(({ Value t12682 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t12682, e_12822); }), undefined, css12_12753, I2_12768, T5_12746, n3_12758); set(c2_12752, NM(25), t12683, SITE(8250)); t12683; });
(void)({ const Value t12684 = c2_12752; invoke(t12684, NM(176), SITE(8251), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_12794 = ({ const Value t12685 = G17_12765; ({ const Value t12686[] = {Value(function(w804, "", 0, {}, 2))}; invoke(t12685, NM(16), SITE(8252), t12686, uint32_t(1)); }); });

for (Walk t12687(get(p_12756, NM(890), SITE(8253))); t12687.next();) { Value u_12853 = t12687.now();
{
const Value t12688 = u_12853; needObject(t12688); Value x_12854 = get(t12688, NM(7), SITE(8254)); Value w_12855 = get(t12688, NM(4), SITE(8255)); Value k_12856 = get(t12688, NM(158), SITE(8256));
if (equal(k_12856, TX(683))) {
{
(void)({ const Value t12689 = S37_12789; ({ const Value t12690[] = {Value((num(add(x_12854, Value((num(w_12855) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f796(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t12689, NM(229), SITE(8257), t12690, uint32_t(5)); }); });
(void)({ const Value t12691 = S37_12789; ({ const Value t12692[] = {Value((num(add(x_12854, Value((num(w_12855) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f796(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758), Value(false)}; invoke(t12691, NM(229), SITE(8258), t12692, uint32_t(6)); }); });
(void)({ const Value t12693 = S37_12789; ({ const Value t12694[] = {add(add(x_12854, Value((num(w_12855) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f796(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t12693, NM(246), SITE(8259), t12694, uint32_t(4)); }); });
}
} else {
if (equal(k_12856, TX(680))) {
{
(void)({ const Value t12695 = S37_12789; ({ const Value t12696[] = {x_12854, Value(0.0), w_12855, Value(2.15), f796(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t12695, NM(229), SITE(8260), t12696, uint32_t(5)); }); });
(void)({ const Value t12697 = S37_12789; ({ const Value t12698[] = {add(x_12854, Value(0.05)), Value(0.22), Value((num(w_12855) - 0.1)), Value(1.66), ({ const Value t12699[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_12758))))}; call(css12_12753, undefined, t12699, uint32_t(2)); }), Value(false)}; invoke(t12697, NM(229), SITE(8261), t12698, uint32_t(6)); }); });
(void)({ Value t12700 = add(x_12854, Value(0.05)); double t12701 = (num(w_12855) - 0.1); f809(S37_12789, t12700, 0.24, t12701, 1.62, 5.0, add(get(u_12853, NM(140), SITE(8262)), Value(40.0)), Value(1.0), r_12766, heap5_12794); });
(void)f806(1.12, heap5_12794, c2_12752, G17_12765, css12_12753, I2_12768, T5_12746, n3_12758);
(void)({ const Value t12702 = S37_12789; ({ const Value t12703[] = {x_12854, Value(1.9), w_12855, Value(0.25), f796(get(T5_12746, NM(892), SITE(8263)), undefined, css12_12753, I2_12768, T5_12746, n3_12758), Value(false)}; invoke(t12702, NM(229), SITE(8264), t12703, uint32_t(6)); }); });
(void)({ const Value t12704 = S37_12789; ({ const Value t12705[] = {listed({listed({listed({add(x_12854, Value((num(w_12855) / 2.0))), Value(0.2)}), listed({add(x_12854, Value((num(w_12855) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_12854, Value((num(w_12855) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_12854, Value((num(w_12855) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_12854, Value((num(w_12855) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_12854, Value((num(w_12855) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t12704, NM(261), SITE(8265), t12705, uint32_t(3)); }); });
(void)({ const Value t12706 = glue({TX(688), Value((0.1 + (0.1 * num(n3_12758)))), TX(21)}); set(c2_12752, NM(25), t12706, SITE(8266)); t12706; });
(void)({ const Value t12707 = c2_12752; ({ const Value t12708[] = {({ const Value t12709 = S37_12789; ({ const Value t12710[] = {x_12854}; invoke(t12709, NM(108), SITE(8267), t12710, uint32_t(1)); }); }), ({ const Value t12711 = S37_12789; ({ const Value t12712[] = {Value(2.1), x_12854}; invoke(t12711, NM(256), SITE(8268), t12712, uint32_t(2)); }); }), Value((num(w_12855) * num(get(S37_12789, NM(250), SITE(8269))))), Value((2.1 * num(get(S37_12789, NM(250), SITE(8270)))))}; invoke(t12707, NM(44), SITE(8271), t12708, uint32_t(4)); }); });
}
} else {
if (equal(k_12856, TX(681))) {
{
(void)({ const Value t12713 = S37_12789; ({ const Value t12714[] = {x_12854, Value(0.0), w_12855, Value(0.9), f796(wood4_12771, undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t12713, NM(229), SITE(8272), t12714, uint32_t(5)); }); });
(void)({ const Value t12715 = S37_12789; ({ const Value t12716[] = {add(x_12854, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f796(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t12715, NM(229), SITE(8273), t12716, uint32_t(5)); }); });
(void)({ const Value t12717 = S37_12789; ({ const Value t12718[] = {add(x_12854, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t12719[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_12753, undefined, t12719, uint32_t(2)); }), Value(false)}; invoke(t12717, NM(229), SITE(8274), t12718, uint32_t(6)); }); });
(void)({ const Value t12720 = S37_12789; ({ const Value t12721[] = {add(x_12854, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f796(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758), Value(false)}; invoke(t12720, NM(229), SITE(8275), t12721, uint32_t(6)); }); });
{ double e_12858 = 0.0;
for (; (e_12858 < 4.0); (e_12858 = (e_12858 + 1.0))) {
(void)({ const Value t12723 = S37_12789; ({ const Value t12724[] = {({ Value t12725 = add(x_12854, Value(0.78)); add(t12725, Value((double(i32(e_12858) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_12858) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f796(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758), Value(false)}; invoke(t12723, NM(229), SITE(8276), t12724, uint32_t(6)); }); });
} }
(void)({ const Value t12726 = S37_12789; ({ const Value t12727[] = {add(x_12854, Value(0.05)), Value(1.6), Value((num(w_12855) - 0.1)), Value(0.4), f796(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t12726, NM(229), SITE(8277), t12727, uint32_t(5)); }); });
Value drink_12857 = ({ const Value t12729 = ({ const Value t12728[] = {get(K_12744, NM(144), SITE(8278)), get(K_12744, NM(77), SITE(8279)), TX(681)}; call(G.wordAt_307, undefined, t12728, uint32_t(3)); }); truthy(t12729) ? t12729 : (equal(land2_12757, TX(35)) ? TX(689) : (equal(land2_12757, TX(136)) ? TX(690) : TX(691))); });
(void)({ const Value t12730 = S37_12789; ({ const Value t12731[] = {drink_12857, add(x_12854, Value((num(w_12855) / 2.0))), Value(1.7), ({ const Value t12732[] = {drink_12857, Value((num(w_12855) - 0.15)), Value(0.26)}; call(G.fitOf_316, undefined, t12732, uint32_t(3)); }), TX(692), Value(700.0), TX(11)}; invoke(t12730, NM(37), SITE(8280), t12731, uint32_t(7)); }); });
if (less(get(S37_12789, NM(250), SITE(8281)), Value(12.0), 1)) {
{
(void)({ const Value t12733 = c2_12752; invoke(t12733, NM(31), SITE(8282), nullptr, uint32_t(0)); });
{ double e_12859 = 0.0;
for (; (e_12859 < 3.0); (e_12859 = (e_12859 + 1.0))) {
{
Value t_12860 = ({ Value t12735 = get(K_12744, NM(148), SITE(8283)); f60(t12735, 0.4, e_12859, Value(3.0), undefined); });
(void)({ const double t12737 = ({ double t12736 = ((num(al_12767) * num(q2_12759)) * 0.3); (t12736 * (1.0 - num(t_12860))); }); set(c2_12752, NM(45), Value(t12737), SITE(8284)); t12737; });
(void)({ const Value t12738 = S37_12789; ({ const Value t12739[] = {({ Value t12742 = add(x_12854, Value(0.33)); add(t12742, Value((0.05 * num(({ const Value t12740[] = {Value(({ double t12741 = (num(t_12860) * 7.0); (t12741 + e_12859); }))}; call(G.sin6_1205, undefined, t12740, uint32_t(1)); }))))); }), Value((1.05 + (num(t_12860) * 0.5))), Value((0.05 + (0.06 * num(t_12860)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t12738, NM(246), SITE(8285), t12739, uint32_t(4)); }); });
}
} }
(void)({ const Value t12743 = c2_12752; invoke(t12743, NM(38), SITE(8286), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_12856, TX(682))) {
{
(void)({ const Value t12744 = S37_12789; ({ const Value t12745[] = {add(x_12854, Value(0.05)), Value(0.0), Value((num(w_12855) - 0.1)), Value(1.75), f796(wood4_12771, undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t12744, NM(229), SITE(8287), t12745, uint32_t(5)); }); });
{ double e_12861 = 0.0;
for (; (e_12861 < 4.0); (e_12861 = (e_12861 + 1.0))) {
{ double g_12862 = 0.0;
for (; (g_12862 < 4.0); (g_12862 = (g_12862 + 1.0))) {
(void)({ const Value t12748 = S37_12789; ({ const Value t12749[] = {({ Value t12751 = add(x_12854, Value(0.1)); add(t12751, Value((({ double t12750 = g_12862; (t12750 * (num(w_12855) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_12861 * 0.38))), Value((((num(w_12855) - 0.2) / 4.0) - 0.03)), Value(0.3), f796((less(({ const Value t12753[] = {get(u_12853, NM(140), SITE(8289)), Value(e_12861), Value(g_12862)}; call(r_12766, undefined, t12753, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G17_12765, double(i32((num(({ const Value t12752[] = {Value(e_12861), Value(g_12862), get(u_12853, NM(140), SITE(8288))}; call(r_12766, undefined, t12752, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_12753, I2_12768, T5_12746, n3_12758), Value(false)}; invoke(t12748, NM(229), SITE(8290), t12749, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_12863 = equal(k_12856, TX(679)); double y02_12864 = (till2_12863 ? 1.05 : 0.08); double h4_12865 = (till2_12863 ? 1.1 : 1.95);
(void)({ const Value t12754 = S37_12789; ({ const Value t12755[] = {x_12854, Value((till2_12863 ? 0.0 : 0.0)), w_12855, Value((till2_12863 ? 0.95 : 2.06)), f796(wood4_12771, undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t12754, NM(229), SITE(8291), t12755, uint32_t(5)); }); });
if (till2_12863) {
(void)({ const Value t12756 = S37_12789; ({ const Value t12757[] = {x_12854, Value(1.0), w_12855, Value(1.2), f796(({ const Value t12758 = wood4_12771; ({ const Value t12759[] = {Value(function(w810, "", 1, {}, 2))}; invoke(t12758, NM(16), SITE(8292), t12759, uint32_t(1)); }); }), undefined, css12_12753, I2_12768, T5_12746, n3_12758), Value(false)}; invoke(t12756, NM(229), SITE(8293), t12757, uint32_t(6)); }); });
}
(void)({ Value t12760 = add(x_12854, Value(0.03)); double t12761 = (num(w_12855) - 0.06); f809(S37_12789, t12760, y02_12864, t12761, h4_12865, (till2_12863 ? 4.0 : 5.0), add(get(u_12853, NM(140), SITE(8294)), Value(20.0)), Value(till2_12863), r_12766, heap5_12794); });
(void)f806(MISSING, heap5_12794, c2_12752, G17_12765, css12_12753, I2_12768, T5_12746, n3_12758);
(void)({ const Value t12762 = S37_12789; ({ const Value t12763[] = {({ const Value t12766 = ({ const Value t12764 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t12765[] = {Value(0.0), Value((till2_12863 ? 4.0 : 5.0))}; invoke(t12764, NM(226), SITE(8295), t12765, uint32_t(2)); }); }); ({ const Value t12767[] = {Value(function(w811, "", 1, {x_12854, Value(y02_12864), Value(h4_12865), Value(till2_12863), w_12855}, 2))}; invoke(t12766, NM(16), SITE(8296), t12767, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t12762, NM(261), SITE(8297), t12763, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_12798 = ({ const Value t12768[] = {Value((num(H6_12790) - 0.28)), Value(2.5)}; call(G.min6_1202, undefined, t12768, uint32_t(2)); }); Value cx_12799 = ({ Value t12769 = get(p_12756, NM(887), SITE(8298)); add(t12769, Value((num(get(p_12756, NM(77), SITE(8299))) * 0.4))); }); Value Q5_12800 = listed({({ const Value t12770 = Z6_12788; ({ const Value t12771[] = {cx_12799}; invoke(t12770, NM(108), SITE(8300), t12771, uint32_t(1)); }); }), ({ const Value t12772 = Z6_12788; ({ const Value t12773[] = {high4_12798, cx_12799}; invoke(t12772, NM(256), SITE(8301), t12773, uint32_t(2)); }); })}); double hr_12801 = Jmod(num(get(get(K_12744, NM(146), SITE(8302)), NM(147), SITE(8303))), 24.0);
if (less(H6_12790, Value(2.55), 1)) {
{
(void)({ const Value t12774 = Z6_12788; ({ const Value t12775[] = {cx_12799, high4_12798, Value(0.2), f796(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t12774, NM(246), SITE(8304), t12775, uint32_t(4)); }); });
(void)({ const Value t12776 = f796(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758); set(c2_12752, NM(173), t12776, SITE(8305)); t12776; });
(void)({ const Value t12778 = ({ const Value t12777[] = {Value(0.8), Value((0.035 * num(get(Z6_12788, NM(250), SITE(8306)))))}; call(G.max6_1203, undefined, t12777, uint32_t(2)); }); set(c2_12752, NM(177), t12778, SITE(8307)); t12778; });
(void)({ const Value t12779 = c2_12752; invoke(t12779, NM(174), SITE(8308), nullptr, uint32_t(0)); });
for (Walk t12780(listed({listed({Value((hr_12801 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_12801, 1.0)), Value(0.155)})})); t12780.next();) { const Value t12781 = listOf(t12780.now()); Value ang_12868 = element(t12781, 0.0); Value l_12869 = element(t12781, 1.0);
{
(void)({ const Value t12782 = c2_12752; ({ Arr* t12783 = array(1); spread(t12783, Q5_12800); const Value t12783r = invoke(t12782, NM(181), SITE(8309), t12783->a, uint32_t(t12783->n)); keep(t12783); t12783r; }); });
(void)({ const Value t12784 = c2_12752; ({ const Value t12785[] = {({ Value t12789 = element(Q5_12800, 0.0); add(t12789, Value(({ double t12788 = (num(({ const Value t12786[] = {Value(({ double t12787 = (num(ang_12868) * 2.0); (t12787 * num(G.PI6_1208)); }))}; call(G.sin6_1205, undefined, t12786, uint32_t(1)); })) * num(l_12869)); (t12788 * num(get(Z6_12788, NM(250), SITE(8310)))); }))); }), Value(({ Value t12793 = element(Q5_12800, 1.0); (num(t12793) - ({ double t12792 = (num(({ const Value t12790[] = {Value(({ double t12791 = (num(ang_12868) * 2.0); (t12791 * num(G.PI6_1208)); }))}; call(G.cos6_1206, undefined, t12790, uint32_t(1)); })) * num(l_12869)); (t12792 * num(get(Z6_12788, NM(250), SITE(8311)))); })); }))}; invoke(t12784, NM(180), SITE(8312), t12785, uint32_t(2)); }); });
}
}
(void)({ const Value t12794 = c2_12752; invoke(t12794, NM(178), SITE(8313), nullptr, uint32_t(0)); });
}
}
if (less(H6_12790, Value(2.7), 1)) {
{
Value tx_12870 = ({ Value t12795 = get(p_12756, NM(889), SITE(8314)); add(t12795, Value((num(get(p_12756, NM(77), SITE(8315))) * 0.2))); }); double f3_12871 = double(i32((num(get(K_12744, NM(148), SITE(8316))) * 0.7)) | i32(0.0));
(void)({ const Value t12796 = S37_12789; ({ const Value t12797[] = {Value((num(tx_12870) - 0.5)), Value((num(H6_12790) - 0.8)), Value(1.0), Value(0.58), f796(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t12796, NM(229), SITE(8317), t12797, uint32_t(5)); }); });
(void)({ const Value t12798 = S37_12789; ({ const Value t12799[] = {Value((num(tx_12870) - 0.45)), Value((num(H6_12790) - 0.75)), Value(0.9), Value(0.48), ({ const Value t12800[] = {({ const Value t12803 = ({ Value t12802 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t12802, double(i32((num(({ const Value t12801[] = {Value(f3_12871)}; call(G.hash2_1212, undefined, t12801, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t12804[] = {Value(function(w812, "", 1, {Value(f3_12871)}, 2))}; invoke(t12803, NM(16), SITE(8318), t12804, uint32_t(1)); }); }), Value(1.0)}; call(css12_12753, undefined, t12800, uint32_t(2)); }), Value(false)}; invoke(t12798, NM(229), SITE(8319), t12799, uint32_t(6)); }); });
}
}
for (Walk t12805(listed({Value(26.2), Value(27.7)})); t12805.next();) { Value z_12873 = t12805.now();
{
Value V4_12874 = ({ const Value t12806[] = {z_12873}; call(box10_12751, undefined, t12806, uint32_t(1)); }); Value m3_12875 = ({ const Value t12807[] = {Value(2.0), Value(Jround(((num(b_12792) - num(a2_12791)) / 3.0)))}; call(G.max6_1203, undefined, t12807, uint32_t(2)); });
{ double e_12876 = 0.0;
for (; less(Value(e_12876), m3_12875, 0); (e_12876 = (e_12876 + 1.0))) {
{
Value x_12877 = add(a2_12791, Value((({ double t12809 = (e_12876 + 0.5); (t12809 * (num(b_12792) - num(a2_12791))); }) / num(m3_12875))));
(void)({ const Value t12810 = V4_12874; ({ const Value t12811[] = {Value((num(x_12877) - 0.6)), Value((num(H6_12790) - 0.09)), Value(1.2), Value(0.07), ({ const Value t12812[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_12758))))}; call(css12_12753, undefined, t12812, uint32_t(2)); }), Value(false)}; invoke(t12810, NM(229), SITE(8320), t12811, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t12815 = less(H6_12790, Value(2.6), 1); !t12815 ? Value(t12815) : ({ const Value t12813 = listed({TX(74), TX(57), TX(33), TX(34)}); ({ const Value t12814[] = {land2_12757}; invoke(t12813, NM(292), SITE(8321), t12814, uint32_t(1)); }); }); }))) {
{
Value V4_12878 = ({ const Value t12816[] = {Value(27.1)}; call(box10_12751, undefined, t12816, uint32_t(1)); }); Value x_12879 = (truthy(get(p_12756, NM(441), SITE(8325))) ? Value((num(({ Value t12817 = element(get(p_12756, NM(441), SITE(8322)), 0.0); add(t12817, element(get(p_12756, NM(441), SITE(8323)), 1.0)); })) / 2.0)) : get(p_12756, NM(887), SITE(8324))); double l_12880 = (0.75 * num(({ const Value t12818[] = {({ const Value t12819[] = {Value((num(get(K_12744, NM(148), SITE(8326))) * 5.0))}; call(G.cos6_1206, undefined, t12819, uint32_t(1)); })}; call(G.abs5_1204, undefined, t12818, uint32_t(1)); })));
(void)({ const Value t12820 = V4_12878; ({ const Value t12821[] = {Value((num(x_12879) - 0.02)), Value((num(H6_12790) - 0.34)), Value(0.04), Value(0.34), f796(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758), Value(false)}; invoke(t12820, NM(229), SITE(8327), t12821, uint32_t(6)); }); });
(void)({ const Value t12822 = V4_12878; ({ const Value t12823[] = {Value((num(x_12879) - l_12880)), Value((num(H6_12790) - 0.38)), Value((2.0 * l_12880)), Value(0.05), f796(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758), Value(false)}; invoke(t12822, NM(229), SITE(8328), t12823, uint32_t(6)); }); });
}
}
Value row7_12802 = Value(array());
if (truthy(get(p_12756, NM(441), SITE(8329)))) {
(void)({ const Value t12824 = row7_12802; ({ const Value t12825[] = {listed({get(G.IN_1211, NM(893), SITE(8330)), Value(function(w813, "", 0, {box10_12751, p_12756, T5_12746, css12_12753, I2_12768, n3_12758, r_12766, heap5_12794, c2_12752, G17_12765}, 2))})}; invoke(t12824, NM(2), SITE(8331), t12825, uint32_t(1)); }); });
}
(void)({ const Value t12826 = row7_12802; ({ const Value t12827[] = {listed({add(get(G.IN_1211, NM(894), SITE(8332)), Value(0.02)), Value(function(w815, "", 0, {box10_12751, p_12756, wood4_12771, T5_12746, css12_12753, n3_12758, G17_12765, seed2_12748, land2_12757, K_12744, I2_12768}, 2))})}; invoke(t12826, NM(2), SITE(8333), t12827, uint32_t(1)); }); });
if (!looseEqual(get(p_12756, NM(550), SITE(8334)), null)) {
(void)({ const Value t12828 = row7_12802; ({ const Value t12829[] = {listed({add(get(G.IN_1211, NM(376), SITE(8335)), Value(0.32)), Value(function(w816, "", 0, {box10_12751, p_12756, css12_12753, I2_12768, T5_12746, n3_12758}, 2))}), listed({add(get(G.IN_1211, NM(376), SITE(8336)), Value(0.28)), Value(function(w817, "", 0, {box10_12751, p_12756, css12_12753, I2_12768, T5_12746, n3_12758}, 2))})}; invoke(t12828, NM(2), SITE(8337), t12829, uint32_t(2)); }); });
}
Value kit5_12803 = ({ Obj* t12830 = object(2); copyInto(t12830, K_12744); t12830->put(NM(895), I2_12768); Value{t12830}; });
for (Walk t12831(people9_12750); t12831.next();) { Value f3_12895 = t12831.now();
{
Value g_12896 = ({ const Value t12832[] = {kit5_12803}; call(f3_12895, undefined, t12832, uint32_t(1)); });
if (truthy(g_12896)) {
(void)({ const Value t12833 = row7_12802; ({ const Value t12834[] = {g_12896}; invoke(t12833, NM(2), SITE(8338), t12834, uint32_t(1)); }); });
}
}
}
(void)({ const Value t12835 = row7_12802; ({ const Value t12836[] = {Value(function(w818, "", 2, {}, 2))}; invoke(t12835, NM(67), SITE(8339), t12836, uint32_t(1)); }); });
for (Walk t12837(row7_12802); t12837.next();) { Value e_12899 = t12837.now();
(void)({ const Value t12838 = e_12899; const Value t12839 = element(t12838, Value(1.0)); call(t12839, t12838, nullptr, uint32_t(0)); });
}
if (less(n3_12758, Value(0.9), 0)) {
{
(void)({ const double t12841 = (({ double t12840 = (num(al_12767) * num(q2_12759)); (t12840 * (1.0 - num(n3_12758))); }) * 0.13); set(c2_12752, NM(45), Value(t12841), SITE(8340)); t12841; });
(void)({ const Value t12844 = ({ const Value t12842[] = {({ const Value t12843[] = {get(L3_12755, NM(289), SITE(8341)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc17_12754, undefined, t12843, uint32_t(3)); })}; call(css12_12753, undefined, t12842, uint32_t(1)); }); set(c2_12752, NM(25), t12844, SITE(8342)); t12844; });
for (Walk t12845(W9_12760); t12845.next();) { const Value t12846 = listOf(t12845.now()); Value x_12900 = element(t12846, 0.0); Value y_12901 = element(t12846, 1.0); Value w_12902 = element(t12846, 2.0); Value h4_12903 = element(t12846, 3.0);
{
(void)({ const Value t12847 = c2_12752; invoke(t12847, NM(174), SITE(8343), nullptr, uint32_t(0)); });
{ double e_12904 = 0.15;
for (; less(Value(e_12904), w_12902, 0); (void)(e_12904 = (e_12904 + 2.6))) {
{
(void)({ const Value t12849 = c2_12752; ({ const Value t12850[] = {({ const Value t12851 = B13_12745; ({ const Value t12852[] = {add(x_12900, Value(e_12904))}; invoke(t12851, NM(108), SITE(8344), t12852, uint32_t(1)); }); }), ({ const Value t12853 = B13_12745; ({ const Value t12854[] = {y_12901, x_12900}; invoke(t12853, NM(256), SITE(8345), t12854, uint32_t(2)); }); })}; invoke(t12849, NM(181), SITE(8346), t12850, uint32_t(2)); }); });
(void)({ const Value t12855 = c2_12752; ({ const Value t12856[] = {({ const Value t12857 = B13_12745; ({ const Value t12858[] = {add(add(x_12900, Value(e_12904)), Value(0.7))}; invoke(t12857, NM(108), SITE(8347), t12858, uint32_t(1)); }); }), ({ const Value t12859 = B13_12745; ({ const Value t12860[] = {y_12901, x_12900}; invoke(t12859, NM(256), SITE(8348), t12860, uint32_t(2)); }); })}; invoke(t12855, NM(180), SITE(8349), t12856, uint32_t(2)); }); });
(void)({ const Value t12861 = c2_12752; ({ const Value t12862[] = {({ const Value t12863 = B13_12745; ({ const Value t12864[] = {({ Value t12865 = add(add(x_12900, Value(e_12904)), Value(0.7)); add(t12865, Value((num(h4_12903) * 0.4))); })}; invoke(t12863, NM(108), SITE(8350), t12864, uint32_t(1)); }); }), ({ const Value t12866 = B13_12745; ({ const Value t12867[] = {add(y_12901, h4_12903), x_12900}; invoke(t12866, NM(256), SITE(8351), t12867, uint32_t(2)); }); })}; invoke(t12861, NM(180), SITE(8352), t12862, uint32_t(2)); }); });
(void)({ const Value t12868 = c2_12752; ({ const Value t12869[] = {({ const Value t12870 = B13_12745; ({ const Value t12871[] = {({ Value t12872 = add(x_12900, Value(e_12904)); add(t12872, Value((num(h4_12903) * 0.4))); })}; invoke(t12870, NM(108), SITE(8353), t12871, uint32_t(1)); }); }), ({ const Value t12873 = B13_12745; ({ const Value t12874[] = {add(y_12901, h4_12903), x_12900}; invoke(t12873, NM(256), SITE(8354), t12874, uint32_t(2)); }); })}; invoke(t12868, NM(180), SITE(8355), t12869, uint32_t(2)); }); });
}
} }
(void)({ const Value t12875 = c2_12752; invoke(t12875, NM(176), SITE(8356), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12876 = c2_12752; invoke(t12876, NM(38), SITE(8357), nullptr, uint32_t(0)); });
}
}
for (Walk t12877(({ const Value t12882 = W9_12760; invoke(t12882, NM(51), SITE(8358), nullptr, uint32_t(0)); })); t12877.next();) { const Value t12878 = listOf(t12877.now()); Value i_12905 = element(t12878, 0.0); const Value t12879 = listOf(element(t12878, 1.0)); Value x_12906 = element(t12879, 0.0); Value y_12907 = element(t12879, 1.0); Value w_12908 = element(t12879, 2.0); Value h4_12909 = element(t12879, 3.0); Value t12880 = element(t12879, 4.0); if (t12880.undef()) t12880 = ({ const Value t12881[] = {Value(1.0), Value(Jround((num(w_12908) / 2.1)))}; call(G.max6_1203, undefined, t12881, uint32_t(2)); }); Value m3_12910 = t12880;
{
(void)({ const Value t12883 = B13_12745; ({ const Value t12884[] = {x_12906, y_12907, w_12908, h4_12909, null}; invoke(t12883, NM(229), SITE(8359), t12884, uint32_t(5)); }); });
(void)({ const Value t12885 = B13_12745; ({ const Value t12886[] = {({ const Value t12887 = global(NM(169), SITE(8360)); ({ const Value t12888[] = {made(SHAPE(12), {Value((num(m3_12910) - 1.0))}), Value(function(w819, "", 2, {x_12906, w_12908, m3_12910, y_12907, h4_12909}, 2))}; invoke(t12887, NM(125), SITE(8361), t12888, uint32_t(2)); }); }), ({ const Value t12889[] = {Value(1.0), Value((0.05 * num(get(B13_12745, NM(250), SITE(8362)))))}; call(G.max6_1203, undefined, t12889, uint32_t(2)); }), Value(0.85)}; invoke(t12885, NM(261), SITE(8363), t12886, uint32_t(3)); }); });
if ((less(q2_12759, Value(0.3), 1) && less(({ const Value t12890[] = {i_12905, Value(60.0)}; call(r_12766, undefined, t12890, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_12913 = add(add(x_12906, Value(((double(i32((num(({ const Value t12891[] = {i_12905, Value(61.0)}; call(r_12766, undefined, t12891, uint32_t(2)); })) * num(m3_12910))) | i32(0.0)) * num(w_12908)) / num(m3_12910)))), Value(0.1));
(void)({ const Value t12892 = B13_12745; ({ const Value t12893[] = {s2_12913, add(y_12907, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t12894 = T5_12746; ({ const Value t12895[] = {(less(({ const Value t12896[] = {i_12905, Value(62.0)}; call(r_12766, undefined, t12896, uint32_t(2)); }), Value(0.5), 0) ? get(T5_12746, NM(892), SITE(8364)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t12894, NM(663), SITE(8365), t12895, uint32_t(1)); }); })}; invoke(t12892, NM(229), SITE(8366), t12893, uint32_t(5)); }); });
(void)({ const Value t12897 = B13_12745; ({ const Value t12898[] = {add(s2_12913, Value(0.08)), add(y_12907, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t12899 = T5_12746; ({ const Value t12900[] = {element(G17_12765, double(i32((num(({ const Value t12901[] = {i_12905, Value(63.0)}; call(r_12766, undefined, t12901, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t12899, NM(663), SITE(8367), t12900, uint32_t(1)); }); }), Value(false)}; invoke(t12897, NM(229), SITE(8368), t12898, uint32_t(6)); }); });
}
}
}
}
Value o_12772 = ({ const Value t12905 = ({ Value t12903; t12903 = ({ const Value t12904 = live3_12749; if (t12904.none()) goto L12902; get(t12904, NM(388), SITE(8369)); }); L12902: t12903; }); truthy(t12905) ? t12905 : Value(0.0); });
if (equal(kind3_12764, TX(684))) {
{
double w_12914 = (num(dw_12762) / 2.0);
for (Walk t12906(listed({Value((-1.0)), Value(1.0)})); t12906.next();) { Value s2_12915 = t12906.now();
{
Value x_12916 = ({ Value t12907 = add(dx_12761, Value((less(s2_12915, Value(0.0), 1) ? w_12914 : 0.0))); add(t12907, Value((((num(s2_12915) * num(o_12772)) * w_12914) * 0.86))); });
(void)({ const Value t12908 = B13_12745; ({ const Value t12909[] = {x_12916, Value(0.0), Value(w_12914), dh_12763, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t12908, NM(229), SITE(8370), t12909, uint32_t(7)); }); });
(void)({ const Value t12910 = B13_12745; ({ const Value t12911[] = {listed({listed({listed({add(x_12916, Value((less(s2_12915, Value(0.0), 0) ? (w_12914 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_12916, Value((less(s2_12915, Value(0.0), 0) ? (w_12914 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t12910, NM(261), SITE(8371), t12911, uint32_t(3)); }); });
}
}
(void)({ const Value t12912 = B13_12745; ({ const Value t12913[] = {Value((num(dx_12761) - 0.06)), dh_12763, add(dw_12762, Value(0.12)), Value(0.14), ({ const Value t12914 = T5_12746; ({ const Value t12915[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12914, NM(663), SITE(8372), t12915, uint32_t(1)); }); })}; invoke(t12912, NM(229), SITE(8373), t12913, uint32_t(5)); }); });
}
} else {
if (equal(kind3_12764, TX(693))) {
{
(void)({ const Value t12916 = c2_12752; invoke(t12916, NM(31), SITE(8374), nullptr, uint32_t(0)); });
(void)({ const Value t12917 = al_12767; set(c2_12752, NM(45), t12917, SITE(8375)); t12917; });
(void)({ const Value t12918 = c2_12752; invoke(t12918, NM(174), SITE(8376), nullptr, uint32_t(0)); });
(void)({ const Value t12919 = c2_12752; ({ const Value t12920[] = {({ const Value t12921 = B13_12745; ({ const Value t12922[] = {dx_12761}; invoke(t12921, NM(108), SITE(8377), t12922, uint32_t(1)); }); }), ({ const Value t12923 = B13_12745; ({ const Value t12924[] = {dh_12763, dx_12761}; invoke(t12923, NM(256), SITE(8378), t12924, uint32_t(2)); }); }), Value((num(dw_12762) * num(get(B13_12745, NM(250), SITE(8379))))), Value((num(dh_12763) * num(get(B13_12745, NM(250), SITE(8380)))))}; invoke(t12919, NM(229), SITE(8381), t12920, uint32_t(4)); }); });
(void)({ const Value t12925 = c2_12752; invoke(t12925, NM(305), SITE(8382), nullptr, uint32_t(0)); });
(void)({ const Value t12926 = B13_12745; ({ const Value t12927[] = {dx_12761, Value(0.0), dw_12762, dh_12763, f796(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t12926, NM(229), SITE(8383), t12927, uint32_t(5)); }); });
(void)({ const Value t12928 = B13_12745; ({ const Value t12929[] = {add(dx_12761, Value(0.3)), Value(0.06), Value((num(dw_12762) - 0.6)), Value((num(dh_12763) - 0.34)), f796(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t12928, NM(229), SITE(8384), t12929, uint32_t(5)); }); });
(void)({ const Value t12930 = B13_12745; ({ const Value t12931[] = {add(dx_12761, Value((num(dw_12762) / 2.0))), Value(1.62), Value(0.2), ({ const Value t12932[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_12753, undefined, t12932, uint32_t(2)); })}; invoke(t12930, NM(246), SITE(8385), t12931, uint32_t(4)); }); });
(void)({ const Value t12933 = B13_12745; ({ const Value t12934[] = {dx_12761, Value(0.0), dw_12762, Value(0.07), f796(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758), Value(false)}; invoke(t12933, NM(229), SITE(8386), t12934, uint32_t(6)); }); });
(void)({ const Value t12935 = B13_12745; ({ const Value t12936[] = {dx_12761, Value((num(dh_12763) - 0.12)), dw_12762, Value(0.08), ({ const Value t12937[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_12753, undefined, t12937, uint32_t(2)); }), Value(false)}; invoke(t12935, NM(229), SITE(8387), t12936, uint32_t(6)); }); });
if (less(o_12772, Value(0.004), 1)) {
for (Walk t12938(({ const Value t12944 = ({ Value t12940; t12940 = ({ const Value t12942 = ({ const Value t12941 = live3_12749; if (t12941.none()) goto L12939; get(t12941, NM(896), SITE(8388)); }); if (t12942.none()) goto L12939; const Value t12943 = get(t12942, NM(897), SITE(8389)); if (t12943.none()) goto L12939; call(t12943, t12942, nullptr, uint32_t(0)); }); L12939: t12940; }); truthy(t12944) ? t12944 : Value(array()); })); t12938.next();) { Value f3_12918 = t12938.now();
(void)({ const Value t12947 = ({ const Value t12945[] = {({ Obj* t12946 = object(2); copyInto(t12946, K_12744); t12946->put(NM(895), I2_12768); Value{t12946}; })}; call(f3_12918, undefined, t12945, uint32_t(1)); }); const Value t12948 = element(t12947, Value(1.0)); call(t12948, t12947, nullptr, uint32_t(0)); });
}
}
double w_12917 = (num(dw_12762) / 2.0);
for (Walk t12949(listed({Value((-1.0)), Value(1.0)})); t12949.next();) { Value s2_12919 = t12949.now();
{
Value x_12920 = ({ Value t12951 = add(dx_12761, Value((less(s2_12919, Value(0.0), 1) ? w_12917 : 0.0))); add(t12951, Value(((num(s2_12919) * num(({ const Value t12950[] = {o_12772, Value(0.0), Value(1.0)}; call(G.ease3_1210, undefined, t12950, uint32_t(3)); }))) * w_12917))); });
(void)({ const Value t12952 = B13_12745; ({ const Value t12953[] = {x_12920, Value(0.0), Value(w_12917), dh_12763, ({ const Value t12954 = T5_12746; ({ const Value t12955[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t12954, NM(663), SITE(8390), t12955, uint32_t(1)); }); })}; invoke(t12952, NM(229), SITE(8391), t12953, uint32_t(5)); }); });
(void)({ const Value t12956 = B13_12745; ({ const Value t12957[] = {x_12920, Value(1.0), Value(w_12917), Value(0.16), ({ const Value t12958[] = {({ const Value t12959 = T5_12746; ({ const Value t12960[] = {get(T5_12746, NM(892), SITE(8392))}; invoke(t12959, NM(663), SITE(8393), t12960, uint32_t(1)); }); })}; call(css12_12753, undefined, t12958, uint32_t(1)); }), Value(false)}; invoke(t12956, NM(229), SITE(8394), t12957, uint32_t(6)); }); });
(void)({ const Value t12961 = B13_12745; ({ const Value t12962[] = {listed({listed({listed({add(x_12920, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_12920, Value(w_12917))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_12920, Value(w_12917))) - 0.1)), Value((num(dh_12763) - 0.14))}), listed({add(x_12920, Value(0.1)), Value((num(dh_12763) - 0.14))}), listed({add(x_12920, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t12961, NM(261), SITE(8395), t12962, uint32_t(3)); }); });
(void)({ const Value t12963 = B13_12745; ({ const Value t12964[] = {add(x_12920, Value((w_12917 / 2.0))), Value(1.66), Value(0.21), ({ const Value t12965 = T5_12746; ({ const Value t12966[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t12965, NM(663), SITE(8396), t12966, uint32_t(1)); }); })}; invoke(t12963, NM(246), SITE(8397), t12964, uint32_t(4)); }); });
(void)({ const Value t12967 = B13_12745; ({ const Value t12968[] = {add(x_12920, Value((w_12917 / 2.0))), Value(1.66), Value(0.16), ({ const Value t12969[] = {({ const Value t12970[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_12758}; call(mixc17_12754, undefined, t12970, uint32_t(3)); }), Value(0.95)}; call(css12_12753, undefined, t12969, uint32_t(2)); })}; invoke(t12967, NM(246), SITE(8398), t12968, uint32_t(4)); }); });
}
}
(void)({ const Value t12971 = c2_12752; invoke(t12971, NM(38), SITE(8399), nullptr, uint32_t(0)); });
(void)({ const Value t12972 = B13_12745; ({ const Value t12973[] = {Value((num(dx_12761) - 0.06)), dh_12763, add(dw_12762, Value(0.12)), Value(0.1), ({ const Value t12974 = T5_12746; ({ const Value t12975[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12974, NM(663), SITE(8400), t12975, uint32_t(1)); }); })}; invoke(t12972, NM(229), SITE(8401), t12973, uint32_t(5)); }); });
}
} else {
{
double w_12921 = (num(dw_12762) * (1.0 - (0.8 * num(({ const Value t12976[] = {o_12772, Value(0.0), Value(1.0)}; call(G.ease3_1210, undefined, t12976, uint32_t(3)); }))))); Value D22_12922 = ({ const Value t12977 = get(R4_12747, NM(877), SITE(8402)); truthy(t12977) ? t12977 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_12923 = ({ const Value t12978 = T5_12746; ({ const Value t12979[] = {D22_12922}; invoke(t12978, NM(663), SITE(8403), t12979, uint32_t(1)); }); });
(void)({ const Value t12980 = B13_12745; ({ const Value t12981[] = {listed({listed({dx_12761, Value(0.0)}), listed({add(dx_12761, Value(w_12921)), Value((0.1 * num(o_12772)))}), listed({add(dx_12761, Value(w_12921)), Value((num(dh_12763) - (0.1 * num(o_12772))))}), listed({dx_12761, dh_12763})}), null}; invoke(t12980, NM(293), SITE(8404), t12981, uint32_t(2)); }); });
(void)({ const Value t12982 = B13_12745; ({ const Value t12983[] = {dx_12761, Value(0.0), Value(w_12921), Value(0.7), f3_12923}; invoke(t12982, NM(229), SITE(8405), t12983, uint32_t(5)); }); });
(void)({ const Value t12984 = B13_12745; ({ const Value t12985[] = {dx_12761, Value((num(dh_12763) - 0.16)), Value(w_12921), Value(0.16), f3_12923, Value(false)}; invoke(t12984, NM(229), SITE(8406), t12985, uint32_t(6)); }); });
(void)({ const Value t12986 = B13_12745; ({ const Value t12987[] = {dx_12761, Value(0.0), Value((w_12921 * 0.13)), dh_12763, f3_12923, Value(false)}; invoke(t12986, NM(229), SITE(8407), t12987, uint32_t(6)); }); });
(void)({ const Value t12988 = B13_12745; ({ const Value t12989[] = {add(dx_12761, Value((w_12921 * 0.87))), Value(0.0), Value((w_12921 * 0.13)), dh_12763, f3_12923, Value(false)}; invoke(t12988, NM(229), SITE(8408), t12989, uint32_t(6)); }); });
(void)({ const Value t12990 = B13_12745; ({ const Value t12991[] = {add(dx_12761, Value((w_12921 * 0.92))), Value(1.02), Value(0.05), ({ const Value t12992 = T5_12746; ({ const Value t12993[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t12992, NM(663), SITE(8409), t12993, uint32_t(1)); }); })}; invoke(t12990, NM(246), SITE(8410), t12991, uint32_t(4)); }); });
(void)({ const Value t12994 = B13_12745; ({ const Value t12995[] = {Value((num(dx_12761) - 0.07)), Value(0.0), Value(0.07), dh_12763, f3_12923, Value(false)}; invoke(t12994, NM(229), SITE(8411), t12995, uint32_t(6)); }); });
(void)({ const Value t12996 = B13_12745; ({ const Value t12997[] = {add(dx_12761, dw_12762), Value(0.0), Value(0.07), dh_12763, f3_12923, Value(false)}; invoke(t12996, NM(229), SITE(8412), t12997, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 31174
Value w800(const Call& c) { (void)c;     Value v_12815 = c[0]; 
return Value((num(v_12815) * 0.8));
}
// rect 31885
Value w833(const Call& c) { (void)c;   const Value N8_12932 = c.fn->held_()[0]; const double x02_12945 = num(c.fn->held_()[1]); const Value z_12946 = c.fn->held_()[2]; const Value y2_12995 = c.fn->held_()[3];  Value x_12997 = c[0]; Value u_12998 = c[1]; Value w_12999 = c[2]; Value h4_13000 = c[3]; Value f3_13001 = c[4]; Value s2_13002 = c[5]; 
return ({ const Value t13289 = N8_12932; ({ const Value t13290[] = {Value((x02_12945 + (num(x_12997) * num(z_12946)))), add(y2_12995, Value((num(u_12998) * num(z_12946)))), Value((num(w_12999) * num(z_12946))), Value((num(h4_13000) * num(z_12946))), f3_13001, s2_13002}; invoke(t13289, NM(229), SITE(8619), t13290, uint32_t(6)); }); });
}
// function 32863
Value w918(const Call& c) { Globals& G = *now_; (void)c;   const Value r_13354 = c.fn->held_()[0]; const Value look7_13352 = c.fn->held_()[1]; const Value kinds4_13359 = c.fn->held_()[2]; const Value K_13340 = c.fn->held_()[3]; const Value i_13341 = c.fn->held_()[4]; const Value box10_13350 = c.fn->held_()[5]; const Value out10_13351 = c.fn->held_()[6]; const Value c2_13342 = c.fn->held_()[7]; const Value ink_13349 = c.fn->held_()[8];  Value x_13412 = c[0]; Value q2_13413 = c[1]; 
if (({ Value t14139 = f894(add(Value(50.0), q2_13413), i_13341); less(t14139, ({ const Value t14138 = get(look7_13352, NM(923), SITE(9193)); truthy(t14138) ? t14138 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t14141 = listOf(element(kinds4_13359, double(i32(({ Value t14140 = f894(add(Value(60.0), q2_13413), i_13341); (num(t14140) * num(lengthOf(kinds4_13359, SITE(9194)))); })) | i32(0.0)))); Value name_13414 = element(t14141, 0.0); Value lo_13415 = element(t14141, 1.0); Value hi_13416 = element(t14141, 2.0); Value h4_13417 = ({ const Value t14142[] = {({ const Value t14143[] = {lo_13415, hi_13416, f894(add(Value(70.0), q2_13413), i_13341)}; call(G.mix3_225, undefined, t14143, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_224, undefined, t14142, uint32_t(3)); }); Value X_13418 = add(x_13412, Value((1.6 * (num(f894(add(Value(80.0), q2_13413), i_13341)) - 0.5)))); double z_13419 = (27.2 - (1.2 * num(f894(add(Value(90.0), q2_13413), i_13341))));
double e_13420 = (num(h4_13417) * num(({ const Value t14144[] = {get(K_13340, NM(290), SITE(9195)), name_13414}; call(G.reach3_1278, undefined, t14144, uint32_t(2)); })));
(void)({ Value t14145 = add(TX(279), q2_13413); double t14146 = (num(X_13418) - e_13420); Value t14147 = add(X_13418, Value(e_13420)); double t14148 = (num(h4_13417) * 1.25); f897(t14145, Value(z_13419), t14146, t14147, t14148, Value(function(w919, "", 2, {name_13414, X_13418, h4_13417, q2_13413, i_13341}, 2)), MISSING, box10_13350, out10_13351, c2_13342, K_13340, i_13341, ink_13349); });
return undefined;
}
// roll4 33802
static Sleeper g1029(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_13754 = c.fn->held_()[0]; const double d_13756 = num(c.fn->held_()[1]); const Value S37_13752 = c.fn->held_()[2]; const Value b_13755 = c.fn->held_()[3]; Value x_13760 = c[0]; Value t15810 = c[1]; if (t15810.undef()) t15810 = Value(3.0); Value v_13761 = t15810; 
while ((((num(x_13760) - num(get(a2_13754, NM(7), SITE(10189)))) * d_13756) > 0.0)) {
{
Value dt_13762 = (co_await Rest{undefined});
if (truthy(({ const Value t15811 = get(S37_13752, NM(896), SITE(10190)); ({ const Value t15812[] = {add(get(a2_13754, NM(7), SITE(10191)), Value((d_13756 * 1.1))), get(a2_13754, NM(133), SITE(10192)), get(a2_13754, NM(7), SITE(10193)), get(a2_13754, NM(133), SITE(10194))}; invoke(t15811, NM(968), SITE(10195), t15812, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t15813 = a2_13754; const Value t15815 = get(t15813, NM(7), SITE(10196)); const Value t15816 = add(t15815, Value(((d_13756 * num(v_13761)) * num(dt_13762)))); set(t15813, NM(7), t15816, SITE(10197)); t15816; });
(void)({ const Value t15817 = get(a2_13754, NM(7), SITE(10198)); set(b_13755, NM(7), t15817, SITE(10199)); t15817; });
}
}
co_return undefined;
}
Value w1029(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1029(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33853
Value w1036(const Call& c) { (void)c;     Value q2_13774 = c[0]; 
return Value(({ const bool t15864 = true; set(q2_13774, NM(955), Value(t15864), SITE(10231)); t15864; }));
}
// function 34355
static Sleeper g1125(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13958 = c[0]; 
Value l_13959 = ({ const Value t17011 = ({ const Value t17007 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t17008[] = {Value(0.0), ({ const Value t17009 = S37_13958; ({ const Value t17010[] = {Value(2.0), Value(3.0)}; invoke(t17009, NM(946), SITE(11020), t17010, uint32_t(2)); }); })}; invoke(t17007, NM(226), SITE(11021), t17008, uint32_t(2)); }); }); ({ const Value t17012[] = {Value(function(w1126, "", 0, {S37_13958}, 2))}; invoke(t17011, NM(16), SITE(11022), t17012, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17013 = S37_13958; ({ Arr* t17014 = array(1); spread(t17014, ({ const Value t17015 = l_13959; ({ const Value t17016[] = {Value(function(w1127, "", 2, {S37_13958}, 2))}; invoke(t17015, NM(16), SITE(11023), t17016, uint32_t(1)); }); })); const Value t17014r = invoke(t17013, NM(285), SITE(11024), t17014->a, uint32_t(t17014->n)); keep(t17014); t17014r; }); })});
(void)({ const double t17017 = (-1.0); set(element(l_13959, 0.0), NM(139), Value(t17017), SITE(11025)); t17017; });
(void)({ const Value t17018 = S37_13958; ({ const Value t17019[] = {TX(1110), Value((-21.0)), element(l_13959, 0.0), Value(0.7)}; invoke(t17018, NM(930), SITE(11026), t17019, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t17020 = S37_13958; ({ Arr* t17021 = array(1); spread(t17021, ({ const Value t17022 = l_13959; ({ const Value t17023[] = {Value(function(w1128, "", 2, {S37_13958}, 2))}; invoke(t17022, NM(16), SITE(11027), t17023, uint32_t(1)); }); })); const Value t17021r = invoke(t17020, NM(285), SITE(11028), t17021->a, uint32_t(t17021->n)); keep(t17021); t17021r; }); })});
(void)({ const Value t17024 = S37_13958; ({ const Value t17025[] = {TX(1090), Value((-23.0)), element(l_13959, 0.0), Value(0.5)}; invoke(t17024, NM(930), SITE(11029), t17025, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t17026 = S37_13958; ({ Arr* t17027 = array(1); spread(t17027, ({ const Value t17028 = l_13959; ({ const Value t17029[] = {Value(function(w1129, "", 1, {}, 2))}; invoke(t17028, NM(16), SITE(11030), t17029, uint32_t(1)); }); })); const Value t17027r = invoke(t17026, NM(285), SITE(11031), t17027->a, uint32_t(t17027->n)); keep(t17027); t17027r; }); })});
co_return undefined;
}
Value w1125(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1125(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35035
static Sleeper g1217(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14161 = c[0]; 
Value v_14162 = (co_await Each{({ const Value t18457 = S37_14161; ({ const Value t18458[] = {made(SHAPE(255), {TX(1163)})}; invoke(t18457, NM(957), SITE(11991), t18458, uint32_t(1)); }); })});
if (!truthy(v_14162)) {
co_return undefined;
}
Value a2_14163 = ({ const Value t18459 = v_14162; ({ const Value t18460[] = {TX(727)}; invoke(t18459, NM(951), SITE(11992), t18460, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18461 = a2_14163; ({ const Value t18462[] = {add(get(v_14162, NM(562), SITE(11993)), Value(0.5)), get(v_14162, NM(109), SITE(11994))}; invoke(t18461, NM(945), SITE(11995), t18462, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18463 = a2_14163; ({ const Value t18464[] = {TX(696), Value(12.0), made(SHAPE(235), {TX(1137), Value((-1.0))})}; invoke(t18463, NM(949), SITE(11996), t18464, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18465 = a2_14163; ({ const Value t18466[] = {({ const Value t18467[] = {S37_14161}; call(G.door_1291, undefined, t18467, uint32_t(1)); }), get(G.Z_1307, NM(356), SITE(11997))}; invoke(t18465, NM(945), SITE(11998), t18466, uint32_t(2)); }); })});
(void)({ const Value t18468 = S37_14161; ({ const Value t18469[] = {TX(1191), Value((-20.0)), a2_14163}; invoke(t18468, NM(930), SITE(11999), t18469, uint32_t(3)); }); });
Value buy2_14164 = ({ const Value t18470 = S37_14161; ({ const Value t18471[] = {({ const Value t18472 = a2_14163; ({ const Value t18473[] = {Value(60.0)}; invoke(t18472, NM(377), SITE(12000), t18473, uint32_t(1)); }); })}; invoke(t18470, NM(332), SITE(12001), t18471, uint32_t(1)); }); });
Value t_14165 = ({ const Value t18474 = S37_14161; ({ const Value t18475[] = {({ Obj* t18476 = object(4); copyInto(t18476, ({ const Value t18477 = S37_14161; ({ const Value t18478[] = {TX(1192)}; invoke(t18477, NM(936), SITE(12002), t18478, uint32_t(1)); }); })); t18476->put(NM(692), Value(0.0)); t18476->put(NM(98), Value(1.0)); t18476->put(NM(99), TX(1198)); Value{t18476}; }), TX(12)}; invoke(t18474, NM(947), SITE(12003), t18475, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18479 = t_14165; ({ const Value t18480[] = {Value((num(get(v_14162, NM(562), SITE(12004))) - 1.4)), get(v_14162, NM(109), SITE(12005)), made(SHAPE(207), {Value(1.0)})}; invoke(t18479, NM(945), SITE(12006), t18480, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18481 = t_14165; ({ const Value t18482[] = {TX(64), Value(1.6), made(SHAPE(209), {Value((-1.0))})}; invoke(t18481, NM(949), SITE(12007), t18482, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18483 = t_14165; ({ const Value t18484[] = {TX(202), Value(1.4), made(SHAPE(209), {Value(1.0)})}; invoke(t18483, NM(949), SITE(12008), t18484, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18485 = v_14162; ({ const Value t18486[] = {t_14165}; invoke(t18485, NM(958), SITE(12009), t18486, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18487 = S37_14161; ({ const Value t18488[] = {Value(0.6)}; invoke(t18487, NM(881), SITE(12010), t18488, uint32_t(1)); }); })});
(void)({ const Value t18489 = v_14162; invoke(t18489, NM(959), SITE(12011), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18490 = S37_14161; ({ const Value t18491[] = {Value(1.1)}; invoke(t18490, NM(881), SITE(12012), t18491, uint32_t(1)); }); })});
(void)({ const Value t18492 = S37_14161; ({ const Value t18493[] = {TX(1199), Value((-12.0)), v_14162}; invoke(t18492, NM(930), SITE(12013), t18493, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18494 = S37_14161; ({ const Value t18495[] = {Value(1.0)}; invoke(t18494, NM(881), SITE(12014), t18495, uint32_t(1)); }); })});
(void)({ const Value t18496 = v_14162; invoke(t18496, NM(982), SITE(12015), nullptr, uint32_t(0)); });
(void)({ const bool t18497 = true; set(buy2_14164, NM(885), Value(t18497), SITE(12016)); t18497; });
Value LR_14166 = get(get(S37_14161, NM(896), SITE(12017)), NM(435), SITE(12018));
if (truthy(LR_14166)) {
(void)({ const Value t18500 = ({ const Value t18498 = get(LR_14166, NM(581), SITE(12019)); ({ const Value t18499[] = {Value(function(w1218, "", 1, {a2_14163}, 2))}; invoke(t18498, NM(52), SITE(12020), t18499, uint32_t(1)); }); }); set(LR_14166, NM(581), t18500, SITE(12021)); t18500; });
}
(void)({ const bool t18501 = false; set(a2_14163, NM(979), Value(t18501), SITE(12022)); t18501; });
(void)({ const Value t18502 = ({ 0.0; undefined; }); set(a2_14163, NM(57), t18502, SITE(12023)); t18502; });
(void)({ const double t18503 = 0.0; set(a2_14163, NM(161), Value(t18503), SITE(12024)); t18503; });
if (!truthy(get(a2_14163, NM(447), SITE(12025)))) {
{
(void)({ const Value t18505 = ({ const Value t18504[] = {S37_14161}; call(G.door_1291, undefined, t18504, uint32_t(1)); }); set(a2_14163, NM(7), t18505, SITE(12026)); t18505; });
(void)({ const Value t18506 = get(G.Z_1307, NM(136), SITE(12027)); set(a2_14163, NM(133), t18506, SITE(12028)); t18506; });
}
}
(void)({ const Value t18507 = S37_14161; ({ const Value t18508[] = {TX(1108), Value((-8.0)), a2_14163}; invoke(t18507, NM(930), SITE(12029), t18508, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18509 = a2_14163; ({ const Value t18510[] = {add(({ const Value t18511[] = {S37_14161}; call(G.door_1291, undefined, t18511, uint32_t(1)); }), Value(5.0)), get(G.Z_1307, NM(136), SITE(12030)), made(SHAPE(218), {Value(true)})}; invoke(t18509, NM(945), SITE(12031), t18510, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18512 = a2_14163; ({ const Value t18513[] = {TX(983), Value(2.5)}; invoke(t18512, NM(949), SITE(12032), t18513, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18514 = a2_14163; ({ const Value t18515[] = {TX(980), Value(2.4)}; invoke(t18514, NM(949), SITE(12033), t18515, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18516 = a2_14163; ({ const Value t18517[] = {TX(780), Value(6.0), made(SHAPE(118), {TX(63)})}; invoke(t18516, NM(949), SITE(12034), t18517, uint32_t(3)); }); })});
Value c2_14167 = ({ const Value t18522 = ({ const Value t18518 = S37_14161; ({ const Value t18519[] = {Value(0.7)}; invoke(t18518, NM(236), SITE(12035), t18519, uint32_t(1)); }); }); !truthy(t18522) ? t18522 : (co_await Each{({ const Value t18520[] = {S37_14161, Value((num(({ const Value t18521[] = {S37_14161}; call(G.door_1291, undefined, t18521, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6419, undefined, t18520, uint32_t(3)); })}); });
if (truthy(c2_14167)) {
{
Value p_14169 = ({ const Value t18523 = c2_14167; ({ const Value t18524[] = {({ const Value t18525 = S37_14161; invoke(t18525, NM(980), SITE(12036), nullptr, uint32_t(0)); })}; invoke(t18523, NM(951), SITE(12037), t18524, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18526 = S37_14161; ({ const Value t18527[] = {({ const Value t18528 = p_14169; ({ const Value t18529[] = {Value((num(get(a2_14163, NM(7), SITE(12038))) - 0.9)), get(G.Z_1307, NM(136), SITE(12039)), made(SHAPE(218), {Value(true)})}; invoke(t18528, NM(945), SITE(12040), t18529, uint32_t(3)); }); }), ({ const Value t18530 = a2_14163; ({ const Value t18531[] = {TX(807), Value(3.0)}; invoke(t18530, NM(949), SITE(12041), t18531, uint32_t(2)); }); })}; invoke(t18526, NM(285), SITE(12042), t18527, uint32_t(2)); }); })});
(void)({ const double t18532 = (-1.0); set(a2_14163, NM(139), Value(t18532), SITE(12043)); t18532; });
(void)(co_await Each{({ const Value t18533 = S37_14161; ({ const Value t18534[] = {({ const Value t18535 = p_14169; ({ const Value t18536[] = {TX(977), Value(6.0), made(SHAPE(235), {TX(736), Value(1.0)})}; invoke(t18535, NM(949), SITE(12044), t18536, uint32_t(3)); }); }), ({ const Value t18537 = a2_14163; ({ const Value t18538[] = {TX(980), Value(6.0)}; invoke(t18537, NM(949), SITE(12045), t18538, uint32_t(2)); }); })}; invoke(t18533, NM(285), SITE(12046), t18534, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18539 = a2_14163; ({ const Value t18540[] = {TX(511), Value(2.0), made(SHAPE(209), {Value(1.0)})}; invoke(t18539, NM(949), SITE(12047), t18540, uint32_t(3)); }); })});
(void)({ const Value t18541 = S37_14161; ({ const Value t18542[] = {({ const Value t18543 = Value(function(w1219, "", 0, {a2_14163, c2_14167}, 0)); call(t18543, undefined, nullptr, uint32_t(0)); })}; invoke(t18541, NM(332), SITE(12048), t18542, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18544 = c2_14167; ({ const Value t18545[] = {p_14169}; invoke(t18544, NM(958), SITE(12049), t18545, uint32_t(1)); }); })});
(void)({ const Value t18546 = c2_14167; invoke(t18546, NM(959), SITE(12050), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18547 = S37_14161; ({ const Value t18548[] = {Value(2.0)}; invoke(t18547, NM(881), SITE(12051), t18548, uint32_t(1)); }); })});
(void)({ const Value t18549 = S37_14161; ({ const Value t18550[] = {TX(782), Value((-10.0)), c2_14167}; invoke(t18549, NM(930), SITE(12052), t18550, uint32_t(3)); }); });
(void)({ const Value t18551 = c2_14167; invoke(t18551, NM(982), SITE(12053), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t18552 = a2_14163; ({ const Value t18553[] = {Value(1.0)}; invoke(t18552, NM(951), SITE(12054), t18553, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38517
Value w1477(const Call& c) { (void)c;     Value a2_14925 = c[0]; 
(void)({ const Value t23639 = ({ 0.0; undefined; }); set(a2_14925, NM(57), t23639, SITE(15405)); t23639; });
(void)({ const Value t23640 = a2_14925; const Value t23642 = get(t23640, NM(7), SITE(15406)); const double t23643 = (num(t23642) - 1.0); set(t23640, NM(7), Value(t23643), SITE(15407)); t23643; });
return undefined;
}
// function 38523
Value w1479(const Call& c) { (void)c;     Value a2_14928 = c[0]; 
return Value(({ const double t23646 = 1.0; set(a2_14928, NM(139), Value(t23646), SITE(15411)); t23646; }));
}
// hit2 38781
Value f1522(Value X_15072, Value Z6_15073, Value L3_15060, Value a2_15061, Value sit2_15064, Value w_15065, Value d_15066) { Globals& G = *now_; 
Value h4_15074 = ({ const Value t24038[] = {L3_15060, a2_15061, X_15072, Z6_15073, made(SHAPE(304), {Value(true)})}; call(G.touch_6451, undefined, t24038, uint32_t(5)); });
return (truthy(h4_15074) ? (truthy(({ const Value t24039 = sit2_15064; !truthy(t24039) ? t24039 : Value((equal(get(h4_15074, NM(64), SITE(15679)), TX(1386)) || equal(get(h4_15074, NM(64), SITE(15680)), TX(703)))); })) ? null : h4_15074) : (truthy(({ const Value t24040[] = {L3_15060, X_15072, Z6_15073, Value((num(w_15065) * 0.8)), Value((num(d_15066) * 0.5))}; call(G.deepIn_1340, undefined, t24040, uint32_t(5)); })) ? made(SHAPE(54), {TX(1392)}) : null));
}
// function 46687
Value w1674(const Call& c) { (void)c;     Value t_16343 = c[0]; 
return ({ const Value t26754 = t_16343; ({ const Value t26755[] = {TX(1441)}; invoke(t26754, NM(20), SITE(17639), t26755, uint32_t(1)); }); });
}
// function 55344
Value w1959(const Call& c) { (void)c;     Value q2_18682 = c[0]; 
return Value((f1957(q2_18682) && f1955(q2_18682)));
}
// halo2 56388
Value f2026(Value K_19328, Value x_19329, double y_19330, double r_19331, Value col_19332, double a2_19333) { 
(void)(a2_19333 = ({ double t32900 = a2_19333; (t32900 * num(get(K_19328, NM(1028), SITE(21262)))); }));
if (((a2_19333 < 0.012) || (r_19331 < 2.0))) {
return undefined;
}
const Value t32901 = K_19328; needObject(t32901); Value c2_19334 = get(t32901, NM(154), SITE(21263)); Value css12_19335 = get(t32901, NM(248), SITE(21264)); Value g_19336 = ({ const Value t32902 = c2_19334; ({ const Value t32903[] = {x_19329, Value(y_19330), Value(0.0), x_19329, Value(y_19330), Value(r_19331)}; invoke(t32902, NM(42), SITE(21265), t32903, uint32_t(6)); }); });
(void)({ const Value t32904 = g_19336; ({ const Value t32905[] = {Value(0.0), ({ const Value t32906[] = {col_19332, Value(a2_19333)}; call(css12_19335, undefined, t32906, uint32_t(2)); })}; invoke(t32904, NM(43), SITE(21266), t32905, uint32_t(2)); }); });
(void)({ const Value t32907 = g_19336; ({ const Value t32908[] = {Value(0.16), ({ const Value t32909[] = {col_19332, Value((a2_19333 * 0.52))}; call(css12_19335, undefined, t32909, uint32_t(2)); })}; invoke(t32907, NM(43), SITE(21267), t32908, uint32_t(2)); }); });
(void)({ const Value t32910 = g_19336; ({ const Value t32911[] = {Value(0.45), ({ const Value t32912[] = {col_19332, Value((a2_19333 * 0.16))}; call(css12_19335, undefined, t32912, uint32_t(2)); })}; invoke(t32910, NM(43), SITE(21268), t32911, uint32_t(2)); }); });
(void)({ const Value t32913 = g_19336; ({ const Value t32914[] = {Value(1.0), ({ const Value t32915[] = {col_19332, Value(0.0)}; call(css12_19335, undefined, t32915, uint32_t(2)); })}; invoke(t32913, NM(43), SITE(21269), t32914, uint32_t(2)); }); });
(void)({ const Value t32916 = g_19336; set(c2_19334, NM(25), t32916, SITE(21270)); t32916; });
(void)({ const Value t32917 = c2_19334; ({ const Value t32918[] = {Value((num(x_19329) - r_19331)), Value((y_19330 - r_19331)), Value((r_19331 * 2.0)), Value((r_19331 * 2.0))}; invoke(t32917, NM(44), SITE(21271), t32918, uint32_t(4)); }); });
return undefined;
}
// function 58322
Value w2080(const Call& c) { (void)c;   const double lit7_19995 = num(c.fn->held_()[0]);  Value v2_20070 = c[0]; 
return Value(((num(v2_20070) * lit7_19995) * 0.72));
}
// yard3 58766
Value f2127(Box* near13_19556, Box* X12_19548, Box* X02_19547, Box* FARS2_19542, Value world_19414, Box* along3_19630, Box* frost_19502, Box* L3_19469, Box* c2_19412, Box* PX_19448, Box* PY_19449, Box* smear_19513, Box* line8_19508, Value box10_19413, Box* right_19447, Box* tone3_19512, Box* airy2_19510, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442, Box* snowy7_19501, Box* white2_19463, Box* ground5_19505, Value st4_19415, Box* here3_19440) { 
for (Walk t35912(near13_19556->v); t35912.next();) { Value t_20397 = t35912.now();
if ((((equal(get(t_20397, NM(56), SITE(23127)), TX(56)) && !truthy(get(t_20397, NM(119), SITE(23128)))) && ({ Value t35913 = add(get(t_20397, NM(77), SITE(23129)), Value(60.0)); less(t35913, add(X12_19548->v, Value(12.0)), 0); })) && ({ double t35914 = (num(get(t_20397, NM(75), SITE(23130))) - 80.0); (t35914 > (num(X02_19547->v) - 12.0)); }))) {
(void)f2128(t_20397, X02_19547, X12_19548, along3_19630, world_19414, frost_19502, L3_19469, FARS2_19542, c2_19412, PX_19448, PY_19449, smear_19513, line8_19508, snowy7_19501, white2_19463, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
}
}
(void)({ Value t35915 = add(FARS2_19542->v, Value(0.3)); Value t35916 = get(world_19414, NM(40), SITE(23131)); f2090(Value(60.5), t35915, t35916, get(world_19414, NM(40), SITE(23132)), near13_19556, box10_19413, right_19447, c2_19412, tone3_19512, line8_19508, L3_19469, airy2_19510, PX_19448, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442, frost_19502, snowy7_19501, white2_19463, ground5_19505, st4_19415, here3_19440); });
return undefined;
}
// tone 59975
Value w2204(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21015 = c.fn->held_()[1]; Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19415 = c.fn->held_()[5]; Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_21026 = c[0]; 
return ({ const Value t37837[] = {({ const Value t37838[] = {f2339(z_21015, ({ const Value t37839 = L3_19469->v; ({ const Value t37840[] = {v2_21026}; invoke(t37839, NM(282), SITE(24275), t37840, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), get(L3_19469->v, NM(78), SITE(24276)), Value((0.35 * num(get(L3_19469->v, NM(218), SITE(24277)))))}; call(G.mixc2_1816, undefined, t37838, uint32_t(3)); })}; call(G.css2_1815, undefined, t37837, uint32_t(1)); });
}
// flush2 60334
Value f2224(Box* l_21144, Box* c2_19412, Box* PX_19448, Box* PY_19449, Value world_19414, Value low9_21143, Value up6_21142, double m3_21138, Value z_21136, Box* L3_19469, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
if (less(lengthOf(l_21144->v, SITE(24447)), Value(2.0), 1)) {
{
(void)({ const Value t38135 = c2_19412->v; invoke(t38135, NM(174), SITE(24448), nullptr, uint32_t(0)); });
for (Walk t38136(l_21144->v); t38136.next();) { const Value t38137 = listOf(t38136.now()); Value X_21154 = element(t38137, 0.0); Value h5_21155 = element(t38137, 1.0);
(void)({ const Value t38138 = c2_19412->v; ({ const Value t38139[] = {f2318(X_21154, f2218(X_21154, world_19414), carX_19443, s2_19435, f3_19433, dz_19425), Value(({ Value t38142 = add(({ const Value t38140 = world_19414; ({ const Value t38141[] = {X_21154}; invoke(t38140, NM(40), SITE(24449), t38141, uint32_t(1)); }); }), h5_21155); f2319(t38142, f2218(X_21154, world_19414), yh_19445, H0_19442, f3_19433, dz_19425); }))}; invoke(t38138, NM(180), SITE(24450), t38139, uint32_t(2)); }); });
}
{ double i_21156 = (num(lengthOf(l_21144->v, SITE(24451))) - 1.0);
for (; (i_21156 >= 0.0); (i_21156 = (i_21156 - 1.0))) {
(void)({ const Value t38144 = c2_19412->v; ({ const Value t38145[] = {({ Value t38148 = element(({ Value t38146 = l_21144->v; element(t38146, i_21156); }), 0.0); f2318(t38148, f2218(element(({ Value t38147 = l_21144->v; element(t38147, i_21156); }), 0.0), world_19414), carX_19443, s2_19435, f3_19433, dz_19425); }), Value(({ Value t38153 = ({ const Value t38149 = world_19414; ({ const Value t38150[] = {element(({ Value t38151 = l_21144->v; element(t38151, i_21156); }), 0.0)}; invoke(t38149, NM(40), SITE(24452), t38150, uint32_t(1)); }); }); f2319(t38153, f2218(element(({ Value t38152 = l_21144->v; element(t38152, i_21156); }), 0.0), world_19414), yh_19445, H0_19442, f3_19433, dz_19425); }))}; invoke(t38144, NM(180), SITE(24453), t38145, uint32_t(2)); }); });
} }
(void)({ const Value t38154 = c2_19412->v; invoke(t38154, NM(179), SITE(24454), nullptr, uint32_t(0)); });
(void)({ Value t38157 = c2_19412->v; ({ const Value t38156 = ({ const Value t38155[] = {low9_21143}; call(G.css2_1815, undefined, t38155, uint32_t(1)); }); set(t38157, NM(25), t38156, SITE(24455)); t38156; }); });
(void)({ const Value t38158 = c2_19412->v; invoke(t38158, NM(176), SITE(24456), nullptr, uint32_t(0)); });
(void)({ const Value t38159 = c2_19412->v; invoke(t38159, NM(174), SITE(24457), nullptr, uint32_t(0)); });
for (Walk t38160(l_21144->v); t38160.next();) { const Value t38161 = listOf(t38160.now()); Value X_21157 = element(t38161, 0.0); Value h5_21158 = element(t38161, 1.0);
(void)({ const Value t38162 = c2_19412->v; ({ const Value t38163[] = {f2318(X_21157, f2218(X_21157, world_19414), carX_19443, s2_19435, f3_19433, dz_19425), Value(({ Value t38166 = add(({ const Value t38164 = world_19414; ({ const Value t38165[] = {X_21157}; invoke(t38164, NM(40), SITE(24458), t38165, uint32_t(1)); }); }), h5_21158); f2319(t38166, f2218(X_21157, world_19414), yh_19445, H0_19442, f3_19433, dz_19425); }))}; invoke(t38162, NM(180), SITE(24459), t38163, uint32_t(2)); }); });
}
(void)({ Value t38169 = c2_19412->v; ({ const Value t38168 = ({ const Value t38167[] = {up6_21142}; call(G.css2_1815, undefined, t38167, uint32_t(1)); }); set(t38169, NM(173), t38168, SITE(24460)); t38168; }); });
(void)({ const double t38170 = Jmax(1.6, (0.16 * m3_21138)); set(c2_19412->v, NM(177), Value(t38170), SITE(24461)); t38170; });
(void)({ const Value t38171 = c2_19412->v; invoke(t38171, NM(178), SITE(24462), nullptr, uint32_t(0)); });
if (truthy(({ const Value t38172 = l_21144->v; ({ const Value t38173[] = {Value(function(w2225, "", 1, {}, 2))}; invoke(t38172, NM(55), SITE(24463), t38173, uint32_t(1)); }); }))) {
{
(void)({ const Value t38174 = c2_19412->v; invoke(t38174, NM(174), SITE(24464), nullptr, uint32_t(0)); });
for (Walk t38175(listed({Value(0.3), Value(0.55), Value(0.8)})); t38175.next();) { Value e_21160 = t38175.now();
{
bool pen7_21161 = false;
for (Walk t38176(l_21144->v); t38176.next();) { const Value t38177 = listOf(t38176.now()); Value X_21162 = element(t38177, 0.0); Value h5_21163 = element(t38177, 1.0);
{
if (less(h5_21163, Value(0.9), 0)) {
{
(void)(pen7_21161 = false);
continue;
}
}
Value x_21164 = f2318(X_21162, z_21136, carX_19443, s2_19435, f3_19433, dz_19425); double y_21165 = f2319(({ Value t38183 = ({ Value t38180 = ({ const Value t38178 = world_19414; ({ const Value t38179[] = {X_21162}; invoke(t38178, NM(40), SITE(24465), t38179, uint32_t(1)); }); }); add(t38180, Value((num(h5_21163) * num(e_21160)))); }); add(t38183, Value((0.05 * num(({ const Value t38181[] = {get(world_19414, NM(131), SITE(24466)), Value(834.0), Value(({ double t38182 = (num(X_21162) / 9.0); (t38182 + (num(e_21160) * 9.0)); }))}; call(G.noise_229, undefined, t38181, uint32_t(3)); }))))); }), z_21136, yh_19445, H0_19442, f3_19433, dz_19425);
if (pen7_21161) { (void)({ const Value t38184 = c2_19412->v; ({ const Value t38185[] = {x_21164, Value(y_21165)}; invoke(t38184, NM(180), SITE(24467), t38185, uint32_t(2)); }); });
 } else { (void)({ const Value t38186 = c2_19412->v; ({ const Value t38187[] = {x_21164, Value(y_21165)}; invoke(t38186, NM(181), SITE(24468), t38187, uint32_t(2)); }); });
 }
(void)(pen7_21161 = true);
}
}
}
}
(void)({ Value t38191 = c2_19412->v; ({ const Value t38190 = ({ const Value t38188[] = {({ const Value t38189[] = {low9_21143, get(L3_19469->v, NM(78), SITE(24469)), Value(0.35)}; call(G.mixc2_1816, undefined, t38189, uint32_t(3)); }), Value(0.5)}; call(G.css2_1815, undefined, t38188, uint32_t(2)); }); set(t38191, NM(173), t38190, SITE(24470)); t38190; }); });
(void)({ const double t38192 = 0.7; set(c2_19412->v, NM(177), Value(t38192), SITE(24471)); t38192; });
(void)({ const Value t38193 = c2_19412->v; invoke(t38193, NM(178), SITE(24472), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_21144->v = Value(array()));
return undefined;
}
// on13 60759
bool f2266(Value X_21417, double pad3_21418, Box* PX_19448, Value z_21411, Value box10_19413, Box* right_19447, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425) { if (missing(pad3_21418)) pad3_21418 = 60.0; 
Value x_21419 = f2318(X_21417, z_21411, carX_19443, s2_19435, f3_19433, dz_19425);
return (less(x_21419, Value((num(get(box10_19413, NM(7), SITE(24929))) - pad3_21418)), 1) && less(x_21419, add(right_19447->v, Value(pad3_21418)), 0));
}
// tone 61041
Value w2290(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_21542 = num(c.fn->held_()[0]); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_21538 = c.fn->held_()[2]; Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_21537 = c.fn->held_()[4]; Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_19415 = c.fn->held_()[7]; Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_21574 = c[0]; 
return ({ const Value t39315[] = {f2283(h5_21574, kin4_21542, tone3_19512, z_21538, L3_19469, o_21537, ground5_19505, airy2_19510, st4_19415, here3_19440)}; call(G.css2_1815, undefined, t39315, uint32_t(1)); });
}
// time 57263
Value w2346(const Call& c) { (void)c;   Box* moves_21883 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_21883->v = Value(true));
return time_19427->v;
}
// e 62784
Value f2465(double d_22510, Value zs_22501, Value K_22493, Value R4_22499) { 
return ({ const Value t40975 = zs_22501; ({ const Value t40976[] = {Value(function(w2466, "", 1, {K_22493, R4_22499, Value(d_22510)}, 2))}; invoke(t40975, NM(16), SITE(26261), t40976, uint32_t(1)); }); });
}
// shop2 66197
Value f2552(double a2_23061, double w_23062, double u_23063, Value P15_23030, Value K_23029, Value L3_23034, Value r_23031, bool all6_23041) { Globals& G = *now_; 
(void)({ const Value t42169 = P15_23030; ({ const Value t42170[] = {Value(a2_23061), Value(0.7), Value(w_23062), Value(1.7), ({ const Value t42171 = K_23029; ({ const Value t42172[] = {({ const Value t42173 = K_23029; ({ const Value t42174[] = {({ const Value t42175 = L3_23034; ({ const Value t42176[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t42175, NM(282), SITE(26999), t42176, uint32_t(1)); }); }), G.WARM11_2075, Value(({ double t42178 = (less(({ const Value t42177[] = {Value(u_23063)}; call(r_23031, undefined, t42177, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t42178 * num(get(L3_23034, NM(218), SITE(27000)))); }))}; invoke(t42173, NM(249), SITE(27001), t42174, uint32_t(3)); }); })}; invoke(t42171, NM(248), SITE(27002), t42172, uint32_t(1)); }); })}; invoke(t42169, NM(107), SITE(27003), t42170, uint32_t(5)); }); });
if (all6_23041) {
(void)({ const Value t42179 = P15_23030; ({ const Value t42180[] = {listed({listed({listed({Value((a2_23061 + (w_23062 / 2.0))), Value(0.7)}), listed({Value((a2_23061 + (w_23062 / 2.0))), Value(2.4)})})}), ({ const Value t42181 = K_23029; ({ const Value t42182[] = {G.BLACK8_2076, Value(0.35)}; invoke(t42181, NM(248), SITE(27004), t42182, uint32_t(2)); }); }), Value(0.7)}; invoke(t42179, NM(261), SITE(27005), t42180, uint32_t(3)); }); });
}
return undefined;
}
// function 67015
Value w2614(const Call& c) { Globals& G = *now_; (void)c;   const Value x_23510 = c.fn->held_()[0]; const Value y_23511 = c.fn->held_()[1]; const double m3_23501 = num(c.fn->held_()[2]); const Value z_23494 = c.fn->held_()[3]; const Value r_23506 = c.fn->held_()[4];  Value K2_23519 = c[0]; 
return f128(K2_23519, made(SHAPE(38), {x_23510, y_23511, Value(m3_23501), ({ const Value t42887[] = {K2_23519, z_23494}; call(G.near23_2012, undefined, t42887, uint32_t(2)); }), ({ const Value t42888 = K2_23519; ({ const Value t42889[] = {({ const Value t42890 = K2_23519; ({ const Value t42891[] = {get(K2_23519, NM(48), SITE(27450)), get(get(K2_23519, NM(186), SITE(27451)), NM(289), SITE(27452)), ({ const Value t42892 = K2_23519; ({ const Value t42893[] = {z_23494}; invoke(t42892, NM(307), SITE(27453), t42893, uint32_t(1)); }); })}; invoke(t42890, NM(249), SITE(27454), t42891, uint32_t(3)); }); }), Value(0.6)}; invoke(t42888, NM(248), SITE(27455), t42889, uint32_t(2)); }); }), r_23506}), undefined);
}
// wall5 67855
bool f2652(double i_23753, Value i0_23665, Value dx_23668, Value Y_23670, Value K_23662, Value on13_23680, bool rim4_23682, Value z_23664, Value sd_23678) { Globals& G = *now_; 
double X_23754 = (num(add(i0_23665, Value(i_23753))) * num(dx_23668));
return (((({ Value t43478 = element(Y_23670, i_23753); less(t43478, add(get(K_23662, NM(309), SITE(27762)), Value(30.0)), 0); }) && less(({ const Value t43479[] = {Value(X_23754)}; call(on13_23680, undefined, t43479, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_23682 && less(z_23664, Value(300.0), 0)) && less(z_23664, ({ const Value t43480[] = {sd_23678, Value(X_23754)}; call(G.edge3_2211, undefined, t43480, uint32_t(2)); }), 0))) && !truthy(({ const Value t43485 = ({ const bool t43481 = !rim4_23682; !t43481 ? Value(t43481) : get(K_23662, NM(643), SITE(27763)); }); !truthy(t43485) ? t43485 : Value(({ Value t43484 = element(Y_23670, i_23753); less(t43484, ({ const Value t43482 = K_23662; ({ const Value t43483[] = {Value((G.RIVER_2205 + 0.6)), z_23664}; invoke(t43482, NM(312), SITE(27764), t43483, uint32_t(2)); }); }), 1); })); })));
}
// function 76241
Value w2859(const Call& c) { (void)c;   const Value c2_25234 = c.fn->held_()[0];  Value p_25269 = c[0]; Value i_25270 = c[1]; 
return ({ const Value t46685 = c2_25234; const Value t46686 = element(t46685, (truthy(i_25270) ? TX(106) : TX(107))); ({ const Value t46687[] = {element(p_25269, 0.0), Value((num(element(p_25269, 1.0)) - 1.0))}; call(t46686, t46685, t46687, uint32_t(2)); }); });
}
// stupas 78222
Value f2890(Value K_25607, Value z_25608, Value i0_25609, Value N8_25610, Value x02_25611, Value dx_25612, Value SP_25613, Value Y_25614) { Globals& G = *now_; 
const Value t47486 = listOf(element(G.FIELD3_2520, z_25608)); Value G17_25615 = element(t47486, 0.0); Value p_25616 = element(t47486, 1.0); Value lo_25617 = element(t47486, 2.0); Value hi_25618 = element(t47486, 3.0); Value pw_25619 = element(t47486, 4.0); Value sd_25620 = get(get(K_25607, NM(144), SITE(30219)), NM(131), SITE(30220)); double m3_25621 = ({ Value t47487 = get(K_25607, NM(196), SITE(30221)); (num(t47487) / num(add(z_25608, get(K_25607, NM(300), SITE(30222))))); }); const Value t47488 = K_25607; needObject(t47488); Value c2_25622 = get(t47488, NM(154), SITE(30223)); Value L3_25623 = get(t47488, NM(186), SITE(30224)); Value tone3_25624 = get(t47488, NM(299), SITE(30225)); Value mixc17_25625 = get(t47488, NM(249), SITE(30226)); Value css12_25626 = get(t47488, NM(248), SITE(30227)); Value air_25627 = ({ const Value t47489 = K_25607; ({ const Value t47490[] = {z_25608}; invoke(t47489, NM(307), SITE(30228), t47490, uint32_t(1)); }); }); Value mat5_25628 = Value(function(w2891, "mat5", 1, {css12_25626, mixc17_25625, tone3_25624, z_25608, L3_25623}, 2)); Value block7_25629 = ({ const Value t47491 = get(K_25607, NM(212), SITE(30229)); ({ const Value t47492[] = {Value(function(w2892, "", 1, {z_25608}, 2))}; invoke(t47491, NM(52), SITE(30230), t47492, uint32_t(1)); }); });
{ Box* i_25632 = box(Value((std::floor(((num(i0_25609) * num(dx_25612)) / num(G17_25615))) - 1.0)));
for (bool t47493 = false;; t47493 = true) { if (t47493) { i_25632 = box(i_25632->v); (i_25632->v = Value((num(i_25632->v) + 1.0)));
 } if (!({ Value t47494 = i_25632->v; less(t47494, Value((std::ceil(((num(add(i0_25609, N8_25610)) * num(dx_25612)) / num(G17_25615))) + 1.0)), 2); })) break;
{
Value r_25633 = Value(function(w2893, "r", 1, {sd_25620, z_25608, Value(reinterpret_cast<uint64_t>(i_25632), 0)}, 2)); double X_25634 = (num(({ Value t47495 = add(i_25632->v, Value(0.15)); add(t47495, Value((0.7 * num(f2893(Value(1.0), sd_25620, z_25608, i_25632))))); })) * num(G17_25615)); Value on13_25635 = ({ const Value t47496 = get(K_25607, NM(144), SITE(30231)); ({ const Value t47497[] = {Value(X_25634), Value(function(w2894, "", 1, {}, 2))}; invoke(t47496, NM(317), SITE(30232), t47497, uint32_t(2)); }); });
if (({ Value t47501 = f2893(Value(0.0), sd_25620, z_25608, i_25632); less(t47501, Value(({ double t47500 = (num(p_25616) * num(on13_25635)); (t47500 * (0.45 + (1.1 * num(({ const Value t47498[] = {({ const Value t47499[] = {sd_25620, Value(2311.0), Value((X_25634 / 1500.0))}; call(G.noise_229, undefined, t47499, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_227, undefined, t47498, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_25636 = ({ const Value t47502[] = {lo_25617, hi_25618, Value(Jpow(num(f2893(Value(2.0), sd_25620, z_25608, i_25632)), num(pw_25619)))}; call(G.mix3_225, undefined, t47502, uint32_t(3)); }); Value x_25637 = ({ const Value t47503 = K_25607; ({ const Value t47504[] = {Value(X_25634), z_25608}; invoke(t47503, NM(311), SITE(30233), t47504, uint32_t(2)); }); }); double big3_25638 = (num(h4_25636) * m3_25621);
if (truthy(({ const Value t47513 = ({ const Value t47510 = ({ const bool t47507 = (less(x_25637, Value((num(get(get(K_25607, NM(107), SITE(30234)), NM(7), SITE(30235))) - big3_25638)), 0) || less(x_25637, add(get(K_25607, NM(315), SITE(30236)), Value(big3_25638)), 1)); t47507 ? Value(t47507) : ({ const Value t47505 = block7_25629; ({ const Value t47506[] = {Value(function(w2895, "", 1, {Value(X_25634), z_25608}, 2))}; invoke(t47505, NM(55), SITE(30237), t47506, uint32_t(1)); }); }); }); truthy(t47510) ? t47510 : Value(!truthy(({ const Value t47508 = K_25607; ({ const Value t47509[] = {Value(X_25634), Value((less(z_25608, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t47508, NM(320), SITE(30238), t47509, uint32_t(2)); }); }))); }); truthy(t47513) ? t47513 : Value(less(({ const Value t47511 = get(K_25607, NM(78), SITE(30239)); ({ const Value t47512[] = {Value(X_25634), z_25608}; invoke(t47511, NM(321), SITE(30240), t47512, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_25639 = (less(h4_25636, Value((num(hi_25618) * 0.55)), 1) ? (less(f2893(Value(3.0), sd_25620, z_25608, i_25632), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2893(Value(3.0), sd_25620, z_25608, i_25632), Value(0.34), 0) ? 0.0 : (less(f2893(Value(3.0), sd_25620, z_25608, i_25632), Value(0.62), 0) ? 1.0 : (less(f2893(Value(3.0), sd_25620, z_25608, i_25632), Value(0.88), 0) ? 2.0 : 4.0)))); Value P15_25640 = ({ const Value t47514[] = {K_25607, x_25637, add(element(Y_25614, ({ const Value t47515[] = {Value(Jround(((num(x_25637) - num(x02_25611)) / num(SP_25613)))), Value(0.0), Value((num(N8_25610) - 1.0))}; call(G.clamp4_224, undefined, t47515, uint32_t(3)); })), Value(1.0)), Value(m3_25621), ({ const Value t47516[] = {get(K_25607, NM(48), SITE(30241)), Value((0.62 * (1.0 - num(air_25627))))}; call(css12_25626, undefined, t47516, uint32_t(2)); }), Value((less(f2893(Value(4.0), sd_25620, z_25608, i_25632), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2429, undefined, t47514, uint32_t(6)); });
(void)({ const double t47517 = 0.8; set(c2_25622, NM(177), Value(t47517), SITE(30242)); t47517; });
(void)f2887(K_25607, P15_25640, 0.0, h4_25636, Value(kind3_25639), mat5_25628, r_25633, 10.0, (big3_25638 > 17.0));
if ((less(get(L3_25623, NM(218), SITE(30243)), Value(0.05), 1) && ((kind3_25639 == 3.0) || less(f2893(Value(5.0), sd_25620, z_25608, i_25632), Value(0.12), 0)))) {
(void)({ const Value t47518[] = {K_25607, x_25637, ({ const Value t47519 = P15_25640; ({ const Value t47520[] = {Value((num(h4_25636) * 0.4))}; invoke(t47519, NM(256), SITE(30244), t47520, uint32_t(1)); }); }), Value(((big3_25638 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t47521 = (0.42 * num(get(L3_25623, NM(218), SITE(30245)))); (t47521 * (1.0 - num(air_25627))); }))}; call(G.glow3_2430, undefined, t47518, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 80310
Value w2977(const Call& c) { Globals& G = *now_; (void)c;   const Value ink_26411 = c.fn->held_()[0]; const Value draw4_26392 = c.fn->held_()[1]; const Value r_26414 = c.fn->held_()[2]; Box* i_26412 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G17_26391 = num(c.fn->held_()[4]); const double X_26413 = num(c.fn->held_()[5]);  Value K2_26420 = c[0]; Value P15_26421 = c[1]; 
(void)({ const double t49200 = 0.9; set(get(K2_26420, NM(154), SITE(31114)), NM(177), Value(t49200), SITE(31115)); t49200; });
(void)({ const Value t49201 = ink_26411; set(get(K2_26420, NM(154), SITE(31116)), NM(173), t49201, SITE(31117)); t49201; });
(void)({ const Value t49202[] = {K2_26420, P15_26421, r_26414, ({ const Value t49203[] = {K2_26420}; call(G.near6_2426, undefined, t49203, uint32_t(1)); }), i_26412->v, Value(G17_26391), Value(X_26413)}; call(draw4_26392, undefined, t49202, uint32_t(7)); });
return undefined;
}
// park2 88689
Value f3093(Value K_27537, Value b_27538) { Globals& G = *now_; 
Value sd_27539 = get(get(K_27537, NM(144), SITE(32448)), NM(131), SITE(32449)); double X02_27540 = (num(b_27538) * G.BLOCK_2792); Value mat5_27542 = ({ const Value t51651[] = {K_27537}; call(G.near6_2426, undefined, t51651, uint32_t(1)); });
(void)({ const Value t51652[] = {K_27537, TX(2134), Value(((X02_27540 + 40.0) + (60.0 * num(f3094(1.0, sd_27539, b_27538))))), Value(90.0), Value(double(i32(num(add(sd_27539, b_27538))) & i32(4095.0)))}; call(G.small7_2801, undefined, t51652, uint32_t(5)); });
if (truthy(({ const Value t51654 = ({ const Value t51653[] = {K_27537}; call(G.fair2_2802, undefined, t51653, uint32_t(1)); }); !truthy(t51654) ? t51654 : Value(less(get(get(K_27537, NM(145), SITE(32450)), NM(129), SITE(32451)), Value(17.0), 1)); }))) {
{
(void)({ const Value t51655[] = {K_27537, TX(2135), Value(((X02_27540 + 24.0) + (20.0 * num(f3094(2.0, sd_27539, b_27538))))), Value(96.0), Value(double(i32(num(add(sd_27539, Value((num(b_27538) * 3.0))))) & i32(4095.0)))}; call(G.small7_2801, undefined, t51655, uint32_t(5)); });
(void)({ const Value t51656[] = {K_27537, TX(2135), Value(((X02_27540 + 104.0) + (16.0 * num(f3094(3.0, sd_27539, b_27538))))), Value(98.0), Value(double(i32(num(add(sd_27539, Value((num(b_27538) * 5.0))))) & i32(4095.0)))}; call(G.small7_2801, undefined, t51656, uint32_t(5)); });
(void)({ const Value t51657[] = {K_27537, TX(2136), Value(((X02_27540 + 72.0) + (8.0 * num(f3094(4.0, sd_27539, b_27538))))), Value(84.0), Value(double(i32(num(add(sd_27539, Value((num(b_27538) * 7.0))))) & i32(4095.0)))}; call(G.small7_2801, undefined, t51657, uint32_t(5)); });
}
}
double z_27543 = 63.0; double m3_27544 = ({ Value t51658 = get(K_27537, NM(196), SITE(32452)); (num(t51658) / num(add(Value(z_27543), get(K_27537, NM(300), SITE(32453))))); }); Value P15_27545 = ({ const Value t51659[] = {K_27537, ({ const Value t51660 = K_27537; ({ const Value t51661[] = {Value(X02_27540), Value(z_27543)}; invoke(t51660, NM(311), SITE(32454), t51661, uint32_t(2)); }); }), add(({ const Value t51662 = K_27537; ({ const Value t51663[] = {({ const Value t51664 = get(K_27537, NM(144), SITE(32455)); ({ const Value t51665[] = {Value((X02_27540 + 72.0))}; invoke(t51664, NM(40), SITE(32456), t51665, uint32_t(1)); }); }), Value(z_27543)}; invoke(t51662, NM(312), SITE(32457), t51663, uint32_t(2)); }); }), Value(1.0)), Value(m3_27544), ({ const Value t51666 = K_27537; ({ const Value t51667[] = {get(K_27537, NM(48), SITE(32458)), Value(0.6)}; invoke(t51666, NM(248), SITE(32459), t51667, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t51659, uint32_t(5)); });
(void)({ const double t51668 = 0.9; set(get(K_27537, NM(154), SITE(32460)), NM(177), Value(t51668), SITE(32461)); t51668; });
double n3_27546 = 24.0; Value l_27547 = Value(array()); Value u_27548 = Value(array());
{ double e_27550 = 0.0;
for (; (e_27550 <= n3_27546); (e_27550 = (e_27550 + 1.0))) {
{
double x_27551 = (4.0 + (({ double t51670 = (G.BLOCK_2792 - 8.0); (t51670 * e_27550); }) / n3_27546));
(void)({ const Value t51671 = l_27547; ({ const Value t51672[] = {listed({Value(x_27551), Value((0.75 + (0.12 * std::sin((e_27550 * 1.7)))))})}; invoke(t51671, NM(2), SITE(32462), t51672, uint32_t(1)); }); });
(void)({ const Value t51673 = u_27548; ({ const Value t51674[] = {listed({Value(x_27551), Value(0.0)})}; invoke(t51673, NM(2), SITE(32463), t51674, uint32_t(1)); }); });
}
} }
(void)({ const Value t51675 = P15_27545; ({ const Value t51676[] = {({ Arr* t51677 = array(2); spread(t51677, l_27547); spread(t51677, ({ const Value t51678 = u_27548; invoke(t51678, NM(216), SITE(32464), nullptr, uint32_t(0)); })); Value{t51677}; }), ({ const Value t51679[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_27542, undefined, t51679, uint32_t(1)); })}; invoke(t51675, NM(260), SITE(32465), t51676, uint32_t(2)); }); });
(void)({ const Value t51680 = P15_27545; ({ const Value t51681[] = {listed({l_27547}), ({ const Value t51682[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_27542, undefined, t51682, uint32_t(1)); }), Value(1.4)}; invoke(t51680, NM(261), SITE(32466), t51681, uint32_t(3)); }); });
{ double e_27552 = 0.0;
for (; (e_27552 < 19.0); (e_27552 = (e_27552 + 1.0))) {
{
double x_27553 = (6.0 + (134.0 * num(({ const Value t51684[] = {sd_27539, b_27538, Value((e_27552 + 9.0))}; call(G.hash_228, undefined, t51684, uint32_t(3)); })))); Value k_27554 = ({ const Value t51685[] = {sd_27539, b_27538, Value((e_27552 + 30.0))}; call(G.hash_228, undefined, t51685, uint32_t(3)); });
(void)({ double t51687 = (less(k_27554, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_27554)))); double t51688 = double(i32(num(add(Value((e_27552 * 5.0)), b_27538))) & i32(1023.0)); Value t51689 = ({ const Value t51686[] = {G.LEAF3_2789}; call(mat5_27542, undefined, t51686, uint32_t(1)); }); f3015(K_27537, P15_27545, Value(x_27553), Value(t51687), Value(t51688), t51689, (less(k_27554, Value(0.16), 0) ? TX(2137) : (less(k_27554, Value(0.7), 0) ? TX(2090) : TX(2091)))); });
}
} }
if (truthy(({ const Value t51690[] = {K_27537}; call(G.fair2_2802, undefined, t51690, uint32_t(1)); }))) {
{ double e_27555 = 0.0;
for (; (e_27555 < 14.0); (e_27555 = (e_27555 + 1.0))) {
{
double a2_27556 = ((X02_27540 + 8.0) + (128.0 * num(({ const Value t51692[] = {sd_27539, b_27538, Value((e_27555 + 50.0))}; call(G.hash_228, undefined, t51692, uint32_t(3)); })))); double v_27557 = (Jmod(({ double t51695 = ({ Value t51694 = get(K_27537, NM(148), SITE(32467)); (num(t51694) * num(add(Value(1.0), ({ const Value t51693[] = {Value(e_27555), b_27538}; call(G.hash_228, undefined, t51693, uint32_t(2)); })))); }); (t51695 + (40.0 * e_27555)); }), 60.0) - 30.0); double go4_27558 = Jmod(e_27555, 3.0);
(void)({ const Value t51696 = K_27537; ({ const Value t51697[] = {Value((a2_27556 + (truthy(go4_27558) ? (v_27557 * (truthy(double(i32(e_27555) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t51698 = object(6); copyInto(t51698, ({ const Value t51699 = K_27537; ({ const Value t51700[] = {Value(double(i32(({ double t51701 = (num(b_27538) * 9.0); (t51701 + e_27555); })) & i32(4095.0)))}; invoke(t51699, NM(368), SITE(32468), t51700, uint32_t(1)); }); })); t51698->put(NM(139), Value((truthy(double(i32(e_27555) & i32(1.0))) ? 1.0 : (-1.0)))); t51698->put(NM(136), (truthy(go4_27558) ? Value(({ Value t51702 = get(K_27537, NM(148), SITE(32469)); (num(t51702) * (4.0 + Jmod(e_27555, 3.0))); })) : ({ 0.0; undefined; }))); t51698->put(NM(138), (truthy(go4_27558) ? ({ 0.0; undefined; }) : TX(921))); t51698->put(NM(567), (truthy(go4_27558) ? ({ 0.0; undefined; }) : TX(1099))); t51698->put(NM(98), Value(((Jmod(e_27555, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t51698}; })}; invoke(t51696, NM(151), SITE(32470), t51697, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t51703 = P15_27545; ({ const Value t51704[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t51705[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_27542, undefined, t51705, uint32_t(1)); }), Value(1.6)}; invoke(t51703, NM(261), SITE(32471), t51704, uint32_t(3)); }); });
(void)({ const Value t51706 = P15_27545; ({ const Value t51707[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t51708[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_27542, undefined, t51708, uint32_t(1)); }), Value(1.4)}; invoke(t51706, NM(261), SITE(32472), t51707, uint32_t(3)); }); });
(void)({ const Value t51709 = P15_27545; ({ const Value t51710[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t51711[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_27542, undefined, t51711, uint32_t(1)); })}; invoke(t51709, NM(107), SITE(32473), t51710, uint32_t(5)); }); });
(void)({ const Value t51712 = P15_27545; ({ const Value t51713[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P15_27545, NM(254), SITE(32474)), Value(1.2)}; invoke(t51712, NM(261), SITE(32475), t51713, uint32_t(3)); }); });
(void)({ const Value t51714 = P15_27545; ({ const Value t51715[] = {TX(2138), Value(97.1), Value(1.35), Value(0.7)}; invoke(t51714, NM(37), SITE(32476), t51715, uint32_t(4)); }); });
return undefined;
}
// function 92141
Value w3201(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28245 = c.fn->held_()[0]; const Value Q5_28246 = c.fn->held_()[1]; const Value U2_28260 = c.fn->held_()[2]; const Value st4_28247 = c.fn->held_()[3]; const double C6_28338 = num(c.fn->held_()[4]); const Value r_28332 = c.fn->held_()[5]; const Value i_28331 = c.fn->held_()[6];   
return ({ Value t53522 = get(st4_28247, NM(30), SITE(33734)); f3130(K_28245, Q5_28246, U2_28260, t53522, C6_28338, 54.0, r_28332, i_28331, G.KIOSK_2958); });
}
// function 92304
Value w3234(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_28426 = c.fn->held_()[0]; const double X_28431 = num(c.fn->held_()[1]); const Value r_28430 = c.fn->held_()[2];   
return ({ const Value t53754 = U2_28426; ({ const Value t53755[] = {TX(2180), Value(X_28431), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t53756[] = {Value(1.0)}; call(r_28430, undefined, t53756, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2894, NM(1642), SITE(33853))}; invoke(t53754, NM(963), SITE(33854), t53755, uint32_t(7)); }); });
}
// t 92470
Value f3253(Value q2_28562, Value K_28544) { 
return ({ const Value t54168 = K_28544; ({ const Value t54169[] = {({ const Value t54170 = K_28544; ({ const Value t54171[] = {({ const Value t54172 = get(K_28544, NM(186), SITE(34055)); ({ const Value t54173[] = {q2_28562}; invoke(t54172, NM(282), SITE(34056), t54173, uint32_t(1)); }); }), get(get(K_28544, NM(186), SITE(34057)), NM(78), SITE(34058)), Value(0.1)}; invoke(t54170, NM(249), SITE(34059), t54171, uint32_t(3)); }); })}; invoke(t54168, NM(248), SITE(34060), t54169, uint32_t(1)); }); });
}
// crane 92807
Value f3280(Value K_28767, Value Q5_28768, double z_28769, double H6_28770) { Globals& G = *now_; 
if (truthy(get(K_28767, NM(1619), SITE(34356)))) {
{
(void)({ const Value t54675 = K_28767; ({ const Value t54676[] = {TX(2197), made(SHAPE(504), {Value(z_28769), Value(H6_28770)})}; invoke(t54675, NM(1619), SITE(34357), t54676, uint32_t(2)); }); });
return undefined;
}
}
const Value t54677 = K_28767; needObject(t54677); Value c2_28771 = get(t54677, NM(154), SITE(34358)); Value f3_28772 = get(t54677, NM(196), SITE(34359)); Value dz_28773 = get(t54677, NM(300), SITE(34360)); Value time_28774 = get(t54677, NM(148), SITE(34361)); double m3_28775 = (num(f3_28772) / num(add(Value(z_28769), dz_28773))); const Value t54679 = listOf(({ const Value t54678[] = {K_28767, Value(z_28769), Value(40.0)}; call(G.span3_2934, undefined, t54678, uint32_t(3)); })); Value x02_28776 = element(t54679, 0.0); Value x12_28777 = element(t54679, 1.0); double a2_28778 = Jmax(num(x02_28776), num(add(({ const Value t54680 = Q5_28768; ({ const Value t54681[] = {Value(z_28769)}; invoke(t54680, NM(120), SITE(34362), t54681, uint32_t(1)); }); }), Value(4.0)))); double b_28779 = Jmin(num(x12_28777), (num(({ const Value t54682 = Q5_28768; ({ const Value t54683[] = {Value(z_28769)}; invoke(t54682, NM(121), SITE(34363), t54683, uint32_t(1)); }); })) - 4.0));
if ((b_28779 <= a2_28778)) {
return undefined;
}

(void)({ const Value t54684 = f3282(listed({Value(146.0), Value(148.0), Value(148.0)}), K_28767); set(c2_28771, NM(173), t54684, SITE(34364)); t54684; });
(void)({ const double t54685 = Jmax(1.4, (1.5 * m3_28775)); set(c2_28771, NM(177), Value(t54685), SITE(34365)); t54685; });
(void)({ const Value t54686 = c2_28771; invoke(t54686, NM(174), SITE(34366), nullptr, uint32_t(0)); });
(void)({ const Value t54687 = c2_28771; ({ const Value t54688[] = {({ const Value t54689 = K_28767; ({ const Value t54690[] = {Value(a2_28778), Value(z_28769)}; invoke(t54689, NM(311), SITE(34367), t54690, uint32_t(2)); }); }), f3281(a2_28778, H6_28770, K_28767, Q5_28768, z_28769)}; invoke(t54687, NM(181), SITE(34368), t54688, uint32_t(2)); }); });
(void)({ const Value t54691 = c2_28771; ({ const Value t54692[] = {({ const Value t54693 = K_28767; ({ const Value t54694[] = {Value(b_28779), Value(z_28769)}; invoke(t54693, NM(311), SITE(34369), t54694, uint32_t(2)); }); }), f3281(b_28779, H6_28770, K_28767, Q5_28768, z_28769)}; invoke(t54691, NM(180), SITE(34370), t54692, uint32_t(2)); }); });
{ double X_28786 = (std::ceil((a2_28778 / 64.0)) * 64.0);
for (; (X_28786 < b_28779); (void)(X_28786 = (X_28786 + 64.0))) {
{
(void)({ const Value t54696 = c2_28771; ({ const Value t54697[] = {({ const Value t54698 = K_28767; ({ const Value t54699[] = {Value(X_28786), Value(z_28769)}; invoke(t54698, NM(311), SITE(34371), t54699, uint32_t(2)); }); }), f3281(X_28786, H6_28770, K_28767, Q5_28768, z_28769)}; invoke(t54696, NM(181), SITE(34372), t54697, uint32_t(2)); }); });
(void)({ const Value t54700 = c2_28771; ({ const Value t54701[] = {({ const Value t54702 = K_28767; ({ const Value t54703[] = {Value(X_28786), Value(z_28769)}; invoke(t54702, NM(311), SITE(34373), t54703, uint32_t(2)); }); }), f3281(X_28786, 0.0, K_28767, Q5_28768, z_28769)}; invoke(t54700, NM(180), SITE(34374), t54701, uint32_t(2)); }); });
}
} }
(void)({ const Value t54704 = c2_28771; invoke(t54704, NM(178), SITE(34375), nullptr, uint32_t(0)); });
double G17_28782 = 230.0;
{ double i_28787 = std::floor((num(x02_28776) / G17_28782));
for (; ({ double t54706 = i_28787; (t54706 <= std::ceil((num(x12_28777) / G17_28782))); }); (i_28787 = (i_28787 + 1.0))) {
{
Value r_28788 = ({ const Value t54707[] = {get(Q5_28768, NM(131), SITE(34376)), Value(7670.0), Value(double(i32(z_28769) | i32(0.0))), Value(i_28787)}; call(G.hash_228, undefined, t54707, uint32_t(4)); }); double u_28789 = std::sin(({ double t54708 = (num(time_28774) * 0.07); (t54708 + (num(r_28788) * 20.0)); })); double X_28790 = (((i_28787 + 0.5) * G17_28782) + (74.0 * u_28789)); double drop3_28791 = (H6_28770 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t54709 = (num(time_28774) * 0.11); (t54709 + (num(r_28788) * 9.0)); })))))));
if ((less(Value(X_28790), add(({ const Value t54710 = Q5_28768; ({ const Value t54711[] = {Value(z_28769)}; invoke(t54710, NM(120), SITE(34377), t54711, uint32_t(1)); }); }), Value(12.0)), 0) || (X_28790 > (num(({ const Value t54712 = Q5_28768; ({ const Value t54713[] = {Value(z_28769)}; invoke(t54712, NM(121), SITE(34378), t54713, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P15_28792 = ({ const Value t54714[] = {K_28767, ({ const Value t54715 = K_28767; ({ const Value t54716[] = {Value(X_28790), Value(z_28769)}; invoke(t54715, NM(311), SITE(34379), t54716, uint32_t(2)); }); }), f3281(X_28790, H6_28770, K_28767, Q5_28768, z_28769), Value(m3_28775), ({ const Value t54717 = K_28767; ({ const Value t54718[] = {get(K_28767, NM(48), SITE(34380)), Value(0.7)}; invoke(t54717, NM(248), SITE(34381), t54718, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t54714, uint32_t(5)); });
(void)({ const double t54719 = 0.8; set(c2_28771, NM(177), Value(t54719), SITE(34382)); t54719; });
(void)({ const Value t54720 = P15_28792; ({ const Value t54721[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3282(listed({Value(222.0), Value(160.0), Value(62.0)}), K_28767)}; invoke(t54720, NM(107), SITE(34383), t54721, uint32_t(5)); }); });
(void)({ const Value t54722 = P15_28792; ({ const Value t54723[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop3_28791))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop3_28791))})})}), null, Value(1.0)}; invoke(t54722, NM(261), SITE(34384), t54723, uint32_t(3)); }); });
(void)({ const Value t54724 = P15_28792; ({ const Value t54725[] = {Value((-3.4)), Value(((-drop3_28791) - 2.8)), Value(6.8), Value(2.8), f3282(({ Value t54726 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t54726, Jmod(std::fabs(i_28787), 3.0)); }), K_28767)}; invoke(t54724, NM(107), SITE(34385), t54725, uint32_t(5)); }); });
bool on__28793 = (Jmod(num(add(Value((num(time_28774) * 0.8)), r_28788)), 1.0) < 0.3);
(void)({ const Value t54729 = ({ const Value t54727 = K_28767; ({ const Value t54728[] = {G.AMBER_2881, Value((on__28793 ? 1.0 : 0.3))}; invoke(t54727, NM(248), SITE(34386), t54728, uint32_t(2)); }); }); set(c2_28771, NM(25), t54729, SITE(34387)); t54729; });
(void)({ const Value t54730 = c2_28771; ({ const Value t54731[] = {Value((num(({ const Value t54732 = P15_28792; ({ const Value t54733[] = {Value(0.0)}; invoke(t54732, NM(108), SITE(34388), t54733, uint32_t(1)); }); })) - 1.2)), ({ const Value t54734 = P15_28792; ({ const Value t54735[] = {Value(1.8)}; invoke(t54734, NM(256), SITE(34389), t54735, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t54730, NM(44), SITE(34390), t54731, uint32_t(4)); }); });
if (on__28793) {
(void)({ const Value t54736[] = {K_28767, ({ const Value t54737 = P15_28792; ({ const Value t54738[] = {Value(0.0)}; invoke(t54737, NM(108), SITE(34391), t54738, uint32_t(1)); }); }), ({ const Value t54739 = P15_28792; ({ const Value t54740[] = {Value(1.8)}; invoke(t54739, NM(256), SITE(34392), t54740, uint32_t(1)); }); }), Value(9.0), G.AMBER_2881, Value(0.6)}; call(G.glow3_2430, undefined, t54736, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 93273
Value w3343(const Call& c) { (void)c;   const Value cl_29116 = c.fn->held_()[0];  Value x_29126 = c[0]; Value e_29127 = c[1]; Value y_29128 = c[2]; 
return ({ const Value t55459 = ({ const Value t55458[] = {x_29126, e_29127, y_29128}; call(cl_29116, undefined, t55458, uint32_t(3)); }); ({ const Value t55460[] = {Value(function(w3344, "", 0, {e_29127}, 2))}; invoke(t55459, NM(16), SITE(34904), t55460, uint32_t(1)); }); });
}
// picture2 93304
Value f3349(Value E2_29143, Value key7_29144, double w_29145, double h4_29146, Value draw4_29147) { Globals& G = *now_; 
Value q2_29148 = ({ const Value t55481 = G.pics2_2989; ({ const Value t55482[] = {key7_29144}; invoke(t55481, NM(191), SITE(34924), t55482, uint32_t(1)); }); });
if (!truthy(q2_29148)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_2989, NM(192), SITE(34925)), Value(14.0), 1)) {
(void)({ const Value t55483 = G.pics2_2989; ({ const Value t55484[] = {get(({ const Value t55486 = ({ const Value t55485 = G.pics2_2989; invoke(t55485, NM(458), SITE(34926), nullptr, uint32_t(0)); }); invoke(t55486, NM(514), SITE(34927), nullptr, uint32_t(0)); }), NM(515), SITE(34928))}; invoke(t55483, NM(516), SITE(34929), t55484, uint32_t(1)); }); });
}
double D10_29149 = Jmin(3.0, Jmax(1.0, num(({ const Value t55487 = get(global(NM(1140), SITE(34930)), NM(1141), SITE(34931)); truthy(t55487) ? t55487 : Value(1.0); })))); Value el2_29150 = ({ const Value t55488 = global(NM(5), SITE(34932)); ({ const Value t55489[] = {TX(18)}; invoke(t55488, NM(39), SITE(34933), t55489, uint32_t(1)); }); });
(void)({ const double t55490 = std::ceil((w_29145 * D10_29149)); set(el2_29150, NM(27), Value(t55490), SITE(34934)); t55490; });
(void)({ const double t55491 = std::ceil((h4_29146 * D10_29149)); set(el2_29150, NM(40), Value(t55491), SITE(34935)); t55491; });
Value g_29151 = ({ const Value t55492 = el2_29150; ({ const Value t55493[] = {TX(19)}; invoke(t55492, NM(41), SITE(34936), t55493, uint32_t(1)); }); });
if (!truthy(g_29151)) {
return null;
}
(void)({ const Value t55494 = g_29151; ({ const Value t55495[] = {Value(D10_29149), Value(D10_29149)}; invoke(t55494, NM(170), SITE(34937), t55495, uint32_t(2)); }); });
(void)({ const Value t55496 = g_29151; ({ const Value t55497[] = {Value((w_29145 / 2.0)), Value((h4_29146 / 2.0))}; invoke(t55496, NM(195), SITE(34938), t55497, uint32_t(2)); }); });
(void)({ const Value t55498 = TX(86); set(g_29151, NM(171), t55498, SITE(34939)); t55498; });
(void)({ const Value t55499[] = {g_29151}; call(draw4_29147, undefined, t55499, uint32_t(1)); });
(void)({ const Value t55500 = G.pics2_2989; ({ const Value t55501[] = {key7_29144, (q2_29148 = el2_29150)}; invoke(t55500, NM(194), SITE(34940), t55501, uint32_t(2)); }); });
}
}
return q2_29148;
}
// function 95213
Value w3417(const Call& c) { (void)c;   const Value a2_29771 = c.fn->held_()[0]; const Value b_29772 = c.fn->held_()[1]; const double H6_29776 = num(c.fn->held_()[2]);  Value u_29779 = c[0]; 
return listed({listed({add(a2_29771, Value(((num(b_29772) - num(a2_29771)) * num(u_29779)))), Value(0.3)}), listed({add(a2_29771, Value(((num(b_29772) - num(a2_29771)) * num(u_29779)))), Value((H6_29776 - 0.12))})});
}
// curio 95290
Value f3424(Value K_29824, Value B13_29825, Value P15_29826, Value r_29827) { 
double kind3_29828 = std::floor((num(({ const Value t56975[] = {Value(33.0)}; call(r_29827, undefined, t56975, uint32_t(1)); })) * 4.0)); const Value t56976 = K_29824; needObject(t56976); Value c2_29829 = get(t56976, NM(154), SITE(35796)); Value time_29830 = get(t56976, NM(148), SITE(35797)); Value m3_29831 = get(B13_29825, NM(250), SITE(35798)); Value steel_29832 = ({ const Value t56977[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_29826, undefined, t56977, uint32_t(1)); });
if ((kind3_29828 == 0.0)) {
{
double a2_29833 = (0.42 * std::sin((num(time_29830) * 0.62)));
(void)({ const Value t56978 = B13_29825; ({ const Value t56979[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_29831)))), Value(1.0), steel_29832}; invoke(t56978, NM(261), SITE(35799), t56979, uint32_t(4)); }); });
for (Walk t56980(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t56980.next();) { const Value t56981 = listOf(t56980.now()); Value x_29834 = element(t56981, 0.0); Value k_29835 = element(t56981, 1.0); Value q2_29836 = element(t56981, 2.0);
{
Value X_29837 = add(x_29834, Value((4.5 * std::sin((a2_29833 * num(k_29835)))))); double Y_29838 = (5.2 - (4.5 * std::cos((a2_29833 * num(k_29835)))));
(void)({ const Value t56982 = B13_29825; ({ const Value t56983[] = {listed({listed({listed({Value((num(x_29834) - 0.2)), Value(5.2)}), listed({Value((num(X_29837) - 0.2)), Value(Y_29838)})}), listed({listed({add(x_29834, Value(0.2)), Value(5.2)}), listed({add(X_29837, Value(0.2)), Value(Y_29838)})})}), Value(1.0), Value(0.8)}; invoke(t56982, NM(261), SITE(35800), t56983, uint32_t(3)); }); });
(void)({ const Value t56984 = B13_29825; ({ const Value t56985[] = {listed({listed({Value((num(X_29837) - 0.3)), Value((Y_29838 + 0.34))}), listed({Value((num(X_29837) - 0.26)), Value((Y_29838 - 0.06))}), listed({add(X_29837, Value(0.26)), Value((Y_29838 - 0.06))}), listed({add(X_29837, Value(0.3)), Value((Y_29838 + 0.34))}), listed({add(X_29837, Value(0.2)), Value((Y_29838 + 0.06))}), listed({Value((num(X_29837) - 0.2)), Value((Y_29838 + 0.06))})}), ({ const Value t56986[] = {q2_29836}; call(P15_29826, undefined, t56986, uint32_t(1)); })}; invoke(t56984, NM(293), SITE(35801), t56985, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_29828 == 1.0)) {
{
(void)({ const Value t56987 = B13_29825; ({ const Value t56988[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t56989[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P15_29826, undefined, t56989, uint32_t(1)); })}; invoke(t56987, NM(293), SITE(35802), t56988, uint32_t(2)); }); });
(void)({ const Value t56990 = B13_29825; ({ const Value t56991[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_29831)))), Value(1.0), steel_29832}; invoke(t56990, NM(261), SITE(35803), t56991, uint32_t(4)); }); });
(void)({ const Value t56992 = B13_29825; ({ const Value t56993[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t56994[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P15_29826, undefined, t56994, uint32_t(1)); })}; invoke(t56992, NM(293), SITE(35804), t56993, uint32_t(2)); }); });
(void)({ const Value t56995 = B13_29825; ({ const Value t56996[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t56995, NM(261), SITE(35805), t56996, uint32_t(3)); }); });
(void)({ const Value t56997 = B13_29825; ({ const Value t56998[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t56999[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P15_29826, undefined, t56999, uint32_t(1)); })}; invoke(t56997, NM(293), SITE(35806), t56998, uint32_t(2)); }); });
(void)({ const Value t57000 = B13_29825; ({ const Value t57001[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_29831)))), Value(0.95), ({ const Value t57002[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P15_29826, undefined, t57002, uint32_t(1)); })}; invoke(t57000, NM(261), SITE(35807), t57001, uint32_t(4)); }); });
for (Walk t57003(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t57003.next();) { Value x_29839 = t57003.now();
(void)({ const Value t57004 = B13_29825; ({ const Value t57005[] = {Value((num(x_29839) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_29832}; invoke(t57004, NM(229), SITE(35808), t57005, uint32_t(5)); }); });
}
(void)({ const Value t57006 = B13_29825; ({ const Value t57007[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t57008[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P15_29826, undefined, t57008, uint32_t(1)); })}; invoke(t57006, NM(229), SITE(35809), t57007, uint32_t(5)); }); });
}
} else {
if ((kind3_29828 == 2.0)) {
{
Value l_29840 = Value(array());
{ Box* q2_29841 = box(Value(0.0));
for (bool t57009 = false;; t57009 = true) { if (t57009) { q2_29841 = box(q2_29841->v); (q2_29841->v = Value((num(q2_29841->v) + 1.0)));
 } if (!less(q2_29841->v, Value(7.0), 0)) break;
(void)({ const Value t57010 = l_29840; ({ const Value t57011[] = {({ const Value t57012 = global(NM(169), SITE(35810)); ({ const Value t57013[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w3425, "", 2, {Value(reinterpret_cast<uint64_t>(q2_29841), 0)}, 2))}; invoke(t57012, NM(125), SITE(35811), t57013, uint32_t(2)); }); })}; invoke(t57010, NM(2), SITE(35812), t57011, uint32_t(1)); }); });
} }
(void)({ const Value t57014 = B13_29825; ({ const Value t57015[] = {l_29840, Value(0.8), Value(0.4)}; invoke(t57014, NM(261), SITE(35813), t57015, uint32_t(3)); }); });
for (Walk t57016(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t57016.next();) { const Value t57017 = listOf(t57016.now()); Value x_29844 = element(t57017, 0.0); Value w_29845 = element(t57017, 1.0); Value h4_29846 = element(t57017, 2.0);
{
(void)({ const Value t57018 = B13_29825; ({ const Value t57019[] = {listed({listed({Value((num(x_29844) - (num(w_29845) * 0.5))), Value(0.0)}), listed({Value((num(x_29844) - (num(w_29845) * 0.46))), Value((num(h4_29846) * 0.55))}), listed({Value((num(x_29844) - (num(w_29845) * 0.1))), h4_29846}), listed({add(x_29844, Value((num(w_29845) * 0.3))), Value((num(h4_29846) * 0.86))}), listed({add(x_29844, Value((num(w_29845) * 0.52))), Value((num(h4_29846) * 0.3))}), listed({add(x_29844, Value((num(w_29845) * 0.5))), Value(0.0)})}), ({ const Value t57020[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P15_29826, undefined, t57020, uint32_t(1)); })}; invoke(t57018, NM(293), SITE(35814), t57019, uint32_t(2)); }); });
(void)({ const Value t57021 = B13_29825; ({ const Value t57022[] = {listed({listed({listed({Value((num(x_29844) - (num(w_29845) * 0.1))), h4_29846}), listed({add(x_29844, Value((num(w_29845) * 0.04))), Value((num(h4_29846) * 0.5))}), listed({Value((num(x_29844) - (num(w_29845) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t57021, NM(261), SITE(35815), t57022, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t57023 = B13_29825; ({ const Value t57024[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t57025[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_29826, undefined, t57025, uint32_t(1)); })}; invoke(t57023, NM(293), SITE(35816), t57024, uint32_t(2)); }); });
(void)({ const Value t57026 = B13_29825; ({ const Value t57027[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t57028[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P15_29826, undefined, t57028, uint32_t(1)); })}; invoke(t57026, NM(293), SITE(35817), t57027, uint32_t(2)); }); });
(void)({ const Value t57029 = c2_29829; invoke(t57029, NM(174), SITE(35818), nullptr, uint32_t(0)); });
(void)({ const Value t57030 = c2_29829; ({ const Value t57031[] = {({ const Value t57032 = B13_29825; ({ const Value t57033[] = {Value((-18.9))}; invoke(t57032, NM(108), SITE(35819), t57033, uint32_t(1)); }); }), ({ const Value t57034 = B13_29825; ({ const Value t57035[] = {Value(3.8), Value((-18.9))}; invoke(t57034, NM(256), SITE(35820), t57035, uint32_t(2)); }); }), Value((0.62 * num(m3_29831))), Value(0.0), Value(7.0)}; invoke(t57030, NM(190), SITE(35821), t57031, uint32_t(5)); }); });
(void)({ const Value t57039 = ({ const Value t57036 = K_29824; ({ const Value t57037[] = {({ const Value t57038[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P15_29826, undefined, t57038, uint32_t(1)); })}; invoke(t57036, NM(248), SITE(35822), t57037, uint32_t(1)); }); }); set(c2_29829, NM(25), t57039, SITE(35823)); t57039; });
(void)({ const Value t57040 = c2_29829; invoke(t57040, NM(176), SITE(35824), nullptr, uint32_t(0)); });
(void)({ const Value t57043 = ({ const Value t57041 = K_29824; ({ const Value t57042[] = {get(K_29824, NM(48), SITE(35825)), Value(0.6)}; invoke(t57041, NM(248), SITE(35826), t57042, uint32_t(2)); }); }); set(c2_29829, NM(173), t57043, SITE(35827)); t57043; });
(void)({ const Value t57044 = c2_29829; invoke(t57044, NM(178), SITE(35828), nullptr, uint32_t(0)); });
(void)({ const Value t57045 = B13_29825; ({ const Value t57046[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t57047[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_29826, undefined, t57047, uint32_t(1)); }), Value(false)}; invoke(t57045, NM(293), SITE(35829), t57046, uint32_t(3)); }); });
(void)({ const Value t57048 = B13_29825; ({ const Value t57049[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t57050[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_29826, undefined, t57050, uint32_t(1)); }), Value(false)}; invoke(t57048, NM(293), SITE(35830), t57049, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3424(const Call& c) { (void)c;  return Value(f3424(c[0], c[1], c[2], c[3])); }
// function 96012
Value w3462(const Call& c) { (void)c;   const Value x_30135 = c.fn->held_()[0]; const double C6_30147 = num(c.fn->held_()[1]); const double S37_30148 = num(c.fn->held_()[2]); const double R4_30137 = num(c.fn->held_()[3]); const double y_30136 = num(c.fn->held_()[4]);  const Value t57649 = listOf(c[0]); Value u_30150 = element(t57649, 0.0); Value v_30151 = element(t57649, 1.0); 
return listed({add(x_30135, Value((({ double t57650 = (num(u_30150) * C6_30147); (t57650 - (num(v_30151) * S37_30148)); }) * R4_30137))), Value((y_30136 + (({ double t57651 = (num(u_30150) * S37_30148); (t57651 + (num(v_30151) * C6_30147)); }) * R4_30137)))});
}
// function 98225
Value w3588(const Call& c) { (void)c;     Value v_31091 = c[0]; 
return Value((num(v_31091) * 0.94));
}
// g 98567
Value f3627(Value X_31376, Value world_31352) { 
return add(({ const Value t60524 = world_31352; ({ const Value t60525[] = {X_31376}; invoke(t60524, NM(40), SITE(37736), t60525, uint32_t(1)); }); }), Value(0.12));
}
// koinobori 99701
Value f3720(Value K_32085, Value P15_32086, double a2_32087, double h4_32088, Value s2_32089) { Globals& G = *now_; 
Value f3_32090 = ({ const Value t62635[] = {K_32085}; call(G.near6_2426, undefined, t62635, uint32_t(1)); }); Value w_32091 = ({ const Value t62636[] = {Value((num(({ const Value t62637 = get(get(K_32085, NM(145), SITE(38750)), NM(288), SITE(38751)); truthy(t62637) ? t62637 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_224, undefined, t62636, uint32_t(3)); }); Value wheel6_32092 = ({ const Value t62638 = K_32085; ({ const Value t62639[] = {add(TX(2399), Value(Jmod(num(s2_32089), 9.0))), Value((0.6 + (num(w_32091) * 4.0)))}; invoke(t62638, NM(380), SITE(38752), t62639, uint32_t(2)); }); });
(void)({ const Value t62640 = P15_32086; ({ const Value t62641[] = {listed({listed({listed({Value(a2_32087), Value(0.0)}), listed({Value(a2_32087), Value(h4_32088)})})}), ({ const Value t62642[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_32090, undefined, t62642, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_32086, NM(250), SITE(38753))))))}; invoke(t62640, NM(261), SITE(38754), t62641, uint32_t(3)); }); });
(void)({ const Value t62643 = P15_32086; ({ const Value t62644[] = {({ const Value t62645 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t62646[] = {Value(function(w3721, "", 1, {Value(a2_32087), wheel6_32092, Value(h4_32088)}, 2))}; invoke(t62645, NM(16), SITE(38755), t62646, uint32_t(1)); }); }), ({ const Value t62647[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_32090, undefined, t62647, uint32_t(1)); }), Value(1.0)}; invoke(t62643, NM(261), SITE(38756), t62644, uint32_t(3)); }); });
(void)({ const Value t62648 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t62649[] = {Value(function(w3722, "", 2, {Value(h4_32088), w_32091, K_32085, s2_32089, Value(a2_32087), P15_32086, f3_32090}, 2))}; invoke(t62648, NM(21), SITE(38757), t62649, uint32_t(1)); }); });
return undefined;
}
// over16 102108
Value f3747(Value K_32316, Value n3_32317, Value z_32318, Value i0_32319, Value N8_32320, Value x02_32321, Value dx_32322, Value SP_32323, Value Y_32324) { Globals& G = *now_; 
Value A3_32325 = ({ Value t63205 = get(K_32316, NM(389), SITE(39068)); element(t63205, get(K_32316, NM(390), SITE(39069))); }); Value B13_32326 = ({ Value t63206 = get(K_32316, NM(389), SITE(39070)); element(t63206, get(K_32316, NM(392), SITE(39071))); });
(void)({ const Value t63207[] = {Value(function(w3749, "", 0, {z_32318, K_32316, n3_32317, i0_32319, N8_32320, x02_32321, dx_32322, SP_32323, Y_32324, A3_32325, B13_32326}, 2))}; call(G.plain_468, undefined, t63207, uint32_t(1)); });
(void)f3645(K_32316, n3_32317, z_32318, i0_32319, N8_32320, x02_32321, dx_32322, SP_32323, Y_32324);
if (truthy(({ const Value t63208 = f3748(TX(2040), A3_32325, B13_32326); !truthy(t63208) ? t63208 : Value(((equal(z_32318, Value(3600.0)) || equal(z_32318, Value(1800.0))) || equal(z_32318, Value(480.0)))); }))) {
(void)f3516(K_32316, n3_32317, z_32318, i0_32319, N8_32320, x02_32321, dx_32322, SP_32323, Y_32324);
}
return undefined;
}
Value w3747(const Call& c) { (void)c;  return Value(f3747(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 103686
Value w3764(const Call& c) { (void)c;     Value q2_32450 = c[0]; 
return ({ const Value t63387 = get(q2_32450, NM(926), SITE(39130)); truthy(t63387) ? t63387 : Value(0.0); });
}
// function 103938
Value w3798(const Call& c) { (void)c;   const Value sc_32735 = c.fn->held_()[0]; const double X_32740 = num(c.fn->held_()[1]); const double z_32741 = num(c.fn->held_()[2]); const Value side7_32738 = c.fn->held_()[3];  Value v_32769 = c[0]; Value i_32770 = c[1]; 
return Value((({ double t63811 = (0.72 * num(v_32769)); (t63811 + (0.28 * num(element(({ const Value t63809 = sc_32735; ({ const Value t63810[] = {Value(X_32740), Value(z_32741), side7_32738}; invoke(t63809, NM(1437), SITE(39347), t63810, uint32_t(3)); }); }), i_32770)))); }) * 0.94));
}
// function 104068
Value w3812(const Call& c) { (void)c;   const Value r_32863 = c.fn->held_()[0]; Box* m3_32928 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_32844 = c.fn->held_()[2]; Box* i_32862 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_32858 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_32860 = c.fn->held_()[5];  Value e_32933 = c[0]; 
return f3809(add(e_32933, Value((60.0 * num(m3_32928->v)))), sd_32844, i_32862, j_32858, side7_32860);
}
// function 104106
Value w3821(const Call& c) { (void)c;   const Value z_32995 = c.fn->held_()[0];  Value q2_32996 = c[0]; 
return listed({get(q2_32996, NM(77), SITE(39595)), Value(({ Value t64199 = get(q2_32996, NM(133), SITE(39596)); (num(t64199) - num(element(z_32995, 0.0))); })), Value((-1.0))});
}
// function 104186
Value w3841(const Call& c) { (void)c;   const Value fine_33136 = c.fn->held_()[0];  Value x_33142 = c[0]; Value i_33143 = c[1]; 
return ({ const Value t64411 = fine_33136; truthy(t64411) ? t64411 : Value((Jmod(num(i_33143), 2.0) == 0.0)); });
}
// function 104634
Value w3932(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33548 = c.fn->held_()[0];  Value e_33626 = c[0]; 
return ({ const Value t65284[] = {sc_33548, get(e_33626, NM(1016), SITE(40463))}; call(G.A__3462, undefined, t65284, uint32_t(2)); });
}
// rows4 104698
double f3956(double H6_33732, Value afar2_33696) { 
return (truthy(afar2_33696) ? ((H6_33732 < 1.2) ? 3.0 : 4.0) : ((H6_33732 < 1.2) ? 3.0 : Jmin(11.0, (4.0 + Jround((H6_33732 * 0.8))))));
}
// pool4 106054
double f4035(Value s2_34396, Value t_34349) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t66892 = (num(s2_34396) - num(get(t_34349, NM(77), SITE(41380)))); (t66892 / G.LAMPS2_327); }) * 2.0) * M_PI))));
}
// function 108592
Value w4095(const Call& c) { Globals& G = *now_; (void)c;   Box* i_34920 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_34918 = num(c.fn->held_()[1]);  Value k_34921 = restArgs(c, 0); 
return ({ Arr* t67372 = array(3); t67372->push(i_34920->v); t67372->push(Value((640.0 + e_34918))); spread(t67372, k_34921); const Value t67372r = call(G.hash_228, undefined, t67372->a, uint32_t(t67372->n)); keep(t67372); t67372r; });
}
// plate6 108666
Value f4113(Value X_35018, Value l_35019, Value o_35020, Value w_35021, Value out10_34903) { 
Value c2_35022 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t67490 = listed({listed({Value((num(X_35018) - 0.12)), Value((num(o_35020) - 0.1))}), listed({add(add(X_35018, l_35019), Value(0.1)), Value((num(o_35020) - 0.08))}), listed({add(add(X_35018, l_35019), Value(0.08)), add(add(o_35020, w_35021), Value(0.1))}), listed({Value((num(X_35018) - 0.1)), add(add(o_35020, w_35021), Value(0.08))})}); f4103(t67490, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_34903); });
(void)f4103(listed({listed({X_35018, o_35020}), listed({add(X_35018, l_35019), add(o_35020, Value(0.05))}), listed({Value((num(add(X_35018, l_35019)) - 0.05)), add(o_35020, w_35021)}), listed({add(X_35018, Value(0.04)), Value((num(add(o_35020, w_35021)) - 0.04))})}), c2_35022, 4.0, undefined, out10_34903);
(void)({ Value t67491 = listed({add(X_35018, Value((num(l_35019) * 0.48))), o_35020}); Value t67492 = listed({add(X_35018, Value((num(l_35019) * 0.5))), add(o_35020, w_35021)}); f4104(t67491, t67492, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_34903); });
(void)({ Value t67493 = listed({add(X_35018, Value((num(l_35019) * 0.5))), add(o_35020, Value((num(w_35021) * 0.4)))}); Value t67494 = listed({add(X_35018, Value((num(l_35019) * 0.8))), add(o_35020, Value((num(w_35021) * 0.62)))}); f4104(t67493, t67494, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_34903); });
(void)({ Value t67495 = listed({add(X_35018, Value((num(l_35019) * 0.8))), add(o_35020, Value((num(w_35021) * 0.62)))}); Value t67496 = listed({add(X_35018, l_35019), add(o_35020, Value((num(w_35021) * 0.55)))}); f4104(t67495, t67496, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_34903); });
(void)({ Value t67497 = listed({listed({add(X_35018, Value((num(l_35019) * 0.1))), add(o_35020, Value((num(w_35021) * 0.2)))}), listed({add(X_35018, Value((num(l_35019) * 0.34))), add(o_35020, Value((num(w_35021) * 0.16)))}), listed({add(X_35018, Value((num(l_35019) * 0.3))), add(o_35020, Value((num(w_35021) * 0.6)))}), listed({add(X_35018, Value((num(l_35019) * 0.14))), add(o_35020, Value((num(w_35021) * 0.5)))})}); f4103(t67497, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_34903); });
return undefined;
}
// function 108804
Value w4130(const Call& c) { (void)c;   const Value out10_34903 = c.fn->held_()[0]; const Value L3_34904 = c.fn->held_()[1]; const Value R4_34905 = c.fn->held_()[2];  Value i_35146 = c[0]; Value X_35147 = c[1]; Value h4_35148 = c[2]; 
if (less(({ const Value t67611[] = {Value(0.0)}; call(h4_35148, undefined, t67611, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t67612 = out10_34903; ({ const Value t67613[] = {made(SHAPE(616), {listed({listed({X_35147, add(L3_34904, Value(0.5))}), listed({add(X_35147, Value(1.0)), Value((-2.0))}), listed({add(X_35147, Value(0.4)), R4_34905})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t67612, NM(2), SITE(41646), t67613, uint32_t(1)); }); });
}
return undefined;
}
// place4 109331
Value f4191(Value T5_35649, Value L3_35650, Value sc_35651, Value i_35652, Value out10_35653) { Globals& G = *now_; 
const Value t68277 = T5_35649; needObject(t68277); Value a2_35654 = get(t68277, NM(120), SITE(42005)); Value up6_35655 = get(t68277, NM(665), SITE(42006)); Value flat11_35656 = get(t68277, NM(667), SITE(42007)); Value box10_35657 = get(t68277, NM(107), SITE(42008)); Value m3_35658 = get(i_35652, NM(77), SITE(42009)); Value R4_35659 = ({ const Value t68278[] = {get(sc_35651, NM(4), SITE(42010)), i_35652}; call(G.lookOf3_1271, undefined, t68278, uint32_t(2)); }); Value W9_35660 = ({ const Value t68279 = get(R4_35659, NM(651), SITE(42011)); truthy(t68279) ? t68279 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark5_35662 = f4194(W9_35660, 0.74); Value roof5_35663 = ({ const Value t68280 = get(R4_35659, NM(264), SITE(42012)); truthy(t68280) ? t68280 : listed({Value(120.0), Value(78.0), Value(62.0)}); }); Value top3_35664 = ({ const Value t68281 = sc_35651; ({ const Value t68282[] = {roof5_35663}; invoke(t68281, NM(296), SITE(42013), t68282, uint32_t(1)); }); }); double IN3_35665 = 0.05;

for (Walk t68283(({ Arr* t68285 = array(3); spread(t68285, ({ const Value t68286 = G.TABLES_1259; ({ const Value t68287[] = {Value(function(w4197, "", 1, {}, 2))}; invoke(t68286, NM(16), SITE(42014), t68287, uint32_t(1)); }); })); t68285->push(listed({Value((-30.0)), Value(26.0)})); t68285->push(listed({Value(21.0), Value(26.0)})); Value{t68285}; })); t68283.next();) { const Value t68284 = listOf(t68283.now()); Value q2_35711 = element(t68284, 0.0); Value o_35712 = element(t68284, 1.0);
{
Value s2_35713 = add(m3_35658, q2_35711); Value g_35714 = ({ const Value t68288[] = {s2_35713, o_35712}; call(up6_35655, undefined, t68288, uint32_t(2)); });
(void)({ const Value t68289[] = {Value((num(s2_35713) - 0.56)), add(s2_35713, Value(0.56)), Value((num(o_35712) - 0.9)), add(o_35712, Value(0.9)), add(g_35714, Value(0.7)), add(g_35714, Value(0.78)), W9_35660}; call(box10_35657, undefined, t68289, uint32_t(7)); });
for (Walk t68290(listed({Value((-0.62)), Value(0.62)})); t68290.next();) { Value e_35715 = t68290.now();
(void)({ const Value t68291[] = {Value((num(s2_35713) - 0.3)), add(s2_35713, Value(0.3)), Value((num(add(o_35712, e_35715)) - 0.06)), add(add(o_35712, e_35715), Value(0.06)), Value((num(g_35714) - IN3_35665)), add(g_35714, Value(0.7)), dark5_35662}; call(box10_35657, undefined, t68291, uint32_t(7)); });
}
for (Walk t68292(listed({Value((-1.05)), Value(1.05)})); t68292.next();) { Value e_35716 = t68292.now();
{
(void)({ const Value t68293[] = {Value((num(add(s2_35713, e_35716)) - 0.2)), add(add(s2_35713, e_35716), Value(0.2)), Value((num(o_35712) - 0.9)), add(o_35712, Value(0.9)), add(g_35714, Value(0.41)), add(g_35714, Value(0.48)), W9_35660}; call(box10_35657, undefined, t68293, uint32_t(7)); });
for (Walk t68294(listed({Value((-0.7)), Value(0.7)})); t68294.next();) { Value z_35717 = t68294.now();
(void)({ const Value t68295[] = {Value((num(add(s2_35713, e_35716)) - 0.14)), add(add(s2_35713, e_35716), Value(0.14)), Value((num(add(o_35712, z_35717)) - 0.05)), add(add(o_35712, z_35717), Value(0.05)), Value((num(g_35714) - IN3_35665)), add(g_35714, Value(0.41)), dark5_35662}; call(box10_35657, undefined, t68295, uint32_t(7)); });
}
}
}
if (truthy(get(R4_35659, NM(330), SITE(42015)))) {
(void)f4192(s2_35713, o_35712, g_35714, R4_35659, W9_35660, box10_35657, IN3_35665, L3_35650, a2_35654, roof5_35663, sc_35651, flat11_35656, top3_35664);
}
}
}
Value F6_35668 = get(G.WC_1262, NM(133), SITE(42016)); Value y02_35669 = add(({ const Value t68296[] = {add(m3_35658, get(G.WC_1262, NM(580), SITE(42017))), Value((num(F6_35668) - 0.5))}; call(up6_35655, undefined, t68296, uint32_t(2)); }), Value(0.03));
(void)({ const Value t68297[] = {Value((num(add(m3_35658, get(G.WC_1262, NM(120), SITE(42018)))) - 0.4)), add(add(m3_35658, get(G.WC_1262, NM(121), SITE(42019))), Value(0.4)), Value((num(F6_35668) - 1.6)), add(F6_35668, Value(0.1)), G.WALK2_3636, y02_35669, Value(5.0)}; call(flat11_35656, undefined, t68297, uint32_t(7)); });
(void)({ const Value t68298 = get(out10_35653, NM(456), SITE(42020)); ({ const Value t68299[] = {made(SHAPE(627), {TX(707), i_35652, add(m3_35658, get(G.WC_1262, NM(580), SITE(42021))), add(m3_35658, get(G.WC_1262, NM(580), SITE(42022))), Value(1.0), listed({Value(({ double t68300 = (num(get(G.WC_1262, NM(120), SITE(42023))) - 0.4); (t68300 - num(get(G.WC_1262, NM(580), SITE(42024)))); })), Value(({ Value t68301 = add(get(G.WC_1262, NM(121), SITE(42025)), Value(0.4)); (num(t68301) - num(get(G.WC_1262, NM(580), SITE(42026)))); })), y02_35669}), Value(1.0)})}; invoke(t68298, NM(2), SITE(42027), t68299, uint32_t(1)); }); });
(void)({ const Value t68302 = get(out10_35653, NM(273), SITE(42028)); ({ const Value t68303[] = {made(SHAPE(606), {({ const Value t68304[] = {add(add(m3_35658, get(G.WC_1262, NM(886), SITE(42029))), Value(0.8)), Value((num(F6_35668) - 0.6)), Value(2.5)}; call(a2_35654, undefined, t68304, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t68305[] = {add(add(m3_35658, get(G.WC_1262, NM(886), SITE(42030))), Value(0.8)), Value((num(F6_35668) - 1.5)), Value(0.05)}; call(a2_35654, undefined, t68305, uint32_t(3)); })})}; invoke(t68302, NM(2), SITE(42031), t68303, uint32_t(1)); }); });
{
Value g_35718 = ({ const Value t68306[] = {add(m3_35658, Value(G.BIN_1264)), Value(24.5)}; call(up6_35655, undefined, t68306, uint32_t(2)); });
for (Walk t68307(listed({listed({Value((-0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value(0.2), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t68307.next();) { const Value t68308 = listOf(t68307.now()); Value x_35719 = element(t68308, 0.0); Value c2_35720 = element(t68308, 1.0);
{
(void)({ const Value t68309[] = {add(add(m3_35658, Value(G.BIN_1264)), x_35719), add(add(add(m3_35658, Value(G.BIN_1264)), x_35719), Value(0.42)), Value(24.3), Value(24.72), Value((num(g_35718) - IN3_35665)), add(g_35718, Value(0.84)), c2_35720}; call(box10_35657, undefined, t68309, uint32_t(7)); });
(void)({ const Value t68310[] = {Value((num(add(add(m3_35658, Value(G.BIN_1264)), x_35719)) - 0.03)), add(add(add(m3_35658, Value(G.BIN_1264)), x_35719), Value(0.45)), Value(24.27), Value(24.75), add(g_35718, Value(0.84)), add(g_35718, Value(0.95)), listed({Value(58.0), Value(64.0), Value(66.0)})}; call(box10_35657, undefined, t68310, uint32_t(7)); });
}
}
}
{
Value s2_35721 = add(m3_35658, Value(G.BOARD2_1265)); double o_35722 = 25.4; Value g_35723 = ({ const Value t68311[] = {s2_35721, Value(o_35722)}; call(up6_35655, undefined, t68311, uint32_t(2)); });
for (Walk t68312(listed({Value((-0.95)), Value(0.95)})); t68312.next();) { Value q2_35728 = t68312.now();
(void)({ const Value t68313[] = {Value((num(add(s2_35721, q2_35728)) - 0.05)), add(add(s2_35721, q2_35728), Value(0.05)), Value((o_35722 - 0.05)), Value((o_35722 + 0.05)), Value((num(g_35723) - IN3_35665)), add(g_35723, Value(2.2)), dark5_35662}; call(box10_35657, undefined, t68313, uint32_t(7)); });
}
(void)({ const Value t68314[] = {Value((num(s2_35721) - 0.9)), add(s2_35721, Value(0.9)), Value((o_35722 - 0.04)), Value((o_35722 + 0.04)), add(g_35723, Value(0.75)), add(g_35723, Value(2.0)), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box10_35657, undefined, t68314, uint32_t(7)); });
(void)({ const Value t68315 = L3_35650; ({ const Value t68316[] = {f4198(0.8, (-0.05), 0.85, a2_35654, s2_35721, o_35722, g_35723), f4198((-0.8), (-0.05), 0.85, a2_35654, s2_35721, o_35722, g_35723), f4198((-0.8), (-0.05), 1.6, a2_35654, s2_35721, o_35722, g_35723), f4198(0.8, (-0.05), 1.6, a2_35654, s2_35721, o_35722, g_35723), listed({Value(132.0), Value(158.0), Value(116.0)}), Value(3.0)}; invoke(t68315, NM(1650), SITE(42032), t68316, uint32_t(6)); }); });
(void)({ const Value t68317 = L3_35650; ({ const Value t68318[] = {f4198(0.8, (-0.06), 1.1, a2_35654, s2_35721, o_35722, g_35723), f4198((-0.8), (-0.06), 1.16, a2_35654, s2_35721, o_35722, g_35723), f4198((-0.8), (-0.06), 1.2, a2_35654, s2_35721, o_35722, g_35723), f4198(0.8, (-0.06), 1.14, a2_35654, s2_35721, o_35722, g_35723), listed({Value(196.0), Value(74.0), Value(60.0)}), Value(3.0)}; invoke(t68317, NM(1650), SITE(42033), t68318, uint32_t(6)); }); });
for (Walk t68319(listed({Value((-1.0)), Value(1.0)})); t68319.next();) { Value k_35729 = t68319.now();
{
(void)({ const Value t68320 = L3_35650; ({ const Value t68321[] = {f4198((num(k_35729) * 1.2), (-0.36), 2.16, a2_35654, s2_35721, o_35722, g_35723), f4198((num(k_35729) * 1.2), 0.36, 2.16, a2_35654, s2_35721, o_35722, g_35723), f4198(0.0, 0.36, 2.55, a2_35654, s2_35721, o_35722, g_35723), f4198(0.0, (-0.36), 2.55, a2_35654, s2_35721, o_35722, g_35723), f4194(top3_35664, (less(k_35729, Value(0.0), 0) ? 1.0 : 0.86)), Value(3.0)}; invoke(t68320, NM(1650), SITE(42034), t68321, uint32_t(6)); }); });
(void)({ const Value t68322 = L3_35650; ({ const Value t68323[] = {f4198((-1.2), (num(k_35729) * 0.36), 2.16, a2_35654, s2_35721, o_35722, g_35723), f4198(1.2, (num(k_35729) * 0.36), 2.16, a2_35654, s2_35721, o_35722, g_35723), f4198(0.0, (num(k_35729) * 0.36), 2.55, a2_35654, s2_35721, o_35722, g_35723), f4198(0.0, (num(k_35729) * 0.36), 2.55, a2_35654, s2_35721, o_35722, g_35723), f4194(roof5_35663, 0.9), Value(3.0)}; invoke(t68322, NM(1650), SITE(42035), t68323, uint32_t(6)); }); });
}
}
(void)({ const Value t68324 = L3_35650; ({ const Value t68325[] = {f4198((-1.2), (-0.36), 2.16, a2_35654, s2_35721, o_35722, g_35723), f4198((-1.2), 0.36, 2.16, a2_35654, s2_35721, o_35722, g_35723), f4198(1.2, 0.36, 2.16, a2_35654, s2_35721, o_35722, g_35723), f4198(1.2, (-0.36), 2.16, a2_35654, s2_35721, o_35722, g_35723), f4194(roof5_35663, 0.55), Value(3.0)}; invoke(t68324, NM(1650), SITE(42036), t68325, uint32_t(6)); }); });
}
{
Value s2_35730 = add(m3_35658, Value(G.SCOPE_1266)); Value g_35731 = ({ const Value t68326[] = {s2_35730, Value(27.4)}; call(up6_35655, undefined, t68326, uint32_t(2)); });
(void)({ const Value t68327[] = {Value((num(s2_35730) - 0.06)), add(s2_35730, Value(0.06)), Value(27.34), Value(27.46), Value((num(g_35731) - IN3_35665)), add(g_35731, Value(1.15)), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box10_35657, undefined, t68327, uint32_t(7)); });
(void)({ const Value t68328[] = {Value((num(s2_35730) - 0.14)), add(s2_35730, Value(0.14)), Value(27.1), Value(27.75), add(g_35731, Value(1.15)), add(g_35731, Value(1.42)), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box10_35657, undefined, t68328, uint32_t(7)); });
}
if (truthy(get(R4_35659, NM(919), SITE(42037)))) {
{
double o_35732 = 26.6; Value g_35733 = ({ const Value t68329[] = {Value((num(m3_35658) - 21.0)), Value(o_35732)}; call(up6_35655, undefined, t68329, uint32_t(2)); }); Value wood4_35734 = listed({Value(150.0), Value(112.0), Value(74.0)}); Value red_35735 = listed({Value(190.0), Value(74.0), Value(58.0)});
for (Walk t68330(listed({Value((-23.8)), Value((-20.5))})); t68330.next();) { Value x_35736 = t68330.now();
for (Walk t68331(listed({Value((-0.6)), Value(0.6)})); t68331.next();) { Value z_35737 = t68331.now();
(void)({ Value t68333 = listed({x_35736, add(Value(o_35732), z_35737), Value((num(({ const Value t68332[] = {add(m3_35658, x_35736), add(Value(o_35732), z_35737)}; call(up6_35655, undefined, t68332, uint32_t(2)); })) - IN3_35665))}); f4195(t68333, listed({x_35736, Value(o_35732), add(g_35733, Value(2.2))}), 0.05, wood4_35734, a2_35654, m3_35658, L3_35650); });
}
}
(void)({ Value t68334 = listed({Value((-23.9)), Value(o_35732), add(g_35733, Value(2.2))}); f4195(t68334, listed({Value((-20.4)), Value(o_35732), add(g_35733, Value(2.2))}), 0.06, wood4_35734, a2_35654, m3_35658, L3_35650); });
for (Walk t68335(listed({Value((-22.9)), Value((-21.5))})); t68335.next();) { Value x_35738 = t68335.now();
{
for (Walk t68336(listed({Value((-0.2)), Value(0.2)})); t68336.next();) { Value q2_35739 = t68336.now();
(void)({ Value t68337 = listed({add(x_35738, q2_35739), Value(o_35732), add(g_35733, Value(2.2))}); Value t68338 = listed({add(x_35738, q2_35739), Value(o_35732), add(g_35733, Value(0.5))}); f4195(t68337, t68338, 0.012, listed({Value(60.0), Value(62.0), Value(64.0)}), a2_35654, m3_35658, L3_35650); });
}
(void)({ const Value t68339[] = {Value((num(add(m3_35658, x_35738)) - 0.24)), add(add(m3_35658, x_35738), Value(0.24)), Value((o_35732 - 0.1)), Value((o_35732 + 0.1)), add(g_35733, Value(0.46)), add(g_35733, Value(0.52)), red_35735}; call(box10_35657, undefined, t68339, uint32_t(7)); });
}
}
for (Walk t68340(listed({Value((-0.25)), Value(0.25)})); t68340.next();) { Value z_35740 = t68340.now();
(void)({ Value t68341 = listed({Value((-19.2)), add(Value(o_35732), z_35740), Value((num(g_35733) - IN3_35665))}); f4195(t68341, listed({Value((-18.75)), add(Value(o_35732), z_35740), add(g_35733, Value(1.7))}), 0.035, wood4_35734, a2_35654, m3_35658, L3_35650); });
}
for (Walk t68342(listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)})); t68342.next();) { Value h4_35741 = t68342.now();
(void)({ Value t68343 = listed({Value(((-19.2) + (0.27 * num(h4_35741)))), Value((o_35732 - 0.25)), add(g_35733, h4_35741)}); f4195(t68343, listed({Value(((-19.2) + (0.27 * num(h4_35741)))), Value((o_35732 + 0.25)), add(g_35733, h4_35741)}), 0.022, wood4_35734, a2_35654, m3_35658, L3_35650); });
}
for (Walk t68344(listed({listed({Value((-18.8)), Value(1.68), Value((-18.5)), Value(1.68)}), listed({Value((-18.5)), Value(1.68), Value((-17.4)), Value(0.34)}), listed({Value((-17.4)), Value(0.34), Value((-16.9)), Value(0.02)})})); t68344.next();) { const Value t68345 = listOf(t68344.now()); Value x02_35742 = element(t68345, 0.0); Value h0_35743 = element(t68345, 1.0); Value x12_35744 = element(t68345, 2.0); Value h1_35745 = element(t68345, 3.0);
{
(void)({ const Value t68346 = L3_35650; ({ const Value t68347[] = {({ const Value t68348[] = {add(m3_35658, x02_35742), Value((o_35732 - 0.25)), add(g_35733, h0_35743)}; call(a2_35654, undefined, t68348, uint32_t(3)); }), ({ const Value t68349[] = {add(m3_35658, x02_35742), Value((o_35732 + 0.25)), add(g_35733, h0_35743)}; call(a2_35654, undefined, t68349, uint32_t(3)); }), ({ const Value t68350[] = {add(m3_35658, x12_35744), Value((o_35732 + 0.25)), add(g_35733, h1_35745)}; call(a2_35654, undefined, t68350, uint32_t(3)); }), ({ const Value t68351[] = {add(m3_35658, x12_35744), Value((o_35732 - 0.25)), add(g_35733, h1_35745)}; call(a2_35654, undefined, t68351, uint32_t(3)); }), red_35735, Value(3.0)}; invoke(t68346, NM(1650), SITE(42038), t68347, uint32_t(6)); }); });
for (Walk t68352(listed({Value((-0.25)), Value(0.25)})); t68352.next();) { Value z_35746 = t68352.now();
(void)({ const Value t68353 = L3_35650; ({ const Value t68354[] = {({ const Value t68355[] = {add(m3_35658, x02_35742), add(Value(o_35732), z_35746), add(g_35733, h0_35743)}; call(a2_35654, undefined, t68355, uint32_t(3)); }), ({ const Value t68356[] = {add(m3_35658, x12_35744), add(Value(o_35732), z_35746), add(g_35733, h1_35745)}; call(a2_35654, undefined, t68356, uint32_t(3)); }), ({ const Value t68357[] = {add(m3_35658, x12_35744), add(Value(o_35732), z_35746), add(add(g_35733, h1_35745), Value(0.14))}; call(a2_35654, undefined, t68357, uint32_t(3)); }), ({ const Value t68358[] = {add(m3_35658, x02_35742), add(Value(o_35732), z_35746), add(add(g_35733, h0_35743), Value(0.14))}; call(a2_35654, undefined, t68358, uint32_t(3)); }), f4194(red_35735, 0.8), Value(3.0)}; invoke(t68353, NM(1650), SITE(42039), t68354, uint32_t(6)); }); });
}
}
}
(void)({ Value t68359 = listed({Value((-17.1)), Value(o_35732), Value((num(g_35733) - IN3_35665))}); f4195(t68359, listed({Value((-17.1)), Value(o_35732), add(g_35733, Value(0.28))}), 0.05, wood4_35734, a2_35654, m3_35658, L3_35650); });
(void)({ Value t68360 = listed({Value((-18.55)), Value(o_35732), Value((num(g_35733) - IN3_35665))}); f4195(t68360, listed({Value((-18.55)), Value(o_35732), add(g_35733, Value(1.66))}), 0.05, wood4_35734, a2_35654, m3_35658, L3_35650); });
}
}
if (truthy(get(R4_35659, NM(920), SITE(42040)))) {
{
double o_35747 = 28.0;
{ double q2_35752 = 0.0;
for (; (q2_35752 < 10.0); (q2_35752 = (q2_35752 + 1.0))) {
{
Value s2_35753 = add(m3_35658, Value(f4199(q2_35752)));
(void)({ const Value t68362[] = {Value((num(s2_35753) - 0.06)), add(s2_35753, Value(0.06)), Value((o_35747 - 0.06)), Value((o_35747 + 0.06)), Value((num(f4200(q2_35752, up6_35655, m3_35658, o_35747)) - 0.1)), add(f4200(q2_35752, up6_35655, m3_35658, o_35747), Value(0.95)), listed({Value(126.0), Value(98.0), Value(70.0)})}; call(box10_35657, undefined, t68362, uint32_t(7)); });
if ((q2_35752 < 9.0)) {
for (Walk t68363(listed({Value(0.46), Value(0.84)})); t68363.next();) { Value h4_35754 = t68363.now();
(void)({ Value t68364 = listed({Value(f4199(q2_35752)), Value((o_35747 - 0.08)), add(f4200(q2_35752, up6_35655, m3_35658, o_35747), h4_35754)}); Value t68365 = listed({Value(f4199((q2_35752 + 1.0))), Value((o_35747 - 0.08)), add(f4200((q2_35752 + 1.0), up6_35655, m3_35658, o_35747), h4_35754)}); f4195(t68364, t68365, 0.05, listed({Value(138.0), Value(106.0), Value(76.0)}), a2_35654, m3_35658, L3_35650); });
}
}
}
} }
}
}
return undefined;
}
// function 111265
Value w4224(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35938 = c.fn->held_()[0];  Value q3_35940 = c[0]; 
return Value((((!equal(q3_35940, s2_35938) && equal(get(q3_35940, NM(1767), SITE(42627)), TX(65))) && less(get(q3_35940, NM(239), SITE(42628)), Value(0.3), 0)) && ({ Value t69039 = ({ const Value t69037[] = {get(q3_35940, NM(237), SITE(42629)), get(q3_35940, NM(238), SITE(42630)), get(s2_35938, NM(237), SITE(42631)), get(s2_35938, NM(238), SITE(42632))}; call(G.cross3_3700, undefined, t69037, uint32_t(4)); }); less(t69039, Value((0.9 * ({ Value t69038 = get(q3_35940, NM(4), SITE(42633)); Jmax(num(t69038), num(get(s2_35938, NM(4), SITE(42634)))); }))), 1); })));
}
// p 111694
Value f4268(double t_36184, Value y_36185, double x_36177, Value w_36172, Value z_36178) { 
return listed({Value((x_36177 + ((num(w_36172) / 2.0) * std::sin(t_36184)))), y_36185, Value((num(z_36178) - ((num(w_36172) / 2.0) * std::cos(t_36184))))});
}
// function 111787
Value w4299(const Call& c) { (void)c;   const Value xs_36310 = c.fn->held_()[0];  Value x_36324 = c[0]; Value i_36325 = c[1]; 
return Value((truthy(i_36325) ? (num(x_36324) - num(element(xs_36310, (num(i_36325) - 1.0)))) : 0.0));
}
// above2 111799
Value f4303(Value q2_36334, Value h4_36335, double up6_36336) { Globals& G = *now_; 
Value out10_36337 = Value(array());
{ double i_36338 = 0.0; double j_36339 = (num(lengthOf(q2_36334, SITE(43330))) - 1.0);
for (; ({ double t69779 = i_36338; less(Value(t69779), lengthOf(q2_36334, SITE(43331)), 0); }); (void)(j_36339 = ({ const double t69777 = i_36338; i_36338 = (t69777 + 1.0); t69777; }))) {
{
double e2_36340 = ((num(element(element(q2_36334, j_36339), 1.0)) - num(h4_36335)) * up6_36336); double g_36341 = ((num(element(element(q2_36334, i_36338), 1.0)) - num(h4_36335)) * up6_36336);
if (!((e2_36340 >= 0.0) == (g_36341 >= 0.0))) {
{
double t_36342 = (e2_36340 / (e2_36340 - g_36341));
(void)({ const Value t69780 = out10_36337; ({ const Value t69781[] = {listed({element(element(q2_36334, i_36338), 0.0), h4_36335, ({ const Value t69782[] = {element(element(q2_36334, j_36339), 2.0), element(element(q2_36334, i_36338), 2.0), Value(t_36342)}; call(G.mix3_225, undefined, t69782, uint32_t(3)); })})}; invoke(t69780, NM(2), SITE(43332), t69781, uint32_t(1)); }); });
}
}
if ((g_36341 >= 0.0)) {
(void)({ const Value t69783 = out10_36337; ({ const Value t69784[] = {element(q2_36334, i_36338)}; invoke(t69783, NM(2), SITE(43333), t69784, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_36337, SITE(43334)), Value(2.0), 1) ? out10_36337 : null);
}
// function 111937
Value w4334(const Call& c) { (void)c;     Value q2_36488 = c[0]; 
return Value(!truthy(get(q2_36488, NM(1241), SITE(43536))));
}
// function 113071
Value w4425(const Call& c) { (void)c;   const Value X_37091 = c.fn->held_()[0]; const Value d_37092 = c.fn->held_()[1]; const double e_37096 = num(c.fn->held_()[2]);  const Value t70974 = listOf(c[0]); Value a2_37099 = element(t70974, 0.0); Value y_37100 = element(t70974, 1.0); 
return listed({add(X_37091, a2_37099), y_37100, Value((num(d_37092) - e_37096))});
}
// poles2 114247
Value f4556(Value sc_37919, Value L3_37920, Value at15_37921, Value out10_37922, Value q2_37923, Value V4_37924) { Globals& G = *now_; 
Value w_37925 = get(sc_37919, NM(4), SITE(45239)); double G17_37926 = 31.0; Value S03_37927 = get(out10_37922, NM(77), SITE(45240)); Value S110_37928 = add(S03_37927, get(out10_37922, NM(58), SITE(45241))); double H6_37929 = 10.4;
{ Box* i_37934 = box(Value((std::floor((num(S03_37927) / G17_37926)) - 1.0)));
for (bool t72517 = false;; t72517 = true) { if (t72517) { i_37934 = box(i_37934->v); (i_37934->v = Value((num(i_37934->v) + 1.0)));
 } if (!less(Value(((num(i_37934->v) * G17_37926) + 4.0)), S110_37928, 0)) break;
{
double X_37935 = ((num(i_37934->v) * G17_37926) + 4.0);
if ((less(Value(X_37935), S03_37927, 0) || !truthy(f4557(X_37935, q2_37923, out10_37922)))) {
continue;
}
Value p_37936 = ({ const Value t72518 = sc_37919; ({ const Value t72519[] = {Value(X_37935), out10_37922}; invoke(t72518, NM(188), SITE(45242), t72519, uint32_t(2)); }); }); double o_37937 = f4558(p_37936);
(void)({ const Value t72520 = sc_37919; ({ const Value t72521[] = {L3_37920, p_37936, at15_37921, Value(o_37937), Value(0.3), Value(H6_37929), Value(0.3), G.GREY4_3836}; invoke(t72520, NM(913), SITE(45243), t72521, uint32_t(8)); }); });
(void)({ const Value t72522 = sc_37919; ({ const Value t72523[] = {L3_37920, p_37936, at15_37921, Value(o_37937), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t72522, NM(913), SITE(45244), t72523, uint32_t(9)); }); });
(void)({ const Value t72524 = sc_37919; ({ const Value t72525[] = {L3_37920, p_37936, at15_37921, Value(o_37937), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t72524, NM(913), SITE(45245), t72525, uint32_t(9)); }); });
(void)({ const Value t72526 = sc_37919; ({ const Value t72527[] = {L3_37920, p_37936, at15_37921, Value(o_37937), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t72526, NM(913), SITE(45246), t72527, uint32_t(9)); }); });
(void)({ const Value t72528 = sc_37919; ({ const Value t72529[] = {L3_37920, p_37936, at15_37921, Value(o_37937), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t72528, NM(913), SITE(45247), t72529, uint32_t(9)); }); });
if (less(f4559(2.0, w_37925, i_37934), Value(0.55), 0)) {
for (Walk t72530(listed({Value((-0.52)), Value(0.52)})); t72530.next();) { Value d_37941 = t72530.now();
(void)({ const Value t72531 = sc_37919; ({ const Value t72532[] = {L3_37920, p_37936, at15_37921, add(Value(o_37937), d_37941), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t72531, NM(913), SITE(45248), t72532, uint32_t(9)); }); });
}
}
if (less(f4559(5.0, w_37925, i_37934), Value(0.6), 0)) {
{
(void)({ const Value t72533 = sc_37919; ({ const Value t72534[] = {L3_37920, p_37936, at15_37921, Value((o_37937 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_3836, Value(5.6)}; invoke(t72533, NM(913), SITE(45249), t72534, uint32_t(9)); }); });
(void)({ const Value t72535 = get(out10_37922, NM(273), SITE(45250)); ({ const Value t72536[] = {made(SHAPE(598), {({ const Value t72537[] = {p_37936, Value((o_37937 + 1.2)), add(get(p_37936, NM(215), SITE(45251)), Value(5.5))}; call(at15_37921, undefined, t72537, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t72535, NM(2), SITE(45252), t72536, uint32_t(1)); }); });
}
}
if (!truthy(f4557((X_37935 + G17_37926), q2_37923, out10_37922))) {
continue;
}
Value n3_37939 = ({ const Value t72538 = sc_37919; ({ const Value t72539[] = {Value((X_37935 + G17_37926)), out10_37922}; invoke(t72538, NM(188), SITE(45253), t72539, uint32_t(2)); }); });
for (Walk t72540(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t72540.next();) { const Value t72541 = listOf(t72540.now()); Value d_37942 = element(t72541, 0.0); Value h4_37943 = element(t72541, 1.0); Value sag_37944 = element(t72541, 2.0);
(void)({ Value t72544 = ({ const Value t72542[] = {sc_37919, out10_37922, Value(X_37935), add(Value(o_37937), d_37942), add(get(p_37936, NM(215), SITE(45254)), h4_37943)}; call(G.place5_3827, undefined, t72542, uint32_t(5)); }); f4531(V4_37924, t72544, ({ const Value t72543[] = {sc_37919, out10_37922, Value((X_37935 + G17_37926)), add(Value(f4558(n3_37939)), d_37942), add(get(n3_37939, NM(215), SITE(45255)), h4_37943)}; call(G.place5_3827, undefined, t72543, uint32_t(5)); }), sag_37944, 5.0); });
}
}
} }
return undefined;
}
// see3 118359
double f4829(double a3_39516, double m3_39511, double y02_39512, Box* hood_38621, Value len2_38603, Value Ol_38611) { 
double q2_39517 = 9.0;
{ double d_39518 = 0.15;
for (; (d_39518 < (m3_39511 - 0.02)); (void)(d_39518 = (d_39518 + 0.05))) {
(void)(q2_39517 = ({ double t74786 = q2_39517; Jmin(t74786, ({ double t74785 = ((y02_39512 + a3_39516) - f4828(Value(({ Value t74784 = get(hood_38621->v, NM(250), SITE(46466)); (num(t74784) - (d_39518 * 100.0)); })), len2_38603, Ol_38611)); (t74785 / d_39518); })); }));
} }
return q2_39517;
}
// ustail 121465
Value f4895(Value P15_39803, Value top3_39804, double w_39805) { Globals& G = *now_; if (missing(w_39805)) w_39805 = 124.0; 
(void)({ const Value t75601 = P15_39803; ({ const Value t75602[] = {({ const Value t75603[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_39804) - 12.0)), Value(1.0)}; call(G.bx_3923, undefined, t75603, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t75601, NM(121), SITE(46837), t75602, uint32_t(2)); }); });
(void)({ const Value t75604 = P15_39803; ({ const Value t75605[] = {({ const Value t75606[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_39804) - 12.0)), Value(1.0)}; call(G.bx_3923, undefined, t75606, uint32_t(5)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t75604, NM(1855), SITE(46838), t75605, uint32_t(4)); }); });
(void)({ const Value t75607 = P15_39803; ({ const Value t75608[] = {({ const Value t75609[] = {Value(50.0), Value(50.0), Value(57.0), top3_39804}; call(G.bx_3923, undefined, t75609, uint32_t(4)); }), TX(2577)}; invoke(t75607, NM(121), SITE(46839), t75608, uint32_t(2)); }); });
(void)({ const Value t75610[] = {P15_39803, Value((num(top3_39804) - 14.0)), Value(w_39805), TX(2577)}; call(G.deck3_4007, undefined, t75610, uint32_t(4)); });
Value d_39806 = ({ const Value t75611[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx_3923, undefined, t75611, uint32_t(5)); });
(void)({ const Value t75612 = P15_39803; ({ const Value t75613[] = {d_39806, TX(2576)}; invoke(t75612, NM(196), SITE(46840), t75613, uint32_t(2)); }); });
(void)({ const Value t75614 = P15_39803; ({ const Value t75615[] = {d_39806, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.15)})})}; invoke(t75614, NM(251), SITE(46841), t75615, uint32_t(4)); }); });
{ double x_39807 = 0.0;
for (; (x_39807 < 108.0); (void)(x_39807 = (x_39807 + 30.0))) {
{
(void)({ const Value t75617 = P15_39803; ({ const Value t75618[] = {({ const Value t75619[] = {Value(({ double t75620 = x_39807; (t75620 + (truthy(x_39807) ? 0.0 : 1.0)); })), Value(48.4), Value((x_39807 + 15.0)), Value(54.6)}; call(G.bx_3923, undefined, t75619, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t75617, NM(121), SITE(46842), t75618, uint32_t(2)); }); });
(void)({ const Value t75621 = P15_39803; ({ const Value t75622[] = {({ const Value t75623[] = {Value((x_39807 + 15.0)), Value(48.4), Value(Jmin((x_39807 + 30.0), 111.0)), Value(54.6)}; call(G.bx_3923, undefined, t75623, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t75621, NM(121), SITE(46843), t75622, uint32_t(2)); }); });
}
} }
(void)({ const Value t75624 = P15_39803; ({ const Value t75625[] = {({ const Value t75626[] = {Value(62.0), Value((num(top3_39804) - 28.0)), Value(122.0), Value((num(top3_39804) - 12.0)), Value(2.0)}; call(G.bx_3923, undefined, t75626, uint32_t(5)); }), TX(2555)}; invoke(t75624, NM(121), SITE(46844), t75625, uint32_t(2)); }); });
for (Walk t75627(listed({listed({TX(46), Value(112.0)}), listed({TX(1905), Value(94.0)}), listed({TX(2569), Value(76.0)})})); t75627.next();) { const Value t75628 = listOf(t75627.now()); Value k_39808 = element(t75628, 0.0); Value x_39809 = element(t75628, 1.0);
{
(void)({ const Value t75629 = P15_39803; ({ const Value t75630[] = {k_39808, ({ const Value t75631[] = {x_39809, Value((num(top3_39804) - 20.0)), Value(6.0)}; call(G.ov_3924, undefined, t75631, uint32_t(3)); })}; invoke(t75629, NM(272), SITE(46845), t75630, uint32_t(2)); }); });
(void)({ const Value t75632 = P15_39803; ({ const Value t75633[] = {({ const Value t75634[] = {x_39809, Value((num(top3_39804) - 20.0)), Value(6.4)}; call(G.ov_3924, undefined, t75634, uint32_t(3)); }), Value(0.9), TX(1477), Value(0.8)}; invoke(t75632, NM(1855), SITE(46846), t75633, uint32_t(4)); }); });
}
}
for (Walk t75635(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t75635.next();) { Value x_39810 = t75635.now();
(void)({ const Value t75636 = P15_39803; ({ const Value t75637[] = {({ const Value t75638[] = {Value((num(x_39810) - 4.0)), Value((num(top3_39804) - 9.0)), add(x_39810, Value(4.0)), Value((num(top3_39804) - 5.0)), Value(1.0)}; call(G.bx_3923, undefined, t75638, uint32_t(5)); }), TX(45)}; invoke(t75636, NM(196), SITE(46847), t75637, uint32_t(2)); }); });
}
(void)({ const Value t75639 = P15_39803; ({ const Value t75640[] = {Value((-34.0)), Value((num(top3_39804) - 22.0)), Value(30.5), Value(14.0)}; invoke(t75639, NM(600), SITE(46848), t75640, uint32_t(4)); }); });
return undefined;
}
// inset 140120
Value f4981(Value a2_40452, Value e_40453) { 
if (!truthy(e_40453)) {
return a2_40452;
}
Value n3_40454 = lengthOf(a2_40452, SITE(47733));
return ({ const Value t77012 = a2_40452; ({ const Value t77013[] = {Value(function(w4982, "", 2, {a2_40452, n3_40454, e_40453}, 2))}; invoke(t77012, NM(16), SITE(47734), t77013, uint32_t(1)); }); });
}
// amends 156992
Value f5121(Value s2_41376, Value k_41377, Value id_41378, Box* own9_41262, Box* makeCar2_41276, Box* between6_41265, Box* pick7_41266, Box* worth3_41288, Box* stamp3_41261, Box* note2_41254, Box* carName2_41271, Box* low9_41280) { Globals& G = *now_; 
Value D10_41379 = element(G.DOOMED_95, k_41377); Value lost2_41380 = ({ const Value t78719[] = {s2_41376, id_41378}; call(own9_41262->v, undefined, t78719, uint32_t(2)); }); Value was_41381 = ({ const Value t78723 = ({ Value t78721; t78721 = ({ const Value t78722 = lost2_41380; if (t78722.none()) goto L78720; get(t78722, NM(1151), SITE(48894)); }); L78720: t78721; }); !t78723.none() ? t78723 : Value(0.0); }); Value n3_41382 = ({ const Value t78724[] = {s2_41376, Value(19.0), Value(0.72)}; call(makeCar2_41276->v, undefined, t78724, uint32_t(3)); });
(void)({ const Value t78725 = global(NM(50), SITE(48895)); ({ const Value t78726[] = {n3_41382, made(SHAPE(739), {Value(Jmax(46.0, num(get(n3_41382, NM(1901), SITE(48896))))), Value(Jmax(40.0, num(get(n3_41382, NM(1908), SITE(48897))))), Value(Jmax(30.0, num(get(n3_41382, NM(1983), SITE(48898))))), Value(Jmax(45.0, num(get(n3_41382, NM(1985), SITE(48899))))), Value(Jmin(num(get(n3_41382, NM(6), SITE(48900))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t78727[] = {s2_41376, Value(0.0), Value(600.0)}; call(between6_41265->v, undefined, t78727, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(740), {TX(2793), Value(true), Value(true), Value(0.3)}), made(SHAPE(740), {TX(808), Value(true), Value(true), Value(0.5)}), made(SHAPE(737), {({ const Value t78728[] = {s2_41376, listed({TX(2800), TX(2801), TX(2802)})}; call(pick7_41266->v, undefined, t78728, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2803)})}; invoke(t78725, NM(443), SITE(48901), t78726, uint32_t(2)); }); });
(void)({ const double t78729 = 290000.0; set(n3_41382, NM(1226), Value(t78729), SITE(48902)); t78729; });
(void)({ Value t78731 = get(n3_41382, NM(1745), SITE(48905)); ({ const double t78730 = Jmax(35.0, num(get(get(n3_41382, NM(1745), SITE(48903)), NM(12), SITE(48904)))); set(t78731, NM(12), Value(t78730), SITE(48906)); t78730; }); });
{ double g_41383 = 0.0;
for (; ((g_41383 < 12.0) && ({ Value t78734 = ({ const Value t78733[] = {n3_41382}; call(worth3_41288->v, undefined, t78733, uint32_t(1)); }); less(t78734, Value((0.85 * num(was_41381))), 1); })); (g_41383 = (g_41383 + 1.0))) {
{
(void)({ const double t78735 = Jmax(32.0, (num(get(n3_41382, NM(6), SITE(48907))) - 4.0)); set(n3_41382, NM(6), Value(t78735), SITE(48908)); t78735; });
(void)({ const Value t78736 = n3_41382; const Value t78738 = get(t78736, NM(1996), SITE(48909)); const Value t78739 = add(t78738, Value(20000.0)); set(t78736, NM(1996), t78739, SITE(48910)); t78739; });
}
} }
(void)({ const Value t78742 = ({ const Value t78740 = get(s2_41376, NM(1417), SITE(48911)); ({ const Value t78741[] = {Value(function(w5122, "", 1, {id_41378}, 2))}; invoke(t78740, NM(52), SITE(48912), t78741, uint32_t(1)); }); }); set(s2_41376, NM(1417), t78742, SITE(48913)); t78742; });
(void)({ const Value t78745 = ({ const Value t78743 = get(s2_41376, NM(1998), SITE(48914)); ({ const Value t78744[] = {Value(function(w5123, "", 1, {id_41378}, 2))}; invoke(t78743, NM(52), SITE(48915), t78744, uint32_t(1)); }); }); set(s2_41376, NM(1998), t78745, SITE(48916)); t78745; });
(void)({ const Value t78746 = get(s2_41376, NM(1417), SITE(48917)); ({ const Value t78747[] = {n3_41382}; invoke(t78746, NM(2), SITE(48918), t78747, uint32_t(1)); }); });
(void)f5156(s2_41376, TX(2804), made(SHAPE(741), {element(get(D10_41379, NM(963), SITE(48919)), 0.0), element(get(D10_41379, NM(963), SITE(48920)), 1.0)}));
(void)({ const Value t78750 = ({ const Value t78749 = get(s2_41376, NM(1990), SITE(48923)); Value t78748 = get(t78749, NM(1999), SITE(48921)); if (!truthy(t78748)) { t78748 = Value(array()); set(t78749, NM(1999), t78748, SITE(48922)); } t78748; }); ({ const Value t78751[] = {made(SHAPE(742), {k_41377, Value(0.0), add(({ const Value t78752[] = {s2_41376}; call(stamp3_41261->v, undefined, t78752, uint32_t(1)); }), Value(3.0))})}; invoke(t78750, NM(2), SITE(48924), t78751, uint32_t(1)); }); });
(void)({ const Value t78753[] = {s2_41376, get(D10_41379, NM(2000), SITE(48925))}; call(note2_41254->v, undefined, t78753, uint32_t(2)); });
(void)({ const Value t78754[] = {s2_41376, glue({TX(2805), ({ const Value t78755[] = {get(D10_41379, NM(6), SITE(48926))}; call(carName2_41271->v, undefined, t78755, uint32_t(1)); }), TX(2806), ({ const Value t78756[] = {element(get(D10_41379, NM(963), SITE(48927)), 0.0)}; call(low9_41280->v, undefined, t78756, uint32_t(1)); }), TX(2807), element(get(D10_41379, NM(963), SITE(48928)), 1.0)})}; call(note2_41254->v, undefined, t78754, uint32_t(2)); });
(void)f5120(s2_41376, k_41377);
return undefined;
}
// function 156733
Value w5170(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41520 = c.fn->held_()[0];  Value k2_41522 = c[0]; 
return Value(({ Value t79147 = get(element(G.DOOMED_95, k2_41522), NM(6), SITE(49368)); equal(t79147, get(c2_41520, NM(135), SITE(49369))); }));
}
// hands2 156737
Value f5174(Value x_41530) { 
return ({ Arr* t79163 = array(3); t79163->push(TX(2925)); t79163->push(TX(2929)); spread(t79163, (truthy(({ const Value t79164 = listed({TX(55), TX(2953)}); ({ const Value t79165[] = {get(x_41530, NM(1836), SITE(49383))}; invoke(t79164, NM(292), SITE(49384), t79165, uint32_t(1)); }); })) ? listed({TX(2930)}) : Value(array()))); Value{t79163}; });
}
// function 158275
Value w5246(const Call& c) { (void)c;   const Value q2_41741 = c.fn->held_()[0];  Value k2_41750 = c[0]; 
return Value(!truthy(({ const Value t79735 = q2_41741; ({ const Value t79736[] = {k2_41750}; invoke(t79735, NM(292), SITE(49891), t79736, uint32_t(1)); }); })));
}
// function 159132
Value w5342(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42071 = c.fn->held_()[0];  Value i_42077 = c[0]; 
return Value(less(get(element(G.CARS4_4952, i_42077), NM(2011), SITE(50806)), t_42071, 2));
}
// function 159140
Value w5348(const Call& c) { Globals& G = *now_; (void)c;     Value i_42085 = c[0]; 
return made(SHAPE(819), {i_42085, ({ const Value t80798[] = {Value(((num(get(element(G.CARS4_4952, i_42085), NM(2079), SITE(50817))) * 0.0075) + 45.0))}; call(G.round52_4942, undefined, t80798, uint32_t(1)); }), ({ const Value t80799[] = {Value(Jmax(150.0, (num(get(element(G.CARS4_4952, i_42085), NM(2079), SITE(50818))) * 0.12)))}; call(G.round52_4942, undefined, t80799, uint32_t(1)); })});
}
// pairOff 160521
Value f5412(Value s2_42314, Value e_42315, Value x_42316, Value y_42317) { Globals& G = *now_; 

return (truthy(get(({ const Value t81589[] = {f5413(x_42316, e_42315, s2_42314), f5413(y_42317, e_42315, s2_42314), made(SHAPE(836), {get(e_42315, NM(2116), SITE(51568)), get(e_42315, NM(882), SITE(51569))})}; call(G.decide_7182, undefined, t81589, uint32_t(3)); }), NM(284), SITE(51570))) ? x_42316 : y_42317);
}
// x 160835
Value f5434(Value v_42432) { Globals& G = *now_; 
return (looseEqual(v_42432, null) ? TX(3464) : ({ const Value t82129[] = {v_42432, Value(3.0)}; call(G.sec5_4943, undefined, t82129, uint32_t(2)); }));
}
// lift3 162827
Value f5601(Value p_42971, Value G17_42972, Value up6_42973, Value near13_42974) { Globals& G = *now_; 
double top3_42975 = Jmax(0.06, (num(add(up6_42973, get(G17_42972, NM(557), SITE(53633)))) - 0.13)); double a2_42976 = (truthy(near13_42974) ? 0.0 : 0.05); Value c2_42977 = (truthy(near13_42974) ? TX(3932) : TX(1603)); double y_42978 = (truthy(near13_42974) ? 0.0 : 0.02);
(void)({ const Value t83870 = p_42971; ({ const Value t83871[] = {Value((num(get(G17_42972, NM(154), SITE(53634))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1687), Value(1.0)}; invoke(t83870, NM(152), SITE(53635), t83871, uint32_t(6)); }); });
if (less(up6_42973, Value(0.02), 1)) {
(void)({ const Value t83872 = p_42971; ({ const Value t83873[] = {Value(((num(get(G17_42972, NM(154), SITE(53636))) - 0.065) + a2_42976)), Value(y_42978), Value(0.13), Value((top3_42975 - 0.05)), ({ const Value t83874 = p_42971; ({ const Value t83875[] = {Value((num(get(G17_42972, NM(154), SITE(53637))) - 0.065)), Value(0.0), add(get(G17_42972, NM(154), SITE(53638)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near13_42974) ? TX(3933) : TX(3934))}), listed({Value(0.35), (truthy(near13_42974) ? TX(3935) : TX(3936))}), listed({Value(1.0), (truthy(near13_42974) ? TX(3937) : TX(22))})}; invoke(t83874, NM(251), SITE(53639), t83875, uint32_t(7)); }); })}; invoke(t83872, NM(152), SITE(53640), t83873, uint32_t(5)); }); });
}
if (less(up6_42973, Value(0.3), 1)) {
(void)({ const Value t83876 = p_42971; ({ const Value t83877[] = {TX(3938), get(G17_42972, NM(154), SITE(53641)), Value((top3_42975 - 0.03)), Value(0.05), TX(3822), TX(11), Value(600.0)}; invoke(t83876, NM(147), SITE(53642), t83877, uint32_t(7)); }); });
}
const Value t83880 = listOf(listed({Value(({ Value t83878 = get(G17_42972, NM(154), SITE(53643)); (num(t83878) - Jmin(0.92, (num(get(G17_42972, NM(1147), SITE(53644))) * 0.33))); })), ({ Value t83879 = get(G17_42972, NM(154), SITE(53645)); add(t83879, Value(Jmin(0.92, (num(get(G17_42972, NM(1147), SITE(53646))) * 0.33)))); })})); Value s2_42979 = element(t83880, 0.0); Value e_42980 = element(t83880, 1.0);
(void)({ const Value t83881 = p_42971; ({ const Value t83882[] = {Value((num(s2_42979) - 0.05)), Value((top3_42975 - 0.075)), Value(((num(e_42980) - num(s2_42979)) + 0.1)), Value(0.085), (truthy(near13_42974) ? TX(3939) : TX(3940)), Value(1.0), Value(0.015)}; invoke(t83881, NM(152), SITE(53647), t83882, uint32_t(7)); }); });
if (less(up6_42973, Value(0.02), 1)) {
for (Walk t83883(listed({s2_42979, e_42980})); t83883.next();) { Value q2_42981 = t83883.now();
{
(void)({ const Value t83884 = p_42971; ({ const Value t83885[] = {Value((num(q2_42981) - 0.035)), Value(top3_42975), Value(0.07), Value(Jmax(0.02, ((num(add(up6_42973, get(G17_42972, NM(557), SITE(53648)))) - top3_42975) - 0.02))), TX(1687)}; invoke(t83884, NM(152), SITE(53649), t83885, uint32_t(5)); }); });
(void)({ const Value t83886 = p_42971; ({ const Value t83887[] = {Value((num(q2_42981) - 0.06)), Value((num(add(up6_42973, get(G17_42972, NM(557), SITE(53650)))) - 0.035)), Value(0.12), Value(0.035), TX(255), Value(1.0), Value(0.01)}; invoke(t83886, NM(152), SITE(53651), t83887, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t83889 = ({ const Value t83888 = near13_42974; !truthy(t83888) ? t83888 : Value(equal(get(G17_42972, NM(56), SITE(53652)), TX(1279))); }); !truthy(t83889) ? t83889 : Value(less(up6_42973, Value(0.02), 1)); }))) {
for (Walk t83890(listed({listed({Value((num(get(get(G17_42972, NM(376), SITE(53653)), NM(7), SITE(53654))) - 0.2)), Value((num(get(G17_42972, NM(444), SITE(53655))) * 0.6)), e_42980}), listed({add(get(get(G17_42972, NM(562), SITE(53656)), NM(7), SITE(53657)), Value(0.2)), Value((num(get(G17_42972, NM(444), SITE(53658))) * 0.56)), s2_42979})})); t83890.next();) { const Value t83891 = listOf(t83890.now()); Value a3_42982 = element(t83891, 0.0); Value b_42983 = element(t83891, 1.0); Value q2_42984 = element(t83891, 2.0);
{
Value y2_42985 = add(up6_42973, b_42983); double m3_42986 = 0.42; Value X_42987 = ({ const Value t83892[] = {a3_42982, q2_42984, Value(m3_42986)}; call(G.mix18_5240, undefined, t83892, uint32_t(3)); }); Value Y_42988 = ({ const Value t83893[] = {y2_42985, Value((top3_42975 - 0.02)), Value(m3_42986)}; call(G.mix18_5240, undefined, t83893, uint32_t(3)); }); double r_42989 = ({ double t83894 = ((top3_42975 - 0.02) - num(y2_42985)); std::atan2(t83894, (num(q2_42984) - num(a3_42982))); });
(void)({ const Value t83895 = p_42971; ({ const Value t83896[] = {listed({listed({a3_42982, y2_42985}), listed({q2_42984, Value((top3_42975 - 0.02))})}), TX(3941), Value(0.036)}; invoke(t83895, NM(198), SITE(53659), t83896, uint32_t(3)); }); });
(void)({ const Value t83897 = p_42971; ({ const Value t83898[] = {listed({listed({a3_42982, y2_42985}), listed({q2_42984, Value((top3_42975 - 0.02))})}), TX(3942), Value(0.024)}; invoke(t83897, NM(198), SITE(53660), t83898, uint32_t(3)); }); });
(void)({ const Value t83899 = p_42971; ({ const Value t83900[] = {X_42987, Y_42988, Value(function(w5602, "", 1, {}, 2)), Value(r_42989)}; invoke(t83899, NM(447), SITE(53661), t83900, uint32_t(4)); }); });
(void)({ const Value t83901 = p_42971; ({ const Value t83902[] = {a3_42982, y2_42985, Value(0.014), TX(1712), Value(0.7)}; invoke(t83901, NM(137), SITE(53662), t83902, uint32_t(5)); }); });
(void)({ const Value t83903 = p_42971; ({ const Value t83904[] = {q2_42984, Value((top3_42975 - 0.02)), Value(0.014), TX(1712), Value(0.7)}; invoke(t83903, NM(137), SITE(53663), t83904, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 163878
Value w5703(const Call& c) { (void)c;   const Value p2_43338 = c.fn->held_()[0]; const double h4_43325 = num(c.fn->held_()[1]); const Value t_43327 = c.fn->held_()[2]; const Value d_43328 = c.fn->held_()[3];  const Value t84728 = listOf(c[0]); Value a2_43344 = element(t84728, 0.0); Value c2_43345 = element(t84728, 1.0); Value n3_43346 = c[1]; 
return ({ const Value t84729 = p2_43338; ({ const Value t84730[] = {a2_43344, Value((h4_43325 * 0.47)), Value(function(w5704, "", 1, {n3_43346, c2_43345, d_43328}, 2)), Value((std::sin(num(add(Value((num(t_43327) * 1.3)), n3_43346))) * 0.1))}; invoke(t84729, NM(447), SITE(54111), t84730, uint32_t(4)); }); });
}
// function 164573
Value w5755(const Call& c) { (void)c;   const Value dim15_43503 = c.fn->held_()[0]; const Value D10_43501 = c.fn->held_()[1];  Value p2_43560 = c[0]; 
(void)({ const Value t85233 = p2_43560; ({ const Value t85234[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t85235[] = {TX(4158)}; call(dim15_43503, undefined, t85235, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t85233, NM(152), SITE(54416), t85234, uint32_t(7)); }); });
(void)({ const Value t85236 = p2_43560; ({ const Value t85237[] = {get(D10_43501, NM(1213), SITE(54417)), Value(0.1), Value(0.035), Value(0.12), TX(4159)}; invoke(t85236, NM(147), SITE(54418), t85237, uint32_t(5)); }); });
return undefined;
}
// extras3 165688
Value f5841(Value c2_43780, Value where_43781, Value at15_43782) { Globals& G = *now_; 
const Value t86103 = c2_43780; needObject(t86103); Value p_43783 = get(t86103, NM(236), SITE(54839)); Value P15_43784 = get(t86103, NM(663), SITE(54840)); Value V4_43785 = get(t86103, NM(549), SITE(54841)); Value X_43786 = get(t86103, NM(108), SITE(54842)); Value s2_43787 = get(t86103, NM(77), SITE(54843)); Value t_43788 = get(t86103, NM(147), SITE(54844)); Value k_43789 = get(V4_43785, NM(158), SITE(54845));
if (truthy(get(P15_43784, NM(951), SITE(54846)))) {
return undefined;
}
if (equal(where_43781, TX(1133))) {
{
if (truthy(get(s2_43787, NM(2288), SITE(54847)))) {
(void)({ const Value t86104[] = {add(get(P15_43784, NM(154), SITE(54848)), Value(0.56)), Value(1.06), Value(function(w5842, "", 1, {}, 2))}; call(at15_43782, undefined, t86104, uint32_t(3)); });
}
if (truthy(get(s2_43787, NM(2289), SITE(54849)))) {
(void)({ const Value t86105[] = {add(get(get(get(P15_43784, NM(53), SITE(54850)), NM(2245), SITE(54851)), NM(7), SITE(54852)), Value(1.0)), Value(0.5), Value(function(w5844, "", 1, {}, 2))}; call(at15_43782, undefined, t86105, uint32_t(3)); });
}
if (truthy(get(s2_43787, NM(2283), SITE(54853)))) {
(void)({ const Value t86106[] = {Value((num(get(P15_43784, NM(154), SITE(54854))) - 0.4)), Value((G.HIGH8_5381 - 0.02)), Value(function(w5846, "", 1, {t_43788}, 2))}; call(at15_43782, undefined, t86106, uint32_t(3)); });
}
}
}
if (equal(where_43781, TX(704))) {
{
if (truthy(get(s2_43787, NM(1720), SITE(54855)))) {
(void)({ const Value t86107 = p_43783; ({ const Value t86108[] = {({ const Value t86109[] = {Value((num(get(P15_43784, NM(198), SITE(54856))) - 0.2))}; call(X_43786, undefined, t86109, uint32_t(1)); }), Value(({ Value t86110 = get(V4_43785, NM(8), SITE(54857)); (num(t86110) - (0.04 * num(k_43789))); })), Value(function(w5848, "", 1, {}, 2))}; invoke(t86107, NM(53), SITE(54858), t86108, uint32_t(3)); }); });
}
if (truthy(({ const Value t86111 = get(s2_43787, NM(2290), SITE(54859)); !truthy(t86111) ? t86111 : Value(!truthy(get(c2_43780, NM(351), SITE(54860)))); }))) {
{
double u_43801 = Jmod((num(t_43788) * 0.02), 1.0); Value a2_43802 = ({ const Value t86112[] = {Value((num(get(P15_43784, NM(12), SITE(54861))) - 0.3)), add(get(P15_43784, NM(315), SITE(54862)), Value(0.3)), Value(u_43801)}; call(G.mix24_5373, undefined, t86112, uint32_t(3)); });
(void)({ const Value t86113 = p_43783; ({ const Value t86114[] = {({ const Value t86115[] = {a2_43802}; call(X_43786, undefined, t86115, uint32_t(1)); }), get(V4_43785, NM(8), SITE(54863)), Value(function(w5849, "", 1, {t_43788}, 2))}; invoke(t86113, NM(53), SITE(54864), t86114, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t86116 = get(s2_43787, NM(2291), SITE(54865)); !truthy(t86116) ? t86116 : Value(!truthy(get(c2_43780, NM(351), SITE(54866)))); }))) {
(void)({ const Value t86117 = p_43783; ({ const Value t86118[] = {({ const Value t86119[] = {add(get(get(get(P15_43784, NM(53), SITE(54867)), NM(1468), SITE(54868)), NM(7), SITE(54869)), Value(0.8))}; call(X_43786, undefined, t86119, uint32_t(1)); }), Value(({ Value t86120 = get(V4_43785, NM(113), SITE(54870)); (num(t86120) - (num(get(P15_43784, NM(13), SITE(54871))) * num(k_43789))); })), Value(function(w5850, "", 1, {t_43788}, 2))}; invoke(t86117, NM(53), SITE(54872), t86118, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w5841(const Call& c) { (void)c;  return Value(f5841(c[0], c[1], c[2])); }
// function 165710
Value w5847(const Call& c) { (void)c;   const Value t_43788 = c.fn->held_()[0];  Value p3_43798 = c[0]; 
(void)({ const Value t86147 = p3_43798; ({ const Value t86148[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4368), Value(0.008)}; invoke(t86147, NM(198), SITE(54885), t86148, uint32_t(3)); }); });
(void)({ const Value t86149 = p3_43798; ({ const Value t86150[] = {TX(4369), TX(4368)}; invoke(t86149, NM(232), SITE(54886), t86150, uint32_t(2)); }); });
(void)({ const Value t86151 = p3_43798; ({ const Value t86152[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4370), Value(0.0)}; invoke(t86151, NM(137), SITE(54887), t86152, uint32_t(5)); }); });
(void)({ const Value t86153 = p3_43798; ({ const Value t86154[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4370), Value(0.0)}; invoke(t86153, NM(236), SITE(54888), t86154, uint32_t(3)); }); });
(void)({ const Value t86155 = p3_43798; ({ const Value t86156[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4370), Value(0.0)}; invoke(t86155, NM(236), SITE(54889), t86156, uint32_t(3)); }); });
if ((Jmod(num(t_43788), 6.0) < 0.2)) {
for (Walk t86157(listed({Value((-0.008)), Value(0.008)})); t86157.next();) { Value d_43799 = t86157.now();
(void)({ const Value t86158 = p3_43798; ({ const Value t86159[] = {d_43799, Value((-0.168)), Value(0.004), TX(4219), Value(0.0)}; invoke(t86158, NM(137), SITE(54890), t86159, uint32_t(5)); }); });
}
}
return undefined;
}
// view 166838
Value w5972(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44181 = c.fn->held_()[0];  Value t_44190 = c[0]; 
return listed({({ const Value t86970[] = {add(get(P15_44181, NM(154), SITE(55364)), Value(0.6)), Value((num(get(P15_44181, NM(154), SITE(55365))) - 0.1)), ({ const Value t86971[] = {t_44190, Value(1.0), Value(3.0)}; call(G.S19_5425, undefined, t86971, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86970, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// function 167145
Value w6052(const Call& c) { (void)c;   const Value X_44461 = c.fn->held_()[0]; const double py2_44462 = num(c.fn->held_()[1]); const Value hot3_44460 = c.fn->held_()[2]; const Value G17_44437 = c.fn->held_()[3];  Value p_44467 = c[0]; 
return f6054(p_44467, X_44461, py2_44462, hot3_44460, G17_44437);
}
// function 170076
Value w6199(const Call& c) { (void)c;   const double w_45100 = num(c.fn->held_()[0]);  Value p2_45102 = c[0]; 
(void)({ const Value t88628 = p2_45102; ({ const Value t88629[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_45100)), TX(1626), Value(0.0)}; invoke(t88628, NM(152), SITE(56451), t88629, uint32_t(6)); }); });
if ((w_45100 > 0.3)) {
{
(void)({ const Value t88630 = p2_45102; ({ const Value t88631[] = {Value(0.2), Value((0.9 * w_45100)), Value(1.2), Value(0.05), TX(1687), Value(0.0)}; invoke(t88630, NM(152), SITE(56452), t88631, uint32_t(6)); }); });
{ double n3_45103 = 0.0;
for (; (n3_45103 < 5.0); (n3_45103 = (n3_45103 + 1.0))) {
(void)({ const Value t88633 = p2_45102; ({ const Value t88634[] = {Value((0.26 + (n3_45103 * 0.22))), Value(((0.9 * w_45100) + 0.05)), Value(0.1), Value((0.16 * w_45100)), ({ Value t88635 = listed({TX(4182), TX(3895), TX(4183), TX(1681), TX(3913)}); element(t88635, n3_45103); }), Value(0.0)}; invoke(t88633, NM(152), SITE(56453), t88634, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t88636 = p2_45102; ({ const Value t88637[] = {Value(0.0), Value((2.03 * w_45100)), Value(1.66), Value(0.05), TX(4189), Value(0.0)}; invoke(t88636, NM(152), SITE(56454), t88637, uint32_t(6)); }); });
return undefined;
}
// far7 174678
Value f6287(Value q2_45482, Value p2_45478, Value f3_45468) { Globals& G = *now_; 
(void)({ const Value t89401[] = {p2_45478, q2_45482, get(f3_45468, NM(218), SITE(57079)), Value(0.1)}; call(G.sleeve_5794, undefined, t89401, uint32_t(4)); });
return undefined;
}
// hushed 178463
Value f6327() { Globals& G = *now_; 
Value own9_45595 = get(get(G.S36_5921, NM(615), SITE(57444)), NM(119), SITE(57445));
{ Box* n3_45596 = box(Value(1.0));
for (bool t89762 = false;; t89762 = true) { if (t89762) { n3_45596 = box(n3_45596->v); (n3_45596->v = Value((num(n3_45596->v) + 1.0)));
 } if (!less(n3_45596->v, Value(6.0), 0)) break;
(void)({ const Value t89763[] = {Value(function(w6328, "", 0, {own9_45595, Value(reinterpret_cast<uint64_t>(n3_45596), 0)}, 2)), Value((num(n3_45596->v) * 22.0))}; call(global(NM(1060), SITE(57446)), undefined, t89763, uint32_t(2)); });
} }
(void)({ const Value t89764[] = {G.sets_7377, Value(140.0)}; call(global(NM(1060), SITE(57447)), undefined, t89764, uint32_t(2)); });
return undefined;
}
// say4 178566
Value w6336(const Call& c) { Globals& G = *now_; (void)c;     Value text2_45620 = c[0]; Value t89863 = c[1]; if (t89863.undef()) t89863 = TX(2); Value cls_45621 = t89863; Value t89864 = c[2]; if (t89864.undef()) t89864 = Value(0.0); Value hold4_45622 = t89864; 
Value p_45623 = ({ const Value t89865[] = {TX(4794)}; call(G.__5894, undefined, t89865, uint32_t(1)); });
if ((!truthy(hold4_45622) && ({ Value t89867 = ({ const Value t89866 = global(NM(1058), SITE(57564)); invoke(t89866, NM(966), SITE(57565), nullptr, uint32_t(0)); }); less(t89867, G.sayT_5958, 0); }))) {
return undefined;
}
if (truthy(({ const Value t89870 = text2_45620; !truthy(t89870) ? t89870 : ({ const Value t89868 = get(G.body2_5895, NM(18), SITE(57566)); ({ const Value t89869[] = {TX(4795)}; invoke(t89868, NM(2401), SITE(57567), t89869, uint32_t(1)); }); }); }))) {
(void)(text2_45620 = ({ const Value t89871[] = {text2_45620}; call(G.spoken_6196, undefined, t89871, uint32_t(1)); }));
}
if (({ Value t89872 = get(p_45623, NM(2373), SITE(57568)); !equal(t89872, text2_45620); })) {
{
Value l_45624 = ({ const Value t89873 = text2_45620; ({ const Value t89874[] = {regex(TX(4796), "")}; invoke(t89873, NM(20), SITE(57569), t89874, uint32_t(1)); }); });
(void)({ const Value t89875 = TX(2); set(p_45623, NM(2373), t89875, SITE(57570)); t89875; });
if (less(lengthOf(l_45624, SITE(57571)), Value(1.0), 1)) {
for (Walk t89876(l_45624); t89876.next();) { Value q2_45625 = t89876.now();
{
Value e_45626 = ({ const Value t89877 = global(NM(5), SITE(57572)); ({ const Value t89878[] = {TX(4797)}; invoke(t89877, NM(39), SITE(57573), t89878, uint32_t(1)); }); });
(void)({ const Value t89879 = q2_45625; set(e_45626, NM(2373), t89879, SITE(57574)); t89879; });
(void)({ const Value t89880 = p_45623; ({ const Value t89881[] = {e_45626}; invoke(t89880, NM(2402), SITE(57575), t89881, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t89882 = text2_45620; set(p_45623, NM(2373), t89882, SITE(57576)); t89882; });
}
}
}
(void)({ const Value t89883[] = {p_45623}; call(G.fitted_5957, undefined, t89883, uint32_t(1)); });
(void)({ const Value t89884 = cls_45621; set(p_45623, NM(2403), t89884, SITE(57577)); t89884; });
(void)(G.sayT_5958 = (truthy(hold4_45622) ? add(({ const Value t89885 = global(NM(1058), SITE(57578)); invoke(t89885, NM(966), SITE(57579), nullptr, uint32_t(0)); }), hold4_45622) : Value(0.0)));
return undefined;
}
// fuelOn 180418
Value f6369() { Globals& G = *now_; 
if ((less(get(get(G.host3_5902, NM(966), SITE(58145)), NM(2434), SITE(58146)), Value(0.0), 2) && less(get(get(G.host3_5902, NM(966), SITE(58147)), NM(1891), SITE(58148)), Value(2.0), 0))) {
return ({ const Value t90439 = G.host3_5902; ({ const Value t90440[] = {TX(40), made(SHAPE(1110), {Value(Jmin(10.0, num(get(get(get(G.S36_5921, NM(957), SITE(58149)), NM(536), SITE(58150)), NM(303), SITE(58151)))))})}; invoke(t90439, NM(2374), SITE(58152), t90440, uint32_t(2)); }); });
}
(void)({ Value t90443 = G.tour_6167; ({ const bool t90442 = ({ const bool t90441 = true; set(G.tour_6167, NM(2435), Value(t90441), SITE(58153)); t90441; }); set(t90443, NM(535), Value(t90442), SITE(58154)); t90442; }); });
(void)({ const Value t90444[] = {Value(15.0)}; call(G.buzz_5959, undefined, t90444, uint32_t(1)); });
if (less(get(G.HUD_63, NM(233), SITE(58155)), Value(2.0), 1)) {
{
(void)({ const Value t90445 = get(G.body2_5895, NM(18), SITE(58156)); ({ const Value t90446[] = {TX(3002)}; invoke(t90445, NM(247), SITE(58157), t90446, uint32_t(1)); }); });
(void)({ const Value t90447[] = {G.tellT_6169}; call(global(NM(1240), SITE(58158)), undefined, t90447, uint32_t(1)); });
(void)(G.tellT_6169 = ({ const Value t90448[] = {Value(function(w6370, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(1060), SITE(58159)), undefined, t90448, uint32_t(2)); }));
}
}
return undefined;
}
// PANELS 23
Value w6419(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_184;
}
// constructor 313
Value w6453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_45942 = c[0]; Value onSize_45943 = c[1]; Value t91701 = c[2]; if (t91701.undef()) t91701 = G.LIVE_47; Value live3_45944 = t91701; 
(void)({ const Value t91702 = el2_45942; set(self, NM(339), t91702, SITE(59565)); t91702; });
(void)({ const Value t91703 = live3_45944; set(self, NM(818), t91703, SITE(59566)); t91703; });
(void)({ const Value t91706 = ({ const Value t91704 = el2_45942; ({ const Value t91705[] = {TX(19), live3_45944}; invoke(t91704, NM(41), SITE(59567), t91705, uint32_t(2)); }); }); set(self, NM(7), t91706, SITE(59568)); t91706; });
(void)({ const double t91708 = ({ const double t91707 = 0.0; set(self, NM(197), Value(t91707), SITE(59569)); t91707; }); set(self, NM(4), Value(t91708), SITE(59570)); t91708; });
(void)({ const Value t91709 = onSize_45943; set(self, NM(2515), t91709, SITE(59571)); t91709; });
(void)({ const Value t91711 = ({ const Value t91710[] = {Value(function(w6454, "", 0, {self}, 2))}; construct(global(NM(2516), SITE(59572)), t91710, uint32_t(1)); }); set(self, NM(832), t91711, SITE(59573)); t91711; });
(void)({ const Value t91712 = get(self, NM(832), SITE(59574)); ({ const Value t91713[] = {el2_45942}; invoke(t91712, NM(2517), SITE(59575), t91713, uint32_t(1)); }); });
(void)({ const Value t91714 = self; invoke(t91714, NM(2518), SITE(59576), nullptr, uint32_t(0)); });
return self;
}
// function 990
Value w6550(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_46326 = c.fn->held_()[0]; const Value h4_46323 = c.fn->held_()[1]; const double foot8_46324 = num(c.fn->held_()[2]); const Value w_46322 = c.fn->held_()[3]; const double H6_46325 = num(c.fn->held_()[4]); const Value hi_46327 = c.fn->held_()[5]; const Value best2_46328 = c.fn->held_()[6];  Value b_46332 = c[0]; 
double step4_46333 = (less(get(get(self, NM(957), SITE(60441)), NM(1906), SITE(60442)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(957), SITE(60439)), NM(1906), SITE(60440)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(957), SITE(60437)), NM(1906), SITE(60438)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_46334 = step4_46333;
for (; ({ double t92606 = r_46334; less(Value(t92606), get(self, NM(2536), SITE(60443)), 0); }); (void)(r_46334 = (r_46334 + step4_46333))) {
{
(void)({ const Value t92607 = TX(1538); set(b_46332, NM(25), t92607, SITE(60444)); t92607; });
(void)({ const Value t92608 = b_46332; ({ const Value t92609[] = {({ const Value t92610[] = {Value(r_46334)}; call(X_46326, undefined, t92610, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_46323) - foot8_46324))}; invoke(t92608, NM(44), SITE(60445), t92609, uint32_t(4)); }); });
bool edge5_46335 = ({ Value t92612 = ({ const Value t92611[] = {Value(r_46334)}; call(X_46326, undefined, t92611, uint32_t(1)); }); less(t92612, Value((num(w_46322) - 14.0)), 1); });
(void)({ const Value t92613[] = {b_46332, add(({ const Value t92614 = Value((r_46334 / 1000.0)); invoke(t92614, NM(1014), SITE(60446), nullptr, uint32_t(0)); }), TX(2427)), (edge5_46335 ? Value((num(w_46322) - 1.0)) : ({ const Value t92615[] = {Value(r_46334)}; call(X_46326, undefined, t92615, uint32_t(1)); })), Value((num(h4_46323) - 3.0)), Value(11.0), get(G.C_30, NM(265), SITE(60447)), (edge5_46335 ? TX(9) : TX(11))}; call(G.label_52, undefined, t92613, uint32_t(7)); });
}
} }
(void)({ const Value t92616 = TX(5163); set(b_46332, NM(25), t92616, SITE(60448)); t92616; });
(void)({ const Value t92617 = b_46332; ({ const Value t92618[] = {({ const Value t92619[] = {get(get(self, NM(957), SITE(60449)), NM(1906), SITE(60450))}; call(X_46326, undefined, t92619, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_46323) - foot8_46324))}; invoke(t92617, NM(44), SITE(60451), t92618, uint32_t(4)); }); });
(void)({ const Value t92620 = listed({TX(2714), TX(2717)}); ({ const Value t92621[] = {Value(function(w6551, "", 2, {Value(H6_46325), b_46332, w_46322, X_46326, hi_46327, best2_46328, self}, 2))}; invoke(t92620, NM(21), SITE(60452), t92621, uint32_t(1)); }); });
return undefined;
}
// Y 1060
double f6563(Value r_46389, Value h4_46376, double foot8_46378, Value red_46379) { 
return ({ double t92697 = (num(h4_46376) - foot8_46378); (t92697 - ({ double t92696 = (num(r_46389) / (num(red_46379) * 1.08)); (t92696 * ((num(h4_46376) - foot8_46378) - 6.0)); })); });
}
// kmOf 1115
Value f6568(Value D10_46444, Value TOP13_46419, Value bodyOf3_46409) { 
return (less(({ const Value t92743 = get(get(D10_46444, NM(957), SITE(60552)), NM(2367), SITE(60553)); truthy(t92743) ? t92743 : Value(0.0); }), Value(125.0), 1) ? f6567(D10_46444, TOP13_46419, bodyOf3_46409) : Value(120.0));
}
// function 1420
Value w6602(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46615 = c.fn->held_()[0];  Value f3_46620 = c[0]; Value i_46621 = c[1]; 
return ({ const Value t93205 = p_46615; ({ Arr* t93206 = array(6); spread(t93206, element(get(self, NM(215), SITE(60821)), i_46621)); t93206->push(Value(20.0)); t93206->push(Value((-125.0))); t93206->push(Value(125.0)); t93206->push(f3_46620); t93206->push(TX(5340)); const Value t93206r = invoke(t93205, NM(2571), SITE(60822), t93206->a, uint32_t(t93206->n)); keep(t93206); t93206r; }); });
}
// function 2403
Value w6673(const Call& c) { (void)c;   const Value p_47153 = c.fn->held_()[0]; const Value l_47159 = c.fn->held_()[1]; const Value m3_47160 = c.fn->held_()[2];  const Value t94654 = listOf(c[0]); Value c2_47165 = element(t94654, 0.0); Value on13_47166 = element(t94654, 1.0); Value i_47167 = c[1]; 
return ({ const Value t94655 = p_47153; ({ const Value t94656[] = {Value(({ double t94657 = (num(l_47159) - 15.0); (t94657 + (num(i_47167) * 15.0)); })), Value((num(m3_47160) - 28.0)), Value(4.8), (truthy(on13_47166) ? c2_47165 : TX(233))}; invoke(t94655, NM(246), SITE(61670), t94656, uint32_t(4)); }); });
}
// rnd5 4227
double f6801(Box* s2_48017) { 
return (num((s2_48017->v = Value(Jmod((num(s2_48017->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// crackle 4242
Value w6802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48030 = c[0]; Value t_48031 = c[1]; Value w_48032 = c[2]; Value h4_48033 = c[3]; Value c2_48034 = c[4]; 
Value x_48035 = get(self, NM(7), SITE(62712));
Box* s2_48036 = box(Value(11.0));

(void)({ const Value t96397 = x_48035; invoke(t96397, NM(31), SITE(62713), nullptr, uint32_t(0)); });
(void)({ const Value t96398 = x_48035; invoke(t96398, NM(305), SITE(62714), nullptr, uint32_t(0)); });
(void)({ const Value t96399 = c2_48034; set(x_48035, NM(25), t96399, SITE(62715)); t96399; });
{ double i_48038 = 0.0;
for (; ({ double t96401 = i_48038; (t96401 < ((num(w_48032) * num(h4_48033)) / 9.0)); }); (i_48038 = (i_48038 + 1.0))) {
(void)({ const Value t96402 = x_48035; ({ const Value t96403[] = {add(l_48030, Value((f6803(s2_48036) * num(w_48032)))), add(t_48031, Value((f6803(s2_48036) * num(h4_48033)))), Value(0.7), Value(0.7)}; invoke(t96402, NM(44), SITE(62716), t96403, uint32_t(4)); }); });
} }
(void)({ const Value t96404 = x_48035; invoke(t96404, NM(38), SITE(62717), nullptr, uint32_t(0)); });
return undefined;
}
// ticks 4341
Value w6809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48071 = c[0]; Value r_48072 = c[1]; Value t96523 = c[2]; if (t96523.undef()) t96523 = Value(object()); const Value t96524 = t96523; needObject(t96524); Value t96525 = get(t96524, NM(2576), SITE(62793)); if (t96525.undef()) t96525 = Value(10.0); Value div_48073 = t96525; Value t96526 = get(t96524, NM(580), SITE(62794)); if (t96526.undef()) t96526 = Value(5.0); Value mid5_48074 = t96526; Value t96527 = get(t96524, NM(186), SITE(62795)); if (t96527.undef()) t96527 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L3_48075 = t96527; Value t96528 = get(t96524, NM(799), SITE(62796)); if (t96528.undef()) t96528 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W9_48076 = t96528; Value t96529 = get(t96524, NM(154), SITE(62797)); if (t96529.undef()) t96529 = listed({TX(1411), TX(1411), TX(5822)}); Value c2_48077 = t96529; Value red_48078 = get(t96524, NM(1126), SITE(62798)); Value dots3_48079 = get(t96524, NM(850), SITE(62799)); Value t96530 = get(t96524, NM(125), SITE(62800)); if (t96530.undef()) t96530 = Value(0.0); Value from3_48080 = t96530; 
if (truthy(({ const Value t96531 = self; ({ const Value t96532[] = {get(S37_48071, NM(7), SITE(62801)), get(S37_48071, NM(8), SITE(62802))}; invoke(t96531, NM(955), SITE(62803), t96532, uint32_t(2)); }); }))) {
return undefined;
}
Value x_48081 = get(self, NM(7), SITE(62804)); double st4_48082 = (num(get(S37_48071, NM(2591), SITE(62805))) / num(div_48073));
{ double i_48083 = 0.0;
for (; ({ double t96534 = (i_48083 * st4_48082); less(Value(t96534), add(get(S37_48071, NM(303), SITE(62806)), Value(1.0)), 2); }); (i_48083 = (i_48083 + 1.0))) {
{
double v_48084 = (i_48083 * st4_48082); double b_48085 = ((Jmod(i_48083, num(div_48073)) == 0.0) ? 0.0 : ((Jmod(i_48083, num(mid5_48074)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L3_48075, b_48085)) || less(Value(v_48084), from3_48080, 0))) {
continue;
}
Value a2_48086 = ({ const Value t96535 = self; ({ const Value t96536[] = {S37_48071, Value(v_48084)}; invoke(t96535, NM(1411), SITE(62807), t96536, uint32_t(2)); }); }); double C1_48087 = std::cos(num(a2_48086)); double S110_48088 = std::sin(num(a2_48086)); Value col_48089 = (truthy(({ const Value t96537 = red_48078; !truthy(t96537) ? t96537 : Value((v_48084 >= (num(get(S37_48071, NM(1126), SITE(62808))) - 1.0))); })) ? red_48078 : element(c2_48077, b_48085));
if (truthy(({ const Value t96538 = dots3_48079; !truthy(t96538) ? t96538 : Value(b_48085); }))) {
(void)({ const Value t96539 = self; ({ const Value t96540[] = {({ Value t96541 = get(S37_48071, NM(7), SITE(62809)); add(t96541, Value((C1_48087 * num(r_48072)))); }), ({ Value t96542 = get(S37_48071, NM(8), SITE(62810)); add(t96542, Value((S110_48088 * num(r_48072)))); }), element(W9_48076, b_48085), col_48089}; invoke(t96539, NM(246), SITE(62811), t96540, uint32_t(4)); }); });
} else {
{
(void)({ const Value t96543 = col_48089; set(x_48081, NM(173), t96543, SITE(62812)); t96543; });
(void)({ const Value t96544 = element(W9_48076, b_48085); set(x_48081, NM(177), t96544, SITE(62813)); t96544; });
(void)({ const Value t96545 = x_48081; invoke(t96545, NM(174), SITE(62814), nullptr, uint32_t(0)); });
(void)({ const Value t96546 = x_48081; ({ const Value t96547[] = {({ Value t96548 = get(S37_48071, NM(7), SITE(62815)); add(t96548, Value((C1_48087 * (num(r_48072) - num(element(L3_48075, b_48085)))))); }), ({ Value t96549 = get(S37_48071, NM(8), SITE(62816)); add(t96549, Value((S110_48088 * (num(r_48072) - num(element(L3_48075, b_48085)))))); })}; invoke(t96546, NM(181), SITE(62817), t96547, uint32_t(2)); }); });
(void)({ const Value t96550 = x_48081; ({ const Value t96551[] = {({ Value t96552 = get(S37_48071, NM(7), SITE(62818)); add(t96552, Value((C1_48087 * num(r_48072)))); }), ({ Value t96553 = get(S37_48071, NM(8), SITE(62819)); add(t96553, Value((S110_48088 * num(r_48072)))); })}; invoke(t96550, NM(180), SITE(62820), t96551, uint32_t(2)); }); });
(void)({ const Value t96554 = x_48081; invoke(t96554, NM(178), SITE(62821), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// oilT 4509
Value w6844(const Call& c) { (void)c;     Value t_48245 = c[0]; 
return Value(((num(({ const Value t96808 = get(t_48245, NM(2379), SITE(62991)); !t96808.none() ? t96808 : Value(20.0); })) - 20.0) / 130.0));
}
// at 5510
Value w6920(const Call& c) { (void)c;     Value f3_48642 = c[0]; Value m3_48643 = c[1]; 
double u_48644 = Jmin(1.0, (num(f3_48642) / 0.34)); double w_48645 = Jmax(0.0, ((num(f3_48642) - 0.34) / 0.66));
return listed({Value((num(m3_48643) * ((36.0 + (u_48644 * 12.0)) + (w_48645 * 66.0)))), Value(((60.0 - (u_48644 * 62.0)) - (w_48645 * 46.0)))});
}
// v 6943
Value w7076(const Call& c) { (void)c;     Value t_49371 = c[0]; 
return ({ const Value t100318 = get(t_49371, NM(1978), SITE(65536)); truthy(t100318) ? t100318 : Value(0.0); });
}
// function 7699
Value w7169(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_49742 = c.fn->held_()[0]; const Value f3_49738 = c.fn->held_()[1];  Value v_49747 = c[0]; Value j_49748 = c[1]; 
return ({ const Value t101072[] = {v_49747, element(q2_49742, j_49748), f3_49738}; call(G.blend_160, undefined, t101072, uint32_t(3)); });
}
// function 8205
Value w7227(const Call& c) { (void)c;     const Value t101893 = listOf(c[0]); Value k_50029 = element(t101893, 0.0); Value v_50030 = element(t101893, 1.0); 
return add(k_50029, Value(Jround(num(v_50030))));
}
// parts2 8341
Value w7248(const Call& c) { Globals& G = *now_; (void)c;     Value A3_50084 = c[0]; Value s2_50085 = c[1]; Value key7_50086 = c[2]; 
if (!truthy(A3_50084)) {
return G.START_212;
}
Value M7_50087 = get(A3_50084, NM(1721), SITE(67194)); Value sky2_50088 = get(M7_50087, NM(336), SITE(67195)); double land2_50089 = ({ double t102043 = (0.67 * num(({ const Value t102041[] = {get(M7_50087, NM(212), SITE(67196)), Value((num(s2_50085) - 30.0)), add(s2_50085, Value(700.0)), Value(100.0)}; call(G.span_216, undefined, t102041, uint32_t(4)); }))); (t102043 + (0.33 * num(({ const Value t102042[] = {get(M7_50087, NM(651), SITE(67197)), Value((num(s2_50085) - 30.0)), add(s2_50085, Value(700.0)), Value(200.0)}; call(G.span_216, undefined, t102042, uint32_t(4)); })))); }); bool up6_50090 = less(get(M7_50087, NM(1876), SITE(67198)), Value(0.0), 1);
Value v_50091 = listed({Value((equal(get(M7_50087, NM(2690), SITE(67199)), null) ? 0.0 : 1.0)), Value((up6_50090 ? land2_50089 : 0.0)), (up6_50090 ? ({ const Value t102044[] = {get(M7_50087, NM(212), SITE(67200)), Value((num(s2_50085) - 30.0)), add(s2_50085, Value(260.0)), Value(100.0), G.built_217}; call(G.span_216, undefined, t102044, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_50088) ? 0.0 : (truthy(element(get(sky2_50088, NM(158), SITE(67202)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t102045 = get(sky2_50088, NM(2691), SITE(67201)); truthy(t102045) ? t102045 : Value(0.0); })))))), Value((truthy(({ Value t102047; t102047 = ({ const Value t102050 = ({ const Value t102048 = get(M7_50087, NM(1417), SITE(67203)); ({ const Value t102049[] = {key7_50086}; invoke(t102048, NM(191), SITE(67204), t102049, uint32_t(1)); }); }); if (t102050.none()) goto L102046; get(t102050, NM(560), SITE(67205)); }); L102046: t102047; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_50084, NM(4), SITE(67206)), NM(117), SITE(67207)))) {
return ({ const Value t102051 = G.WORDS_211; ({ const Value t102052[] = {Value(function(w7249, "", 2, {v_50091}, 2))}; invoke(t102051, NM(16), SITE(67208), t102052, uint32_t(1)); }); });
}
return ({ const Value t102053 = G.WORDS_211; ({ const Value t102054[] = {Value(function(w7250, "", 2, {v_50091}, 2))}; invoke(t102053, NM(16), SITE(67209), t102054, uint32_t(1)); }); });
}
// rnd 8695
Value w7296(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_283 = ({ double t102373 = G.dice_283; double(i32(t102373) ^ i32(double(int32_t(u32(G.dice_283) << (u32(13.0) & 31))))); }));
(void)(G.dice_283 = ({ double t102374 = G.dice_283; double(i32(t102374) ^ i32(double(u32(G.dice_283) >> (u32(17.0) & 31)))); }));
(void)(G.dice_283 = ({ double t102375 = G.dice_283; double(i32(t102375) ^ i32(double(int32_t(u32(G.dice_283) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_283) >> (u32(0.0) & 31)) / 4294967296.0));
}
// hit 8734
Value w7301(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_50264 = c[0]; 
if ((less(get(self, NM(1164), SITE(67432)), Value(0.12), 0) && less(px3_50264, get(self, NM(2697), SITE(67433)), 2))) {
return undefined;
}
(void)({ const Value t102417 = px3_50264; set(self, NM(2697), t102417, SITE(67434)); t102417; });
(void)({ const double t102418 = 0.0; set(self, NM(1164), Value(t102418), SITE(67435)); t102418; });
return undefined;
}
// mark 9246
Value w7353(const Call& c) { (void)c;     Value c2_50674 = c[0]; 
return Value(((((((((less(c2_50674, Value(3633.0), 3) && less(c2_50674, Value(3642.0), 2)) && !equal(c2_50674, Value(3634.0))) && !equal(c2_50674, Value(3635.0))) || (less(c2_50674, Value(3655.0), 3) && less(c2_50674, Value(3662.0), 2))) || (less(c2_50674, Value(6068.0), 3) && less(c2_50674, Value(6099.0), 2))) || (less(c2_50674, Value(4141.0), 3) && less(c2_50674, Value(4144.0), 2))) || ((less(c2_50674, Value(4146.0), 3) && less(c2_50674, Value(4158.0), 2)) && !equal(c2_50674, Value(4152.0)))) || (((less(c2_50674, Value(2364.0), 3) && less(c2_50674, Value(2381.0), 2)) && !equal(c2_50674, Value(2366.0))) && !equal(c2_50674, Value(2368.0)))));
}
// fillRect 11263
Value w7452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51010 = c[0]; Value y_51011 = c[1]; Value w_51012 = c[2]; Value h4_51013 = c[3]; 
(void)({ const Value t103618 = get(G.P2_434, NM(44), SITE(68356)); ({ const Value t103619[] = {self, x_51010, y_51011, w_51012, h4_51013}; invoke(t103618, NM(241), SITE(68357), t103619, uint32_t(5)); }); });
if (truthy(({ const double t103620 = G.off_442; truthy(t103620) ? Value(t103620) : Value((((num(h4_51013) * num(G.ky_445)) < 6.0) && ((num(h4_51013) * num(G.ky_445)) > (-6.0)))); }))) {
return undefined;
}
Value a2_51014 = G.x0_437; Value b_51015 = G.y0_438; Value d_51016 = G.x1_439; Value e_51017 = G.y1_440;
(void)(G.x0_437 = Value(Jmin(num(x_51010), num(add(x_51010, w_51012)))));
(void)(G.y0_438 = Value(Jmin(num(y_51011), num(add(y_51011, h4_51013)))));
(void)(G.x1_439 = add(G.x0_437, Value(std::fabs(num(w_51012)))));
(void)(G.y1_440 = add(G.y0_438, Value(std::fabs(num(h4_51013)))));
(void)f168(true);
(void)(G.x0_437 = a2_51014);
(void)(G.y0_438 = b_51015);
(void)(G.x1_439 = d_51016);
(void)(G.y1_440 = e_51017);
return undefined;
}
// function 12464
Value w7546(const Call& c) { (void)c;   const Value u_51588 = c.fn->held_()[0]; const Value w_51586 = c.fn->held_()[1]; const Value b_51585 = c.fn->held_()[2]; const double k_51590 = num(c.fn->held_()[3]);  const Value t104900 = listOf(c[0]); Value x_51593 = element(t104900, 0.0); Value y_51594 = element(t104900, 1.0); 
return listed({add(u_51588, Value((num(x_51593) * num(w_51586)))), add(b_51585, Value(((num(y_51594) * k_51590) * 1.5)))});
}
// dep 13185
double f7615(Value e_51971) { 
return (1.0 - (1.0 / (1.0 + (num(e_51971) * 0.34))));
}
// smoke 14004
Value w7737(const Call& c) { Globals& G = *now_; (void)c;     Value K_52456 = c[0]; Value x_52457 = c[1]; Value y_52458 = c[2]; Value m3_52459 = c[3]; Value h4_52460 = c[4]; 
const Value t107317 = K_52456; needObject(t107317); Value c2_52461 = get(t107317, NM(154), SITE(70774)); Value css12_52462 = get(t107317, NM(248), SITE(70775)); Value mixc17_52463 = get(t107317, NM(249), SITE(70776)); Value L3_52464 = get(t107317, NM(186), SITE(70777));
Value col_52465 = ({ const Value t107318[] = {get(L3_52464, NM(289), SITE(70778)), G.WHITE5_638, Value(0.3)}; call(mixc17_52463, undefined, t107318, uint32_t(3)); });
{ double e_52466 = 0.0;
for (; (e_52466 < 9.0); (e_52466 = (e_52466 + 1.0))) {
{
Value u_52467 = ({ Value t107320 = get(K_52456, NM(148), SITE(70779)); f60(t107320, 0.09, e_52466, Value(9.0), h4_52460); });
Value X_52468 = add(x_52457, Value((({ double t107324 = (({ double t107322 = (num(u_52467) * 9.0); (t107322 + (std::sin(({ double t107321 = (num(u_52467) * 7.0); (t107321 + (num(h4_52460) * 9.0)); })) * 0.7)); }) * num(m3_52459)); (t107324 * (-Jsign(num(({ const Value t107323 = get(get(K_52456, NM(145), SITE(70780)), NM(288), SITE(70781)); truthy(t107323) ? t107323 : Value(1.0); }))))); }) * 0.5))); double Y_52469 = (num(y_52458) - ((num(u_52467) * 7.0) * num(m3_52459))); double r_52470 = ((0.22 + (num(u_52467) * 1.25)) * num(m3_52459));
(void)({ double t107325 = (0.34 * Jpow((1.0 - num(u_52467)), 1.4)); f68(c2_52461, X_52468, Value(Y_52469), r_52470, col_52465, Value(t107325), Value(e_52466)); });
}
} }
(void)({ css12_52462; undefined; });
return undefined;
}
// hopbarn 16439
Value w7883(const Call& c) { Globals& G = *now_; (void)c;     Value K_53543 = c[0]; Value i_53544 = c[1]; Value T5_53545 = c[2]; 
Value P15_53546 = f128(K_53543, T5_53545, made(SHAPE(1317), {Value(1.0), Value((less(({ const Value t110546 = T5_53545; ({ const Value t110547[] = {Value(1.0)}; invoke(t110546, NM(152), SITE(73074), t110547, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t110548 = P15_53546; ({ const Value t110549[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_426, Value(0.0)}; invoke(t110548, NM(90), SITE(73075), t110549, uint32_t(8)); }); });
(void)({ const Value t110550 = P15_53546; ({ const Value t110551[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t110550, NM(107), SITE(73076), t110551, uint32_t(5)); }); });
(void)({ const Value t110552 = P15_53546; ({ const Value t110553[] = {({ const Value t110554 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t110555[] = {Value(function(w7884, "", 1, {}, 2))}; invoke(t110554, NM(16), SITE(73077), t110555, uint32_t(1)); }); }), get(P15_53546, NM(254), SITE(73078)), Value(0.6)}; invoke(t110552, NM(261), SITE(73079), t110553, uint32_t(3)); }); });
(void)({ const Value t110556 = P15_53546; ({ const Value t110557[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t110558 = P15_53546; ({ const Value t110559[] = {G.TILE_426}; invoke(t110558, NM(264), SITE(73080), t110559, uint32_t(1)); }); })}; invoke(t110556, NM(260), SITE(73081), t110557, uint32_t(2)); }); });
(void)({ const Value t110560 = P15_53546; ({ const Value t110561[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t110560, NM(107), SITE(73082), t110561, uint32_t(5)); }); });
(void)({ const Value t110562 = P15_53546; ({ const Value t110563[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_53544, NM(131), SITE(73083))}; invoke(t110562, NM(269), SITE(73084), t110563, uint32_t(9)); }); });
(void)({ const Value t110564 = P15_53546; ({ const Value t110565[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_426}; invoke(t110564, NM(268), SITE(73085), t110565, uint32_t(7)); }); });
(void)({ const Value t110566 = P15_53546; ({ const Value t110567[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_53544, NM(131), SITE(73086)), Value(2.0))}; invoke(t110566, NM(269), SITE(73087), t110567, uint32_t(9)); }); });
if ((less(get(get(K_53543, NM(186), SITE(73088)), NM(278), SITE(73089)), Value(0.1), 1) && less(get(K_53543, NM(347), SITE(73090)), Value(0.3), 0))) {
(void)({ const Value t110568 = P15_53546; ({ const Value t110569[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t110568, NM(107), SITE(73091), t110569, uint32_t(6)); }); });
}
(void)({ const Value t110570 = P15_53546; ({ const Value t110571[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t110570, NM(270), SITE(73092), t110571, uint32_t(5)); }); });
(void)({ const Value t110572 = P15_53546; ({ const Value t110573[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t110572, NM(263), SITE(73093), t110573, uint32_t(5)); }); });
return undefined;
}
// conveyor 16647
Value w7894(const Call& c) { Globals& G = *now_; (void)c;     Value K_53653 = c[0]; Value i_53654 = c[1]; Value T5_53655 = c[2]; 
Value P15_53656 = f128(K_53653, T5_53655, made(SHAPE(209), {Value((less(({ const Value t110943 = T5_53655; ({ const Value t110944[] = {Value(1.0)}; invoke(t110943, NM(152), SITE(73299), t110944, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_53657 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_53659 = 26.0; double a0_53660 = (-250.0); double a1_53661 = 250.0; Value up6_53662 = Value(array()); Value lo_53663 = Value(array());
{ double e_53665 = 0.0;
for (; (e_53665 <= n3_53659); (e_53665 = (e_53665 + 1.0))) {
{
Value a2_53666 = ({ const Value t110946[] = {Value(a0_53660), Value(a1_53661), Value((e_53665 / n3_53659))}; call(G.mix3_225, undefined, t110946, uint32_t(3)); });
(void)({ const Value t110947 = up6_53662; ({ const Value t110948[] = {listed({a2_53666, Value((f7895(a2_53666) + 11.0))})}; invoke(t110947, NM(2), SITE(73300), t110948, uint32_t(1)); }); });
(void)({ const Value t110949 = lo_53663; ({ const Value t110950[] = {listed({a2_53666, Value((f7895(a2_53666) - 3.0))})}; invoke(t110949, NM(2), SITE(73301), t110950, uint32_t(1)); }); });
}
} }
(void)({ const Value t110951 = P15_53656; ({ const Value t110952[] = {up6_53662, lo_53663, Value(40.0), q2_53657, Value(0.9)}; invoke(t110951, NM(271), SITE(73302), t110952, uint32_t(5)); }); });
(void)({ const Value t110953 = P15_53656; ({ const Value t110954[] = {listed({up6_53662, lo_53663, ({ const Value t110955 = up6_53662; ({ const Value t110956[] = {Value(function(w7896, "", 1, {}, 2))}; invoke(t110955, NM(16), SITE(73303), t110956, uint32_t(1)); }); })}), q2_53657, Value(Jmax(1.1, (2.0 * num(get(T5_53655, NM(250), SITE(73304))))))}; invoke(t110953, NM(261), SITE(73305), t110954, uint32_t(3)); }); });
for (Walk t110957(listed({Value((-140.0)), Value(110.0)})); t110957.next();) { Value a2_53669 = t110957.now();
{
(void)({ const Value t110958 = P15_53656; ({ const Value t110959[] = {listed({listed({Value((num(a2_53669) - 24.0)), Value(0.0)}), listed({Value((num(a2_53669) - 4.0)), Value((f7895(a2_53669) - 3.0))})}), listed({listed({add(a2_53669, Value(24.0)), Value(0.0)}), listed({add(a2_53669, Value(4.0)), Value((f7895(a2_53669) - 3.0))})}), Value(5.0), q2_53657, Value(1.2)}; invoke(t110958, NM(271), SITE(73306), t110959, uint32_t(5)); }); });
(void)({ const Value t110960 = P15_53656; ({ const Value t110961[] = {Value((num(a2_53669) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t110960, NM(107), SITE(73307), t110961, uint32_t(5)); }); });
}
}
(void)({ const Value t110962 = P15_53656; ({ const Value t110963[] = {Value(250.0), Value((f7895(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_53657}; invoke(t110962, NM(262), SITE(73308), t110963, uint32_t(6)); }); });
(void)({ const Value t110964 = P15_53656; ({ const Value t110965[] = {Value((a0_53660 - 20.0)), Value((f7895(Value(a0_53660)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t110964, NM(107), SITE(73309), t110965, uint32_t(5)); }); });
(void)({ const Value t110966 = P15_53656; ({ const Value t110967[] = {Value((a0_53660 - 18.0)), Value((f7895(Value(a0_53660)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_53654, NM(131), SITE(73310)), made(SHAPE(453), {Value(1.0)})}; invoke(t110966, NM(269), SITE(73311), t110967, uint32_t(10)); }); });
(void)({ const Value t110968 = P15_53656; ({ const Value t110969[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t110968, NM(260), SITE(73312), t110969, uint32_t(2)); }); });
{ double e_53670 = 0.0;
for (; (e_53670 < 12.0); (e_53670 = (e_53670 + 1.0))) {
(void)({ const Value t110971 = P15_53656; ({ const Value t110972[] = {({ const Value t110973[] = {Value(a0_53660), Value(a1_53661), Value((e_53670 / 11.0))}; call(G.mix3_225, undefined, t110973, uint32_t(3)); }), Value((f7895(({ const Value t110974[] = {Value(a0_53660), Value(a1_53661), Value((e_53670 / 11.0))}; call(G.mix3_225, undefined, t110974, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t110971, NM(272), SITE(73313), t110972, uint32_t(6)); }); });
} }
(void)({ const Value t110975 = P15_53656; ({ const Value t110976[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t110975, NM(272), SITE(73314), t110976, uint32_t(4)); }); });
return undefined;
}
// needle 16716
Value w7902(const Call& c) { Globals& G = *now_; (void)c;     Value K_53707 = c[0]; Value i_53708 = c[1]; Value T5_53709 = c[2]; 
double g_53710 = Jmax(1.3, (0.9 / num(get(T5_53709, NM(250), SITE(73378))))); Value P15_53711 = f128(K_53707, T5_53709, made(SHAPE(848), {Value(g_53710)})); Value rock3_53712 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_53713 = 5.0;
{ double e_53714 = 0.0;
for (; (e_53714 < n3_53713); (e_53714 = (e_53714 + 1.0))) {
{
double a2_53715 = ({ double t111073 = ((e_53714 - 2.0) * 27.0); (t111073 + (12.0 * num(({ const Value t111071 = T5_53709; ({ const Value t111072[] = {Value(1.0), Value(e_53714)}; invoke(t111071, NM(152), SITE(73379), t111072, uint32_t(2)); }); })))); }); double h4_53716 = (40.0 + ({ double t111076 = (42.0 * num(({ const Value t111074 = T5_53709; ({ const Value t111075[] = {Value(2.0), Value(e_53714)}; invoke(t111074, NM(152), SITE(73380), t111075, uint32_t(2)); }); }))); (t111076 * std::sin((((e_53714 + 0.7) / 5.4) * M_PI))); })); double w_53717 = (11.0 + (9.0 * num(({ const Value t111077 = T5_53709; ({ const Value t111078[] = {Value(3.0), Value(e_53714)}; invoke(t111077, NM(152), SITE(73381), t111078, uint32_t(2)); }); })))); Value l_53718 = listed({listed({Value((a2_53715 - (w_53717 * 0.8))), Value((-8.0))})});
{ double q2_53719 = 0.0;
for (; (q2_53719 <= 8.0); (q2_53719 = (q2_53719 + 1.0))) {
(void)({ const Value t111080 = l_53718; ({ const Value t111081[] = {listed({Value((a2_53715 - (w_53717 * ({ double t111084 = (0.5 - (0.16 * (q2_53719 / 8.0))); (t111084 + (0.12 * num(({ const Value t111082 = T5_53709; ({ const Value t111083[] = {Value((20.0 + q2_53719)), Value(e_53714)}; invoke(t111082, NM(152), SITE(73382), t111083, uint32_t(2)); }); })))); })))), Value(((h4_53716 * q2_53719) / 8.0))})}; invoke(t111080, NM(2), SITE(73383), t111081, uint32_t(1)); }); });
} }
{ double q2_53720 = 8.0;
for (; (q2_53720 >= 0.0); (q2_53720 = (q2_53720 - 1.0))) {
(void)({ const Value t111086 = l_53718; ({ const Value t111087[] = {listed({Value((a2_53715 + (w_53717 * ({ double t111090 = (0.46 - (0.12 * (q2_53720 / 8.0))); (t111090 + (0.14 * num(({ const Value t111088 = T5_53709; ({ const Value t111089[] = {Value((30.0 + q2_53720)), Value(e_53714)}; invoke(t111088, NM(152), SITE(73384), t111089, uint32_t(2)); }); })))); })))), Value(((h4_53716 * q2_53720) / 8.0))})}; invoke(t111086, NM(2), SITE(73385), t111087, uint32_t(1)); }); });
} }
(void)({ const Value t111091 = l_53718; ({ const Value t111092[] = {listed({Value((a2_53715 + (w_53717 * 0.8))), Value((-8.0))})}; invoke(t111091, NM(2), SITE(73386), t111092, uint32_t(1)); }); });
(void)({ const Value t111093 = P15_53711; ({ const Value t111094[] = {l_53718, rock3_53712}; invoke(t111093, NM(260), SITE(73387), t111094, uint32_t(2)); }); });
(void)({ const Value t111095 = P15_53711; ({ const Value t111096[] = {({ const Value t111099 = ({ const Value t111097 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t111098[] = {Value(function(w7903, "", 1, {Value(a2_53715), Value(w_53717), Value(h4_53716)}, 2))}; invoke(t111097, NM(16), SITE(73388), t111098, uint32_t(1)); }); }); ({ const Value t111100[] = {listed({listed({listed({Value((a2_53715 + (w_53717 * 0.08))), Value((h4_53716 * 0.95))}), listed({Value((a2_53715 + (w_53717 * 0.14))), Value((h4_53716 * 0.1))})})})}; invoke(t111099, NM(402), SITE(73389), t111100, uint32_t(1)); }); }), ({ const Value t111101 = K_53707; ({ const Value t111102[] = {G.BLACK2_423, Value(0.28)}; invoke(t111101, NM(248), SITE(73390), t111102, uint32_t(2)); }); }), Value(0.8)}; invoke(t111095, NM(261), SITE(73391), t111096, uint32_t(3)); }); });
(void)({ const Value t111103 = P15_53711; ({ const Value t111104[] = {listed({listed({Value((a2_53715 + (w_53717 * 0.12))), Value(h4_53716)}), listed({Value((a2_53715 + (w_53717 * 0.4))), Value(h4_53716)}), listed({Value((a2_53715 + (w_53717 * 0.5))), Value(0.0)}), listed({Value((a2_53715 + (w_53717 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t111103, NM(265), SITE(73392), t111104, uint32_t(2)); }); });
if (((less(get(get(K_53707, NM(186), SITE(73393)), NM(367), SITE(73394)), Value(0.0), 1) && less(get(get(K_53707, NM(145), SITE(73395)), NM(128), SITE(73396)), Value(0.05), 0)) && (e_53714 < 2.0))) {
{
double u_53722 = (0.3 + (0.5 * std::fabs(std::sin(({ double t111105 = (num(get(K_53707, NM(148), SITE(73397))) * 0.008); (t111105 + e_53714); }))))); double y_53723 = (h4_53716 * u_53722);
(void)({ const Value t111106 = P15_53711; ({ const Value t111107[] = {listed({listed({listed({Value((a2_53715 - (w_53717 * 0.2))), Value(h4_53716)}), listed({Value((a2_53715 - (w_53717 * 0.3))), Value(y_53723)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t111106, NM(261), SITE(73398), t111107, uint32_t(3)); }); });
(void)({ const Value t111108 = P15_53711; ({ const Value t111109[] = {Value((a2_53715 - (w_53717 * 0.34))), Value(y_53723), Value(1.0), Value(1.7), ({ Value t111110 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t111110, e_53714); }), Value(false)}; invoke(t111108, NM(107), SITE(73399), t111109, uint32_t(6)); }); });
(void)({ const Value t111111 = P15_53711; ({ const Value t111112[] = {Value((a2_53715 - (w_53717 * 0.3))), Value(h4_53716), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t111111, NM(107), SITE(73400), t111112, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t111113[] = {K_53707, P15_53711, Value(104.0), Value(15.0), get(i_53708, NM(131), SITE(73401))}; call(G.skirt_676, undefined, t111113, uint32_t(5)); });
return undefined;
}
// silo 17526
Value w7968(const Call& c) { (void)c;     Value P15_54229 = c[0]; Value r_54230 = c[1]; Value s2_54231 = c[2]; 
double n3_54232 = (5.0 + double(i32((num(({ const Value t112568[] = {Value(2.0)}; call(r_54230, undefined, t112568, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_54233 = 0.0;
for (; (e_54233 < n3_54232); (e_54233 = (e_54233 + 1.0))) {
(void)({ const Value t112570 = P15_54229; ({ const Value t112571[] = {Value(((e_54233 - (n3_54232 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t112570, NM(270), SITE(74256), t112571, uint32_t(5)); }); });
} }
(void)({ const Value t112572 = P15_54229; ({ const Value t112573[] = {Value(((-n3_54232) * 4.0)), Value(33.0), Value((n3_54232 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t112572, NM(107), SITE(74257), t112573, uint32_t(5)); }); });
(void)({ const Value t112574 = P15_54229; ({ const Value t112575[] = {Value((n3_54232 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t112574, NM(107), SITE(74258), t112575, uint32_t(5)); }); });
(void)({ const Value t112576 = P15_54229; ({ const Value t112577[] = {Value(((n3_54232 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_54231}; invoke(t112576, NM(269), SITE(74259), t112577, uint32_t(9)); }); });
(void)({ const Value t112578 = P15_54229; ({ const Value t112579[] = {Value(((n3_54232 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t112578, NM(272), SITE(74260), t112579, uint32_t(4)); }); });
return undefined;
}
// function 17582
Value w7976(const Call& c) { Globals& G = *now_; (void)c;   const Value name_54267 = c.fn->held_()[0];  Value K_54268 = c[0]; Value l_54269 = c[1]; Value T5_54270 = c[2]; 
Value p_54271 = element(l_54269, 0.0);
if (less(({ const Value t112651 = get(K_54268, NM(78), SITE(74287)); ({ const Value t112652[] = {get(p_54271, NM(108), SITE(74288)), get(T5_54270, NM(133), SITE(74289))}; invoke(t112651, NM(388), SITE(74290), t112652, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G17_54272 = ({ Value t112653 = G.ROWG_698; element(t112653, add(name_54267, get(T5_54270, NM(133), SITE(74291)))); }); Value church3_54273 = ({ const Value t112656 = ({ const Value t112654 = G17_54272; !truthy(t112654) ? t112654 : Value(!truthy(get(K_54268, NM(1618), SITE(74292)))); }); !truthy(t112656) ? t112656 : ({ const Value t112655[] = {K_54268, get(T5_54270, NM(133), SITE(74293)), get(T5_54270, NM(251), SITE(74294)), G17_54272}; call(G.kindAt_533, undefined, t112655, uint32_t(4)); }); });
if (truthy(church3_54273)) {
{
Value w_54276 = get(element(G.CHURCH_526, church3_54273), NM(4), SITE(74295)); Value P16_54277 = f128(K_54268, made(SHAPE(38), {Value(({ Value t112658 = get(p_54271, NM(7), SITE(74296)); (num(t112658) - ({ double t112657 = (num(w_54276) / 2.0); (t112657 * num(get(T5_54270, NM(250), SITE(74297)))); })); })), get(p_54271, NM(8), SITE(74298)), get(T5_54270, NM(250), SITE(74299)), ({ const Value t112659[] = {K_54268, get(T5_54270, NM(133), SITE(74300))}; call(G.near22_700, undefined, t112659, uint32_t(2)); }), get(T5_54270, NM(254), SITE(74301)), get(T5_54270, NM(152), SITE(74302))}), undefined);
(void)({ const Value t112660 = element(G.CHURCH_526, church3_54273); ({ const Value t112661[] = {P16_54277, get(T5_54270, NM(152), SITE(74303)), Value(double(i32(num(get(T5_54270, NM(251), SITE(74304)))) & i32(4095.0)))}; invoke(t112660, NM(322), SITE(74305), t112661, uint32_t(3)); }); });
return undefined;
}
}
Value k_54274 = ({ Value t112667 = element(G.SET_697, name_54267); element(t112667, ({ Value t112666 = ({ double t112665 = ({ double t112664 = ({ double t112663 = (num(get(T5_54270, NM(251), SITE(74306))) * 5.0); (t112663 + double(i32((num(({ const Value t112662[] = {get(get(K_54268, NM(144), SITE(74307)), NM(131), SITE(74308)), add(Value(1790.0), get(T5_54270, NM(133), SITE(74309))), Value(double(i32((num(get(T5_54270, NM(251), SITE(74310))) / 11.0)) | i32(0.0)))}; call(G.hash_228, undefined, t112662, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t112664, num(lengthOf(element(G.SET_697, name_54267), SITE(74311)))); }); add(Value(t112665), lengthOf(element(G.SET_697, name_54267), SITE(74312))); }); Jmod(num(t112666), num(lengthOf(element(G.SET_697, name_54267), SITE(74313)))); })); }); Value P15_54275 = ({ Value t112671 = made(SHAPE(38), {get(p_54271, NM(7), SITE(74314)), get(p_54271, NM(8), SITE(74315)), get(T5_54270, NM(250), SITE(74316)), ({ const Value t112668[] = {K_54268, get(T5_54270, NM(133), SITE(74317))}; call(G.near22_700, undefined, t112668, uint32_t(2)); }), get(T5_54270, NM(254), SITE(74318)), get(T5_54270, NM(152), SITE(74319))}); f128(K_54268, t112671, made(SHAPE(209), {Value((less(({ const Value t112669 = T5_54270; ({ const Value t112670[] = {Value(9.0)}; invoke(t112669, NM(152), SITE(74320), t112670, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t112672 = get(T5_54270, NM(250), SITE(74321)); set(P15_54275, NM(250), t112672, SITE(74322)); t112672; });
(void)({ const Value t112673 = G.KIND5_696; const Value t112674 = element(t112673, k_54274); ({ const Value t112675[] = {P15_54275, get(T5_54270, NM(152), SITE(74323)), Value(double(i32(num(get(T5_54270, NM(251), SITE(74324)))) & i32(4095.0)))}; call(t112674, t112673, t112675, uint32_t(3)); }); });
return undefined;
}
// inPit 18098
Value w8016(const Call& c) { Globals& G = *now_; (void)c;     Value K_54441 = c[0]; Value i_54442 = c[1]; 
return Value(({ Value t112995 = ({ const Value t112992[] = {get(get(K_54441, NM(144), SITE(74537)), NM(131), SITE(74538)), get(i_54442, NM(77), SITE(74539))}; call(G.pit_686, undefined, t112992, uint32_t(2)); }); (num(t112995) * num(({ const Value t112993 = get(K_54441, NM(144), SITE(74540)); ({ const Value t112994[] = {get(i_54442, NM(77), SITE(74541)), Value(function(w8017, "", 1, {}, 2))}; invoke(t112993, NM(317), SITE(74542), t112994, uint32_t(2)); }); }))); }));
}
// function 18137
Value w8024(const Call& c) { Globals& G = *now_; (void)c;   const Value k_54474 = c.fn->held_()[0];  Value K_54475 = c[0]; Value i_54476 = c[1]; Value T5_54477 = c[2]; 
if ((!truthy(({ const Value t113055[] = {K_54475}; call(G.dug_730, undefined, t113055, uint32_t(1)); })) || less(({ const Value t113056[] = {K_54475, i_54476}; call(G.inPit_729, undefined, t113056, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t113057 = G.sights3_677; const Value t113058 = element(t113057, k_54474); ({ const Value t113059[] = {K_54475, i_54476, T5_54477}; call(t113058, t113057, t113059, uint32_t(3)); }); });
} else {
if (less(({ const Value t113060[] = {K_54475, i_54476}; call(G.inPit_729, undefined, t113060, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t113061 = G.sights3_677; ({ Arr* t113062 = array(2); t113062->push(K_54475); spread(t113062, ({ const Value t113063[] = {K_54475, i_54476, T5_54477, Value((520.0 + (90.0 * num(({ const Value t113064 = T5_54477; ({ const Value t113065[] = {Value(40.0)}; invoke(t113064, NM(152), SITE(74590), t113065, uint32_t(1)); }); })))))}; call(G.move_727, undefined, t113063, uint32_t(4)); })); const Value t113062r = invoke(t113061, NM(2728), SITE(74591), t113062->a, uint32_t(t113062->n)); keep(t113062); t113062r; }); });
}
}
return undefined;
}
// yard 21914
Value w8220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_55279 = c[0]; Value z_55280 = c[1]; 
(void)({ const Value t114888 = g_55279; Value t114887 = get(t114888, NM(49), SITE(75680)); if (t114887.none()) { t114887 = get(g_55279, NM(131), SITE(75682)); set(t114888, NM(49), t114887, SITE(75681)); } t114887; });
return ({ const Value t114889 = self; ({ const Value t114890[] = {made(SHAPE(1360), {get(g_55279, NM(158), SITE(75683)), get(g_55279, NM(58), SITE(75684)), get(g_55279, NM(49), SITE(75685)), get(g_55279, NM(77), SITE(75686)), Value(0.0), Value(1.0), z_55280}), ({ const Value t114891 = self; ({ const Value t114892[] = {({ const Value t114893[] = {get(get(self, NM(1182), SITE(75687)), NM(2741), SITE(75688)), ({ const Value t114894 = self; invoke(t114894, NM(1295), SITE(75689), nullptr, uint32_t(0)); })}; call(G.pickWay_885, undefined, t114893, uint32_t(2)); })}; invoke(t114891, NM(1347), SITE(75690), t114892, uint32_t(1)); }); }), TX(2893)}; invoke(t114889, NM(2737), SITE(75691), t114890, uint32_t(3)); }); });
}
// function 22650
Value w8273(const Call& c) { (void)c;   const Value T5_55510 = c.fn->held_()[0];  Value o_55515 = c[0]; 
return ({ const Value t115609 = get(T5_55510, NM(198), SITE(76454)); ({ const Value t115610[] = {o_55515}; invoke(t115609, NM(292), SITE(76455), t115610, uint32_t(1)); }); });
}
// function 22784
Value w8297(const Call& c) { (void)c;   const Value T5_55593 = c.fn->held_()[0];  Value a2_55604 = c[0]; Value b_55605 = c[1]; 
return Value(({ double t115828 = f8294(a2_55604, T5_55593); (t115828 - f8294(b_55605, T5_55593)); }));
}
// ahead 22926
Value w8308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55660 = c[0]; Value s2_55661 = c[1]; Value v_55662 = c[2]; Value st4_55663 = c[3]; Value open11_55664 = c[4]; Value time_55665 = c[5]; 
Value T5_55666 = get(self, NM(550), SITE(76852)); Value l_55667 = get(T5_55666, NM(198), SITE(76853));
Value hit2_55668 = null; double gap3_55669 = 0.0; double half5_55670 = 0.0;
for (Walk t115974(l_55667); t115974.next();) { Value o_55674 = t115974.now();
if ((((less(get(o_55674, NM(139), SITE(76854)), Value(0.0), 1) && !truthy(get(o_55674, NM(541), SITE(76855)))) && less(get(o_55674, NM(53), SITE(76856)), Value(0.7), 0)) && less(v_55662, add(get(o_55674, NM(182), SITE(76857)), Value(0.6)), 1))) {
{
double h4_55675 = (num(({ Value t115975 = get(o_55674, NM(58), SITE(76858)); add(t115975, get(T5_55666, NM(58), SITE(76859))); })) / 2.0); double g_55676 = ((num(get(o_55674, NM(77), SITE(76860))) - num(s2_55661)) - h4_55675);
if ((((g_55676 > ((-2.0) * h4_55675)) && (g_55676 < Jmax(16.0, ((num(v_55662) - num(get(o_55674, NM(182), SITE(76861)))) * 4.0)))) && (!truthy(hit2_55668) || (g_55676 < gap3_55669)))) {
{
(void)(hit2_55668 = o_55674);
(void)(gap3_55669 = g_55676);
(void)(half5_55670 = h4_55675);
}
}
}
}
}
if (truthy(get(self, NM(1174), SITE(76862)))) {
{
Value c2_55677 = get(self, NM(1174), SITE(76863)); Value o_55678 = get(c2_55677, NM(137), SITE(76864));
if (truthy(({ const bool t115982 = ((!truthy(({ const Value t115976 = l_55667; ({ const Value t115977[] = {o_55678}; invoke(t115976, NM(292), SITE(76865), t115977, uint32_t(1)); }); })) || ({ Value t115978 = get(o_55678, NM(77), SITE(76866)); less(t115978, Value((num(s2_55661) - 25.0)), 0); })) || less(time_55665, add(get(c2_55677, NM(1166), SITE(76867)), Value(3.0)), 1)); t115982 ? Value(t115982) : ({ const Value t115981 = get(c2_55677, NM(883), SITE(76868)); !truthy(t115981) ? t115981 : Value(!truthy(({ const Value t115979 = l_55667; ({ const Value t115980[] = {get(c2_55677, NM(883), SITE(76869))}; invoke(t115979, NM(292), SITE(76870), t115980, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t115983 = null; set(self, NM(1174), t115983, SITE(76871)); t115983; });
(void)({ const Value t115984 = ({ 0.0; undefined; }); set(o_55678, NM(2794), t115984, SITE(76872)); t115984; });
if (truthy(get(c2_55677, NM(2528), SITE(76873)))) {
(void)({ const double t115985 = 0.0; set(get(c2_55677, NM(2528), SITE(76874)), NM(2795), Value(t115985), SITE(76875)); t115985; });
}
}
} else {
{
double r_55679 = (num(get(c2_55677, NM(1166), SITE(76876))) - num(time_55665)); double d_55680 = ({ double t115987 = (num(get(o_55678, NM(77), SITE(76877))) - num(s2_55661)); (t115987 - (num(({ Value t115986 = get(o_55678, NM(58), SITE(76878)); add(t115986, get(T5_55666, NM(58), SITE(76879))); })) / 2.0)); });
if ((r_55679 > 0.8)) {
{
(void)({ const Value t115990 = ({ const Value t115988[] = {Value(((d_55680 / r_55679) - num(v_55662))), Value((num(get(c2_55677, NM(182), SITE(76880))) * 0.72)), Value(({ Value t115989 = get(c2_55677, NM(13), SITE(76881)); Jmin(num(t115989), (num(get(c2_55677, NM(182), SITE(76882))) * 1.25)); }))}; call(G.clamp4_224, undefined, t115988, uint32_t(3)); }); set(o_55678, NM(2794), t115990, SITE(76883)); t115990; });
if (truthy(get(c2_55677, NM(2528), SITE(76884)))) {
(void)({ Value t115993 = get(c2_55677, NM(2528), SITE(76887)); ({ const Value t115992 = ({ Value t115991 = get(o_55678, NM(2794), SITE(76885)); add(t115991, get(c2_55677, NM(2796), SITE(76886))); }); set(t115993, NM(2794), t115992, SITE(76888)); t115992; }); });
}
}
}
}
}
if (truthy(get(self, NM(1174), SITE(76889)))) {
return undefined;
}
}
}
double rel_55671 = (truthy(hit2_55668) ? (num(v_55662) - num(get(hit2_55668, NM(182), SITE(76890)))) : 0.0); Value tail3_55672 = (truthy(hit2_55668) ? ({ const Value t115994 = self; ({ const Value t115995[] = {Value(gap3_55669), Value(half5_55670), Value(rel_55671)}; invoke(t115994, NM(563), SITE(76891), t115995, uint32_t(3)); }); }) : Value(0.0)); Value busy3_55673 = ({ const Value t115996 = hit2_55668; !truthy(t115996) ? t115996 : Value(((gap3_55669 < (rel_55671 * 3.6)) || less(get(T5_55666, NM(951), SITE(76892)), Value(0.1), 1))); });
if (truthy(busy3_55673)) {
{
Value due2_55681 = ({ const Value t116002 = ({ const Value t116001 = ({ const Value t116000 = ({ const Value t115999 = ({ const Value t115998 = ({ const Value t115997 = open11_55664; !truthy(t115997) ? t115997 : Value(less(get(self, NM(514), SITE(76893)), Value(0.0), 0)); }); !truthy(t115998) ? t115998 : Value(equal(get(T5_55666, NM(552), SITE(76894)), Value(1.0))); }); !truthy(t115999) ? t115999 : Value(less(get(T5_55666, NM(951), SITE(76895)), Value(0.6), 0)); }); !truthy(t116000) ? t116000 : Value((rel_55671 > 2.5)); }); !truthy(t116001) ? t116001 : Value(less(tail3_55672, Value(9.0), 0)); }); !truthy(t116002) ? t116002 : Value(less(tail3_55672, Value(1.0), 1)); });
if (truthy(due2_55681)) {
{
Value p_55682 = ({ const Value t116003 = get(T5_55666, NM(105), SITE(76896)); ({ const Value t116004[] = {add(s2_55661, Value(60.0))}; invoke(t116003, NM(53), SITE(76897), t116004, uint32_t(1)); }); }); bool three_55683 = less(({ const Value t116005 = self; invoke(t116005, NM(1295), SITE(76898), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t116006 = self; ({ const Value t116007[] = {s2_55661, v_55662, st4_55663, hit2_55668, tail3_55672, Value(three_55683)}; invoke(t116006, NM(1518), SITE(76899), t116007, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_55682; undefined; });
}
}
{ double i_55684 = (num(lengthOf(l_55667, SITE(76900))) - 1.0);
for (; (i_55684 >= 0.0); (i_55684 = (i_55684 - 1.0))) {
{
Value o_55685 = element(l_55667, i_55684); double d_55686 = (num(get(o_55685, NM(77), SITE(76901))) - num(s2_55661));
if ((((((less(get(o_55685, NM(139), SITE(76902)), Value(0.0), 0) && !truthy(get(o_55685, NM(541), SITE(76903)))) && !truthy(get(o_55685, NM(163), SITE(76904)))) && !truthy(get(o_55685, NM(605), SITE(76905)))) && (d_55686 > ({ double t116009 = G.FAR_935; (t116009 + (num(v_55662) * 0.3)); }))) && ({ double t116010 = (d_55686 / num(add(v_55662, get(o_55685, NM(182), SITE(76906))))); less(Value(t116010), add(tail3_55672, Value(1.6)), 0); }))) {
(void)({ const Value t116011 = l_55667; ({ const Value t116012[] = {Value(i_55684), Value(1.0)}; invoke(t116011, NM(333), SITE(76907), t116012, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t116018 = ({ const Value t116015 = ({ const Value t116014 = ({ const Value t116013 = open11_55664; !truthy(t116013) ? t116013 : Value(less(get(self, NM(1457), SITE(76908)), Value(0.0), 0)); }); !truthy(t116014) ? t116014 : Value(less(get(T5_55666, NM(951), SITE(76909)), Value(0.1), 0)); }); !truthy(t116015) ? t116015 : Value(less(get(T5_55666, NM(951), SITE(76910)), Value((-0.1)), 1)); }); !truthy(t116018) ? t116018 : Value(!truthy(({ const Value t116016 = l_55667; ({ const Value t116017[] = {Value(function(w8309, "", 1, {s2_55661, v_55662}, 2))}; invoke(t116016, NM(55), SITE(76911), t116017, uint32_t(1)); }); }))); }))) {
(void)({ const Value t116019 = self; ({ const Value t116020[] = {s2_55661, v_55662, st4_55663}; invoke(t116019, NM(2797), SITE(76912), t116020, uint32_t(3)); }); });
}
}
return undefined;
}
// find 23642
Value w8374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56024 = c[0]; Value t_56025 = c[1]; Value me_56026 = c[2]; Value W9_56027 = c[3]; Value t116806 = c[4]; if (t116806.undef()) t116806 = ({ const Value t116807 = self; ({ const Value t116808[] = {o_56024, t_56025, me_56026, W9_56027}; invoke(t116807, NM(74), SITE(77709), t116808, uint32_t(4)); }); }); Value list5_56028 = t116806; 
Value E2_56029 = ({ const Value t116809 = self; ({ const Value t116810[] = {o_56024, W9_56027}; invoke(t116809, NM(1328), SITE(77710), t116810, uint32_t(2)); }); }); Value h4_56030 = ({ const Value t116811[] = {o_56024}; call(G.halfOf_957, undefined, t116811, uint32_t(1)); }); Value z0_56031 = ({ const Value t116812 = self; ({ const Value t116813[] = {o_56024}; invoke(t116812, NM(133), SITE(77711), t116813, uint32_t(1)); }); }); Value lo_56032 = add(add(get(E2_56029, NM(1084), SITE(77712)), h4_56030), Value(0.05)); double hi_56033 = ((num(get(E2_56029, NM(654), SITE(77713))) - num(h4_56030)) - 0.05);
if (less(Value(hi_56033), lo_56032, 0)) {
return null;
}
for (Walk t116814(listed({Value(G.GAP_958), Value(G.TIGHT2_959)})); t116814.next();) { Value gap3_56034 = t116814.now();
{
Box* best2_56035 = box(null);
Value at15_56036 = Value(function(w8375, "at15", 2, {lo_56032, Value(hi_56033), o_56024, z0_56031, h4_56030, list5_56028, gap3_56034, E2_56029, me_56026, Value(reinterpret_cast<uint64_t>(best2_56035), 0), self}, 2));
{ double l_56042 = 0.0;
for (; ({ double t116816 = l_56042; (t116816 < std::floor(num(add(get(get(E2_56029, NM(581), SITE(77714)), NM(140), SITE(77715)), Value(0.02))))); }); (l_56042 = (l_56042 + 1.0))) {
(void)({ const Value t116817[] = {Value(({ double t116819 = G.OURS_233; (t116819 + ({ double t116818 = G.LANE_232; (t116818 * l_56042); })); })), Value(0.0)}; call(at15_56036, undefined, t116817, uint32_t(2)); });
} }
{ double l_56043 = 0.0;
for (; ({ double t116821 = l_56043; (t116821 < std::floor(num(add(get(get(E2_56029, NM(581), SITE(77716)), NM(250), SITE(77717)), Value(0.02))))); }); (l_56043 = (l_56043 + 1.0))) {
(void)({ const Value t116822[] = {({ Value t116825 = ({ const Value t116823[] = {get(E2_56029, NM(581), SITE(77718))}; call(G.base_239, undefined, t116823, uint32_t(1)); }); add(t116825, Value(({ double t116824 = G.LANE_232; (t116824 * l_56043); }))); }), Value(0.0)}; call(at15_56036, undefined, t116822, uint32_t(2)); });
} }
(void)({ const Value t116826[] = {z0_56031, Value(0.0)}; call(at15_56036, undefined, t116826, uint32_t(2)); });
(void)({ const Value t116827[] = {lo_56032, Value(0.2)}; call(at15_56036, undefined, t116827, uint32_t(2)); });
(void)({ const Value t116828[] = {Value(hi_56033), Value(0.2)}; call(at15_56036, undefined, t116828, uint32_t(2)); });
for (Walk t116829(list5_56028); t116829.next();) { Value e_56044 = t116829.now();
{
(void)({ const Value t116830[] = {Value(((num(get(e_56044, NM(120), SITE(77719))) - num(h4_56030)) - num(gap3_56034))), Value(0.12)}; call(at15_56036, undefined, t116830, uint32_t(2)); });
(void)({ const Value t116831[] = {add(add(get(e_56044, NM(121), SITE(77720)), h4_56030), gap3_56034), Value(0.12)}; call(at15_56036, undefined, t116831, uint32_t(2)); });
}
}
if (truthy(best2_56035->v)) {
return best2_56035->v;
}
}
}
return null;
}
// claim 23746
Value w8387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56110 = c[0]; Value t_56111 = c[1]; Value me_56112 = c[2]; Value W9_56113 = c[3]; 
Value l_56114 = ({ const Value t116967 = self; ({ const Value t116968[] = {o_56110, t_56111, me_56112, W9_56113}; invoke(t116967, NM(74), SITE(77841), t116968, uint32_t(4)); }); }); Value E2_56115 = ({ const Value t116969 = self; ({ const Value t116970[] = {o_56110, W9_56113}; invoke(t116969, NM(1328), SITE(77842), t116970, uint32_t(2)); }); }); Value wrong_56116 = ({ const Value t116971 = l_56114; ({ const Value t116972[] = {Value(function(w8388, "", 1, {o_56110, E2_56115, self}, 2))}; invoke(t116971, NM(52), SITE(77843), t116972, uint32_t(1)); }); });
for (Walk t116973(wrong_56116); t116973.next();) { Value e_56118 = t116973.now();
{
Value rest5_56119 = ({ const Value t116974 = l_56114; ({ const Value t116975[] = {Value(function(w8389, "", 1, {e_56118}, 2))}; invoke(t116974, NM(52), SITE(77844), t116975, uint32_t(1)); }); }); Value r_56120 = ({ const Value t116976 = self; ({ const Value t116977[] = {o_56110, t_56111, me_56112, W9_56113, rest5_56119}; invoke(t116976, NM(370), SITE(77845), t116977, uint32_t(5)); }); });
if (truthy(({ const Value t116979 = ({ const bool t116978 = !truthy(r_56120); t116978 ? Value(t116978) : get(r_56120, NM(2818), SITE(77846)); }); truthy(t116979) ? t116979 : Value(less(get(r_56120, NM(881), SITE(77847)), Value(0.0), 1)); }))) {
continue;
}
Value q2_56121 = get(e_56118, NM(581), SITE(77848)); Value h4_56122 = ({ const Value t116980[] = {o_56110}; call(G.halfOf_957, undefined, t116980, uint32_t(1)); }); Value L3_56123 = ({ const Value t116981 = self; ({ const Value t116982[] = {q2_56121, W9_56113, o_56110}; invoke(t116981, NM(1007), SITE(77849), t116982, uint32_t(3)); }); }); Value u_56124 = ({ Value t116984; t116984 = ({ const Value t116985 = self; const Value t116986 = get(t116985, NM(2496), SITE(77850)); if (t116986.none()) goto L116983; ({ const Value t116987[] = {q2_56121}; call(t116986, t116985, t116987, uint32_t(1)); }); }); L116983: t116984; });
if (truthy(u_56124)) {
(void)({ const Value t116988 = L3_56123; ({ const Value t116989[] = {u_56124}; invoke(t116988, NM(2), SITE(77851), t116989, uint32_t(1)); }); });
}
Value m3_56125 = Value(function(w8390, "m3", 1, {r_56120, o_56110, h4_56122, self}, 2)); Value way3_56127 = ({ const Value t116990 = self; ({ const Value t116991[] = {q2_56121, Value(function(w8392, "", 0, {q2_56121, e_56118, m3_56125, W9_56113, h4_56122, L3_56123, o_56110, self}, 2))}; invoke(t116990, NM(404), SITE(77852), t116991, uint32_t(2)); }); });
if (truthy(({ const Value t116992 = way3_56127; !truthy(t116992) ? t116992 : Value(!less(get(way3_56127, NM(881), SITE(77853)), Value(0.0), 1)); }))) {
return ({ Obj* t116993 = object(4); copyInto(t116993, r_56120); t116993->put(NM(332), q2_56121); t116993->put(NM(522), get(way3_56127, NM(133), SITE(77854))); t116993->put(NM(105), way3_56127); Value{t116993}; });
}
}
}
return null;
}
// lane 23786
Value w8395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(158), SITE(77907)), null) ? get(self, NM(198), SITE(77902)) : ({ Value t117048 = ({ const Value t117047 = ({ Value t117045; t117045 = ({ const Value t117046 = get(self, NM(581), SITE(77903)); if (t117046.none()) goto L117044; get(t117046, NM(140), SITE(77904)); }); L117044: t117045; }); !t117047.none() ? t117047 : get(self, NM(140), SITE(77905)); }); add(t117048, get(self, NM(158), SITE(77906))); }));
}
// ours 24580
Value w8453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56525 = c[0]; Value v_56526 = c[1]; Value on13_56527 = c[2]; 
Value T5_56528 = get(self, NM(550), SITE(79166));
(void)({ const bool t118206 = false; set(self, NM(1668), Value(t118206), SITE(79167)); t118206; });
if (truthy(get(self, NM(936), SITE(79168)))) {
{
Value c3_56531 = get(self, NM(936), SITE(79169)); Value e_56532 = ({ const Value t118207 = self; ({ const Value t118208[] = {c3_56531, Value(1.0)}; invoke(t118207, NM(1297), SITE(79170), t118208, uint32_t(2)); }); });
if (truthy(({ const bool t118213 = (!truthy(on13_56527) || !truthy(({ const Value t118209 = get(T5_56528, NM(198), SITE(79171)); ({ const Value t118210[] = {c3_56531}; invoke(t118209, NM(292), SITE(79172), t118210, uint32_t(1)); }); }))); t118213 ? Value(t118213) : ({ const Value t118211 = self; ({ const Value t118212[] = {T5_56528, e_56532, Value((2.5 + (num(get(e_56532, NM(182), SITE(79173))) * 0.4)))}; invoke(t118211, NM(2815), SITE(79174), t118212, uint32_t(3)); }); }); }))) {
(void)({ const Value t118214 = null; set(self, NM(936), t118214, SITE(79175)); t118214; });
} else {
if (truthy(({ const Value t118215 = self; ({ const Value t118216[] = {T5_56528, c3_56531}; invoke(t118215, NM(2034), SITE(79176), t118216, uint32_t(2)); }); }))) {
{
(void)({ const Value t118217 = null; set(self, NM(936), t118217, SITE(79177)); t118217; });
({ const Value t118218 = get(self, NM(1875), SITE(79178)); const Value t118220 = get(t118218, NM(1994), SITE(79179)); const double t118221 = (num(t118220) + 1.0); set(t118218, NM(1994), Value(t118221), SITE(79180)); t118221; });
}
} else {
return ({ const Value t118222 = self; ({ const Value t118223[] = {T5_56528, c3_56531}; invoke(t118222, NM(109), SITE(79181), t118223, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on13_56527) || less(v_56526, Value(0.5), 0))) {
return null;
}
Value c2_56529 = null; double d_56530 = 0.0;
for (Walk t118224(get(T5_56528, NM(198), SITE(79182))); t118224.next();) { Value o_56533 = t118224.now();
if (truthy(({ const Value t118231 = ({ const Value t118228 = ({ const Value t118227 = ({ const Value t118226 = ({ const Value t118225[] = {o_56533}; call(G.slow_976, undefined, t118225, uint32_t(1)); }); !truthy(t118226) ? t118226 : Value(less(get(o_56533, NM(139), SITE(79183)), Value(0.0), 1)); }); !truthy(t118227) ? t118227 : Value(!truthy(get(o_56533, NM(541), SITE(79184)))); }); !truthy(t118228) ? t118228 : Value(less(get(o_56533, NM(77), SITE(79185)), s2_56525, 1)); }); !truthy(t118231) ? t118231 : Value(less(({ const Value t118229 = self; ({ const Value t118230[] = {o_56533}; invoke(t118229, NM(53), SITE(79186), t118230, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_56534 = ({ double t118233 = (num(get(o_56533, NM(77), SITE(79187))) - num(s2_56525)); (t118233 - (num(({ Value t118232 = get(o_56533, NM(58), SITE(79188)); add(t118232, get(T5_56528, NM(58), SITE(79189))); })) / 2.0)); });
if (((((g_56534 > (-0.5)) && (g_56534 < 90.0)) && ({ Value t118234 = add(v_56526, Value(6.0)); less(t118234, get(o_56533, NM(182), SITE(79190)), 1); })) && (!truthy(c2_56529) || (g_56534 < d_56530)))) {
{
(void)(c2_56529 = o_56533);
(void)(d_56530 = g_56534);
}
}
}
}
}
if (!truthy(c2_56529)) {
return null;
}
if (truthy(({ const bool t118238 = ({ double t118235 = d_56530; (t118235 < (9.0 + (Jmax(0.0, (num(v_56526) - num(get(c2_56529, NM(182), SITE(79191))))) * 4.5))); }); !t118238 ? Value(t118238) : ({ const Value t118236 = self; ({ const Value t118237[] = {T5_56528, c2_56529, Value(d_56530), Value(1.2), Value(Jmax(num(v_56526), (num(on13_56527) / 3.6)))}; invoke(t118236, NM(1622), SITE(79192), t118237, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t118239 = c2_56529; set(self, NM(936), t118239, SITE(79193)); t118239; });
({ const Value t118240 = get(self, NM(1875), SITE(79194)); const Value t118242 = get(t118240, NM(2845), SITE(79195)); const double t118243 = (num(t118242) + 1.0); set(t118240, NM(2845), Value(t118243), SITE(79196)); t118243; });
return ({ const Value t118244 = self; ({ const Value t118245[] = {T5_56528, c2_56529}; invoke(t118244, NM(109), SITE(79197), t118245, uint32_t(2)); }); });
}
}
(void)({ const bool t118246 = true; set(self, NM(1668), Value(t118246), SITE(79198)); t118246; });
return null;
}
// shrug 26249
Value w8594(const Call& c) { Globals& G = *now_; (void)c;     Value t_57156 = c[0]; 
Value a2_57157 = ({ const Value t120339[] = {t_57156, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_1017, undefined, t120339, uint32_t(4)); });
return made(SHAPE(1416), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_57157))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_57157))))}), Value(0.05)});
}
// gun 26329
Value w8646(const Call& c) { Globals& G = *now_; (void)c;     Value t_57212 = c[0]; 
return made(SHAPE(1422), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t120427[] = {Value((num(t_57212) * 60.0))}; call(G.sin2_1006, undefined, t120427, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t120428[] = {Value((num(t_57212) * 70.0))}; call(G.sin2_1006, undefined, t120428, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// grow3 30455
Value f8739(Value v2_57583, double r_57584, bool on13_57585) { 
return ({ const Value t121041 = v2_57583; ({ const Value t121042[] = {Value(function(w8740, "", 2, {Value(r_57584), v2_57583, Value(on13_57585)}, 2))}; invoke(t121041, NM(16), SITE(81856), t121042, uint32_t(1)); }); });
}
// old 31743
Value w8869(const Call& c) { Globals& G = *now_; (void)c;     Value K_58134 = c[0]; Value i_58135 = c[1]; Value B13_58136 = c[2]; Value T5_58137 = c[3]; 
Value P15_58138 = get(T5_58137, NM(663), SITE(82888)); Value plaster_58139 = listed({Value(216.0), Value(203.0), Value(176.0)}); Value dark5_58140 = listed({Value(96.0), Value(76.0), Value(62.0)}); Value tile_58141 = ({ const Value t122640[] = {K_58134, T5_58137, listed({Value(88.0), Value(98.0), Value(108.0)})}; call(G.top_1224, undefined, t122640, uint32_t(3)); });
(void)({ const Value t122641 = B13_58136; ({ const Value t122642[] = {Value(5.2), Value(0.0), Value(5.8), Value(3.3), ({ const Value t122643[] = {listed({Value(176.0), Value(168.0), Value(152.0)})}; call(P15_58138, undefined, t122643, uint32_t(1)); })}; invoke(t122641, NM(229), SITE(82889), t122642, uint32_t(5)); }); });
(void)({ const Value t122644 = B13_58136; ({ const Value t122645[] = {listed({listed({Value(4.9), Value(3.2)}), listed({Value(5.4), Value(4.2)}), listed({Value(10.8), Value(4.2)}), listed({Value(11.5), Value(3.2)})}), tile_58141}; invoke(t122644, NM(293), SITE(82890), t122645, uint32_t(2)); }); });
(void)({ const Value t122646 = B13_58136; ({ const Value t122647[] = {Value(5.8), Value(0.0), Value(4.6), Value(2.7), ({ const Value t122648[] = {listed({Value(84.0), Value(88.0), Value(90.0)})}; call(P15_58138, undefined, t122648, uint32_t(1)); })}; invoke(t122646, NM(229), SITE(82891), t122647, uint32_t(5)); }); });
(void)({ const Value t122649 = B13_58136; ({ const Value t122650[] = {Value(6.1), Value(1.2), Value(0.5), Value(1.3), ({ const Value t122651[] = {listed({Value(172.0), Value(60.0), Value(50.0)})}; call(P15_58138, undefined, t122651, uint32_t(1)); }), Value(false)}; invoke(t122649, NM(229), SITE(82892), t122650, uint32_t(6)); }); });
{ double e_58142 = 0.0;
for (; (e_58142 < 3.0); (e_58142 = (e_58142 + 1.0))) {
(void)({ const Value t122653 = B13_58136; ({ const Value t122654[] = {Value(9.2), Value((0.1 + (e_58142 * 0.3))), Value(0.9), Value(0.28), ({ const Value t122655[] = {listed({Value(42.0), Value(44.0), Value(46.0)})}; call(P15_58138, undefined, t122655, uint32_t(1)); })}; invoke(t122653, NM(229), SITE(82893), t122654, uint32_t(5)); }); });
} }
(void)({ const Value t122656 = B13_58136; ({ const Value t122657[] = {Value((-5.2)), Value(0.0), Value(10.4), Value(6.1), ({ const Value t122658[] = {plaster_58139}; call(P15_58138, undefined, t122658, uint32_t(1)); })}; invoke(t122656, NM(229), SITE(82894), t122657, uint32_t(5)); }); });
(void)({ const Value t122659 = B13_58136; ({ const Value t122660[] = {listed({listed({Value((-6.2)), Value(5.9)}), listed({Value((-4.4)), Value(8.3)}), listed({Value(4.4), Value(8.3)}), listed({Value(6.2), Value(5.9)})}), tile_58141}; invoke(t122659, NM(293), SITE(82895), t122660, uint32_t(2)); }); });
if (less(get(B13_58136, NM(250), SITE(82896)), Value(5.0), 1)) {
(void)({ const Value t122661 = B13_58136; ({ const Value t122662[] = {({ Arr* t122663 = array(4); t122663->push(listed({listed({Value((-5.8)), Value(6.5)}), listed({Value(5.8), Value(6.5)})})); t122663->push(listed({listed({Value((-5.3)), Value(7.1)}), listed({Value(5.3), Value(7.1)})})); t122663->push(listed({listed({Value((-4.8)), Value(7.7)}), listed({Value(4.8), Value(7.7)})})); spread(t122663, ({ const Value t122664[] = {Value(6.0), Value(8.2), Value((-4.2)), Value(4.2), Value(0.6)}; call(G.cols_1223, undefined, t122664, uint32_t(5)); })); Value{t122663}; }), Value(0.6), Value(0.35)}; invoke(t122661, NM(261), SITE(82897), t122662, uint32_t(3)); }); });
}
if (!truthy(get(T5_58137, NM(414), SITE(82898)))) {
(void)({ const Value t122665 = B13_58136; ({ const Value t122666[] = {Value((-4.7)), Value(8.2), Value(9.4), Value(0.3), tile_58141}; invoke(t122665, NM(229), SITE(82899), t122666, uint32_t(5)); }); });
}
(void)({ const Value t122667 = T5_58137; ({ const Value t122668[] = {B13_58136}; invoke(t122667, NM(435), SITE(82900), t122668, uint32_t(1)); }); });
(void)({ const Value t122669 = B13_58136; ({ const Value t122670[] = {Value((-5.2)), Value(2.7), Value(10.4), Value(0.72), ({ const Value t122671[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_58138, undefined, t122671, uint32_t(1)); })}; invoke(t122669, NM(229), SITE(82901), t122670, uint32_t(5)); }); });
(void)({ const Value t122672[] = {K_58134, B13_58136, T5_58137, ({ const Value t122673[] = {i_58135}; call(G.larkOf_615, undefined, t122673, uint32_t(1)); }), Value(0.0), Value(2.84), Value(0.5), listed({Value(58.0), Value(84.0), Value(110.0)})}; call(G.say2_1221, undefined, t122672, uint32_t(8)); });
{ double e_58143 = 0.0;
for (; (e_58143 < 3.0); (e_58143 = (e_58143 + 1.0))) {
{
double x_58144 = ((-4.6) + (e_58143 * 3.2));
(void)({ const Value t122675 = B13_58136; ({ const Value t122676[] = {Value(x_58144), Value(4.05), Value(2.7), Value(1.6), ({ const Value t122677[] = {K_58134, T5_58137, ({ const Value t122678[] = {get(i_58135, NM(131), SITE(82902)), Value(e_58143)}; call(G.hash_228, undefined, t122678, uint32_t(2)); }), listed({Value(214.0), Value(204.0), Value(178.0)})}; call(G.lit4_1220, undefined, t122677, uint32_t(4)); })}; invoke(t122675, NM(229), SITE(82903), t122676, uint32_t(5)); }); });
(void)({ const Value t122679 = B13_58136; ({ const Value t122680[] = {({ Arr* t122681 = array(2); t122681->push(listed({listed({Value((x_58144 + 1.35)), Value(4.05)}), listed({Value((x_58144 + 1.35)), Value(5.65)})})); spread(t122681, (less(get(B13_58136, NM(250), SITE(82904)), Value(6.0), 1) ? listed({listed({listed({Value(x_58144), Value(4.6)}), listed({Value((x_58144 + 2.7)), Value(4.6)})}), listed({listed({Value(x_58144), Value(5.1)}), listed({Value((x_58144 + 2.7)), Value(5.1)})})}) : Value(array()))); Value{t122681}; }), Value(0.9), Value(0.8), dark5_58140}; invoke(t122679, NM(261), SITE(82905), t122680, uint32_t(4)); }); });
}
} }
(void)({ const Value t122682 = B13_58136; ({ const Value t122683[] = {Value((-5.4)), Value(3.45), Value(10.8), Value(0.16), ({ const Value t122684[] = {dark5_58140}; call(P15_58138, undefined, t122684, uint32_t(1)); })}; invoke(t122682, NM(229), SITE(82906), t122683, uint32_t(5)); }); });
(void)({ const Value t122685 = B13_58136; ({ const Value t122686[] = {({ Arr* t122687 = array(2); spread(t122687, ({ const Value t122688[] = {Value(3.6), Value(4.4), Value((-5.2)), Value(5.2), Value(0.32)}; call(G.cols_1223, undefined, t122688, uint32_t(5)); })); t122687->push(listed({listed({Value((-5.4)), Value(4.4)}), listed({Value(5.4), Value(4.4)})})); Value{t122687}; }), Value(Jmax(0.8, (0.05 * num(get(B13_58136, NM(250), SITE(82907)))))), Value(1.0), dark5_58140}; invoke(t122685, NM(261), SITE(82908), t122686, uint32_t(4)); }); });
if ((less(get(get(K_58134, NM(186), SITE(82909)), NM(278), SITE(82910)), Value(0.3), 1) && !truthy(get(K_58134, NM(508), SITE(82911))))) {
for (Walk t122689(listed({listed({Value((-4.2)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value((-2.5)), listed({Value(196.0), Value(116.0), Value(118.0)})}), listed({Value(1.4), listed({Value(140.0), Value(168.0), Value(190.0)})})})); t122689.next();) { const Value t122690 = listOf(t122689.now()); Value x_58145 = element(t122690, 0.0); Value q2_58146 = element(t122690, 1.0);
{
(void)({ const Value t122691 = B13_58136; ({ const Value t122692[] = {x_58145, Value(3.72), Value(1.35), Value(0.82), ({ const Value t122693[] = {q2_58146}; call(P15_58138, undefined, t122693, uint32_t(1)); })}; invoke(t122691, NM(229), SITE(82912), t122692, uint32_t(5)); }); });
(void)({ const Value t122694 = B13_58136; ({ const Value t122695[] = {listed({listed({listed({add(x_58145, Value(0.45)), Value(3.72)}), listed({add(x_58145, Value(0.45)), Value(4.54)})}), listed({listed({add(x_58145, Value(0.9)), Value(3.72)}), listed({add(x_58145, Value(0.9)), Value(4.54)})})}), Value(0.5), Value(0.3)}; invoke(t122694, NM(261), SITE(82913), t122695, uint32_t(3)); }); });
}
}
}
{ double e_58147 = 0.0;
for (; (e_58147 < 4.0); (e_58147 = (e_58147 + 1.0))) {
{
double x_58148 = ((-7.6) + (e_58147 * 0.58));
(void)({ const Value t122697 = B13_58136; ({ const Value t122698[] = {Value(x_58148), Value(0.0), Value(0.42), Value(0.34), ({ const Value t122699[] = {listed({Value(150.0), Value(92.0), Value(66.0)})}; call(P15_58138, undefined, t122699, uint32_t(1)); })}; invoke(t122697, NM(229), SITE(82914), t122698, uint32_t(5)); }); });
{ double g_58149 = 0.0;
for (; (g_58149 < 3.0); (g_58149 = (g_58149 + 1.0))) {
(void)({ const Value t122701 = B13_58136; ({ const Value t122702[] = {Value(((x_58148 + 0.08) + (g_58149 * 0.13))), Value((0.5 + (0.1 * double(i32(g_58149) & i32(1.0))))), Value(0.13), ({ const Value t122703[] = {(truthy(double(i32(e_58147) & i32(1.0))) ? listed({Value(226.0), Value(188.0), Value(72.0)}) : (truthy(double(i32(g_58149) & i32(1.0))) ? listed({Value(104.0), Value(132.0), Value(78.0)}) : listed({Value(214.0), Value(140.0), Value(160.0)})))}; call(P15_58138, undefined, t122703, uint32_t(1)); })}; invoke(t122701, NM(246), SITE(82915), t122702, uint32_t(4)); }); });
} }
}
} }
if (!truthy(get(T5_58137, NM(414), SITE(82916)))) {
{
(void)({ const Value t122704 = B13_58136; ({ const Value t122705[] = {Value((-10.4)), Value(0.0), Value(1.5), Value(0.1), ({ const Value t122706[] = {dark5_58140}; call(P15_58138, undefined, t122706, uint32_t(1)); }), Value(false)}; invoke(t122704, NM(229), SITE(82917), t122705, uint32_t(6)); }); });
(void)({ const Value t122707 = B13_58136; ({ const Value t122708[] = {Value((-10.6)), Value(0.4), Value(1.9), Value(0.1), ({ const Value t122709[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; call(P15_58138, undefined, t122709, uint32_t(1)); })}; invoke(t122707, NM(229), SITE(82918), t122708, uint32_t(5)); }); });
(void)({ const Value t122710 = B13_58136; ({ const Value t122711[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(0.4)})}), listed({listed({Value((-8.9)), Value(0.0)}), listed({Value((-8.9)), Value(0.4)})})}), Value(1.4), Value(1.0), dark5_58140}; invoke(t122710, NM(261), SITE(82919), t122711, uint32_t(4)); }); });
(void)({ const Value t122712 = B13_58136; ({ const Value t122713[] = {Value(12.3), Value(0.24), Value(0.24), ({ const Value t122714[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_58138, undefined, t122714, uint32_t(1)); })}; invoke(t122712, NM(246), SITE(82920), t122713, uint32_t(4)); }); });
(void)({ const Value t122715 = B13_58136; ({ const Value t122716[] = {Value(13.1), Value(0.15), Value(0.15), ({ const Value t122717[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_58138, undefined, t122717, uint32_t(1)); })}; invoke(t122715, NM(246), SITE(82921), t122716, uint32_t(4)); }); });
(void)({ const Value t122718 = B13_58136; ({ const Value t122719[] = {listed({listed({listed({Value(12.3), Value(0.24)}), listed({Value(12.3), Value(0.72)}), listed({Value(12.1), Value(0.78)})}), listed({listed({Value(12.3), Value(0.5)}), listed({Value(13.0), Value(0.34)}), listed({Value(13.1), Value(0.15)})})}), Value(1.8), Value(1.0), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t122718, NM(261), SITE(82922), t122719, uint32_t(4)); }); });
}
}
return undefined;
}
// others 32376
Value w8905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(135), SITE(83214))) ? ({ const Value t123183 = get(self, NM(198), SITE(83212)); ({ const Value t123184[] = {Value(function(w8906, "", 1, {}, 2))}; invoke(t123183, NM(52), SITE(83213), t123184, uint32_t(1)); }); }) : Value(array()));
}
// function 32647
Value w8939(const Call& c) { (void)c;   const Value b_58457 = c.fn->held_()[0];  Value t_58458 = c[0]; 
return Value(f779(b_58457, get(t_58458, NM(107), SITE(83866)), Value(0.05), Value(0.05)));
}
// table3 33231
Value w8980(const Call& c) { (void)c;     Value S37_58586 = c[0]; Value t124329 = c[1]; if (t124329.undef()) t124329 = Value(1.8); Value w_58587 = t124329; 
return ({ const Value t124330 = S37_58586; ({ const Value t124331[] = {(equal(get(get(S37_58586, NM(956), SITE(84297)), NM(56), SITE(84298)), TX(41)) ? TX(703) : ({ const Value t124332 = S37_58586; ({ const Value t124333[] = {TX(6811), TX(703)}; invoke(t124332, NM(946), SITE(84296), t124333, uint32_t(2)); }); })), get(S37_58586, NM(7), SITE(84299)), Value((num(get(S37_58586, NM(133), SITE(84300))) - 0.04)), made(SHAPE(1483), {({ const Value t124334 = S37_58586; ({ const Value t124335[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t124334, NM(946), SITE(84301), t124335, uint32_t(3)); }); })})}; invoke(t124330, NM(954), SITE(84302), t124331, uint32_t(4)); }); });
}
// function 38142
Value w9105(const Call& c) { (void)c;   const Value S37_58932 = c.fn->held_()[0];  Value a2_58937 = c[0]; Value i_58938 = c[1]; 
return ({ const Value t126566 = a2_58937; ({ const Value t126567[] = {Value(({ double t126568 = (num(get(S37_58932, NM(7), SITE(85878))) - 1.6); (t126568 + (num(i_58938) * 0.75)); })), ({ Value t126569 = get(S37_58932, NM(133), SITE(85879)); add(t126569, Value((0.05 * double(i32(num(i_58938)) & i32(1.0))))); })}; invoke(t126566, NM(945), SITE(85880), t126567, uint32_t(2)); }); });
}
// out 39369
Value w9179(const Call& c) { (void)c; Value self = c.self;  const Value L3_59177 = c.fn->held_()[0]; const bool near13_59179 = truthy(c.fn->held_()[1]);  Value who4_59181 = c[0]; Value t127361 = c[1]; if (t127361.undef()) t127361 = Value(0.0); Value seat3_59182 = t127361; 
(void)({ const Value t127362 = L3_59177; ({ const Value t127363[] = {TX(1182), Value((-16.0)), self}; invoke(t127362, NM(930), SITE(86540), t127363, uint32_t(3)); }); });
(void)({ const Value t127364 = L3_59177; ({ const Value t127365[] = {TX(1121), Value((-15.0)), self, Value(1.3)}; invoke(t127364, NM(930), SITE(86541), t127365, uint32_t(4)); }); });
Value a2_59183 = ({ const Value t127366 = L3_59177; ({ const Value t127367[] = {who4_59181, Value(({ Value t127368 = add(get(self, NM(7), SITE(86542)), Value(0.3)); (num(t127368) - (num(seat3_59182) * 0.9)); })), ({ Value t127369 = get(self, NM(109), SITE(86543)); add(t127369, Value(((near13_59179 ? (-0.05) : 0.05) * num(seat3_59182)))); })}; invoke(t127366, NM(466), SITE(86544), t127367, uint32_t(3)); }); });
(void)({ const Value t127370 = ({ Value t127374 = get(L3_59177, NM(896), SITE(86547)); Value t127375 = get(a2_59183, NM(7), SITE(86548)); f1521(t127374, a2_59183, t127375, get(a2_59183, NM(133), SITE(86549)), undefined); }); const Value t127371 = listOf(t127370); ({ const Value t127372 = element(t127371, 0.0); set(a2_59183, NM(7), t127372, SITE(86545)); t127372; }); ({ const Value t127373 = element(t127371, 1.0); set(a2_59183, NM(133), t127373, SITE(86546)); t127373; }); t127370; });
return a2_59183;
}
// function 39654
Value w9213(const Call& c) { (void)c;     Value S37_59293 = c[0]; 
return Value(!truthy(get(get(S37_59293, NM(919), SITE(87023)), NM(119), SITE(87024))));
}
// pieces 39936
Value w9278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59514 = c[0]; 
Value out10_59515 = Value(array()); Value P15_59516 = get(self, NM(956), SITE(87513));
if (!truthy(P15_59516)) {
return out10_59515;
}
Value at15_59517 = Value(function(w9279, "at15", 1, {P15_59516, K_59514, out10_59515, self}, 2));
for (Walk t128377(get(self, NM(12), SITE(87514))); t128377.next();) { Value a2_59523 = t128377.now();
(void)({ const Value t128378[] = {a2_59523}; call(at15_59517, undefined, t128378, uint32_t(1)); });
}
for (Walk t128379(({ const Value t128380 = self; invoke(t128380, NM(285), SITE(87515), nullptr, uint32_t(0)); })); t128379.next();) { Value a2_59524 = t128379.now();
(void)({ const Value t128381[] = {a2_59524}; call(at15_59517, undefined, t128381, uint32_t(1)); });
}
for (Walk t128382(({ const Value t128383 = self; invoke(t128383, NM(285), SITE(87516), nullptr, uint32_t(0)); })); t128382.next();) { Value a2_59525 = t128382.now();
if (truthy(({ const Value t128388 = ({ const Value t128387 = ({ const Value t128386 = ({ const Value t128385 = ({ const Value t128384 = get(a2_59525, NM(953), SITE(87517)); !truthy(t128384) ? t128384 : get(a2_59525, NM(984), SITE(87518)); }); !truthy(t128385) ? t128385 : Value(!truthy(get(a2_59525, NM(979), SITE(87519)))); }); !truthy(t128386) ? t128386 : Value(!truthy(get(a2_59525, NM(955), SITE(87520)))); }); !truthy(t128387) ? t128387 : Value(!truthy(get(a2_59525, NM(488), SITE(87521)))); }); !truthy(t128388) ? t128388 : Value(!truthy(get(a2_59525, NM(447), SITE(87522)))); }))) {
(void)({ const Value t128389 = out10_59515; ({ const Value t128390[] = {listed({add(get(a2_59525, NM(133), SITE(87523)), Value(0.01)), Value(function(w9281, "", 0, {K_59514, P15_59516, a2_59525}, 2))})}; invoke(t128389, NM(2), SITE(87524), t128390, uint32_t(1)); }); });
}
}
return out10_59515;
}
// function 46156
Value w9486(const Call& c) { (void)c;   const Value q2_60683 = c.fn->held_()[0]; const Value k_60692 = c.fn->held_()[1];  Value d_60699 = c[0]; Value i_60700 = c[1]; 
return Value((({ Value t130777 = element(element(q2_60683, add(i_60700, Value(1.0))), k_60692); (num(t130777) - num(element(element(q2_60683, i_60700), k_60692))); }) / num(d_60699)));
}
// function 46788
Value w9532(const Call& c) { Globals& G = *now_; (void)c;   const Value i_60828 = c.fn->held_()[0];   
double x_60829 = (num(element(element(G.SEAT2_1478, i_60828), 0.0)) - 8.0); Value all6_60830 = ({ const Value t131045 = ({ const Value t131043 = ({ const Value t131041 = ({ const Value t131039 = ({ const Value t131036 = Value(array()); ({ const Value t131037[] = {({ const Value t131038 = get(element(G.D4_1477, i_60828), NM(281), SITE(89259)); truthy(t131038) ? t131038 : Value(array()); })}; invoke(t131036, NM(402), SITE(89260), t131037, uint32_t(1)); }); }); ({ const Value t131040[] = {TX(220)}; invoke(t131039, NM(17), SITE(89261), t131040, uint32_t(1)); }); }); ({ const Value t131042[] = {regex(TX(1528), "")}; invoke(t131041, NM(20), SITE(89262), t131042, uint32_t(1)); }); }); ({ const Value t131044[] = {Value(function(w9533, "", 1, {}, 2))}; invoke(t131043, NM(52), SITE(89263), t131044, uint32_t(1)); }); }); ({ const Value t131046[] = {Value(function(w9534, "", 1, {}, 2))}; invoke(t131045, NM(16), SITE(89264), t131046, uint32_t(1)); }); }); Value l_60831 = ({ const Value t131047 = all6_60830; ({ const Value t131048[] = {Value(function(w9535, "", 1, {Value(x_60829)}, 2))}; invoke(t131047, NM(52), SITE(89265), t131048, uint32_t(1)); }); });
return Value(({ double t131053 = (num(get(element(G.D4_1477, i_60828), NM(444), SITE(89266))) - 9.0); Jmin(t131053, num(({ const Value t131049 = global(NM(14), SITE(89267)); ({ Arr* t131050 = array(1); spread(t131050, ({ const Value t131051 = (truthy(lengthOf(l_60831, SITE(89269))) ? l_60831 : listed({listed({Value(0.0), Value((num(get(element(G.D4_1477, i_60828), NM(444), SITE(89268))) - 9.0))})})); ({ const Value t131052[] = {Value(function(w9536, "", 1, {}, 2))}; invoke(t131051, NM(16), SITE(89270), t131052, uint32_t(1)); }); })); const Value t131050r = invoke(t131049, NM(303), SITE(89271), t131050->a, uint32_t(t131050->n)); keep(t131050); t131050r; }); }))); }));
}
// function 48263
Value w9635(const Call& c) { (void)c;     Value q2_60910 = c[0]; 
return ({ const Value t131194 = get(q2_60910, NM(1583), SITE(89334)); truthy(t131194) ? t131194 : Value(0.0); });
}
// far7 48424
double f9680(Value X_61080, Value w_61036) { Globals& G = *now_; 
return ({ Value t131558 = ({ const Value t131555[] = {({ const Value t131556 = w_61036; ({ const Value t131557[] = {X_61080}; invoke(t131556, NM(141), SITE(89572), t131557, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t131555, uint32_t(1)); }); (num(t131558) - G.OURS_233); });
}
Value w9680(const Call& c) { (void)c; const Value w_61036 = c.fn->held_()[0]; return Value(f9680(c[0], w_61036)); }
// tileRow 48763
Value w9741(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G7_1555)) {
(void)({ const Value t132097 = ({ Value t132096 = G.going_1559; if (!truthy(t132096)) { t132096 = call(G.tiles_6488, undefined, nullptr, uint32_t(0)); G.going_1559 = t132096; } t132096; }); invoke(t132097, NM(514), SITE(89705), nullptr, uint32_t(0)); });
}
return undefined;
}
// cc 49246
Value w9779(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61796 = c[0]; Value ph_61797 = c[1]; Value r_61798 = c[2]; 
Value a2_61799 = ({ const Value t132629[] = {Value((-0.6)), Value(0.6)}; call(r_61798, undefined, t132629, uint32_t(2)); }); double ca_61800 = std::cos(num(a2_61799)); double sa_61801 = std::sin(num(a2_61799)); Value k_61802 = ({ const Value t132630[] = {Value(9.0), Value(12.0)}; call(r_61798, undefined, t132630, uint32_t(2)); }); Value s0_61803 = ({ const Value t132631[] = {s2_61796, Value(7.0)}; call(G.hash_228, undefined, t132631, uint32_t(2)); }); Value s1_61804 = ({ const Value t132632[] = {s2_61796, Value(8.0)}; call(G.hash_228, undefined, t132632, uint32_t(2)); });
return Value(function(w9780, "", 3, {s0_61803, s1_61804, ph_61797, Value(ca_61800), Value(sa_61801), k_61802}, 2));
}
// function 49900
Value w9814(const Call& c) { (void)c;     Value a2_62015 = c[0]; Value q2_62016 = c[1]; 
return Value(double(i32(num(({ double t132897 = (num(a2_62015) * 31.0); add(Value(t132897), ({ const Value t132895 = q2_62016; ({ const Value t132896[] = {Value(0.0)}; invoke(t132895, NM(166), SITE(89807), t132896, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// ease5 53104
Value w10032(const Call& c) { Globals& G = *now_; (void)c;     Value u_63718 = c[0]; 
(void)(u_63718 = ({ const Value t137301[] = {u_63718}; call(G.clamp8_1677, undefined, t137301, uint32_t(1)); }));
return Value(({ double t137303 = ({ Value t137302 = u_63718; (num(t137302) * num(u_63718)); }); (t137303 * (3.0 - (2.0 * num(u_63718)))); }));
}
// pegboard 53653
Value w10088(const Call& c) { Globals& G = *now_; (void)c;     Value p_63947 = c[0]; Value t137853 = c[1]; if (t137853.undef()) t137853 = Value(object()); Value s2_63948 = t137853; 
(void)({ const Value t137854 = p_63947; ({ const Value t137855[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(7107)}; invoke(t137854, NM(152), SITE(93950), t137855, uint32_t(5)); }); });
if (less(get(p_63947, NM(158), SITE(93951)), Value(40.0), 1)) {
{ double a2_63949 = 0.06;
for (; (a2_63949 < 1.24); (void)(a2_63949 = (a2_63949 + 0.08))) {
{ double b_63950 = 0.06;
for (; (b_63950 < 0.76); (void)(b_63950 = (b_63950 + 0.08))) {
(void)({ const Value t137858 = p_63947; ({ const Value t137859[] = {Value(a2_63949), Value(b_63950), Value(0.012), Value(0.012), TX(7108), Value(0.0)}; invoke(t137858, NM(152), SITE(93952), t137859, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t137860 = G.SPAN_1717; ({ const Value t137861[] = {Value(function(w10089, "", 2, {s2_63948, p_63947}, 2))}; invoke(t137860, NM(21), SITE(93953), t137861, uint32_t(1)); }); });
(void)({ const Value t137862 = p_63947; ({ const Value t137863[] = {TX(7109), TX(7110), TX(1687), Value(0.02)}; invoke(t137862, NM(232), SITE(93954), t137863, uint32_t(4)); }); });
(void)({ const Value t137864 = p_63947; ({ const Value t137865[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_1687, Value(0.03)}; invoke(t137864, NM(198), SITE(93955), t137865, uint32_t(3)); }); });
(void)({ const Value t137866 = p_63947; ({ const Value t137867[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4115), Value(0.035)}; invoke(t137866, NM(198), SITE(93956), t137867, uint32_t(3)); }); });
(void)({ const Value t137868 = p_63947; ({ const Value t137869[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL3_1685, Value(0.014)}; invoke(t137868, NM(198), SITE(93957), t137869, uint32_t(3)); }); });
(void)({ const Value t137870 = p_63947; ({ const Value t137871[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(4018), Value(0.035)}; invoke(t137870, NM(198), SITE(93958), t137871, uint32_t(3)); }); });
(void)({ const Value t137872 = p_63947; ({ const Value t137873[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL3_1685, Value(0.014)}; invoke(t137872, NM(198), SITE(93959), t137873, uint32_t(3)); }); });
(void)({ const Value t137874 = p_63947; ({ const Value t137875[] = {TX(7111), Value(0.0), G.BLACK5_1690, Value(0.02)}; invoke(t137874, NM(232), SITE(93960), t137875, uint32_t(4)); }); });
(void)({ const Value t137876 = p_63947; ({ const Value t137877[] = {TX(7112), Value(0.0), G.STEEL3_1685, Value(0.018)}; invoke(t137876, NM(232), SITE(93961), t137877, uint32_t(4)); }); });
return undefined;
}
// brink 56678
Value w10295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64811 = c[0]; Value z_64812 = c[1]; 
if (less(z_64812, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_64813 = get(self, NM(4), SITE(95108)); Value RG_64814 = get(self, NM(389), SITE(95109)); Value c2_64815 = ({ const Value t139778 = w_64813; ({ const Value t139779[] = {X_64811}; invoke(t139778, NM(112), SITE(95110), t139779, uint32_t(1)); }); }); double left_64816 = (num(X_64811) - num(get(c2_64815, NM(123), SITE(95111)))); double right_64817 = (num(get(c2_64815, NM(75), SITE(95112))) - num(X_64811)); bool own9_64818 = !!truthy(get(element(RG_64814, get(c2_64815, NM(114), SITE(95113))), NM(153), SITE(95114)));
if ((Jmin(left_64816, right_64817) > 2400.0)) {
return Value((own9_64818 ? 10000.0 : 0.0));
}
bool l_64819 = (left_64816 < right_64817); double d_64820 = (l_64819 ? left_64816 : right_64817); Value o_64821 = ({ const Value t139780 = w_64813; ({ const Value t139781[] = {(l_64819 ? Value((num(get(c2_64815, NM(123), SITE(95115))) - 1.0)) : add(get(c2_64815, NM(75), SITE(95116)), Value(1.0)))}; invoke(t139780, NM(112), SITE(95117), t139781, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_64814, get(o_64821, NM(114), SITE(95118))), NM(153), SITE(95119))) == own9_64818)) {
return Value((own9_64818 ? 10000.0 : 0.0));
}
double id_64822 = Jround(num((l_64819 ? get(c2_64815, NM(123), SITE(95120)) : get(c2_64815, NM(75), SITE(95121))))); Value sd_64823 = get(w_64813, NM(131), SITE(95122)); double e_64824 = ({ double t139788 = ({ double t139785 = (((own9_64818 ? d_64820 : (-d_64820)) - 46.0) - (26.0 * num(({ const Value t139782[] = {sd_64823, Value(1700.0), Value((id_64822 + (num(z_64812) / 60.0)))}; call(G.noise_229, undefined, t139782, uint32_t(3)); })))); (t139785 - ({ double t139784 = (num(z_64812) * 0.3); (t139784 * num(({ const Value t139783[] = {sd_64823, Value(1701.0), Value((id_64822 + (std::log(num(z_64812)) * 2.3)))}; call(G.noise_229, undefined, t139783, uint32_t(3)); }))); })); }); (t139788 - ({ double t139787 = Jmin(9.0, (num(z_64812) * 0.06)); (t139787 * num(({ const Value t139786[] = {sd_64823, Value(1702.0), Value((num(X_64811) / (3.0 + (num(z_64812) * 0.04))))}; call(G.noise_229, undefined, t139786, uint32_t(3)); }))); })); });
return Value(((e_64824 <= 0.0) ? 0.0 : ({ double t139790 = Jmax(500.0, (num(z_64812) * 1.6)); (t139790 * num(({ const Value t139789[] = {Value(e_64824), Value(0.0), Value((40.0 + (num(z_64812) * 0.1)))}; call(G.ease_227, undefined, t139789, uint32_t(3)); }))); })));
}
// borgo 61949
Value w10374(const Call& c) { Globals& G = *now_; (void)c;     Value K_65327 = c[0]; Value i_65328 = c[1]; Value T5_65329 = c[2]; 
Value A3_65330 = (truthy(({ const Value t140800[] = {K_65327}; call(G.river3_1952, undefined, t140800, uint32_t(1)); })) ? ({ const Value t140799[] = {K_65327, i_65328, T5_65329, Value(12.0)}; call(G.across_1958, undefined, t140799, uint32_t(4)); }) : made(SHAPE(1630), {T5_65329}));
if (!truthy(A3_65330)) {
return undefined;
}
Value P15_65331 = ({ const Value t140801[] = {K_65327, get(A3_65330, NM(550), SITE(95711)), made(SHAPE(209), {Value((less(({ const Value t140802 = T5_65329; ({ const Value t140803[] = {Value(1.0)}; invoke(t140802, NM(152), SITE(95712), t140803, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1963, undefined, t140801, uint32_t(3)); }); double n3_65332 = (11.0 + double(i32((num(({ const Value t140804 = T5_65329; ({ const Value t140805[] = {Value(2.0)}; invoke(t140804, NM(152), SITE(95713), t140805, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_65333 = 3.0;
for (; (q2_65333 >= 0.0); (q2_65333 = (q2_65333 - 1.0))) {
{
double k_65334 = (n3_65332 - (q2_65333 * 2.0));
{ double e_65335 = 0.0;
for (; (e_65335 < k_65334); (e_65335 = (e_65335 + 1.0))) {
{
double a2_65336 = ({ double t140811 = ((e_65335 - (k_65334 / 2.0)) * 11.4); (t140811 + (5.0 * num(({ const Value t140808 = T5_65329; ({ const Value t140809[] = {Value(({ double t140810 = (q2_65333 * 20.0); (t140810 + e_65335); }))}; invoke(t140808, NM(152), SITE(95714), t140809, uint32_t(1)); }); })))); }); double b_65337 = ({ double t140814 = (q2_65333 * 8.5); (t140814 + (2.5 * num(({ const Value t140812 = T5_65329; ({ const Value t140813[] = {Value((40.0 + e_65335)), Value(q2_65333)}; invoke(t140812, NM(152), SITE(95715), t140813, uint32_t(2)); }); })))); });
if (less(({ const Value t140815 = T5_65329; ({ const Value t140816[] = {Value((60.0 + e_65335)), Value(q2_65333)}; invoke(t140815, NM(152), SITE(95716), t140816, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t140817[] = {P15_65331, Value((a2_65336 + 4.0)), Value(b_65337), Value(13.0), Value(double(i32(e_65335) & i32(3.0)))}; call(G.cypress_1961, undefined, t140817, uint32_t(5)); });
continue;
}
}
(void)({ const Value t140818[] = {P15_65331, Value(a2_65336), Value((b_65337 - (5.0 * double((q2_65333 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t140819 = T5_65329; ({ const Value t140820[] = {Value((80.0 + e_65335)), Value(q2_65333)}; invoke(t140819, NM(152), SITE(95717), t140820, uint32_t(2)); }); }))))), Value(({ double t140823 = (2.0 + double(i32((num(({ const Value t140821 = T5_65329; ({ const Value t140822[] = {Value((90.0 + e_65335)), Value(q2_65333)}; invoke(t140821, NM(152), SITE(95718), t140822, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t140823 + ((q2_65333 > 0.0) ? 1.0 : 0.0)); })), ({ Value t140825 = ({ Value t140824 = get(i_65328, NM(131), SITE(95719)); add(t140824, Value((e_65335 * 7.0))); }); add(t140825, Value((q2_65333 * 41.0))); }), made(SHAPE(1631), {Value(((q2_65333 == 0.0) && less(get(T5_65329, NM(250), SITE(95720)), Value(0.8), 1)))})}; call(G.casa_1964, undefined, t140818, uint32_t(7)); });
}
} }
if ((q2_65333 == 2.0)) {
(void)({ const Value t140826[] = {P15_65331, Value((6.0 + (20.0 * (num(({ const Value t140827 = T5_65329; ({ const Value t140828[] = {Value(4.0)}; invoke(t140827, NM(152), SITE(95721), t140828, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_65328, NM(131), SITE(95722)), Value(double(i32((num(({ const Value t140829 = T5_65329; ({ const Value t140830[] = {Value(5.0)}; invoke(t140829, NM(152), SITE(95723), t140830, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_1965, undefined, t140826, uint32_t(7)); });
}
}
} }
(void)({ const Value t140831 = P15_65331; ({ const Value t140832[] = {Value(((-n3_65332) * 6.0)), Value((-1.6)), Value((n3_65332 * 12.4)), Value(2.0), G.STONE2_1955}; invoke(t140831, NM(107), SITE(95724), t140832, uint32_t(5)); }); });
{ double e_65338 = 0.0;
for (; truthy(({ const bool t140834 = (e_65338 < 7.0); !t140834 ? Value(t140834) : get(A3_65330, NM(115), SITE(95725)); })); (e_65338 = (e_65338 + 1.0))) {
{
double a2_65339 = (((-n3_65332) * 5.6) + ((e_65338 * n3_65332) * 1.8));
(void)({ const Value t140835 = P15_65331; ({ const Value t140836[] = {listed({listed({Value(a2_65339), Value((-1.5))}), listed({Value((a2_65339 + 0.6)), Value((-2.6))}), listed({Value((a2_65339 + 5.0)), Value((-2.6))}), listed({Value((a2_65339 + 6.0)), Value((-1.4))})}), ({ Value t140837 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t140837, Jmod(e_65338, 3.0)); }), Value(false)}; invoke(t140835, NM(260), SITE(95726), t140836, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_65330, NM(115), SITE(95727)))) {
(void)({ const Value t140838[] = {K_65327, P15_65331, Value(((-n3_65332) * 6.0)), Value((n3_65332 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_433, undefined, t140838, uint32_t(6)); });
}
return undefined;
}
// newhut 62304
Value w10400(const Call& c) { Globals& G = *now_; (void)c;     Value K_65546 = c[0]; Value i_65547 = c[1]; Value T5_65548 = c[2]; 
Value P15_65549 = f128(K_65546, T5_65548, made(SHAPE(1321), {({ const Value t141471 = K_65546; ({ const Value t141472[] = {Value(0.8), get(T5_65548, NM(250), SITE(96109))}; invoke(t141471, NM(30), SITE(96110), t141472, uint32_t(2)); }); }), Value((less(({ const Value t141473 = T5_65548; ({ const Value t141474[] = {Value(1.0)}; invoke(t141473, NM(152), SITE(96111), t141474, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t141475 = P15_65549; ({ const Value t141476[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_1957}; invoke(t141475, NM(260), SITE(96112), t141476, uint32_t(2)); }); });
(void)({ const Value t141477 = P15_65549; ({ const Value t141478[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t141477, NM(260), SITE(96113), t141478, uint32_t(2)); }); });
(void)({ const Value t141479 = P15_65549; ({ const Value t141480[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t141479, NM(265), SITE(96114), t141480, uint32_t(2)); }); });
(void)({ const Value t141481 = P15_65549; ({ const Value t141482[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_65547, NM(131), SITE(96115))}; invoke(t141481, NM(269), SITE(96116), t141482, uint32_t(9)); }); });
(void)({ const Value t141483 = P15_65549; ({ const Value t141484[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t141483, NM(107), SITE(96117), t141484, uint32_t(5)); }); });
(void)({ const Value t141485 = P15_65549; ({ const Value t141486[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_65547, NM(131), SITE(96118)), Value(1.0)), made(SHAPE(450), {Value(1.0), Value(0.9)})}; invoke(t141485, NM(269), SITE(96119), t141486, uint32_t(10)); }); });
(void)({ const Value t141487 = P15_65549; ({ const Value t141488[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P15_65549, NM(254), SITE(96120)), Value(0.9)}; invoke(t141487, NM(261), SITE(96121), t141488, uint32_t(3)); }); });
(void)({ const Value t141489 = P15_65549; ({ const Value t141490[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t141489, NM(260), SITE(96122), t141490, uint32_t(3)); }); });
(void)({ const Value t141491 = P15_65549; ({ const Value t141492[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t141491, NM(107), SITE(96123), t141492, uint32_t(5)); }); });
if (less(get(get(K_65546, NM(186), SITE(96124)), NM(367), SITE(96125)), Value(0.0), 1)) {
{ double e_65550 = 0.0;
for (; (e_65550 < 5.0); (e_65550 = (e_65550 + 1.0))) {
(void)({ const Value t141494 = P15_65549; ({ const Value t141495[] = {Value(((-20.0) + (e_65550 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t141496 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t141496, Jmod(e_65550, 3.0)); }), Value(false)}; invoke(t141494, NM(107), SITE(96126), t141495, uint32_t(6)); }); });
} }
}
return undefined;
}
// chest 63410
Value w10535(const Call& c) { (void)c;     Value e_66229 = c[0]; 
return Value((less(get(e_66229, NM(348), SITE(97178)), Value(270.0), 1) && less(get(e_66229, NM(348), SITE(97179)), Value(358.0), 0)));
}
// warm7 64154
Value w10610(const Call& c) { (void)c;     Value e_66564 = c[0]; 
return Value(less(get(e_66564, NM(347), SITE(97622)), Value(0.25), 0));
}
// roof 64503
Value w10636(const Call& c) { (void)c;     Value K_66632 = c[0]; Value i_66633 = c[1]; Value B13_66634 = c[2]; Value T5_66635 = c[3]; Value box10_66636 = c[4]; 
const Value t143970 = K_66632; needObject(t143970); Value c2_66637 = get(t143970, NM(154), SITE(97699)); Value css12_66638 = get(t143970, NM(248), SITE(97700)); Value L3_66639 = get(t143970, NM(186), SITE(97701)); Value F6_66640 = ({ const Value t143971[] = {Value(22.0)}; call(box10_66636, undefined, t143971, uint32_t(1)); }); double y_66641 = 4.5; Value wood4_66642 = ({ const Value t143972 = T5_66635; ({ const Value t143973[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t143972, NM(663), SITE(97702), t143973, uint32_t(1)); }); }); Value snow2_66643 = get(K_66632, NM(347), SITE(97703));
for (Walk t143974(listed({Value((-12.0)), Value(12.0)})); t143974.next();) { Value x_66645 = t143974.now();
{
(void)({ const Value t143975 = B13_66634; ({ const Value t143976[] = {Value((num(x_66645) - 0.16)), Value(0.0), Value(0.32), Value(y_66641), wood4_66642}; invoke(t143975, NM(229), SITE(97704), t143976, uint32_t(5)); }); });
(void)({ const Value t143977 = B13_66634; ({ const Value t143978[] = {listed({listed({listed({x_66645, Value(3.4)}), listed({add(x_66645, Value((less(x_66645, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_66641)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t143977, NM(261), SITE(97705), t143978, uint32_t(4)); }); });
}
}
(void)({ const Value t143979 = c2_66637; invoke(t143979, NM(174), SITE(97706), nullptr, uint32_t(0)); });
(void)({ const Value t143980 = c2_66637; ({ const Value t143981[] = {({ const Value t143982 = B13_66634; ({ const Value t143983[] = {Value((-13.4))}; invoke(t143982, NM(108), SITE(97707), t143983, uint32_t(1)); }); }), ({ const Value t143984 = B13_66634; ({ const Value t143985[] = {Value(y_66641)}; invoke(t143984, NM(256), SITE(97708), t143985, uint32_t(1)); }); })}; invoke(t143980, NM(181), SITE(97709), t143981, uint32_t(2)); }); });
(void)({ const Value t143986 = c2_66637; ({ const Value t143987[] = {({ const Value t143988 = B13_66634; ({ const Value t143989[] = {Value(13.4)}; invoke(t143988, NM(108), SITE(97710), t143989, uint32_t(1)); }); }), ({ const Value t143990 = B13_66634; ({ const Value t143991[] = {Value(y_66641)}; invoke(t143990, NM(256), SITE(97711), t143991, uint32_t(1)); }); })}; invoke(t143986, NM(180), SITE(97712), t143987, uint32_t(2)); }); });
(void)({ const Value t143992 = c2_66637; ({ const Value t143993[] = {({ const Value t143994 = F6_66640; ({ const Value t143995[] = {Value(13.4)}; invoke(t143994, NM(108), SITE(97713), t143995, uint32_t(1)); }); }), ({ const Value t143996 = F6_66640; ({ const Value t143997[] = {Value(y_66641)}; invoke(t143996, NM(256), SITE(97714), t143997, uint32_t(1)); }); })}; invoke(t143992, NM(180), SITE(97715), t143993, uint32_t(2)); }); });
(void)({ const Value t143998 = c2_66637; ({ const Value t143999[] = {({ const Value t144000 = F6_66640; ({ const Value t144001[] = {Value((-13.4))}; invoke(t144000, NM(108), SITE(97716), t144001, uint32_t(1)); }); }), ({ const Value t144002 = F6_66640; ({ const Value t144003[] = {Value(y_66641)}; invoke(t144002, NM(256), SITE(97717), t144003, uint32_t(1)); }); })}; invoke(t143998, NM(180), SITE(97718), t143999, uint32_t(2)); }); });
(void)({ const Value t144004 = c2_66637; invoke(t144004, NM(179), SITE(97719), nullptr, uint32_t(0)); });
(void)({ const Value t144010 = ({ const Value t144005[] = {({ const Value t144006 = K_66632; ({ const Value t144007[] = {({ const Value t144008 = T5_66635; ({ const Value t144009[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t144008, NM(663), SITE(97720), t144009, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L3_66639, NM(218), SITE(97721)))))}; invoke(t144006, NM(249), SITE(97722), t144007, uint32_t(3)); }); })}; call(css12_66638, undefined, t144005, uint32_t(1)); }); set(c2_66637, NM(25), t144010, SITE(97723)); t144010; });
(void)({ const Value t144011 = c2_66637; invoke(t144011, NM(176), SITE(97724), nullptr, uint32_t(0)); });
(void)({ const Value t144012 = B13_66634; ({ const Value t144013[] = {listed({listed({Value((-14.0)), Value((y_66641 - 0.1))}), listed({Value((-12.6)), Value((y_66641 + 1.5))}), listed({Value(12.6), Value((y_66641 + 1.5))}), listed({Value(14.0), Value((y_66641 - 0.1))})}), ({ const Value t144014 = T5_66635; ({ const Value t144015[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t144014, NM(663), SITE(97725), t144015, uint32_t(1)); }); })}; invoke(t144012, NM(293), SITE(97726), t144013, uint32_t(2)); }); });
Value l_66644 = Value(array());
{ double e_66646 = 1.0;
for (; (e_66646 < 4.0); (e_66646 = (e_66646 + 1.0))) {
(void)({ const Value t144017 = l_66644; ({ const Value t144018[] = {listed({listed({Value(((-14.0) + ((1.4 * e_66646) / 4.0))), Value(((y_66641 - 0.1) + ((1.6 * e_66646) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_66646) / 4.0))), Value(((y_66641 - 0.1) + ((1.6 * e_66646) / 4.0)))})})}; invoke(t144017, NM(2), SITE(97727), t144018, uint32_t(1)); }); });
} }
(void)({ const Value t144019 = B13_66634; ({ const Value t144020[] = {l_66644, Value(0.8), Value(0.4)}; invoke(t144019, NM(261), SITE(97728), t144020, uint32_t(3)); }); });
if (less(snow2_66643, Value(0.3), 1)) {
(void)({ const Value t144021 = B13_66634; ({ const Value t144022[] = {listed({listed({Value((-14.0)), Value((y_66641 + 0.1))}), listed({Value((-12.7)), Value((y_66641 + 1.5))}), listed({Value((-12.4)), Value(((y_66641 + 1.5) + (0.4 * num(snow2_66643))))}), listed({Value(12.4), Value(((y_66641 + 1.5) + (0.4 * num(snow2_66643))))}), listed({Value(12.7), Value((y_66641 + 1.5))}), listed({Value(14.0), Value((y_66641 + 0.1))}), listed({Value(12.4), Value((y_66641 + 0.9))}), listed({Value(6.0), Value((y_66641 + 0.7))}), listed({Value(0.0), Value((y_66641 + 1.0))}), listed({Value((-7.0)), Value((y_66641 + 0.75))})}), ({ const Value t144023 = K_66632; ({ const Value t144024[] = {get(L3_66639, NM(78), SITE(97729)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L3_66639, NM(278), SITE(97730))))))}; invoke(t144023, NM(249), SITE(97731), t144024, uint32_t(3)); }); }), Value(false)}; invoke(t144021, NM(293), SITE(97732), t144022, uint32_t(3)); }); });
}
(void)({ const Value t144025 = B13_66634; ({ const Value t144026[] = {Value((-13.8)), Value((y_66641 - 0.32)), Value(27.6), Value(0.3), wood4_66642}; invoke(t144025, NM(229), SITE(97733), t144026, uint32_t(5)); }); });
(void)({ const Value t144027 = B13_66634; ({ const Value t144028[] = {get(i_66633, NM(64), SITE(97734)), Value(0.0), Value((y_66641 + 0.45)), Value(0.74), ({ const Value t144029[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_66638, undefined, t144029, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t144027, NM(37), SITE(97735), t144028, uint32_t(7)); }); });
if (less(get(L3_66639, NM(218), SITE(97736)), Value(0.01), 1)) {
{
(void)({ const Value t144033 = ({ const Value t144030[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t144031 = L3_66639; ({ const Value t144032[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t144031, NM(126), SITE(97737), t144032, uint32_t(4)); }); }))))}; call(css12_66638, undefined, t144030, uint32_t(2)); }); set(c2_66637, NM(25), t144033, SITE(97738)); t144033; });
{ double e_66647 = (-10.0);
for (; (e_66647 <= 10.0); (void)(e_66647 = (e_66647 + 4.0))) {
(void)({ const Value t144035 = c2_66637; ({ const Value t144036[] = {({ const Value t144037 = B13_66634; ({ const Value t144038[] = {Value(e_66647)}; invoke(t144037, NM(108), SITE(97739), t144038, uint32_t(1)); }); }), ({ const Value t144039 = B13_66634; ({ const Value t144040[] = {Value((y_66641 - 0.34))}; invoke(t144039, NM(256), SITE(97740), t144040, uint32_t(1)); }); }), Value((1.4 * num(get(B13_66634, NM(250), SITE(97741))))), Value(1.6)}; invoke(t144035, NM(44), SITE(97742), t144036, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// truckstop 65724
Value w10732(const Call& c) { Globals& G = *now_; (void)c;     Value K_67175 = c[0]; Value i_67176 = c[1]; Value T5_67177 = c[2]; 
const Value t145582 = T5_67177; needObject(t145582); Value r_67178 = get(t145582, NM(152), SITE(98631)); Value P15_67179 = ({ const Value t145583[] = {K_67175, get(T5_67177, NM(108), SITE(98632)), add(get(T5_67177, NM(8), SITE(98633)), Value(1.0)), get(T5_67177, NM(250), SITE(98634)), get(T5_67177, NM(48), SITE(98635))}; call(G.pen4_2081, undefined, t145583, uint32_t(5)); });
(void)({ const double t145584 = 0.9; set(get(K_67175, NM(154), SITE(98636)), NM(177), Value(t145584), SITE(98637)); t145584; });
(void)({ const Value t145585 = P15_67179; ({ const Value t145586[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t145587 = T5_67177; ({ const Value t145588[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t145587, NM(255), SITE(98638), t145588, uint32_t(1)); }); })}; invoke(t145585, NM(107), SITE(98639), t145586, uint32_t(5)); }); });
(void)({ const Value t145589 = P15_67179; ({ const Value t145590[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t145591 = T5_67177; ({ const Value t145592[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t145591, NM(255), SITE(98640), t145592, uint32_t(1)); }); })}; invoke(t145589, NM(107), SITE(98641), t145590, uint32_t(5)); }); });
{ double e_67180 = 0.0;
for (; (e_67180 < 6.0); (e_67180 = (e_67180 + 1.0))) {
(void)({ const Value t145594 = P15_67179; ({ const Value t145595[] = {Value(((-38.6) + (e_67180 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t145596[] = {K_67175, Value(0.15)}; call(G.pane2_2080, undefined, t145596, uint32_t(2)); })}; invoke(t145594, NM(107), SITE(98642), t145595, uint32_t(5)); }); });
} }
(void)({ const Value t145597 = P15_67179; ({ const Value t145598[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t145599 = T5_67177; ({ const Value t145600[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t145599, NM(255), SITE(98643), t145600, uint32_t(1)); }); })}; invoke(t145597, NM(107), SITE(98644), t145598, uint32_t(5)); }); });
(void)({ const Value t145601 = P15_67179; ({ const Value t145602[] = {({ const Value t145603 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t145604[] = {Value(function(w10733, "", 1, {}, 2))}; invoke(t145603, NM(16), SITE(98645), t145604, uint32_t(1)); }); }), get(T5_67177, NM(48), SITE(98646)), Value(1.2)}; invoke(t145601, NM(261), SITE(98647), t145602, uint32_t(3)); }); });
if (less(get(get(K_67175, NM(186), SITE(98648)), NM(218), SITE(98649)), Value(0.01), 1)) {
{
(void)({ Value t145608 = get(K_67175, NM(154), SITE(98653)); ({ const Value t145607 = ({ const Value t145605 = K_67175; ({ const Value t145606[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_67175, NM(186), SITE(98650)), NM(218), SITE(98651)))))}; invoke(t145605, NM(248), SITE(98652), t145606, uint32_t(2)); }); }); set(t145608, NM(25), t145607, SITE(98654)); t145607; }); });
{ double e_67182 = (-8.0);
for (; (e_67182 < 15.0); (void)(e_67182 = (e_67182 + 4.0))) {
(void)({ const Value t145610 = get(K_67175, NM(154), SITE(98655)); ({ const Value t145611[] = {({ const Value t145612 = P15_67179; ({ const Value t145613[] = {Value(e_67182)}; invoke(t145612, NM(108), SITE(98656), t145613, uint32_t(1)); }); }), ({ const Value t145614 = P15_67179; ({ const Value t145615[] = {Value(5.9)}; invoke(t145614, NM(256), SITE(98657), t145615, uint32_t(1)); }); }), Value((1.6 * num(get(T5_67177, NM(250), SITE(98658))))), Value(1.3)}; invoke(t145610, NM(44), SITE(98659), t145611, uint32_t(4)); }); });
} }
(void)({ const Value t145616[] = {K_67175, ({ const Value t145617 = P15_67179; ({ const Value t145618[] = {Value(3.0)}; invoke(t145617, NM(108), SITE(98660), t145618, uint32_t(1)); }); }), ({ const Value t145619 = P15_67179; ({ const Value t145620[] = {Value(3.0)}; invoke(t145619, NM(256), SITE(98661), t145620, uint32_t(1)); }); }), Value((16.0 * num(get(T5_67177, NM(250), SITE(98662))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_67175, NM(186), SITE(98663)), NM(218), SITE(98664)))))}; call(G.glow2_2082, undefined, t145616, uint32_t(6)); });
}
}
(void)({ const Value t145621 = P15_67179; ({ const Value t145622[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T5_67177, NM(48), SITE(98665)), Value(1.1)}; invoke(t145621, NM(261), SITE(98666), t145622, uint32_t(3)); }); });
(void)({ const Value t145623 = P15_67179; ({ const Value t145624[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t145625 = T5_67177; ({ const Value t145626[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t145625, NM(255), SITE(98667), t145626, uint32_t(1)); }); })}; invoke(t145623, NM(107), SITE(98668), t145624, uint32_t(5)); }); });
(void)({ const Value t145627[] = {K_67175, P15_67179, TX(7512), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_2078, NM(347), SITE(98669))}; call(G.neonText_2084, undefined, t145627, uint32_t(7)); });
(void)({ const Value t145628[] = {K_67175, P15_67179, TX(7513), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_2078, NM(924), SITE(98670))}; call(G.neonText_2084, undefined, t145628, uint32_t(7)); });
{ double e_67183 = 0.0;
for (; (e_67183 < 3.0); (e_67183 = (e_67183 + 1.0))) {
if (less(({ const Value t145630[] = {Value((10.0 + e_67183))}; call(r_67178, undefined, t145630, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t145631 = K_67175; ({ const Value t145632[] = {made(SHAPE(1673), {((e_67183 == 1.0) ? TX(7514) : TX(7515)), ({ Value t145633 = add(get(i_67176, NM(77), SITE(98671)), Value(34.0)); add(t145633, Value((e_67183 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(7516), ({ Value t145635 = listed({TX(2010), TX(7517), TX(7518), TX(7519)}); element(t145635, double(i32((num(({ const Value t145634[] = {Value((20.0 + e_67183))}; call(r_67178, undefined, t145634, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_67176, NM(133), SITE(98672))) - 2.0)), Value(function(w10734, "", 1, {K_67175, i_67176}, 2))}; invoke(t145631, NM(1501), SITE(98673), t145632, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 67273
Value w10878(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_67871 = c.fn->held_()[0];  Value K_67872 = c[0]; Value i_67873 = c[1]; Value T5_67874 = c[2]; 
if (!truthy(({ const Value t147139[] = {K_67872, i_67873}; call(G.wet3_2025, undefined, t147139, uint32_t(2)); }))) {
return ({ const Value t147140[] = {K_67872, i_67873, T5_67874}; call(f3_67871, undefined, t147140, uint32_t(3)); });
}
Value z_67875 = add(({ const Value t147141[] = {get(K_67872, NM(144), SITE(99644)), get(i_67873, NM(77), SITE(99645))}; call(G.far2_505, undefined, t147141, uint32_t(2)); }), Value(24.0));
if (less(z_67875, Value(200.0), 0)) {
return undefined;
}
double m3_67876 = ({ Value t147142 = get(K_67872, NM(196), SITE(99646)); (num(t147142) / num(add(z_67875, get(K_67872, NM(300), SITE(99647))))); });
(void)({ const Value t147143[] = {K_67872, ({ Obj* t147144 = object(2); copyInto(t147144, i_67873); t147144->put(NM(133), z_67875); Value{t147144}; }), ({ Obj* t147145 = object(5); copyInto(t147145, T5_67874); t147145->put(NM(108), ({ const Value t147146 = K_67872; ({ const Value t147147[] = {get(i_67873, NM(77), SITE(99648)), z_67875}; invoke(t147146, NM(311), SITE(99649), t147147, uint32_t(2)); }); })); t147145->put(NM(8), add(({ const Value t147148 = K_67872; ({ const Value t147149[] = {({ const Value t147150 = get(K_67872, NM(78), SITE(99650)); ({ const Value t147151[] = {get(i_67873, NM(77), SITE(99651)), z_67875}; invoke(t147150, NM(53), SITE(99652), t147151, uint32_t(2)); }); }), z_67875}; invoke(t147148, NM(312), SITE(99653), t147149, uint32_t(2)); }); }), Value(1.0))); t147145->put(NM(250), Value(m3_67876)); t147145->put(NM(255), ({ const Value t147152[] = {K_67872, z_67875}; call(G.near23_2012, undefined, t147152, uint32_t(2)); })); Value{t147145}; })}; call(f3_67871, undefined, t147143, uint32_t(3)); });
return undefined;
}
// function 68892
Value w10998(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68447 = c.fn->held_()[0];  Value __68455 = c[0]; Value e_68456 = c[1]; 
return listed({Value(((-32.0) + (num(e_68456) * 8.6))), ({ Value t148479 = listed({TX(2006), TX(1338), TX(2098), TX(2099)}); element(t148479, double(i32(num(add(e_68456, get(i_68447, NM(131), SITE(100425))))) & i32(3.0))); }), ({ Value t148481 = G.PAINT_2243; element(t148481, Jmod(num(({ double t148480 = (num(e_68456) * 3.0); add(Value(t148480), get(i_68447, NM(131), SITE(100426))); })), 7.0)); }), Value((truthy(double(i32(num(e_68456)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// blimphall 69371
Value w11040(const Call& c) { Globals& G = *now_; (void)c;     Value K_68720 = c[0]; Value i_68721 = c[1]; Value T5_68722 = c[2]; 
Value P15_68723 = ({ const Value t149287[] = {K_68720, T5_68722, made(SHAPE(1321), {({ const Value t149288 = K_68720; ({ const Value t149289[] = {Value(0.5), get(T5_68722, NM(250), SITE(100928))}; invoke(t149288, NM(30), SITE(100929), t149289, uint32_t(2)); }); }), Value((less(({ const Value t149290 = T5_68722; ({ const Value t149291[] = {Value(1.0)}; invoke(t149290, NM(152), SITE(100930), t149291, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t149287, uint32_t(3)); }); Value l_68724 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_68727 = 0.0;
for (; (e_68727 <= 16.0); (e_68727 = (e_68727 + 1.0))) {
{
double a2_68728 = (M_PI * (1.0 - (e_68727 / 16.0)));
(void)({ const Value t149293 = l_68724; ({ const Value t149294[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_68728)))), Value((56.0 * Jpow(std::sin(a2_68728), 0.8)))})}; invoke(t149293, NM(2), SITE(100931), t149294, uint32_t(1)); }); });
}
} }
(void)({ const Value t149295 = l_68724; ({ const Value t149296[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t149295, NM(2), SITE(100932), t149296, uint32_t(1)); }); });
(void)({ const Value t149297 = P15_68723; ({ const Value t149298[] = {l_68724, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t149297, NM(260), SITE(100933), t149298, uint32_t(2)); }); });
(void)({ const Value t149299 = P15_68723; ({ const Value t149300[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t149299, NM(261), SITE(100934), t149300, uint32_t(3)); }); });
(void)({ const Value t149301 = P15_68723; ({ const Value t149302[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t149301, NM(260), SITE(100935), t149302, uint32_t(2)); }); });
(void)({ const Value t149303 = P15_68723; ({ const Value t149304[] = {({ const Value t149305 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t149306[] = {Value(function(w11041, "", 1, {}, 2))}; invoke(t149305, NM(16), SITE(100936), t149306, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t149303, NM(261), SITE(100937), t149304, uint32_t(3)); }); });
double b_68725 = (20.0 + (1.2 * std::sin((num(get(K_68720, NM(148), SITE(100938))) * 0.3)))); double a0_68726 = 112.0;
(void)({ const Value t149307 = P15_68723; ({ const Value t149308[] = {Value(a0_68726), Value(b_68725), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t149307, NM(263), SITE(100939), t149308, uint32_t(5)); }); });
(void)({ const Value t149309 = P15_68723; ({ const Value t149310[] = {listed({listed({Value((a0_68726 - 28.0)), Value((b_68725 - 2.0))}), listed({Value(a0_68726), Value((b_68725 - 8.2))}), listed({Value((a0_68726 + 28.0)), Value((b_68725 - 2.0))}), listed({Value((a0_68726 + 20.0)), Value((b_68725 - 5.6))}), listed({Value(a0_68726), Value((b_68725 - 8.4))}), listed({Value((a0_68726 - 20.0)), Value((b_68725 - 5.6))})}), Value(0.2)}; invoke(t149309, NM(265), SITE(100940), t149310, uint32_t(2)); }); });
(void)({ const Value t149311 = P15_68723; ({ const Value t149312[] = {Value((a0_68726 - 5.0)), Value((b_68725 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t149311, NM(107), SITE(100941), t149312, uint32_t(5)); }); });
(void)({ const Value t149313 = P15_68723; ({ const Value t149314[] = {listed({listed({Value((a0_68726 + 22.0)), Value((b_68725 + 4.0))}), listed({Value((a0_68726 + 29.0)), Value((b_68725 + 10.0))}), listed({Value((a0_68726 + 34.0)), Value((b_68725 + 10.0))}), listed({Value((a0_68726 + 30.0)), Value((b_68725 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t149313, NM(260), SITE(100942), t149314, uint32_t(2)); }); });
(void)({ const Value t149315 = P15_68723; ({ const Value t149316[] = {listed({listed({listed({Value((a0_68726 - 34.0)), Value((-6.0))}), listed({Value((a0_68726 - 34.0)), Value((b_68725 + 1.0))}), listed({Value((a0_68726 - 29.0)), Value(b_68725)})})}), get(P15_68723, NM(254), SITE(100943)), Value(1.2)}; invoke(t149315, NM(261), SITE(100944), t149316, uint32_t(3)); }); });
(void)({ const Value t149317 = P15_68723; ({ const Value t149318[] = {Value((a0_68726 - 34.0)), Value((b_68725 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t149317, NM(272), SITE(100945), t149318, uint32_t(4)); }); });
return undefined;
}
// bale 69596
Value f11063(double a2_68879, double b_68880, double w_68881, double H6_68882, Value P15_68876) { 
(void)({ const Value t149724 = P15_68876; ({ const Value t149725[] = {Value(a2_68879), Value(b_68880), Value(w_68881), Value(H6_68882), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t149724, NM(107), SITE(101163), t149725, uint32_t(5)); }); });
Value l_68883 = Value(array());
{ double y_68884 = (b_68880 + 1.2);
for (; (y_68884 < (b_68880 + H6_68882)); (void)(y_68884 = (y_68884 + 1.2))) {
(void)({ const Value t149727 = l_68883; ({ const Value t149728[] = {listed({listed({Value(a2_68879), Value(y_68884)}), listed({Value((a2_68879 + w_68881)), Value(y_68884)})})}; invoke(t149727, NM(2), SITE(101164), t149728, uint32_t(1)); }); });
} }
{ double x_68885 = (a2_68879 + 2.4);
for (; (x_68885 < (a2_68879 + w_68881)); (void)(x_68885 = (x_68885 + 2.4))) {
(void)({ const Value t149730 = l_68883; ({ const Value t149731[] = {listed({listed({Value(x_68885), Value(b_68880)}), listed({Value(x_68885), Value((b_68880 + H6_68882))})})}; invoke(t149730, NM(2), SITE(101165), t149731, uint32_t(1)); }); });
} }
(void)({ const Value t149732 = P15_68876; ({ const Value t149733[] = {l_68883, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t149732, NM(261), SITE(101166), t149733, uint32_t(3)); }); });
return undefined;
}
// function 69648
Value w11070(const Call& c) { (void)c;   const Value K_68899 = c.fn->held_()[0]; const Value i_68900 = c.fn->held_()[1];  Value X_68910 = c[0]; 
return ({ const Value t149813 = get(K_68899, NM(78), SITE(101213)); ({ const Value t149814[] = {X_68910, Value((num(get(i_68900, NM(133), SITE(101214))) - 1.0))}; invoke(t149813, NM(53), SITE(101215), t149814, uint32_t(2)); }); });
}
// out5 69763
Value w11082(const Call& c) { (void)c;     Value K_68970 = c[0]; 
return Value((less(get(get(K_68970, NM(186), SITE(101340)), NM(367), SITE(101341)), Value((-4.0)), 1) && less(get(get(K_68970, NM(145), SITE(101342)), NM(128), SITE(101343)), Value(0.3), 0)));
}
// jetwatchers 70556
Value w11180(const Call& c) { Globals& G = *now_; (void)c;     Value K_69497 = c[0]; Value q2_69498 = c[1]; Value T5_69499 = c[2]; 
Value P15_69500 = f128(K_69497, T5_69499, undefined);
(void)({ const Value t151213[] = {K_69497, q2_69498, Value((-5.0)), TX(348), Value(7.0), TX(7857)}; call(G.lying2_2264, undefined, t151213, uint32_t(6)); });
(void)({ const Value t151214 = P15_69500; ({ const Value t151215[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P15_69500, NM(254), SITE(102126)), Value(1.0)}; invoke(t151214, NM(261), SITE(102127), t151215, uint32_t(3)); }); });
(void)({ const Value t151216 = P15_69500; ({ const Value t151217[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t151216, NM(262), SITE(102128), t151217, uint32_t(6)); }); });
(void)({ const Value t151218[] = {K_69497, q2_69498, Value(0.8), made(SHAPE(1705), {Value(1.0), TX(666), Value(1.0)})}; call(G.one4_2259, undefined, t151218, uint32_t(4)); });
(void)({ const Value t151219[] = {K_69497, q2_69498, Value(3.6), made(SHAPE(213), {Value(1.0), TX(665)}), Value(1.0)}; call(G.one4_2259, undefined, t151219, uint32_t(5)); });
(void)({ const Value t151220[] = {K_69497, q2_69498, Value(5.0), made(SHAPE(1335), {Value(1.0), TX(921)}), Value(2.0)}; call(G.one4_2259, undefined, t151220, uint32_t(5)); });
return undefined;
}
// roadcrew 70959
Value w11227(const Call& c) { Globals& G = *now_; (void)c;     Value K_69759 = c[0]; Value q2_69760 = c[1]; Value T5_69761 = c[2]; 
Value P15_69762 = f128(K_69759, T5_69761, undefined); bool stop2_69763 = (std::sin(num(({ double t151903 = (num(get(K_69759, NM(148), SITE(102563))) * 0.12); add(Value(t151903), get(q2_69760, NM(135), SITE(102564))); }))) > 0.0);
(void)({ const Value t151904[] = {K_69759, q2_69760, Value((-7.0)), TX(7961), Value(7.6), TX(7962)}; call(G.lying2_2264, undefined, t151904, uint32_t(6)); });
{ double e_69764 = 0.0;
for (; (e_69764 < 4.0); (e_69764 = (e_69764 + 1.0))) {
(void)({ const Value t151906 = P15_69762; ({ const Value t151907[] = {listed({listed({Value(((-2.0) + (e_69764 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_69764 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_69764 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t151906, NM(260), SITE(102565), t151907, uint32_t(2)); }); });
} }
(void)({ const Value t151908[] = {K_69759, q2_69760, Value(5.0), made(SHAPE(1741), {Value(1.0), Value(4.0), TX(7921), TX(7963)})}; call(G.one4_2259, undefined, t151908, uint32_t(4)); });
(void)({ const Value t151909 = P15_69762; ({ const Value t151910[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P15_69762, NM(254), SITE(102566)), Value(1.1)}; invoke(t151909, NM(261), SITE(102567), t151910, uint32_t(3)); }); });
(void)({ const Value t151911 = P15_69762; ({ const Value t151912[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_69763 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t151911, NM(246), SITE(102568), t151912, uint32_t(4)); }); });
(void)({ const Value t151913[] = {K_69759, q2_69760, Value(0.4), made(SHAPE(1755), {TX(666), TX(667), Value((-1.0)), Value(4.0), TX(7921), TX(7963)}), Value(1.0)}; call(G.one4_2259, undefined, t151913, uint32_t(5)); });
(void)({ const Value t151914[] = {K_69759, q2_69760, Value(2.0), made(SHAPE(1740), {Value((-1.0)), TX(664), Value(4.0), TX(7921), TX(7963)}), Value(2.0)}; call(G.one4_2259, undefined, t151914, uint32_t(5)); });
return undefined;
}
// leg3 71240
Value f11253(double s2_69948, Value P15_69938, Value K_69935, Value i_69936, Value q2_69940) { Globals& G = *now_; 
Value o_69949 = ({ const Value t152396[] = {Value(8.0), Value(function(w11254, "", 1, {Value(s2_69948)}, 2))}; call(G.ring_2284, undefined, t152396, uint32_t(2)); }); Value n3_69950 = ({ const Value t152397[] = {Value(8.0), Value(function(w11255, "", 1, {Value(s2_69948)}, 2))}; call(G.ring_2284, undefined, t152397, uint32_t(2)); });
(void)({ const Value t152398 = P15_69938; ({ const Value t152399[] = {({ Arr* t152400 = array(2); spread(t152400, o_69949); spread(t152400, ({ const Value t152402 = ({ const Value t152401 = n3_69950; invoke(t152401, NM(226), SITE(102861), nullptr, uint32_t(0)); }); invoke(t152402, NM(216), SITE(102862), nullptr, uint32_t(0)); })); Value{t152400}; }), ({ const Value t152403 = K_69935; ({ const Value t152404[] = {({ const Value t152405 = K_69935; ({ const Value t152406[] = {({ const Value t152407 = K_69935; ({ const Value t152408[] = {get(i_69936, NM(133), SITE(102863)), ({ const Value t152409 = get(K_69935, NM(186), SITE(102864)); ({ const Value t152410[] = {q2_69940}; invoke(t152409, NM(282), SITE(102865), t152410, uint32_t(1)); }); })}; invoke(t152407, NM(299), SITE(102866), t152408, uint32_t(2)); }); }), get(get(K_69935, NM(186), SITE(102867)), NM(78), SITE(102868)), Value(0.3)}; invoke(t152405, NM(249), SITE(102869), t152406, uint32_t(3)); }); }), Value(0.34)}; invoke(t152403, NM(248), SITE(102870), t152404, uint32_t(2)); }); }), Value(false)}; invoke(t152398, NM(260), SITE(102871), t152399, uint32_t(3)); }); });
(void)({ const Value t152411 = P15_69938; ({ const Value t152412[] = {o_69949, n3_69950, Value(9.0), q2_69940, Value(1.0)}; invoke(t152411, NM(271), SITE(102872), t152412, uint32_t(5)); }); });
return undefined;
}
// function 72295
Value w11311(const Call& c) { (void)c;      
return Value(0.0);
}
// pumpWheel 73444
Value w11499(const Call& c) { Globals& G = *now_; (void)c;     Value K_71100 = c[0]; Value P15_71101 = c[1]; Value mat5_71102 = c[2]; Value x_71103 = c[3]; Value t154892 = c[4]; if (t154892.undef()) t154892 = Value(8.4); Value h4_71104 = t154892; 
Value steel_71105 = ({ const Value t154893[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_71102, undefined, t154893, uint32_t(1)); });
(void)({ const Value t154894 = P15_71101; ({ const Value t154895[] = {listed({listed({listed({Value((num(x_71103) - 1.2)), Value(0.0)}), listed({x_71103, h4_71104})}), listed({listed({add(x_71103, Value(1.2)), Value(0.0)}), listed({x_71103, h4_71104})}), listed({listed({Value((num(x_71103) - 0.85)), Value((num(h4_71104) * 0.3))}), listed({add(x_71103, Value(0.85)), Value((num(h4_71104) * 0.3))})}), listed({listed({Value((num(x_71103) - 0.55)), Value((num(h4_71104) * 0.56))}), listed({add(x_71103, Value(0.55)), Value((num(h4_71104) * 0.56))})}), listed({listed({Value((num(x_71103) - 1.15)), Value(0.1)}), listed({add(x_71103, Value(0.8)), Value((num(h4_71104) * 0.3))})}), listed({listed({add(x_71103, Value(0.85)), Value((num(h4_71104) * 0.3))}), listed({Value((num(x_71103) - 0.55)), Value((num(h4_71104) * 0.56))})})}), steel_71105, Value(Jmax(1.0, (0.11 * num(get(P15_71101, NM(250), SITE(104274))))))}; invoke(t154894, NM(261), SITE(104275), t154895, uint32_t(3)); }); });
(void)({ const Value t154896 = P15_71101; ({ const Value t154897[] = {listed({listed({Value((num(x_71103) - 1.2)), add(h4_71104, Value(0.1))}), listed({Value((num(x_71103) - 3.1)), add(h4_71104, Value(0.8))}), listed({Value((num(x_71103) - 3.1)), Value((num(h4_71104) - 0.5))})}), steel_71105}; invoke(t154896, NM(260), SITE(104276), t154897, uint32_t(2)); }); });
(void)({ const Value t154898[] = {K_71100, P15_71101, x_71103, add(h4_71104, Value(0.1)), Value(1.7), Value(14.0), steel_71105}; call(G.wheel5_2374, undefined, t154898, uint32_t(7)); });
return undefined;
}
// behind4 75257
Value w11681(const Call& c) { Globals& G = *now_; (void)c;     Value K_71943 = c[0]; 
return f2783(K_71943, made(SHAPE(1817), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w11682, "kinds", 1, {}, 2)), G.draw2_2410}));
}
// goatmarket 75322
Value w11686(const Call& c) { Globals& G = *now_; (void)c;     Value K_71953 = c[0]; Value i_71954 = c[1]; Value T5_71955 = c[2]; 
Value r_71956 = get(T5_71955, NM(152), SITE(106032)); Value z_71957 = get(i_71954, NM(133), SITE(106033)); Value mat5_71958 = get(T5_71955, NM(255), SITE(106034)); Value P15_71959 = ({ const Value t157589[] = {K_71953, ({ const Value t157590 = K_71953; ({ const Value t157591[] = {get(i_71954, NM(77), SITE(106035)), z_71957}; invoke(t157590, NM(311), SITE(106036), t157591, uint32_t(2)); }); }), add(({ const Value t157592 = K_71953; ({ const Value t157593[] = {({ const Value t157594 = get(K_71953, NM(78), SITE(106037)); ({ const Value t157595[] = {get(i_71954, NM(77), SITE(106038)), z_71957}; invoke(t157594, NM(53), SITE(106039), t157595, uint32_t(2)); }); }), z_71957}; invoke(t157592, NM(312), SITE(106040), t157593, uint32_t(2)); }); }), Value(1.0)), get(T5_71955, NM(250), SITE(106041)), get(T5_71955, NM(48), SITE(106042))}; call(G.pen4_2081, undefined, t157589, uint32_t(5)); }); Value wood4_71960 = ({ const Value t157596[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_71958, undefined, t157596, uint32_t(1)); });
if ((({ Value t157599 = ({ const Value t157597 = P15_71959; ({ const Value t157598[] = {Value((-34.0))}; invoke(t157597, NM(108), SITE(106043), t157598, uint32_t(1)); }); }); less(t157599, get(K_71953, NM(315), SITE(106044)), 1); }) || ({ Value t157602 = ({ const Value t157600 = P15_71959; ({ const Value t157601[] = {Value(34.0)}; invoke(t157600, NM(108), SITE(106045), t157601, uint32_t(1)); }); }); less(t157602, get(get(K_71953, NM(107), SITE(106046)), NM(7), SITE(106047)), 0); }))) {
return undefined;
}
for (Walk t157603(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t157603.next();) { Value a2_71963 = t157603.now();
(void)({ Value t157605 = add(get(i_71954, NM(77), SITE(106048)), a2_71963); Value t157606 = add(z_71957, Value(2.5)); Value t157607 = add(Value(6.0), ({ const Value t157604[] = {Value(1.0)}; call(r_71956, undefined, t157604, uint32_t(1)); })); f2711(K_71953, TX(2079), t157605, t157606, t157607, Value(double(i32(num(add(get(i_71954, NM(131), SITE(106049)), a2_71963))) & i32(15.0))), mat5_71958, undefined, undefined); });
}
Value back5_71961 = Value(array()); Value front6_71962 = Value(array());
{ double e_71964 = 0.0;
for (; (e_71964 <= 12.0); (e_71964 = (e_71964 + 1.0))) {
(void)({ const Value t157609 = back5_71961; ({ const Value t157610[] = {listed({listed({Value(((-24.0) + (e_71964 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_71964 * 4.0))), Value(1.5)})})}; invoke(t157609, NM(2), SITE(106050), t157610, uint32_t(1)); }); });
} }
(void)({ const Value t157611 = back5_71961; ({ const Value t157612[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t157611, NM(2), SITE(106051), t157612, uint32_t(2)); }); });
(void)({ const Value t157613 = P15_71959; ({ const Value t157614[] = {back5_71961, wood4_71960, Value(1.2)}; invoke(t157613, NM(261), SITE(106052), t157614, uint32_t(3)); }); });
(void)({ const Value t157615[] = {K_71953, ({ const Value t157616[] = {K_71953, get(i_71954, NM(131), SITE(106053)), Value((-1.0))}; call(G.day10_2335, undefined, t157616, uint32_t(3)); }), Value(function(w11687, "", 0, {K_71953, i_71954, z_71957, P15_71959, mat5_71958}, 2))}; call(G.show_2337, undefined, t157615, uint32_t(3)); });
(void)({ const Value t157617 = K_71953; ({ const Value t157618[] = {made(SHAPE(1799), {TX(1341), add(get(i_71954, NM(77), SITE(106054)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(8051), Value(0.0), Value(1.0), Value(true), TX(7432)}), Value((num(z_71957) - 1.4)), Value(function(w11689, "", 1, {K_71953, z_71957}, 2))}; invoke(t157617, NM(1501), SITE(106055), t157618, uint32_t(3)); }); });
(void)({ front6_71962; undefined; });
return undefined;
}
// temple 76550
Value w11781(const Call& c) { Globals& G = *now_; (void)c;     Value K_72437 = c[0]; Value i_72438 = c[1]; Value T5_72439 = c[2]; 
const Value t158547 = T5_72439; needObject(t158547); Value r_72440 = get(t158547, NM(152), SITE(106556)); double dir_72441 = (less(({ const Value t158548[] = {Value(1.0)}; call(r_72440, undefined, t158548, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_72442 = ({ const Value t158549[] = {K_72437, i_72438, T5_72439, Value(27.0), Value(dir_72441)}; call(G.street2_2482, undefined, t158549, uint32_t(5)); }); Value wall5_72443 = ({ const Value t158550 = T5_72439; ({ const Value t158551[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t158550, NM(255), SITE(106557), t158551, uint32_t(1)); }); }); Value tile_72444 = ({ const Value t158552 = T5_72439; ({ const Value t158553[] = {({ Value t158555 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t158555, double(i32((num(({ const Value t158554[] = {Value(2.0)}; call(r_72440, undefined, t158554, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t158552, NM(255), SITE(106558), t158553, uint32_t(1)); }); }); Value gold2_72445 = ({ const Value t158556 = T5_72439; ({ const Value t158557[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t158556, NM(255), SITE(106559), t158557, uint32_t(1)); }); }); Value rim4_72446 = ({ const Value t158558 = T5_72439; ({ const Value t158559[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t158558, NM(255), SITE(106560), t158559, uint32_t(1)); }); }); const Value t158560 = K_72437; needObject(t158560); Value c2_72447 = get(t158560, NM(154), SITE(106561)); Value L3_72448 = get(t158560, NM(186), SITE(106562));
(void)({ const double t158561 = 0.9; set(c2_72447, NM(177), Value(t158561), SITE(106563)); t158561; });
(void)({ const Value t158562 = P15_72442; ({ const Value t158563[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t158564 = T5_72439; ({ const Value t158565[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t158564, NM(255), SITE(106564), t158565, uint32_t(1)); }); })}; invoke(t158562, NM(107), SITE(106565), t158563, uint32_t(5)); }); });
(void)({ const Value t158566 = P15_72442; ({ const Value t158567[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall5_72443}; invoke(t158566, NM(107), SITE(106566), t158567, uint32_t(5)); }); });
{ double e_72450 = 0.0;
for (; (e_72450 < 7.0); (e_72450 = (e_72450 + 1.0))) {
(void)({ const Value t158569 = P15_72442; ({ const Value t158570[] = {Value(((-8.6) + (e_72450 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t158571 = T5_72439; ({ const Value t158572[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t158571, NM(255), SITE(106567), t158572, uint32_t(1)); }); }), Value(false)}; invoke(t158569, NM(107), SITE(106568), t158570, uint32_t(6)); }); });
} }
(void)({ const Value t158573 = P15_72442; ({ const Value t158574[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t158575[] = {K_72437, Value(0.1), G.KEROSENE_2470}; call(G.pane3_2428, undefined, t158575, uint32_t(3)); })}; invoke(t158573, NM(107), SITE(106569), t158574, uint32_t(5)); }); });
for (Walk t158576(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t158576.next();) { const Value t158577 = listOf(t158576.now()); Value w_72451 = element(t158577, 0.0); Value y_72452 = element(t158577, 1.0); Value h4_72453 = element(t158577, 2.0);
{
(void)({ const Value t158578 = P15_72442; ({ const Value t158579[] = {listed({listed({Value((-num(w_72451))), y_72452}), listed({Value(((-num(w_72451)) * 0.82)), add(y_72452, Value(0.5)), Value(((-num(w_72451)) * 0.62)), add(y_72452, h4_72453)}), listed({Value((num(w_72451) * 0.62)), add(y_72452, h4_72453)}), listed({Value((num(w_72451) * 0.82)), add(y_72452, Value(0.5)), w_72451, y_72452})}), tile_72444}; invoke(t158578, NM(501), SITE(106570), t158579, uint32_t(2)); }); });
(void)({ const Value t158580 = P15_72442; ({ const Value t158581[] = {listed({listed({listed({Value((-num(w_72451))), y_72452}), listed({w_72451, y_72452})})}), rim4_72446, Value(Jmax(1.0, (0.3 * num(get(T5_72439, NM(250), SITE(106571))))))}; invoke(t158580, NM(261), SITE(106572), t158581, uint32_t(3)); }); });
for (Walk t158582(listed({Value((-1.0)), Value(1.0)})); t158582.next();) { Value d_72454 = t158582.now();
(void)({ const Value t158583 = P15_72442; ({ const Value t158584[] = {listed({listed({Value(((num(d_72454) * num(w_72451)) * 0.62)), add(y_72452, h4_72453)}), listed({Value((num(d_72454) * (num(w_72451) * 0.7))), add(add(y_72452, h4_72453), Value(0.2)), Value((num(d_72454) * (num(w_72451) * 0.74))), add(add(y_72452, h4_72453), Value(1.5))})}), null, rim4_72446}; invoke(t158583, NM(501), SITE(106573), t158584, uint32_t(3)); }); });
}
}
}
double S37_72449 = 18.5;
(void)({ const Value t158585 = P15_72442; ({ const Value t158586[] = {Value((S37_72449 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t158587 = T5_72439; ({ const Value t158588[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t158587, NM(255), SITE(106574), t158588, uint32_t(1)); }); })}; invoke(t158585, NM(107), SITE(106575), t158586, uint32_t(5)); }); });
(void)({ const Value t158589 = P15_72442; ({ const Value t158590[] = {listed({listed({Value((S37_72449 - 5.0)), Value(2.4)}), listed({Value((S37_72449 - 4.9)), Value(4.4), Value((S37_72449 - 4.0)), Value(5.0)}), listed({Value((S37_72449 - 3.4)), Value(8.6), Value((S37_72449 - 1.4)), Value(9.6)}), listed({Value((S37_72449 - 0.8)), Value(13.0), Value(S37_72449), Value(19.0)}), listed({Value((S37_72449 + 0.8)), Value(13.0), Value((S37_72449 + 1.4)), Value(9.6)}), listed({Value((S37_72449 + 3.4)), Value(8.6), Value((S37_72449 + 4.0)), Value(5.0)}), listed({Value((S37_72449 + 4.9)), Value(4.4), Value((S37_72449 + 5.0)), Value(2.4)})}), gold2_72445}; invoke(t158589, NM(501), SITE(106576), t158590, uint32_t(2)); }); });
if (less(get(T5_72439, NM(250), SITE(106577)), Value(1.6), 1)) {
(void)({ const Value t158591 = P15_72442; ({ const Value t158592[] = {listed({listed({listed({Value((S37_72449 - 4.0)), Value(5.0)}), listed({Value((S37_72449 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_72449 - 1.5)), Value(9.6)}), listed({Value((S37_72449 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_72449 - 1.1)), Value(11.0)}), listed({Value((S37_72449 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_72449 - 0.8)), Value(12.4)}), listed({Value((S37_72449 + 0.8)), Value(12.4)})})})}; invoke(t158591, NM(261), SITE(106578), t158592, uint32_t(1)); }); });
}
if (less(get(L3_72448, NM(277), SITE(106579)), Value(0.1), 1)) {
{
(void)({ const Value t158595 = ({ const Value t158593 = K_72437; ({ const Value t158594[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L3_72448, NM(277), SITE(106580)))))}; invoke(t158593, NM(248), SITE(106581), t158594, uint32_t(2)); }); }); set(c2_72447, NM(25), t158595, SITE(106582)); t158595; });
(void)({ const Value t158596 = c2_72447; ({ const Value t158597[] = {Value((num(({ const Value t158598 = P15_72442; ({ const Value t158599[] = {Value((S37_72449 + ((1.4 * num(({ const Value t158600[] = {K_72437}; call(G.sunSide2_2433, undefined, t158600, uint32_t(1)); }))) * dir_72441)))}; invoke(t158598, NM(108), SITE(106583), t158599, uint32_t(1)); }); })) - 0.8)), ({ const Value t158601 = P15_72442; ({ const Value t158602[] = {Value(8.4)}; invoke(t158601, NM(256), SITE(106584), t158602, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T5_72439, NM(250), SITE(106585)))))}; invoke(t158596, NM(44), SITE(106586), t158597, uint32_t(4)); }); });
}
}
(void)({ const Value t158603[] = {K_72437, ({ const Value t158604 = P15_72442; ({ const Value t158605[] = {Value(S37_72449)}; invoke(t158604, NM(108), SITE(106587), t158605, uint32_t(1)); }); }), ({ const Value t158606 = P15_72442; ({ const Value t158607[] = {Value(6.0)}; invoke(t158606, NM(256), SITE(106588), t158607, uint32_t(1)); }); }), Value((15.0 * num(get(T5_72439, NM(250), SITE(106589))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L3_72448, NM(218), SITE(106590)))))}; call(G.glow3_2430, undefined, t158603, uint32_t(6)); });
if (less(get(L3_72448, NM(218), SITE(106591)), Value(0.01), 1)) {
{
(void)({ const Value t158610 = ({ const Value t158608 = K_72437; ({ const Value t158609[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L3_72448, NM(218), SITE(106592)))))}; invoke(t158608, NM(248), SITE(106593), t158609, uint32_t(2)); }); }); set(c2_72447, NM(25), t158610, SITE(106594)); t158610; });
(void)({ const Value t158611 = c2_72447; ({ const Value t158612[] = {Value(({ Value t158615 = ({ const Value t158613 = P15_72442; ({ const Value t158614[] = {Value(S37_72449)}; invoke(t158613, NM(108), SITE(106595), t158614, uint32_t(1)); }); }); (num(t158615) - (3.4 * num(get(T5_72439, NM(250), SITE(106596))))); })), ({ const Value t158616 = P15_72442; ({ const Value t158617[] = {Value(9.0)}; invoke(t158616, NM(256), SITE(106597), t158617, uint32_t(1)); }); }), Value((6.8 * num(get(T5_72439, NM(250), SITE(106598))))), Value((6.6 * num(get(T5_72439, NM(250), SITE(106599)))))}; invoke(t158611, NM(44), SITE(106600), t158612, uint32_t(4)); }); });
}
}
if (less(({ const Value t158618[] = {Value(4.0)}; call(r_72440, undefined, t158618, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t158619 = P15_72442; ({ const Value t158620[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t158621 = T5_72439; ({ const Value t158622[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t158621, NM(255), SITE(106601), t158622, uint32_t(1)); }); }), Value(1.2)}; invoke(t158619, NM(261), SITE(106602), t158620, uint32_t(3)); }); });
(void)({ const Value t158623 = P15_72442; ({ const Value t158624[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K_72437, NM(148), SITE(106603))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t158625 = T5_72439; ({ const Value t158626[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t158625, NM(255), SITE(106604), t158626, uint32_t(1)); }); })}; invoke(t158623, NM(260), SITE(106605), t158624, uint32_t(2)); }); });
}
return undefined;
}
// function 76896
Value w11802(const Call& c) { (void)c;   const double a2_72690 = num(c.fn->held_()[0]); const double w_72692 = num(c.fn->held_()[1]); const double h4_72691 = num(c.fn->held_()[2]);  Value u2_72693 = c[0]; 
return listed({listed({Value((a2_72690 - (w_72692 * 0.56))), Value((4.0 + ((h4_72691 - 4.0) * num(u2_72693))))}), listed({Value((a2_72690 + (w_72692 * 0.56))), Value((4.6 + ((h4_72691 - 4.0) * num(u2_72693))))})});
}
// roof 77971
Value w11877(const Call& c) { Globals& G = *now_; (void)c;     Value K_73327 = c[0]; Value i_73328 = c[1]; Value B13_73329 = c[2]; Value T5_73330 = c[3]; Value box10_73331 = c[4]; 
Value P15_73332 = ({ const Value t161301[] = {K_73327, ({ const Value t161302 = B13_73329; ({ const Value t161303[] = {Value(0.0)}; invoke(t161302, NM(108), SITE(108443), t161303, uint32_t(1)); }); }), ({ const Value t161304 = B13_73329; ({ const Value t161305[] = {Value(0.0)}; invoke(t161304, NM(256), SITE(108444), t161305, uint32_t(1)); }); }), get(B13_73329, NM(250), SITE(108445)), get(T5_73330, NM(254), SITE(108446))}; call(G.pen5_2429, undefined, t161301, uint32_t(5)); }); Value F6_73333 = ({ const Value t161306[] = {Value(22.0)}; call(box10_73331, undefined, t161306, uint32_t(1)); }); double y_73334 = 4.9; const Value t161307 = K_73327; needObject(t161307); Value c2_73336 = get(t161307, NM(154), SITE(108447)); Value L3_73337 = get(t161307, NM(186), SITE(108448)); Value acc_73338 = ({ const Value t161308 = K_73327; ({ const Value t161309[] = {({ const Value t161310 = T5_73330; ({ const Value t161311[] = {get(T5_73330, NM(892), SITE(108449))}; invoke(t161310, NM(663), SITE(108450), t161311, uint32_t(1)); }); })}; invoke(t161308, NM(248), SITE(108451), t161309, uint32_t(1)); }); });
for (Walk t161312(listed({Value((-11.5)), Value(11.5)})); t161312.next();) { Value a2_73341 = t161312.now();
(void)({ const Value t161313 = P15_73332; ({ const Value t161314[] = {Value((num(a2_73341) - 0.3)), Value(0.0), Value(0.6), Value(y_73334), f11878(listed({Value(206.0), Value(202.0), Value(190.0)}), K_73327, T5_73330)}; invoke(t161313, NM(107), SITE(108452), t161314, uint32_t(5)); }); });
}
(void)({ const Value t161315 = c2_73336; invoke(t161315, NM(174), SITE(108453), nullptr, uint32_t(0)); });
(void)({ const Value t161316 = c2_73336; ({ const Value t161317[] = {({ const Value t161318 = B13_73329; ({ const Value t161319[] = {Value((-13.0))}; invoke(t161318, NM(108), SITE(108454), t161319, uint32_t(1)); }); }), ({ const Value t161320 = B13_73329; ({ const Value t161321[] = {Value(y_73334)}; invoke(t161320, NM(256), SITE(108455), t161321, uint32_t(1)); }); })}; invoke(t161316, NM(181), SITE(108456), t161317, uint32_t(2)); }); });
(void)({ const Value t161322 = c2_73336; ({ const Value t161323[] = {({ const Value t161324 = B13_73329; ({ const Value t161325[] = {Value(13.0)}; invoke(t161324, NM(108), SITE(108457), t161325, uint32_t(1)); }); }), ({ const Value t161326 = B13_73329; ({ const Value t161327[] = {Value(y_73334)}; invoke(t161326, NM(256), SITE(108458), t161327, uint32_t(1)); }); })}; invoke(t161322, NM(180), SITE(108459), t161323, uint32_t(2)); }); });
(void)({ const Value t161328 = c2_73336; ({ const Value t161329[] = {({ const Value t161330 = F6_73333; ({ const Value t161331[] = {Value(13.0)}; invoke(t161330, NM(108), SITE(108460), t161331, uint32_t(1)); }); }), ({ const Value t161332 = F6_73333; ({ const Value t161333[] = {Value(y_73334)}; invoke(t161332, NM(256), SITE(108461), t161333, uint32_t(1)); }); })}; invoke(t161328, NM(180), SITE(108462), t161329, uint32_t(2)); }); });
(void)({ const Value t161334 = c2_73336; ({ const Value t161335[] = {({ const Value t161336 = F6_73333; ({ const Value t161337[] = {Value((-13.0))}; invoke(t161336, NM(108), SITE(108463), t161337, uint32_t(1)); }); }), ({ const Value t161338 = F6_73333; ({ const Value t161339[] = {Value(y_73334)}; invoke(t161338, NM(256), SITE(108464), t161339, uint32_t(1)); }); })}; invoke(t161334, NM(180), SITE(108465), t161335, uint32_t(2)); }); });
(void)({ const Value t161340 = c2_73336; invoke(t161340, NM(179), SITE(108466), nullptr, uint32_t(0)); });
(void)({ const Value t161347 = ({ const Value t161341 = K_73327; ({ const Value t161342[] = {({ const Value t161343 = K_73327; ({ const Value t161344[] = {({ const Value t161345 = T5_73330; ({ const Value t161346[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t161345, NM(663), SITE(108467), t161346, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L3_73337, NM(218), SITE(108468)))))}; invoke(t161343, NM(249), SITE(108469), t161344, uint32_t(3)); }); })}; invoke(t161341, NM(248), SITE(108470), t161342, uint32_t(1)); }); }); set(c2_73336, NM(25), t161347, SITE(108471)); t161347; });
(void)({ const Value t161348 = c2_73336; invoke(t161348, NM(176), SITE(108472), nullptr, uint32_t(0)); });
(void)({ const Value t161349 = P15_73332; ({ const Value t161350[] = {Value((-13.6)), Value((y_73334 - 0.1)), Value(27.2), Value(1.3), f11878(listed({Value(226.0), Value(222.0), Value(208.0)}), K_73327, T5_73330)}; invoke(t161349, NM(107), SITE(108473), t161350, uint32_t(5)); }); });
Value fuel2_73339 = ({ const Value t161352 = ({ const Value t161351[] = {get(K_73327, NM(144), SITE(108474)), get(i_73328, NM(77), SITE(108475)), TX(40)}; call(G.wordAt_307, undefined, t161351, uint32_t(3)); }); truthy(t161352) ? t161352 : TX(8161); });
(void)({ const Value t161353 = P15_73332; ({ const Value t161354[] = {Value((-13.6)), Value((y_73334 + 0.04)), Value(27.2), Value((truthy(({ const Value t161355[] = {fuel2_73339}; call(G.own2_314, undefined, t161355, uint32_t(1)); })) ? 0.92 : 0.84)), acc_73338, Value(false)}; invoke(t161353, NM(107), SITE(108476), t161354, uint32_t(6)); }); });
if (equal(({ const Value t161356[] = {get(K_73327, NM(144), SITE(108477)), get(i_73328, NM(77), SITE(108478))}; call(G.peopleAt_302, undefined, t161356, uint32_t(2)); }), TX(894))) {
(void)({ const Value t161357 = P15_73332; ({ const Value t161358[] = {Value((-13.6)), Value((y_73334 + 1.0)), Value(27.2), Value(0.1), f11878(listed({Value(76.0), Value(154.0), Value(150.0)}), K_73327, T5_73330), Value(false)}; invoke(t161357, NM(107), SITE(108479), t161358, uint32_t(6)); }); });
}
(void)({ const Value t161359 = P15_73332; ({ const Value t161360[] = {fuel2_73339, Value(0.0), Value((y_73334 + (truthy(({ const Value t161361[] = {fuel2_73339}; call(G.own2_314, undefined, t161361, uint32_t(1)); })) ? 0.22 : 0.16))), Value((truthy(({ const Value t161362[] = {fuel2_73339}; call(G.own2_314, undefined, t161362, uint32_t(1)); })) ? 0.52 : 0.62)), ({ const Value t161363 = K_73327; ({ const Value t161364[] = {G.WHITE13_2419, Value(0.96)}; invoke(t161363, NM(248), SITE(108480), t161364, uint32_t(2)); }); })}; invoke(t161359, NM(37), SITE(108481), t161360, uint32_t(5)); }); });
(void)({ const Value t161365[] = {K_73327, P15_73332, listed({listed({listed({Value((-13.6)), Value((y_73334 + 1.22))}), listed({Value(13.6), Value((y_73334 + 1.22))})})}), ({ Value t161367 = G.NEON3_2424; element(t161367, ({ Value t161366 = listed({TX(43), TX(45), TX(2108)}); element(t161366, Jmod(num(get(i_73328, NM(131), SITE(108482))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2431, undefined, t161365, uint32_t(5)); });
if (less(get(L3_73337, NM(218), SITE(108483)), Value(0.01), 1)) {
{
(void)({ const Value t161371 = ({ const Value t161368 = K_73327; ({ const Value t161369[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t161370[] = {get(L3_73337, NM(218), SITE(108484)), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t161370, uint32_t(3)); }))))}; invoke(t161368, NM(248), SITE(108485), t161369, uint32_t(2)); }); }); set(c2_73336, NM(25), t161371, SITE(108486)); t161371; });
{ double e_73342 = (-10.0);
for (; (e_73342 <= 10.0); (void)(e_73342 = (e_73342 + 4.0))) {
(void)({ const Value t161373 = c2_73336; ({ const Value t161374[] = {({ const Value t161375 = B13_73329; ({ const Value t161376[] = {Value(e_73342)}; invoke(t161375, NM(108), SITE(108487), t161376, uint32_t(1)); }); }), ({ const Value t161377 = B13_73329; ({ const Value t161378[] = {Value((y_73334 - 0.16))}; invoke(t161377, NM(256), SITE(108488), t161378, uint32_t(1)); }); }), Value((1.8 * num(get(B13_73329, NM(250), SITE(108489))))), Value(1.7)}; invoke(t161373, NM(44), SITE(108490), t161374, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// fan 78085
Value w11885(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73363 = c[0]; Value x_73364 = c[1]; Value y_73365 = c[2]; Value r_73366 = c[3]; Value t161397 = c[4]; if (t161397.undef()) t161397 = Value(15.0); Value n3_73367 = t161397; 
Value l_73368 = Value(array());
{ double i_73369 = 0.0;
for (; ({ double t161399 = i_73369; (t161399 < (num(n3_73367) * 2.0)); }); (i_73369 = (i_73369 + 1.0))) {
{
double a2_73370 = ({ double t161401 = ({ double t161400 = i_73369; (t161400 / (num(n3_73367) * 2.0)); }); (t161401 * G.TAU41_2499); }); double q2_73371 = (truthy(double(i32(i_73369) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t161402[] = {s2_73363, Value(i_73369)}; call(G.hash_228, undefined, t161402, uint32_t(2)); })))));
(void)({ const Value t161403 = l_73368; ({ const Value t161404[] = {listed({add(x_73364, Value(((std::cos(a2_73370) * num(r_73366)) * q2_73371))), add(y_73365, Value((((std::sin(a2_73370) * num(r_73366)) * q2_73371) * 0.92)))})}; invoke(t161403, NM(2), SITE(108513), t161404, uint32_t(1)); }); });
}
} }
return l_73368;
}
// flowerbeds 79130
Value w11938(const Call& c) { Globals& G = *now_; (void)c;     Value K_73749 = c[0]; Value i_73750 = c[1]; Value T5_73751 = c[2]; 
const Value t162539 = T5_73751; needObject(t162539); Value r_73752 = get(t162539, NM(152), SITE(109124)); const Value t162540 = K_73749; needObject(t162540); Value c2_73753 = get(t162540, NM(154), SITE(109125)); Value L3_73754 = get(t162540, NM(186), SITE(109126));
{ double j_73755 = 7.0;
for (; (j_73755 >= 0.0); (j_73755 = (j_73755 - 1.0))) {
{
Value z_73756 = ({ Value t162542 = get(i_73750, NM(133), SITE(109127)); add(t162542, Value((j_73755 * 3.4))); }); double m3_73757 = ({ Value t162543 = get(K_73749, NM(196), SITE(109128)); (num(t162543) / num(add(z_73756, get(K_73749, NM(300), SITE(109129))))); }); Value y_73758 = add(({ const Value t162544 = K_73749; ({ const Value t162545[] = {({ Value t162548 = ({ const Value t162546 = get(K_73749, NM(78), SITE(109130)); ({ const Value t162547[] = {get(i_73750, NM(77), SITE(109131)), get(i_73750, NM(133), SITE(109132))}; invoke(t162546, NM(53), SITE(109133), t162547, uint32_t(2)); }); }); add(t162548, Value((j_73755 * 0.8))); }), z_73756}; invoke(t162544, NM(312), SITE(109134), t162545, uint32_t(2)); }); }), Value(1.0)); Value x02_73759 = ({ const Value t162549 = K_73749; ({ const Value t162550[] = {Value(({ double t162552 = (num(get(i_73750, NM(77), SITE(109135))) - 30.0); (t162552 + (3.0 * num(({ const Value t162551[] = {Value(j_73755)}; call(r_73752, undefined, t162551, uint32_t(1)); })))); })), z_73756}; invoke(t162549, NM(311), SITE(109136), t162550, uint32_t(2)); }); }); Value x12_73760 = ({ const Value t162553 = K_73749; ({ const Value t162554[] = {Value(({ Value t162556 = add(get(i_73750, NM(77), SITE(109137)), Value(30.0)); (num(t162556) - (3.0 * num(({ const Value t162555[] = {Value((j_73755 + 9.0))}; call(r_73752, undefined, t162555, uint32_t(1)); })))); })), z_73756}; invoke(t162553, NM(311), SITE(109138), t162554, uint32_t(2)); }); }); double h4_73761 = (1.0 * m3_73757); Value q2_73762 = ({ Value t162558 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t162558, Jmod(num(({ double t162557 = j_73755; add(Value(t162557), get(i_73750, NM(131), SITE(109139))); })), 5.0)); });
(void)({ const Value t162561 = ({ const Value t162559 = T5_73751; ({ const Value t162560[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t162559, NM(255), SITE(109140), t162560, uint32_t(1)); }); }); set(c2_73753, NM(25), t162561, SITE(109141)); t162561; });
(void)({ const Value t162562 = c2_73753; ({ const Value t162563[] = {x02_73759, Value((num(y_73758) - (h4_73761 * 0.8))), Value((num(x12_73760) - num(x02_73759))), Value((h4_73761 * 0.9))}; invoke(t162562, NM(44), SITE(109142), t162563, uint32_t(4)); }); });
(void)({ const Value t162564 = c2_73753; invoke(t162564, NM(174), SITE(109143), nullptr, uint32_t(0)); });
{ double e_73763 = 0.0;
for (; (e_73763 < 46.0); (e_73763 = (e_73763 + 1.0))) {
{
Value x_73764 = ({ const Value t162566[] = {x02_73759, x12_73760, Value((({ double t162568 = e_73763; (t162568 + (0.3 * num(({ const Value t162567[] = {Value(j_73755), Value(e_73763)}; call(G.hash_228, undefined, t162567, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_225, undefined, t162566, uint32_t(3)); });
(void)({ const Value t162569 = c2_73753; ({ const Value t162570[] = {add(x_73764, Value((0.5 * m3_73757))), Value((num(y_73758) - (h4_73761 * 0.85)))}; invoke(t162569, NM(181), SITE(109144), t162570, uint32_t(2)); }); });
(void)({ const Value t162571 = c2_73753; ({ const Value t162572[] = {x_73764, Value((num(y_73758) - (h4_73761 * 0.85))), Value((0.5 * m3_73757)), Value((0.22 * m3_73757)), Value(0.0), Value(0.0), Value(G.TAU41_2499)}; invoke(t162571, NM(175), SITE(109145), t162572, uint32_t(7)); }); });
}
} }
(void)({ const Value t162579 = ({ const Value t162573 = K_73749; ({ const Value t162574[] = {({ const Value t162575 = K_73749; ({ const Value t162576[] = {({ const Value t162577 = L3_73754; ({ const Value t162578[] = {q2_73762}; invoke(t162577, NM(282), SITE(109146), t162578, uint32_t(1)); }); }), get(L3_73754, NM(78), SITE(109147)), Value((0.2 + (0.3 * (1.0 - num(get(L3_73754, NM(278), SITE(109148)))))))}; invoke(t162575, NM(249), SITE(109149), t162576, uint32_t(3)); }); })}; invoke(t162573, NM(248), SITE(109150), t162574, uint32_t(1)); }); }); set(c2_73753, NM(25), t162579, SITE(109151)); t162579; });
(void)({ const Value t162580 = c2_73753; invoke(t162580, NM(176), SITE(109152), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_73754, NM(218), SITE(109153)), Value(0.6), 0)) {
{ double e_73765 = 0.0;
for (; (e_73765 < 3.0); (e_73765 = (e_73765 + 1.0))) {
(void)({ const Value t162582[] = {K_73749, Value(({ double t162583 = (num(get(i_73750, NM(77), SITE(109154))) - 14.0); (t162583 + (e_73765 * 13.0)); })), Value((num(get(i_73750, NM(133), SITE(109155))) - 0.8)), ({ Value t162584 = get(i_73750, NM(131), SITE(109156)); add(t162584, Value(e_73765)); }), made(SHAPE(4), {((e_73765 == 1.0) ? TX(65) : TX(666)), Value((truthy(double(i32(e_73765) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_2477, undefined, t162582, uint32_t(5)); });
} }
}
return undefined;
}
// function 79673
Value w11981(const Call& c) { (void)c;     Value a2_74147 = c[0]; 
return listed({listed({a2_74147, Value(0.0)}), listed({a2_74147, Value(2.0)})});
}
// function 79897
Value w12011(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74311 = c.fn->held_()[0]; const double G17_74313 = num(c.fn->held_()[1]);  Value j_74316 = c[0]; 
return listed({Value((num(({ Value t164065 = add(j_74316, Value(0.5)); add(t164065, Value((0.3 * (num(({ const Value t164064[] = {sd_74311, Value(2511.0), j_74316}; call(G.hash_228, undefined, t164064, uint32_t(3)); })) - 0.5)))); })) * G17_74313)), Value((2500.0 + (1300.0 * num(({ const Value t164066[] = {sd_74311, Value(2512.0), j_74316}; call(G.hash_228, undefined, t164066, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t164067[] = {sd_74311, Value(2513.0), j_74316}; call(G.hash_228, undefined, t164067, uint32_t(3)); })))))});
}
// band6 80224
Value f12018(Value j_74377, Value raw_74371) { Globals& G = *now_; 
return ({ const Value t164136 = G.LOTS2_2563; ({ const Value t164137[] = {Value(function(w12019, "", 1, {raw_74371, j_74377}, 2))}; invoke(t164136, NM(460), SITE(110095), t164137, uint32_t(1)); }); });
}
// marabout 80666
Value w12052(const Call& c) { Globals& G = *now_; (void)c;     Value K_74618 = c[0]; Value i_74619 = c[1]; Value T5_74620 = c[2]; 
Value P15_74621 = ({ const Value t164897[] = {K_74618, T5_74620, Value(1.0), Value(1.0)}; call(G.P02_2542, undefined, t164897, uint32_t(4)); }); Value w_74622 = ({ const Value t164898 = T5_74620; ({ const Value t164899[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t164898, NM(255), SITE(110524), t164899, uint32_t(1)); }); });
(void)({ const Value t164900 = P15_74621; ({ const Value t164901[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_74622}; invoke(t164900, NM(107), SITE(110525), t164901, uint32_t(5)); }); });
for (Walk t164902(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t164902.next();) { Value a2_74623 = t164902.now();
(void)({ const Value t164903 = P15_74621; ({ const Value t164904[] = {listed({listed({a2_74623, Value(3.6)}), listed({add(a2_74623, Value(0.1)), Value(4.1)}), listed({add(a2_74623, Value(0.35)), Value(4.4)}), listed({add(a2_74623, Value(0.6)), Value(4.1)}), listed({add(a2_74623, Value(0.7)), Value(3.6)})}), w_74622}; invoke(t164903, NM(260), SITE(110526), t164904, uint32_t(2)); }); });
}
(void)({ const Value t164905 = P15_74621; ({ const Value t164906[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_74622}; invoke(t164905, NM(501), SITE(110527), t164906, uint32_t(2)); }); });
(void)({ const Value t164907 = P15_74621; ({ const Value t164908[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t164909 = T5_74620; ({ const Value t164910[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t164909, NM(255), SITE(110528), t164910, uint32_t(1)); }); })}; invoke(t164907, NM(246), SITE(110529), t164908, uint32_t(4)); }); });
(void)({ const Value t164911 = P15_74621; ({ const Value t164912[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t164913 = T5_74620; ({ const Value t164914[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t164913, NM(255), SITE(110530), t164914, uint32_t(1)); }); })}; invoke(t164911, NM(501), SITE(110531), t164912, uint32_t(2)); }); });
(void)({ const Value t164915 = P15_74621; ({ const Value t164916[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_74622}; invoke(t164915, NM(107), SITE(110532), t164916, uint32_t(5)); }); });
(void)({ const Value t164917 = P15_74621; ({ const Value t164918[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_74622}; invoke(t164917, NM(107), SITE(110533), t164918, uint32_t(5)); }); });
(void)({ Value t164919 = add(get(i_74619, NM(77), SITE(110534)), Value(7.0)); Value t164920 = add(get(i_74619, NM(133), SITE(110535)), Value(1.0)); double t164921 = double(i32(num(get(i_74619, NM(131), SITE(110536)))) & i32(7.0)); f2711(K_74618, TX(8068), t164919, t164920, Value(5.0), Value(t164921), get(T5_74620, NM(255), SITE(110537)), undefined, undefined); });
if (less(get(get(K_74618, NM(186), SITE(110538)), NM(218), SITE(110539)), Value(0.01), 1)) {
(void)({ const Value t164922[] = {K_74618, P15_74621, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2541, Value(1.0), Value(3.0)}; call(G.lampRow_2484, undefined, t164922, uint32_t(6)); });
}
return undefined;
}
// function 81127
Value w12101(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74943 = c.fn->held_()[0]; const Value q2_74944 = c.fn->held_()[1]; const double dir_74946 = num(c.fn->held_()[2]); const Value u_74947 = c.fn->held_()[3]; const double n3_74949 = num(c.fn->held_()[4]); const Value T5_74945 = c.fn->held_()[5]; const Value f3_74950 = c.fn->held_()[6];   
(void)({ Value t165978 = ({ Value t165977 = get(q2_74944, NM(77), SITE(111179)); add(t165977, Value((dir_74946 * num(add(u_74947, Value(3.0)))))); }); double t165979 = (num(get(q2_74944, NM(133), SITE(111180))) - 0.2); Value t165980 = get(q2_74944, NM(135), SITE(111181)); f2986(K_74943, t165978, Value(t165979), t165980, Value(dir_74946), Value((num(u_74947) * 4.0))); });
{ double j_74951 = 0.0;
for (; (j_74951 < n3_74949); (j_74951 = (j_74951 + 1.0))) {
{
Value X_74952 = ({ Value t165982 = get(q2_74944, NM(77), SITE(111182)); add(t165982, Value((dir_74946 * (num(u_74947) - (j_74951 * 4.0))))); }); const Value t165984 = listOf(({ const Value t165983[] = {K_74943, X_74952, get(q2_74944, NM(133), SITE(111183))}; call(G.foot4_2475, undefined, t165983, uint32_t(3)); })); Value x_74953 = element(t165984, 0.0); Value y_74954 = element(t165984, 1.0); Value m3_74955 = element(t165984, 2.0); Value P15_74956 = ({ const Value t165985[] = {K_74943, x_74953, y_74954, m3_74955, get(T5_74945, NM(254), SITE(111184)), Value(dir_74946)}; call(G.pen5_2429, undefined, t165985, uint32_t(6)); });
(void)({ const Value t165986 = K_74943; ({ const Value t165987[] = {TX(2019), X_74952, get(q2_74944, NM(133), SITE(111185)), made(SHAPE(1847), {Value(dir_74946), Value(({ double t165988 = (num(u_74947) * 1.2); (t165988 + j_74951); })), ({ Value t165989 = get(K_74943, NM(148), SITE(111186)); add(t165989, Value(j_74951)); }), ({ Value t165991 = listed({TX(8186), TX(8187), TX(8188), TX(8189)}); element(t165991, Jmod(double(i32(num(({ double t165990 = j_74951; add(Value(t165990), get(q2_74944, NM(135), SITE(111187))); }))) & i32(255.0)), 4.0)); })})}; invoke(t165986, NM(973), SITE(111188), t165987, uint32_t(4)); }); });
(void)({ const Value t165992 = P15_74956; ({ const Value t165993[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t165994[] = {({ Value t165995 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t165995, Jmod(j_74951, 3.0)); })}; call(f3_74950, undefined, t165994, uint32_t(1)); })}; invoke(t165992, NM(501), SITE(111189), t165993, uint32_t(2)); }); });
(void)({ const Value t165996 = P15_74956; ({ const Value t165997[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t165998[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_74950, undefined, t165998, uint32_t(1)); }), Value(1.0)}; invoke(t165996, NM(261), SITE(111190), t165997, uint32_t(3)); }); });
(void)({ const Value t165999 = P15_74956; ({ const Value t166000[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T5_74945, NM(254), SITE(111191)), Value(0.7)}; invoke(t165999, NM(261), SITE(111192), t166000, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 81258
Value w12114(const Call& c) { Globals& G = *now_; (void)c;   const double n3_75042 = num(c.fn->held_()[0]); const Value q2_75040 = c.fn->held_()[1]; const double dir_75043 = num(c.fn->held_()[2]); const Value u_75045 = c.fn->held_()[3]; const Value K_75039 = c.fn->held_()[4]; const Value T5_75041 = c.fn->held_()[5]; const bool run9_75044 = truthy(c.fn->held_()[6]); const Value f3_75047 = c.fn->held_()[7];   
{ double j_75048 = 0.0;
for (; (j_75048 < n3_75042); (j_75048 = (j_75048 + 1.0))) {
{
Value X_75049 = ({ Value t166247 = get(q2_75040, NM(77), SITE(111394)); add(t166247, Value((dir_75043 * (num(u_75045) - (j_75048 * 3.3))))); }); const Value t166249 = listOf(({ const Value t166248[] = {K_75039, X_75049, get(q2_75040, NM(133), SITE(111395))}; call(G.foot4_2475, undefined, t166248, uint32_t(3)); })); Value x_75050 = element(t166249, 0.0); Value y_75051 = element(t166249, 1.0); Value m3_75052 = element(t166249, 2.0); Value P15_75053 = ({ const Value t166250[] = {K_75039, x_75050, y_75051, m3_75052, get(T5_75041, NM(254), SITE(111396)), Value(dir_75043)}; call(G.pen5_2429, undefined, t166250, uint32_t(6)); }); double b_75054 = (run9_75044 ? (0.03 * std::sin(({ double t166251 = (num(u_75045) * 3.0); (t166251 + j_75048); }))) : 0.0); Value w_75055 = ({ Value t166253 = G.WOOL_2569; element(t166253, Jmod(double(i32(num(({ Value t166252 = get(q2_75040, NM(135), SITE(111397)); add(t166252, Value(j_75048)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t166254 = K_75039; ({ const Value t166255[] = {TX(1033), X_75049, get(q2_75040, NM(133), SITE(111398)), made(SHAPE(1851), {Value(dir_75043), (run9_75044 ? Value(({ double t166256 = (num(u_75045) * 1.5); (t166256 + j_75048); })) : ({ 0.0; undefined; })), Value((run9_75044 ? 0.0 : (0.7 * double(i32(j_75048) & i32(1.0))))), ({ Value t166257 = get(K_75039, NM(148), SITE(111399)); add(t166257, Value(j_75048)); }), ({ Value t166259 = listed({TX(8172), TX(6688), TX(8173), TX(7522)}); element(t166259, Jmod(double(i32(num(({ Value t166258 = get(q2_75040, NM(135), SITE(111400)); add(t166258, Value(j_75048)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t166254, NM(973), SITE(111401), t166255, uint32_t(4)); }); });
(void)({ const Value t166260 = P15_75053; ({ const Value t166261[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_75054))}), listed({Value(0.26), Value((1.12 + b_75054))}), listed({Value(0.18), Value((0.74 + b_75054))})})}), ({ const Value t166262[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_75047, undefined, t166262, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_75052))))}; invoke(t166260, NM(261), SITE(111402), t166261, uint32_t(3)); }); });
(void)({ const Value t166263 = P15_75053; ({ const Value t166264[] = {Value(0.02), Value((2.12 + b_75054)), Value(0.13), ({ const Value t166265[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_75047, undefined, t166265, uint32_t(1)); })}; invoke(t166263, NM(246), SITE(111403), t166264, uint32_t(4)); }); });
(void)({ const Value t166266 = P15_75053; ({ const Value t166267[] = {listed({listed({Value((-0.4)), Value((1.04 + b_75054))}), listed({Value((-0.26)), Value((1.92 + b_75054))}), listed({Value(0.02), Value((2.02 + b_75054))}), listed({Value(0.24), Value((1.88 + b_75054))}), listed({Value(0.36), Value((1.1 + b_75054))})}), ({ const Value t166268[] = {w_75055}; call(f3_75047, undefined, t166268, uint32_t(1)); })}; invoke(t166266, NM(260), SITE(111404), t166267, uint32_t(2)); }); });
if (less(m3_75052, Value(4.0), 1)) {
(void)({ const Value t166269 = P15_75053; ({ const Value t166270[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_75054))}), listed({Value(0.34), Value((1.24 + b_75054))})}), listed({listed({Value((-0.36)), Value((1.36 + b_75054))}), listed({Value(0.32), Value((1.4 + b_75054))})})}), ({ const Value t166271[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_75047, undefined, t166271, uint32_t(1)); }), Value(1.0)}; invoke(t166269, NM(261), SITE(111405), t166270, uint32_t(3)); }); });
}
(void)({ const Value t166272[] = {K_75039, P15_75053, Value(0.03), Value((2.18 + b_75054))}; call(G.strawhat_2568, undefined, t166272, uint32_t(4)); });
}
} }
return undefined;
}
// baldcypress 84084
Value w12328(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75731 = c[0]; 
Value bark2_75732 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_75733 = listed({bark2_75732});
{ double i_75735 = 0.0;
for (; (i_75735 < 9.0); (i_75735 = (i_75735 + 1.0))) {
{
double y_75736 = (0.42 + ((0.5 * i_75735) / 8.0)); double d_75737 = (truthy(double(i32(i_75735) & i32(1.0))) ? 1.0 : (-1.0)); double w_75738 = ({ double t167554 = (0.17 - ((0.1 * i_75735) / 8.0)); (t167554 * (0.6 + (0.6 * num(({ const Value t167553[] = {s2_75731, Value(i_75735)}; call(G.hash_228, undefined, t167553, uint32_t(2)); }))))); });
(void)({ const Value t167555 = m3_75733; ({ const Value t167556[] = {({ const Value t167557[] = {Value(0.0), Value((y_75736 - 0.02)), Value((d_75737 * w_75738)), Value((y_75736 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_2440, undefined, t167557, uint32_t(6)); })}; invoke(t167555, NM(2), SITE(112084), t167556, uint32_t(1)); }); });
(void)({ const Value t167558 = m3_75733; ({ const Value t167559[] = {({ const Value t167560[] = {Value(({ double t167561 = (num(s2_75731) * 9.0); (t167561 + i_75735); })), Value(((d_75737 * w_75738) * 0.8)), Value((y_75736 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_2443, undefined, t167560, uint32_t(7)); })}; invoke(t167558, NM(2), SITE(112085), t167559, uint32_t(1)); }); });
if (less(({ const Value t167562[] = {s2_75731, Value(i_75735), Value(4.0)}; call(G.hash_228, undefined, t167562, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t167563 = m3_75733; ({ const Value t167564[] = {listed({listed({Value((((d_75737 * w_75738) * 0.7) - 0.01)), Value((y_75736 + 0.01))}), listed({Value(((d_75737 * w_75738) * 0.7)), Value((y_75736 - 0.1))}), listed({Value((((d_75737 * w_75738) * 0.7) + 0.01)), Value((y_75736 + 0.01))})})}; invoke(t167563, NM(2), SITE(112086), t167564, uint32_t(1)); }); });
}
}
} }
for (Walk t167565(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t167565.next();) { Value x_75739 = t167565.now();
(void)({ const Value t167566 = m3_75733; ({ const Value t167567[] = {listed({listed({Value((num(x_75739) - 0.012)), Value(0.0)}), listed({Value((num(x_75739) - 0.004)), Value(0.05)}), listed({add(x_75739, Value(0.005)), Value(0.05)}), listed({add(x_75739, Value(0.012)), Value(0.0)})})}; invoke(t167566, NM(2), SITE(112087), t167567, uint32_t(1)); }); });
}
Value g_75734 = ({ const Value t167568[] = {m3_75733}; call(G.many3_2439, undefined, t167568, uint32_t(1)); });
(void)({ const Value t167569 = bark2_75732; set(g_75734, NM(224), t167569, SITE(112088)); t167569; });
(void)({ const double t167570 = 14.0; set(g_75734, NM(1446), Value(t167570), SITE(112089)); t167570; });
(void)({ const Value t167571 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_75734, NM(352), t167571, SITE(112090)); t167571; });
return g_75734;
}
// share4 84206
Value w12350(const Call& c) { (void)c;     Value K_75794 = c[0]; Value X_75795 = c[1]; Value k_75796 = c[2]; 
return ({ const Value t167673 = get(K_75794, NM(144), SITE(112114)); ({ const Value t167674[] = {X_75795, Value(function(w12351, "", 1, {k_75796}, 2))}; invoke(t167673, NM(317), SITE(112115), t167674, uint32_t(2)); }); });
}
// trainingtrack 87543
Value w12581(const Call& c) { Globals& G = *now_; (void)c;     Value K_77447 = c[0]; Value i_77448 = c[1]; Value T5_77449 = c[2]; 
Value P15_77450 = ({ const Value t172721[] = {K_77447, T5_77449}; call(G.P04_2737, undefined, t172721, uint32_t(2)); }); const Value t172722 = T5_77449; needObject(t172722); Value mat5_77451 = get(t172722, NM(255), SITE(115135)); Value r_77452 = get(t172722, NM(152), SITE(115136));
(void)({ const Value t172723 = P15_77450; ({ const Value t172724[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t172725[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_77451, undefined, t172725, uint32_t(1)); }), Value(false)}; invoke(t172723, NM(260), SITE(115137), t172724, uint32_t(3)); }); });
Value w_77453 = ({ const Value t172726[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_77451, undefined, t172726, uint32_t(1)); });
(void)({ const Value t172727 = P15_77450; ({ const Value t172728[] = {({ Arr* t172729 = array(2); t172729->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t172729, ({ const Value t172730[] = {P15_77450, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__2777, undefined, t172730, uint32_t(6)); })); Value{t172729}; }), w_77453, Value(1.1)}; invoke(t172727, NM(261), SITE(115138), t172728, uint32_t(3)); }); });
{ double e_77455 = 0.0;
for (; (e_77455 < 5.0); (e_77455 = (e_77455 + 1.0))) {
{
double x_77456 = ((-80.0) + (e_77455 * 40.0));
(void)({ const Value t172732 = P15_77450; ({ const Value t172733[] = {Value((x_77456 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_77453}; invoke(t172732, NM(107), SITE(115139), t172733, uint32_t(5)); }); });
(void)({ const Value t172734 = P15_77450; ({ const Value t172735[] = {Value((x_77456 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t172736[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_77451, undefined, t172736, uint32_t(1)); }), Value(false)}; invoke(t172734, NM(107), SITE(115140), t172735, uint32_t(6)); }); });
(void)({ const Value t172737 = P15_77450; ({ const Value t172738[] = {Value((x_77456 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t172739[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_77451, undefined, t172739, uint32_t(1)); }), Value(false)}; invoke(t172737, NM(107), SITE(115141), t172738, uint32_t(6)); }); });
}
} }
(void)({ const Value t172740 = P15_77450; ({ const Value t172741[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t172742[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_77451, undefined, t172742, uint32_t(1)); })}; invoke(t172740, NM(107), SITE(115142), t172741, uint32_t(5)); }); });
(void)({ const Value t172743 = P15_77450; ({ const Value t172744[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_77453, Value(1.3)}; invoke(t172743, NM(261), SITE(115143), t172744, uint32_t(3)); }); });
(void)({ const Value t172745 = P15_77450; ({ const Value t172746[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t172747[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_77451, undefined, t172747, uint32_t(1)); })}; invoke(t172745, NM(260), SITE(115144), t172746, uint32_t(2)); }); });
{ double e_77457 = 0.0;
for (; (e_77457 < 3.0); (e_77457 = (e_77457 + 1.0))) {
(void)({ const Value t172749[] = {K_77447, P15_77450, Value(((-12.4) + (e_77457 * 2.6))), Value(5.4), ({ const Value t172750[] = {({ Value t172752 = G.SHADE_2669; element(t172752, Jmod(num(({ Value t172751 = get(i_77448, NM(131), SITE(115145)); add(t172751, Value(e_77457)); })), 6.0)); })}; call(mat5_77451, undefined, t172750, uint32_t(1)); }), ({ const Value t172753[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_77451, undefined, t172753, uint32_t(1)); }), Value(0.0)}; call(G.body_2747, undefined, t172749, uint32_t(7)); });
} }
bool early2_77454 = (less(get(get(K_77447, NM(146), SITE(115146)), NM(147), SITE(115147)), Value(6.0), 1) && less(get(get(K_77447, NM(146), SITE(115148)), NM(147), SITE(115149)), Value(12.5), 0));
if ((early2_77454 || (less(get(get(K_77447, NM(146), SITE(115150)), NM(147), SITE(115151)), Value(17.0), 0) && less(get(get(K_77447, NM(146), SITE(115152)), NM(147), SITE(115153)), Value(14.0), 1)))) {
{
Value t_77458 = ({ Value t172755 = get(K_77447, NM(148), SITE(115154)); add(t172755, Value((num(({ const Value t172754[] = {Value(1.0)}; call(r_77452, undefined, t172754, uint32_t(1)); })) * 50.0))); });
{ double e_77459 = 2.0;
for (; (e_77459 >= 0.0); (e_77459 = (e_77459 - 1.0))) {
{
const Value t172758 = listOf(({ const Value t172757[] = {Value((num(t_77458) - (e_77459 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2227, undefined, t172757, uint32_t(4)); })); Value u_77460 = element(t172758, 0.0); Value off3_77461 = element(t172758, 1.0); Value h4_77462 = element(t172758, 2.0);
(void)({ Value t172763 = add(get(i_77448, NM(77), SITE(115155)), u_77460); double t172764 = ({ double t172760 = ({ double t172759 = (num(get(i_77448, NM(133), SITE(115156))) - 3.0); (t172759 - (e_77459 * 1.1)); }); (t172760 + (num(off3_77461) * 0.4)); }); Value t172765 = ({ Value t172761 = get(i_77448, NM(131), SITE(115157)); add(t172761, Value(e_77459)); }); double t172766 = (less(h4_77462, Value(0.0), 0) ? (-1.0) : 1.0); f3089(K_77447, t172763, Value(t172764), t172765, t172766, ({ double t172762 = ((num(t_77458) * 12.0) * 0.55); (t172762 + e_77459); }), T5_77449, true); });
}
} }
}
}
(void)({ const Value t172767 = P15_77450; ({ const Value t172768[] = {({ Arr* t172769 = array(2); t172769->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t172769, ({ const Value t172770[] = {P15_77450, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__2777, undefined, t172770, uint32_t(6)); })); Value{t172769}; }), w_77453, Value(1.1)}; invoke(t172767, NM(261), SITE(115158), t172768, uint32_t(3)); }); });
return undefined;
}
// pace3 88188
Value w12649(const Call& c) { Globals& G = *now_; (void)c;     Value K_77922 = c[0]; Value T5_77923 = c[1]; Value v_77924 = c[2]; Value far7_77925 = c[3]; Value t174315 = c[4]; if (t174315.undef()) t174315 = Value(3.0); Value n3_77926 = t174315; 
double u_77927 = (({ double t174322 = ({ double t174321 = ({ double t174320 = ({ double t174319 = (num(get(K_77922, NM(148), SITE(115986))) * num(v_77924)); (t174319 + ({ double t174318 = (num(far7_77925) * 2.0); (t174318 * num(({ const Value t174316 = T5_77923; ({ const Value t174317[] = {n3_77926}; invoke(t174316, NM(152), SITE(115987), t174317, uint32_t(1)); }); }))); })); }); Jmod(t174320, (num(far7_77925) * 2.0)); }); (t174321 + (num(far7_77925) * 2.0)); }); Jmod(t174322, (num(far7_77925) * 2.0)); }) - num(far7_77925));
return listed({Value(u_77927), ({ const Value t174323[] = {Value(std::fabs(u_77927)), far7_77925, Value((num(far7_77925) * 0.85))}; call(G.ease_227, undefined, t174323, uint32_t(3)); })});
}
// species 89009
Value w12738(const Call& c) { (void)c;     Value r_78357 = c[0]; 
return (less(r_78357, Value(0.6), 0) ? listed({TX(2090), Value(8.0), Value(13.0)}) : (less(r_78357, Value(0.85), 0) ? listed({TX(2091), Value(11.0), Value(16.0)}) : listed({TX(2101), Value(6.0), Value(9.0)})));
}
// dpr 90373
Value w12847(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t175865[] = {({ const Value t175866 = get(global(NM(1140), SITE(116973)), NM(1141), SITE(116974)); truthy(t175866) ? t175866 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_224, undefined, t175865, uint32_t(3)); });
}
// hang 90558
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78777 = c[0]; Value w_78778 = c[1]; Value h4_78779 = c[2]; Value sd_78780 = c[3]; 
double n3_78782 = Jmax(3.0, Jround((num(h4_78779) / 16.0))); Value st4_78783 = ({ Value t176047 = G.STONE3_2884; element(t176047, Jmod(num(add(sd_78780, Value(3.0))), 5.0)); });
double y_78784 = 8.0;
{ double i_78787 = 0.0;
for (; (i_78787 < n3_78782); (i_78787 = (i_78787 + 1.0))) {
{
double W9_78788 = ({ double t176049 = (num(w_78778) * (1.0 - (0.62 * Jpow((i_78787 / n3_78782), 1.2)))); (t176049 * (0.94 + (0.12 * num(f12869(i_78787, sd_78780))))); }); double hh_78789 = (num(h4_78779) / n3_78782);
(void)({ const Value t176050 = B13_78777; ({ const Value t176051[] = {Value(((-W9_78788) / 2.0)), Value(((-y_78784) - hh_78789)), Value(W9_78788), Value((hh_78789 + (truthy(i_78787) ? 0.0 : 8.0))), (truthy(double(i32(i_78787) & i32(1.0))) ? ({ const Value t176052[] = {st4_78783, element(G.METAL2_2885, 0.0), Value(0.3)}; call(G.mixc3_2876, undefined, t176052, uint32_t(3)); }) : st4_78783)}; invoke(t176050, NM(107), SITE(117050), t176051, uint32_t(5)); }); });
(void)({ const Value t176053 = B13_78777; ({ const Value t176054[] = {Value((((-W9_78788) / 2.0) + 0.8)), Value(((W9_78788 / 2.0) - 0.8)), Value((((-y_78784) - hh_78789) + 0.8)), Value(((-y_78784) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_78780, Value(i_78787)), Value(0.66)}; invoke(t176053, NM(1630), SITE(117051), t176054, uint32_t(10)); }); });
if (truthy(({ const double t176055 = i_78787; !truthy(t176055) ? Value(t176055) : Value(less(f12869((i_78787 + 9.0), sd_78780), Value(0.6), 0)); }))) {
(void)({ const Value t176056 = B13_78777; ({ const Value t176057[] = {Value((((-W9_78788) / 2.0) - 0.6)), Value(((-y_78784) - 0.8)), Value((W9_78788 + 1.2)), Value(1.4), add(sd_78780, Value(i_78787))}; invoke(t176056, NM(71), SITE(117052), t176057, uint32_t(5)); }); });
}
(void)(y_78784 = (y_78784 + hh_78789));
}
} }
(void)({ const Value t176058 = B13_78777; ({ const Value t176059[] = {Value(((-num(w_78778)) / 2.0)), Value((-y_78784)), w_78778, Value(y_78784), Value(0.24)}; invoke(t176058, NM(15), SITE(117053), t176059, uint32_t(5)); }); });
double R4_78785 = (num(w_78778) * 0.2);
(void)({ const Value t176060 = B13_78777; ({ const Value t176061[] = {listed({listed({Value((-R4_78785)), Value((-y_78784))}), listed({Value(((-R4_78785) * 1.2)), Value(((-y_78784) - (R4_78785 * 1.6))), Value(0.0), Value(((-y_78784) - (R4_78785 * 1.9)))}), listed({Value((R4_78785 * 1.2)), Value(((-y_78784) - (R4_78785 * 1.6))), Value(R4_78785), Value((-y_78784))})}), ({ const Value t176062 = B13_78777; ({ const Value t176063[] = {G.WARM20_2877, Value(0.9), Value(0.3)}; invoke(t176062, NM(126), SITE(117054), t176063, uint32_t(3)); }); })}; invoke(t176060, NM(260), SITE(117055), t176061, uint32_t(2)); }); });
(void)({ const Value t176064 = B13_78777; ({ const Value t176065[] = {listed({listed({Value(((-R4_78785) * 1.05)), Value(((-y_78784) - (R4_78785 * 0.7)))}), listed({Value((R4_78785 * 1.05)), Value(((-y_78784) - (R4_78785 * 0.7)))})})}; invoke(t176064, NM(48), SITE(117056), t176065, uint32_t(1)); }); });
if (truthy(get(B13_78777, NM(140), SITE(117057)))) {
(void)({ const Value t176066 = B13_78777; ({ const Value t176067[] = {Value(0.0), Value(((-y_78784) - R4_78785)), Value((R4_78785 * 3.0)), G.WARM20_2877, Value(0.5)}; invoke(t176066, NM(329), SITE(117058), t176067, uint32_t(5)); }); });
}
(void)({ const Value t176068 = B13_78777; ({ const Value t176069[] = {listed({listed({Value(0.0), Value(((-y_78784) - (R4_78785 * 1.9)))}), listed({Value(0.0), Value((((-y_78784) - (R4_78785 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t176068, NM(48), SITE(117059), t176069, uint32_t(3)); }); });
return undefined;
}
// function 90721
Value w12888(const Call& c) { (void)c;   const Value k_78909 = c.fn->held_()[0];  Value v_78910 = c[0]; 
return Value(((num(v_78910) * num(k_78909)) + 14.0));
}
// chess 91000
Value w12917(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79091 = c[0]; 
(void)({ const Value t176698 = B13_79091; ({ const Value t176699[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2884, 2.0)}; invoke(t176698, NM(107), SITE(117299), t176699, uint32_t(5)); }); });
(void)({ const Value t176700 = B13_79091; ({ const Value t176701[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2884, 1.0)}; invoke(t176700, NM(107), SITE(117300), t176701, uint32_t(5)); }); });
{ double i_79092 = 0.0;
for (; (i_79092 < 6.0); (i_79092 = (i_79092 + 1.0))) {
(void)({ const Value t176703 = B13_79091; ({ const Value t176704[] = {Value(((-0.38) + (i_79092 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_79092, 3.0)))), ((i_79092 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t176703, NM(107), SITE(117301), t176704, uint32_t(6)); }); });
} }
for (Walk t176705(listed({Value((-1.0)), Value(1.0)})); t176705.next();) { Value s2_79093 = t176705.now();
(void)({ const Value t176706 = B13_79091; ({ const Value t176707[] = {Value(((num(s2_79093) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2884, 1.0)}; invoke(t176706, NM(107), SITE(117302), t176707, uint32_t(5)); }); });
}
return undefined;
}
// roof 91583
Value w12992(const Call& c) { (void)c;   const Value h4_79362 = c.fn->held_()[0]; const Value w_79361 = c.fn->held_()[1];  Value X_79367 = c[0]; Value z_79368 = c[1]; 
return Value(f3126(h4_79362, X_79367, z_79368, get(w_79361, NM(131), SITE(117743))));
}
// nextAir 94031
Value w13088(const Call& c) { (void)c;     Value K_79660 = c[0]; Value q2_79661 = c[1]; 
return ({ const Value t177991 = q2_79661; Value t177990 = get(t177991, NM(514), SITE(118111)); if (t177990.none()) { t177990 = ({ const Value t177992 = Value(function(w13089, "", 0, {q2_79661, K_79660}, 2)); call(t177992, undefined, nullptr, uint32_t(0)); }); set(t177991, NM(514), t177990, SITE(118112)); } t177990; });
}
// cliffhomes 94507
Value w13121(const Call& c) { Globals& G = *now_; (void)c;     Value K_79795 = c[0]; Value i_79796 = c[1]; Value T5_79797 = c[2]; 
Value P15_79798 = ({ const Value t178268[] = {K_79795, i_79796, T5_79797}; call(G.begin2_3094, undefined, t178268, uint32_t(3)); }); Value mat5_79799 = ({ const Value t178269[] = {K_79795, T5_79797}; call(G.matOf_3111, undefined, t178269, uint32_t(2)); }); const Value t178270 = K_79795; needObject(t178270); Value c2_79800 = get(t178270, NM(154), SITE(118279)); Value L3_79801 = get(t178270, NM(186), SITE(118280)); Value r_79802 = get(T5_79797, NM(152), SITE(118281)); Value rock3_79803 = ({ const Value t178271 = K_79795; ({ const Value t178272[] = {get(i_79796, NM(133), SITE(118282)), get(K_79795, NM(381), SITE(118283))}; invoke(t178271, NM(299), SITE(118284), t178272, uint32_t(2)); }); }); Value edge5_79804 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t178273 = P15_79798; ({ const Value t178274[] = {edge5_79804, ({ const Value t178275 = K_79795; ({ const Value t178276[] = {({ const Value t178277 = K_79795; ({ const Value t178278[] = {rock3_79803, G.BLACK18_3039, Value(0.05)}; invoke(t178277, NM(249), SITE(118285), t178278, uint32_t(3)); }); })}; invoke(t178275, NM(248), SITE(118286), t178276, uint32_t(1)); }); }), Value(false)}; invoke(t178273, NM(501), SITE(118287), t178274, uint32_t(3)); }); });
(void)({ const Value t178279 = P15_79798; ({ const Value t178280[] = {edge5_79804, null}; invoke(t178279, NM(501), SITE(118288), t178280, uint32_t(2)); }); });
(void)({ const Value t178281 = P15_79798; ({ const Value t178282[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t178283 = K_79795; ({ const Value t178284[] = {({ const Value t178285 = K_79795; ({ const Value t178286[] = {rock3_79803, G.BLACK18_3039, Value(((0.3 * num(get(L3_79801, NM(278), SITE(118289)))) + 0.1))}; invoke(t178285, NM(249), SITE(118290), t178286, uint32_t(3)); }); })}; invoke(t178283, NM(248), SITE(118291), t178284, uint32_t(1)); }); }), Value(false)}; invoke(t178281, NM(501), SITE(118292), t178282, uint32_t(3)); }); });
{ double j_79807 = 0.0;
for (; (j_79807 < 4.0); (j_79807 = (j_79807 + 1.0))) {
{
double y_79808 = (7.0 + (j_79807 * 11.0)); double a2_79809 = ({ double t178289 = ((-70.0) + (9.0 * j_79807)); (t178289 + (8.0 * num(({ const Value t178288[] = {Value(j_79807)}; call(r_79802, undefined, t178288, uint32_t(1)); })))); }); double b_79810 = ({ double t178291 = (66.0 - (9.0 * j_79807)); (t178291 - (9.0 * num(({ const Value t178290[] = {Value((j_79807 + 4.0))}; call(r_79802, undefined, t178290, uint32_t(1)); })))); });
(void)({ const Value t178292 = P15_79798; ({ const Value t178293[] = {Value(a2_79809), Value((y_79808 - 1.2)), Value((b_79810 - a2_79809)), Value(1.2), ({ const Value t178294[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_79799, undefined, t178294, uint32_t(1)); })}; invoke(t178292, NM(107), SITE(118293), t178293, uint32_t(5)); }); });
{ double x_79811 = (a2_79809 + 1.0);
for (; (x_79811 < (b_79810 - 5.0)); (void)(x_79811 = (x_79811 + 7.4))) {
{
Value q2_79812 = ({ const Value t178296[] = {get(i_79796, NM(131), SITE(118294)), Value(j_79807), Value(double(i32(x_79811) | i32(0.0)))}; call(G.hash_228, undefined, t178296, uint32_t(3)); });
if (less(q2_79812, Value(0.24), 0)) {
continue;
}
(void)({ const Value t178297 = P15_79798; ({ const Value t178298[] = {listed({listed({Value(x_79811), Value(y_79808)}), listed({Value(x_79811), Value((y_79808 + 5.4)), Value((x_79811 + 2.8)), Value((y_79808 + 5.6))}), listed({Value((x_79811 + 5.6)), Value((y_79808 + 5.4)), Value((x_79811 + 5.6)), Value(y_79808)})}), ({ const Value t178299 = K_79795; ({ const Value t178300[] = {({ const Value t178301 = K_79795; ({ const Value t178302[] = {({ const Value t178303 = mat5_79799; ({ const Value t178304[] = {(less(q2_79812, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t178303, NM(1654), SITE(118295), t178304, uint32_t(1)); }); }), (less(q2_79812, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM20_2877), Value((0.75 * num(({ const Value t178305 = L3_79801; ({ const Value t178306[] = {q2_79812, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t178305, NM(126), SITE(118296), t178306, uint32_t(4)); }); }))))}; invoke(t178301, NM(249), SITE(118297), t178302, uint32_t(3)); }); })}; invoke(t178299, NM(248), SITE(118298), t178300, uint32_t(1)); }); })}; invoke(t178297, NM(501), SITE(118299), t178298, uint32_t(2)); }); });
}
} }
}
} }
double u_79805 = Jmod(num(({ double t178308 = (num(get(K_79795, NM(148), SITE(118300))) * 0.06); add(Value(t178308), ({ const Value t178307[] = {Value(9.0)}; call(r_79802, undefined, t178307, uint32_t(1)); })); })), 2.0); double h4_79806 = (44.0 * num(({ const Value t178309[] = {Value(((u_79805 < 1.0) ? u_79805 : (2.0 - u_79805))), Value(0.15), Value(0.85)}; call(G.ease_227, undefined, t178309, uint32_t(3)); })));
(void)({ const Value t178310 = P15_79798; ({ const Value t178311[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t178312[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_79799, undefined, t178312, uint32_t(1)); }), Value(1.4)}; invoke(t178310, NM(261), SITE(118301), t178311, uint32_t(3)); }); });
(void)({ const Value t178313 = P15_79798; ({ const Value t178314[] = {Value(6.4), Value(h4_79806), Value(3.2), Value(3.6), ({ const Value t178315 = K_79795; ({ const Value t178316[] = {G.WARM20_2877, Value(0.9)}; invoke(t178315, NM(248), SITE(118302), t178316, uint32_t(2)); }); })}; invoke(t178313, NM(107), SITE(118303), t178314, uint32_t(5)); }); });
if (less(get(L3_79801, NM(218), SITE(118304)), Value(0.02), 1)) {
(void)({ const Value t178317[] = {K_79795, ({ const Value t178318 = P15_79798; ({ const Value t178319[] = {Value(0.0)}; invoke(t178318, NM(108), SITE(118305), t178319, uint32_t(1)); }); }), ({ const Value t178320 = P15_79798; ({ const Value t178321[] = {Value(22.0)}; invoke(t178320, NM(256), SITE(118306), t178321, uint32_t(1)); }); }), Value((80.0 * num(get(P15_79798, NM(250), SITE(118307))))), G.WARM20_2877, Value((0.2 * num(get(L3_79801, NM(218), SITE(118308)))))}; call(G.glow3_2430, undefined, t178317, uint32_t(6)); });
}
(void)({ const double t178322 = 1.0; set(c2_79800, NM(45), Value(t178322), SITE(118309)); t178322; });
return undefined;
}
// function 95805
Value w13204(const Call& c) { (void)c;     Value __80296 = c[0]; Value e_80297 = c[1]; 
return Value((Jmod(num(e_80297), 2.0) == 0.0));
}
// function 96649
Value w13289(const Call& c) { Globals& G = *now_; (void)c;   const Value g_80708 = c.fn->held_()[0]; const Value w_80709 = c.fn->held_()[1];  Value d_80710 = c[0]; 
return ({ const Value t180712[] = {g_80708, w_80709, Value(({ Value t180715 = ({ const Value t180713[] = {d_80710, Value(312.0), Value(350.0)}; call(G.ease_227, undefined, t180713, uint32_t(3)); }); Jmax(num(t180715), (1.0 - num(({ const Value t180714[] = {d_80710, Value(78.0), Value(116.0)}; call(G.ease_227, undefined, t180714, uint32_t(3)); })))); }))}; call(G.rgb7_3154, undefined, t180712, uint32_t(3)); });
}
// function 96729
Value w13298(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_80760 = c.fn->held_()[0]; const Value a2_80761 = c.fn->held_()[1]; const Value b_80762 = c.fn->held_()[2]; const Value w_80763 = c.fn->held_()[3]; const Value h4_80764 = c.fn->held_()[4]; const Value K_80759 = c.fn->held_()[5]; const Value q2_80766 = c.fn->held_()[6]; const Value on13_80769 = c.fn->held_()[7]; const Value o_80767 = c.fn->held_()[8];   
return ({ const Value t180853 = P15_80760; ({ const Value t180854[] = {a2_80761, b_80762, w_80763, h4_80764, ({ const Value t180855[] = {K_80759, q2_80766, on13_80769}; call(G.lit6_3161, undefined, t180855, uint32_t(3)); }), ({ const Value t180856 = get(o_80767, NM(48), SITE(119799)); !t180856.none() ? t180856 : Value(less(get(P15_80760, NM(250), SITE(119800)), Value(6.0), 1)); })}; invoke(t180853, NM(107), SITE(119801), t180854, uint32_t(6)); }); });
}
// y 97525
Value f13364(Value q2_81189, Value P15_81168, Value hz_81183, double k_81182) { 
Value Y_81190 = ({ const Value t181565 = P15_81168; ({ const Value t181566[] = {q2_81189}; invoke(t181565, NM(256), SITE(120110), t181566, uint32_t(1)); }); });
return listed({Y_81190, add(hz_81183, Value(((num(Y_81190) - num(hz_81183)) * k_81182)))});
}
// waterwheel 100312
Value w13486(const Call& c) { Globals& G = *now_; (void)c;     Value K_81994 = c[0]; Value i_81995 = c[1]; Value T5_81996 = c[2]; 
Value P15_81997 = ({ const Value t183496[] = {K_81994, T5_81996}; call(G.at7_3266, undefined, t183496, uint32_t(2)); }); Value f3_81998 = ({ const Value t183497[] = {K_81994}; call(G.near6_2426, undefined, t183497, uint32_t(1)); }); const Value t183498 = K_81994; needObject(t183498); Value c2_81999 = get(t183498, NM(154), SITE(121090)); Value a2_82000 = ({ const Value t183499 = K_81994; ({ const Value t183500[] = {add(TX(8063), ({ const Value t183501[] = {get(i_81995, NM(131), SITE(121091)), Value(9.0)}; call(G.mod2_3213, undefined, t183501, uint32_t(2)); })), Value(0.5)}; invoke(t183499, NM(380), SITE(121092), t183500, uint32_t(2)); }); }); double R4_82001 = 2.6;
(void)({ const Value t183502 = P15_81997; ({ const Value t183503[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t183504[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_81998, undefined, t183504, uint32_t(1)); })}; invoke(t183502, NM(107), SITE(121093), t183503, uint32_t(5)); }); });
(void)({ const Value t183505 = P15_81997; ({ const Value t183506[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t183507[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_81998, undefined, t183507, uint32_t(1)); })}; invoke(t183505, NM(107), SITE(121094), t183506, uint32_t(5)); }); });
(void)({ const Value t183508[] = {K_81994, P15_81997, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t183509[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_81998, undefined, t183509, uint32_t(1)); }), get(i_81995, NM(131), SITE(121095))}; call(G.lattice2_3259, undefined, t183508, uint32_t(8)); });
(void)({ const Value t183510[] = {K_81994, P15_81997, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t183511[] = {G.THATCH4_3281}; call(f3_81998, undefined, t183511, uint32_t(1)); }), made(SHAPE(1956), {Value(0.9), Value(1.0)})}; call(G.roof2_3168, undefined, t183510, uint32_t(8)); });
(void)({ const Value t183512 = P15_81997; ({ const Value t183513[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t183514[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_81998, undefined, t183514, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P15_81997, NM(250), SITE(121096))))))}; invoke(t183512, NM(261), SITE(121097), t183513, uint32_t(3)); }); });
(void)({ const Value t183516 = ({ const Value t183515[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_81998, undefined, t183515, uint32_t(1)); }); set(c2_81999, NM(173), t183516, SITE(121098)); t183516; });
(void)({ const double t183517 = Jmax(1.4, (0.26 * num(get(P15_81997, NM(250), SITE(121099))))); set(c2_81999, NM(177), Value(t183517), SITE(121100)); t183517; });
(void)({ const Value t183518 = c2_81999; invoke(t183518, NM(174), SITE(121101), nullptr, uint32_t(0)); });
(void)({ const Value t183519 = c2_81999; ({ const Value t183520[] = {({ const Value t183521 = P15_81997; ({ const Value t183522[] = {Value(2.8)}; invoke(t183521, NM(108), SITE(121102), t183522, uint32_t(1)); }); }), ({ const Value t183523 = P15_81997; ({ const Value t183524[] = {Value(2.5)}; invoke(t183523, NM(256), SITE(121103), t183524, uint32_t(1)); }); }), Value((R4_82001 * num(get(P15_81997, NM(250), SITE(121104))))), Value(0.0), Value(G.TAU54_3138)}; invoke(t183519, NM(190), SITE(121105), t183520, uint32_t(5)); }); });
(void)({ const Value t183525 = c2_81999; ({ const Value t183526[] = {({ const Value t183527 = P15_81997; ({ const Value t183528[] = {Value((2.8 + (R4_82001 * 0.8)))}; invoke(t183527, NM(108), SITE(121106), t183528, uint32_t(1)); }); }), ({ const Value t183529 = P15_81997; ({ const Value t183530[] = {Value(2.5)}; invoke(t183529, NM(256), SITE(121107), t183530, uint32_t(1)); }); })}; invoke(t183525, NM(181), SITE(121108), t183526, uint32_t(2)); }); });
(void)({ const Value t183531 = c2_81999; ({ const Value t183532[] = {({ const Value t183533 = P15_81997; ({ const Value t183534[] = {Value(2.8)}; invoke(t183533, NM(108), SITE(121109), t183534, uint32_t(1)); }); }), ({ const Value t183535 = P15_81997; ({ const Value t183536[] = {Value(2.5)}; invoke(t183535, NM(256), SITE(121110), t183536, uint32_t(1)); }); }), Value(((R4_82001 * 0.8) * num(get(P15_81997, NM(250), SITE(121111))))), Value(0.0), Value(G.TAU54_3138)}; invoke(t183531, NM(190), SITE(121112), t183532, uint32_t(5)); }); });
(void)({ const Value t183537 = c2_81999; invoke(t183537, NM(178), SITE(121113), nullptr, uint32_t(0)); });
(void)({ const Value t183538 = P15_81997; ({ const Value t183539[] = {({ const Value t183540 = global(NM(169), SITE(121114)); ({ const Value t183541[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w13487, "", 2, {a2_82000, Value(R4_82001)}, 2))}; invoke(t183540, NM(125), SITE(121115), t183541, uint32_t(2)); }); }), ({ const Value t183542[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_81998, undefined, t183542, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P15_81997, NM(250), SITE(121116))))))}; invoke(t183538, NM(261), SITE(121117), t183539, uint32_t(3)); }); });
{
Value wet7_82004 = ({ const Value t183543 = K_81994; ({ const Value t183544[] = {({ const Value t183545 = get(K_81994, NM(186), SITE(121118)); ({ const Value t183546[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t183545, NM(282), SITE(121119), t183546, uint32_t(1)); }); }), Value(0.62)}; invoke(t183543, NM(248), SITE(121120), t183544, uint32_t(2)); }); }); Value l_82005 = Value(array());
{ double e_82006 = 0.0;
for (; (e_82006 < 14.0); (e_82006 = (e_82006 + 1.0))) {
{
Value u_82007 = ({ Value t183548 = get(K_81994, NM(148), SITE(121121)); double t183549 = e_82006; f60(t183548, 0.5, t183549, Value(14.0), get(i_81995, NM(131), SITE(121122))); }); double g_82008 = ((-1.25) + (2.5 * num(u_82007))); double r_82009 = (R4_82001 * (1.06 + (0.1 * num(({ const Value t183550[] = {Value(e_82006), Value(3.0)}; call(G.hash_228, undefined, t183550, uint32_t(2)); }))))); double x_82010 = (2.8 + (std::cos(g_82008) * r_82009)); double y_82011 = Jmax(0.2, (2.5 - (std::sin(g_82008) * r_82009)));
(void)({ const Value t183551 = l_82005; ({ const Value t183552[] = {listed({listed({Value(x_82010), Value(y_82011)}), listed({Value((x_82010 + 0.02)), Value(Jmax(0.1, (y_82011 - 0.34)))})})}; invoke(t183551, NM(2), SITE(121123), t183552, uint32_t(1)); }); });
}
} }
(void)({ const Value t183553 = P15_81997; ({ const Value t183554[] = {l_82005, wet7_82004, Value(Jmax(1.0, (0.07 * num(get(P15_81997, NM(250), SITE(121124))))))}; invoke(t183553, NM(261), SITE(121125), t183554, uint32_t(3)); }); });
(void)({ const Value t183555 = P15_81997; ({ const Value t183556[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_82004}; invoke(t183555, NM(501), SITE(121126), t183556, uint32_t(3)); }); });
(void)({ const Value t183557 = P15_81997; ({ const Value t183558[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t183559[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_81998, undefined, t183559, uint32_t(1)); }), Value(1.3)}; invoke(t183557, NM(261), SITE(121127), t183558, uint32_t(3)); }); });
}
(void)({ const Value t183560 = P15_81997; ({ const Value t183561[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t183562 = K_81994; ({ const Value t183563[] = {({ const Value t183564 = K_81994; ({ const Value t183565[] = {get(get(K_81994, NM(186), SITE(121128)), NM(289), SITE(121129)), ({ const Value t183566 = get(K_81994, NM(186), SITE(121130)); ({ const Value t183567[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t183566, NM(282), SITE(121131), t183567, uint32_t(1)); }); }), Value(0.4)}; invoke(t183564, NM(249), SITE(121132), t183565, uint32_t(3)); }); }), Value(0.9)}; invoke(t183562, NM(248), SITE(121133), t183563, uint32_t(2)); }); }), Value(false)}; invoke(t183560, NM(260), SITE(121134), t183561, uint32_t(3)); }); });
(void)({ const Value t183568[] = {K_81994, P15_81997, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_81995, NM(131), SITE(121135)), Value(9.0)}; call(G.rim_3289, undefined, t183568, uint32_t(7)); });
(void)({ const Value t183569[] = {K_81994, P15_81997, Value(11.4), Value(6.0), TX(2335), ({ const Value t183570[] = {get(i_81995, NM(131), SITE(121136)), Value(6.0)}; call(G.mod2_3213, undefined, t183570, uint32_t(2)); })}; call(G.grow2_3200, undefined, t183569, uint32_t(6)); });
return undefined;
}
// at8 100826
Value w13530(const Call& c) { Globals& G = *now_; (void)c;     Value K_82293 = c[0]; Value T5_82294 = c[1]; 
(void)({ const double t184299 = 0.9; set(get(K_82293, NM(154), SITE(121510)), NM(177), Value(t184299), SITE(121511)); t184299; });
return ({ const Value t184300[] = {K_82293, get(T5_82294, NM(7), SITE(121512)), get(T5_82294, NM(8), SITE(121513)), get(T5_82294, NM(250), SITE(121514)), get(T5_82294, NM(254), SITE(121515))}; call(G.pen6_3150, undefined, t184300, uint32_t(5)); });
}
// squiddry 101623
Value w13621(const Call& c) { Globals& G = *now_; (void)c;     Value K_82876 = c[0]; Value q2_82877 = c[1]; Value T5_82878 = c[2]; 
Value P15_82879 = ({ const Value t186055[] = {K_82876, T5_82878}; call(G.at8_3305, undefined, t186055, uint32_t(2)); }); Value f3_82880 = ({ const Value t186056[] = {K_82876}; call(G.near6_2426, undefined, t186056, uint32_t(1)); });
for (Walk t186057(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t186057.next();) { Value a2_82881 = t186057.now();
(void)({ const Value t186058 = P15_82879; ({ const Value t186059[] = {listed({listed({listed({a2_82881, Value(0.0)}), listed({a2_82881, Value(1.9)})})}), ({ const Value t186060[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_82880, undefined, t186060, uint32_t(1)); }), Value(1.4)}; invoke(t186058, NM(261), SITE(122547), t186059, uint32_t(3)); }); });
}
(void)({ const Value t186061 = P15_82879; ({ const Value t186062[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T5_82878, NM(254), SITE(122548)), Value(0.8)}; invoke(t186061, NM(261), SITE(122549), t186062, uint32_t(3)); }); });
{ double e_82882 = 0.0;
for (; (e_82882 < 26.0); (e_82882 = (e_82882 + 1.0))) {
{
double a2_82883 = ((-2.9) + (Jmod(e_82882, 13.0) * 0.47)); double y_82884 = ((e_82882 < 13.0) ? 1.8 : 1.1); double sw_82885 = (0.05 * std::sin(({ double t186064 = (num(get(K_82876, NM(148), SITE(122550))) * 2.2); (t186064 + e_82882); })));
(void)({ const Value t186065 = P15_82879; ({ const Value t186066[] = {listed({listed({Value((a2_82883 - 0.1)), Value(y_82884)}), listed({Value((a2_82883 + 0.1)), Value(y_82884)}), listed({Value(((a2_82883 + 0.16) + sw_82885)), Value((y_82884 - 0.14))}), listed({Value(((a2_82883 + 0.07) + sw_82885)), Value((y_82884 - 0.42))}), listed({Value(((a2_82883 - 0.05) + sw_82885)), Value((y_82884 - 0.42))}), listed({Value(((a2_82883 - 0.14) + sw_82885)), Value((y_82884 - 0.14))})}), ({ const Value t186067[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_82880, undefined, t186067, uint32_t(1)); }), Value(false)}; invoke(t186065, NM(260), SITE(122551), t186066, uint32_t(3)); }); });
}
} }
return undefined;
}
// mat5 102088
Value f13670(Value q2_83174, Value K_83165, Value T5_83168) { 
return ({ const Value t186856 = K_83165; ({ const Value t186857[] = {({ const Value t186858 = T5_83168; ({ const Value t186859[] = {q2_83174}; invoke(t186858, NM(663), SITE(122952), t186859, uint32_t(1)); }); })}; invoke(t186856, NM(248), SITE(122953), t186857, uint32_t(1)); }); });
}
// mixc7 105854
Value w13945(const Call& c) { Globals& G = *now_; (void)c;     Value a2_84558 = c[0]; Value b_84559 = c[1]; Value t_84560 = c[2]; 
return listed({({ const Value t188889[] = {element(a2_84558, 0.0), element(b_84559, 0.0), t_84560}; call(G.mix3_225, undefined, t188889, uint32_t(3)); }), ({ const Value t188890[] = {element(a2_84558, 1.0), element(b_84559, 1.0), t_84560}; call(G.mix3_225, undefined, t188890, uint32_t(3)); }), ({ const Value t188891[] = {element(a2_84558, 2.0), element(b_84559, 2.0), t_84560}; call(G.mix3_225, undefined, t188891, uint32_t(3)); })});
}
// dim8 106651
Value w13956(const Call& c) { (void)c;     Value c2_84590 = c[0]; Value f3_84591 = c[1]; 
return listed({Value((num(element(c2_84590, 0.0)) * num(f3_84591))), Value((num(element(c2_84590, 1.0)) * num(f3_84591))), Value((num(element(c2_84590, 2.0)) * num(f3_84591)))});
}
// box 106709
Value w13970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_84632 = c[0]; Value X12_84633 = c[1]; Value d0_84634 = c[2]; Value d1_84635 = c[3]; Value y02_84636 = c[4]; Value y12_84637 = c[5]; Value c2_84638 = c[6]; 
(void)({ const Value t188977 = self; ({ const Value t188978[] = {X02_84632, d0_84634, d1_84635, y02_84636, y12_84637, ({ const Value t188979[] = {c2_84638, Value(0.74)}; call(G.dim8_3573, undefined, t188979, uint32_t(2)); })}; invoke(t188977, NM(109), SITE(124299), t188978, uint32_t(6)); }); });
(void)({ const Value t188980 = self; ({ const Value t188981[] = {X12_84633, d0_84634, d1_84635, y02_84636, y12_84637, ({ const Value t188982[] = {c2_84638, Value(0.82)}; call(G.dim8_3573, undefined, t188982, uint32_t(2)); })}; invoke(t188980, NM(109), SITE(124300), t188981, uint32_t(6)); }); });
(void)({ const Value t188983 = self; ({ const Value t188984[] = {X02_84632, X12_84633, y02_84636, y12_84637, d0_84634, ({ const Value t188985[] = {c2_84638, Value(0.92)}; call(G.dim8_3573, undefined, t188985, uint32_t(2)); })}; invoke(t188983, NM(356), SITE(124301), t188984, uint32_t(6)); }); });
(void)({ const Value t188986 = self; ({ const Value t188987[] = {X02_84632, X12_84633, d0_84634, d1_84635, y12_84637, y12_84637, ({ const Value t188988[] = {c2_84638, Value(1.06)}; call(G.dim8_3573, undefined, t188988, uint32_t(2)); })}; invoke(t188986, NM(434), SITE(124302), t188987, uint32_t(7)); }); });
return undefined;
}
// function 107477
Value w14048(const Call& c) { Globals& G = *now_; (void)c;   const Value X_85246 = c.fn->held_()[0]; const Value S37_85235 = c.fn->held_()[1];  Value e_85247 = restArgs(c, 0); 
return ({ Arr* t190207 = array(4); t190207->push(Value(85.0)); t190207->push(Value(Jround((num(X_85246) * 10.0)))); t190207->push(S37_85235); spread(t190207, e_85247); const Value t190207r = call(G.hash_228, undefined, t190207->a, uint32_t(t190207->n)); keep(t190207); t190207r; });
}
// bags 107520
Value w14058(const Call& c) { (void)c;   const Value K_85229 = c.fn->held_()[0]; const Value a2_85230 = c.fn->held_()[1]; const Value b_85231 = c.fn->held_()[2]; const Value g_85232 = c.fn->held_()[3]; const Value S37_85235 = c.fn->held_()[4];  Value A3_85301 = c[0]; Value B13_85302 = c[1]; 
return f14047(A3_85301, B13_85302, 0.66, Value(function(w14059, "", 3, {K_85229}, 2)), a2_85230, b_85231, g_85232, S37_85235);
}
// mine5 110394
bool f14324(Value X_86665, Value S03_86607, Value S110_86608) { 
return (less(X_86665, S03_86607, 3) && less(X_86665, S110_86608, 0));
}
// function 110531
Value w14360(const Call& c) { (void)c;   const Value h4_86846 = c.fn->held_()[0];  Value s2_86867 = c[0]; 
return Value((less(s2_86867, add(get(h4_86846, NM(120), SITE(126810)), Value(24.0)), 1) && less(s2_86867, Value((num(get(h4_86846, NM(121), SITE(126811))) - 24.0)), 0)));
}
// P15 110671
Value f14418(double e_87116, double r_87117, double u_87118, Value pt_87111, Value f3_87112, Value o_87113, Value Q5_87101, Value wd_87105) { 
Value p_87119 = ({ const Value t193793[] = {f3_87112, add(add(o_87113, Value((num(get(Q5_87101, NM(109), SITE(126979))) * 9.0))), Value(((std::sin(e_87116) * r_87117) * 24.0))), Value(u_87118)}; call(pt_87111, undefined, t193793, uint32_t(3)); }); double d_87120 = (((std::cos(e_87116) * r_87117) * num(wd_87105)) * 1.15);
return listed({({ Value t193794 = element(p_87119, 0.0); add(t193794, Value((num(get(f3_87112, NM(140), SITE(126980))) * d_87120))); }), element(p_87119, 1.0), Value(({ Value t193795 = element(p_87119, 2.0); (num(t193795) - (num(get(f3_87112, NM(154), SITE(126981))) * d_87120)); }))});
}
// drop 110768
Value w14430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(147), SITE(127083)))) {
(void)({ const Value t193885 = get(get(self, NM(1324), SITE(127084)), NM(327), SITE(127085)); ({ const Value t193886[] = {get(self, NM(147), SITE(127086))}; invoke(t193885, NM(955), SITE(127087), t193886, uint32_t(1)); }); });
}
(void)({ const Value t193887 = null; set(self, NM(147), t193887, SITE(127088)); t193887; });
return undefined;
}
// crowd 110831
Value w14436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87175 = c[0]; Value b_87176 = c[1]; 
Value w_87177 = get(get(self, NM(1324), SITE(127204)), NM(4), SITE(127205)); Value q2_87178 = get(self, NM(581), SITE(127206)); Value sd_87179 = ({ const Value t193962 = get(q2_87178, NM(131), SITE(127207)); truthy(t193962) ? t193962 : Value(1.0); }); double gap3_87180 = (equal(get(q2_87178, NM(56), SITE(127209)), TX(2149)) ? 46.0 : (equal(get(q2_87178, NM(56), SITE(127208)), TX(203)) ? 26.0 : 17.0));
{ Box* i_87181 = box(Value(0.0));
for (bool t193963 = false;; t193963 = true) { if (t193963) { i_87181 = box(i_87181->v); (i_87181->v = Value((num(i_87181->v) + 1.0)));
 } if (!less(i_87181->v, Value(12.0), 0)) break;
(void)({ const Value t193964 = get(self, NM(887), SITE(127210)); ({ const Value t193965[] = {add(TX(8891), i_87181->v), made(SHAPE(2033), {add(TX(8891), i_87181->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w14437, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_87181), 0)}, 2)), TX(715)})}; invoke(t193964, NM(194), SITE(127211), t193965, uint32_t(2)); }); });
} }
for (Walk t193966(listed({Value((-1.0)), Value(1.0)})); t193966.next();) { Value side7_87183 = t193966.now();
{ Box* i_87184 = box(Value(std::ceil((num(add(a2_87175, Value(30.0))) / gap3_87180))));
for (bool t193967 = false;; t193967 = true) { if (t193967) { i_87184 = box(i_87184->v); (i_87184->v = Value((num(i_87184->v) + 1.0)));
 } if (!({ double t193968 = (num(i_87184->v) * gap3_87180); (t193968 < (num(b_87176) - 30.0)); })) break;
{

if (less(f14438(0.0, sd_87179, side7_87183, i_87184), Value(0.3), 1)) {
continue;
}
double n3_87186 = (less(f14438(1.0, sd_87179, side7_87183, i_87184), Value(0.3), 0) ? 1.0 : (less(f14438(1.0, sd_87179, side7_87183, i_87184), Value(0.8), 0) ? 2.0 : 3.0)); double s0_87187 = (num(({ Value t193969 = i_87184->v; add(t193969, Value((0.8 * num(f14438(2.0, sd_87179, side7_87183, i_87184))))); })) * gap3_87180); double z0_87188 = (truthy(({ const bool t193971 = less(side7_87183, Value(0.0), 0); !t193971 ? Value(t193971) : get(({ const Value t193970[] = {w_87177, q2_87178, side7_87183}; call(G.linesOf_3685, undefined, t193970, uint32_t(3)); }), NM(1636), SITE(127212)); })) ? (less(f14438(3.0, sd_87179, side7_87183, i_87184), Value(0.5), 0) ? (41.4 + (5.4 * num(f14438(3.0, sd_87179, side7_87183, i_87184)))) : (50.2 + (1.6 * num(f14438(3.0, sd_87179, side7_87183, i_87184))))) : (42.0 + (9.0 * num(f14438(3.0, sd_87179, side7_87183, i_87184)))));
if (truthy(({ const Value t193974 = ({ const Value t193972 = get(q2_87178, NM(1088), SITE(127213)); !truthy(t193972) ? t193972 : Value((less(Value(s0_87187), add(get(q2_87178, NM(77), SITE(127214)), Value(40.0)), 0) || (s0_87187 > (num(get(q2_87178, NM(75), SITE(127215))) - 40.0)))); }); truthy(t193974) ? t193974 : lengthOf(({ const Value t193973[] = {w_87177, Value((s0_87187 - 3.0)), Value((s0_87187 + 3.0))}; call(G.locksNear_2843, undefined, t193973, uint32_t(3)); }), SITE(127216)); }))) {
continue;
}
{ double e_87190 = 0.0;
for (; (e_87190 < n3_87186); (e_87190 = (e_87190 + 1.0))) {
{
double s2_87191 = (s0_87187 + (e_87190 * 0.95)); double k_87192 = std::floor((s2_87191 / G.CHUNK_3668)); Value d_87193 = ({ const Value t193976 = get(self, NM(887), SITE(127217)); ({ const Value t193977[] = {add(TX(8891), Value(std::floor((12.0 * num(f14438((4.0 + e_87190), sd_87179, side7_87183, i_87184))))))}; invoke(t193976, NM(191), SITE(127218), t193977, uint32_t(1)); }); });
Value l_87194 = ({ const Value t193978 = get(self, NM(936), SITE(127219)); ({ const Value t193979[] = {Value(k_87192)}; invoke(t193978, NM(191), SITE(127220), t193979, uint32_t(1)); }); });
if (!truthy(l_87194)) {
(void)({ const Value t193980 = get(self, NM(936), SITE(127221)); ({ const Value t193981[] = {Value(k_87192), (l_87194 = Value(array()))}; invoke(t193980, NM(194), SITE(127222), t193981, uint32_t(2)); }); });
}
(void)({ const Value t193982 = l_87194; ({ const Value t193983[] = {made(SHAPE(2032), {d_87193, Value(s2_87191), Value((z0_87188 + (0.5 * double(i32(e_87190) & i32(1.0))))), add(({ const Value t193984 = w_87177; ({ const Value t193985[] = {Value(s2_87191)}; invoke(t193984, NM(40), SITE(127223), t193985, uint32_t(1)); }); }), Value(0.1)), side7_87183, Value((double(i32(e_87190) & i32(1.0)) == 1.0))})}; invoke(t193982, NM(2), SITE(127224), t193983, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// function 114590
Value w14633(const Call& c) { (void)c;     Value q2_87914 = c[0]; 
return q2_87914;
}
// F6 115093
Value f14697(Value c2_88329, double l_88330, double r__88331, double e_88332, double k_88324, double i_88321, Value n3_88322) { 
return made(SHAPE(2053), {({ const Value t196257 = c2_88329; ({ const Value t196258[] = {Value(function(w14698, "", 1, {Value(k_88324)}, 2))}; invoke(t196257, NM(16), SITE(128983), t196258, uint32_t(1)); }); }), Value(0.8), Value(l_88330), Value(r__88331), Value(((num(add(Value((((i_88321 + 90000.0) * 64.0) + 40.0)), n3_88322)) * 2.0) + e_88332))});
}
// stopAt 115111
Value f14711(Value s2_88396, Value stops2_88370) { 
return ({ const Value t196710 = stops2_88370; ({ const Value t196711[] = {Value(function(w14712, "", 1, {s2_88396}, 2))}; invoke(t196710, NM(370), SITE(129418), t196711, uint32_t(1)); }); });
}
// function 115385
Value w14753(const Call& c) { (void)c;     Value v_88611 = c[0]; 
return Value((num(v_88611) * 0.8));
}
// sunned 116397
Value w14916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89531 = c[0]; Value out10_89532 = c[1]; Value p_89533 = c[2]; Value o_89534 = c[3]; Value H6_89535 = c[4]; Value a2_89536 = c[5]; Value b_89537 = c[6]; Value y02_89538 = c[7]; Value u0_89539 = c[8]; Value u1_89540 = c[9]; 
Value c2_89541 = get(i_89531, NM(1720), SITE(131604));
if (truthy(({ const Value t198794 = ({ const Value t198793 = ({ const Value t198791 = ({ const Value t198790 = get(self, NM(340), SITE(131605)); truthy(t198790) ? t198790 : Value(less(get(c2_89541, NM(240), SITE(131606)), Value(1.0), 0)); }); truthy(t198791) ? t198791 : Value(less(get(c2_89541, NM(240), SITE(131607)), Value(90.0), 1)); }); truthy(t198793) ? t198793 : Value((({ Value t198792 = get(c2_89541, NM(238), SITE(131608)); (num(t198792) - num(get(c2_89541, NM(237), SITE(131609)))); }) > 60.0)); }); truthy(t198794) ? t198794 : Value(equal(get(i_89531, NM(56), SITE(131610)), TX(701))); }))) {
return undefined;
}
Value w_89542 = get(self, NM(4), SITE(131611)); Value X_89543 = get(i_89531, NM(108), SITE(131612)); double sg_89544 = (less(o_89534, Value(0.0), 0) ? (-1.0) : 1.0); double q2_89545 = std::fabs(num(o_89534)); Value e_89546 = ((sg_89544 < 0.0) ? get(p_89533, NM(1688), SITE(131613)) : get(p_89533, NM(1689), SITE(131614))); double g1_89547 = (truthy(({ const bool t198801 = less(Value(q2_89545), add(e_89546, Value(4.0)), 0); t198801 ? Value(t198801) : get(w_89542, NM(117), SITE(131617)); })) ? 0.0 : (num(({ const Value t198795[] = {Value((({ Value t198800 = ({ const Value t198796 = self; ({ const Value t198797[] = {p_89533, Value(sg_89544), Value((q2_89545 + 3.0)), X_89543}; invoke(t198796, NM(1194), SITE(131615), t198797, uint32_t(4)); }); }); (num(t198800) - num(({ const Value t198798 = self; ({ const Value t198799[] = {p_89533, Value(sg_89544), Value(Jmax((q2_89545 - 3.0), 0.1)), X_89543}; invoke(t198798, NM(1194), SITE(131616), t198799, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_224, undefined, t198795, uint32_t(3)); })) * sg_89544)); Value g2_89548 = ({ const Value t198802[] = {Value((({ Value t198807 = ({ const Value t198803 = w_89542; ({ const Value t198804[] = {add(X_89543, Value(6.0))}; invoke(t198803, NM(40), SITE(131618), t198804, uint32_t(1)); }); }); (num(t198807) - num(({ const Value t198805 = w_89542; ({ const Value t198806[] = {Value((num(X_89543) - 6.0))}; invoke(t198805, NM(40), SITE(131619), t198806, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_224, undefined, t198802, uint32_t(3)); }); Value lean5_89549 = listed({Value(({ double t198808 = (num(get(p_89533, NM(154), SITE(131620))) * g1_89547); (t198808 + (num(get(p_89533, NM(140), SITE(131621))) * num(g2_89548))); })), Value(({ double t198809 = (num(get(p_89533, NM(140), SITE(131622))) * g1_89547); (t198809 - (num(get(p_89533, NM(154), SITE(131623))) * num(g2_89548))); }))}); bool slim4_89550 = (({ Value t198810 = get(c2_89541, NM(238), SITE(131624)); (num(t198810) - num(get(c2_89541, NM(237), SITE(131625)))); }) < 12.0); Value mid5_89551 = listed({({ Value t198813 = get(p_89533, NM(7), SITE(131626)); add(t198813, Value(({ Value t198812 = get(p_89533, NM(154), SITE(131627)); (num(t198812) * num(({ const Value t198811[] = {p_89533, o_89534}; call(G.bow2_3389, undefined, t198811, uint32_t(2)); }))); }))); }), ({ Value t198816 = get(p_89533, NM(133), SITE(131628)); add(t198816, Value(({ Value t198815 = get(p_89533, NM(140), SITE(131629)); (num(t198815) * num(({ const Value t198814[] = {p_89533, o_89534}; call(G.bow2_3389, undefined, t198814, uint32_t(2)); }))); }))); })}); double v0_89552 = (less(get(c2_89541, NM(239), SITE(131633)), Value(0.0), 0) ? ({ Value t198818 = get(c2_89541, NM(240), SITE(131630)); (num(t198818) / ({ Value t198817 = get(c2_89541, NM(240), SITE(131631)); (num(t198817) - num(get(c2_89541, NM(239), SITE(131632)))); })); }) : 1.0); double low9_89553 = Jmax(0.0, num(get(c2_89541, NM(239), SITE(131634)))); Value V4_89554 = Value(array());
(void)({ y02_89538; undefined; });
for (Walk t198819(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t198819.next();) { const Value t198820 = listOf(t198819.now()); Value u_89555 = element(t198820, 0.0); Value v_89556 = element(t198820, 1.0);
(void)({ const Value t198821 = V4_89554; ({ Arr* t198822 = array(6); spread(t198822, (slim4_89550 ? listed({element(mid5_89551, 0.0), Value((num(H6_89535) - num(get(out10_89532, NM(8), SITE(131635))))), element(mid5_89551, 1.0)}) : listed({element((truthy(u_89555) ? b_89537 : a2_89536), 0.0), Value((num(H6_89535) - num(get(out10_89532, NM(8), SITE(131636))))), element((truthy(u_89555) ? b_89537 : a2_89536), 1.0)}))); t198822->push((truthy(u_89555) ? u1_89540 : u0_89539)); t198822->push(Value((truthy(v_89556) ? v0_89552 : 0.0))); t198822->push((slim4_89550 ? (truthy(u_89555) ? get(c2_89541, NM(238), SITE(131637)) : get(c2_89541, NM(237), SITE(131638))) : Value(0.0))); t198822->push((truthy(v_89556) ? Value(low9_89553) : get(c2_89541, NM(240), SITE(131639)))); spread(t198822, lean5_89549); const Value t198822r = invoke(t198821, NM(2), SITE(131640), t198822->a, uint32_t(t198822->n)); keep(t198822); t198822r; }); });
}
(void)({ const Value t198826 = ({ const Value t198823 = get(self, NM(327), SITE(131641)); ({ const Value t198824[] = {TX(1408), ({ const Value t198825[] = {V4_89554}; construct(global(NM(528), SITE(131642)), t198825, uint32_t(1)); })}; invoke(t198823, NM(1784), SITE(131643), t198824, uint32_t(2)); }); }); set(i_89531, NM(1065), t198826, SITE(131644)); t198826; });
return undefined;
}
// nums2 117099
Value w14989(const Call& c) { (void)c;     Value d_90032 = c[0]; 
return ({ const Value t199969 = ({ const Value t199968 = ({ const Value t199966 = d_90032; ({ const Value t199967[] = {regex(TX(6770), "g")}; invoke(t199966, NM(1075), SITE(132801), t199967, uint32_t(1)); }); }); truthy(t199968) ? t199968 : Value(array()); }); ({ const Value t199970[] = {global(NM(1073), SITE(132802))}; invoke(t199969, NM(16), SITE(132803), t199970, uint32_t(1)); }); });
}
// gx 117172
Value w15007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_90091 = c[0]; Value x02_90092 = c[1]; Value x12_90093 = c[2]; Value stops2_90094 = c[3]; 
(void)({ const Value t200085 = self; ({ const Value t200086[] = {element(({ const Value t200087[] = {d_90091}; call(G.path3_3901, undefined, t200087, uint32_t(1)); }), 0.0), ({ const Value t200088 = get(self, NM(154), SITE(132877)); ({ const Value t200089[] = {x02_90092, Value(0.0), x12_90093, Value(0.0)}; invoke(t200088, NM(280), SITE(132878), t200089, uint32_t(4)); }); }), stops2_90094}; invoke(t200085, NM(3312), SITE(132879), t200086, uint32_t(3)); }); });
return undefined;
}
// over 118876
Value w15077(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90353 = c[0]; 
(void)({ const Value t200612 = P15_90353; ({ const Value t200613[] = {({ const Value t200614[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx_3923, undefined, t200614, uint32_t(5)); }), TX(2555)}; invoke(t200612, NM(121), SITE(133092), t200613, uint32_t(2)); }); });
return undefined;
}
// function 118974
Value w15084(const Call& c) { (void)c;   const Value P15_90362 = c.fn->held_()[0]; const Value s2_90363 = c.fn->held_()[1];   
return f4868(P15_90362, Value((num(s2_90363) * 34.0)), Value(107.0), 1.0, TX(2555), undefined, undefined, undefined);
}
// function 120389
Value w15196(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90621 = c.fn->held_()[0];   
(void)({ const Value t202353 = P15_90621; ({ const Value t202354[] = {({ const Value t202355[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3923, undefined, t202355, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t202353, NM(196), SITE(133587), t202354, uint32_t(2)); }); });
(void)({ const Value t202356 = P15_90621; ({ const Value t202357[] = {({ const Value t202358[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3923, undefined, t202358, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.3), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t202356, NM(251), SITE(133588), t202357, uint32_t(4)); }); });
return undefined;
}
// nose 120584
Value w15210(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90643 = c[0]; 
(void)({ Value t202526 = ({ const Value t202525[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3922, undefined, t202525, uint32_t(4)); }); f4855(P15_90643, t202526, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202527 = P15_90643; ({ const Value t202528[] = {({ const Value t202529[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov_3924, undefined, t202529, uint32_t(3)); }), Value(0.5), TX(2577), Value(0.8)}; invoke(t202527, NM(1855), SITE(133631), t202528, uint32_t(4)); }); });
(void)({ const Value t202530 = P15_90643; ({ const Value t202531[] = {TX(1905), ({ const Value t202532[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_3922, undefined, t202532, uint32_t(4)); })}; invoke(t202530, NM(272), SITE(133632), t202531, uint32_t(2)); }); });
Value d_90644 = ({ const Value t202533[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3925, undefined, t202533, uint32_t(7)); });
(void)({ const Value t202534[] = {P15_90643, d_90644, Value(64.0), Value(86.0)}; call(G.hole2_3948, undefined, t202534, uint32_t(4)); });
(void)({ const Value t202535[] = {P15_90643, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(1476), Value(0.85), Value(2.2)}; call(G.slats_3947, undefined, t202535, uint32_t(9)); });
(void)({ const Value t202536 = P15_90643; ({ const Value t202537[] = {d_90644, Value(1.1), TX(1476), Value(0.8)}; invoke(t202536, NM(198), SITE(133633), t202537, uint32_t(4)); }); });
(void)({ const Value t202538[] = {P15_90643, ({ const Value t202539[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan2_3925, undefined, t202539, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_3948, undefined, t202538, uint32_t(4)); });
(void)({ const Value t202540 = P15_90643; ({ const Value t202541[] = {({ const Value t202542[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov_3924, undefined, t202542, uint32_t(4)); }), TX(1477)}; invoke(t202540, NM(121), SITE(133634), t202541, uint32_t(2)); }); });
(void)f4867(P15_90643, 68.0, 36.0, 3.6);
return undefined;
}
// slim2 121741
Value w15299(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90866 = c[0]; Value x_90867 = c[1]; Value y_90868 = c[2]; Value t203588 = c[3]; if (t203588.undef()) t203588 = Value(34.0); Value r_90869 = t203588; Value t203589 = c[4]; if (t203589.undef()) t203589 = TX(2596); Value col_90870 = t203589; 
(void)({ const Value t203590 = P15_90866; ({ const Value t203591[] = {({ const Value t203592[] = {Value((num(x_90867) - 2.2)), y_90868, add(x_90867, Value(2.2)), add(y_90868, Value((2.0 * num(r_90869)))), Value(2.0)}; call(G.bx_3923, undefined, t203592, uint32_t(5)); }), col_90870}; invoke(t203590, NM(196), SITE(133957), t203591, uint32_t(2)); }); });
return undefined;
}
// front 122843
Value w15370(const Call& c) { (void)c;     Value P15_91079 = c[0]; 
(void)f4907(P15_91079, 1.0);
return undefined;
}
// first 122979
Value w15382(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91113 = c[0]; 
(void)({ const Value t205121[] = {P15_91113, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire2_4038, undefined, t205121, uint32_t(4)); });
Value d_91114 = ({ const Value t205122[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx_3923, undefined, t205122, uint32_t(5)); });
(void)({ const Value t205123 = P15_91113; ({ const Value t205124[] = {d_91114, TX(2577)}; invoke(t205123, NM(196), SITE(134469), t205124, uint32_t(2)); }); });
(void)({ const Value t205125 = P15_91113; ({ const Value t205126[] = {d_91114, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t205125, NM(251), SITE(134470), t205126, uint32_t(4)); }); });
(void)({ const Value t205127 = P15_91113; ({ const Value t205128[] = {d_91114, Value(0.6), TX(1477), Value(0.7)}; invoke(t205127, NM(198), SITE(134471), t205128, uint32_t(4)); }); });
(void)({ const Value t205129 = P15_91113; ({ const Value t205130[] = {({ const Value t205131[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx_3923, undefined, t205131, uint32_t(4)); }), TX(2594)}; invoke(t205129, NM(121), SITE(134472), t205130, uint32_t(2)); }); });
(void)({ const Value t205132 = P15_91113; ({ const Value t205133[] = {({ const Value t205134[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov_3924, undefined, t205134, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t205132, NM(121), SITE(134473), t205133, uint32_t(3)); }); });
return undefined;
}
// front 123582
Value w15445(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91247 = c[0]; 
Value B13_91248 = ({ const Value t205821[] = {G.S02_4059, TX(9307)}; call(G.hull4_4054, undefined, t205821, uint32_t(2)); });
(void)({ const Value t205822 = P15_91247; ({ const Value t205823[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t205822, NM(568), SITE(134683), t205823, uint32_t(3)); }); });
(void)({ const Value t205824 = P15_91247; ({ const Value t205825[] = {({ const Value t205826[] = {TX(9308)}; call(G.m_4053, undefined, t205826, uint32_t(1)); }), TX(1477)}; invoke(t205824, NM(196), SITE(134684), t205825, uint32_t(2)); }); });
(void)({ const Value t205827 = P15_91247; ({ const Value t205828[] = {B13_91248}; invoke(t205827, NM(196), SITE(134685), t205828, uint32_t(1)); }); });
(void)({ const Value t205829[] = {P15_91247, B13_91248, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round11_4057, undefined, t205829, uint32_t(6)); });
(void)({ const Value t205830 = P15_91247; ({ const Value t205831[] = {({ const Value t205832[] = {TX(9309)}; call(G.m_4053, undefined, t205832, uint32_t(1)); }), TX(1477)}; invoke(t205830, NM(196), SITE(134686), t205831, uint32_t(2)); }); });
(void)({ const Value t205833 = P15_91247; ({ const Value t205834[] = {({ const Value t205835[] = {TX(9310)}; call(G.m_4053, undefined, t205835, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t205833, NM(251), SITE(134687), t205834, uint32_t(4)); }); });
(void)({ const Value t205836 = P15_91247; ({ const Value t205837[] = {({ const Value t205838[] = {TX(9311)}; call(G.s_4052, undefined, t205838, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t205836, NM(1855), SITE(134688), t205837, uint32_t(4)); }); });
(void)({ const Value t205839 = P15_91247; ({ const Value t205840[] = {({ const Value t205841[] = {Value(0.0), Value(123.4), Value(21.0), Value(5.6), Value(1.6)}; call(G.box5_4056, undefined, t205841, uint32_t(5)); }), TX(1477), Value(0.55)}; invoke(t205839, NM(196), SITE(134689), t205840, uint32_t(3)); }); });
(void)({ const Value t205842 = P15_91247; ({ const Value t205843[] = {({ const Value t205844[] = {TX(9312)}; call(G.s_4052, undefined, t205844, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t205842, NM(1856), SITE(134690), t205843, uint32_t(4)); }); });
(void)({ const Value t205845 = P15_91247; ({ const Value t205846[] = {({ const Value t205847[] = {TX(9313)}; call(G.s_4052, undefined, t205847, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.35)}; invoke(t205845, NM(1855), SITE(134691), t205846, uint32_t(4)); }); });
Value K_91249 = ({ const Value t205848[] = {TX(9314)}; call(G.m_4053, undefined, t205848, uint32_t(1)); });
(void)({ const Value t205849 = P15_91247; ({ const Value t205850[] = {K_91249, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(1470), Value(0.35)}), listed({Value(0.25), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.42)})})}; invoke(t205849, NM(251), SITE(134692), t205850, uint32_t(4)); }); });
(void)({ const Value t205851 = P15_91247; ({ const Value t205852[] = {({ const Value t205853[] = {TX(9315)}; call(G.s_4052, undefined, t205853, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t205851, NM(1855), SITE(134693), t205852, uint32_t(4)); }); });
Value T5_91250 = ({ const Value t205854[] = {TX(9316)}; call(G.m_4053, undefined, t205854, uint32_t(1)); });
(void)({ const Value t205855 = P15_91247; ({ const Value t205856[] = {T5_91250}; invoke(t205855, NM(196), SITE(134694), t205856, uint32_t(1)); }); });
(void)({ const Value t205857 = P15_91247; ({ const Value t205858[] = {T5_91250, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.3), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t205857, NM(251), SITE(134695), t205858, uint32_t(4)); }); });
(void)({ const Value t205859 = P15_91247; ({ const Value t205860[] = {({ const Value t205861[] = {TX(9317)}; call(G.s_4052, undefined, t205861, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.42)}; invoke(t205859, NM(1855), SITE(134696), t205860, uint32_t(4)); }); });
(void)({ const Value t205862 = P15_91247; ({ const Value t205863[] = {({ const Value t205864[] = {TX(9318)}; call(G.m_4053, undefined, t205864, uint32_t(1)); }), TX(1477)}; invoke(t205862, NM(196), SITE(134697), t205863, uint32_t(2)); }); });
(void)({ const Value t205865 = P15_91247; ({ const Value t205866[] = {({ const Value t205867[] = {TX(9319)}; call(G.m_4053, undefined, t205867, uint32_t(1)); }), TX(1409), Value(0.5)}; invoke(t205865, NM(196), SITE(134698), t205866, uint32_t(3)); }); });
Value G17_91251 = ({ const Value t205868[] = {TX(9320)}; call(G.m_4053, undefined, t205868, uint32_t(1)); });
(void)({ const Value t205869 = P15_91247; ({ const Value t205870[] = {G17_91251, TX(1477)}; invoke(t205869, NM(196), SITE(134699), t205870, uint32_t(2)); }); });
(void)({ const Value t205871 = P15_91247; ({ const Value t205872[] = {G17_91251, Value(0.5), TX(2550), Value(0.8)}; invoke(t205871, NM(198), SITE(134700), t205872, uint32_t(4)); }); });
(void)({ const Value t205873 = P15_91247; ({ const Value t205874[] = {({ const Value t205875[] = {TX(9321)}; call(G.m_4053, undefined, t205875, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t205873, NM(196), SITE(134701), t205874, uint32_t(2)); }); });
for (Walk t205876(listed({Value(12.2), Value(24.4), Value(36.6)})); t205876.next();) { Value x_91253 = t205876.now();
(void)({ const Value t205877 = P15_91247; ({ const Value t205878[] = {({ const Value t205879[] = {glue({Value((num(x_91253) - 0.7)), TX(1), Value((60.2 + (num(x_91253) * 0.03))), TX(9322), add(x_91253, Value(0.7)), TX(1), Value((60.2 + (num(x_91253) * 0.03))), TX(9322), add(x_91253, Value(0.7)), TX(1), Value((75.0 + (num(x_91253) * 0.03))), TX(9322), Value((num(x_91253) - 0.7)), TX(1), Value((75.0 + (num(x_91253) * 0.03))), TX(9323)})}; call(G.s_4052, undefined, t205879, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t205877, NM(121), SITE(134702), t205878, uint32_t(2)); }); });
}
(void)({ const Value t205880 = P15_91247; ({ const Value t205881[] = {TX(9324), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t205880, NM(198), SITE(134703), t205881, uint32_t(4)); }); });
(void)({ const Value t205882 = P15_91247; ({ const Value t205883[] = {({ const Value t205884[] = {TX(9325)}; call(G.s_4052, undefined, t205884, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t205882, NM(198), SITE(134704), t205883, uint32_t(4)); }); });
for (Walk t205885(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t205885.next();) { Value x_91254 = t205885.now();
for (Walk t205886(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t205886.next();) { Value y_91255 = t205886.now();
(void)({ const Value t205887 = P15_91247; ({ const Value t205888[] = {glue({TX(1694), Value((num(x_91254) - 4.0)), TX(1), add(y_91255, Value((num(x_91254) * 0.03))), TX(2547), add(x_91254, Value(4.0)), TX(1), add(y_91255, Value((num(x_91254) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t205887, NM(1855), SITE(134705), t205888, uint32_t(4)); }); });
}
}
(void)({ const Value t205889 = P15_91247; ({ const Value t205890[] = {TX(1905), TX(9326), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t205889, NM(272), SITE(134706), t205890, uint32_t(3)); }); });
(void)({ const Value t205891 = P15_91247; ({ const Value t205892[] = {TX(1905), TX(9327), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t205891, NM(272), SITE(134707), t205892, uint32_t(3)); }); });
{ double x_91256 = 49.2;
for (; (x_91256 < 56.0); (void)(x_91256 = (x_91256 + 1.4))) {
(void)({ const Value t205894 = P15_91247; ({ const Value t205895[] = {glue({TX(1694), Value(x_91256), TX(9328), Value(x_91256), TX(9329), Value(x_91256), TX(9330), Value(x_91256), TX(9331)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t205894, NM(1855), SITE(134708), t205895, uint32_t(4)); }); });
} }
(void)({ const Value t205896 = P15_91247; ({ const Value t205897[] = {({ const Value t205898[] = {TX(9332)}; call(G.s_4052, undefined, t205898, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t205896, NM(121), SITE(134709), t205897, uint32_t(2)); }); });
(void)({ const Value t205899 = P15_91247; ({ const Value t205900[] = {({ const Value t205901[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring4_4055, undefined, t205901, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t205899, NM(121), SITE(134710), t205900, uint32_t(2)); }); });
(void)({ const Value t205902 = P15_91247; ({ const Value t205903[] = {TX(202), ({ const Value t205904[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring4_4055, undefined, t205904, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t205902, NM(272), SITE(134711), t205903, uint32_t(3)); }); });
(void)({ const Value t205905 = P15_91247; ({ const Value t205906[] = {({ const Value t205907[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring4_4055, undefined, t205907, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t205905, NM(1855), SITE(134712), t205906, uint32_t(4)); }); });
(void)({ const Value t205908 = P15_91247; ({ const Value t205909[] = {TX(8932), TX(9333)}; invoke(t205908, NM(272), SITE(134713), t205909, uint32_t(2)); }); });
(void)({ const Value t205910 = P15_91247; ({ const Value t205911[] = {({ const Value t205912[] = {TX(9334)}; call(G.s_4052, undefined, t205912, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t205910, NM(1855), SITE(134714), t205911, uint32_t(4)); }); });
(void)({ const Value t205913 = P15_91247; ({ const Value t205914[] = {({ const Value t205915[] = {TX(9335)}; call(G.s_4052, undefined, t205915, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.0)})})}; invoke(t205913, NM(1856), SITE(134715), t205914, uint32_t(4)); }); });
(void)({ const Value t205916 = P15_91247; ({ const Value t205917[] = {({ const Value t205918[] = {TX(9336)}; call(G.s_4052, undefined, t205918, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(1479)})})}; invoke(t205916, NM(1856), SITE(134716), t205917, uint32_t(4)); }); });
(void)({ const Value t205919 = P15_91247; ({ const Value t205920[] = {TX(1905), ({ const Value t205921[] = {TX(9337)}; call(G.s_4052, undefined, t205921, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t205919, NM(272), SITE(134717), t205920, uint32_t(3)); }); });
(void)({ const Value t205922 = P15_91247; ({ const Value t205923[] = {({ const Value t205924[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring4_4055, undefined, t205924, uint32_t(4)); }), TX(1477)}; invoke(t205922, NM(121), SITE(134718), t205923, uint32_t(2)); }); });
(void)({ const Value t205925 = P15_91247; ({ const Value t205926[] = {({ const Value t205927[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring4_4055, undefined, t205927, uint32_t(4)); }), Value(0.4), TX(2550), Value(0.8)}; invoke(t205925, NM(1855), SITE(134719), t205926, uint32_t(4)); }); });
(void)({ const Value t205928 = P15_91247; ({ const Value t205929[] = {TX(202), ({ const Value t205930[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring4_4055, undefined, t205930, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t205928, NM(272), SITE(134720), t205929, uint32_t(3)); }); });
(void)({ const Value t205931 = P15_91247; ({ const Value t205932[] = {({ const Value t205933[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring4_4055, undefined, t205933, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t205931, NM(1855), SITE(134721), t205932, uint32_t(4)); }); });
(void)({ const Value t205934 = P15_91247; ({ const Value t205935[] = {TX(9338), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t205934, NM(1855), SITE(134722), t205935, uint32_t(4)); }); });
Value L3_91252 = ({ const Value t205936[] = {TX(9339)}; call(G.m_4053, undefined, t205936, uint32_t(1)); });
(void)({ const Value t205937 = P15_91247; ({ const Value t205938[] = {L3_91252, TX(1477)}; invoke(t205937, NM(196), SITE(134723), t205938, uint32_t(2)); }); });
(void)({ const Value t205939 = P15_91247; ({ const Value t205940[] = {L3_91252, Value(0.5), TX(2550), Value(0.8)}; invoke(t205939, NM(198), SITE(134724), t205940, uint32_t(4)); }); });
for (Walk t205941(listed({Value(31.8), Value(35.4), Value(39.0)})); t205941.next();) { Value y_91257 = t205941.now();
(void)({ const Value t205942 = P15_91247; ({ const Value t205943[] = {({ const Value t205944[] = {glue({Value(((-55.0) + ((num(y_91257) - 31.0) * 0.3))), TX(1), add(y_91257, Value(1.0)), TX(2602), y_91257, TX(220), Value((55.0 - ((num(y_91257) - 31.0) * 0.3))), TX(1), add(y_91257, Value(1.0))})}; call(G.s_4052, undefined, t205944, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t205942, NM(198), SITE(134725), t205943, uint32_t(4)); }); });
}
{ double x_91258 = 0.0;
for (; (x_91258 < 55.0); (void)(x_91258 = (x_91258 + 9.3))) {
(void)({ const Value t205946 = P15_91247; ({ const Value t205947[] = {glue({TX(1694), Value(x_91258), TX(9340), Value(x_91258), TX(9341)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t205946, NM(1855), SITE(134726), t205947, uint32_t(4)); }); });
} }
(void)({ const Value t205948 = P15_91247; ({ const Value t205949[] = {({ const Value t205950[] = {TX(9342)}; call(G.m_4053, undefined, t205950, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.7), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.18)})})}; invoke(t205948, NM(251), SITE(134727), t205949, uint32_t(4)); }); });
(void)({ const Value t205951 = P15_91247; ({ const Value t205952[] = {({ const Value t205953[] = {TX(9343)}; call(G.s_4052, undefined, t205953, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.55)}; invoke(t205951, NM(198), SITE(134728), t205952, uint32_t(4)); }); });
(void)({ const Value t205954 = P15_91247; ({ const Value t205955[] = {({ const Value t205956[] = {TX(9344)}; call(G.m_4053, undefined, t205956, uint32_t(1)); }), TX(2555)}; invoke(t205954, NM(196), SITE(134729), t205955, uint32_t(2)); }); });
return undefined;
}
// round12 128082
Value w15626(const Call& c) { (void)c;     Value P15_92347 = c[0]; Value d_92348 = c[1]; Value w_92349 = c[2]; Value y02_92350 = c[3]; Value y12_92351 = c[4]; Value t215002 = c[5]; if (t215002.undef()) t215002 = Value(1.0); Value k_92352 = t215002; 
(void)({ const Value t215003 = P15_92347; ({ const Value t215004[] = {d_92348, y02_92350, y12_92351, listed({listed({Value(0.0), TX(1816), Value((0.7 * num(k_92352)))}), listed({Value(0.2), TX(1816), Value((0.24 * num(k_92352)))}), listed({Value(0.46), TX(1816), Value(0.0)}), listed({Value(0.74), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value((0.4 * num(k_92352)))})})}; invoke(t215003, NM(251), SITE(137796), t215004, uint32_t(4)); }); });
for (Walk t215005(listed({Value(1.0), Value((-1.0))})); t215005.next();) { Value s2_92353 = t215005.now();
(void)({ const Value t215006 = P15_92347; ({ const Value t215007[] = {d_92348, Value(((num(s2_92353) * num(w_92349)) * 0.7)), Value((num(s2_92353) * num(w_92349))), listed({listed({Value(0.0), TX(1816), Value(0.0)}), listed({Value(0.6), TX(1816), Value((0.16 * num(k_92352)))}), listed({Value(1.0), TX(1816), Value((0.55 * num(k_92352)))})})}; invoke(t215006, NM(1854), SITE(137797), t215007, uint32_t(4)); }); });
}
return undefined;
}
// rear 128794
Value w15655(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92514 = c[0]; 
Value D10_92515 = ({ const Value t216131[] = {G.B24_4146}; call(G.sym_4128, undefined, t216131, uint32_t(1)); });
(void)({ const Value t216132 = P15_92514; ({ const Value t216133[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t216132, NM(568), SITE(138251), t216133, uint32_t(3)); }); });
(void)({ const Value t216134[] = {P15_92514, Value(124.0), Value(14.0), Value(35.0)}; call(G.under9_4134, undefined, t216134, uint32_t(4)); });
(void)({ const Value t216135 = P15_92514; ({ const Value t216136[] = {({ const Value t216137[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box7_4131, undefined, t216137, uint32_t(5)); }), TX(1477)}; invoke(t216135, NM(121), SITE(138252), t216136, uint32_t(2)); }); });
(void)({ const Value t216138 = P15_92514; ({ const Value t216139[] = {({ const Value t216140[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_4130, undefined, t216140, uint32_t(3)); }), TX(1476)}; invoke(t216138, NM(121), SITE(138253), t216139, uint32_t(2)); }); });
(void)({ const Value t216141 = P15_92514; ({ const Value t216142[] = {({ const Value t216143[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_4130, undefined, t216143, uint32_t(3)); }), TX(1477)}; invoke(t216141, NM(121), SITE(138254), t216142, uint32_t(2)); }); });
(void)({ const Value t216144 = P15_92514; ({ const Value t216145[] = {({ const Value t216146[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_4130, undefined, t216146, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t216144, NM(1855), SITE(138255), t216145, uint32_t(4)); }); });
(void)({ const Value t216147 = P15_92514; ({ const Value t216148[] = {D10_92515}; invoke(t216147, NM(196), SITE(138256), t216148, uint32_t(1)); }); });
(void)({ const Value t216149[] = {P15_92514, D10_92515, Value(90.0), Value(33.0), Value(131.4)}; call(G.round12_4132, undefined, t216149, uint32_t(5)); });
Value W9_92516 = TX(11327);
(void)({ const Value t216150[] = {P15_92514, W9_92516, TX(11328), Value(102.0), Value(126.0), listed({listed({Value(32.0), Value(107.0), Value(24.0), Value(9.0)})})}; call(G.pane6_4135, undefined, t216150, uint32_t(6)); });
(void)({ const Value t216151 = P15_92514; ({ const Value t216152[] = {W9_92516, Value(1.0), TX(2594), Value(0.95)}; invoke(t216151, NM(198), SITE(138257), t216152, uint32_t(4)); }); });
(void)({ const Value t216153 = P15_92514; ({ const Value t216154[] = {W9_92516, Value(0.3), TX(2550), Value(0.4)}; invoke(t216153, NM(198), SITE(138258), t216154, uint32_t(4)); }); });
(void)({ const Value t216155 = P15_92514; ({ const Value t216156[] = {TX(11329), Value(0.5), TX(1470), Value(0.5)}; invoke(t216155, NM(1855), SITE(138259), t216156, uint32_t(4)); }); });
(void)({ const Value t216157 = P15_92514; ({ const Value t216158[] = {TX(11330), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(1470), Value(0.35)}), listed({Value(1.0), TX(1409), Value(0.25)})})}; invoke(t216157, NM(1856), SITE(138260), t216158, uint32_t(4)); }); });
Value L3_92517 = TX(11331);
(void)({ const Value t216159 = P15_92514; ({ const Value t216160[] = {L3_92517, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(1409), Value(0.5)}), listed({Value(0.35), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.15)})})}; invoke(t216159, NM(251), SITE(138261), t216160, uint32_t(4)); }); });
(void)({ const Value t216161 = P15_92514; ({ const Value t216162[] = {TX(11332), Value(0.5), TX(2550), Value(0.85)}; invoke(t216161, NM(1855), SITE(138262), t216162, uint32_t(4)); }); });
(void)({ const Value t216163 = P15_92514; ({ const Value t216164[] = {TX(11333), Value(0.5), TX(1470), Value(0.3)}; invoke(t216163, NM(1855), SITE(138263), t216164, uint32_t(4)); }); });
Value T5_92518 = ({ const Value t216165[] = {TX(11334)}; call(G.sym_4128, undefined, t216165, uint32_t(1)); });
(void)({ const Value t216166 = P15_92514; ({ const Value t216167[] = {T5_92518, TX(1470), Value(0.5)}; invoke(t216166, NM(196), SITE(138264), t216167, uint32_t(3)); }); });
(void)({ const Value t216168 = P15_92514; ({ const Value t216169[] = {T5_92518, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.3), TX(1470), Value(0.1)}), listed({Value(0.42), TX(1409), Value(0.3)}), listed({Value(0.47), TX(1470), Value(0.5)}), listed({Value(0.75), TX(1470), Value(0.25)}), listed({Value(1.0), TX(1477), Value(0.6)})})}; invoke(t216168, NM(251), SITE(138265), t216169, uint32_t(4)); }); });
(void)({ const Value t216170 = P15_92514; ({ const Value t216171[] = {TX(11335), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t216170, NM(1856), SITE(138266), t216171, uint32_t(4)); }); });
(void)({ const Value t216172 = P15_92514; ({ const Value t216173[] = {TX(11336), Value(1.5), TX(1476), Value(1.0)}; invoke(t216172, NM(1855), SITE(138267), t216173, uint32_t(4)); }); });
(void)({ const Value t216174 = P15_92514; ({ const Value t216175[] = {TX(11337), Value(0.3), TX(2550), Value(0.5)}; invoke(t216174, NM(1855), SITE(138268), t216175, uint32_t(4)); }); });
for (Walk t216176(listed({Value(53.2), Value(62.4), Value(71.6)})); t216176.next();) { Value x_92520 = t216176.now();
{

(void)({ const Value t216177 = P15_92514; ({ const Value t216178[] = {f15656(0.5, x_92520), TX(1476)}; invoke(t216177, NM(121), SITE(138269), t216178, uint32_t(2)); }); });
(void)({ const Value t216179 = P15_92514; ({ const Value t216180[] = {f15656(0.6, x_92520), Value(0.3), TX(2550), Value(0.7)}; invoke(t216179, NM(1855), SITE(138270), t216180, uint32_t(4)); }); });
(void)({ const Value t216181 = P15_92514; ({ const Value t216182[] = {f15656((-0.7), x_92520), TX(1477)}; invoke(t216181, NM(121), SITE(138271), t216182, uint32_t(2)); }); });
(void)({ const Value t216183 = P15_92514; ({ const Value t216184[] = {TX(46), f15656((-1.0), x_92520), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t216183, NM(272), SITE(138272), t216184, uint32_t(3)); }); });
(void)({ const Value t216185 = P15_92514; ({ const Value t216186[] = {glue({TX(1694), add(x_92520, Value(1.0)), TX(11338), add(x_92520, Value(6.2)), TX(11339)}), Value(0.3), TX(8930), Value(0.7)}; invoke(t216185, NM(1855), SITE(138273), t216186, uint32_t(4)); }); });
}
}
(void)({ const Value t216187 = P15_92514; ({ const Value t216188[] = {({ const Value t216189[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_4130, undefined, t216189, uint32_t(3)); }), TX(1477), Value(0.6)}; invoke(t216187, NM(196), SITE(138274), t216188, uint32_t(3)); }); });
(void)({ const Value t216190 = P15_92514; ({ const Value t216191[] = {({ const Value t216192[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_4130, undefined, t216192, uint32_t(3)); }), TX(2594)}; invoke(t216190, NM(196), SITE(138275), t216191, uint32_t(2)); }); });
(void)({ const Value t216193 = P15_92514; ({ const Value t216194[] = {({ const Value t216195[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_4130, undefined, t216195, uint32_t(3)); }), TX(1477), Value(0.6)}; invoke(t216193, NM(196), SITE(138276), t216194, uint32_t(3)); }); });
(void)({ const Value t216196 = P15_92514; ({ const Value t216197[] = {({ const Value t216198[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_4130, undefined, t216198, uint32_t(4)); }), TX(1477), Value(0.55)}; invoke(t216196, NM(196), SITE(138277), t216197, uint32_t(3)); }); });
(void)({ const Value t216199 = P15_92514; ({ const Value t216200[] = {({ const Value t216201[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_4130, undefined, t216201, uint32_t(3)); }), TX(1476)}; invoke(t216199, NM(196), SITE(138278), t216200, uint32_t(2)); }); });
(void)({ const Value t216202 = P15_92514; ({ const Value t216203[] = {({ const Value t216204[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_4130, undefined, t216204, uint32_t(3)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t216202, NM(198), SITE(138279), t216203, uint32_t(4)); }); });
(void)({ const Value t216205 = P15_92514; ({ const Value t216206[] = {({ const Value t216207[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_4130, undefined, t216207, uint32_t(3)); }), TX(2577)}; invoke(t216205, NM(196), SITE(138280), t216206, uint32_t(2)); }); });
(void)({ const Value t216208 = P15_92514; ({ const Value t216209[] = {({ const Value t216210[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_4130, undefined, t216210, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.9)}; invoke(t216208, NM(198), SITE(138281), t216209, uint32_t(4)); }); });
(void)({ const Value t216211 = P15_92514; ({ const Value t216212[] = {({ const Value t216213[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_4130, undefined, t216213, uint32_t(3)); }), TX(2555)}; invoke(t216211, NM(196), SITE(138282), t216212, uint32_t(2)); }); });
(void)({ const Value t216214 = P15_92514; ({ const Value t216215[] = {({ const Value t216216[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_4130, undefined, t216216, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.8)}; invoke(t216214, NM(198), SITE(138283), t216215, uint32_t(4)); }); });
(void)({ const Value t216217 = P15_92514; ({ const Value t216218[] = {({ const Value t216219[] = {TX(11340)}; call(G.sym_4128, undefined, t216219, uint32_t(1)); }), TX(1470), Value(0.35)}; invoke(t216217, NM(196), SITE(138284), t216218, uint32_t(3)); }); });
(void)({ const Value t216220 = P15_92514; ({ const Value t216221[] = {({ const Value t216222[] = {TX(11340)}; call(G.sym_4128, undefined, t216222, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.7), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.7)})})}; invoke(t216220, NM(251), SITE(138285), t216221, uint32_t(4)); }); });
(void)({ const Value t216223 = P15_92514; ({ const Value t216224[] = {TX(11341), TX(2555)}; invoke(t216223, NM(121), SITE(138286), t216224, uint32_t(2)); }); });
(void)({ const Value t216225 = P15_92514; ({ const Value t216226[] = {TX(11342), Value(0.5), TX(2577), Value(0.7)}; invoke(t216225, NM(1855), SITE(138287), t216226, uint32_t(4)); }); });
(void)({ const Value t216227 = P15_92514; ({ const Value t216228[] = {({ const Value t216229[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_4131, undefined, t216229, uint32_t(5)); }), TX(1477)}; invoke(t216227, NM(196), SITE(138288), t216228, uint32_t(2)); }); });
(void)({ const Value t216230 = P15_92514; ({ const Value t216231[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t216230, NM(600), SITE(138289), t216231, uint32_t(4)); }); });
(void)({ const Value t216232 = P15_92514; ({ const Value t216233[] = {({ const Value t216234[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_4130, undefined, t216234, uint32_t(3)); }), TX(1476)}; invoke(t216232, NM(121), SITE(138290), t216233, uint32_t(2)); }); });
(void)({ const Value t216235 = P15_92514; ({ const Value t216236[] = {({ const Value t216237[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_4130, undefined, t216237, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t216235, NM(1855), SITE(138291), t216236, uint32_t(4)); }); });
(void)({ const Value t216238 = P15_92514; ({ const Value t216239[] = {TX(2569), ({ const Value t216240[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_4130, undefined, t216240, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t216238, NM(272), SITE(138292), t216239, uint32_t(3)); }); });
Value M7_92519 = ({ const Value t216241[] = {TX(11343)}; call(G.sym_4128, undefined, t216241, uint32_t(1)); });
(void)({ const Value t216242 = P15_92514; ({ const Value t216243[] = {M7_92519, TX(1476)}; invoke(t216242, NM(196), SITE(138293), t216243, uint32_t(2)); }); });
(void)({ const Value t216244 = P15_92514; ({ const Value t216245[] = {M7_92519, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2550), Value(0.75)}), listed({Value(0.16), TX(2577), Value(0.7)}), listed({Value(0.3), TX(1628), Value(0.5)}), listed({Value(0.42), TX(2550), Value(0.5)}), listed({Value(0.5), TX(1628), Value(0.7)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t216244, NM(251), SITE(138294), t216245, uint32_t(4)); }); });
(void)({ const Value t216246 = P15_92514; ({ const Value t216247[] = {M7_92519, Value(0.4), TX(2550), Value(0.8)}; invoke(t216246, NM(198), SITE(138295), t216247, uint32_t(4)); }); });
(void)({ const Value t216248 = P15_92514; ({ const Value t216249[] = {({ const Value t216250[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_4130, undefined, t216250, uint32_t(3)); }), TX(2577)}; invoke(t216248, NM(121), SITE(138296), t216249, uint32_t(2)); }); });
return undefined;
}
// bonnet 131324
Value w15765(const Call& c) { (void)c;     Value P15_93153 = c[0]; 
Value d_93154 = TX(12211);
(void)({ const Value t220559 = P15_93153; ({ const Value t220560[] = {d_93154, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.7), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t220559, NM(251), SITE(139986), t220560, uint32_t(4)); }); });
(void)({ const Value t220561 = P15_93153; ({ const Value t220562[] = {d_93154, Value(0.35), TX(2550), Value(0.6)}; invoke(t220561, NM(198), SITE(139987), t220562, uint32_t(4)); }); });
(void)({ const Value t220563 = P15_93153; ({ const Value t220564[] = {TX(12212), Value(0.8), TX(1409), Value(0.6)}; invoke(t220563, NM(198), SITE(139988), t220564, uint32_t(4)); }); });
(void)({ const Value t220565 = P15_93153; ({ const Value t220566[] = {TX(12213), Value(0.8), TX(1409), Value(0.6)}; invoke(t220565, NM(198), SITE(139989), t220566, uint32_t(4)); }); });
(void)({ const Value t220567 = P15_93153; ({ const Value t220568[] = {TX(12214), Value(1.0), TX(1477), Value(0.9)}; invoke(t220567, NM(198), SITE(139990), t220568, uint32_t(4)); }); });
return undefined;
}
// CLOTH7 134361
Value w15885(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93949 = c[0]; 
return ({ const Value t226112[] = {get(({ const Value t226113[] = {Value(44.0), (truthy(get(get(P15_93949, NM(137), SITE(142029)), NM(6), SITE(142030))) ? add(TX(1395), ({ const Value t226116 = ({ const Value t226114 = get(get(P15_93949, NM(137), SITE(142025)), NM(6), SITE(142026)); ({ const Value t226115[] = {Value(function(w15886, "", 1, {}, 2))}; invoke(t226114, NM(16), SITE(142027), t226115, uint32_t(1)); }); }); ({ const Value t226117[] = {TX(2)}; invoke(t226116, NM(17), SITE(142028), t226117, uint32_t(1)); }); })) : TX(2))}; call(G.dress_1518, undefined, t226113, uint32_t(2)); }), NM(176), SITE(142031))}; call(G.rgb8_4243, undefined, t226112, uint32_t(1)); });
}
// function 135002
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94160 = c[0]; 
return glue({({ const Value t227324[] = {element(q2_94160, 0.0)}; call(G.N5_4247, undefined, t227324, uint32_t(1)); }), TX(1), ({ const Value t227325[] = {element(q2_94160, 1.0)}; call(G.N5_4247, undefined, t227325, uint32_t(1)); })});
}
// draw 135282
Value w15951(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94373 = c[0]; Value L3_94374 = c[1]; Value X_94375 = c[2]; 
const Value t227765 = listOf(({ const Value t227764[] = {P15_94373, L3_94374, X_94375, made(SHAPE(2139), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_4251, undefined, t227764, uint32_t(4)); })); Value x_94376 = element(t227765, 0.0); Value y_94377 = element(t227765, 1.0);
(void)({ const Value t227766[] = {P15_94373, ({ const Value t227767[] = {Value((num(x_94376) * 0.44)), Value((num(L3_94374) * 0.2)), Value((num(x_94376) * 0.52)), Value((num(y_94377) - 4.0))}; call(G.two7_4260, undefined, t227767, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_4253, undefined, t227766, uint32_t(4)); });
(void)({ const Value t227768[] = {P15_94373, ({ const Value t227769[] = {Value((num(x_94376) * 0.47)), Value((num(L3_94374) * 0.2)), Value((num(x_94376) * 0.55)), Value((num(y_94377) - 4.0))}; call(G.two7_4260, undefined, t227769, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim13_4250, undefined, t227768, uint32_t(4)); });
Value q2_94378 = listed({Value((num(x_94376) * 0.22)), Value((num(L3_94374) * 0.16)), Value((num(x_94376) * 0.6)), Value((num(L3_94374) * 0.34))});
(void)({ const Value t227770[] = {P15_94373, Value((num(x_94376) * 0.6)), Value((num(x_94376) * 0.6)), Value((num(L3_94374) * 0.16)), Value((num(L3_94374) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(2147), {Value(4.0), Value(4.0)})}; call(G.swell_4248, undefined, t227770, uint32_t(8)); });
(void)({ const Value t227771[] = {P15_94373, Value((num(x_94376) * 0.22)), Value((num(x_94376) * 0.22)), Value((num(L3_94374) * 0.16)), Value((num(L3_94374) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(2147), {Value(4.0), Value(4.0)})}; call(G.swell_4248, undefined, t227771, uint32_t(8)); });
(void)({ const Value t227772[] = {P15_94373, Value((num(x_94376) * 0.48)), Value((num(x_94376) * 0.56)), Value((num(L3_94374) * 0.2)), Value((num(y_94377) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(2155), {Value(30.0)})}; call(G.swell_4248, undefined, t227772, uint32_t(8)); });
if (!truthy(get(get(P15_94373, NM(137), SITE(142544)), NM(398), SITE(142545)))) {
(void)({ const Value t227773 = P15_94373; ({ const Value t227774[] = {({ Arr* t227775 = array(2); spread(t227775, q2_94378); t227775->push(Value(3.0)); const Value t227775r = call(G.box8_4257, undefined, t227775->a, uint32_t(t227775->n)); keep(t227775); t227775r; }), TX(1477), Value(0.3)}; invoke(t227773, NM(121), SITE(142546), t227774, uint32_t(3)); }); });
}
(void)({ const Value t227776 = P15_94373; ({ const Value t227777[] = {({ Arr* t227778 = array(2); spread(t227778, q2_94378); t227778->push(Value(3.0)); const Value t227778r = call(G.box8_4257, undefined, t227778->a, uint32_t(t227778->n)); keep(t227778); t227778r; }), Value(0.5), TX(1477), Value(0.7)}; invoke(t227776, NM(1855), SITE(142547), t227777, uint32_t(4)); }); });
(void)({ const Value t227779[] = {P15_94373, Value((num(x_94376) * 0.41)), Value((num(L3_94374) * 0.2)), Value((num(L3_94374) * 0.3)), Value((num(x_94376) * 0.13)), Value(4.0)}; call(G.slits_4256, undefined, t227779, uint32_t(6)); });
return undefined;
}
// fill 135876
Value w16050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94799 = c[0]; Value canvas2_94800 = c[1]; Value t228518 = c[2]; if (t228518.undef()) t228518 = Value(0.0); Value x_94801 = t228518; Value t228519 = c[3]; if (t228519.undef()) t228519 = Value(0.0); Value y_94802 = t228519; Value t228520 = c[4]; if (t228520.undef()) t228520 = Value(true); Value mips_94803 = t228520; 
Value w_94804 = get(canvas2_94800, NM(27), SITE(142795)); Value h4_94805 = get(canvas2_94800, NM(40), SITE(142796)); Value c2_94806 = ({ const Value t228521 = canvas2_94800; ({ const Value t228522[] = {TX(19)}; invoke(t228521, NM(41), SITE(142797), t228522, uint32_t(1)); }); }); double row7_94807 = Jmax(1.0, std::floor((262144.0 / num(w_94804))));
{ double a2_94808 = 0.0;
for (; less(Value(a2_94808), h4_94805, 0); (void)(a2_94808 = (a2_94808 + row7_94807))) {
{
double n3_94809 = Jmin(row7_94807, (num(h4_94805) - a2_94808)); Value d_94810 = get(({ const Value t228524 = c2_94806; ({ const Value t228525[] = {Value(0.0), Value(a2_94808), w_94804, Value(n3_94809)}; invoke(t228524, NM(1070), SITE(142798), t228525, uint32_t(4)); }); }), NM(659), SITE(142799)); Value u_94811 = ({ const Value t228526[] = {get(d_94810, NM(1685), SITE(142800))}; construct(global(NM(1686), SITE(142801)), t228526, uint32_t(1)); });
{ double i_94812 = 0.0; double j_94813 = 3.0;
for (; ({ double t228528 = i_94812; less(Value(t228528), lengthOf(u_94811, SITE(142802)), 0); }); (i_94812 = (i_94812 + 1.0)), (void)(j_94813 = (j_94813 + 4.0))) {
{
Value k_94814 = element(d_94810, j_94813);
if (equal(k_94814, Value(255.0))) {
continue;
}
if (equal(k_94814, Value(0.0))) {
{
(void)({ const double t228529 = 0.0; put(u_94811, Value(i_94812), Value(t228529)); t228529; });
continue;
}
}
(void)({ double t228531 = (j_94813 - 3.0); ({ const double t228530 = ((num(element(d_94810, (j_94813 - 3.0))) * num(k_94814)) / 255.0); put(d_94810, Value(t228531), Value(t228530)); t228530; }); });
(void)({ double t228533 = (j_94813 - 2.0); ({ const double t228532 = ((num(element(d_94810, (j_94813 - 2.0))) * num(k_94814)) / 255.0); put(d_94810, Value(t228533), Value(t228532)); t228532; }); });
(void)({ double t228535 = (j_94813 - 1.0); ({ const double t228534 = ((num(element(d_94810, (j_94813 - 1.0))) * num(k_94814)) / 255.0); put(d_94810, Value(t228535), Value(t228534)); t228534; }); });
}
} }
(void)({ const Value t228536 = self; ({ const Value t228537[] = {TX(696), get(t_94799, NM(49), SITE(142803)), ({ const Value t228538[] = {get(d_94810, NM(1685), SITE(142804))}; construct(global(NM(1165), SITE(142805)), t228538, uint32_t(1)); }), w_94804, Value(n3_94809), x_94801, add(y_94802, Value(a2_94808))}; invoke(t228536, NM(994), SITE(142806), t228537, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t228539 = get(t_94799, NM(3155), SITE(142807)); !truthy(t228539) ? t228539 : mips_94803; }))) {
(void)({ const Value t228540 = self; ({ const Value t228541[] = {TX(13498), get(t_94799, NM(49), SITE(142808))}; invoke(t228540, NM(994), SITE(142809), t228541, uint32_t(2)); }); });
}
return undefined;
}
// all 137645
Value w16208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95674 = c[0]; Value s2_95675 = c[1]; Value box10_95676 = c[2]; Value from3_95677 = c[3]; Value to_95678 = c[4]; Value wide4_95679 = c[5]; Value thin2_95680 = c[6]; 
const Value t230735 = self; needObject(t230735); Value gl_95681 = get(t230735, NM(327), SITE(144804)); Value S37_95682 = get(t230735, NM(631), SITE(144805)); Value sc_95683 = get(A3_95674, NM(1721), SITE(144806)); Value e_95684 = get(A3_95674, NM(832), SITE(144807)); Value use_95686 = Value(function(w16210, "use", 2, {gl_95681, box10_95676, S37_95682, self}, 2)); Value near13_95687 = ({ const Value t230738 = ({ Arr* t230736 = array(1); spread(t230736, ({ const Value t230737 = get(sc_95683, NM(212), SITE(144808)); invoke(t230737, NM(1319), SITE(144809), nullptr, uint32_t(0)); })); Value{t230736}; }); ({ const Value t230739[] = {Value(function(w16211, "", 1, {from3_95677, to_95678}, 2))}; invoke(t230738, NM(52), SITE(144810), t230739, uint32_t(1)); }); });
(void)({ const Value t230740[] = {TX(13533), made(SHAPE(453), {Value(0.0)})}; call(use_95686, undefined, t230740, uint32_t(2)); });
for (Walk t230741(near13_95687); t230741.next();) { Value q2_95694 = t230741.now();
{
(void)({ const Value t230742 = gl_95681; ({ const Value t230743[] = {TX(351), f16209(q2_95694, e_95684)}; invoke(t230742, NM(194), SITE(144811), t230743, uint32_t(2)); }); });
(void)({ const Value t230744 = gl_95681; ({ const Value t230745[] = {get(q2_95694, NM(78), SITE(144812)), ({ const Value t230746 = get(q2_95694, NM(132), SITE(144813)); truthy(t230746) ? t230746 : Value(0.0); })}; invoke(t230744, NM(322), SITE(144814), t230745, uint32_t(2)); }); });
for (Walk t230747(get(q2_95694, NM(456), SITE(144815))); t230747.next();) { Value i_95695 = t230747.now();
if (truthy(({ Value t230749; t230749 = ({ const Value t230750 = i_95695; if (t230750.none()) goto L230748; get(t230750, NM(268), SITE(144816)); }); L230748: t230749; }))) {
(void)({ const Value t230751 = gl_95681; ({ const Value t230752[] = {get(i_95695, NM(268), SITE(144817))}; invoke(t230751, NM(322), SITE(144818), t230752, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_95674, NM(3375), SITE(144819)), NM(832), SITE(144820)))) {
{
(void)({ const Value t230753 = gl_95681; ({ const Value t230754[] = {TX(351), ({ const Value t230755 = get(get(A3_95674, NM(3375), SITE(144821)), NM(832), SITE(144822)); ({ const Value t230756[] = {Value(function(w16212, "", 2, {e_95684}, 2))}; invoke(t230755, NM(16), SITE(144823), t230756, uint32_t(1)); }); })}; invoke(t230753, NM(194), SITE(144824), t230754, uint32_t(2)); }); });
(void)({ const Value t230757 = gl_95681; ({ const Value t230758[] = {TX(1813), get(get(get(A3_95674, NM(3375), SITE(144825)), NM(186), SITE(144826)), NM(196), SITE(144827)), Value((num(get(get(get(A3_95674, NM(3375), SITE(144828)), NM(186), SITE(144829)), NM(140), SITE(144830))) * 7.0))}; invoke(t230757, NM(818), SITE(144831), t230758, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_95674, NM(4), SITE(144832)), NM(117), SITE(144833)))) {
(void)f4494(A3_95674);
}
(void)({ const Value t230759[] = {TX(13534), made(SHAPE(2196), {Value(0.0)})}; call(use_95686, undefined, t230759, uint32_t(2)); });
for (Walk t230760(near13_95687); t230760.next();) { Value q2_95698 = t230760.now();
{
(void)({ const Value t230761 = gl_95681; ({ const Value t230762[] = {TX(351), f16209(q2_95698, e_95684)}; invoke(t230761, NM(194), SITE(144834), t230762, uint32_t(2)); }); });
for (Walk t230763(get(q2_95698, NM(456), SITE(144835))); t230763.next();) { Value i_95699 = t230763.now();
if (truthy(({ Value t230765; t230765 = ({ const Value t230766 = i_95699; if (t230766.none()) goto L230764; get(t230766, NM(462), SITE(144836)); }); L230764: t230765; }))) {
(void)({ const Value t230767 = gl_95681; ({ const Value t230768[] = {get(i_95699, NM(462), SITE(144837))}; invoke(t230767, NM(322), SITE(144838), t230768, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t230769 = gl_95681; ({ const Value t230770[] = {TX(2832), Value(1.0)}; invoke(t230769, NM(194), SITE(144839), t230770, uint32_t(2)); }); });
for (Walk t230771(near13_95687); t230771.next();) { Value q2_95700 = t230771.now();
if (truthy(({ const Value t230780 = get(q2_95700, NM(428), SITE(144840)); !truthy(t230780) ? t230780 : ({ const Value t230773 = q2_95700; Value t230772 = get(t230773, NM(1173), SITE(144841)); if (t230772.none()) { t230772 = ({ const Value t230778 = ({ const Value t230774 = get(A3_95674, NM(4), SITE(144843)); ({ const Value t230775[] = {get(q2_95700, NM(77), SITE(144844)), ({ Value t230777 = get(q2_95700, NM(77), SITE(144845)); add(t230777, ({ const Value t230776 = get(q2_95700, NM(58), SITE(144846)); truthy(t230776) ? t230776 : Value(100.0); })); }), TX(60)}; invoke(t230774, NM(74), SITE(144847), t230775, uint32_t(3)); }); }); ({ const Value t230779[] = {Value(function(w16213, "", 1, {}, 2))}; invoke(t230778, NM(55), SITE(144848), t230779, uint32_t(1)); }); }); set(t230773, NM(1173), t230772, SITE(144842)); } t230772; }); }))) {
{
Value o2_95702 = f16209(q2_95700, e_95684);
(void)({ const Value t230781 = gl_95681; ({ const Value t230782[] = {TX(351), listed({element(o2_95702, 0.0), Value(({ Value t230783 = element(o2_95702, 1.0); (num(t230783) - (truthy(get(gl_95681, NM(360), SITE(144849))) ? 1.2 : 0.35)); })), element(o2_95702, 2.0)})}; invoke(t230781, NM(194), SITE(144850), t230782, uint32_t(2)); }); });
(void)({ const Value t230784 = gl_95681; ({ const Value t230785[] = {get(q2_95700, NM(428), SITE(144851))}; invoke(t230784, NM(322), SITE(144852), t230785, uint32_t(1)); }); });
}
}
}
(void)({ const Value t230786[] = {TX(13535)}; call(use_95686, undefined, t230786, uint32_t(1)); });
for (Walk t230787(near13_95687); t230787.next();) { Value q2_95703 = t230787.now();
{
bool on13_95704 = false;
for (Walk t230788(get(q2_95703, NM(456), SITE(144853))); t230788.next();) { Value i_95705 = t230788.now();
if (truthy(({ const Value t230792 = ({ Value t230790; t230790 = ({ const Value t230791 = i_95705; if (t230791.none()) goto L230789; get(t230791, NM(2611), SITE(144854)); }); L230789: t230790; }); !truthy(t230792) ? t230792 : get(i_95705, NM(147), SITE(144855)); }))) {
{
if (!on13_95704) {
{
(void)({ const Value t230793 = gl_95681; ({ const Value t230794[] = {TX(351), f16209(q2_95703, e_95684)}; invoke(t230793, NM(194), SITE(144856), t230794, uint32_t(2)); }); });
(void)(on13_95704 = true);
}
}
(void)({ const Value t230795 = gl_95681; ({ const Value t230796[] = {get(i_95705, NM(147), SITE(144857))}; invoke(t230795, NM(946), SITE(144858), t230796, uint32_t(1)); }); });
(void)({ const Value t230797 = gl_95681; ({ const Value t230798[] = {get(i_95705, NM(2611), SITE(144859))}; invoke(t230797, NM(322), SITE(144860), t230798, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_95679)) {
{
for (Walk t230799(near13_95687); t230799.next();) { Value q2_95706 = t230799.now();
if (truthy(({ const Value t230802 = ({ const Value t230800 = get(q2_95706, NM(859), SITE(144861)); !truthy(t230800) ? t230800 : get(q2_95706, NM(3337), SITE(144862)); }); !truthy(t230802) ? t230802 : Value(({ Value t230801 = get(q2_95706, NM(77), SITE(144863)); less(t230801, add(s2_95675, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t230803 = gl_95681; ({ const Value t230804[] = {get(q2_95706, NM(3337), SITE(144864))}; invoke(t230803, NM(946), SITE(144865), t230804, uint32_t(1)); }); });
(void)({ const Value t230805 = gl_95681; ({ const Value t230806[] = {TX(351), f16209(q2_95706, e_95684)}; invoke(t230805, NM(194), SITE(144866), t230806, uint32_t(2)); }); });
(void)({ const Value t230807 = gl_95681; ({ const Value t230808[] = {get(q2_95706, NM(859), SITE(144867))}; invoke(t230807, NM(322), SITE(144868), t230808, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t230809[] = {TX(13536), made(SHAPE(1489), {thin2_95680})}; call(use_95686, undefined, t230809, uint32_t(2)); });
for (Walk t230810(near13_95687); t230810.next();) { Value q2_95707 = t230810.now();
{
(void)({ const Value t230811 = gl_95681; ({ const Value t230812[] = {TX(351), f16209(q2_95707, e_95684)}; invoke(t230811, NM(194), SITE(144869), t230812, uint32_t(2)); }); });
if (truthy(get(q2_95707, NM(3233), SITE(144870)))) {
(void)({ const Value t230813 = gl_95681; ({ const Value t230814[] = {get(q2_95707, NM(3233), SITE(144871))}; invoke(t230813, NM(322), SITE(144872), t230814, uint32_t(1)); }); });
}
for (Walk t230815(get(q2_95707, NM(456), SITE(144873))); t230815.next();) { Value i_95708 = t230815.now();
if (truthy(({ Value t230817; t230817 = ({ const Value t230818 = i_95708; if (t230818.none()) goto L230816; get(t230818, NM(1065), SITE(144874)); }); L230816: t230817; }))) {
{
if (truthy(get(i_95708, NM(147), SITE(144875)))) {
(void)({ const Value t230819 = gl_95681; ({ const Value t230820[] = {get(i_95708, NM(147), SITE(144876))}; invoke(t230819, NM(946), SITE(144877), t230820, uint32_t(1)); }); });
}
(void)({ const Value t230821 = gl_95681; ({ const Value t230822[] = {get(i_95708, NM(1065), SITE(144878))}; invoke(t230821, NM(322), SITE(144879), t230822, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_95683, NM(2690), SITE(144880)))) {
{
(void)({ const Value t230823 = gl_95681; ({ const Value t230824[] = {({ const Value t230825 = get(sc_95683, NM(1344), SITE(144881)); ({ const Value t230826[] = {get(sc_95683, NM(2690), SITE(144882))}; invoke(t230825, NM(191), SITE(144883), t230826, uint32_t(1)); }); })}; invoke(t230823, NM(946), SITE(144884), t230824, uint32_t(1)); }); });
for (Walk t230827(({ const Value t230828 = get(sc_95683, NM(651), SITE(144885)); invoke(t230828, NM(1319), SITE(144886), nullptr, uint32_t(0)); })); t230827.next();) { Value q2_95709 = t230827.now();
if (truthy(({ const Value t230830 = ({ const Value t230829 = get(q2_95709, NM(3233), SITE(144887)); !truthy(t230829) ? t230829 : Value(less(add(get(q2_95709, NM(77), SITE(144888)), Value(200.0)), from3_95677, 1)); }); !truthy(t230830) ? t230830 : Value(less(get(q2_95709, NM(77), SITE(144889)), to_95678, 0)); }))) {
{
(void)({ const Value t230831 = gl_95681; ({ const Value t230832[] = {TX(351), f16209(q2_95709, e_95684)}; invoke(t230831, NM(194), SITE(144890), t230832, uint32_t(2)); }); });
(void)({ const Value t230833 = gl_95681; ({ const Value t230834[] = {get(q2_95709, NM(3233), SITE(144891))}; invoke(t230833, NM(322), SITE(144892), t230834, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t230835 = get(A3_95674, NM(1473), SITE(144893)); ({ const Value t230836[] = {e_95684, Value((truthy(wide4_95679) ? 200.0 : 70.0))}; invoke(t230835, NM(3279), SITE(144894), t230836, uint32_t(2)); }); });
(void)({ const Value t230837 = get(A3_95674, NM(151), SITE(144895)); ({ const Value t230838[] = {e_95684}; invoke(t230837, NM(3279), SITE(144896), t230838, uint32_t(1)); }); });
Value o_95688 = get(A3_95674, NM(1007), SITE(144897)); Value l_95689 = (truthy(get(o_95688, NM(872), SITE(144901))) ? ({ Arr* t230839 = array(2); spread(t230839, get(o_95688, NM(198), SITE(144898))); t230839->push(get(o_95688, NM(872), SITE(144899))); Value{t230839}; }) : get(o_95688, NM(198), SITE(144900)));
if (truthy(lengthOf(l_95689, SITE(144902)))) {
{
(void)({ const Value t230840[] = {TX(13537)}; call(use_95686, undefined, t230840, uint32_t(1)); });
for (Walk t230841(l_95689); t230841.next();) { Value q2_95710 = t230841.now();
{
if ((({ Value t230842 = get(q2_95710, NM(232), SITE(144903)); less(t230842, Value((num(from3_95677) - num(s2_95675))), 0); }) || ({ Value t230843 = get(q2_95710, NM(232), SITE(144904)); less(t230843, Value((num(to_95678) - num(s2_95675))), 1); }))) {
continue;
}
Value turn5_95711 = ({ const Value t230844[] = {get(q2_95710, NM(120), SITE(144905)), get(q2_95710, NM(184), SITE(144906)), get(q2_95710, NM(553), SITE(144907))}; call(G.turnOf2_3919, undefined, t230844, uint32_t(3)); });
if (truthy(get(A3_95674, NM(12), SITE(144908)))) {
{ double i_95712 = 0.0;
for (; (i_95712 < 3.0); (i_95712 = (i_95712 + 1.0))) {
(void)({ const Value t230846 = turn5_95711; const Value t230847 = Value(i_95712); const Value t230848 = element(t230846, t230847); const double t230849 = (num(t230848) * (-1.0)); put(t230846, t230847, Value(t230849)); t230849; });
} }
}
(void)({ const Value t230850 = gl_95681; ({ const Value t230851[] = {get(get(q2_95710, NM(236), SITE(144909)), NM(1344), SITE(144910))}; invoke(t230850, NM(946), SITE(144911), t230851, uint32_t(1)); }); });
(void)({ const Value t230852 = gl_95681; ({ const Value t230853[] = {TX(1905), turn5_95711}; invoke(t230852, NM(194), SITE(144912), t230853, uint32_t(2)); }); });
(void)({ const Value t230854 = gl_95681; ({ const Value t230855[] = {TX(13538), ({ const Value t230859 = ({ Value t230857; t230857 = ({ const Value t230858 = get(q2_95710, NM(3151), SITE(144913)); if (t230858.none()) goto L230856; get(t230858, NM(120), SITE(144914)); }); L230856: t230857; }); truthy(t230859) ? t230859 : G.NONE6_4351; })}; invoke(t230854, NM(194), SITE(144915), t230855, uint32_t(2)); }); });
(void)({ const Value t230860 = gl_95681; ({ const Value t230861[] = {TX(13539), ({ const Value t230865 = ({ Value t230863; t230863 = ({ const Value t230864 = get(q2_95710, NM(3151), SITE(144916)); if (t230864.none()) goto L230862; get(t230864, NM(121), SITE(144917)); }); L230862: t230863; }); truthy(t230865) ? t230865 : G.NONE6_4351; })}; invoke(t230860, NM(194), SITE(144918), t230861, uint32_t(2)); }); });
(void)({ const Value t230866 = gl_95681; ({ const Value t230867[] = {TX(351), f16209(q2_95710, e_95684)}; invoke(t230866, NM(194), SITE(144919), t230867, uint32_t(2)); }); });
(void)({ const Value t230868 = gl_95681; ({ const Value t230869[] = {get(get(q2_95710, NM(236), SITE(144920)), NM(1784), SITE(144921))}; invoke(t230868, NM(322), SITE(144922), t230869, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// one8 137825
Value w16224(const Call& c) { Globals& G = *now_; (void)c;     Value f3_95752 = c[0]; 
double v_95753 = Jround((128.0 * num(f3_95752)));
(void)({ const Value t230983 = G.dv2_4362; ({ const Value t230984[] = {Value(0.0), Value(v_95753)}; invoke(t230983, NM(3186), SITE(144991), t230984, uint32_t(2)); }); });
(void)({ const Value t230985 = G.dv2_4362; ({ const Value t230986[] = {Value(1.0), Value(v_95753)}; invoke(t230985, NM(3186), SITE(144992), t230986, uint32_t(2)); }); });
(void)({ const Value t230987 = G.dv2_4362; ({ const Value t230988[] = {Value(2.0), Value(v_95753)}; invoke(t230987, NM(3186), SITE(144993), t230988, uint32_t(2)); }); });
(void)({ const Value t230989 = G.dv2_4362; ({ const Value t230990[] = {Value(3.0), Value(250.0)}; invoke(t230989, NM(3186), SITE(144994), t230990, uint32_t(2)); }); });
return ({ const Value t230991 = G.dv2_4362; ({ const Value t230992[] = {Value(0.0), Value(true)}; invoke(t230991, NM(3187), SITE(144995), t230992, uint32_t(2)); }); });
}
// function 138206
Value w16249(const Call& c) { (void)c;   const Value was_95883 = c.fn->held_()[0]; const Value i_95881 = c.fn->held_()[1]; const Value v_95882 = c.fn->held_()[2];  Value q2_95886 = c[0]; Value n3_95887 = c[1]; 
return ({ const Value t231504 = global(NM(50), SITE(145479)); ({ const Value t231505[] = {({ const Value t231506 = element(was_95883, n3_95887); truthy(t231506) ? t231506 : Value(object()); }), element(q2_95886, 3.0), made(SHAPE(2206), {Value(({ Value t231508 = ({ Value t231507 = get(i_95881, NM(108), SITE(145480)); add(t231507, element(q2_95886, 1.0)); }); (num(t231508) - num(get(v_95882, NM(77), SITE(145481)))); })), get(v_95882, NM(109), SITE(145482)), add(Value((num(get(v_95882, NM(135), SITE(145483))) * 8.0)), n3_95887), Value(0.0), ({ const Value t231509 = get(element(q2_95886, 3.0), NM(879), SITE(145484)); truthy(t231509) ? t231509 : Value(1.0); })})}; invoke(t231504, NM(443), SITE(145485), t231505, uint32_t(3)); }); });
}
// beam2 138226
Value w16254(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_95903 = c.fn->held_()[0]; const Value K_95904 = c.fn->held_()[1]; const Value L3_95905 = c.fn->held_()[2];  Value o_95907 = c[0]; 
return ({ const Value t231546 = self; ({ const Value t231547[] = {o_95907, A3_95903, K_95904, L3_95905}; invoke(t231546, NM(262), SITE(145553), t231547, uint32_t(4)); }); });
}
// function 138334
Value w16265(const Call& c) { (void)c;   const double day17_95997 = num(c.fn->held_()[0]);  Value v_96010 = c[0]; 
return Value((num(v_96010) * day17_95997));
}
// all6 139465
Value f16367(Value edge5_96488, Value gl_96482, Value O2_96479, Value lit7_96478) { 
for (Walk t233289(edge5_96488); t233289.next();) { Value q2_96500 = t233289.now();
{
(void)({ const Value t233290 = gl_96482; ({ const Value t233291[] = {TX(351), ({ const Value t233292[] = {q2_96500}; call(O2_96479, undefined, t233292, uint32_t(1)); })}; invoke(t233290, NM(194), SITE(147037), t233291, uint32_t(2)); }); });
for (Walk t233293(get(q2_96500, NM(456), SITE(147038))); t233293.next();) { Value i_96501 = t233293.now();
if (truthy(({ Value t233295; t233295 = ({ const Value t233296 = i_96501; if (t233296.none()) goto L233294; get(t233296, NM(462), SITE(147039)); }); L233294: t233295; }))) {
(void)f16363(i_96501, gl_96482, lit7_96478);
}
}
}
}
return undefined;
}
// function 140008
Value w16432(const Call& c) { (void)c;     const Value t234264 = listOf(c[0]); Value u_96960 = element(t234264, 0.0); Value v_96961 = element(t234264, 1.0); Value c2_96962 = element(t234264, 2.0); 
return listed({Value((num(u_96960) - 4.6)), v_96961, c2_96962});
}
// function 140076
Value w16451(const Call& c) { (void)c;     Value p_97074 = c[0]; 
return element(p_97074, 0.0);
}
// door 140154
Value w16456(const Call& c) { (void)c;     Value D10_97094 = c[0]; 
(void)({ const Value t234534 = D10_97094; ({ const Value t234535[] = {TX(13578), Value(0.4), TX(1477), Value(0.7)}; invoke(t234534, NM(198), SITE(147945), t234535, uint32_t(4)); }); });
Value I2_97095 = TX(13579);
(void)({ const Value t234536 = D10_97094; ({ const Value t234537[] = {I2_97095, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t234536, NM(196), SITE(147946), t234537, uint32_t(2)); }); });
(void)({ const Value t234538 = D10_97094; ({ const Value t234539[] = {I2_97095, listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.5), TX(1628), Value(0.06)}), listed({Value(1.0), TX(1477), Value(0.2)})})}; invoke(t234538, NM(251), SITE(147947), t234539, uint32_t(2)); }); });
{ double b_97096 = 8.0;
for (; (b_97096 < 60.0); (void)(b_97096 = (b_97096 + 2.6))) {
(void)({ const Value t234541 = D10_97094; ({ const Value t234542[] = {listed({listed({Value(b_97096), Value(8.0)}), listed({Value((b_97096 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t234541, NM(198), SITE(147948), t234542, uint32_t(4)); }); });
} }
(void)({ const Value t234543 = D10_97094; ({ const Value t234544[] = {I2_97095, Value(0.4), TX(1477), Value(0.8)}; invoke(t234543, NM(47), SITE(147949), t234544, uint32_t(4)); }); });
(void)({ const Value t234545 = D10_97094; ({ const Value t234546[] = {({ const Value t234547 = D10_97094; ({ const Value t234548[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t234547, NM(107), SITE(147950), t234548, uint32_t(5)); }); }), TX(1477)}; invoke(t234545, NM(196), SITE(147951), t234546, uint32_t(2)); }); });
(void)({ const Value t234549 = D10_97094; ({ const Value t234550[] = {({ const Value t234551 = D10_97094; ({ const Value t234552[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t234551, NM(107), SITE(147952), t234552, uint32_t(5)); }); }), TX(2594), Value(1.0), Value(1.2)}; invoke(t234549, NM(196), SITE(147953), t234550, uint32_t(4)); }); });
(void)({ const Value t234553 = D10_97094; ({ const Value t234554[] = {TX(13580), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t234553, NM(198), SITE(147954), t234554, uint32_t(5)); }); });
(void)({ const Value t234555 = D10_97094; ({ const Value t234556[] = {TX(13581), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t234555, NM(198), SITE(147955), t234556, uint32_t(5)); }); });
for (Walk t234557(listed({Value(27.0), Value(45.0)})); t234557.next();) { Value b_97097 = t234557.now();
(void)({ const Value t234558 = D10_97094; ({ const Value t234559[] = {({ const Value t234560 = D10_97094; ({ const Value t234561[] = {b_97097, Value(12.8), Value(0.9)}; invoke(t234560, NM(15), SITE(147956), t234561, uint32_t(3)); }); }), TX(2594), Value(1.0), Value(3.0)}; invoke(t234558, NM(196), SITE(147957), t234559, uint32_t(4)); }); });
}
(void)({ const Value t234562 = D10_97094; ({ const Value t234563[] = {TX(13582), Value(0.4), TX(1477), Value(0.7)}; invoke(t234562, NM(47), SITE(147958), t234563, uint32_t(4)); }); });
return undefined;
}
// door 140332
Value w16464(const Call& c) { (void)c;     Value D10_97114 = c[0]; 
(void)({ const Value t234734 = D10_97114; ({ const Value t234735[] = {TX(13613), Value(0.5), TX(1477), Value(0.7)}; invoke(t234734, NM(198), SITE(148040), t234735, uint32_t(4)); }); });
(void)({ const Value t234736 = D10_97114; ({ const Value t234737[] = {TX(13614), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t234736, NM(196), SITE(148041), t234737, uint32_t(2)); }); });
(void)({ const Value t234738 = D10_97114; ({ const Value t234739[] = {TX(13614), listed({listed({Value(0.0), TX(1628), Value(0.08)}), listed({Value(0.5), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.35)})})}; invoke(t234738, NM(251), SITE(148042), t234739, uint32_t(2)); }); });
(void)({ const Value t234740 = D10_97114; ({ const Value t234741[] = {TX(13614), Value(0.4), TX(1477), Value(0.7)}; invoke(t234740, NM(47), SITE(148043), t234741, uint32_t(4)); }); });
(void)({ const Value t234742 = D10_97114; ({ const Value t234743[] = {({ const Value t234744 = D10_97114; ({ const Value t234745[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t234744, NM(107), SITE(148044), t234745, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t234742, NM(196), SITE(148045), t234743, uint32_t(2)); }); });
(void)({ const Value t234746 = D10_97114; ({ const Value t234747[] = {({ const Value t234748 = D10_97114; ({ const Value t234749[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t234748, NM(107), SITE(148046), t234749, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t234746, NM(196), SITE(148047), t234747, uint32_t(4)); }); });
(void)({ const Value t234750 = D10_97114; ({ const Value t234751[] = {TX(13615), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t234750, NM(196), SITE(148048), t234751, uint32_t(4)); }); });
(void)({ const Value t234752 = D10_97114; ({ const Value t234753[] = {TX(13616), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t234752, NM(198), SITE(148049), t234753, uint32_t(5)); }); });
(void)({ const Value t234754 = D10_97114; ({ const Value t234755[] = {({ const Value t234756 = D10_97114; ({ const Value t234757[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t234756, NM(15), SITE(148050), t234757, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t234754, NM(196), SITE(148051), t234755, uint32_t(2)); }); });
(void)({ const Value t234758 = D10_97114; ({ const Value t234759[] = {({ const Value t234760 = D10_97114; ({ const Value t234761[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t234760, NM(15), SITE(148052), t234761, uint32_t(3)); }); }), Value(0.4), TX(2577), Value(0.35)}; invoke(t234758, NM(47), SITE(148053), t234759, uint32_t(4)); }); });
(void)({ const Value t234762 = D10_97114; ({ const Value t234763[] = {TX(13617), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t234762, NM(196), SITE(148054), t234763, uint32_t(2)); }); });
(void)({ const Value t234764 = D10_97114; ({ const Value t234765[] = {TX(13617), Value(0.35), TX(1477), Value(0.7)}; invoke(t234764, NM(47), SITE(148055), t234765, uint32_t(4)); }); });
return undefined;
}
// door 140667
Value w16484(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97180 = c[0]; 
(void)({ const Value t235153 = D10_97180; ({ const Value t235154[] = {TX(13671), Value(0.3), G.STITCH_4460, Value(0.75)}; invoke(t235153, NM(198), SITE(148233), t235154, uint32_t(4)); }); });
(void)({ const Value t235155 = D10_97180; ({ const Value t235156[] = {TX(13672), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t235155, NM(196), SITE(148234), t235156, uint32_t(2)); }); });
(void)({ const Value t235157 = D10_97180; ({ const Value t235158[] = {TX(13672), Value(0.4), TX(1477), Value(0.7)}; invoke(t235157, NM(47), SITE(148235), t235158, uint32_t(4)); }); });
(void)({ const Value t235159 = D10_97180; ({ const Value t235160[] = {TX(13673), Value(0.3), G.STITCH_4460, Value(0.6)}; invoke(t235159, NM(198), SITE(148236), t235160, uint32_t(4)); }); });
(void)({ const Value t235161 = D10_97180; ({ const Value t235162[] = {({ const Value t235163 = D10_97180; ({ const Value t235164[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t235163, NM(107), SITE(148237), t235164, uint32_t(5)); }); }), TX(1477)}; invoke(t235161, NM(196), SITE(148238), t235162, uint32_t(2)); }); });
(void)({ const Value t235165 = D10_97180; ({ const Value t235166[] = {TX(13674), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t235165, NM(251), SITE(148239), t235166, uint32_t(3)); }); });
(void)({ const Value t235167 = D10_97180; ({ const Value t235168[] = {TX(13675), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t235167, NM(196), SITE(148240), t235168, uint32_t(4)); }); });
(void)({ const Value t235169 = D10_97180; ({ const Value t235170[] = {TX(13676), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t235169, NM(198), SITE(148241), t235170, uint32_t(5)); }); });
return undefined;
}
// door 141051
Value w16512(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97265 = c[0]; 
(void)({ const Value t235655 = D10_97265; ({ const Value t235656[] = {TX(13677), Value(0.45), TX(1477), Value(0.75)}; invoke(t235655, NM(198), SITE(148475), t235656, uint32_t(4)); }); });
Value I2_97266 = TX(13738);
(void)({ const Value t235657 = D10_97265; ({ const Value t235658[] = {I2_97266, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t235657, NM(196), SITE(148476), t235658, uint32_t(2)); }); });
for (Walk t235659(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t235659.next();) { Value h4_97267 = t235659.now();
{
(void)({ const Value t235660 = D10_97265; ({ const Value t235661[] = {listed({listed({Value(4.0), h4_97267}), listed({Value(60.0), h4_97267})}), Value(0.4), TX(1477), Value(0.65)}; invoke(t235660, NM(198), SITE(148477), t235661, uint32_t(4)); }); });
(void)({ const Value t235662 = D10_97265; ({ const Value t235663[] = {listed({listed({Value(4.0), add(h4_97267, Value(0.5))}), listed({Value(60.0), add(h4_97267, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t235662, NM(198), SITE(148478), t235663, uint32_t(4)); }); });
}
}
(void)({ const Value t235664 = D10_97265; ({ const Value t235665[] = {I2_97266, Value(0.4), TX(1477), Value(0.7)}; invoke(t235664, NM(47), SITE(148479), t235665, uint32_t(4)); }); });
(void)({ const Value t235666 = D10_97265; ({ const Value t235667[] = {({ const Value t235668 = D10_97265; ({ const Value t235669[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t235668, NM(107), SITE(148480), t235669, uint32_t(5)); }); }), TX(1477)}; invoke(t235666, NM(196), SITE(148481), t235667, uint32_t(2)); }); });
(void)({ const Value t235670 = D10_97265; ({ const Value t235671[] = {({ const Value t235672 = D10_97265; ({ const Value t235673[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t235672, NM(107), SITE(148482), t235673, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t235670, NM(196), SITE(148483), t235671, uint32_t(4)); }); });
(void)({ const Value t235674[] = {D10_97265, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK21_4462}; call(G.crank3_4464, undefined, t235674, uint32_t(6)); });
(void)({ const Value t235675 = D10_97265; ({ const Value t235676[] = {TX(13739), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t235675, NM(196), SITE(148484), t235676, uint32_t(4)); }); });
(void)({ const Value t235677 = D10_97265; ({ const Value t235678[] = {TX(13740), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t235677, NM(198), SITE(148485), t235678, uint32_t(5)); }); });
(void)({ const Value t235679[] = {D10_97265, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_4463, undefined, t235679, uint32_t(4)); });
return undefined;
}
// function 142124
Value w16601(const Call& c) { Globals& G = *now_; (void)c;   const Value x_97628 = c.fn->held_()[0];  Value a2_97646 = c[0]; Value b_97647 = c[1]; Value r_97648 = c[2]; Value s2_97649 = c[3]; 
(void)({ const Value t237121 = x_97628; ({ const Value t237122[] = {add(a2_97646, r_97648), b_97647}; invoke(t237121, NM(181), SITE(149572), t237122, uint32_t(2)); }); });
(void)({ const Value t237123 = x_97628; ({ const Value t237124[] = {a2_97646, b_97647, r_97648, s2_97649, Value(0.0), Value(0.0), Value(G.TAU61_4503)}; invoke(t237123, NM(175), SITE(149573), t237124, uint32_t(7)); }); });
return undefined;
}
// run5 143347
Value w16689(const Call& c) { (void)c;     Value x_97994 = c[0]; Value t237827 = c[1]; if (t237827.undef()) t237827 = Value(3.6); Value v_97995 = t237827; 
return made(SHAPE(2244), {TX(66), x_97994, Value(true), v_97995});
}
// stand 145339
Value w16828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98959 = c[0]; Value u_98960 = c[1]; Value h4_98961 = c[2]; Value pitch_98962 = c[3]; Value heave_98963 = c[4]; Value lie2_98964 = c[5]; 
Value C6_98965 = get(self, NM(154), SITE(152718)); Value s2_98966 = get(self, NM(131), SITE(152719)); double big3_98967 = Jmin(1.0, num(h4_98961)); Value k_98968 = get(C6_98965, NM(56), SITE(152720)); double heavy_98969 = ((equal(k_98968, TX(1339)) || equal(k_98968, TX(3022))) ? 0.35 : 1.0); double sw_98970 = (1.0 - std::exp(((-Jmax(0.0, (num(u_98960) - 0.03))) * 5.5))); double way3_98971 = ({ const double t240988 = (less(element(s2_98966, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(105), Value(t240988), SITE(152721)); t240988; });
(void)({ const double t240989 = ((((way3_98971 * (0.06 + (0.17 * std::fabs(num(element(s2_98966, 0.0)))))) * big3_98967) * sw_98970) * heavy_98969); set(p_98959, NM(632), Value(t240989), SITE(152722)); t240989; });
(void)({ const double t240992 = ({ double t240991 = (-std::sin(num(get(p_98959, NM(632), SITE(152723))))); (t240991 * ({ double t240990 = (num(get(C6_98965, NM(58), SITE(152724))) / 2.0); (t240990 - num(get(p_98959, NM(1890), SITE(152725)))); })); }); set(p_98959, NM(109), Value(t240992), SITE(152726)); t240992; });
(void)({ const double t240995 = ({ double t240994 = ({ double t240993 = ((((way3_98971 * 0.1) * big3_98967) * heavy_98969) * std::exp(((-num(u_98960)) * 2.6))); (t240993 * std::sin(((num(u_98960) * G.TAU64_4608) * 1.35))); }); (t240994 + ((num(element(s2_98966, 1.0)) * 0.012) * big3_98967)); }); set(p_98959, NM(553), Value(t240995), SITE(152727)); t240995; });
(void)({ const Value t240996 = heave_98963; set(p_98959, NM(665), t240996, SITE(152728)); t240996; });
if (truthy(pitch_98962)) {
(void)({ const Value t240997 = self; ({ const Value t240998[] = {p_98959, pitch_98962, get(C6_98965, NM(376), SITE(152729))}; invoke(t240997, NM(669), SITE(152730), t240998, uint32_t(3)); }); });
}
if (less(lie2_98964, Value(0.0), 1)) {
{
(void)({ const double t241000 = ({ double t240999 = ((way3_98971 * num(lie2_98964)) * 82.0); (t240999 * G.D7_4609); }); set(p_98959, NM(553), Value(t241000), SITE(152731)); t241000; });
(void)({ const Value t241001 = p_98959; const Value t241003 = get(t241001, NM(665), SITE(152732)); const Value t241004 = add(t241003, Value((0.16 * num(lie2_98964)))); set(t241001, NM(665), t241004, SITE(152733)); t241004; });
(void)({ const Value t241005 = p_98959; const Value t241007 = get(t241005, NM(184), SITE(152734)); const double t241008 = (num(t241007) * (1.0 - num(lie2_98964))); set(t241005, NM(184), Value(t241008), SITE(152735)); t241008; });
}
}
return undefined;
}
// dyno 147161
Value w17000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99879 = c[0]; Value t_99880 = c[1]; 
const Value t243572 = get(self, NM(3602), SITE(155207)); needObject(t243572); Value cars6_99881 = get(t243572, NM(1417), SITE(155208)); Value store5_99882 = get(t243572, NM(1543), SITE(155209)); Value s2_99883 = get(element(cars6_99881, i_99879), NM(1196), SITE(155210)); Value key7_99884 = glue({get(t_99880, NM(1978), SITE(155211)), TX(529), get(t_99880, NM(1907), SITE(155212))});
if ((equal(get(t_99880, NM(1978), SITE(155213)), Value(1.0)) && equal(get(t_99880, NM(1907), SITE(155214)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3602), SITE(155215)), NM(3626), SITE(155216)), NM(2383), SITE(155217)), NM(2180), SITE(155218)))) {
(void)({ const Value t243573 = store5_99882; ({ const Value t243574[] = {add(TX(13960), i_99879), null}; invoke(t243573, NM(194), SITE(155219), t243574, uint32_t(2)); }); });
}
(void)({ const Value t243575 = self; invoke(t243575, NM(3627), SITE(155220), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t243577; t243577 = ({ const Value t243580 = ({ const Value t243578 = store5_99882; ({ const Value t243579[] = {add(TX(13960), i_99879), null}; invoke(t243578, NM(191), SITE(155221), t243579, uint32_t(2)); }); }); if (t243580.none()) goto L243576; get(t243580, NM(208), SITE(155222)); }); L243576: t243577; }), key7_99884)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(155223)))) {
{
(void)({ const Value t243583 = ({ const Value t243581[] = {({ const Value t243582[] = {TX(13961), TX(13508)}; construct(global(NM(3329), SITE(155224)), t243582, uint32_t(2)); }), made(SHAPE(2179), {TX(13509)})}; construct(global(NM(3330), SITE(155225)), t243581, uint32_t(2)); }); set(self, NM(4), t243583, SITE(155226)); t243583; });
(void)({ Value t243585 = get(self, NM(4), SITE(155227)); ({ const Value t243584 = Value(function(w17001, "", 1, {store5_99882, cars6_99881, self}, 2)); set(t243585, NM(3331), t243584, SITE(155228)); t243584; }); });
}
}
(void)({ const Value t243586 = key7_99884; set(self, NM(208), t243586, SITE(155229)); t243586; });
(void)({ const Value t243587 = get(self, NM(4), SITE(155230)); ({ const Value t243588[] = {made(SHAPE(2313), {i_99879, key7_99884, t_99880, get(s2_99883, NM(1925), SITE(155231)), get(s2_99883, NM(1906), SITE(155232))})}; invoke(t243587, NM(2640), SITE(155233), t243588, uint32_t(1)); }); });
return undefined;
}
// function 147242
Value w17011(const Call& c) { (void)c;   Box* id_99887 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_99903 = c.fn->held_()[1]; Box* x02_99888 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_99889 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way3_99895 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_99891 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_99890 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_99893 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_99892 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at15_99897 = c.fn->held_()[9]; Box* W9_99894 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land2_99896 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_99922 = c[0]; 
if (truthy(({ const Value t243659 = ({ const bool t243656 = !equal(id_99887->v, null); t243656 ? Value(t243656) : get(e_99922, NM(2509), SITE(155303)); }); truthy(t243659) ? t243659 : Value(!truthy(({ const Value t243657 = get(e_99922, NM(3624), SITE(155304)); ({ const Value t243658[] = {TX(13962)}; invoke(t243657, NM(3625), SITE(155305), t243658, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f17008(land2_99896);
(void)(id_99887->v = get(e_99922, NM(2414), SITE(155306)));
(void)(x02_99888->v = get(e_99922, NM(2408), SITE(155307)));
(void)(y02_99889->v = get(e_99922, NM(2409), SITE(155308)));
(void)(dx_99890->v = (vx_99891->v = (way3_99895->v = Value(0.0))));
(void)(on13_99893->v = Value(false));
(void)(last4_99892->v = get(e_99922, NM(2504), SITE(155309)));
(void)(W9_99894->v = ({ const Value t243660 = get(call(at15_99897, undefined, nullptr, uint32_t(0)), NM(3591), SITE(155310)); truthy(t243660) ? t243660 : Value(1.0); }));
return undefined;
}
// along2 147562
Value w17055(const Call& c) { (void)c;     Value a2_100039 = c[0]; Value k_100040 = c[1]; 
double n3_100041 = (num(lengthOf(a2_100039, SITE(155759))) - 1.0);
if (less(k_100040, Value(0.0), 2)) {
return element(a2_100039, 0.0);
}
if (less(k_100040, Value(n3_100041), 3)) {
return element(a2_100039, n3_100041);
}
double i_100042 = double(i32(num(k_100040)) | i32(0.0)); double f3_100043 = (num(k_100040) - i_100042); double d_100044 = ({ Value t244086 = element(a2_100039, (i_100042 + 1.0)); (num(t244086) - num(element(a2_100039, i_100042))); });
if ((d_100044 <= 0.0)) {
return add(element(a2_100039, i_100042), Value((d_100044 * f3_100043)));
}
double u_100046 = f17056(((i_100042 > 0.0) ? ({ Value t244087 = element(a2_100039, i_100042); (num(t244087) - num(element(a2_100039, (i_100042 - 1.0)))); }) : 0.0), d_100044); double v_100047 = f17056(d_100044, (((i_100042 + 2.0) <= n3_100041) ? ({ Value t244088 = element(a2_100039, (i_100042 + 2.0)); (num(t244088) - num(element(a2_100039, (i_100042 + 1.0)))); }) : d_100044));
return add(element(a2_100039, i_100042), Value((f3_100043 * (u_100046 + (f3_100043 * ((((3.0 * d_100044) - (2.0 * u_100046)) - v_100047) + (f3_100043 * ((u_100046 + v_100047) - (2.0 * d_100044)))))))));
}
// constructor 147721
Value w17065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_100068 = c[0]; Value t244119 = c[1]; if (t244119.undef()) t244119 = Value(object()); const Value t244120 = t244119; needObject(t244120); Value t244121 = get(t244120, NM(1296), SITE(155802)); if (t244121.undef()) t244121 = get(global(NM(14), SITE(155803)), NM(1296), SITE(155804)); Value random_100069 = t244121; Value t244122 = get(t244120, NM(1977), SITE(155805)); if (t244122.undef()) t244122 = null; Value log_100070 = t244122; 
(void)({ const Value t244123 = host4_100068; set(self, NM(197), t244123, SITE(155806)); t244123; });
(void)({ const Value t244124 = random_100069; set(self, NM(1295), t244124, SITE(155807)); t244124; });
(void)({ const Value t244125 = log_100070; set(self, NM(1977), t244125, SITE(155808)); t244125; });
(void)({ const Value t244126 = Value(array()); set(self, NM(3653), t244126, SITE(155809)); t244126; });
(void)({ const Value t244127 = Value(object()); set(self, NM(1531), t244127, SITE(155810)); t244127; });
(void)({ const Value t244128 = construct(global(NM(412), SITE(155811)), nullptr, uint32_t(0)); set(self, NM(3017), t244128, SITE(155812)); t244128; });
(void)({ const Value t244129 = Value(object()); set(self, NM(579), t244129, SITE(155813)); t244129; });
(void)({ const double t244130 = 0.7; set(self, NM(2385), Value(t244130), SITE(155814)); t244130; });
(void)({ const double t244131 = 0.6; set(self, NM(3654), Value(t244131), SITE(155815)); t244131; });
(void)({ const double t244132 = 0.5; set(self, NM(1071), Value(t244132), SITE(155816)); t244132; });
(void)({ const Value t244133 = TX(3279); set(self, NM(1047), t244133, SITE(155817)); t244133; });
(void)({ const double t244134 = 0.0; set(self, NM(3655), Value(t244134), SITE(155818)); t244134; });
(void)({ const double t244135 = 0.0; set(self, NM(957), Value(t244135), SITE(155819)); t244135; });
(void)({ const double t244136 = 402.0; set(self, NM(1753), Value(t244136), SITE(155820)); t244136; });
(void)({ const double t244137 = 0.0; set(self, NM(755), Value(t244137), SITE(155821)); t244137; });
(void)({ const double t244138 = 0.0; set(self, NM(147), Value(t244138), SITE(155822)); t244138; });
(void)({ const double t244139 = 0.0; set(self, NM(351), Value(t244139), SITE(155823)); t244139; });
(void)({ const Value t244140 = Value(object()); set(self, NM(2940), t244140, SITE(155824)); t244140; });
(void)({ const Value t244141 = Value(object()); set(self, NM(476), t244141, SITE(155825)); t244141; });
(void)({ const Value t244142 = Value(object()); set(self, NM(3656), t244142, SITE(155826)); t244142; });
(void)({ const Value t244143 = Value(array()); set(self, NM(3657), t244143, SITE(155827)); t244143; });
(void)({ const Value t244144 = Value(object()); set(self, NM(567), t244144, SITE(155828)); t244144; });
(void)({ const Value t244145 = Value(object()); set(self, NM(2102), t244145, SITE(155829)); t244145; });
(void)({ const Value t244146 = Value(object()); set(self, NM(510), t244146, SITE(155830)); t244146; });
(void)({ const Value t244147 = Value(array()); set(self, NM(1382), t244147, SITE(155831)); t244147; });
(void)({ const Value t244148 = Value(array()); set(self, NM(463), t244148, SITE(155832)); t244148; });
(void)({ const double t244149 = 0.2; set(self, NM(3658), Value(t244149), SITE(155833)); t244149; });
(void)({ const double t244150 = 0.0; set(self, NM(3659), Value(t244150), SITE(155834)); t244150; });
(void)({ const double t244151 = 0.0; set(self, NM(2201), Value(t244151), SITE(155835)); t244151; });
(void)({ const double t244152 = 0.0; set(self, NM(3660), Value(t244152), SITE(155836)); t244152; });
(void)({ const Value t244153 = made(SHAPE(2319), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(2815), t244153, SITE(155837)); t244153; });
(void)({ const Value t244154 = self; invoke(t244154, NM(1299), SITE(155838), nullptr, uint32_t(0)); });
(void)({ const double t244155 = 6.0; set(self, NM(3665), Value(t244155), SITE(155839)); t244155; });
return self;
}
// alarmed 148081
Value w17084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t244514 = get(self, NM(966), SITE(156143)); ({ const Value t244513 = ({ Value t244512 = add(get(self, NM(147), SITE(156141)), Value(4.0)); add(t244512, Value((3.0 * num(({ const Value t244511 = self; invoke(t244511, NM(1295), SITE(156142), nullptr, uint32_t(0)); }))))); }); set(t244514, NM(3688), t244513, SITE(156144)); t244513; }); });
(void)({ const double t244515 = 0.0; set(get(self, NM(966), SITE(156145)), NM(3689), Value(t244515), SITE(156146)); t244515; });
return undefined;
}
// function 148881
Value w17291(const Call& c) { Globals& G = *now_; (void)c;     Value e_100521 = c[0]; 
return Value((({ double t246505 = ({ double t246502 = ({ Value t246499 = ({ const Value t246496 = e_100521; ({ const Value t246497[] = {TX(1902), TX(3378)}; invoke(t246496, NM(53), SITE(157677), t246497, uint32_t(2)); }); }); (num(t246499) * (truthy(({ const Value t246498[] = {e_100521, TX(2397), TX(14149), TX(2064)}; call(G.at13_4714, undefined, t246498, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t246502 * num(({ const Value t246500 = e_100521; ({ const Value t246501[] = {Value((-2.0)), Value(3.0)}; invoke(t246500, NM(394), SITE(157678), t246501, uint32_t(2)); }); }))); }); (t246505 * num(add(Value(0.15), ({ const Value t246503 = e_100521; ({ const Value t246504[] = {Value(62.0), Value(205.0)}; invoke(t246503, NM(411), SITE(157679), t246504, uint32_t(2)); }); })))); }) * 0.7));
}
// function 148949
Value w17358(const Call& c) { Globals& G = *now_; (void)c;     Value e_100588 = c[0]; 
return Value(({ double t247028 = ({ double t247026 = ({ Value t247024 = ({ const Value t247021[] = {e_100588, TX(1923), TX(7368), TX(14173)}; call(G.at13_4714, undefined, t247021, uint32_t(4)); }); (num(t247024) * num(({ const Value t247022 = e_100588; ({ const Value t247023[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t247022, NM(411), SITE(157909), t247023, uint32_t(3)); }); }))); }); (t247026 * num(({ Value t247025 = get(e_100588, NM(341), SITE(157910)); add(t247025, Value((0.5 * num(get(e_100588, NM(3740), SITE(157911)))))); }))); }); (t247028 * num(({ const Value t247027[] = {get(e_100588, NM(129), SITE(157912)), Value(14.0), Value(18.0)}; call(G.up3_4712, undefined, t247027, uint32_t(3)); }))); }));
}
// function 148980
Value w17377(const Call& c) { Globals& G = *now_; (void)c;     Value e_100610 = c[0]; 
return Value(({ Value t247081 = get(e_100610, NM(873), SITE(157943)); (num(t247081) * num(({ const Value t247079 = ({ const Value t247078[] = {Value(8.6), Value(16.4)}; call(G.run6_4731, undefined, t247078, uint32_t(2)); }); ({ const Value t247080[] = {e_100610}; call(t247079, undefined, t247080, uint32_t(1)); }); }))); }));
}
// function 148984
Value w17381(const Call& c) { (void)c;     Value e_100614 = c[0]; 
return Value(1.0);
}
// function 149056
Value w17404(const Call& c) { (void)c;     Value e_100642 = c[0]; 
return Value(({ double t247183 = ({ double t247182 = ({ double t247179 = ({ double t247176 = (truthy(({ const Value t247172 = e_100642; ({ const Value t247173[] = {TX(177)}; invoke(t247172, NM(53), SITE(157977), t247173, uint32_t(1)); }); })) ? 0.15 : 1.0); (t247176 * num(({ const Value t247174 = e_100642; ({ const Value t247175[] = {TX(228), TX(14125)}; invoke(t247174, NM(53), SITE(157978), t247175, uint32_t(2)); }); }))); }); (t247179 * num(({ const Value t247177 = e_100642; ({ const Value t247178[] = {Value((-2.0)), Value(4.0)}; invoke(t247177, NM(394), SITE(157979), t247178, uint32_t(2)); }); }))); }); (t247182 * num(({ const Value t247180 = e_100642; ({ const Value t247181[] = {Value(70.0), Value(225.0)}; invoke(t247180, NM(411), SITE(157980), t247181, uint32_t(2)); }); }))); }); (t247183 * (truthy(get(e_100642, NM(3156), SITE(157981))) ? 1.1 : 0.8)); }));
}
// function 149486
Value w17579(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_100904 = c.fn->held_()[0];  Value k2_100915 = c[0]; 
return listed({({ Value t248760 = ({ const Value t248758[] = {k2_100915}; call(old3_100904, undefined, t248758, uint32_t(1)); }); add(t248760, Value((20.0 * num(({ const Value t248759 = self; invoke(t248759, NM(1295), SITE(159097), nullptr, uint32_t(0)); }))))); }), k2_100915});
}
// ground 150563
Value w17702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_101376 = c[0]; Value t250411 = c[1]; if (t250411.undef()) t250411 = Value(0.0); Value h4_101377 = t250411; 
return Value(({ double t250418 = ({ double t250412 = (-Jmin(9.0, (num(d_101376) / 45.0))); (t250412 * (less(h4_101377, Value(25.0), 1) ? 0.25 : (less(h4_101377, Value(8.0), 1) ? 0.6 : 1.0))); }); (t250418 * (truthy(({ Value t250414; t250414 = ({ const Value t250416 = ({ const Value t250415 = get(get(self, NM(3786), SITE(160710)), NM(231), SITE(160711)); if (t250415.none()) goto L250413; get(t250415, NM(3749), SITE(160712)); }); if (t250416.none()) goto L250413; ({ const Value t250417[] = {TX(56)}; invoke(t250416, NM(57), SITE(160713), t250417, uint32_t(1)); }); }); L250413: t250414; })) ? 0.5 : 1.0)); }));
}
// function 151543
Value w17854(const Call& c) { (void)c;     Value c2_101919 = c[0]; 
return listed({TX(1816), c2_101919});
}
// clamp23 151596
Value w17872(const Call& c) { (void)c;     Value x_101965 = c[0]; Value t252161 = c[1]; if (t252161.undef()) t252161 = Value(0.0); Value a2_101966 = t252161; Value t252162 = c[2]; if (t252162.undef()) t252162 = Value(1.0); Value b_101967 = t252162; 
return (less(x_101965, a2_101966, 0) ? a2_101966 : (less(x_101965, b_101967, 1) ? b_101967 : x_101965));
}
// line8 152254
Value f17913(Value l_102224, Value n3_102225, Value c2_102226, double lw_102227, Value x_102192, Value P15_102207) { 
(void)({ const Value t253004 = c2_102226; set(x_102192, NM(173), t253004, SITE(162930)); t253004; });
(void)({ const double t253005 = lw_102227; set(x_102192, NM(177), Value(t253005), SITE(162931)); t253005; });
(void)({ const Value t253006 = TX(86); set(x_102192, NM(171), t253006, SITE(162932)); t253006; });
(void)({ const Value t253007 = x_102192; invoke(t253007, NM(174), SITE(162933), nullptr, uint32_t(0)); });
bool on13_102228 = false;
for (Walk t253008(l_102224); t253008.next();) { const Value t253009 = listOf(t253008.now()); Value r_102229 = element(t253009, 0.0); Value q2_102230 = element(t253009, 1.0);
{
Value p_102231 = ({ const Value t253010[] = {r_102229, (truthy(n3_102225) ? Value(f17912(q2_102230, r_102229)) : q2_102230), n3_102225}; call(P15_102207, undefined, t253010, uint32_t(3)); });
if (on13_102228) { (void)({ const Value t253011 = x_102192; ({ Arr* t253012 = array(1); spread(t253012, p_102231); const Value t253012r = invoke(t253011, NM(180), SITE(162934), t253012->a, uint32_t(t253012->n)); keep(t253012); t253012r; }); });
 } else { (void)({ const Value t253013 = x_102192; ({ Arr* t253014 = array(1); spread(t253014, p_102231); const Value t253014r = invoke(t253013, NM(181), SITE(162935), t253014->a, uint32_t(t253014->n)); keep(t253014); t253014r; }); });
 }
(void)(on13_102228 = true);
}
}
(void)({ const Value t253015 = x_102192; invoke(t253015, NM(178), SITE(162936), nullptr, uint32_t(0)); });
return undefined;
}
// tone3 153301
Value f18018(Value q2_102811, double e_102812, Value k_102813, Value t_102814, Value I2_102789, Value hz_102783, Value L3_102771, Value lit7_102774, double warm16_102786, Value cover3_102784, Value snow2_102777, Value here3_102772) { Globals& G = *now_; 
Value id_102815 = add(Value(({ double t254733 = ((({ double t254732 = ({ double t254731 = double(int32_t(u32(num(element(q2_102811, 0.0))) << (u32(16.0) & 31))); double(i32(t254731) | i32(double(int32_t(u32(num(element(q2_102811, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t254732) | i32(num(element(q2_102811, 2.0)))); }) * 32.0) + (e_102812 * 4.0)); (t254733 + (equal(k_102813, Value(2.0)) ? 2.0 : 0.0)); })), t_102814);
Value v_102816 = ({ const Value t254734 = I2_102789; ({ const Value t254735[] = {id_102815}; invoke(t254734, NM(191), SITE(164388), t254735, uint32_t(1)); }); });
if (({ Value t254736 = v_102816; equal(t254736, ({ 0.0; undefined; })); })) {
{
Value far8_102817 = f18016(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_102812), here3_102772); Value own9_102818 = (equal(k_102813, Value(2.0)) ? ({ const Value t254737[] = {({ const Value t254738 = L3_102771; ({ const Value t254739[] = {((less(element(q2_102811, 0.0), Value(200.0), 1) && less(element(q2_102811, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t254740[] = {q2_102811, Value(0.8)}; call(G.dim14_4812, undefined, t254740, uint32_t(2)); }))}; invoke(t254738, NM(282), SITE(164389), t254739, uint32_t(1)); }); }), q2_102811, lit7_102774}; call(G.mixc2_1816, undefined, t254737, uint32_t(3)); }) : ({ const Value t254741[] = {({ const Value t254742 = L3_102771; ({ const Value t254743[] = {q2_102811}; invoke(t254742, NM(282), SITE(164390), t254743, uint32_t(1)); }); }), q2_102811, Value((warm16_102786 * num(lit7_102774)))}; call(G.mixc2_1816, undefined, t254741, uint32_t(3)); }));
(void)({ const Value t254744 = I2_102789; ({ const Value t254745[] = {id_102815, (v_102816 = ({ const Value t254746[] = {({ const Value t254747[] = {(truthy(({ const Value t254749 = t_102814; !truthy(t254749) ? t254749 : Value(less(cover3_102784, Value(0.02), 1)); })) ? ({ const Value t254748[] = {own9_102818, snow2_102777, Value((0.88 * num(cover3_102784)))}; call(G.mixc2_1816, undefined, t254748, uint32_t(3)); }) : own9_102818), get(L3_102771, NM(289), SITE(164391)), Value((num(far8_102817) * (equal(k_102813, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc2_1816, undefined, t254747, uint32_t(3)); })}; call(G.css2_1815, undefined, t254746, uint32_t(1)); }))}; invoke(t254744, NM(194), SITE(164392), t254745, uint32_t(2)); }); });
}
}
return v_102816;
}
// roam 153445
Value w18034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102929 = c[0]; Value far7_102930 = c[1]; Value t254837 = c[2]; if (t254837.undef()) t254837 = Value(1.0); Value k_102931 = t254837; Value t254838 = c[3]; if (t254838.undef()) t254838 = Value(0.0); Value y02_102932 = t254838; 
Value K_102933 = get(self, NM(1016), SITE(164451)); Value P15_102934 = get(self, NM(663), SITE(164452)); Value L3_102935 = get(K_102933, NM(186), SITE(164453)); Value line8_102936 = ({ const Value t254839[] = {get(K_102933, NM(48), SITE(164454)), Value(0.7)}; call(G.css2_1815, undefined, t254839, uint32_t(2)); }); Value lk_102937 = ({ Value t254840 = add(get(self, NM(3855), SITE(164455)), TX(529)); add(t254840, Value(Jround((num(get(L3_102935, NM(218), SITE(164456))) * 40.0)))); }); Value I2_102938 = (equal(({ Value t254845; t254845 = ({ const Value t254846 = get(self, NM(1471), SITE(164462)); if (t254846.none()) goto L254844; get(t254846, NM(158), SITE(164463)); }); L254844: t254845; }), lk_102937) ? get(self, NM(1471), SITE(164457)) : ({ const Value t254843 = ({ const Value t254841 = global(NM(50), SITE(164458)); ({ const Value t254842[] = {construct(global(NM(412), SITE(164459)), nullptr, uint32_t(0)), made(SHAPE(166), {lk_102937})}; invoke(t254841, NM(443), SITE(164460), t254842, uint32_t(2)); }); }); set(self, NM(1471), t254843, SITE(164461)); t254843; })); Value tone3_102939 = Value(function(w18035, "tone3", 1, {I2_102938, L3_102935}, 2));
if ((!truthy(get(self, NM(1065), SITE(164464))) || !truthy(P15_102934))) {
return undefined;
}
Value l_102940 = ({ const Value t254850 = ({ const Value t254848 = ({ const Value t254847 = get(self, NM(1065), SITE(164465)); invoke(t254847, NM(74), SITE(164466), nullptr, uint32_t(0)); }); ({ const Value t254849[] = {Value(function(w18036, "", 1, {far7_102930}, 2))}; invoke(t254848, NM(52), SITE(164467), t254849, uint32_t(1)); }); }); ({ const Value t254851[] = {Value(function(w18037, "", 2, {}, 2))}; invoke(t254850, NM(67), SITE(164468), t254851, uint32_t(1)); }); });
for (Walk t254852(l_102940); t254852.next();) { Value q2_102946 = t254852.now();
{
Value x_102947 = undefined; Value y_102948 = undefined; Value m3_102949 = undefined;
if (less(get(q2_102946, NM(137), SITE(164469)), Value((-7.15)), 0)) {
{
double d_102950 = ((-7.15) - num(get(q2_102946, NM(137), SITE(164470))));
(void)(m3_102949 = Value(({ double t254854 = ({ Value t254853 = get(P15_102934, NM(250), SITE(164471)); (num(t254853) * G.Z02_4811); }); (t254854 / (G.Z02_4811 + d_102950)); })));
(void)(x_102947 = ({ const Value t254855 = P15_102934; ({ const Value t254856[] = {get(q2_102946, NM(108), SITE(164472)), Value(d_102950)}; invoke(t254855, NM(311), SITE(164473), t254856, uint32_t(2)); }); }));
(void)(y_102948 = ({ const Value t254857 = P15_102934; ({ const Value t254858[] = {({ const Value t254859 = get(q2_102946, NM(8), SITE(164474)); truthy(t254859) ? t254859 : Value(0.0); }), Value(d_102950)}; invoke(t254857, NM(312), SITE(164475), t254858, uint32_t(2)); }); }));
}
} else {
{
Value u_102951 = ({ const Value t254860[] = {Value((num(add(get(q2_102946, NM(137), SITE(164476)), Value(7.15))) / 3.45))}; call(G.clamp4_224, undefined, t254860, uint32_t(1)); }); Value at15_102952 = listed({get(self, NM(352), SITE(164477)), get(self, NM(212), SITE(164478))});
(void)(m3_102949 = ({ const Value t254861[] = {get(P15_102934, NM(250), SITE(164479)), k_102931, u_102951}; call(G.mix3_225, undefined, t254861, uint32_t(3)); }));
(void)(x_102947 = ({ Value t254867 = ({ Value t254863 = get(get(K_102933, NM(107), SITE(164480)), NM(7), SITE(164481)); add(t254863, Value(({ Value t254862 = get(get(K_102933, NM(107), SITE(164482)), NM(4), SITE(164483)); (num(t254862) * num(get(K_102933, NM(53), SITE(164484)))); }))); }); add(t254867, Value(({ double t254866 = ({ Value t254864 = get(q2_102946, NM(108), SITE(164485)); (num(t254864) - num(get(K_102933, NM(77), SITE(164486)))); }); (t254866 * num(({ const Value t254865[] = {get(P15_102934, NM(250), SITE(164487)), k_102931, u_102951}; call(G.mix3_225, undefined, t254865, uint32_t(3)); }))); }))); }));
(void)(y_102948 = Value(({ Value t254874 = (less(get(q2_102946, NM(137), SITE(164489)), Value((-3.7)), 0) ? ({ const Value t254868[] = {y02_102932, element(at15_102952, 0.0), u_102951}; call(G.mix3_225, undefined, t254868, uint32_t(3)); }) : ({ Value t254871 = element(at15_102952, 1.0); add(t254871, Value((({ Value t254870 = get(q2_102946, NM(137), SITE(164488)); (num(t254870) * ({ Value t254869 = element(at15_102952, 1.0); (num(t254869) - num(element(at15_102952, 0.0))); })); }) / 3.7))); })); (num(t254874) - ({ Value t254873 = ({ const Value t254872 = get(q2_102946, NM(8), SITE(164490)); truthy(t254872) ? t254872 : Value(0.0); }); (num(t254873) * num(m3_102949)); })); })));
}
}
if ((({ Value t254876 = x_102947; less(t254876, Value(({ Value t254875 = get(get(K_102933, NM(107), SITE(164491)), NM(7), SITE(164492)); (num(t254875) - (3.0 * num(m3_102949))); })), 0); }) || ({ Value t254878 = x_102947; less(t254878, ({ Value t254877 = get(K_102933, NM(315), SITE(164493)); add(t254877, Value((3.0 * num(m3_102949)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t254879 = less(get(L3_102935, NM(277), SITE(164494)), Value(0.05), 1); t254879 ? Value(t254879) : get(get(K_102933, NM(1797), SITE(164495)), NM(264), SITE(164496)); }))) {
{
(void)({ const Value t254880 = glue({TX(14316), Value((truthy(get(get(K_102933, NM(1797), SITE(164498)), NM(264), SITE(164499))) ? 0.3 : (0.28 * num(get(L3_102935, NM(277), SITE(164497)))))), TX(21)}); set(c2_102929, NM(25), t254880, SITE(164500)); t254880; });
(void)({ const Value t254881 = c2_102929; invoke(t254881, NM(174), SITE(164501), nullptr, uint32_t(0)); });
(void)({ const Value t254882 = c2_102929; ({ const Value t254883[] = {x_102947, y_102948, Value(({ double t254889 = (0.4 * num(({ const Value t254888 = ({ Value t254885; t254885 = ({ const Value t254887 = ({ Value t254886 = G.SIZES_3788; element(t254886, get(q2_102946, NM(158), SITE(164502))); }); if (t254887.none()) goto L254884; element(t254887, 0.0); }); L254884: t254885; }); truthy(t254888) ? t254888 : Value(1.0); }))); (t254889 * num(m3_102949)); })), Value((0.09 * num(m3_102949))), Value(0.0), Value(0.0), Value(G.TAU67_4803)}; invoke(t254882, NM(175), SITE(164503), t254883, uint32_t(7)); }); });
(void)({ const Value t254890 = c2_102929; invoke(t254890, NM(176), SITE(164504), nullptr, uint32_t(0)); });
}
}
(void)({ Value t254891 = x_102947; Value t254892 = y_102948; Value t254893 = m3_102949; f4438(c2_102929, t254891, t254892, t254893, q2_102946, tone3_102939, line8_102936, get(self, NM(148), SITE(164505))); });
}
}
return undefined;
}
// ink 153550
Value f18051(Value q2_103038, Value L3_103021, Value K_103016) { Globals& G = *now_; 
return ({ const Value t255116[] = {({ const Value t255117[] = {({ const Value t255118 = L3_103021; ({ const Value t255119[] = {q2_103038}; invoke(t255118, NM(282), SITE(164716), t255119, uint32_t(1)); }); }), q2_103038, Value((0.4 * num(get(K_103016, NM(219), SITE(164717)))))}; call(G.mixc2_1816, undefined, t255117, uint32_t(3)); })}; call(G.css2_1815, undefined, t255116, uint32_t(1)); });
}
Value w18051(const Call& c) { (void)c; const Value L3_103021 = c.fn->held_()[0]; const Value K_103016 = c.fn->held_()[1]; return Value(f18051(c[0], L3_103021, K_103016)); }
// flat11 153550
Value w18052(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_103039 = c[0]; 
return ({ const Value t255120[] = {({ const Value t255121 = self; ({ const Value t255122[] = {q2_103039}; invoke(t255121, NM(3852), SITE(164718), t255122, uint32_t(1)); }); })}; call(G.css2_1815, undefined, t255120, uint32_t(1)); });
}
// step 154170
Value w18100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t255827 = c[0]; needObject(t255827); Value v_103290 = get(t255827, NM(182), SITE(165404)); Value dt_103291 = get(t255827, NM(2468), SITE(165405)); Value lead_103292 = get(t255827, NM(953), SITE(165406)); Value t255828 = get(t255827, NM(1927), SITE(165407)); if (t255828.undef()) t255828 = Value(0.0); Value gas_103293 = t255828; Value t255829 = get(t255827, NM(203), SITE(165408)); if (t255829.undef()) t255829 = Value(0.0); Value foot8_103294 = t255829; Value t255830 = get(t255827, NM(2437), SITE(165409)); if (t255830.undef()) t255830 = Value(0.0); Value cruise_103295 = t255830; Value pedal2_103296 = get(t255827, NM(574), SITE(165410)); Value t255831 = get(t255827, NM(2454), SITE(165411)); if (t255831.undef()) t255831 = Value(Jmax(num(foot8_103294), num(get(self, NM(121), SITE(165412))))); Value brakes2_103297 = t255831; Value t255832 = get(t255827, NM(1668), SITE(165413)); if (t255832.undef()) t255832 = Value(0.05); Value late3_103298 = t255832; 
if (!less(dt_103291, Value(0.0), 1)) {
return (truthy(get(self, NM(126), SITE(165415))) ? get(self, NM(951), SITE(165414)) : null);
}
(void)({ const Value t255833 = self; ({ const Value t255834[] = {v_103290, dt_103291, ({ const Value t255835 = pedal2_103296; !t255835.none() ? t255835 : get(self, NM(251), SITE(165416)); }), brakes2_103297}; invoke(t255833, NM(2036), SITE(165417), t255834, uint32_t(4)); }); });
Value again3_103299 = get(self, NM(1403), SITE(165418)); Value stop2_103300 = Value(function(w18101, "stop2", 0, {again3_103299, foot8_103294, self}, 2));
Value waits_103301 = ({ const Value t255837 = ({ const Value t255836 = get(self, NM(126), SITE(165419)); !truthy(t255836) ? t255836 : Value(less(get(self, NM(1403), SITE(165420)), Value(0.0), 1)); }); !truthy(t255837) ? t255837 : lead_103292; });
if (((((less(foot8_103294, Value(0.05), 1) || less(gas_103293, Value(0.5), 3)) || (less(v_103290, Value(0.5), 0) && !truthy(waits_103301))) || (less(v_103290, Value((truthy(get(self, NM(126), SITE(165421))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t255839; t255839 = ({ const Value t255840 = lead_103292; if (t255840.none()) goto L255838; get(t255840, NM(356), SITE(165422)); }); L255838: t255839; })))) || !truthy(lead_103292))) {
return (truthy(get(self, NM(126), SITE(165425))) ? (less(foot8_103294, Value(0.05), 1) ? ({ ({ const double t255841 = 0.0; set(self, NM(1403), Value(t255841), SITE(165423)); t255841; }); ({ const Value t255842 = self; invoke(t255842, NM(193), SITE(165424), nullptr, uint32_t(0)); }); (null); }) : call(stop2_103300, undefined, nullptr, uint32_t(0))) : null);
}
double rel_103302 = (num(v_103290) - num(get(lead_103292, NM(182), SITE(165426)))); double air_103303 = Jmax(4.0, (2.5 + (num(v_103290) * 1.5))); Value d_103304 = get(lead_103292, NM(232), SITE(165427)); double from3_103305 = ((air_103303 + (Jmax(0.0, rel_103302) * 3.2)) + ((rel_103302 * rel_103302) / 5.0));
if (!truthy(get(self, NM(126), SITE(165428)))) {
{
if (((!(less(gas_103293, Value(0.05), 1) || less(cruise_103295, Value(0.0), 1)) || ((rel_103302 < 0.3) && less(d_103304, Value(((num(v_103290) * 0.8) + 2.0)), 1))) || less(d_103304, Value(from3_103305), 1))) {
return null;
}
(void)({ const bool t255843 = true; set(self, NM(126), Value(t255843), SITE(165429)); t255843; });
(void)({ const Value t255844 = cruise_103295; set(self, NM(1403), t255844, SITE(165430)); t255844; });
(void)({ const double t255845 = Jmax(num(v_103290), (num(cruise_103295) / 3.6)); set(self, NM(1422), Value(t255845), SITE(165431)); t255845; });
(void)({ const Value t255847 = (less(gas_103293, Value(0.05), 1) ? gas_103293 : Value(Jmin(0.3, num(({ const Value t255846 = pedal2_103296; !t255846.none() ? t255846 : Value(0.15); }))))); set(self, NM(251), t255847, SITE(165432)); t255847; });
(void)({ const Value t255851 = ({ Value t255850 = get(self, NM(251), SITE(165433)); add(t255850, ({ const Value t255848[] = {Value(({ double t255849 = (num(get(self, NM(3868), SITE(165434))) * 0.8); (t255849 / num(get(self, NM(2927), SITE(165435)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp25_4834, undefined, t255848, uint32_t(3)); })); }); set(self, NM(135), t255851, SITE(165436)); t255851; });
(void)({ const double t255852 = 0.0; set(self, NM(121), Value(t255852), SITE(165437)); t255852; });
if (less(cruise_103295, Value(0.0), 1)) {
{
(void)({ const Value t255853 = listed({TX(4935)}); set(self, NM(2040), t255853, SITE(165438)); t255853; });
}
}
}
} else {
if ((less(d_103304, Value(Jmax(((air_103303 * 1.7) + 6.0), (from3_103305 + 12.0))), 1) || (!truthy(get(self, NM(1403), SITE(165439))) && less(gas_103293, Value(0.05), 0)))) {
return call(stop2_103300, undefined, nullptr, uint32_t(0));
}
}
double need3_103306 = ((rel_103302 > 0.0) ? ((rel_103302 * rel_103302) / (2.0 * Jmax(0.5, (num(d_103304) - 2.5)))) : 0.0); double soon2_103307 = (rel_103302 + (num(get(self, NM(120), SITE(165440))) * num(late3_103298))); double P15_103308 = Jmin(0.3, (1.3 / num(get(self, NM(2927), SITE(165441))))); Value hold4_103309 = ({ const Value t255854[] = {Value(({ double t255855 = ((-num(get(self, NM(3868), SITE(165442)))) * 0.8); (t255855 / num(get(self, NM(2927), SITE(165443)))); })), Value(0.0), Value(0.35)}; call(G.clamp25_4834, undefined, t255854, uint32_t(3)); }); Value a2_103310 = ({ const Value t255856[] = {Value((((num(d_103304) - air_103303) * 0.16) - (soon2_103307 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp25_4834, undefined, t255856, uint32_t(3)); }); Value want_103311 = ((need3_103306 > 1.4) ? Value((-Jmin(7.0, (need3_103306 * 1.15)))) : a2_103310); double slow5_103312 = (num(get(self, NM(3868), SITE(165444))) - num(want_103311));
if ((less(want_103311, Value((-0.5)), 0) || (((slow5_103312 > 0.1) && less(get(self, NM(251), SITE(165445)), Value(0.005), 0)) && less(want_103311, Value(0.0), 0)))) {
{
(void)({ const Value t255857 = self; const Value t255859 = get(t255857, NM(121), SITE(165446)); const Value t255860 = add(t255859, ({ const Value t255861[] = {Value(({ Value t255863 = ({ const Value t255862[] = {Value(Jmax((((-num(want_103311)) - 0.4) * 0.1), (slow5_103312 * 0.1)))}; call(G.clamp25_4834, undefined, t255862, uint32_t(1)); }); (num(t255863) - num(get(self, NM(121), SITE(165447)))); })), Value(((-num(dt_103291)) * 1.6)), Value((num(dt_103291) * ((need3_103306 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp25_4834, undefined, t255861, uint32_t(3)); })); set(t255857, NM(121), t255860, SITE(165448)); t255860; });
(void)({ const double t255865 = Jmax(0.0, ({ Value t255864 = get(self, NM(251), SITE(165449)); (num(t255864) - (num(dt_103291) * 2.5)); })); set(self, NM(251), Value(t255865), SITE(165450)); t255865; });
(void)({ const double t255867 = Jmax(0.0, ({ Value t255866 = get(self, NM(135), SITE(165451)); (num(t255866) - (num(dt_103291) * 0.25)); })); set(self, NM(135), Value(t255867), SITE(165452)); t255867; });
}
} else {
{
(void)({ const double t255869 = Jmax(0.0, ({ Value t255868 = get(self, NM(121), SITE(165453)); (num(t255868) - (num(dt_103291) * 1.6)); })); set(self, NM(121), Value(t255869), SITE(165454)); t255869; });
(void)({ const Value t255872 = ({ const Value t255870[] = {({ Value t255871 = get(self, NM(135), SITE(165455)); add(t255871, Value((((num(want_103311) * num(dt_103291)) * P15_103308) * 0.3))); }), Value((-num(hold4_103309))), Value(0.5)}; call(G.clamp25_4834, undefined, t255870, uint32_t(3)); }); set(self, NM(135), t255872, SITE(165456)); t255872; });
Value g_103314 = ({ const Value t255873[] = {({ Value t255874 = add(hold4_103309, get(self, NM(135), SITE(165457))); add(t255874, Value((num(want_103311) * P15_103308))); }), Value(0.0), Value((truthy(get(self, NM(1403), SITE(165458))) ? 0.6 : Jmax(num(gas_103293), 0.05)))}; call(G.clamp25_4834, undefined, t255873, uint32_t(3)); });
(void)({ const Value t255875 = self; const Value t255877 = get(t255875, NM(251), SITE(165459)); const Value t255878 = add(t255877, ({ const Value t255879[] = {Value((num(g_103314) - num(get(self, NM(251), SITE(165460))))), Value(((-num(dt_103291)) * 1.8)), Value((num(dt_103291) * Jmax(0.15, (P15_103308 * 4.1))))}; call(G.clamp25_4834, undefined, t255879, uint32_t(3)); })); set(t255875, NM(251), t255878, SITE(165461)); t255878; });
}
}
if (truthy(({ const Value t255881 = ({ const Value t255880 = waits_103301; !truthy(t255880) ? t255880 : Value(less(get(lead_103292, NM(182), SITE(165462)), Value(1.0), 0)); }); !truthy(t255881) ? t255881 : Value(((less(v_103290, Value(4.0), 0) && less(d_103304, Value(7.0), 0)) || (less(v_103290, Value(0.3), 0) && less(d_103304, Value(14.0), 0)))); }))) {
{
Value p_103315 = (less(v_103290, Value(0.3), 0) ? Value(0.35) : ({ const Value t255882[] = {Value((0.12 + ((6.5 - num(d_103304)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp25_4834, undefined, t255882, uint32_t(3)); }));
(void)({ const double t255885 = ({ Value t255884 = get(self, NM(121), SITE(165463)); Jmax(num(t255884), Jmin(num(p_103315), num(({ Value t255883 = get(self, NM(121), SITE(165464)); add(t255883, Value((num(dt_103291) * 2.0))); })))); }); set(self, NM(121), Value(t255885), SITE(165465)); t255885; });
(void)({ const double t255887 = ({ const double t255886 = 0.0; set(self, NM(135), Value(t255886), SITE(165466)); t255886; }); set(self, NM(251), Value(t255887), SITE(165467)); t255887; });
}
}
Value act5_103313 = ({ const Value t255888 = get(self, NM(2040), SITE(165468)); truthy(t255888) ? t255888 : Value(array()); });
(void)({ const Value t255889 = null; set(self, NM(2040), t255889, SITE(165469)); t255889; });
return ({ const Value t255890 = made(SHAPE(2458), {get(self, NM(121), SITE(165470)), get(self, NM(251), SITE(165471)), Value(true), act5_103313}); set(self, NM(951), t255890, SITE(165472)); t255890; });
}
// draw4 155164
Value f18206(Value P15_103739, Value X_103740, Value Y_103741, Value x_103608, Value soft9_103631) { 
(void)({ const Value t257539 = x_103608; invoke(t257539, NM(31), SITE(167545), nullptr, uint32_t(0)); });
(void)({ const Value t257540 = soft9_103631; set(x_103608, NM(173), t257540, SITE(167546)); t257540; });
(void)({ const double t257541 = 1.2; set(x_103608, NM(177), Value(t257541), SITE(167547)); t257541; });
(void)({ const Value t257542 = TX(86); set(x_103608, NM(171), t257542, SITE(167548)); t257542; });
(void)({ const Value t257543 = x_103608; invoke(t257543, NM(174), SITE(167549), nullptr, uint32_t(0)); });
(void)({ const Value t257544 = P15_103739; ({ const Value t257545[] = {Value(function(w18207, "", 2, {x_103608, X_103740, Y_103741}, 2))}; invoke(t257544, NM(21), SITE(167550), t257545, uint32_t(1)); }); });
(void)({ const Value t257546 = x_103608; invoke(t257546, NM(178), SITE(167551), nullptr, uint32_t(0)); });
(void)({ const Value t257547 = x_103608; invoke(t257547, NM(38), SITE(167552), nullptr, uint32_t(0)); });
return undefined;
}
// function 155235
Value w18220(const Call& c) { (void)c;   const Value x_103608 = c.fn->held_()[0];  Value s2_103781 = c[0]; Value q3_103782 = c[1]; 
return add(s2_103781, f18214(q3_103782, x_103608));
}
// none 157267
Value w18386(const Call& c) { (void)c;      
return TX(14615);
}
// log 157357
Value w18413(const Call& c) { (void)c;     Value x_104396 = c[0]; Value k_104397 = c[1]; 
return glue({TX(14725), (equal(k_104397, TX(14715)) ? TX(14726) : TX(14727))});
}
// tease 157512
Value w18460(const Call& c) { (void)c;      
return TX(14930);
}
// lines 157829
Value w18555(const Call& c) { (void)c;     Value x_104527 = c[0]; 
return listed({listed({TX(2), TX(15279)}), listed({TX(2), TX(15280)}), listed({TX(2499), TX(15281), TX(15282)}), listed({TX(1446), TX(15283)}), listed({TX(2821), TX(15284), TX(15285)}), listed({TX(2), TX(15286)}), listed({TX(1446), TX(15287), TX(3154)}), listed({TX(2), TX(15288)}), listed({TX(1446), TX(15289)}), listed({TX(2), TX(15290)}), listed({TX(1446), TX(2204)}), listed({TX(2), TX(15291)}), listed({TX(3210), TX(15292), TX(15293)}), listed({TX(2), TX(15294)}), listed({TX(1446), TX(15295)}), listed({TX(2), TX(15296)}), listed({TX(2499), TX(15297), TX(14610)}), listed({TX(2499), TX(15298), TX(14610)}), listed({TX(1446), TX(14486)}), listed({TX(2821), TX(15299), TX(15148)}), listed({TX(3210), TX(15300), TX(3386)}), listed({TX(2821), TX(15301), TX(15302)})});
}
// ask 157875
Value w18564(const Call& c) { Globals& G = *now_; (void)c;     Value x_104536 = c[0]; 
return (truthy(({ const Value t259221[] = {x_104536}; call(G.know_4919, undefined, t259221, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2182), TX(15320), TX(15321)}), listed({TX(554), TX(15322), TX(15323)})})}) : null);
}
// log 157995
Value w18600(const Call& c) { (void)c;      
return TX(15490);
}
// hit 158343
Value w18664(const Call& c) { (void)c;     Value s2_104647 = c[0]; Value p_104648 = c[1]; 
return Value(less(Value(f5269(s2_104647)), p_104648, 0));
}
// function 158789
Value w18759(const Call& c) { (void)c;     Value x_104845 = c[0]; Value y_104846 = c[1]; 
return Value((num(y_104846) - num(x_104845)));
}
// q4 159091
Value w18795(const Call& c) { (void)c;     Value q2_104903 = c[0]; 
return Value(equal(get(q2_104903, NM(158), SITE(169572)), TX(2570)));
}
// function 159113
Value w18816(const Call& c) { (void)c;     Value x_104929 = c[0]; 
return Value(!equal(x_104929, TX(59)));
}
// ok 159281
Value w18880(const Call& c) { (void)c;     Value s2_104988 = c[0]; 
return Value((less(get(s2_104988, NM(1965), SITE(169693)), Value(3.0), 1) && looseEqual(get(get(s2_104988, NM(1990), SITE(169694)), NM(2140), SITE(169695)), null)));
}
// function 159284
Value w18899(const Call& c) { (void)c;     Value x_105000 = c[0]; 
return Value(!truthy(get(x_105000, NM(1940), SITE(169724))));
}
// function 159425
Value w18920(const Call& c) { (void)c;   const Value id_105027 = c.fn->held_()[0];  Value x_105029 = c[0]; 
return Value(({ Value t260009 = get(x_105029, NM(49), SITE(169764)); equal(t260009, Value(num(id_105027))); }));
}
// repay 159807
Value w18969(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105194 = c[0]; Value v_105195 = c[1]; 
(void)({ const Value t260655[] = {s2_105194}; call(G.free2_5129, undefined, t260655, uint32_t(1)); });
(void)({ const Value t260656[] = {get(s2_105194, NM(2023), SITE(170202)), TX(15729)}; call(G.need2_5128, undefined, t260656, uint32_t(2)); });
(void)(v_105195 = Value(({ double t260657 = num(v_105195); Jmin(t260657, std::ceil(num(get(get(s2_105194, NM(2023), SITE(170203)), NM(12), SITE(170204))))); })));
(void)({ const Value t260658[] = {s2_105194, v_105195}; call(G.cash_5131, undefined, t260658, uint32_t(2)); });
(void)f5281(s2_105194, Value((-num(v_105195))), TX(3068));
(void)({ const Value t260659 = get(s2_105194, NM(2023), SITE(170205)); const Value t260661 = get(t260659, NM(12), SITE(170206)); const double t260662 = (num(t260661) - num(v_105195)); set(t260659, NM(12), Value(t260662), SITE(170207)); t260662; });
if (less(get(get(s2_105194, NM(2023), SITE(170208)), NM(12), SITE(170209)), Value(0.0), 2)) {
{
(void)({ const Value t260663 = null; set(s2_105194, NM(2023), t260663, SITE(170210)); t260663; });
(void)({ const Value t260664[] = {s2_105194, TX(15730), TX(2831)}; call(G.note_5018, undefined, t260664, uint32_t(3)); });
}
}
return undefined;
}
// k 160261
bool f19035(Value i_105343) { Globals& G = *now_; 
return ((!truthy(({ const Value t261237 = listed({TX(3070), TX(1215)}); ({ const Value t261238[] = {({ Value t261240; t261240 = ({ const Value t261241 = element(G.CARS4_4952, i_105343); if (t261241.none()) goto L261239; get(t261241, NM(56), SITE(170707)); }); L261239: t261240; })}; invoke(t261237, NM(292), SITE(170708), t261238, uint32_t(1)); }); })) && !equal(({ Value t261243; t261243 = ({ const Value t261244 = element(G.CARS4_4952, i_105343); if (t261244.none()) goto L261242; get(t261244, NM(119), SITE(170709)); }); L261242: t261243; }), TX(2423))) && !equal(({ Value t261246; t261246 = ({ const Value t261247 = element(G.CARS4_4952, i_105343); if (t261247.none()) goto L261245; get(t261247, NM(119), SITE(170710)); }); L261245: t261246; }), TX(3075)));
}
// function 161426
Value w19126(const Call& c) { (void)c;   const Value id_105545 = c.fn->held_()[0];  Value c3_105555 = c[0]; 
return Value(({ Value t262054 = get(c3_105555, NM(49), SITE(171548)); equal(t262054, Value(num(id_105545))); }));
}
// function 161436
Value w19136(const Call& c) { (void)c;   const Value c2_105547 = c.fn->held_()[0];  Value x_105568 = c[0]; 
return Value(!equal(x_105568, c2_105547));
}
// function 161516
Value w19203(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105679 = c.fn->held_()[0];  Value k_105685 = c[0]; 
return made(SHAPE(2604), {TX(2570), k_105685, Value(0.0), ({ const Value t262612[] = {k_105685}; call(G.carName_4958, undefined, t262612, uint32_t(1)); }), glue({({ const Value t262613[] = {({ const Value t262614[] = {s2_105679, k_105685}; call(G.newPrice_5033, undefined, t262614, uint32_t(2)); })}; call(G.money_4941, undefined, t262613, uint32_t(1)); }), TX(2807), (({ Value t262616 = ({ const Value t262615[] = {s2_105679, k_105685}; call(G.newPrice_5033, undefined, t262615, uint32_t(2)); }); less(t262616, get(s2_105679, NM(1950), SITE(172084)), 1); }) ? TX(16251) : glue({lengthOf(element(G.PAINTS_1441, k_105685), SITE(172083)), TX(16252)}))}), listed({({ const Value t262617[] = {({ const Value t262618[] = {k_105685}; call(G.carName_4958, undefined, t262618, uint32_t(1)); }), listed({TX(16246), k_105685})}; call(G.go_5199, undefined, t262617, uint32_t(2)); })})});
}
// function 163021
Value w19409(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106181 = c.fn->held_()[0]; const double dir_106189 = num(c.fn->held_()[1]);  Value p_106191 = c[0]; 
return ({ const Value t264071[] = {p_106191, made(SHAPE(2632), {get(c2_106181, NM(147), SITE(173756)), Value(dir_106189)})}; call(G.robot_1738, undefined, t264071, uint32_t(2)); });
}
// burrow 163776
Value w19509(const Call& c) { (void)c;     Value p_106374 = c[0]; Value V4_106375 = c[1]; Value P15_106376 = c[2]; Value s2_106377 = c[3]; 
return ({ const Value t264507 = p_106374; ({ const Value t264508[] = {({ const Value t264509 = V4_106375; ({ const Value t264510[] = {get(P15_106376, NM(2262), SITE(174033))}; invoke(t264509, NM(108), SITE(174034), t264510, uint32_t(1)); }); }), ({ Value t264511 = get(V4_106375, NM(8), SITE(174035)); add(t264511, Value((0.47 * num(get(V4_106375, NM(158), SITE(174036)))))); }), Value(function(w19510, "", 1, {}, 2))}; invoke(t264507, NM(53), SITE(174037), t264508, uint32_t(3)); }); });
}
// function 163855
Value w19521(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_106410 = c.fn->held_()[0]; const Value G17_106409 = c.fn->held_()[1];  Value p2_106416 = c[0]; 
(void)({ const Value t264647 = p2_106416; ({ const Value t264648[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t264647, NM(330), SITE(174107), t264648, uint32_t(3)); }); });
(void)({ const Value t264649[] = {p2_106416, add(up6_106410, get(G17_106409, NM(557), SITE(174108)))}; call(G.boxstand_1695, undefined, t264649, uint32_t(2)); });
return undefined;
}
// rest 164402
Value w19657(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_5413;
}
// HIGH 164414
Value w19664(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_5356);
}
// function 165543
Value w19765(const Call& c) { (void)c;   const Value f3_106937 = c.fn->held_()[0];  Value c2_106938 = c[0]; 
if (truthy(get(get(c2_106938, NM(663), SITE(175168)), NM(951), SITE(175169)))) {
(void)({ const Value t266055[] = {c2_106938}; call(f3_106937, undefined, t266055, uint32_t(1)); });
}
return undefined;
}
// function 166434
Value w19933(const Call& c) { (void)c;     Value a3_107381 = c[0]; Value b_107382 = c[1]; 
return (({ Value t267334 = element(b_107382, 0.0); less(t267334, element(a3_107381, 0.0), 1); }) ? b_107382 : a3_107381);
}
// play 166463
Value w19953(const Call& c) { (void)c;   const Value d_107417 = c.fn->held_()[0];  Value c2_107418 = c[0]; 
return f5968(c2_107418, d_107417);
}
// function 168029
Value w20054(const Call& c) { (void)c;   const Value x_107683 = c.fn->held_()[0]; const Value t_107680 = c.fn->held_()[1]; const bool sit2_107684 = truthy(c.fn->held_()[2]); const Value u_107682 = c.fn->held_()[3]; const bool back5_107681 = truthy(c.fn->held_()[4]);  Value p_107685 = c[0]; 
return ({ const Value t267844 = p_107685; ({ const Value t267845[] = {x_107683, Value(0.0), Value(function(w20055, "", 1, {t_107680, Value(sit2_107684), u_107682}, 2)), Value(0.0), Value((back5_107681 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t267844, NM(447), SITE(176368), t267845, uint32_t(6)); }); });
}
// at 168090
Value w20074(const Call& c) { (void)c;   const Value h4_107736 = c.fn->held_()[0]; const Value a2_107735 = c.fn->held_()[1]; const Value P15_107734 = c.fn->held_()[2];  Value t_107739 = c[0]; 
return made(SHAPE(2650), {({ const Value t267980 = h4_107736; ({ const Value t267981[] = {t_107739}; invoke(t267980, NM(53), SITE(176492), t267981, uint32_t(1)); }); }), listed({Value(function(w20075, "", 1, {t_107739, a2_107735, P15_107734}, 2))})});
}
// some2 168802
static Sleeper g20205(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_108052 = c.fn->held_()[0]; const Value c2_108043 = c.fn->held_()[1]; const Value get_108046 = c.fn->held_()[2]; const Value put7_108053 = c.fn->held_()[3]; Box* miss_108054 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_108071 = undefined;
for (; truthy(({ const Value t268914 = (k_108071 = ({ const Value t268913 = l_108052; invoke(t268913, NM(257), SITE(177276), nullptr, uint32_t(0)); })); !truthy(t268914) ? t268914 : Value(equal(get(self, NM(2027), SITE(177277)), c2_108043)); })); ) {
{ bool t268917 = false; Value t268916; try {
Value b_108072 = (co_await Wait{({ const Value t268918[] = {glue({get(self, NM(4052), SITE(177278)), k_108071, TX(14116)}), TX(16924)}; call(get_108046, undefined, t268918, uint32_t(2)); })});
(void)({ const Value t268919[] = {k_108071, (co_await Wait{f20198(b_108072, c2_108043)})}; call(put7_108053, undefined, t268919, uint32_t(2)); });
}
 catch (Thrown& t268915) { t268917 = true; t268916 = t268915.v; } if (t268917) { Value e_108073 = t268916;
(void)({ const Value t268920 = get(self, NM(2165), SITE(177279)); ({ const Value t268921[] = {k_108071}; invoke(t268920, NM(516), SITE(177280), t268921, uint32_t(1)); }); });
(miss_108054->v = Value((num(miss_108054->v) + 1.0)));
(void)({ const Value t268922 = global(NM(2338), SITE(177281)); ({ const Value t268923[] = {TX(16925), k_108071, e_108073}; invoke(t268922, NM(36), SITE(177282), t268923, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w20205(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20205(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 168815
Value w20207(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_108050 = c.fn->held_()[0];  Value k_108075 = c[0]; 
return ({ const Value t268925[] = {({ const Value t268926 = get(s2_108050, NM(3653), SITE(177284)); truthy(t268926) ? t268926 : Value(object()); }), k_108075}; call(G.takes_5546, undefined, t268925, uint32_t(2)); });
}
// line 169264
Value w20260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_108236 = c[0]; Value id_108237 = c[1]; 
Value w_108238 = who4_108236; Value got_108239 = (truthy(element(G.BY_5504, id_108237)) ? id_108237 : ({ Value t269640 = ({ const Value t269639 = get(self, NM(2679), SITE(177993)); Value t269638 = get(t269639, NM(2102), SITE(177991)); if (!truthy(t269638)) { t269638 = Value(object()); set(t269639, NM(2102), t269638, SITE(177992)); } t269638; }); f6162(t269640, who4_108236, id_108237, get(get(self, NM(182), SITE(177994)), NM(140), SITE(177995)), undefined); }));
if (truthy(got_108239)) {
(void)({ const Value t269641 = self; ({ const Value t269642[] = {w_108238, got_108239}; invoke(t269641, NM(4027), SITE(177996), t269642, uint32_t(2)); }); });
}
return undefined;
}
// frame 169281
Value w20264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t269651 = listOf(c[0]); Value m3_108242 = element(t269651, 0.0); Value y_108243 = element(t269651, 1.0); Value z_108244 = element(t269651, 2.0); 
Value V4_108245 = get(self, NM(549), SITE(178023)); Value X_108246 = ({ const Value t269652 = V4_108245; ({ const Value t269653[] = {m3_108242}; invoke(t269652, NM(108), SITE(178024), t269653, uint32_t(1)); }); }); double Y_108247 = ({ Value t269654 = get(V4_108245, NM(8), SITE(178025)); (num(t269654) - (num(y_108243) * num(get(V4_108245, NM(158), SITE(178026))))); });
(void)(z_108244 = Value(({ Value t269656 = z_108244; Jmin(num(t269656), (({ Value t269655 = get(V4_108245, NM(4), SITE(178027)); (num(t269655) / num(get(V4_108245, NM(158), SITE(178028)))); }) / 3.4)); })));
return made(SHAPE(2717), {z_108244, ({ const Value t269657[] = {X_108246, Value(({ double t269658 = (num(get(V4_108245, NM(4), SITE(178029))) / 2.0); (t269658 / num(z_108244)); })), Value(({ Value t269660 = get(V4_108245, NM(4), SITE(178030)); (num(t269660) - ({ double t269659 = (num(get(V4_108245, NM(4), SITE(178031))) / 2.0); (t269659 / num(z_108244)); })); }))}; call(G.clamp44_5548, undefined, t269657, uint32_t(3)); }), ({ const Value t269661[] = {Value(Y_108247), Value(({ double t269662 = (num(get(V4_108245, NM(197), SITE(178032))) / 2.0); (t269662 / num(z_108244)); })), Value(({ Value t269664 = get(V4_108245, NM(197), SITE(178033)); (num(t269664) - ({ double t269663 = (num(get(V4_108245, NM(197), SITE(178034))) / 2.0); (t269663 / num(z_108244)); })); }))}; call(G.clamp44_5548, undefined, t269661, uint32_t(3)); })});
}
// loose2 169695
Value w20338(const Call& c) { (void)c;     Value c2_108499 = c[0]; 
return ({ const Value t270485 = ({ Value t270481; t270481 = lengthOf(({ const Value t270483 = ({ const Value t270482 = c2_108499; if (t270482.none()) goto L270480; get(t270482, NM(1976), SITE(178847)); }); if (t270483.none()) goto L270480; ({ const Value t270484[] = {Value(function(w20339, "", 1, {}, 2))}; invoke(t270483, NM(52), SITE(178848), t270484, uint32_t(1)); }); }), SITE(178849)); L270480: t270481; }); truthy(t270485) ? t270485 : Value(0.0); });
}
// function 170630
Value w20508(const Call& c) { (void)c;   const Value r_108890 = c.fn->held_()[0]; const Value col_108891 = c.fn->held_()[1]; const Value al_108892 = c.fn->held_()[2]; const Value n3_108893 = c.fn->held_()[3];  Value x_108894 = c[0]; Value k_108895 = c[1]; 
return f68(x_108894, Value(0.0), Value(0.0), (num(r_108890) * num(k_108895)), col_108891, al_108892, n3_108893);
}
// function 170813
Value w20529(const Call& c) { Globals& G = *now_; (void)c;   const Value col_109012 = c.fn->held_()[0];  Value p2_109026 = c[0]; 
return ({ const Value t271744 = p2_109026; ({ const Value t271745[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_5656, col_109012), 1.0), Value(0.0)}; invoke(t271744, NM(231), SITE(179826), t271745, uint32_t(6)); }); });
}
// function 172140
Value w20682(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109747 = c[0]; 
(void)({ const Value t273778 = p2_109747; ({ const Value t273779[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t273780 = p2_109747; ({ const Value t273781[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5719)}), listed({Value(0.5), TX(17322)}), listed({Value(1.0), TX(1684)})}; invoke(t273780, NM(251), SITE(181445), t273781, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t273778, NM(236), SITE(181446), t273779, uint32_t(4)); }); });
{ double i_109748 = 0.0;
for (; (i_109748 < 5.0); (i_109748 = (i_109748 + 1.0))) {
(void)({ const Value t273783 = p2_109747; ({ const Value t273784[] = {listed({listed({Value((0.036 + (i_109748 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_109748 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_109748, 2.0))))}), listed({Value((0.041 + (i_109748 * 0.0075))), Value((-0.0048))})}), TX(7104), Value(0.0)}; invoke(t273783, NM(236), SITE(181447), t273784, uint32_t(3)); }); });
} }
(void)({ const Value t273785 = p2_109747; ({ const Value t273786[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1749), Value(0.0014)}; invoke(t273785, NM(198), SITE(181448), t273786, uint32_t(3)); }); });
(void)({ const Value t273787 = p2_109747; ({ const Value t273788[] = {TX(17323), TX(233)}; invoke(t273787, NM(232), SITE(181449), t273788, uint32_t(2)); }); });
(void)({ const Value t273789 = p2_109747; ({ const Value t273790[] = {Value(0.002), Value(0.0), Value(0.0042), TX(7104), G.INK18_5677, Value(0.001)}; invoke(t273789, NM(137), SITE(181450), t273790, uint32_t(6)); }); });
(void)({ const Value t273791 = p2_109747; ({ const Value t273792[] = {TX(17324), TX(5910), Value(0.0)}; invoke(t273791, NM(232), SITE(181451), t273792, uint32_t(3)); }); });
(void)({ const Value t273793 = p2_109747; ({ const Value t273794[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17325), Value(0.0014)}; invoke(t273793, NM(198), SITE(181452), t273794, uint32_t(3)); }); });
return undefined;
}
// land2 172168
Value f20687(double i_109776) { Globals& G = *now_; 
double s2_109777 = double(i32((i_109776 / 10.0)) | i32(0.0)); double q2_109778 = Jmod(i_109776, 10.0);
return ({ const Value t273859[] = {f20686(s2_109777), Value((num(element(G.LOTTIME_5673, s2_109777)) - 0.02)), Value(((q2_109778 + 1.0) / 10.0))}; call(G.mix35_5679, undefined, t273859, uint32_t(3)); });
}
// function 173043
Value w20816(const Call& c) { Globals& G = *now_; (void)c;   const double n3_110261 = num(c.fn->held_()[0]);  Value p2_110262 = c[0]; 
{ double i_110263 = 0.0;
for (; (i_110263 < n3_110261); (i_110263 = (i_110263 + 1.0))) {
{
double e_110264 = ({ double t275011 = ((i_110263 - ((n3_110261 - 1.0) / 2.0)) * ((n3_110261 > 5.0) ? 0.085 : 0.12)); (t275011 + ((num(({ const Value t275010[] = {Value(61.0), Value(i_110263)}; call(G.hash_228, undefined, t275010, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_110265 = ({ Value t275013 = G.BAND3_5745; element(t275013, ({ double t275012 = i_110263; Jmod(t275012, num(lengthOf(G.BAND3_5745, SITE(182257)))); })); }); double l_110266 = (0.088 + (0.014 * num(({ const Value t275014[] = {Value(62.0), Value(i_110263)}; call(G.hash_228, undefined, t275014, uint32_t(2)); }))));
(void)({ const Value t275015 = p2_110262; ({ const Value t275016[] = {Value(0.0), Value(0.0), Value(function(w20817, "", 1, {Value(l_110266), c2_110265}, 2)), Value(e_110264)}; invoke(t275015, NM(447), SITE(182258), t275016, uint32_t(4)); }); });
}
} }
return undefined;
}
// pumpAt 173201
Value w20841(const Call& c) { Globals& G = *now_; (void)c;     Value p_110385 = c[0]; Value a2_110386 = c[1]; Value n3_110387 = c[2]; Value t275215 = c[3]; if (t275215.undef()) t275215 = Value((G.BACK6_5754 - 0.06)); Value y_110388 = t275215; 
return ({ const Value t275216 = p_110385; ({ const Value t275217[] = {a2_110386, y_110388, Value(function(w20842, "", 1, {n3_110387}, 2))}; invoke(t275216, NM(447), SITE(182381), t275217, uint32_t(3)); }); });
}
// function 173624
Value w20901(const Call& c) { Globals& G = *now_; (void)c;   const double a2_110583 = num(c.fn->held_()[0]); const Value how_110577 = c.fn->held_()[1]; const Value t_110576 = c.fn->held_()[2];  Value p2_110584 = c[0]; 
return ({ const Value t275803[] = {p2_110584, Value(a2_110583), element(how_110577, 2.0), made(SHAPE(2799), {t_110576, element(how_110577, 3.0), (less(t_110576, Value(3.0), 0) ? TX(65) : ({ const Value t275804 = element(how_110577, 4.0); truthy(t275804) ? t275804 : TX(62); }))})}; call(G.man2_5760, undefined, t275803, uint32_t(4)); });
}
// function 174047
Value w20972(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110768 = c[0]; 
return ({ const Value t276290[] = {p2_110768, made(SHAPE(1085), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_5764, undefined, t276290, uint32_t(6)); });
}
// function 174146
Value w20988(const Call& c) { (void)c;   Box* i_110804 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_110802 = c.fn->held_()[1];  Value p2_110805 = c[0]; 
(void)({ const Value t276438 = p2_110805; ({ const Value t276439[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t276441 = listed({TX(16744), TX(4116), TX(17650), TX(17651)}); element(t276441, Jmod(double(i32(num(({ Value t276440 = i_110804->v; add(t276440, Value((num(a2_110802) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t276438, NM(236), SITE(182867), t276439, uint32_t(3)); }); });
return undefined;
}
// back 174382
Value w21026(const Call& c) { Globals& G = *now_; (void)c;     Value p_110904 = c[0]; 
(void)({ const Value t276742[] = {p_110904, Value(1.5), Value(0.42)}; call(G.board9_5782, undefined, t276742, uint32_t(3)); });
(void)({ const Value t276743 = p_110904; ({ const Value t276744[] = {Value(0.115), Value(0.3), Value(function(w21027, "", 1, {}, 2))}; invoke(t276743, NM(447), SITE(182970), t276744, uint32_t(3)); }); });
return undefined;
}
// at15 174432
Value f21036(double sx_110929, Value f3_110930, Value p_110906, double X_110908, double Y_110909) { 
return ({ const Value t276833 = p_110906; ({ const Value t276834[] = {Value(X_110908), Value(Y_110909), f3_110930, Value(0.0), Value(sx_110929), Value(1.0)}; invoke(t276833, NM(447), SITE(183007), t276834, uint32_t(6)); }); });
}
// function 174503
Value w21050(const Call& c) { (void)c;   const Value E2_110951 = c.fn->held_()[0]; const Value W9_110952 = c.fn->held_()[1]; const double h4_110958 = num(c.fn->held_()[2]);  Value p2_110969 = c[0]; 
return ({ const Value t276912 = E2_110951; ({ const Value t276913[] = {p2_110969, W9_110952, Value(h4_110958)}; invoke(t276912, NM(562), SITE(183114), t276913, uint32_t(3)); }); });
}
// clockface 174901
Value w21080(const Call& c) { Globals& G = *now_; (void)c;     Value p_111113 = c[0]; Value a2_111114 = c[1]; Value b_111115 = c[2]; Value r_111116 = c[3]; Value hr_111117 = c[4]; Value mn_111118 = c[5]; Value t277141 = c[6]; if (t277141.undef()) t277141 = Value(object()); Value o_111119 = t277141; 
(void)({ const Value t277142 = p_111113; ({ const Value t277143[] = {a2_111114, b_111115, r_111116, ({ const Value t277144 = get(o_111119, NM(221), SITE(183238)); truthy(t277144) ? t277144 : TX(5617); })}; invoke(t277142, NM(137), SITE(183239), t277143, uint32_t(4)); }); });
(void)({ const Value t277145 = p_111113; ({ const Value t277146[] = {a2_111114, b_111115, Value((num(r_111116) * 0.87)), TX(17764)}; invoke(t277145, NM(137), SITE(183240), t277146, uint32_t(4)); }); });
{ double i_111121 = 0.0;
for (; (i_111121 < 12.0); (i_111121 = (i_111121 + 1.0))) {
{
double q2_111122 = (({ double t277148 = i_111121; (t277148 * num(G.TAU87_5804)); }) / 12.0); double u_111123 = (truthy(Jmod(i_111121, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t277149 = p_111113; ({ const Value t277150[] = {listed({listed({add(a2_111114, Value(((num(({ const Value t277151[] = {Value(q2_111122)}; call(G.sin11_5808, undefined, t277151, uint32_t(1)); })) * num(r_111116)) * u_111123))), add(b_111115, Value(((num(({ const Value t277152[] = {Value(q2_111122)}; call(G.cos10_5809, undefined, t277152, uint32_t(1)); })) * num(r_111116)) * u_111123)))}), listed({add(a2_111114, Value(((num(({ const Value t277153[] = {Value(q2_111122)}; call(G.sin11_5808, undefined, t277153, uint32_t(1)); })) * num(r_111116)) * 0.8))), add(b_111115, Value(((num(({ const Value t277154[] = {Value(q2_111122)}; call(G.cos10_5809, undefined, t277154, uint32_t(1)); })) * num(r_111116)) * 0.8)))})}), TX(17509), Value((truthy(Jmod(i_111121, 3.0)) ? (num(r_111116) * 0.025) : (num(r_111116) * 0.05)))}; invoke(t277149, NM(198), SITE(183241), t277150, uint32_t(3)); }); });
}
} }

(void)({ double t277157 = (({ double t277156 = ({ double t277155 = Jmod(num(hr_111117), 12.0); (t277155 + (num(mn_111118) / 60.0)); }); (t277156 * num(G.TAU87_5804)); }) / 12.0); f21081(t277157, 0.44, (num(r_111116) * 0.085), undefined, p_111113, a2_111114, r_111116, b_111115); });
(void)({ double t277158 = ((num(mn_111118) * num(G.TAU87_5804)) / 60.0); f21081(t277158, 0.66, (num(r_111116) * 0.06), undefined, p_111113, a2_111114, r_111116, b_111115); });
if (({ Value t277159 = get(o_111119, NM(1841), SITE(183242)); !equal(t277159, ({ 0.0; undefined; })); })) {
(void)({ double t277161 = (({ double t277160 = std::floor(num(get(o_111119, NM(1841), SITE(183243)))); (t277160 * num(G.TAU87_5804)); }) / 60.0); f21081(t277161, 0.7, (num(r_111116) * 0.02), TX(17057), p_111113, a2_111114, r_111116, b_111115); });
}
(void)({ const Value t277162 = p_111113; ({ const Value t277163[] = {a2_111114, b_111115, Value((num(r_111116) * 0.05)), TX(17057), Value(0.0)}; invoke(t277162, NM(137), SITE(183244), t277163, uint32_t(5)); }); });
return undefined;
}
// function 174945
Value w21090(const Call& c) { (void)c;     Value p2_111164 = c[0]; 
(void)({ const Value t277219 = p2_111164; ({ const Value t277220[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(17774), Value(0.02)}; invoke(t277219, NM(198), SITE(183266), t277220, uint32_t(3)); }); });
for (Walk t277221(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t277221.next();) { const Value t277222 = listOf(t277221.now()); Value x_111165 = element(t277222, 0.0); Value y_111166 = element(t277222, 1.0); Value d_111167 = element(t277222, 2.0);
(void)({ const Value t277223 = p2_111164; ({ const Value t277224[] = {listed({listed({x_111165, y_111166}), listed({add(x_111165, Value((num(d_111167) * 0.11))), add(y_111166, Value(0.05))}), listed({add(x_111165, Value((num(d_111167) * 0.05))), add(y_111166, Value(0.01))}), listed({add(x_111165, Value((num(d_111167) * 0.1))), Value((num(y_111166) - 0.01))})}), TX(17775)}; invoke(t277223, NM(236), SITE(183267), t277224, uint32_t(2)); }); });
}
(void)({ const Value t277225 = p2_111164; ({ const Value t277226[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(17775)}; invoke(t277225, NM(137), SITE(183268), t277226, uint32_t(4)); }); });
(void)({ const Value t277227 = p2_111164; ({ const Value t277228[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(17776)}; invoke(t277227, NM(236), SITE(183269), t277228, uint32_t(2)); }); });
return undefined;
}
// live 175193
Value w21128(const Call& c) { Globals& G = *now_; (void)c;     Value p_111287 = c[0]; Value t_111288 = c[1]; Value q2_111289 = c[2]; 
Value all6_111290 = ({ const Value t277583 = q2_111289; ({ const Value t277584[] = {TX(14752)}; invoke(t277583, NM(57), SITE(183461), t277584, uint32_t(1)); }); });
if (truthy(({ const Value t277585 = q2_111289; ({ const Value t277586[] = {TX(17837), TX(2994)}; invoke(t277585, NM(4104), SITE(183462), t277586, uint32_t(2)); }); }))) {
{
(void)({ const Value t277587 = p_111287; ({ const Value t277588[] = {Value(2.12), Value(0.745), Value(function(w21129, "", 1, {}, 2))}; invoke(t277587, NM(447), SITE(183463), t277588, uint32_t(3)); }); });
(void)({ const Value t277589 = p_111287; ({ const Value t277590[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4115), G.INK22_5805, Value(0.01)}; invoke(t277589, NM(152), SITE(183464), t277590, uint32_t(7)); }); });
(void)({ const Value t277591 = p_111287; ({ const Value t277592[] = {TX(17838), Value(2.77), Value(0.79), Value(0.07), TX(17839)}; invoke(t277591, NM(147), SITE(183465), t277592, uint32_t(5)); }); });
}
}
(void)({ const Value t277593 = q2_111289; ({ const Value t277594[] = {p_111287, t_111288, TX(14752), Value(0.62), made(SHAPE(577), {TX(997)})}; invoke(t277593, NM(2040), SITE(183466), t277594, uint32_t(5)); }); });
(void)({ const Value t277595 = q2_111289; ({ const Value t277596[] = {p_111287, t_111288, TX(2930), Value(1.9), made(SHAPE(2835), {TX(717), TX(664), Value(1.0)})}; invoke(t277595, NM(2040), SITE(183467), t277596, uint32_t(5)); }); });
(void)({ const Value t277597 = q2_111289; ({ const Value t277598[] = {p_111287, t_111288, TX(2497), Value((truthy(all6_111290) ? 3.45 : 3.35)), made(SHAPE(1335), {Value((-1.0)), TX(64)})}; invoke(t277597, NM(2040), SITE(183468), t277598, uint32_t(5)); }); });
return undefined;
}
// over 175206
Value w21130(const Call& c) { (void)c;     Value p_111292 = c[0]; 
(void)({ const Value t277601 = p_111292; ({ const Value t277602[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4521), Value(0.02)}; invoke(t277601, NM(198), SITE(183470), t277602, uint32_t(3)); }); });
(void)({ const Value t277603 = p_111292; ({ const Value t277604[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17473)}; invoke(t277603, NM(236), SITE(183471), t277604, uint32_t(2)); }); });
(void)({ const Value t277605 = p_111292; ({ const Value t277606[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t277605, NM(329), SITE(183472), t277606, uint32_t(5)); }); });
return undefined;
}
// function 175727
Value w21227(const Call& c) { (void)c;     Value p2_111511 = c[0]; 
(void)({ const Value t278341 = p2_111511; ({ const Value t278342[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17474)}; invoke(t278341, NM(236), SITE(183771), t278342, uint32_t(2)); }); });
(void)({ const Value t278343 = p2_111511; ({ const Value t278344[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5385), Value(0.008)}; invoke(t278343, NM(198), SITE(183772), t278344, uint32_t(3)); }); });
(void)({ const Value t278345 = p2_111511; ({ const Value t278346[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5385), Value(0.008)}; invoke(t278345, NM(198), SITE(183773), t278346, uint32_t(3)); }); });
return undefined;
}
// photo 176372
Value w21341(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111849 = c[0]; 
return ({ const Value t279240[] = {Value(0.62), Value(0.0), Value(function(w21342, "", 3, {}, 2)), made(SHAPE(2897), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w21344, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279240, uint32_t(4)); });
}
// keys 177283
Value w21510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_112362 = get(self, NM(197), SITE(185105)); Value f3_112363 = get(self, NM(203), SITE(185106)); Value more7_112364 = lengthOf(get(self, NM(261), SITE(185107)), SITE(185108));
(void)({ const Value t280624 = get(f3_112363, NM(18), SITE(185109)); ({ const Value t280625[] = {TX(18286), Value(((!truthy(more7_112364) && !truthy(get(self, NM(2396), SITE(185110)))) && less(({ const Value t280629 = ({ Value t280627; t280627 = lengthOf(({ const Value t280628 = get(self, NM(535), SITE(185111)); if (t280628.none()) goto L280626; get(t280628, NM(2016), SITE(185112)); }), SITE(185113)); L280626: t280627; }); truthy(t280629) ? t280629 : Value(0.0); }), Value(2.0), 1)))}; invoke(t280624, NM(19), SITE(185114), t280625, uint32_t(2)); }); });
if (truthy(more7_112364)) {
{
if (!equal(get(get(f3_112363, NM(2418), SITE(185115)), NM(4104), SITE(185116)), TX(18287))) {
(void)({ const Value t280630 = glue({TX(18288), get(self, NM(49), SITE(185117)), TX(18289)}); set(f3_112363, NM(2407), t280630, SITE(185118)); t280630; });
}
(void)({ const Value t280631 = TX(18287); set(get(f3_112363, NM(2418), SITE(185119)), NM(4104), t280631, SITE(185120)); t280631; });
return undefined;
}
}
(void)({ const Value t280632 = TX(2); set(get(f3_112363, NM(2418), SITE(185121)), NM(4104), t280632, SITE(185122)); t280632; });
(void)({ const Value t280634 = ({ const Value t280633 = global(NM(1058), SITE(185123)); invoke(t280633, NM(966), SITE(185124), nullptr, uint32_t(0)); }); set(self, NM(2027), t280634, SITE(185125)); t280634; });
if (truthy(get(self, NM(2396), SITE(185126)))) {
(void)({ const Value t280635 = TX(18290); set(f3_112363, NM(2407), t280635, SITE(185127)); t280635; });
} else {
(void)({ const Value t280641 = glue({(truthy(get(get(self, NM(535), SITE(185130)), NM(37), SITE(185131))) ? glue({TX(2753), ({ const Value t280636[] = {get(get(self, NM(535), SITE(185128)), NM(37), SITE(185129))}; call(h4_112362, undefined, t280636, uint32_t(1)); }), TX(2695)}) : TX(2)), TX(14465), ({ const Value t280639 = ({ const Value t280637 = get(get(self, NM(535), SITE(185132)), NM(2016), SITE(185133)); ({ const Value t280638[] = {Value(function(w21511, "", 1, {h4_112362}, 2))}; invoke(t280637, NM(16), SITE(185134), t280638, uint32_t(1)); }); }); ({ const Value t280640[] = {TX(2)}; invoke(t280639, NM(17), SITE(185135), t280640, uint32_t(1)); }); }), TX(2740)}); set(f3_112363, NM(2407), t280641, SITE(185136)); t280641; });
}
(void)({ Value t280643 = get(self, NM(2151), SITE(185139)); ({ const Value t280642 = get(get(self, NM(2151), SITE(185137)), NM(4112), SITE(185138)); set(t280643, NM(2426), t280642, SITE(185140)); t280642; }); });
(void)({ const Value t280644 = self; invoke(t280644, NM(2571), SITE(185141), nullptr, uint32_t(0)); });
return undefined;
}
// function 177597
Value w21567(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t281143; t281143 = ({ const Value t281144 = get(G.Runs_5218, NM(966), SITE(185663)); if (t281144.none()) goto L281142; ({ const Value t281145[] = {Value(0.0)}; invoke(t281144, NM(2737), SITE(185664), t281145, uint32_t(1)); }); }); L281142: t281143; });
}
// done 177721
Value w21581(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_112464 = c[0]; 
if (truthy(get(get(self, NM(77), SITE(185728)), NM(2098), SITE(185729)))) {
(void)eraseName(get(get(self, NM(77), SITE(185730)), NM(2098), SITE(185731)), NM(900));
}
Value was_112465 = get(self, NM(77), SITE(185732));
(void)({ const Value t281202 = f5424(get(self, NM(77), SITE(185733)), r_112464); set(self, NM(77), t281202, SITE(185734)); t281202; });
(void)({ const Value t281203 = self; ({ const Value t281204[] = {was_112465}; invoke(t281203, NM(2175), SITE(185735), t281204, uint32_t(1)); }); });
if (truthy(({ const Value t281210 = ({ const Value t281205 = listed({TX(3386), TX(3387)}); ({ const Value t281206[] = {({ Value t281208; t281208 = ({ const Value t281209 = get(get(self, NM(77), SITE(185736)), NM(2098), SITE(185737)); if (t281209.none()) goto L281207; get(t281209, NM(1807), SITE(185738)); }); L281207: t281208; })}; invoke(t281205, NM(292), SITE(185739), t281206, uint32_t(1)); }); }); !truthy(t281210) ? t281210 : Value(!truthy(get(get(get(self, NM(77), SITE(185740)), NM(2098), SITE(185741)), NM(2197), SITE(185742)))); }))) {
(void)({ const Value t281212 = ({ const Value t281211[] = {get(self, NM(77), SITE(185743)), TX(3379)}; call(G.act2_7204, undefined, t281211, uint32_t(2)); }); set(self, NM(77), t281212, SITE(185744)); t281212; });
}
(void)({ const Value t281213 = self; ({ const Value t281214[] = {TX(3070), was_112465, get(self, NM(77), SITE(185745))}; invoke(t281213, NM(1154), SITE(185746), t281214, uint32_t(3)); }); });
(void)({ const Value t281215 = self; invoke(t281215, NM(31), SITE(185747), nullptr, uint32_t(0)); });
return ({ Value t281217; t281217 = ({ const Value t281220 = ({ const Value t281219 = ({ const Value t281218 = get(get(self, NM(77), SITE(185748)), NM(2098), SITE(185749)); truthy(t281218) ? t281218 : get(get(self, NM(77), SITE(185750)), NM(2057), SITE(185751)); }); if (t281219.none()) goto L281216; get(t281219, NM(2045), SITE(185752)); }); if (t281220.none()) goto L281216; get(t281220, NM(37), SITE(185753)); }); L281216: t281217; });
}
// event 177900
Value w21636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112592 = c[0]; 
Value s2_112593 = get(self, NM(77), SITE(186284)); Value cars6_112594 = get(v_112592, NM(2019), SITE(186285)); Value out10_112595 = listed({({ const Value t281693 = self; invoke(t281693, NM(2136), SITE(186286), nullptr, uint32_t(0)); }), glue({TX(18414), ({ const Value t281694[] = {get(v_112592, NM(37), SITE(186287))}; call(G.h3_5881, undefined, t281694, uint32_t(1)); }), TX(2695)})}); Value can5_112596 = ({ const Value t281697 = ({ const Value t281695 = cars6_112594; ({ const Value t281696[] = {Value(function(w21637, "", 1, {}, 2))}; invoke(t281695, NM(490), SITE(186288), t281696, uint32_t(1)); }); }); ({ const Value t281698[] = {Value(function(w21638, "", 1, {}, 2))}; invoke(t281697, NM(55), SITE(186289), t281698, uint32_t(1)); }); });
Box* main_112597 = box(null); Value whose2_112598 = TX(2);
for (Walk t281699(cars6_112594); t281699.next();) { Value g_112601 = t281699.now();
{
Value enter2_112602 = ({ const Value t281700 = get(g_112601, NM(2016), SITE(186290)); ({ const Value t281701[] = {Value(function(w21639, "", 1, {}, 2))}; invoke(t281700, NM(370), SITE(186291), t281701, uint32_t(1)); }); }); Value rest5_112603 = ({ const Value t281702 = get(g_112601, NM(2016), SITE(186292)); ({ const Value t281703[] = {Value(function(w21640, "", 1, {enter2_112602}, 2))}; invoke(t281702, NM(52), SITE(186293), t281703, uint32_t(1)); }); });
if (truthy(({ const Value t281705 = ({ const Value t281704 = enter2_112602; !truthy(t281704) ? t281704 : Value(!truthy(main_112597->v)); }); !truthy(t281705) ? t281705 : Value(!truthy(get(enter2_112602, NM(879), SITE(186294)))); }))) {
{
(void)(main_112597->v = enter2_112602);
(void)(whose2_112598 = (!looseEqual(get(g_112601, NM(49), SITE(186296)), null) ? get(g_112601, NM(2002), SITE(186295)) : TX(2)));
}
}
if (truthy(({ const bool t281711 = (!truthy(can5_112596) && !truthy(main_112597->v)); !t281711 ? Value(t281711) : ({ const Value t281706 = regex(TX(3700), ""); ({ const Value t281707[] = {({ Value t281709; t281709 = ({ const Value t281710 = enter2_112602; if (t281710.none()) goto L281708; get(t281710, NM(879), SITE(186297)); }); L281708: t281709; })}; invoke(t281706, NM(225), SITE(186298), t281707, uint32_t(1)); }); }); }))) {
(void)(main_112597->v = ({ const Value t281714 = ({ const Value t281712 = get(g_112601, NM(2016), SITE(186299)); ({ const Value t281713[] = {Value(function(w21641, "", 1, {}, 2))}; invoke(t281712, NM(370), SITE(186300), t281713, uint32_t(1)); }); }); truthy(t281714) ? t281714 : null; }));
}
(void)({ const Value t281715 = out10_112595; ({ const Value t281716[] = {glue({TX(18384), (!looseEqual(get(g_112601, NM(135), SITE(186301)), null) ? glue({TX(18427), ({ const Value t281717[] = {g_112601}; call(G.pic2_5874, undefined, t281717, uint32_t(1)); }), TX(2740)}) : TX(2)), (truthy(get(g_112601, NM(2002), SITE(186303))) ? glue({TX(18428), ({ const Value t281718[] = {get(g_112601, NM(2002), SITE(186302))}; call(G.h3_5881, undefined, t281718, uint32_t(1)); }), TX(18372)}) : TX(2)), (truthy(get(g_112601, NM(37), SITE(186305))) ? glue({TX(2753), ({ const Value t281719[] = {get(g_112601, NM(37), SITE(186304))}; call(G.h3_5881, undefined, t281719, uint32_t(1)); }), TX(2695)}) : TX(2)), (truthy(({ const Value t281722 = enter2_112602; !truthy(t281722) ? t281722 : Value(!equal(enter2_112602, main_112597->v)); })) ? ({ const Value t281720 = self; ({ const Value t281721[] = {enter2_112602}; invoke(t281720, NM(1404), SITE(186306), t281721, uint32_t(1)); }); }) : TX(2)), ({ const Value t281727 = ({ const Value t281725 = ({ const Value t281723 = rest5_112603; ({ const Value t281724[] = {Value(function(w21642, "", 1, {Value(reinterpret_cast<uint64_t>(main_112597), 0)}, 2))}; invoke(t281723, NM(52), SITE(186307), t281724, uint32_t(1)); }); }); ({ const Value t281726[] = {Value(function(w21643, "", 1, {self}, 2))}; invoke(t281725, NM(16), SITE(186308), t281726, uint32_t(1)); }); }); ({ const Value t281728[] = {TX(2)}; invoke(t281727, NM(17), SITE(186309), t281728, uint32_t(1)); }); }), TX(2740)})}; invoke(t281715, NM(2), SITE(186310), t281716, uint32_t(1)); }); });
}
}
return made(SHAPE(2943), {get(v_112592, NM(2002), SITE(186311)), get(v_112592, NM(1541), SITE(186312)), listed({TX(2937)}), ({ const Value t281729 = out10_112595; ({ const Value t281730[] = {TX(2)}; invoke(t281729, NM(17), SITE(186313), t281730, uint32_t(1)); }); }), (truthy(main_112597->v) ? ({ const Value t281731 = self; ({ const Value t281732[] = {main_112597->v, ({ const Value t281735 = ({ const Value t281733 = listed({whose2_112598, get(main_112597->v, NM(495), SITE(186314))}); ({ const Value t281734[] = {global(NM(519), SITE(186315))}; invoke(t281733, NM(52), SITE(186316), t281734, uint32_t(1)); }); }); ({ const Value t281736[] = {TX(2807)}; invoke(t281735, NM(17), SITE(186317), t281736, uint32_t(1)); }); })}; invoke(t281731, NM(2025), SITE(186318), t281732, uint32_t(2)); }); }) : glue({TX(18429)}))});
}
// table 178021
Value w21700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112738 = c[0]; 
return made(SHAPE(2948), {TX(3694), listed({TX(2937)}), glue({TX(18414), ({ const Value t282101[] = {get(v_112738, NM(37), SITE(186703))}; call(G.h3_5881, undefined, t282101, uint32_t(1)); }), TX(2695), ({ const Value t282104 = ({ const Value t282102 = get(v_112738, NM(1571), SITE(186704)); ({ const Value t282103[] = {Value(function(w21701, "", 1, {}, 2))}; invoke(t282102, NM(16), SITE(186705), t282103, uint32_t(1)); }); }); ({ const Value t282105[] = {TX(2)}; invoke(t282104, NM(17), SITE(186706), t282105, uint32_t(1)); }); }), ({ const Value t282108 = ({ const Value t282106 = get(v_112738, NM(2019), SITE(186707)); ({ const Value t282107[] = {Value(function(w21703, "", 1, {self}, 2))}; invoke(t282106, NM(16), SITE(186708), t282107, uint32_t(1)); }); }); ({ const Value t282109[] = {TX(2)}; invoke(t282108, NM(17), SITE(186709), t282109, uint32_t(1)); }); })})});
}
// function 178034
Value w21709(const Call& c) { (void)c;     Value a2_112762 = c[0]; Value b_112763 = c[1]; 
return Value(({ const double t282191 = ({ bool t282189 = !!truthy(get(a2_112762, NM(879), SITE(186781))); (double(t282189) - double(!!truthy(get(b_112763, NM(879), SITE(186782))))); }); truthy(t282191) ? t282191 : ({ bool t282190 = equal(element(get(b_112763, NM(949), SITE(186783)), 0.0), TX(2910)); (double(t282190) - double(equal(element(get(a2_112762, NM(949), SITE(186784)), 0.0), TX(2910)))); }); }));
}
// constructor 178093
Value w21725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t282344 = c[0]; if (t282344.undef()) t282344 = ({ const Value t282345[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(18595)}; construct(G.ShopVoice_5530, t282345, uint32_t(3)); }); Value v_112787 = t282344; 
(void)({ const Value t282346 = v_112787; set(self, NM(182), t282346, SITE(186929)); t282346; });
(void)({ const Value t282347 = Value(function(w21726, "", 0, {}, 2)); set(self, NM(125), t282347, SITE(186930)); t282347; });
(void)({ const double t282348 = 0.0; set(self, NM(380), Value(t282348), SITE(186931)); t282348; });
(void)({ const Value t282349 = TX(2); set(self, NM(2102), t282349, SITE(186932)); t282349; });
return self;
}
// mutedHere 178461
Value w21779(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5921, NM(337), SITE(187183)), TX(213)) && !truthy(get(G.S36_5921, NM(2392), SITE(187184)))));
}
// function 179898
Value w21958(const Call& c) { (void)c;     Value l_113065 = c[0]; 
return get(l_113065, NM(64), SITE(188222));
}
// function 179965
Value w22004(const Call& c) { Globals& G = *now_; (void)c;     const Value t283988 = listOf(c[0]); Value k_113137 = element(t283988, 0.0); Value n3_113138 = element(t283988, 1.0); 
return glue({TX(19063), k_113137, TX(4881), (equal(G.asking_6136, k_113137) ? TX(2461) : TX(2)), TX(13974), n3_113138, TX(17245), (equal(G.asking_6136, k_113137) ? TX(19064) : ({ const Value t283991 = ({ const Value t283989 = G.pad2_6192; ({ const Value t283990[] = {element(get(G.pad2_6192, NM(16), SITE(188535)), k_113137)}; invoke(t283989, NM(64), SITE(188536), t283990, uint32_t(1)); }); }); truthy(t283991) ? t283991 : TX(18910); })), TX(18443)});
}
// away2 180321
Value w22066(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5921, NM(337), SITE(188884)), TX(213)) || equal(get(G.S36_5921, NM(337), SITE(188885)), TX(4843))));
}
// alive 180517
Value w22104(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t284479; t284479 = ({ const Value t284480 = get(G.host3_5902, NM(2055), SITE(188966)); if (t284480.none()) goto L284478; get(t284480, NM(538), SITE(188967)); }); L284478: t284479; }), TX(14119)));
}
// function 180598
Value w22118(const Call& c) { (void)c;     Value e_113237 = c[0]; 
return ({ const Value t284557 = get(e_113237, NM(4159), SITE(189017)); !truthy(t284557) ? t284557 : lengthOf(({ const Value t284556 = e_113237; invoke(t284556, NM(4160), SITE(189018), nullptr, uint32_t(0)); }), SITE(189019)); });
}
// function 180684
Value w22161(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5921, NM(337), SITE(189076)), TX(2832)) ? f6372() : ({ const Value t284639 = G.host3_5902; ({ const Value t284640[] = {TX(18706)}; invoke(t284639, NM(2374), SITE(189075), t284640, uint32_t(1)); }); }));
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)f6, "draw.js:147 quick"},
{(const void*)f9, "roadshape.js:44 stretches"},
{(const void*)f71, "shadows.js:5 scatter"},
{(const void*)w123, "mould.js:29 fillRect"},
{(const void*)w147, "germanykit.js:26 tube"},
{(const void*)w190, "waterface.js:43 function"},
{(const void*)f196, "germanyview.js:106 f0"},
{(const void*)f205, "germanyview.js:113 has9"},
{(const void*)w218, "germanchurches.js:49 function"},
{(const void*)w367, "road.js:159 function"},
{(const void*)w370, "road.js:162 function"},
{(const void*)f437, "road.js:196 tempAt"},
{(const void*)f487, "roadfine.js:77 tubes"},
{(const void*)w587, "figure.js:205 foil"},
{(const void*)w594, "figure.js:207 pretzel"},
{(const void*)w597, "figure.js:207 bowl"},
{(const void*)w644, "figure.js:212 hat"},
{(const void*)f689, "fauna.js:180 lower2"},
{(const void*)w715, "fauna.js:232 function"},
{(const void*)w778, "roadyard.js:18 function"},
{(const void*)w792, "stationroom.js:70 drawRoom"},
{(const void*)w800, "stationroom.js:79 function"},
{(const void*)w833, "stationkinds.js:146 rect"},
{(const void*)w918, "restplace.js:53 function"},
{(const void*)g1029, "stationlocal.js:109 roll4"}, {(const void*)w1029, "stationlocal.js:109 roll4"},
{(const void*)w1036, "stationlocal.js:110 function"},
{(const void*)g1125, "stationlocal.js:163 function"}, {(const void*)w1125, "stationlocal.js:163 function"},
{(const void*)g1217, "stationwild.js:47 function"}, {(const void*)w1217, "stationwild.js:47 function"},
{(const void*)w1477, "stationmoon.js:30 function"},
{(const void*)w1479, "stationmoon.js:30 function"},
{(const void*)f1522, "stationway.js:44 hit2"},
{(const void*)w1674, "carart.js:1300 function"},
{(const void*)w1959, "roadpaint.js:76 function"},
{(const void*)f2026, "lightview.js:26 halo2"},
{(const void*)w2080, "roadview.js:388 function"},
{(const void*)f2127, "roadview.js:455 yard3"},
{(const void*)w2204, "roadview.js:593 tone"},
{(const void*)f2224, "roadview.js:663 flush2"},
{(const void*)f2266, "roadview.js:725 on13"},
{(const void*)w2290, "roadview.js:765 tone"},
{(const void*)w2346, "roadview.js:215 time"},
{(const void*)f2465, "alpsvillage.js:34 e"},
{(const void*)f2552, "nevadaview.js:320 shop2"},
{(const void*)w2614, "nevadaland.js:131 function"},
{(const void*)f2652, "nevadacanyon.js:34 wall5"},
{(const void*)w2859, "asiaview.js:163 function"},
{(const void*)f2890, "asiaplaces.js:50 stupas"},
{(const void*)w2977, "africaplaces.js:108 function"},
{(const void*)f3093, "floridacity.js:27 park2"},
{(const void*)w3201, "mooncity.js:107 function"},
{(const void*)w3234, "mooncity.js:128 function"},
{(const void*)f3253, "mooncity.js:143 t"},
{(const void*)f3280, "mooncity.js:185 crane"},
{(const void*)w3343, "moonsky.js:16 function"},
{(const void*)f3349, "moonsky.js:30 picture2"},
{(const void*)w3417, "moonrest.js:16 function"},
{(const void*)f3424, "moonrest.js:37 curio"}, {(const void*)w3424, "moonrest.js:37 curio"},
{(const void*)w3462, "dreamview.js:131 function"},
{(const void*)w3588, "japantokyo.js:161 function"},
{(const void*)f3627, "japantokyo.js:217 g"},
{(const void*)f3720, "japanplaces.js:11 koinobori"},
{(const void*)f3747, "japanview.js:9 over16"}, {(const void*)w3747, "japanview.js:9 over16"},
{(const void*)w3764, "coarse.js:28 function"},
{(const void*)w3798, "gorge.js:13 function"},
{(const void*)w3812, "gorge.js:48 function"},
{(const void*)w3821, "gorge.js:62 function"},
{(const void*)w3841, "bridges.js:10 function"},
{(const void*)w3932, "earth.js:79 function"},
{(const void*)f3956, "earth.js:106 rows4"},
{(const void*)f4035, "borewall.js:8 pool4"},
{(const void*)w4095, "sites.js:312 function"},
{(const void*)f4113, "sites.js:323 plate6"},
{(const void*)w4130, "sites.js:348 function"},
{(const void*)f4191, "stop.js:34 place4"},
{(const void*)w4224, "form3.js:40 function"},
{(const void*)f4268, "form3.js:149 p"},
{(const void*)w4299, "form3.js:122 function"},
{(const void*)f4303, "form3.js:125 above2"},
{(const void*)w4334, "form3.js:171 function"},
{(const void*)w4425, "storypeople.js:16 function"},
{(const void*)f4556, "tokyo.js:40 poles2"},
{(const void*)f4829, "solid.js:143 see3"},
{(const void*)f4895, "traffic.js:442 ustail"},
{(const void*)f4981, "room.js:84 inset"},
{(const void*)f5121, "builder.js:64 amends"},
{(const void*)w5170, "builder.js:16 function"},
{(const void*)f5174, "builder.js:18 hands2"},
{(const void*)w5246, "story.js:573 function"},
{(const void*)w5342, "career.js:421 function"},
{(const void*)w5348, "career.js:424 function"},
{(const void*)f5412, "career.js:741 pairOff"},
{(const void*)f5434, "career.js:807 x"},
{(const void*)f5601, "shopcar.js:53 lift3"},
{(const void*)w5703, "shopollie.js:92 function"},
{(const void*)w5755, "shopdrive.js:37 function"},
{(const void*)f5841, "shophome.js:107 extras3"}, {(const void*)w5841, "shophome.js:107 extras3"},
{(const void*)w5847, "shophome.js:111 function"},
{(const void*)w5972, "shopshed.js:251 view"},
{(const void*)w6052, "shoppaint.js:47 function"},
{(const void*)w6199, "shopdeal.js:77 function"},
{(const void*)f6287, "storynear.js:70 far7"},
{(const void*)f6327, "main.js:97 hushed"},
{(const void*)w6336, "main.js:122 say4"},
{(const void*)f6369, "main.js:467 fuelOn"},
{(const void*)w6419, "clocks.js:1 PANELS"},
{(const void*)w6453, "draw.js:44 constructor"},
{(const void*)w6550, "draw.js:255 function"},
{(const void*)f6563, "draw.js:277 Y"},
{(const void*)f6568, "dials2.js:10 kmOf"},
{(const void*)w6602, "dials2.js:72 function"},
{(const void*)w6673, "dials2.js:276 function"},
{(const void*)f6801, "dials.js:91 rnd5"},
{(const void*)w6802, "dials.js:95 crackle"},
{(const void*)w6809, "dials.js:112 ticks"},
{(const void*)w6844, "dials.js:151 oilT"},
{(const void*)w6920, "dials.js:338 at"},
{(const void*)w7076, "clocks.js:20 v"},
{(const void*)w7169, "clocks.js:268 function"},
{(const void*)w7227, "report.js:37 function"},
{(const void*)w7248, "ready.js:10 parts2"},
{(const void*)w7296, "motion.js:34 rnd"},
{(const void*)w7301, "motion.js:45 hit"},
{(const void*)w7353, "peoples.js:45 mark"},
{(const void*)w7452, "form.js:46 fillRect"},
{(const void*)w7546, "germanchurches.js:11 function"},
{(const void*)f7615, "germanydom.js:81 dep"},
{(const void*)w7737, "alpsview.js:9 smoke"},
{(const void*)w7883, "germanysights.js:77 hopbarn"},
{(const void*)w7894, "germanysights.js:97 conveyor"},
{(const void*)w7902, "germanysights.js:104 needle"},
{(const void*)w7968, "germanyland.js:46 silo"},
{(const void*)w7976, "germanyland.js:56 function"},
{(const void*)w8016, "germanyland.js:170 inPit"},
{(const void*)w8024, "germanyland.js:178 function"},
{(const void*)w8220, "roadhorn.js:26 yard"},
{(const void*)w8273, "roadfast.js:55 function"},
{(const void*)w8297, "roadfast.js:82 function"},
{(const void*)w8308, "roadclose.js:34 ahead"},
{(const void*)w8374, "roadroom.js:42 find"},
{(const void*)w8387, "roadroom.js:66 claim"},
{(const void*)w8395, "roadhand.js:12 lane"},
{(const void*)w8453, "roadround.js:36 ours"},
{(const void*)w8594, "figure.js:73 shrug"},
{(const void*)w8646, "figure.js:126 gun"},
{(const void*)f8739, "roadside.js:48 grow3"},
{(const void*)w8869, "stationkinds.js:116 old"},
{(const void*)w8905, "roadstop.js:121 others"},
{(const void*)w8939, "roadstop.js:182 function"},
{(const void*)w8980, "stationlocal.js:33 table3"},
{(const void*)w9105, "stationplays.js:127 function"},
{(const void*)w9179, "stationlife.js:106 out"},
{(const void*)w9213, "stationlife.js:151 function"},
{(const void*)w9278, "stationlife.js:223 pieces"},
{(const void*)w9486, "carart.js:1167 function"},
{(const void*)w9532, "carart.js:1335 function"},
{(const void*)w9635, "roadage.js:45 function"},
{(const void*)f9680, "roadage.js:90 far7"}, {(const void*)w9680, "roadage.js:90 far7"},
{(const void*)w9741, "cloudpaint.js:16 tileRow"},
{(const void*)w9779, "cloudpaint.js:163 cc"},
{(const void*)w9814, "clouds.js:115 function"},
{(const void*)w10032, "shopthings.js:5 ease5"},
{(const void*)w10088, "shopthings.js:103 pegboard"},
{(const void*)w10295, "roadview.js:75 brink"},
{(const void*)w10374, "alpssights.js:31 borgo"},
{(const void*)w10400, "alpssights.js:69 newhut"},
{(const void*)w10535, "alpsregions.js:5 chest"},
{(const void*)w10610, "alps.js:4 warm7"},
{(const void*)w10636, "alps.js:81 roof"},
{(const void*)w10732, "nevadaview.js:236 truckstop"},
{(const void*)w10878, "nevadaland.js:182 function"},
{(const void*)w10998, "nevadasights.js:79 function"},
{(const void*)w11040, "nevadasights.js:130 blimphall"},
{(const void*)f11063, "nevadasights.js:155 bale"},
{(const void*)w11070, "nevadasights.js:159 function"},
{(const void*)w11082, "nevadalittles.js:12 out5"},
{(const void*)w11180, "nevadalittles.js:131 jetwatchers"},
{(const void*)w11227, "nevadalittles.js:189 roadcrew"},
{(const void*)f11253, "nevadacity.js:51 leg3"},
{(const void*)w11311, "nevada.js:91 function"},
{(const void*)w11499, "africaview.js:9 pumpWheel"},
{(const void*)w11681, "africamarket.js:56 behind4"},
{(const void*)w11686, "africamarket.js:75 goatmarket"},
{(const void*)w11781, "asiaview.js:226 temple"},
{(const void*)w11802, "asiaview.js:282 function"},
{(const void*)w11877, "asiaview.js:431 roof"},
{(const void*)w11885, "asiaplaces.js:12 fan"},
{(const void*)w11938, "asiaplaces.js:191 flowerbeds"},
{(const void*)w11981, "asiaplaces.js:241 function"},
{(const void*)w12011, "africaplaces.js:24 function"},
{(const void*)f12018, "africaplaces.js:94 band6"},
{(const void*)w12052, "africaplaces.js:154 marabout"},
{(const void*)w12101, "africaplaces.js:213 function"},
{(const void*)w12114, "africaplaces.js:231 function"},
{(const void*)w12328, "floridaview.js:24 baldcypress"},
{(const void*)w12350, "floridaview.js:63 share4"},
{(const void*)w12581, "floridaplaces.js:190 trainingtrack"},
{(const void*)w12649, "floridaplaces.js:251 pace3"},
{(const void*)w12738, "florida.js:35 species"},
{(const void*)w12847, "moonstamp.js:34 dpr"},
{(const void*)w12868, "moonstamp.js:68 hang"},
{(const void*)w12888, "moontown.js:13 function"},
{(const void*)w12917, "moontown.js:55 chess"},
{(const void*)w12992, "mooncity.js:15 roof"},
{(const void*)w13088, "moonlockview.js:62 nextAir"},
{(const void*)w13121, "moonsights.js:18 cliffhomes"},
{(const void*)w13204, "dreamview.js:111 function"},
{(const void*)w13289, "japankit.js:21 function"},
{(const void*)w13298, "japankit.js:50 function"},
{(const void*)f13364, "japantokyo.js:22 y"},
{(const void*)w13486, "japanplaces.js:69 waterwheel"},
{(const void*)w13530, "japanlittles.js:19 at8"},
{(const void*)w13621, "japanlittles.js:120 squiddry"},
{(const void*)f13670, "japancars.js:44 mat5"},
{(const void*)w13945, "portal.js:6 mixc7"},
{(const void*)w13956, "sites.js:7 dim8"},
{(const void*)w13970, "sites.js:27 box"},
{(const void*)w14048, "sites.js:137 function"},
{(const void*)w14058, "sites.js:143 bags"},
{(const void*)f14324, "moon.js:130 mine5"},
{(const void*)w14360, "moon.js:155 function"},
{(const void*)f14418, "moon.js:170 P15"},
{(const void*)w14430, "moon.js:188 drop"},
{(const void*)w14436, "moon.js:200 crowd"},
{(const void*)w14633, "scene.js:37 function"},
{(const void*)f14697, "scene.js:151 F6"},
{(const void*)f14711, "scene.js:160 stopAt"},
{(const void*)w14753, "scene.js:191 function"},
{(const void*)w14916, "scene.js:375 sunned"},
{(const void*)w14989, "pen.js:14 nums2"},
{(const void*)w15007, "pen.js:30 gx"},
{(const void*)w15077, "traffic.js:93 over"},
{(const void*)w15084, "traffic.js:105 function"},
{(const void*)w15196, "traffic.js:294 function"},
{(const void*)w15210, "traffic.js:321 nose"},
{(const void*)w15299, "traffic.js:489 slim2"},
{(const void*)w15370, "traffic.js:615 front"},
{(const void*)w15382, "traffic.js:636 first"},
{(const void*)w15445, "eight.js:58 front"},
{(const void*)w15626, "street.js:9 round12"},
{(const void*)w15655, "street.js:266 rear"},
{(const void*)w15765, "icons.js:704 bonnet"},
{(const void*)w15885, "groupc.js:13 CLOTH7"},
{(const void*)w15911, "hoods.js:16 function"},
{(const void*)w15951, "hoods.js:77 draw"},
{(const void*)w16050, "maker.js:8 fill"},
{(const void*)w16208, "sunmap.js:21 all"},
{(const void*)w16224, "marks.js:5 one8"},
{(const void*)w16249, "others.js:51 function"},
{(const void*)w16254, "others.js:57 beam2"},
{(const void*)w16265, "fall.js:15 function"},
{(const void*)f16367, "view.js:92 all6"},
{(const void*)w16432, "room.js:45 function"},
{(const void*)w16451, "room.js:68 function"},
{(const void*)w16456, "young.js:9 door"},
{(const void*)w16464, "young.js:53 door"},
{(const void*)w16484, "eight.js:20 door"},
{(const void*)w16512, "icons.js:48 door"},
{(const void*)w16601, "glass.js:21 function"},
{(const void*)w16689, "scene.js:252 run5"},
{(const void*)w16828, "crash.js:25 stand"},
{(const void*)w17000, "garage.js:23 dyno"},
{(const void*)w17011, "garage.js:38 function"},
{(const void*)w17055, "rival.js:5 along2"},
{(const void*)w17065, "crowd.js:32 constructor"},
{(const void*)w17084, "crowd.js:131 alarmed"},
{(const void*)w17291, "surroundlife.js:134 function"},
{(const void*)w17358, "surroundlife.js:200 function"},
{(const void*)w17377, "surroundlife.js:210 function"},
{(const void*)w17381, "surroundlife.js:210 function"},
{(const void*)w17404, "surround.js:43 function"},
{(const void*)w17579, "surround.js:231 function"},
{(const void*)w17702, "station.js:177 ground"},
{(const void*)w17854, "announcer.js:113 function"},
{(const void*)w17872, "stage.js:4 clamp23"},
{(const void*)f17913, "stage.js:119 line8"},
{(const void*)f18018, "venue.js:123 tone3"},
{(const void*)w18034, "venue.js:150 roam"},
{(const void*)f18051, "venue.js:164 ink"}, {(const void*)w18051, "venue.js:164 ink"},
{(const void*)w18052, "venue.js:164 flat11"},
{(const void*)w18100, "roadaid.js:64 step"},
{(const void*)f18206, "tour.js:201 draw4"},
{(const void*)w18220, "tour.js:224 function"},
{(const void*)w18386, "story.js:57 none"},
{(const void*)w18413, "story.js:109 log"},
{(const void*)w18460, "story.js:199 tease"},
{(const void*)w18555, "story.js:354 lines"},
{(const void*)w18564, "story.js:368 ask"},
{(const void*)w18600, "story.js:432 log"},
{(const void*)w18664, "career.js:21 hit"},
{(const void*)w18759, "career.js:287 function"},
{(const void*)w18795, "career.js:404 q4"},
{(const void*)w18816, "career.js:416 function"},
{(const void*)w18880, "career.js:498 ok"},
{(const void*)w18899, "career.js:501 function"},
{(const void*)w18920, "career.js:552 function"},
{(const void*)w18969, "career.js:590 repay"},
{(const void*)f19035, "career.js:667 k"},
{(const void*)w19126, "career.js:999 function"},
{(const void*)w19136, "career.js:1003 function"},
{(const void*)w19203, "career.js:1039 function"},
{(const void*)w19409, "shopmarta.js:41 function"},
{(const void*)w19509, "shopollie.js:79 burrow"},
{(const void*)w19521, "shopollie.js:85 function"},
{(const void*)w19657, "shophome.js:1 rest"},
{(const void*)w19664, "shopdrive.js:1 HIGH"},
{(const void*)w19765, "shophome.js:85 function"},
{(const void*)w19933, "shopshed.js:101 function"},
{(const void*)w19953, "shopshed.js:115 play"},
{(const void*)w20054, "shoplife.js:25 function"},
{(const void*)w20074, "shoplife.js:31 at"},
{(const void*)g20205, "shopsound.js:32 some2"}, {(const void*)w20205, "shopsound.js:32 some2"},
{(const void*)w20207, "shopsound.js:33 function"},
{(const void*)w20260, "shop.js:50 line"},
{(const void*)w20264, "shop.js:55 frame"},
{(const void*)w20338, "shopview.js:13 loose2"},
{(const void*)w20508, "firstplaces.js:13 function"},
{(const void*)w20529, "firstplaces.js:57 function"},
{(const void*)w20682, "firstevening.js:169 function"},
{(const void*)f20687, "firstevening.js:175 land2"},
{(const void*)w20816, "lastweek.js:79 function"},
{(const void*)w20841, "weekcard.js:37 pumpAt"},
{(const void*)w20901, "weekcard.js:107 function"},
{(const void*)w20972, "weekcard.js:150 function"},
{(const void*)w20988, "weekcard.js:164 function"},
{(const void*)w21026, "weekcard.js:189 back"},
{(const void*)f21036, "weekcard.js:193 at15"},
{(const void*)w21050, "weekcard.js:210 function"},
{(const void*)w21080, "storyart.js:34 clockface"},
{(const void*)w21090, "storyart.js:40 function"},
{(const void*)w21128, "storyart.js:79 live"},
{(const void*)w21130, "storyart.js:79 over"},
{(const void*)w21227, "storyart.js:130 function"},
{(const void*)w21341, "storyart.js:189 photo"},
{(const void*)w21510, "storyview.js:56 keys"},
{(const void*)w21567, "careerview.js:104 function"},
{(const void*)w21581, "careerview.js:124 done"},
{(const void*)w21636, "careerview.js:191 event"},
{(const void*)w21700, "careerview.js:252 table"},
{(const void*)w21709, "careerview.js:257 function"},
{(const void*)w21725, "storyvoice.js:15 constructor"},
{(const void*)w21779, "main.js:96 mutedHere"},
{(const void*)w21958, "main.js:361 function"},
{(const void*)w22004, "main.js:396 function"},
{(const void*)w22066, "main.js:452 away2"},
{(const void*)w22104, "main.js:480 alive"},
{(const void*)w22118, "main.js:493 function"},
{(const void*)w22161, "main.js:504 function"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
