#include "game.hpp"
// h4 9038
Value f18(double e_7752, Value seed2_7725, Value id_7726, Box* k_7745) { Globals& G = *now_; 
return ({ const Value t218[] = {seed2_7725, Value((990.0 + e_7752)), id_7726, k_7745->v}; call(G.hash_260, undefined, t218, uint32_t(4)); });
}
// out10 10505
double f79(double u_8153, double foot8_8142, double soft9_8141, double ray_8147) { 
return (foot8_8142 + ((soft9_8141 * ray_8147) * u_8153));
}
// stem2 10655
bool f89(Value l_8232, Value sh3_8214, Value all6_8218, Value name_8213, Value kind3_8216) { Globals& G = *now_; 
return (equal(l_8232, get(sh3_8214, NM(230), SITE(740))) || ((((!!truthy(get(sh3_8214, NM(229), SITE(741))) && less(lengthOf(all6_8218, SITE(742)), Value(1.0), 1)) && less(element(({ const Value t1005[] = {listed({l_8232})}; call(G.box_439, undefined, t1005, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t1006 = regex(TX(105), ""); ({ const Value t1007[] = {name_8213}; invoke(t1006, NM(231), SITE(743), t1007, uint32_t(1)); }); }))) && !equal(kind3_8216, TX(104))));
}
// arc 11033
Value w129(const Call& c) { (void)c; Value self = c.self;  Box* NEW_8443 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8432 = c.fn->held_()[1];  Value x_8512 = c[0]; Value y_8513 = c[1]; Value r_8514 = c[2]; Value a2_8515 = c[3]; Value b_8516 = c[4]; Value q2_8517 = c[5]; 
(void)({ const Value t1269 = get(get(NEW_8443->v, NM(181), SITE(867)), NM(132), SITE(868)); ({ const Value t1270[] = {self, x_8512, y_8513, r_8514, r_8514, Value(0.0), a2_8515, b_8516, q2_8517}; invoke(t1269, NM(237), SITE(869), t1270, uint32_t(9)); }); });
(void)({ const Value t1271 = get(own9_8432, NM(196), SITE(870)); ({ const Value t1272[] = {self, x_8512, y_8513, r_8514, a2_8515, b_8516, q2_8517}; invoke(t1271, NM(237), SITE(871), t1272, uint32_t(7)); }); });
return undefined;
}
// ruffle 12158
Value f191(Value K_9021, double a2_9022) { Globals& G = *now_; if (missing(a2_9022)) a2_9022 = 1.0; 
const Value t2144 = K_9021; needObject(t2144); Value c2_9023 = get(t2144, NM(160), SITE(1421)); Value css12_9024 = get(t2144, NM(263), SITE(1422)); Value mixc17_9025 = get(t2144, NM(264), SITE(1423)); Value L3_9026 = get(t2144, NM(192), SITE(1424)); Value here3_9027 = get(t2144, NM(151), SITE(1425)); Value r_9028 = ({ const Value t2145[] = {K_9021}; call(G.roughOf_521, undefined, t2145, uint32_t(1)); });
if (less(r_9028, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t2149 = ({ const Value t2146[] = {({ const Value t2147[] = {({ const Value t2148[] = {get(L3_9026, NM(13), SITE(1426)), get(L3_9026, NM(303), SITE(1427)), Value((0.55 * num(get(here3_9027, NM(207), SITE(1428)))))}; call(mixc17_9025, undefined, t2148, uint32_t(3)); }), get(L3_9026, NM(79), SITE(1429)), Value(0.22)}; call(mixc17_9025, undefined, t2147, uint32_t(3)); }), Value(((0.42 * num(r_9028)) * a2_9022))}; call(css12_9024, undefined, t2146, uint32_t(2)); }); set(c2_9023, NM(27), t2149, SITE(1430)); t2149; });
(void)({ const Value t2150 = c2_9023; invoke(t2150, NM(182), SITE(1431), nullptr, uint32_t(0)); });
return undefined;
}
// Y 14554
double f253(Value b_9561, Value y_9526, Value m3_9527) { 
return (num(y_9526) - (num(b_9561) * num(m3_9527)));
}
// function 20591
Value w347(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10174 = c.fn->held_()[0]; Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_10363 = c[0]; Value q2_10364 = c[1]; 
return add(a2_10363, Value((truthy(({ const bool t5145 = ({ Value t5144 = get(q2_10364, NM(141), SITE(3250)); less(t5144, get(c2_10174, NM(141), SITE(3251)), 0); }); !t5145 ? Value(t5145) : f393(q2_10364, TX(61), REG_10108); })) ? Jmax(1.0, Jround((({ double t5143 = ({ Value t5141 = get(q2_10364, NM(192), SITE(3249)); (num(t5141) / G.KM_800); }); (t5143 / num(({ const Value t5142 = f393(q2_10364, TX(41), REG_10108); truthy(t5142) ? t5142 : Value(9.0); }))); }) + 0.15))) : 0.0)));
}
// function 20620
Value w352(const Call& c) { (void)c;     Value o_10380 = c[0]; 
return get(o_10380, NM(463), SITE(3274));
}
// lights3 20774
Value f390(Value out10_10497, Value put7_10498, Box* seed2_10105) { Globals& G = *now_; 
Value L3_10499 = get(out10_10497, NM(192), SITE(3345)); Value gap3_10500 = get(get(out10_10497, NM(121), SITE(3346)), NM(73), SITE(3347));
{ Box* x_10501 = box(Value((500.0 + (num(gap3_10500) * (0.3 + (0.5 * num(({ const Value t5270[] = {seed2_10105->v, Value(981.0), get(out10_10497, NM(50), SITE(3348))}; call(G.hash_260, undefined, t5270, uint32_t(3)); })))))))); double k_10502 = 0.0;
for (bool t5269 = false;; t5269 = true) { if (t5269) { x_10501 = box(x_10501->v); (k_10502 = (k_10502 + 1.0));
 } if (!({ Value t5271 = x_10501->v; less(t5271, Value((num(L3_10499) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t5272 = get(out10_10497, NM(467), SITE(3349)); ({ const Value t5273[] = {Value(function(w391, "", 1, {Value(reinterpret_cast<uint64_t>(x_10501), 0)}, 2))}; invoke(t5272, NM(56), SITE(3350), t5273, uint32_t(1)); }); }))) {
{
double long4_10504 = (62.0 + (24.0 * num(({ const Value t5274[] = {seed2_10105->v, Value(982.0), get(out10_10497, NM(50), SITE(3351))}; call(G.hash_260, undefined, t5274, uint32_t(3)); })))); double v_10505 = (num(({ const Value t5275 = get(get(out10_10497, NM(121), SITE(3352)), NM(512), SITE(3353)); truthy(t5275) ? t5275 : Value(13.0); })) * 0.95);
(void)({ const Value t5276[] = {TX(230), x_10501->v, made(SHAPE(68), {Value(k_10502), Value(long4_10504), Value((0.52 + (0.12 * num(({ const Value t5277[] = {seed2_10105->v, Value(983.0), get(out10_10497, NM(50), SITE(3354)), Value(k_10502)}; call(G.hash_260, undefined, t5277, uint32_t(4)); }))))), Value(({ double t5279 = (num(x_10501->v) / v_10505); (t5279 + (6.0 * (num(({ const Value t5278[] = {seed2_10105->v, Value(984.0), get(out10_10497, NM(50), SITE(3355)), Value(k_10502)}; call(G.hash_260, undefined, t5278, uint32_t(4)); })) - 0.5))); }))})}; call(put7_10498, undefined, t5276, uint32_t(3)); });
}
}
(void)(x_10501->v = ({ Value t5281 = x_10501->v; add(t5281, Value((num(gap3_10500) * (0.7 + (0.6 * num(({ const Value t5280[] = {seed2_10105->v, Value(985.0), get(out10_10497, NM(50), SITE(3356)), Value(k_10502)}; call(G.hash_260, undefined, t5280, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// tempAt 20900
double f456(Value s2_10704, Value h4_10705, Value t_10706, Value w_10707, Box* day0_10113, Box* of3_10160, Box* land2_10107, Box* blend4_10150, Box* REG_10108, Box* find2_10146, Box* EDGE6_10149, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { Globals& G = *now_; 
double day17_10708 = Jmod(num(add(day0_10113->v, Value((num(t_10706) / 24.0)))), 365.0); Value dry6_10709 = f451(s2_10704, Value(function(w457, "", 1, {}, 2)), blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); Value warm16_10710 = f451(s2_10704, Value(function(w458, "", 1, {}, 2)), blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); Value sea_10711 = f451(s2_10704, Value(function(w459, "", 1, {}, 2)), blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); Value clim_10712 = ({ const Value t5585 = get(land2_10107->v, NM(537), SITE(3628)); truthy(t5585) ? t5585 : listed({Value(9.0), Value(9.5)}); });
double season5_10713 = ({ Value t5589 = element(clim_10712, 0.0); (num(t5589) - ({ double t5588 = ({ Value t5586 = element(clim_10712, 1.0); (num(t5586) * std::cos(((((day17_10708 - 20.0) / 365.0) * 2.0) * G.PI2_798))); }); (t5588 * num(({ const Value t5587[] = {Value(1.0), Value(0.65), sea_10711}; call(G.mix3_257, undefined, t5587, uint32_t(3)); }))); })); }); double daily_10714 = ({ double t5595 = ({ double t5594 = ({ double t5592 = (-std::cos(({ double t5590 = (((Jmod(num(t_10706), 24.0) - 3.0) / 24.0) * 2.0); (t5590 * G.PI2_798); }))); (t5592 * num(({ const Value t5591[] = {Value(4.5), Value(9.0), dry6_10709}; call(G.mix3_257, undefined, t5591, uint32_t(3)); }))); }); (t5594 * num(({ const Value t5593[] = {Value(1.0), Value(0.55), sea_10711}; call(G.mix3_257, undefined, t5593, uint32_t(3)); }))); }); (t5595 * (1.0 - (0.6 * num(get(w_10707, NM(207), SITE(3629)))))); });
double T5_10715 = ({ double t5597 = ({ Value t5596 = add(add(Value(season5_10713), warm16_10710), Value(daily_10714)); (num(t5596) - (0.0065 * num(h4_10705))); }); (t5597 - (2.5 * num(get(w_10707, NM(134), SITE(3630))))); });
return ((T5_10715 > 3.0) ? (T5_10715 - ((0.8 * (T5_10715 - 3.0)) * num(({ const Value t5598[] = {h4_10705, Value((num(({ const Value t5599[] = {land2_10107->v, Value(day17_10708)}; call(G.snowAt_810, undefined, t5599, uint32_t(2)); })) - 160.0)), add(({ const Value t5600[] = {land2_10107->v, Value(day17_10708)}; call(G.snowAt_810, undefined, t5600, uint32_t(2)); }), Value(120.0))}; call(G.ease_259, undefined, t5598, uint32_t(3)); })))) : T5_10715);
}
// f3 25768
Value f564(double u_11636, double v_11637, Value x_11625, double c2_11632, double d_11633, Value y_11626) { 
return listed({Value((num(add(x_11625, Value((u_11636 * c2_11632)))) - (v_11637 * d_11633))), add(add(y_11626, Value((u_11636 * d_11633))), Value((v_11637 * c2_11632)))});
}
// opened 25956
Value f583(Value st4_11796) { Globals& G = *now_; 
const Value t7322 = listOf(({ const Value t7320 = ({ const Value t7318 = st4_11796; ({ const Value t7319[] = {TX(334)}; invoke(t7318, NM(20), SITE(4624), t7319, uint32_t(1)); }); }); ({ const Value t7321[] = {Value(function(w584, "", 1, {}, 2))}; invoke(t7320, NM(16), SITE(4625), t7321, uint32_t(1)); }); })); Value holes2_11797 = element(t7322, 0.0); Value more8_11798 = tail(t7322, 1); const Value t7327 = listOf(({ const Value t7325 = ({ const Value t7323 = holes2_11797; ({ const Value t7324[] = {TX(322)}; invoke(t7323, NM(20), SITE(4626), t7324, uint32_t(1)); }); }); ({ const Value t7326[] = {Value(function(w585, "", 1, {}, 2))}; invoke(t7325, NM(16), SITE(4627), t7326, uint32_t(1)); }); })); Value head6_11799 = element(t7327, 0.0); Value L3_11800 = tail(t7327, 1); const Value t7332 = listOf(({ const Value t7330 = ({ const Value t7328 = head6_11799; ({ const Value t7329[] = {regex(TX(323), "")}; invoke(t7328, NM(20), SITE(4628), t7329, uint32_t(1)); }); }); ({ const Value t7331[] = {global(NM(597), SITE(4629))}; invoke(t7330, NM(16), SITE(4630), t7331, uint32_t(1)); }); })); Value n3_11801 = element(t7332, 0.0); Value t7333 = element(t7332, 1.0); if (t7333.undef()) t7333 = Value(0.0); Value turn6_11802 = t7333; Value p_11803 = construct(global(NM(397), SITE(4631)), nullptr, uint32_t(0)); Value q2_11804 = construct(global(NM(397), SITE(4632)), nullptr, uint32_t(0)); Value plate6_11805 = construct(global(NM(397), SITE(4633)), nullptr, uint32_t(0)); Value star3_11806 = Value(object());
for (Walk t7334(more8_11798); t7334.next();) { Value t_11809 = t7334.now();
{
const Value t7337 = listOf(({ const Value t7335 = t_11809; ({ const Value t7336[] = {regex(TX(323), "")}; invoke(t7335, NM(20), SITE(4634), t7336, uint32_t(1)); }); })); Value k_11810 = element(t7337, 0.0); Value v_11811 = tail(t7337, 1);
(void)({ const Value t7342 = (equal(k_11810, TX(104)) ? ({ const Value t7338 = v_11811; ({ const Value t7339[] = {TX(231)}; invoke(t7338, NM(17), SITE(4635), t7339, uint32_t(1)); }); }) : ({ const Value t7340 = v_11811; ({ const Value t7341[] = {Value(function(w586, "", 1, {}, 2))}; invoke(t7340, NM(16), SITE(4636), t7341, uint32_t(1)); }); })); put(star3_11806, k_11810, t7342); t7342; });
}
}
(void)({ const Value t7343 = plate6_11805; ({ const Value t7344[] = {Value(1.0), Value(0.0)}; invoke(t7343, NM(187), SITE(4637), t7344, uint32_t(2)); }); });
(void)({ const Value t7345 = plate6_11805; ({ const Value t7346[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_942)}; invoke(t7345, NM(196), SITE(4638), t7346, uint32_t(5)); }); });
(void)({ const Value t7347 = plate6_11805; invoke(t7347, NM(185), SITE(4639), nullptr, uint32_t(0)); });
{ double i_11813 = 0.0;
for (; less(Value(i_11813), n3_11801, 0); (i_11813 = (i_11813 + 1.0))) {
{
double t_11814 = ({ double t7350 = (({ double t7349 = (-i_11813); (t7349 * G.TAU12_942); }) / num(n3_11801)); (t7350 + ((num(turn6_11802) * G.TAU12_942) / 360.0)); }); double c2_11815 = (std::cos(t_11814) / 100.0); double d_11816 = (std::sin(t_11814) / 100.0);
for (Walk t7351(listed({p_11803, plate6_11805})); t7351.next();) { Value o_11820 = t7351.now();
for (Walk t7352(L3_11800); t7352.next();) { Value l_11821 = t7352.now();
(void)({ Value t7353 = made(SHAPE(96), {Value(function(w588, "moveTo", 2, {o_11820, Value(c2_11815), Value(d_11816)}, 2)), Value(function(w589, "lineTo", 2, {o_11820, Value(c2_11815), Value(d_11816)}, 2)), Value(function(w590, "bezierCurveTo", 6, {o_11820, Value(c2_11815), Value(d_11816)}, 2)), Value(function(w591, "closePath", 0, {o_11820}, 2)), Value(function(w592, "arc", 6, {o_11820, Value(t_11814), Value(c2_11815), Value(d_11816)}, 2))}); f563(t7353, l_11821, Value(array()), undefined); });
}
}
(void)({ const Value t7354 = q2_11804; ({ Arr* t7355 = array(1); spread(t7355, f587(Value(0.0), Value(15.0), c2_11815, d_11816)); const Value t7355r = invoke(t7354, NM(187), SITE(4640), t7355->a, uint32_t(t7355->n)); keep(t7355); t7355r; }); });
(void)({ const Value t7356 = q2_11804; ({ Arr* t7357 = array(1); spread(t7357, f587(Value(0.0), Value(95.0), c2_11815, d_11816)); const Value t7357r = invoke(t7356, NM(186), SITE(4641), t7357->a, uint32_t(t7357->n)); keep(t7357); t7357r; }); });
}
} }
if (truthy(get(star3_11806, NM(622), SITE(4642)))) {
{
Value P15_11838 = ({ const Value t7360 = ({ const Value t7358 = get(star3_11806, NM(622), SITE(4643)); ({ const Value t7359[] = {regex(TX(335), "g")}; invoke(t7358, NM(598), SITE(4644), t7359, uint32_t(1)); }); }); ({ const Value t7361[] = {Value(function(w593, "", 1, {}, 2))}; invoke(t7360, NM(16), SITE(4645), t7361, uint32_t(1)); }); }); Value M7_11839 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t7362 = construct(global(NM(397), SITE(4646)), nullptr, uint32_t(0)); set(star3_11806, NM(623), t7362, SITE(4647)); t7362; });
(void)({ const Value t7363 = construct(global(NM(397), SITE(4648)), nullptr, uint32_t(0)); set(star3_11806, NM(624), t7363, SITE(4649)); t7363; });
{ double i_11841 = 0.0;
for (; less(Value(i_11841), n3_11801, 0); (i_11841 = (i_11841 + 1.0))) {
for (Walk t7365(listed({Value((-1.0)), Value(1.0)})); t7365.next();) { Value g_11842 = t7365.now();
{
double t_11843 = ({ double t7367 = (({ double t7366 = (-i_11841); (t7366 * G.TAU12_942); }) / num(n3_11801)); (t7367 + ((num(turn6_11802) * G.TAU12_942) / 360.0)); }); double c2_11844 = (std::cos(t_11843) / 100.0); double d_11845 = (std::sin(t_11843) / 100.0); Value f3_11846 = Value(function(w594, "f3", 1, {g_11842, Value(c2_11844), Value(d_11845)}, 2));
(void)({ const Value t7368 = P15_11838; ({ const Value t7369[] = {Value(function(w595, "", 2, {star3_11806, f3_11846}, 2))}; invoke(t7368, NM(21), SITE(4650), t7369, uint32_t(1)); }); });
(void)({ const Value t7370 = get(star3_11806, NM(623), SITE(4651)); invoke(t7370, NM(185), SITE(4652), nullptr, uint32_t(0)); });
(void)({ const Value t7372 = star3_11806; Value t7371 = get(t7372, NM(625), SITE(4653)); if (!truthy(t7371)) { t7371 = construct(global(NM(397), SITE(4655)), nullptr, uint32_t(0)); set(t7372, NM(625), t7371, SITE(4654)); } t7371; });
(void)({ const Value t7373 = get(star3_11806, NM(625), SITE(4656)); ({ Arr* t7374 = array(1); spread(t7374, ({ const Value t7375[] = {element(P15_11838, 1.0)}; call(f3_11846, undefined, t7375, uint32_t(1)); })); const Value t7374r = invoke(t7373, NM(187), SITE(4657), t7374->a, uint32_t(t7374->n)); keep(t7374); t7374r; }); });
(void)({ const Value t7376 = get(star3_11806, NM(625), SITE(4658)); ({ Arr* t7377 = array(1); spread(t7377, ({ const Value t7378[] = {element(P15_11838, 2.0)}; call(f3_11846, undefined, t7378, uint32_t(1)); })); const Value t7377r = invoke(t7376, NM(186), SITE(4659), t7377->a, uint32_t(t7377->n)); keep(t7377); t7377r; }); });
(void)({ const Value t7379 = get(star3_11806, NM(625), SITE(4660)); ({ Arr* t7380 = array(1); spread(t7380, ({ const Value t7381[] = {element(P15_11838, 3.0)}; call(f3_11846, undefined, t7381, uint32_t(1)); })); const Value t7380r = invoke(t7379, NM(186), SITE(4661), t7380->a, uint32_t(t7380->n)); keep(t7380); t7380r; }); });
(void)({ const Value t7382 = get(star3_11806, NM(625), SITE(4662)); ({ Arr* t7383 = array(1); spread(t7383, ({ const Value t7384[] = {element(P15_11838, 0.0)}; call(f3_11846, undefined, t7384, uint32_t(1)); })); const Value t7383r = invoke(t7382, NM(186), SITE(4663), t7383->a, uint32_t(t7383->n)); keep(t7383); t7383r; }); });
(void)({ const Value t7385 = get(star3_11806, NM(624), SITE(4664)); ({ Arr* t7386 = array(1); spread(t7386, ({ const Value t7387[] = {element(M7_11839, 0.0)}; call(f3_11846, undefined, t7387, uint32_t(1)); })); const Value t7386r = invoke(t7385, NM(187), SITE(4665), t7386->a, uint32_t(t7386->n)); keep(t7386); t7386r; }); });
{ double k_11851 = 1.0;
for (; ({ double t7389 = k_11851; (t7389 < (num(lengthOf(M7_11839, SITE(4666))) - 1.0)); }); (k_11851 = (k_11851 + 1.0))) {
(void)({ const Value t7390 = get(star3_11806, NM(624), SITE(4667)); ({ Arr* t7391 = array(2); spread(t7391, ({ const Value t7392[] = {element(M7_11839, k_11851)}; call(f3_11846, undefined, t7392, uint32_t(1)); })); spread(t7391, ({ const Value t7393[] = {listed({Value((num(({ Value t7394 = element(element(M7_11839, k_11851), 0.0); add(t7394, element(element(M7_11839, (k_11851 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t7395 = element(element(M7_11839, k_11851), 1.0); add(t7395, element(element(M7_11839, (k_11851 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_11846, undefined, t7393, uint32_t(1)); })); const Value t7391r = invoke(t7390, NM(243), SITE(4668), t7391->a, uint32_t(t7391->n)); keep(t7391); t7391r; }); });
} }
}
}
} }
}
}
return ({ const Value t7396 = global(NM(51), SITE(4669)); ({ const Value t7397[] = {listed({p_11803, q2_11804, Value(1.0), plate6_11805}), made(SHAPE(97), {star3_11806})}; invoke(t7396, NM(454), SITE(4670), t7397, uint32_t(2)); }); });
}
// parts3 26225
Value f606(Value i_11949) { Globals& G = *now_; 
if (truthy(element(G.cache_970, i_11949))) {
return element(G.cache_970, i_11949);
}
Value d_11950 = element(G.D2_949, i_11949); Value a2_11951 = element(G.ART_971, i_11949); Value ax2_11952 = get(a2_11951, NM(588), SITE(4760)); Value voids_11953 = construct(global(NM(397), SITE(4761)), nullptr, uint32_t(0)); Value c2_11955 = made(SHAPE(101), {voids_11953}); Value V5_11956 = ({ const Value t7595[] = {i_11949, d_11950}; call(G.ventsOf_934, undefined, t7595, uint32_t(2)); }); Value E2_11957 = f548(i_11949, d_11950);
for (Keys t7596(get(E2_11957, NM(581), SITE(4762))); t7596.next();) { Value k_11961 = t7596.now();
(void)({ Value t7601 = get(V5_11956, NM(581), SITE(4766)); ({ const Value t7600 = ({ const Value t7597[] = {({ Arr* t7598 = array(2); spread(t7598, ({ const Value t7599 = element(get(V5_11956, NM(581), SITE(4763)), k_11961); truthy(t7599) ? t7599 : Value(array()); })); spread(t7598, element(get(E2_11957, NM(581), SITE(4764)), k_11961)); Value{t7598}; })}; construct(global(NM(483), SITE(4765)), t7597, uint32_t(1)); }); put(t7601, k_11961, t7600); t7600; }); });
}
(void)({ const Value t7604 = ({ const Value t7602 = get(E2_11957, NM(602), SITE(4767)); ({ const Value t7603[] = {Value(function(w608, "", 1, {ax2_11952}, 2))}; invoke(t7602, NM(16), SITE(4768), t7603, uint32_t(1)); }); }); set(c2_11955, NM(602), t7604, SITE(4769)); t7604; });
(void)({ const Value t7605 = get(E2_11957, NM(253), SITE(4770)); set(c2_11955, NM(253), t7605, SITE(4771)); t7605; });
(void)({ const Value t7606 = ({ const Value t7611 = listed({({ const Value t7610[] = {get(d_11950, NM(601), SITE(4774)), get(get(V5_11956, NM(581), SITE(4775)), NM(601), SITE(4776))}; call(G.without_935, undefined, t7610, uint32_t(2)); }), get(d_11950, NM(610), SITE(4777))}); ({ const Value t7612[] = {Value(function(w609, "", 1, {ax2_11952}, 2))}; invoke(t7611, NM(16), SITE(4778), t7612, uint32_t(1)); }); }); const Value t7607 = listOf(t7606); ({ const Value t7608 = element(t7607, 0.0); set(c2_11955, NM(636), t7608, SITE(4772)); t7608; }); ({ const Value t7609 = element(t7607, 1.0); set(c2_11955, NM(637), t7609, SITE(4773)); t7609; }); t7606; });
if (truthy(lengthOf(get(V5_11956, NM(204), SITE(4779)), SITE(4780)))) {
(void)({ const Value t7615 = ({ const Value t7613 = get(V5_11956, NM(204), SITE(4781)); ({ const Value t7614[] = {Value(function(w612, "", 1, {ax2_11952}, 2))}; invoke(t7613, NM(16), SITE(4782), t7614, uint32_t(1)); }); }); set(c2_11955, NM(638), t7615, SITE(4783)); t7615; });
}
(void)({ const Value t7617 = ({ const Value t7616[] = {get(d_11950, NM(581), SITE(4784)), ax2_11952, voids_11953}; call(G.make3_954, undefined, t7616, uint32_t(3)); }); set(c2_11955, NM(581), t7617, SITE(4785)); t7617; });
for (Walk t7618(listed({TX(348), TX(349), TX(350), TX(351), TX(352), TX(353), TX(354), TX(192), TX(355), TX(356), TX(357), TX(358), TX(359), TX(360), TX(361), TX(362), TX(363), TX(242), TX(364), TX(365), TX(366), TX(367), TX(46), TX(368), TX(369), TX(370), TX(371)})); t7618.next();) { Value k_11978 = t7618.now();
(void)({ const Value t7620 = f607((truthy(element(get(V5_11956, NM(581), SITE(4787)), k_11978)) ? ({ const Value t7619[] = {element(d_11950, k_11978), element(get(V5_11956, NM(581), SITE(4786)), k_11978)}; call(G.without_935, undefined, t7619, uint32_t(2)); }) : element(d_11950, k_11978)), ax2_11952); put(c2_11955, k_11978, t7620); t7620; });
}
Value K_11958 = ({ const Value t7621[] = {i_11949}; call(G.kindsOf_879, undefined, t7621, uint32_t(1)); }); Value S37_11959 = ({ const Value t7622 = made(SHAPE(102), {Value(array()), Value(array()), Value(array())}); set(c2_11955, NM(585), t7622, SITE(4788)); t7622; });
for (Walk t7623(listed({listed({TX(352), TX(372)}), listed({TX(350), TX(244)}), listed({TX(351), TX(246)})})); t7623.next();) { const Value t7624 = listOf(t7623.now()); Value k_11979 = element(t7624, 0.0); Value z_11980 = element(t7624, 1.0);
{
Value real3_11981 = Value(array());
(void)({ const Value t7632 = ({ const Value t7630 = ({ const Value t7628 = ({ const Value t7625 = Value(array()); ({ const Value t7626[] = {({ const Value t7627 = element(d_11950, k_11979); truthy(t7627) ? t7627 : Value(array()); })}; invoke(t7625, NM(413), SITE(4789), t7626, uint32_t(1)); }); }); ({ const Value t7629[] = {Value(function(w615, "", 1, {}, 2))}; invoke(t7628, NM(501), SITE(4790), t7629, uint32_t(1)); }); }); ({ const Value t7631[] = {Value(function(w616, "", 1, {}, 2))}; invoke(t7630, NM(53), SITE(4791), t7631, uint32_t(1)); }); }); ({ const Value t7633[] = {Value(function(w617, "", 2, {V5_11956, k_11979, K_11958, z_11980, d_11950, real3_11981, ax2_11952, S37_11959}, 2))}; invoke(t7632, NM(21), SITE(4792), t7633, uint32_t(1)); }); });
(void)({ const Value t7634 = (truthy(lengthOf(real3_11981, SITE(4793))) ? f607(real3_11981, ax2_11952) : null); put(S37_11959, k_11979, t7634); t7634; });
}
}
{
Value F7_11991 = ({ const Value t7635[] = {i_11949}; call(G.formsOf_886, undefined, t7635, uint32_t(1)); });
(void)({ const Value t7640 = ({ const Value t7638 = ({ const Value t7636 = F7_11991; ({ const Value t7637[] = {Value(function(w622, "", 1, {}, 2))}; invoke(t7636, NM(53), SITE(4794), t7637, uint32_t(1)); }); }); ({ const Value t7639[] = {Value(function(w623, "", 1, {ax2_11952}, 2))}; invoke(t7638, NM(16), SITE(4795), t7639, uint32_t(1)); }); }); set(S37_11959, NM(586), t7640, SITE(4796)); t7640; });
(void)({ const Value t7641 = (truthy(lengthOf(f619(TX(373), F7_11991), SITE(4797))) ? f607(f619(TX(373), F7_11991), ax2_11952) : null); set(S37_11959, NM(330), t7641, SITE(4798)); t7641; });
(void)({ const Value t7642 = (truthy(lengthOf(f619(TX(374), F7_11991), SITE(4799))) ? f607(f619(TX(374), F7_11991), ax2_11952) : null); set(S37_11959, NM(641), t7642, SITE(4800)); t7642; });
}
if (truthy(get(d_11950, NM(600), SITE(4801)))) {
(void)({ const Value t7649 = ({ const Value t7643 = global(NM(51), SITE(4802)); ({ const Value t7644[] = {({ const Value t7647 = ({ const Value t7645 = global(NM(51), SITE(4803)); ({ const Value t7646[] = {get(d_11950, NM(600), SITE(4804))}; invoke(t7645, NM(52), SITE(4805), t7646, uint32_t(1)); }); }); ({ const Value t7648[] = {Value(function(w624, "", 1, {}, 2))}; invoke(t7647, NM(16), SITE(4806), t7648, uint32_t(1)); }); })}; invoke(t7643, NM(642), SITE(4807), t7644, uint32_t(1)); }); }); set(c2_11955, NM(600), t7649, SITE(4808)); t7649; });
}
for (Walk t7650(listed({TX(375), TX(376), TX(377), TX(378)})); t7650.next();) { Value k_12001 = t7650.now();
(void)({ const Value t7652 = ({ const Value t7651[] = {element(d_11950, k_12001), ax2_11952}; call(G.kitOf3_957, undefined, t7651, uint32_t(2)); }); put(c2_11955, k_12001, t7652); t7652; });
}
if (truthy(element(G.MOTOR_956, i_11949))) {
{
const Value t7653 = listOf(element(G.MOTOR_956, i_11949)); Value a3_12002 = element(t7653, 0.0); Value b_12003 = element(t7653, 1.0); Value e_12004 = element(t7653, 2.0); Value f3_12005 = element(t7653, 3.0);
for (Walk t7654(listed({TX(375), TX(376), TX(377)})); t7654.next();) { Value k_12006 = t7654.now();
for (Walk t7655(({ const Value t7656 = element(c2_11955, k_12006); truthy(t7656) ? t7656 : Value(array()); })); t7655.next();) { Value q2_12007 = t7655.now();
(void)({ const bool t7657 = ((((!equal(get(q2_12007, NM(643), SITE(4809)), TX(379)) && less(element(get(q2_12007, NM(644), SITE(4810)), 0.0), a3_12002, 3)) && less(element(get(q2_12007, NM(644), SITE(4811)), 1.0), b_12003, 3)) && less(element(get(q2_12007, NM(644), SITE(4812)), 2.0), e_12004, 2)) && less(element(get(q2_12007, NM(644), SITE(4813)), 3.0), f3_12005, 2)); set(q2_12007, NM(441), Value(t7657), SITE(4814)); t7657; });
}
}
}
}
(void)({ const Value t7660 = ({ const Value t7658 = ax2_11952; ({ const Value t7659[] = {Value(function(w625, "", 1, {}, 2))}; invoke(t7658, NM(16), SITE(4815), t7659, uint32_t(1)); }); }); set(c2_11955, NM(645), t7660, SITE(4816)); t7660; });
return ({ const Value t7661 = c2_11955; put(G.cache_970, i_11949, t7661); t7661; });
}
// function 26260
Value w618(const Call& c) { (void)c;     Value p_11990 = c[0]; 
return element(p_11990, 1.0);
}
// function 33367
Value w772(const Call& c) { (void)c;   const Value q2_13236 = c.fn->held_()[0];  Value e_13237 = c[0]; 
return Value(equal(element(e_13237, 2.0), q2_13236));
}
// cup 33850
Value w804(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value o_13333 = c.fn->held_()[3]; const Value area5_13330 = c.fn->held_()[4];   
return ({ double t11767 = (num(x_13335) - 0.03); double t11768 = (num(y_13336) - 0.03); f795(Value(t11767), Value(t11768), 0.075, 0.11, ({ const Value t11765[] = {({ const Value t11766 = get(o_13333, NM(171), SITE(8038)); truthy(t11766) ? t11766 : TX(675); })}; call(tint4_13327, undefined, t11765, uint32_t(1)); }), undefined, area5_13330); });
}
// function 36593
Value w968(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_14099 = c.fn->held_()[0]; Box* A3_14113 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_14094 = c.fn->held_()[2]; Box* c2_14089 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base10_14097 = c.fn->held_()[4]; const Value close3_14100 = c.fn->held_()[5];   
if (truthy(fine_14099)) {
{
(void)({ Value t15155 = c2_14089->v; ({ const double t15154 = ({ Value t15153 = A3_14113->v; (num(t15153) * num(get(K_14094, NM(208), SITE(9862)))); }); set(t15155, NM(30), Value(t15154), SITE(9863)); t15154; }); });
(void)({ Value t15157 = c2_14089->v; ({ const Value t15156 = get(K_14094, NM(49), SITE(9864)); set(t15157, NM(179), t15156, SITE(9865)); t15156; }); });
(void)({ Value t15159 = c2_14089->v; ({ const double t15158 = (num(get(K_14094, NM(979), SITE(9866))) * 2.0); set(t15159, NM(183), Value(t15158), SITE(9867)); t15158; }); });
(void)({ const Value t15160 = c2_14089->v; ({ const Value t15161[] = {get(G.IG_1290, NM(127), SITE(9868))}; invoke(t15160, NM(184), SITE(9869), t15161, uint32_t(1)); }); });
(void)({ Value t15163 = c2_14089->v; ({ const Value t15162 = A3_14113->v; set(t15163, NM(30), t15162, SITE(9870)); t15162; }); });
(void)({ Value t15166 = c2_14089->v; ({ const Value t15165 = ({ const Value t15164[] = {base10_14097, TX(918), Value(0.5)}; call(G.blend3_1228, undefined, t15164, uint32_t(3)); }); set(t15166, NM(27), t15165, SITE(9871)); t15165; }); });
(void)({ const Value t15167 = c2_14089->v; ({ const Value t15168[] = {get(G.IG_1290, NM(961), SITE(9872))}; invoke(t15167, NM(182), SITE(9873), t15168, uint32_t(1)); }); });
}
}
(void)({ const Value t15169 = base10_14097; set(c2_14089->v, NM(27), t15169, SITE(9874)); t15169; });
(void)({ const Value t15170 = c2_14089->v; ({ const Value t15171[] = {get(G.IG_1290, NM(127), SITE(9875))}; invoke(t15170, NM(182), SITE(9876), t15171, uint32_t(1)); }); });
if (truthy(fine_14099)) {
{
(void)({ Value t15174 = c2_14089->v; ({ const Value t15173 = ({ const Value t15172[] = {base10_14097, TX(927), Value(0.5)}; call(G.blend3_1228, undefined, t15172, uint32_t(3)); }); set(t15174, NM(27), t15173, SITE(9877)); t15173; }); });
(void)({ const Value t15175 = c2_14089->v; ({ const Value t15176[] = {get(G.IG_1290, NM(986), SITE(9878))}; invoke(t15175, NM(182), SITE(9879), t15176, uint32_t(1)); }); });
(void)({ Value t15179 = c2_14089->v; ({ const Value t15178 = ({ const Value t15177[] = {base10_14097, TX(927), Value(0.24)}; call(G.blend3_1228, undefined, t15177, uint32_t(3)); }); set(t15179, NM(27), t15178, SITE(9880)); t15178; }); });
(void)({ const Value t15180 = c2_14089->v; ({ const Value t15181[] = {get(G.IG_1290, NM(987), SITE(9881))}; invoke(t15180, NM(182), SITE(9882), t15181, uint32_t(1)); }); });
Value g_14141 = ({ const Value t15182 = c2_14089->v; ({ const Value t15183[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t15182, NM(295), SITE(9883), t15183, uint32_t(4)); }); });
(void)({ const Value t15184 = g_14141; ({ const Value t15185[] = {Value(0.0), TX(928)}; invoke(t15184, NM(45), SITE(9884), t15185, uint32_t(2)); }); });
(void)({ const Value t15186 = g_14141; ({ const Value t15187[] = {Value(0.35), TX(828)}; invoke(t15186, NM(45), SITE(9885), t15187, uint32_t(2)); }); });
(void)({ const Value t15188 = g_14141; ({ const Value t15189[] = {Value(1.0), TX(929)}; invoke(t15188, NM(45), SITE(9886), t15189, uint32_t(2)); }); });
(void)({ const Value t15190 = g_14141; set(c2_14089->v, NM(27), t15190, SITE(9887)); t15190; });
(void)({ const Value t15191 = c2_14089->v; ({ const Value t15192[] = {get(G.IG_1290, NM(127), SITE(9888))}; invoke(t15191, NM(182), SITE(9889), t15192, uint32_t(1)); }); });
}
}
if (truthy(close3_14100)) {
{
(void)({ const Value t15193 = c2_14089->v; invoke(t15193, NM(180), SITE(9890), nullptr, uint32_t(0)); });
{ double i_14142 = 0.0;
for (; (i_14142 < 46.0); (i_14142 = (i_14142 + 1.0))) {
{
double X_14143 = (0.16 - (0.5 * num(({ const Value t15195[] = {Value(i_14142), Value(3.0)}; call(G.hash_260, undefined, t15195, uint32_t(2)); })))); Value Y_14144 = ({ const Value t15196[] = {Value(0.07), Value((num(({ const Value t15197[] = {G.TOP2_1286, Value(X_14143)}; call(G.at3_1288, undefined, t15197, uint32_t(2)); })) - 0.035)), ({ const Value t15198[] = {Value(i_14142), Value(4.0)}; call(G.hash_260, undefined, t15198, uint32_t(2)); })}; call(G.mix3_257, undefined, t15196, uint32_t(3)); });
(void)({ const Value t15199 = c2_14089->v; ({ const Value t15200[] = {Value(X_14143), Y_14144}; invoke(t15199, NM(187), SITE(9891), t15200, uint32_t(2)); }); });
(void)({ const Value t15201 = c2_14089->v; ({ const Value t15202[] = {Value((X_14143 - 0.008)), Value((num(Y_14144) - 0.002))}; invoke(t15201, NM(186), SITE(9892), t15202, uint32_t(2)); }); });
}
} }
(void)({ const Value t15203 = K_14094; ({ const Value t15204[] = {TX(930), Value(0.008)}; invoke(t15203, NM(334), SITE(9893), t15204, uint32_t(2)); }); });
}
}
return undefined;
}
// function 38746
Value w1039(const Call& c) { (void)c;   const Value d_14701 = c.fn->held_()[0];  const Value t16761 = listOf(c[0]); Value V5_14705 = element(t16761, 0.0); Value x_14706 = element(t16761, 1.0); Value y_14707 = element(t16761, 2.0); 
return listed({({ const Value t16762 = V5_14705; ({ const Value t16763[] = {x_14706}; invoke(t16762, NM(114), SITE(10935), t16763, uint32_t(1)); }); }), ({ const Value t16764 = V5_14705; ({ const Value t16765[] = {add(y_14707, d_14701)}; invoke(t16764, NM(271), SITE(10936), t16765, uint32_t(1)); }); })});
}
// function 39073
Value w1091(const Call& c) { (void)c;   const Value x_14991 = c.fn->held_()[0];  const Value t17309 = listOf(c[0]); Value u_14992 = element(t17309, 0.0); Value v_14993 = element(t17309, 1.0); 
return listed({add(x_14991, u_14992), v_14993});
}
// slab3 39688
Value f1104(Value xa_15073, Value xb_15074, Value za_15075, Value zb_15076, Value q2_15077, Value al_15078, Value X02_15046, Value X12_15047, Value c2_15039, Value css12_15041, Value PX_15044, Value PY_15045, Value world_15040) { Globals& G = *now_; if (missing(al_15078)) al_15078 = Value(1.0); 
if ((less(xb_15074, X02_15046, 0) || less(xa_15073, X12_15047, 1))) {
return undefined;
}
(void)({ const Value t17484 = c2_15039; invoke(t17484, NM(180), SITE(11438), nullptr, uint32_t(0)); });
(void)({ const Value t17485 = c2_15039; ({ Arr* t17486 = array(1); spread(t17486, f1101(xa_15073, za_15075, PX_15044, PY_15045, world_15040)); const Value t17486r = invoke(t17485, NM(187), SITE(11439), t17486->a, uint32_t(t17486->n)); keep(t17486); t17486r; }); });
(void)({ const Value t17487 = c2_15039; ({ Arr* t17488 = array(1); spread(t17488, f1101(xb_15074, za_15075, PX_15044, PY_15045, world_15040)); const Value t17488r = invoke(t17487, NM(186), SITE(11440), t17488->a, uint32_t(t17488->n)); keep(t17488); t17488r; }); });
(void)({ const Value t17489 = c2_15039; ({ Arr* t17490 = array(1); spread(t17490, f1101(xb_15074, zb_15076, PX_15044, PY_15045, world_15040)); const Value t17490r = invoke(t17489, NM(186), SITE(11441), t17490->a, uint32_t(t17490->n)); keep(t17490); t17490r; }); });
(void)({ const Value t17491 = c2_15039; ({ Arr* t17492 = array(1); spread(t17492, f1101(xa_15073, zb_15076, PX_15044, PY_15045, world_15040)); const Value t17492r = invoke(t17491, NM(186), SITE(11442), t17492->a, uint32_t(t17492->n)); keep(t17492); t17492r; }); });
(void)({ const Value t17493 = c2_15039; invoke(t17493, NM(185), SITE(11443), nullptr, uint32_t(0)); });
(void)({ const Value t17495 = ({ const Value t17494[] = {q2_15077, al_15078}; call(css12_15041, undefined, t17494, uint32_t(2)); }); set(c2_15039, NM(27), t17495, SITE(11444)); t17495; });
(void)({ const Value t17496[] = {Value(function(w1105, "", 0, {c2_15039}, 2))}; call(G.plain_506, undefined, t17496, uint32_t(1)); });
return undefined;
}
Value w1104(const Call& c) { (void)c; const Value X02_15046 = c.fn->held_()[0]; const Value X12_15047 = c.fn->held_()[1]; const Value c2_15039 = c.fn->held_()[2]; const Value css12_15041 = c.fn->held_()[3]; const Value PX_15044 = c.fn->held_()[4]; const Value PY_15045 = c.fn->held_()[5]; const Value world_15040 = c.fn->held_()[6]; return Value(f1104(c[0], c[1], c[2], c[3], c[4], c[5], X02_15046, X12_15047, c2_15039, css12_15041, PX_15044, PY_15045, world_15040)); }
// function 40478
Value w1201(const Call& c) { (void)c;     Value S37_15423 = c[0]; 
return ({ Obj* t18749 = object(3); copyInto(t18749, ({ const Value t18750 = S37_15423; ({ const Value t18751[] = {TX(996)}; invoke(t18750, NM(696), SITE(12129), t18751, uint32_t(1)); }); })); t18749->put(NM(823), Value(1.0)); t18749->put(NM(92), ({ const Value t18752 = S37_15423; ({ const Value t18753[] = {TX(1294), TX(1295)}; invoke(t18752, NM(1063), SITE(12130), t18753, uint32_t(2)); }); })); Value{t18749}; });
}
// function 40929
Value w1275(const Call& c) { (void)c;   const Value S37_15573 = c.fn->held_()[0];  Value a2_15575 = c[0]; Value i_15576 = c[1]; 
return ({ const Value t19707 = a2_15575; ({ const Value t19708[] = {add(Value((num(get(S37_15573, NM(7), SITE(12802))) - 1.0)), i_15576), get(S37_15573, NM(139), SITE(12803))}; invoke(t19707, NM(1062), SITE(12804), t19708, uint32_t(2)); }); });
}
// function 41587
static Sleeper g1383(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15804 = c[0]; 
Value a2_15805 = ({ const Value t21202 = S37_15804; ({ const Value t21203[] = {({ Obj* t21204 = object(8); copyInto(t21204, ({ const Value t21205 = S37_15804; ({ const Value t21206[] = {TX(996)}; invoke(t21205, NM(696), SITE(13779), t21206, uint32_t(1)); }); })); t21204->put(NM(804), TX(1304)); t21204->put(NM(92), TX(1455)); t21204->put(NM(98), TX(1455)); t21204->put(NM(812), TX(652)); t21204->put(NM(101), Value(0.0)); t21204->put(NM(94), Value(0.0)); t21204->put(NM(104), Value(0.0)); Value{t21204}; }), TX(250)}; invoke(t21202, NM(1064), SITE(13780), t21203, uint32_t(2)); }); });
(void)({ const Value t21207 = TX(949); set(a2_15805, NM(58), t21207, SITE(13781)); t21207; });
(void)(co_await Each{({ const Value t21208 = a2_15805; ({ const Value t21209[] = {get(S37_15804, NM(7), SITE(13782)), get(S37_15804, NM(139), SITE(13783))}; invoke(t21208, NM(1062), SITE(13784), t21209, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21210 = a2_15805; ({ const Value t21211[] = {TX(998), Value(6.0), made(SHAPE(140), {TX(949)})}; invoke(t21210, NM(1066), SITE(13785), t21211, uint32_t(3)); }); })});
(void)({ const Value t21212 = ({ 0.0; undefined; }); set(a2_15805, NM(58), t21212, SITE(13786)); t21212; });
Value k_15806 = ({ const Value t21213 = S37_15804; ({ const Value t21214[] = {TX(1276), TX(9)}; invoke(t21213, NM(1064), SITE(13787), t21214, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21215 = k_15806; ({ const Value t21216[] = {add(get(S37_15804, NM(7), SITE(13788)), Value(1.0)), get(S37_15804, NM(139), SITE(13789)), made(SHAPE(240), {Value(true)})}; invoke(t21215, NM(1062), SITE(13790), t21216, uint32_t(3)); }); })});
(void)({ const double t21217 = 1.0; set(a2_15805, NM(145), Value(t21217), SITE(13791)); t21217; });
(void)(co_await Each{({ const Value t21218 = S37_15804; ({ const Value t21219[] = {({ const Value t21220 = k_15806; ({ const Value t21221[] = {TX(1259), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t21220, NM(1066), SITE(13792), t21221, uint32_t(3)); }); }), ({ const Value t21222 = a2_15805; ({ const Value t21223[] = {TX(1086), Value(2.6)}; invoke(t21222, NM(1066), SITE(13793), t21223, uint32_t(2)); }); })}; invoke(t21218, NM(300), SITE(13794), t21219, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21224 = S37_15804; ({ const Value t21225[] = {({ const Value t21226 = a2_15805; ({ const Value t21227[] = {TX(361), Value(3.0)}; invoke(t21226, NM(1066), SITE(13795), t21227, uint32_t(2)); }); }), ({ const Value t21228 = k_15806; ({ const Value t21229[] = {TX(361), Value(3.0)}; invoke(t21228, NM(1066), SITE(13796), t21229, uint32_t(2)); }); })}; invoke(t21224, NM(300), SITE(13797), t21225, uint32_t(2)); }); })});
(void)({ const Value t21230 = S37_15804; ({ const Value t21231[] = {TX(1290), Value((-16.0)), k_15806}; invoke(t21230, NM(1048), SITE(13798), t21231, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21232 = S37_15804; ({ const Value t21233[] = {({ const Value t21234 = k_15806; ({ const Value t21235[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t21234, NM(581), SITE(13799), t21235, uint32_t(2)); }); }), ({ const Value t21236 = a2_15805; ({ const Value t21237[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t21236, NM(581), SITE(13800), t21237, uint32_t(2)); }); })}; invoke(t21232, NM(300), SITE(13801), t21233, uint32_t(2)); }); })});
co_return undefined;
}
Value w1383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42445
static Sleeper g1472(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16007 = c[0]; 
Value L3_16008 = get(get(S37_16007, NM(577), SITE(15049)), NM(79), SITE(15050)); Value b_16009 = ({ const Value t22994 = S37_16007; ({ const Value t22995[] = {(equal(L3_16008, TX(35)) ? TX(1487) : (equal(L3_16008, TX(62)) ? TX(1488) : TX(781))), null, made(SHAPE(290), {Value((num(element(get(S37_16007, NM(348), SITE(15051)), 0.0)) - 3.0)), get(S37_16007, NM(139), SITE(15052)), Value(3.0), ({ const Value t22996 = S37_16007; ({ const Value t22997[] = {TX(1489), TX(1490), TX(1312)}; invoke(t22996, NM(1063), SITE(15053), t22997, uint32_t(3)); }); })})}; invoke(t22994, NM(1065), SITE(15054), t22995, uint32_t(3)); }); }); Value l_16010 = ({ const Value t22998[] = {S37_16007, TX(1008), Value(3.0), TX(9)}; call(G.group3_1478, undefined, t22998, uint32_t(4)); });
(void)({ const Value t22999 = S37_16007; ({ const Value t23000[] = {TX(781), Value((-6.0)), b_16009}; invoke(t22999, NM(1048), SITE(15055), t23000, uint32_t(3)); }); });
(void)({ const Value t23001 = S37_16007; ({ const Value t23002[] = {({ const Value t23003 = S37_16007; ({ Arr* t23004 = array(1); spread(t23004, ({ const Value t23005 = l_16010; ({ const Value t23006[] = {Value(function(w1473, "", 2, {S37_16007}, 2))}; invoke(t23005, NM(16), SITE(15056), t23006, uint32_t(1)); }); })); const Value t23004r = invoke(t23003, NM(300), SITE(15057), t23004->a, uint32_t(t23004->n)); keep(t23004); t23004r; }); })}; invoke(t23001, NM(343), SITE(15058), t23002, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23007 = b_16009; ({ const Value t23008[] = {get(S37_16007, NM(7), SITE(15059)), get(S37_16007, NM(139), SITE(15060)), made(SHAPE(229), {Value(3.0)})}; invoke(t23007, NM(1062), SITE(15061), t23008, uint32_t(3)); }); })});
(void)({ const Value t23009 = S37_16007; ({ const Value t23010[] = {TX(1318), Value((-8.0)), element(l_16010, 0.0)}; invoke(t23009, NM(1048), SITE(15062), t23010, uint32_t(3)); }); });
(void)({ const Value t23011 = S37_16007; ({ const Value t23012[] = {({ const Value t23013 = S37_16007; ({ Arr* t23014 = array(1); spread(t23014, ({ const Value t23015 = l_16010; ({ const Value t23016[] = {Value(function(w1474, "", 1, {}, 2))}; invoke(t23015, NM(16), SITE(15063), t23016, uint32_t(1)); }); })); const Value t23014r = invoke(t23013, NM(300), SITE(15064), t23014->a, uint32_t(t23014->n)); keep(t23014); t23014r; }); })}; invoke(t23011, NM(343), SITE(15065), t23012, uint32_t(1)); }); });
(void)({ const double t23017 = 1.0; set(b_16009, NM(916), Value(t23017), SITE(15066)); t23017; });
(void)(co_await Each{({ const Value t23018 = S37_16007; ({ const Value t23019[] = {Value(4.0)}; invoke(t23018, NM(1001), SITE(15067), t23019, uint32_t(1)); }); })});
(void)({ const double t23020 = 0.0; set(b_16009, NM(916), Value(t23020), SITE(15068)); t23020; });
Value m3_16011 = ({ const Value t23021 = S37_16007; ({ const Value t23022[] = {(equal(L3_16008, TX(35)) ? TX(1083) : TX(40)), TX(13)}; invoke(t23021, NM(1064), SITE(15069), t23022, uint32_t(2)); }); });
(void)({ const Value t23023 = (equal(L3_16008, TX(35)) ? TX(1004) : TX(1266)); set(m3_16011, NM(58), t23023, SITE(15070)); t23023; });
(void)(co_await Each{({ const Value t23024 = m3_16011; ({ const Value t23025[] = {Value((num(get(S37_16007, NM(7), SITE(15071))) - 3.0)), get(S37_16007, NM(139), SITE(15072)), made(SHAPE(240), {Value(true)})}; invoke(t23024, NM(1062), SITE(15073), t23025, uint32_t(3)); }); })});
(void)({ const Value t23026 = S37_16007; ({ const Value t23027[] = {TX(1062), Value((-10.0)), m3_16011}; invoke(t23026, NM(1048), SITE(15074), t23027, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23028 = m3_16011; ({ const Value t23029[] = {TX(361), Value(2.0), made(SHAPE(231), {Value(1.0)})}; invoke(t23028, NM(1066), SITE(15075), t23029, uint32_t(3)); }); })});
{ double i_16015 = 0.0;
for (; (i_16015 < 2.0); (i_16015 = (i_16015 + 1.0))) {
{
(void)(co_await Each{({ const Value t23031 = b_16009; ({ const Value t23032[] = {add(get(S37_16007, NM(7), SITE(15076)), Value(3.6)), get(S37_16007, NM(139), SITE(15077)), made(SHAPE(229), {Value(2.6)})}; invoke(t23031, NM(1062), SITE(15078), t23032, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23033 = m3_16011; ({ const Value t23034[] = {Value((num(get(b_16009, NM(7), SITE(15079))) - 1.7)), get(S37_16007, NM(139), SITE(15080)), made(SHAPE(240), {Value(true)})}; invoke(t23033, NM(1062), SITE(15081), t23034, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23035 = b_16009; ({ const Value t23036[] = {Value((num(get(S37_16007, NM(7), SITE(15082))) - 1.0)), get(S37_16007, NM(139), SITE(15083)), made(SHAPE(229), {Value(2.0)})}; invoke(t23035, NM(1062), SITE(15084), t23036, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23037 = m3_16011; ({ const Value t23038[] = {TX(1259), Value(1.4)}; invoke(t23037, NM(1066), SITE(15085), t23038, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t23039 = m3_16011; ({ const Value t23040[] = {TX(1267), Value(1.2), made(SHAPE(231), {Value(1.0)})}; invoke(t23039, NM(1066), SITE(15086), t23040, uint32_t(3)); }); })});
(void)({ const Value t23041 = ({ 0.0; undefined; }); set(m3_16011, NM(58), t23041, SITE(15087)); t23041; });
(void)({ const Value t23042 = m3_16011; set(b_16009, NM(1098), t23042, SITE(15088)); t23042; });
(void)({ const bool t23043 = true; set(b_16009, NM(1069), Value(t23043), SITE(15089)); t23043; });
(void)({ const double t23044 = 1.9; set(b_16009, NM(1080), Value(t23044), SITE(15090)); t23044; });
(void)({ const double t23045 = 1.0; set(b_16009, NM(1099), Value(t23045), SITE(15091)); t23045; });
(void)(co_await Each{({ const Value t23046 = m3_16011; ({ const Value t23047[] = {TX(1006), Value(2.4)}; invoke(t23046, NM(1066), SITE(15092), t23047, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23048 = m3_16011; ({ const Value t23049[] = {Value((-1.0)), made(SHAPE(229), {Value(1.0)})}; invoke(t23048, NM(581), SITE(15093), t23049, uint32_t(2)); }); })});
co_return undefined;
}
Value w1472(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1472(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42899
static Sleeper g1524(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16143 = c[0]; 
Value l_16144 = ({ const Value t23813 = global(NM(175), SITE(15561)); ({ const Value t23814[] = {made(SHAPE(12), {({ const Value t23815 = S37_16143; ({ const Value t23816[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t23815, NM(1063), SITE(15562), t23816, uint32_t(3)); }); })}), Value(function(w1525, "", 2, {S37_16143}, 2))}; invoke(t23813, NM(131), SITE(15563), t23814, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23817 = S37_16143; ({ Arr* t23818 = array(1); spread(t23818, ({ const Value t23819 = l_16144; ({ const Value t23820[] = {Value(function(w1526, "", 2, {}, 2))}; invoke(t23819, NM(16), SITE(15564), t23820, uint32_t(1)); }); })); const Value t23818r = invoke(t23817, NM(300), SITE(15565), t23818->a, uint32_t(t23818->n)); keep(t23818); t23818r; }); })});
(void)({ const Value t23821 = l_16144; ({ const Value t23822[] = {Value(function(w1527, "", 2, {}, 2))}; invoke(t23821, NM(21), SITE(15566), t23822, uint32_t(1)); }); });
{ double i_16151 = 0.0;
for (; (i_16151 < 3.0); (i_16151 = (i_16151 + 1.0))) {
{
(void)(co_await Each{({ const Value t23824 = S37_16143; ({ Arr* t23825 = array(1); spread(t23825, ({ const Value t23826 = l_16144; ({ const Value t23827[] = {Value(function(w1528, "", 2, {S37_16143}, 2))}; invoke(t23826, NM(16), SITE(15567), t23827, uint32_t(1)); }); })); const Value t23825r = invoke(t23824, NM(300), SITE(15568), t23825->a, uint32_t(t23825->n)); keep(t23825); t23825r; }); })});
}
} }
(void)(co_await Each{({ const Value t23828 = S37_16143; ({ Arr* t23829 = array(1); spread(t23829, ({ const Value t23830 = l_16144; ({ const Value t23831[] = {Value(function(w1529, "", 1, {}, 2))}; invoke(t23830, NM(16), SITE(15569), t23831, uint32_t(1)); }); })); const Value t23829r = invoke(t23828, NM(300), SITE(15570), t23829->a, uint32_t(t23829->n)); keep(t23829); t23829r; }); })});
co_return undefined;
}
Value w1524(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1524(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43685
Value w1620(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16428 = c[0]; 
return ({ const Value t25621 = a2_16428; ({ const Value t25622[] = {Value((-1.0)), G.slow2_1487}; invoke(t25621, NM(581), SITE(16716), t25622, uint32_t(2)); }); });
}
// function 45341
static Sleeper g1679(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16638 = c[0]; 
Value v_16639 = ({ const Value t26875 = S37_16638; ({ const Value t26876[] = {({ Obj* t26877 = object(4); copyInto(t26877, ({ const Value t26878 = S37_16638; ({ const Value t26879[] = {TX(996)}; invoke(t26878, NM(696), SITE(17546), t26879, uint32_t(1)); }); })); t26877->put(NM(104), Value(0.0)); t26877->put(NM(165), Value(0.0)); t26877->put(NM(166), Value(0.0)); Value{t26877}; }), TX(9)}; invoke(t26875, NM(1064), SITE(17547), t26876, uint32_t(2)); }); });
(void)({ const double t26880 = 0.82; set(v_16639, NM(164), Value(t26880), SITE(17548)); t26880; });
(void)({ const double t26881 = 1.0; set(v_16639, NM(1111), Value(t26881), SITE(17549)); t26881; });
(void)(co_await Each{({ const Value t26882 = v_16639; ({ const Value t26883[] = {add(get(S37_16638, NM(7), SITE(17550)), Value(1.6)), get(S37_16638, NM(139), SITE(17551)), made(SHAPE(229), {Value(0.5)})}; invoke(t26882, NM(1062), SITE(17552), t26883, uint32_t(3)); }); })});
(void)({ const double t26884 = (-1.0); set(v_16639, NM(145), Value(t26884), SITE(17553)); t26884; });
Value a2_16640 = ({ const Value t26885 = S37_16638; ({ const Value t26886[] = {TX(1003), TX(13), Value(14.1)}; invoke(t26885, NM(1064), SITE(17554), t26886, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26887 = S37_16638; ({ const Value t26888[] = {({ const Value t26889 = v_16639; ({ const Value t26890[] = {TX(70), Value(9.0)}; invoke(t26889, NM(1066), SITE(17555), t26890, uint32_t(2)); }); }), ({ const Value t26891 = a2_16640; ({ const Value t26892[] = {Value((num(get(S37_16638, NM(7), SITE(17556))) - 3.0)), Value(14.1), G.slow3_1505}; invoke(t26891, NM(1062), SITE(17557), t26892, uint32_t(3)); }); })}; invoke(t26887, NM(300), SITE(17558), t26888, uint32_t(2)); }); })});
(void)({ const double t26893 = 1.0; set(a2_16640, NM(145), Value(t26893), SITE(17559)); t26893; });
(void)(co_await Each{({ const Value t26894 = a2_16640; ({ const Value t26895[] = {TX(1259), Value(1.6)}; invoke(t26894, NM(1066), SITE(17560), t26895, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26896 = S37_16638; ({ const Value t26897[] = {({ const Value t26898 = v_16639; ({ const Value t26899[] = {TX(361), Value(2.6)}; invoke(t26898, NM(1066), SITE(17561), t26899, uint32_t(2)); }); }), ({ const Value t26900 = a2_16640; ({ const Value t26901[] = {TX(69), Value(3.0)}; invoke(t26900, NM(1066), SITE(17562), t26901, uint32_t(2)); }); })}; invoke(t26896, NM(300), SITE(17563), t26897, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26902 = a2_16640; ({ const Value t26903[] = {TX(1291), Value(2.4)}; invoke(t26902, NM(1066), SITE(17564), t26903, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26904 = v_16639; ({ const Value t26905[] = {TX(1241), Value(2.2)}; invoke(t26904, NM(1066), SITE(17565), t26905, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26906 = a2_16640; ({ const Value t26907[] = {TX(1060), Value(4.0), made(SHAPE(235), {Value((-1.0)), TX(68)})}; invoke(t26906, NM(1066), SITE(17566), t26907, uint32_t(3)); }); })});
(void)({ const double t26908 = 1.0; set(v_16639, NM(145), Value(t26908), SITE(17567)); t26908; });
(void)(co_await Each{({ const Value t26909 = v_16639; ({ const Value t26910[] = {add(element(get(S37_16638, NM(348), SITE(17568)), 1.0), Value(3.0)), get(S37_16638, NM(139), SITE(17569)), made(SHAPE(229), {Value(0.9)})}; invoke(t26909, NM(1062), SITE(17570), t26910, uint32_t(3)); }); })});
(void)({ const bool t26911 = true; set(v_16639, NM(1070), Value(t26911), SITE(17571)); t26911; });
(void)(co_await Each{({ const Value t26912 = a2_16640; ({ const Value t26913[] = {TX(1006), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t26912, NM(1066), SITE(17572), t26913, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26914 = a2_16640; ({ const Value t26915[] = {TX(1320), Value(2.4)}; invoke(t26914, NM(1066), SITE(17573), t26915, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26916 = a2_16640; ({ const Value t26917[] = {TX(1114), Value(2.0)}; invoke(t26916, NM(1066), SITE(17574), t26917, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26918 = a2_16640; ({ const Value t26919[] = {Value((-1.0)), G.slow3_1505}; invoke(t26918, NM(581), SITE(17575), t26919, uint32_t(2)); }); })});
co_return undefined;
}
Value w1679(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1679(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mass 49821
Value f1796(Value l_17389, Value r_17390, Value x_17391, Value foot8_17392, Value tall2_17393, double wa_17394, Value full_17395, Value lean5_17396, Value z_17397) { if (missing(full_17395)) full_17395 = Value(1.4); if (missing(lean5_17396)) lean5_17396 = Value(0.0); if (missing(z_17397)) z_17397 = Value(0.0); 
double y_17398 = 0.0;
{ double g_17399 = 0.0;
for (; (g_17399 < 30.0); (g_17399 = (g_17399 + 1.0))) {
{
double u_17400 = (y_17398 / num(tall2_17393)); double hw_17401 = ((wa_17394 * Jpow(Jmax(0.0, (1.0 - Jpow(u_17400, num(full_17395)))), 0.62)) * num(({ const Value t28852[] = {Value(0.86), Value(1.12)}; call(r_17390, undefined, t28852, uint32_t(2)); })));
if (((u_17400 > 0.93) || (hw_17401 < 0.012))) {
break;
}
double R02_17402 = ({ double t28855 = (num(tall2_17393) * 0.36); Jmin(Jmin((hw_17401 * 0.72), t28855), ({ double t28854 = (num(tall2_17393) * 0.1); Jmax(t28854, (hw_17401 * num(({ const Value t28853[] = {Value(0.36), Value(0.52)}; call(r_17390, undefined, t28853, uint32_t(2)); })))); })); }); double n3_17403 = Jmax(1.0, Jround((((hw_17401 - (R02_17402 * 0.6)) * 2.0) / (R02_17402 * 1.15))));
(void)({ const Value t28856 = l_17389; ({ const Value t28857[] = {listed({add(x_17391, Value((num(lean5_17396) * y_17398))), add(add(foot8_17392, Value(y_17398)), Value((R02_17402 * 0.3))), Value((num(z_17397) - (hw_17401 * 0.5))), Value(Jmin((hw_17401 * 0.86), ((num(tall2_17393) - y_17398) * 0.62)))})}; invoke(t28856, NM(2), SITE(19081), t28857, uint32_t(1)); }); });
{ double k_17404 = 0.0;
for (; (k_17404 < n3_17403); (k_17404 = (k_17404 + 1.0))) {
{
Value q2_17405 = ((n3_17403 > 1.0) ? Value((((num(({ double t28860 = k_17404; add(Value(t28860), ({ const Value t28859[] = {Value((-0.3)), Value(0.3)}; call(r_17390, undefined, t28859, uint32_t(2)); })); })) / (n3_17403 - 1.0)) * 2.0) - 1.0)) : ({ const Value t28861[] = {Value((-0.15)), Value(0.15)}; call(r_17390, undefined, t28861, uint32_t(2)); })); double R5_17406 = (R02_17402 * num(({ const Value t28862[] = {Value(0.72), Value(1.25)}; call(r_17390, undefined, t28862, uint32_t(2)); })));
(void)({ const Value t28863 = l_17389; ({ const Value t28864[] = {listed({({ Value t28865 = add(x_17391, Value((num(lean5_17396) * y_17398))); add(t28865, Value((num(q2_17405) * (hw_17401 - (R5_17406 * 0.7))))); }), ({ Value t28867 = add(foot8_17392, Value(y_17398)); add(t28867, Value((R5_17406 * num(({ const Value t28866[] = {Value(0.1), Value(0.55)}; call(r_17390, undefined, t28866, uint32_t(2)); }))))); }), Value((num(add(z_17397, Value(((0.5 * hw_17401) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_17405) * num(q2_17405))))))))) - (R5_17406 * 0.4))), Value(R5_17406)})}; invoke(t28863, NM(2), SITE(19082), t28864, uint32_t(1)); }); });
}
} }
(void)(y_17398 = ({ double t28869 = y_17398; (t28869 + (R02_17402 * num(({ const Value t28868[] = {Value(0.62), Value(0.92)}; call(r_17390, undefined, t28868, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// f3 50269
Value w1803(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17513 = c.fn->held_()[0]; const double W9_17484 = num(c.fn->held_()[1]); const double e_17514 = num(c.fn->held_()[2]); const Value kind3_17477 = c.fn->held_()[3];  Value x_17515 = c[0]; Value y_17516 = c[1]; 
(void)({ const Value t29066[] = {x_17515, y_17516}; call(q2_17513, undefined, t29066, uint32_t(2)); });
(void)(G.A_1634 = Value(({ Value t29072 = G.A_1634; (num(t29072) * ({ double t29071 = ({ Value t29069 = ({ const Value t29067[] = {Value(Jmin(num(x_17515), (W9_17484 - num(x_17515)))), Value(0.0), Value((e_17514 * W9_17484))}; call(G.ease_259, undefined, t29067, uint32_t(3)); }); (num(t29069) * (1.0 - num(({ const Value t29068[] = {y_17516, Value(0.9), Value(0.995)}; call(G.ease_259, undefined, t29068, uint32_t(3)); })))); }); (t29071 * num((((equal(kind3_17477, TX(1677)) || equal(kind3_17477, TX(1678))) || equal(kind3_17477, TX(678))) ? Value(1.0) : ({ const Value t29070[] = {y_17516, Value(0.0), Value(0.05)}; call(G.ease_259, undefined, t29070, uint32_t(3)); })))); })); })));
return undefined;
}
// function 52147
Value w1852(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18216 = c.fn->held_()[0]; const double day17_18219 = num(c.fn->held_()[1]);  Value l_18225 = c[0]; 
(void)({ const Value t30255 = G.SUNS_1729; ({ const Value t30256[] = {world_18216, made(SHAPE(354), {Value(day17_18219), l_18225})}; invoke(t30255, NM(200), SITE(19859), t30256, uint32_t(2)); }); });
return l_18225;
}
// function 55813
Value w1931(const Call& c) { Globals& G = *now_; (void)c;   const Value o_18650 = c.fn->held_()[0]; Box* q2_18792 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_18651 = c.fn->held_()[2];  Value p_18793 = c[0]; Value x_18794 = c[1]; Value y_18795 = c[2]; Value k_18796 = c[3]; 
if ((!equal(get(p_18793, NM(164), SITE(20430)), TX(185)) || ({ double t31432 = ({ Value t31431 = add(get(p_18793, NM(141), SITE(20431)), Value(3000.0)); Jmod(num(t31431), num(lengthOf(get(o_18650, NM(1328), SITE(20432)), SITE(20433)))); }); !equal(Value(t31432), q2_18792->v); }))) {
return undefined;
}
{ double e_18797 = 0.0;
for (; (e_18797 < 9.0); (e_18797 = (e_18797 + 1.0))) {
{
Value r_18798 = ({ const Value t31434[] = {Value(((0.07 + (0.05 * num(({ const Value t31435[] = {get(p_18793, NM(141), SITE(20434)), Value((110.0 + e_18797))}; call(G.hash_260, undefined, t31435, uint32_t(2)); })))) * num(k_18796))), Value(0.45), Value(1.3)}; call(G.clamp4_256, undefined, t31434, uint32_t(3)); }); double d_18799 = (num(({ Value t31438 = ({ const Value t31436[] = {get(p_18793, NM(141), SITE(20435)), Value((80.0 + e_18797))}; call(G.hash_260, undefined, t31436, uint32_t(2)); }); add(t31438, ({ const Value t31437[] = {get(p_18793, NM(141), SITE(20436)), Value((120.0 + e_18797))}; call(G.hash_260, undefined, t31437, uint32_t(2)); })); })) - 1.0); Value X_18800 = add(x_18794, Value(((d_18799 * 3.4) * num(k_18796)))); double Y_18801 = ({ double t31440 = (num(y_18795) - (0.3 * num(k_18796))); (t31440 + ((((num(({ const Value t31439[] = {get(p_18793, NM(141), SITE(20437)), Value((90.0 + e_18797))}; call(G.hash_260, undefined, t31439, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_18799))) * 2.0) * num(k_18796))); });
(void)({ const Value t31441 = c2_18651; ({ const Value t31442[] = {Value((num(X_18800) - num(r_18798))), Value(Y_18801)}; invoke(t31441, NM(187), SITE(20438), t31442, uint32_t(2)); }); });
(void)({ const Value t31443 = c2_18651; ({ const Value t31444[] = {X_18800, Value((Y_18801 - (num(r_18798) * 0.8)))}; invoke(t31443, NM(186), SITE(20439), t31444, uint32_t(2)); }); });
(void)({ const Value t31445 = c2_18651; ({ const Value t31446[] = {add(X_18800, r_18798), Value(Y_18801)}; invoke(t31445, NM(186), SITE(20440), t31446, uint32_t(2)); }); });
(void)({ const Value t31447 = c2_18651; ({ const Value t31448[] = {X_18800, Value((Y_18801 + (num(r_18798) * 0.6)))}; invoke(t31447, NM(186), SITE(20441), t31448, uint32_t(2)); }); });
(void)({ const Value t31449 = c2_18651; invoke(t31449, NM(185), SITE(20442), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 56086
Value w1939(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_18827 = c.fn->held_()[0]; const Value world_18813 = c.fn->held_()[1];  Value X_18843 = c[0]; 
return Value(({ Value t31667 = f1934(X_18843, world_18813); (num(t31667) - G.OURS_265); }));
}
// trace3 56139
Value f1947(Value m3_18887, double s0_18888, Value c2_18810, Value PX_18811, Value PY_18812, Value H6_18820) { if (missing(s0_18888)) s0_18888 = 0.0; 
return ({ const Value t31693 = get(m3_18887, NM(254), SITE(20684)); ({ const Value t31694[] = {Value(function(w1948, "", 2, {m3_18887, Value(s0_18888), c2_18810, PX_18811, PY_18812, H6_18820}, 2))}; invoke(t31693, NM(21), SITE(20685), t31694, uint32_t(1)); }); });
}
// arrows 56530
Value f2031(Value K_19240, Value R5_19241, Value col_19242, Value at15_19243) { Globals& G = *now_; 
const Value t32153 = K_19240; needObject(t32153); Value c2_19244 = get(t32153, NM(160), SITE(20960)); Value PX_19245 = get(t32153, NM(323), SITE(20961)); Value PY_19246 = get(t32153, NM(324), SITE(20962)); Value world_19247 = get(t32153, NM(150), SITE(20963)); Value css12_19248 = get(t32153, NM(263), SITE(20964)); Value smear_19249 = get(t32153, NM(398), SITE(20965)); Value H6_19250 = get(world_19247, NM(42), SITE(20966));
if (less(smear_19249, Value(6.0), 1)) {
return undefined;
}
for (Walk t32154(({ const Value t32155 = world_19247; ({ const Value t32156[] = {Value((num(get(R5_19241, NM(148), SITE(20967))) - 200.0)), add(get(R5_19241, NM(149), SITE(20968)), Value(60.0))}; invoke(t32155, NM(432), SITE(20969), t32156, uint32_t(2)); }); })); t32154.next();) { Value e_19251 = t32154.now();
{
if ((less(get(e_19251, NM(145), SITE(20970)), Value(0.0), 0) || !({ Value t32157 = get(e_19251, NM(534), SITE(20971)); less(t32157, get(e_19251, NM(131), SITE(20972)), 0); }))) {
continue;
}
for (Walk t32158(listed({Value(150.0), Value(100.0), Value(55.0)})); t32158.next();) { Value d_19252 = t32158.now();
{
double X_19253 = (num(get(e_19251, NM(78), SITE(20973))) - num(d_19252));
if (((X_19253 < (num(get(R5_19241, NM(148), SITE(20974))) - 8.0)) || less(Value(X_19253), add(get(R5_19241, NM(149), SITE(20975)), Value(2.0)), 1))) {
continue;
}
double z_19254 = ({ double t32160 = G.OURS_265; (t32160 + ({ double t32159 = G.LANE_264; (t32159 * (num(get(e_19251, NM(131), SITE(20976))) - 1.0)); })); }); Value p_19255 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at15_19243; undefined; });
(void)({ const Value t32161 = c2_19244; invoke(t32161, NM(180), SITE(20977), nullptr, uint32_t(0)); });
(void)({ const Value t32162 = p_19255; ({ const Value t32163[] = {Value(function(w2032, "", 2, {c2_19244, PX_19245, Value(X_19253), Value(z_19254), PY_19246, H6_19250}, 2))}; invoke(t32162, NM(21), SITE(20978), t32163, uint32_t(1)); }); });
(void)({ const Value t32164 = c2_19244; invoke(t32164, NM(185), SITE(20979), nullptr, uint32_t(0)); });
(void)({ const Value t32166 = ({ const Value t32165[] = {col_19242, Value((0.8 / (1.0 + (num(smear_19249) * 0.4))))}; call(css12_19248, undefined, t32165, uint32_t(2)); }); set(c2_19244, NM(27), t32166, SITE(20980)); t32166; });
(void)({ const Value t32167 = c2_19244; invoke(t32167, NM(182), SITE(20981), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// lights 56575
Value f2035(Value K_19281, Value time_19282) { Globals& G = *now_; 
Value out10_19283 = Value(array()); const Value t32234 = K_19281; needObject(t32234); Value c2_19284 = get(t32234, NM(160), SITE(21021)); Value PX_19285 = get(t32234, NM(323), SITE(21022)); Value PY_19286 = get(t32234, NM(324), SITE(21023)); Value world_19287 = get(t32234, NM(150), SITE(21024)); Value css12_19288 = get(t32234, NM(263), SITE(21025)); Value mixc17_19289 = get(t32234, NM(264), SITE(21026)); Value L3_19290 = get(t32234, NM(192), SITE(21027)); Value near13_19291 = get(t32234, NM(218), SITE(21028)); Value f3_19292 = get(t32234, NM(202), SITE(21029)); Value dz_19293 = get(t32234, NM(314), SITE(21030)); Value BLACK22_19294 = get(t32234, NM(1163), SITE(21031)); Value box10_19295 = get(t32234, NM(113), SITE(21032)); Value right_19296 = get(t32234, NM(327), SITE(21033)); Value smear_19297 = get(t32234, NM(398), SITE(21034)); Value kind3_19298 = ({ const Value t32240 = ({ const Value t32239 = ({ Value t32236; t32236 = ({ const Value t32237 = get(get(world_19287, NM(79), SITE(21035)), NM(73), SITE(21036)); if (t32237.none()) goto L32235; get(t32237, NM(57), SITE(21037)); }); L32235: t32236; }); truthy(t32239) ? t32239 : ({ Value t32238 = made(SHAPE(367), {TX(1840), TX(1840), TX(194), TX(1840)}); element(t32238, get(get(world_19287, NM(79), SITE(21038)), NM(50), SITE(21039))); }); }); truthy(t32240) ? t32240 : TX(1661); });
for (Walk t32241(near13_19291); t32241.next();) { Value i_19299 = t32241.now();
{
if (!equal(get(i_19299, NM(57), SITE(21040)), TX(230))) {
continue;
}
Value q2_19300 = ({ const Value t32242 = world_19287; ({ const Value t32243[] = {get(i_19299, NM(78), SITE(21041))}; invoke(t32242, NM(147), SITE(21042), t32243, uint32_t(1)); }); }); Value zf_19301 = add(({ const Value t32244[] = {q2_19300}; call(G.farOf_275, undefined, t32244, uint32_t(1)); }), Value(0.9)); double zn_19302 = (num(({ const Value t32245[] = {q2_19300}; call(G.nearOf_274, undefined, t32245, uint32_t(1)); })) - 0.7);
if ((({ Value t32247 = ({ const Value t32246[] = {add(get(i_19299, NM(78), SITE(21043)), Value(14.0)), zf_19301}; call(PX_19285, undefined, t32246, uint32_t(2)); }); less(t32247, Value((num(get(box10_19295, NM(7), SITE(21044))) - 60.0)), 0); }) || ({ Value t32249 = ({ const Value t32248[] = {Value((num(get(i_19299, NM(78), SITE(21045))) - 14.0)), zf_19301}; call(PX_19285, undefined, t32248, uint32_t(2)); }); less(t32249, add(right_19296, Value(60.0)), 1); }))) {
continue;
}
const Value t32250 = listOf(f23(i_19299, time_19282, get(world_19287, NM(79), SITE(21046)))); Value now4_19303 = element(t32250, 0.0);

if (equal(kind3_19298, TX(1661))) {
{
(void)f2037(zf_19301, Value((num(get(i_19299, NM(78), SITE(21047))) - 9.0)), 3.0, 0.0, out10_19283, f3_19292, dz_19293, PX_19285, PY_19286, world_19287, mixc17_19289, L3_19290, kind3_19298, smear_19297, css12_19288, c2_19284, BLACK22_19294, now4_19303);
(void)f2037(Value(zn_19302), Value((num(get(i_19299, NM(78), SITE(21048))) - 9.4)), 3.0, 0.0, out10_19283, f3_19292, dz_19293, PX_19285, PY_19286, world_19287, mixc17_19289, L3_19290, kind3_19298, smear_19297, css12_19288, c2_19284, BLACK22_19294, now4_19303);
}
} else {
{
(void)f2037(zf_19301, add(get(i_19299, NM(78), SITE(21049)), Value(9.0)), 5.2, (-2.4), out10_19283, f3_19292, dz_19293, PX_19285, PY_19286, world_19287, mixc17_19289, L3_19290, kind3_19298, smear_19297, css12_19288, c2_19284, BLACK22_19294, now4_19303);
(void)f2037(Value(zn_19302), Value((num(get(i_19299, NM(78), SITE(21050))) - 10.0)), 3.0, 0.0, out10_19283, f3_19292, dz_19293, PX_19285, PY_19286, world_19287, mixc17_19289, L3_19290, kind3_19298, smear_19297, css12_19288, c2_19284, BLACK22_19294, now4_19303);
}
}
}
}
return out10_19283;
}
// foam 59645
double f2150(double i_20731, Value world_19902, double n3_20706, double i0_20709, Box* time_19915, Value z_20707) { Globals& G = *now_; 
return ({ Value t35948 = ({ const Value t35944[] = {Value(({ double t35946 = (0.35 + (0.9 * num(({ const Value t35945[] = {get(world_19902, NM(137), SITE(23127)), Value((759.0 + n3_20706)), Value(((i0_20709 + i_20731) * 0.83))}; call(G.noise_261, undefined, t35945, uint32_t(3)); })))); (t35946 + (0.35 * std::sin(((num(time_19915->v) * 0.8) + ((i0_20709 + i_20731) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_256, undefined, t35944, uint32_t(3)); }); (num(t35948) * num(({ const Value t35947[] = {Value((1500.0 / num(z_20707))), Value(0.5), Value(1.5)}; call(G.clamp4_256, undefined, t35947, uint32_t(3)); }))); });
}
// top3 61106
double f2259(Value X_21585, Value q2_21568, Value world_19902) { Globals& G = *now_; 
return (({ double t38447 = ({ Value t38446 = get(q2_21568, NM(455), SITE(24583)); (num(t38446) * num(({ const Value t38444[] = {Value(({ double t38445 = (num(X_21585) - num(get(q2_21568, NM(126), SITE(24584)))); Jmin(t38445, (num(get(q2_21568, NM(127), SITE(24585))) - num(X_21585))); })), Value(0.0), Value(26.0)}; call(G.ease_259, undefined, t38444, uint32_t(3)); }))); }); (t38447 * (1.0 + (0.3 * f2258(X_21585, MISSING, world_19902)))); }) + 0.15);
}
Value w2259(const Call& c) { (void)c; const Value q2_21568 = c.fn->held_()[0]; const Value world_19902 = c.fn->held_()[1]; return Value(f2259(c[0], q2_21568, world_19902)); }
// function 62318
Value w2352(const Call& c) { (void)c;     Value v2_22164 = c[0]; 
return Value((num(v2_22164) * 0.97));
}
// airy2 58324
double f2383(Value z_22358, Value st4_19903, Box* here3_19928) { 
return (truthy(get(st4_19903, NM(1379), SITE(25690))) ? 0.0 : (1.0 - std::exp(({ double t40320 = ((-3.912) * num(z_22358)); (t40320 / num(get(here3_19928->v, NM(205), SITE(25689)))); }))));
}
Value w2383(const Call& c) { (void)c; const Value st4_19903 = c.fn->held_()[0]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2383(c[0], st4_19903, here3_19928)); }
// inTown2 61773
Value f2464(Value X_22741, Box* near13_20044) { 
return ({ const Value t40720 = near13_20044->v; ({ const Value t40721[] = {Value(function(w2465, "", 1, {X_22741}, 2))}; invoke(t40720, NM(56), SITE(25922), t40721, uint32_t(1)); }); });
}
// r 65981
Value f2549(double n4_23208, Value o_23183) { Globals& G = *now_; 
return ({ const Value t41779[] = {get(o_23183, NM(137), SITE(26739)), Value(n4_23208)}; call(G.hash_260, undefined, t41779, uint32_t(2)); });
}
// y 67746
Value f2617(Value X_23687, Value zz_23688, Value K_23662, Value land2_23670) { 
return ({ const Value t42739 = K_23662; ({ const Value t42740[] = {(less(zz_23688, Value(60.0), 0) ? ({ const Value t42741 = get(K_23662, NM(150), SITE(27303)); ({ const Value t42742[] = {X_23687}; invoke(t42741, NM(42), SITE(27304), t42742, uint32_t(1)); }); }) : ({ const Value t42743 = land2_23670; ({ const Value t42744[] = {X_23687, zz_23688}; invoke(t42743, NM(54), SITE(27305), t42744, uint32_t(2)); }); })), zz_23688}; invoke(t42739, NM(324), SITE(27306), t42740, uint32_t(2)); }); });
}
// tiles3 68345
Value f2679(double a2_24109, double b_24110, double W9_24111, double h4_24112, double e_24113, Value P15_24096, Value t_24102) { 
(void)({ const Value t43587 = P15_24096; ({ const Value t43588[] = {listed({listed({Value((a2_24109 - 0.5)), Value(b_24110)}), listed({Value((a2_24109 + e_24113)), Value((b_24110 + h4_24112))}), listed({Value(((a2_24109 + W9_24111) - e_24113)), Value((b_24110 + h4_24112))}), listed({Value(((a2_24109 + W9_24111) + 0.5)), Value(b_24110)})}), ({ const Value t43589 = P15_24096; ({ const Value t43590[] = {t_24102}; invoke(t43589, NM(279), SITE(27796), t43590, uint32_t(1)); }); })}; invoke(t43587, NM(275), SITE(27797), t43588, uint32_t(2)); }); });
if ((less(get(P15_24096, NM(265), SITE(27798)), Value(5.0), 1) && !truthy(get(P15_24096, NM(273), SITE(27799))))) {
(void)({ const Value t43591 = P15_24096; ({ const Value t43592[] = {({ const Value t43593 = global(NM(175), SITE(27800)); ({ const Value t43594[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w2680, "", 2, {Value(a2_24109), Value(e_24113), Value(b_24110), Value(h4_24112), Value(W9_24111)}, 2))}; invoke(t43593, NM(131), SITE(27801), t43594, uint32_t(2)); }); }), ({ const Value t43595 = t_24102; ({ const Value t43596[] = {Value(function(w2681, "", 1, {}, 2))}; invoke(t43595, NM(16), SITE(27802), t43596, uint32_t(1)); }); }), Value(0.7)}; invoke(t43591, NM(276), SITE(27803), t43592, uint32_t(3)); }); });
}
return undefined;
}
// function 73009
Value w2740(const Call& c) { (void)c;   const Value K_24481 = c.fn->held_()[0];  Value X_24508 = c[0]; 
return listed({Value((num(X_24508) - num(get(K_24481, NM(78), SITE(28400))))), Value(({ double t44505 = f2738(X_24508, K_24481); (t44505 + f2736(X_24508, K_24481)); }))});
}
// crop 76625
Value f2850(Value d_25300, Value high4_25301) { if (missing(high4_25301)) high4_25301 = Value(0.0); 
(void)(d_25300 = Value(Jmod((Jmod(num(d_25300), 365.0) + 365.0), 365.0)));
Value l_25302 = (truthy(high4_25301) ? listed({listed({Value(142.0), Value(172.0), TX(66)}), listed({Value(172.0), Value(192.0), TX(37)}), listed({Value(192.0), Value(248.0), TX(44)}), listed({Value(248.0), Value(282.0), TX(2064)})}) : listed({listed({Value(12.0), Value(28.0), TX(66)}), listed({Value(28.0), Value(48.0), TX(37)}), listed({Value(48.0), Value(108.0), TX(44)}), listed({Value(108.0), Value(138.0), TX(2064)}), listed({Value(152.0), Value(166.0), TX(66)}), listed({Value(166.0), Value(186.0), TX(37)}), listed({Value(186.0), Value(246.0), TX(44)}), listed({Value(246.0), Value(278.0), TX(2064)}), listed({Value(318.0), Value(365.0), TX(66)})}));
for (Walk t46156(l_25302); t46156.next();) { const Value t46157 = listOf(t46156.now()); Value a2_25303 = element(t46157, 0.0); Value b_25304 = element(t46157, 1.0); Value k_25305 = element(t46157, 2.0);
if ((less(d_25300, a2_25303, 3) && less(d_25300, b_25304, 0))) {
return listed({k_25305, Value(({ double t46158 = (num(d_25300) - num(a2_25303)); (t46158 / (num(b_25304) - num(a2_25303))); }))});
}
}
return listed({TX(2065), Value(0.5)});
}
Value w2850(const Call& c) { (void)c;  return Value(f2850(c[0], c[1])); }
// railway 79746
Value f2974(Value K_26393, Value t_26394) { Globals& G = *now_; 
const Value t48565 = K_26393; needObject(t48565); Value c2_26395 = get(t48565, NM(160), SITE(30732)); Value L3_26396 = get(t48565, NM(192), SITE(30733)); Value css12_26397 = get(t48565, NM(263), SITE(30734)); Value world_26398 = get(t48565, NM(150), SITE(30735)); Value PX_26399 = get(t48565, NM(323), SITE(30736)); Value PY_26400 = get(t48565, NM(324), SITE(30737)); Value f3_26401 = get(t48565, NM(202), SITE(30738)); Value dz_26402 = get(t48565, NM(314), SITE(30739)); Value time_26403 = get(t48565, NM(154), SITE(30740)); double z_26404 = 57.0; double m3_26405 = (num(f3_26401) / num(add(Value(z_26404), dz_26402))); Value a2_26406 = add(get(t_26394, NM(78), SITE(30741)), Value(170.0)); double b_26407 = (num(get(t_26394, NM(76), SITE(30742))) - 190.0); double len2_26408 = (b_26407 - num(a2_26406)); Value mat5_26409 = ({ const Value t48566[] = {K_26393}; call(G.near6_2510, undefined, t48566, uint32_t(1)); }); Value ink2_26410 = ({ const Value t48567 = K_26393; ({ const Value t48568[] = {get(K_26393, NM(49), SITE(30743)), Value(0.7)}; invoke(t48567, NM(263), SITE(30744), t48568, uint32_t(2)); }); }); Value con_26411 = ({ const Value t48569[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_26409, undefined, t48569, uint32_t(1)); }); Value dk_26412 = ({ const Value t48570[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_26409, undefined, t48570, uint32_t(1)); }); double x02_26414 = Jmax(num(a2_26406), (num(get(K_26393, NM(148), SITE(30745))) - 40.0)); double x12_26415 = Jmin(b_26407, num(add(get(K_26393, NM(149), SITE(30746)), Value(40.0))));
if ((x12_26415 < x02_26414)) {
return undefined;
}
(void)({ const double t48571 = 0.9; set(c2_26395, NM(183), Value(t48571), SITE(30747)); t48571; });
{ double i_26423 = std::ceil(((x02_26414 - 30.0) / 30.0));
for (; (i_26423 <= ((x12_26415 + 30.0) / 30.0)); (i_26423 = (i_26423 + 1.0))) {
{
double X_26424 = (i_26423 * 30.0);
if ((less(Value(X_26424), a2_26406, 0) || (X_26424 > b_26407))) {
continue;
}
Value P15_26425 = ({ const Value t48573[] = {K_26393, ({ const Value t48574[] = {Value(X_26424), Value(z_26404)}; call(PX_26399, undefined, t48574, uint32_t(2)); }), add(({ const Value t48575[] = {({ const Value t48576 = world_26398; ({ const Value t48577[] = {Value(X_26424)}; invoke(t48576, NM(42), SITE(30748), t48577, uint32_t(1)); }); }), Value(z_26404)}; call(PY_26400, undefined, t48575, uint32_t(2)); }), Value(1.0)), Value(m3_26405), ink2_26410}; call(G.pen5_2513, undefined, t48573, uint32_t(5)); });
(void)({ const Value t48578 = P15_26425; ({ const Value t48579[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2611 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2611 - 1.6))}), listed({Value(2.6), Value((G.DECK_2611 - 1.6))}), listed({Value(0.8), Value((G.DECK_2611 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_26411}; invoke(t48578, NM(275), SITE(30749), t48579, uint32_t(2)); }); });
if (less(({ const Value t48580[] = {get(world_26398, NM(137), SITE(30750)), Value(2470.0), Value(i_26423)}; call(G.hash_260, undefined, t48580, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48581 = P15_26425; ({ const Value t48582[] = {({ const Value t48583[] = {Value(double(i32(i_26423) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_2527, undefined, t48583, uint32_t(7)); }), ({ const Value t48584[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_26409, undefined, t48584, uint32_t(1)); }), Value(false)}; invoke(t48581, NM(275), SITE(30751), t48582, uint32_t(3)); }); });
}
}
} }
double n3_26416 = 4.0; double car3_26417 = 21.6; double cycle_26418 = (2.0 * ((len2_26408 / 14.0) + 26.0)); double way3_26419 = ((len2_26408 - 90.0) / 14.0);
for (Walk t48585(listed({Value(0.0), Value(1.0)})); t48585.next();) { Value k2_26426 = t48585.now();
{
double u_26427 = Jmod((Jmod(num(add(time_26403, Value(((num(k2_26426) * cycle_26418) * 0.47)))), cycle_26418) + cycle_26418), cycle_26418); double half6_26428 = (cycle_26418 / 2.0); double v_26429 = ((u_26427 < half6_26428) ? u_26427 : (u_26427 - half6_26428)); double dir_26430 = ((u_26427 < half6_26428) ? 1.0 : (-1.0)); Value p_26431 = ({ const Value t48586[] = {Value(v_26429), Value(13.0), Value((13.0 + way3_26419))}; call(G.ease_259, undefined, t48586, uint32_t(3)); }); Value X_26432 = ({ Value t48587 = add(a2_26406, Value(45.0)); add(t48587, Value((num(((dir_26430 > 0.0) ? p_26431 : Value((1.0 - num(p_26431))))) * (len2_26408 - 90.0)))); }); Value q2_26433 = (truthy(k2_26426) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_26434 = 0.0;
for (; (e_26434 < n3_26416); (e_26434 = (e_26434 + 1.0))) {
{
Value Xc_26435 = add(X_26432, Value(((dir_26430 * (1.5 - e_26434)) * (car3_26417 + 0.5)))); Value x_26436 = ({ const Value t48589[] = {Xc_26435, Value(z_26404)}; call(PX_26399, undefined, t48589, uint32_t(2)); });
if ((less(x_26436, Value((num(get(get(K_26393, NM(113), SITE(30752)), NM(7), SITE(30753))) - (car3_26417 * m3_26405))), 0) || less(x_26436, add(get(K_26393, NM(327), SITE(30754)), Value((car3_26417 * m3_26405))), 1))) {
continue;
}
Value P15_26437 = ({ const Value t48590[] = {K_26393, x_26436, Value(({ double t48591 = f2975(Xc_26435, PY_26400, world_26398, z_26404, m3_26405); (t48591 - ((0.5 + (num(k2_26426) * 0.2)) * m3_26405)); })), Value(m3_26405), ink2_26410, Value(dir_26430)}; call(G.pen5_2513, undefined, t48590, uint32_t(6)); });
(void)({ const Value t48592 = P15_26437; ({ const Value t48593[] = {Value(((-car3_26417) / 2.0)), Value(0.3), Value(car3_26417), Value(3.1), ({ const Value t48594[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_26409, undefined, t48594, uint32_t(1)); })}; invoke(t48592, NM(113), SITE(30755), t48593, uint32_t(5)); }); });
(void)({ const Value t48595 = P15_26437; ({ const Value t48596[] = {Value(((-car3_26417) / 2.0)), Value(0.5), Value(car3_26417), Value(0.5), ({ const Value t48597[] = {q2_26433}; call(mat5_26409, undefined, t48597, uint32_t(1)); }), Value(false)}; invoke(t48595, NM(113), SITE(30756), t48596, uint32_t(6)); }); });
if (!truthy(e_26434)) {
(void)({ const Value t48598 = P15_26437; ({ const Value t48599[] = {listed({listed({Value(((car3_26417 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_26417 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_26417 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_26417 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t48600[] = {q2_26433}; call(mat5_26409, undefined, t48600, uint32_t(1)); })}; invoke(t48598, NM(275), SITE(30757), t48599, uint32_t(2)); }); });
}
Value w_26438 = ({ const Value t48601 = K_26393; ({ const Value t48602[] = {({ const Value t48603 = K_26393; ({ const Value t48604[] = {({ const Value t48605 = L3_26396; ({ const Value t48606[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t48605, NM(297), SITE(30758), t48606, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L3_26396, NM(224), SITE(30759)))))}; invoke(t48603, NM(264), SITE(30760), t48604, uint32_t(3)); }); })}; invoke(t48601, NM(263), SITE(30761), t48602, uint32_t(1)); }); });
(void)({ const Value t48607 = c2_26395; invoke(t48607, NM(180), SITE(30762), nullptr, uint32_t(0)); });
{ double j_26439 = 0.0;
for (; (j_26439 < 7.0); (j_26439 = (j_26439 + 1.0))) {
(void)({ const Value t48609 = c2_26395; ({ const Value t48610[] = {Value((num(({ const Value t48611 = P15_26437; ({ const Value t48612[] = {Value(((((-car3_26417) / 2.0) + 1.0) + (j_26439 * 2.9)))}; invoke(t48611, NM(114), SITE(30763), t48612, uint32_t(1)); }); })) - ((dir_26430 < 0.0) ? (2.1 * m3_26405) : 0.0))), ({ const Value t48613 = P15_26437; ({ const Value t48614[] = {Value(2.8)}; invoke(t48613, NM(271), SITE(30764), t48614, uint32_t(1)); }); }), Value((2.1 * m3_26405)), Value((1.35 * m3_26405))}; invoke(t48609, NM(245), SITE(30765), t48610, uint32_t(4)); }); });
} }
(void)({ const Value t48615 = w_26438; set(c2_26395, NM(27), t48615, SITE(30766)); t48615; });
(void)({ const Value t48616 = c2_26395; invoke(t48616, NM(182), SITE(30767), nullptr, uint32_t(0)); });
if ((less(get(L3_26396, NM(224), SITE(30768)), Value(0.01), 1) && !truthy(e_26434))) {
(void)({ const Value t48617[] = {K_26393, ({ const Value t48618 = P15_26437; ({ const Value t48619[] = {Value((car3_26417 / 2.0))}; invoke(t48618, NM(114), SITE(30769), t48619, uint32_t(1)); }); }), ({ const Value t48620 = P15_26437; ({ const Value t48621[] = {Value(1.0)}; invoke(t48620, NM(271), SITE(30770), t48621, uint32_t(1)); }); }), Value((3.0 * m3_26405)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L3_26396, NM(224), SITE(30771)))))}; call(G.glow3_2514, undefined, t48617, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t48622 = c2_26395; invoke(t48622, NM(180), SITE(30772), nullptr, uint32_t(0)); });
Value l_26420 = Value(array());
{ double X_26440 = x02_26414;
for (; (X_26440 < x12_26415); (void)(X_26440 = (X_26440 + 12.0))) {
(void)({ const Value t48624 = l_26420; ({ const Value t48625[] = {Value(X_26440)}; invoke(t48624, NM(2), SITE(30773), t48625, uint32_t(1)); }); });
} }
(void)({ const Value t48626 = l_26420; ({ const Value t48627[] = {Value(x12_26415)}; invoke(t48626, NM(2), SITE(30774), t48627, uint32_t(1)); }); });
(void)({ const Value t48628 = l_26420; ({ const Value t48629[] = {Value(function(w2976, "", 2, {c2_26395, PX_26399, Value(z_26404), Value(m3_26405), PY_26400, world_26398}, 2))}; invoke(t48628, NM(21), SITE(30775), t48629, uint32_t(1)); }); });
for (Walk t48630(({ const Value t48632 = ({ const Value t48631 = l_26420; invoke(t48631, NM(232), SITE(30776), nullptr, uint32_t(0)); }); invoke(t48632, NM(222), SITE(30777), nullptr, uint32_t(0)); })); t48630.next();) { Value X_26443 = t48630.now();
(void)({ const Value t48633 = c2_26395; ({ const Value t48634[] = {({ const Value t48635[] = {X_26443, Value(z_26404)}; call(PX_26399, undefined, t48635, uint32_t(2)); }), Value((f2975(X_26443, PY_26400, world_26398, z_26404, m3_26405) + (1.7 * m3_26405)))}; invoke(t48633, NM(186), SITE(30778), t48634, uint32_t(2)); }); });
}
(void)({ const Value t48636 = c2_26395; invoke(t48636, NM(185), SITE(30779), nullptr, uint32_t(0)); });
(void)({ const Value t48637 = con_26411; set(c2_26395, NM(27), t48637, SITE(30780)); t48637; });
(void)({ const Value t48638 = c2_26395; invoke(t48638, NM(182), SITE(30781), nullptr, uint32_t(0)); });
(void)({ const Value t48639 = ink2_26410; set(c2_26395, NM(179), t48639, SITE(30782)); t48639; });
(void)({ const Value t48640 = c2_26395; invoke(t48640, NM(184), SITE(30783), nullptr, uint32_t(0)); });
(void)({ const Value t48641 = c2_26395; invoke(t48641, NM(180), SITE(30784), nullptr, uint32_t(0)); });
(void)({ const Value t48642 = l_26420; ({ const Value t48643[] = {Value(function(w2977, "", 2, {c2_26395, PX_26399, Value(z_26404), Value(m3_26405), PY_26400, world_26398}, 2))}; invoke(t48642, NM(21), SITE(30785), t48643, uint32_t(1)); }); });
(void)({ const Value t48645 = ({ const Value t48644[] = {K_26393, Value(0.3)}; call(G.shade5_2590, undefined, t48644, uint32_t(2)); }); set(c2_26395, NM(179), t48645, SITE(30786)); t48645; });
(void)({ const Value t48646 = c2_26395; invoke(t48646, NM(184), SITE(30787), nullptr, uint32_t(0)); });
double k_26421 = Jmax(2.0, (Jround((len2_26408 / 1100.0)) + 1.0));
{ double i_26446 = 0.0;
for (; (i_26446 < k_26421); (i_26446 = (i_26446 + 1.0))) {
{
Value X_26447 = ({ Value t48649 = add(a2_26406, Value((G.STOPS_2612 / 2.0))); add(t48649, Value((({ double t48648 = (len2_26408 - G.STOPS_2612); (t48648 * i_26446); }) / (k_26421 - 1.0)))); }); Value x_26448 = ({ const Value t48650[] = {X_26447, Value(z_26404)}; call(PX_26399, undefined, t48650, uint32_t(2)); }); double h4_26449 = (G.STOPS_2612 / 2.0);
if ((less(x_26448, Value((num(get(get(K_26393, NM(113), SITE(30788)), NM(7), SITE(30789))) - (h4_26449 * m3_26405))), 0) || less(x_26448, add(get(K_26393, NM(327), SITE(30790)), Value((h4_26449 * m3_26405))), 1))) {
continue;
}
Value P15_26450 = ({ const Value t48651[] = {K_26393, x_26448, ({ const Value t48652[] = {({ const Value t48653 = world_26398; ({ const Value t48654[] = {X_26447}; invoke(t48653, NM(42), SITE(30791), t48654, uint32_t(1)); }); }), Value(z_26404)}; call(PY_26400, undefined, t48652, uint32_t(2)); }), Value(m3_26405), ink2_26410}; call(G.pen5_2513, undefined, t48651, uint32_t(5)); }); double D10_26451 = G.DECK_2611;
(void)({ const Value t48655 = P15_26450; ({ const Value t48656[] = {Value((-h4_26449)), Value((D10_26451 - 1.8)), Value(G.STOPS_2612), Value(3.0), ({ const Value t48657[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_26409, undefined, t48657, uint32_t(1)); })}; invoke(t48655, NM(113), SITE(30792), t48656, uint32_t(5)); }); });
(void)({ const Value t48658 = P15_26450; ({ const Value t48659[] = {listed({listed({Value(((-h4_26449) - 1.0)), Value((D10_26451 + 5.4))}), listed({Value(((-h4_26449) * 0.5)), Value((D10_26451 + 7.6)), Value(0.0), Value((D10_26451 + 7.6))}), listed({Value((h4_26449 * 0.5)), Value((D10_26451 + 7.6)), Value((h4_26449 + 1.0)), Value((D10_26451 + 5.4))}), listed({Value((h4_26449 * 0.5)), Value((D10_26451 + 6.7)), Value(0.0), Value((D10_26451 + 6.7))}), listed({Value(((-h4_26449) * 0.5)), Value((D10_26451 + 6.7)), Value(((-h4_26449) - 1.0)), Value((D10_26451 + 5.4))})}), ({ const Value t48660[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_26409, undefined, t48660, uint32_t(1)); })}; invoke(t48658, NM(513), SITE(30793), t48659, uint32_t(2)); }); });
(void)({ const Value t48661 = P15_26450; ({ const Value t48662[] = {({ const Value t48663 = global(NM(175), SITE(30794)); ({ const Value t48664[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w2978, "", 2, {Value(h4_26449), Value(D10_26451)}, 2))}; invoke(t48663, NM(131), SITE(30795), t48664, uint32_t(2)); }); }), ({ const Value t48665[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_26409, undefined, t48665, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_26405)))}; invoke(t48661, NM(276), SITE(30796), t48662, uint32_t(3)); }); });
(void)({ const Value t48666 = P15_26450; ({ const Value t48667[] = {Value((-6.0)), Value((D10_26451 - 0.9)), Value(12.0), Value(1.4), ({ const Value t48668[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_26409, undefined, t48668, uint32_t(1)); })}; invoke(t48666, NM(113), SITE(30797), t48667, uint32_t(5)); }); });
(void)({ const Value t48669 = P15_26450; ({ const Value t48670[] = {({ Value t48672 = listed({TX(2090), TX(2091), TX(2092), TX(2093), TX(2094)}); element(t48672, Jmod(({ double t48671 = i_26446; (t48671 + std::floor((num(get(t_26394, NM(78), SITE(30798))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D10_26451 - 0.62)), Value(0.85), ({ const Value t48673[] = {G.WHITE14_2585, Value(0.95)}; call(css12_26397, undefined, t48673, uint32_t(2)); })}; invoke(t48669, NM(39), SITE(30799), t48670, uint32_t(5)); }); });
for (Walk t48674(listed({Value((-1.0)), Value(1.0)})); t48674.next();) { Value d_26454 = t48674.now();
{
(void)({ const Value t48675 = P15_26450; ({ const Value t48676[] = {listed({listed({Value(((num(d_26454) * h4_26449) * 0.72)), Value((D10_26451 - 1.8))}), listed({Value((num(d_26454) * ((h4_26449 * 0.72) + 2.4))), Value((D10_26451 - 1.8))}), listed({Value((num(d_26454) * ((h4_26449 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_26454) * ((h4_26449 * 0.72) - 12.4))), Value(0.0)})}), dk_26412}; invoke(t48675, NM(275), SITE(30800), t48676, uint32_t(2)); }); });
}
}
if (less(get(L3_26396, NM(224), SITE(30801)), Value(0.01), 1)) {
(void)({ const Value t48677[] = {K_26393, P15_26450, ({ const Value t48678 = global(NM(175), SITE(30802)); ({ const Value t48679[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w2979, "", 2, {Value(h4_26449), Value(D10_26451)}, 2))}; invoke(t48678, NM(131), SITE(30803), t48679, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_2569, undefined, t48677, uint32_t(6)); });
}
{ double e_26457 = 0.0;
for (; (e_26457 < 5.0); (e_26457 = (e_26457 + 1.0))) {
if (less(({ const Value t48681[] = {Value(i_26446), Value(e_26457), Value(double(i32(num(get(t_26394, NM(78), SITE(30804)))) | i32(0.0)))}; call(G.hash_260, undefined, t48681, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t48682 = P15_26450; ({ const Value t48683[] = {listed({listed({listed({Value((((-h4_26449) + 8.0) + (e_26457 * 10.0))), Value((D10_26451 + 1.2))}), listed({Value((((-h4_26449) + 8.0) + (e_26457 * 10.0))), Value((D10_26451 + 2.4))})})}), ({ const Value t48684[] = {({ Value t48685 = G.FRUIT3_2571; element(t48685, e_26457); })}; call(mat5_26409, undefined, t48684, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_26405)))}; invoke(t48682, NM(276), SITE(30805), t48683, uint32_t(3)); }); });
(void)({ const Value t48686 = P15_26450; ({ const Value t48687[] = {Value((((-h4_26449) + 8.0) + (e_26457 * 10.0))), Value((D10_26451 + 2.6)), Value(0.14), ({ const Value t48688[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_26409, undefined, t48688, uint32_t(1)); }), Value(false)}; invoke(t48686, NM(262), SITE(30806), t48687, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// ring7 87600
Value f3096(double k_27508, Value c2_27490, Box* i_27504, Value PX_27495, Value q2_27505, Value PY_27496, Value H6_27506) { Globals& G = *now_; 
(void)({ const Value t50806 = c2_27490; invoke(t50806, NM(180), SITE(32026), nullptr, uint32_t(0)); });
{ double e_27509 = 0.0;
for (; (e_27509 <= 40.0); (e_27509 = (e_27509 + 1.0))) {
{
double g_27510 = ({ double t50808 = (e_27509 / 40.0); (t50808 * G.TAU44_2813); }); double w_27511 = ({ double t50809 = (1.0 + (0.1 * std::sin(num(add(Value((g_27510 * 3.0)), i_27504->v))))); (t50809 + (0.06 * std::sin(((g_27510 * 5.0) + (num(i_27504->v) * 2.0))))); }); Value z_27512 = ({ const Value t50810[] = {Value((63.2 + (((6.2 * k_27508) * w_27511) * std::sin(g_27510)))), Value(57.0), Value(71.0)}; call(G.clamp4_256, undefined, t50810, uint32_t(3)); });
(void)({ const Value t50811 = c2_27490; const Value t50812 = element(t50811, (truthy(e_27509) ? TX(116) : TX(117))); ({ const Value t50813[] = {({ const Value t50814[] = {({ Value t50815 = element(q2_27505, 0.0); add(t50815, Value((((num(element(q2_27505, 1.0)) * k_27508) * w_27511) * std::cos(g_27510)))); }), z_27512}; call(PX_27495, undefined, t50814, uint32_t(2)); }), ({ const Value t50816[] = {H6_27506, z_27512}; call(PY_27496, undefined, t50816, uint32_t(2)); })}; call(t50812, t50811, t50813, uint32_t(2)); }); });
}
} }
(void)({ const Value t50817 = c2_27490; invoke(t50817, NM(185), SITE(32027), nullptr, uint32_t(0)); });
return undefined;
}
// boards8 87790
Value f3110(Value K_27657, Value n3_27658, Value z_27659, Value i0_27660, Value N8_27661, Value x02_27662, Value dx_27663, Value SP_27664, Value Y_27665) { Globals& G = *now_; 
const Value t51073 = K_27657; needObject(t51073); Value c2_27666 = get(t51073, NM(160), SITE(32177)); Value css12_27667 = get(t51073, NM(263), SITE(32178)); Value mixc17_27668 = get(t51073, NM(264), SITE(32179)); Value L3_27669 = get(t51073, NM(192), SITE(32180)); Value tone3_27670 = get(t51073, NM(313), SITE(32181)); Value world_27671 = get(t51073, NM(150), SITE(32182)); Value f3_27672 = get(t51073, NM(202), SITE(32183)); Value dz_27673 = get(t51073, NM(314), SITE(32184)); Value PX_27674 = get(t51073, NM(323), SITE(32185)); Value PY_27675 = get(t51073, NM(324), SITE(32186)); double m3_27676 = (num(f3_27672) / num(add(z_27659, dz_27673))); double F7_27677 = 260.0; Value sd_27678 = get(world_27671, NM(137), SITE(32187)); double D10_27679 = (less(z_27659, Value(200.0), 1) ? 5.0 : 2.6); double a2_27681 = std::floor(((num(i0_27660) * num(dx_27663)) / D10_27679)); double b_27682 = std::ceil(((num(add(i0_27660, N8_27661)) * num(dx_27663)) / D10_27679));
for (Walk t51074(listed({Value(1.0), Value(0.0)})); t51074.next();) { Value pale2_27684 = t51074.now();
{
Value post2_27685 = Value(array()); Value rail3_27686 = Value(array());
{ double i_27688 = a2_27681;
for (; (i_27688 < b_27682); (i_27688 = (i_27688 + 1.0))) {
{
double X_27689 = (i_27688 * D10_27679); double j_27690 = std::floor((X_27689 / F7_27677));
if (((((!equal(Value((less(({ const Value t51076[] = {sd_27678, add(Value(1770.0), n3_27658), Value(j_27690)}; call(G.hash_260, undefined, t51076, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_27684) || less(({ const Value t51077[] = {sd_27678, add(Value(1773.0), n3_27658), Value(j_27690)}; call(G.hash_260, undefined, t51077, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t51078[] = {K_27657, Value(X_27689), TX(2138)}; call(G.share6_2852, undefined, t51078, uint32_t(3)); }), Value(0.6), 0)) || (less(z_27659, Value(130.0), 0) && !truthy(({ const Value t51079 = K_27657; ({ const Value t51080[] = {Value(X_27689), Value(24.0)}; invoke(t51079, NM(332), SITE(32188), t51080, uint32_t(2)); }); })))) || less(({ const Value t51081 = get(K_27657, NM(79), SITE(32189)); ({ const Value t51082[] = {Value(X_27689), z_27659}; invoke(t51081, NM(333), SITE(32190), t51082, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_27691 = ({ const Value t51083[] = {Value(X_27689), z_27659}; call(PX_27674, undefined, t51083, uint32_t(2)); }); Value y_27692 = f3111(X_27689, PY_27675, K_27657, z_27659);
if ((less(x_27691, Value((num(get(get(K_27657, NM(113), SITE(32191)), NM(7), SITE(32192))) - 20.0)), 0) || less(x_27691, add(get(K_27657, NM(327), SITE(32193)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t51084 = post2_27685; ({ const Value t51085[] = {listed({x_27691, y_27692})}; invoke(t51084, NM(2), SITE(32194), t51085, uint32_t(1)); }); });
if ((less(({ const Value t51086[] = {sd_27678, add(Value(1776.0), n3_27658), Value(double(i32(i_27688) >> (u32(5.0) & 31)))}; call(G.hash_260, undefined, t51086, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t51087 = K_27657; ({ const Value t51088[] = {Value((X_27689 + D10_27679)), Value(24.0)}; invoke(t51087, NM(332), SITE(32195), t51088, uint32_t(2)); }); })) && less(z_27659, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t51089 = rail3_27686; ({ const Value t51090[] = {listed({x_27691, y_27692, ({ const Value t51091[] = {Value((X_27689 + D10_27679)), z_27659}; call(PX_27674, undefined, t51091, uint32_t(2)); }), f3111((X_27689 + D10_27679), PY_27675, K_27657, z_27659)})}; invoke(t51089, NM(2), SITE(32196), t51090, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_27685, SITE(32197)))) {
continue;
}
Value col_27687 = ({ const Value t51092[] = {({ const Value t51093[] = {z_27659, ({ const Value t51094 = L3_27669; ({ const Value t51095[] = {(truthy(pale2_27684) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t51094, NM(297), SITE(32198), t51095, uint32_t(1)); }); })}; call(tone3_27670, undefined, t51093, uint32_t(2)); }), get(L3_27669, NM(79), SITE(32199)), Value((0.1 + (0.4 * (1.0 - num(get(L3_27669, NM(293), SITE(32200)))))))}; call(mixc17_27668, undefined, t51092, uint32_t(3)); });
(void)({ const Value t51096 = c2_27666; invoke(t51096, NM(180), SITE(32201), nullptr, uint32_t(0)); });
for (Walk t51097(rail3_27686); t51097.next();) { const Value t51098 = listOf(t51097.now()); Value x_27693 = element(t51098, 0.0); Value y_27694 = element(t51098, 1.0); Value x2_27695 = element(t51098, 2.0); Value y2_27696 = element(t51098, 3.0);
for (Walk t51099((less(z_27659, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t51099.next();) { Value h4_27697 = t51099.now();
{
(void)({ const Value t51100 = c2_27666; ({ const Value t51101[] = {x_27693, Value((num(y_27694) - (num(h4_27697) * m3_27676)))}; invoke(t51100, NM(187), SITE(32202), t51101, uint32_t(2)); }); });
(void)({ const Value t51102 = c2_27666; ({ const Value t51103[] = {x2_27695, Value((num(y2_27696) - (num(h4_27697) * m3_27676)))}; invoke(t51102, NM(186), SITE(32203), t51103, uint32_t(2)); }); });
}
}
}
(void)({ const Value t51105 = ({ const Value t51104[] = {col_27687, Value(0.95)}; call(css12_27667, undefined, t51104, uint32_t(2)); }); set(c2_27666, NM(179), t51105, SITE(32204)); t51105; });
(void)({ const double t51106 = Jmax(0.8, (0.15 * m3_27676)); set(c2_27666, NM(183), Value(t51106), SITE(32205)); t51106; });
(void)({ const Value t51107 = c2_27666; invoke(t51107, NM(184), SITE(32206), nullptr, uint32_t(0)); });
(void)({ const Value t51108 = c2_27666; invoke(t51108, NM(180), SITE(32207), nullptr, uint32_t(0)); });
for (Walk t51109(post2_27685); t51109.next();) { const Value t51110 = listOf(t51109.now()); Value x_27698 = element(t51110, 0.0); Value y_27699 = element(t51110, 1.0);
{
(void)({ const Value t51111 = c2_27666; ({ const Value t51112[] = {x_27698, y_27699}; invoke(t51111, NM(187), SITE(32208), t51112, uint32_t(2)); }); });
(void)({ const Value t51113 = c2_27666; ({ const Value t51114[] = {x_27698, Value((num(y_27699) - (1.5 * m3_27676)))}; invoke(t51113, NM(186), SITE(32209), t51114, uint32_t(2)); }); });
}
}
(void)({ const double t51115 = Jmax(0.9, (0.14 * m3_27676)); set(c2_27666, NM(183), Value(t51115), SITE(32210)); t51115; });
(void)({ const Value t51116 = c2_27666; invoke(t51116, NM(184), SITE(32211), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// G17 95299
Value f3436(double X_30033, Value K_30020) { 
return ({ const Value t56723 = get(K_30020, NM(150), SITE(35581)); ({ const Value t56724[] = {Value(X_30033)}; invoke(t56723, NM(42), SITE(35582), t56724, uint32_t(1)); }); });
}
// canopy 96299
Value f3463(Value K_30219, Value B13_30220, Value look7_30221, Value P15_30222, Value x_30223, Value front6_30224) { Globals& G = *now_; 
Value n3_30225 = get(get(K_30219, NM(192), SITE(35815)), NM(224), SITE(35816)); const Value t57127 = K_30219; needObject(t57127); Value c2_30226 = get(t57127, NM(160), SITE(35817)); double N8_30227 = 9.0; Value arch4_30228 = ({ const Value t57128 = global(NM(175), SITE(35818)); ({ const Value t57129[] = {made(SHAPE(12), {Value(N8_30227)}), Value(function(w3464, "", 2, {Value(N8_30227), x_30223}, 2))}; invoke(t57128, NM(131), SITE(35819), t57129, uint32_t(2)); }); });
if (!truthy(front6_30224)) {
{
for (Walk t57130(listed({Value((-0.92)), Value(0.92)})); t57130.next();) { Value q2_30234 = t57130.now();
(void)f3465(q2_30234, B13_30220, x_30223, P15_30222);
}
return undefined;
}
}
for (Walk t57131(listed({Value((-1.0)), Value(1.0)})); t57131.next();) { Value q2_30235 = t57131.now();
(void)f3465(q2_30235, B13_30220, x_30223, P15_30222);
}
(void)({ const Value t57132[] = {B13_30220, P15_30222, arch4_30228, Value(0.36), Value(double(i32((num(x_30223) * 7.0)) | i32(0.0)))}; call(G.sacks_3157, undefined, t57132, uint32_t(5)); });
(void)({ const Value t57133 = B13_30220; ({ const Value t57134[] = {listed({arch4_30228}), Value(Jmax(1.4, (0.06 * num(get(B13_30220, NM(265), SITE(35820)))))), Value(1.0), ({ const Value t57135[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P15_30222, undefined, t57135, uint32_t(1)); })}; invoke(t57133, NM(276), SITE(35821), t57134, uint32_t(4)); }); });
if (less(n3_30225, Value(0.01), 1)) {
{
(void)({ const Value t57136 = c2_30226; invoke(t57136, NM(180), SITE(35822), nullptr, uint32_t(0)); });
(void)({ const Value t57137 = c2_30226; ({ const Value t57138[] = {({ const Value t57139 = B13_30220; ({ const Value t57140[] = {Value((num(x_30223) - 1.1))}; invoke(t57139, NM(114), SITE(35823), t57140, uint32_t(1)); }); }), ({ const Value t57141 = B13_30220; ({ const Value t57142[] = {Value(2.4), x_30223}; invoke(t57141, NM(271), SITE(35824), t57142, uint32_t(2)); }); })}; invoke(t57137, NM(187), SITE(35825), t57138, uint32_t(2)); }); });
(void)({ const Value t57143 = c2_30226; ({ const Value t57144[] = {({ const Value t57145 = B13_30220; ({ const Value t57146[] = {add(x_30223, Value(1.1))}; invoke(t57145, NM(114), SITE(35826), t57146, uint32_t(1)); }); }), ({ const Value t57147 = B13_30220; ({ const Value t57148[] = {Value(2.4), x_30223}; invoke(t57147, NM(271), SITE(35827), t57148, uint32_t(2)); }); })}; invoke(t57143, NM(186), SITE(35828), t57144, uint32_t(2)); }); });
(void)({ const Value t57151 = ({ const Value t57149 = K_30219; ({ const Value t57150[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_30225)))}; invoke(t57149, NM(263), SITE(35829), t57150, uint32_t(2)); }); }); set(c2_30226, NM(179), t57151, SITE(35830)); t57151; });
(void)({ const double t57152 = Jmax(1.4, (0.05 * num(get(B13_30220, NM(265), SITE(35831))))); set(c2_30226, NM(183), Value(t57152), SITE(35832)); t57152; });
(void)({ const Value t57153 = c2_30226; invoke(t57153, NM(184), SITE(35833), nullptr, uint32_t(0)); });
(void)({ const Value t57154[] = {K_30219, ({ const Value t57155 = B13_30220; ({ const Value t57156[] = {x_30223}; invoke(t57155, NM(114), SITE(35834), t57156, uint32_t(1)); }); }), ({ const Value t57157 = B13_30220; ({ const Value t57158[] = {Value(2.2), x_30223}; invoke(t57157, NM(271), SITE(35835), t57158, uint32_t(2)); }); }), Value((2.4 * num(get(B13_30220, NM(265), SITE(35836))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_30225)))}; call(G.glowAt_3156, undefined, t57154, uint32_t(6)); });
}
}
return undefined;
}
Value w3463(const Call& c) { (void)c;  return Value(f3463(c[0], c[1], c[2], c[3], c[4], c[5])); }
// high4 98397
Value f3549(double v_30918, Value R5_30889, Value land2_30883, Value n3_30870, Value K_30869, Value i0_30872) { Globals& G = *now_; 
double j_30919 = std::floor(v_30918);
return ({ const Value t58644[] = {f3550(j_30919, R5_30889, land2_30883, n3_30870, K_30869, i0_30872), f3550((j_30919 + 1.0), R5_30889, land2_30883, n3_30870, K_30869, i0_30872), Value((v_30918 - j_30919))}; call(G.mix3_257, undefined, t58644, uint32_t(3)); });
}
// strip5 99344
Value f3646(Value za_31595, Value ha_31596, Value zb_31597, Value hb_31598, Value col_31599, Value c2_31549, Value l_31577, Value PX_31554, Value PY_31555, Value world_31553) { 
(void)({ const Value t60249 = c2_31549; invoke(t60249, NM(180), SITE(37538), nullptr, uint32_t(0)); });
(void)({ const Value t60250 = l_31577; ({ const Value t60251[] = {Value(function(w3647, "", 2, {c2_31549, PX_31554, za_31595, ha_31596, PY_31555, world_31553}, 2))}; invoke(t60250, NM(21), SITE(37539), t60251, uint32_t(1)); }); });
{ double i_31602 = (num(lengthOf(l_31577, SITE(37540))) - 1.0);
for (; (i_31602 >= 0.0); (i_31602 = (i_31602 - 1.0))) {
(void)({ const Value t60253 = c2_31549; ({ const Value t60254[] = {({ const Value t60255[] = {element(l_31577, i_31602), ({ const Value t60256[] = {element(l_31577, i_31602)}; call(zb_31597, undefined, t60256, uint32_t(1)); })}; call(PX_31554, undefined, t60255, uint32_t(2)); }), ({ Value t60259 = element(l_31577, i_31602); Value t60260 = ({ const Value t60257[] = {element(l_31577, i_31602)}; call(zb_31597, undefined, t60257, uint32_t(1)); }); f3643(t60259, t60260, ({ const Value t60258[] = {element(l_31577, i_31602)}; call(hb_31598, undefined, t60258, uint32_t(1)); }), PY_31555, world_31553); })}; invoke(t60253, NM(186), SITE(37541), t60254, uint32_t(2)); }); });
} }
(void)({ const Value t60261 = c2_31549; invoke(t60261, NM(185), SITE(37542), nullptr, uint32_t(0)); });
(void)({ const Value t60262 = col_31599; set(c2_31549, NM(27), t60262, SITE(37543)); t60262; });
(void)({ const Value t60263 = c2_31549; invoke(t60263, NM(182), SITE(37544), nullptr, uint32_t(0)); });
return undefined;
}
// wetlight 99668
Value f3676(Value K_31828) { Globals& G = *now_; 
Value l_31829 = get(K_31828, NM(1679), SITE(37829)); const Value t60777 = K_31828; needObject(t60777); Value c2_31830 = get(t60777, NM(160), SITE(37830)); Value L3_31831 = get(t60777, NM(192), SITE(37831)); Value PX_31832 = get(t60777, NM(323), SITE(37832)); Value PY_31833 = get(t60777, NM(324), SITE(37833)); Value world_31834 = get(t60777, NM(150), SITE(37834)); Value f3_31835 = get(t60777, NM(202), SITE(37835)); Value dz_31836 = get(t60777, NM(314), SITE(37836));
if ((!truthy(l_31829) || less(({ const Value t60778[] = {K_31828}; call(G.eve3_3242, undefined, t60778, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_31837 = ({ const Value t60779[] = {Value((num(get(get(K_31828, NM(151), SITE(37837)), NM(520), SITE(37838))) * 1.3))}; call(G.clamp4_256, undefined, t60779, uint32_t(1)); }); Value sm_31838 = ({ const Value t60780[] = {get(K_31828, NM(398), SITE(37839)), Value(0.0), Value(3.0)}; call(G.clamp4_256, undefined, t60780, uint32_t(3)); });
(void)({ const Value t60781 = c2_31830; invoke(t60781, NM(35), SITE(37840), nullptr, uint32_t(0)); });
(void)({ const Value t60782 = TX(623); set(c2_31830, NM(238), t60782, SITE(37841)); t60782; });
Value seen2_31840 = ({ const Value t60785 = ({ const Value t60783 = l_31829; ({ const Value t60784[] = {Value(function(w3678, "", 1, {PX_31832, K_31828}, 2))}; invoke(t60783, NM(53), SITE(37842), t60784, uint32_t(1)); }); }); ({ const Value t60786[] = {Value(0.0), Value(26.0)}; invoke(t60785, NM(232), SITE(37843), t60786, uint32_t(2)); }); });
for (Walk t60787(seen2_31840); t60787.next();) { const Value t60788 = listOf(t60787.now()); Value X_31844 = element(t60788, 0.0); Value q2_31845 = element(t60788, 1.0); Value k_31846 = element(t60788, 2.0);
{
double z_31847 = 40.5; double m3_31848 = (num(f3_31835) / num(add(Value(z_31847), dz_31836))); Value x_31849 = ({ const Value t60789[] = {X_31844, Value(z_31847)}; call(PX_31832, undefined, t60789, uint32_t(2)); }); Value y_31850 = ({ const Value t60790[] = {f3677(X_31844, world_31834), Value(z_31847)}; call(PY_31833, undefined, t60790, uint32_t(2)); }); double R5_31851 = (5.4 * m3_31848);
(void)({ const Value t60791 = c2_31830; invoke(t60791, NM(35), SITE(37844), nullptr, uint32_t(0)); });
(void)({ const Value t60792 = c2_31830; ({ const Value t60793[] = {x_31849, y_31850}; invoke(t60792, NM(201), SITE(37845), t60793, uint32_t(2)); }); });
(void)({ const Value t60794 = c2_31830; ({ const Value t60795[] = {Value((1.0 + (0.5 * num(sm_31838)))), Value(0.2)}; invoke(t60794, NM(176), SITE(37846), t60795, uint32_t(2)); }); });
(void)({ const Value t60796[] = {K_31828, Value(0.0), Value(0.0), Value(R5_31851), q2_31845, Value(({ double t60798 = (0.3 * num(k_31846)); (t60798 * num(({ const Value t60797[] = {K_31828}; call(G.eve3_3242, undefined, t60797, uint32_t(1)); }))); }))}; call(G.glow3_2514, undefined, t60796, uint32_t(6)); });
(void)({ const Value t60799 = c2_31830; invoke(t60799, NM(40), SITE(37847), nullptr, uint32_t(0)); });
if (less(wet7_31837, Value(0.08), 1)) {
{
Value y02_31852 = ({ const Value t60800[] = {f3677(X_31844, world_31834), Value(45.0)}; call(PY_31833, undefined, t60800, uint32_t(2)); }); Value y12_31853 = ({ const Value t60801[] = {f3677(X_31844, world_31834), Value(27.6)}; call(PY_31833, undefined, t60801, uint32_t(2)); }); double w_31854 = ({ double t60802 = ((1.5 * m3_31848) * (1.0 + (0.4 * num(sm_31838)))); (t60802 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_31828, NM(154), SITE(37848))) * 1.3)), X_31844)))))); }); Value xx_31855 = ({ const Value t60803[] = {X_31844, Value(34.0)}; call(PX_31832, undefined, t60803, uint32_t(2)); }); Value g_31856 = ({ const Value t60804 = c2_31830; ({ const Value t60805[] = {Value(0.0), y02_31852, Value(0.0), y12_31853}; invoke(t60804, NM(295), SITE(37849), t60805, uint32_t(4)); }); }); double a2_31857 = ({ double t60807 = ((0.5 * num(k_31846)) * num(wet7_31837)); (t60807 * num(({ const Value t60806[] = {K_31828}; call(G.eve3_3242, undefined, t60806, uint32_t(1)); }))); });
(void)({ const Value t60808 = g_31856; ({ const Value t60809[] = {Value(0.0), ({ const Value t60810 = K_31828; ({ const Value t60811[] = {q2_31845, Value(a2_31857)}; invoke(t60810, NM(263), SITE(37850), t60811, uint32_t(2)); }); })}; invoke(t60808, NM(45), SITE(37851), t60809, uint32_t(2)); }); });
(void)({ const Value t60812 = g_31856; ({ const Value t60813[] = {Value(0.5), ({ const Value t60814 = K_31828; ({ const Value t60815[] = {q2_31845, Value((a2_31857 * 0.55))}; invoke(t60814, NM(263), SITE(37852), t60815, uint32_t(2)); }); })}; invoke(t60812, NM(45), SITE(37853), t60813, uint32_t(2)); }); });
(void)({ const Value t60816 = g_31856; ({ const Value t60817[] = {Value(1.0), ({ const Value t60818 = K_31828; ({ const Value t60819[] = {q2_31845, Value(0.0)}; invoke(t60818, NM(263), SITE(37854), t60819, uint32_t(2)); }); })}; invoke(t60816, NM(45), SITE(37855), t60817, uint32_t(2)); }); });
(void)({ const Value t60820 = g_31856; set(c2_31830, NM(27), t60820, SITE(37856)); t60820; });
(void)({ const Value t60821 = c2_31830; invoke(t60821, NM(180), SITE(37857), nullptr, uint32_t(0)); });
(void)({ const Value t60822 = c2_31830; ({ const Value t60823[] = {Value((num(xx_31855) - (w_31854 * 0.5))), y02_31852}; invoke(t60822, NM(187), SITE(37858), t60823, uint32_t(2)); }); });
double n3_31858 = 7.0;
{ double e_31859 = 1.0;
for (; (e_31859 <= n3_31858); (e_31859 = (e_31859 + 1.0))) {
(void)({ const Value t60825 = c2_31830; ({ const Value t60826[] = {add(xx_31855, Value((w_31854 * (0.5 + (0.22 * std::sin(num(({ Value t60827 = add(Value((e_31859 * 2.3)), X_31844); add(t60827, Value((num(get(K_31828, NM(154), SITE(37859))) * 0.9))); })))))))), ({ const Value t60828[] = {y02_31852, y12_31853, Value((e_31859 / n3_31858))}; call(G.mix3_257, undefined, t60828, uint32_t(3)); })}; invoke(t60825, NM(186), SITE(37860), t60826, uint32_t(2)); }); });
} }
{ double e_31860 = n3_31858;
for (; (e_31860 >= 0.0); (e_31860 = (e_31860 - 1.0))) {
(void)({ const Value t60830 = c2_31830; ({ const Value t60831[] = {Value((num(xx_31855) - (w_31854 * (0.5 + (0.22 * std::sin(({ double t60833 = ({ double t60832 = (e_31860 * 1.9); (t60832 + (num(X_31844) * 2.0)); }); (t60833 + (num(get(K_31828, NM(154), SITE(37861))) * 0.8)); }))))))), ({ const Value t60834[] = {y02_31852, y12_31853, Value((e_31860 / n3_31858))}; call(G.mix3_257, undefined, t60834, uint32_t(3)); })}; invoke(t60830, NM(186), SITE(37862), t60831, uint32_t(2)); }); });
} }
(void)({ const Value t60835 = c2_31830; invoke(t60835, NM(185), SITE(37863), nullptr, uint32_t(0)); });
(void)({ const Value t60836 = c2_31830; invoke(t60836, NM(182), SITE(37864), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t60837 = c2_31830; invoke(t60837, NM(40), SITE(37865), nullptr, uint32_t(0)); });
return undefined;
}
// gasholder 100692
Value f3754(Value K_32465, Value i_32466, Value T5_32467) { Globals& G = *now_; 
Value P15_32468 = ({ const Value t62704[] = {K_32465, T5_32467}; call(G.at7_3349, undefined, t62704, uint32_t(2)); }); Value q2_32469 = get(T5_32467, NM(270), SITE(38728)); double side7_32470 = ((({ Value t62705 = get(K_32465, NM(784), SITE(38729)); !equal(t62705, ({ 0.0; undefined; })); }) && ({ Value t62708 = get(K_32465, NM(784), SITE(38730)); less(t62708, ({ const Value t62706 = P15_32468; ({ const Value t62707[] = {Value(0.0)}; invoke(t62706, NM(114), SITE(38731), t62707, uint32_t(1)); }); }), 0); })) ? (-1.0) : 1.0);
for (Walk t62709(listed({Value((-24.0)), Value(24.0)})); t62709.next();) { Value a2_32471 = t62709.now();
{
(void)({ const Value t62710 = P15_32468; ({ const Value t62711[] = {Value((num(a2_32471) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t62712[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_32469, undefined, t62712, uint32_t(1)); })}; invoke(t62710, NM(113), SITE(38732), t62711, uint32_t(5)); }); });
(void)({ const Value t62713 = P15_32468; ({ const Value t62714[] = {a2_32471, Value(19.0), Value(16.0), ({ const Value t62715[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_32469, undefined, t62715, uint32_t(1)); })}; invoke(t62713, NM(262), SITE(38733), t62714, uint32_t(4)); }); });
(void)({ const Value t62716 = P15_32468; ({ const Value t62717[] = {({ const Value t62718 = global(NM(175), SITE(38734)); ({ const Value t62719[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3755, "", 2, {a2_32471}, 2))}; invoke(t62718, NM(131), SITE(38735), t62719, uint32_t(2)); }); }), ({ const Value t62720[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_32469, undefined, t62720, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_32468, NM(265), SITE(38736))))))}; invoke(t62716, NM(276), SITE(38737), t62717, uint32_t(3)); }); });
(void)({ const Value t62721 = P15_32468; ({ const Value t62722[] = {({ const Value t62725 = ({ const Value t62723 = listed({Value(1.0), Value(2.0)}); ({ const Value t62724[] = {Value(function(w3756, "", 1, {a2_32471}, 2))}; invoke(t62723, NM(16), SITE(38738), t62724, uint32_t(1)); }); }); ({ const Value t62726[] = {({ const Value t62727 = listed({Value(1.0), Value(2.0)}); ({ const Value t62728[] = {Value(function(w3757, "", 1, {a2_32471}, 2))}; invoke(t62727, NM(16), SITE(38739), t62728, uint32_t(1)); }); })}; invoke(t62725, NM(413), SITE(38740), t62726, uint32_t(1)); }); }), ({ const Value t62729[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_32469, undefined, t62729, uint32_t(1)); }), Value(1.0)}; invoke(t62721, NM(276), SITE(38741), t62722, uint32_t(3)); }); });
(void)({ const Value t62730 = P15_32468; ({ const Value t62731[] = {listed({listed({listed({Value((num(a2_32471) - 15.6)), Value(21.0)}), listed({Value((num(a2_32471) - 19.0)), Value(12.0)}), listed({Value((num(a2_32471) - 17.0)), Value(6.0)}), listed({Value((num(a2_32471) - 19.0)), Value(0.7)})})}), ({ const Value t62732[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_32469, undefined, t62732, uint32_t(1)); }), Value(1.4)}; invoke(t62730, NM(276), SITE(38742), t62731, uint32_t(3)); }); });
for (Walk t62733(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t62733.next();) { const Value t62734 = listOf(t62733.now()); Value y_32476 = element(t62734, 0.0); Value r_32477 = element(t62734, 1.0);
(void)({ const Value t62735 = P15_32468; ({ const Value t62736[] = {listed({listed({Value((num(a2_32471) - num(r_32477))), y_32476}), listed({a2_32471, Value((num(y_32476) - 1.6)), add(a2_32471, r_32477), y_32476})}), null, ({ const Value t62737[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_32469, undefined, t62737, uint32_t(1)); })}; invoke(t62735, NM(513), SITE(38743), t62736, uint32_t(3)); }); });
}
(void)({ const Value t62738 = P15_32468; ({ const Value t62739[] = {listed({listed({add(a2_32471, Value((side7_32470 * 13.4))), Value(27.0)}), listed({add(a2_32471, Value((side7_32470 * 15.2))), Value(20.0), add(a2_32471, Value((side7_32470 * 12.0))), Value(9.0)}), listed({add(a2_32471, Value((side7_32470 * 11.4))), Value(19.0), add(a2_32471, Value((side7_32470 * 13.4))), Value(27.0)})}), ({ const Value t62740 = K_32465; ({ const Value t62741[] = {({ const Value t62742 = K_32465; ({ const Value t62743[] = {get(get(K_32465, NM(192), SITE(38744)), NM(303), SITE(38745)), G.WHITE24_3222, Value(0.3)}; invoke(t62742, NM(264), SITE(38746), t62743, uint32_t(3)); }); }), Value((0.22 * num(get(get(K_32465, NM(192), SITE(38747)), NM(293), SITE(38748)))))}; invoke(t62740, NM(263), SITE(38749), t62741, uint32_t(2)); }); }), Value(false)}; invoke(t62738, NM(513), SITE(38750), t62739, uint32_t(3)); }); });
}
}
if (less(({ const Value t62744[] = {K_32465}; call(G.eve3_3242, undefined, t62744, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t62745 = T5_32467; ({ const Value t62746[] = {({ const Value t62747 = P15_32468; ({ const Value t62748[] = {Value((-24.0))}; invoke(t62747, NM(114), SITE(38751), t62748, uint32_t(1)); }); }), ({ const Value t62749 = P15_32468; ({ const Value t62750[] = {Value(35.0)}; invoke(t62749, NM(271), SITE(38752), t62750, uint32_t(1)); }); }), Value(1.8), G.RED16_3226}; invoke(t62745, NM(225), SITE(38753), t62746, uint32_t(4)); }); });
(void)({ const Value t62751 = T5_32467; ({ const Value t62752[] = {({ const Value t62753 = P15_32468; ({ const Value t62754[] = {Value(24.0)}; invoke(t62753, NM(114), SITE(38754), t62754, uint32_t(1)); }); }), ({ const Value t62755 = P15_32468; ({ const Value t62756[] = {Value(35.0)}; invoke(t62755, NM(271), SITE(38755), t62756, uint32_t(1)); }); }), Value(1.8), G.RED16_3226}; invoke(t62751, NM(225), SITE(38756), t62752, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3754(const Call& c) { (void)c;  return Value(f3754(c[0], c[1], c[2])); }
// function 100698
Value w3757(const Call& c) { (void)c;   const Value a2_32471 = c.fn->held_()[0];  Value e_32475 = c[0]; 
return listed({listed({add(a2_32471, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_32475)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_32471, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_32475)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// r 100733
Value f3762(double n3_32503, Value s2_32496) { Globals& G = *now_; 
return ({ const Value t62846[] = {s2_32496, Value(n3_32503), Value(85.0)}; call(G.hash_260, undefined, t62846, uint32_t(3)); });
}
// rock2 104834
Value f3815(Value sc_32921, Value L3_32922, Value out10_32923, double X_32924, double z_32925, Value side7_32926, double h4_32927, double wide4_32928, Value seed2_32929, bool sea_32930, Value put7_32931) { Globals& G = *now_; 
Value q2_32932 = ({ const Value t63661 = sc_32921; ({ const Value t63662[] = {Value(X_32924), out10_32923}; invoke(t63661, NM(194), SITE(39214), t63662, uint32_t(2)); }); }); double d0_32933 = ((z_32925 - 30.0) - num((less(side7_32926, Value(0.0), 0) ? get(q2_32932, NM(1698), SITE(39215)) : Value((-num(get(q2_32932, NM(1699), SITE(39216)))))))); Value y02_32934 = (sea_32930 ? Value(0.0) : ({ const Value t63663 = sc_32921; ({ const Value t63664[] = {q2_32932, side7_32926, add((less(side7_32926, Value(0.0), 0) ? get(q2_32932, NM(1698), SITE(39217)) : get(q2_32932, NM(1699), SITE(39218))), Value(d0_32933)), Value(X_32924)}; invoke(t63663, NM(1203), SITE(39219), t63664, uint32_t(4)); }); })); double M7_32936 = 9.0; double lean5_32937 = ((num(f3816(Value(2.0), undefined, seed2_32929)) - 0.5) * 0.3); Value R5_32938 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P15_32939 = ({ const Value t63665 = R5_32938; ({ const Value t63666[] = {Value(function(w3817, "", 2, {Value(M7_32936), Value(wide4_32928), Value(h4_32927), put7_32931, q2_32932, side7_32926, Value(d0_32933), y02_32934, Value(lean5_32937), seed2_32929}, 2))}; invoke(t63665, NM(16), SITE(39220), t63666, uint32_t(1)); }); });
Value green4_32940 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_32941 = listed({Value(160.0), Value(155.0), Value(139.0)}); Value low9_32942 = (sea_32930 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_32953 = box(Value(0.0));
for (bool t63667 = false;; t63667 = true) { if (t63667) { e_32953 = box(e_32953->v); (e_32953->v = Value((num(e_32953->v) + 1.0)));
 } if (!({ Value t63668 = e_32953->v; less(t63668, Value((num(lengthOf(R5_32938, SITE(39221))) - 1.0)), 0); })) break;
{ Box* i_32954 = box(Value(0.0));
for (bool t63669 = false;; t63669 = true) { if (t63669) { i_32954 = box(i_32954->v); (i_32954->v = Value((num(i_32954->v) + 1.0)));
 } if (!less(i_32954->v, Value(M7_32936), 0)) break;
{
double k_32955 = Jmod(num(add(i_32954->v, Value(1.0))), M7_32936); double t_32956 = ((num(add(i_32954->v, Value(0.5))) / M7_32936) * 6.2832); Value wall5_32957 = ((equal(e_32953->v, Value(1.0)) || equal(e_32953->v, Value(2.0))) ? ({ const Value t63670[] = {Value(({ double t63674 = ({ double t63673 = ({ double t63671 = (0.54 + (0.34 * std::sin((t_32956 + (6.28 * num(f3816(Value(20.0), undefined, seed2_32929))))))); (t63671 + (0.26 * std::sin(((2.0 * t_32956) + (6.28 * num(f3816(Value(21.0), undefined, seed2_32929))))))); }); (t63673 + (0.16 * (num(({ Value t63672 = add(Value(22.0), e_32953->v); f3816(t63672, i_32954->v, seed2_32929); })) - 0.5))); }); (t63674 - ((num(e_32953->v) - 1.0) * 0.17)); }))}; call(G.clamp4_256, undefined, t63670, uint32_t(1)); }) : Value((equal(e_32953->v, Value(3.0)) ? (0.1 * num(f3816(Value(26.0), i_32954->v, seed2_32929))) : 0.0))); bool bare6_32958 = less(wall5_32957, Value(0.5), 1); double sun_32959 = (0.84 + (0.22 * std::cos((((num(add(i_32954->v, Value(0.5))) / M7_32936) * 6.2832) + 1.9)))); Value c2_32960 = ({ const Value t63677 = (equal(e_32953->v, Value(0.0)) ? low9_32942 : ({ const Value t63675[] = {green4_32940, pale2_32941, ({ const Value t63676[] = {wall5_32957, Value(0.24), Value(0.62)}; call(G.ease_259, undefined, t63676, uint32_t(3)); })}; call(G.mixc5_3486, undefined, t63675, uint32_t(3)); })); ({ const Value t63678[] = {Value(function(w3819, "", 1, {Value(sun_32959), Value(reinterpret_cast<uint64_t>(e_32953), 0), Value(reinterpret_cast<uint64_t>(i_32954), 0), seed2_32929}, 2))}; invoke(t63677, NM(16), SITE(39222), t63678, uint32_t(1)); }); });
(void)({ const Value t63679 = L3_32922; ({ const Value t63680[] = {({ Value t63681 = element(P15_32939, e_32953->v); element(t63681, i_32954->v); }), element(element(P15_32939, e_32953->v), k_32955), element(element(P15_32939, add(e_32953->v, Value(1.0))), k_32955), ({ Value t63682 = element(P15_32939, add(e_32953->v, Value(1.0))); element(t63682, i_32954->v); }), c2_32960, Value((bare6_32958 ? 16.0 : 4.0)), ({ Value t63683 = i_32954->v; f3820(num(t63683), (h4_32927 * num(element(element(R5_32938, e_32953->v), 0.0))), wide4_32928, seed2_32929); }), ({ Value t63684 = add(i_32954->v, Value(1.0)); f3820(num(t63684), (h4_32927 * num(element(element(R5_32938, e_32953->v), 0.0))), wide4_32928, seed2_32929); }), ({ Value t63685 = add(i_32954->v, Value(1.0)); f3820(num(t63685), (h4_32927 * num(element(element(R5_32938, add(e_32953->v, Value(1.0))), 0.0))), wide4_32928, seed2_32929); }), ({ Value t63686 = i_32954->v; f3820(num(t63686), (h4_32927 * num(element(element(R5_32938, add(e_32953->v, Value(1.0))), 0.0))), wide4_32928, seed2_32929); })}; invoke(t63679, NM(1663), SITE(39223), t63680, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 105287
Value w3884(const Call& c) { (void)c;   const Value fine_33555 = c.fn->held_()[0];  Value x_33561 = c[0]; Value i_33562 = c[1]; 
return ({ const Value t64623 = fine_33555; truthy(t64623) ? t64623 : Value((Jmod(num(i_33562), 2.0) == 0.0)); });
}
// corner4 105417
Value f3911(Value t_33749, Value k_33750, Value L3_33690, Value m3_33745) { 
bool out__33751 = (equal(k_33750, TX(351)) || equal(k_33750, TX(2451))); Value c2_33752 = (equal(element(k_33750, 0.0), TX(2450)) ? get(t_33749, NM(339), SITE(39937)) : get(t_33749, NM(1717), SITE(39938)));
(void)({ const Value t64850 = L3_33690; ({ const Value t64851[] = {element(t_33749, k_33750), c2_33752, Value(0.0), Value(({ double t64852 = Jmod(num(get(t_33749, NM(114), SITE(39939))), 4000.0); (t64852 + (equal(k_33750, TX(351)) ? (-9.0) : (equal(k_33750, TX(2450)) ? (-4.0) : (equal(k_33750, TX(325)) ? 4.0 : 9.0)))); })), get(t_33749, NM(139), SITE(39940)), m3_33745, Value((out__33751 ? 0.06 : 1.0))}; invoke(t64850, NM(477), SITE(39941), t64851, uint32_t(7)); }); });
return undefined;
}
// function 105668
Value w3943(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_33987 = c[0]; 
return ({ const Value t65442 = get(e_33987, NM(1130), SITE(40420)); Value t65441 = get(t65442, NM(561), SITE(40418)); if (t65441.none()) { t65441 = ({ const Value t65443[] = {({ const Value t65444 = sc_33970; ({ const Value t65445[] = {({ const Value t65446[] = {get(get(e_33987, NM(1130), SITE(40421)), NM(160), SITE(40422)), get(get(e_33987, NM(1130), SITE(40423)), NM(365), SITE(40424)), Value(0.42)}; call(G.mixc6_3535, undefined, t65446, uint32_t(3)); }), Value(0.9)}; invoke(t65444, NM(310), SITE(40425), t65445, uint32_t(2)); }); }), get(get(e_33987, NM(1130), SITE(40426)), NM(659), SITE(40427))}; call(G.dim3_3536, undefined, t65443, uint32_t(2)); }); set(t65442, NM(561), t65441, SITE(40419)); } t65441; });
}
// function 105757
Value w3985(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34062 = c.fn->held_()[0];  Value e_34068 = c[0]; 
return ({ const Value t65539[] = {sc_34062, get(e_34068, NM(1130), SITE(40565))}; call(G.A__3553, undefined, t65539, uint32_t(2)); });
}
// build5 107182
Value f4074(Value sc_34768, Value L3_34769, Value out10_34770, Value t_34771) { Globals& G = *now_; 
Value w_34772 = get(sc_34768, NM(4), SITE(41208)); double a2_34773 = ({ Value t66632 = get(t_34771, NM(78), SITE(41209)); Jmax(num(t66632), num(get(out10_34770, NM(78), SITE(41210)))); }); double b_34774 = ({ Value t66634 = get(t_34771, NM(76), SITE(41211)); Jmin(num(t66634), num(({ Value t66633 = get(out10_34770, NM(78), SITE(41212)); add(t66633, get(out10_34770, NM(59), SITE(41213))); }))); });
if (((b_34774 - a2_34773) < 0.05)) {
return undefined;
}
Value K_34775 = ({ const Value t66635[] = {w_34772, t_34771}; call(G.kitOf2_362, undefined, t66635, uint32_t(2)); }); Value C6_34776 = construct(global(NM(423), SITE(41214)), nullptr, uint32_t(0));
Value tint4_34780 = (({ Value t66636 = element(get(K_34775, NM(242), SITE(41215)), 0.0); less(t66636, add(element(get(K_34775, NM(242), SITE(41216)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_34785 = f29(w_34772, t_34771, (a2_34773 - 4.0), (b_34774 + 4.0), K_34775); Value holes2_34786 = ({ const Value t66637 = list5_34785; ({ const Value t66638[] = {Value(function(w4082, "", 1, {}, 2))}; invoke(t66637, NM(53), SITE(41217), t66638, uint32_t(1)); }); });
Value cut3_34787 = ({ const Value t66639[] = {listed({Value(a2_34773), Value(b_34774)})}; construct(global(NM(483), SITE(41218)), t66639, uint32_t(1)); });
{ Value s2_34822 = ({ Value t66644 = get(t_34771, NM(78), SITE(41219)); add(t66644, Value((({ double t66643 = std::ceil(({ double t66642 = (a2_34773 - num(get(t_34771, NM(78), SITE(41220)))); (t66642 / (G.LAMPS2_363 / 2.0)); })); (t66643 * G.LAMPS2_363); }) / 2.0))); });
for (; less(s2_34822, Value(b_34774), 0); (void)(s2_34822 = ({ Value t66640 = s2_34822; add(t66640, Value((G.LAMPS2_363 / 2.0))); }))) {
if (less(s2_34822, Value(a2_34773), 1)) {
(void)({ const Value t66645 = cut3_34787; ({ const Value t66646[] = {s2_34822}; invoke(t66645, NM(241), SITE(41221), t66646, uint32_t(1)); }); });
}
} }
for (Walk t66647(holes2_34786); t66647.next();) { Value q2_34823 = t66647.now();
for (Walk t66648(listed({Value((-1.0)), Value(1.0)})); t66648.next();) { Value e_34824 = t66648.now();
{
Value s2_34825 = ({ Value t66650 = get(q2_34823, NM(114), SITE(41222)); add(t66650, Value((num(e_34824) * num(get(({ const Value t66649[] = {q2_34823}; call(G.niche_364, undefined, t66649, uint32_t(1)); }), NM(371), SITE(41223)))))); });
if ((less(s2_34825, Value(a2_34773), 1) && less(s2_34825, Value(b_34774), 0))) {
(void)({ const Value t66651 = cut3_34787; ({ const Value t66652[] = {s2_34825}; invoke(t66651, NM(241), SITE(41224), t66652, uint32_t(1)); }); });
}
}
}
}
Value S37_34788 = ({ const Value t66654 = ({ Arr* t66653 = array(1); spread(t66653, cut3_34787); Value{t66653}; }); ({ const Value t66655[] = {Value(function(w4083, "", 2, {}, 2))}; invoke(t66654, NM(68), SITE(41225), t66655, uint32_t(1)); }); });

Value coat3_34791 = (truthy(get(K_34775, NM(1160), SITE(41227))) ? f4078(({ const Value t66656[] = {get(K_34775, NM(1160), SITE(41226)), Value(0.5)}; call(G.dim7_3640, undefined, t66656, uint32_t(2)); }), tint4_34780) : f4078(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_34780)); Value foot8_34792 = (truthy(get(K_34775, NM(1160), SITE(41229))) ? f4078(({ const Value t66657[] = {({ const Value t66658[] = {get(K_34775, NM(1160), SITE(41228)), Value(0.5)}; call(G.dim7_3640, undefined, t66658, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc8_3641, undefined, t66657, uint32_t(3)); }), tint4_34780) : f4078(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_34780)); Value roof5_34793 = f4078(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_34780);
{ double i_34850 = 0.0;
for (; ({ double t66660 = (i_34850 + 1.0); less(Value(t66660), lengthOf(S37_34788, SITE(41230)), 0); }); (i_34850 = (i_34850 + 1.0))) {
{
Value s0_34851 = element(S37_34788, i_34850); Value s1_34852 = element(S37_34788, (i_34850 + 1.0)); double m3_34853 = (num(add(s0_34851, s1_34852)) / 2.0); double l0_34854 = ({ double t66661 = f4079(s0_34851, t_34771); (t66661 * f4081(m3_34853, t_34771, K_34775)); }); double l1_34855 = ({ double t66662 = f4079(s1_34852, t_34771); (t66662 * f4081(m3_34853, t_34771, K_34775)); }); Value p_34856 = f4075(s0_34851, C6_34776, sc_34768, out10_34770); Value q2_34857 = f4075(s1_34852, C6_34776, sc_34768, out10_34770);
(void)({ p_34856; undefined; });
(void)({ q2_34857; undefined; });
for (Walk t66663(listed({Value((-1.0)), Value(1.0)})); t66663.next();) { Value e_34858 = t66663.now();
{
Value hole5_34859 = ({ const Value t66664 = holes2_34786; ({ const Value t66665[] = {Value(function(w4086, "", 1, {e_34858, Value(m3_34853)}, 2))}; invoke(t66664, NM(381), SITE(41231), t66665, uint32_t(1)); }); }); Value H6_34860 = (truthy(hole5_34859) ? get(({ const Value t66666[] = {hole5_34859}; call(G.niche_364, undefined, t66666, uint32_t(1)); }), NM(455), SITE(41232)) : Value(0.0));
if (!truthy(hole5_34859)) {
{
(void)({ double t66669 = G.FOOT_3646; Value t66670 = ({ const Value t66667[] = {foot8_34792, Value((l0_34854 * 0.72))}; call(G.dim7_3640, undefined, t66667, uint32_t(2)); }); f4085(e_34858, s0_34851, s1_34852, Value(0.0), Value(t66669), 0.0, 0.0, t66670, ({ const Value t66668[] = {foot8_34792, Value((l1_34855 * 0.72))}; call(G.dim7_3640, undefined, t66668, uint32_t(2)); }), 18.0, 1.0, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ double t66673 = G.FOOT_3646; double t66674 = G.PANEL3_3645; Value t66675 = ({ const Value t66671[] = {coat3_34791, Value(l0_34854)}; call(G.dim7_3640, undefined, t66671, uint32_t(2)); }); f4085(e_34858, s0_34851, s1_34852, Value(t66673), Value(t66674), 0.0, 0.0, t66675, ({ const Value t66672[] = {coat3_34791, Value(l1_34855)}; call(G.dim7_3640, undefined, t66672, uint32_t(2)); }), 18.0, 1.0, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
} else {
if (less(H6_34860, Value(G.PANEL3_3645), 0)) {
(void)({ double t66678 = G.PANEL3_3645; Value t66679 = ({ const Value t66676[] = {coat3_34791, Value(l0_34854)}; call(G.dim7_3640, undefined, t66676, uint32_t(2)); }); f4085(e_34858, s0_34851, s1_34852, H6_34860, Value(t66678), 0.0, 0.0, t66679, ({ const Value t66677[] = {coat3_34791, Value(l1_34855)}; call(G.dim7_3640, undefined, t66677, uint32_t(2)); }), 18.0, 1.0, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
}
(void)({ double t66682 = G.PANEL3_3645; Value t66683 = ({ const Value t66680[] = {roof5_34793, Value((0.7 * l0_34854))}; call(G.dim7_3640, undefined, t66680, uint32_t(2)); }); f4085(e_34858, s0_34851, s1_34852, Value(t66682), Value(2.75), 0.0, 0.0, t66683, ({ const Value t66681[] = {roof5_34793, Value((0.7 * l1_34855))}; call(G.dim7_3640, undefined, t66681, uint32_t(2)); }), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ double t66686 = (G.PANEL3_3645 - 0.04); double t66687 = (G.PANEL3_3645 + 0.08); Value t66688 = f4078(({ const Value t66684[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_34854)}; call(G.dim7_3640, undefined, t66684, uint32_t(2)); }), tint4_34780); f4085(e_34858, s0_34851, s1_34852, Value(t66686), Value(t66687), 0.05, 0.05, t66688, f4078(({ const Value t66685[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_34855)}; call(G.dim7_3640, undefined, t66685, uint32_t(2)); }), tint4_34780), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
if (truthy(({ const Value t66689 = get(K_34775, NM(49), SITE(41233)); !truthy(t66689) ? t66689 : Value(!truthy(hole5_34859)); }))) {
(void)({ double t66692 = G.FOOT_3646; double t66693 = (G.FOOT_3646 + 0.16); Value t66694 = f4078(({ const Value t66690[] = {get(K_34775, NM(49), SITE(41234)), Value((0.55 * l0_34854))}; call(G.dim7_3640, undefined, t66690, uint32_t(2)); }), tint4_34780); f4085(e_34858, s0_34851, s1_34852, Value(t66692), Value(t66693), 0.03, 0.03, t66694, f4078(({ const Value t66691[] = {get(K_34775, NM(49), SITE(41235)), Value((0.55 * l1_34855))}; call(G.dim7_3640, undefined, t66691, uint32_t(2)); }), tint4_34780), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
(void)({ double t66697 = G.KERB3_3647; Value t66698 = f4078(({ const Value t66695[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_34854)}; call(G.dim7_3640, undefined, t66695, uint32_t(2)); }), tint4_34780); f4085(e_34858, s0_34851, s1_34852, Value(0.17), Value(0.17), 0.0, t66697, t66698, f4078(({ const Value t66696[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_34855)}; call(G.dim7_3640, undefined, t66696, uint32_t(2)); }), tint4_34780), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
if (!truthy(get(K_34775, NM(1501), SITE(41236)))) {
(void)({ double t66701 = G.KERB3_3647; double t66702 = G.KERB3_3647; Value t66703 = f4078(({ const Value t66699[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_34854)}; call(G.dim7_3640, undefined, t66699, uint32_t(2)); }), tint4_34780); f4085(e_34858, s0_34851, s1_34852, Value((-0.12)), Value(0.17), t66701, t66702, t66703, f4078(({ const Value t66700[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_34855)}; call(G.dim7_3640, undefined, t66700, uint32_t(2)); }), tint4_34780), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
}
}
}
} }
if (truthy(get(K_34775, NM(1501), SITE(41237)))) {
{ double n3_34862 = std::floor(((a2_34773 - num(get(t_34771, NM(78), SITE(41238)))) / 2.5));
for (; less(({ Value t66705 = get(t_34771, NM(78), SITE(41239)); add(t66705, Value((n3_34862 * 2.5))); }), Value((b_34774 - 0.01)), 0); (n3_34862 = (n3_34862 + 1.0))) {
{
double s2_34863 = Jmax(a2_34773, num(({ Value t66706 = get(t_34771, NM(78), SITE(41240)); add(t66706, Value((n3_34862 * 2.5))); }))); double s1_34864 = Jmin(b_34774, num(add(({ Value t66707 = get(t_34771, NM(78), SITE(41241)); add(t66707, Value((n3_34862 * 2.5))); }), Value(2.5)))); double l_34865 = f4079(Value((s2_34863 + 1.2)), t_34771);
for (Walk t66708(listed({Value((-1.0)), Value(1.0)})); t66708.next();) { Value e_34866 = t66708.now();
(void)({ double t66713 = G.KERB3_3647; double t66714 = G.KERB3_3647; Value t66715 = f4078(({ const Value t66709[] = {({ Value t66710 = get(K_34775, NM(1501), SITE(41242)); element(t66710, double(i32(n3_34862) & i32(1.0))); }), Value((0.62 * l_34865))}; call(G.dim7_3640, undefined, t66709, uint32_t(2)); }), tint4_34780); f4085(e_34866, Value(s2_34863), Value(s1_34864), Value((-0.12)), Value(0.17), t66713, t66714, t66715, f4078(({ const Value t66711[] = {({ Value t66712 = get(K_34775, NM(1501), SITE(41243)); element(t66712, double(i32(n3_34862) & i32(1.0))); }), Value((0.62 * l_34865))}; call(G.dim7_3640, undefined, t66711, uint32_t(2)); }), tint4_34780), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
}
} }
}
for (Walk t66716(listed({listed({get(t_34771, NM(78), SITE(41244)), Value(equal(Value(a2_34773), get(t_34771, NM(78), SITE(41245))))}), listed({get(t_34771, NM(76), SITE(41246)), Value(equal(Value(b_34774), get(t_34771, NM(76), SITE(41247))))})})); t66716.next();) { const Value t66717 = listOf(t66716.now()); Value s2_34867 = element(t66717, 0.0); Value on13_34868 = element(t66717, 1.0);
if (truthy(on13_34868)) {
{
Value p_34869 = f4075(s2_34867, C6_34776, sc_34768, out10_34770);
for (Walk t66718(listed({Value((-1.0)), Value(1.0)})); t66718.next();) { Value e_34870 = t66718.now();
{
Value o0_34871 = f4077(p_34869, e_34870); double o1_34872 = (num(o0_34871) - (num(e_34870) * G.KERB3_3647));
(void)({ const Value t66719 = L3_34769; ({ const Value t66720[] = {f4076(p_34869, o0_34871, Value((-0.5)), out10_34770), f4076(p_34869, Value(o1_34872), Value((-0.5)), out10_34770), f4076(p_34869, Value(o1_34872), Value(0.17), out10_34770), f4076(p_34869, o0_34871, Value(0.17), out10_34770), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t66719, NM(1663), SITE(41248), t66720, uint32_t(6)); }); });
}
}
}
}
}
double N8_34794 = 26.0; Value SN_34797 = Value(array()); Value CS_34798 = Value(array());
{ double j_34875 = 0.0;
for (; (j_34875 <= N8_34794); (j_34875 = (j_34875 + 1.0))) {
{
(void)({ double t66723 = j_34875; ({ const double t66722 = Jpow(Jmax(0.0, std::sin(((M_PI * j_34875) / N8_34794))), 0.92); put(SN_34797, Value(t66723), Value(t66722)); t66722; }); });
(void)({ double t66725 = j_34875; ({ const double t66724 = (-std::cos(((M_PI * j_34875) / N8_34794))); put(CS_34798, Value(t66725), Value(t66724)); t66724; }); });
}
} }


Value rowsOf2_34802 = (truthy(get(K_34775, NM(34), SITE(41249))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_34901 = listed({Value(a2_34773)});
{ Value s2_34903 = ({ Value t66730 = get(t_34771, NM(78), SITE(41250)); add(t66730, Value((({ double t66729 = (std::floor(({ double t66728 = (a2_34773 - num(get(t_34771, NM(78), SITE(41251)))); (t66728 / (G.LAMPS2_363 / 4.0)); })) + 1.0); (t66729 * G.LAMPS2_363); }) / 4.0))); });
for (; less(s2_34903, Value((b_34774 - 0.05)), 0); (void)(s2_34903 = ({ Value t66726 = s2_34903; add(t66726, Value((G.LAMPS2_363 / 4.0))); }))) {
if (less(s2_34903, Value((a2_34773 + 0.05)), 1)) {
(void)({ const Value t66731 = cuts2_34901; ({ const Value t66732[] = {s2_34903}; invoke(t66731, NM(2), SITE(41252), t66732, uint32_t(1)); }); });
}
} }
(void)({ const Value t66733 = cuts2_34901; ({ const Value t66734[] = {Value(b_34774)}; invoke(t66733, NM(2), SITE(41253), t66734, uint32_t(1)); }); });
Value was_34902 = null;
for (Walk t66735(cuts2_34901); t66735.next();) { Value s2_34904 = t66735.now();
{
Value p_34905 = f4075(s2_34904, C6_34776, sc_34768, out10_34770); double r_34906 = f4088(p_34905); double g2_34907 = f4090(p_34905); Value P15_34908 = Value(array()); Value c2_34909 = Value(array()); Value w2_34910 = Value(array()); double x_34911 = f4084(s2_34904, t_34771, K_34775);
{ double j_34912 = 0.0;
for (; (j_34912 <= N8_34794); (j_34912 = (j_34912 + 1.0))) {
{
double o_34913 = (num(element(CS_34798, j_34912)) * r_34906); double h4_34914 = (2.75 + (2.95 * num(element(SN_34797, j_34912)))); Value up6_34915 = ({ const Value t66737[] = {Value(((h4_34914 - 2.75) / 2.95))}; call(G.clamp4_256, undefined, t66737, uint32_t(1)); }); double soot_34916 = (1.0 - ({ double t66740 = (0.16 * num(({ const Value t66738[] = {Value(double(i32(num(get(t_34771, NM(78), SITE(41254)))) | i32(0.0))), Value((1245.0 + Jmod(j_34912, 5.0))), Value(std::floor(((num(s2_34904) - num(get(t_34771, NM(78), SITE(41255)))) / 9.0)))}; call(G.hash_260, undefined, t66738, uint32_t(3)); }))); (t66740 * num(({ const Value t66739[] = {up6_34915, Value(0.5), Value(1.0)}; call(G.ease_259, undefined, t66739, uint32_t(3)); }))); }));
(void)({ const Value t66741 = P15_34908; ({ const Value t66742[] = {f4076(p_34905, Value((f4087(p_34905) + o_34913)), Value(h4_34914), out10_34770)}; invoke(t66741, NM(2), SITE(41256), t66742, uint32_t(1)); }); });
(void)({ const Value t66743 = c2_34909; ({ const Value t66744[] = {({ const Value t66745[] = {roof5_34793, Value((({ double t66747 = ({ double t66746 = (0.5 + (0.34 * Jpow((1.0 - num(up6_34915)), 1.5))); (t66746 + (0.16 * f4079(s2_34904, t_34771))); }); (t66747 + (1.15 * f4092(o_34913, h4_34914, s2_34904, t_34771, rowsOf2_34802))); }) * soot_34916))}; call(G.dim7_3640, undefined, t66745, uint32_t(2)); })}; invoke(t66743, NM(2), SITE(41257), t66744, uint32_t(1)); }); });
double f3_34917 = (j_34912 / N8_34794);
(void)({ const Value t66748 = w2_34910; ({ const Value t66749[] = {listed({Value(x_34911), ((f3_34917 < 0.5) ? ({ const Value t66750[] = {Value(2.75), Value(g2_34907), Value((f3_34917 * 2.0))}; call(G.mix3_257, undefined, t66750, uint32_t(3)); }) : add(({ const Value t66751[] = {Value(g2_34907), Value(2.75), Value(((f3_34917 * 2.0) - 1.0))}; call(G.mix3_257, undefined, t66751, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t66748, NM(2), SITE(41258), t66749, uint32_t(1)); }); });
}
} }
if (truthy(was_34902)) {
{ double j_34918 = 0.0;
for (; (j_34918 < N8_34794); (j_34918 = (j_34918 + 1.0))) {
{
Value A3_34919 = was_34902;
(void)({ const Value t66753 = L3_34769; ({ Arr* t66754 = array(4); t66754->push(({ Value t66755 = get(A3_34919, NM(794), SITE(41259)); element(t66755, j_34918); })); t66754->push(({ Value t66756 = get(A3_34919, NM(160), SITE(41260)); element(t66756, j_34918); })); t66754->push(Value(18.0)); spread(t66754, ({ Value t66757 = get(A3_34919, NM(4), SITE(41261)); element(t66757, j_34918); })); const Value t66754r = invoke(t66753, NM(477), SITE(41262), t66754->a, uint32_t(t66754->n)); keep(t66754); t66754r; }); });
(void)({ const Value t66758 = L3_34769; ({ Arr* t66759 = array(4); t66759->push(element(P15_34908, j_34918)); t66759->push(element(c2_34909, j_34918)); t66759->push(Value(18.0)); spread(t66759, element(w2_34910, j_34918)); const Value t66759r = invoke(t66758, NM(477), SITE(41263), t66759->a, uint32_t(t66759->n)); keep(t66759); t66759r; }); });
(void)({ const Value t66760 = L3_34769; ({ Arr* t66761 = array(4); t66761->push(element(P15_34908, (j_34918 + 1.0))); t66761->push(element(c2_34909, (j_34918 + 1.0))); t66761->push(Value(18.0)); spread(t66761, element(w2_34910, (j_34918 + 1.0))); const Value t66761r = invoke(t66760, NM(477), SITE(41264), t66761->a, uint32_t(t66761->n)); keep(t66761); t66761r; }); });
(void)({ const Value t66762 = L3_34769; ({ Arr* t66763 = array(4); t66763->push(({ Value t66764 = get(A3_34919, NM(794), SITE(41265)); element(t66764, j_34918); })); t66763->push(({ Value t66765 = get(A3_34919, NM(160), SITE(41266)); element(t66765, j_34918); })); t66763->push(Value(18.0)); spread(t66763, ({ Value t66766 = get(A3_34919, NM(4), SITE(41267)); element(t66766, j_34918); })); const Value t66763r = invoke(t66762, NM(477), SITE(41268), t66763->a, uint32_t(t66763->n)); keep(t66763); t66763r; }); });
(void)({ const Value t66767 = L3_34769; ({ Arr* t66768 = array(4); t66768->push(element(P15_34908, (j_34918 + 1.0))); t66768->push(element(c2_34909, (j_34918 + 1.0))); t66768->push(Value(18.0)); spread(t66768, element(w2_34910, (j_34918 + 1.0))); const Value t66768r = invoke(t66767, NM(477), SITE(41269), t66768->a, uint32_t(t66768->n)); keep(t66768); t66768r; }); });
(void)({ const Value t66769 = L3_34769; ({ Arr* t66770 = array(4); t66770->push(({ Value t66771 = get(A3_34919, NM(794), SITE(41270)); element(t66771, (j_34918 + 1.0)); })); t66770->push(({ Value t66772 = get(A3_34919, NM(160), SITE(41271)); element(t66772, (j_34918 + 1.0)); })); t66770->push(Value(18.0)); spread(t66770, ({ Value t66773 = get(A3_34919, NM(4), SITE(41272)); element(t66773, (j_34918 + 1.0)); })); const Value t66770r = invoke(t66769, NM(477), SITE(41273), t66770->a, uint32_t(t66770->n)); keep(t66770); t66770r; }); });
}
} }
}
(void)(was_34902 = made(SHAPE(610), {P15_34908, c2_34909, w2_34910}));
}
}
}
if (truthy(get(K_34775, NM(66), SITE(41274)))) {
{ double n3_34920 = std::ceil(((a2_34773 - num(get(t_34771, NM(78), SITE(41275)))) / 4.0));
for (; less(({ Value t66775 = get(t_34771, NM(78), SITE(41276)); add(t66775, Value((n3_34920 * 4.0))); }), Value((b_34774 - 0.3)), 0); (n3_34920 = (n3_34920 + 1.0))) {
{
Value s2_34921 = ({ Value t66776 = get(t_34771, NM(78), SITE(41277)); add(t66776, Value((n3_34920 * 4.0))); }); double l_34922 = f4079(s2_34921, t_34771);
if (((n3_34920 < 1.0) || less(s2_34921, Value(a2_34773), 0))) {
continue;
}
(void)({ Value t66778 = add(s2_34921, Value(0.16)); f4091(s2_34921, t66778, 0.13, f4078(({ const Value t66777[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_34922)}; call(G.dim7_3640, undefined, t66777, uint32_t(2)); }), tint4_34780), Value(0.0), MISSING, MISSING, MISSING, N8_34794, L3_34769, C6_34776, sc_34768, out10_34770); });
Value p_34923 = f4075(s2_34921, C6_34776, sc_34768, out10_34770);
{ double j_34924 = 0.0;
for (; (j_34924 < N8_34794); (j_34924 = (j_34924 + 1.0))) {
(void)({ const Value t66780 = L3_34769; ({ const Value t66781[] = {f4089(p_34923, Value((j_34924 / N8_34794)), Value(0.0), out10_34770), f4089(p_34923, Value(((j_34924 + 1.0) / N8_34794)), Value(0.0), out10_34770), f4089(p_34923, Value(((j_34924 + 1.0) / N8_34794)), Value(0.13), out10_34770), f4089(p_34923, Value((j_34924 / N8_34794)), Value(0.13), out10_34770), f4078(({ const Value t66782[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_34922)}; call(G.dim7_3640, undefined, t66782, uint32_t(2)); }), tint4_34780), Value(18.0)}; invoke(t66780, NM(1663), SITE(41278), t66781, uint32_t(6)); }); });
} }
for (Walk t66783(listed({Value((-1.0)), Value(1.0)})); t66783.next();) { Value e_34925 = t66783.now();
(void)({ Value t66786 = add(s2_34921, Value(0.16)); Value t66787 = f4078(({ const Value t66784[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_34922)}; call(G.dim7_3640, undefined, t66784, uint32_t(2)); }), tint4_34780); f4085(e_34925, s2_34921, t66786, Value(0.17), Value(2.75), 0.13, 0.13, t66787, f4078(({ const Value t66785[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_34922)}; call(G.dim7_3640, undefined, t66785, uint32_t(2)); }), tint4_34780), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
}
} }
}
double U0_34804 = 0.165; double U1_34805 = (U0_34804 + (0.4 / ((M_PI * (f4088(f4075(Value(a2_34773), C6_34776, sc_34768, out10_34770)) + 2.95)) / 2.0)));
{ double n3_34926 = std::floor(((a2_34773 - num(get(t_34771, NM(78), SITE(41279)))) / 6.0));
for (; less(({ Value t66789 = get(t_34771, NM(78), SITE(41280)); add(t66789, Value((n3_34926 * 6.0))); }), Value((b_34774 - 0.01)), 0); (n3_34926 = (n3_34926 + 1.0))) {
{
double s0_34927 = Jmax(a2_34773, num(({ Value t66790 = get(t_34771, NM(78), SITE(41281)); add(t66790, Value((n3_34926 * 6.0))); }))); double s1_34928 = Jmin(b_34774, num(add(({ Value t66791 = get(t_34771, NM(78), SITE(41282)); add(t66791, Value((n3_34926 * 6.0))); }), Value(6.0))));
if (((s1_34928 - s0_34927) < 0.05)) {
continue;
}
Value p_34929 = f4075(Value(s0_34927), C6_34776, sc_34768, out10_34770); Value q2_34930 = f4075(Value(s1_34928), C6_34776, sc_34768, out10_34770); double l0_34931 = f4079(Value(s0_34927), t_34771); double l1_34932 = f4079(Value(s1_34928), t_34771);
for (Walk t66792(listed({Value(function(w4093, "", 1, {}, 2)), Value(function(w4094, "", 1, {}, 2))})); t66792.next();) { Value f3_34935 = t66792.now();
{
for (Walk t66793(listed({listed({Value(U0_34804), Value(0.24), Value(U1_34805), Value(0.24), Value(0.5)}), listed({Value(U0_34804), Value(0.24), Value(U0_34804), Value(0.17), Value(0.74)}), listed({Value(U1_34805), Value(0.24), Value(U1_34805), Value(0.17), Value(0.4)})})); t66793.next();) { const Value t66794 = listOf(t66793.now()); Value u0_34936 = element(t66794, 0.0); Value d0_34937 = element(t66794, 1.0); Value u1_34938 = element(t66794, 2.0); Value d1_34939 = element(t66794, 3.0); Value k_34940 = element(t66794, 4.0);
{
Value c0_34941 = f4078(({ const Value t66795[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_34940) * l0_34931))}; call(G.dim7_3640, undefined, t66795, uint32_t(2)); }), tint4_34780); Value c1_34942 = f4078(({ const Value t66796[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_34940) * l1_34932))}; call(G.dim7_3640, undefined, t66796, uint32_t(2)); }), tint4_34780); Value A3_34943 = f4089(p_34929, ({ const Value t66797[] = {u0_34936}; call(f3_34935, undefined, t66797, uint32_t(1)); }), d0_34937, out10_34770); Value B13_34944 = f4089(q2_34930, ({ const Value t66798[] = {u0_34936}; call(f3_34935, undefined, t66798, uint32_t(1)); }), d0_34937, out10_34770); Value D10_34945 = f4089(q2_34930, ({ const Value t66799[] = {u1_34938}; call(f3_34935, undefined, t66799, uint32_t(1)); }), d1_34939, out10_34770); Value E2_34946 = f4089(p_34929, ({ const Value t66800[] = {u1_34938}; call(f3_34935, undefined, t66800, uint32_t(1)); }), d1_34939, out10_34770);
(void)({ const Value t66801 = L3_34769; ({ const Value t66802[] = {A3_34943, c0_34941, Value(18.0)}; invoke(t66801, NM(477), SITE(41283), t66802, uint32_t(3)); }); });
(void)({ const Value t66803 = L3_34769; ({ const Value t66804[] = {B13_34944, c1_34942, Value(18.0)}; invoke(t66803, NM(477), SITE(41284), t66804, uint32_t(3)); }); });
(void)({ const Value t66805 = L3_34769; ({ const Value t66806[] = {D10_34945, c1_34942, Value(18.0)}; invoke(t66805, NM(477), SITE(41285), t66806, uint32_t(3)); }); });
(void)({ const Value t66807 = L3_34769; ({ const Value t66808[] = {A3_34943, c0_34941, Value(18.0)}; invoke(t66807, NM(477), SITE(41286), t66808, uint32_t(3)); }); });
(void)({ const Value t66809 = L3_34769; ({ const Value t66810[] = {D10_34945, c1_34942, Value(18.0)}; invoke(t66809, NM(477), SITE(41287), t66810, uint32_t(3)); }); });
(void)({ const Value t66811 = L3_34769; ({ const Value t66812[] = {E2_34946, c0_34941, Value(18.0)}; invoke(t66811, NM(477), SITE(41288), t66812, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_34947 = std::ceil(((a2_34773 - num(get(t_34771, NM(78), SITE(41289)))) / 3.0));
for (; less(({ Value t66814 = get(t_34771, NM(78), SITE(41290)); add(t66814, Value((n3_34947 * 3.0))); }), Value((b_34774 - 0.2)), 0); (n3_34947 = (n3_34947 + 1.0))) {
{
Value s2_34948 = ({ Value t66815 = get(t_34771, NM(78), SITE(41291)); add(t66815, Value((n3_34947 * 3.0))); });
if (((n3_34947 < 1.0) || less(s2_34948, Value(a2_34773), 0))) {
continue;
}
Value p_34949 = f4075(s2_34948, C6_34776, sc_34768, out10_34770); Value q2_34950 = f4075(add(s2_34948, Value(0.07)), C6_34776, sc_34768, out10_34770); Value c2_34951 = f4078(({ const Value t66816[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f4079(s2_34948, t_34771))}; call(G.dim7_3640, undefined, t66816, uint32_t(2)); }), tint4_34780);
for (Walk t66817(listed({Value(function(w4095, "", 1, {}, 2)), Value(function(w4096, "", 1, {}, 2))})); t66817.next();) { Value f3_34954 = t66817.now();
{
for (Walk t66818(listed({Value((U0_34804 - 0.004)), Value((U1_34805 + 0.004))})); t66818.next();) { Value u_34955 = t66818.now();
(void)({ const Value t66819 = L3_34769; ({ const Value t66820[] = {f4089(p_34949, ({ const Value t66821[] = {u_34955}; call(f3_34954, undefined, t66821, uint32_t(1)); }), Value(0.0), out10_34770), f4089(p_34949, ({ const Value t66822[] = {add(u_34955, Value(0.004))}; call(f3_34954, undefined, t66822, uint32_t(1)); }), Value(0.0), out10_34770), f4089(p_34949, ({ const Value t66823[] = {add(u_34955, Value(0.004))}; call(f3_34954, undefined, t66823, uint32_t(1)); }), Value(0.26), out10_34770), f4089(p_34949, ({ const Value t66824[] = {u_34955}; call(f3_34954, undefined, t66824, uint32_t(1)); }), Value(0.26), out10_34770), c2_34951, Value(18.0)}; invoke(t66819, NM(1663), SITE(41292), t66820, uint32_t(6)); }); });
}
(void)({ const Value t66825 = L3_34769; ({ const Value t66826[] = {f4089(p_34949, ({ const Value t66827[] = {Value((U0_34804 - 0.004))}; call(f3_34954, undefined, t66827, uint32_t(1)); }), Value(0.26), out10_34770), f4089(p_34949, ({ const Value t66828[] = {Value((U1_34805 + 0.008))}; call(f3_34954, undefined, t66828, uint32_t(1)); }), Value(0.26), out10_34770), f4089(q2_34950, ({ const Value t66829[] = {Value((U1_34805 + 0.008))}; call(f3_34954, undefined, t66829, uint32_t(1)); }), Value(0.26), out10_34770), f4089(q2_34950, ({ const Value t66830[] = {Value((U0_34804 - 0.004))}; call(f3_34954, undefined, t66830, uint32_t(1)); }), Value(0.26), out10_34770), c2_34951, Value(18.0)}; invoke(t66825, NM(1663), SITE(41293), t66826, uint32_t(6)); }); });
}
}
if ((Jmod(n3_34947, 4.0) == 0.0)) {
{
Value g_34956 = f4078(({ const Value t66831[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f4079(s2_34948, t_34771))}; call(G.dim7_3640, undefined, t66831, uint32_t(2)); }), tint4_34780);
for (Walk t66832(rowsOf2_34802); t66832.next();) { Value r_34957 = t66832.now();
{
double e_34958 = (less(r_34957, Value(0.0), 0) ? 0.0 : 1.0); double u1_34959 = (std::acos(num(({ const Value t66833[] = {Value(({ double t66834 = (-num(r_34957)); (t66834 / f4088(p_34949)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t66833, uint32_t(3)); }))) / M_PI);
(void)({ Value t66835 = add(s2_34948, Value(0.8)); f4091(t66835, add(s2_34948, Value(0.87)), 0.06, g_34956, Value(0.0), (truthy(e_34958) ? u1_34959 : U1_34805), (truthy(e_34958) ? (1.0 - U1_34805) : u1_34959), 9.0, N8_34794, L3_34769, C6_34776, sc_34768, out10_34770); });
}
}
}
}
if ((Jmod(n3_34947, 16.0) == 7.0)) {
for (Walk t66836(listed({Value(function(w4097, "", 1, {}, 2)), Value(function(w4098, "", 1, {}, 2))})); t66836.next();) { Value f3_34962 = t66836.now();
{
Value z_34963 = f4075(add(s2_34948, Value(0.5)), C6_34776, sc_34768, out10_34770); Value c1_34964 = f4078(({ const Value t66837[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f4079(s2_34948, t_34771))}; call(G.dim7_3640, undefined, t66837, uint32_t(2)); }), tint4_34780); double u0_34965 = 0.225; double u1_34966 = 0.25;
(void)({ const Value t66838 = L3_34769; ({ const Value t66839[] = {f4089(p_34949, ({ const Value t66840[] = {Value(u0_34965)}; call(f3_34962, undefined, t66840, uint32_t(1)); }), Value(0.05), out10_34770), f4089(p_34949, ({ const Value t66841[] = {Value(u1_34966)}; call(f3_34962, undefined, t66841, uint32_t(1)); }), Value(0.05), out10_34770), f4089(p_34949, ({ const Value t66842[] = {Value(u1_34966)}; call(f3_34962, undefined, t66842, uint32_t(1)); }), Value(0.42), out10_34770), f4089(p_34949, ({ const Value t66843[] = {Value(u0_34965)}; call(f3_34962, undefined, t66843, uint32_t(1)); }), Value(0.42), out10_34770), ({ const Value t66844[] = {c1_34964, Value(0.8)}; call(G.dim7_3640, undefined, t66844, uint32_t(2)); }), Value(18.0)}; invoke(t66838, NM(1663), SITE(41294), t66839, uint32_t(6)); }); });
(void)({ const Value t66845 = L3_34769; ({ const Value t66846[] = {f4089(p_34949, ({ const Value t66847[] = {Value(u0_34965)}; call(f3_34962, undefined, t66847, uint32_t(1)); }), Value(0.42), out10_34770), f4089(p_34949, ({ const Value t66848[] = {Value(u1_34966)}; call(f3_34962, undefined, t66848, uint32_t(1)); }), Value(0.42), out10_34770), f4089(z_34963, ({ const Value t66849[] = {Value(u1_34966)}; call(f3_34962, undefined, t66849, uint32_t(1)); }), Value(0.42), out10_34770), f4089(z_34963, ({ const Value t66850[] = {Value(u0_34965)}; call(f3_34962, undefined, t66850, uint32_t(1)); }), Value(0.42), out10_34770), ({ const Value t66851[] = {c1_34964, Value(0.45)}; call(G.dim7_3640, undefined, t66851, uint32_t(2)); }), Value(18.0)}; invoke(t66845, NM(1663), SITE(41295), t66846, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_34967 = std::floor(((a2_34773 - num(get(t_34771, NM(78), SITE(41296)))) / 7.0));
for (; less(({ Value t66853 = get(t_34771, NM(78), SITE(41297)); add(t66853, Value((n3_34967 * 7.0))); }), Value((b_34774 - 4.0)), 0); (n3_34967 = (n3_34967 + 1.0))) {
{
Value s2_34968 = ({ Value t66854 = get(t_34771, NM(78), SITE(41298)); add(t66854, Value((n3_34967 * 7.0))); }); Value h1_34969 = ({ const Value t66855[] = {Value(double(i32(num(get(t_34771, NM(78), SITE(41299)))) | i32(0.0))), Value(1247.0), Value(n3_34967)}; call(G.hash_260, undefined, t66855, uint32_t(3)); }); Value h22_34970 = ({ const Value t66856[] = {Value(double(i32(num(get(t_34771, NM(78), SITE(41300)))) | i32(0.0))), Value(1248.0), Value(n3_34967)}; call(G.hash_260, undefined, t66856, uint32_t(3)); }); Value h32_34971 = ({ const Value t66857[] = {Value(double(i32(num(get(t_34771, NM(78), SITE(41301)))) | i32(0.0))), Value(1249.0), Value(n3_34967)}; call(G.hash_260, undefined, t66857, uint32_t(3)); });
if ((((n3_34967 < 1.0) || less(s2_34968, Value(a2_34773), 0)) || less(h1_34969, Value(0.5), 1))) {
continue;
}
double u0_34972 = (0.06 + (0.8 * num(h22_34970))); bool lime_34973 = less(h32_34971, Value(0.35), 0); double l_34974 = (0.95 * f4079(s2_34968, t_34771)); Value c2_34975 = ({ const Value t66858[] = {roof5_34793, Value(((lime_34973 ? 1.26 : 0.78) * l_34974))}; call(G.dim7_3640, undefined, t66858, uint32_t(2)); });
if (less(h1_34969, Value(0.13), 0)) {
(void)({ Value t66861 = ({ Value t66859 = add(s2_34968, Value(1.2)); add(t66859, Value((2.0 * num(h32_34971)))); }); f4091(s2_34968, t66861, 0.015, ({ const Value t66860[] = {roof5_34793, Value((0.84 * l_34974))}; call(G.dim7_3640, undefined, t66860, uint32_t(2)); }), Value(0.0), u0_34972, Jmin(0.95, (u0_34972 + 0.12)), MISSING, N8_34794, L3_34769, C6_34776, sc_34768, out10_34770); });
} else {
{
double w0_34976 = (0.25 + (1.1 * num(h32_34971))); bool up6_34977 = (u0_34972 < 0.5);
{ double k_34978 = 0.0;
for (; (k_34978 < 5.0); (k_34978 = (k_34978 + 1.0))) {
{
double y02_34979 = (up6_34977 ? (u0_34972 - (0.034 * k_34978)) : (u0_34972 + (0.034 * k_34978))); double y12_34980 = (up6_34977 ? (y02_34979 - 0.034) : (y02_34979 + 0.034));
if (((y12_34980 < 0.003) || (y12_34980 > 0.997))) {
break;
}
Value q0_34982 = f4075(Value(({ Value t66863 = add(s2_34968, Value(0.8)); (num(t66863) - f4099(k_34978, 1.0, w0_34976)); })), C6_34776, sc_34768, out10_34770); Value q1_34983 = f4075(({ Value t66864 = add(s2_34968, Value(0.8)); add(t66864, Value(f4099(k_34978, 1.0, w0_34976))); }), C6_34776, sc_34768, out10_34770); Value z0_34984 = f4075(Value(({ Value t66865 = add(s2_34968, Value(0.8)); (num(t66865) - f4099((k_34978 + 1.0), 1.0, w0_34976)); })), C6_34776, sc_34768, out10_34770); Value z1_34985 = f4075(({ Value t66866 = add(s2_34968, Value(0.8)); add(t66866, Value(f4099((k_34978 + 1.0), 1.0, w0_34976))); }), C6_34776, sc_34768, out10_34770); Value ca_34986 = ({ const Value t66867[] = {c2_34975, ({ const Value t66868[] = {roof5_34793, Value(l_34974)}; call(G.dim7_3640, undefined, t66868, uint32_t(2)); }), Value((k_34978 / 5.0))}; call(G.mixc8_3641, undefined, t66867, uint32_t(3)); }); Value cb_34987 = ({ const Value t66869[] = {c2_34975, ({ const Value t66870[] = {roof5_34793, Value(l_34974)}; call(G.dim7_3640, undefined, t66870, uint32_t(2)); }), Value(((k_34978 + 1.0) / 5.0))}; call(G.mixc8_3641, undefined, t66869, uint32_t(3)); }); Value A3_34988 = f4089(q0_34982, Value(y02_34979), Value(0.015), out10_34770); Value B13_34989 = f4089(q1_34983, Value(y02_34979), Value(0.015), out10_34770); Value D10_34990 = f4089(z1_34985, Value(y12_34980), Value(0.015), out10_34770); Value E2_34991 = f4089(z0_34984, Value(y12_34980), Value(0.015), out10_34770);
(void)({ const Value t66871 = L3_34769; ({ const Value t66872[] = {A3_34988, ca_34986, Value(18.0)}; invoke(t66871, NM(477), SITE(41302), t66872, uint32_t(3)); }); });
(void)({ const Value t66873 = L3_34769; ({ const Value t66874[] = {B13_34989, ca_34986, Value(18.0)}; invoke(t66873, NM(477), SITE(41303), t66874, uint32_t(3)); }); });
(void)({ const Value t66875 = L3_34769; ({ const Value t66876[] = {D10_34990, cb_34987, Value(18.0)}; invoke(t66875, NM(477), SITE(41304), t66876, uint32_t(3)); }); });
(void)({ const Value t66877 = L3_34769; ({ const Value t66878[] = {A3_34988, ca_34986, Value(18.0)}; invoke(t66877, NM(477), SITE(41305), t66878, uint32_t(3)); }); });
(void)({ const Value t66879 = L3_34769; ({ const Value t66880[] = {D10_34990, cb_34987, Value(18.0)}; invoke(t66879, NM(477), SITE(41306), t66880, uint32_t(3)); }); });
(void)({ const Value t66881 = L3_34769; ({ const Value t66882[] = {E2_34991, cb_34987, Value(18.0)}; invoke(t66881, NM(477), SITE(41307), t66882, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_34994 = std::ceil(({ double t66884 = (a2_34773 - num(get(t_34771, NM(78), SITE(41308)))); (t66884 / num(get(K_34775, NM(320), SITE(41309)))); }));
for (; less(({ Value t66886 = get(t_34771, NM(78), SITE(41310)); add(t66886, Value(({ double t66885 = n3_34994; (t66885 * num(get(K_34775, NM(320), SITE(41311)))); }))); }), Value((b_34774 - 0.2)), 0); (n3_34994 = (n3_34994 + 1.0))) {
{
Value s2_34995 = ({ Value t66888 = get(t_34771, NM(78), SITE(41312)); add(t66888, Value(({ double t66887 = n3_34994; (t66887 * num(get(K_34775, NM(320), SITE(41313)))); }))); });
if (((n3_34994 < 1.0) || less(s2_34995, Value(a2_34773), 0))) {
continue;
}
Value c2_34996 = f4078(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_34780);
(void)f4091(s2_34995, add(s2_34995, Value(0.11)), 0.03, c2_34996, c2_34996, MISSING, MISSING, MISSING, N8_34794, L3_34769, C6_34776, sc_34768, out10_34770);
(void)({ Value t66891 = add(s2_34995, Value(0.11)); Value t66892 = add(s2_34995, Value(0.17)); Value t66893 = ({ const Value t66889[] = {roof5_34793, Value((1.25 * f4079(s2_34995, t_34771)))}; call(G.dim7_3640, undefined, t66889, uint32_t(2)); }); f4091(t66891, t66892, 0.03, t66893, ({ const Value t66890[] = {roof5_34793, Value((1.25 * f4079(s2_34995, t_34771)))}; call(G.dim7_3640, undefined, t66890, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_34794, L3_34769, C6_34776, sc_34768, out10_34770); });
for (Walk t66894(listed({Value((-1.0)), Value(1.0)})); t66894.next();) { Value e_34997 = t66894.now();
{
if (truthy(({ const Value t66895 = holes2_34786; ({ const Value t66896[] = {Value(function(w4100, "", 1, {e_34997, s2_34995}, 2))}; invoke(t66895, NM(56), SITE(41314), t66896, uint32_t(1)); }); }))) {
continue;
}
(void)f4085(e_34997, s2_34995, add(s2_34995, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_34996, c2_34996, MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775);
Value r_34998 = ({ const Value t66897[] = {Value(double(i32(num(get(t_34771, NM(78), SITE(41315)))) | i32(0.0))), add(Value(1243.0), e_34997), Value(n3_34994)}; call(G.hash_260, undefined, t66897, uint32_t(3)); });
if ((less(r_34998, Value(0.34), 0) && less(add(s2_34995, Value(1.3)), Value(b_34774), 0))) {
{
Value f3_35000 = ({ const Value t66898[] = {coat3_34791, Value(0.56)}; call(G.dim7_3640, undefined, t66898, uint32_t(2)); }); double wd_35001 = (0.3 + (1.7 * num(r_34998)));
(void)({ Value t66900 = add(s2_34995, Value(0.11)); Value t66901 = add(add(s2_34995, Value(0.11)), Value((wd_35001 * 0.5))); double t66902 = (1.1 + (2.0 * num(r_34998))); double t66903 = (G.PANEL3_3645 - 0.05); f4085(e_34997, t66900, t66901, Value(t66902), Value(t66903), 0.02, 0.02, f3_35000, ({ const Value t66899[] = {coat3_34791, Value(0.8)}; call(G.dim7_3640, undefined, t66899, uint32_t(2)); }), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
} else {
if (((less(r_34998, Value(0.86), 1) && !truthy(get(K_34775, NM(66), SITE(41316)))) && less(add(s2_34995, Value(4.0)), Value(b_34774), 0))) {
{
Value c1_35002 = ({ const Value t66904[] = {coat3_34791, Value((1.07 * f4079(add(s2_34995, Value(2.0)), t_34771)))}; call(G.dim7_3640, undefined, t66904, uint32_t(2)); });
(void)({ Value t66905 = add(s2_34995, Value(1.0)); f4085(e_34997, t66905, add(s2_34995, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_35002, c1_35002, 18.0, 1.0, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
}
}
}
}
}
} }
if (truthy(get(K_34775, NM(1685), SITE(41317)))) {
{ double n3_35003 = std::ceil(({ double t66907 = (a2_34773 - num(get(t_34771, NM(78), SITE(41318)))); (t66907 / num(get(K_34775, NM(1685), SITE(41319)))); }));
for (; less(({ Value t66909 = get(t_34771, NM(78), SITE(41320)); add(t66909, Value(({ double t66908 = n3_35003; (t66908 * num(get(K_34775, NM(1685), SITE(41321)))); }))); }), Value((b_34774 - 0.1)), 0); (n3_35003 = (n3_35003 + 1.0))) {
{
Value s2_35004 = ({ Value t66911 = get(t_34771, NM(78), SITE(41322)); add(t66911, Value(({ double t66910 = n3_35003; (t66910 * num(get(K_34775, NM(1685), SITE(41323)))); }))); });
for (Walk t66912(listed({Value((-1.0)), Value(1.0)})); t66912.next();) { Value e_35005 = t66912.now();
if (!truthy(({ const Value t66913 = holes2_34786; ({ const Value t66914[] = {Value(function(w4101, "", 1, {e_35005, s2_35004}, 2))}; invoke(t66913, NM(56), SITE(41324), t66914, uint32_t(1)); }); }))) {
{
Value c2_35007 = ({ const Value t66915[] = {coat3_34791, Value((0.74 * f4079(s2_35004, t_34771)))}; call(G.dim7_3640, undefined, t66915, uint32_t(2)); });
(void)({ Value t66916 = add(s2_35004, Value(0.06)); double t66917 = (G.FOOT_3646 + 0.16); f4085(e_35005, s2_35004, t66916, Value(t66917), Value((G.PANEL3_3645 - 0.04)), 0.02, 0.02, c2_35007, c2_35007, MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
}
}
}
} }
}
if (truthy(({ const Value t66920 = get(K_34775, NM(34), SITE(41325)); !truthy(t66920) ? t66920 : Value(less(get(({ const Value t66918 = w_34772; ({ const Value t66919[] = {Value(a2_34773)}; invoke(t66918, NM(147), SITE(41326), t66919, uint32_t(1)); }); }), NM(535), SITE(41327)), Value(0.5), 1)); }))) {
{ double n3_35008 = std::ceil(((a2_34773 - num(get(t_34771, NM(78), SITE(41328)))) / 6.0));
for (; ; (n3_35008 = (n3_35008 + 1.0))) {
{
Value s2_35009 = ({ Value t66922 = get(t_34771, NM(78), SITE(41329)); add(t66922, Value((n3_35008 * 6.0))); });
if (less(s2_35009, Value((b_34774 - 0.1)), 3)) {
break;
}
double s1_35010 = Jmin(b_34774, num(add(s2_35009, Value(5.94)))); Value p_35011 = f4075(s2_35009, C6_34776, sc_34768, out10_34770); Value q2_35012 = f4075(Value(s1_35010), C6_34776, sc_34768, out10_34770); double k0_35014 = f4079(s2_35009, t_34771); double k1_35015 = f4079(Value(s1_35010), t_34771);
for (Walk t66923(listed({Value((-1.0)), Value(1.0)})); t66923.next();) { Value e_35018 = t66923.now();
for (Walk t66924(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t66924.next();) { const Value t66925 = listOf(t66924.now()); Value o0_35019 = element(t66925, 0.0); Value h0_35020 = element(t66925, 1.0); Value o1_35021 = element(t66925, 2.0); Value h1_35022 = element(t66925, 3.0); Value c2_35023 = element(t66925, 4.0);
{
Value A3_35024 = f4076(p_35011, Value(({ double t66926 = f4102(p_35011, w_34772); (t66926 + (num(e_35018) * num(o0_35019))); })), h0_35020, out10_34770); Value B13_35025 = f4076(q2_35012, Value(({ double t66927 = f4102(q2_35012, w_34772); (t66927 + (num(e_35018) * num(o0_35019))); })), h0_35020, out10_34770); Value D10_35026 = f4076(q2_35012, Value(({ double t66928 = f4102(q2_35012, w_34772); (t66928 + (num(e_35018) * num(o1_35021))); })), h1_35022, out10_34770); Value E2_35027 = f4076(p_35011, Value(({ double t66929 = f4102(p_35011, w_34772); (t66929 + (num(e_35018) * num(o1_35021))); })), h1_35022, out10_34770); Value c0_35028 = f4078(({ const Value t66930[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_35023) * k0_35014) * 0.62))}; call(G.dim7_3640, undefined, t66930, uint32_t(2)); }), tint4_34780); Value c1_35029 = f4078(({ const Value t66931[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_35023) * k1_35015) * 0.62))}; call(G.dim7_3640, undefined, t66931, uint32_t(2)); }), tint4_34780);
(void)({ const Value t66932 = L3_34769; ({ const Value t66933[] = {A3_35024, c0_35028, Value(18.0)}; invoke(t66932, NM(477), SITE(41330), t66933, uint32_t(3)); }); });
(void)({ const Value t66934 = L3_34769; ({ const Value t66935[] = {B13_35025, c1_35029, Value(18.0)}; invoke(t66934, NM(477), SITE(41331), t66935, uint32_t(3)); }); });
(void)({ const Value t66936 = L3_34769; ({ const Value t66937[] = {D10_35026, c1_35029, Value(18.0)}; invoke(t66936, NM(477), SITE(41332), t66937, uint32_t(3)); }); });
(void)({ const Value t66938 = L3_34769; ({ const Value t66939[] = {A3_35024, c0_35028, Value(18.0)}; invoke(t66938, NM(477), SITE(41333), t66939, uint32_t(3)); }); });
(void)({ const Value t66940 = L3_34769; ({ const Value t66941[] = {D10_35026, c1_35029, Value(18.0)}; invoke(t66940, NM(477), SITE(41334), t66941, uint32_t(3)); }); });
(void)({ const Value t66942 = L3_34769; ({ const Value t66943[] = {E2_35027, c0_35028, Value(18.0)}; invoke(t66942, NM(477), SITE(41335), t66943, uint32_t(3)); }); });
}
}
}
(void)({ const Value t66944 = L3_34769; ({ const Value t66945[] = {f4076(p_35011, Value((f4102(p_35011, w_34772) - 0.1)), Value(0.84), out10_34770), f4076(p_35011, Value((f4102(p_35011, w_34772) + 0.1)), Value(0.84), out10_34770), f4076(q2_35012, Value((f4102(q2_35012, w_34772) + 0.1)), Value(0.84), out10_34770), f4076(q2_35012, Value((f4102(q2_35012, w_34772) - 0.1)), Value(0.84), out10_34770), f4078(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_34780), Value(18.0)}; invoke(t66944, NM(1663), SITE(41336), t66945, uint32_t(6)); }); });
for (Walk t66946(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t66946.next();) { const Value t66947 = listOf(t66946.now()); Value h0_35030 = element(t66947, 0.0); Value h1_35031 = element(t66947, 1.0); Value k_35032 = element(t66947, 2.0);
(void)({ const Value t66948 = L3_34769; ({ const Value t66949[] = {f4076(p_35011, Value((f4102(p_35011, w_34772) - num(k_35032))), h0_35030, out10_34770), f4076(p_35011, add(Value(f4102(p_35011, w_34772)), k_35032), h0_35030, out10_34770), f4076(p_35011, ({ double t66950 = f4102(p_35011, w_34772); add(Value(t66950), (truthy(h0_35030) ? k_35032 : Value(0.16))); }), h1_35031, out10_34770), f4076(p_35011, Value(({ double t66951 = f4102(p_35011, w_34772); (t66951 - num((truthy(h0_35030) ? k_35032 : Value(0.16)))); })), h1_35031, out10_34770), f4078(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_34780), Value(18.0)}; invoke(t66948, NM(1663), SITE(41337), t66949, uint32_t(6)); }); });
}
if ((Jmod(n3_35008, 4.0) == 0.0)) {
(void)({ const Value t66952 = L3_34769; ({ const Value t66953[] = {f4076(p_35011, Value((f4102(p_35011, w_34772) - 0.07)), Value(0.86), out10_34770), f4076(p_35011, Value((f4102(p_35011, w_34772) + 0.07)), Value(0.86), out10_34770), f4076(p_35011, Value((f4102(p_35011, w_34772) + 0.07)), Value(0.98), out10_34770), f4076(p_35011, Value((f4102(p_35011, w_34772) - 0.07)), Value(0.98), out10_34770), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t66952, NM(1663), SITE(41338), t66953, uint32_t(6)); }); });
}
}
} }
}
Value rows4_34807 = (truthy(get(K_34775, NM(34), SITE(41339))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_35034 = std::ceil(({ double t66955 = (a2_34773 - num(get(t_34771, NM(78), SITE(41340)))); (t66955 / G.LAMPS2_363); }));
for (; less(({ Value t66957 = get(t_34771, NM(78), SITE(41341)); add(t66957, Value(({ double t66956 = n3_35034; (t66956 * G.LAMPS2_363); }))); }), Value((b_34774 - 1.7)), 0); (n3_35034 = (n3_35034 + 1.0))) {
{
Value s2_35035 = ({ Value t66959 = get(t_34771, NM(78), SITE(41342)); add(t66959, Value(({ double t66958 = n3_35034; (t66958 * G.LAMPS2_363); }))); });
if (less(s2_35035, add(get(t_34771, NM(78), SITE(41343)), Value(2.0)), 0)) {
continue;
}
Value p_35036 = f4075(s2_35035, C6_34776, sc_34768, out10_34770); Value q2_35037 = f4075(add(s2_35035, Value(1.7)), C6_34776, sc_34768, out10_34770); Value g_35038 = ({ const Value t66960[] = {get(K_34775, NM(242), SITE(41344)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc8_3641, undefined, t66960, uint32_t(3)); });
for (Walk t66961(rows4_34807); t66961.next();) { Value r_35039 = t66961.now();
{
Value o_35040 = add(Value(f4103(p_35036)), r_35039); Value o1_35041 = add(Value(f4103(q2_35037)), r_35039);
(void)({ const Value t66962 = L3_34769; ({ const Value t66963[] = {({ double t66964 = (num(o_35040) - 0.24); f4076(p_35036, Value(t66964), Value((G.ROOF5_3644 - 0.1)), out10_34770); }), ({ Value t66965 = add(o_35040, Value(0.24)); f4076(p_35036, t66965, Value((G.ROOF5_3644 - 0.1)), out10_34770); }), ({ Value t66966 = add(o1_35041, Value(0.24)); f4076(q2_35037, t66966, Value((G.ROOF5_3644 - 0.1)), out10_34770); }), ({ double t66967 = (num(o1_35041) - 0.24); f4076(q2_35037, Value(t66967), Value((G.ROOF5_3644 - 0.1)), out10_34770); }), g_35038, Value(2.0)}; invoke(t66962, NM(1663), SITE(41345), t66963, uint32_t(6)); }); });
(void)({ const Value t66968 = L3_34769; ({ const Value t66969[] = {({ double t66970 = (num(o_35040) - 0.24); f4076(p_35036, Value(t66970), Value((G.ROOF5_3644 - 0.1)), out10_34770); }), ({ Value t66971 = add(o_35040, Value(0.24)); f4076(p_35036, t66971, Value((G.ROOF5_3644 - 0.1)), out10_34770); }), ({ Value t66972 = add(o_35040, Value(0.24)); f4076(p_35036, t66972, Value((G.ROOF5_3644 + 0.1)), out10_34770); }), ({ double t66973 = (num(o_35040) - 0.24); f4076(p_35036, Value(t66973), Value((G.ROOF5_3644 + 0.1)), out10_34770); }), ({ const Value t66974[] = {g_35038, Value(0.6)}; call(G.dim7_3640, undefined, t66974, uint32_t(2)); }), Value(2.0)}; invoke(t66968, NM(1663), SITE(41346), t66969, uint32_t(6)); }); });
(void)({ const Value t66975 = get(out10_34770, NM(288), SITE(41347)); ({ const Value t66976[] = {made(SHAPE(611), {f4076(p_35036, o_35040, Value((G.ROOF5_3644 - 0.1)), out10_34770), Value(2.6), ({ const Value t66977 = get(K_34775, NM(242), SITE(41348)); ({ const Value t66978[] = {Value(function(w4104, "", 1, {}, 2))}; invoke(t66977, NM(16), SITE(41349), t66978, uint32_t(1)); }); }), Value((truthy(get(K_34775, NM(34), SITE(41350))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t66975, NM(2), SITE(41351), t66976, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K_34775, NM(1491), SITE(41352)))) {
{ double n3_35043 = std::ceil(({ double t66980 = (a2_34773 - num(get(t_34771, NM(78), SITE(41353)))); (t66980 / num(get(K_34775, NM(1491), SITE(41354)))); }));
for (; less(({ Value t66982 = get(t_34771, NM(78), SITE(41355)); add(t66982, Value(({ double t66981 = n3_35043; (t66981 * num(get(K_34775, NM(1491), SITE(41356)))); }))); }), Value((b_34774 - 0.3)), 0); (n3_35043 = (n3_35043 + 1.0))) {
{
Value s2_35044 = ({ Value t66984 = get(t_34771, NM(78), SITE(41357)); add(t66984, Value(({ double t66983 = n3_35043; (t66983 * num(get(K_34775, NM(1491), SITE(41358)))); }))); });
if ((n3_35043 < 1.0)) {
continue;
}
for (Walk t66985(listed({Value((-1.0)), Value(1.0)})); t66985.next();) { Value e_35045 = t66985.now();
{
Value p_35046 = f4075(s2_35044, C6_34776, sc_34768, out10_34770);
(void)({ Value t66986 = add(s2_35044, Value(0.22)); double t66987 = (G.KERB3_3647 - 0.02); double t66988 = (G.KERB3_3647 - 0.02); Value t66989 = listed({Value(255.0), Value(236.0), Value(190.0)}); f4085(e_35045, s2_35044, t66986, Value(0.2), Value(0.32), t66987, t66988, t66989, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
double o_35047 = ({ Value t66990 = f4077(p_35046, e_35045); (num(t66990) - (num(e_35045) * (G.KERB3_3647 - 0.01))); });
(void)({ const Value t66991 = L3_34769; ({ const Value t66992[] = {f4076(p_35046, Value((o_35047 - 0.07)), Value(0.19), out10_34770), f4076(p_35046, Value((o_35047 + 0.07)), Value(0.19), out10_34770), f4076(p_35046, Value((o_35047 + 0.07)), Value(0.33), out10_34770), f4076(p_35046, Value((o_35047 - 0.07)), Value(0.33), out10_34770), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t66991, NM(1663), SITE(41359), t66992, uint32_t(6)); }); });
(void)({ const Value t66993 = get(out10_34770, NM(288), SITE(41360)); ({ const Value t66994[] = {made(SHAPE(611), {f4076(p_35046, Value(o_35047), Value(0.27), out10_34770), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t66993, NM(2), SITE(41361), t66994, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K_34775, NM(631), SITE(41362)))) {
{ double n3_35051 = std::ceil((({ double t66996 = (a2_34773 - num(get(t_34771, NM(78), SITE(41363)))); (t66996 / num(get(K_34775, NM(631), SITE(41364)))); }) - 0.5));
for (; less(({ Value t66998 = get(t_34771, NM(78), SITE(41365)); add(t66998, Value(({ double t66997 = (n3_35051 + 0.5); (t66997 * num(get(K_34775, NM(631), SITE(41366)))); }))); }), Value((b_34774 - 0.8)), 0); (n3_35051 = (n3_35051 + 1.0))) {
{
Value s2_35052 = ({ Value t67000 = get(t_34771, NM(78), SITE(41367)); add(t67000, Value(({ double t66999 = (n3_35051 + 0.5); (t66999 * num(get(K_34775, NM(631), SITE(41368)))); }))); });
if (less(s2_35052, Value(a2_34773), 0)) {
continue;
}
for (Walk t67001(listed({Value((-1.0)), Value(1.0)})); t67001.next();) { Value e_35053 = t67001.now();
if (f4105(e_35053, s2_35052, list5_34785)) {
{
(void)({ double t67004 = (num(s2_35052) - 0.34); Value t67005 = add(s2_35052, Value(0.34)); Value t67006 = ({ const Value t67002[] = {G.GREEN6_3642, Value(0.8)}; call(G.dim7_3640, undefined, t67002, uint32_t(2)); }); f4085(e_35053, Value(t67004), t67005, Value(1.02), Value(1.36), 0.04, 0.04, t67006, ({ const Value t67003[] = {G.GREEN6_3642, Value(0.8)}; call(G.dim7_3640, undefined, t67003, uint32_t(2)); }), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ double t67009 = (num(s2_35052) - 0.24); Value t67010 = add(s2_35052, Value(0.02)); Value t67011 = ({ const Value t67007[] = {G.WHITE26_3643, Value(0.7)}; call(G.dim7_3640, undefined, t67007, uint32_t(2)); }); f4085(e_35053, Value(t67009), t67010, Value(1.1), Value(1.28), 0.05, 0.05, t67011, ({ const Value t67008[] = {G.WHITE26_3643, Value(0.7)}; call(G.dim7_3640, undefined, t67008, uint32_t(2)); }), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ Value t67014 = add(s2_35052, Value(0.1)); Value t67015 = add(s2_35052, Value(0.26)); Value t67016 = ({ const Value t67012[] = {G.WHITE26_3643, Value(0.7)}; call(G.dim7_3640, undefined, t67012, uint32_t(2)); }); f4085(e_35053, t67014, t67015, Value(1.16), Value(1.22), 0.05, 0.05, t67016, ({ const Value t67013[] = {G.WHITE26_3643, Value(0.7)}; call(G.dim7_3640, undefined, t67013, uint32_t(2)); }), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
}
}
}
} }
}

for (Walk t67017(list5_34785); t67017.next();) { Value q2_35086 = t67017.now();
{
if ((((less(get(q2_35086, NM(114), SITE(41369)), Value(a2_34773), 0) || less(get(q2_35086, NM(114), SITE(41370)), Value(b_34774), 3)) || ({ double t67018 = (num(get(q2_35086, NM(114), SITE(41371))) - 2.0); less(Value(t67018), get(t_34771, NM(78), SITE(41372)), 0); })) || ({ Value t67019 = add(get(q2_35086, NM(114), SITE(41373)), Value(2.0)); less(t67019, get(t_34771, NM(76), SITE(41374)), 1); }))) {
continue;
}
Value e_35087 = get(q2_35086, NM(115), SITE(41375)); Value N9_35088 = ({ const Value t67020[] = {q2_35086}; call(G.niche_364, undefined, t67020, uint32_t(1)); }); Value p_35089 = f4075(get(q2_35086, NM(114), SITE(41376)), C6_34776, sc_34768, out10_34770);
if (truthy(N9_35088)) {
{
double x02_35090 = ({ Value t67021 = get(q2_35086, NM(114), SITE(41377)); (num(t67021) - num(get(N9_35088, NM(371), SITE(41378)))); }); Value x12_35091 = ({ Value t67022 = get(q2_35086, NM(114), SITE(41379)); add(t67022, get(N9_35088, NM(371), SITE(41380))); }); double D10_35092 = (-num(get(N9_35088, NM(159), SITE(41381)))); bool green4_35093 = equal(get(q2_35086, NM(116), SITE(41382)), TX(58)); Value back5_35094 = (green4_35093 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__35095 = ({ const Value t67023[] = {back5_35094, Value(0.7)}; call(G.dim7_3640, undefined, t67023, uint32_t(2)); }); Value p0_35096 = f4075(Value(x02_35090), C6_34776, sc_34768, out10_34770); Value p1_35097 = f4075(x12_35091, C6_34776, sc_34768, out10_34770);
(void)f4085(e_35087, Value(x02_35090), x12_35091, Value(0.0), get(N9_35088, NM(455), SITE(41383)), D10_35092, D10_35092, back5_35094, back5_35094, 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775);
(void)({ Value t67026 = get(N9_35088, NM(455), SITE(41384)); Value t67027 = get(N9_35088, NM(455), SITE(41385)); Value t67028 = ({ const Value t67024[] = {back5_35094, Value(1.12)}; call(G.dim7_3640, undefined, t67024, uint32_t(2)); }); f4085(e_35087, Value(x02_35090), x12_35091, t67026, t67027, D10_35092, 0.0, t67028, ({ const Value t67025[] = {back5_35094, Value(1.12)}; call(G.dim7_3640, undefined, t67025, uint32_t(2)); }), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ Value t67031 = ({ const Value t67029[] = {back5_35094, Value(0.45)}; call(G.dim7_3640, undefined, t67029, uint32_t(2)); }); f4085(e_35087, Value(x02_35090), x12_35091, Value(0.17), Value(0.17), 0.0, D10_35092, t67031, ({ const Value t67030[] = {back5_35094, Value(0.45)}; call(G.dim7_3640, undefined, t67030, uint32_t(2)); }), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
for (Walk t67032(listed({listed({p0_35096, Value(0.62)}), listed({p1_35097, Value(0.84)})})); t67032.next();) { const Value t67033 = listOf(t67032.now()); Value f3_35099 = element(t67033, 0.0); Value k_35100 = element(t67033, 1.0);
(void)({ const Value t67034 = L3_34769; ({ const Value t67035[] = {f4076(f3_35099, f4077(f3_35099, e_35087), Value(0.0), out10_34770), f4076(f3_35099, ({ Value t67036 = f4077(f3_35099, e_35087); add(t67036, Value((num(e_35087) * num(get(N9_35088, NM(159), SITE(41386)))))); }), Value(0.0), out10_34770), ({ Value t67038 = ({ Value t67037 = f4077(f3_35099, e_35087); add(t67037, Value((num(e_35087) * num(get(N9_35088, NM(159), SITE(41387)))))); }); f4076(f3_35099, t67038, get(N9_35088, NM(455), SITE(41388)), out10_34770); }), ({ Value t67039 = f4077(f3_35099, e_35087); f4076(f3_35099, t67039, get(N9_35088, NM(455), SITE(41389)), out10_34770); }), ({ const Value t67040[] = {side__35095, Value((num(k_35100) / 0.7))}; call(G.dim7_3640, undefined, t67040, uint32_t(2)); }), Value(2.0)}; invoke(t67034, NM(1663), SITE(41390), t67035, uint32_t(6)); }); });
}
Value rim4_35098 = (green4_35093 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f4085(e_35087, Value((x02_35090 - 0.1)), Value(x02_35090), Value(0.17), add(get(N9_35088, NM(455), SITE(41391)), Value(0.1)), 0.04, 0.04, rim4_35098, rim4_35098, 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775);
(void)({ Value t67041 = add(x12_35091, Value(0.1)); f4085(e_35087, x12_35091, t67041, Value(0.17), add(get(N9_35088, NM(455), SITE(41392)), Value(0.1)), 0.04, 0.04, rim4_35098, rim4_35098, 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ Value t67042 = add(x12_35091, Value(0.1)); Value t67043 = get(N9_35088, NM(455), SITE(41393)); f4085(e_35087, Value((x02_35090 - 0.1)), t67042, t67043, add(get(N9_35088, NM(455), SITE(41394)), Value(0.1)), 0.04, 0.04, rim4_35098, rim4_35098, 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
if (green4_35093) {
{
(void)({ double t67044 = (num(get(q2_35086, NM(114), SITE(41395))) - 0.62); Value t67045 = add(get(q2_35086, NM(114), SITE(41396)), Value(0.62)); Value t67046 = listed({Value(206.0), Value(214.0), Value(206.0)}); f4085(e_35087, Value(t67044), t67045, Value(0.17), Value(2.2), (D10_35092 + 0.04), (D10_35092 + 0.04), t67046, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ double t67047 = (num(get(q2_35086, NM(114), SITE(41397))) - 0.52); Value t67048 = add(get(q2_35086, NM(114), SITE(41398)), Value(0.52)); Value t67049 = listed({Value(34.0), Value(118.0), Value(72.0)}); f4085(e_35087, Value(t67047), t67048, Value(0.2), Value(2.1), (D10_35092 + 0.06), (D10_35092 + 0.06), t67049, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ double t67050 = (num(get(q2_35086, NM(114), SITE(41399))) - 0.4); Value t67051 = add(get(q2_35086, NM(114), SITE(41400)), Value(0.4)); Value t67052 = listed({Value(214.0), Value(216.0), Value(210.0)}); f4085(e_35087, Value(t67050), t67051, Value(1.02), Value(1.1), (D10_35092 + 0.1), (D10_35092 + 0.1), t67052, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
} else {
{
(void)({ double t67053 = (num(get(q2_35086, NM(114), SITE(41401))) - 0.95); double t67054 = (num(get(q2_35086, NM(114), SITE(41402))) - 0.05); Value t67055 = get(K_34775, NM(1489), SITE(41403)); f4085(e_35087, Value(t67053), Value(t67054), Value(0.9), Value(1.95), (D10_35092 + 0.16), (D10_35092 + 0.16), t67055, get(K_34775, NM(1489), SITE(41404)), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ double t67056 = (num(get(q2_35086, NM(114), SITE(41405))) - 0.72); double t67057 = (num(get(q2_35086, NM(114), SITE(41406))) - 0.28); Value t67058 = listed({Value(36.0), Value(38.0), Value(40.0)}); f4085(e_35087, Value(t67056), Value(t67057), Value(1.25), Value(1.72), (D10_35092 + 0.18), (D10_35092 + 0.18), t67058, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
for (Walk t67059(listed({Value(0.35), Value(0.75)})); t67059.next();) { Value o_35101 = t67059.now();
(void)({ double t67060 = (num(add(get(q2_35086, NM(114), SITE(41407)), o_35101)) - 0.1); Value t67061 = add(add(get(q2_35086, NM(114), SITE(41408)), o_35101), Value(0.1)); Value t67062 = listed({Value(204.0), Value(42.0), Value(32.0)}); f4085(e_35087, Value(t67060), t67061, Value(0.55), Value(1.2), (D10_35092 + 0.16), (D10_35092 + 0.16), t67062, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
}
}
(void)({ Value t67063 = (green4_35093 ? get(K_34775, NM(407), SITE(41409)) : get(K_34775, NM(1490), SITE(41410))); Value t67064 = (green4_35093 ? G.GREEN6_3642 : listed({Value(232.0), Value(120.0), Value(34.0)})); f4107(q2_35086, 2.66, (green4_35093 ? 0.62 : 0.5), t67063, t67064, G.WHITE26_3643, L3_34769, C6_34776, sc_34768, out10_34770); });
(void)({ const Value t67065 = get(out10_34770, NM(288), SITE(41411)); ({ const Value t67066[] = {made(SHAPE(611), {f4076(p_35089, Value(({ Value t67067 = f4077(p_35089, e_35087); (num(t67067) - (num(e_35087) * 0.35)); })), Value(2.5), out10_34770), Value((green4_35093 ? 2.4 : 1.9)), (green4_35093 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t67065, NM(2), SITE(41412), t67066, uint32_t(1)); }); });
}
} else {
{
(void)({ double t67068 = (num(get(q2_35086, NM(114), SITE(41413))) - 0.5); Value t67069 = add(get(q2_35086, NM(114), SITE(41414)), Value(0.5)); Value t67070 = f4078(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_34780); f4085(e_35087, Value(t67068), t67069, Value(0.75), Value(1.75), 0.14, 0.14, t67070, f4078(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_34780), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ double t67071 = (num(get(q2_35086, NM(114), SITE(41415))) - 0.4); Value t67072 = add(get(q2_35086, NM(114), SITE(41416)), Value(0.4)); Value t67073 = listed({Value(226.0), Value(224.0), Value(214.0)}); f4085(e_35087, Value(t67071), t67072, Value(1.22), Value(1.32), 0.16, 0.16, t67073, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
for (Walk t67074(listed({f4075(Value((num(get(q2_35086, NM(114), SITE(41417))) - 0.5)), C6_34776, sc_34768, out10_34770), f4075(add(get(q2_35086, NM(114), SITE(41418)), Value(0.5)), C6_34776, sc_34768, out10_34770)})); t67074.next();) { Value f3_35102 = t67074.now();
(void)({ const Value t67075 = L3_34769; ({ const Value t67076[] = {f4076(f3_35102, f4077(f3_35102, e_35087), Value(0.75), out10_34770), f4076(f3_35102, Value(({ Value t67077 = f4077(f3_35102, e_35087); (num(t67077) - (num(e_35087) * 0.14)); })), Value(0.75), out10_34770), f4076(f3_35102, Value(({ Value t67078 = f4077(f3_35102, e_35087); (num(t67078) - (num(e_35087) * 0.14)); })), Value(1.75), out10_34770), f4076(f3_35102, f4077(f3_35102, e_35087), Value(1.75), out10_34770), f4078(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_34780), Value(18.0)}; invoke(t67075, NM(1663), SITE(41419), t67076, uint32_t(6)); }); });
}
if (truthy(get(K_34775, NM(287), SITE(41420)))) {
{
(void)({ double t67079 = (num(get(q2_35086, NM(114), SITE(41421))) - 0.09); Value t67080 = add(get(q2_35086, NM(114), SITE(41422)), Value(0.09)); Value t67081 = listed({Value(255.0), Value(74.0), Value(56.0)}); f4085(e_35087, Value(t67079), t67080, Value(1.86), Value(2.04), 0.2, 0.2, t67081, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
Value f3_35103 = f4075(Value((num(get(q2_35086, NM(114), SITE(41423))) - 0.1)), C6_34776, sc_34768, out10_34770); double o_35104 = ({ Value t67082 = f4077(f3_35103, e_35087); (num(t67082) - (num(e_35087) * 0.12)); });
(void)({ const Value t67083 = L3_34769; ({ const Value t67084[] = {f4076(f3_35103, Value((o_35104 - 0.09)), Value(1.86), out10_34770), f4076(f3_35103, Value((o_35104 + 0.09)), Value(1.86), out10_34770), f4076(f3_35103, Value((o_35104 + 0.09)), Value(2.04), out10_34770), f4076(f3_35103, Value((o_35104 - 0.09)), Value(2.04), out10_34770), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t67083, NM(1663), SITE(41424), t67084, uint32_t(6)); }); });
(void)({ const Value t67085 = get(out10_34770, NM(288), SITE(41425)); ({ const Value t67086[] = {made(SHAPE(611), {f4076(p_35089, Value(({ Value t67087 = f4077(p_35089, e_35087); (num(t67087) - (num(e_35087) * 0.22)); })), Value(1.95), out10_34770), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t67085, NM(2), SITE(41426), t67086, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K_34775, NM(1492), SITE(41427)))) {
{ double n3_35105 = std::ceil((({ double t67089 = (a2_34773 - num(get(t_34771, NM(78), SITE(41428)))); (t67089 / num(get(K_34775, NM(1492), SITE(41429)))); }) - 0.5));
for (; less(add(({ Value t67091 = get(t_34771, NM(78), SITE(41430)); add(t67091, Value(({ double t67090 = (n3_35105 + 0.5); (t67090 * num(get(K_34775, NM(1492), SITE(41431)))); }))); }), Value(4.0)), Value(b_34774), 0); (n3_35105 = (n3_35105 + 1.0))) {
{
Value s2_35106 = ({ Value t67093 = get(t_34771, NM(78), SITE(41432)); add(t67093, Value(({ double t67092 = (n3_35105 + 0.5); (t67092 * num(get(K_34775, NM(1492), SITE(41433)))); }))); });
if ((less(s2_35106, Value(a2_34773), 0) || ({ Value t67094 = add(s2_35106, Value(40.0)); less(t67094, get(t_34771, NM(76), SITE(41434)), 1); }))) {
continue;
}
Value p_35107 = f4075(s2_35106, C6_34776, sc_34768, out10_34770); Value q2_35108 = f4075(add(s2_35106, Value(3.8)), C6_34776, sc_34768, out10_34770); double y_35109 = 4.88; double R5_35110 = 0.44; double E2_35111 = 14.0;
for (Walk t67095((truthy(get(K_34775, NM(34), SITE(41435))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t67095.next();) { Value r_35117 = t67095.now();
{
Value o_35118 = add(Value(f4103(p_35107)), r_35117); Value o1_35119 = add(Value(f4103(q2_35108)), r_35117);
{ double i_35120 = 0.0;
for (; (i_35120 < E2_35111); (i_35120 = (i_35120 + 1.0))) {
{
double up6_35121 = (0.5 + (0.5 * (-std::sin(((((i_35120 + 0.5) / E2_35111) * 2.0) * M_PI))))); Value c2_35122 = f4078(({ const Value t67097[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_35121)))}; call(G.dim7_3640, undefined, t67097, uint32_t(2)); }), tint4_34780);
(void)({ const Value t67098 = L3_34769; ({ const Value t67099[] = {f4110(p_35107, o_35118, i_35120, R5_35110, E2_35111, y_35109, out10_34770), f4110(q2_35108, o1_35119, i_35120, R5_35110, E2_35111, y_35109, out10_34770), f4110(q2_35108, o1_35119, (i_35120 + 1.0), R5_35110, E2_35111, y_35109, out10_34770), f4110(p_35107, o_35118, (i_35120 + 1.0), R5_35110, E2_35111, y_35109, out10_34770), c2_35122, Value(18.0)}; invoke(t67098, NM(1663), SITE(41436), t67099, uint32_t(6)); }); });
for (Walk t67100(listed({listed({p_35107, o_35118}), listed({q2_35108, o1_35119})})); t67100.next();) { const Value t67101 = listOf(t67100.now()); Value f3_35123 = element(t67101, 0.0); Value x_35124 = element(t67101, 1.0);
{
(void)({ const Value t67102 = L3_34769; ({ const Value t67103[] = {f4110(f3_35123, x_35124, i_35120, R5_35110, E2_35111, y_35109, out10_34770), f4110(f3_35123, x_35124, (i_35120 + 1.0), R5_35110, E2_35111, y_35109, out10_34770), f4110(f3_35123, x_35124, (i_35120 + 1.0), (R5_35110 * 0.8), E2_35111, y_35109, out10_34770), f4110(f3_35123, x_35124, i_35120, (R5_35110 * 0.8), E2_35111, y_35109, out10_34770), f4078(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_34780), Value(18.0)}; invoke(t67102, NM(1663), SITE(41437), t67103, uint32_t(6)); }); });
(void)({ const Value t67104 = L3_34769; ({ const Value t67105[] = {f4110(f3_35123, x_35124, i_35120, (R5_35110 * 0.8), E2_35111, y_35109, out10_34770), f4110(f3_35123, x_35124, (i_35120 + 1.0), (R5_35110 * 0.8), E2_35111, y_35109, out10_34770), f4076(f3_35123, x_35124, Value(y_35109), out10_34770), f4076(f3_35123, x_35124, Value(y_35109), out10_34770), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t67104, NM(1663), SITE(41438), t67105, uint32_t(6)); }); });
}
}
}
} }
}
}
}
} }
}
return undefined;
}
// half0 107237
double f4088(Value p_34874) { 
return ((num(({ Value t67142 = get(p_34874, NM(1698), SITE(41467)); add(t67142, get(p_34874, NM(1699), SITE(41468))); })) / 2.0) + 1.0);
}
// crane2 109665
Value f4133(Value K_35293, Value X_35294, double d_35295) { Globals& G = *now_; 
Value c2_35296 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_35297 = ({ const Value t67460[] = {c2_35296, Value(0.84)}; call(G.dim8_3669, undefined, t67460, uint32_t(2)); });
for (Walk t67461(listed({Value(0.0), Value(16.0)})); t67461.next();) { Value e_35298 = t67461.now();
{
(void)({ const Value t67462 = K_35293; ({ const Value t67463[] = {add(X_35294, e_35298), add(add(X_35294, e_35298), Value(1.2)), Value(d_35295), Value((d_35295 + 1.2)), Value(0.0), Value(30.0), c2_35296}; invoke(t67462, NM(113), SITE(41639), t67463, uint32_t(7)); }); });
(void)({ const Value t67464 = K_35293; ({ const Value t67465[] = {add(X_35294, e_35298), add(add(X_35294, e_35298), Value(1.2)), Value((d_35295 + 16.0)), Value((d_35295 + 17.2)), Value(0.0), Value(30.0), c22_35297}; invoke(t67464, NM(113), SITE(41640), t67465, uint32_t(7)); }); });
(void)({ const Value t67466 = K_35293; ({ const Value t67467[] = {Value((num(add(X_35294, e_35298)) - 0.4)), add(add(X_35294, e_35298), Value(1.6)), Value((d_35295 - 0.6)), Value((d_35295 + 1.8)), Value(0.0), Value(1.1), get(G.C2_3670, NM(224), SITE(41641))}; invoke(t67466, NM(113), SITE(41642), t67467, uint32_t(7)); }); });
}
}
(void)({ const Value t67468 = K_35293; ({ const Value t67469[] = {X_35294, add(X_35294, Value(17.2)), Value(10.0), Value(11.4), Value(d_35295), c2_35296}; invoke(t67468, NM(367), SITE(41643), t67469, uint32_t(6)); }); });
(void)({ const Value t67470 = K_35293; ({ const Value t67471[] = {X_35294, add(X_35294, Value(17.2)), Value(28.6), Value(30.4), Value(d_35295), c2_35296}; invoke(t67470, NM(367), SITE(41644), t67471, uint32_t(6)); }); });
(void)({ const Value t67472 = K_35293; ({ const Value t67473[] = {add(X_35294, Value(1.2)), Value(11.4), Value((d_35295 + 0.1)), add(X_35294, Value(16.0)), Value(28.0), Value((d_35295 + 0.1)), Value(0.5), c22_35297}; invoke(t67472, NM(741), SITE(41645), t67473, uint32_t(8)); }); });
(void)({ const Value t67474 = K_35293; ({ const Value t67475[] = {add(X_35294, Value(6.6)), add(X_35294, Value(8.0)), Value((d_35295 - 6.0)), Value((d_35295 + 34.0)), Value(30.4), Value(32.0), c2_35296}; invoke(t67474, NM(113), SITE(41646), t67475, uint32_t(7)); }); });
(void)({ const Value t67476 = K_35293; ({ const Value t67477[] = {add(X_35294, Value(9.2)), add(X_35294, Value(10.6)), Value((d_35295 - 6.0)), Value((d_35295 + 34.0)), Value(30.4), Value(32.0), c2_35296}; invoke(t67476, NM(113), SITE(41647), t67477, uint32_t(7)); }); });
(void)({ const Value t67478 = K_35293; ({ const Value t67479[] = {add(X_35294, Value(7.0)), Value(32.0), Value(d_35295), add(X_35294, Value(8.4)), Value(42.0), Value((d_35295 + 8.0)), Value(0.5), c22_35297}; invoke(t67478, NM(741), SITE(41648), t67479, uint32_t(8)); }); });
(void)({ const Value t67480 = K_35293; ({ const Value t67481[] = {add(X_35294, Value(6.8)), add(X_35294, Value(10.4)), Value((d_35295 + 2.0)), Value((d_35295 + 6.0)), Value(27.0), Value(29.4), get(G.C2_3670, NM(358), SITE(41649))}; invoke(t67480, NM(113), SITE(41650), t67481, uint32_t(7)); }); });
(void)({ const Value t67482 = K_35293; ({ const Value t67483[] = {add(X_35294, Value(7.2)), add(X_35294, Value(10.0)), Value(27.6), Value(28.8), Value((d_35295 + 1.96)), get(G.C2_3670, NM(296), SITE(41651))}; invoke(t67482, NM(367), SITE(41652), t67483, uint32_t(6)); }); });
(void)({ const Value t67484 = K_35293; ({ const Value t67485[] = {add(X_35294, Value(8.0)), add(X_35294, Value(8.4)), Value(41.6), Value(42.0), Value((d_35295 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t67484, NM(367), SITE(41653), t67485, uint32_t(7)); }); });
{ double i_35299 = 0.0;
for (; (i_35299 < 3.0); (i_35299 = (i_35299 + 1.0))) {
(void)({ const Value t67487 = K_35293; ({ const Value t67488[] = {add(X_35294, Value(2.4)), Value((d_35295 + 3.0)), Value((i_35299 * 2.6)), ({ const Value t67489 = K_35293; ({ const Value t67490[] = {G.BOXES2_3672}; invoke(t67489, NM(1063), SITE(41654), t67490, uint32_t(1)); }); })}; invoke(t67487, NM(1759), SITE(41655), t67488, uint32_t(4)); }); });
} }
return undefined;
}
// tar5 109770
Value f4149(Value X_35396, double l_35397, Value o_35398, double w_35399, Value v_35400, Value h4_35401, double seam_35402, Value out10_35325) { if (missing(seam_35402)) seam_35402 = 0.5; 
bool whole3_35403 = (l_35397 > 9.0); double n3_35404 = (whole3_35403 ? 1.0 : ((l_35397 > 3.0) ? 3.0 : 2.0)); Value f3_35405 = listed({v_35400, Value((num(v_35400) * 0.99)), Value((num(v_35400) * 0.965))}); double e_35406 = (0.5 * (num(({ const Value t67661[] = {Value(90.0)}; call(h4_35401, undefined, t67661, uint32_t(1)); })) - 0.5)); Value at15_35407 = listed({Value(0.0)});
{ double k_35411 = 1.0;
for (; (k_35411 < n3_35404); (k_35411 = (k_35411 + 1.0))) {
(void)({ const Value t67663 = at15_35407; ({ const Value t67664[] = {Value(((l_35397 * ({ double t67666 = k_35411; (t67666 + (0.5 * (num(({ const Value t67665[] = {Value(91.0), Value(k_35411)}; call(h4_35401, undefined, t67665, uint32_t(2)); })) - 0.5))); })) / n3_35404))}; invoke(t67663, NM(2), SITE(41696), t67664, uint32_t(1)); }); });
} }
(void)({ const Value t67667 = at15_35407; ({ const Value t67668[] = {Value(l_35397)}; invoke(t67667, NM(2), SITE(41697), t67668, uint32_t(1)); }); });
Value up6_35409 = ({ const Value t67669 = at15_35407; ({ const Value t67670[] = {Value(function(w4151, "", 2, {X_35396, Value(n3_35404), Value(e_35406), o_35398, Value(whole3_35403), h4_35401, Value(w_35399)}, 2))}; invoke(t67669, NM(16), SITE(41698), t67670, uint32_t(1)); }); }); Value low9_35410 = ({ const Value t67671 = at15_35407; ({ const Value t67672[] = {Value(function(w4152, "", 2, {X_35396, Value(n3_35404), Value(e_35406), h4_35401, o_35398, Value(w_35399), Value(whole3_35403)}, 2))}; invoke(t67671, NM(16), SITE(41699), t67672, uint32_t(1)); }); });
{ double k_35418 = 0.0;
for (; (k_35418 < n3_35404); (k_35418 = (k_35418 + 1.0))) {
{
(void)({ const Value t67674 = out10_35325; ({ const Value t67675[] = {made(SHAPE(613), {listed({element(up6_35409, k_35418), element(up6_35409, (k_35418 + 1.0)), element(low9_35410, (k_35418 + 1.0)), element(low9_35410, k_35418)}), f3_35405, Value(1.0)})}; invoke(t67674, NM(2), SITE(41700), t67675, uint32_t(1)); }); });
if (!whole3_35403) {
{
(void)f4146(listed({element(up6_35409, k_35418), element(up6_35409, (k_35418 + 1.0))}), 0.06, seam_35402, 2.0, out10_35325);
(void)f4146(listed({element(low9_35410, (k_35418 + 1.0)), element(low9_35410, k_35418)}), 0.06, seam_35402, 2.0, out10_35325);
}
}
}
} }
(void)f4146(listed({element(up6_35409, n3_35404), element(low9_35410, n3_35404)}), 0.06, seam_35402, 2.0, out10_35325);
(void)f4146(listed({element(low9_35410, 0.0), element(up6_35409, 0.0)}), 0.06, seam_35402, 2.0, out10_35325);
return undefined;
}
// side7 110033
Value f4191(Value lo_35649, Value hi_35650, Value p_35642) { 
Value out10_35651 = Value(array());
{ double i_35652 = 0.0;
for (; ({ double t68001 = i_35652; less(Value(t68001), lengthOf(p_35642, SITE(41816)), 0); }); (i_35652 = (i_35652 + 1.0))) {
{
Value q2_35653 = element(p_35642, i_35652); Value r_35654 = element(p_35642, ({ double t68002 = (i_35652 + 1.0); Jmod(t68002, num(lengthOf(p_35642, SITE(41817)))); })); bool a2_35655 = (less(element(q2_35653, 1.0), lo_35649, 3) && less(element(q2_35653, 1.0), hi_35650, 2)); Value cross5_35656 = ({ const Value t68005 = ({ const Value t68003 = listed({lo_35649, hi_35650}); ({ const Value t68004[] = {Value(function(w4192, "", 1, {q2_35653, r_35654}, 2))}; invoke(t68003, NM(53), SITE(41818), t68004, uint32_t(1)); }); }); ({ const Value t68006[] = {Value(function(w4193, "", 2, {r_35654, q2_35653}, 2))}; invoke(t68005, NM(68), SITE(41819), t68006, uint32_t(1)); }); });
if (a2_35655) {
(void)({ const Value t68007 = out10_35651; ({ const Value t68008[] = {q2_35653}; invoke(t68007, NM(2), SITE(41820), t68008, uint32_t(1)); }); });
}
for (Walk t68009(cross5_35656); t68009.next();) { Value v_35660 = t68009.now();
(void)({ const Value t68010 = out10_35651; ({ const Value t68011[] = {listed({({ Value t68016 = element(q2_35653, 0.0); add(t68016, Value(({ double t68015 = ({ double t68013 = ({ Value t68012 = element(r_35654, 0.0); (num(t68012) - num(element(q2_35653, 0.0))); }); (t68013 * (num(v_35660) - num(element(q2_35653, 1.0)))); }); (t68015 / ({ Value t68014 = element(r_35654, 1.0); (num(t68014) - num(element(q2_35653, 1.0))); })); }))); }), v_35660})}; invoke(t68010, NM(2), SITE(41821), t68011, uint32_t(1)); }); });
}
}
} }
return out10_35651;
}
// function 112752
Value w4299(const Call& c) { (void)c;     Value q2_36494 = c[0]; 
return get(q2_36494, NM(255), SITE(43098));
}
// function 112752
Value w4300(const Call& c) { (void)c;     Value a2_36495 = c[0]; Value b_36496 = c[1]; 
return Value((num(a2_36495) - num(b_36496)));
}
// hull32 112827
Value w4320(const Call& c) { Globals& G = *now_; (void)c;   Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_36524 = c.fn->held_()[2]; Box* col_36535 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_36514 = c.fn->held_()[4]; Box* ex_36531 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_36532 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V5_36506 = c.fn->held_()[7]; Box* at15_36530 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_36596 = 12.0; Value z_36597 = add(B13_36536->v, Value((num(D10_36537->v) / 2.0))); Value xs_36599 = ({ const Value t69855 = global(NM(175), SITE(43320)); ({ const Value t69856[] = {made(SHAPE(12), {Value((N8_36596 + 1.0))}), Value(function(w4322, "", 2, {s2_36524, Value(N8_36596)}, 2))}; invoke(t69855, NM(131), SITE(43321), t69856, uint32_t(2)); }); });
{ double i_36605 = 0.0;
for (; (i_36605 < N8_36596); (i_36605 = (i_36605 + 1.0))) {
{
Value a2_36606 = element(xs_36599, i_36605); Value b_36607 = element(xs_36599, (i_36605 + 1.0)); double ha_36608 = f4321(a2_36606, s2_36524, D10_36537); double hb_36609 = f4321(b_36607, s2_36524, D10_36537); double g_36610 = Jhypot((num(b_36607) - num(a2_36606)), (hb_36609 - ha_36608)); double nx_36611 = ((ha_36608 - hb_36609) / g_36610); double nz_36612 = ((num(b_36607) - num(a2_36606)) / g_36610);
for (Walk t69858(({ const Value t69859[] = {get(s2_36524, NM(254), SITE(43322))}; call(G.pieces2_3807, undefined, t69859, uint32_t(1)); })); t69858.next();) { Value p2_36615 = t69858.now();
{
Value q2_36616 = ({ const Value t69860[] = {p2_36615, listed({a2_36606, Value(0.0)}), listed({a2_36606, Value(1.0)}), Value((-1.0))}; call(G.half_3805, undefined, t69860, uint32_t(4)); });
(void)(q2_36616 = ({ const Value t69862 = q2_36616; !truthy(t69862) ? t69862 : ({ const Value t69861[] = {q2_36616, listed({b_36607, Value(0.0)}), listed({b_36607, Value(1.0)}), Value(1.0)}; call(G.half_3805, undefined, t69861, uint32_t(4)); }); }));
if (!truthy(q2_36616)) {
continue;
}

(void)({ Value t69865 = ({ const Value t69863 = q2_36616; ({ const Value t69864[] = {Value(function(w4324, "", 1, {z_36597, Value(ha_36608), Value(hb_36609), a2_36606, b_36607}, 2))}; invoke(t69863, NM(16), SITE(43323), t69864, uint32_t(1)); }); }); double t69866 = G.SKIN7_3814; f4342(t69865, t69866, col_36535->v, f4339(Value(nx_36611), 0.0, (-nz_36612), ex_36531, eb_36532), U2_36514, undefined, V5_36506, at15_36530); });
(void)({ Value t69869 = ({ const Value t69867 = q2_36616; ({ const Value t69868[] = {Value(function(w4325, "", 1, {z_36597, Value(ha_36608), Value(hb_36609), a2_36606, b_36607}, 2))}; invoke(t69867, NM(16), SITE(43324), t69868, uint32_t(1)); }); }); double t69870 = G.SKIN7_3814; f4342(t69869, t69870, col_36535->v, f4339(Value(nx_36611), 0.0, nz_36612, ex_36531, eb_36532), U2_36514, undefined, V5_36506, at15_36530); });
}
}
Value ya_36613 = element(({ const Value t69872 = ({ const Value t69871[] = {get(s2_36524, NM(254), SITE(43325)), add(a2_36606, Value(0.01))}; call(G.span22_3790, undefined, t69871, uint32_t(2)); }); truthy(t69872) ? t69872 : listed({Value(0.0), get(s2_36524, NM(258), SITE(43326))}); }), 1.0); Value yb_36614 = element(({ const Value t69874 = ({ const Value t69873[] = {get(s2_36524, NM(254), SITE(43327)), Value((num(b_36607) - 0.01))}; call(G.span22_3790, undefined, t69873, uint32_t(2)); }); truthy(t69874) ? t69874 : listed({Value(0.0), get(s2_36524, NM(258), SITE(43328))}); }), 1.0);
(void)({ Value t69876 = listed({listed({a2_36606, ya_36613, Value((num(z_36597) - ha_36608))}), listed({b_36607, yb_36614, Value((num(z_36597) - hb_36609))}), listed({b_36607, yb_36614, add(z_36597, Value(hb_36609))}), listed({a2_36606, ya_36613, add(z_36597, Value(ha_36608))})}); double t69877 = G.PLAIN5_3817; Value t69878 = ({ const Value t69875[] = {col_36535->v, Value(0.8)}; call(G.dark3_3820, undefined, t69875, uint32_t(2)); }); f4342(t69876, t69877, t69878, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_36506, at15_36530); });
}
} }
Value p_36600 = ({ const Value t69879[] = {get(s2_36524, NM(254), SITE(43329))}; call(G.ccw_3803, undefined, t69879, uint32_t(1)); });
{ double i_36621 = 0.0;
for (; ({ double t69881 = i_36621; less(Value(t69881), lengthOf(p_36600, SITE(43330)), 0); }); (i_36621 = (i_36621 + 1.0))) {
{
Value a2_36622 = element(p_36600, i_36621); Value b_36623 = element(p_36600, ({ double t69882 = (i_36621 + 1.0); Jmod(t69882, num(lengthOf(p_36600, SITE(43331)))); })); double g_36624 = ({ double t69885 = ({ Value t69883 = element(b_36623, 0.0); (num(t69883) - num(element(a2_36622, 0.0))); }); Jhypot(t69885, ({ Value t69884 = element(b_36623, 1.0); (num(t69884) - num(element(a2_36622, 1.0))); })); }); double nx_36625 = ({ double t69888 = ({ Value t69886 = element(b_36623, 1.0); (num(t69886) - num(element(a2_36622, 1.0))); }); (t69888 / ({ const double t69887 = g_36624; truthy(t69887) ? t69887 : 1.0; })); });
if (((g_36624 < 0.1) || less(({ const Value t69889[] = {Value(nx_36625)}; call(G.abs10_3787, undefined, t69889, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_36626 = f4321(element(a2_36622, 0.0), s2_36524, D10_36537); double v_36627 = f4321(element(b_36623, 0.0), s2_36524, D10_36537);
(void)({ Value t69892 = listed({listed({element(a2_36622, 0.0), element(a2_36622, 1.0), Value((num(z_36597) - w_36626))}), listed({element(a2_36622, 0.0), element(a2_36622, 1.0), add(z_36597, Value(w_36626))}), listed({element(b_36623, 0.0), element(b_36623, 1.0), add(z_36597, Value(v_36627))}), listed({element(b_36623, 0.0), element(b_36623, 1.0), Value((num(z_36597) - v_36627))})}); double t69893 = G.PLAIN5_3817; Value t69894 = ({ const Value t69890[] = {col_36535->v, Value(0.9)}; call(G.dark3_3820, undefined, t69890, uint32_t(2)); }); f4342(t69892, t69893, t69894, f4339(Value(nx_36625), (({ Value t69891 = element(a2_36622, 0.0); (num(t69891) - num(element(b_36623, 0.0))); }) / g_36624), 0.0, ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
}
} }
return undefined;
}
// w 112838
Value f4323(Value x_36618, double ha_36608, double hb_36609, Value a2_36606, Value b_36607) { Globals& G = *now_; 
return ({ const Value t69900[] = {Value(ha_36608), Value(hb_36609), ({ const Value t69901[] = {Value(({ double t69902 = (num(x_36618) - num(a2_36606)); (t69902 / (num(b_36607) - num(a2_36606))); }))}; call(G.clamp4_256, undefined, t69901, uint32_t(1)); })}; call(G.mix3_257, undefined, t69900, uint32_t(3)); });
}
// fan3 112889
Value f4342(Value l_36700, double k_36701, Value c2_36702, Value n3_36703, Value uv_36704, Value w_36705, Value V5_36506, Box* at15_36530) { Globals& G = *now_; 
{ double i_36706 = 1.0;
for (; ({ double t69960 = (i_36706 + 1.0); less(Value(t69960), lengthOf(l_36700, SITE(43372)), 0); }); (i_36706 = (i_36706 + 1.0))) {
for (Walk t69961(listed({element(l_36700, 0.0), element(l_36700, i_36706), element(l_36700, (i_36706 + 1.0))})); t69961.next();) { Value q2_36707 = t69961.now();
(void)({ const Value t69962 = V5_36506; ({ const Value t69963[] = {({ Arr* t69964 = array(1); spread(t69964, q2_36707); const Value t69964r = call(at15_36530->v, undefined, t69964->a, uint32_t(t69964->n)); keep(t69964); t69964r; }), (truthy(uv_36704) ? ({ Arr* t69965 = array(1); spread(t69965, q2_36707); const Value t69965r = call(uv_36704, undefined, t69965->a, uint32_t(t69965->n)); keep(t69965); t69965r; }) : G.NIL_3818), c2_36702, Value(k_36701), n3_36703, w_36705}; invoke(t69962, NM(477), SITE(43373), t69963, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 112991
Value w4360(const Call& c) { (void)c;   const Value sx_36793 = c.fn->held_()[0]; Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value nc_36752 = c.fn->held_()[3]; const Value y02_36750 = c.fn->held_()[4]; const Value dy_36751 = c.fn->held_()[5];  Value a2_36812 = c[0]; Value y_36813 = c[1]; Value b_36814 = c[2]; 
return listed({Value((((less(sx_36793, Value(0.0), 1) ? (num(b_36814) - num(B13_36536->v)) : (num(add(B13_36536->v, D10_36537->v)) - num(b_36814))) / num(D10_36537->v)) * num(nc_36752))), Value(((num(y_36813) - num(y02_36750)) / num(dy_36751)))});
}
// P15 114258
Value f4482(Value l_37572, Value c2_37573, double e_37574, Value K_37568, Value X_37569, Value d_37570) { if (missing(e_37574)) e_37574 = 0.0; 
{ double i_37575 = 1.0;
for (; ({ double t71273 = (i_37575 + 1.0); less(Value(t71273), lengthOf(l_37572, SITE(44449)), 0); }); (void)(i_37575 = (i_37575 + 2.0))) {
{
Value q2_37576 = ({ const Value t71274 = element(l_37572, (i_37575 + 2.0)); truthy(t71274) ? t71274 : element(l_37572, (i_37575 + 1.0)); });
(void)({ const Value t71275 = K_37568; ({ const Value t71276[] = {({ const Value t71277 = listed({element(l_37572, 0.0), element(l_37572, i_37575), element(l_37572, (i_37575 + 1.0)), q2_37576}); ({ const Value t71278[] = {Value(function(w4483, "", 1, {X_37569, d_37570, Value(e_37574)}, 2))}; invoke(t71277, NM(16), SITE(44450), t71278, uint32_t(1)); }); }), c2_37573}; invoke(t71275, NM(801), SITE(44451), t71276, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 115485
Value w4620(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38432 = c.fn->held_()[0]; const Value id_38426 = c.fn->held_()[1];  const Value t72886 = listOf(c[0]); Value zr_38439 = element(t72886, 0.0); Value W9_38440 = element(t72886, 1.0); Value high4_38441 = element(t72886, 2.0); Value per_38442 = element(t72886, 3.0); Value t72887 = element(t72886, 4.0); if (t72887.undef()) t72887 = zr_38439; Value z_38443 = t72887; 
Value q2_38444 = Value(array());
{ Box* x_38445 = box(Value((std::ceil(((num(get(c2_38432, NM(129), SITE(45461))) / num(W9_38440)) - 0.5)) * num(W9_38440))));
for (bool t72888 = false;; t72888 = true) { if (t72888) { x_38445 = box(x_38445->v); (void)(x_38445->v = add(x_38445->v, W9_38440));
 } if (!({ Value t72890 = ({ Value t72889 = x_38445->v; add(t72889, Value((num(W9_38440) / 2.0))); }); less(t72890, get(c2_38432, NM(76), SITE(45462)), 2); })) break;
{
Value i_38446 = made(SHAPE(666), {zr_38439, z_38443, W9_38440, Value((-1.0)), element(G.DRAW2_3942, id_38426)});
(void)({ const Value t72891 = q2_38444; ({ const Value t72892[] = {made(SHAPE(667), {({ Value t72893 = x_38445->v; add(t72893, Value((num(W9_38440) / 2.0))); }), z_38443, listed({add(W9_38440, Value(1.0)), high4_38441, per_38442}), Value(function(w4621, "paint", 1, {i_38446, Value(reinterpret_cast<uint64_t>(x_38445), 0), W9_38440}, 2))})}; invoke(t72891, NM(2), SITE(45463), t72892, uint32_t(1)); }); });
}
} }
return q2_38444;
}
// wetland 115559
Value f4637(Value sc_38537, Value L3_38538, Value P15_38539, Value at15_38540, Value out10_38541, Value fine_38542, Value free4_38543) { Globals& G = *now_; 
Value w_38544 = get(sc_38537, NM(4), SITE(45523)); Value sd_38545 = get(w_38544, NM(137), SITE(45524)); Value S03_38546 = get(out10_38541, NM(78), SITE(45525)); Value S110_38547 = add(S03_38546, get(out10_38541, NM(59), SITE(45526)));

for (Keys t72995(G.STRIP3_3944); t72995.next();) { Value k_38594 = t72995.now();
if (f4645(k_38594, S03_38546, S110_38547, w_38544)) {
{
const Value t72996 = listOf(element(G.STRIP3_3944, k_38594)); Value z0_38595 = element(t72996, 0.0); Value z1_38596 = element(t72996, 1.0); Value near13_38597 = element(t72996, 2.0); Value far7_38598 = element(t72996, 3.0);
{ double i_38604 = 0.0;
for (; ({ double t72998 = (i_38604 + 1.0); less(Value(t72998), lengthOf(P15_38539, SITE(45527)), 0); }); (i_38604 = (i_38604 + 1.0))) {
{
Value a2_38605 = element(P15_38539, i_38604); Value b_38606 = element(P15_38539, (i_38604 + 1.0));
if (truthy(({ const Value t73000 = ({ const bool t72999 = (less(f4643(get(a2_38605, NM(78), SITE(45528)), k_38594, w_38544), Value(0.6), 0) || less(f4643(get(b_38606, NM(78), SITE(45529)), k_38594, w_38544), Value(0.6), 0)); t72999 ? Value(t72999) : get(a2_38605, NM(1710), SITE(45530)); }); truthy(t73000) ? t73000 : get(b_38606, NM(1710), SITE(45531)); }))) {
continue;
}
Value m3_38607 = ({ const Value t73001[] = {z0_38595, z1_38596, Value(0.55)}; call(G.mix3_257, undefined, t73001, uint32_t(3)); }); Value mid5_38609 = ({ const Value t73002 = near13_38597; ({ const Value t73003[] = {Value(function(w4651, "", 2, {far7_38598}, 2))}; invoke(t73002, NM(16), SITE(45532), t73003, uint32_t(1)); }); });
(void)({ const Value t73004 = L3_38538; ({ const Value t73005[] = {f4650(a2_38605, z0_38595, at15_38540, sc_38537), f4650(b_38606, z0_38595, at15_38540, sc_38537), f4650(b_38606, m3_38607, at15_38540, sc_38537), f4650(a2_38605, m3_38607, at15_38540, sc_38537), near13_38597, Value(1.0), f4649(a2_38605, z0_38595, S03_38546), f4649(b_38606, z0_38595, S03_38546), f4649(b_38606, m3_38607, S03_38546), f4649(a2_38605, m3_38607, S03_38546), mid5_38609}; invoke(t73004, NM(1663), SITE(45533), t73005, uint32_t(11)); }); });
(void)({ const Value t73006 = L3_38538; ({ const Value t73007[] = {f4650(a2_38605, m3_38607, at15_38540, sc_38537), f4650(b_38606, m3_38607, at15_38540, sc_38537), f4650(b_38606, z1_38596, at15_38540, sc_38537), f4650(a2_38605, z1_38596, at15_38540, sc_38537), mid5_38609, Value(1.0), f4649(a2_38605, m3_38607, S03_38546), f4649(b_38606, m3_38607, S03_38546), f4649(b_38606, z1_38596, S03_38546), f4649(a2_38605, z1_38596, S03_38546), far7_38598}; invoke(t73006, NM(1663), SITE(45534), t73007, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_38552 = ({ const Value t73008 = sc_38537; ({ const Value t73009[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t73008, NM(310), SITE(45535), t73009, uint32_t(1)); }); });
if (truthy(fine_38542)) {
{
for (Keys t73010(G.POOLS2_3945); t73010.next();) { Value k_38643 = t73010.now();
if (f4645(k_38643, S03_38546, S110_38547, w_38544)) {
for (Walk t73011(listed({Value((-1.0)), Value(1.0)})); t73011.next();) { Value side7_38644 = t73011.now();
for (Keys t73012(element(G.POOLS2_3945, k_38643)); t73012.next();) { Value key7_38645 = t73012.now();
{
double z_38646 = num(key7_38645); Value G17_38647 = element(element(G.POOLS2_3945, k_38643), z_38646); Value n3_38648 = ({ const Value t73013[] = {Value(z_38646)}; call(G.rowOf2_3489, undefined, t73013, uint32_t(1)); }); bool swamp2_38649 = equal(k_38643, TX(2135));
{ double i_38650 = (std::floor((num(S03_38546) / num(G17_38647))) - 1.0);
for (; less(Value((i_38650 * num(G17_38647))), S110_38547, 0); (i_38650 = (i_38650 + 1.0))) {
{
double j_38651 = ({ double t73015 = i_38650; (t73015 + (less(side7_38644, Value(0.0), 1) ? G.OTHER3_3947 : 0.0)); });
if (less(f4656(0.0, sd_38545, swamp2_38649, n3_38648, j_38651), Value((swamp2_38649 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_38653 = (num(({ double t73016 = i_38650; add(Value(t73016), f4656(1.0, sd_38545, swamp2_38649, n3_38648, j_38651)); })) * num(G17_38647));
if ((((less(Value(X_38653), S03_38546, 0) || less(Value(X_38653), S110_38547, 3)) || less(f4643(Value(X_38653), k_38643, w_38544), Value((swamp2_38649 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t73017[] = {Value(X_38653), Value(30.0)}; call(free4_38543, undefined, t73017, uint32_t(2)); })))) {
continue;
}
double wide4_38654 = (num(G17_38647) * (swamp2_38649 ? (0.4 + (0.4 * num(f4656(2.0, sd_38545, swamp2_38649, n3_38648, j_38651)))) : (0.22 + (0.3 * num(f4656(2.0, sd_38545, swamp2_38649, n3_38648, j_38651)))))); double v_38655 = (z_38646 * (swamp2_38649 ? (0.97 - (0.14 * num(f4656(3.0, sd_38545, swamp2_38649, n3_38648, j_38651)))) : (0.9 - (0.1 * num(f4656(3.0, sd_38545, swamp2_38649, n3_38648, j_38651)))))); Value s2_38656 = f4646(X_38653, Value(v_38655), side7_38644, sc_38537, out10_38541);
if ((({ double t73019 = std::fabs(num(({ const Value t73018[] = {get(s2_38656, NM(254), SITE(45536)), Value((num(side7_38644) * num(get(s2_38656, NM(143), SITE(45537)))))}; call(G.bow2_3475, undefined, t73018, uint32_t(2)); }))); (t73019 < (num(get(s2_38656, NM(143), SITE(45538))) * 0.7)); }) || less(get(s2_38656, NM(203), SITE(45539)), Value(1.5), 0))) {
continue;
}
(void)f4652(X_38653, v_38655, side7_38644, wide4_38654, Jmin((z_38646 * 0.085), (wide4_38654 * 0.7)), (swamp2_38649 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_38552, L3_38538, sc_38537, out10_38541);
}
} }
}
}
}
}
}
}
}
if (f4645(TX(2121), S03_38546, S110_38547, w_38544)) {
for (Walk t73020(listed({Value((-1.0)), Value(1.0)})); t73020.next();) { Value side7_38658 = t73020.now();
for (Keys t73021(G.DOME2_3946); t73021.next();) { Value key7_38659 = t73021.now();
{
double z_38660 = num(key7_38659); Value G17_38661 = element(G.DOME2_3946, z_38660); Value n3_38662 = ({ const Value t73022[] = {Value(z_38660)}; call(G.rowOf2_3489, undefined, t73022, uint32_t(1)); });
{ double i_38663 = (std::floor((num(S03_38546) / num(G17_38661))) - 1.0);
for (; less(Value((i_38663 * num(G17_38661))), S110_38547, 0); (i_38663 = (i_38663 + 1.0))) {
{
double j_38664 = ({ double t73024 = i_38663; (t73024 + (less(side7_38658, Value(0.0), 1) ? G.OTHER3_3947 : 0.0)); });
if (less(f4657(0.0, sd_38545, n3_38662, j_38664), Value(0.52), 1)) {
continue;
}
double X_38666 = (num(({ double t73025 = i_38663; add(Value(t73025), f4657(1.0, sd_38545, n3_38662, j_38664)); })) * num(G17_38661));
if (((less(Value(X_38666), S03_38546, 0) || less(Value(X_38666), S110_38547, 3)) || less(f4643(Value(X_38666), TX(2121), w_38544), Value(0.5), 0))) {
continue;
}
Value s2_38667 = f4646(X_38666, Value(z_38660), side7_38658, sc_38537, out10_38541);
if (({ double t73027 = std::fabs(num(({ const Value t73026[] = {get(s2_38667, NM(254), SITE(45540)), Value((num(side7_38658) * num(get(s2_38667, NM(143), SITE(45541)))))}; call(G.bow2_3475, undefined, t73026, uint32_t(2)); }))); (t73027 < (num(get(s2_38667, NM(143), SITE(45542))) * 0.7)); })) {
continue;
}
(void)({ double t73028 = (num(G17_38661) * (0.16 + (0.26 * num(f4657(2.0, sd_38545, n3_38662, j_38664))))); double t73029 = ((z_38660 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4657(3.0, sd_38545, n3_38662, j_38664))))); f4638(X_38666, z_38660, side7_38658, t73028, t73029, add(Value((j_38664 * 7.0)), n3_38662), sc_38537, L3_38538, out10_38541); });
}
} }
}
}
}
}
if (truthy(({ const Value t73030 = fine_38542; !truthy(t73030) ? t73030 : Value(f4645(TX(2138), S03_38546, S110_38547, w_38544)); }))) {
for (Walk t73031(listed({Value((-1.0)), Value(1.0)})); t73031.next();) { Value side7_38669 = t73031.now();
for (Walk t73032(listed({Value(68.0), Value(150.0)})); t73032.next();) { Value z_38670 = t73032.now();
{
Value n3_38671 = ({ const Value t73033[] = {z_38670}; call(G.rowOf2_3489, undefined, t73033, uint32_t(1)); }); double D10_38672 = 5.0;
{ double X_38676 = (std::ceil((num(S03_38546) / D10_38672)) * D10_38672);
for (; less(Value(X_38676), S110_38547, 0); (void)(X_38676 = (X_38676 + D10_38672))) {
{
double q2_38677 = f4658(X_38676, side7_38669, sd_38545, n3_38671, free4_38543, sc_38537, z_38670, w_38544);
if (!truthy(q2_38677)) {
continue;
}
Value col_38678 = ({ const Value t73035 = sc_38537; ({ const Value t73036[] = {((q2_38677 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t73035, NM(310), SITE(45543), t73036, uint32_t(2)); }); }); Value a2_38679 = f4646(X_38676, z_38670, side7_38669, sc_38537, out10_38541); Value post2_38680 = ({ Obj* t73037 = object(2); copyInto(t73037, get(a2_38679, NM(254), SITE(45544))); t73037->put(NM(221), get(a2_38679, NM(203), SITE(45545))); Value{t73037}; });
(void)({ const Value t73038 = sc_38537; ({ const Value t73039[] = {L3_38538, post2_38680, at15_38540, Value((num(side7_38669) * num(get(a2_38679, NM(143), SITE(45546))))), Value(0.16), Value(1.5), Value(0.16), col_38678}; invoke(t73038, NM(1031), SITE(45547), t73039, uint32_t(8)); }); });
if (!(f4658((X_38676 + D10_38672), side7_38669, sd_38545, n3_38671, free4_38543, sc_38537, z_38670, w_38544) == q2_38677)) {
continue;
}
Value b_38681 = f4646((X_38676 + D10_38672), z_38670, side7_38669, sc_38537, out10_38541);
for (Walk t73040((less(z_38670, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t73040.next();) { Value h4_38682 = t73040.now();
(void)({ const Value t73041 = L3_38538; ({ const Value t73042[] = {({ const Value t73043 = a2_38679; ({ const Value t73044[] = {Value((num(add(get(a2_38679, NM(203), SITE(45548)), h4_38682)) - 0.08))}; invoke(t73043, NM(247), SITE(45549), t73044, uint32_t(1)); }); }), ({ const Value t73045 = b_38681; ({ const Value t73046[] = {Value((num(add(get(b_38681, NM(203), SITE(45550)), h4_38682)) - 0.08))}; invoke(t73045, NM(247), SITE(45551), t73046, uint32_t(1)); }); }), ({ const Value t73047 = b_38681; ({ const Value t73048[] = {add(add(get(b_38681, NM(203), SITE(45552)), h4_38682), Value(0.08))}; invoke(t73047, NM(247), SITE(45553), t73048, uint32_t(1)); }); }), ({ const Value t73049 = a2_38679; ({ const Value t73050[] = {add(add(get(a2_38679, NM(203), SITE(45554)), h4_38682), Value(0.08))}; invoke(t73049, NM(247), SITE(45555), t73050, uint32_t(1)); }); }), ({ const Value t73051 = col_38678; ({ const Value t73052[] = {Value(function(w4659, "", 1, {}, 2))}; invoke(t73051, NM(16), SITE(45556), t73052, uint32_t(1)); }); }), Value(3.0)}; invoke(t73041, NM(1663), SITE(45557), t73042, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// f3 119307
Value w4806(const Call& c) { (void)c;   const double tw_39085 = num(c.fn->held_()[0]); const double kE_39087 = num(c.fn->held_()[1]); const double S37_39075 = num(c.fn->held_()[2]); const double sideY_39084 = num(c.fn->held_()[3]); const double th2_39086 = num(c.fn->held_()[4]); const double TT_39077 = num(c.fn->held_()[5]);  Value p_39479 = c[0]; 
return ({ double t74868 = (-num(element(p_39479, 0.0))); f4769(Value(t74868), element(p_39479, 1.0), Value(1.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); });
}
// N8 119439
Value f4843(double t_39643) { 
return listed({Value(0.0), Value(std::sin(t_39643)), Value(std::cos(t_39643))});
}
// e 119638
double f4876(double v_39937) { 
return (Jsign(v_39937) * Jpow(std::fabs(v_39937), 0.62));
}
// function 147189
Value w5080(const Call& c) { (void)c;   const Value x_41304 = c.fn->held_()[0]; const Value P15_41319 = c.fn->held_()[1];  Value p_41338 = c[0]; Value n3_41339 = c[1]; 
return ({ const Value t78145 = x_41304; const Value t78146 = element(t78145, (truthy(n3_41339) ? TX(116) : TX(117))); ({ Arr* t78147 = array(1); spread(t78147, ({ Arr* t78148 = array(1); spread(t78148, p_41338); const Value t78148r = call(P15_41319, undefined, t78148->a, uint32_t(t78148->n)); keep(t78148); t78148r; })); const Value t78147r = call(t78146, t78145, t78147->a, uint32_t(t78147->n)); keep(t78147); t78147r; }); });
}
// function 147277
Value w5091(const Call& c) { (void)c;     Value v_41421 = c[0]; 
return Value((num(v_41421) * 0.8));
}
// function 158369
Value w5224(const Call& c) { (void)c;   const Value l_42041 = c.fn->held_()[0]; const double n3_42043 = num(c.fn->held_()[1]);  Value __42045 = c[0]; Value k_42046 = c[1]; 
return element(l_42041, ({ Value t79551 = add(Value(n3_42043), k_42046); Jmod(num(t79551), num(lengthOf(l_42041, SITE(49627)))); }));
}
// text2 159822
Value f5315(Value s2_42308, Value id_42309, Box* ctx_42198, Value run9_42199, Box* n3_42197, Value D10_42196) { Globals& G = *now_; 
Value x_42310 = f5308(s2_42308, n3_42197, D10_42196); Value c2_42311 = element(G.SCENES_5039, id_42309);
return made(SHAPE(784), {id_42309, ({ const Value t80203[] = {get(c2_42311, NM(200), SITE(50249)), x_42310}; call(run9_42199, undefined, t80203, uint32_t(2)); }), ({ const Value t80204[] = {get(c2_42311, NM(82), SITE(50250)), x_42310}; call(run9_42199, undefined, t80204, uint32_t(2)); }), ({ const Value t80205[] = {get(c2_42311, NM(2087), SITE(50251)), x_42310}; call(run9_42199, undefined, t80205, uint32_t(2)); })});
}
Value w5315(const Call& c) { (void)c; Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_42199 = c.fn->held_()[1]; Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D10_42196 = c.fn->held_()[3]; return Value(f5315(c[0], c[1], ctx_42198, run9_42199, n3_42197, D10_42196)); }
// function 160421
Value w5353(const Call& c) { (void)c;     Value l_42461 = c[0]; 
return get(l_42461, NM(146), SITE(50587));
}
// function 160550
Value w5370(const Call& c) { (void)c;   const Value id2_42507 = c.fn->held_()[0];  Value g_42508 = c[0]; 
return Value(equal(get(g_42508, NM(1821), SITE(50701)), id2_42507));
}
// function 160780
Value w5406(const Call& c) { (void)c;     Value h4_42615 = c[0]; 
return Value(less(get(h4_42615, NM(293), SITE(51087)), Value(90.0), 2));
}
// function 163984
Value w5622(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43406 = c[0]; 
return ({ const Value t84055[] = {p2_43406}; call(G.extinguisher_1807, undefined, t84055, uint32_t(1)); });
}
// function 164557
Value w5669(const Call& c) { (void)c;   const Value P15_43547 = c.fn->held_()[0];  Value p2_43563 = c[0]; 
return ({ const Value t84394 = p2_43563; ({ const Value t84395[] = {Value((-0.05)), Value(0.0), add(get(get(get(P15_43547, NM(54), SITE(53995)), NM(713), SITE(53996)), NM(4), SITE(53997)), Value(0.1)), Value(0.05), TX(3978)}; invoke(t84394, NM(158), SITE(53998), t84395, uint32_t(5)); }); });
}
// function 164581
Value w5677(const Call& c) { (void)c;   const Value u_43571 = c.fn->held_()[0];  Value p2_43573 = c[0]; 
(void)({ const Value t84430 = p2_43573; ({ const Value t84431[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t84432 = p2_43573; ({ const Value t84433[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1723)}), listed({Value(1.0), TX(1719)})}; invoke(t84432, NM(266), SITE(54018), t84433, uint32_t(6)); }); })}; invoke(t84430, NM(158), SITE(54019), t84431, uint32_t(5)); }); });
{ double n3_43574 = 0.0;
for (; (n3_43574 < 6.0); (n3_43574 = (n3_43574 + 1.0))) {
{
(void)({ const Value t84435 = p2_43573; ({ const Value t84436[] = {Value(((-0.27) + (n3_43574 * 0.105))), Value(0.1), Value(0.016), TX(1723), Value(0.0)}; invoke(t84435, NM(143), SITE(54020), t84436, uint32_t(5)); }); });
if (less(u_43571, Value(0.3), 0)) {
(void)({ const Value t84437 = p2_43573; ({ const Value t84438[] = {Value(((-0.31) + (n3_43574 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3849), Value(0.0)}; invoke(t84437, NM(158), SITE(54021), t84438, uint32_t(6)); }); });
}
}
} }
if (less(u_43571, Value(0.15), 1)) {
(void)({ const Value t84439 = p2_43573; ({ const Value t84440[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1716)}; invoke(t84439, NM(254), SITE(54022), t84440, uint32_t(2)); }); });
}
if (less(u_43571, Value(0.3), 1)) {
(void)({ const Value t84441 = p2_43573; ({ const Value t84442[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1747)}; invoke(t84441, NM(158), SITE(54023), t84442, uint32_t(5)); }); });
}
if (less(u_43571, Value(0.45), 1)) {
{ double n3_43575 = 0.0;
for (; (n3_43575 < 6.0); (n3_43575 = (n3_43575 + 1.0))) {
(void)({ const Value t84444 = p2_43573; ({ const Value t84445[] = {glue({TX(260), Value(((-0.28) + (n3_43575 * 0.105))), TX(3985), Value(((-0.27) + (n3_43575 * 0.105))), TX(1733), Value(((-0.2) + (n3_43575 * 0.08))), TX(3986)}), Value(0.0), TX(3987), Value(0.03)}; invoke(t84444, NM(248), SITE(54024), t84445, uint32_t(4)); }); });
} }
}
if (less(u_43571, Value(0.6), 1)) {
(void)({ const Value t84446 = p2_43573; ({ const Value t84447[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3979), Value(1.0), Value(0.025)}; invoke(t84446, NM(158), SITE(54025), t84447, uint32_t(7)); }); });
}
if (less(u_43571, Value(0.72), 1)) {
{ double n3_43576 = 0.0;
for (; (n3_43576 < 6.0); (n3_43576 = (n3_43576 + 1.0))) {
(void)({ const Value t84449 = p2_43573; ({ const Value t84450[] = {Value(((-0.27) + (n3_43576 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3849), Value(0.0)}; invoke(t84449, NM(158), SITE(54026), t84450, uint32_t(6)); }); });
} }
}
if (less(u_43571, Value(0.85), 1)) {
{
(void)({ const Value t84451 = p2_43573; ({ const Value t84452[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1723)}; invoke(t84451, NM(143), SITE(54027), t84452, uint32_t(4)); }); });
(void)({ const Value t84453 = p2_43573; ({ const Value t84454[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1723)}; invoke(t84453, NM(143), SITE(54028), t84454, uint32_t(4)); }); });
(void)({ const Value t84455 = p2_43573; ({ const Value t84456[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1724), Value(0.014)}; invoke(t84455, NM(204), SITE(54029), t84456, uint32_t(3)); }); });
}
}
return undefined;
}
// function 165506
Value w5755(const Call& c) { (void)c;   const Value d_43857 = c.fn->held_()[0];  Value q2_43864 = c[0]; 
return Value(double(i32((num(q2_43864) * (0.2 + (0.8 * num(d_43857))))) | i32(0.0)));
}
// function 165771
Value w5776(const Call& c) { (void)c;     Value p3_43923 = c[0]; 
(void)({ const Value t85218 = p3_43923; ({ const Value t85219[] = {TX(4149), TX(4150)}; invoke(t85218, NM(248), SITE(54444), t85219, uint32_t(2)); }); });
(void)({ const Value t85220 = p3_43923; ({ const Value t85221[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4151)}; invoke(t85220, NM(247), SITE(54445), t85221, uint32_t(5)); }); });
return undefined;
}
// function 165804
Value w5785(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_43936 = truthy(c.fn->held_()[0]); const bool fresh4_43942 = truthy(c.fn->held_()[1]);  Value p2_43949 = c[0]; 
return (clu_43936 ? ({ const Value t85267[] = {p2_43949, made(SHAPE(894), {Value(fresh4_43942)})}; call(G.clutch_1786, undefined, t85267, uint32_t(2)); }) : ({ const Value t85268[] = {p2_43949}; call(G.gears_1823, undefined, t85268, uint32_t(1)); }));
}
// function 166990
Value w5865(const Call& c) { (void)c;   const Value p2_44248 = c.fn->held_()[0];  const Value t86294 = listOf(c[0]); Value q2_44249 = element(t86294, 0.0); Value c2_44250 = element(t86294, 1.0); Value n3_44251 = c[1]; 
(void)({ const Value t86295 = p2_44248; ({ const Value t86296[] = {Value((num(n3_44251) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4323), TX(4324), Value(0.015)}; invoke(t86295, NM(158), SITE(54998), t86296, uint32_t(7)); }); });
(void)({ const Value t86297 = p2_44248; ({ const Value t86298[] = {Value(((num(n3_44251) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_44251, Value(2.0)) ? 0.11 : 0.05)), c2_44250, Value(0.0)}; invoke(t86297, NM(158), SITE(54999), t86298, uint32_t(6)); }); });
(void)({ const Value t86299 = p2_44248; ({ const Value t86300[] = {Value(((num(n3_44251) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4138), Value(1.0), Value(0.004)}; invoke(t86299, NM(158), SITE(55000), t86300, uint32_t(7)); }); });
(void)({ const Value t86301 = p2_44248; ({ const Value t86302[] = {q2_44249, Value(((num(n3_44251) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4246)}; invoke(t86301, NM(153), SITE(55001), t86302, uint32_t(5)); }); });
return undefined;
}
// function 167085
Value w5884(const Call& c) { (void)c;     Value p2_44279 = c[0]; 
(void)({ const Value t86431 = p2_44279; ({ const Value t86432[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4354), Value(1.0), Value(0.006)}; invoke(t86431, NM(158), SITE(55064), t86432, uint32_t(7)); }); });
(void)({ const Value t86433 = p2_44279; ({ const Value t86434[] = {Value(0.1), Value(0.14), Value(0.065), TX(4355), Value(0.0)}; invoke(t86433, NM(143), SITE(55065), t86434, uint32_t(5)); }); });
(void)({ const Value t86435 = p2_44279; ({ const Value t86436[] = {TX(4356), Value(0.1), Value(0.125), Value(0.042), TX(3979)}; invoke(t86435, NM(153), SITE(55066), t86436, uint32_t(5)); }); });
(void)({ const Value t86437 = p2_44279; ({ const Value t86438[] = {TX(4357), Value(0.1), Value(0.02), Value(0.032), TX(4246)}; invoke(t86437, NM(153), SITE(55067), t86438, uint32_t(5)); }); });
return undefined;
}
// view 168132
Value w5933(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44427 = c.fn->held_()[0];  Value t_44430 = c[0]; 
return (less(t_44430, Value(7.2), 0) ? listed({Value((num(X_44427) - 0.1)), Value(1.05), ({ const Value t86849[] = {Value(1.5), Value(1.7), ({ const Value t86850[] = {t_44430, Value(0.0), Value(6.0)}; call(G.S19_5543, undefined, t86850, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86849, uint32_t(3)); })}) : (less(t_44430, Value(10.6), 0) ? listed({Value((num(X_44427) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_44427, Value(1.0), Value(1.65)})));
}
// found 168239
Value f5964(Value c2_44493, Value d_44494) { Globals& G = *now_; 
const Value t87071 = c2_44493; needObject(t87071); Value P15_44495 = get(t87071, NM(794), SITE(55397)); Value G17_44496 = get(t87071, NM(452), SITE(55398)); Value w_44497 = ({ const Value t87072[] = {G17_44496}; call(G.screen4_5561, undefined, t87072, uint32_t(1)); }); Value y_44498 = ({ const Value t87073[] = {TX(2952), add(get(get(get(P15_44495, NM(54), SITE(55399)), NM(2309), SITE(55400)), NM(7), SITE(55401)), Value(0.4)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t87073, uint32_t(3)); }); bool v_44499 = equal(get(d_44494, NM(164), SITE(55402)), TX(4447)); Value X_44500 = (equal(get(d_44494, NM(164), SITE(55406)), TX(2655)) ? add(get(G17_44496, NM(716), SITE(55403)), Value(0.75)) : Value(({ Value t87074 = add(element(w_44497, 0.0), Value(0.62)); Jmax(num(t87074), num(add(get(get(G17_44496, NM(387), SITE(55404)), NM(7), SITE(55405)), Value(0.1)))); })));
(void)({ const Value t87079 = ({ const Value t87077 = ({ const Value t87075 = y_44498; ({ const Value t87076[] = {TX(998), Value(1.5), made(SHAPE(140), {TX(949)})}; invoke(t87075, NM(1066), SITE(55407), t87076, uint32_t(3)); }); }); ({ const Value t87078[] = {X_44500, Value(1.0), made(SHAPE(140), {TX(949)})}; invoke(t87077, NM(1062), SITE(55408), t87078, uint32_t(3)); }); }); ({ const Value t87080[] = {Value((-1.0))}; invoke(t87079, NM(801), SITE(55409), t87080, uint32_t(1)); }); });
Value t0_44501 = get(y_44498, NM(153), SITE(55410));
(void)({ const Value t87085 = ({ const Value t87083 = ({ const Value t87081 = y_44498; ({ const Value t87082[] = {TX(4152), Value(0.9)}; invoke(t87081, NM(1066), SITE(55411), t87082, uint32_t(2)); }); }); ({ const Value t87084[] = {TX(1258), Value(40.0)}; invoke(t87083, NM(1066), SITE(55412), t87084, uint32_t(2)); }); }); invoke(t87085, NM(76), SITE(55413), nullptr, uint32_t(0)); });
Value c1_44502 = add(t0_44501, Value(2.0)); Value c22_44503 = add(c1_44502, Value(3.4)); Value c3_44504 = add(c22_44503, Value(2.8)); Value len2_44505 = add(c3_44504, Value(3.0)); Value l_44506 = ({ Value t87086 = made(SHAPE(936), {listed({TX(4448), TX(4449), TX(2), TX(4450)}), listed({TX(4451), TX(4452), TX(4453), TX(4454)}), listed({TX(4455), TX(4456), TX(4457), TX(4450)}), listed({TX(4458), TX(4459), TX(4460), TX(4450)})}); element(t87086, get(d_44494, NM(164), SITE(55414))); }); double hx7_44507 = (num(X_44500) - 0.39); double hy2_44508 = 1.24;
return made(SHAPE(929), {len2_44505, listed({c1_44502, c22_44503, c3_44504}), Value(function(w5965, "view", 1, {c1_44502, c3_44504, P15_44495, c22_44503, Value(hx7_44507), Value(hy2_44508), d_44494, G17_44496}, 2)), Value(array()), ({ Arr* t87087 = array(2); t87087->push(listed({add(t0_44501, Value(0.8)), TX(1016)})); spread(t87087, (v_44499 ? Value(array()) : listed({listed({add(c3_44504, Value(0.04)), TX(1318)})}))); Value{t87087}; }), Value(function(w5966, "at", 1, {y_44498, t0_44501, w_44497, c3_44504, Value(v_44499), d_44494, G17_44496, Value(hx7_44507), Value(hy2_44508), l_44506, c22_44503}, 0))});
}
// function 168517
Value w6049(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44765 = c[0]; 
return ({ const Value t87466[] = {p2_44765, Value(0.44)}; call(G.sack_1847, undefined, t87466, uint32_t(2)); });
}
// at 168687
Value w6094(const Call& c) { Globals& G = *now_; (void)c;   const double b_44891 = num(c.fn->held_()[0]); const double a2_44890 = num(c.fn->held_()[1]); const Value from3_44901 = c.fn->held_()[2]; const double go4_44896 = num(c.fn->held_()[3]); const double top3_44897 = num(c.fn->held_()[4]); const Value G17_44889 = c.fn->held_()[5]; const Value x02_44894 = c.fn->held_()[6]; const Value x12_44895 = c.fn->held_()[7]; const Value tall2_44900 = c.fn->held_()[8]; const double m3_44899 = num(c.fn->held_()[9]); const double c2_44892 = num(c.fn->held_()[10]); const double d_44893 = num(c.fn->held_()[11]); const double back5_44902 = num(c.fn->held_()[12]); const double low9_44898 = num(c.fn->held_()[13]);  Value t_44903 = c[0]; 
if (less(t_44903, Value(b_44891), 0)) {
{
Value u2_44906 = ({ const Value t87772[] = {Value(((num(t_44903) - a2_44890) / (b_44891 - a2_44890)))}; call(G.clamp41_5586, undefined, t87772, uint32_t(1)); }); Value x2_44907 = add(from3_44901, Value((go4_44896 * num(u2_44906))));
return made(SHAPE(984), {x2_44907, Value(top3_44897), Value(1.0), (less(t_44903, Value(a2_44890), 0) ? (less(get(G17_44889, NM(455), SITE(55905)), Value(2.1), 1) ? listed({listed({Value((num(x02_44894) - 0.3)), add(x12_44895, Value(0.3)), tall2_44900, add(get(G17_44889, NM(455), SITE(55904)), Value(0.3))})}) : Value(array())) : ({ Arr* t87773 = array(2); spread(t87773, (less(get(G17_44889, NM(455), SITE(55907)), Value(2.1), 1) ? listed({listed({Value((num(x02_44894) - 0.3)), add(x12_44895, Value(0.3)), tall2_44900, add(get(G17_44889, NM(455), SITE(55906)), Value(0.3))})}) : Value(array()))); t87773->push(listed({Value((num(x02_44894) - 0.3)), x2_44907, Value((m3_44899 - 0.08)), tall2_44900})); Value{t87773}; }))});
}
}
Value u_44904 = ({ const Value t87774[] = {Value(((num(t_44903) - c2_44892) / (d_44893 - c2_44892)))}; call(G.clamp41_5586, undefined, t87774, uint32_t(1)); }); double x_44905 = (back5_44902 + (go4_44896 * num(u_44904)));
return made(SHAPE(984), {Value(x_44905), Value(low9_44898), Value(0.0), (less(t_44903, Value(d_44893), 0) ? listed({listed({Value((num(x02_44894) - 0.3)), add(x12_44895, Value(0.3)), Value((m3_44899 - 0.08)), add(get(G17_44889, NM(455), SITE(55908)), Value(0.3))}), listed({Value((num(x02_44894) - 0.3)), Value(x_44905), Value((-0.2)), Value((m3_44899 + 0.06))})}) : null)});
}
// at 171908
Value w6309(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45819 = c.fn->held_()[0]; const double B13_45822 = num(c.fn->held_()[1]); const double A3_45821 = num(c.fn->held_()[2]); const Value d_45816 = c.fn->held_()[3]; const Value P15_45817 = c.fn->held_()[4];  Value t_45825 = c[0]; 
Value o_45826 = made(SHAPE(1070), {TX(4491), add(a2_45819, Value(0.95)), Value((-1.0)), (less(t_45825, Value(B13_45822), 0) ? TX(1253) : TX(1252)), TX(4382), TX(4670), t_45825}); Value y_45827 = ({ Obj* t89341 = object(6); t89341->put(NM(696), TX(2952)); t89341->put(NM(7), a2_45819); t89341->put(NM(145), Value(1.0)); t89341->put(NM(144), (less(t_45825, Value(A3_45821), 0) ? TX(1086) : (less(t_45825, Value((B13_45822 + 1.4)), 0) ? TX(70) : TX(998)))); t89341->put(NM(153), t_45825); copyInto(t89341, (less(t_45825, Value((B13_45822 + 1.4)), 1) ? made(SHAPE(140), {TX(949)}) : Value(0.0))); Value{t89341}; });
(void)({ const Value t89342 = ((less(t_45825, Value(B13_45822), 1) && less(t_45825, Value((B13_45822 + 1.4)), 0)) ? made(SHAPE(951), {Value((0.16 * Jmax(0.0, std::sin(((num(t_45825) - B13_45822) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_45827, NM(794), t89342, SITE(56948)); t89342; });
if (!truthy(get(y_45827, NM(794), SITE(56949)))) {
(void)eraseName(y_45827, NM(794));
}
if ((less(t_45825, Value(B13_45822), 1) && less(t_45825, Value((B13_45822 + 1.4)), 0))) {
(void)({ const Value t89343 = made(SHAPE(951), {Value((0.16 * Jmax(0.0, std::sin((((num(t_45825) - B13_45822) * 6.0) - 2.0)))))}); set(o_45826, NM(794), t89343, SITE(56950)); t89343; });
}
return ({ Obj* t89344 = object(4); t89344->put(NM(1072), Value(object())); copyInto(t89344, (truthy(({ const Value t89345[] = {t_45825, Value(A3_45821), Value(B13_45822)}; call(G.on11_5714, undefined, t89345, uint32_t(3)); })) ? made(SHAPE(1071), {Value(1.0), Value(array())}) : made(SHAPE(1072), {listed({o_45826, y_45827})}))); t89344->put(NM(200), made(SHAPE(1063), {({ const Value t89346[] = {get(d_45816, NM(2130), SITE(56951))}; call(G.sec6_5721, undefined, t89346, uint32_t(1)); }), Value(0.0)})); t89344->put(NM(387), (truthy(({ const Value t89347[] = {t_45825, Value(A3_45821), Value(B13_45822)}; call(G.on11_5714, undefined, t89347, uint32_t(3)); })) ? listed({Value(function(w6310, "", 1, {P15_45817, d_45816, t_45825, Value(A3_45821)}, 2))}) : (less(t_45825, Value(B13_45822), 1) ? listed({Value(function(w6311, "", 1, {t_45825, Value(B13_45822), a2_45819}, 2))}) : Value(array())))); Value{t89344}; });
}
// function 172222
Value w6329(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45893 = c.fn->held_()[0]; const Value s2_45894 = c.fn->held_()[1]; const Value n3_45895 = c.fn->held_()[2]; const Value show4_45896 = c.fn->held_()[3];   
return ({ Value t89504 = G.coatOf_5149; Value t89505 = G.CLASSES_5106; f6323(a2_45893, s2_45894, n3_45895, t89504, t89505, show4_45896, G.homeOf_5504); });
}
// el2 10
Value f6466(Value no_46414) { 
return made(SHAPE(1121), {Value(object()), made(SHAPE(1122), {Value(function(w6467, "contains", 0, {}, 2)), no_46414, no_46414}), Value(object()), no_46414, no_46414, no_46414, Value(function(w6468, "getContext", 0, {}, 2))});
}
Value w6466(const Call& c) { (void)c; const Value no_46414 = c.fn->held_()[0]; return Value(f6466(no_46414)); }
// label 490
Value w6530(const Call& c) { Globals& G = *now_; (void)c;     Value x_46546 = c[0]; Value t_46547 = c[1]; Value px3_46548 = c[2]; Value py2_46549 = c[3]; Value t92385 = c[4]; if (t92385.undef()) t92385 = Value(11.0); Value size2_46550 = t92385; Value t92386 = c[5]; if (t92386.undef()) t92386 = get(G.C_30, NM(280), SITE(60129)); Value color_46551 = t92386; Value t92387 = c[6]; if (t92387.undef()) t92387 = TX(13); Value align_46552 = t92387; Value t92388 = c[7]; if (t92388.undef()) t92388 = Value(500.0); Value w_46553 = t92388; 
(void)({ const Value t92390 = ({ const Value t92389[] = {size2_46550, w_46553}; call(G.F_31, undefined, t92389, uint32_t(2)); }); set(x_46546, NM(26), t92390, SITE(60130)); t92390; });
(void)({ const Value t92391 = color_46551; set(x_46546, NM(27), t92391, SITE(60131)); t92391; });
(void)({ const Value t92392 = align_46552; set(x_46546, NM(31), t92392, SITE(60132)); t92392; });
(void)({ const Value t92393[] = {x_46546, t_46547, px3_46548, py2_46549}; call(G.ink_50, undefined, t92393, uint32_t(4)); });
(void)({ const Value t92394 = TX(13); set(x_46546, NM(31), t92394, SITE(60133)); t92394; });
return undefined;
}
// max 2114
Value w6735(const Call& c) { (void)c;      
return Value(8000.0);
}
// live 2321
Value w6751(const Call& c) { (void)c; Value self = c.self;  const Value water5_47197 = c.fn->held_()[0]; const Value fuel2_47198 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value clamp54_47194 = c.fn->held_()[3]; const Value SANS3_47206 = c.fn->held_()[4]; const Value SOFT9_47210 = c.fn->held_()[5]; const Value TOP13_47214 = c.fn->held_()[6]; const Value bodyOf3_47204 = c.fn->held_()[7]; const Value U2_47203 = c.fn->held_()[8];  Value p_47687 = c[0]; Value S37_47688 = c[1]; Value D10_47689 = c[2]; Value v_47690 = c[3]; 
Value t_47691 = get(v_47690, NM(153), SITE(62081)); Value N8_47692 = TX(5567); Value hub2_47693 = TX(5568);
(void)({ const Value t95000 = listed({({ const Value t94998[] = {t_47691}; call(water5_47197, undefined, t94998, uint32_t(1)); }), ({ const Value t94999[] = {t_47691, D10_47689}; call(fuel2_47198, undefined, t94999, uint32_t(2)); })}); ({ const Value t95001[] = {Value(function(w6752, "", 2, {p_47687, clk2_47192, clamp54_47194, N8_47692, hub2_47693, self}, 2))}; invoke(t95000, NM(21), SITE(62082), t95001, uint32_t(1)); }); });
(void)({ const Value t95007 = listed({listed({TX(5569), ({ const Value t95002 = get(v_47690, NM(132), SITE(62083)); !truthy(t95002) ? t95002 : Value(!truthy(get(t_47691, NM(2391), SITE(62084)))); })}), listed({TX(5569), ({ const Value t95005 = ({ const Value t95003 = get(v_47690, NM(132), SITE(62085)); !truthy(t95003) ? t95003 : get(t_47691, NM(2391), SITE(62086)); }); !truthy(t95005) ? t95005 : Value(less(({ const Value t95004 = get(t_47691, NM(2541), SITE(62087)); truthy(t95004) ? t95004 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t95006 = get(v_47690, NM(132), SITE(62088)); !truthy(t95006) ? t95006 : Value(!!truthy(get(t_47691, NM(2542), SITE(62089)))); })}), listed({TX(5569), Value(!!truthy(get(t_47691, NM(681), SITE(62090))))})}); ({ const Value t95008[] = {Value(function(w6753, "", 2, {p_47687}, 2))}; invoke(t95007, NM(21), SITE(62091), t95008, uint32_t(1)); }); });
(void)f6680(p_47687, get(v_47690, NM(1045), SITE(62092)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t95009 = p_47687; ({ const Value t95010[] = {get(v_47690, NM(38), SITE(62093)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t95011 = v_47690; ({ const Value t95012[] = {TX(5558), TX(5570)}; invoke(t95011, NM(269), SITE(62094), t95012, uint32_t(2)); }); }), ({ Obj* t95013 = object(2); copyInto(t95013, SANS3_47206); t95013->put(NM(2433), Value(14.0)); Value{t95013}; })}; invoke(t95009, NM(2582), SITE(62095), t95010, uint32_t(6)); }); });
for (Walk t95014(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t95016 = p_47687; ({ const Value t95017[] = {S37_47688, get(v_47690, NM(0), SITE(62096))}; invoke(t95016, NM(1425), SITE(62097), t95017, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t95018[] = {Value(((-126.0) + (252.0 * num(f6685(v_47690, f6681(D10_47689, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t95018, uint32_t(1)); })})})); t95014.next();) { const Value t95015 = listOf(t95014.now()); Value X_47701 = element(t95015, 0.0); Value y_47702 = element(t95015, 1.0); Value L3_47703 = element(t95015, 2.0); Value w_47704 = element(t95015, 3.0);
{
(void)({ const Value t95019 = p_47687; ({ const Value t95020[] = {X_47701, y_47702, w_47704, TX(5273), L3_47703, Value(4.0), N8_47692, Value(6.0)}; invoke(t95019, NM(681), SITE(62098), t95020, uint32_t(8)); }); });
(void)({ const Value t95021 = p_47687; ({ const Value t95022[] = {X_47701, y_47702, Value(11.0), hub2_47693}; invoke(t95021, NM(262), SITE(62099), t95022, uint32_t(4)); }); });
(void)({ const Value t95023 = p_47687; ({ const Value t95024[] = {X_47701, y_47702, Value(11.0), Value(0.9), TX(4596)}; invoke(t95023, NM(48), SITE(62100), t95024, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2370
Value w6757(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47720 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_47725 = c.fn->held_()[3]; const Value hub2_47726 = c.fn->held_()[4];  Value f3_47727 = c[0]; Value i_47728 = c[1]; 
const Value t95093 = listOf(element(get(self, NM(1191), SITE(62143)), i_47728)); Value X_47729 = element(t95093, 0.0); Value y_47730 = element(t95093, 1.0);
(void)({ const Value t95094 = p_47720; ({ const Value t95095[] = {Value((num(X_47729) - 12.0)), y_47730, ({ const Value t95096[] = {Value((110.0 - (90.0 * num(({ const Value t95097[] = {f3_47727, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t95097, uint32_t(3)); })))))}; call(clk2_47192, undefined, t95096, uint32_t(1)); }), TX(5302), Value(33.0), Value(2.4), N8_47725, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t95094, NM(681), SITE(62144), t95095, uint32_t(9)); }); });
(void)({ const Value t95098 = p_47720; ({ const Value t95099[] = {Value((num(X_47729) - 12.0)), y_47730, Value(6.0), hub2_47726}; invoke(t95098, NM(262), SITE(62145), t95099, uint32_t(4)); }); });
return undefined;
}
// max 2659
Value w6780(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 3530
Value w6862(const Call& c) { (void)c;   const Value figured_47222 = c.fn->held_()[0]; const Value SOFT9_47210 = c.fn->held_()[1]; const Value U2_47203 = c.fn->held_()[2]; const double PI42_47218 = num(c.fn->held_()[3]); const Value TOP13_47214 = c.fn->held_()[4]; const Value bodyOf3_47204 = c.fn->held_()[5];  Value p_48486 = c[0]; Value S37_48487 = c[1]; Value D10_48488 = c[2]; 
Value W9_48489 = TX(5216); Value x_48490 = get(p_48486, NM(7), SITE(63163));
(void)({ const Value t96863 = p_48486; ({ const Value t96864[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t96865 = p_48486; ({ const Value t96866[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5844), TX(5817), TX(1777)}; invoke(t96865, NM(618), SITE(63164), t96866, uint32_t(7)); }); }), TX(5535), Value(1.4)}; invoke(t96863, NM(307), SITE(63165), t96864, uint32_t(5)); }); });
(void)({ const Value t96867 = p_48486; ({ const Value t96868[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t96869 = p_48486; ({ const Value t96870[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5845), TX(5846), TX(5847)}; invoke(t96869, NM(618), SITE(63166), t96870, uint32_t(7)); }); }), TX(5848), Value(1.2)}; invoke(t96867, NM(307), SITE(63167), t96868, uint32_t(5)); }); });
(void)({ const Value t96871 = p_48486; ({ const Value t96872[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4181)}; invoke(t96871, NM(245), SITE(63168), t96872, uint32_t(5)); }); });
(void)({ const Value t96873 = p_48486; ({ const Value t96874[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t96875 = p_48486; ({ const Value t96876[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5849), TX(5850), TX(5851)}; invoke(t96875, NM(618), SITE(63169), t96876, uint32_t(7)); }); })}; invoke(t96873, NM(262), SITE(63170), t96874, uint32_t(4)); }); });
(void)({ const Value t96877 = p_48486; ({ const Value t96878[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5848)}; invoke(t96877, NM(48), SITE(63171), t96878, uint32_t(5)); }); });
(void)({ const Value t96879 = p_48486; ({ const Value t96880[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5280)}; invoke(t96879, NM(262), SITE(63172), t96880, uint32_t(4)); }); });
(void)({ const Value t96881 = p_48486; ({ const Value t96882[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(476), TX(5527)}; invoke(t96881, NM(838), SITE(63173), t96882, uint32_t(5)); }); });
(void)({ const Value t96883 = p_48486; ({ const Value t96884[] = {Value(72.0), Value(8.0), Value(61.0), TX(5280)}; invoke(t96883, NM(262), SITE(63174), t96884, uint32_t(4)); }); });
(void)({ const Value t96885 = p_48486; ({ const Value t96886[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t96887 = p_48486; ({ const Value t96888[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t96887, NM(601), SITE(63175), t96888, uint32_t(3)); }); })}; invoke(t96885, NM(48), SITE(63176), t96886, uint32_t(5)); }); });
(void)({ const Value t96889 = p_48486; ({ const Value t96890[] = {Value(72.0), Value(8.0), Value(58.0), TX(476), TX(5527)}; invoke(t96889, NM(838), SITE(63177), t96890, uint32_t(5)); }); });
Value km_48491 = f6682(D10_48488, TOP13_47214, bodyOf3_47204);
(void)({ const Value t96891[] = {p_48486, Value((-64.0)), Value(8.0), Value(61.0), km_48491, made(SHAPE(1202), {Value((-132.0)), Value(132.0), Value(11.5), SOFT9_47210, Value((less(km_48491, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_47222, undefined, t96891, uint32_t(6)); });
(void)({ const Value t96892 = p_48486; ({ const Value t96893[] = {get(U2_47203, NM(146), SITE(63178)), Value((-64.0)), Value((-19.0)), Value(7.6), W9_48489}; invoke(t96892, NM(109), SITE(63179), t96893, uint32_t(5)); }); });
(void)({ const Value t96894 = p_48486; ({ const Value t96895[] = {S37_48487, Value(54.0), made(SHAPE(1165), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W9_48489, W9_48489, W9_48489})})}; invoke(t96894, NM(2583), SITE(63180), t96895, uint32_t(3)); }); });
(void)({ const Value t96896 = p_48486; ({ const Value t96897[] = {S37_48487, get(S37_48487, NM(24), SITE(63181)), get(S37_48487, NM(251), SITE(63182)), Value(47.0), Value(2.6), TX(5803)}; invoke(t96896, NM(1047), SITE(63183), t96897, uint32_t(6)); }); });
(void)({ const Value t96898 = p_48486; ({ const Value t96899[] = {S37_48487, Value(36.0), Value(11.5), W9_48489, made(SHAPE(1178), {SOFT9_47210})}; invoke(t96898, NM(2584), SITE(63184), t96899, uint32_t(5)); }); });
(void)({ const Value t96900 = p_48486; ({ const Value t96901[] = {TX(5678), Value(72.0), Value((-10.0)), Value(7.2), W9_48489}; invoke(t96900, NM(109), SITE(63185), t96901, uint32_t(5)); }); });
(void)({ const Value t96902 = p_48486; ({ const Value t96903[] = {add(TX(5270), get(S37_48487, NM(2585), SITE(63186))), Value(72.0), Value(30.0), Value(7.0), TX(5852)}; invoke(t96902, NM(109), SITE(63187), t96903, uint32_t(5)); }); });
(void)({ const Value t96904 = x_48490; invoke(t96904, NM(35), SITE(63188), nullptr, uint32_t(0)); });
(void)({ const Value t96905 = x_48490; ({ const Value t96906[] = {Value((-64.0)), Value(63.0)}; invoke(t96905, NM(201), SITE(63189), t96906, uint32_t(2)); }); });
(void)({ const Value t96907 = x_48490; ({ const Value t96908[] = {Value(PI42_47218)}; invoke(t96907, NM(650), SITE(63190), t96908, uint32_t(1)); }); });
(void)({ const Value t96909 = p_48486; ({ const Value t96910[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W9_48489}; invoke(t96909, NM(113), SITE(63191), t96910, uint32_t(6)); }); });
(void)({ const Value t96911 = x_48490; invoke(t96911, NM(40), SITE(63192), nullptr, uint32_t(0)); });
(void)({ const Value t96912 = p_48486; ({ const Value t96913[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5263), TX(5426)}; invoke(t96912, NM(113), SITE(63193), t96913, uint32_t(7)); }); });
(void)({ const Value t96914 = p_48486; ({ const Value t96915[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5426)}; invoke(t96914, NM(113), SITE(63194), t96915, uint32_t(6)); }); });
{ double i_48492 = 1.0;
for (; (i_48492 < 5.0); (i_48492 = (i_48492 + 1.0))) {
(void)({ const Value t96917 = p_48486; ({ const Value t96918[] = {TX(5853), Value(1.0), Value(137.0), Value((70.0 - (i_48492 * 17.0))), Value(142.0), Value((70.0 - (i_48492 * 17.0)))}; invoke(t96917, NM(49), SITE(63195), t96918, uint32_t(6)); }); });
} }
for (Walk t96919(listed({Value((-146.0))})); t96919.next();) { Value X_48493 = t96919.now();
{
(void)({ const Value t96920 = p_48486; ({ const Value t96921[] = {X_48493, Value(52.0), Value(9.6), TX(5263)}; invoke(t96920, NM(262), SITE(63196), t96921, uint32_t(4)); }); });
(void)({ const Value t96922 = p_48486; ({ const Value t96923[] = {X_48493, Value(52.0), Value(8.6), ({ const Value t96924 = p_48486; ({ const Value t96925[] = {X_48493, Value(43.0), X_48493, Value(61.0), TX(5854), TX(5855)}; invoke(t96924, NM(618), SITE(63197), t96925, uint32_t(6)); }); })}; invoke(t96922, NM(262), SITE(63198), t96923, uint32_t(4)); }); });
(void)({ const Value t96926 = p_48486; ({ const Value t96927[] = {X_48493, Value(52.0), Value(4.6), TX(5856)}; invoke(t96926, NM(262), SITE(63199), t96927, uint32_t(4)); }); });
}
}
return undefined;
}
// oilP 4860
Value w6958(const Call& c) { (void)c;     Value t_49045 = c[0]; 
return Value((num(({ const Value t97849 = get(t_49045, NM(2541), SITE(63819)); truthy(t97849) ? t97849 : Value(0.0); })) / 8.0));
}
// bend 5661
Value w7022(const Call& c) { (void)c;     Value r_49362 = c[0]; 
return (less(r_49362, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// function 6285
Value w7080(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49654 = c.fn->held_()[0]; const Value S37_49652 = c.fn->held_()[1]; const Value p_49651 = c.fn->held_()[2];  Value i_49656 = c[0]; Value f4_49657 = c[1]; 
if (truthy(({ const Value t99999 = v_49654; ({ const Value t100000[] = {Value((num(f4_49657) * num(get(S37_49652, NM(251), SITE(65182)))))}; invoke(t99999, NM(225), SITE(65183), t100000, uint32_t(1)); }); }))) {
(void)({ const Value t100001 = self; ({ const Value t100002[] = {p_49651, f4_49657, (({ double t100003 = (num(f4_49657) * num(get(S37_49652, NM(251), SITE(65184)))); less(Value(t100003), get(S37_49652, NM(24), SITE(65185)), 3); }) ? TX(6284) : TX(6292))}; invoke(t100001, NM(1639), SITE(65186), t100002, uint32_t(3)); }); });
}
return undefined;
}
// function 6396
Value w7098(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49722 = c.fn->held_()[0]; const Value S37_49720 = c.fn->held_()[1]; const Value p_49719 = c.fn->held_()[2];  Value i_49723 = c[0]; Value f3_49724 = c[1]; 
if (truthy(({ const Value t100157 = v_49722; ({ const Value t100158[] = {Value((num(f3_49724) * num(get(S37_49720, NM(251), SITE(65294)))))}; invoke(t100157, NM(225), SITE(65295), t100158, uint32_t(1)); }); }))) {
(void)({ const Value t100159 = self; ({ const Value t100160[] = {p_49719, f3_49724, (({ double t100161 = (num(f3_49724) * num(get(S37_49720, NM(251), SITE(65296)))); less(Value(t100161), get(S37_49720, NM(24), SITE(65297)), 3); }) ? TX(6327) : TX(6328))}; invoke(t100159, NM(1639), SITE(65298), t100160, uint32_t(3)); }); });
}
return undefined;
}
// back 6505
Value w7111(const Call& c) { Globals& G = *now_; (void)c;     Value p_49766 = c[0]; Value S37_49767 = c[1]; 
(void)({ const Value t100302 = p_49766; ({ const Value t100303[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t100304 = p_49766; ({ const Value t100305[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5813), TX(5583)}; invoke(t100304, NM(618), SITE(65394), t100305, uint32_t(6)); }); }), TX(5932), Value(1.4)}; invoke(t100302, NM(113), SITE(65395), t100303, uint32_t(8)); }); });
(void)({ const Value t100306 = p_49766; ({ const Value t100307[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t100308 = p_49766; ({ const Value t100309[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t100308, NM(601), SITE(65396), t100309, uint32_t(3)); }); })}; invoke(t100306, NM(113), SITE(65397), t100307, uint32_t(6)); }); });
(void)({ const Value t100310 = p_49766; ({ const Value t100311[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5253)}; invoke(t100310, NM(113), SITE(65398), t100311, uint32_t(6)); }); });
for (Walk t100312(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t100312.next();) { const Value t100313 = listOf(t100312.now()); Value y_49768 = element(t100313, 0.0); Value h4_49769 = element(t100313, 1.0);
{
(void)({ const Value t100314 = p_49766; ({ const Value t100315[] = {Value(38.0), y_49768, Value(70.0), h4_49769, Value(8.0), ({ const Value t100316 = p_49766; ({ const Value t100317[] = {Value(73.0), add(y_49768, Value(20.0)), Value(40.0)}; invoke(t100316, NM(601), SITE(65399), t100317, uint32_t(3)); }); })}; invoke(t100314, NM(113), SITE(65400), t100315, uint32_t(6)); }); });
(void)({ const Value t100318 = p_49766; ({ const Value t100319[] = {Value(42.0), add(y_49768, Value(4.0)), Value(62.0), Value((num(h4_49769) - 8.0)), Value(5.0), TX(5280)}; invoke(t100318, NM(113), SITE(65401), t100319, uint32_t(6)); }); });
}
}
(void)({ const Value t100320 = p_49766; ({ const Value t100321[] = {TX(5468), Value(73.0), Value((-31.0)), Value(7.4), TX(5865), made(SHAPE(1237), {TX(5716), Value(5.0)})}; invoke(t100320, NM(109), SITE(65402), t100321, uint32_t(6)); }); });
(void)({ const Value t100322 = p_49766; ({ const Value t100323[] = {add(TX(5517), get(S37_49767, NM(2585), SITE(65403))), Value(73.0), Value(53.0), Value(8.0), TX(6355), made(SHAPE(1227), {TX(5716), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t100322, NM(109), SITE(65404), t100323, uint32_t(6)); }); });
(void)({ const Value t100324 = p_49766; ({ const Value t100325[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5593)}; invoke(t100324, NM(245), SITE(65405), t100325, uint32_t(5)); }); });
(void)({ const Value t100326 = p_49766; ({ const Value t100327[] = {Value((Jround((num(get(S37_49767, NM(24), SITE(65406))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6356), ({ Obj* t100328 = object(2); copyInto(t100328, G.SANS_158); t100328->put(NM(2433), Value(60.0)); Value{t100328}; })}; invoke(t100326, NM(2582), SITE(65407), t100327, uint32_t(6)); }); });
return undefined;
}
// Y 6518
Value w7112(const Call& c) { Globals& G = *now_; (void)c;     Value S37_49770 = c[0]; Value r_49771 = c[1]; Value now4_49772 = c[2]; 
double a2_49773 = (({ double t100329 = (num(r_49771) - num(now4_49772)); (t100329 / num(get(S37_49770, NM(2605), SITE(65408)))); }) * 0.56);
return listed({Value(a2_49773), Value(((-78.0) * std::sin(num(({ const Value t100330[] = {Value(a2_49773), Value((-1.5)), Value(1.5)}; call(G.clamp2_128, undefined, t100330, uint32_t(3)); })))))});
}
// a2 7477
Value f7217(double f3_50311) { Globals& G = *now_; 
return ({ const Value t101588[] = {({ const Value t101589[] = {Value((-140.0)), Value(140.0), ({ const Value t101590[] = {Value(f3_50311)}; call(G.clamp3_180, undefined, t101590, uint32_t(1)); })}; call(G.mix2_181, undefined, t101589, uint32_t(3)); })}; call(G.rad_182, undefined, t101588, uint32_t(1)); });
}
// function 7864
Value w7256(const Call& c) { (void)c;   const Value D10_50450 = c.fn->held_()[0];  Value c2_50451 = c[0]; Value j_50452 = c[1]; 
return Value(((((!equal(j_50452, get(D10_50450, NM(1057), SITE(66839))) && !truthy(get(c2_50451, NM(719), SITE(66840)))) && !truthy(get(c2_50451, NM(2040), SITE(66841)))) && (!equal(get(c2_50451, NM(164), SITE(66842)), TX(6481)) || (({ Value t101850 = get(c2_50451, NM(4), SITE(66843)); (num(t101850) * num(get(c2_50451, NM(203), SITE(66844)))); }) < 260.0))) && (equal(get(c2_50451, NM(164), SITE(66845)), TX(6481)) || ({ double t101854 = ({ double t101853 = ({ Value t101851 = get(c2_50451, NM(7), SITE(66846)); (num(t101851) - num(get(D10_50450, NM(7), SITE(66847)))); }); Jhypot(t101853, ({ Value t101852 = get(c2_50451, NM(8), SITE(66848)); (num(t101852) - num(get(D10_50450, NM(8), SITE(66849)))); })); }); (t101854 > (num(get(D10_50450, NM(158), SITE(66850))) * 0.95)); }))));
}
// zOf 8934
Value w7399(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51056 = c[0]; Value at15_51057 = c[1]; Value dir_51058 = c[2]; 
return (less(dir_51058, Value(0.0), 1) ? Value(({ double t103442 = G.OURS_265; (t103442 + (G.LANE_264 * num(at15_51057))); })) : ({ Value t103445 = ({ const Value t103443[] = {q2_51056}; call(G.base_271, undefined, t103443, uint32_t(1)); }); add(t103445, Value(({ double t103444 = G.LANE_264; (t103444 * ((-num(at15_51057)) - 1.0)); }))); }));
}
// begins 9907
Value w7491(const Call& c) { (void)c;     Value t_51582 = c[0]; Value l_51583 = c[1]; Value e_51584 = c[2]; 
Value a2_51585 = add(get(t_51582, NM(78), SITE(69081)), e_51584);
for (Walk t104376(l_51583); t104376.next();) { Value q2_51586 = t104376.now();
if ((((!equal(q2_51586, t_51582) && equal(get(q2_51586, NM(57), SITE(69082)), TX(61))) && !truthy(get(q2_51586, NM(125), SITE(69083)))) && ({ Value t104377 = get(q2_51586, NM(78), SITE(69084)); less(t104377, get(t_51582, NM(78), SITE(69085)), 0); }))) {
(void)(a2_51585 = Value(({ Value t104378 = a2_51585; Jmax(num(t104378), (num(get(q2_51586, NM(76), SITE(69086))) - num(e_51584))); })));
}
}
return a2_51585;
}
// box 10630
Value w7533(const Call& c) { (void)c;     Value L3_51728 = c[0]; 
double a2_51729 = 9.0; double b_51730 = (-9.0); double d_51731 = 9.0; double e_51732 = (-9.0);
for (Walk t104581(L3_51728); t104581.next();) { Value l_51733 = t104581.now();
for (Walk t104582(l_51733); t104582.next();) { const Value t104583 = listOf(t104582.now()); Value x_51734 = element(t104583, 0.0); Value y_51735 = element(t104583, 1.0);
{
(void)(a2_51729 = Jmin(a2_51729, num(x_51734)));
(void)(b_51730 = Jmax(b_51730, num(x_51734)));
(void)(d_51731 = Jmin(d_51731, num(y_51735)));
(void)(e_51732 = Jmax(e_51732, num(y_51735)));
}
}
}
return listed({Value(a2_51729), Value(b_51730), Value(d_51731), Value(e_51732)});
}
// hush 10868
Value w7539(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51758 = c[0]; 
Value was_51759 = G.quiet2_451;
(void)(G.quiet2_451 = Value(true));
{ Finally fin_104638([&] {
(void)(G.quiet2_451 = was_51759);
});
{
(void)call(f3_51758, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// clip 11718
Value w7566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_51858 = restArgs(c, 0); 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t104759 = get(G.P2_472, NM(317), SITE(69326)); ({ const Value t104760[] = {self, l_51858}; invoke(t104759, NM(239), SITE(69327), t104760, uint32_t(2)); }); });
return undefined;
}
// whiteship 12490
Value w7624(const Call& c) { Globals& G = *now_; (void)c;     Value K_52127 = c[0]; Value i_52128 = c[1]; Value T5_52129 = c[2]; 
const Value t105353 = T5_52129; needObject(t105353); Value r_52130 = get(t105353, NM(158), SITE(69796)); Value R5_52131 = ({ const Value t105354[] = {K_52127}; call(G.river_535, undefined, t105354, uint32_t(1)); });
if (!truthy(R5_52131)) {
return undefined;
}
double dir_52132 = (less(({ const Value t105355[] = {Value(2.0)}; call(r_52130, undefined, t105355, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_52133 = ({ Value t105358 = get(i_52128, NM(78), SITE(69797)); add(t105358, ({ const Value t105356[] = {K_52127, Value(480.0), Value(4.4), ({ const Value t105357[] = {Value(3.0)}; call(r_52130, undefined, t105357, uint32_t(1)); }), Value(dir_52132)}; call(G.run2_536, undefined, t105356, uint32_t(5)); })); }); Value z_52134 = get(i_52128, NM(139), SITE(69798)); double m3_52135 = ({ Value t105359 = get(K_52127, NM(202), SITE(69799)); (num(t105359) / num(add(z_52134, get(K_52127, NM(314), SITE(69800))))); }); Value X_52136 = ({ const Value t105360 = K_52127; ({ const Value t105361[] = {x_52133, z_52134}; invoke(t105360, NM(323), SITE(69801), t105361, uint32_t(2)); }); });
if ((less(X_52136, Value((num(get(get(K_52127, NM(113), SITE(69802)), NM(7), SITE(69803))) - (60.0 * m3_52135))), 0) || less(X_52136, add(get(K_52127, NM(327), SITE(69804)), Value((60.0 * m3_52135))), 1))) {
return undefined;
}
Value y_52137 = ({ const Value t105362 = K_52127; ({ const Value t105363[] = {get(R5_52131, NM(449), SITE(69805)), z_52134}; invoke(t105362, NM(324), SITE(69806), t105363, uint32_t(2)); }); }); Value P15_52138 = ({ const Value t105364[] = {K_52127, X_52136, y_52137, Value(m3_52135), get(T5_52129, NM(49), SITE(69807)), Value(dir_52132)}; call(G.pen_531, undefined, t105364, uint32_t(6)); }); Value wh_52139 = ({ const Value t105365 = T5_52129; ({ const Value t105366[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t105365, NM(270), SITE(69808), t105366, uint32_t(1)); }); });
(void)({ const double t105367 = 0.9; set(get(K_52127, NM(160), SITE(69809)), NM(183), Value(t105367), SITE(69810)); t105367; });
(void)({ const Value t105368[] = {K_52127, Value((num(X_52136) - ((dir_52132 * 25.0) * m3_52135))), y_52137, Value(m3_52135), Value(dir_52132), Value(22.0)}; call(G.wake_537, undefined, t105368, uint32_t(6)); });
(void)({ const Value t105369 = P15_52138; ({ const Value t105370[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t105371 = T5_52129; ({ const Value t105372[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t105371, NM(270), SITE(69811), t105372, uint32_t(1)); }); })}; invoke(t105369, NM(275), SITE(69812), t105370, uint32_t(2)); }); });
(void)({ const Value t105373 = P15_52138; ({ const Value t105374[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_52139}; invoke(t105373, NM(275), SITE(69813), t105374, uint32_t(2)); }); });
(void)({ const Value t105375 = P15_52138; ({ const Value t105376[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_52139}; invoke(t105375, NM(275), SITE(69814), t105376, uint32_t(2)); }); });
{ double a2_52140 = (-22.6);
for (; (a2_52140 < 16.0); (void)(a2_52140 = (a2_52140 + 2.6))) {
(void)({ const Value t105378 = P15_52138; ({ const Value t105379[] = {Value(a2_52140), Value(2.6), Value(2.0), Value(1.1), ({ const Value t105380[] = {K_52127, Value(0.1)}; call(G.pane_532, undefined, t105380, uint32_t(2)); }), Value(false)}; invoke(t105378, NM(113), SITE(69815), t105379, uint32_t(6)); }); });
} }
{ double a2_52141 = (-20.6);
for (; (a2_52141 < 8.0); (void)(a2_52141 = (a2_52141 + 2.6))) {
(void)({ const Value t105382 = P15_52138; ({ const Value t105383[] = {Value(a2_52141), Value(5.1), Value(2.0), Value(1.1), ({ const Value t105384[] = {K_52127, Value(0.1)}; call(G.pane_532, undefined, t105384, uint32_t(2)); }), Value(false)}; invoke(t105382, NM(113), SITE(69816), t105383, uint32_t(6)); }); });
} }
(void)({ const Value t105385 = P15_52138; ({ const Value t105386[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T5_52129, NM(49), SITE(69817)), Value(0.7)}; invoke(t105385, NM(276), SITE(69818), t105386, uint32_t(3)); }); });
{ double e_52142 = 0.0;
for (; (e_52142 < 14.0); (e_52142 = (e_52142 + 1.0))) {
if (((less(({ const Value t105388[] = {Value(10.0), Value(e_52142)}; call(r_52130, undefined, t105388, uint32_t(2)); }), Value(0.7), 0) && ({ Value t105390 = get(get(K_52127, NM(192), SITE(69819)), NM(378), SITE(69820)); less(t105390, Value((1.0 - (5.0 * num(({ const Value t105389[] = {Value(12.0), Value(e_52142)}; call(r_52130, undefined, t105389, uint32_t(2)); }))))), 1); })) && ({ Value t105392 = get(get(K_52127, NM(151), SITE(69821)), NM(134), SITE(69822)); less(t105392, Value((0.05 + (0.1 * num(({ const Value t105391[] = {Value(13.0), Value(e_52142)}; call(r_52130, undefined, t105391, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t105398 = get(K_52127, NM(160), SITE(69824)); ({ const Value t105397 = ({ const Value t105393 = T5_52129; ({ const Value t105394[] = {({ Value t105396 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t105396, double(i32((num(({ const Value t105395[] = {Value(11.0), Value(e_52142)}; call(r_52130, undefined, t105395, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t105393, NM(270), SITE(69823), t105394, uint32_t(1)); }); }); set(t105398, NM(27), t105397, SITE(69825)); t105397; }); });
(void)({ const Value t105399 = get(K_52127, NM(160), SITE(69826)); ({ const Value t105400[] = {({ const Value t105401 = P15_52138; ({ const Value t105402[] = {Value(((-20.5) + (e_52142 * 2.1)))}; invoke(t105401, NM(114), SITE(69827), t105402, uint32_t(1)); }); }), ({ const Value t105403 = P15_52138; ({ const Value t105404[] = {Value(8.0)}; invoke(t105403, NM(271), SITE(69828), t105404, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_52135))), Value(Jmax(1.2, (1.1 * m3_52135)))}; invoke(t105399, NM(46), SITE(69829), t105400, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t105405 = P15_52138; ({ const Value t105406[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_52139}; invoke(t105405, NM(113), SITE(69830), t105406, uint32_t(5)); }); });
(void)({ const Value t105407[] = {K_52127, Value((num(X_52136) - (25.0 * m3_52135))), add(X_52136, Value((25.0 * m3_52135))), y_52137, Value((1.4 * m3_52135))}; call(G.mirror2_538, undefined, t105407, uint32_t(5)); });
return undefined;
}
// mirror2 12654
Value w7635(const Call& c) { Globals& G = *now_; (void)c;     Value K_52249 = c[0]; Value a2_52250 = c[1]; Value b_52251 = c[2]; Value y_52252 = c[3]; Value h4_52253 = c[4]; 
return ({ const Value t105732[] = {K_52249, Value(Jmin(num(a2_52250), num(b_52251))), Value(Jmax(num(a2_52250), num(b_52251))), y_52252, Value(Jmax(1.0, num(h4_52253))), Value(Jmax(1.0, (num(h4_52253) / 5.0)))}; call(G.mirrorPx_470, undefined, t105732, uint32_t(6)); });
}
// draw 13037
Value w7676(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52476 = c[0]; Value r_52477 = c[1]; Value s2_52478 = c[2]; 
Value q2_52479 = (less(({ const Value t106176[] = {Value(1.0)}; call(r_52477, undefined, t106176, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_547 : G.GREY_555); Value R5_52480 = (less(({ const Value t106177[] = {Value(2.0)}; call(r_52477, undefined, t106177, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_553 : G.TILE2_554);
(void)({ const Value t106178[] = {P15_52476, Value(43.0), Value(15.0), Value(18.0), q2_52479, R5_52480, add(s2_52478, Value(5.0))}; call(G.apse_560, undefined, t106178, uint32_t(7)); });
(void)({ const Value t106179 = P15_52476; ({ const Value t106180[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_52479}; invoke(t106179, NM(113), SITE(70347), t106180, uint32_t(5)); }); });
(void)({ const Value t106181 = P15_52476; ({ const Value t106182[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t106183 = P15_52476; ({ const Value t106184[] = {R5_52480}; invoke(t106183, NM(279), SITE(70348), t106184, uint32_t(1)); }); })}; invoke(t106181, NM(275), SITE(70349), t106182, uint32_t(2)); }); });
(void)({ const Value t106185[] = {P15_52476, ({ const Value t106186 = global(NM(175), SITE(70350)); ({ const Value t106187[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w7677, "", 2, {}, 2))}; invoke(t106186, NM(131), SITE(70351), t106187, uint32_t(2)); }); }), G.DARK2_563}; call(G.gothic_562, undefined, t106185, uint32_t(3)); });
(void)({ const Value t106188[] = {P15_52476, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_52478, Value(0.3)}; call(G.win_557, undefined, t106188, uint32_t(9)); });
{ double e_52483 = 0.0;
for (; (e_52483 < 8.0); (e_52483 = (e_52483 + 1.0))) {
{
(void)({ const Value t106190 = P15_52476; ({ const Value t106191[] = {Value((12.0 + (e_52483 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_52479}; invoke(t106190, NM(113), SITE(70352), t106191, uint32_t(5)); }); });
(void)({ const Value t106192[] = {P15_52476, Value((12.0 + (e_52483 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_52479, Value(0.1)}; call(G.tri_556, undefined, t106192, uint32_t(7)); });
}
} }
(void)({ const Value t106193 = P15_52476; ({ const Value t106194[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_52479}; invoke(t106193, NM(113), SITE(70353), t106194, uint32_t(5)); }); });
(void)({ const Value t106195[] = {P15_52476, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK2_563}; call(G.gothic_562, undefined, t106195, uint32_t(3)); });
(void)({ const Value t106196[] = {P15_52476, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_559, undefined, t106196, uint32_t(4)); });
for (Walk t106197(listed({Value(0.0), Value(10.0)})); t106197.next();) { Value a2_52484 = t106197.now();
{
(void)({ const Value t106198 = P15_52476; ({ const Value t106199[] = {a2_52484, Value((-2.0)), Value(1.4), Value(44.0), q2_52479}; invoke(t106198, NM(113), SITE(70354), t106199, uint32_t(5)); }); });
(void)({ const Value t106200[] = {P15_52476, a2_52484, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_553, Value(0.1)}; call(G.tri_556, undefined, t106200, uint32_t(7)); });
}
}
(void)({ const Value t106201 = P15_52476; ({ const Value t106202[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t106203 = P15_52476; ({ const Value t106204[] = {(less(({ const Value t106205[] = {Value(3.0)}; call(r_52477, undefined, t106205, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_552 : G.SLATE2_553)}; invoke(t106203, NM(279), SITE(70355), t106204, uint32_t(1)); }); })}; invoke(t106201, NM(275), SITE(70356), t106202, uint32_t(2)); }); });
(void)({ const Value t106206[] = {P15_52476, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_558, undefined, t106206, uint32_t(4)); });
return undefined;
}
// h 13934
Value w7751(const Call& c) { (void)c;     Value o_52915 = c[0]; 
return Value((3.75 + ((17.4 - num(o_52915)) * 0.085)));
}
// function 14074
Value w7800(const Call& c) { (void)c;   const Value S37_52994 = c.fn->held_()[0];  Value x_53010 = c[0]; 
return listed({x_53010, ({ const Value t107579 = S37_52994; ({ const Value t107580[] = {x_53010, ({ const Value t107581 = S37_52994; ({ const Value t107582[] = {x_53010}; invoke(t107581, NM(218), SITE(71231), t107582, uint32_t(1)); }); })}; invoke(t107579, NM(203), SITE(71232), t107580, uint32_t(2)); }); })});
}
// function 17242
Value w8030(const Call& c) { (void)c;   const double a2_54582 = num(c.fn->held_()[0]); const double w_54584 = num(c.fn->held_()[1]); const double h4_54583 = num(c.fn->held_()[2]);  Value q2_54588 = c[0]; 
return listed({listed({Value((a2_54582 - (w_54584 * 0.42))), Value(((h4_54583 * num(q2_54588)) / 6.0))}), listed({Value((a2_54582 + (w_54584 * 0.36))), Value((((h4_54583 * num(q2_54588)) / 6.0) + 1.0))})});
}
// boathouses 17321
Value w8034(const Call& c) { Globals& G = *now_; (void)c;     Value K_54626 = c[0]; Value i_54627 = c[1]; Value T5_54628 = c[2]; 
Value R5_54629 = ({ const Value t112408[] = {K_54626}; call(G.river2_708, undefined, t112408, uint32_t(1)); });
if (!truthy(R5_54629)) {
return undefined;
}
double n3_54630 = (5.0 + double(i32((num(({ const Value t112409 = T5_54628; ({ const Value t112410[] = {Value(1.0)}; invoke(t112409, NM(158), SITE(74477), t112410, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_54631 = ({ const Value t112411 = K_54626; ({ const Value t112412[] = {get(R5_54629, NM(449), SITE(74478)), get(i_54627, NM(139), SITE(74479))}; invoke(t112411, NM(324), SITE(74480), t112412, uint32_t(2)); }); });
{ double e_54633 = 0.0;
for (; (e_54633 < n3_54630); (e_54633 = (e_54633 + 1.0))) {
{
Value P16_54634 = ({ Value t112415 = ({ Obj* t112414 = object(2); copyInto(t112414, T5_54628); t112414->put(NM(8), y_54631); Value{t112414}; }); f139(K_54626, t112415, made(SHAPE(971), {Value(((e_54633 - (n3_54630 / 2.0)) * 7.6))})); }); Value s2_54635 = ({ Value t112416 = get(i_54627, NM(137), SITE(74481)); add(t112416, Value(e_54633)); }); Value q2_54636 = ({ Value t112418 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t112418, double(i32((num(({ const Value t112417[] = {s2_54635, Value(1.0)}; call(G.hash_260, undefined, t112417, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_54637 = less(({ const Value t112419[] = {s2_54635, Value(2.0)}; call(G.hash_260, undefined, t112419, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t112420 = P16_54634; ({ const Value t112421[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P16_54634, NM(269), SITE(74482)), Value(1.0)}; invoke(t112420, NM(276), SITE(74483), t112421, uint32_t(3)); }); });
(void)({ const Value t112422 = P16_54634; ({ const Value t112423[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_54636, (reed3_54637 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t112422, NM(283), SITE(74484), t112423, uint32_t(8)); }); });
(void)({ const Value t112424 = P16_54634; ({ const Value t112425[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t112424, NM(113), SITE(74485), t112425, uint32_t(5)); }); });
(void)({ const Value t112426 = P16_54634; ({ const Value t112427[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t112426, NM(113), SITE(74486), t112427, uint32_t(6)); }); });
if (less(({ const Value t112428[] = {s2_54635, Value(3.0)}; call(G.hash_260, undefined, t112428, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t112429 = P16_54634; ({ const Value t112430[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM4_460, Value(0.7), ({ const Value t112431[] = {s2_54635, Value(4.0)}; call(G.hash_260, undefined, t112431, uint32_t(2)); })}; invoke(t112429, NM(287), SITE(74487), t112430, uint32_t(6)); }); });
}
}
} }
Value P15_54632 = f139(K_54626, ({ Obj* t112432 = object(2); copyInto(t112432, T5_54628); t112432->put(NM(8), y_54631); Value{t112432}; }), undefined);
(void)({ const Value t112433 = P15_54632; ({ const Value t112434[] = {Value((((-n3_54630) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t112433, NM(113), SITE(74488), t112434, uint32_t(5)); }); });
(void)({ const Value t112435 = P15_54632; ({ const Value t112436[] = {({ const Value t112437 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t112438[] = {Value(function(w8035, "", 1, {Value(n3_54630)}, 2))}; invoke(t112437, NM(16), SITE(74489), t112438, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t112435, NM(276), SITE(74490), t112436, uint32_t(3)); }); });
(void)({ const Value t112439[] = {K_54626, P15_54632, Value(((-n3_54630) * 3.8)), Value((n3_54630 * 3.8)), Value(2.0)}; call(G.mirror_471, undefined, t112439, uint32_t(5)); });
return undefined;
}
// function 18160
Value w8122(const Call& c) { (void)c;   const Value k_55210 = c.fn->held_()[0];  Value R5_55214 = c[0]; 
return Value((truthy(element(R5_55214, k_55210)) ? 1.0 : 0.0));
}
// gate 18588
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value K_55290 = c[0]; Value X_55291 = c[1]; Value z_55292 = c[2]; Value m3_55293 = c[3]; Value h4_55294 = c[4]; 
Value P15_55295 = f139(K_55290, made(SHAPE(38), {({ const Value t114090 = K_55290; ({ const Value t114091[] = {X_55291, z_55292}; invoke(t114090, NM(323), SITE(75484), t114091, uint32_t(2)); }); }), add(({ const Value t114092 = K_55290; ({ const Value t114093[] = {({ const Value t114094 = get(K_55290, NM(150), SITE(75485)); ({ const Value t114095[] = {add(X_55291, Value(20.0))}; invoke(t114094, NM(42), SITE(75486), t114095, uint32_t(1)); }); }), z_55292}; invoke(t114092, NM(324), SITE(75487), t114093, uint32_t(2)); }); }), Value(2.0)), m3_55293, ({ const Value t114096[] = {K_55290}; call(G.near_530, undefined, t114096, uint32_t(1)); }), get(K_55290, NM(269), SITE(75488)), Value(function(w8140, "r", 1, {h4_55294}, 2))}), undefined); Value s2_55296 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t114097 = P15_55295; ({ const Value t114098[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_55296}; invoke(t114097, NM(113), SITE(75489), t114098, uint32_t(5)); }); });
(void)({ const Value t114099 = P15_55295; ({ const Value t114100[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t114101 = P15_55295; ({ const Value t114102[] = {G.TILE_464}; invoke(t114101, NM(279), SITE(75490), t114102, uint32_t(1)); }); })}; invoke(t114099, NM(275), SITE(75491), t114100, uint32_t(2)); }); });
(void)({ const Value t114103 = P15_55295; ({ const Value t114104[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1336), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t114103, NM(284), SITE(75492), t114104, uint32_t(10)); }); });
for (Walk t114105(listed({Value((-7.0)), Value(45.6)})); t114105.next();) { Value a2_55298 = t114105.now();
{
(void)({ const Value t114106 = P15_55295; ({ const Value t114107[] = {a2_55298, Value((-0.3)), Value(5.0), Value(9.4), s2_55296}; invoke(t114106, NM(285), SITE(75493), t114107, uint32_t(5)); }); });
(void)({ const Value t114108 = P15_55295; ({ const Value t114109[] = {listed({listed({Value((num(a2_55298) - 0.5)), Value(9.0)}), listed({add(a2_55298, Value(2.5)), Value(14.0)}), listed({add(a2_55298, Value(5.5)), Value(9.0)})}), ({ const Value t114110 = P15_55295; ({ const Value t114111[] = {G.TILE_464}; invoke(t114110, NM(279), SITE(75494), t114111, uint32_t(1)); }); })}; invoke(t114108, NM(275), SITE(75495), t114109, uint32_t(2)); }); });
(void)({ const Value t114112 = P15_55295; ({ const Value t114113[] = {add(a2_55298, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1336), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t114112, NM(284), SITE(75496), t114113, uint32_t(10)); }); });
}
}
(void)({ const Value t114114 = P15_55295; ({ const Value t114115[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_55296}; invoke(t114114, NM(113), SITE(75497), t114115, uint32_t(5)); }); });
(void)({ const Value t114116 = P15_55295; ({ const Value t114117[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t114116, NM(282), SITE(75498), t114117, uint32_t(3)); }); });
(void)({ const Value t114118 = P15_55295; ({ const Value t114119[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t114118, NM(276), SITE(75499), t114119, uint32_t(3)); }); });
(void)({ const Value t114120 = P15_55295; ({ const Value t114121[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t114120, NM(284), SITE(75500), t114121, uint32_t(9)); }); });
(void)({ const Value t114122 = P15_55295; ({ const Value t114123[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t114124 = P15_55295; ({ const Value t114125[] = {G.TILE_464}; invoke(t114124, NM(279), SITE(75501), t114125, uint32_t(1)); }); })}; invoke(t114122, NM(275), SITE(75502), t114123, uint32_t(2)); }); });
(void)({ const Value t114126 = P15_55295; ({ const Value t114127[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t114126, NM(113), SITE(75503), t114127, uint32_t(5)); }); });
(void)({ const Value t114128 = P15_55295; ({ const Value t114129[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t114128, NM(275), SITE(75504), t114129, uint32_t(2)); }); });
(void)({ const Value t114130 = P15_55295; ({ const Value t114131[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t114130, NM(262), SITE(75505), t114131, uint32_t(4)); }); });
(void)({ const Value t114132 = P15_55295; ({ const Value t114133[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_55293))))}; invoke(t114132, NM(276), SITE(75506), t114133, uint32_t(3)); }); });
return undefined;
}
// bed 19137
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55401 = c[0]; Value a2_55402 = c[1]; Value w_55403 = c[2]; Value n3_55404 = c[3]; Value cols3_55405 = c[4]; Value t114256 = c[5]; if (t114256.undef()) t114256 = Value(0.0); Value b_55406 = t114256; Value t114257 = c[6]; if (t114257.undef()) t114257 = Value(0.6); Value h4_55407 = t114257; 
(void)({ const Value t114258 = P15_55401; ({ const Value t114259[] = {({ Arr* t114260 = array(3); t114260->push(listed({a2_55402, b_55406})); spread(t114260, ({ const Value t114261 = global(NM(175), SITE(75624)); ({ const Value t114262[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w8184, "", 2, {a2_55402, w_55403, b_55406, h4_55407}, 2))}; invoke(t114261, NM(131), SITE(75625), t114262, uint32_t(2)); }); })); t114260->push(listed({add(a2_55402, w_55403), b_55406})); Value{t114260}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t114258, NM(275), SITE(75626), t114259, uint32_t(2)); }); });
{ double e_55410 = 0.0;
for (; less(Value(e_55410), n3_55404, 0); (e_55410 = (e_55410 + 1.0))) {
{
double u_55411 = (0.08 + (0.84 * num(({ const Value t114264[] = {Value(e_55410), n3_55404}; call(G.hash_260, undefined, t114264, uint32_t(2)); }))));
(void)({ const Value t114265 = P15_55401; ({ const Value t114266[] = {add(a2_55402, Value((num(w_55403) * u_55411))), add(add(b_55406, Value(((num(h4_55407) * (0.3 + (0.55 * num(({ const Value t114267[] = {Value(e_55410), n3_55404, Value(2.0)}; call(G.hash_260, undefined, t114267, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_55411))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t114268[] = {Value(e_55410), n3_55404, Value(3.0)}; call(G.hash_260, undefined, t114268, uint32_t(3)); }))))), element(cols3_55405, ({ double t114269 = e_55410; Jmod(t114269, num(lengthOf(cols3_55405, SITE(75627)))); })), Value(false)}; invoke(t114265, NM(262), SITE(75628), t114266, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 19670
Value w8229(const Call& c) { (void)c;     Value a2_55714 = c[0]; 
return listed({listed({a2_55714, Value(2.9)}), listed({a2_55714, Value(3.9)})});
}
// ov 21281
Value w8306(const Call& c) { (void)c;     Value x_56031 = c[0]; Value y_56032 = c[1]; Value a2_56033 = c[2]; Value t115789 = c[3]; if (t115789.undef()) t115789 = a2_56033; Value b_56034 = t115789; 
return glue({TX(260), Value((num(x_56031) - num(a2_56033))), TX(1), y_56032, TX(6762), a2_56033, TX(1), b_56034, TX(2665), add(x_56031, a2_56033), TX(1), y_56032, TX(6762), a2_56033, TX(1), b_56034, TX(2665), Value((num(x_56031) - num(a2_56033))), TX(1), y_56032, TX(262)});
}
// constructor 21634
Value w8335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t115977 = Value(array()); set(self, NM(300), t115977, SITE(76575)); t115977; });
return self;
}
// function 26329
Value w8438(const Call& c) { (void)c;     Value v_56546 = c[0]; 
return ({ const Value t116756 = ({ const Value t116754 = Value(Jround(num(v_56546))); ({ const Value t116755[] = {Value(16.0)}; invoke(t116754, NM(1128), SITE(76980), t116755, uint32_t(1)); }); }); ({ const Value t116757[] = {Value(2.0), TX(10)}; invoke(t116756, NM(1129), SITE(76981), t116757, uint32_t(2)); }); });
}
// raised 26367
Value w8457(const Call& c) { (void)c;     Value R5_56584 = c[0]; Value q2_56585 = c[1]; 
Value P15_56586 = ({ const Value t116876 = ({ const Value t116874 = ({ const Value t116873 = get(R5_56584, NM(682), SITE(77035)); invoke(t116873, NM(611), SITE(77036), nullptr, uint32_t(0)); }); ({ const Value t116875[] = {regex(TX(323), "")}; invoke(t116874, NM(20), SITE(77037), t116875, uint32_t(1)); }); }); ({ const Value t116877[] = {Value(function(w8458, "", 1, {}, 2))}; invoke(t116876, NM(16), SITE(77038), t116877, uint32_t(1)); }); }); const Value t116878 = listOf(element(P15_56586, 0.0)); Value sx_56587 = element(t116878, 0.0); Value sy_56588 = element(t116878, 1.0); double n3_56589 = (num(lengthOf(P15_56586, SITE(77039))) - 1.0); double w_56590 = (num(get(q2_56585, NM(111), SITE(77040))) * 9.0); Value L3_56591 = listed({listed({sx_56587, sy_56588}), listed({add(sx_56587, Value(27.0)), add(sy_56588, Value(2.0))}), listed({add(add(sx_56587, Value(37.0)), Value(w_56590)), ({ Value t116879 = add(sy_56588, Value(31.0)); add(t116879, Value((num(get(q2_56585, NM(1027), SITE(77041))) * 100.0))); })})}); Value l_56593 = ({ const Value t116880 = P15_56586; ({ const Value t116881[] = {Value(function(w8460, "", 2, {Value(n3_56589), q2_56585, L3_56591}, 2))}; invoke(t116880, NM(16), SITE(77042), t116881, uint32_t(1)); }); });
Value e_56594 = element(l_56593, n3_56589); Value b_56595 = element(l_56593, (n3_56589 - 1.0)); double d_56596 = ({ const double t116885 = ({ double t116884 = ({ Value t116882 = element(e_56594, 0.0); (num(t116882) - num(element(b_56595, 0.0))); }); Jhypot(t116884, ({ Value t116883 = element(e_56594, 1.0); (num(t116883) - num(element(b_56595, 1.0))); })); }); truthy(t116885) ? t116885 : 1.0; }); double ux_56597 = (({ Value t116886 = element(e_56594, 0.0); (num(t116886) - num(element(b_56595, 0.0))); }) / d_56596); double uy_56598 = (({ Value t116887 = element(e_56594, 1.0); (num(t116887) - num(element(b_56595, 1.0))); }) / d_56596); Value t_56599 = Value(function(w8461, "t", 1, {}, 2)); Value open11_56601 = (truthy(get(q2_56585, NM(2748), SITE(77044))) ? Value(0.0) : get(q2_56585, NM(664), SITE(77043)));
return made(SHAPE(1385), {f601(({ const Value t116890 = ({ const Value t116888 = l_56593; ({ const Value t116889[] = {t_56599}; invoke(t116888, NM(16), SITE(77045), t116889, uint32_t(1)); }); }); ({ const Value t116891[] = {TX(231)}; invoke(t116890, NM(17), SITE(77046), t116891, uint32_t(1)); }); })), ({ Arr* t116892 = array(2); spread(t116892, (less(open11_56601, Value(0.3), 1) ? ({ const Value t116895 = ({ const Value t116893 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t116894[] = {Value(function(w8464, "", 1, {open11_56601, t_56599, e_56594, Value(ux_56597), Value(uy_56598)}, 2))}; invoke(t116893, NM(16), SITE(77047), t116894, uint32_t(1)); }); }); ({ const Value t116896[] = {f601(glue({f8463(1.0, (-2.0), 1.7, t_56599, e_56594, ux_56597, uy_56598), TX(231), f8463(5.0, (-7.0), 1.5, t_56599, e_56594, ux_56597, uy_56598)}))}; invoke(t116895, NM(413), SITE(77048), t116896, uint32_t(1)); }); }) : Value(array()))); t116892->push(f601(glue({f8463((-1.0), 0.0, 3.9, t_56599, e_56594, ux_56597, uy_56598), TX(231), f8463(5.5, 0.0, 4.6, t_56599, e_56594, ux_56597, uy_56598)}))); Value{t116892}; })});
}
// taken 29344
Value w8551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56864 = c[0]; 
return Value((!!truthy(({ Value t117519; t117519 = ({ const Value t117520 = get(self, NM(2067), SITE(77587)); if (t117520.none()) goto L117518; get(t117520, NM(204), SITE(77588)); }); L117518: t117519; })) && (std::fabs((num(s2_56864) - num(get(get(self, NM(2067), SITE(77589)), NM(78), SITE(77590))))) < 48.0)));
}
// function 29645
Value w8583(const Call& c) { (void)c;   const Value T5_57031 = c.fn->held_()[0];  Value a2_57043 = c[0]; Value b_57044 = c[1]; 
return Value(({ double t118074 = ({ double t118072 = ({ double t118071 = (truthy(get(a2_57043, NM(743), SITE(78145))) ? 0.0 : 10000.0); (t118071 + std::fabs(({ Value t118070 = get(a2_57043, NM(78), SITE(78146)); (num(t118070) - num(get(T5_57031, NM(78), SITE(78147)))); }))); }); (t118072 - (truthy(get(b_57044, NM(743), SITE(78148))) ? 0.0 : 10000.0)); }); (t118074 - std::fabs(({ Value t118073 = get(b_57044, NM(78), SITE(78149)); (num(t118073) - num(get(T5_57031, NM(78), SITE(78150)))); }))); }));
}
// constructor 30068
Value w8628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57268 = c[0]; 
(void)({ const Value t118625 = T5_57268; set(self, NM(562), t118625, SITE(78768)); t118625; });
(void)({ const Value t118626 = construct(global(NM(423), SITE(78769)), nullptr, uint32_t(0)); set(self, NM(499), t118626, SITE(78770)); t118626; });
(void)({ const Value t118627 = Value(array()); set(self, NM(204), t118627, SITE(78771)); t118627; });
Value w_57269 = get(T5_57268, NM(4), SITE(78772));
(void)({ const Value t118628 = Value(function(w8629, "", 1, {w_57269, T5_57268}, 2)); set(w_57269, NM(1688), t118628, SITE(78773)); t118628; });
return self;
}
// fan 33146
Value w8876(const Call& c) { Globals& G = *now_; (void)c;     Value t_58624 = c[0]; 
return made(SHAPE(1455), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t122650[] = {Value((num(t_58624) * 13.0))}; call(G.sin2_1192, undefined, t122650, uint32_t(1)); })))))}), G.E_1206, Value((-0.04)), Value((-0.12))});
}
// offer 33274
Value w8955(const Call& c) { (void)c;     Value t_58714 = c[0]; 
return made(SHAPE(1481), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// curveTo 35625
Value w8986(const Call& c) { (void)c;     Value c2_58860 = c[0]; Value a2_58861 = c[1]; Value b_58862 = c[2]; Value d_58863 = c[3]; 
return ({ const Value t123044 = c2_58860; ({ Arr* t123045 = array(3); t123045->push(a2_58861); t123045->push(b_58862); spread(t123045, d_58863); const Value t123045r = invoke(t123044, NM(243), SITE(83204), t123045->a, uint32_t(t123045->n)); keep(t123045); t123045r; }); });
}
// r 39027
Value w9185(const Call& c) { Globals& G = *now_; (void)c;   const Value i_59690 = c.fn->held_()[0];  Value n3_59700 = c[0]; 
return ({ const Value t125193[] = {({ const Value t125194 = get(i_59690, NM(137), SITE(84565)); truthy(t125194) ? t125194 : Value(1.0); }), n3_59700}; call(G.hash_260, undefined, t125193, uint32_t(2)); });
}
// function 39315
Value w9209(const Call& c) { (void)c;     Value q2_59794 = c[0]; 
return Value(equal(Value(kindOf(element(q2_59794, 0.0))), TX(112)));
}
// try_ 39450
Value f9229(Value V5_59899, double far7_59900, double back5_59901, Value tightest_59902, Value g_59859, Value i_59860, Value solid3_59894) { Globals& G = *now_; 
Value rec_59903 = Value(array()); Value q2_59904 = ({ Value t126089 = element(G.YARD_1348, V5_59899); Value t126090 = get(i_59860, NM(78), SITE(85385)); f997(g_59859, t126089, t126090, solid3_59894, Value(far7_59900), back5_59901, tightest_59902, rec_59903, Value(less(get(g_59859, NM(1000), SITE(85386)), Value(6.0), 1))); });
return (({ Value t126092 = get(q2_59904, NM(1004), SITE(85387)); equal(t126092, ({ 0.0; undefined; })); }) ? null : ({ Obj* t126091 = object(5); copyInto(t126091, q2_59904); t126091->put(NM(204), rec_59903); t126091->put(NM(534), V5_59899); t126091->put(NM(2543), tightest_59902); t126091->put(NM(653), Value(back5_59901)); Value{t126091}; }));
}
// function 39468
Value w9232(const Call& c) { (void)c;   const Value q2_59911 = c.fn->held_()[0];  Value e_59913 = c[0]; 
return Value(!equal(e_59913, q2_59911));
}
// low2 39811
Value w9254(const Call& c) { (void)c;     Value g_59978 = c[0]; 
double y_59979 = 1.0;
for (Walk t126217((truthy(get(g_59978, NM(229), SITE(85527))) ? ({ const Value t126219 = get(g_59978, NM(229), SITE(85525)); invoke(t126219, NM(573), SITE(85526), nullptr, uint32_t(0)); }) : g_59978)); t126217.next();) { const Value t126218 = listOf(t126217.now()); Value a2_59980 = element(t126218, 0.0); Value b_59981 = element(t126218, 1.0);
if ((std::fabs(num(a2_59980)) > 0.035)) {
(void)(y_59979 = Jmin(y_59979, num(b_59981)));
}
}
return Value(y_59979);
}
// heard 44735
bool f9368(Value S37_60318) { 
return less(get(get(S37_60318, NM(577), SITE(86974)), NM(1088), SITE(86975)), Value(0.5), 1);
}
// function 44842
static Sleeper g9378(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60352 = c[0]; 
Value L3_60353 = get(get(S37_60352, NM(577), SITE(87105)), NM(79), SITE(87106)); Value k_60354 = (equal(L3_60353, TX(34)) ? TX(1329) : (equal(L3_60353, TX(62)) ? TX(1204) : (equal(L3_60353, TX(79)) ? TX(1360) : (truthy(({ const Value t128417 = S37_60352; ({ const Value t128418[] = {Value(0.5)}; invoke(t128417, NM(254), SITE(87107), t128418, uint32_t(1)); }); })) ? TX(6982) : TX(6983))))); bool walks2_60355 = equal(k_60354, TX(1360)); Value n3_60356 = ({ const Value t128419 = S37_60352; ({ const Value t128420[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t128419, NM(1063), SITE(87108), t128420, uint32_t(3)); }); }); Value l_60357 = Value(array()); Value c2_60358 = ({ const Value t128421 = S37_60352; ({ const Value t128422[] = {TX(1017), get(S37_60352, NM(7), SITE(87109)), get(S37_60352, NM(139), SITE(87110)), Value(30.0)}; invoke(t128421, NM(1075), SITE(87111), t128422, uint32_t(4)); }); }); Value side7_60359 = ({ const Value t128423 = S37_60352; ({ const Value t128424[] = {Value((-1.0)), Value(1.0)}; invoke(t128423, NM(1063), SITE(87112), t128424, uint32_t(2)); }); });
(void)({ c2_60358; undefined; });
{ double i_60363 = 0.0;
for (; less(Value(i_60363), n3_60356, 0); (i_60363 = (i_60363 + 1.0))) {
(void)({ const Value t128426 = l_60357; ({ const Value t128427[] = {({ const Value t128428 = S37_60352; ({ const Value t128429[] = {k_60354, null, made(SHAPE(1512), {(walks2_60355 ? (less(side7_60359, Value(0.0), 1) ? Value(({ double t128430 = (num(element(get(S37_60352, NM(348), SITE(87113)), 0.0)) - 1.0); (t128430 - (i_60363 * 0.6)); })) : ({ Value t128431 = add(element(get(S37_60352, NM(348), SITE(87114)), 1.0), Value(1.0)); add(t128431, Value((i_60363 * 0.6))); })) : Value(({ Value t128432 = get(S37_60352, NM(7), SITE(87115)); (num(t128432) - (num(side7_60359) * (9.0 + (i_60363 * 1.3)))); }))), ({ Value t128435 = get(S37_60352, NM(139), SITE(87116)); add(t128435, ({ const Value t128433 = S37_60352; ({ const Value t128434[] = {Value((-0.3)), Value(0.3)}; invoke(t128433, NM(146), SITE(87117), t128434, uint32_t(2)); }); })); }), (walks2_60355 ? Value(0.0) : ({ const Value t128436 = S37_60352; ({ const Value t128437[] = {Value(4.0), Value(6.0)}; invoke(t128436, NM(146), SITE(87118), t128437, uint32_t(2)); }); })), (equal(k_60354, TX(6983)) ? ({ const Value t128438 = S37_60352; ({ const Value t128439[] = {Value(1.15), Value(1.3)}; invoke(t128438, NM(146), SITE(87119), t128439, uint32_t(2)); }); }) : Value(1.0)), side7_60359})}; invoke(t128428, NM(1065), SITE(87120), t128429, uint32_t(3)); }); })}; invoke(t128426, NM(2), SITE(87121), t128427, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t128440 = S37_60352; ({ Arr* t128441 = array(1); spread(t128441, ({ const Value t128442 = l_60357; ({ const Value t128443[] = {Value(function(w9379, "", 2, {S37_60352, n3_60356, Value(walks2_60355)}, 2))}; invoke(t128442, NM(16), SITE(87122), t128443, uint32_t(1)); }); })); const Value t128441r = invoke(t128440, NM(300), SITE(87123), t128441->a, uint32_t(t128441->n)); keep(t128441); t128441r; }); })});
Value jobs_60360 = ({ const Value t128444 = l_60357; ({ const Value t128445[] = {Value(function(w9381, "", 1, {S37_60352}, 2))}; invoke(t128444, NM(16), SITE(87124), t128445, uint32_t(1)); }); });
Value q2_60361 = ({ const Value t128446 = jobs_60360; ({ const Value t128447[] = {Value(function(w9383, "", 1, {S37_60352}, 2))}; invoke(t128446, NM(16), SITE(87125), t128447, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128448 = S37_60352; ({ const Value t128449[] = {Value(function(w9384, "", 0, {q2_60361, S37_60352}, 2)), Value(40.0)}; invoke(t128448, NM(1077), SITE(87126), t128449, uint32_t(2)); }); })});
for (Walk t128450(q2_60361); t128450.next();) { Value j_60371 = t128450.now();
(void)({ const bool t128451 = true; set(j_60371, NM(1004), Value(t128451), SITE(87127)); t128451; });
}
Value to2_60362 = ({ const Value t128452 = S37_60352; ({ const Value t128453[] = {Value((-1.0)), Value(1.0)}; invoke(t128452, NM(1063), SITE(87128), t128453, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128454 = S37_60352; ({ Arr* t128455 = array(1); spread(t128455, ({ const Value t128456 = l_60357; ({ const Value t128457[] = {Value(function(w9386, "", 2, {S37_60352, Value(walks2_60355), to2_60362}, 2))}; invoke(t128456, NM(16), SITE(87129), t128457, uint32_t(1)); }); })); const Value t128455r = invoke(t128454, NM(300), SITE(87130), t128455->a, uint32_t(t128455->n)); keep(t128455); t128455r; }); })});
co_return undefined;
}
Value w9378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bag 47134
Value w9622(const Call& c) { Globals& G = *now_; (void)c;     Value K_61261 = c[0]; Value a2_61262 = c[1]; Value x_61263 = c[2]; Value y_61264 = c[3]; Value m3_61265 = c[4]; Value t_61266 = c[5]; Value line9_61267 = c[6]; 
return ({ const Value t131113 = ({ const Value t131112[] = {K_61261, a2_61262, x_61263, y_61264, m3_61265, line9_61267}; call(G.pen2_1554, undefined, t131112, uint32_t(6)); }); ({ const Value t131114[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t131115[] = {({ const Value t131116 = get(a2_61262, NM(171), SITE(89299)); truthy(t131116) ? t131116 : TX(694); })}; call(t_61266, undefined, t131115, uint32_t(1)); })}; invoke(t131113, NM(113), SITE(89300), t131114, uint32_t(5)); }); });
}
// cone 47157
Value w9631(const Call& c) { Globals& G = *now_; (void)c;     Value K_61328 = c[0]; Value a2_61329 = c[1]; Value x_61330 = c[2]; Value y_61331 = c[3]; Value m3_61332 = c[4]; Value t_61333 = c[5]; Value line9_61334 = c[6]; 
return ({ const Value t131166 = ({ const Value t131165[] = {K_61328, a2_61329, x_61330, y_61331, m3_61332, line9_61334}; call(G.pen2_1554, undefined, t131165, uint32_t(6)); }); ({ const Value t131167[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t131168[] = {TX(7051)}; call(t_61333, undefined, t131168, uint32_t(1)); })}; invoke(t131166, NM(307), SITE(89319), t131167, uint32_t(2)); }); });
}
// glass 47163
Value w9634(const Call& c) { Globals& G = *now_; (void)c;     Value K_61350 = c[0]; Value a2_61351 = c[1]; Value x_61352 = c[2]; Value y_61353 = c[3]; Value m3_61354 = c[4]; 
Value P15_61355 = ({ const Value t131185[] = {K_61350, a2_61351, x_61352, y_61353, m3_61354}; call(G.pen2_1554, undefined, t131185, uint32_t(5)); });
{ double i_61356 = 0.0;
for (; (i_61356 < 9.0); (i_61356 = (i_61356 + 1.0))) {
(void)({ const Value t131187 = P15_61355; ({ const Value t131188[] = {Value(((i_61356 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t131189 = K_61350; ({ const Value t131190[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t131189, NM(263), SITE(89325), t131190, uint32_t(2)); }); })}; invoke(t131187, NM(278), SITE(89326), t131188, uint32_t(5)); }); });
} }
return undefined;
}
// skateboard 47236
Value w9643(const Call& c) { Globals& G = *now_; (void)c;     Value K_61425 = c[0]; Value a2_61426 = c[1]; Value x_61427 = c[2]; Value y_61428 = c[3]; Value m3_61429 = c[4]; Value t_61430 = c[5]; 
Value P15_61431 = ({ const Value t131317[] = {K_61425, a2_61426, x_61427, y_61428, m3_61429}; call(G.pen2_1554, undefined, t131317, uint32_t(5)); });
(void)({ const Value t131318 = P15_61431; ({ const Value t131319[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t131320[] = {TX(761)}; call(t_61430, undefined, t131320, uint32_t(1)); }), Value(0.035)}; invoke(t131318, NM(49), SITE(89394), t131319, uint32_t(3)); }); });
(void)({ const Value t131321 = P15_61431; ({ const Value t131322[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t131323[] = {TX(89)}; call(t_61430, undefined, t131323, uint32_t(1)); }), Value(false)}; invoke(t131321, NM(262), SITE(89395), t131322, uint32_t(5)); }); });
(void)({ const Value t131324 = P15_61431; ({ const Value t131325[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t131326[] = {TX(89)}; call(t_61430, undefined, t131326, uint32_t(1)); }), Value(false)}; invoke(t131324, NM(262), SITE(89396), t131325, uint32_t(5)); }); });
return undefined;
}
// flag 47375
Value w9660(const Call& c) { Globals& G = *now_; (void)c;     Value K_61566 = c[0]; Value a2_61567 = c[1]; Value x_61568 = c[2]; Value y_61569 = c[3]; Value m3_61570 = c[4]; Value t_61571 = c[5]; 
Value P15_61572 = ({ const Value t131554[] = {K_61566, a2_61567, x_61568, y_61569, m3_61570}; call(G.pen2_1554, undefined, t131554, uint32_t(5)); });
(void)({ const Value t131555 = P15_61572; ({ const Value t131556[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t131557[] = {TX(2044)}; call(t_61571, undefined, t131557, uint32_t(1)); })}; invoke(t131555, NM(49), SITE(89532), t131556, uint32_t(2)); }); });
(void)({ const Value t131558 = P15_61572; ({ const Value t131559[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_61566, NM(154), SITE(89533))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_61566, NM(154), SITE(89534))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t131560[] = {({ const Value t131561 = get(a2_61567, NM(171), SITE(89535)); truthy(t131561) ? t131561 : TX(1161); })}; call(t_61571, undefined, t131560, uint32_t(1)); }), Value(false)}; invoke(t131558, NM(307), SITE(89536), t131559, uint32_t(3)); }); });
return undefined;
}
// h4 48580
Value f9695(double e_61758, double i_61759, Value w_61755, Value n3_61753) { Globals& G = *now_; if (missing(i_61759)) i_61759 = 0.0; 
return ({ const Value t132298[] = {get(w_61755, NM(137), SITE(90108)), Value((1900.0 + e_61758)), n3_61753, Value(i_61759)}; call(G.hash_260, undefined, t132298, uint32_t(4)); });
}
// function 48587
Value w9697(const Call& c) { Globals& G = *now_; (void)c;   const double s2_61761 = num(c.fn->held_()[0]);  Value q3_61766 = c[0]; 
return Value((((!equal(get(q3_61766, NM(57), SITE(90113)), TX(204)) && !equal(get(q3_61766, NM(57), SITE(90114)), TX(228))) && !equal(get(q3_61766, NM(57), SITE(90115)), TX(208))) || (equal(get(q3_61766, NM(57), SITE(90116)), TX(228)) && (std::fabs(({ double t132301 = (num(get(q3_61766, NM(78), SITE(90117))) - s2_61761); (t132301 + G.SIGN2_1582); })) < 40.0))));
}
// ease 48991
Value w9757(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_1759;
}
// fires 48995
Value w9761(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_1783;
}
// keep 49126
Value w9801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_61904 = c[0]; Value k_61905 = c[1]; Value f3_61906 = c[2]; Value most2_61907 = c[3]; 
Value v_61908 = ({ const Value t132594 = m3_61904; ({ const Value t132595[] = {k_61905}; invoke(t132594, NM(197), SITE(90438), t132595, uint32_t(1)); }); });
if (({ Value t132596 = v_61908; equal(t132596, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_61904, NM(198), SITE(90439)), most2_61907, 1)) {
(void)({ const Value t132597 = m3_61904; invoke(t132597, NM(199), SITE(90440), nullptr, uint32_t(0)); });
}
(void)({ const Value t132598 = m3_61904; ({ const Value t132599[] = {k_61905, (v_61908 = call(f3_61906, undefined, nullptr, uint32_t(0)))}; invoke(t132598, NM(200), SITE(90441), t132599, uint32_t(2)); }); });
}
}
return v_61908;
}
// skin 49801
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     const Value t133600 = c[0]; needObject(t133600); Value S37_62496 = get(t133600, NM(766), SITE(90840)); Value Z6_62497 = get(t133600, NM(787), SITE(90841)); Value C6_62498 = get(t133600, NM(567), SITE(90842)); Value seed2_62499 = c[1]; Value ph_62500 = c[2]; const Value t133601 = c[3]; needObject(t133601); Value t133602 = get(t133601, NM(209), SITE(90843)); if (t133602.undef()) t133602 = Value(0.06); Value foot8_62501 = t133602; Value t133603 = get(t133601, NM(1320), SITE(90844)); if (t133603.undef()) t133603 = Value(1.0); Value crisp_62502 = t133603; Value t133604 = get(t133601, NM(2167), SITE(90845)); if (t133604.undef()) t133604 = Value(0.0); Value torn_62503 = t133604; Value t133605 = get(t133601, NM(224), SITE(90846)); if (t133605.undef()) t133605 = Value(0.5); Value dark5_62504 = t133605; Value t133606 = get(t133601, NM(455), SITE(90847)); if (t133606.undef()) t133606 = Value(0.5); Value high4_62505 = t133606; Value t133607 = get(t133601, NM(119), SITE(90848)); if (t133607.undef()) t133607 = Value(0.024); Value base10_62506 = t133607; Value t133608 = get(t133601, NM(521), SITE(90849)); if (t133608.undef()) t133608 = Value(0.0); Value hazy2_62507 = t133608; 
Value ox_62508 = ({ const Value t133609[] = {seed2_62499, Value(1.0)}; call(G.hash_260, undefined, t133609, uint32_t(2)); }); Value oy_62509 = ({ Value t133611 = ({ const Value t133610[] = {seed2_62499, Value(2.0)}; call(G.hash_260, undefined, t133610, uint32_t(2)); }); add(t133611, Value((num(ph_62500) * 0.012))); });
return Value(function(w9922, "", 3, {S37_62496, ox_62508, oy_62509, foot8_62501, torn_62503, crisp_62502, base10_62506, hazy2_62507, Z6_62497, dark5_62504, high4_62505, C6_62498}, 2));
}
// tow 49900
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62581 = c[0]; Value seed2_62582 = c[1]; Value r_62583 = c[2]; 
Value l_62584 = Value(array()); double foot8_62585 = 0.06; Value look7_62586 = call(r_62583, undefined, nullptr, uint32_t(0)); bool slim4_62587 = less(look7_62586, Value(0.3), 0); bool fat_62588 = less(look7_62586, Value(0.68), 1); Value big3_62589 = ({ const Value t133748[] = {Value(0.68), Value(0.88)}; call(r_62583, undefined, t133748, uint32_t(2)); }); double x_62590 = (num(W9_62581) * num(({ const Value t133749[] = {Value(0.42), Value(0.58)}; call(r_62583, undefined, t133749, uint32_t(2)); })));
(void)({ const Value t133750[] = {l_62584, r_62583, Value((num(W9_62581) * num(({ const Value t133751[] = {Value(0.05), Value(0.14)}; call(r_62583, undefined, t133751, uint32_t(2)); })))), Value((num(W9_62581) * num(({ const Value t133752[] = {Value(0.84), Value(0.95)}; call(r_62583, undefined, t133752, uint32_t(2)); })))), Value(foot8_62585), ({ const Value t133753[] = {Value(0.07), Value(0.13)}; call(r_62583, undefined, t133753, uint32_t(2)); }), Value(std::ceil((num(W9_62581) * 10.0)))}; call(G.bank2_1642, undefined, t133750, uint32_t(7)); });
(void)({ double t133758 = (num(W9_62581) * num((slim4_62587 ? ({ const Value t133754[] = {Value(0.15), Value(0.19)}; call(r_62583, undefined, t133754, uint32_t(2)); }) : (fat_62588 ? ({ const Value t133755[] = {Value(0.27), Value(0.33)}; call(r_62583, undefined, t133755, uint32_t(2)); }) : ({ const Value t133756[] = {Value(0.2), Value(0.26)}; call(r_62583, undefined, t133756, uint32_t(2)); }))))); double t133759 = (slim4_62587 ? 2.0 : (fat_62588 ? (4.0 + double(i32((num(call(r_62583, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1797(l_62584, r_62583, x_62590, foot8_62585, big3_62589, t133758, t133759, ({ const Value t133757[] = {Value((-0.22)), Value(0.03)}; call(r_62583, undefined, t133757, uint32_t(2)); }), W9_62581, MISSING); });
return listed({l_62584, made(SHAPE(1587), {Value(3.0), Value(7.0), Value(foot8_62585), Value(1.0)}), made(SHAPE(1588), {Value(foot8_62585), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// function 50147
Value w9955(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62888 = c.fn->held_()[0]; const Value s1_62889 = c.fn->held_()[1]; const Value ph_62882 = c.fn->held_()[2]; const double ca_62885 = num(c.fn->held_()[3]); const double sa_62886 = num(c.fn->held_()[4]); const Value k_62887 = c.fn->held_()[5];  Value U2_62890 = c[0]; Value Z6_62891 = c[1]; Value lod_62892 = c[2]; 
Value m3_62893 = ({ const Value t134139[] = {add(Value((num(U2_62890) * 0.14)), s0_62888), ({ Value t134140 = add(Value((num(Z6_62891) * 0.14)), s1_62889); add(t134140, Value((num(ph_62882) * 0.004))); })}; call(G.fb_1632, undefined, t134139, uint32_t(2)); }); Value n3_62894 = ({ const Value t134141[] = {add(Value((num(U2_62890) * 0.8)), s1_62889), Value((num(Z6_62891) * 0.8))}; call(G.fb_1632, undefined, t134141, uint32_t(2)); }); double x_62895 = ({ double t134144 = ({ double t134143 = ({ double t134142 = (num(U2_62890) * ca_62885); (t134142 + (num(Z6_62891) * sa_62886)); }); (t134143 + (0.11 * num(m3_62893))); }); (t134144 + (0.02 * num(n3_62894))); }); double y_62896 = ({ double t134146 = ({ double t134145 = ((-num(U2_62890)) * sa_62886); (t134145 + (num(Z6_62891) * ca_62885)); }); (t134146 + (0.11 * num(m3_62893))); }); Value g_62897 = ({ const Value t134147[] = {add(Value(((x_62895 * num(k_62887)) * 0.15)), s0_62888), add(Value(((y_62896 * num(k_62887)) * 0.105)), s1_62889)}; call(G.wo_1633, undefined, t134147, uint32_t(2)); }); Value big3_62898 = ({ const Value t134148[] = {({ Value t134150 = ({ const Value t134149[] = {add(add(Value((num(U2_62890) * 0.15)), s1_62889), Value(0.3)), add(Value((num(Z6_62891) * 0.15)), s0_62888)}; call(G.fb_1632, undefined, t134149, uint32_t(2)); }); add(t134150, Value((0.22 * num(n3_62894)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_259, undefined, t134148, uint32_t(3)); }); double q2_62899 = ({ double t134152 = ({ double t134151 = (num(g_62897) - 0.55); (t134151 + (0.2 * num(n3_62894))); }); (t134152 + (0.16 * (num(big3_62898) - 0.6))); });
(void)(G.A_1634 = Value((num(({ const Value t134153[] = {Value(0.5), ({ const Value t134154[] = {Value(q2_62899), Value(0.0), Value(0.24)}; call(G.ease_259, undefined, t134154, uint32_t(3)); }), lod_62892}; call(G.mix3_257, undefined, t134153, uint32_t(3)); })) * num(big3_62898))));
(void)(G.H2_1635 = Value((0.06 * q2_62899)));
(void)(G.O_1636 = Value((0.04 + ((0.62 * num(({ const Value t134155[] = {Value(q2_62899), Value(0.06), Value(0.46)}; call(G.ease_259, undefined, t134155, uint32_t(3)); }))) * num(lod_62892)))));
return undefined;
}
// ink 51073
Value w10003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63168 = c[0]; 
const Value t134741 = get(q2_63168, NM(242), SITE(91373)); needObject(t134741); Value L3_63169 = get(t134741, NM(192), SITE(91374)); Value X_63170 = get(t134741, NM(114), SITE(91375)); Value t_63171 = get(t134741, NM(153), SITE(91376)); Value lay3_63172 = get(t134741, NM(1229), SITE(91377)); Value K_63173 = get(t134741, NM(1130), SITE(91378)); Value grim_63174 = get(t134741, NM(1237), SITE(91379)); Value haze2_63175 = get(t134741, NM(393), SITE(91380)); Value k_63176 = get(q2_63168, NM(989), SITE(91381)); Value el2_63177 = get(L3_63169, NM(350), SITE(91382)); const Value t134744 = listOf(({ const Value t134742 = L3_63169; ({ const Value t134743[] = {X_63170, Value((std::atan(num(t_63171)) / G.RAD4_1669)), lay3_63172}; invoke(t134742, NM(207), SITE(91383), t134743, uint32_t(3)); }); })); Value under14_63178 = element(t134744, 0.0); Value rim4_63179 = element(t134744, 1.0); Value sky2_63180 = ({ const Value t134745 = L3_63169; ({ const Value t134746[] = {X_63170, Value((std::atan(num(t_63171)) / G.RAD4_1669))}; invoke(t134745, NM(347), SITE(91384), t134746, uint32_t(2)); }); }); const Value t134747 = K_63173; needObject(t134747); Value mixc17_63181 = get(t134747, NM(264), SITE(91385)); double cover3_63182 = ({ Value t134753 = ({ const Value t134748 = get(get(K_63173, NM(151), SITE(91386)), NM(207), SITE(91387)); truthy(t134748) ? t134748 : Value(0.0); }); (num(t134753) * (1.0 - (0.5 * num(({ const Value t134749[] = {({ Value t134751; t134751 = ({ const Value t134752 = get(self, NM(121), SITE(91388)); if (t134752.none()) goto L134750; get(t134752, NM(126), SITE(91389)); }); L134750: t134751; })}; call(G.openOf_1665, undefined, t134749, uint32_t(1)); }))))); }); Value deck4_63183 = ({ const Value t134754[] = {Value(cover3_63182), Value(0.55), Value(1.0)}; call(G.ease_259, undefined, t134754, uint32_t(3)); });
(void)({ Value t134756 = get(self, NM(2949), SITE(91391)); ({ const Value t134755 = get(L3_63169, NM(146), SITE(91390)); set(t134756, NM(146), t134755, SITE(91392)); t134755; }); });
double sun_63184 = ({ double t134760 = ({ double t134759 = ({ Value t134758 = ({ const Value t134757[] = {el2_63177, Value(1.0), Value(15.0)}; call(G.ease_259, undefined, t134757, uint32_t(3)); }); (num(t134758) * (1.0 - num(get(L3_63169, NM(1184), SITE(91393))))); }); (t134759 * (1.0 - (0.62 * num(deck4_63183)))); }); (t134760 * (1.0 - (0.6 * num(grim_63174)))); }); double low9_63185 = ({ Value t134763 = ({ const Value t134761[] = {el2_63177, Value((-9.0)), Value((-2.0))}; call(G.ease_259, undefined, t134761, uint32_t(3)); }); (num(t134763) * (1.0 - num(({ const Value t134762[] = {el2_63177, Value(5.0), Value(16.0)}; call(G.ease_259, undefined, t134762, uint32_t(3)); })))); });
Value lit7_63186 = ({ const Value t134764[] = {rim4_63179, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_63176, NM(358), SITE(91394))) * sun_63184))}; call(mixc17_63181, undefined, t134764, uint32_t(3)); }); Value shade8_63187 = ({ const Value t134765[] = {({ const Value t134766[] = {under14_63178, sky2_63180, Value(0.35)}; call(mixc17_63181, undefined, t134766, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t134767 = ((0.34 * num(get(L3_63169, NM(293), SITE(91395)))) * (1.0 - low9_63185)); (t134767 * (equal(k_63176, get(G.LOOK5_1683, NM(2959), SITE(91396))) ? 0.3 : 1.0)); }))}; call(mixc17_63181, undefined, t134765, uint32_t(3)); }); Value mid5_63188 = ({ const Value t134768[] = {under14_63178, lit7_63186, Value(0.52)}; call(mixc17_63181, undefined, t134768, uint32_t(3)); });
if ((less(get(L3_63169, NM(352), SITE(91397)), Value(0.0), 1) && !equal(k_63176, get(G.LOOK5_1683, NM(2959), SITE(91398))))) {
(void)(shade8_63187 = ({ const Value t134769[] = {shade8_63187, get(L3_63169, NM(79), SITE(91399)), Value((0.42 * num(get(L3_63169, NM(352), SITE(91400)))))}; call(mixc17_63181, undefined, t134769, uint32_t(3)); }));
}
if (less(grim_63174, Value(0.0), 1)) {
{
(void)(shade8_63187 = ({ const Value t134770[] = {shade8_63187, ({ const Value t134771[] = {get(L3_63169, NM(79), SITE(91401)), get(L3_63169, NM(13), SITE(91402)), Value(0.5)}; call(mixc17_63181, undefined, t134771, uint32_t(3)); }), Value((0.62 * num(grim_63174)))}; call(mixc17_63181, undefined, t134770, uint32_t(3)); }));
(void)(mid5_63188 = ({ const Value t134772[] = {mid5_63188, shade8_63187, Value((0.55 * num(grim_63174)))}; call(mixc17_63181, undefined, t134772, uint32_t(3)); }));
(void)(lit7_63186 = ({ const Value t134773[] = {lit7_63186, mid5_63188, Value((0.3 * num(grim_63174)))}; call(mixc17_63181, undefined, t134773, uint32_t(3)); }));
}
}
if (equal(get(q2_63168, NM(57), SITE(91403)), TX(1687))) {
{
(void)(shade8_63187 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid5_63188 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit7_63186 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_63168, NM(57), SITE(91404)), TX(1678))) {
{
Value base10_63201 = ({ const Value t134774[] = {({ const Value t134775[] = {get(L3_63169, NM(303), SITE(91405)), get(L3_63169, NM(363), SITE(91406)), Value((0.4 * (1.0 - num(({ const Value t134776[] = {el2_63177, Value((-2.0)), Value(5.0)}; call(G.ease_259, undefined, t134776, uint32_t(3)); })))))}; call(mixc17_63181, undefined, t134775, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L3_63169, NM(293), SITE(91407))))))}; call(mixc17_63181, undefined, t134774, uint32_t(3)); });
(void)(shade8_63187 = ({ const Value t134777[] = {base10_63201, get(L3_63169, NM(363), SITE(91408)), Value(0.35)}; call(mixc17_63181, undefined, t134777, uint32_t(3)); }));
(void)(mid5_63188 = base10_63201);
(void)(lit7_63186 = ({ const Value t134778[] = {base10_63201, rim4_63179, Value(0.3)}; call(mixc17_63181, undefined, t134778, uint32_t(3)); }));
}
}
if ((equal(k_63176, get(G.LOOK5_1683, NM(1702), SITE(91409))) && equal(lay3_63172, Value(0.0)))) {
{
double gone2_63202 = ({ Value t134781 = ({ const Value t134779[] = {Value((-num(el2_63177))), Value(0.3), Value(2.2)}; call(G.ease_259, undefined, t134779, uint32_t(3)); }); (num(t134781) * (1.0 - num(({ const Value t134780[] = {Value((-num(el2_63177))), Value(6.0), Value(10.0)}; call(G.ease_259, undefined, t134780, uint32_t(3)); })))); }); Value blue2_63203 = ({ const Value t134782[] = {({ const Value t134783[] = {sky2_63180, get(L3_63169, NM(13), SITE(91410)), Value(0.55)}; call(mixc17_63181, undefined, t134783, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc17_63181, undefined, t134782, uint32_t(3)); });
if ((gone2_63202 > 0.0)) {
{
(void)(shade8_63187 = ({ const Value t134784[] = {shade8_63187, blue2_63203, Value((0.82 * gone2_63202))}; call(mixc17_63181, undefined, t134784, uint32_t(3)); }));
(void)(mid5_63188 = ({ const Value t134785[] = {mid5_63188, blue2_63203, Value((0.7 * gone2_63202))}; call(mixc17_63181, undefined, t134785, uint32_t(3)); }));
(void)(lit7_63186 = ({ const Value t134786[] = {lit7_63186, blue2_63203, Value((0.34 * gone2_63202))}; call(mixc17_63181, undefined, t134786, uint32_t(3)); }));
}
}
}
}
if (equal(k_63176, get(G.LOOK5_1683, NM(2960), SITE(91411)))) {
{
double dusk5_63204 = (low9_63185 * (1.0 - num(get(L3_63169, NM(352), SITE(91412)))));
(void)(shade8_63187 = ({ const Value t134787[] = {({ const Value t134788[] = {sky2_63180, get(L3_63169, NM(13), SITE(91413)), Value(0.5)}; call(mixc17_63181, undefined, t134788, uint32_t(3)); }), ({ const Value t134789[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_63174), num(({ const Value t134790[] = {({ const Value t134791 = get(get(K_63173, NM(151), SITE(91414)), NM(134), SITE(91415)); truthy(t134791) ? t134791 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_259, undefined, t134790, uint32_t(3)); }))))}; call(mixc17_63181, undefined, t134789, uint32_t(3)); }), Value(({ double t134793 = ((0.84 * num(get(L3_63169, NM(293), SITE(91416)))) * (1.0 - (0.35 * dusk5_63204))); (t134793 * (1.0 - (0.55 * num(({ const Value t134792 = get(L3_63169, NM(273), SITE(91417)); truthy(t134792) ? t134792 : Value(0.0); }))))); }))}; call(mixc17_63181, undefined, t134787, uint32_t(3)); }));
if ((dusk5_63204 > 0.0)) {
(void)(shade8_63187 = ({ const Value t134794[] = {shade8_63187, ({ const Value t134795[] = {get(L3_63169, NM(13), SITE(91418)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc17_63181, undefined, t134795, uint32_t(3)); }), Value((0.7 * dusk5_63204))}; call(mixc17_63181, undefined, t134794, uint32_t(3)); }));
}
if (less(get(L3_63169, NM(352), SITE(91419)), Value(0.0), 1)) {
(void)(shade8_63187 = ({ const Value t134796[] = {shade8_63187, get(L3_63169, NM(79), SITE(91420)), Value((0.5 * num(get(L3_63169, NM(352), SITE(91421)))))}; call(mixc17_63181, undefined, t134796, uint32_t(3)); }));
}
(void)(lit7_63186 = ({ const Value t134797[] = {rim4_63179, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L3_63169, NM(293), SITE(91422)))) * (1.0 - dusk5_63204)))}; call(mixc17_63181, undefined, t134797, uint32_t(3)); }));
(void)(mid5_63188 = ({ const Value t134798[] = {shade8_63187, lit7_63186, Value(0.36)}; call(mixc17_63181, undefined, t134798, uint32_t(3)); }));
if (less(grim_63174, Value(0.0), 1)) {
{
(void)(mid5_63188 = ({ const Value t134799[] = {mid5_63188, shade8_63187, Value((0.4 * num(grim_63174)))}; call(mixc17_63181, undefined, t134799, uint32_t(3)); }));
(void)(lit7_63186 = ({ const Value t134800[] = {lit7_63186, mid5_63188, Value((0.55 * num(grim_63174)))}; call(mixc17_63181, undefined, t134800, uint32_t(3)); }));
}
}
}
}
if (equal(k_63176, get(G.LOOK5_1683, NM(1206), SITE(91423)))) {
{
Value dark5_63205 = ({ const Value t134801[] = {({ const Value t134802[] = {sky2_63180, get(L3_63169, NM(13), SITE(91424)), Value(0.5)}; call(mixc17_63181, undefined, t134802, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L3_63169, NM(293), SITE(91425)))) * (1.0 - (0.5 * low9_63185))))}; call(mixc17_63181, undefined, t134801, uint32_t(3)); });
(void)(shade8_63187 = (less(get(L3_63169, NM(352), SITE(91428)), Value(0.0), 1) ? ({ const Value t134803[] = {dark5_63205, get(L3_63169, NM(79), SITE(91426)), Value((0.5 * num(get(L3_63169, NM(352), SITE(91427)))))}; call(mixc17_63181, undefined, t134803, uint32_t(3)); }) : dark5_63205));
(void)(mid5_63188 = ({ const Value t134804[] = {shade8_63187, sky2_63180, Value(0.42)}; call(mixc17_63181, undefined, t134804, uint32_t(3)); }));
(void)(lit7_63186 = ({ const Value t134805[] = {sky2_63180, rim4_63179, Value((0.25 * num(get(L3_63169, NM(293), SITE(91429)))))}; call(mixc17_63181, undefined, t134805, uint32_t(3)); }));
}
}
if ((less(haze2_63175, Value(0.0), 1) && !equal(get(q2_63168, NM(57), SITE(91430)), TX(1687)))) {
{
(void)(shade8_63187 = ({ const Value t134806[] = {shade8_63187, sky2_63180, haze2_63175}; call(mixc17_63181, undefined, t134806, uint32_t(3)); }));
(void)(mid5_63188 = ({ const Value t134807[] = {mid5_63188, sky2_63180, haze2_63175}; call(mixc17_63181, undefined, t134807, uint32_t(3)); }));
(void)(lit7_63186 = ({ const Value t134808[] = {lit7_63186, sky2_63180, Value((num(haze2_63175) * 0.8))}; call(mixc17_63181, undefined, t134808, uint32_t(3)); }));
}
}
Value T5_63189 = get(self, NM(2952), SITE(91431)); double crisp_63190 = (sun_63184 * (equal(k_63176, get(G.LOOK5_1683, NM(1702), SITE(91434))) ? 0.55 : (equal(k_63176, get(G.LOOK5_1683, NM(631), SITE(91433))) ? 0.7 : (equal(k_63176, get(G.LOOK5_1683, NM(1203), SITE(91432))) ? 0.45 : 0.0))));
{ double i_63206 = 0.0;
for (; (i_63206 < 256.0); (i_63206 = (i_63206 + 1.0))) {
{
double u_63207 = (i_63206 / 255.0);
(void)(u_63207 = ({ double t134812 = u_63207; (t134812 + ((({ Value t134811 = ({ const Value t134810[] = {Value(u_63207), Value(0.16), Value(0.72)}; call(G.ease_259, undefined, t134810, uint32_t(3)); }); (num(t134811) - u_63207); }) * 0.85) * crisp_63190)); }));
double a2_63208 = ((u_63207 < 0.5) ? (u_63207 * 2.0) : ((u_63207 * 2.0) - 1.0)); Value p_63209 = ((u_63207 < 0.5) ? shade8_63187 : mid5_63188); Value r_63210 = ((u_63207 < 0.5) ? mid5_63188 : lit7_63186);
{ double e2_63211 = 0.0;
for (; (e2_63211 < 3.0); (e2_63211 = (e2_63211 + 1.0))) {
(void)({ double t134818 = ({ double t134816 = (i_63206 * 3.0); (t134816 + e2_63211); }); ({ const Value t134817 = ({ Value t134815 = element(p_63209, e2_63211); add(t134815, Value((({ Value t134814 = element(r_63210, e2_63211); (num(t134814) - num(element(p_63209, e2_63211))); }) * a2_63208))); }); put(T5_63189, Value(t134818), t134817); t134817; }); });
} }
}
} }
Value o_63191 = ((less(get(L3_63169, NM(352), SITE(91439)), Value(0.6), 1) && less(get(L3_63169, NM(351), SITE(91440)), Value(0.05), 1)) ? get(get(K_63173, NM(347), SITE(91435)), NM(351), SITE(91436)) : get(get(K_63173, NM(347), SITE(91437)), NM(292), SITE(91438))); double e_63192 = Jmax((-0.12), num(get(o_63191, NM(350), SITE(91441)))); double d_63193 = ({ double t134820 = ({ Value t134819 = get(o_63191, NM(353), SITE(91442)); (num(t134819) - num(get(K_63173, NM(348), SITE(91443)))); }); (t134820 - num((truthy(get(get(K_63173, NM(152), SITE(91444)), NM(15), SITE(91445))) ? X_63170 : Value(std::atan(num(X_63170)))))); }); double up6_63194 = std::sin(e_63192); Value fire4_63195 = (truthy(get(L3_63169, NM(1241), SITE(91447))) ? element(get(L3_63169, NM(1241), SITE(91446)), lay3_63172) : Value(0.0));
double lx2_63196 = ((std::sin(d_63193) * std::cos(e_63192)) * 1.1); double ly2_63197 = ({ double t134823 = ((up6_63194 * 1.15) + (0.24 * (1.0 - num(fire4_63195)))); (t134823 - ({ double t134822 = (0.1 * num(fire4_63195)); (t134822 * (1.0 - num(({ const Value t134821[] = {el2_63177, Value((-1.0)), Value(3.0)}; call(G.ease_259, undefined, t134821, uint32_t(3)); })))); })); }); double lz_63198 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_63193))));
double l_63199 = ({ const double t134824 = Jhypot({lx2_63196, ly2_63197, lz_63198}); truthy(t134824) ? t134824 : 1.0; }); double flat11_63200 = (1.0 - (0.5 * num(deck4_63183)));
(void)({ const Value t134833 = made(SHAPE(1606), {({ const Value t134825 = get(get(q2_63168, NM(242), SITE(91448)), NM(301), SITE(91449)); !t134825.none() ? t134825 : Value(0.4); }), Value((lx2_63196 / l_63199)), Value((ly2_63197 / l_63199)), Value((lz_63198 / l_63199)), Value(({ Value t134827 = get(k_63176, NM(125), SITE(91450)); (num(t134827) * num(({ const Value t134826[] = {Value(1.0), Value(0.55), fire4_63195}; call(G.mix3_257, undefined, t134826, uint32_t(3)); }))); })), Value(({ Value t134828 = get(k_63176, NM(1181), SITE(91451)); (num(t134828) - (0.1 * num(grim_63174))); })), Value(({ double t134831 = (num(get(k_63176, NM(790), SITE(91452))) * flat11_63200); (t134831 * num(({ const Value t134829[] = {Value(0.45), Value(1.0), Value(({ Value t134830 = get(L3_63169, NM(293), SITE(91453)); Jmax(num(t134830), num(get(L3_63169, NM(351), SITE(91454)))); }))}; call(G.mix3_257, undefined, t134829, uint32_t(3)); }))); })), Value(({ double t134832 = (num(get(k_63176, NM(227), SITE(91455))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_63193))))); (t134832 * (1.0 - num(deck4_63183))); }))}); set(self, NM(1777), t134833, SITE(91456)); t134833; });
return undefined;
}
// floor 51756
Value w10033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_63306 = c[0]; 
double G17_63307 = 1000.0; double u_63308 = (num(s2_63306) / G17_63307); double i_63309 = std::floor(u_63308); Value low9_63310 = Value(function(w10034, "low9", 1, {Value(G17_63307), self}, 2));
return ({ const Value t135256[] = {({ const Value t135257[] = {Value(i_63309)}; call(low9_63310, undefined, t135257, uint32_t(1)); }), ({ const Value t135258[] = {Value((i_63309 + 1.0))}; call(low9_63310, undefined, t135258, uint32_t(1)); }), ({ const Value t135259[] = {Value((u_63308 - i_63309)), Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t135259, uint32_t(3)); })}; call(G.mix3_257, undefined, t135256, uint32_t(3)); });
}
// function 51994
Value w10047(const Call& c) { (void)c;   const double x_63421 = num(c.fn->held_()[0]); const Value wide4_63423 = c.fn->held_()[1];  Value q3_63428 = c[0]; 
return Value(({ double t135713 = std::fabs((num(get(q3_63428, NM(7), SITE(92244))) - x_63421)); less(Value(t135713), add(get(q3_63428, NM(4), SITE(92245)), wide4_63423), 0); }));
}
// ducks 53069
Value w10135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63838 = c[0]; Value q2_63839 = c[1]; 
if (less(({ const Value t137148[] = {get(get(self, NM(4), SITE(93381)), NM(137), SITE(93382)), Value(1350.0), Value(Jround(num(get(q2_63839, NM(78), SITE(93383)))))}; call(G.hash_260, undefined, t137148, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t137149 = K_63838; needObject(t137149); Value c2_63840 = get(t137149, NM(160), SITE(93384)); Value time_63841 = get(t137149, NM(154), SITE(93385)); double z_63842 = 33.4; double m3_63843 = ({ Value t137150 = get(K_63838, NM(202), SITE(93386)); (num(t137150) / num(add(Value(z_63842), get(K_63838, NM(314), SITE(93387))))); }); double W9_63844 = ({ Value t137151 = get(q2_63839, NM(534), SITE(93388)); (num(t137151) - num(get(q2_63839, NM(131), SITE(93389)))); }); double A3_63845 = ({ Value t137154 = ({ const Value t137152[] = {Value(W9_63844), Value(14.0), Value(24.0)}; call(G.ease_259, undefined, t137152, uint32_t(3)); }); (num(t137154) * num(({ const Value t137153[] = {get(get(get(get(self, NM(4), SITE(93390)), NM(437), SITE(93391)), NM(392), SITE(93392)), NM(282), SITE(93393)), Value(3.0), Value(8.0)}; call(G.ease_259, undefined, t137153, uint32_t(3)); }))); });
if ((A3_63845 < 0.02)) {
return undefined;
}
Value was_63846 = get(c2_63840, NM(30), SITE(93394));
(void)({ const double t137155 = (num(was_63846) * A3_63845); set(c2_63840, NM(30), Value(t137155), SITE(93395)); t137155; });
double T5_63847 = (W9_63844 / 0.55); double u_63848 = Jmod(num(({ double t137157 = (num(time_63841) / T5_63847); add(Value(t137157), ({ const Value t137156[] = {Value(double(i32(num(get(q2_63839, NM(78), SITE(93396)))) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t137156, uint32_t(2)); })); })), 2.0); double dir_63849 = ((u_63848 < 1.0) ? 1.0 : (-1.0)); Value X_63850 = add(add(get(q2_63839, NM(131), SITE(93397)), Value(5.0)), Value(((W9_63844 - 10.0) * ((u_63848 < 1.0) ? u_63848 : (2.0 - u_63848)))));
(void)({ const Value t137158 = get(K_63838, NM(269), SITE(93398)); set(c2_63840, NM(179), t137158, SITE(93399)); t137158; });
(void)({ const Value t137160 = ({ const Value t137159 = TX(91); set(c2_63840, NM(178), t137159, SITE(93400)); t137159; }); set(c2_63840, NM(177), t137160, SITE(93401)); t137160; });
{ double i_63851 = 0.0;
for (; (i_63851 < 6.0); (i_63851 = (i_63851 + 1.0))) {
{
double k_63852 = (truthy(i_63851) ? 0.5 : 1.0); Value x_63853 = ({ const Value t137162 = K_63838; ({ const Value t137163[] = {Value((num(X_63850) - (dir_63849 * (truthy(i_63851) ? (0.7 + (i_63851 * 0.62)) : 0.0)))), Value(z_63842)}; invoke(t137162, NM(323), SITE(93402), t137163, uint32_t(2)); }); }); Value y_63854 = ({ Value t137167 = ({ const Value t137164 = K_63838; ({ const Value t137165[] = {get(q2_63839, NM(13), SITE(93403)), Value(z_63842)}; invoke(t137164, NM(324), SITE(93404), t137165, uint32_t(2)); }); }); add(t137167, Value((0.5 * std::sin(({ double t137166 = (num(time_63841) * 2.4); (t137166 + i_63851); }))))); });
if ((less(x_63853, Value((num(get(get(K_63838, NM(113), SITE(93405)), NM(7), SITE(93406))) - 10.0)), 0) || less(x_63853, add(get(K_63838, NM(327), SITE(93407)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t137168 = c2_63840; invoke(t137168, NM(35), SITE(93408), nullptr, uint32_t(0)); });
(void)({ const Value t137169 = c2_63840; ({ const Value t137170[] = {x_63853, y_63854}; invoke(t137169, NM(201), SITE(93409), t137170, uint32_t(2)); }); });
(void)({ const Value t137171 = c2_63840; ({ const Value t137172[] = {Value((((dir_63849 * m3_63843) * k_63852) * 1.35)), Value((((-m3_63843) * k_63852) * 1.35))}; invoke(t137171, NM(176), SITE(93410), t137172, uint32_t(2)); }); });
(void)({ const double t137173 = ((0.7 / m3_63843) / k_63852); set(c2_63840, NM(183), Value(t137173), SITE(93411)); t137173; });
(void)({ const Value t137176 = ({ const Value t137174 = self; ({ const Value t137175[] = {K_63838, Value(z_63842), (truthy(i_63851) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t137174, NM(297), SITE(93412), t137175, uint32_t(3)); }); }); set(c2_63840, NM(27), t137176, SITE(93413)); t137176; });
(void)({ const Value t137177 = c2_63840; invoke(t137177, NM(180), SITE(93414), nullptr, uint32_t(0)); });
(void)({ const Value t137178 = c2_63840; ({ const Value t137179[] = {Value((-0.32)), Value(0.16)}; invoke(t137178, NM(187), SITE(93415), t137179, uint32_t(2)); }); });
(void)({ const Value t137180 = c2_63840; ({ const Value t137181[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t137180, NM(243), SITE(93416), t137181, uint32_t(4)); }); });
(void)({ const Value t137182 = c2_63840; ({ const Value t137183[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t137182, NM(243), SITE(93417), t137183, uint32_t(4)); }); });
(void)({ const Value t137184 = c2_63840; ({ const Value t137185[] = {Value(0.2), Value(0.3)}; invoke(t137184, NM(186), SITE(93418), t137185, uint32_t(2)); }); });
(void)({ const Value t137186 = c2_63840; ({ const Value t137187[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t137186, NM(243), SITE(93419), t137187, uint32_t(4)); }); });
(void)({ const Value t137188 = c2_63840; ({ const Value t137189[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t137188, NM(243), SITE(93420), t137189, uint32_t(4)); }); });
(void)({ const Value t137190 = c2_63840; ({ const Value t137191[] = {Value(0.06), Value(0.2)}; invoke(t137190, NM(186), SITE(93421), t137191, uint32_t(2)); }); });
(void)({ const Value t137192 = c2_63840; ({ const Value t137193[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t137192, NM(243), SITE(93422), t137193, uint32_t(4)); }); });
(void)({ const Value t137194 = c2_63840; invoke(t137194, NM(185), SITE(93423), nullptr, uint32_t(0)); });
(void)({ const Value t137195 = c2_63840; invoke(t137195, NM(182), SITE(93424), nullptr, uint32_t(0)); });
(void)({ const Value t137196 = c2_63840; invoke(t137196, NM(184), SITE(93425), nullptr, uint32_t(0)); });
(void)({ const Value t137199 = ({ const Value t137197 = self; ({ const Value t137198[] = {K_63838, Value(z_63842), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t137197, NM(297), SITE(93426), t137198, uint32_t(3)); }); }); set(c2_63840, NM(27), t137199, SITE(93427)); t137199; });
(void)({ const Value t137200 = c2_63840; invoke(t137200, NM(180), SITE(93428), nullptr, uint32_t(0)); });
(void)({ const Value t137201 = c2_63840; ({ const Value t137202[] = {Value(0.23), Value(0.42)}; invoke(t137201, NM(187), SITE(93429), t137202, uint32_t(2)); }); });
(void)({ const Value t137203 = c2_63840; ({ const Value t137204[] = {Value(0.37), Value(0.38)}; invoke(t137203, NM(186), SITE(93430), t137204, uint32_t(2)); }); });
(void)({ const Value t137205 = c2_63840; ({ const Value t137206[] = {Value(0.23), Value(0.36)}; invoke(t137205, NM(186), SITE(93431), t137206, uint32_t(2)); }); });
(void)({ const Value t137207 = c2_63840; invoke(t137207, NM(182), SITE(93432), nullptr, uint32_t(0)); });
(void)({ const Value t137208 = c2_63840; invoke(t137208, NM(40), SITE(93433), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t137209 = was_63846; set(c2_63840, NM(30), t137209, SITE(93434)); t137209; });
return undefined;
}
// hand7 54858
Value f10292(double u_65138, double l_65139, double w_65140, Value c2_65141, Value p_65132) { Globals& G = *now_; if (missing(c2_65141)) c2_65141 = G.INK4_1760; 
return ({ const Value t139739 = p_65132; ({ const Value t139740[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_65138 * G.TAU29_1756)) * l_65139)), Value((std::cos((u_65138 * G.TAU29_1756)) * l_65139))})}), c2_65141, Value(w_65140)}; invoke(t139739, NM(204), SITE(95343), t139740, uint32_t(3)); }); });
}
// leaf 55023
Value w10328(const Call& c) { (void)c;     Value p_65220 = c[0]; Value h4_65221 = c[1]; 
(void)({ const Value t139976 = p_65220; ({ const Value t139977[] = {glue({TX(1801), Value((num(h4_65221) * 0.1)), TX(231), Value((num(h4_65221) * 0.5)), TX(231), Value(((-num(h4_65221)) * 0.08)), TX(231), h4_65221}), Value(0.0), TX(7293), Value(0.012)}; invoke(t139976, NM(248), SITE(95475), t139977, uint32_t(4)); }); });
for (Walk t139978(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t139978.next();) { const Value t139979 = listOf(t139978.now()); Value y_65222 = element(t139979, 0.0); Value d_65223 = element(t139979, 1.0);
(void)({ const Value t139980 = p_65220; ({ const Value t139981[] = {glue({TX(4128), Value((num(h4_65221) * num(y_65222))), TX(7294), Value(((num(d_65223) * num(h4_65221)) * 0.16)), TX(231), Value((num(h4_65221) * 0.16)), TX(231), Value(((num(d_65223) * num(h4_65221)) * 0.34)), TX(231), Value((num(h4_65221) * 0.04)), TX(7294), Value((((-num(d_65223)) * num(h4_65221)) * 0.14)), TX(231), Value(((-num(h4_65221)) * 0.16)), TX(231), Value((((-num(d_65223)) * num(h4_65221)) * 0.34)), TX(231), Value(((-num(h4_65221)) * 0.04)), TX(3766)}), TX(4422), TX(7295), Value(0.005)}; invoke(t139980, NM(248), SITE(95476), t139981, uint32_t(4)); }); });
}
return undefined;
}
// clamp10 55837
Value w10384(const Call& c) { (void)c;     Value x_65380 = c[0]; Value t140305 = c[1]; if (t140305.undef()) t140305 = Value(0.0); Value a2_65381 = t140305; Value t140306 = c[2]; if (t140306.undef()) t140306 = Value(1.0); Value b_65382 = t140306; 
return (less(x_65380, a2_65381, 0) ? a2_65381 : (less(x_65380, b_65382, 1) ? b_65382 : x_65380));
}
// roll 55865
Value w10387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_65385 = c[0]; Value kind3_65386 = c[1]; Value X_65387 = c[2]; Value z_65388 = c[3]; Value v_65389 = c[4]; Value ds_65390 = c[5]; Value much2_65391 = c[6]; Value col_65392 = c[7]; Value dir_65393 = c[8]; 
Value rnd5_65394 = get(self, NM(1305), SITE(95667)); Value H6_65395 = element(G.HOW4_1873, kind3_65386); double a2_65396 = std::fabs(num(v_65389)); double q2_65397 = (num(({ const Value t140317[] = {Value(((a2_65396 - 3.0) / 16.0))}; call(G.clamp10_1869, undefined, t140317, uint32_t(1)); })) * num(much2_65391)); Value e_65398 = ({ const Value t140320 = ({ const Value t140318 = get(self, NM(2820), SITE(95668)); ({ const Value t140319[] = {who3_65385}; invoke(t140318, NM(197), SITE(95669), t140319, uint32_t(1)); }); }); truthy(t140320) ? t140320 : listed({call(rnd5_65394, undefined, nullptr, uint32_t(0)), call(rnd5_65394, undefined, nullptr, uint32_t(0))}); });
if ((q2_65397 <= 0.0)) {
return undefined;
}
(void)({ const Value t140321 = e_65398; const Value t140322 = Value(0.0); const Value t140323 = element(t140321, t140322); const Value t140324 = add(t140323, Value(((num(get(H6_65395, NM(821), SITE(95670))) * num(ds_65390)) * q2_65397))); put(t140321, t140322, t140324); t140324; });
(void)({ const Value t140325 = e_65398; const Value t140326 = Value(1.0); const Value t140327 = element(t140325, t140326); const Value t140328 = add(t140327, Value(((num(get(H6_65395, NM(3031), SITE(95671))) * num(ds_65390)) * q2_65397))); put(t140325, t140326, t140328); t140328; });
(void)({ const Value t140329 = get(self, NM(2820), SITE(95672)); ({ const Value t140330[] = {who3_65385, e_65398}; invoke(t140329, NM(200), SITE(95673), t140330, uint32_t(2)); }); });
if (less(get(get(self, NM(2820), SITE(95674)), NM(198), SITE(95675)), Value(80.0), 1)) {
(void)({ const Value t140331 = get(self, NM(2820), SITE(95676)); invoke(t140331, NM(199), SITE(95677), nullptr, uint32_t(0)); });
}
Value put7_65399 = Value(function(w10388, "put7", 2, {rnd5_65394, ds_65390, kind3_65386, Value(a2_65396), H6_65395, X_65387, dir_65393, z_65388, v_65389, col_65392, self}, 2));
for (Walk t140332(listed({Value(0.0), Value(1.0)})); t140332.next();) { Value i_65407 = t140332.now();
{
double n3_65408 = 0.0;
while (less(element(e_65398, i_65407), Value(0.0), 1)) {
{
(void)({ const Value t140333 = e_65398; const Value t140334 = i_65407; const Value t140335 = element(t140333, t140334); const double t140336 = (num(t140335) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_65394, undefined, nullptr, uint32_t(0))))))))); put(t140333, t140334, Value(t140336)); t140336; });
(n3_65408 = (n3_65408 + 1.0));
}
}
if (truthy(n3_65408)) {
(void)({ const Value t140337[] = {Value(equal(i_65407, Value(1.0))), Value(Jmin(n3_65408, 9.0))}; call(put7_65399, undefined, t140337, uint32_t(2)); });
}
}
}
return undefined;
}
// path2 56034
Value w10407(const Call& c) { (void)c;     Value K_65553 = c[0]; Value R5_65554 = c[1]; Value z_65555 = c[2]; Value on13_65556 = c[3]; Value t140641 = c[4]; if (t140641.undef()) t140641 = Value(0.0); Value up6_65557 = t140641; 
const Value t140642 = K_65553; needObject(t140642); Value c2_65558 = get(t140642, NM(160), SITE(95956)); Value PX_65559 = get(t140642, NM(323), SITE(95957)); Value PY_65560 = get(t140642, NM(324), SITE(95958));
bool pen7_65561 = false;
{ double i_65562 = 0.0;
for (; ({ double t140644 = i_65562; less(Value(t140644), get(R5_65554, NM(1338), SITE(95959)), 2); }); (i_65562 = (i_65562 + 1.0))) {
{
if (truthy(({ const Value t140646 = on13_65556; !truthy(t140646) ? t140646 : Value(!truthy(({ const Value t140645[] = {Value(i_65562)}; call(on13_65556, undefined, t140645, uint32_t(1)); }))); }))) {
{
(void)(pen7_65561 = false);
continue;
}
}
Value X_65563 = ({ Value t140648 = get(R5_65554, NM(148), SITE(95960)); add(t140648, Value(({ double t140647 = i_65562; (t140647 * num(get(R5_65554, NM(1336), SITE(95961)))); }))); }); Value q2_65564 = (equal(Value(kindOf(z_65555)), TX(1839)) ? z_65555 : ({ const Value t140649[] = {Value(i_65562)}; call(z_65555, undefined, t140649, uint32_t(1)); })); Value x_65565 = ({ const Value t140650[] = {X_65563, q2_65564}; call(PX_65559, undefined, t140650, uint32_t(2)); }); Value y_65566 = ({ const Value t140651[] = {add(({ Value t140652 = get(R5_65554, NM(794), SITE(95962)); element(t140652, i_65562); }), up6_65557), q2_65564}; call(PY_65560, undefined, t140651, uint32_t(2)); });
if (pen7_65561) { (void)({ const Value t140653 = c2_65558; ({ const Value t140654[] = {x_65565, y_65566}; invoke(t140653, NM(186), SITE(95963), t140654, uint32_t(2)); }); });
 } else { (void)({ const Value t140655 = c2_65558; ({ const Value t140656[] = {x_65565, y_65566}; invoke(t140655, NM(187), SITE(95964), t140656, uint32_t(2)); }); });
 }
(void)(pen7_65561 = true);
}
} }
return undefined;
}
// function 56805
Value w10436(const Call& c) { (void)c;     Value v_65712 = c[0]; 
return Value(std::exp((-Jpow((num(v_65712) / 62.0), 1.9))));
}
// borgo 63066
Value w10560(const Call& c) { Globals& G = *now_; (void)c;     Value K_66454 = c[0]; Value i_66455 = c[1]; Value T5_66456 = c[2]; 
Value A3_66457 = (truthy(({ const Value t142413[] = {K_66454}; call(G.river3_2033, undefined, t142413, uint32_t(1)); })) ? ({ const Value t142412[] = {K_66454, i_66455, T5_66456, Value(12.0)}; call(G.across_2039, undefined, t142412, uint32_t(4)); }) : made(SHAPE(1644), {T5_66456}));
if (!truthy(A3_66457)) {
return undefined;
}
Value P15_66458 = ({ const Value t142414[] = {K_66454, get(A3_66457, NM(562), SITE(96961)), made(SHAPE(231), {Value((less(({ const Value t142415 = T5_66456; ({ const Value t142416[] = {Value(1.0)}; invoke(t142415, NM(158), SITE(96962), t142416, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2044, undefined, t142414, uint32_t(3)); }); double n3_66459 = (11.0 + double(i32((num(({ const Value t142417 = T5_66456; ({ const Value t142418[] = {Value(2.0)}; invoke(t142417, NM(158), SITE(96963), t142418, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_66460 = 3.0;
for (; (q2_66460 >= 0.0); (q2_66460 = (q2_66460 - 1.0))) {
{
double k_66461 = (n3_66459 - (q2_66460 * 2.0));
{ double e_66462 = 0.0;
for (; (e_66462 < k_66461); (e_66462 = (e_66462 + 1.0))) {
{
double a2_66463 = ({ double t142424 = ((e_66462 - (k_66461 / 2.0)) * 11.4); (t142424 + (5.0 * num(({ const Value t142421 = T5_66456; ({ const Value t142422[] = {Value(({ double t142423 = (q2_66460 * 20.0); (t142423 + e_66462); }))}; invoke(t142421, NM(158), SITE(96964), t142422, uint32_t(1)); }); })))); }); double b_66464 = ({ double t142427 = (q2_66460 * 8.5); (t142427 + (2.5 * num(({ const Value t142425 = T5_66456; ({ const Value t142426[] = {Value((40.0 + e_66462)), Value(q2_66460)}; invoke(t142425, NM(158), SITE(96965), t142426, uint32_t(2)); }); })))); });
if (less(({ const Value t142428 = T5_66456; ({ const Value t142429[] = {Value((60.0 + e_66462)), Value(q2_66460)}; invoke(t142428, NM(158), SITE(96966), t142429, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t142430[] = {P15_66458, Value((a2_66463 + 4.0)), Value(b_66464), Value(13.0), Value(double(i32(e_66462) & i32(3.0)))}; call(G.cypress_2042, undefined, t142430, uint32_t(5)); });
continue;
}
}
(void)({ const Value t142431[] = {P15_66458, Value(a2_66463), Value((b_66464 - (5.0 * double((q2_66460 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t142432 = T5_66456; ({ const Value t142433[] = {Value((80.0 + e_66462)), Value(q2_66460)}; invoke(t142432, NM(158), SITE(96967), t142433, uint32_t(2)); }); }))))), Value(({ double t142436 = (2.0 + double(i32((num(({ const Value t142434 = T5_66456; ({ const Value t142435[] = {Value((90.0 + e_66462)), Value(q2_66460)}; invoke(t142434, NM(158), SITE(96968), t142435, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t142436 + ((q2_66460 > 0.0) ? 1.0 : 0.0)); })), ({ Value t142438 = ({ Value t142437 = get(i_66455, NM(137), SITE(96969)); add(t142437, Value((e_66462 * 7.0))); }); add(t142438, Value((q2_66460 * 41.0))); }), made(SHAPE(1645), {Value(((q2_66460 == 0.0) && less(get(T5_66456, NM(265), SITE(96970)), Value(0.8), 1)))})}; call(G.casa_2045, undefined, t142431, uint32_t(7)); });
}
} }
if ((q2_66460 == 2.0)) {
(void)({ const Value t142439[] = {P15_66458, Value((6.0 + (20.0 * (num(({ const Value t142440 = T5_66456; ({ const Value t142441[] = {Value(4.0)}; invoke(t142440, NM(158), SITE(96971), t142441, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_66455, NM(137), SITE(96972)), Value(double(i32((num(({ const Value t142442 = T5_66456; ({ const Value t142443[] = {Value(5.0)}; invoke(t142442, NM(158), SITE(96973), t142443, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_2046, undefined, t142439, uint32_t(7)); });
}
}
} }
(void)({ const Value t142444 = P15_66458; ({ const Value t142445[] = {Value(((-n3_66459) * 6.0)), Value((-1.6)), Value((n3_66459 * 12.4)), Value(2.0), G.STONE2_2036}; invoke(t142444, NM(113), SITE(96974), t142445, uint32_t(5)); }); });
{ double e_66465 = 0.0;
for (; truthy(({ const bool t142447 = (e_66465 < 7.0); !t142447 ? Value(t142447) : get(A3_66457, NM(121), SITE(96975)); })); (e_66465 = (e_66465 + 1.0))) {
{
double a2_66466 = (((-n3_66459) * 5.6) + ((e_66465 * n3_66459) * 1.8));
(void)({ const Value t142448 = P15_66458; ({ const Value t142449[] = {listed({listed({Value(a2_66466), Value((-1.5))}), listed({Value((a2_66466 + 0.6)), Value((-2.6))}), listed({Value((a2_66466 + 5.0)), Value((-2.6))}), listed({Value((a2_66466 + 6.0)), Value((-1.4))})}), ({ Value t142450 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t142450, Jmod(e_66465, 3.0)); }), Value(false)}; invoke(t142448, NM(275), SITE(96976), t142449, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_66457, NM(121), SITE(96977)))) {
(void)({ const Value t142451[] = {K_66454, P15_66458, Value(((-n3_66459) * 6.0)), Value((n3_66459 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_471, undefined, t142451, uint32_t(6)); });
}
return undefined;
}
// H6 64026
Value f10651(double u_67045, Value K_67033, Value i_67034, double d_67036) { 
return add(add(({ const Value t144201 = get(K_67033, NM(79), SITE(98080)); ({ const Value t144202[] = {f10650(u_67045, i_67034, d_67036), Value(f10649(u_67045))}; invoke(t144201, NM(54), SITE(98081), t144202, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_67045 * 21.0))))));
}
// species 64663
Value w10732(const Call& c) { (void)c;     Value r_67389 = c[0]; 
return (less(r_67389, Value(0.5), 0) ? listed({TX(91), Value(6.0), Value(12.0)}) : (less(r_67389, Value(0.8), 0) ? listed({TX(1857), Value(12.0), Value(22.0)}) : listed({TX(97), Value(1.2), Value(3.0)})));
}
// function 65477
Value w10811(const Call& c) { Globals& G = *now_; (void)c;     Value e_67730 = c[0]; 
return ({ const Value t145486 = ({ const Value t145485[] = {e_67730}; call(G.open4_2143, undefined, t145485, uint32_t(1)); }); !truthy(t145486) ? t145486 : Value(less(get(get(e_67730, NM(151), SITE(98881)), NM(42), SITE(98882)), Value(1450.0), 1)); });
}
// prickly 65930
Value w10871(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145973[] = {Value(6.0), G.prickly_2178}; call(G.set4_2170, undefined, t145973, uint32_t(2)); });
}
// function 68645
Value w11087(const Call& c) { Globals& G = *now_; (void)c;     Value e_69045 = c[0]; 
return ({ const Value t148836 = ({ const Value t148835[] = {e_69045}; call(G.warm8_2279, undefined, t148835, uint32_t(1)); }); !truthy(t148836) ? t148836 : Value(less(get(get(e_69045, NM(151), SITE(100956)), NM(135), SITE(100957)), Value(22.0), 1)); });
}
// regions6 69183
Value w11111(const Call& c) { Globals& G = *now_; (void)c;     Value R5_69107 = c[0]; Value plain11_69108 = c[1]; 
const Value t148916 = R5_69107; needObject(t148916); Value basin2_69109 = get(t148916, NM(3075), SITE(100972)); Value mojave_69110 = get(t148916, NM(1708), SITE(100973)); Value town2_69111 = get(t148916, NM(130), SITE(100974)); Value interstate_69112 = get(t148916, NM(3070), SITE(100975)); Value strip5_69113 = get(t148916, NM(1205), SITE(100976)); Value suburb_69114 = get(t148916, NM(1682), SITE(100977));
return made(SHAPE(1702), {({ Obj* t148917 = object(27); copyInto(t148917, interstate_69112); t148917->put(NM(65), TX(7871)); t148917->put(NM(449), Value(640.0)); t148917->put(NM(71), Value(9000.0)); t148917->put(NM(504), Value(30.0)); t148917->put(NM(424), listed({Value(700.0), Value(1100.0)})); t148917->put(NM(505), Value(3.0)); t148917->put(NM(251), Value(4.0)); t148917->put(NM(625), Value(false)); t148917->put(NM(468), Value(12.0)); t148917->put(NM(1576), Value(3600.0)); t148917->put(NM(1882), get(G.SHAPE3_2229, NM(416), SITE(100978))); t148917->put(NM(392), listed({Value(170.0), Value(142.0), Value(106.0)})); t148917->put(NM(998), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t148917->put(NM(117), Value(0.16)); t148917->put(NM(250), Value(0.3)); t148917->put(NM(1394), Value(0.0)); t148917->put(NM(218), listed({listed({TX(7687), Value(0.5), Value(1.0), Value(0.12)})})); t148917->put(NM(330), Value(900.0)); t148917->put(NM(485), Value(1500.0)); t148917->put(NM(750), TX(206)); t148917->put(NM(478), listed({listed({TX(65), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t148917->put(NM(1039), Value(function(w11112, "species", 1, {}, 2))); t148917->put(NM(484), listed({listed({TX(7872), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7740), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(7873), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7672), Value(1700.0), Value(2700.0)}), listed({TX(7874), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(7872), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7739), Value(80.0), Value(110.0), Value(1.0)})})); t148917->put(NM(522), listed({listed({TX(7062), Value(3.0)}), listed({TX(7063), Value(1.6)}), listed({TX(7422), Value(1.0)}), listed({TX(6604), Value(1.0)})})); t148917->put(NM(93), listed({listed({TX(1890), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1702), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2302}), listed({TX(7648), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1892), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1299), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7875), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7876), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(7877), Value(1.0), Value(0.0), Value(0.0)})})); t148917->put(NM(1469), listed({listed({TX(7809), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2299})})); Value{t148917}; }), ({ Obj* t148918 = object(14); copyInto(t148918, strip5_69113); t148918->put(NM(65), TX(7878)); t148918->put(NM(475), TX(39)); t148918->put(NM(3093), Value(true)); t148918->put(NM(742), Value(false)); t148918->put(NM(2240), Value(false)); t148918->put(NM(449), Value(610.0)); t148918->put(NM(464), Value(0.9)); t148918->put(NM(486), listed({Value(350.0), Value(600.0)})); t148918->put(NM(61), Value(1.7)); t148918->put(NM(1576), Value(480.0)); t148918->put(NM(484), listed({listed({TX(7879), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(6701), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7880), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(7881), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(7879), Value(63.0), Value(68.0), Value(1.0)})})); t148918->put(NM(93), listed({listed({TX(4660), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7728), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6612), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7730), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7731), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7732), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7733), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1892), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7648), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(946), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7407), Value(1.4), Value(0.0), Value(0.0)})})); t148918->put(NM(1469), listed({listed({TX(7735), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7734), Value(1.0), Value(0.0), Value(0.0)})})); Value{t148918}; }), ({ Obj* t148919 = object(53); t148919->put(NM(3046), Value(true)); copyInto(t148919, basin2_69109); t148919->put(NM(65), TX(7882)); t148919->put(NM(530), Value(0.2)); t148919->put(NM(509), Value(false)); t148919->put(NM(449), Value(G.RIM2_2288)); t148919->put(NM(71), Value(5200.0)); t148919->put(NM(504), Value(9.0)); t148919->put(NM(424), listed({Value(420.0), Value(640.0)})); t148919->put(NM(505), Value(2.0)); t148919->put(NM(251), Value(4.4)); t148919->put(NM(442), Value(60.0)); t148919->put(NM(443), Value(30.0)); t148919->put(NM(158), listed({Value(320.0), Value(1900.0)})); t148919->put(NM(464), Value(0.34)); t148919->put(NM(468), Value(16.0)); t148919->put(NM(302), Value(4.4)); t148919->put(NM(376), Value((-0.1))); t148919->put(NM(1505), Value(0.0)); t148919->put(NM(1572), TX(2020)); t148919->put(NM(1882), get(G.SHAPE4_2296, NM(227), SITE(100979))); t148919->put(NM(497), Value(72.0)); t148919->put(NM(1021), TX(641)); t148919->put(NM(490), Value(false)); t148919->put(NM(1448), Value(false)); t148919->put(NM(1462), Value(true)); t148919->put(NM(625), Value(false)); t148919->put(NM(364), Value(false)); t148919->put(NM(450), Value(1500.0)); t148919->put(NM(448), made(SHAPE(1111), {Value(600.0)})); t148919->put(NM(1461), Value(3600.0)); t148919->put(NM(491), Value(true)); t148919->put(NM(812), Value(0.0)); t148919->put(NM(1385), listed({Value(128.0), Value(118.0), Value(92.0)})); t148919->put(NM(392), listed({Value(156.0), Value(142.0), Value(108.0)})); t148919->put(NM(998), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t148919->put(NM(1449), Value(0.0)); t148919->put(NM(365), listed({Value(206.0), Value(190.0), Value(160.0)})); t148919->put(NM(79), listed({Value(0.004), Value(60.0)})); t148919->put(NM(218), listed({listed({TX(1912), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(7688), Value(0.3), Value(0.6), Value(0.05)})})); t148919->put(NM(250), Value(1.15)); t148919->put(NM(117), Value(0.0)); t148919->put(NM(1394), Value(0.0)); t148919->put(NM(1447), listed({Value(170.0), Value(160.0), Value(108.0)})); t148919->put(NM(478), Value(array())); t148919->put(NM(1039), Value(function(w11113, "species", 3, {}, 2))); t148919->put(NM(522), ({ const Value t148920 = listed({listed({TX(7720), Value(0.0)}), listed({TX(7422), Value(2.0)}), listed({TX(7702), Value(1.6)}), listed({TX(6604), Value(2.0)}), listed({TX(7063), Value(0.6)}), listed({TX(6603), Value(1.4)})}); ({ const Value t148921[] = {Value(1.0)}; invoke(t148920, NM(232), SITE(100980), t148921, uint32_t(1)); }); })); t148919->put(NM(484), listed({listed({TX(7883), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7884), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7883), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7885), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7883), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7886), Value(42.0), Value(43.0), Value(1.0)})})); t148919->put(NM(486), listed({Value(900.0), Value(1500.0)})); t148919->put(NM(330), Value(1100.0)); t148919->put(NM(485), Value(1300.0)); t148919->put(NM(93), listed({listed({TX(7773), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2299}), listed({TX(7774), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(7720), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2302}), listed({TX(946), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2302}), listed({TX(7837), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2302}), listed({TX(7407), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2299}), listed({TX(1892), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7681), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2300}), listed({TX(7877), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2302}), listed({TX(7703), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2302})})); t148919->put(NM(1469), listed({listed({TX(7730), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2302})})); Value{t148919}; }), ({ Obj* t148922 = object(49); copyInto(t148922, mojave_69110); t148922->put(NM(65), TX(7887)); t148922->put(NM(530), Value(1.5)); t148922->put(NM(449), Value((G.RIVER_2289 + 5.4))); t148922->put(NM(71), Value(2400.0)); t148922->put(NM(504), Value(0.8)); t148922->put(NM(424), listed({Value(320.0), Value(460.0)})); t148922->put(NM(505), Value(1.6)); t148922->put(NM(251), Value(6.0)); t148922->put(NM(442), Value(50.0)); t148922->put(NM(443), Value(26.0)); t148922->put(NM(158), listed({Value(240.0), Value(1500.0)})); t148922->put(NM(464), Value(0.22)); t148922->put(NM(468), Value(20.0)); t148922->put(NM(302), Value(3.0)); t148922->put(NM(450), Value((G.RIVER_2289 + 4.5))); t148922->put(NM(376), Value((-0.5))); t148922->put(NM(448), made(SHAPE(1111), {Value(G.RIVER_2289)})); t148922->put(NM(366), G.BANK4_2297); t148922->put(NM(1572), TX(1982)); t148922->put(NM(1882), get(G.SHAPE4_2296, NM(448), SITE(100981))); t148922->put(NM(497), Value(72.0)); t148922->put(NM(1021), TX(641)); t148922->put(NM(490), Value(false)); t148922->put(NM(625), Value(false)); t148922->put(NM(364), Value(false)); t148922->put(NM(491), Value(true)); t148922->put(NM(478), Value(array())); t148922->put(NM(199), listed({Value(50.0), Value(220.0)})); t148922->put(NM(1505), Value(0.0)); t148922->put(NM(1385), listed({Value(160.0), Value(100.0), Value(78.0)})); t148922->put(NM(1462), Value(true)); t148922->put(NM(330), Value(1000.0)); t148922->put(NM(485), Value(1500.0)); t148922->put(NM(392), listed({Value(178.0), Value(128.0), Value(98.0)})); t148922->put(NM(998), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t148922->put(NM(1449), Value(0.0)); t148922->put(NM(365), listed({Value(164.0), Value(96.0), Value(74.0)})); t148922->put(NM(79), listed({Value(0.01), Value(60.0)})); t148922->put(NM(218), listed({listed({TX(7687), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7689), Value(0.3), Value(0.7), Value(0.08)})})); t148922->put(NM(250), Value(0.5)); t148922->put(NM(117), Value(0.0)); t148922->put(NM(1394), Value(0.1)); t148922->put(NM(1447), listed({Value(170.0), Value(150.0), Value(96.0)})); t148922->put(NM(1039), Value(function(w11114, "species", 1, {}, 2))); t148922->put(NM(522), listed({listed({TX(7422), Value(2.0)}), listed({TX(7702), Value(1.4)}), listed({TX(6603), Value(2.0)}), listed({TX(6604), Value(1.0)})})); t148922->put(NM(484), listed({listed({TX(7888), Value(110.0), Value(130.0)}), listed({TX(7889), Value(43.0), Value(44.0)}), listed({TX(7888), Value(110.0), Value(130.0)}), listed({TX(7889), Value(43.0), Value(44.0)})})); t148922->put(NM(93), listed({listed({TX(7890), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2299}), listed({TX(7700), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2299}), listed({TX(7719), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2302}), listed({TX(7760), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2299}), listed({TX(7714), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(946), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2302}), listed({TX(7699), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk4_2301}), listed({TX(7681), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2300}), listed({TX(1892), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1101), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2303})})); t148922->put(NM(1469), listed({listed({TX(7720), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2302})})); Value{t148922}; })});
}
// hangars 70434
Value w11226(const Call& c) { Globals& G = *now_; (void)c;     Value K_69824 = c[0]; Value i_69825 = c[1]; Value T5_69826 = c[2]; 
Value P15_69827 = ({ const Value t150796[] = {K_69824, T5_69826, made(SHAPE(1332), {({ const Value t150797 = K_69824; ({ const Value t150798[] = {Value(0.9), get(T5_69826, NM(265), SITE(102112))}; invoke(t150797, NM(34), SITE(102113), t150798, uint32_t(2)); }); }), Value((less(({ const Value t150799 = T5_69826; ({ const Value t150800[] = {Value(1.0)}; invoke(t150799, NM(158), SITE(102114), t150800, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150796, uint32_t(3)); });
{ double e_69828 = 0.0;
for (; (e_69828 < 3.0); (e_69828 = (e_69828 + 1.0))) {
{
double a2_69829 = ((-78.0) + (e_69828 * 50.0)); Value q2_69830 = ({ Value t150802 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t150802, e_69828); }); Value l_69831 = listed({listed({Value(a2_69829), Value((-3.0))}), listed({Value(a2_69829), Value(7.0)})});
{ double k_69832 = 0.0;
for (; (k_69832 <= 10.0); (k_69832 = (k_69832 + 1.0))) {
(void)({ const Value t150804 = l_69831; ({ const Value t150805[] = {listed({Value((a2_69829 + ((44.0 * k_69832) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_69832) / 10.0)))))})}; invoke(t150804, NM(2), SITE(102115), t150805, uint32_t(1)); }); });
} }
(void)({ const Value t150806 = l_69831; ({ const Value t150807[] = {listed({Value((a2_69829 + 44.0)), Value((-3.0))})}; invoke(t150806, NM(2), SITE(102116), t150807, uint32_t(1)); }); });
(void)({ const Value t150808 = P15_69827; ({ const Value t150809[] = {l_69831, q2_69830}; invoke(t150808, NM(275), SITE(102117), t150809, uint32_t(2)); }); });
(void)({ const Value t150810 = P15_69827; ({ const Value t150811[] = {Value((a2_69829 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t150812 = e_69828; (t150812 == Jmod(num(get(i_69825, NM(137), SITE(102118))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t150810, NM(113), SITE(102119), t150811, uint32_t(5)); }); });
if (({ double t150813 = e_69828; !(t150813 == Jmod(num(get(i_69825, NM(137), SITE(102120))), 3.0)); })) {
(void)({ const Value t150814 = P15_69827; ({ const Value t150815[] = {({ const Value t150816 = global(NM(175), SITE(102121)); ({ const Value t150817[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11227, "", 2, {Value(a2_69829)}, 2))}; invoke(t150816, NM(131), SITE(102122), t150817, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t150814, NM(276), SITE(102123), t150815, uint32_t(3)); }); });
} else {
{
(void)({ const Value t150818[] = {P15_69827, Value((a2_69829 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_2332, undefined, t150818, uint32_t(4)); });
(void)({ const Value t150819 = P15_69827; ({ const Value t150820[] = {Value((a2_69829 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t150819, NM(289), SITE(102124), t150820, uint32_t(5)); }); });
}
}
(void)({ const Value t150821 = P15_69827; ({ const Value t150822[] = {({ Value t150823 = listed({TX(4667), TX(5709), TX(6494)}); element(t150823, e_69828); }), Value((a2_69829 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t150821, NM(39), SITE(102125), t150822, uint32_t(5)); }); });
(void)({ const Value t150824 = P15_69827; ({ const Value t150825[] = {Value((a2_69829 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t150824, NM(287), SITE(102126), t150825, uint32_t(4)); }); });
}
} }
(void)({ const Value t150826 = P15_69827; ({ const Value t150827[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t150826, NM(113), SITE(102127), t150827, uint32_t(5)); }); });
(void)({ const Value t150828 = P15_69827; ({ const Value t150829[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_69825, NM(137), SITE(102128))}; invoke(t150828, NM(284), SITE(102129), t150829, uint32_t(9)); }); });
return undefined;
}
// doer 70920
Value w11281(const Call& c) { Globals& G = *now_; (void)c;     Value K_70135 = c[0]; Value q2_70136 = c[1]; Value d_70137 = c[2]; Value o_70138 = c[3]; Value t151690 = c[4]; if (t151690.undef()) t151690 = Value(0.0); Value i_70139 = t151690; 
if ((less(get(get(K_70135, NM(192), SITE(102642)), NM(378), SITE(102643)), Value((-14.0)), 0) && !truthy(get(o_70138, NM(352), SITE(102644))))) {
return undefined;
}
Value z_70140 = get(q2_70136, NM(139), SITE(102645)); Value X_70141 = add(get(q2_70136, NM(78), SITE(102646)), d_70137); Value x_70142 = ({ const Value t151691 = K_70135; ({ const Value t151692[] = {X_70141, z_70140}; invoke(t151691, NM(323), SITE(102647), t151692, uint32_t(2)); }); }); Value y_70143 = (less(z_70140, Value(52.0), 0) ? ({ const Value t151693 = K_70135; ({ const Value t151694[] = {({ const Value t151695 = get(K_70135, NM(150), SITE(102648)); ({ const Value t151696[] = {X_70141}; invoke(t151695, NM(42), SITE(102649), t151696, uint32_t(1)); }); }), z_70140}; invoke(t151693, NM(324), SITE(102650), t151694, uint32_t(2)); }); }) : add(({ const Value t151697 = K_70135; ({ const Value t151698[] = {({ const Value t151699 = get(K_70135, NM(79), SITE(102651)); ({ const Value t151700[] = {X_70141, z_70140}; invoke(t151699, NM(54), SITE(102652), t151700, uint32_t(2)); }); }), z_70140}; invoke(t151697, NM(324), SITE(102653), t151698, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t151701[] = {K_70135, z_70140, x_70142, y_70143, add(Value((num(get(q2_70136, NM(141), SITE(102654))) * 3.0)), i_70139), o_70138}; call(G.manAt_2344, undefined, t151701, uint32_t(6)); });
return undefined;
}
// dogwalk 71398
Value w11337(const Call& c) { (void)c;     Value K_70460 = c[0]; Value q2_70461 = c[1]; Value T5_70462 = c[2]; 
if (less(get(get(K_70460, NM(151), SITE(103115)), NM(134), SITE(103116)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t152391 = K_70460; ({ const Value t152392[] = {q2_70461, Value(26.0), Value(1.2), ({ Obj* t152393 = object(2); copyInto(t152393, ({ const Value t152394 = K_70460; ({ const Value t152395[] = {get(q2_70461, NM(141), SITE(103117))}; invoke(t152394, NM(379), SITE(103118), t152395, uint32_t(1)); }); })); t152393->put(NM(104), Value(1.0)); Value{t152393}; }), TX(841), (less(({ const Value t152398 = T5_70462; ({ const Value t152399[] = {Value(2.0)}; invoke(t152398, NM(158), SITE(103121), t152399, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t152396 = K_70460; ({ const Value t152397[] = {add(get(q2_70461, NM(141), SITE(103119)), Value(9.0))}; invoke(t152396, NM(379), SITE(103120), t152397, uint32_t(1)); }); }) : Value(0.0))}; invoke(t152391, NM(1515), SITE(103122), t152392, uint32_t(6)); }); });
return undefined;
}
// h4 73538
Value f11523(double n4_71531, Value s2_71526) { Globals& G = *now_; 
return ({ const Value t154984[] = {s2_71526, Value(n4_71531)}; call(G.hash_260, undefined, t154984, uint32_t(2)); });
}
// maize 73659
Value w11559(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155129[] = {Value(5.0), G.maize_2408}; call(G.set6_2392, undefined, t155129, uint32_t(2)); });
}
// window2 73688
Value w11570(const Call& c) { Globals& G = *now_; (void)c;     Value K_71661 = c[0]; Value P15_71662 = c[1]; Value x_71663 = c[2]; Value y_71664 = c[3]; Value w_71665 = c[4]; Value h4_71666 = c[5]; Value col_71667 = c[6]; Value s2_71668 = c[7]; Value lit7_71669 = c[8]; Value line9_71670 = c[9]; 
(void)({ const Value t155150 = P15_71662; ({ const Value t155151[] = {x_71663, y_71664, w_71665, h4_71666, col_71667, line9_71670}; invoke(t155150, NM(113), SITE(104676), t155151, uint32_t(6)); }); });
double a2_71671 = (less(lit7_71669, Value(0.0), 1) ? (num(lit7_71669) * num(({ const Value t155152 = get(K_71661, NM(192), SITE(104677)); ({ const Value t155153[] = {({ const Value t155154[] = {s2_71668, Value(773.0)}; call(G.hash_260, undefined, t155154, uint32_t(2)); }), ({ const Value t155155[] = {s2_71668, Value(774.0)}; call(G.hash_260, undefined, t155155, uint32_t(2)); })}; invoke(t155152, NM(299), SITE(104678), t155153, uint32_t(2)); }); }))) : 0.0);
if ((a2_71671 > 0.01)) {
(void)({ const Value t155156 = P15_71662; ({ const Value t155157[] = {x_71663, y_71664, w_71665, h4_71666, ({ const Value t155158 = K_71661; ({ const Value t155159[] = {G.WARM12_2425, Value((0.92 * a2_71671))}; invoke(t155158, NM(263), SITE(104679), t155159, uint32_t(2)); }); }), Value(false)}; invoke(t155156, NM(113), SITE(104680), t155157, uint32_t(6)); }); });
}
return undefined;
}
// jackal 74088
Value w11619(const Call& c) { Globals& G = *now_; (void)c;     Value K_71887 = c[0]; Value q2_71888 = c[1]; Value T5_71889 = c[2]; 
(void)f2760(K_71887, q2_71888, T5_71889, TX(8092), ({ const Value t155487[] = {T5_71889, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2437, undefined, t155487, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// function 74096
Value w11623(const Call& c) { (void)c;   const Value T5_71896 = c.fn->held_()[0];  Value o_71898 = c[0]; 
return ({ const Value t155505 = T5_71896; ({ const Value t155506[] = {o_71898}; invoke(t155505, NM(182), SITE(104873), t155506, uint32_t(1)); }); });
}
// each 74102
Value w11625(const Call& c) { (void)c;     Value j_71903 = c[0]; 
return made(SHAPE(1794), {Value(equal(j_71903, Value(0.0)))});
}
// pot2 76214
Value f11854(double x_73026, double y_73027, double w_73028, Value q2_73029, Value P15_73022, Value mat5_73023) { 
return ({ const Value t159010 = P15_73022; ({ const Value t159011[] = {listed({listed({Value((x_73026 - (w_73028 * 0.24))), Value(y_73027)}), listed({Value((x_73026 - (w_73028 * 0.5))), Value((y_73027 + (w_73028 * 0.36)))}), listed({Value((x_73026 - (w_73028 * 0.36))), Value((y_73027 + (w_73028 * 0.74)))}), listed({Value((x_73026 - (w_73028 * 0.2))), Value((y_73027 + (w_73028 * 0.84)))}), listed({Value((x_73026 - (w_73028 * 0.27))), Value((y_73027 + (w_73028 * 0.95)))}), listed({Value((x_73026 + (w_73028 * 0.27))), Value((y_73027 + (w_73028 * 0.95)))}), listed({Value((x_73026 + (w_73028 * 0.2))), Value((y_73027 + (w_73028 * 0.84)))}), listed({Value((x_73026 + (w_73028 * 0.36))), Value((y_73027 + (w_73028 * 0.74)))}), listed({Value((x_73026 + (w_73028 * 0.5))), Value((y_73027 + (w_73028 * 0.36)))}), listed({Value((x_73026 + (w_73028 * 0.24))), Value(y_73027)})}), ({ const Value t159012[] = {q2_73029}; call(mat5_73023, undefined, t159012, uint32_t(1)); })}; invoke(t159010, NM(275), SITE(107174), t159011, uint32_t(2)); }); });
}
// behind4 76383
Value w11874(const Call& c) { Globals& G = *now_; (void)c;     Value K_73092 = c[0]; 
return f2828(K_73092, made(SHAPE(1831), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w11875, "kinds", 1, {}, 2)), G.draw2_2494}));
}
// X 76520
Value f11892(Value a2_73150, Value x_73142, Value m3_73144, Value dir_73146) { 
return add(x_73142, Value(((num(a2_73150) * num(m3_73144)) * num(dir_73146))));
}
Value w11892(const Call& c) { (void)c; const Value x_73142 = c.fn->held_()[0]; const Value m3_73144 = c.fn->held_()[1]; const Value dir_73146 = c.fn->held_()[2]; return Value(f11892(c[0], x_73142, m3_73144, dir_73146)); }
// palm4 76679
Value w11916(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73283 = c[0]; 
double bend3_73284 = ((num(({ const Value t159584[] = {s2_73283, Value(1.0)}; call(G.hash_260, undefined, t159584, uint32_t(2)); })) - 0.5) * 0.5); Value m3_73285 = Value(array()); double n3_73287 = 7.0; Value bark2_73288 = Value(array());
{ double i_73292 = 0.0;
for (; (i_73292 <= n3_73287); (i_73292 = (i_73292 + 1.0))) {
(void)({ const Value t159586 = bark2_73288; ({ const Value t159587[] = {listed({Value(({ double t159588 = f11917((i_73292 / n3_73287), bend3_73284); (t159588 - (truthy(i_73292) ? 0.011 : 0.02)); })), Value(((i_73292 / n3_73287) * 0.8))})}; invoke(t159586, NM(2), SITE(107506), t159587, uint32_t(1)); }); });
} }
{ double i_73293 = n3_73287;
for (; (i_73293 >= 0.0); (i_73293 = (i_73293 - 1.0))) {
(void)({ const Value t159590 = bark2_73288; ({ const Value t159591[] = {listed({Value(({ double t159592 = f11917((i_73293 / n3_73287), bend3_73284); (t159592 + (truthy(i_73293) ? 0.011 : 0.02)); })), Value(((i_73293 / n3_73287) * 0.8))})}; invoke(t159590, NM(2), SITE(107507), t159591, uint32_t(1)); }); });
} }
(void)({ const Value t159593 = m3_73285; ({ const Value t159594[] = {bark2_73288}; invoke(t159593, NM(2), SITE(107508), t159594, uint32_t(1)); }); });
double k_73289 = (9.0 + double(i32((num(({ const Value t159595[] = {s2_73283, Value(2.0)}; call(G.hash_260, undefined, t159595, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_73294 = 0.0;
for (; (i_73294 < k_73289); (i_73294 = (i_73294 + 1.0))) {
{
double u_73295 = (i_73294 / (k_73289 - 1.0)); Value a2_73296 = ({ Value t159599 = ({ const Value t159597[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_73295)}; call(G.mix3_257, undefined, t159597, uint32_t(3)); }); add(t159599, Value((0.14 * (num(({ const Value t159598[] = {s2_73283, Value(i_73294), Value(3.0)}; call(G.hash_260, undefined, t159598, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t159600 = m3_73285; ({ const Value t159601[] = {({ const Value t159602[] = {Value(f11917(1.0, bend3_73284)), Value(0.8), a2_73296, Value((0.27 + (0.06 * num(({ const Value t159603[] = {s2_73283, Value(i_73294), Value(4.0)}; call(G.hash_260, undefined, t159603, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_73296)))))), Value(0.035)}; call(G.frond_2528, undefined, t159602, uint32_t(6)); })}; invoke(t159600, NM(2), SITE(107509), t159601, uint32_t(1)); }); });
}
} }
{ double e_73297 = 0.0;
for (; (e_73297 < 3.0); (e_73297 = (e_73297 + 1.0))) {
(void)({ const Value t159605 = m3_73285; ({ const Value t159606[] = {({ const Value t159607[] = {add(s2_73283, Value(e_73297)), Value(({ double t159608 = f11917(1.0, bend3_73284); (t159608 + ((e_73297 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_2527, undefined, t159607, uint32_t(6)); })}; invoke(t159605, NM(2), SITE(107510), t159606, uint32_t(1)); }); });
} }
Value g_73290 = ({ const Value t159609[] = {m3_73285}; call(G.many3_2523, undefined, t159609, uint32_t(1)); });
(void)({ const Value t159610 = bark2_73288; set(g_73290, NM(230), t159610, SITE(107511)); t159610; });
(void)({ const double t159611 = 14.0; set(g_73290, NM(1459), Value(t159611), SITE(107512)); t159611; });
(void)({ const Value t159612 = listed({listed({Value(((bend3_73284 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f11917(1.0, bend3_73284) - 0.02)), Value(0.72)}), listed({Value((f11917(1.0, bend3_73284) - 0.24)), Value(0.68)}), listed({Value((f11917(1.0, bend3_73284) - 0.2)), Value(0.86)}), listed({Value(f11917(1.0, bend3_73284)), Value(1.0)}), listed({Value((f11917(1.0, bend3_73284) + 0.2)), Value(0.88)}), listed({Value((f11917(1.0, bend3_73284) + 0.25)), Value(0.7)}), listed({Value((f11917(1.0, bend3_73284) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_73290, NM(363), t159612, SITE(107513)); t159612; });
return g_73290;
}
// put7 76738
Value f11922(double n3_73335, double w_73336, double y_73337, double rx_73338, double ry_73339, double k_73340, Value m3_73330, Value s2_73328, double lean5_73329) { Globals& G = *now_; 
{ double i_73341 = 0.0;
for (; (i_73341 < n3_73335); (i_73341 = (i_73341 + 1.0))) {
{
double u_73342 = ((n3_73335 > 1.0) ? ((((i_73341 + 0.5) / n3_73335) * 2.0) - 1.0) : 0.0);
(void)({ const Value t159686 = m3_73330; ({ const Value t159687[] = {({ const Value t159688[] = {Value((({ double t159689 = (num(s2_73328) * 11.0); (t159689 + i_73341); }) + k_73340)), Value((((u_73342 * w_73336) + (lean5_73329 * (y_73337 - 0.3))) + (0.05 * (num(({ const Value t159690[] = {s2_73328, Value(i_73341), Value(k_73340)}; call(G.hash_260, undefined, t159690, uint32_t(3)); })) - 0.5)))), Value(((y_73337 + (0.1 * (num(({ const Value t159691[] = {s2_73328, Value(i_73341), Value((k_73340 + 1.0))}; call(G.hash_260, undefined, t159691, uint32_t(3)); })) - 0.5))) - ((0.07 * u_73342) * u_73342))), Value((rx_73338 * (0.8 + (0.4 * num(({ const Value t159692[] = {s2_73328, Value(i_73341), Value((k_73340 + 2.0))}; call(G.hash_260, undefined, t159692, uint32_t(3)); })))))), Value((ry_73339 * (0.85 + (0.3 * num(({ const Value t159693[] = {s2_73328, Value(i_73341), Value((k_73340 + 3.0))}; call(G.hash_260, undefined, t159693, uint32_t(3)); })))))), Value(13.0), Value(0.22)}; call(G.blob2_2527, undefined, t159688, uint32_t(7)); })}; invoke(t159686, NM(2), SITE(107533), t159687, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 77847
Value w11988(const Call& c) { (void)c;   Box* j_73739 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_73742 = c[0]; 
return Value(function(w11989, "", 2, {q2_73742, Value(reinterpret_cast<uint64_t>(j_73739), 0)}, 2));
}
// islandferry 79963
Value w12108(const Call& c) { Globals& G = *now_; (void)c;     Value K_74717 = c[0]; Value i_74718 = c[1]; Value T5_74719 = c[2]; 
const Value t163561 = T5_74719; needObject(t163561); Value r_74720 = get(t163561, NM(158), SITE(110044)); const Value t163565 = listOf(({ const Value t163562[] = {({ Value t163564 = get(K_74717, NM(154), SITE(110045)); add(t163564, Value((400.0 * num(({ const Value t163563[] = {Value(2.0)}; call(r_74720, undefined, t163563, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2311, undefined, t163562, uint32_t(4)); })); Value u_74721 = element(t163565, 0.0); Value off3_74722 = element(t163565, 1.0); Value h4_74723 = element(t163565, 2.0); Value z_74724 = add(get(i_74718, NM(139), SITE(110046)), off3_74722); double m3_74725 = ({ Value t163566 = get(K_74717, NM(202), SITE(110047)); (num(t163566) / num(add(z_74724, get(K_74717, NM(314), SITE(110048))))); }); Value x_74726 = ({ const Value t163567 = K_74717; ({ const Value t163568[] = {add(get(i_74718, NM(78), SITE(110049)), u_74721), z_74724}; invoke(t163567, NM(323), SITE(110050), t163568, uint32_t(2)); }); }); Value y_74727 = ({ const Value t163569 = K_74717; ({ const Value t163570[] = {Value(0.0), z_74724}; invoke(t163569, NM(324), SITE(110051), t163570, uint32_t(2)); }); }); Value P15_74728 = ({ const Value t163571[] = {K_74717, x_74726, y_74727, Value(m3_74725), get(T5_74719, NM(49), SITE(110052)), ({ const Value t163572[] = {h4_74723, Value(0.28)}; call(G.broad_2313, undefined, t163572, uint32_t(2)); })}; call(G.pen5_2513, undefined, t163571, uint32_t(6)); }); const Value t163573 = K_74717; needObject(t163573); Value c2_74729 = get(t163573, NM(160), SITE(110053)); Value L3_74730 = get(t163573, NM(192), SITE(110054));
if ((less(x_74726, Value((num(get(get(K_74717, NM(113), SITE(110055)), NM(7), SITE(110056))) - (30.0 * m3_74725))), 0) || less(x_74726, add(get(K_74717, NM(327), SITE(110057)), Value((30.0 * m3_74725))), 1))) {
return undefined;
}
(void)({ const Value t163574 = c2_74729; invoke(t163574, NM(35), SITE(110058), nullptr, uint32_t(0)); });
(void)({ const double t163575 = 0.9; set(c2_74729, NM(183), Value(t163575), SITE(110059)); t163575; });
(void)({ const Value t163576[] = {K_74717, x_74726, y_74727, Value((34.0 * m3_74725)), Value((2.6 * m3_74725)), Value(0.24)}; call(G.mirrorOf_2566, undefined, t163576, uint32_t(6)); });
(void)({ const Value t163577 = P15_74728; ({ const Value t163578[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t163579 = T5_74719; ({ const Value t163580[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t163579, NM(270), SITE(110060), t163580, uint32_t(1)); }); })}; invoke(t163577, NM(513), SITE(110061), t163578, uint32_t(2)); }); });
(void)({ const Value t163581 = P15_74728; ({ const Value t163582[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t163583 = T5_74719; ({ const Value t163584[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t163583, NM(270), SITE(110062), t163584, uint32_t(1)); }); })}; invoke(t163581, NM(113), SITE(110063), t163582, uint32_t(5)); }); });
(void)({ const Value t163585 = P15_74728; ({ const Value t163586[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t163587 = T5_74719; ({ const Value t163588[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t163587, NM(270), SITE(110064), t163588, uint32_t(1)); }); })}; invoke(t163585, NM(113), SITE(110065), t163586, uint32_t(5)); }); });
(void)({ const Value t163589 = P15_74728; ({ const Value t163590[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t163591 = T5_74719; ({ const Value t163592[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t163591, NM(270), SITE(110066), t163592, uint32_t(1)); }); })}; invoke(t163589, NM(275), SITE(110067), t163590, uint32_t(2)); }); });
(void)({ const Value t163593 = P15_74728; ({ const Value t163594[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t163595 = T5_74719; ({ const Value t163596[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t163595, NM(270), SITE(110068), t163596, uint32_t(1)); }); })}; invoke(t163593, NM(113), SITE(110069), t163594, uint32_t(5)); }); });
{ double e_74731 = 0.0;
for (; (e_74731 < 10.0); (e_74731 = (e_74731 + 1.0))) {
{
(void)({ const Value t163598 = P15_74728; ({ const Value t163599[] = {Value(((-14.0) + (e_74731 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t163600[] = {K_74717, ({ const Value t163601[] = {Value((20.0 + e_74731))}; call(r_74720, undefined, t163601, uint32_t(1)); })}; call(G.pane3_2512, undefined, t163600, uint32_t(2)); }), Value(false)}; invoke(t163598, NM(113), SITE(110070), t163599, uint32_t(6)); }); });
if ((e_74731 < 8.0)) {
(void)({ const Value t163602 = P15_74728; ({ const Value t163603[] = {Value(((-12.4) + (e_74731 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t163604[] = {K_74717, ({ const Value t163605[] = {Value((30.0 + e_74731))}; call(r_74720, undefined, t163605, uint32_t(1)); })}; call(G.pane3_2512, undefined, t163604, uint32_t(2)); }), Value(false)}; invoke(t163602, NM(113), SITE(110071), t163603, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t163606 = P15_74728; ({ const Value t163607[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t163608 = T5_74719; ({ const Value t163609[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t163608, NM(270), SITE(110072), t163609, uint32_t(1)); }); })}; invoke(t163606, NM(113), SITE(110073), t163607, uint32_t(5)); }); });
(void)({ const Value t163610 = P15_74728; ({ const Value t163611[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T5_74719, NM(49), SITE(110074)), Value(0.9)}; invoke(t163610, NM(276), SITE(110075), t163611, uint32_t(3)); }); });
{ double e_74732 = 0.0;
for (; (e_74732 < 4.0); (e_74732 = (e_74732 + 1.0))) {
{
Value v_74733 = ({ Value t163613 = get(K_74717, NM(154), SITE(110076)); f61(t163613, 0.16, e_74732, Value(4.0), undefined); });
(void)({ Value t163620 = ({ const Value t163614 = P15_74728; ({ const Value t163615[] = {Value(((-7.0) - (num(v_74733) * 9.0)))}; invoke(t163614, NM(114), SITE(110077), t163615, uint32_t(1)); }); }); Value t163621 = ({ const Value t163616 = P15_74728; ({ const Value t163617[] = {Value((10.6 + (num(v_74733) * 3.0)))}; invoke(t163616, NM(271), SITE(110078), t163617, uint32_t(1)); }); }); double t163622 = ((0.5 + (1.8 * num(v_74733))) * m3_74725); Value t163623 = ({ const Value t163618 = K_74717; ({ const Value t163619[] = {get(L3_74730, NM(303), SITE(110079)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t163618, NM(264), SITE(110080), t163619, uint32_t(3)); }); }); double t163624 = (0.4 * (1.0 - num(v_74733))); f69(c2_74729, t163620, t163621, t163622, t163623, Value(t163624), Value(e_74732)); });
}
} }
(void)({ const Value t163625 = P15_74728; ({ const Value t163626[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t163627 = K_74717; ({ const Value t163628[] = {({ const Value t163629 = K_74717; ({ const Value t163630[] = {get(L3_74730, NM(49), SITE(110081)), G.WHITE14_2585, Value((0.4 * num(get(L3_74730, NM(293), SITE(110082)))))}; invoke(t163629, NM(264), SITE(110083), t163630, uint32_t(3)); }); }), Value(0.5)}; invoke(t163627, NM(263), SITE(110084), t163628, uint32_t(2)); }); }), Value(1.0)}; invoke(t163625, NM(276), SITE(110085), t163626, uint32_t(3)); }); });
if (less(get(L3_74730, NM(224), SITE(110086)), Value(0.01), 1)) {
{
(void)({ const Value t163631[] = {K_74717, P15_74728, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM15_2586, Value(1.0), Value(2.4)}; call(G.lampRow_2569, undefined, t163631, uint32_t(6)); });
}
}
(void)({ const Value t163632 = c2_74729; invoke(t163632, NM(40), SITE(110087), nullptr, uint32_t(0)); });
return undefined;
}
// function 79998
Value w12110(const Call& c) { (void)c;   const Value a2_74744 = c.fn->held_()[0];  Value __74745 = c[0]; Value e_74746 = c[1]; 
return listed({listed({add(Value((num(a2_74744) - 4.0)), e_74746), Value(0.15)}), listed({add(Value((num(a2_74744) - 4.0)), e_74746), Value(1.0)})});
}
// beachhuts 81472
Value w12219(const Call& c) { Globals& G = *now_; (void)c;     Value K_75561 = c[0]; Value i_75562 = c[1]; Value T5_75563 = c[2]; 
double n3_75564 = 9.0; Value P15_75565 = ({ const Value t165895[] = {K_75561, get(T5_75563, NM(114), SITE(111419)), add(get(T5_75563, NM(8), SITE(111420)), Value(1.0)), get(T5_75563, NM(265), SITE(111421)), get(T5_75563, NM(49), SITE(111422))}; call(G.pen5_2513, undefined, t165895, uint32_t(5)); }); Value col_75566 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t165896 = 0.9; set(get(K_75561, NM(160), SITE(111423)), NM(183), Value(t165896), SITE(111424)); t165896; });
{ double e_75567 = 0.0;
for (; (e_75567 < n3_75564); (e_75567 = (e_75567 + 1.0))) {
{
double a2_75568 = ((e_75567 - (n3_75564 / 2.0)) * 3.5); Value q2_75569 = ({ const Value t165898 = T5_75563; ({ const Value t165899[] = {element(col_75566, Jmod(num(({ double t165900 = (e_75567 * 5.0); add(Value(t165900), get(i_75562, NM(137), SITE(111425))); })), 6.0))}; invoke(t165898, NM(270), SITE(111426), t165899, uint32_t(1)); }); });
(void)({ const Value t165901 = P15_75565; ({ const Value t165902[] = {listed({listed({listed({Value((a2_75568 + 0.2)), Value(0.0)}), listed({Value((a2_75568 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_75568 + 2.2)), Value(0.0)}), listed({Value((a2_75568 + 2.2)), Value(0.7)})})}), ({ const Value t165903 = T5_75563; ({ const Value t165904[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t165903, NM(270), SITE(111427), t165904, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T5_75563, NM(265), SITE(111428))))))}; invoke(t165901, NM(276), SITE(111429), t165902, uint32_t(3)); }); });
(void)({ const Value t165905 = P15_75565; ({ const Value t165906[] = {Value(a2_75568), Value(0.6), Value(2.4), Value(2.0), q2_75569}; invoke(t165905, NM(113), SITE(111430), t165906, uint32_t(5)); }); });
(void)({ const Value t165907 = P15_75565; ({ const Value t165908[] = {listed({listed({Value((a2_75568 - 0.2)), Value(2.5)}), listed({Value((a2_75568 + 1.2)), Value(3.6)}), listed({Value((a2_75568 + 2.6)), Value(2.5)})}), q2_75569}; invoke(t165907, NM(275), SITE(111431), t165908, uint32_t(2)); }); });
(void)({ const Value t165909 = P15_75565; ({ const Value t165910[] = {Value((a2_75568 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t165911 = T5_75563; ({ const Value t165912[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t165911, NM(270), SITE(111432), t165912, uint32_t(1)); }); })}; invoke(t165909, NM(113), SITE(111433), t165910, uint32_t(5)); }); });
(void)({ const Value t165913 = P15_75565; ({ const Value t165914[] = {listed({listed({listed({Value((a2_75568 + 0.7)), Value(0.6)}), listed({Value((a2_75568 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_75568 + 1.7)), Value(0.6)}), listed({Value((a2_75568 + 1.4)), Value(0.0)})})}), ({ const Value t165915 = T5_75563; ({ const Value t165916[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t165915, NM(270), SITE(111434), t165916, uint32_t(1)); }); }), Value(1.0)}; invoke(t165913, NM(276), SITE(111435), t165914, uint32_t(3)); }); });
}
} }
return undefined;
}
// penguins 82156
Value w12287(const Call& c) { Globals& G = *now_; (void)c;     Value K_76052 = c[0]; Value q2_76053 = c[1]; Value T5_76054 = c[2]; 
double n3_76055 = (7.0 + double(i32((num(({ const Value t167512 = T5_76054; ({ const Value t167513[] = {Value(1.0)}; invoke(t167512, NM(158), SITE(112364), t167513, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_76056 = get(T5_76054, NM(182), SITE(112365));
{ double j_76057 = 0.0;
for (; (j_76057 < n3_76055); (j_76057 = (j_76057 + 1.0))) {
{
bool still12_76058 = (Jmod(j_76057, 3.0) == 0.0); double w_76059 = 0.35; double dir_76060 = (truthy(double(i32(j_76057) & i32(1.0))) ? 1.0 : (-1.0)); double off3_76061 = (still12_76058 ? 0.0 : (3.0 * std::sin(({ double t167515 = ((num(get(K_76052, NM(154), SITE(112366))) * w_76059) * 0.3); (t167515 + j_76057); })))); double go4_76062 = (still12_76058 ? dir_76060 : ((std::cos(({ double t167516 = ((num(get(K_76052, NM(154), SITE(112367))) * w_76059) * 0.3); (t167516 + j_76057); })) > 0.0) ? 1.0 : (-1.0))); Value X_76063 = add(({ Value t167517 = get(q2_76053, NM(78), SITE(112368)); add(t167517, Value(((j_76057 - (n3_76055 / 2.0)) * 1.15))); }), Value(off3_76061)); Value z_76064 = ({ Value t167518 = get(q2_76053, NM(139), SITE(112369)); add(t167518, Value((Jmod(j_76057, 3.0) * 0.8))); }); const Value t167520 = listOf(({ const Value t167519[] = {K_76052, X_76063, z_76064}; call(G.foot4_2560, undefined, t167519, uint32_t(3)); })); Value x_76065 = element(t167520, 0.0); Value y_76066 = element(t167520, 1.0); Value m3_76067 = element(t167520, 2.0); Value P15_76068 = ({ const Value t167521[] = {K_76052, x_76065, y_76066, m3_76067, get(T5_76054, NM(269), SITE(112370)), Value(go4_76062)}; call(G.pen5_2513, undefined, t167521, uint32_t(6)); }); double s2_76069 = (still12_76058 ? 0.0 : (0.06 * std::sin(({ double t167522 = (num(get(K_76052, NM(154), SITE(112371))) * 6.0); (t167522 + j_76057); }))));
(void)({ const double t167523 = 0.7; set(get(K_76052, NM(160), SITE(112372)), NM(183), Value(t167523), SITE(112373)); t167523; });
(void)({ const Value t167524 = P15_76068; ({ const Value t167525[] = {listed({listed({Value(((-0.13) + s2_76069)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_76069)), Value(0.5)}), listed({Value((0.0 + s2_76069)), Value(0.62), Value((0.08 + s2_76069)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_76069)), Value(0.02)})}), ({ const Value t167526[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_76056, undefined, t167526, uint32_t(1)); })}; invoke(t167524, NM(513), SITE(112374), t167525, uint32_t(2)); }); });
(void)({ const Value t167527 = P15_76068; ({ const Value t167528[] = {listed({listed({Value((0.02 + s2_76069)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_76069)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_76069)), Value(0.05)})}), ({ const Value t167529[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_76056, undefined, t167529, uint32_t(1)); }), Value(false)}; invoke(t167527, NM(513), SITE(112375), t167528, uint32_t(3)); }); });
(void)({ const Value t167530 = P15_76068; ({ const Value t167531[] = {listed({listed({Value((0.08 + s2_76069)), Value(0.53)}), listed({Value((0.2 + s2_76069)), Value(0.5)}), listed({Value((0.08 + s2_76069)), Value(0.48)})}), ({ const Value t167532[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_76056, undefined, t167532, uint32_t(1)); }), Value(false)}; invoke(t167530, NM(275), SITE(112376), t167531, uint32_t(3)); }); });
(void)({ const Value t167533 = P15_76068; ({ const Value t167534[] = {listed({listed({listed({Value(((-0.1) + s2_76069)), Value(0.4)}), listed({Value(((-0.2) + s2_76069)), Value(0.2)})})}), ({ const Value t167535[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_76056, undefined, t167535, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_76067))))}; invoke(t167533, NM(276), SITE(112377), t167534, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 83211
Value w12365(const Call& c) { (void)c;     Value r_76391 = c[0]; 
return (less(r_76391, Value(0.44), 0) ? listed({TX(2059), Value(7.0), Value(12.0)}) : (less(r_76391, Value(0.7), 0) ? listed({TX(2060), Value(6.0), Value(10.0)}) : (less(r_76391, Value(0.88), 0) ? listed({TX(8142), Value(9.0), Value(15.0)}) : listed({TX(8151), Value(6.0), Value(10.0)}))));
}
// dry 83239
Value w12366(const Call& c) { Globals& G = *now_; (void)c;     Value d_76392 = c[0]; 
return Value(((0.24 * num(({ const Value t168150[] = {d_76392}; call(G.green2_2661, undefined, t168150, uint32_t(1)); }))) - 0.14));
}
// dry 83429
Value w12373(const Call& c) { Globals& G = *now_; (void)c;     Value d_76401 = c[0]; 
return Value(((0.2 * num(({ const Value t168153[] = {d_76401}; call(G.rainNorth_2682, undefined, t168153, uint32_t(1)); }))) - 0.4));
}
// in 84261
Value w12477(const Call& c) { (void)c;      
return listed({listed({TX(8359), TX(8360), TX(8361), TX(8362), TX(8363)}), listed({TX(8364), TX(8365), TX(8366), TX(8367)})});
}
// cinema 85934
Value w12573(const Call& c) { Globals& G = *now_; (void)c;     Value K_77216 = c[0]; Value i_77217 = c[1]; Value T5_77218 = c[2]; 
Value P15_77219 = ({ const Value t170030[] = {K_77216, i_77217, T5_77218}; call(G.begin_2758, undefined, t170030, uint32_t(3)); }); Value mat5_77220 = ({ const Value t170031[] = {K_77216}; call(G.near6_2510, undefined, t170031, uint32_t(1)); }); const Value t170032 = K_77216; needObject(t170032); Value c2_77221 = get(t170032, NM(160), SITE(113799)); Value L3_77222 = get(t170032, NM(192), SITE(113800)); Value time_77223 = get(t170032, NM(154), SITE(113801)); Value col_77224 = ({ Value t170034 = G.NEON3_2508; element(t170034, ({ Value t170033 = G.TUBES_2753; element(t170033, Jmod(num(get(i_77217, NM(137), SITE(113802))), 3.0)); })); }); Value wall5_77225 = ({ const Value t170035[] = {({ Value t170036 = G.PASTEL_2751; element(t170036, Jmod(double(i32(num(get(i_77217, NM(137), SITE(113803)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_77220, undefined, t170035, uint32_t(1)); });
(void)({ const Value t170037 = P15_77219; ({ const Value t170038[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall5_77225}; invoke(t170037, NM(113), SITE(113804), t170038, uint32_t(5)); }); });
(void)({ const Value t170039 = P15_77219; ({ const Value t170040[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall5_77225}; invoke(t170039, NM(275), SITE(113805), t170040, uint32_t(2)); }); });
(void)({ const Value t170041 = P15_77219; ({ const Value t170042[] = {({ const Value t170043 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t170044[] = {Value(function(w12574, "", 1, {}, 2))}; invoke(t170043, NM(16), SITE(113806), t170044, uint32_t(1)); }); }), ({ const Value t170045[] = {({ Value t170046 = G.TRIM_2752; element(t170046, Jmod(num(get(i_77217, NM(137), SITE(113807))), 5.0)); })}; call(mat5_77220, undefined, t170045, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T5_77218, NM(265), SITE(113808))))))}; invoke(t170041, NM(276), SITE(113809), t170042, uint32_t(3)); }); });
(void)({ const Value t170047 = P15_77219; ({ const Value t170048[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t170049[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_77220, undefined, t170049, uint32_t(1)); })}; invoke(t170047, NM(275), SITE(113810), t170048, uint32_t(2)); }); });
Value t_77226 = listed({TX(17), TX(1708), TX(1709), TX(1708), TX(1972), TX(17), TX(6920)}); double n3_77227 = 7.0;
{ double e_77229 = 0.0;
for (; (e_77229 < n3_77227); (e_77229 = (e_77229 + 1.0))) {
(void)({ const Value t170051[] = {K_77216, P15_77219, element(t_77226, e_77229), Value(0.0), Value((16.9 - (e_77229 * 1.75))), Value(1.5), col_77224, Value((({ double t170052 = Jmod(std::floor((num(time_77223) * 3.0)), 24.0); (t170052 == e_77229); }) ? 0.5 : 1.0))}; call(G.neonText2_2516, undefined, t170051, uint32_t(8)); });
} }
(void)({ const Value t170053[] = {K_77216, P15_77219, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_2508, NM(1042), SITE(113811)), Value(1.4)}; call(G.tube4_2515, undefined, t170053, uint32_t(5)); });
(void)({ const Value t170054 = P15_77219; ({ const Value t170055[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t170056[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_77220, undefined, t170056, uint32_t(1)); })}; invoke(t170054, NM(113), SITE(113812), t170055, uint32_t(5)); }); });
(void)({ const Value t170059 = ({ const Value t170057 = K_77216; ({ const Value t170058[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L3_77222, NM(224), SITE(113813)))))}; invoke(t170057, NM(263), SITE(113814), t170058, uint32_t(2)); }); }); set(c2_77221, NM(27), t170059, SITE(113815)); t170059; });
(void)({ const Value t170060 = c2_77221; ({ const Value t170061[] = {({ const Value t170062 = P15_77219; ({ const Value t170063[] = {Value((-9.3))}; invoke(t170062, NM(114), SITE(113816), t170063, uint32_t(1)); }); }), ({ const Value t170064 = P15_77219; ({ const Value t170065[] = {Value(5.1)}; invoke(t170064, NM(271), SITE(113817), t170065, uint32_t(1)); }); }), Value((18.6 * num(get(T5_77218, NM(265), SITE(113818))))), Value((1.5 * num(get(T5_77218, NM(265), SITE(113819)))))}; invoke(t170060, NM(46), SITE(113820), t170061, uint32_t(4)); }); });
(void)({ const Value t170066 = P15_77219; ({ const Value t170067[] = {({ Value t170068 = listed({TX(8413), TX(8414), TX(8415)}); element(t170068, Jmod(num(get(i_77217, NM(137), SITE(113821))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t170069 = K_77216; ({ const Value t170070[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t170069, NM(263), SITE(113822), t170070, uint32_t(1)); }); })}; invoke(t170066, NM(39), SITE(113823), t170067, uint32_t(5)); }); });
(void)({ const Value t170071 = P15_77219; ({ const Value t170072[] = {TX(8416), Value(0.0), Value(3.62), Value(0.5), ({ const Value t170073 = K_77216; ({ const Value t170074[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t170073, NM(263), SITE(113824), t170074, uint32_t(1)); }); })}; invoke(t170071, NM(39), SITE(113825), t170072, uint32_t(5)); }); });
(void)({ const Value t170075[] = {K_77216, P15_77219, ({ const Value t170076 = global(NM(175), SITE(113826)); ({ const Value t170077[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w12575, "", 2, {}, 2))}; invoke(t170076, NM(131), SITE(113827), t170077, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_77223) * 6.0))))), Value(0.5)}; call(G.lampRow_2569, undefined, t170075, uint32_t(6)); });
(void)({ const Value t170078 = P15_77219; ({ const Value t170079[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t170080 = K_77216; ({ const Value t170081[] = {({ const Value t170082 = K_77216; ({ const Value t170083[] = {({ const Value t170084 = L3_77222; ({ const Value t170085[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t170084, NM(297), SITE(113828), t170085, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L3_77222, NM(224), SITE(113829)))))}; invoke(t170082, NM(264), SITE(113830), t170083, uint32_t(3)); }); })}; invoke(t170080, NM(263), SITE(113831), t170081, uint32_t(1)); }); })}; invoke(t170078, NM(113), SITE(113832), t170079, uint32_t(5)); }); });
(void)({ const Value t170086 = P15_77219; ({ const Value t170087[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t170088[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_77220, undefined, t170088, uint32_t(1)); })}; invoke(t170086, NM(113), SITE(113833), t170087, uint32_t(5)); }); });
{ double e_77232 = 0.0;
for (; (e_77232 < 4.0); (e_77232 = (e_77232 + 1.0))) {
(void)({ const Value t170090 = K_77216; ({ const Value t170091[] = {Value(({ double t170092 = (num(get(i_77217, NM(78), SITE(113834))) - 5.4); (t170092 + (e_77232 * 1.1)); })), Value((num(get(i_77217, NM(139), SITE(113835))) - 1.6)), ({ Obj* t170093 = object(2); copyInto(t170093, ({ const Value t170094 = K_77216; ({ const Value t170095[] = {Value(({ double t170096 = Jmod(num(get(i_77217, NM(137), SITE(113836))), 91.0); (t170096 + e_77232); }))}; invoke(t170094, NM(379), SITE(113837), t170095, uint32_t(1)); }); })); t170093->put(NM(145), Value(1.0)); Value{t170093}; })}; invoke(t170090, NM(157), SITE(113838), t170091, uint32_t(3)); }); });
} }
(void)({ const Value t170097[] = {K_77216, i_77217, Value((num(get(i_77217, NM(139), SITE(113839))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(8417), Value(1.0)})})}; call(G.cars4_2761, undefined, t170097, uint32_t(4)); });
return undefined;
}
// citrustower 86211
Value w12597(const Call& c) { Globals& G = *now_; (void)c;     Value K_77389 = c[0]; Value i_77390 = c[1]; Value T5_77391 = c[2]; 
Value P15_77392 = ({ const Value t170817[] = {K_77389, i_77390, T5_77391}; call(G.begin_2758, undefined, t170817, uint32_t(3)); }); Value q2_77393 = ({ const Value t170818 = T5_77391; ({ const Value t170819[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t170818, NM(270), SITE(114257), t170819, uint32_t(1)); }); });
(void)({ const Value t170820 = P15_77392; ({ const Value t170821[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t170822 = T5_77391; ({ const Value t170823[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t170822, NM(270), SITE(114258), t170823, uint32_t(1)); }); })}; invoke(t170820, NM(113), SITE(114259), t170821, uint32_t(5)); }); });
(void)({ const Value t170824 = P15_77392; ({ const Value t170825[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_77393}; invoke(t170824, NM(113), SITE(114260), t170825, uint32_t(5)); }); });
(void)({ const Value t170826 = P15_77392; ({ const Value t170827[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t170828 = T5_77391; ({ const Value t170829[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t170828, NM(270), SITE(114261), t170829, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P15_77392, NM(265), SITE(114262))))))}; invoke(t170826, NM(276), SITE(114263), t170827, uint32_t(3)); }); });
(void)({ const Value t170830 = P15_77392; ({ const Value t170831[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t170832 = T5_77391; ({ const Value t170833[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t170832, NM(270), SITE(114264), t170833, uint32_t(1)); }); })}; invoke(t170830, NM(113), SITE(114265), t170831, uint32_t(5)); }); });
(void)({ const Value t170834 = P15_77392; ({ const Value t170835[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_77393}; invoke(t170834, NM(113), SITE(114266), t170835, uint32_t(5)); }); });
(void)({ const Value t170836 = P15_77392; ({ const Value t170837[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t170836, NM(276), SITE(114267), t170837, uint32_t(1)); }); });
(void)({ const Value t170838[] = {K_77389, P15_77392, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_77389, NM(154), SITE(114268))) * 2.0)))))}; call(G.lampRow_2569, undefined, t170838, uint32_t(5)); });
(void)({ const Value t170839[] = {K_77389, P15_77392, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM17_2748}; call(G.lampRow_2569, undefined, t170839, uint32_t(4)); });
return undefined;
}
// pinkbird 86747
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value K_77784 = c[0]; Value q2_77785 = c[1]; Value T5_77786 = c[2]; 
Value P15_77787 = ({ const Value t171965[] = {K_77784, T5_77786}; call(G.small6_2759, undefined, t171965, uint32_t(2)); });
for (Walk t171966(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t171966.next();) { const Value t171967 = listOf(t171966.now()); Value a2_77788 = element(t171967, 0.0); Value d_77789 = element(t171967, 1.0);
{
(void)({ const Value t171968 = P15_77787; ({ const Value t171969[] = {listed({listed({listed({a2_77788, Value(0.0)}), listed({a2_77788, Value(0.55)})}), listed({listed({add(a2_77788, Value((0.08 * num(d_77789)))), Value(0.0)}), listed({add(a2_77788, Value((0.08 * num(d_77789)))), Value(0.55)})})}), get(T5_77786, NM(269), SITE(114970)), Value(0.9)}; invoke(t171968, NM(276), SITE(114971), t171969, uint32_t(3)); }); });
(void)({ const Value t171970 = P15_77787; ({ const Value t171971[] = {listed({listed({Value((num(a2_77788) - (0.36 * num(d_77789)))), Value(0.72)}), listed({Value((num(a2_77788) - (0.1 * num(d_77789)))), Value(0.45), add(a2_77788, Value((0.2 * num(d_77789)))), Value(0.58)}), listed({add(a2_77788, Value((0.32 * num(d_77789)))), Value(0.8), add(a2_77788, Value((0.16 * num(d_77789)))), Value(0.98)}), listed({add(a2_77788, Value((0.06 * num(d_77789)))), Value(1.14), add(a2_77788, Value((0.24 * num(d_77789)))), Value(1.16)}), listed({add(a2_77788, Value((0.4 * num(d_77789)))), Value(1.12), add(a2_77788, Value((0.36 * num(d_77789)))), Value(0.98)}), listed({add(a2_77788, Value((0.3 * num(d_77789)))), Value(1.28), add(a2_77788, Value((0.12 * num(d_77789)))), Value(1.24)}), listed({Value((num(a2_77788) - (0.04 * num(d_77789)))), Value(1.12), add(a2_77788, Value((0.1 * num(d_77789)))), Value(0.9)}), listed({a2_77788, Value(0.84), Value((num(a2_77788) - (0.36 * num(d_77789)))), Value(0.72)})}), ({ const Value t171972 = T5_77786; ({ const Value t171973[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t171972, NM(182), SITE(114972), t171973, uint32_t(1)); }); })}; invoke(t171970, NM(513), SITE(114973), t171971, uint32_t(2)); }); });
}
}
return undefined;
}
// keydeer 86786
Value w12648(const Call& c) { Globals& G = *now_; (void)c;     Value K_77810 = c[0]; Value q2_77811 = c[1]; Value T5_77812 = c[2]; 
double n3_77813 = (1.0 + double(i32((num(({ const Value t172043 = T5_77812; ({ const Value t172044[] = {Value(1.0)}; invoke(t172043, NM(158), SITE(115030), t172044, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_77815 = 0.0;
for (; (j_77815 < n3_77813); (j_77815 = (j_77815 + 1.0))) {
(void)({ const Value t172046 = K_77810; ({ const Value t172047[] = {TX(1910), ({ Value t172048 = get(q2_77811, NM(78), SITE(115031)); add(t172048, Value((j_77815 * 1.8))); }), ({ Value t172049 = get(q2_77811, NM(139), SITE(115032)); add(t172049, Value((0.4 * j_77815))); }), made(SHAPE(1879), {Value((less(({ const Value t172050 = T5_77812; ({ const Value t172051[] = {Value((4.0 + j_77815))}; invoke(t172050, NM(158), SITE(115033), t172051, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t172052 = (num(get(K_77810, NM(154), SITE(115034))) * 0.3); (t172052 + (j_77815 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(8478), Value(({ double t172053 = (num(get(K_77810, NM(154), SITE(115035))) * 2.0); (t172053 + j_77815); }))})}; invoke(t172046, NM(1087), SITE(115036), t172047, uint32_t(4)); }); });
} }
Value P15_77814 = ({ const Value t172054[] = {K_77810, T5_77812}; call(G.small6_2759, undefined, t172054, uint32_t(2)); });
(void)({ const Value t172055 = P15_77814; ({ const Value t172056[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t172057 = T5_77812; ({ const Value t172058[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t172057, NM(182), SITE(115037), t172058, uint32_t(1)); }); }), Value(1.6)}; invoke(t172055, NM(276), SITE(115038), t172056, uint32_t(3)); }); });
(void)({ const Value t172059 = P15_77814; ({ const Value t172060[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t172061 = T5_77812; ({ const Value t172062[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t172061, NM(182), SITE(115039), t172062, uint32_t(1)); }); })}; invoke(t172059, NM(275), SITE(115040), t172060, uint32_t(2)); }); });
(void)({ const Value t172063 = P15_77814; ({ const Value t172064[] = {TX(8479), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t172065 = K_77810; ({ const Value t172066[] = {G.BLACK14_2749}; invoke(t172065, NM(263), SITE(115041), t172066, uint32_t(1)); }); })}; invoke(t172063, NM(39), SITE(115042), t172064, uint32_t(5)); }); });
return undefined;
}
// fireflies 87042
Value w12681(const Call& c) { Globals& G = *now_; (void)c;     Value K_78018 = c[0]; Value q2_78019 = c[1]; Value T5_78020 = c[2]; 
const Value t172698 = K_78018; needObject(t172698); Value c2_78021 = get(t172698, NM(160), SITE(115477)); Value css12_78022 = get(t172698, NM(263), SITE(115478)); Value L3_78023 = get(t172698, NM(192), SITE(115479)); Value time_78024 = get(t172698, NM(154), SITE(115480));
if (less(get(get(K_78018, NM(151), SITE(115481)), NM(134), SITE(115482)), Value(0.3), 1)) {
return undefined;
}
{ double j_78025 = 0.0;
for (; (j_78025 < 20.0); (j_78025 = (j_78025 + 1.0))) {
{
double p_78026 = ({ double t172704 = Jpow(Jmax(0.0, std::sin(({ double t172702 = (num(time_78024) * (0.7 + (0.5 * num(({ const Value t172700 = T5_78020; ({ const Value t172701[] = {Value(j_78025)}; invoke(t172700, NM(158), SITE(115483), t172701, uint32_t(1)); }); }))))); (t172702 + (j_78025 * 2.4)); }))), 6.0); (t172704 * num(({ const Value t172703[] = {get(L3_78023, NM(224), SITE(115484)), Value(0.6), Value(0.95)}; call(G.ease_259, undefined, t172703, uint32_t(3)); }))); });
if ((p_78026 < 0.03)) {
continue;
}
Value X_78027 = ({ Value t172709 = ({ Value t172707 = get(q2_78019, NM(78), SITE(115485)); add(t172707, Value(((num(({ const Value t172705 = T5_78020; ({ const Value t172706[] = {Value((20.0 + j_78025))}; invoke(t172705, NM(158), SITE(115486), t172706, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t172709, Value((0.8 * std::sin(({ double t172708 = (num(time_78024) * 0.5); (t172708 + j_78025); }))))); }); double z_78028 = ({ Value t172712 = get(q2_78019, NM(139), SITE(115487)); (num(t172712) - (5.0 * num(({ const Value t172710 = T5_78020; ({ const Value t172711[] = {Value((40.0 + j_78025))}; invoke(t172710, NM(158), SITE(115488), t172711, uint32_t(1)); }); })))); }); double m3_78029 = ({ Value t172713 = get(K_78018, NM(202), SITE(115489)); (num(t172713) / num(add(Value(z_78028), get(K_78018, NM(314), SITE(115490))))); }); Value x_78030 = ({ const Value t172714 = K_78018; ({ const Value t172715[] = {X_78027, Value(z_78028)}; invoke(t172714, NM(323), SITE(115491), t172715, uint32_t(2)); }); }); Value y_78031 = ({ const Value t172716 = K_78018; ({ const Value t172717[] = {({ Value t172722 = add(({ const Value t172718 = get(K_78018, NM(79), SITE(115492)); ({ const Value t172719[] = {X_78027, Value(z_78028)}; invoke(t172718, NM(54), SITE(115493), t172719, uint32_t(2)); }); }), Value(0.5)); add(t172722, Value((2.0 * num(({ const Value t172720 = T5_78020; ({ const Value t172721[] = {Value((60.0 + j_78025))}; invoke(t172720, NM(158), SITE(115494), t172721, uint32_t(1)); }); }))))); }), Value(z_78028)}; invoke(t172716, NM(324), SITE(115495), t172717, uint32_t(2)); }); });
(void)({ const Value t172723[] = {K_78018, x_78030, y_78031, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_78026))}; call(G.glow3_2514, undefined, t172723, uint32_t(6)); });
(void)({ const Value t172725 = ({ const Value t172724[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_78026)}; call(css12_78022, undefined, t172724, uint32_t(2)); }); set(c2_78021, NM(27), t172725, SITE(115496)); t172725; });
(void)({ const Value t172726 = c2_78021; ({ const Value t172727[] = {Value((num(x_78030) - 0.8)), Value((num(y_78031) - 0.8)), Value(1.6), Value(1.6)}; invoke(t172726, NM(46), SITE(115497), t172727, uint32_t(4)); }); });
(void)({ m3_78029; undefined; });
}
} }
return undefined;
}
// function 88285
Value w12747(const Call& c) { (void)c;   const double y_78401 = num(c.fn->held_()[0]);  Value x_78402 = c[0]; 
return listed({listed({x_78402, Value(y_78401)}), listed({x_78402, Value((y_78401 + 3.0))})});
}
// function 89172
Value w12837(const Call& c) { (void)c;     Value x_79029 = c[0]; 
return f12835(listed({listed({x_79029, Value(0.4)}), listed({x_79029, Value(13.0)})}));
}
// manatees 89292
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value K_79096 = c[0]; Value q2_79097 = c[1]; Value T5_79098 = c[2]; 
double n3_79099 = (1.0 + double(i32((num(({ const Value t176004 = T5_79098; ({ const Value t176005[] = {Value(1.0)}; invoke(t176004, NM(158), SITE(117270), t176005, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_79100 = 0.0;
for (; (e_79100 < n3_79099); (e_79100 = (e_79100 + 1.0))) {
{
Value z_79101 = ({ Value t176007 = get(q2_79097, NM(139), SITE(117271)); add(t176007, Value((e_79100 * 3.2))); }); const Value t176012 = listOf(({ const Value t176008[] = {({ Value t176011 = get(K_79096, NM(154), SITE(117272)); add(t176011, Value((num(({ const Value t176009 = T5_79098; ({ const Value t176010[] = {Value((e_79100 + 4.0))}; invoke(t176009, NM(158), SITE(117273), t176010, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2791, undefined, t176008, uint32_t(3)); })); Value u_79102 = element(t176012, 0.0); Value dir_79103 = element(t176012, 1.0); Value X_79104 = ({ Value t176013 = add(get(q2_79097, NM(78), SITE(117274)), u_79102); add(t176013, Value((e_79100 * 3.0))); });
(void)({ Value t176020 = ({ const Value t176014 = K_79096; ({ const Value t176015[] = {X_79104, z_79101}; invoke(t176014, NM(323), SITE(117275), t176015, uint32_t(2)); }); }); Value t176021 = ({ const Value t176016 = K_79096; ({ const Value t176017[] = {({ const Value t176018[] = {K_79096, X_79104}; call(G.levOf_2851, undefined, t176018, uint32_t(2)); }), z_79101}; invoke(t176016, NM(324), SITE(117276), t176017, uint32_t(2)); }); }); double t176022 = ({ Value t176019 = get(K_79096, NM(202), SITE(117277)); (num(t176019) / num(add(z_79101, get(K_79096, NM(314), SITE(117278))))); }); f3136(K_79096, t176020, t176021, t176022, dir_79103, ((e_79100 == 1.0) ? 0.55 : 1.0), T5_79098); });
}
} }
return undefined;
}
// palms 90006
Value w12930(const Call& c) { (void)c;     Value r_79514 = c[0]; 
return (less(r_79514, Value(0.5), 0) ? listed({TX(2123), Value(7.0), Value(13.0)}) : (less(r_79514, Value(0.72), 0) ? listed({TX(2134), Value(5.0), Value(10.0)}) : (less(r_79514, Value(0.84), 0) ? listed({TX(2124), Value(11.0), Value(17.0)}) : (less(r_79514, Value(0.94), 0) ? listed({TX(2170), Value(1.6), Value(3.4)}) : listed({TX(8577), Value(0.9), Value(1.8)})))));
}
// species 90761
Value w12973(const Call& c) { (void)c;     Value r_79556 = c[0]; 
return (less(r_79556, Value(0.4), 0) ? listed({TX(2134), Value(5.0), Value(10.0)}) : (less(r_79556, Value(0.64), 0) ? listed({TX(8581), Value(8.0), Value(15.0)}) : (less(r_79556, Value(0.84), 0) ? listed({TX(8579), Value(3.0), Value(5.0)}) : listed({TX(8577), Value(1.0), Value(2.0)}))));
}
// function 91221
Value w13007(const Call& c) { (void)c;     Value i_79667 = c[0]; 
return Value(equal(get(i_79667, NM(57), SITE(118052)), TX(61)));
}
// domesNear 91279
Value w13022(const Call& c) { Globals& G = *now_; (void)c;     Value w_79722 = c[0]; Value a2_79723 = c[1]; Value b_79724 = c[2]; 
Value l_79725 = construct(global(NM(483), SITE(118110)), nullptr, uint32_t(0));
for (Walk t177331(listed({a2_79723, Value((num(add(a2_79723, b_79724)) / 2.0)), b_79724})); t177331.next();) { Value s2_79726 = t177331.now();
{
Value c2_79727 = ({ const Value t177332[] = {w_79722, s2_79726}; call(G.chapter_2943, undefined, t177332, uint32_t(2)); });
if (truthy(({ const Value t177336 = ({ const Value t177334 = get(c2_79727, NM(992), SITE(118111)); !truthy(t177334) ? t177334 : Value(less(({ Value t177333 = get(get(c2_79727, NM(992), SITE(118112)), NM(613), SITE(118113)); add(t177333, get(get(c2_79727, NM(992), SITE(118114)), NM(121), SITE(118115))); }), a2_79723, 1)); }); !truthy(t177336) ? t177336 : Value(less(Value(({ Value t177335 = get(get(c2_79727, NM(992), SITE(118116)), NM(613), SITE(118117)); (num(t177335) - num(get(get(c2_79727, NM(992), SITE(118118)), NM(121), SITE(118119)))); })), b_79724, 0)); }))) {
(void)({ const Value t177337 = l_79725; ({ const Value t177338[] = {get(c2_79727, NM(992), SITE(118120))}; invoke(t177337, NM(241), SITE(118121), t177338, uint32_t(1)); }); });
}
}
}
return ({ Arr* t177339 = array(1); spread(t177339, l_79725); Value{t177339}; });
}
// path 91344
Value w13031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79753 = c[0]; 
const Value t177373 = self; needObject(t177373); Value c2_79754 = get(t177373, NM(160), SITE(118145));
(void)({ const Value t177374 = c2_79754; invoke(t177374, NM(180), SITE(118146), nullptr, uint32_t(0)); });
for (Walk t177375(l_79753); t177375.next();) { Value p_79755 = t177375.now();
if (less(lengthOf(p_79755, SITE(118147)), Value(2.0), 1)) { (void)({ const Value t177376 = c2_79754; ({ const Value t177377[] = {element(p_79755, 0.0), element(p_79755, 1.0), element(p_79755, 2.0), element(p_79755, 3.0)}; invoke(t177376, NM(243), SITE(118148), t177377, uint32_t(4)); }); });
 } else { (void)({ const Value t177378 = c2_79754; ({ const Value t177379[] = {element(p_79755, 0.0), element(p_79755, 1.0)}; invoke(t177378, NM(186), SITE(118149), t177379, uint32_t(2)); }); });
 }
}
return undefined;
}
// ground 92671
Value w13186(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80520 = c.fn->held_()[0]; const Value h4_80521 = c.fn->held_()[1];  Value X_80525 = c[0]; 
return Value((num(({ const Value t179039 = w_80520; ({ const Value t179040[] = {({ const Value t179041[] = {X_80525, get(h4_80521, NM(126), SITE(119009)), get(h4_80521, NM(127), SITE(119010))}; call(G.clamp4_256, undefined, t179041, uint32_t(3)); })}; invoke(t179039, NM(42), SITE(119011), t179040, uint32_t(1)); }); })) - 0.3));
}
// role 94792
Value w13259(const Call& c) { (void)c;     Value q2_80701 = c[0]; Value i_80702 = c[1]; 
return (less(get(q2_80701, NM(115), SITE(119236)), Value(0.0), 1) ? i_80702 : Value((less(get(q2_80701, NM(115), SITE(119235)), Value(0.0), 0) ? ((num(get(q2_80701, NM(1623), SITE(119234))) - 1.0) - num(i_80702)) : 4.0)));
}
// function 95528
Value w13311(const Call& c) { Globals& G = *now_; (void)c;   const Value k_80919 = c.fn->held_()[0]; const double wm_80921 = num(c.fn->held_()[1]); const double hm_80920 = num(c.fn->held_()[2]); Box* e_80914 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B13_80922 = c[0]; 
return ({ const Value t179856 = G.TOWER2_2979; const Value t179857 = element(t179856, k_80919); ({ const Value t179858[] = {B13_80922, Value(wm_80921), Value(hm_80920), Value((11.0 + Jmod(num(e_80914->v), 5.0)))}; call(t179857, t179856, t179858, uint32_t(4)); }); });
}
// lampsUnder 96188
Value w13352(const Call& c) { Globals& G = *now_; (void)c;     Value K_81266 = c[0]; Value B13_81267 = c[1]; Value H6_81268 = c[2]; Value w_81269 = c[3]; Value t181040 = c[4]; if (t181040.undef()) t181040 = G.COOL3_3133; Value q2_81270 = t181040; 
if (less(get(get(K_81266, NM(192), SITE(120172)), NM(224), SITE(120173)), Value(0.01), 0)) {
return undefined;
}
const Value t181041 = K_81266; needObject(t181041); Value c2_81271 = get(t181041, NM(160), SITE(120174));
(void)({ const Value t181047 = ({ const Value t181042 = K_81266; ({ const Value t181043[] = {({ const Value t181044 = K_81266; ({ const Value t181045[] = {q2_81270, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t181044, NM(264), SITE(120175), t181045, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t181046[] = {get(get(K_81266, NM(192), SITE(120176)), NM(224), SITE(120177)), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t181046, uint32_t(3)); }))))}; invoke(t181042, NM(263), SITE(120178), t181043, uint32_t(2)); }); }); set(c2_81271, NM(27), t181047, SITE(120179)); t181047; });
{ double e_81272 = (-10.0);
for (; (e_81272 <= 10.0); (void)(e_81272 = (e_81272 + 4.0))) {
(void)({ const Value t181049 = c2_81271; ({ const Value t181050[] = {({ const Value t181051 = B13_81267; ({ const Value t181052[] = {Value(e_81272)}; invoke(t181051, NM(114), SITE(120180), t181052, uint32_t(1)); }); }), ({ const Value t181053 = B13_81267; ({ const Value t181054[] = {Value((num(({ const Value t181055[] = {Value((e_81272 / num(w_81269)))}; call(H6_81268, undefined, t181055, uint32_t(1)); })) - 0.12))}; invoke(t181053, NM(271), SITE(120181), t181054, uint32_t(1)); }); }), Value((1.7 * num(get(B13_81267, NM(265), SITE(120182))))), Value(1.7)}; invoke(t181049, NM(46), SITE(120183), t181050, uint32_t(4)); }); });
} }
return undefined;
}
// relay 96971
Value w13407(const Call& c) { Globals& G = *now_; (void)c;     Value K_81531 = c[0]; Value i_81532 = c[1]; Value T5_81533 = c[2]; 
Value P15_81534 = ({ const Value t181682[] = {K_81531, i_81532, T5_81533}; call(G.begin2_3176, undefined, t181682, uint32_t(3)); }); Value mat5_81535 = ({ const Value t181683[] = {K_81531, T5_81533}; call(G.matOf_3193, undefined, t181683, uint32_t(2)); });
(void)({ const Value t181684 = P15_81534; ({ const Value t181685[] = {f3501(P15_81534, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t181684, NM(276), SITE(120573), t181685, uint32_t(3)); }); });
for (Walk t181686(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t181686.next();) { const Value t181687 = listOf(t181686.now()); Value y_81536 = element(t181687, 0.0); Value a2_81537 = element(t181687, 1.0); Value R5_81538 = element(t181687, 2.0);
(void)({ double t181689 = (less(a2_81537, Value(1.0), 0) ? 2.0 : (-2.0)); f3499(K_81531, P15_81534, t181689, y_81536, R5_81538, a2_81537, ({ const Value t181688[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_81535, undefined, t181688, uint32_t(1)); }), undefined); });
}
(void)({ const Value t181690[] = {K_81531, P15_81534, Value(0.0), Value(53.0)}; call(G.blinker_3194, undefined, t181690, uint32_t(4)); });
(void)({ const Value t181691 = P15_81534; ({ const Value t181692[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t181693[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_81535, undefined, t181693, uint32_t(1)); })}; invoke(t181691, NM(113), SITE(120574), t181692, uint32_t(5)); }); });
(void)({ const Value t181694 = P15_81534; ({ const Value t181695[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t181696[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_81535, undefined, t181696, uint32_t(1)); })}; invoke(t181694, NM(113), SITE(120575), t181695, uint32_t(5)); }); });
return undefined;
}
// L_ 96987
Value f13409(Value u_81550, Value A3_81545, Value B13_81546) { Globals& G = *now_; 
return listed({({ const Value t181729[] = {element(A3_81545, 0.0), element(B13_81546, 0.0), u_81550}; call(G.mix3_257, undefined, t181729, uint32_t(3)); }), Value(({ Value t181732 = add(({ const Value t181730[] = {element(A3_81545, 1.0), element(B13_81546, 1.0), u_81550}; call(G.mix3_257, undefined, t181730, uint32_t(3)); }), Value(1.0)); (num(t181732) - ({ double t181731 = (20.0 * num(u_81550)); (t181731 * (1.0 - num(u_81550))); })); }))});
}
// function 97351
Value w13440(const Call& c) { (void)c;     const Value t182244 = listOf(c[0]); Value k_81752 = element(t182244, 0.0); Value g_81753 = element(t182244, 1.0); 
return listed({k_81752, Value(function(w13441, "", 1, {g_81753}, 2))});
}
// N33 97388
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value sd_81759 = c[0]; Value k_81760 = c[1]; Value X_81761 = c[2]; Value a2_81762 = c[3]; Value b_81763 = c[4]; Value c2_81764 = c[5]; 
return Value(({ double t182250 = ({ double t182248 = (num(({ const Value t182246[] = {sd_81759, k_81760, Value((num(X_81761) / num(a2_81762)))}; call(G.noise_261, undefined, t182246, uint32_t(3)); })) * 0.6); (t182248 + (num(({ const Value t182247[] = {sd_81759, add(k_81760, Value(40.0)), Value((num(X_81761) / num(b_81763)))}; call(G.noise_261, undefined, t182247, uint32_t(3)); })) * 0.27)); }); (t182250 + (num(({ const Value t182249[] = {sd_81759, add(k_81760, Value(80.0)), Value((num(X_81761) / num(c2_81764)))}; call(G.noise_261, undefined, t182249, uint32_t(3)); })) * 0.13)); }));
}
// go4 97955
Value f13519(double x_82128, double y_82129, double a2_82130, Value len2_82131, double w_82132, double n3_82133, Value m3_82125, Value rise_82123, Value wide4_82121, Value s2_82124) { Globals& G = *now_; 
double x12_82134 = (x_82128 + (std::sin(a2_82130) * num(len2_82131))); double y12_82135 = Jmin(1.0, (y_82129 + (std::cos(a2_82130) * num(len2_82131))));
(void)({ const Value t182851 = m3_82125; ({ const Value t182852[] = {({ const Value t182853[] = {Value(x_82128), Value(y_82129), Value(x12_82134), Value(y12_82135), Value(w_82132), Value((w_82132 * 0.6))}; call(G.stick3_2524, undefined, t182853, uint32_t(6)); })}; invoke(t182851, NM(2), SITE(121213), t182852, uint32_t(1)); }); });
if (truthy(n3_82133)) {
{ double i_82136 = 0.0;
for (; (i_82136 < ((n3_82133 > 2.0) ? 3.0 : 2.0)); (i_82136 = (i_82136 + 1.0))) {
(void)({ double t182859 = ({ double t182857 = (a2_82130 * num(rise_82123)); (t182857 + ({ double t182856 = ((i_82136 - ((n3_82133 > 2.0) ? 1.0 : 0.5)) * num(wide4_82121)); (t182856 * (0.8 + (0.5 * num(({ const Value t182855[] = {s2_82124, Value(((n3_82133 * 7.0) + i_82136)), lengthOf(m3_82125, SITE(121214))}; call(G.hash_260, undefined, t182855, uint32_t(3)); }))))); })); }); f13519(x12_82134, y12_82135, t182859, Value((num(len2_82131) * (0.64 + (0.14 * num(({ const Value t182858[] = {s2_82124, Value(i_82136), lengthOf(m3_82125, SITE(121215))}; call(G.hash_260, undefined, t182858, uint32_t(3)); })))))), (w_82132 * 0.56), (n3_82133 - 1.0), m3_82125, rise_82123, wide4_82121, s2_82124); });
} }
}
return undefined;
}
// function 101449
Value w13692(const Call& c) { (void)c;     Value __83221 = c[0]; Value e_83222 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_83222) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_83222) * 4.0))), Value(14.8)})});
}
// deliveryman 102406
Value w13789(const Call& c) { Globals& G = *now_; (void)c;     Value K_83856 = c[0]; Value q2_83857 = c[1]; Value T5_83858 = c[2]; 
(void)({ const Value t187102[] = {K_83856, get(q2_83857, NM(78), SITE(123425)), get(q2_83857, NM(139), SITE(123426)), get(q2_83857, NM(141), SITE(123427)), Value(36.0), Value(1.3), Value(object()), Value(function(w13790, "", 3, {K_83856, q2_83857, T5_83858}, 2))}; call(G.goes_3353, undefined, t187102, uint32_t(8)); });
return undefined;
}
// boars 102779
Value w13829(const Call& c) { Globals& G = *now_; (void)c;     Value K_84120 = c[0]; Value q2_84121 = c[1]; Value T5_84122 = c[2]; 
(void)({ const Value t187954[] = {K_84120, get(q2_84121, NM(78), SITE(123915)), get(q2_84121, NM(139), SITE(123916)), get(q2_84121, NM(141), SITE(123917)), Value(30.0), Value(0.9), Value(object()), Value(function(w13830, "", 3, {K_84120, q2_84121}, 2))}; call(G.goes_3353, undefined, t187954, uint32_t(8)); });
return undefined;
}
// function 104600
Value w13990(const Call& c) { (void)c;   const Value Q6_84807 = c.fn->held_()[0]; const Value W9_84809 = c.fn->held_()[1];  Value o_84818 = c[0]; 
return f13987(({ const Value t189313[] = {o_84818}; call(Q6_84807, undefined, t189313, uint32_t(1)); }), W9_84809);
}
// function 105984
Value w14057(const Call& c) { (void)c;     const Value t189730 = listOf(c[0]); Value x_85127 = element(t189730, 0.0); Value o_85128 = element(t189730, 1.0); 
return listed({Value((-num(x_85127))), o_85128});
}
// on13 106064
Value f14074(Value p_85241, Value q2_85242, double u_85243) { 
return ({ const Value t189929 = p_85241; ({ const Value t189930[] = {Value(function(w14075, "", 2, {q2_85242, Value(u_85243)}, 2))}; invoke(t189929, NM(16), SITE(125150), t189930, uint32_t(1)); }); });
}
// tree 108177
Value w14230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86152 = c[0]; Value d_86153 = c[1]; Value h4_86154 = c[2]; Value t191243 = c[3]; if (t191243.undef()) t191243 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_86155 = t191243; 
(void)({ const Value t191244 = self; ({ const Value t191245[] = {X_86152, d_86153}; invoke(t191244, NM(54), SITE(125905), t191245, uint32_t(2)); }); });
(void)({ const Value t191246 = self; ({ const Value t191247[] = {Value((num(X_86152) - 0.22)), add(X_86152, Value(0.22)), Value((num(d_86153) - 0.2)), add(d_86153, Value(0.2)), Value(0.0), Value((num(h4_86154) * 0.5)), get(G.C2_3670, NM(230), SITE(125906))}; invoke(t191246, NM(113), SITE(125907), t191247, uint32_t(7)); }); });
{ double i_86156 = 0.0;
for (; (i_86156 < 6.0); (i_86156 = (i_86156 + 1.0))) {
{
Value a2_86157 = ({ double t191250 = (((i_86156 / 6.0) * M_PI) * 2.0); add(Value(t191250), ({ const Value t191249 = self; invoke(t191249, NM(158), SITE(125908), nullptr, uint32_t(0)); })); }); double q2_86158 = ((i_86156 == 5.0) ? 0.0 : (0.22 * num(h4_86154))); Value x_86159 = add(X_86152, Value((std::cos(num(a2_86157)) * q2_86158))); double r_86160 = (num(h4_86154) * (0.21 + (0.07 * num(({ const Value t191251 = self; invoke(t191251, NM(158), SITE(125909), nullptr, uint32_t(0)); })))));
(void)({ const Value t191252 = self; ({ const Value t191253[] = {x_86159, Value(({ double t191255 = (num(h4_86154) * (0.62 + (0.16 * num(({ const Value t191254 = self; invoke(t191254, NM(158), SITE(125910), nullptr, uint32_t(0)); }))))); (t191255 + ((i_86156 == 5.0) ? (num(h4_86154) * 0.1) : 0.0)); })), add(d_86153, Value(((std::sin(num(a2_86157)) * q2_86158) * 0.7))), Value(r_86160), ({ const Value t191256[] = {c2_86155, Value((0.78 + (0.3 * num(({ const Value t191257 = self; invoke(t191257, NM(158), SITE(125911), nullptr, uint32_t(0)); })))))}; call(G.dim8_3669, undefined, t191256, uint32_t(2)); })}; invoke(t191252, NM(864), SITE(125912), t191253, uint32_t(5)); }); });
}
} }
return undefined;
}
// ridge7 110204
Value w14357(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86963 = c[0]; Value k_86964 = c[1]; Value x_86965 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t193530[] = {sd_86963, k_86964, x_86965}; call(G.noise_261, undefined, t193530, uint32_t(3)); })))));
}
// asia 110701
Value w14379(const Call& c) { Globals& G = *now_; (void)c;     Value R5_87027 = c[0]; 
return ({ Arr* t193584 = array(3); spread(t193584, (equal(get(R5_87027, NM(122), SITE(127075)), TX(2062)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t193584, (truthy(get(R5_87027, NM(1606), SITE(127076))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t193584, (truthy(get(R5_87027, NM(1607), SITE(127077))) ? G.FARS_3750 : Value(array()))); Value{t193584}; });
}
// now4 110902
Value f14406(Value q2_87147, Value sc_87129) { 
return ({ const Value t193964 = sc_87129; ({ const Value t193965[] = {q2_87147}; invoke(t193964, NM(577), SITE(127342), t193965, uint32_t(1)); }); });
}
// line9 111150
Value f14451(Value a2_87382, Value b_87383, Value every2_87384, Value more8_87385) { if (missing(more8_87385)) more8_87385 = Value(array()); 
Value l_87386 = listed({a2_87382});
{ Value s2_87387 = Value((std::floor(((num(a2_87382) / num(every2_87384)) + 1.001)) * num(every2_87384)));
for (; ({ Value t194245 = s2_87387; less(t194245, Value((num(b_87383) - 0.01)), 0); }); (void)(s2_87387 = add(s2_87387, every2_87384))) {
(void)({ const Value t194246 = l_87386; ({ const Value t194247[] = {s2_87387}; invoke(t194246, NM(2), SITE(127617), t194247, uint32_t(1)); }); });
} }
(void)({ const Value t194248 = l_87386; ({ const Value t194249[] = {b_87383}; invoke(t194248, NM(2), SITE(127618), t194249, uint32_t(1)); }); });
for (Walk t194250(more8_87385); t194250.next();) { Value m3_87388 = t194250.now();
if ((less(m3_87388, add(a2_87382, Value(0.3)), 1) && less(m3_87388, Value((num(b_87383) - 0.3)), 0))) {
(void)({ const Value t194251 = l_87386; ({ const Value t194252[] = {m3_87388}; invoke(t194251, NM(2), SITE(127619), t194252, uint32_t(1)); }); });
}
}
return ({ const Value t194255 = ({ const Value t194253 = l_87386; ({ const Value t194254[] = {Value(function(w14452, "", 2, {}, 2))}; invoke(t194253, NM(68), SITE(127620), t194254, uint32_t(1)); }); }); ({ const Value t194256[] = {Value(function(w14453, "", 3, {}, 2))}; invoke(t194255, NM(53), SITE(127621), t194256, uint32_t(1)); }); });
}
Value w14451(const Call& c) { (void)c;  return Value(f14451(c[0], c[1], c[2], c[3])); }
// function 114496
Value w14810(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_89006 = c.fn->held_()[0]; const Value stands5_89009 = c.fn->held_()[1]; const Value B13_89020 = c.fn->held_()[2]; const Value t_89007 = c.fn->held_()[3];  Value q2_89021 = c[0]; Value i_89022 = c[1]; 
return ({ const Value t196905 = l_89006; ({ const Value t196906[] = {({ const Value t196907[] = {q2_89021, ({ const Value t196909 = ({ Value t196908 = get(self, NM(2627), SITE(129428)); element(t196908, get(B13_89020, NM(65), SITE(129429))); }); truthy(t196909) ? t196909 : Value(1.0); }), made(SHAPE(2062), {i_89022, Value(0.0), (equal(get(q2_89021, NM(164), SITE(129432)), TX(1019)) ? ({ const Value t196910[] = {Value(std::sin(num(({ double t196911 = (num(t_89007) * 0.2); add(Value(t196911), get(q2_89021, NM(50), SITE(129430))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_259, undefined, t196910, uint32_t(3)); }) : (equal(get(q2_89021, NM(164), SITE(129431)), TX(1437)) ? ({ const Value t196912[] = {Value(std::sin((num(t_89007) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t196912, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_89021, NM(164), SITE(129433)), TX(841)) ? 1.0 : 0.0)), (truthy(get(q2_89021, NM(3242), SITE(129434))) ? TX(69) : ({ 0.0; undefined; })), Value((equal(get(q2_89021, NM(164), SITE(129438)), TX(1019)) ? (truthy(double(i32(num(get(q2_89021, NM(50), SITE(129435)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t196914 = ({ Value t196913 = get(self, NM(2627), SITE(129436)); element(t196913, get(B13_89020, NM(65), SITE(129437))); }); truthy(t196914) ? t196914 : Value(1.0); })))))})}; call(stands5_89009, undefined, t196907, uint32_t(3)); })}; invoke(t196905, NM(2), SITE(129439), t196906, uint32_t(1)); }); });
}
// function 116475
Value w14957(const Call& c) { Globals& G = *now_; (void)c;   const Value y_89789 = c.fn->held_()[0]; const double u_89785 = num(c.fn->held_()[1]);  Value v_89790 = c[0]; Value k2_89791 = c[1]; 
return ({ const Value t198769[] = {v_89790, element(get(y_89789, NM(254), SITE(131008)), k2_89791), Value(u_89785)}; call(G.mix3_257, undefined, t198769, uint32_t(3)); });
}
// flat 116487
Value w14963(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_89727 = c.fn->held_()[0];  Value e_89798 = c[0]; 
return listed({({ const Value t198784[] = {get(e_89798, NM(78), SITE(131021))}; call(G.toFro3_3986, undefined, t198784, uint32_t(1)); }), Value((num(side7_89727) * num(({ const Value t198785 = get(e_89798, NM(362), SITE(131022)); !t198785.none() ? t198785 : get(e_89798, NM(139), SITE(131023)); }))))});
}
// function 116519
Value w14970(const Call& c) { (void)c;   const Value J4_89730 = c.fn->held_()[0];  Value q2_89820 = c[0]; Value j_89821 = c[1]; 
return ({ const bool t198799 = less(j_89821, J4_89730, 3); !t198799 ? Value(t198799) : get(get(q2_89820, NM(1130), SITE(131033)), NM(312), SITE(131034)); });
}
// field 116731
Value w15009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89975 = c[0]; 
double S03_89976 = (num(k_89975) * G.WOOD6_3954); Value o_89977 = ({ const Value t198881 = get(self, NM(153), SITE(131151)); ({ const Value t198882[] = {Value(S03_89976), Value(object())}; invoke(t198881, NM(54), SITE(131152), t198882, uint32_t(2)); }); });
return made(SHAPE(2078), {Value(S03_89976), Value(G.WOOD6_3954), get(o_89977, NM(7), SITE(131153)), get(o_89977, NM(8), SITE(131154)), get(o_89977, NM(139), SITE(131155)), Value(array()), get(self, NM(358), SITE(131156)), ({ const Value t198883 = get(self, NM(4), SITE(131157)); ({ const Value t198884[] = {Value((S03_89976 - 700.0)), Value(((S03_89976 + G.WOOD6_3954) + 700.0))}; invoke(t198883, NM(75), SITE(131158), t198884, uint32_t(2)); }); })});
}
// sow 116735
Value w15010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_89978 = c[0]; Value S37_89979 = c[1]; 
Value list5_89980 = get(out10_89978, NM(75), SITE(131159));
(void)({ const Value t198885 = self; ({ const Value t198886[] = {out10_89978, S37_89979, made(SHAPE(2076), {({ const Value t198887 = list5_89980; ({ const Value t198888[] = {Value(function(w15011, "", 1, {}, 2))}; invoke(t198887, NM(53), SITE(131160), t198888, uint32_t(1)); }); }), ({ const Value t198889 = list5_89980; ({ const Value t198890[] = {Value(function(w15012, "", 1, {}, 2))}; invoke(t198889, NM(53), SITE(131161), t198890, uint32_t(1)); }); }), ({ const Value t198891 = list5_89980; ({ const Value t198892[] = {Value(function(w15013, "", 1, {}, 2))}; invoke(t198891, NM(53), SITE(131162), t198892, uint32_t(1)); }); }), ({ const Value t198893 = list5_89980; ({ const Value t198894[] = {Value(function(w15014, "", 1, {}, 2))}; invoke(t198893, NM(53), SITE(131163), t198894, uint32_t(1)); }); })})}; invoke(t198885, NM(3207), SITE(131164), t198886, uint32_t(3)); }); });
return undefined;
}
// function 116737
Value w15014(const Call& c) { (void)c;     Value i_89984 = c[0]; 
return Value((equal(get(i_89984, NM(57), SITE(131169)), TX(41)) || (equal(get(i_89984, NM(57), SITE(131170)), TX(42)) && ({ Value t198895 = get(i_89984, NM(137), SITE(131171)); !equal(t198895, ({ 0.0; undefined; })); }))));
}
// back 116971
Value w15050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_90195 = c[0]; Value m3_90196 = c[1]; 
return ({ Obj* t199338 = object(3); copyInto(t199338, p_90195); t199338->put(NM(7), Value(({ Value t199339 = get(p_90195, NM(7), SITE(131483)); (num(t199339) - (num(get(p_90195, NM(146), SITE(131484))) * num(m3_90196))); }))); t199338->put(NM(139), ({ Value t199340 = get(p_90195, NM(139), SITE(131485)); add(t199340, Value((num(get(p_90195, NM(160), SITE(131486))) * num(m3_90196)))); })); Value{t199338}; });
}
// function 117211
Value w15101(const Call& c) { (void)c;   const Value X_90541 = c.fn->held_()[0]; const Value r_90542 = c.fn->held_()[1];  Value q2_90543 = c[0]; 
return Value((less(X_90541, Value((num(get(q2_90543, NM(78), SITE(132090))) - num(r_90542))), 1) && less(X_90541, add(get(q2_90543, NM(76), SITE(132091)), r_90542), 0)));
}
// function 117338
Value w15119(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_90627 = c.fn->held_()[0];  Value x_90643 = c[0]; 
return Value(({ Value t200505 = ({ const Value t200501 = get(self, NM(4), SITE(132734)); ({ const Value t200502[] = {add(add(get(i_90627, NM(1841), SITE(132735)), Value(25.0)), x_90643)}; invoke(t200501, NM(42), SITE(132736), t200502, uint32_t(1)); }); }); (num(t200505) - num(({ const Value t200503 = get(self, NM(4), SITE(132737)); ({ const Value t200504[] = {add(get(i_90627, NM(1841), SITE(132738)), Value(25.0))}; invoke(t200503, NM(42), SITE(132739), t200504, uint32_t(1)); }); }))); }));
}
// function 118209
Value w15210(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F7_91263 = c.fn->held_()[0]; const Value q2_91261 = c.fn->held_()[1]; const bool first3_91262 = truthy(c.fn->held_()[2]);  Value n3_91265 = c[0]; Value i_91266 = c[1]; 
Value t_91267 = ({ const Value t201593 = get(self, NM(1358), SITE(133944)); ({ const Value t201594[] = {get(n3_91265, NM(153), SITE(133945))}; invoke(t201593, NM(197), SITE(133946), t201594, uint32_t(1)); }); });
if (!truthy(t_91267)) {
return undefined;
}
Value e_91268 = ({ const Value t201595 = F7_91263; ({ const Value t201596[] = {get(n3_91265, NM(50), SITE(133947))}; invoke(t201595, NM(197), SITE(133948), t201596, uint32_t(1)); }); });
if (!truthy(e_91268)) {
(void)({ const Value t201597 = F7_91263; ({ const Value t201598[] = {get(n3_91265, NM(50), SITE(133949)), (e_91268 = made(SHAPE(2115), {({ Value t201599 = get(q2_91261, NM(126), SITE(133950)); add(t201599, get(n3_91265, NM(1238), SITE(133951))); }), get(n3_91265, NM(139), SITE(133952)), get(q2_91261, NM(78), SITE(133953)), t_91267, null, get(n3_91265, NM(153), SITE(133954)), Value(0.0), Value(0.0), (first3_91262 ? get(n3_91265, NM(301), SITE(133955)) : Value(0.0)), get(n3_91265, NM(254), SITE(133956)), ({ const Value t201600[] = {get(n3_91265, NM(254), SITE(133957))}; call(G.lifeOf_3995, undefined, t201600, uint32_t(1)); }), get(n3_91265, NM(4), SITE(133958)), get(n3_91265, NM(203), SITE(133959)), get(n3_91265, NM(1233), SITE(133960)), Value(0.0), Value(0.0)}))}; invoke(t201597, NM(200), SITE(133961), t201598, uint32_t(2)); }); });
} else {
{
(void)({ const Value t201601 = self; ({ const Value t201602[] = {e_91268, Value(({ Value t201603 = get(self, NM(54), SITE(133962)); (num(t201603) - num(get(e_91268, NM(78), SITE(133963)))); })), Value(0.0), get(self, NM(111), SITE(133964))}; invoke(t201601, NM(2578), SITE(133965), t201602, uint32_t(4)); }); });
double Z6_91269 = Jmax(600.0, ({ Value t201605 = get(n3_91265, NM(139), SITE(133966)); (num(t201605) - ({ Value t201604 = get(e_91268, NM(78), SITE(133967)); (num(t201604) - num(get(q2_91261, NM(78), SITE(133968)))); })); })); Value A3_91270 = ({ Value t201610 = get(self, NM(111), SITE(133969)); add(t201610, Value((({ Value t201609 = ({ const Value t201606[] = {Value(({ Value t201608 = ({ Value t201607 = get(q2_91261, NM(126), SITE(133970)); add(t201607, get(n3_91265, NM(1238), SITE(133971))); }); (num(t201608) - num(get(self, NM(111), SITE(133972)))); }))}; call(G.wrap_3990, undefined, t201606, uint32_t(1)); }); (num(t201609) * num(get(n3_91265, NM(139), SITE(133973)))); }) / Z6_91269))); });
(void)({ Value t201613 = e_91268; ({ const Value t201612 = ({ const Value t201611[] = {Value((num(A3_91270) - num(get(e_91268, NM(1425), SITE(133974)))))}; call(G.wrap_3990, undefined, t201611, uint32_t(1)); }); set(t201613, NM(1069), t201612, SITE(133975)); t201612; }); });
(void)({ Value t201615 = e_91268; ({ const double t201614 = (Z6_91269 - num(get(e_91268, NM(139), SITE(133976)))); set(t201615, NM(653), Value(t201614), SITE(133977)); t201614; }); });
if (!equal(t_91267, ({ const Value t201616 = get(e_91268, NM(3324), SITE(133978)); truthy(t201616) ? t201616 : get(e_91268, NM(153), SITE(133979)); }))) {
{
if (truthy(get(e_91268, NM(3324), SITE(133980)))) {
{
(void)({ Value t201618 = e_91268; ({ const Value t201617 = get(e_91268, NM(3324), SITE(133981)); set(t201618, NM(153), t201617, SITE(133982)); t201617; }); });
(void)({ Value t201620 = e_91268; ({ const Value t201619 = get(e_91268, NM(2273), SITE(133983)); set(t201620, NM(141), t201619, SITE(133984)); t201619; }); });
}
}
(void)({ const Value t201621 = t_91267; set(e_91268, NM(3324), t201621, SITE(133985)); t201621; });
(void)({ Value t201623 = e_91268; ({ const Value t201622 = get(n3_91265, NM(153), SITE(133986)); set(t201623, NM(2273), t201622, SITE(133987)); t201622; }); });
(void)({ const double t201624 = 0.0; set(e_91268, NM(265), Value(t201624), SITE(133988)); t201624; });
}
}
}
}
(void)({ const Value t201625 = i_91266; set(e_91268, NM(146), t201625, SITE(133989)); t201625; });
(void)({ Value t201627 = e_91268; ({ const Value t201626 = get(n3_91265, NM(301), SITE(133990)); set(t201627, NM(132), t201626, SITE(133991)); t201626; }); });
(void)({ Value t201632 = e_91268; ({ const Value t201631 = ({ Value t201630 = get(n3_91265, NM(254), SITE(133992)); add(t201630, Value(({ double t201629 = ({ Value t201628 = get(e_91268, NM(78), SITE(133993)); (num(t201628) - num(get(q2_91261, NM(78), SITE(133994)))); }); (t201629 / num(get(n3_91265, NM(189), SITE(133995)))); }))); }); set(t201632, NM(254), t201631, SITE(133996)); t201631; }); });
(void)({ Value t201634 = e_91268; ({ const Value t201633 = get(n3_91265, NM(189), SITE(133997)); set(t201634, NM(189), t201633, SITE(133998)); t201633; }); });
(void)({ Value t201636 = e_91268; ({ const Value t201635 = get(n3_91265, NM(4), SITE(133999)); set(t201636, NM(3325), t201635, SITE(134000)); t201635; }); });
(void)({ Value t201638 = e_91268; ({ const Value t201637 = get(n3_91265, NM(203), SITE(134001)); set(t201638, NM(3001), t201637, SITE(134002)); t201637; }); });
(void)({ Value t201640 = e_91268; ({ const Value t201639 = get(n3_91265, NM(1233), SITE(134003)); set(t201640, NM(3326), t201639, SITE(134004)); t201639; }); });
(void)({ Value t201642 = e_91268; ({ const Value t201641 = get(n3_91265, NM(1211), SITE(134005)); set(t201642, NM(1211), t201641, SITE(134006)); t201641; }); });
return undefined;
}
// pan2 119768
Value w15283(const Call& c) { Globals& G = *now_; (void)c;     Value y02_91569 = c[0]; Value w0_91570 = c[1]; Value y12_91571 = c[2]; Value w1_91572 = c[3]; Value t202281 = c[4]; if (t202281.undef()) t202281 = Value(4.0); Value r_91573 = t202281; Value t202282 = c[5]; if (t202282.undef()) t202282 = Value(0.0); Value b0_91574 = t202282; Value t202283 = c[6]; if (t202283.undef()) t202283 = Value(0.0); Value b1_91575 = t202283; 
double l_91576 = ({ double t202284 = (num(w1_91572) - num(w0_91570)); Jhypot(t202284, (num(y12_91571) - num(y02_91569))); }); double k_91577 = (Jmin(num(r_91573), (l_91576 / 2.0)) / l_91576); Value X_91579 = f15284(w0_91570, w1_91572, k_91577); Value Y_91580 = f15284(y02_91569, y12_91571, k_91577); Value U2_91581 = f15284(w1_91572, w0_91570, k_91577); Value V5_91582 = f15284(y12_91571, y02_91569, k_91577); Value p_91583 = ({ const Value t202285[] = {Value((num(w0_91570) - num(r_91573)))}; call(G.N4_4022, undefined, t202285, uint32_t(1)); }); Value q2_91584 = ({ const Value t202286[] = {Value((num(w1_91572) - num(r_91573)))}; call(G.N4_4022, undefined, t202286, uint32_t(1)); });
return glue({TX(260), Value((-num(p_91583))), TX(1), y02_91569, TX(2600), ({ const Value t202287[] = {add(y02_91569, Value((2.0 * num(b0_91574))))}; call(G.N4_4022, undefined, t202287, uint32_t(1)); }), TX(231), p_91583, TX(1), y02_91569, TX(261), w0_91570, TX(1), y02_91569, TX(231), X_91579, TX(1), Y_91580, TX(241), U2_91581, TX(1), V5_91582, TX(261), w1_91572, TX(1), y12_91571, TX(231), q2_91584, TX(1), y12_91571, TX(2600), ({ const Value t202288[] = {add(y12_91571, Value((2.0 * num(b1_91575))))}; call(G.N4_4022, undefined, t202288, uint32_t(1)); }), TX(231), Value((-num(q2_91584))), TX(1), y12_91571, TX(261), Value((-num(w1_91572))), TX(1), y12_91571, TX(231), Value((-num(U2_91581))), TX(1), V5_91582, TX(241), Value((-num(X_91579))), TX(1), Y_91580, TX(261), Value((-num(w0_91570))), TX(1), y02_91569, TX(231), Value((-num(p_91583))), TX(1), y02_91569, TX(262)});
}
// function 121389
Value w15404(const Call& c) { (void)c;   const Value P15_91896 = c.fn->held_()[0]; const Value s2_91897 = c.fn->held_()[1];   
return ({ double t203923 = ((-num(s2_91897)) * 38.0); Value t203924 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t203925 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4923(P15_91896, Value(t203923), Value(172.0), 1.0, t203924, t203925, ({ 0.0; undefined; }), Value(true)); });
}
// first 122097
Value w15461(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92016 = c[0]; 
(void)({ const Value t204672[] = {P15_92016, Value(118.0), Value(122.0)}; call(G.deck3_4109, undefined, t204672, uint32_t(3)); });
(void)({ const Value t204673 = P15_92016; ({ const Value t204674[] = {({ const Value t204675[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx2_4025, undefined, t204675, uint32_t(5)); }), TX(2603)}; invoke(t204673, NM(127), SITE(135174), t204674, uint32_t(2)); }); });
(void)({ const Value t204676 = P15_92016; ({ const Value t204677[] = {({ const Value t204678[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx2_4025, undefined, t204678, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t204676, NM(1869), SITE(135175), t204677, uint32_t(4)); }); });
return undefined;
}
// nose 123858
Value w15580(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92363 = c[0]; 
Value c2_92364 = ({ const Value t206695[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_4024, undefined, t206695, uint32_t(6)); });
(void)({ const Value t206696 = P15_92363; ({ const Value t206697[] = {({ const Value t206698[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_4024, undefined, t206698, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t206696, NM(202), SITE(135894), t206697, uint32_t(2)); }); });
(void)({ const Value t206699 = P15_92363; ({ const Value t206700[] = {c2_92364, TX(387)}; invoke(t206699, NM(202), SITE(135895), t206700, uint32_t(2)); }); });
(void)({ const Value t206701 = P15_92363; ({ const Value t206702[] = {c2_92364, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_4033, Value(0.0)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.24)})})}; invoke(t206701, NM(266), SITE(135896), t206702, uint32_t(4)); }); });
(void)({ const Value t206703 = P15_92363; ({ const Value t206704[] = {c2_92364, Value(0.6), TX(2576), Value(0.7)}; invoke(t206703, NM(204), SITE(135897), t206704, uint32_t(4)); }); });
(void)f4930(P15_92363, listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}), undefined);
Value h4_92365 = ({ const Value t206705[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_4027, undefined, t206705, uint32_t(7)); });
(void)({ const Value t206706 = P15_92363; ({ const Value t206707[] = {h4_92365, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(0.3), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.2)})})}; invoke(t206706, NM(266), SITE(135898), t206707, uint32_t(4)); }); });
(void)({ const Value t206708 = P15_92363; ({ const Value t206709[] = {h4_92365, Value(0.5), TX(2576), Value(0.6)}; invoke(t206708, NM(204), SITE(135899), t206709, uint32_t(4)); }); });
(void)({ Value t206711 = ({ const Value t206710[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_4024, undefined, t206710, uint32_t(4)); }); f4912(P15_92363, t206711, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t206712 = P15_92363; ({ const Value t206713[] = {TX(1937), ({ const Value t206714[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_4024, undefined, t206714, uint32_t(4)); })}; invoke(t206712, NM(287), SITE(135900), t206713, uint32_t(2)); }); });
Value g_92366 = ({ const Value t206715[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan2_4027, undefined, t206715, uint32_t(5)); });
(void)({ const Value t206716[] = {P15_92363, g_92366, Value(63.0), Value(78.0)}; call(G.hole2_4050, undefined, t206716, uint32_t(4)); });
(void)({ const Value t206717[] = {P15_92363, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(363), Value(0.9), Value(1.8)}; call(G.slats_4049, undefined, t206717, uint32_t(9)); });
(void)({ const Value t206718 = P15_92363; ({ const Value t206719[] = {g_92366, Value(1.0), TX(363), Value(0.9)}; invoke(t206718, NM(204), SITE(135901), t206719, uint32_t(4)); }); });
(void)({ const Value t206720[] = {P15_92363, Value(40.0), Value(56.0), TX(363), Value(87.0), Value(82.0)}; call(G.bump2_7255, undefined, t206720, uint32_t(6)); });
(void)({ const Value t206721[] = {P15_92363, Value(48.0), TX(40)}; call(G.plate5_7256, undefined, t206721, uint32_t(3)); });
(void)({ const Value t206722 = P15_92363; ({ const Value t206723[] = {({ const Value t206724[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx2_4025, undefined, t206724, uint32_t(5)); }), TX(2632)}; invoke(t206722, NM(202), SITE(135902), t206723, uint32_t(2)); }); });
(void)({ const Value t206725 = P15_92363; ({ const Value t206726[] = {({ const Value t206727[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx2_4025, undefined, t206727, uint32_t(5)); }), TX(387)}; invoke(t206725, NM(202), SITE(135903), t206726, uint32_t(2)); }); });
return undefined;
}
// first 124494
Value w15635(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92483 = c[0]; Value back5_92484 = c[1]; 
for (Walk t207336(listed({Value(118.0)})); t207336.next();) { Value x_92486 = t207336.now();
{
Value d_92487 = ({ const Value t207337[] = {Value((num(x_92486) - 33.0)), Value(0.0), add(x_92486, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx2_4025, undefined, t207337, uint32_t(5)); });
(void)({ const Value t207338 = P15_92483; ({ const Value t207339[] = {d_92487, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t207338, NM(127), SITE(136086), t207339, uint32_t(2)); }); });
{ double y_92488 = 5.0;
for (; (y_92488 < 118.0); (void)(y_92488 = (y_92488 + 12.0))) {
{
(void)({ const Value t207341 = P15_92483; ({ const Value t207342[] = {({ const Value t207343[] = {Value((num(x_92486) - 31.0)), Value(y_92488), add(x_92486, Value(31.0)), Value((y_92488 + 7.0)), Value(1.6)}; call(G.bx2_4025, undefined, t207343, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t207341, NM(127), SITE(136087), t207342, uint32_t(2)); }); });
(void)({ const Value t207344 = P15_92483; ({ const Value t207345[] = {glue({TX(260), Value((num(x_92486) - 31.0)), TX(1), Value((y_92488 + 7.0)), TX(241), add(x_92486, Value(31.0)), TX(1), Value((y_92488 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t207344, NM(570), SITE(136088), t207345, uint32_t(4)); }); });
(void)({ const Value t207346 = P15_92483; ({ const Value t207347[] = {({ const Value t207348[] = {Value((num(x_92486) - 5.0)), Value((y_92488 + 1.0)), add(x_92486, Value(5.0)), Value((y_92488 + 6.0)), Value(1.0)}; call(G.bx2_4025, undefined, t207348, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t207346, NM(127), SITE(136089), t207347, uint32_t(2)); }); });
}
} }
(void)({ const Value t207349 = P15_92483; ({ const Value t207350[] = {d_92487, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t207349, NM(1869), SITE(136090), t207350, uint32_t(4)); }); });
(void)({ const Value t207351 = P15_92483; ({ const Value t207352[] = {({ const Value t207353[] = {Value((num(x_92486) - 34.0)), Value(116.0), add(x_92486, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx2_4025, undefined, t207353, uint32_t(5)); }), TX(387)}; invoke(t207351, NM(127), SITE(136091), t207352, uint32_t(2)); }); });
(void)({ const Value t207354 = P15_92483; ({ const Value t207355[] = {({ const Value t207356[] = {Value((num(x_92486) - 34.0)), Value(116.0), add(x_92486, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx2_4025, undefined, t207356, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_4033, Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t207354, NM(1869), SITE(136092), t207355, uint32_t(4)); }); });
}
}
Value c2_92485 = ({ const Value t207357[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_4024, undefined, t207357, uint32_t(6)); });
if (truthy(back5_92484)) {
{
(void)({ const Value t207358 = P15_92483; ({ const Value t207359[] = {c2_92485, TX(356)}; invoke(t207358, NM(202), SITE(136093), t207359, uint32_t(2)); }); });
(void)({ const Value t207360 = P15_92483; ({ const Value t207361[] = {c2_92485, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t207360, NM(266), SITE(136094), t207361, uint32_t(4)); }); });
(void)({ const Value t207362[] = {P15_92483, ({ const Value t207363[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx2_4025, undefined, t207363, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one6_4068, undefined, t207362, uint32_t(5)); });
(void)({ const Value t207364 = P15_92483; ({ const Value t207365[] = {({ const Value t207366[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx2_4025, undefined, t207366, uint32_t(5)); }), TX(2603)}; invoke(t207364, NM(127), SITE(136095), t207365, uint32_t(2)); }); });
Value k_92489 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t207367(k_92489); t207367.next();) { const Value t207368 = listOf(t207367.now()); Value x_92490 = element(t207368, 0.0); Value y_92491 = element(t207368, 1.0); Value w_92492 = element(t207368, 2.0); Value h4_92493 = element(t207368, 3.0); Value col_92494 = element(t207368, 4.0);
{
Value d_92495 = ({ const Value t207369[] = {x_92490, y_92491, add(x_92490, w_92492), add(y_92491, h4_92493), Value(3.0)}; call(G.bx2_4025, undefined, t207369, uint32_t(5)); });
(void)({ const Value t207370 = P15_92483; ({ const Value t207371[] = {d_92495, col_92494}; invoke(t207370, NM(202), SITE(136096), t207371, uint32_t(2)); }); });
(void)({ const Value t207372 = P15_92483; ({ const Value t207373[] = {d_92495, y_92491, add(y_92491, h4_92493), listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(0.6), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t207372, NM(266), SITE(136097), t207373, uint32_t(4)); }); });
(void)({ const Value t207374 = P15_92483; ({ const Value t207375[] = {d_92495, Value(0.9), TX(242), Value(0.7)}; invoke(t207374, NM(204), SITE(136098), t207375, uint32_t(4)); }); });
(void)({ const Value t207376 = P15_92483; ({ const Value t207377[] = {({ const Value t207378[] = {add(x_92490, Value(6.0)), add(y_92491, Value(6.0)), Value((num(add(x_92490, w_92492)) - 6.0)), Value((num(add(y_92491, h4_92493)) - 6.0)), Value(2.0)}; call(G.bx2_4025, undefined, t207378, uint32_t(5)); }), Value(0.8), TX(242), Value(0.35)}; invoke(t207376, NM(204), SITE(136099), t207377, uint32_t(4)); }); });
(void)({ const Value t207379 = P15_92483; ({ const Value t207380[] = {({ const Value t207381[] = {Value((num(add(x_92490, Value((num(w_92492) / 2.0)))) - 8.0)), Value((num(add(y_92491, h4_92493)) - 16.0)), add(add(x_92490, Value((num(w_92492) / 2.0))), Value(8.0)), Value((num(add(y_92491, h4_92493)) - 11.0)), Value(1.0)}; call(G.bx2_4025, undefined, t207381, uint32_t(5)); }), TX(242), Value(0.6)}; invoke(t207379, NM(202), SITE(136100), t207380, uint32_t(3)); }); });
}
}
(void)({ const Value t207382 = P15_92483; ({ const Value t207383[] = {TX(9324), Value(3.4), TX(2619), Value(1.0)}; invoke(t207382, NM(570), SITE(136101), t207383, uint32_t(4)); }); });
(void)({ const Value t207384 = P15_92483; ({ const Value t207385[] = {TX(9325), Value(3.0), TX(2619), Value(1.0)}; invoke(t207384, NM(204), SITE(136102), t207385, uint32_t(4)); }); });
(void)({ const Value t207386 = P15_92483; ({ const Value t207387[] = {TX(9326), Value(2.0), TX(2619), Value(1.0)}; invoke(t207386, NM(204), SITE(136103), t207387, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t207388 = P15_92483; ({ const Value t207389[] = {c2_92485, TX(387)}; invoke(t207388, NM(202), SITE(136104), t207389, uint32_t(2)); }); });
(void)({ const Value t207390 = P15_92483; ({ const Value t207391[] = {c2_92485, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_4033, Value(0.35)}), listed({Value(0.4), G.SH_4033, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t207390, NM(266), SITE(136105), t207391, uint32_t(4)); }); });
(void)({ const Value t207392 = P15_92483; ({ const Value t207393[] = {c2_92485, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_4033, Value(0.34)}), listed({Value(0.1), G.SH_4033, Value(0.0)}), listed({Value(0.9), G.SH_4033, Value(0.0)}), listed({Value(1.0), G.SH_4033, Value(0.34)})})}; invoke(t207392, NM(1868), SITE(136106), t207393, uint32_t(4)); }); });
(void)({ const Value t207394 = P15_92483; ({ const Value t207395[] = {c2_92485, Value(0.7), TX(2576), Value(0.7)}; invoke(t207394, NM(204), SITE(136107), t207395, uint32_t(4)); }); });
(void)({ Value t207396 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4930(P15_92483, t207396, made(SHAPE(702), {Value(1.0), Value(3.4)})); });
(void)({ const Value t207397 = P15_92483; ({ const Value t207398[] = {TX(9327), Value(2.6), TX(387), Value(1.0)}; invoke(t207397, NM(204), SITE(136108), t207398, uint32_t(4)); }); });
for (Walk t207399(listed({Value(34.0), Value(70.0)})); t207399.next();) { Value x_92496 = t207399.now();
{
(void)({ const Value t207400 = P15_92483; ({ const Value t207401[] = {({ const Value t207402[] = {Value((num(x_92496) - 9.0)), Value(322.0), add(x_92496, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx2_4025, undefined, t207402, uint32_t(5)); }), TX(242)}; invoke(t207400, NM(127), SITE(136109), t207401, uint32_t(2)); }); });
(void)({ const Value t207403 = P15_92483; ({ const Value t207404[] = {({ const Value t207405[] = {Value((num(x_92496) - 7.0)), Value(323.6), add(x_92496, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx2_4025, undefined, t207405, uint32_t(5)); }), TX(1681)}; invoke(t207403, NM(127), SITE(136110), t207404, uint32_t(2)); }); });
}
}
(void)({ const Value t207406 = P15_92483; ({ const Value t207407[] = {({ const Value t207408[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx2_4025, undefined, t207408, uint32_t(5)); }), TX(2632)}; invoke(t207406, NM(202), SITE(136111), t207407, uint32_t(2)); }); });
}
}
(void)({ const Value t207409[] = {P15_92483, Value(40.0), Value(341.0)}; call(G.beacon2_4148, undefined, t207409, uint32_t(3)); });
return undefined;
}
// front 125367
Value w15689(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92674 = c[0]; 
Value B13_92675 = ({ const Value t208863[] = {G.S32_4166, TX(9634)}; call(G.hull4_4158, undefined, t208863, uint32_t(2)); });
(void)({ const Value t208864 = P15_92674; ({ const Value t208865[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t208864, NM(719), SITE(136600), t208865, uint32_t(3)); }); });
(void)({ const Value t208866 = P15_92674; ({ const Value t208867[] = {({ const Value t208868[] = {TX(9635)}; call(G.m_4157, undefined, t208868, uint32_t(1)); }), TX(242)}; invoke(t208866, NM(202), SITE(136601), t208867, uint32_t(2)); }); });
(void)({ const Value t208869 = P15_92674; ({ const Value t208870[] = {B13_92675}; invoke(t208869, NM(202), SITE(136602), t208870, uint32_t(1)); }); });
(void)({ const Value t208871[] = {P15_92674, B13_92675, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round11_4161, undefined, t208871, uint32_t(6)); });
(void)({ const Value t208872 = P15_92674; ({ const Value t208873[] = {({ const Value t208874[] = {TX(9636)}; call(G.m_4157, undefined, t208874, uint32_t(1)); }), TX(242)}; invoke(t208872, NM(202), SITE(136603), t208873, uint32_t(2)); }); });
(void)({ const Value t208875 = P15_92674; ({ const Value t208876[] = {({ const Value t208877[] = {TX(9637)}; call(G.m_4157, undefined, t208877, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t208875, NM(266), SITE(136604), t208876, uint32_t(4)); }); });
(void)({ const Value t208878 = P15_92674; ({ const Value t208879[] = {({ const Value t208880[] = {TX(9638)}; call(G.s_4156, undefined, t208880, uint32_t(1)); }), Value(0.6), TX(242), Value(0.85)}; invoke(t208878, NM(204), SITE(136605), t208879, uint32_t(4)); }); });
(void)({ const Value t208881 = P15_92674; ({ const Value t208882[] = {({ const Value t208883[] = {TX(9639)}; call(G.s_4156, undefined, t208883, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t208881, NM(570), SITE(136606), t208882, uint32_t(4)); }); });
Value K_92676 = ({ const Value t208884[] = {TX(9640)}; call(G.m_4157, undefined, t208884, uint32_t(1)); });
(void)({ const Value t208885 = P15_92674; ({ const Value t208886[] = {K_92676, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(356), Value(0.12)}), listed({Value(0.4), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.42)})})}; invoke(t208885, NM(266), SITE(136607), t208886, uint32_t(4)); }); });
(void)({ const Value t208887 = P15_92674; ({ const Value t208888[] = {({ const Value t208889[] = {TX(9641)}; call(G.s_4156, undefined, t208889, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.85)}; invoke(t208887, NM(204), SITE(136608), t208888, uint32_t(4)); }); });
(void)({ const Value t208890 = P15_92674; ({ const Value t208891[] = {({ const Value t208892[] = {TX(9642)}; call(G.s_4156, undefined, t208892, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(356), Value(0.5)})})}; invoke(t208890, NM(1869), SITE(136609), t208891, uint32_t(4)); }); });
(void)({ const Value t208893 = P15_92674; ({ const Value t208894[] = {({ const Value t208895[] = {TX(9643)}; call(G.s_4156, undefined, t208895, uint32_t(1)); }), Value(0.5), TX(289), Value(0.5)}; invoke(t208893, NM(570), SITE(136610), t208894, uint32_t(4)); }); });
(void)({ const Value t208896 = P15_92674; ({ const Value t208897[] = {({ const Value t208898[] = {TX(9644)}; call(G.s_4156, undefined, t208898, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.5), TX(289), Value(0.14)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t208896, NM(1869), SITE(136611), t208897, uint32_t(4)); }); });
(void)({ const Value t208899 = P15_92674; ({ const Value t208900[] = {({ const Value t208901[] = {TX(9645)}; call(G.s_4156, undefined, t208901, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t208899, NM(570), SITE(136612), t208900, uint32_t(4)); }); });
Value L3_92677 = ({ const Value t208902[] = {TX(9646)}; call(G.s_4156, undefined, t208902, uint32_t(1)); });
(void)({ const Value t208903 = P15_92674; ({ const Value t208904[] = {L3_92677, TX(242)}; invoke(t208903, NM(127), SITE(136613), t208904, uint32_t(2)); }); });
(void)({ const Value t208905 = P15_92674; ({ const Value t208906[] = {({ const Value t208907[] = {TX(9647)}; call(G.s_4156, undefined, t208907, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t208905, NM(127), SITE(136614), t208906, uint32_t(2)); }); });
(void)({ const Value t208908 = P15_92674; ({ const Value t208909[] = {({ const Value t208910[] = {TX(9647)}; call(G.s_4156, undefined, t208910, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t208908, NM(1869), SITE(136615), t208909, uint32_t(4)); }); });
(void)({ const Value t208911 = P15_92674; ({ const Value t208912[] = {TX(212), ({ const Value t208913[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring4_4159, undefined, t208913, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t208911, NM(287), SITE(136616), t208912, uint32_t(3)); }); });
(void)({ const Value t208914 = P15_92674; ({ const Value t208915[] = {TX(212), ({ const Value t208916[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring4_4159, undefined, t208916, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t208914, NM(287), SITE(136617), t208915, uint32_t(3)); }); });
(void)({ const Value t208917 = P15_92674; ({ const Value t208918[] = {TX(8999), ({ const Value t208919[] = {TX(9648)}; call(G.s_4156, undefined, t208919, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t208917, NM(287), SITE(136618), t208918, uint32_t(3)); }); });
(void)({ const Value t208920 = P15_92674; ({ const Value t208921[] = {TX(8999), ({ const Value t208922[] = {TX(9649)}; call(G.s_4156, undefined, t208922, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t208920, NM(287), SITE(136619), t208921, uint32_t(3)); }); });
(void)({ const Value t208923 = P15_92674; ({ const Value t208924[] = {TX(1937), ({ const Value t208925[] = {TX(9650)}; call(G.s_4156, undefined, t208925, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t208923, NM(287), SITE(136620), t208924, uint32_t(3)); }); });
(void)({ const Value t208926[] = {P15_92674, B13_92675, Value(32.0), Value(44.0), TX(289), Value(0.3)}; call(G.band5_4162, undefined, t208926, uint32_t(6)); });
(void)({ const Value t208927 = P15_92674; ({ const Value t208928[] = {({ const Value t208929[] = {TX(9651)}; call(G.m_4157, undefined, t208929, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(356), Value(0.32)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t208927, NM(266), SITE(136621), t208928, uint32_t(4)); }); });
(void)({ const Value t208930 = P15_92674; ({ const Value t208931[] = {({ const Value t208932[] = {TX(9652)}; call(G.s_4156, undefined, t208932, uint32_t(1)); }), Value(0.3), TX(289), Value(0.45)}; invoke(t208930, NM(204), SITE(136622), t208931, uint32_t(4)); }); });
Value M7_92678 = ({ const Value t208933[] = {TX(9653)}; call(G.m_4157, undefined, t208933, uint32_t(1)); });
(void)({ const Value t208934 = P15_92674; ({ const Value t208935[] = {M7_92678, TX(242)}; invoke(t208934, NM(202), SITE(136623), t208935, uint32_t(2)); }); });
(void)({ const Value t208936 = P15_92674; ({ const Value t208937[] = {M7_92678, Value(0.4), TX(2576), Value(0.8)}; invoke(t208936, NM(204), SITE(136624), t208937, uint32_t(4)); }); });
(void)({ const Value t208938 = P15_92674; ({ const Value t208939[] = {({ const Value t208940[] = {TX(9654)}; call(G.s_4156, undefined, t208940, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t208938, NM(1869), SITE(136625), t208939, uint32_t(4)); }); });
{ double r_92680 = 0.0;
for (; (r_92680 < 8.0); (r_92680 = (r_92680 + 1.0))) {
{ double q2_92681 = 0.0;
for (; (q2_92681 < 12.0); (q2_92681 = (q2_92681 + 1.0))) {
{
double x_92682 = (40.0 + (q2_92681 * 3.8)); double y_92683 = ({ double t208943 = (20.6 + (r_92680 * 2.2)); (t208943 + (truthy(double(i32(q2_92681) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_92683 < (28.6 - ((x_92682 - 38.0) * 0.47))) || (y_92683 > (29.4 + ((x_92682 - 38.0) * 0.2)))) || (x_92682 > (83.4 - (Jmax(0.0, (y_92683 - 25.0)) * 0.86)))) || (y_92683 < 21.6))) {
continue;
}
(void)({ const Value t208944 = P15_92674; ({ const Value t208945[] = {glue({TX(260), Value((x_92682 - 1.4)), TX(1), Value((y_92683 + 1.1)), TX(241), Value((x_92682 + 1.4)), TX(1), Value((y_92683 + 1.1)), TX(241), Value((x_92682 + 2.4)), TX(1), Value(y_92683), TX(241), Value((x_92682 + 1.4)), TX(1), Value((y_92683 - 1.1)), TX(241), Value((x_92682 - 1.4)), TX(1), Value((y_92683 - 1.1)), TX(241), Value((x_92682 - 2.4)), TX(1), Value(y_92683), TX(262)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t208944, NM(570), SITE(136626), t208945, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t208946 = P15_92674; ({ const Value t208947[] = {({ const Value t208948[] = {TX(9655)}; call(G.m_4157, undefined, t208948, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t208946, NM(202), SITE(136627), t208947, uint32_t(2)); }); });
{ double x_92684 = 2.0;
for (; (x_92684 < 32.0); (void)(x_92684 = (x_92684 + 3.0))) {
(void)({ const Value t208950 = P15_92674; ({ const Value t208951[] = {glue({TX(260), Value(x_92684), TX(9656)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t208950, NM(570), SITE(136628), t208951, uint32_t(4)); }); });
} }
(void)({ const Value t208952 = P15_92674; ({ const Value t208953[] = {({ const Value t208954[] = {TX(9657)}; call(G.s_4156, undefined, t208954, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t208952, NM(570), SITE(136629), t208953, uint32_t(4)); }); });
{ double y_92685 = 17.0;
for (; (y_92685 < 24.6); (void)(y_92685 = (y_92685 + 2.2))) {
(void)({ const Value t208956 = P15_92674; ({ const Value t208957[] = {glue({TX(260), Value((-(48.0 - ((y_92685 - 14.0) * 1.5)))), TX(1), Value(y_92685), TX(9422), Value((48.0 - ((y_92685 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t208956, NM(204), SITE(136630), t208957, uint32_t(4)); }); });
} }
{ double x_92686 = 3.0;
for (; (x_92686 < 44.0); (void)(x_92686 = (x_92686 + 4.0))) {
(void)({ const Value t208959 = P15_92674; ({ const Value t208960[] = {glue({TX(260), Value(x_92686), TX(9658), Value(Jmin(24.4, (15.6 + ((46.0 - x_92686) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t208959, NM(570), SITE(136631), t208960, uint32_t(4)); }); });
} }
Value F7_92679 = ({ const Value t208961[] = {TX(9659)}; call(G.s_4156, undefined, t208961, uint32_t(1)); });
(void)({ const Value t208962 = P15_92674; ({ const Value t208963[] = {F7_92679}; invoke(t208962, NM(127), SITE(136632), t208963, uint32_t(1)); }); });
(void)({ const Value t208964 = P15_92674; ({ const Value t208965[] = {F7_92679, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(356), Value(0.45)}), listed({Value(0.35), TX(356), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t208964, NM(1869), SITE(136633), t208965, uint32_t(4)); }); });
(void)({ const Value t208966 = P15_92674; ({ const Value t208967[] = {({ const Value t208968[] = {TX(9660)}; call(G.s_4156, undefined, t208968, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.7)}; invoke(t208966, NM(570), SITE(136634), t208967, uint32_t(4)); }); });
(void)({ const Value t208969 = P15_92674; ({ const Value t208970[] = {({ const Value t208971[] = {TX(9661)}; call(G.s_4156, undefined, t208971, uint32_t(1)); }), Value(0.35), TX(289), Value(0.5)}; invoke(t208969, NM(570), SITE(136635), t208970, uint32_t(4)); }); });
(void)({ const Value t208972 = P15_92674; ({ const Value t208973[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t208972, NM(631), SITE(136636), t208973, uint32_t(4)); }); });
(void)({ const Value t208974 = P15_92674; ({ const Value t208975[] = {({ const Value t208976[] = {TX(9662)}; call(G.m_4157, undefined, t208976, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t208974, NM(202), SITE(136637), t208975, uint32_t(2)); }); });
(void)({ const Value t208977 = P15_92674; ({ const Value t208978[] = {({ const Value t208979[] = {TX(9663)}; call(G.s_4156, undefined, t208979, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t208977, NM(204), SITE(136638), t208978, uint32_t(4)); }); });
return undefined;
}
// dash 125427
Value w15691(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92689 = c[0]; 
(void)({ const Value t208985 = P15_92689; ({ const Value t208986[] = {({ const Value t208987[] = {TX(9665)}; call(G.s_4156, undefined, t208987, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t208985, NM(202), SITE(136641), t208986, uint32_t(2)); }); });
(void)({ const Value t208988 = P15_92689; ({ const Value t208989[] = {({ const Value t208990[] = {TX(9666)}; call(G.s_4156, undefined, t208990, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t208988, NM(266), SITE(136642), t208989, uint32_t(4)); }); });
(void)({ const Value t208991 = P15_92689; ({ const Value t208992[] = {({ const Value t208993[] = {TX(9667)}; call(G.s_4156, undefined, t208993, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t208991, NM(204), SITE(136643), t208992, uint32_t(4)); }); });
(void)({ const Value t208994 = P15_92689; ({ const Value t208995[] = {({ const Value t208996[] = {TX(9668)}; call(G.s_4156, undefined, t208996, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t208994, NM(204), SITE(136644), t208995, uint32_t(4)); }); });
(void)({ const Value t208997 = P15_92689; ({ const Value t208998[] = {({ const Value t208999[] = {TX(9669)}; call(G.s_4156, undefined, t208999, uint32_t(1)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t208997, NM(204), SITE(136645), t208998, uint32_t(4)); }); });
(void)({ const Value t209000 = P15_92689; ({ const Value t209001[] = {({ const Value t209002[] = {TX(9670)}; call(G.s_4156, undefined, t209002, uint32_t(1)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t209000, NM(204), SITE(136646), t209001, uint32_t(4)); }); });
(void)({ const Value t209003 = P15_92689; ({ const Value t209004[] = {({ const Value t209005[] = {TX(9671)}; call(G.s_4156, undefined, t209005, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t209003, NM(202), SITE(136647), t209004, uint32_t(2)); }); });
for (Walk t209006(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t209006.next();) { const Value t209007 = listOf(t209006.now()); Value x_92691 = element(t209007, 0.0); Value y_92692 = element(t209007, 1.0); Value t209008 = element(t209007, 2.0); if (t209008.undef()) t209008 = Value(1.0); Value z_92693 = t209008;
{

Value A3_92695 = f15692(TX(9672), x_92691, z_92693, y_92692);
(void)({ const Value t209009 = P15_92689; ({ const Value t209010[] = {A3_92695, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209009, NM(202), SITE(136648), t209010, uint32_t(2)); }); });
(void)({ const Value t209011 = P15_92689; ({ const Value t209012[] = {A3_92695, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t209011, NM(266), SITE(136649), t209012, uint32_t(4)); }); });
Value C6_92696 = f15692(TX(9673), x_92691, z_92693, y_92692);
(void)({ const Value t209013 = P15_92689; ({ const Value t209014[] = {C6_92696, TX(242)}; invoke(t209013, NM(202), SITE(136650), t209014, uint32_t(2)); }); });
(void)({ const Value t209015 = P15_92689; ({ const Value t209016[] = {C6_92696, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t209015, NM(204), SITE(136651), t209016, uint32_t(4)); }); });
{ double i_92702 = 0.0;
for (; (i_92702 < 4.0); (i_92702 = (i_92702 + 1.0))) {
(void)({ const Value t209018 = P15_92689; ({ const Value t209019[] = {glue({TX(260), Value((num(x_92691) - (((i_92702 > 2.0) ? 8.2 : 9.0) * num(z_92693)))), TX(1), Value((num(y_92692) - ((28.0 + (i_92702 * 1.9)) * num(z_92693)))), TX(9422), add(x_92691, Value((((i_92702 > 2.0) ? 8.2 : 9.0) * num(z_92693))))}), Value((0.5 * num(z_92693))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t209018, NM(204), SITE(136652), t209019, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t209020 = P15_92689; ({ const Value t209021[] = {({ const Value t209022[] = {TX(9674)}; call(G.s_4156, undefined, t209022, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t209020, NM(202), SITE(136653), t209021, uint32_t(2)); }); });
(void)({ const Value t209023 = P15_92689; ({ const Value t209024[] = {({ const Value t209025[] = {TX(9675)}; call(G.s_4156, undefined, t209025, uint32_t(1)); }), TX(242)}; invoke(t209023, NM(202), SITE(136654), t209024, uint32_t(2)); }); });
for (Walk t209026(listed({Value(60.4), Value(68.0), Value(75.6)})); t209026.next();) { Value x_92703 = t209026.now();
(void)({ const Value t209027 = P15_92689; ({ const Value t209028[] = {glue({TX(260), Value((num(x_92703) - 2.4)), TX(9676), add(x_92703, Value(2.4)), TX(9677)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t209027, NM(204), SITE(136655), t209028, uint32_t(4)); }); });
}
(void)({ const Value t209029 = P15_92689; ({ const Value t209030[] = {({ const Value t209031[] = {TX(9678)}; call(G.s_4156, undefined, t209031, uint32_t(1)); }), TX(242)}; invoke(t209029, NM(202), SITE(136656), t209030, uint32_t(2)); }); });
{ double i_92704 = 0.0;
for (; (i_92704 < 7.0); (i_92704 = (i_92704 + 1.0))) {
{
(void)({ const Value t209033 = P15_92689; ({ const Value t209034[] = {({ const Value t209035[] = {Value((53.4 + (i_92704 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box5_4160, undefined, t209035, uint32_t(5)); }), ((i_92704 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2602))}; invoke(t209033, NM(202), SITE(136657), t209034, uint32_t(2)); }); });
(void)({ const Value t209036 = P15_92689; ({ const Value t209037[] = {({ const Value t209038[] = {Value((53.4 + (i_92704 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box5_4160, undefined, t209038, uint32_t(5)); }), TX(242), Value(0.35)}; invoke(t209036, NM(202), SITE(136658), t209037, uint32_t(3)); }); });
}
} }
{ double i_92705 = 0.0;
for (; (i_92705 < 5.0); (i_92705 = (i_92705 + 1.0))) {
{
(void)({ const Value t209040 = P15_92689; ({ const Value t209041[] = {({ const Value t209042[] = {Value(((-62.0) + (i_92705 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_4160, undefined, t209042, uint32_t(5)); }), TX(242)}; invoke(t209040, NM(202), SITE(136659), t209041, uint32_t(2)); }); });
(void)({ const Value t209043 = P15_92689; ({ const Value t209044[] = {({ const Value t209045[] = {Value(((-62.0) + (i_92705 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_4160, undefined, t209045, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t209043, NM(204), SITE(136660), t209044, uint32_t(4)); }); });
}
} }
Value H6_92690 = ({ const Value t209046[] = {TX(9679)}; call(G.m_4157, undefined, t209046, uint32_t(1)); });
(void)({ const Value t209047 = P15_92689; ({ const Value t209048[] = {H6_92690, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t209047, NM(202), SITE(136661), t209048, uint32_t(2)); }); });
(void)({ const Value t209049 = P15_92689; ({ const Value t209050[] = {H6_92690, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t209049, NM(266), SITE(136662), t209050, uint32_t(4)); }); });
(void)({ const Value t209051 = P15_92689; ({ const Value t209052[] = {H6_92690, Value(0.35), TX(242), Value(0.7)}; invoke(t209051, NM(204), SITE(136663), t209052, uint32_t(4)); }); });
(void)({ const Value t209053 = P15_92689; ({ const Value t209054[] = {({ const Value t209055[] = {TX(9680)}; call(G.m_4157, undefined, t209055, uint32_t(1)); }), TX(242)}; invoke(t209053, NM(202), SITE(136664), t209054, uint32_t(2)); }); });
(void)({ const Value t209056 = P15_92689; ({ const Value t209057[] = {({ const Value t209058[] = {TX(9681)}; call(G.s_4156, undefined, t209058, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t209056, NM(570), SITE(136665), t209057, uint32_t(4)); }); });
(void)({ const Value t209059 = P15_92689; ({ const Value t209060[] = {({ const Value t209061[] = {TX(9682)}; call(G.m_4157, undefined, t209061, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t209059, NM(202), SITE(136666), t209060, uint32_t(2)); }); });
(void)({ const Value t209062 = P15_92689; ({ const Value t209063[] = {({ const Value t209064[] = {TX(9595)}; call(G.s_4156, undefined, t209064, uint32_t(1)); }), TX(242)}; invoke(t209062, NM(202), SITE(136667), t209063, uint32_t(2)); }); });
(void)({ const Value t209065 = P15_92689; ({ const Value t209066[] = {({ const Value t209067[] = {TX(9683)}; call(G.s_4156, undefined, t209067, uint32_t(1)); }), TX(242)}; invoke(t209065, NM(202), SITE(136668), t209066, uint32_t(2)); }); });
(void)({ const Value t209068 = P15_92689; ({ const Value t209069[] = {({ const Value t209070[] = {TX(9684)}; call(G.s_4156, undefined, t209070, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t209068, NM(202), SITE(136669), t209069, uint32_t(2)); }); });
return undefined;
}
// at15 126919
Value f15740(Value i_93096, Value shut3_93090, Value a2_93089, Value n3_93091) { 
return (truthy(shut3_93090) ? element(a2_93089, Jmod(num(add(i_93096, n3_93091)), num(n3_93091))) : element(a2_93089, Jmax(0.0, Jmin((num(n3_93091) - 1.0), num(i_93096)))));
}
// sp 131531
Value f15960(Value a2_94237, Value w_94238, Value P15_94235) { 
double q2_94239 = ((num(a2_94237) * M_PI) / 180.0); double c2_94240 = std::cos(q2_94239); double s2_94241 = std::sin(q2_94239); Value d_94243 = glue({TX(260), f15961(4.0, 2.4, c2_94240, s2_94241), TX(241), f15961(15.0, 1.5, c2_94240, s2_94241), TX(261), f15961(18.0, 1.6, c2_94240, s2_94241), TX(231), f15961(19.4, 3.8, c2_94240, s2_94241), TX(241), f15961(19.4, (-3.8), c2_94240, s2_94241), TX(261), f15961(18.0, (-1.6), c2_94240, s2_94241), TX(231), f15961(15.0, (-1.5), c2_94240, s2_94241), TX(241), f15961(4.0, (-2.4), c2_94240, s2_94241), TX(262)});
(void)({ const Value t220636 = P15_94235; ({ const Value t220637[] = {d_94243, TX(2602)}; invoke(t220636, NM(202), SITE(140800), t220637, uint32_t(2)); }); });
(void)({ const Value t220638 = P15_94235; ({ const Value t220639[] = {d_94243, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t220638, NM(266), SITE(140801), t220639, uint32_t(4)); }); });
(void)({ const Value t220640 = P15_94235; ({ const Value t220641[] = {d_94243, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t220640, NM(204), SITE(140802), t220641, uint32_t(4)); }); });
(void)({ const Value t220642 = P15_94235; ({ const Value t220643[] = {glue({TX(260), f15961(5.0, 0.0, c2_94240, s2_94241), TX(241), f15961(16.0, 0.0, c2_94240, s2_94241)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t220642, NM(204), SITE(140803), t220643, uint32_t(4)); }); });
return undefined;
}
// between4 136243
Value w16150(const Call& c) { Globals& G = *now_; (void)c;     Value x02_95528 = c[0]; Value y02_95529 = c[1]; Value x12_95530 = c[2]; Value y12_95531 = c[3]; Value t229091 = c[4]; if (t229091.undef()) t229091 = Value(0.0); Value b_95532 = t229091; 
return get((G.lane2_4365 = made(SHAPE(2152), {x02_95528, x12_95530, y02_95529, y12_95531, b_95532, glue({({ const Value t229092[] = {x02_95528, y02_95529, x12_95530, y12_95531, b_95532}; call(G.two7_4364, undefined, t229092, uint32_t(5)); }), TX(241), ({ const Value t229093[] = {Value((-num(x12_95530)))}; call(G.N5_4351, undefined, t229093, uint32_t(1)); }), TX(1), ({ const Value t229094[] = {y12_95531}; call(G.N5_4351, undefined, t229094, uint32_t(1)); }), TX(261), ({ const Value t229095[] = {Value((((-num(add(x02_95528, x12_95530))) / 2.0) - num(b_95532)))}; call(G.N5_4351, undefined, t229095, uint32_t(1)); }), TX(1), ({ const Value t229096[] = {Value((num(add(y02_95529, y12_95531)) / 2.0))}; call(G.N5_4351, undefined, t229096, uint32_t(1)); }), TX(231), ({ const Value t229097[] = {Value((-num(x02_95528)))}; call(G.N5_4351, undefined, t229097, uint32_t(1)); }), TX(1), ({ const Value t229098[] = {y02_95529}; call(G.N5_4351, undefined, t229098, uint32_t(1)); }), TX(262)})})), NM(248), SITE(143955));
}
// q2 136945
Value f16269(double x_96092, Value e_96093, double k_96094, Value N8_96061) { 
return listed({Value(x_96092), ({ Value t230173 = element(e_96093, 1.0); add(t230173, Value(((num(element(N8_96061, 1.0)) * k_96094) * (-1.0)))); }), Value(({ Value t230174 = element(e_96093, 0.0); (num(t230174) - (num(element(N8_96061, 2.0)) * k_96094)); }))});
}
// function 137226
Value w16299(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_96175 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_96171 = c.fn->held_()[1]; const Value k_96172 = c.fn->held_()[2];  Value i_96178 = c[0]; Value n3_96179 = c[1]; 
Value mine5_96180 = ({ const Value t230449 = ({ const Value t230448 = get(i_96178, NM(473), SITE(144547)); truthy(t230448) ? t230448 : get(i_96178, NM(265), SITE(144548)); }); truthy(t230449) ? t230449 : Value(0.0); });
if (truthy(({ const Value t230452 = get(i_96178, NM(1004), SITE(144549)); !truthy(t230452) ? t230452 : Value(!equal(({ const Value t230450 = get(e_96175->v, NM(467), SITE(144550)); ({ const Value t230451[] = {n3_96179}; invoke(t230450, NM(197), SITE(144551), t230451, uint32_t(1)); }); }), mine5_96180)); }))) {
{
(void)({ const Value t230453 = get(e_96175->v, NM(467), SITE(144552)); ({ const Value t230454[] = {n3_96179, mine5_96180}; invoke(t230453, NM(200), SITE(144553), t230454, uint32_t(2)); }); });
(void)({ const Value t230455 = self; ({ const Value t230456[] = {TX(13514), get(self, NM(1889), SITE(144554)), map_96171, k_96172, n3_96179, (truthy(({ const Value t230467 = get(i_96178, NM(265), SITE(144578)); truthy(t230467) ? t230467 : get(i_96178, NM(473), SITE(144579)); })) ? made(SHAPE(2190), {f16296(get(i_96178, NM(265), SITE(144555))), f16296(get(i_96178, NM(586), SITE(144556))), f16296(({ Value t230458; t230458 = ({ const Value t230459 = get(i_96178, NM(1730), SITE(144557)); if (t230459.none()) goto L230457; get(t230459, NM(153), SITE(144558)); }); L230457: t230458; })), Value((truthy(get(i_96178, NM(1730), SITE(144567))) ? ({ const double t230463 = ({ double t230462 = ({ Value t230460 = get(get(i_96178, NM(1730), SITE(144559)), NM(258), SITE(144560)); (num(t230460) - num(get(get(i_96178, NM(1730), SITE(144561)), NM(257), SITE(144562)))); }); Jmax(t230462, (({ Value t230461 = get(get(i_96178, NM(1730), SITE(144563)), NM(256), SITE(144564)); (num(t230461) - num(get(get(i_96178, NM(1730), SITE(144565)), NM(255), SITE(144566)))); }) / 2.0)); }); truthy(t230463) ? t230463 : 0.0; }) : 0.0)), f16296(get(i_96178, NM(473), SITE(144568))), f16296(get(i_96178, NM(283), SITE(144569))), get(i_96178, NM(3301), SITE(144570)), get(i_96178, NM(114), SITE(144571)), ({ Value t230465; t230465 = ({ const Value t230466 = get(i_96178, NM(1730), SITE(144572)); if (t230466.none()) goto L230464; get(t230466, NM(225), SITE(144573)); }); L230464: t230465; }), get(i_96178, NM(1732), SITE(144574))}) : (truthy(get(i_96178, NM(942), SITE(144577))) ? made(SHAPE(2191), {get(i_96178, NM(942), SITE(144575)), get(i_96178, NM(114), SITE(144576))}) : null))}; invoke(t230455, NM(1108), SITE(144580), t230456, uint32_t(6)); }); });
}
}
return undefined;
}
// tidy 137372
Value w16316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t230585 = c[0]; if (t230585.undef()) t230585 = Value(26.0); Value most2_96210 = t230585; 
if (less(get(get(self, NM(1431), SITE(144712)), NM(198), SITE(144713)), most2_96210, 2)) {
return undefined;
}
Value now4_96211 = ({ const Value t230586 = global(NM(576), SITE(144714)); invoke(t230586, NM(577), SITE(144715), nullptr, uint32_t(0)); }); Value l_96212 = ({ const Value t230590 = ({ const Value t230588 = ({ Arr* t230587 = array(1); spread(t230587, get(self, NM(1431), SITE(144716))); Value{t230587}; }); ({ const Value t230589[] = {Value(function(w16317, "", 1, {now4_96211}, 2))}; invoke(t230588, NM(53), SITE(144717), t230589, uint32_t(1)); }); }); ({ const Value t230591[] = {Value(function(w16318, "", 2, {}, 2))}; invoke(t230590, NM(68), SITE(144718), t230591, uint32_t(1)); }); });
while (truthy(({ const bool t230592 = less(get(get(self, NM(1431), SITE(144719)), NM(198), SITE(144720)), most2_96210, 1); !t230592 ? Value(t230592) : lengthOf(l_96212, SITE(144721)); }))) {
{
const Value t230594 = listOf(({ const Value t230593 = l_96212; invoke(t230593, NM(272), SITE(144722), nullptr, uint32_t(0)); })); Value k_96216 = element(t230594, 0.0); Value q2_96217 = element(t230594, 1.0);
for (Walk t230595(get(q2_96217, NM(715), SITE(144723))); t230595.next();) { Value p_96218 = t230595.now();
{
(void)({ const Value t230596 = get(self, NM(339), SITE(144724)); ({ const Value t230597[] = {get(p_96218, NM(1797), SITE(144725))}; invoke(t230596, NM(499), SITE(144726), t230597, uint32_t(1)); }); });
(void)({ const Value t230598 = get(self, NM(339), SITE(144727)); ({ const Value t230599[] = {get(p_96218, NM(1358), SITE(144728))}; invoke(t230598, NM(1070), SITE(144729), t230599, uint32_t(1)); }); });
}
}
(void)({ const Value t230600 = get(self, NM(1431), SITE(144730)); ({ const Value t230601[] = {k_96216}; invoke(t230600, NM(528), SITE(144731), t230601, uint32_t(1)); }); });
}
}
return undefined;
}
// under 137920
Value w16381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96517 = c[0]; Value st4_96518 = c[1]; 
Value h4_96519 = ({ const Value t231293 = ({ const Value t231291 = get(t_96517, NM(77), SITE(145323)); ({ const Value t231292[] = {Value(function(w16382, "", 1, {}, 2))}; invoke(t231291, NM(381), SITE(145324), t231292, uint32_t(1)); }); }); truthy(t231293) ? t231293 : element(get(t_96517, NM(77), SITE(145325)), 0.0); }); Value key7_96520 = ({ Value t231294 = add(Value(Jround(num(get(t_96517, NM(78), SITE(145326))))), TX(333)); add(t231294, Value(Jround((Jmod(num(get(st4_96518, NM(153), SITE(145327))), 24.0) * 12.0)))); });
if (equal(key7_96520, get(self, NM(214), SITE(145328)))) {
return get(self, NM(1338), SITE(145329));
}
(void)({ const Value t231295 = key7_96520; set(self, NM(214), t231295, SITE(145330)); t231295; });
Value A3_96521 = get(self, NM(1425), SITE(145331));
Box* L3_96522 = box(null);
(void)({ Value t231298 = get(A3_96521, NM(3365), SITE(145332)); Value t231299 = made(SHAPE(1990), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t231300 = get(self, NM(4), SITE(145333)); f2082(t231298, t231299, t231300, made(SHAPE(2201), {get(st4_96518, NM(153), SITE(145334)), ({ const Value t231296 = get(st4_96518, NM(154), SITE(145335)); truthy(t231296) ? t231296 : Value(0.0); }), Value(0.0), Value((num(({ Value t231297 = get(h4_96519, NM(126), SITE(145336)); add(t231297, get(h4_96519, NM(127), SITE(145337))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w16383, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L3_96522), 0)}, 2))})); });
Value z_96523 = ({ const Value t231301 = L3_96522->v; ({ const Value t231302[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231301, NM(297), SITE(145338), t231302, uint32_t(1)); }); }); Value m3_96524 = ({ const Value t231303[] = {Value(16.0)}; construct(global(NM(540), SITE(145339)), t231303, uint32_t(1)); });
(void)({ const Value t231304 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t231305[] = {Value(function(w16384, "", 2, {Value(reinterpret_cast<uint64_t>(L3_96522), 0), z_96523, m3_96524}, 2))}; invoke(t231304, NM(21), SITE(145340), t231305, uint32_t(1)); }); });
{ double k_96531 = 0.0;
for (; (k_96531 < 3.0); (k_96531 = (k_96531 + 1.0))) {
(void)({ double t231308 = (12.0 + k_96531); ({ const double t231307 = (num(element(z_96523, k_96531)) / 255.0); put(m3_96524, Value(t231308), Value(t231307)); t231307; }); });
} }
(void)({ const double t231309 = 1.0; put(m3_96524, Value(15.0), Value(t231309)); t231309; });
return ({ const Value t231310 = m3_96524; set(self, NM(1338), t231310, SITE(145341)); t231310; });
}
// spot6 138146
Value w16409(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_96694 = c.fn->held_()[0]; const Value e_96697 = c.fn->held_()[1];  Value s1_96703 = c[0]; Value o_96704 = c[1]; Value h4_96705 = c[2]; Value r_96706 = c[3]; Value c2_96707 = c[4]; Value a2_96708 = c[5]; 
Value p_96709 = ({ const Value t231740 = self; ({ const Value t231741[] = {s1_96703, o_96704, h4_96705}; invoke(t231740, NM(54), SITE(145642), t231741, uint32_t(3)); }); });
(void)({ const Value t231742 = A3_96694; ({ const Value t231743[] = {listed({({ Value t231744 = element(p_96709, 0.0); add(t231744, element(e_96697, 0.0)); }), ({ Value t231745 = element(p_96709, 1.0); add(t231745, element(e_96697, 1.0)); }), ({ Value t231746 = element(p_96709, 2.0); add(t231746, element(e_96697, 2.0)); })}), r_96706, listed({Value((num(element(c2_96707, 0.0)) / 255.0)), Value((num(element(c2_96707, 1.0)) / 255.0)), Value((num(element(c2_96707, 2.0)) / 255.0))}), a2_96708}; invoke(t231742, NM(975), SITE(145643), t231743, uint32_t(4)); }); });
return undefined;
}
// one8 139051
Value w16456(const Call& c) { Globals& G = *now_; (void)c;     Value f3_97069 = c[0]; 
double v_97070 = Jround((128.0 * num(f3_97069)));
(void)({ const Value t232697 = G.dv2_4471; ({ const Value t232698[] = {Value(0.0), Value(v_97070)}; invoke(t232697, NM(3202), SITE(146467), t232698, uint32_t(2)); }); });
(void)({ const Value t232699 = G.dv2_4471; ({ const Value t232700[] = {Value(1.0), Value(v_97070)}; invoke(t232699, NM(3202), SITE(146468), t232700, uint32_t(2)); }); });
(void)({ const Value t232701 = G.dv2_4471; ({ const Value t232702[] = {Value(2.0), Value(v_97070)}; invoke(t232701, NM(3202), SITE(146469), t232702, uint32_t(2)); }); });
(void)({ const Value t232703 = G.dv2_4471; ({ const Value t232704[] = {Value(3.0), Value(250.0)}; invoke(t232703, NM(3202), SITE(146470), t232704, uint32_t(2)); }); });
return ({ const Value t232705 = G.dv2_4471; ({ const Value t232706[] = {Value(0.0), Value(true)}; invoke(t232705, NM(3203), SITE(146471), t232706, uint32_t(2)); }); });
}
// share8 139064
Value w16457(const Call& c) { Globals& G = *now_; (void)c;     Value b_97071 = c[0]; Value wet7_97072 = c[1]; 
return ({ const Value t232707[] = {Value((1.0 - ({ double t232708 = (G.DARK11_4477 * Jmin(1.0, num(b_97071))); (t232708 * (1.0 - (0.5 * num(wet7_97072)))); })))}; call(G.one8_4472, undefined, t232707, uint32_t(1)); });
}
// function 139588
Value w16491(const Call& c) { (void)c;     Box* s2_97290 = box(c[0]); 
return Value(function(w16492, "", 0, {Value(reinterpret_cast<uint64_t>(s2_97290), 0)}, 2));
}
// function 140758
Value w16601(const Call& c) { Globals& G = *now_; (void)c;   const Value K_97805 = c.fn->held_()[0]; const Value seen2_97809 = c.fn->held_()[1];  Value q2_97826 = c[0]; 
return ({ const bool t235053 = ({ double t235050 = ({ Value t235049 = ({ Value t235048 = get(q2_97826, NM(78), SITE(148572)); add(t235048, Value((G.PIECE_3950 * 1.5))); }); (num(t235049) - num(get(K_97805, NM(78), SITE(148573)))); }); (t235050 > (num(seen2_97809) * 0.82)); }); !t235053 ? Value(t235053) : ({ const Value t235051 = get(q2_97826, NM(467), SITE(148574)); ({ const Value t235052[] = {Value(function(w16602, "", 1, {}, 2))}; invoke(t235051, NM(56), SITE(148575), t235052, uint32_t(1)); }); }); });
}
// p 141275
Value w16652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98249 = c[0]; Value t235959 = c[1]; if (t235959.undef()) t235959 = Value(true); Value shut3_98250 = t235959; 
return ({ const Value t235960[] = {({ const Value t235962 = (equal(Value(kindOf(t_98249)), TX(112)) ? ({ const Value t235961[] = {t_98249}; call(G.list3_4567, undefined, t235961, uint32_t(1)); }) : t_98249); ({ const Value t235963[] = {Value(function(w16653, "", 1, {self}, 2))}; invoke(t235962, NM(16), SITE(149307), t235963, uint32_t(1)); }); }), shut3_98250}; call(G.curve4_4568, undefined, t235960, uint32_t(2)); });
}
// high 141281
Value w16656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98260 = c[0]; Value o_98261 = c[1]; 
Value y_98262 = ({ const Value t235977 = (equal(Value(kindOf(t_98260)), TX(112)) ? ({ const Value t235976[] = {t_98260}; call(G.list3_4567, undefined, t235976, uint32_t(1)); }) : t_98260); ({ const Value t235978[] = {Value(function(w16657, "", 1, {o_98261, self}, 2))}; invoke(t235977, NM(16), SITE(149312), t235978, uint32_t(1)); }); });
return listed({({ const Value t235979 = global(NM(14), SITE(149313)); ({ Arr* t235980 = array(1); spread(t235980, y_98262); const Value t235980r = invoke(t235979, NM(252), SITE(149314), t235980->a, uint32_t(t235980->n)); keep(t235980); t235980r; }); }), ({ const Value t235981 = global(NM(14), SITE(149315)); ({ Arr* t235982 = array(1); spread(t235982, y_98262); const Value t235982r = invoke(t235981, NM(251), SITE(149316), t235982->a, uint32_t(t235982->n)); keep(t235982); t235982r; }); })});
}
// side7 141362
Value w16678(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H6_98366 = num(c.fn->held_()[0]); const Value base10_98368 = c.fn->held_()[1]; const Value vf_98363 = c.fn->held_()[2];  Value k_98376 = c[0]; Value t236192 = c[1]; if (t236192.undef()) t236192 = Value(0.0); Value o_98377 = t236192; Value t236193 = c[2]; if (t236193.undef()) t236193 = Value(0.0); Value g_98378 = t236193; 
return ({ const Value t236194 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H6_98366 * 0.25)), Value(0.0)}), listed({Value((H6_98366 * 0.5)), Value(0.0)}), listed({Value((H6_98366 * 0.75)), Value(0.0)}), listed({Value(H6_98366), Value(0.0)}), listed({Value((H6_98366 * 1.35)), Value(0.0)})}); ({ const Value t236195[] = {Value(function(w16679, "", 1, {Value(H6_98366), k_98376, base10_98368, g_98378, vf_98363, o_98377, self}, 2))}; invoke(t236194, NM(16), SITE(149422), t236195, uint32_t(1)); }); });
}
// crank 141475
Value w16696(const Call& c) { (void)c;     Value D10_98473 = c[0]; Value b_98474 = c[1]; Value h4_98475 = c[2]; Value x_98476 = c[3]; Value y_98477 = c[4]; Value t236376 = c[5]; if (t236376.undef()) t236376 = TX(2619); Value col_98478 = t236376; 
(void)({ const Value t236377 = D10_98473; ({ const Value t236378[] = {({ const Value t236379 = D10_98473; ({ const Value t236380[] = {b_98474, h4_98475, Value(2.4)}; invoke(t236379, NM(15), SITE(149546), t236380, uint32_t(3)); }); }), TX(2581), Value(1.0), Value(1.0)}; invoke(t236377, NM(202), SITE(149547), t236378, uint32_t(4)); }); });
(void)({ const Value t236381 = D10_98473; ({ const Value t236382[] = {({ const Value t236383 = D10_98473; ({ const Value t236384[] = {b_98474, h4_98475, Value(2.4)}; invoke(t236383, NM(15), SITE(149548), t236384, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.8), Value(1.0)}; invoke(t236381, NM(48), SITE(149549), t236382, uint32_t(5)); }); });
(void)({ const Value t236385 = D10_98473; ({ const Value t236386[] = {listed({listed({b_98474, h4_98475}), listed({add(b_98474, x_98476), add(h4_98475, y_98477)})}), Value(1.7), col_98478, Value(1.0), Value(3.0)}; invoke(t236385, NM(204), SITE(149550), t236386, uint32_t(5)); }); });
(void)({ const Value t236387 = D10_98473; ({ const Value t236388[] = {listed({listed({Value((num(b_98474) - 0.3)), h4_98475}), listed({Value((num(add(b_98474, x_98476)) - 0.3)), add(h4_98475, y_98477)})}), Value(0.3), TX(263), Value(0.3), Value(3.0)}; invoke(t236387, NM(204), SITE(149551), t236388, uint32_t(5)); }); });
(void)({ const Value t236389 = D10_98473; ({ const Value t236390[] = {({ const Value t236391 = D10_98473; ({ const Value t236392[] = {add(b_98474, x_98476), add(h4_98475, y_98477), Value(2.0)}; invoke(t236391, NM(15), SITE(149552), t236392, uint32_t(3)); }); }), TX(242), Value(1.0), Value(6.0)}; invoke(t236389, NM(202), SITE(149553), t236390, uint32_t(4)); }); });
(void)({ const Value t236393 = D10_98473; ({ const Value t236394[] = {({ const Value t236395 = D10_98473; ({ const Value t236396[] = {add(b_98474, x_98476), add(h4_98475, y_98477), Value(2.0)}; invoke(t236395, NM(15), SITE(149554), t236396, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.7), Value(6.0)}; invoke(t236393, NM(48), SITE(149555), t236394, uint32_t(5)); }); });
return undefined;
}
// door 141788
Value w16712(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98523 = c[0]; 
(void)({ const Value t236748 = D10_98523; ({ const Value t236749[] = {TX(13639), Value(0.45), TX(242), Value(0.7)}; invoke(t236748, NM(204), SITE(149722), t236749, uint32_t(4)); }); });
Value I2_98524 = TX(13640);
(void)({ const Value t236750 = D10_98523; ({ const Value t236751[] = {I2_98524, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t236750, NM(202), SITE(149723), t236751, uint32_t(2)); }); });
(void)({ const Value t236752 = D10_98523; ({ const Value t236753[] = {I2_98524, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.12)})})}; invoke(t236752, NM(266), SITE(149724), t236753, uint32_t(2)); }); });
for (Walk t236754(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t236754.next();) { Value h4_98525 = t236754.now();
(void)({ const Value t236755 = D10_98523; ({ const Value t236756[] = {listed({listed({Value(25.0), h4_98525}), listed({Value(70.0), h4_98525})}), Value(0.35), TX(242), Value(0.45)}; invoke(t236755, NM(204), SITE(149725), t236756, uint32_t(4)); }); });
}
(void)({ const Value t236757 = D10_98523; ({ const Value t236758[] = {I2_98524, Value(0.4), TX(242), Value(0.7)}; invoke(t236757, NM(48), SITE(149726), t236758, uint32_t(4)); }); });
(void)({ const Value t236759 = D10_98523; ({ const Value t236760[] = {({ const Value t236761 = D10_98523; ({ const Value t236762[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t236761, NM(113), SITE(149727), t236762, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t236759, NM(202), SITE(149728), t236760, uint32_t(2)); }); });
(void)({ const Value t236763 = D10_98523; ({ const Value t236764[] = {({ const Value t236765 = D10_98523; ({ const Value t236766[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t236765, NM(113), SITE(149729), t236766, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t236763, NM(48), SITE(149730), t236764, uint32_t(4)); }); });
(void)({ const Value t236767 = D10_98523; ({ const Value t236768[] = {({ const Value t236769 = D10_98523; ({ const Value t236770[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t236769, NM(113), SITE(149731), t236770, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t236767, NM(202), SITE(149732), t236768, uint32_t(4)); }); });
(void)({ const Value t236771 = D10_98523; ({ const Value t236772[] = {TX(13641), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t236771, NM(202), SITE(149733), t236772, uint32_t(4)); }); });
(void)({ const Value t236773 = D10_98523; ({ const Value t236774[] = {TX(13642), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t236773, NM(204), SITE(149734), t236774, uint32_t(5)); }); });
(void)({ const Value t236775[] = {D10_98523, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_4575, undefined, t236775, uint32_t(4)); });
return undefined;
}
// door 142174
Value w16737(const Call& c) { (void)c;     Value D10_98595 = c[0]; Value P15_98596 = c[1]; 
const Value t237230 = D10_98595; needObject(t237230); Value O2_98597 = get(t237230, NM(3482), SITE(149950));
Value B13_98598 = ({ const Value t237231 = D10_98595; ({ const Value t237232[] = {TX(13714)}; invoke(t237231, NM(254), SITE(149951), t237232, uint32_t(1)); }); });
(void)({ const Value t237233 = O2_98597; ({ const Value t237234[] = {B13_98598, TX(387)}; invoke(t237233, NM(202), SITE(149952), t237234, uint32_t(2)); }); });
(void)({ const Value t237235 = O2_98597; ({ const Value t237236[] = {B13_98598, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.55)})})}; invoke(t237235, NM(266), SITE(149953), t237236, uint32_t(4)); }); });
(void)({ const Value t237237 = O2_98597; ({ const Value t237238[] = {B13_98598, Value(0.3), TX(242), Value(0.7)}; invoke(t237237, NM(204), SITE(149954), t237238, uint32_t(4)); }); });
(void)({ const Value t237239 = D10_98595; ({ const Value t237240[] = {made(SHAPE(2246), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1391), TX(387), Value(0.84), TX(387)})}; invoke(t237239, NM(670), SITE(149955), t237240, uint32_t(1)); }); });
(void)({ const Value t237241 = P15_98596; ({ const Value t237242[] = {({ const Value t237243 = D10_98595; ({ const Value t237244[] = {TX(13715), Value(false)}; invoke(t237243, NM(254), SITE(149956), t237244, uint32_t(2)); }); }), Value(0.4), TX(242), Value(0.5)}; invoke(t237241, NM(204), SITE(149957), t237242, uint32_t(4)); }); });
(void)({ const Value t237245 = P15_98596; ({ const Value t237246[] = {({ const Value t237247 = D10_98595; ({ const Value t237248[] = {TX(13716), Value(false)}; invoke(t237247, NM(254), SITE(149958), t237248, uint32_t(2)); }); }), Value(0.35), TX(242), Value(0.45)}; invoke(t237245, NM(204), SITE(149959), t237246, uint32_t(4)); }); });
for (Walk t237249(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t237249.next();) { const Value t237250 = listOf(t237249.now()); Value u_98600 = element(t237250, 0.0); Value v_98601 = element(t237250, 1.0);
(void)({ const Value t237251 = P15_98596; ({ const Value t237252[] = {({ const Value t237253 = D10_98595; ({ const Value t237254[] = {({ const Value t237257 = ({ const Value t237255 = D10_98595; ({ const Value t237256[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t237255, NM(15), SITE(149960), t237256, uint32_t(3)); }); }); ({ const Value t237258[] = {Value(function(w16738, "", 1, {u_98600, v_98601}, 2))}; invoke(t237257, NM(16), SITE(149961), t237258, uint32_t(1)); }); })}; invoke(t237253, NM(254), SITE(149962), t237254, uint32_t(1)); }); }), TX(2619), Value(0.8)}; invoke(t237251, NM(202), SITE(149963), t237252, uint32_t(3)); }); });
}
Value C6_98599 = ({ const Value t237259 = D10_98595; ({ const Value t237260[] = {TX(13717)}; invoke(t237259, NM(254), SITE(149964), t237260, uint32_t(1)); }); });
(void)({ const Value t237261 = P15_98596; ({ const Value t237262[] = {C6_98599, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t237261, NM(202), SITE(149965), t237262, uint32_t(2)); }); });
(void)({ const Value t237263 = P15_98596; ({ const Value t237264[] = {C6_98599, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.5), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t237263, NM(266), SITE(149966), t237264, uint32_t(4)); }); });
(void)({ const Value t237265 = P15_98596; ({ const Value t237266[] = {C6_98599, Value(0.4), TX(242), Value(0.8)}; invoke(t237265, NM(204), SITE(149967), t237266, uint32_t(4)); }); });
(void)({ const Value t237267 = P15_98596; ({ const Value t237268[] = {({ const Value t237269 = D10_98595; ({ const Value t237270[] = {TX(13718), Value(false)}; invoke(t237269, NM(254), SITE(149968), t237270, uint32_t(2)); }); }), Value(0.3), TX(242), Value(0.7)}; invoke(t237267, NM(204), SITE(149969), t237268, uint32_t(4)); }); });
(void)({ const Value t237271 = P15_98596; ({ const Value t237272[] = {({ const Value t237273 = D10_98595; ({ const Value t237274[] = {TX(13719), Value(false)}; invoke(t237273, NM(254), SITE(149970), t237274, uint32_t(2)); }); }), Value(0.4), TX(242), Value(0.7)}; invoke(t237271, NM(204), SITE(149971), t237272, uint32_t(4)); }); });
return undefined;
}
// quiet 143026
Value w16795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t238246 = G.ADDED_227; element(t238246, ({ Value t238244; t238244 = ({ const Value t238245 = get(self, NM(1072), SITE(150461)); if (t238245.none()) goto L238243; get(t238245, NM(141), SITE(150462)); }); L238243: t238244; })); })));
}
// function 144699
Value w16929(const Call& c) { (void)c;   const Value w_99376 = c.fn->held_()[0];  Value s2_99377 = c[0]; 
(void)({ const Value t239660 = w_99376; set(s2_99377, NM(58), t239660, SITE(151561)); t239660; });
return undefined;
}
// reset 144805
Value w16938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239767 = self; invoke(t239767, NM(199), SITE(151683), nullptr, uint32_t(0)); });
(void)({ const double t239768 = 0.0; set(get(self, NM(161), SITE(151684)), NM(55), Value(t239768), SITE(151685)); t239768; });
(void)({ const Value t239777 = ({ const Value t239776 = ({ const Value t239775 = ({ const Value t239774 = ({ const Value t239773 = ({ const Value t239772 = ({ const Value t239771 = ({ const Value t239770 = ({ const Value t239769 = null; set(self, NM(853), t239769, SITE(151686)); t239769; }); set(self, NM(1692), t239770, SITE(151687)); t239770; }); set(self, NM(2173), t239771, SITE(151688)); t239771; }); set(self, NM(2748), t239772, SITE(151689)); t239772; }); set(self, NM(2149), t239773, SITE(151690)); t239773; }); set(self, NM(113), t239774, SITE(151691)); t239774; }); set(self, NM(2099), t239775, SITE(151692)); t239775; }); set(self, NM(1837), t239776, SITE(151693)); t239776; }); set(self, NM(2060), t239777, SITE(151694)); t239777; });
(void)({ const double t239778 = (-1.0); set(self, NM(3528), Value(t239778), SITE(151695)); t239778; });
(void)({ const double t239798 = ({ const double t239797 = ({ const double t239796 = ({ const double t239795 = ({ const double t239794 = ({ const double t239793 = ({ const double t239792 = ({ const double t239791 = ({ const double t239790 = ({ const double t239789 = ({ const double t239788 = ({ const double t239787 = ({ const double t239786 = ({ const double t239785 = ({ const double t239784 = ({ const double t239783 = ({ const double t239782 = ({ const double t239781 = ({ const double t239780 = ({ const double t239779 = 0.0; set(self, NM(511), Value(t239779), SITE(151696)); t239779; }); set(self, NM(3529), Value(t239780), SITE(151697)); t239780; }); set(self, NM(3530), Value(t239781), SITE(151698)); t239781; }); set(self, NM(3531), Value(t239782), SITE(151699)); t239782; }); set(self, NM(1055), Value(t239783), SITE(151700)); t239783; }); set(self, NM(267), Value(t239784), SITE(151701)); t239784; }); set(self, NM(3532), Value(t239785), SITE(151702)); t239785; }); set(self, NM(1318), Value(t239786), SITE(151703)); t239786; }); set(self, NM(3533), Value(t239787), SITE(151704)); t239787; }); set(self, NM(3534), Value(t239788), SITE(151705)); t239788; }); set(self, NM(3535), Value(t239789), SITE(151706)); t239789; }); set(self, NM(3536), Value(t239790), SITE(151707)); t239790; }); set(self, NM(223), Value(t239791), SITE(151708)); t239791; }); set(self, NM(3537), Value(t239792), SITE(151709)); t239792; }); set(self, NM(1241), Value(t239793), SITE(151710)); t239793; }); set(self, NM(1725), Value(t239794), SITE(151711)); t239794; }); set(self, NM(3538), Value(t239795), SITE(151712)); t239795; }); set(self, NM(1355), Value(t239796), SITE(151713)); t239796; }); set(self, NM(3539), Value(t239797), SITE(151714)); t239797; }); set(self, NM(2271), Value(t239798), SITE(151715)); t239798; });
(void)({ const double t239800 = ({ const double t239799 = (-1.0); set(self, NM(705), Value(t239799), SITE(151716)); t239799; }); set(self, NM(38), Value(t239800), SITE(151717)); t239800; });
(void)({ const double t239801 = 0.0; set(self, NM(1086), Value(t239801), SITE(151718)); t239801; });
(void)({ const bool t239802 = false; set(self, NM(1448), Value(t239802), SITE(151719)); t239802; });
(void)({ const bool t239807 = ({ const bool t239806 = ({ const bool t239805 = ({ const bool t239804 = ({ const bool t239803 = false; set(self, NM(399), Value(t239803), SITE(151720)); t239803; }); set(self, NM(2086), Value(t239804), SITE(151721)); t239804; }); set(self, NM(2085), Value(t239805), SITE(151722)); t239805; }); set(self, NM(2409), Value(t239806), SITE(151723)); t239806; }); set(self, NM(376), Value(t239807), SITE(151724)); t239807; });
(void)({ const bool t239808 = true; set(self, NM(3540), Value(t239808), SITE(151725)); t239808; });
(void)({ const double t239809 = 99.0; set(self, NM(3541), Value(t239809), SITE(151726)); t239809; });
(void)({ const double t239814 = ({ const double t239813 = ({ const double t239812 = ({ const double t239811 = ({ const double t239810 = (-1.0); set(self, NM(3542), Value(t239810), SITE(151727)); t239810; }); set(self, NM(1873), Value(t239811), SITE(151728)); t239811; }); set(self, NM(3543), Value(t239812), SITE(151729)); t239812; }); set(self, NM(3544), Value(t239813), SITE(151730)); t239813; }); set(self, NM(3545), Value(t239814), SITE(151731)); t239814; });
Value p_99413 = get(self, NM(2476), SITE(151732));
(void)({ const double t239824 = ({ const double t239823 = ({ const double t239822 = ({ const double t239821 = ({ const double t239820 = ({ const double t239819 = ({ const double t239818 = ({ const double t239817 = ({ const double t239816 = ({ const double t239815 = 0.0; set(p_99413, NM(968), Value(t239815), SITE(151733)); t239815; }); set(p_99413, NM(2291), Value(t239816), SITE(151734)); t239816; }); set(p_99413, NM(3523), Value(t239817), SITE(151735)); t239817; }); set(p_99413, NM(3546), Value(t239818), SITE(151736)); t239818; }); set(p_99413, NM(649), Value(t239819), SITE(151737)); t239819; }); set(p_99413, NM(802), Value(t239820), SITE(151738)); t239820; }); set(p_99413, NM(3547), Value(t239821), SITE(151739)); t239821; }); set(p_99413, NM(3522), Value(t239822), SITE(151740)); t239822; }); set(p_99413, NM(3548), Value(t239823), SITE(151741)); t239823; }); set(p_99413, NM(190), Value(t239824), SITE(151742)); t239824; });
(void)({ const bool t239825 = true; set(p_99413, NM(676), Value(t239825), SITE(151743)); t239825; });
return undefined;
}
// fold 145928
Value w17006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99960 = c[0]; Value ox_99961 = c[1]; Value y_99962 = c[2]; Value k_99963 = c[3]; Value c2_99964 = c[4]; Value o_99965 = c[5]; 
Value g_99966 = get(self, NM(3236), SITE(153410)); Value f3_99967 = get(c2_99964, NM(202), SITE(153411)); Value s2_99968 = get(c2_99964, NM(137), SITE(153412)); bool bus_99969 = equal(get(self, NM(57), SITE(153413)), TX(3049)); double split4_99970 = (bus_99969 ? 0.01 : ((num(get(g_99966, NM(3240), SITE(153414))) * 2.0) + 0.03)); Value H6_99971 = add(get(g_99966, NM(455), SITE(153415)), Value(1.2)); double wA_99972 = (({ Value t241783 = get(g_99966, NM(387), SITE(153416)); (num(t241783) - num(get(g_99966, NM(3240), SITE(153417)))); }) - 0.05); double wB_99973 = ({ Value t241785 = get(g_99966, NM(716), SITE(153418)); Jmin(num(t241785), num(add(({ Value t241784 = get(g_99966, NM(387), SITE(153419)); add(t241784, get(g_99966, NM(3240), SITE(153420))); }), Value(0.05)))); }); double cowl_99974 = (bus_99969 ? (num(get(g_99966, NM(716), SITE(153421))) - 0.75) : Jmax((wA_99972 - 0.4), ({ double t241786 = (num(get(g_99966, NM(716), SITE(153422))) - 1.9); (t241786 - (num(f3_99967) * 0.3)); }))); Value sev_99975 = ({ const Value t241787[] = {Value((num(f3_99967) / 0.8))}; call(G.clamp19_4647, undefined, t241787, uint32_t(1)); }); double room8_99976 = (num(get(g_99966, NM(716), SITE(153423))) - cowl_99974);
(void)({ const Value t241788 = x_99960; invoke(t241788, NM(35), SITE(153424), nullptr, uint32_t(0)); });
(void)({ const Value t241789 = x_99960; invoke(t241789, NM(180), SITE(153425), nullptr, uint32_t(0)); });
(void)({ const Value t241790 = x_99960; ({ const Value t241791[] = {add(ox_99961, Value(((num(get(g_99966, NM(665), SITE(153426))) - 1.0) * num(k_99963)))), Value((num(y_99962) - (num(H6_99971) * num(k_99963)))), Value(((((cowl_99974 - num(get(g_99966, NM(665), SITE(153427)))) + 1.0) * num(k_99963)) + 0.6)), Value(((num(H6_99971) * num(k_99963)) + 6.0))}; invoke(t241790, NM(245), SITE(153428), t241791, uint32_t(4)); }); });
(void)({ const Value t241792 = x_99960; invoke(t241792, NM(317), SITE(153429), nullptr, uint32_t(0)); });
(void)f626(x_99960, get(self, NM(141), SITE(153430)), ox_99961, y_99962, k_99963, o_99965);
(void)({ const Value t241793 = x_99960; invoke(t241793, NM(40), SITE(153431), nullptr, uint32_t(0)); });
double W9_99977 = (room8_99976 / 4.0); double sum5_99978 = (4.0 + (0.35 * num(({ Value t241796 = ({ Value t241795 = ({ Value t241794 = element(s2_99968, 0.0); add(t241794, element(s2_99968, 1.0)); }); add(t241795, element(s2_99968, 2.0)); }); add(t241796, element(s2_99968, 3.0)); })))); double rise_99979 = (bus_99969 ? 0.3 : 1.0);
double a2_99980 = cowl_99974; double h0_99981 = 0.0;
{ double i_99987 = 0.0;
for (; (i_99987 < 4.0); (i_99987 = (i_99987 + 1.0))) {
{
double h1_99988 = ((((i_99987 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_99968, 4.0))))) : ((i_99987 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_99968, 5.0))))) : ((i_99987 == 2.0) ? 0.1 : (-0.12)))) * num(sev_99975)) * rise_99979); double b2_99989 = ((i_99987 == 3.0) ? (num(get(g_99966, NM(716), SITE(153432))) - num(f3_99967)) : ({ double t241798 = a2_99980; (t241798 + Jmax((0.08 * W9_99977), (W9_99977 - ((num(f3_99967) * (1.0 + (0.35 * num(element(s2_99968, i_99987))))) / sum5_99978)))); }));
(void)({ const Value t241799 = self; ({ const Value t241800[] = {x_99960, ox_99961, y_99962, k_99963, o_99965, Value((cowl_99974 + (i_99987 * W9_99977))), Value((cowl_99974 + ((i_99987 + 1.0) * W9_99977))), Value(a2_99980), Value(Jmax((a2_99980 + 0.02), b2_99989)), Value(split4_99970), H6_99971, Value(h0_99981), Value(h1_99988)}; invoke(t241799, NM(3303), SITE(153433), t241800, uint32_t(13)); }); });
(void)(a2_99980 = Jmax((a2_99980 + 0.02), b2_99989));
(void)(h0_99981 = h1_99988);
}
} }
if (bus_99969) {
return undefined;
}
double over23_99982 = Jmax(0.0, (num(get(g_99966, NM(716), SITE(153434))) - wB_99973)); double t1_99983 = Jmin(num(f3_99967), (over23_99982 * 0.72)); double t2_99984 = (num(f3_99967) - t1_99983); double A3_99985 = Jmax((cowl_99974 + 0.02), (wA_99972 - t2_99984)); double B13_99986 = (A3_99985 + ((wB_99973 - wA_99972) * 0.97));
(void)({ const Value t241801 = self; ({ const Value t241802[] = {x_99960, ox_99961, y_99962, k_99963, o_99965, Value(cowl_99974), Value(wA_99972), Value(cowl_99974), Value(A3_99985), Value(0.0), Value(split4_99970), Value(0.0), Value((0.02 * num(sev_99975)))}; invoke(t241801, NM(3303), SITE(153435), t241802, uint32_t(13)); }); });
(void)({ const Value t241803 = self; ({ const Value t241804[] = {x_99960, ox_99961, y_99962, k_99963, o_99965, Value(wB_99973), get(g_99966, NM(716), SITE(153436)), Value(B13_99986), Value(Jmax((B13_99986 + 0.03), (num(get(g_99966, NM(716), SITE(153437))) - num(f3_99967)))), Value(0.0), Value(split4_99970), Value(0.0), Value(((-0.05) * num(sev_99975)))}; invoke(t241803, NM(3303), SITE(153438), t241804, uint32_t(13)); }); });
(void)({ const Value t241805 = self; ({ const Value t241806[] = {x_99960, ox_99961, y_99962, k_99963, o_99965, Value(wA_99972), Value(wB_99973), Value(A3_99985), Value(B13_99986), Value(0.0), Value(split4_99970), Value(0.0), Value(0.0)}; invoke(t241805, NM(3303), SITE(153439), t241806, uint32_t(13)); }); });
return undefined;
}
// function 146261
Value w17038(const Call& c) { (void)c;   const Value T5_100182 = c.fn->held_()[0]; const Value B13_100183 = c.fn->held_()[1];  Value q2_100187 = c[0]; 
return listed({q2_100187, ({ const Value t242275[] = {element(B13_100183, q2_100187)}; call(T5_100182, undefined, t242275, uint32_t(1)); })});
}
// function 146400
Value w17044(const Call& c) { (void)c;     Value h4_100222 = c[0]; 
return h4_100222;
}
// end 147327
Value w17105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t243723 = self; invoke(t243723, NM(919), SITE(155106), nullptr, uint32_t(0)); });
(void)({ Value t243725; t243725 = ({ const Value t243726 = get(self, NM(1425), SITE(155107)); if (t243726.none()) goto L243724; invoke(t243726, NM(76), SITE(155108), nullptr, uint32_t(0)); }); L243724: t243725; });
(void)({ const Value t243727 = null; set(self, NM(1425), t243727, SITE(155109)); t243727; });
(void)({ const double t243728 = 0.0; set(self, NM(164), Value(t243728), SITE(155110)); t243728; });
(void)({ const bool t243729 = false; set(self, NM(3614), Value(t243729), SITE(155111)); t243729; });
return undefined;
}
// function 148345
Value w17194(const Call& c) { (void)c;     Value c2_101225 = c[0]; 
return Value(equal(get(get(c2_101225, NM(1205), SITE(156787)), NM(3647), SITE(156788)), Value(4.0)));
}
// function 148395
Value w17219(const Call& c) { Globals& G = *now_; (void)c;     Value p_101254 = c[0]; 
return Value(({ Value t245398 = get(p_101254, NM(50), SITE(156833)); equal(t245398, get(G.D8_4777, NM(577), SITE(156834))); }));
}
// save 148397
Value w17220(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t245399[] = {G.G16_4768, G.D8_4777}; call(G.write_4771, undefined, t245399, uint32_t(2)); });
}
// function 148791
Value w17274(const Call& c) { (void)c;   const Value done2_101385 = c.fn->held_()[0];  Value e_101387 = c[0]; 
if ((equal(get(e_101387, NM(214), SITE(157340)), TX(14083)) && !truthy(get(e_101387, NM(3681), SITE(157341))))) {
{
(void)({ const Value t245892 = e_101387; invoke(t245892, NM(2424), SITE(157342), nullptr, uint32_t(0)); });
(void)({ const Value t245893[] = {Value(true)}; call(done2_101385, undefined, t245893, uint32_t(1)); });
}
} else {
if (equal(get(e_101387, NM(214), SITE(157343)), TX(14084))) {
{
(void)({ const Value t245894 = e_101387; invoke(t245894, NM(3682), SITE(157344), nullptr, uint32_t(0)); });
(void)({ const Value t245895[] = {Value(false)}; call(done2_101385, undefined, t245895, uint32_t(1)); });
}
}
}
return undefined;
}
// function 149625
Value w17339(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_101565 = c.fn->held_()[0];   
if (truthy(({ const Value t246775 = n3_101565; const double t246777 = num(get(t246775, NM(2148), SITE(158196))); const double t246778 = (t246777 + 1.0); set(t246775, NM(2148), Value(t246778), SITE(158197)); t246777; }))) {
return undefined;
}
(void)({ const Value t246779 = self; ({ const Value t246780[] = {Value(0.3)}; invoke(t246779, NM(3451), SITE(158198), t246780, uint32_t(1)); }); });
(void)({ const Value t246781 = self; ({ const Value t246782[] = {Value(0.35), Value(1.0), TX(14128), made(SHAPE(2341), {add(Value(0.5), ({ const Value t246783 = self; invoke(t246783, NM(1305), SITE(158199), nullptr, uint32_t(0)); }))})}; invoke(t246781, NM(3706), SITE(158200), t246782, uint32_t(4)); }); });
(void)({ const Value t246784 = self; ({ const Value t246785[] = {Value(0.75), Value(1.0), listed({TX(1113), TX(1550), TX(14113), TX(1113)}), made(SHAPE(2339), {Value(0.35)})}; invoke(t246784, NM(3706), SITE(158201), t246785, uint32_t(4)); }); });
return undefined;
}
// load 149870
static Sleeper g17375(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t247178 = c[0]; if (t247178.undef()) t247178 = null; Value index_101690 = t247178; 
{ bool t247181 = false; Value t247180; try {
Value d_101691 = ({ const Value t247186 = index_101690; truthy(t247186) ? t247186 : (co_await Wait{({ const Value t247184 = ({ const Value t247182[] = {({ const Value t247183[] = {TX(14131), TX(13516)}; construct(global(NM(3354), SITE(158587)), t247183, uint32_t(2)); })}; call(global(NM(1244), SITE(158586)), undefined, t247182, uint32_t(1)); }); ({ const Value t247185[] = {Value(function(w17376, "", 1, {}, 2))}; invoke(t247184, NM(1255), SITE(158588), t247185, uint32_t(1)); }); })}); });
(void)({ const Value t247189 = ({ const Value t247187 = get(d_101691, NM(3687), SITE(158589)); ({ const Value t247188[] = {Value(function(w17377, "", 1, {}, 2))}; invoke(t247187, NM(16), SITE(158590), t247188, uint32_t(1)); }); }); set(self, NM(3687), t247189, SITE(158591)); t247189; });
(void)({ const Value t247190 = Value(object()); set(self, NM(1543), t247190, SITE(158592)); t247190; });
for (Walk t247191(get(self, NM(3687), SITE(158593))); t247191.next();) { Value c2_101702 = t247191.now();
(void)({ const Value t247195 = ({ const Value t247193 = get(self, NM(1543), SITE(158594)); const Value t247194 = get(c2_101702, NM(2171), SITE(158595)); Value t247192 = element(t247193, t247194); if (!truthy(t247192)) { t247192 = Value(array()); put(t247193, t247194, t247192); } t247192; }); ({ const Value t247196[] = {c2_101702}; invoke(t247195, NM(2), SITE(158596), t247196, uint32_t(1)); }); });
}
(void)({ const bool t247197 = true; set(self, NM(1958), Value(t247197), SITE(158597)); t247197; });
(void)({ const Value t247198 = add(get(self, NM(153), SITE(158598)), Value(6.0)); set(self, NM(3699), t247198, SITE(158599)); t247198; });
}
 catch (Thrown& t247179) { t247181 = true; t247180 = t247179.v; } if (t247181) { Value e_101703 = t247180;
(void)({ const Value t247199 = global(NM(2352), SITE(158600)); ({ const Value t247200[] = {TX(14132), e_101703}; invoke(t247199, NM(32), SITE(158601), t247200, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17375(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17375(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150291
Value w17534(const Call& c) { (void)c;     Value e_101932 = c[0]; 
return Value(({ double t248497 = ({ Value t248494 = ({ const Value t248492 = e_101932; ({ const Value t248493[] = {TX(233)}; invoke(t248492, NM(54), SITE(159447), t248493, uint32_t(1)); }); }); (num(t248494) * (equal(get(e_101932, NM(404), SITE(159448)), TX(2160)) ? 0.4 : 1.0)); }); (t248497 * num(({ const Value t248495 = e_101932; ({ const Value t248496[] = {Value((-4.0)), Value(1.0)}; invoke(t248495, NM(405), SITE(159449), t248496, uint32_t(2)); }); }))); }));
}
// function 150297
Value w17539(const Call& c) { Globals& G = *now_; (void)c;     Value e_101937 = c[0]; 
return Value(({ double t248541 = (({ double t248540 = (truthy(({ const Value t248538 = ({ const Value t248535 = e_101937; ({ const Value t248536[] = {TX(1934)}; invoke(t248535, NM(54), SITE(159465), t248536, uint32_t(1)); }); }); truthy(t248538) ? t248538 : ({ const Value t248537[] = {e_101937, TX(1986), TX(1987)}; call(G.at13_4830, undefined, t248537, uint32_t(3)); }); })) ? 1.0 : 0.0); (t248540 * num(({ const Value t248539[] = {e_101937, Value(3.0), Value(6.0)}; call(G.airy_4835, undefined, t248539, uint32_t(3)); }))); }) * 0.6); (t248541 * double(less(get(e_101937, NM(203), SITE(159466)), Value(2000.0), 0))); }));
}
// function 150309
Value w17550(const Call& c) { Globals& G = *now_; (void)c;     Value e_101948 = c[0]; 
return Value((({ Value t248642 = ({ double t248636 = (0.6 * num(({ const Value t248620 = e_101948; ({ const Value t248621[] = {TX(61)}; invoke(t248620, NM(54), SITE(159496), t248621, uint32_t(1)); }); }))); add(Value(t248636), ({ const Value t248635 = ({ const Value t248632 = ({ const Value t248629 = ({ const Value t248626 = ({ const Value t248622 = e_101948; ({ const Value t248623[] = {TX(14179), Value(1400.0)}; invoke(t248622, NM(2268), SITE(159497), t248623, uint32_t(2)); }); }); truthy(t248626) ? t248626 : ({ const Value t248624 = e_101948; ({ const Value t248625[] = {TX(14180), Value(1400.0)}; invoke(t248624, NM(2268), SITE(159498), t248625, uint32_t(2)); }); }); }); truthy(t248629) ? t248629 : ({ const Value t248627 = e_101948; ({ const Value t248628[] = {TX(14181), Value(900.0)}; invoke(t248627, NM(2268), SITE(159499), t248628, uint32_t(2)); }); }); }); truthy(t248632) ? t248632 : ({ const Value t248630 = e_101948; ({ const Value t248631[] = {TX(14178), Value(1500.0)}; invoke(t248630, NM(2268), SITE(159500), t248631, uint32_t(2)); }); }); }); truthy(t248635) ? t248635 : ({ const Value t248633 = e_101948; ({ const Value t248634[] = {TX(7874), Value(900.0)}; invoke(t248633, NM(2268), SITE(159501), t248634, uint32_t(2)); }); }); })); }); (num(t248642) * ({ Value t248641 = ({ const Value t248637[] = {e_101948}; call(G.work_4833, undefined, t248637, uint32_t(1)); }); Jmax(num(t248641), ({ double t248640 = (0.5 * num(({ const Value t248638[] = {e_101948}; call(G.week_4832, undefined, t248638, uint32_t(1)); }))); (t248640 * num(({ const Value t248639[] = {e_101948, Value(5.5), Value(7.2)}; call(G.hours_4831, undefined, t248639, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 150352
Value w17590(const Call& c) { Globals& G = *now_; (void)c;     Value e_101988 = c[0]; 
return Value(({ Value t248920 = ({ const Value t248916[] = {e_101988}; call(G.big2_4839, undefined, t248916, uint32_t(1)); }); (num(t248920) * ({ double t248919 = ({ double t248918 = ({ double t248917 = (0.35 * num(get(e_101988, NM(352), SITE(159637)))); (t248917 + (0.9 * num(get(e_101988, NM(293), SITE(159638))))); }); (t248918 + (0.8 * num(get(e_101988, NM(3774), SITE(159639))))); }); (t248919 + (0.5 * num(get(e_101988, NM(3773), SITE(159640))))); })); }));
}
// function 150355
Value w17595(const Call& c) { Globals& G = *now_; (void)c;     Value e_101993 = c[0]; 
return Value(({ double t248965 = ({ double t248963 = ({ double t248960 = ({ Value t248955 = ({ const Value t248952[] = {e_101993, TX(6696), TX(6693)}; call(G.at13_4830, undefined, t248952, uint32_t(3)); }); (num(t248955) * num(({ const Value t248953 = e_101993; ({ const Value t248954[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t248953, NM(422), SITE(159655), t248954, uint32_t(3)); }); }))); }); (t248960 + ({ Value t248959 = ({ const Value t248956[] = {e_101993, TX(14143)}; call(G.at13_4830, undefined, t248956, uint32_t(2)); }); (num(t248959) * num(({ const Value t248957 = e_101993; ({ const Value t248958[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t248957, NM(422), SITE(159656), t248958, uint32_t(3)); }); }))); })); }); (t248963 * num(({ const Value t248961 = e_101993; ({ const Value t248962[] = {Value(18.0), Value(28.0)}; invoke(t248961, NM(405), SITE(159657), t248962, uint32_t(2)); }); }))); }); (t248965 * num(({ const Value t248964[] = {get(e_101993, NM(135), SITE(159658)), Value(13.0), Value(17.0)}; call(G.up3_4828, undefined, t248964, uint32_t(3)); }))); }));
}
// function 150474
Value w17655(const Call& c) { (void)c;     Value e_102061 = c[0]; 
return Value((({ double t249226 = ({ Value t249223 = ({ const Value t249220 = e_102061; ({ const Value t249221[] = {TX(1934), TX(1882)}; invoke(t249220, NM(54), SITE(159773), t249221, uint32_t(2)); }); }); (num(t249223) * num(({ Value t249222 = get(e_102061, NM(352), SITE(159774)); add(t249222, get(e_102061, NM(3774), SITE(159775))); }))); }); (t249226 * num(({ const Value t249224 = e_102061; ({ const Value t249225[] = {Value(120.0), Value(235.0)}; invoke(t249224, NM(422), SITE(159776), t249225, uint32_t(2)); }); }))); }) * 0.4));
}
// function 150499
Value w17679(const Call& c) { (void)c;     Value e_102085 = c[0]; 
return Value((({ double t249420 = ({ Value t249417 = ({ const Value t249413 = e_102085; ({ const Value t249414[] = {TX(1912)}; invoke(t249413, NM(54), SITE(159880), t249414, uint32_t(1)); }); }); (num(t249417) * num(({ const Value t249415 = e_102085; ({ const Value t249416[] = {Value((-3.0)), Value(2.0)}; invoke(t249415, NM(405), SITE(159881), t249416, uint32_t(2)); }); }))); }); (t249420 * num(add(Value(0.25), ({ const Value t249418 = e_102085; ({ const Value t249419[] = {Value(55.0), Value(210.0)}; invoke(t249418, NM(422), SITE(159882), t249419, uint32_t(2)); }); })))); }) * 1.6));
}
// call 150863
Value w17814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_102304 = c[0]; Value t250599 = c[1]; if (t250599.undef()) t250599 = Value(false); Value forced_102305 = t250599; 
Value t_102306 = get(self, NM(153), SITE(160713)); Value m3_102307 = element(get(r_102304, NM(561), SITE(160714)), 7.0); Value e_102308 = get(self, NM(247), SITE(160715));
if ((!truthy(forced_102305) && less(({ const Value t250600 = self; ({ const Value t250601[] = {get(r_102304, NM(188), SITE(160716))}; invoke(t250600, NM(1969), SITE(160717), t250601, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t250602 = 0.0; set(r_102304, NM(146), Value(t250602), SITE(160718)); t250602; });
(void)({ const Value t250603 = add(t_102306, Value(20.0)); set(r_102304, NM(526), t250603, SITE(160719)); t250603; });
return undefined;
}
}
if (((((!truthy(forced_102305) && less(t_102306, ({ const Value t250604 = get(self, NM(2181), SITE(160720)); !t250604.none() ? t250604 : Value(0.0); }), 0)) && !truthy(({ const Value t250605 = get(m3_102307, NM(3555), SITE(160721)); !truthy(t250605) ? t250605 : Value(less(get(r_102304, NM(146), SITE(160722)), Value(0.0), 1)); }))) && ({ Value t250606 = get(r_102304, NM(2972), SITE(160723)); !equal(t250606, get(self, NM(2181), SITE(160724))); })) && ({ ({ const Value t250607 = get(self, NM(2181), SITE(160725)); set(r_102304, NM(2972), t250607, SITE(160726)); t250607; }); (less(({ const Value t250608 = self; invoke(t250608, NM(1305), SITE(160727), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t250611 = ({ Value t250610 = get(self, NM(2181), SITE(160728)); add(t250610, Value((7.0 * Jpow(num(({ const Value t250609 = self; invoke(t250609, NM(1305), SITE(160729), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_102304, NM(526), t250611, SITE(160730)); t250611; });
return undefined;
}
}
Value L3_102309 = ({ const Value t250614 = ({ const Value t250612 = self; ({ const Value t250613[] = {get(r_102304, NM(188), SITE(160731))}; invoke(t250612, NM(2890), SITE(160732), t250613, uint32_t(1)); }); }); ({ const Value t250615[] = {Value(function(w17815, "", 1, {r_102304}, 2))}; invoke(t250614, NM(53), SITE(160733), t250615, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_102309, SITE(160734)))) {
{
(void)({ const Value t250616 = add(t_102306, Value(99.0)); set(r_102304, NM(526), t250616, SITE(160735)); t250616; });
return undefined;
}
}
Value on13_102310 = ({ const Value t250617 = get(self, NM(143), SITE(160736)); invoke(t250617, NM(3799), SITE(160737), nullptr, uint32_t(0)); }); Value spl_102311 = ({ const Value t250618 = self; ({ const Value t250619[] = {element(get(r_102304, NM(561), SITE(160738)), 1.0), get(r_102304, NM(7), SITE(160739)), get(r_102304, NM(139), SITE(160740)), get(r_102304, NM(203), SITE(160741))}; invoke(t250618, NM(3800), SITE(160742), t250619, uint32_t(4)); }); });
if (truthy(({ const bool t250627 = !truthy(forced_102305); !t250627 ? Value(t250627) : ({ const Value t250626 = ({ const bool t250623 = ({ Value t250620 = lengthOf(on13_102310, SITE(160743)); less(t250620, Value(((less(get(e_102308, NM(3773), SITE(160744)), Value(0.5), 1) || less(get(e_102308, NM(3774), SITE(160745)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t250623 ? Value(t250623) : ({ const Value t250621 = on13_102310; ({ const Value t250622[] = {Value(function(w17816, "", 1, {r_102304, m3_102307}, 2))}; invoke(t250621, NM(56), SITE(160746), t250622, uint32_t(1)); }); }); }); truthy(t250626) ? t250626 : Value(less(lengthOf(({ const Value t250624 = on13_102310; ({ const Value t250625[] = {Value(function(w17817, "", 1, {spl_102311}, 2))}; invoke(t250624, NM(53), SITE(160747), t250625, uint32_t(1)); }); }), SITE(160748)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t250630 = ({ Value t250629 = add(t_102306, Value(0.6)); add(t250629, Value((3.0 * num(({ const Value t250628 = self; invoke(t250628, NM(1305), SITE(160749), nullptr, uint32_t(0)); }))))); }); set(r_102304, NM(526), t250630, SITE(160750)); t250630; });
return undefined;
}
}
if (!truthy(forced_102305)) {
{
while (({ Value t250631 = element(get(self, NM(229), SITE(160751)), 0.0); less(t250631, Value((num(t_102306) - 60.0)), 0); })) {
(void)({ const Value t250632 = get(self, NM(229), SITE(160752)); invoke(t250632, NM(272), SITE(160753), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(229), SITE(160754)), SITE(160755)), Value(17.0), 1)) {
{
(void)({ const Value t250635 = ({ Value t250634 = add(t_102306, Value(4.0)); add(t250634, Value((12.0 * num(({ const Value t250633 = self; invoke(t250633, NM(1305), SITE(160756), nullptr, uint32_t(0)); }))))); }); set(r_102304, NM(526), t250635, SITE(160757)); t250635; });
return undefined;
}
}
(void)({ const Value t250636 = get(self, NM(229), SITE(160758)); ({ const Value t250637[] = {t_102306}; invoke(t250636, NM(2), SITE(160759), t250637, uint32_t(1)); }); });
}
}
if (!truthy(get(r_102304, NM(146), SITE(160760)))) {
(void)({ const double t250640 = Jround(num(({ const Value t250638 = self; ({ const Value t250639[] = {element(get(r_102304, NM(561), SITE(160761)), 3.0)}; invoke(t250638, NM(1414), SITE(160762), t250639, uint32_t(1)); }); }))); set(r_102304, NM(146), Value(t250640), SITE(160763)); t250640; });
}
Value old3_102312 = Value(function(w17818, "old3", 1, {t_102306, self}, 2)); Value P15_102313 = ({ const Value t250643 = ({ const Value t250641 = L3_102309; ({ const Value t250642[] = {Value(function(w17819, "", 1, {old3_102312, self}, 2))}; invoke(t250641, NM(16), SITE(160764), t250642, uint32_t(1)); }); }); ({ const Value t250644[] = {Value(function(w17820, "", 2, {}, 2))}; invoke(t250643, NM(68), SITE(160765), t250644, uint32_t(1)); }); }); Value k_102314 = element(element(P15_102313, 0.0), 1.0); double least_102315 = (truthy(({ const Value t250648 = get(m3_102307, NM(1581), SITE(160770)); truthy(t250648) ? t250648 : get(r_102304, NM(696), SITE(160771)); })) ? (truthy(({ const Value t250647 = get(r_102304, NM(696), SITE(160768)); !truthy(t250647) ? t250647 : Value(less(lengthOf(L3_102309, SITE(160769)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t250645 = get(self, NM(143), SITE(160766)); ({ const Value t250646[] = {k_102314}; invoke(t250645, NM(96), SITE(160767), t250646, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t250649[] = {k_102314}; call(old3_102312, undefined, t250649, uint32_t(1)); }), Value(least_102315), 0)) {
{
(void)({ const double t250650 = 0.0; set(r_102304, NM(146), Value(t250650), SITE(160772)); t250650; });
(void)({ const Value t250653 = ({ Value t250652 = add(t_102306, Value((truthy(get(m3_102307, NM(1581), SITE(160773))) ? 6.0 : 24.0))); add(t250652, Value((22.0 * num(({ const Value t250651 = self; invoke(t250651, NM(1305), SITE(160774), nullptr, uint32_t(0)); }))))); }); set(r_102304, NM(526), t250653, SITE(160775)); t250653; });
return undefined;
}
}
(void)({ const Value t250654 = get(self, NM(2956), SITE(160776)); ({ const Value t250655[] = {k_102314, t_102306}; invoke(t250654, NM(200), SITE(160777), t250655, uint32_t(2)); }); });
double rate_102316 = ({ Value t250657 = get(r_102304, NM(190), SITE(160778)); (num(t250657) * (1.0 + (0.006 * ((2.0 * num(({ const Value t250656 = self; invoke(t250656, NM(1305), SITE(160779), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long4_102317 = (num(({ const Value t250658 = get(self, NM(143), SITE(160780)); ({ const Value t250659[] = {k_102314}; invoke(t250658, NM(96), SITE(160781), t250659, uint32_t(1)); }); })) / rate_102316);
(void)({ const Value t250663 = ({ const Value t250660 = get(self, NM(143), SITE(160782)); ({ const Value t250661[] = {made(SHAPE(2365), {k_102314, get(r_102304, NM(188), SITE(160783)), get(r_102304, NM(7), SITE(160784)), get(r_102304, NM(139), SITE(160785)), get(r_102304, NM(203), SITE(160786)), get(r_102304, NM(2716), SITE(160787)), Value((num(spl_102311) - (2.5 * num(({ const Value t250662 = self; invoke(t250662, NM(1305), SITE(160788), nullptr, uint32_t(0)); }))))), Value(rate_102316), r_102304, Value((truthy(get(m3_102307, NM(3555), SITE(160789))) ? 0.45 : 0.0))})}; invoke(t250660, NM(1037), SITE(160790), t250661, uint32_t(1)); }); }); set(r_102304, NM(1395), t250663, SITE(160791)); t250663; });
(void)({ Value t250665; t250665 = ({ const Value t250666 = self; const Value t250667 = get(t250666, NM(1993), SITE(160792)); if (t250667.none()) goto L250664; ({ const Value t250668[] = {made(SHAPE(2366), {t_102306, k_102314, get(r_102304, NM(188), SITE(160793)), spl_102311, Value(({ Value t250669 = get(r_102304, NM(7), SITE(160794)); (num(t250669) - num(get(self, NM(1819), SITE(160795)))); })), get(r_102304, NM(139), SITE(160796)), Value(long4_102317), get(e_102308, NM(1907), SITE(160797))})}; call(t250667, t250666, t250668, uint32_t(1)); }); }); L250664: t250665; });
({ const Value t250670 = r_102304; const Value t250672 = get(t250670, NM(146), SITE(160798)); const double t250673 = (num(t250672) - 1.0); set(t250670, NM(146), Value(t250673), SITE(160799)); t250673; });
(void)({ const Value t250679 = ({ Value t250678 = add(t_102306, Value(long4_102317)); add(t250678, Value(({ Value t250677 = ({ const Value t250674 = self; ({ const Value t250675[] = {(less(get(r_102304, NM(146), SITE(160802)), Value(0.0), 1) ? element(get(r_102304, NM(561), SITE(160800)), 4.0) : element(get(r_102304, NM(561), SITE(160801)), 5.0))}; invoke(t250674, NM(1414), SITE(160803), t250675, uint32_t(1)); }); }); (num(t250677) * (less(get(r_102304, NM(146), SITE(160806)), Value(0.0), 1) ? 1.0 : ({ double t250676 = (less(get(e_102308, NM(352), SITE(160804)), Value(0.5), 1) ? 1.4 : 1.35); (t250676 * (1.0 + (1.2 * num(get(e_102308, NM(720), SITE(160805)))))); }))); }))); }); set(r_102304, NM(526), t250679, SITE(160807)); t250679; });
if (truthy(({ const Value t250681 = ({ const bool t250680 = less(get(r_102304, NM(146), SITE(160808)), Value(0.0), 2); !t250680 ? Value(t250680) : get(m3_102307, NM(1081), SITE(160809)); }); !truthy(t250681) ? t250681 : Value((std::fabs(num(get(r_102304, NM(2716), SITE(160810)))) > 5.0)); }))) {
(void)({ const double t250683 = ({ Value t250682 = get(r_102304, NM(1013), SITE(160811)); Jmin(num(t250682), num(add(t_102306, Value(long4_102317)))); }); set(r_102304, NM(1013), Value(t250683), SITE(160812)); t250683; });
}
Value chat2_102318 = ({ const Value t250685 = get(self, NM(3780), SITE(160813)); const Value t250686 = get(r_102304, NM(188), SITE(160814)); Value t250684 = element(t250685, t250686); if (!truthy(t250684)) { t250684 = made(SHAPE(1261), {Value(0.0), Value((-99.0))}); put(t250685, t250686, t250684); } t250684; });
if (((num(t_102306) - num(get(chat2_102318, NM(153), SITE(160815)))) > 50.0)) {
(void)({ const double t250687 = 0.0; set(chat2_102318, NM(146), Value(t250687), SITE(160816)); t250687; });
}
({ const Value t250688 = chat2_102318; const Value t250690 = get(t250688, NM(146), SITE(160817)); const double t250691 = (num(t250690) + 1.0); set(t250688, NM(146), Value(t250691), SITE(160818)); t250691; });
(void)({ const Value t250692 = t_102306; set(chat2_102318, NM(153), t250692, SITE(160819)); t250692; });
if (truthy(({ const Value t250697 = get(m3_102307, NM(3797), SITE(160820)); !truthy(t250697) ? t250697 : Value(({ Value t250696 = ({ const Value t250693 = self; invoke(t250693, NM(1305), SITE(160821), nullptr, uint32_t(0)); }); less(t250696, Value(({ Value t250695 = get(m3_102307, NM(3797), SITE(160822)); (num(t250695) * std::exp(({ double t250694 = (-(num(get(chat2_102318, NM(146), SITE(160823))) - 1.0)); (t250694 / (truthy(get(m3_102307, NM(696), SITE(160824))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_102326 = ({ const Value t250698 = get(self, NM(942), SITE(160825)); ({ const Value t250699[] = {Value(function(w17821, "", 1, {r_102304, t_102306, Value(long4_102317)}, 2))}; invoke(t250698, NM(53), SITE(160826), t250699, uint32_t(1)); }); });
if (truthy(lengthOf(o_102326, SITE(160827)))) {
{
Value q2_102328 = element(o_102326, double(i32(({ Value t250701 = ({ const Value t250700 = self; invoke(t250700, NM(1305), SITE(160828), nullptr, uint32_t(0)); }); (num(t250701) * num(lengthOf(o_102326, SITE(160829)))); })) | i32(0.0)));
(void)({ const double t250703 = (1.0 + double(i32((2.0 * num(({ const Value t250702 = self; invoke(t250702, NM(1305), SITE(160830), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_102328, NM(146), Value(t250703), SITE(160831)); t250703; });
(void)({ const Value t250709 = ({ Value t250708 = ({ Value t250706 = add(add(t_102306, Value((long4_102317 * (truthy(get(m3_102307, NM(696), SITE(160833))) ? (0.5 + (0.6 * num(({ const Value t250704 = self; invoke(t250704, NM(1305), SITE(160832), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t250706, Value((2.6 * num(({ const Value t250705 = self; invoke(t250705, NM(1305), SITE(160834), nullptr, uint32_t(0)); }))))); }); add(t250708, Value((std::fabs(({ Value t250707 = get(q2_102328, NM(7), SITE(160835)); (num(t250707) - num(get(r_102304, NM(7), SITE(160836)))); })) / 343.0))); }); set(q2_102328, NM(526), t250709, SITE(160837)); t250709; });
}
} else {
if (truthy(({ const Value t250714 = ({ const Value t250712 = get(m3_102307, NM(696), SITE(160838)); !truthy(t250712) ? t250712 : Value(less(lengthOf(({ const Value t250710 = get(self, NM(942), SITE(160839)); ({ const Value t250711[] = {Value(function(w17822, "", 1, {r_102304}, 2))}; invoke(t250710, NM(53), SITE(160840), t250711, uint32_t(1)); }); }), SITE(160841)), Value(2.0), 0)); }); !truthy(t250714) ? t250714 : Value(less(({ const Value t250713 = self; invoke(t250713, NM(1305), SITE(160842), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t250715 = self; ({ const Value t250716[] = {get(r_102304, NM(188), SITE(160843)), Value(((long4_102317 + 1.0) + (3.0 * num(({ const Value t250717 = self; invoke(t250717, NM(1305), SITE(160844), nullptr, uint32_t(0)); })))))}; invoke(t250715, NM(17), SITE(160845), t250716, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// noise 151428
Value w17883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t251606 = c[0]; if (t251606.undef()) t251606 = Value(object()); const Value t251607 = t251606; needObject(t251607); Value what_102581 = get(t251607, NM(116), SITE(161685)); Value t251608 = get(t251607, NM(1374), SITE(161686)); if (t251608.undef()) t251608 = Value(40.0); Value dist_102582 = t251608; Value t251609 = get(t251607, NM(896), SITE(161687)); if (t251609.undef()) t251609 = Value(0.0); Value pan3_102583 = t251609; Value t251610 = get(t251607, NM(449), SITE(161688)); if (t251610.undef()) t251610 = Value(1.0); Value level2_102584 = t251610; 
if (truthy(({ const Value t251614 = ({ const bool t251613 = (!truthy(get(self, NM(1958), SITE(161689))) || !truthy(what_102581)); t251613 ? Value(t251613) : ({ const Value t251611 = G.NOT_MINE_4875; ({ const Value t251612[] = {what_102581}; invoke(t251611, NM(58), SITE(161690), t251612, uint32_t(1)); }); }); }); truthy(t251614) ? t251614 : get(self, NM(1061), SITE(161691)); }))) {
return Value(false);
}
if (equal(what_102581, TX(7108))) {
{
(void)({ const Value t251617 = ({ const Value t251615[] = {Value(({ const double t251616 = num(level2_102584); truthy(t251616) ? t251616 : 0.0; }))}; call(G.lim5_4862, undefined, t251615, uint32_t(1)); }); set(self, NM(134), t251617, SITE(161692)); t251617; });
(void)({ const Value t251618 = get(self, NM(153), SITE(161693)); set(self, NM(3016), t251618, SITE(161694)); t251618; });
return Value(true);
}
}
if (truthy(({ const bool t251619 = equal(what_102581, TX(1844)); !t251619 ? Value(t251619) : get(self, NM(1800), SITE(161695)); }))) {
{
(void)({ const Value t251620 = get(self, NM(3820), SITE(161696)); ({ const Value t251621[] = {Value((Jmax(80.0, num(dist_102582)) / G.SOUND_4865))}; invoke(t251620, NM(1201), SITE(161697), t251621, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_102581, TX(1844))) {
{
double d_102590 = Jmax(80.0, num(dist_102582)); Value k2_102591 = ((d_102590 < 900.0) ? TX(14232) : ((d_102590 < 2600.0) ? ({ Value t251623 = listed({TX(14233), TX(14234)}); element(t251623, double(i32((num(({ const Value t251622 = self; invoke(t251622, NM(1305), SITE(161698), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t251625 = listed({TX(14234), TX(14235)}); element(t251625, double(i32((num(({ const Value t251624 = self; invoke(t251624, NM(1305), SITE(161699), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_102590 > 16000.0) || ({ Value t251627 = get(self, NM(153), SITE(161700)); less(t251627, ({ const Value t251626 = get(get(self, NM(487), SITE(161701)), NM(1201), SITE(161702)); !t251626.none() ? t251626 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t251629 = get(self, NM(487), SITE(161704)); ({ const Value t251628 = add(get(self, NM(153), SITE(161703)), Value(3.0)); set(t251629, NM(1201), t251628, SITE(161705)); t251628; }); });
(void)({ const Value t251630 = get(self, NM(3820), SITE(161706)); ({ const Value t251631[] = {Value((d_102590 / G.SOUND_4865))}; invoke(t251630, NM(1201), SITE(161707), t251631, uint32_t(1)); }); });
(void)({ const Value t251632 = self; ({ const Value t251633[] = {k2_102591, Value((d_102590 / G.SOUND_4865)), Value((1.0 - (13.0 * std::log10((d_102590 / 300.0))))), made(SHAPE(2399), {Value((num(pan3_102583) * 0.5)), ({ const Value t251634[] = {Value((d_102590 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4862, undefined, t251634, uint32_t(3)); }), Value(2.0)})}; invoke(t251632, NM(3732), SITE(161708), t251633, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_102585 = element(G.SAYS2_4872, what_102581);
if ((!truthy(q2_102585) || ({ Value t251636 = get(self, NM(153), SITE(161709)); less(t251636, ({ const Value t251635 = element(get(self, NM(487), SITE(161710)), what_102581); !t251635.none() ? t251635 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_102586 = ({ const Value t251637[] = {Value((1.15 - Jpow((num(get(self, NM(1907), SITE(161711))) / 95.0), 1.4)))}; call(G.lim5_4862, undefined, t251637, uint32_t(1)); });
if (less(by3_102586, Value(0.08), 0)) {
return Value(false);
}
Value all6_102587 = ({ const Value t251638 = element(q2_102585, 0.0); ({ const Value t251639[] = {Value(function(w17884, "", 1, {self}, 2))}; invoke(t251638, NM(501), SITE(161712), t251639, uint32_t(1)); }); }); Value L3_102588 = ({ const Value t251640 = all6_102587; ({ const Value t251641[] = {Value(function(w17885, "", 1, {all6_102587, what_102581, self}, 2))}; invoke(t251640, NM(53), SITE(161713), t251641, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_102588, SITE(161714)))) {
return Value(false);
}
Value k_102589 = element(L3_102588, double(i32(({ Value t251643 = ({ const Value t251642 = self; invoke(t251642, NM(1305), SITE(161715), nullptr, uint32_t(0)); }); (num(t251643) * num(lengthOf(L3_102588, SITE(161716)))); })) | i32(0.0)));
(void)({ const Value t251646 = k_102589; put(({ const Value t251645 = self; Value t251644 = get(t251645, NM(1976), SITE(161717)); if (!truthy(t251644)) { t251644 = Value(object()); set(t251645, NM(1976), t251644, SITE(161718)); } t251644; }), what_102581, t251646); t251646; });
(void)({ Value t251651 = get(self, NM(487), SITE(161721)); ({ const Value t251650 = ({ Value t251649 = get(self, NM(153), SITE(161719)); add(t251649, Value(({ Value t251648 = element(q2_102585, 2.0); (num(t251648) * (0.8 + (0.6 * num(({ const Value t251647 = self; invoke(t251647, NM(1305), SITE(161720), nullptr, uint32_t(0)); }))))); }))); }); put(t251651, what_102581, t251650); t251650; }); });
(void)({ const Value t251652 = self; ({ const Value t251653[] = {k_102589, Value((0.05 + (0.2 * num(({ const Value t251654 = self; invoke(t251654, NM(1305), SITE(161722), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_102585, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_102582)) / 10.0)))) + (20.0 * std::log10(num(by3_102586))))), made(SHAPE(2400), {pan3_102583, dist_102582, Value((equal(what_102581, TX(7114)) ? 1.0 : 0.0)), Value(({ Value t251657 = ({ const Value t251655 = element(q2_102585, 3.0); truthy(t251655) ? t251655 : Value(1.0); }); (num(t251657) * (0.96 + (0.08 * num(({ const Value t251656 = self; invoke(t251656, NM(1305), SITE(161723), nullptr, uint32_t(0)); }))))); }))})}; invoke(t251652, NM(3732), SITE(161724), t251653, uint32_t(4)); }); });
return Value(true);
}
// now 152694
Value w18016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t253425; t253425 = ({ const Value t253426 = get(self, NM(794), SITE(163449)); if (t253426.none()) goto L253424; get(t253426, NM(125), SITE(163450)); }); L253424: t253425; })) ? ({ Obj* t253423 = object(1); { const Name k_ = nameOf(get(get(self, NM(794), SITE(163444)), NM(50), SITE(163445))); t253423->put(k_, get(get(self, NM(794), SITE(163446)), NM(561), SITE(163447))); } Value{t253423}; }) : get(self, NM(188), SITE(163448)));
}
// function 152753
Value w18031(const Call& c) { (void)c;   const Value files_103162 = c.fn->held_()[0]; const Value n3_103169 = c.fn->held_()[1];  Value e_103170 = c[0]; 
return ({ const Value t253601 = global(NM(2352), SITE(163562)); ({ const Value t253602[] = {TX(14255), element(files_103162, n3_103169), e_103170}; invoke(t253601, NM(32), SITE(163563), t253602, uint32_t(3)); }); });
}
// screen 153634
Value w18150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103600 = c[0]; Value t_103601 = c[1]; Value X02_103602 = c[2]; Value Y02_103603 = c[3]; Value w_103604 = c[4]; Value h4_103605 = c[5]; 
(void)({ const Value t254888 = TX(14284); set(x_103600, NM(27), t254888, SITE(164616)); t254888; });
(void)({ const Value t254889 = G.INK8_4908; set(x_103600, NM(179), t254889, SITE(164617)); t254889; });
(void)({ const double t254890 = 2.0; set(x_103600, NM(183), Value(t254890), SITE(164618)); t254890; });
(void)({ const Value t254891 = x_103600; invoke(t254891, NM(180), SITE(164619), nullptr, uint32_t(0)); });
(void)({ const Value t254892 = x_103600; ({ const Value t254893[] = {X02_103602, Y02_103603, w_103604, h4_103605}; invoke(t254892, NM(245), SITE(164620), t254893, uint32_t(4)); }); });
(void)({ const Value t254894 = x_103600; invoke(t254894, NM(182), SITE(164621), nullptr, uint32_t(0)); });
(void)({ const Value t254895 = x_103600; invoke(t254895, NM(184), SITE(164622), nullptr, uint32_t(0)); });
(void)({ const Value t254896 = TX(14289); set(x_103600, NM(179), t254896, SITE(164623)); t254896; });
(void)({ const double t254897 = 0.8; set(x_103600, NM(183), Value(t254897), SITE(164624)); t254897; });
(void)({ const Value t254898 = x_103600; ({ const Value t254899[] = {add(X02_103602, Value(1.5)), add(Y02_103603, Value(1.5)), Value((num(w_103604) - 3.0)), Value((num(h4_103605) - 3.0))}; invoke(t254898, NM(389), SITE(164625), t254899, uint32_t(4)); }); });
if (!truthy(get(self, NM(2176), SITE(164626)))) {
return undefined;
}
Value a2_103606 = ({ const Value t254900 = G.U_21; ({ const Value t254901[] = {TX(2742), element(get(self, NM(13), SITE(164627)), 0.0)}; invoke(t254900, NM(329), SITE(164628), t254901, uint32_t(2)); }); }); Value b_103607 = ({ const Value t254902 = G.U_21; ({ const Value t254903[] = {TX(2745), element(get(self, NM(13), SITE(164629)), 1.0)}; invoke(t254902, NM(329), SITE(164630), t254903, uint32_t(2)); }); }); double one9_103608 = Jmax(num(a2_103606), num(b_103607)); Value tops2_103609 = (((one9_103608 / Jmin(num(a2_103606), num(b_103607))) < 2.2) ? listed({Value(one9_103608), Value(one9_103608)}) : listed({a2_103606, b_103607})); double max12_103610 = ({ Value t254907 = ({ const Value t254904 = get(get(self, NM(2176), SITE(164631)), NM(0), SITE(164632)); ({ const Value t254905[] = {Value((-1.0))}; invoke(t254904, NM(54), SITE(164633), t254905, uint32_t(1)); }); }); Jmax(num(t254907), num(({ const Value t254906 = get(get(self, NM(1072), SITE(164634)), NM(1922), SITE(164635)); truthy(t254906) ? t254906 : Value(0.0); }))); }); double axis_103611 = (less(h4_103605, Value(56.0), 1) ? 13.0 : 3.0); Value x02_103612 = add(X02_103602, Value(6.0)); double y12_103613 = (num(add(Y02_103603, h4_103605)) - axis_103611); double H6_103614 = ((num(h4_103605) - (less(h4_103605, Value(56.0), 1) ? 29.0 : 23.0)) - axis_103611); Value P15_103615 = Value(function(w18151, "P15", 3, {x02_103612, w_103604, Value(max12_103610), Value(y12_103613), Value(H6_103614), tops2_103609}, 2));
double step4_103617 = ((max12_103610 > 9000.0) ? 3000.0 : ((max12_103610 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t254908 = TX(11); set(x_103600, NM(31), t254908, SITE(164636)); t254908; });
(void)({ const Value t254910 = ({ const Value t254909[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t254909, uint32_t(2)); }); set(x_103600, NM(26), t254910, SITE(164637)); t254910; });
{ double r_103630 = step4_103617;
for (; (r_103630 < (max12_103610 * 0.97)); (void)(r_103630 = (r_103630 + step4_103617))) {
{
Value q2_103631 = element(({ const Value t254912[] = {Value(r_103630), Value(0.0), Value(0.0)}; call(P15_103615, undefined, t254912, uint32_t(3)); }), 0.0);
(void)({ const Value t254913 = TX(14290); set(x_103600, NM(27), t254913, SITE(164638)); t254913; });
(void)({ const Value t254914 = x_103600; ({ const Value t254915[] = {q2_103631, Value((y12_103613 - H6_103614)), Value(1.0), Value(H6_103614)}; invoke(t254914, NM(46), SITE(164639), t254915, uint32_t(4)); }); });
if ((axis_103611 > 5.0)) {
{
(void)({ const Value t254916 = get(G.C_30, NM(280), SITE(164640)); set(x_103600, NM(27), t254916, SITE(164641)); t254916; });
(void)({ const Value t254917 = x_103600; ({ const Value t254918[] = {add(Value((r_103630 / 1000.0)), TX(2456)), q2_103631, Value((y12_103613 + 9.0))}; invoke(t254917, NM(33), SITE(164642), t254918, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t254919 = TX(14291); set(x_103600, NM(27), t254919, SITE(164643)); t254919; });
(void)({ const Value t254920 = x_103600; ({ const Value t254921[] = {x02_103612, Value(y12_103613), Value((num(w_103604) - 12.0)), Value(1.0)}; invoke(t254920, NM(46), SITE(164644), t254921, uint32_t(4)); }); });
Value now4_103620 = f18154(get(self, NM(2269), SITE(164645))); Value was_103621 = (truthy(lengthOf(get(self, NM(1311), SITE(164647)), SITE(164648))) ? f18154(get(self, NM(1311), SITE(164646))) : Value(array()));
for (Walk t254922(listed({Value(1.0), Value(0.0)})); t254922.next();) { Value n3_103644 = t254922.now();
{
(void)f18153(({ const Value t254925 = ({ const Value t254923 = get(get(self, NM(2176), SITE(164649)), NM(0), SITE(164650)); ({ const Value t254924[] = {Value(function(w18157, "", 2, {self}, 2))}; invoke(t254923, NM(16), SITE(164651), t254924, uint32_t(1)); }); }); ({ const Value t254926[] = {Value(function(w18158, "", 1, {}, 2))}; invoke(t254925, NM(53), SITE(164652), t254926, uint32_t(1)); }); }), n3_103644, TX(14292), 1.0, x_103600, P15_103615);
if (truthy(lengthOf(was_103621, SITE(164653)))) {
(void)f18153(was_103621, n3_103644, (truthy(n3_103644) ? TX(14293) : TX(14294)), 1.0, x_103600, P15_103615);
}
(void)f18153(now4_103620, n3_103644, (truthy(n3_103644) ? get(G.C_30, NM(1045), SITE(164654)) : get(G.C_30, NM(1545), SITE(164655))), 1.8, x_103600, P15_103615);
}
}
Value live3_103622 = ({ const Value t254927 = get(self, NM(554), SITE(164656)); truthy(t254927) ? t254927 : Value(less(lengthOf(now4_103620, SITE(164657)), Value(4.0), 0)); }); Value best2_103623 = ({ const Value t254931 = ({ const bool t254928 = !truthy(live3_103622); !t254928 ? Value(t254928) : get(self, NM(2085), SITE(164658)); }); truthy(t254931) ? t254931 : ({ const Value t254929 = listed({Value(0.0), Value(1.0)}); ({ const Value t254930[] = {Value(function(w18159, "", 1, {now4_103620}, 2))}; invoke(t254929, NM(16), SITE(164659), t254930, uint32_t(1)); }); }); }); Value say6_103624 = Value(function(w18161, "say6", 2, {live3_103622, t_103601, tops2_103609, best2_103623, x_103600, Y02_103603, self}, 2));
(void)({ const Value t254932[] = {Value(1.0), add(({ const Value t254933[] = {Value(0.0), add(X02_103602, Value(7.0))}; call(say6_103624, undefined, t254933, uint32_t(2)); }), Value(7.0))}; call(say6_103624, undefined, t254932, uint32_t(2)); });
(void)({ const Value t254934 = TX(9); set(x_103600, NM(31), t254934, SITE(164660)); t254934; });
(void)({ const Value t254935 = get(G.C_30, NM(280), SITE(164661)); set(x_103600, NM(27), t254935, SITE(164662)); t254935; });
(void)({ const Value t254937 = ({ const Value t254936[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t254936, uint32_t(2)); }); set(x_103600, NM(26), t254937, SITE(164663)); t254937; });
(void)({ const Value t254938 = x_103600; ({ const Value t254939[] = {(!truthy(live3_103622) ? TX(14295) : (equal(get(get(self, NM(2067), SITE(164666)), NM(57), SITE(164667)), TX(144)) ? TX(2) : (less(get(t_103601, NM(38), SITE(164665)), Value(0.0), 1) ? glue({TX(14296), get(t_103601, NM(38), SITE(164664))}) : TX(14129)))), Value((num(add(X02_103602, w_103604)) - 7.0)), add(Y02_103603, Value(15.0))}; invoke(t254938, NM(33), SITE(164668), t254939, uint32_t(3)); }); });
if (!truthy(live3_103622)) {
for (Walk t254940(listed({Value(1.0), Value(0.0)})); t254940.next();) { Value n3_103658 = t254940.now();
{
Value p_103659 = ({ Arr* t254941 = array(2); spread(t254941, element(best2_103623, n3_103658)); t254941->push(n3_103658); const Value t254941r = call(P15_103615, undefined, t254941->a, uint32_t(t254941->n)); keep(t254941); t254941r; });
(void)({ const Value t254942 = get(G.C_30, NM(39), SITE(164669)); set(x_103600, NM(27), t254942, SITE(164670)); t254942; });
(void)({ const Value t254943 = x_103600; invoke(t254943, NM(180), SITE(164671), nullptr, uint32_t(0)); });
(void)({ const Value t254944 = x_103600; ({ Arr* t254945 = array(4); spread(t254945, p_103659); t254945->push(Value(2.1)); t254945->push(Value(0.0)); t254945->push(Value(G.TAU65_4906)); const Value t254945r = invoke(t254944, NM(196), SITE(164672), t254945->a, uint32_t(t254945->n)); keep(t254945); t254945r; }); });
(void)({ const Value t254946 = x_103600; invoke(t254946, NM(182), SITE(164673), nullptr, uint32_t(0)); });
if ((H6_103614 > 26.0)) {
{
(void)({ const Value t254948 = ({ const Value t254947[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t254947, uint32_t(2)); }); set(x_103600, NM(26), t254948, SITE(164674)); t254948; });
(void)({ const Value t254949 = TX(11); set(x_103600, NM(31), t254949, SITE(164675)); t254949; });
(void)({ const Value t254950 = x_103600; ({ const Value t254951[] = {Value(toStr(element(element(best2_103623, n3_103658), 0.0))), Value(({ Value t254952 = element(p_103659, 0.0); Jmin(num(t254952), (num(add(X02_103602, w_103604)) - 16.0)); })), ({ Value t254957 = element(p_103659, 1.0); add(t254957, Value(((({ Value t254954 = element(p_103659, 1.0); less(t254954, element(({ Arr* t254953 = array(2); spread(t254953, element(best2_103623, (1.0 - num(n3_103658)))); t254953->push(Value((1.0 - num(n3_103658)))); const Value t254953r = call(P15_103615, undefined, t254953->a, uint32_t(t254953->n)); keep(t254953); t254953r; }), 1.0), 1); }) || (!truthy(n3_103658) && ({ Value t254956 = element(p_103659, 1.0); equal(t254956, element(({ Arr* t254955 = array(2); spread(t254955, element(best2_103623, 1.0)); t254955->push(Value(1.0)); const Value t254955r = call(P15_103615, undefined, t254955->a, uint32_t(t254955->n)); keep(t254955); t254955r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t254950, NM(33), SITE(164676), t254951, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_103601, NM(0), SITE(164677)), Value(200.0), 1) && less(get(t_103601, NM(1919), SITE(164678)), Value(0.0), 1))) {
{
(void)({ const Value t254958 = get(G.C_30, NM(39), SITE(164679)); set(x_103600, NM(27), t254958, SITE(164680)); t254958; });
for (Walk t254959(listed({Value(1.0), Value(0.0)})); t254959.next();) { Value n3_103660 = t254959.now();
{
(void)({ const Value t254960 = x_103600; invoke(t254960, NM(180), SITE(164681), nullptr, uint32_t(0)); });
(void)({ const Value t254961 = x_103600; ({ Arr* t254962 = array(4); spread(t254962, ({ const Value t254963[] = {get(t_103601, NM(0), SITE(164682)), (truthy(n3_103660) ? get(t_103601, NM(1), SITE(164683)) : get(t_103601, NM(1919), SITE(164684))), n3_103660}; call(P15_103615, undefined, t254963, uint32_t(3)); })); t254962->push(Value(2.0)); t254962->push(Value(0.0)); t254962->push(Value(G.TAU65_4906)); const Value t254962r = invoke(t254961, NM(196), SITE(164685), t254962->a, uint32_t(t254962->n)); keep(t254962); t254962r; }); });
(void)({ const Value t254964 = x_103600; invoke(t254964, NM(182), SITE(164686), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t254965 = TX(13); set(x_103600, NM(31), t254965, SITE(164687)); t254965; });
return undefined;
}
// wish 155140
Value w18313(const Call& c) { (void)c;     Value D10_104551 = c[0]; Value side7_104552 = c[1]; Value over23_104553 = c[2]; Value hand7_104554 = c[3]; 
if (truthy(({ const bool t257243 = !truthy(D10_104551); t257243 ? Value(t257243) : get(D10_104551, NM(458), SITE(166612)); }))) {
return null;
}
if (truthy(({ const bool t257244 = less(side7_104552, Value(0.0), 0); !t257244 ? Value(t257244) : get(D10_104551, NM(391), SITE(166613)); }))) {
return Value(true);
}
if ((less(side7_104552, Value(0.0), 1) && !truthy(over23_104553))) {
{
if ((!truthy(get(D10_104551, NM(391), SITE(166614))) && (equal(get(get(D10_104551, NM(468), SITE(166615)), NM(550), SITE(166616)), TX(239)) || equal(get(get(D10_104551, NM(468), SITE(166617)), NM(550), SITE(166618)), TX(50))))) {
return Value(true);
}
if (truthy(({ const Value t257245 = get(D10_104551, NM(391), SITE(166619)); truthy(t257245) ? t257245 : hand7_104554; }))) {
return Value(false);
}
}
}
return null;
}
// function 156572
Value w18437(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q3_105141 = c[0]; 
return (equal(Value(kindOf(q3_105141)), TX(125)) ? ({ const Value t259754[] = {get(self, NM(293), SITE(169651))}; call(q3_105141, undefined, t259754, uint32_t(1)); }) : q3_105141);
}
// function 156574
Value w18440(const Call& c) { (void)c;   const double lies4_105139 = num(c.fn->held_()[0]);  Value v_105144 = c[0]; Value i2_105145 = c[1]; 
return add(v_105144, Value(((num(element(listed({Value(222.0), Value(229.0), Value(236.0)}), i2_105145)) - num(v_105144)) * lies4_105139)));
}
// lines 159633
Value w18858(const Call& c) { (void)c;     Value x_106082 = c[0]; 
return listed({listed({TX(2), TX(15503)}), listed({TX(2528), TX(15504), TX(15328)}), listed({TX(2528), TX(15505), TX(15328)}), listed({TX(2), TX(15506)})});
}
// function 159710
Value w18882(const Call& c) { (void)c;     Value x_106093 = c[0]; 
return get(get(x_106093, NM(202), SITE(171364)), NM(2064), SITE(171365));
}
// him 160192
Value w18953(const Call& c) { (void)c;     Value r_106211 = c[0]; 
return (equal(get(r_106211, NM(4003), SITE(171476)), TX(329)) ? TX(15559) : TX(15560));
}
// noRuns 160356
Value w18998(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106305 = c[0]; Value t261894 = c[1]; if (t261894.undef()) t261894 = Value(2.0); Value dist_106306 = t261894; Value t261895 = c[2]; if (t261895.undef()) t261895 = TX(2); Value ground5_106307 = t261895; 
Value l_106308 = ({ const Value t261900 = ({ const Value t261899 = ({ Value t261897; t261897 = ({ const Value t261898 = car3_106305; if (t261898.none()) goto L261896; get(t261898, NM(1993), SITE(171599)); }); L261896: t261897; }); truthy(t261899) ? t261899 : Value(array()); }); ({ const Value t261901[] = {Value(function(w18999, "", 1, {}, 2))}; invoke(t261900, NM(53), SITE(171600), t261901, uint32_t(1)); }); }); Value same_106309 = ({ const Value t261902 = l_106308; ({ const Value t261903[] = {Value(function(w19000, "", 1, {dist_106306}, 2))}; invoke(t261902, NM(53), SITE(171601), t261903, uint32_t(1)); }); }); Value here3_106310 = ({ const Value t261904 = same_106309; ({ const Value t261905[] = {Value(function(w19001, "", 1, {ground5_106307}, 2))}; invoke(t261904, NM(53), SITE(171602), t261905, uint32_t(1)); }); });
if (!truthy(lengthOf(l_106308, SITE(171603)))) {
return glue({TX(15566), ({ const Value t261906[] = {({ Value t261908; t261908 = ({ const Value t261909 = car3_106305; if (t261909.none()) goto L261907; get(t261909, NM(141), SITE(171604)); }); L261907: t261908; })}; call(G.ride5_5085, undefined, t261906, uint32_t(1)); }), TX(15567)});
}
if (!truthy(lengthOf(same_106309, SITE(171605)))) {
return glue({TX(15568), element(G.OVER4_5168, dist_106306), TX(2873)});
}
if (!truthy(lengthOf(here3_106310, SITE(171606)))) {
return (equal(ground5_106307, TX(14325)) ? TX(15569) : TX(15570));
}
return (truthy(({ const Value t261910 = here3_106310; ({ const Value t261911[] = {Value(function(w19002, "", 1, {}, 2))}; invoke(t261910, NM(56), SITE(171607), t261911, uint32_t(1)); }); })) ? TX(15571) : TX(15572));
}
// total 160428
Value w19016(const Call& c) { Globals& G = *now_; (void)c;     Value l_106342 = c[0]; 
return ({ const Value t261951[] = {({ const Value t261957 = ({ const Value t261955 = ({ const Value t261953 = ({ Arr* t261952 = array(1); spread(t261952, l_106342); Value{t261952}; }); ({ const Value t261954[] = {Value(function(w19017, "", 1, {}, 2))}; invoke(t261953, NM(53), SITE(171642), t261954, uint32_t(1)); }); }); ({ const Value t261956[] = {Value(function(w19018, "", 2, {}, 2))}; invoke(t261955, NM(68), SITE(171643), t261956, uint32_t(1)); }); }); ({ const Value t261958[] = {Value(0.0), Value(8.0)}; invoke(t261957, NM(232), SITE(171644), t261958, uint32_t(2)); }); })}; call(G.sum3_5058, undefined, t261951, uint32_t(1)); });
}
// function 160735
Value w19069(const Call& c) { (void)c;     Value q2_106417 = c[0]; 
return Value(equal(get(q2_106417, NM(164), SITE(171755)), TX(1615)));
}
// tier 160748
Value w19073(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106424 = c[0]; 
return Value((truthy(({ const Value t262142 = ({ const Value t262141 = ({ const Value t262140 = get(get(s2_106424, NM(2116), SITE(171776)), NM(2183), SITE(171777)); truthy(t262140) ? t262140 : get(get(s2_106424, NM(2116), SITE(171778)), NM(2787), SITE(171779)); }); truthy(t262141) ? t262141 : get(get(s2_106424, NM(2116), SITE(171780)), NM(399), SITE(171781)); }); truthy(t262142) ? t262142 : Value(less(get(s2_106424, NM(65), SITE(171782)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t262139 = ({ const Value t262138 = ({ const Value t262137 = ({ const Value t262136 = get(get(s2_106424, NM(2116), SITE(171767)), NM(1802), SITE(171768)); truthy(t262136) ? t262136 : get(get(s2_106424, NM(2116), SITE(171769)), NM(3220), SITE(171770)); }); truthy(t262137) ? t262137 : get(get(s2_106424, NM(2116), SITE(171771)), NM(1653), SITE(171772)); }); truthy(t262138) ? t262138 : get(get(s2_106424, NM(2116), SITE(171773)), NM(34), SITE(171774)); }); truthy(t262139) ? t262139 : Value(less(get(s2_106424, NM(65), SITE(171775)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t262135 = ({ const Value t262132[] = {({ const Value t262133 = global(NM(51), SITE(171763)); ({ const Value t262134[] = {get(s2_106424, NM(2116), SITE(171764))}; invoke(t262133, NM(1333), SITE(171765), t262134, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t262132, uint32_t(1)); }); truthy(t262135) ? t262135 : Value(less(get(s2_106424, NM(65), SITE(171766)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// function 160852
Value w19087(const Call& c) { (void)c;     Value c3_106452 = c[0]; 
return Value(f5343(c3_106452, undefined, undefined));
}
// ok 160929
Value w19167(const Call& c) { (void)c;      
return Value(true);
}
// drove 161423
Value w19225(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106686 = c[0]; Value id_106687 = c[1]; Value t262943 = c[2]; if (t262943.undef()) t262943 = Value(object()); Value trip4_106688 = t262943; 
(void)({ const Value t262944[] = {s2_106686}; call(G.free2_5247, undefined, t262944, uint32_t(1)); });
(void)f5379(s2_106686, id_106687, trip4_106688);
return undefined;
}
// tripFuel 162002
Value w19304(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106860 = c[0]; Value car3_106861 = c[1]; 
return (!equal(get(q2_106860, NM(293), SITE(172905)), TX(3033)) ? Value(0.0) : ({ const Value t263599 = ({ Value t263598 = made(SHAPE(2565), {Value(40.0), Value(35.0), Value(5.0)}); element(t263598, get(({ Value t263597 = G.CARS4_5070; element(t263597, get(car3_106861, NM(141), SITE(172903))); }), NM(57), SITE(172904))); }); truthy(t263599) ? t263599 : Value(10.0); }));
}
// clampDial 162334
Value w19313(const Call& c) { Globals& G = *now_; (void)c;     Value e_106882 = c[0]; Value v_106883 = c[1]; 
Value c2_106884 = ({ Value t263634 = G.CLASSES_5106; element(t263634, get(e_106882, NM(2136), SITE(172934))); });
return ({ const Value t263635[] = {(truthy(({ const Value t263637 = c2_106884; !truthy(t263637) ? t263637 : Value(equal(get(e_106882, NM(1374), SITE(172937)), Value(2.0))); })) ? ({ const Value t263636[] = {v_106883, get(c2_106884, NM(608), SITE(172935)), get(c2_106884, NM(609), SITE(172936))}; call(G.clamp31_5055, undefined, t263636, uint32_t(3)); }) : v_106883)}; call(G.r2_5056, undefined, t263635, uint32_t(1)); });
}
// function 164107
Value w19581(const Call& c) { (void)c;     Value c2_107442 = c[0]; 
return ({ const Value t265740 = c2_107442; ({ const Value t265741[] = {TX(1558), Value(function(w19582, "", 1, {c2_107442}, 2))}; invoke(t265740, NM(2286), SITE(175264), t265741, uint32_t(2)); }); });
}
// at 166002
Value w19886(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108191 = c.fn->held_()[0]; const Value t0_108192 = c.fn->held_()[1];  Value t_108193 = c[0]; 
return made(SHAPE(2673), {({ const Value t267654 = w_108191; ({ const Value t267655[] = {t_108193}; invoke(t267654, NM(54), SITE(176820), t267655, uint32_t(1)); }); }), made(SHAPE(2674), {TX(4020), ({ const Value t267656[] = {t_108193, add(t0_108192, Value(0.6)), add(t0_108192, Value(5.0))}; call(G.on4_5407, undefined, t267656, uint32_t(3)); })})});
}
// still 166064
Value w19934(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_7453;
}
// boiler 166665
Value w19991(const Call& c) { (void)c;     Value p_108338 = c[0]; Value t_108339 = c[1]; Value t268008 = c[2]; if (t268008.undef()) t268008 = Value(object()); Value s2_108340 = t268008; 
(void)({ const Value t268009 = p_108338; ({ const Value t268010[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4297)}; invoke(t268009, NM(158), SITE(177152), t268010, uint32_t(5)); }); });
(void)({ const Value t268011 = p_108338; ({ const Value t268012[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t268013 = p_108338; ({ const Value t268014[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16644)}), listed({Value(0.3), TX(16645)}), listed({Value(1.0), TX(16646)})}; invoke(t268013, NM(266), SITE(177153), t268014, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t268011, NM(158), SITE(177154), t268012, uint32_t(7)); }); });
(void)({ const Value t268015 = p_108338; ({ const Value t268016[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16647), Value(1.0), Value(0.01)}; invoke(t268015, NM(158), SITE(177155), t268016, uint32_t(7)); }); });
{ double n3_108342 = 0.0;
for (; (n3_108342 < 4.0); (n3_108342 = (n3_108342 + 1.0))) {
{
double f3_108343 = (0.02 + (0.014 * std::fabs(std::sin(({ double t268018 = (num(t_108339) * 9.0); (t268018 + (n3_108342 * 1.7)); })))));
(void)({ const Value t268019 = p_108338; ({ const Value t268020[] = {listed({listed({Value((0.145 + (n3_108342 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_108342 * 0.036))), Value((0.108 + f3_108343))}), listed({Value((0.172 + (n3_108342 * 0.036))), Value(0.108)})}), TX(16648), Value(0.0)}; invoke(t268019, NM(254), SITE(177156), t268020, uint32_t(3)); }); });
}
} }
(void)({ const Value t268021 = p_108338; ({ const Value t268022[] = {Value(0.32), Value(0.24), Value(0.045), TX(16639)}; invoke(t268021, NM(143), SITE(177157), t268022, uint32_t(4)); }); });
double v_108341 = (1.4 + (0.1 * std::sin((num(t_108339) * 0.7))));
(void)({ const Value t268023 = p_108338; ({ const Value t268024[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_108341)))), Value((0.24 + (0.035 * std::sin(v_108341))))})}), TX(3979), Value(0.006)}; invoke(t268023, NM(204), SITE(177158), t268024, uint32_t(3)); }); });
(void)({ const Value t268025 = p_108338; ({ const Value t268026[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16649), Value(0.0)}; invoke(t268025, NM(158), SITE(177159), t268026, uint32_t(6)); }); });
(void)({ const Value t268027 = p_108338; ({ const Value t268028[] = {TX(16650), Value(0.18), Value(0.485), Value(0.05), TX(16651)}; invoke(t268027, NM(153), SITE(177160), t268028, uint32_t(5)); }); });
(void)({ const Value t268029 = p_108338; ({ const Value t268030[] = {TX(16652), Value(0.18), Value(0.425), Value(0.05), TX(16651)}; invoke(t268029, NM(153), SITE(177161), t268030, uint32_t(5)); }); });
for (Walk t268031(listed({Value(0.08), Value(0.2), Value(0.32)})); t268031.next();) { Value a2_108344 = t268031.now();
(void)({ const Value t268032 = p_108338; ({ const Value t268033[] = {listed({listed({a2_108344, Value(0.0)}), listed({a2_108344, Value((-0.32))})}), TX(4302), Value(0.022)}; invoke(t268032, NM(285), SITE(177162), t268033, uint32_t(3)); }); });
}
return undefined;
}
// function 167470
Value w20083(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108577 = c[0]; 
const Value t268752 = c2_108577; needObject(t268752); Value P15_108578 = get(t268752, NM(794), SITE(177658)); Value G17_108579 = get(t268752, NM(452), SITE(177659)); Value x_108580 = add(get(P15_108578, NM(204), SITE(177660)), Value(0.16)); Value w_108581 = ({ const Value t268753[] = {TX(2952), get(P15_108578, NM(476), SITE(177661))}; construct(G.Way2_5384, t268753, uint32_t(2)); });
(void)({ const Value t268756 = ({ const Value t268754 = w_108581; ({ const Value t268755[] = {Value((num(x_108580) - 0.4)), Value(1.0)}; invoke(t268754, NM(1062), SITE(177662), t268755, uint32_t(2)); }); }); ({ const Value t268757[] = {Value(1.0)}; invoke(t268756, NM(801), SITE(177663), t268757, uint32_t(1)); }); });
Value t0_108582 = get(w_108581, NM(153), SITE(177664));
(void)({ const Value t268764 = ({ const Value t268762 = ({ const Value t268760 = ({ const Value t268758 = w_108581; ({ const Value t268759[] = {TX(1197), Value(9.6), made(SHAPE(927), {made(SHAPE(951), {Value(0.04)})})}; invoke(t268758, NM(1066), SITE(177665), t268759, uint32_t(3)); }); }); ({ const Value t268761[] = {TX(1055), Value(2.0)}; invoke(t268760, NM(1066), SITE(177666), t268761, uint32_t(2)); }); }); ({ const Value t268763[] = {get(P15_108578, NM(476), SITE(177667)), Value(1.0)}; invoke(t268762, NM(1062), SITE(177668), t268763, uint32_t(2)); }); }); invoke(t268764, NM(76), SITE(177669), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108581, NM(153), SITE(177670)), Value(array()), Value(array()), Value(function(w20084, "at", 1, {w_108581, t0_108582, x_108580}, 2))});
}
// kin3 167564
Value w20125(const Call& c) { Globals& G = *now_; (void)c;     Value d_108650 = c[0]; 
return Value(equal(get(({ Value t268966 = G.DOOMED_123; element(t268966, get(d_108650, NM(164), SITE(177799))); }), NM(1543), SITE(177800)), TX(2867)));
}
// function 167788
Value w20140(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108710 = c[0]; 
return ({ const Value t269214[] = {p3_108710, Value(0.7)}; call(G.sack_1847, undefined, t269214, uint32_t(2)); });
}
// no 168094
Value w20200(const Call& c) { (void)c;     Value d_108902 = c[0]; 
return made(SHAPE(2692), {TX(16858), listed({({ Obj* t269690 = object(6); copyInto(t269690, d_108902); t269690->put(NM(446), TX(2273)); t269690->put(NM(1071), TX(3406)); t269690->put(NM(133), Value(18.6)); t269690->put(NM(520), Value(0.0)); t269690->put(NM(1037), Value(function(w20201, "play", 1, {}, 0))); Value{t269690}; })})});
}
// onseat 168265
Value w20228(const Call& c) { (void)c;     Value p_108950 = c[0]; Value x_108951 = c[1]; Value y_108952 = c[2]; Value bottle2_108953 = c[3]; 
(void)({ const Value t269770 = p_108950; ({ const Value t269771[] = {Value((num(x_108951) - 0.9)), Value((num(y_108952) - 0.7)), Value(1.8), Value(1.4), TX(3849), Value(0.0)}; invoke(t269770, NM(158), SITE(178265), t269771, uint32_t(6)); }); });
(void)({ const Value t269772 = p_108950; ({ const Value t269773[] = {x_108951, y_108952, Value(function(w20229, "", 1, {bottle2_108953}, 2))}; invoke(t269772, NM(458), SITE(178266), t269773, uint32_t(3)); }); });
return undefined;
}
// function 169841
Value w20365(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109335 = c[0]; 
const Value t270565 = c2_109335; needObject(t270565); Value P15_109336 = get(t270565, NM(794), SITE(178857)); Value x_109337 = add(get(get(get(P15_109336, NM(54), SITE(178858)), NM(4082), SITE(178859)), NM(7), SITE(178860)), Value(0.2)); Value w_109338 = ({ const Value t270566[] = {TX(2958), get(P15_109336, NM(476), SITE(178861)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t270566, uint32_t(3)); });
(void)({ const Value t270579 = ({ const Value t270577 = ({ const Value t270575 = ({ const Value t270573 = ({ const Value t270571 = ({ const Value t270569 = ({ const Value t270567 = w_109338; ({ const Value t270568[] = {x_109337, Value(1.0)}; invoke(t270567, NM(1062), SITE(178862), t270568, uint32_t(2)); }); }); ({ const Value t270570[] = {Value((-1.0))}; invoke(t270569, NM(801), SITE(178863), t270570, uint32_t(1)); }); }); ({ const Value t270572[] = {TX(1086), Value(1.2), made(SHAPE(914), {Value(1.0)})}; invoke(t270571, NM(1066), SITE(178864), t270572, uint32_t(3)); }); }); ({ const Value t270574[] = {TX(361), Value(1.8), made(SHAPE(927), {made(SHAPE(1444), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t270573, NM(1066), SITE(178865), t270574, uint32_t(3)); }); }); ({ const Value t270576[] = {TX(1086), Value(1.6)}; invoke(t270575, NM(1066), SITE(178866), t270576, uint32_t(2)); }); }); ({ const Value t270578[] = {get(P15_109336, NM(476), SITE(178867)), Value(1.0)}; invoke(t270577, NM(1062), SITE(178868), t270578, uint32_t(2)); }); }); invoke(t270579, NM(76), SITE(178869), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109338, NM(153), SITE(178870)), listed({listed({Value(3.2), TX(2958), TX(16920)})}), Value(array()), Value(function(w20366, "at", 1, {w_109338}, 2))});
}
// function 169958
Value w20411(const Call& c) { (void)c;      
return Value(1.0);
}
// part 170112
Value w20427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109463 = c[0]; 
return ({ const Value t270874 = get(self, NM(1067), SITE(179131)); const Value t270875 = k_109463; Value t270873 = element(t270874, t270875); if (!truthy(t270873)) { t270873 = ({ const Value t270876 = self; ({ const Value t270877[] = {get(self, NM(16), SITE(179132)), element(get(get(self, NM(16), SITE(179133)), NM(715), SITE(179134)), k_109463), k_109463}; invoke(t270876, NM(596), SITE(179135), t270877, uint32_t(3)); }); }); put(t270874, t270875, t270873); } t270873; });
}
// hold 170647
Value w20484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109649 = c[0]; Value on13_109650 = c[1]; Value t271503 = c[2]; if (t271503.undef()) t271503 = Value(0.5); Value at15_109651 = t271503; 
Value h4_109652 = element(get(self, NM(1482), SITE(179713)), k_109649);
if (truthy(({ const Value t271508 = on13_109650; !truthy(t271508) ? t271508 : Value(!truthy(({ const Value t271507 = ({ const Value t271504 = h4_109652; !truthy(t271504) ? t271504 : Value(!truthy(get(h4_109652, NM(1070), SITE(179714)))); }); !truthy(t271507) ? t271507 : ({ const Value t271505 = get(self, NM(1396), SITE(179715)); ({ const Value t271506[] = {h4_109652}; invoke(t271505, NM(58), SITE(179716), t271506, uint32_t(1)); }); }); }))); }))) {
{
Value v_109653 = ({ const Value t271509 = self; ({ const Value t271510[] = {k_109649, Value(0.0), at15_109651}; invoke(t271509, NM(1037), SITE(179717), t271510, uint32_t(3)); }); });
if (truthy(v_109653)) {
{
(void)({ const double t271511 = 1.0; set(get(v_109653, NM(143), SITE(179718)), NM(1416), Value(t271511), SITE(179719)); t271511; });
(void)({ const Value t271512 = v_109653; put(get(self, NM(1482), SITE(179720)), k_109649, t271512); t271512; });
}
}
}
} else {
if (truthy(({ const bool t271513 = !truthy(on13_109650); !t271513 ? Value(t271513) : h4_109652; }))) {
{
(void)eraseAt(get(self, NM(1482), SITE(179721)), k_109649);
if (truthy(({ const Value t271514 = get(self, NM(1396), SITE(179722)); ({ const Value t271515[] = {h4_109652}; invoke(t271514, NM(58), SITE(179723), t271515, uint32_t(1)); }); }))) {
{
(void)({ const Value t271516 = self; ({ const Value t271517[] = {h4_109652, Value(0.05)}; invoke(t271516, NM(1057), SITE(179724), t271517, uint32_t(2)); }); });
if (equal(on13_109650, null)) {
return undefined;
}
(void)({ const Value t271518 = self; ({ const Value t271519[] = {add(k_109649, TX(3306)), Value(0.0), at15_109651}; invoke(t271518, NM(1037), SITE(179725), t271519, uint32_t(3)); }); });
(void)({ const Value t271520 = self; ({ const Value t271521[] = {TX(1463), Value((-2.0)), at15_109651, Value(function(w20485, "", 0, {}, 2))}; invoke(t271520, NM(1037), SITE(179726), t271521, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// cues 170887
Value w20514(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_109725 = c.fn->held_()[0]; const Value h4_109726 = c.fn->held_()[1];  Value o_109730 = c[0]; Value now4_109731 = c[1]; Value from3_109732 = c[2]; Value to2_109733 = c[3]; 
(void)({ const Value t271926 = o_109730; Value t271925 = get(t271926, NM(2162), SITE(180138)); if (!truthy(t271925)) { t271925 = construct(global(NM(483), SITE(180140)), nullptr, uint32_t(0)); set(t271926, NM(2162), t271925, SITE(180139)); } t271925; });
for (Walk t271927(get(o_109730, NM(2264), SITE(180141))); t271927.next();) { Value q2_109734 = t271927.now();
{
if (truthy(({ const Value t271932 = ({ const Value t271928 = get(o_109730, NM(2162), SITE(180142)); ({ const Value t271929[] = {q2_109734}; invoke(t271928, NM(58), SITE(180143), t271929, uint32_t(1)); }); }); truthy(t271932) ? t271932 : Value(({ double t271931 = ({ Value t271930 = element(q2_109734, 0.0); (num(t271930) - num(call(now4_109731, undefined, nullptr, uint32_t(0)))); }); less(Value(t271931), add(Value(G.AHEAD2_5656), dt_109725), 1); })); }))) {
continue;
}
(void)({ const Value t271933 = get(o_109730, NM(2162), SITE(180144)); ({ const Value t271934[] = {q2_109734}; invoke(t271933, NM(241), SITE(180145), t271934, uint32_t(1)); }); });
if ((less(element(q2_109734, 0.0), to2_109733, 3) || (({ Value t271935 = element(q2_109734, 0.0); less(t271935, Value((num(from3_109732) - 0.02)), 0); }) && !({ Value t271936 = element(q2_109734, 4.0); less(t271936, add(call(now4_109731, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t271938; t271938 = ({ const Value t271939 = h4_109726; const Value t271940 = get(t271939, NM(2194), SITE(180146)); if (t271940.none()) goto L271937; ({ const Value t271941[] = {element(q2_109734, 1.0), ({ const Value t271942 = element(q2_109734, 2.0); truthy(t271942) ? t271942 : Value(0.0); }), ({ const Value t271943 = self; ({ const Value t271944[] = {element(q2_109734, 3.0)}; invoke(t271943, NM(2089), SITE(180147), t271944, uint32_t(1)); }); }), Value(function(w20515, "", 0, {q2_109734, now4_109731}, 2)), (({ Value t271945 = element(q2_109734, 4.0); equal(t271945, ({ 0.0; undefined; })); }) ? null : Value(function(w20516, "", 0, {q2_109734, now4_109731}, 2))), made(SHAPE(2744), {o_109730})}; call(t271940, t271939, t271941, uint32_t(6)); }); }); L271937: t271938; });
}
}
return undefined;
}
// function 173019
Value w20869(const Call& c) { (void)c;   const Value a2_110854 = c.fn->held_()[0]; const Value n3_110860 = c.fn->held_()[1]; const Value z_110856 = c.fn->held_()[2]; const Value b_110855 = c.fn->held_()[3];  Value q2_110861 = c[0]; 
return ({ const Value t274918 = q2_110861; !truthy(t274918) ? t274918 : listed({({ Value t274916 = add(a2_110854, Value((({ double t274915 = ({ Value t274914 = ({ double t274913 = (num(n3_110860) * 0.74); add(Value(t274913), element(q2_110861, 0.0)); }); (num(t274914) - (less(n3_110860, Value(1.0), 1) ? 0.22 : 0.0)); }); (t274915 - (less(n3_110860, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_110856)))); add(t274916, Value(((num(element(q2_110861, 1.0)) * num(z_110856)) * 0.18))); }), add(b_110855, Value((num(({ Value t274917 = element(q2_110861, 1.0); add(t274917, Value((0.05 * std::sin((num(n3_110860) * 3.0))))); })) * num(z_110856))))}); });
}
// clock 173639
Value w20919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275850 = self; needObject(t275850); Value x_111137 = get(t275850, NM(7), SITE(183432)); Value L3_111138 = get(t275850, NM(192), SITE(183433)); Value T5_111139 = get(t275850, NM(562), SITE(183434)); Value q2_111140 = get(L3_111138, NM(2077), SITE(183435)); Value p_111141 = ({ const Value t275851[] = {x_111137, get(q2_111140, NM(158), SITE(183436))}; construct(G.Pen5_5793, t275851, uint32_t(2)); });
(void)({ const Value t275852 = p_111141; ({ const Value t275853[] = {add(get(q2_111140, NM(7), SITE(183437)), Value(2.0)), add(get(q2_111140, NM(8), SITE(183438)), Value(3.0)), Value(function(w20920, "", 1, {}, 2))}; invoke(t275852, NM(54), SITE(183439), t275853, uint32_t(3)); }); });
(void)({ const Value t275854 = p_111141; ({ const Value t275855[] = {get(q2_111140, NM(7), SITE(183440)), get(q2_111140, NM(8), SITE(183441)), Value(function(w20921, "", 1, {T5_111139}, 2))}; invoke(t275854, NM(54), SITE(183442), t275855, uint32_t(3)); }); });
return undefined;
}
// st3 173912
Value w20975(const Call& c) { Globals& G = *now_; (void)c;     Value t_111374 = c[0]; Value a2_111375 = c[1]; Value b_111376 = c[2]; 
return ({ const Value t276308[] = {Value(({ double t276309 = (num(t_111374) - num(a2_111375)); (t276309 / (num(b_111376) - num(a2_111375))); }))}; call(G.ease25_5824, undefined, t276308, uint32_t(1)); });
}
// begin 174032
Value w20991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_111402 = c[0]; Value P15_111403 = c[1]; Value runs5_111404 = c[2]; 
(void)({ const Value t276361 = d_111402; set(self, NM(248), t276361, SITE(183740)); t276361; });
(void)({ const Value t276362 = P15_111403; set(self, NM(794), t276362, SITE(183741)); t276362; });
(void)({ const Value t276364 = (truthy(({ const Value t276363 = runs5_111404; !truthy(t276363) ? t276363 : Value(!truthy(get(self, NM(553), SITE(183743)))); })) ? Value(0.0) : get(P15_111403, NM(76), SITE(183742))); set(self, NM(153), t276364, SITE(183744)); t276364; });
(void)({ const double t276365 = 0.0; set(self, NM(3732), Value(t276365), SITE(183745)); t276365; });
(void)({ const Value t276366 = get(P15_111403, NM(2194), SITE(183746)); ({ const Value t276367[] = {Value(function(w20992, "", 2, {}, 2))}; invoke(t276366, NM(68), SITE(183747), t276367, uint32_t(1)); }); });
(void)({ const Value t276368 = null; set(self, NM(119), t276368, SITE(183748)); t276368; });
(void)({ const bool t276369 = true; set(self, NM(1313), Value(t276369), SITE(183749)); t276369; });
(void)({ const Value t276370 = self; invoke(t276370, NM(1888), SITE(183750), nullptr, uint32_t(0)); });
return undefined;
}
// function 175017
Value w21121(const Call& c) { (void)c;     Value p2_111995 = c[0]; 
(void)({ const Value t277858 = p2_111995; ({ const Value t277859[] = {TX(17546), TX(7129)}; invoke(t277858, NM(248), SITE(184677), t277859, uint32_t(2)); }); });
(void)({ const Value t277860 = p2_111995; ({ const Value t277861[] = {TX(17547), TX(5255)}; invoke(t277860, NM(248), SITE(184678), t277861, uint32_t(2)); }); });
(void)({ const Value t277862 = p2_111995; ({ const Value t277863[] = {Value(0.0), Value(0.21), Value(0.165), TX(1783)}; invoke(t277862, NM(143), SITE(184679), t277863, uint32_t(4)); }); });
{ double i_111996 = 0.0;
for (; (i_111996 < 5.0); (i_111996 = (i_111996 + 1.0))) {
(void)({ const Value t277865 = p2_111995; ({ const Value t277866[] = {Value((std::cos((i_111996 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_111996 * 1.26)) * 0.09))), Value(0.026), TX(432), Value(0.0)}; invoke(t277865, NM(143), SITE(184680), t277866, uint32_t(5)); }); });
} }
return undefined;
}
// clock 175083
Value w21126(const Call& c) { (void)c;     Value q2_112013 = c[0]; 
return made(SHAPE(2808), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3387), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14241), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4475), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1463), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(4007), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(4007), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(1016), Value((-2.0)), Value(0.7)})}), Value(function(w21127, "back", 1, {}, 2)), Value(function(w21128, "live", 2, {}, 2))});
}
// function 175427
Value w21185(const Call& c) { (void)c;   const Value c2_112154 = c.fn->held_()[0];  Value x_112157 = c[0]; Value k_112158 = c[1]; 
return ({ const Value t278292 = x_112157; ({ const Value t278293[] = {c2_112154, Value(((-num(get(c2_112154, NM(29), SITE(184871)))) / 2.0)), Value(({ double t278294 = (-num(get(c2_112154, NM(42), SITE(184872)))); (t278294 + (0.06 * num(k_112158))); }))}; invoke(t278292, NM(47), SITE(184873), t278293, uint32_t(3)); }); });
}
// live 175555
Value w21207(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112204 = c.fn->held_()[0];  Value p_112205 = c[0]; Value t_112206 = c[1]; 
double a2_112207 = 3.9;
bool up6_112208 = (less(t_112206, Value(3.8), 1) && less(t_112206, Value(7.4), 0)); bool big3_112209 = less(({ const Value t278410[] = {get(q2_112204, NM(994), SITE(184909))}; call(G.long3_5880, undefined, t278410, uint32_t(1)); }), Value(6.0), 1);
if (big3_112209) {
(void)f21208(q2_112204, p_112205, a2_112207);
}
(void)({ const Value t278411 = p_112205; ({ const Value t278412[] = {Value((big3_112209 ? 4.7 : ({ double t278415 = (a2_112207 + (num(({ const Value t278413[] = {get(q2_112204, NM(994), SITE(184910))}; call(G.long3_5880, undefined, t278413, uint32_t(1)); })) / 2.0)); (t278415 - (less(({ const Value t278414[] = {get(q2_112204, NM(994), SITE(184911))}; call(G.long3_5880, undefined, t278414, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w21209, "", 1, {t_112206, Value(up6_112208)}, 2))}; invoke(t278411, NM(458), SITE(184912), t278412, uint32_t(3)); }); });
if (!big3_112209) {
(void)f21208(q2_112204, p_112205, a2_112207);
}
return undefined;
}
// over 175705
Value w21235(const Call& c) { (void)c;     Value p_112271 = c[0]; 
(void)({ const Value t278623 = p_112271; ({ const Value t278624[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t278623, NM(240), SITE(184983), t278624, uint32_t(5)); }); });
(void)({ const Value t278625 = p_112271; ({ const Value t278626[] = {Value(0.68), Value(1.04), Value(0.05), TX(17640), Value(0.0)}; invoke(t278625, NM(143), SITE(184984), t278626, uint32_t(5)); }); });
return undefined;
}
// inside11 176601
Value w21353(const Call& c) { Globals& G = *now_; (void)c;     Value p_112685 = c[0]; Value q2_112686 = c[1]; Value a2_112687 = c[2]; Value dir_112688 = c[3]; Value seats2_112689 = c[4]; Value t279565 = c[5]; if (t279565.undef()) t279565 = Value(object()); Value o_112690 = t279565; 
(void)({ const Value t279566[] = {p_112685, q2_112686, a2_112687, dir_112688, ({ Obj* t279567 = object(2); t279567->put(NM(646), Value(2.0)); copyInto(t279567, o_112690); Value{t279567}; })}; call(G.auto_5882, undefined, t279566, uint32_t(5)); });
Value P15_112691 = ({ const Value t279568[] = {get(q2_112686, NM(141), SITE(185439))}; call(G.panes2_973, undefined, t279568, uint32_t(1)); });
if (!truthy(P15_112691)) {
return undefined;
}
double x02_112692 = (num(a2_112687) - ((num(dir_112688) * num(({ Value t279571 = get(({ Value t279569 = G.ART_971; element(t279569, get(q2_112686, NM(141), SITE(185440))); }), NM(665), SITE(185441)); add(t279571, get(({ Value t279570 = G.ART_971; element(t279570, get(q2_112686, NM(141), SITE(185442))); }), NM(716), SITE(185443))); }))) / 2.0)); Value x_112693 = get(p_112685, NM(7), SITE(185444));
(void)({ const Value t279572 = x_112693; invoke(t279572, NM(35), SITE(185445), nullptr, uint32_t(0)); });
(void)({ const Value t279573 = x_112693; ({ const Value t279574[] = {Value(x02_112692), Value(0.0)}; invoke(t279573, NM(201), SITE(185446), t279574, uint32_t(2)); }); });
(void)({ const Value t279575 = x_112693; ({ const Value t279576[] = {Value((num(dir_112688) * 0.01)), Value(0.01)}; invoke(t279575, NM(176), SITE(185447), t279576, uint32_t(2)); }); });
(void)({ const Value t279577 = x_112693; ({ const Value t279578[] = {get(P15_112691, NM(274), SITE(185448))}; invoke(t279577, NM(317), SITE(185449), t279578, uint32_t(1)); }); });
(void)({ const Value t279579 = x_112693; ({ const Value t279580[] = {Value((num(dir_112688) * 100.0)), Value(100.0)}; invoke(t279579, NM(176), SITE(185450), t279580, uint32_t(2)); }); });
(void)({ const Value t279581 = p_112685; ({ const Value t279582[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_112690, NM(919), SITE(185451))) ? TX(17790) : TX(17791)), Value(0.0)}; invoke(t279581, NM(158), SITE(185452), t279582, uint32_t(6)); }); });
for (Walk t279583(seats2_112689); t279583.next();) { const Value t279584 = listOf(t279583.now()); Value s2_112694 = element(t279584, 0.0); Value who3_112695 = element(t279584, 1.0); Value m3_112696 = element(t279584, 2.0);
(void)({ const Value t279585[] = {p_112685, Value((num(dir_112688) * num(s2_112694))), who3_112695, ({ Obj* t279586 = object(6); copyInto(t279586, ({ const Value t279587[] = {who3_112695}; call(G.LOOK7_5930, undefined, t279587, uint32_t(1)); })); t279586->put(NM(145), dir_112688); t279586->put(NM(341), Value(0.0)); t279586->put(NM(144), TX(1197)); copyInto(t279586, m3_112696); t279586->put(NM(164), Value(0.86)); Value{t279586}; }), ({ const Value t279591 = ({ Value t279589; t279589 = ({ const Value t279590 = m3_112696; if (t279590.none()) goto L279588; get(t279590, NM(8), SITE(185453)); }); L279588: t279589; }); !t279591.none() ? t279591 : Value(0.13); })}; call(G.man2_5878, undefined, t279585, uint32_t(5)); });
}
if (!truthy(get(o_112690, NM(919), SITE(185454)))) {
(void)({ const Value t279592 = p_112685; ({ const Value t279593[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(17792), Value(0.0)}; invoke(t279592, NM(158), SITE(185455), t279593, uint32_t(6)); }); });
}
(void)({ const Value t279594 = x_112693; invoke(t279594, NM(40), SITE(185456), nullptr, uint32_t(0)); });
return undefined;
}
// function 176883
Value w21401(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112819 = c[0]; 
(void)({ const Value t279966 = p2_112819; ({ const Value t279967[] = {Value(0.0), Value(0.0), Value(0.085), TX(17379), G.INK22_5923, Value(0.002)}; invoke(t279966, NM(143), SITE(185655), t279967, uint32_t(6)); }); });
(void)({ const Value t279968 = p2_112819; ({ const Value t279969[] = {Value(0.0), Value(0.0), Value(0.068), TX(17515), G.INK22_5923, Value(0.001)}; invoke(t279968, NM(143), SITE(185656), t279969, uint32_t(6)); }); });
(void)({ const Value t279970 = p2_112819; ({ const Value t279971[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4547), G.INK22_5923, Value(0.002)}; invoke(t279970, NM(158), SITE(185657), t279971, uint32_t(7)); }); });
(void)({ const Value t279972 = p2_112819; ({ const Value t279973[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(17095), Value(0.0)}; invoke(t279972, NM(158), SITE(185658), t279973, uint32_t(6)); }); });
return undefined;
}
// function 177055
Value w21433(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112890 = c.fn->held_()[0];  Value p2_112891 = c[0]; 
return ({ const Value t280240[] = {p2_112891, q2_112890, Value(59.0)}; call(G.under12_5957, undefined, t280240, uint32_t(3)); });
}
// back 177093
Value w21442(const Call& c) { Globals& G = *now_; (void)c;     Value p_112899 = c[0]; Value w_112900 = c[1]; Value h4_112901 = c[2]; 
(void)({ const Value t280269[] = {p_112899, w_112900, h4_112901, listed({TX(17918), TX(17919)}), made(SHAPE(2870), {TX(17920), listed({TX(5393), TX(17921)})})}; call(G.room6_5952, undefined, t280269, uint32_t(5)); });
{ double y_112902 = 0.12;
for (; (y_112902 < 1.05); (void)(y_112902 = (y_112902 + 0.155))) {
(void)({ const Value t280271 = p_112899; ({ const Value t280272[] = {listed({listed({Value((-0.1)), Value(y_112902)}), listed({add(w_112900, Value(0.1)), Value(y_112902)})}), TX(17922), Value(0.008)}; invoke(t280271, NM(204), SITE(185782), t280272, uint32_t(3)); }); });
} }
{ double a2_112903 = 0.0;
for (; less(Value(a2_112903), w_112900, 0); (void)(a2_112903 = (a2_112903 + 0.31))) {
(void)({ const Value t280274 = p_112899; ({ const Value t280275[] = {listed({listed({Value(a2_112903), Value(0.12)}), listed({Value(a2_112903), Value(1.05)})}), TX(17579), Value(0.008)}; invoke(t280274, NM(204), SITE(185783), t280275, uint32_t(3)); }); });
} }
(void)({ const Value t280276 = p_112899; ({ const Value t280277[] = {Value((-0.1)), Value(1.05), add(w_112900, Value(0.2)), Value(0.05), TX(17923), Value(0.0)}; invoke(t280276, NM(158), SITE(185784), t280277, uint32_t(6)); }); });
(void)({ const Value t280278[] = {p_112899, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(17924), TX(17925)}; call(G.window_2_5950, undefined, t280278, uint32_t(7)); });
(void)({ const Value t280279 = p_112899; ({ const Value t280280[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(17926), Value(0.0)}; invoke(t280279, NM(254), SITE(185785), t280280, uint32_t(3)); }); });
(void)({ const Value t280281 = p_112899; ({ const Value t280282[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(17804), G.INK22_5923, Value(0.02)}; invoke(t280281, NM(158), SITE(185786), t280282, uint32_t(7)); }); });
(void)({ const Value t280283 = p_112899; ({ const Value t280284[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1723), Value(0.012)}; invoke(t280283, NM(204), SITE(185787), t280284, uint32_t(3)); }); });
(void)({ const Value t280285 = p_112899; ({ const Value t280286[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1723), Value(0.012)}; invoke(t280285, NM(204), SITE(185788), t280286, uint32_t(3)); }); });
(void)({ const Value t280287 = p_112899; ({ const Value t280288[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(17070), Value(0.02)}; invoke(t280287, NM(204), SITE(185789), t280288, uint32_t(3)); }); });
(void)({ const Value t280289 = p_112899; ({ const Value t280290[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17486), Value(0.02)}; invoke(t280289, NM(204), SITE(185790), t280290, uint32_t(3)); }); });
(void)({ const Value t280291 = p_112899; ({ const Value t280292[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17515)}; invoke(t280291, NM(158), SITE(185791), t280292, uint32_t(5)); }); });
{ double i_112904 = 0.0;
for (; (i_112904 < 7.0); (i_112904 = (i_112904 + 1.0))) {
(void)({ const Value t280294 = p_112899; ({ const Value t280295[] = {Value((4.2 + (i_112904 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t280296 = listed({TX(4231), TX(17490), TX(17030), TX(17927)}); element(t280296, Jmod(i_112904, 4.0)); }), G.INK22_5923, Value(0.006)}; invoke(t280294, NM(158), SITE(185792), t280295, uint32_t(7)); }); });
} }
(void)({ const Value t280297 = p_112899; ({ const Value t280298[] = {Value(5.35), Value(0.0), Value(function(w21443, "", 1, {}, 2))}; invoke(t280297, NM(458), SITE(185793), t280298, uint32_t(3)); }); });
(void)({ const Value t280299 = p_112899; ({ const Value t280300[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5669), G.INK22_5923, Value(0.02)}; invoke(t280299, NM(158), SITE(185794), t280300, uint32_t(7)); }); });
{ double i_112907 = 0.0;
for (; (i_112907 < 9.0); (i_112907 = (i_112907 + 1.0))) {
(void)({ const Value t280302 = p_112899; ({ const Value t280303[] = {listed({listed({Value((3.06 + (i_112907 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_112907 * 0.19))), Value((-0.23))})}), TX(4232), Value(0.02)}; invoke(t280302, NM(204), SITE(185795), t280303, uint32_t(3)); }); });
} }
return undefined;
}
// table 177610
Value w21525(const Call& c) { (void)c;     Value q2_113108 = c[0]; 
return made(SHAPE(2849), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4470), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4470), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4660), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4470), Value((-8.0)), Value(0.3)})}), Value(function(w21526, "back", 3, {}, 2)), Value(function(w21527, "live", 3, {}, 2)), Value(function(w21535, "over", 1, {}, 2))});
}
// live 177993
Value w21595(const Call& c) { Globals& G = *now_; (void)c;     Value p_113339 = c[0]; Value t_113340 = c[1]; Value q3_113341 = c[2]; 
bool go4_113342 = (equal(get(q3_113341, NM(1063), SITE(186331)), TX(14116)) && less(({ const Value t281520[] = {q3_113341, t_113340}; call(G.now3_5972, undefined, t281520, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t281526 = (num(({ const Value t281521[] = {q3_113341, Value(1.3)}; call(G.pit2_5970, undefined, t281521, uint32_t(2)); })) - (go4_113342 ? 0.13 : 0.0)); f6342(p_113339, TX(3237), 0.66, Value(t281526), 1.3, made(SHAPE(2916), {t_113340, (go4_113342 ? TX(2186) : TX(1252)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4747), (go4_113342 ? Value(0.0) : Value(function(w21596, "", 2, {}, 2))), ({ const Value t281522 = q3_113341; ({ const Value t281523[] = {TX(3237), t_113340}; invoke(t281522, NM(2357), SITE(186332), t281523, uint32_t(2)); }); }), (truthy(({ const Value t281524 = q3_113341; ({ const Value t281525[] = {TX(3237), t_113340}; invoke(t281524, NM(2357), SITE(186333), t281525, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_113340), 12.0) > 8.0) ? TX(2797) : TX(2))), TX(4719)})); });
if (go4_113342) {
(void)({ const Value t281527 = p_113339; ({ const Value t281528[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t281529[] = {q3_113341, Value(1.3)}; call(G.pit2_5970, undefined, t281529, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w21598, "", 1, {}, 2)), Value((-0.07))}; invoke(t281527, NM(458), SITE(186334), t281528, uint32_t(4)); }); });
}
return undefined;
}
// menu 178285
Value w21664(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113547 = c[0]; 
return ({ const Value t281999[] = {Value(0.84), Value(0.0), Value(function(w21665, "", 4, {}, 2)), made(SHAPE(2904), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(1016), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4470), Value((-12.0)), Value(0.7)})}), Value(function(w21668, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281999, uint32_t(4)); });
}
// live 178554
Value w21721(const Call& c) { Globals& G = *now_; (void)c;     Value p_113722 = c[0]; Value t_113723 = c[1]; Value q3_113724 = c[2]; 
double y_113725 = ((num(get(q3_113724, NM(221), SITE(186750))) / 2.0) + 0.05); Value d_113726 = (equal(get(q3_113724, NM(1063), SITE(186751)), TX(8729)) ? ({ const Value t282400[] = {({ const Value t282401[] = {q3_113724, t_113723}; call(G.now3_5972, undefined, t282401, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st3_5825, undefined, t282400, uint32_t(3)); }) : Value(0.0)); double s2_113727 = ({ double t282403 = (0.16 * num(({ const Value t282402[] = {Value((num(t_113723) * 1.9))}; call(G.sin11_5926, undefined, t282402, uint32_t(1)); }))); (t282403 * (truthy(get(q3_113724, NM(553), SITE(186752))) ? 0.0 : 1.0)); });
(void)f6350(p_113722, TX(4779), Value(0.14), Value((y_113725 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_5975, NM(2080), SITE(186753)));
(void)({ const Value t282404 = p_113722; ({ const Value t282405[] = {Value(0.31), Value(((y_113725 + 0.01) - (0.06 * num(d_113726)))), Value(function(w21722, "", 1, {}, 2)), Value(s2_113727)}; invoke(t282404, NM(458), SITE(186754), t282405, uint32_t(4)); }); });
(void)({ double t282407 = (0.6 - (0.08 * num(d_113726))); double t282408 = ((y_113725 - 0.19) + (0.05 * num(d_113726))); f6350(p_113722, TX(239), Value(t282407), Value(t282408), Value(0.16), 0.95, ({ Obj* t282406 = object(2); copyInto(t282406, get(G.CUFF_5975, NM(2137), SITE(186755))); t282406->put(NM(145), Value((-1.0))); Value{t282406}; })); });
return undefined;
}
// ctx 179073
Value w21800(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t283126 = G.tale_5327; ({ const Value t283127[] = {get(self, NM(78), SITE(187463))}; invoke(t283126, NM(2070), SITE(187464), t283127, uint32_t(1)); }); });
}
// me 179073
Value w21801(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_113902 = ({ const Value t283128 = get(f5534(get(self, NM(78), SITE(187465))), NM(1072), SITE(187466)); truthy(t283128) ? t283128 : element(get(get(self, NM(78), SITE(187467)), NM(1431), SITE(187468)), 0.0); });
return (truthy(c2_113902) ? made(SHAPE(1087), {get(c2_113902, NM(141), SITE(187469)), ({ const Value t283129[] = {c2_113902}; call(G.coatOf_5149, undefined, t283129, uint32_t(1)); })}) : null);
}
// function 179630
Value w21937(const Call& c) { Globals& G = *now_; (void)c;     Value x_114201 = c[0]; 
return glue({TX(18534), (truthy(get(x_114201, NM(2150), SITE(188749))) ? TX(13915) : TX(2)), TX(4865), ({ const Value t284313[] = {get(x_114201, NM(153), SITE(188750))}; call(G.h3_5999, undefined, t284313, uint32_t(1)); }), TX(2722)});
}
// function 179656
Value w21962(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_114240 = c[0]; 
return ({ const Value t284422 = self; ({ const Value t284423[] = {g_114240}; invoke(t284422, NM(113), SITE(188873), t284423, uint32_t(1)); }); });
}
// function 179668
Value w21968(const Call& c) { (void)c;     Value a2_114261 = c[0]; Value b_114262 = c[1]; 
return Value(({ const double t284497 = ({ bool t284495 = !!truthy(get(a2_114261, NM(706), SITE(188938))); (double(t284495) - double(!!truthy(get(b_114262, NM(706), SITE(188939))))); }); truthy(t284497) ? t284497 : ({ bool t284496 = equal(element(get(b_114262, NM(1066), SITE(188940)), 0.0), TX(2937)); (double(t284496) - double(equal(element(get(a2_114261, NM(1066), SITE(188941)), 0.0), TX(2937)))); }); }));
}
// noBack 181168
Value w22145(const Call& c) { Globals& G = *now_; (void)c;     Value t_114497 = c[0]; 
return Value(((((!!truthy(get(G.S36_6039, NM(1812), SITE(190055))) && equal(get(G.S36_6039, NM(1158), SITE(190056)), TX(39))) && equal(get(t_114497, NM(38), SITE(190057)), Value(0.0))) && !truthy(G.back4_6186)) && !truthy(({ const bool t285677 = equal(get(t_114497, NM(1820), SITE(190058)), Value(0.0)); !t285677 ? Value(t285677) : get(({ const Value t285676[] = {get(t_114497, NM(2464), SITE(190059))}; call(G.beams2_3839, undefined, t285676, uint32_t(1)); }), NM(511), SITE(190060)); }))));
}
// showEar 181278
Value w22178(const Call& c) { Globals& G = *now_; (void)c;     Value t285783 = c[0]; if (t285783.undef()) t285783 = ({ Value t285784 = call(G.ears3_6209, undefined, nullptr, uint32_t(0)); element(t285784, get(G.S36_6039, NM(881), SITE(190161))); }); Value s2_114515 = t285783; Value t285785 = c[1]; if (t285785.undef()) t285785 = TX(18705); Value what_114516 = t285785; 
Value e_114517 = ({ const Value t285786[] = {TX(18706)}; call(G.__6012, undefined, t285786, uint32_t(1)); });
(void)({ const Value t285787[] = {Value(function(w22179, "", 0, {e_114517}, 2))}; call(global(NM(2480), SITE(190162)), undefined, t285787, uint32_t(1)); });
for (Walk t285788(listed({Value(90.0), Value(260.0), Value(520.0)})); t285788.next();) { Value ms_114518 = t285788.now();
(void)({ const Value t285789[] = {Value(function(w22180, "", 0, {e_114517, s2_114515}, 2)), ms_114518}; call(global(NM(579), SITE(190163)), undefined, t285789, uint32_t(2)); });
}
(void)({ const Value t285790 = s2_114515; set(e_114517, NM(84), t285790, SITE(190164)); t285790; });
(void)({ const Value t285791 = e_114517; ({ const Value t285792[] = {TX(51), glue({what_114516, TX(2837), s2_114515})}; invoke(t285791, NM(81), SITE(190165), t285792, uint32_t(2)); }); });
(void)({ const Value t285793 = get(e_114517, NM(18), SITE(190166)); ({ const Value t285794[] = {TX(3243)}; invoke(t285793, NM(241), SITE(190167), t285794, uint32_t(1)); }); });
(void)({ const Value t285795[] = {G.earT_6210}; call(global(NM(1250), SITE(190168)), undefined, t285795, uint32_t(1)); });
(void)(G.earT_6210 = ({ const Value t285796[] = {Value(function(w22181, "", 0, {e_114517}, 2)), Value(1300.0)}; call(global(NM(579), SITE(190169)), undefined, t285796, uint32_t(2)); }));
return undefined;
}
// flip3 181408
Value w22188(const Call& c) { Globals& G = *now_; (void)c;     Value k_114531 = c[0]; Value t285868 = c[1]; if (t285868.undef()) t285868 = Value(2.0); Value n3_114532 = t285868; 
return f6415(k_114531, Value(Jmod(num(add(element(get(G.S36_6039, NM(2396), SITE(190261)), k_114531), Value(1.0))), num(n3_114532))));
}
// tiltNow 181563
static Sleeper g22208(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_114543 = get(G.tilt_6241, NM(550), SITE(190323)); Value now4_114544 = (co_await Wait{({ const Value t285924 = G.tilt_6241; ({ const Value t285925[] = {Value(!!truthy(get(get(G.S36_6039, NM(2427), SITE(190324)), NM(1165), SITE(190325))))}; invoke(t285924, NM(200), SITE(190326), t285925, uint32_t(1)); }); })});
if (truthy(({ const Value t285927 = ({ const bool t285926 = !equal(now4_114544, was_114543); !t285926 ? Value(t285926) : element(G.TILTED_6239, now4_114544); }); !truthy(t285927) ? t285927 : G.sheet9_6243; }))) {
{
(void)({ const Value t285928 = G.shown2_6247; ({ const Value t285929[] = {TX(18725)}; invoke(t285928, NM(241), SITE(190327), t285929, uint32_t(1)); }); });
(void)({ const Value t285930[] = {(equal(now4_114544, TX(2855)) ? TX(18726) : TX(18727)), TX(5039), Value(4000.0)}; call(G.say4_7562, undefined, t285930, uint32_t(3)); });
}
}
if (truthy(G.sheet9_6243)) {
(void)f6419(G.sheet9_6243, Value(true));
}
co_return undefined;
}
Value w22208(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22208(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 181681
Value w22269(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_114655 = c.fn->held_()[0]; const Value m3_114654 = c.fn->held_()[1];  const Value t286228 = listOf(c[0]); Value g_114657 = element(t286228, 0.0); Value ks_114658 = element(t286228, 1.0); 
Value q2_114659 = ({ const Value t286233 = ({ const Value t286231 = ({ const Value t286229 = ks_114658; ({ const Value t286230[] = {Value(function(w22270, "", 1, {}, 2))}; invoke(t286229, NM(53), SITE(190571), t286230, uint32_t(1)); }); }); ({ const Value t286232[] = {Value(function(w22271, "", 1, {fr_114655, m3_114654}, 2))}; invoke(t286231, NM(16), SITE(190572), t286232, uint32_t(1)); }); }); ({ const Value t286234[] = {TX(2)}; invoke(t286233, NM(17), SITE(190573), t286234, uint32_t(1)); }); });
return ({ const Value t286235[] = {(equal(g_114657, TX(18852)) ? TX(2750) : g_114657), q2_114659}; call(G.group7_6267, undefined, t286235, uint32_t(2)); });
}
// function 182054
Value w22375(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_6318 = Value(0.0));
if (equal(G.sheet9_6243, TX(4481))) {
(void)f6419(G.sheet9_6243, Value(true));
}
return undefined;
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)f18, "roadshape.js:67 h4"},
{(const void*)f79, "shadows.js:27 out10"},
{(const void*)f89, "leafwork.js:17 stem2"},
{(const void*)w129, "mould.js:37 arc"},
{(const void*)f191, "waterface.js:25 ruffle"},
{(const void*)f253, "alpsview.js:14 Y"},
{(const void*)w347, "road.js:127 function"},
{(const void*)w352, "road.js:133 function"},
{(const void*)f390, "road.js:170 lights3"},
{(const void*)f456, "road.js:201 tempAt"},
{(const void*)f564, "carart.js:1182 f3"},
{(const void*)f583, "carart.js:1233 opened"},
{(const void*)f606, "carart.js:1296 parts3"},
{(const void*)w618, "carart.js:1300 function"},
{(const void*)w772, "figure.js:156 function"},
{(const void*)w804, "figure.js:206 cup"},
{(const void*)w968, "wildkin.js:100 function"},
{(const void*)w1039, "stationkinds.js:138 function"},
{(const void*)w1091, "roadstop.js:65 function"},
{(const void*)f1104, "restplace.js:25 slab3"}, {(const void*)w1104, "restplace.js:25 slab3"},
{(const void*)w1201, "stationlocal.js:72 function"},
{(const void*)w1275, "stationlocal.js:125 function"},
{(const void*)g1383, "stationwild.js:23 function"}, {(const void*)w1383, "stationwild.js:23 function"},
{(const void*)g1472, "stationwild.js:60 function"}, {(const void*)w1472, "stationwild.js:60 function"},
{(const void*)g1524, "stationrest.js:54 function"}, {(const void*)w1524, "stationrest.js:54 function"},
{(const void*)w1620, "stationmoonrest.js:40 function"},
{(const void*)g1679, "stationmoon.js:23 function"}, {(const void*)w1679, "stationmoon.js:23 function"},
{(const void*)f1796, "cloudpaint.js:73 mass"},
{(const void*)w1803, "cloudpaint.js:191 f3"},
{(const void*)w1852, "weather.js:261 function"},
{(const void*)w1931, "groundwork.js:26 function"},
{(const void*)w1939, "roadpaint.js:18 function"},
{(const void*)f1947, "roadpaint.js:30 trace3"},
{(const void*)f2031, "roadpaint.js:97 arrows"},
{(const void*)f2035, "roadpaint.js:108 lights"},
{(const void*)f2150, "roadview.js:422 foam"},
{(const void*)f2259, "roadview.js:608 top3"}, {(const void*)w2259, "roadview.js:608 top3"},
{(const void*)w2352, "roadview.js:810 function"},
{(const void*)f2383, "roadview.js:205 airy2"}, {(const void*)w2383, "roadview.js:205 airy2"},
{(const void*)f2464, "roadview.js:712 inTown2"},
{(const void*)f2549, "nevadaview.js:77 r"},
{(const void*)f2617, "nevadaland.js:53 y"},
{(const void*)f2679, "nevadaland.js:169 tiles3"},
{(const void*)w2740, "nevadacity.js:161 function"},
{(const void*)f2850, "asiaview.js:28 crop"}, {(const void*)w2850, "asiaview.js:28 crop"},
{(const void*)f2974, "asiaplaces.js:128 railway"},
{(const void*)f3096, "floridaplaces.js:50 ring7"},
{(const void*)f3110, "floridaplaces.js:78 boards8"},
{(const void*)f3436, "moonlockview.js:95 G17"},
{(const void*)f3463, "moonrest.js:30 canopy"}, {(const void*)w3463, "moonrest.js:30 canopy"},
{(const void*)f3549, "japankit.js:170 high4"},
{(const void*)f3646, "japantokyo.js:176 strip5"},
{(const void*)f3676, "japantokyo.js:225 wetlight"},
{(const void*)f3754, "japansights.js:90 gasholder"}, {(const void*)w3754, "japansights.js:90 gasholder"},
{(const void*)w3757, "japansights.js:90 function"},
{(const void*)f3762, "japanplaces.js:9 r"},
{(const void*)f3815, "coarse.js:50 rock2"},
{(const void*)w3884, "bridges.js:10 function"},
{(const void*)f3911, "bridges.js:49 corner4"},
{(const void*)w3943, "earth.js:72 function"},
{(const void*)w3985, "earth.js:91 function"},
{(const void*)f4074, "borewall.js:5 build5"},
{(const void*)f4088, "borewall.js:27 half0"},
{(const void*)f4133, "sites.js:296 crane2"},
{(const void*)f4149, "sites.js:318 tar5"},
{(const void*)f4191, "mend.js:19 side7"},
{(const void*)w4299, "form3.js:102 function"},
{(const void*)w4300, "form3.js:102 function"},
{(const void*)w4320, "form3.js:151 hull32"},
{(const void*)f4323, "form3.js:153 w"},
{(const void*)f4342, "form3.js:117 fan3"},
{(const void*)w4360, "form3.js:134 function"},
{(const void*)f4482, "storypeople.js:16 P15"},
{(const void*)w4620, "skyline.js:14 function"},
{(const void*)f4637, "wetland.js:9 wetland"},
{(const void*)w4806, "solid.js:76 f3"},
{(const void*)f4843, "solid.js:94 N8"},
{(const void*)f4876, "solid.js:137 e"},
{(const void*)w5080, "crash.js:132 function"},
{(const void*)w5091, "crash.js:144 function"},
{(const void*)w5224, "builder.js:15 function"},
{(const void*)f5315, "story.js:549 text2"}, {(const void*)w5315, "story.js:549 text2"},
{(const void*)w5353, "career.js:283 function"},
{(const void*)w5370, "career.js:359 function"},
{(const void*)w5406, "career.js:425 function"},
{(const void*)w5622, "shoprudy.js:35 function"},
{(const void*)w5669, "shopmarta.js:19 function"},
{(const void*)w5677, "shopmarta.js:27 function"},
{(const void*)w5755, "shopollie.js:89 function"},
{(const void*)w5776, "shopollie.js:132 function"},
{(const void*)w5785, "shopollie.js:144 function"},
{(const void*)w5865, "shophome.js:57 function"},
{(const void*)w5884, "shophome.js:66 function"},
{(const void*)w5933, "shopshed.js:128 view"},
{(const void*)f5964, "shopshed.js:169 found"},
{(const void*)w6049, "shopshed.js:263 function"},
{(const void*)w6094, "shoppaint.js:12 at"},
{(const void*)w6309, "shopbig.js:41 at"},
{(const void*)w6329, "shopfilm.js:51 function"},
{(const void*)f6466, "shim.js:2 el2"}, {(const void*)w6466, "shim.js:2 el2"},
{(const void*)w6530, "draw.js:101 label"},
{(const void*)w6735, "dials2.js:137 max"},
{(const void*)w6751, "dials2.js:182 live"},
{(const void*)w6757, "dials2.js:193 function"},
{(const void*)w6780, "dials2.js:257 max"},
{(const void*)w6862, "dials2.js:443 back"},
{(const void*)w6958, "dials.js:151 oilP"},
{(const void*)w7022, "dials.js:307 bend"},
{(const void*)w7080, "dials.js:408 function"},
{(const void*)w7098, "dials.js:422 function"},
{(const void*)w7111, "dials.js:436 back"},
{(const void*)w7112, "dials.js:438 Y"},
{(const void*)f7217, "clocks.js:64 a2"},
{(const void*)w7256, "clocks.js:213 function"},
{(const void*)w7399, "roadshape.js:18 zOf"},
{(const void*)w7491, "built.js:30 begins"},
{(const void*)w7533, "leafwork.js:12 box"},
{(const void*)w7539, "mould.js:11 hush"},
{(const void*)w7566, "form.js:42 clip"},
{(const void*)w7624, "germanyview.js:52 whiteship"},
{(const void*)w7635, "germanyview.js:83 mirror2"},
{(const void*)w7676, "germanchurches.js:23 draw"},
{(const void*)w7751, "slabs.js:14 h"},
{(const void*)w7800, "pumproofs.js:63 function"},
{(const void*)w8030, "germanysights.js:104 function"},
{(const void*)w8034, "germanysights.js:112 boathouses"},
{(const void*)w8122, "germanyland.js:71 function"},
{(const void*)w8139, "germanyland.js:164 gate"},
{(const void*)w8183, "germanylittles.js:10 bed"},
{(const void*)w8229, "germanylittles.js:94 function"},
{(const void*)w8306, "loads.js:17 ov"},
{(const void*)w8335, "carlines.js:69 constructor"},
{(const void*)w8438, "carart.js:1332 function"},
{(const void*)w8457, "carart.js:1342 raised"},
{(const void*)w8551, "roadfast.js:14 taken"},
{(const void*)w8583, "roadfast.js:77 function"},
{(const void*)w8628, "roadclose.js:91 constructor"},
{(const void*)w8876, "figure.js:54 fan"},
{(const void*)w8955, "figure.js:134 offer"},
{(const void*)w8986, "fauna.js:272 curveTo"},
{(const void*)w9185, "roadstop.js:48 r"},
{(const void*)w9209, "roadstop.js:123 function"},
{(const void*)f9229, "roadstop.js:158 try_"},
{(const void*)w9232, "roadstop.js:161 function"},
{(const void*)w9254, "restplace.js:60 low2"},
{(const void*)f9368, "stationplays.js:105 heard"},
{(const void*)g9378, "stationplays.js:111 function"}, {(const void*)w9378, "stationplays.js:111 function"},
{(const void*)w9622, "stationlife.js:263 bag"},
{(const void*)w9631, "stationlife.js:263 cone"},
{(const void*)w9634, "stationlife.js:263 glass"},
{(const void*)w9643, "stationlife.js:264 skateboard"},
{(const void*)w9660, "stationlife.js:267 flag"},
{(const void*)f9695, "roadherd.js:17 h4"},
{(const void*)w9697, "roadherd.js:17 function"},
{(const void*)w9757, "shopthings.js:1 ease"},
{(const void*)w9761, "shopthings.js:1 fires"},
{(const void*)w9801, "roadage.js:50 keep"},
{(const void*)w9921, "cloudpaint.js:63 skin"},
{(const void*)w9928, "cloudpaint.js:90 tow"},
{(const void*)w9955, "cloudpaint.js:165 function"},
{(const void*)w10003, "clouds.js:160 ink"},
{(const void*)w10033, "weather.js:130 floor"},
{(const void*)w10047, "weather.js:201 function"},
{(const void*)w10135, "wild.js:141 ducks"},
{(const void*)f10292, "shopthings.js:120 hand7"},
{(const void*)w10328, "shopwrecks.js:10 leaf"},
{(const void*)w10384, "roaddust.js:6 clamp10"},
{(const void*)w10387, "roaddust.js:18 roll"},
{(const void*)w10407, "roadpaint.js:8 path2"},
{(const void*)w10436, "light.js:47 function"},
{(const void*)w10560, "alpssights.js:31 borgo"},
{(const void*)f10651, "alpsvillage.js:67 H6"},
{(const void*)w10732, "alpsregions.js:24 species"},
{(const void*)w10811, "alps.js:45 function"},
{(const void*)w10871, "nevadaview.js:42 prickly"},
{(const void*)w11087, "nevadaregions.js:37 function"},
{(const void*)w11111, "nevadathird.js:5 regions6"},
{(const void*)w11226, "nevadasights.js:123 hangars"},
{(const void*)w11281, "nevadalittles.js:16 doer"},
{(const void*)w11337, "nevadalittles.js:92 dogwalk"},
{(const void*)f11523, "africaplants.js:18 h4"},
{(const void*)w11559, "africaplants.js:32 maize"},
{(const void*)w11570, "africahouses.js:7 window2"},
{(const void*)w11619, "africalittles.js:44 jackal"},
{(const void*)w11623, "africalittles.js:46 function"},
{(const void*)w11625, "africalittles.js:47 each"},
{(const void*)f11854, "africamarket.js:33 pot2"},
{(const void*)w11874, "africamarket.js:56 behind4"},
{(const void*)f11892, "asiaview.js:11 X"}, {(const void*)w11892, "asiaview.js:11 X"},
{(const void*)w11916, "asiaview.js:42 palm4"},
{(const void*)f11922, "asiaview.js:47 put7"},
{(const void*)w11988, "asiaview.js:257 function"},
{(const void*)w12108, "asiaplaces.js:166 islandferry"},
{(const void*)w12110, "asiaplaces.js:168 function"},
{(const void*)w12219, "africaplaces.js:124 beachhuts"},
{(const void*)w12287, "africaplaces.js:203 penguins"},
{(const void*)w12365, "africa.js:125 species"},
{(const void*)w12366, "africa.js:128 dry"},
{(const void*)w12373, "africa.js:152 dry"},
{(const void*)w12477, "asia.js:34 in"},
{(const void*)w12573, "floridaview.js:167 cinema"},
{(const void*)w12597, "floridaview.js:195 citrustower"},
{(const void*)w12645, "floridaview.js:249 pinkbird"},
{(const void*)w12648, "floridaview.js:253 keydeer"},
{(const void*)w12681, "floridaview.js:292 fireflies"},
{(const void*)w12747, "floridaplaces.js:158 function"},
{(const void*)w12837, "floridaplaces.js:240 function"},
{(const void*)w12847, "floridaplaces.js:254 manatees"},
{(const void*)w12930, "florida.js:23 palms"},
{(const void*)w12973, "florida.js:108 species"},
{(const void*)w13007, "moonplace.js:17 function"},
{(const void*)w13022, "moonplace.js:44 domesNear"},
{(const void*)w13031, "moonstamp.js:14 path"},
{(const void*)w13186, "mooncity.js:15 ground"},
{(const void*)w13259, "moonlockview.js:11 role"},
{(const void*)w13311, "moonsights.js:11 function"},
{(const void*)w13352, "moonstation.js:68 lampsUnder"},
{(const void*)w13407, "dreamview.js:120 relay"},
{(const void*)f13409, "dreamview.js:122 L_"},
{(const void*)w13440, "dreamview.js:192 function"},
{(const void*)w13443, "dream.js:6 N33"},
{(const void*)f13519, "japankit.js:96 go4"},
{(const void*)w13692, "japanplaces.js:76 function"},
{(const void*)w13789, "japanlittles.js:91 deliveryman"},
{(const void*)w13829, "japanlittles.js:133 boars"},
{(const void*)w13990, "stamps.js:57 function"},
{(const void*)w14057, "roofs.js:37 function"},
{(const void*)f14074, "roofs.js:62 on13"},
{(const void*)w14230, "sites.js:79 tree"},
{(const void*)w14357, "canyon.js:10 ridge7"},
{(const void*)w14379, "backs.js:8 asia"},
{(const void*)f14406, "close.js:23 now4"},
{(const void*)f14451, "moon.js:51 line9"}, {(const void*)w14451, "moon.js:51 line9"},
{(const void*)w14810, "cast.js:35 function"},
{(const void*)w14957, "scene.js:192 function"},
{(const void*)w14963, "scene.js:193 flat"},
{(const void*)w14970, "scene.js:198 function"},
{(const void*)w15009, "scene.js:229 field"},
{(const void*)w15010, "scene.js:230 sow"},
{(const void*)w15014, "scene.js:230 function"},
{(const void*)w15050, "scene.js:276 back"},
{(const void*)w15101, "scene.js:331 function"},
{(const void*)w15119, "scene.js:354 function"},
{(const void*)w15210, "sky.js:47 function"},
{(const void*)w15283, "traffic.js:13 pan2"},
{(const void*)w15404, "traffic.js:268 function"},
{(const void*)w15461, "traffic.js:365 first"},
{(const void*)w15580, "traffic.js:582 nose"},
{(const void*)w15635, "traffic.js:662 first"},
{(const void*)w15689, "eight.js:251 front"},
{(const void*)w15691, "eight.js:271 dash"},
{(const void*)f15740, "young.js:7 at15"},
{(const void*)f15960, "icons.js:309 sp"},
{(const void*)w16150, "hoods.js:29 between4"},
{(const void*)f16269, "out.js:68 q2"},
{(const void*)w16299, "maker.js:33 function"},
{(const void*)w16316, "mirror.js:21 tidy"},
{(const void*)w16381, "moonview.js:46 under"},
{(const void*)w16409, "moonview.js:95 spot6"},
{(const void*)w16456, "marks.js:5 one8"},
{(const void*)w16457, "marks.js:6 share8"},
{(const void*)w16491, "fall.js:5 function"},
{(const void*)w16601, "view.js:95 function"},
{(const void*)w16652, "room.js:25 p"},
{(const void*)w16656, "room.js:27 high"},
{(const void*)w16678, "room.js:51 side7"},
{(const void*)w16696, "young.js:3 crank"},
{(const void*)w16712, "street.js:23 door"},
{(const void*)w16737, "eight.js:83 door"},
{(const void*)w16795, "cab.js:26 quiet"},
{(const void*)w16929, "scene.js:250 function"},
{(const void*)w16938, "scene.js:279 reset"},
{(const void*)w17006, "scene.js:576 fold"},
{(const void*)w17038, "scene.js:631 function"},
{(const void*)w17044, "scene.js:655 function"},
{(const void*)w17105, "ride.js:14 end"},
{(const void*)w17194, "order.js:4 function"},
{(const void*)w17219, "profile.js:12 function"},
{(const void*)w17220, "profile.js:13 save"},
{(const void*)w17274, "garage.js:72 function"},
{(const void*)w17339, "crowd.js:179 function"},
{(const void*)g17375, "crowd.js:255 load"}, {(const void*)w17375, "crowd.js:255 load"},
{(const void*)w17534, "surroundlife.js:137 function"},
{(const void*)w17539, "surroundlife.js:143 function"},
{(const void*)w17550, "surroundlife.js:155 function"},
{(const void*)w17590, "surroundlife.js:197 function"},
{(const void*)w17595, "surroundlife.js:199 function"},
{(const void*)w17655, "surround.js:54 function"},
{(const void*)w17679, "surround.js:79 function"},
{(const void*)w17814, "surround.js:227 call"},
{(const void*)w17883, "station.js:72 noise"},
{(const void*)w18016, "announcer.js:44 now"},
{(const void*)w18031, "announcer.js:62 function"},
{(const void*)w18150, "stage.js:114 screen"},
{(const void*)w18313, "roaddock.js:19 wish"},
{(const void*)w18437, "tour.js:193 function"},
{(const void*)w18440, "tour.js:193 function"},
{(const void*)w18858, "story.js:431 lines"},
{(const void*)w18882, "story.js:481 function"},
{(const void*)w18953, "career.js:170 him"},
{(const void*)w18998, "career.js:245 noRuns"},
{(const void*)w19016, "career.js:287 total"},
{(const void*)w19069, "career.js:408 function"},
{(const void*)w19073, "career.js:415 tier"},
{(const void*)w19087, "career.js:464 function"},
{(const void*)w19167, "career.js:503 ok"},
{(const void*)w19225, "career.js:586 drove"},
{(const void*)w19304, "career.js:704 tripFuel"},
{(const void*)w19313, "career.js:780 clampDial"},
{(const void*)w19581, "shoprudy.js:61 function"},
{(const void*)w19886, "shopollie.js:188 at"},
{(const void*)w19934, "shopdrive.js:1 still"},
{(const void*)w19991, "shophome.js:26 boiler"},
{(const void*)w20083, "shophome.js:135 function"},
{(const void*)w20125, "shopshed.js:6 kin3"},
{(const void*)w20140, "shopshed.js:52 function"},
{(const void*)w20200, "shopshed.js:111 no"},
{(const void*)w20228, "shopshed.js:177 onseat"},
{(const void*)w20365, "shoplife.js:41 function"},
{(const void*)w20411, "shoplife.js:57 function"},
{(const void*)w20427, "shopvoice.js:44 part"},
{(const void*)w20484, "shopsound.js:66 hold"},
{(const void*)w20514, "shop.js:47 cues"},
{(const void*)w20869, "firstevening.js:32 function"},
{(const void*)w20919, "firstevening.js:145 clock"},
{(const void*)w20975, "tin.js:7 st3"},
{(const void*)w20991, "tin.js:44 begin"},
{(const void*)w21121, "weekcard.js:68 function"},
{(const void*)w21126, "weekcard.js:80 clock"},
{(const void*)w21185, "weekcard.js:123 function"},
{(const void*)w21207, "weekcard.js:138 live"},
{(const void*)w21235, "weekcard.js:153 over"},
{(const void*)w21353, "storyart.js:45 inside11"},
{(const void*)w21401, "storyart.js:90 function"},
{(const void*)w21433, "storyart.js:101 function"},
{(const void*)w21442, "storyart.js:106 back"},
{(const void*)w21525, "storyart.js:144 table"},
{(const void*)w21595, "storyart.js:188 live"},
{(const void*)w21664, "storyart.js:211 menu"},
{(const void*)w21721, "storyart.js:230 live"},
{(const void*)w21800, "careerview.js:71 ctx"},
{(const void*)w21801, "careerview.js:71 me"},
{(const void*)w21937, "careerview.js:239 function"},
{(const void*)w21962, "careerview.js:252 function"},
{(const void*)w21968, "careerview.js:257 function"},
{(const void*)w22145, "main.js:291 noBack"},
{(const void*)w22178, "main.js:306 showEar"},
{(const void*)w22188, "main.js:326 flip3"},
{(const void*)g22208, "main.js:351 tiltNow"}, {(const void*)w22208, "main.js:351 tiltNow"},
{(const void*)w22269, "main.js:402 function"},
{(const void*)w22375, "main.js:480 function"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
