#include "game.hpp"
// inside 9128
double f25(Value w_7175, Value s2_7176) { Globals& G = *now_; 
double k_7177 = 0.0;
for (Walk t244(({ const Value t245 = w_7175; ({ const Value t246[] = {Value((num(s2_7176) - 20.0)), add(s2_7176, Value(20.0)), TX(47)}; invoke(t245, NM(74), SITE(156), t246, uint32_t(3)); }); })); t244.next();) { Value t_7178 = t244.now();
if (!truthy(get(t_7178, NM(76), SITE(157)))) {
(void)(k_7177 = ({ double t250 = k_7177; Jmax(t250, ({ Value t249 = ({ const Value t247[] = {Value((num(s2_7176) - num(get(t_7178, NM(77), SITE(158))))), Value((-1.0)), Value(15.0)}; call(G.ease_223, undefined, t247, uint32_t(3)); }); (num(t249) * (1.0 - num(({ const Value t248[] = {Value((num(s2_7176) - num(get(t_7178, NM(75), SITE(159))))), Value((-15.0)), Value(1.0)}; call(G.ease_223, undefined, t248, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_7175, NM(78), SITE(160)), NM(49), SITE(161)), TX(42)) && (k_7177 < 0.4))) {
for (Walk t251(({ const Value t252 = w_7175; ({ const Value t253[] = {Value((num(s2_7176) - 20.0)), add(s2_7176, Value(20.0)), TX(48)}; invoke(t252, NM(74), SITE(162), t253, uint32_t(3)); }); })); t251.next();) { Value g_7179 = t251.now();
(void)(k_7177 = ({ double t257 = k_7177; Jmax(t257, ({ double t256 = (0.4 * num(({ const Value t254[] = {Value((num(s2_7176) - num(get(g_7179, NM(77), SITE(163))))), Value((-1.0)), Value(9.0)}; call(G.ease_223, undefined, t254, uint32_t(3)); }))); (t256 * (1.0 - num(({ const Value t255[] = {Value((num(s2_7176) - num(get(g_7179, NM(75), SITE(164))))), Value((-9.0)), Value(1.0)}; call(G.ease_223, undefined, t255, uint32_t(3)); })))); })); }));
}
}
return k_7177;
}
// function 10081
Value w97(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_7694 = num(c.fn->held_()[0]); Box* y02_7606 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_7602 = c.fn->held_()[2];  Value p_7702 = c[0]; 
return (truthy(({ Value t956 = element(p_7702, 0.0); f89(t956, element(p_7702, 1.0), y02_7606, leafy_7602); })) ? p_7702 : listed({({ const Value t954[] = {element(p_7702, 0.0), Value(mid5_7694), Value(0.12)}; call(G.mix3_221, undefined, t954, uint32_t(3)); }), Value(({ Value t955 = y02_7606->v; Jmax(num(t955), num(element(p_7702, 1.0))); }))}));
}
// x 12136
Value f209(double a2_8668, Value T4_8646, Value X_8652) { 
return element(({ const Value t2633 = T4_8646; ({ const Value t2634[] = {add(X_8652, Value(a2_8668))}; invoke(t2633, NM(53), SITE(1709), t2634, uint32_t(1)); }); }), 0.0);
}
// fronts2 17154
Value f295(Value K_9374) { Globals& G = *now_; 
(void)({ const Value t4202[] = {K_9374}; call(G.squares_528, undefined, t4202, uint32_t(1)); });
const Value t4203 = K_9374; needObject(t4203); Value world_9375 = get(t4203, NM(119), SITE(2650)); Value items_9376 = get(t4203, NM(197), SITE(2651)); Value f3_9377 = get(t4203, NM(181), SITE(2652)); Value dz_9378 = get(t4203, NM(285), SITE(2653)); double z_9379 = 60.0; double m3_9380 = (num(f3_9377) / num(add(Value(z_9379), dz_9378))); Value sd_9381 = get(world_9375, NM(106), SITE(2654)); double G16_9382 = 60.0; double a2_9383 = std::floor(((({ Value t4205 = get(K_9374, NM(77), SITE(2655)); (num(t4205) - (({ Value t4204 = get(K_9374, NM(77), SITE(2656)); (num(t4204) - num(get(K_9374, NM(117), SITE(2657)))); }) * 1.4)); }) - 40.0) / G16_9382)); double b_9384 = std::ceil((num(({ Value t4207 = get(K_9374, NM(77), SITE(2658)); add(t4207, Value((({ Value t4206 = get(K_9374, NM(118), SITE(2659)); (num(t4206) - num(get(K_9374, NM(77), SITE(2660)))); }) * 1.4))); })) / G16_9382));
{ Box* g_9385 = box(Value(a2_9383));
for (bool t4208 = false;; t4208 = true) { if (t4208) { g_9385 = box(g_9385->v); (g_9385->v = Value((num(g_9385->v) + 1.0)));
 } if (!less(g_9385->v, Value(b_9384), 2)) break;
{
double A3_9386 = (num(g_9385->v) * G16_9382); Value t_9387 = ({ const Value t4209[] = {K_9374, Value(A3_9386), Value((A3_9386 + G16_9382))}; call(G.homeAt_308, undefined, t4209, uint32_t(3)); });
if ((!truthy(t_9387) || !truthy(({ const Value t4210 = K_9374; ({ const Value t4211[] = {Value((A3_9386 + (G16_9382 / 2.0))), Value(46.0)}; invoke(t4210, NM(305), SITE(2661), t4211, uint32_t(2)); }); })))) {
continue;
}
double mid5_9388 = Jround(((num(({ Value t4212 = get(t_9387, NM(77), SITE(2662)); add(t4212, get(t_9387, NM(75), SITE(2663))); })) / 2.0) / G16_9382)); Value look7_9389 = ({ const Value t4213[] = {world_9375, Value((A3_9386 + (G16_9382 / 2.0))), g_9385->v}; call(G.lookOf2_607, undefined, t4213, uint32_t(3)); }); bool dense_9391 = (((equal(look7_9389, TX(156)) || equal(look7_9389, TX(166))) || equal(look7_9389, TX(39))) || equal(look7_9389, TX(116))); bool heart2_9392 = ((!equal(look7_9389, TX(156)) && !equal(look7_9389, TX(116))) && equal(g_9385->v, Value(mid5_9388)));
if (heart2_9392) {
{
if (!truthy(get(K_9374, NM(388), SITE(2664)))) {
(void)f292(K_9374, t_9387);
}
if ((({ Value t4216 = ({ const Value t4214 = K_9374; ({ const Value t4215[] = {Value((A3_9386 + 46.0)), Value(z_9379)}; invoke(t4214, NM(296), SITE(2665), t4215, uint32_t(2)); }); }); less(t4216, Value((num(get(get(K_9374, NM(82), SITE(2666)), NM(7), SITE(2667))) - 40.0)), 1); }) && equal(look7_9389, TX(39)))) {
(void)({ const Value t4217[] = {K_9374, Value((A3_9386 + 47.0)), Value(z_9379), f296(9.0, sd_9381, g_9385)}; call(G.fountain_623, undefined, t4217, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_9389, TX(39)) && ({ Value t4218 = g_9385->v; equal(t4218, Value((std::floor((num(add(get(t_9387, NM(77), SITE(2668)), Value(120.0))) / G16_9382)) + 1.0))); }))) {
{
(void)({ const Value t4219[] = {K_9374, Value((A3_9386 + 8.0)), Value(z_9379), Value(m3_9380), f296(2.0, sd_9381, g_9385)}; call(G.gate_624, undefined, t4219, uint32_t(5)); });
continue;
}
}
double at14_9393 = (A3_9386 + (dense_9391 ? 0.0 : (4.0 * num(f296(3.0, sd_9381, g_9385))))); Box* e_9394 = box(Value(0.0));
while ((at14_9393 < ((A3_9386 + G16_9382) - 8.0))) {
{
Value r_9396 = Value(function(w297, "r", 1, {sd_9381, Value(reinterpret_cast<uint64_t>(g_9385), 0), Value(reinterpret_cast<uint64_t>(e_9394), 0)}, 2)); Value range3_9397 = element(G.FLOORS_619, look7_9389); Value fl_9398 = ({ Value t4222 = element(range3_9397, 0.0); add(t4222, Value(double(i32(({ Value t4221 = f297(Value(1.0), sd_9381, g_9385, e_9394); (num(t4221) * (({ Value t4220 = element(range3_9397, 1.0); (num(t4220) - num(element(range3_9397, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_9399 = ({ double t4226 = ((A3_9386 + G16_9382) - at14_9393); Jmin(t4226, num(({ Value t4225 = (equal(look7_9389, TX(156)) ? Value(15.0) : (equal(look7_9389, TX(39)) ? Value(7.5) : (equal(look7_9389, TX(116)) ? element(({ Value t4223 = G.DOM__615; element(t4223, double(i32((num(f297(Value(14.0), sd_9381, g_9385, e_9394)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t4225, Value(({ double t4224 = (equal(look7_9389, TX(156)) ? 6.0 : (equal(look7_9389, TX(116)) ? 3.0 : 5.0)); (t4224 * num(f297(Value(2.0), sd_9381, g_9385, e_9394))); }))); }))); }); double w_9400 = ((dense_9391 && ((((A3_9386 + G16_9382) - at14_9393) - w0_9399) < 3.0)) ? ((A3_9386 + G16_9382) - at14_9393) : w0_9399); Value x_9401 = ({ const Value t4227 = K_9374; ({ const Value t4228[] = {Value(at14_9393), Value(z_9379)}; invoke(t4227, NM(296), SITE(2669), t4228, uint32_t(2)); }); }); Value y_9402 = add(({ const Value t4229 = K_9374; ({ const Value t4230[] = {({ const Value t4231 = world_9375; ({ const Value t4232[] = {Value((at14_9393 + (w_9400 / 2.0)))}; invoke(t4231, NM(40), SITE(2670), t4232, uint32_t(1)); }); }), Value(z_9379)}; invoke(t4229, NM(297), SITE(2671), t4230, uint32_t(2)); }); }), Value(2.0));
if ((w_9400 < 6.2)) {
break;
}
(e_9394->v = Value((num(e_9394->v) + 1.0)));
double gap3_9403 = (dense_9391 ? (less(f297(Value(3.0), sd_9381, g_9385, e_9394), Value(0.07), 0) ? 7.0 : 0.0) : (less(f297(Value(3.0), sd_9381, g_9385, e_9394), Value(0.55), 0) ? (2.0 + (6.0 * num(f297(Value(4.0), sd_9381, g_9385, e_9394)))) : 0.0)); double here3_9404 = at14_9393;
(void)(at14_9393 = (at14_9393 + (w_9400 + gap3_9403)));
if ((less(x_9401, add(get(K_9374, NM(300), SITE(2672)), Value(10.0)), 1) || ({ Value t4233 = add(x_9401, Value((w_9400 * m3_9380))); less(t4233, Value((num(get(get(K_9374, NM(82), SITE(2673)), NM(7), SITE(2674))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_9391 && less(f297(Value(5.0), sd_9381, g_9385, e_9394), Value(0.1), 0))) {
continue;
}
Value seed2_9405 = add(Value(({ double t4234 = (num(g_9385->v) * 31.0); (t4234 + (num(e_9394->v) * 7.0)); })), sd_9381);
if (equal(look7_9389, TX(116))) {
{
Value kind3_9407 = element(({ Value t4235 = G.DOM__615; element(t4235, double(i32((num(f297(Value(14.0), sd_9381, g_9385, e_9394)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t4236 = items_9376; ({ const Value t4237[] = {Value(function(w298, "", 1, {Value(here3_9404), Value(w_9400)}, 2))}; invoke(t4236, NM(55), SITE(2675), t4237, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_9407, TX(167))) {
{
(void)f190(K_9374, x_9401, y_9402, Value(m3_9380), made(SHAPE(38), {Value(((w_9400 > 11.0) ? 8.6 : w_9400)), Value(3.0), seed2_9405, ({ double t4238 = (num(g_9385->v) * 5.0); add(Value(t4238), e_9394->v); })}));
continue;
}
}
if ((equal(kind3_9407, TX(168)) || equal(kind3_9407, TX(169)))) {
{
Value P14_9409 = f126(K_9374, made(SHAPE(33), {x_9401, y_9402, Value(m3_9380), ({ const Value t4239[] = {K_9374}; call(G.near_462, undefined, t4239, uint32_t(1)); }), get(K_9374, NM(239), SITE(2676)), r_9396}), undefined);
if (equal(kind3_9407, TX(168))) {
{
(void)({ double t4240 = (13.0 + (6.0 * num(f297(Value(9.0), sd_9381, g_9385, e_9394)))); f226(P14_9409, 0.0, (w_9400 + 0.03), t4240, double(i32(num(seed2_9405)) & i32(1023.0)), Value(m3_9380), Value(true)); });
(void)f291(K_9374, P14_9409, w_9400, num(({ double t4241 = (num(g_9385->v) * 5.0); add(Value(t4241), e_9394->v); })), r_9396);
}
} else {
{
(void)({ double t4243 = (13.0 + (5.0 * num(f297(Value(9.0), sd_9381, g_9385, e_9394)))); Value t4244 = ({ Value t4242 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t4242, double(i32((num(f297(Value(10.0), sd_9381, g_9385, e_9394)) * 6.0)) | i32(0.0))); }); f224(P14_9409, 0.0, (w_9400 + 0.03), t4243, t4244, double(i32(num(seed2_9405)) & i32(4095.0)), Value(m3_9380)); });
(void)f291(K_9374, P14_9409, w_9400, num(({ double t4245 = (num(g_9385->v) * 5.0); add(Value(t4245), e_9394->v); })), r_9396);
}
}
continue;
}
}
(void)f280(K_9374, x_9401, y_9402, m3_9380, made(SHAPE(39), {TX(156), Value((w_9400 + 0.03)), fl_9398, seed2_9405, ({ double t4246 = (num(g_9385->v) * 5.0); add(Value(t4246), e_9394->v); }), G.STREET_617, ({ Value t4247 = get(G.FORM_618, NM(389), SITE(2677)); element(t4247, double(i32((num(f297(Value(7.0), sd_9381, g_9385, e_9394)) * 4.0)) | i32(0.0))); }), Value(less(f297(Value(8.0), sd_9381, g_9385, e_9394), Value(0.7), 0))}));
continue;
}
}
if (((((equal(look7_9389, TX(167)) || equal(look7_9389, TX(39))) || equal(look7_9389, TX(170))) || equal(look7_9389, TX(171))) && ({ Value t4248 = f297(Value(6.0), sd_9381, g_9385, e_9394); less(t4248, element(made(SHAPE(40), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_9389), 0); }))) {
{
(void)f190(K_9374, x_9401, y_9402, Value(m3_9380), made(SHAPE(41), {Value(((dense_9391 && (w_9400 < 10.5)) ? w_9400 : Jmin((w_9400 - 0.2), (6.6 + (4.0 * num(f297(Value(1.0), sd_9381, g_9385, e_9394))))))), Value(((equal(look7_9389, TX(39)) || less(f297(Value(16.0), sd_9381, g_9385, e_9394), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_9405, ({ double t4249 = (num(g_9385->v) * 5.0); add(Value(t4249), e_9394->v); }), Value(equal(look7_9389, TX(171)))}));
continue;
}
}
(void)f280(K_9374, x_9401, y_9402, m3_9380, made(SHAPE(42), {look7_9389, Value((w_9400 + (dense_9391 ? 0.03 : (-0.2)))), fl_9398, seed2_9405, ({ double t4250 = (num(g_9385->v) * 5.0); add(Value(t4250), e_9394->v); }), ({ Value t4252 = element(G.FORM_618, look7_9389); element(t4252, double(i32(({ Value t4251 = f297(Value(7.0), sd_9381, g_9385, e_9394); (num(t4251) * num(lengthOf(element(G.FORM_618, look7_9389), SITE(2678)))); })) | i32(0.0))); }), Value(({ Value t4254 = f297(Value(8.0), sd_9381, g_9385, e_9394); less(t4254, ({ const Value t4253 = element(made(SHAPE(43), {Value(0.62), Value(0.55), Value(0.5)}), look7_9389); truthy(t4253) ? t4253 : Value(0.36); }), 0); }))}));
if (((gap3_9403 > 3.0) && less(f297(Value(9.0), sd_9381, g_9385, e_9394), Value(0.7), 0))) {
{
Value P14_9410 = f126(K_9374, made(SHAPE(33), {x_9401, y_9402, Value(m3_9380), ({ const Value t4255[] = {K_9374}; call(G.near_462, undefined, t4255, uint32_t(1)); }), get(K_9374, NM(239), SITE(2679)), r_9396}), undefined);
(void)({ const Value t4256 = P14_9410; ({ const Value t4257[] = {Value((w_9400 + (gap3_9403 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f297(Value(1.0), sd_9381, g_9385, e_9394))))), TX(82), e_9394->v}; invoke(t4256, NM(261), SITE(2680), t4257, uint32_t(5)); }); });
}
}
(void)({ here3_9404; undefined; });
}
}
}
} }
return undefined;
}
Value w295(const Call& c) { (void)c;  return Value(f295(c[0])); }
// owner 19054
Value f400(Value j_9892, Value key7_9893, Box* owners_9447, Box* seed2_9420, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424) { 
return ({ Value t5135 = add(j_9892, key7_9893); f363(owners_9447->v, t5135, Value(function(w401, "", 0, {j_9892, key7_9893, Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0)}, 2)), 900.0); });
}
// tubes 20075
Value f469(Value c2_10261, Value l_10262, Value T4_10263, Value paint4_10264, Value w_10265) { Globals& G = *now_; 
(void)({ const Value t5811 = TX(82); set(c2_10261, NM(157), t5811, SITE(3748)); t5811; });
for (Walk t5812(l_10262); t5812.next();) { const Value t5813 = listOf(t5812.now()); Value a2_10266 = element(t5813, 0.0); Value b_10267 = element(t5813, 1.0); Value x_10268 = element(t5813, 2.0); Value y_10269 = element(t5813, 3.0); Value t_10270 = element(t5813, 4.0); Value col_10271 = element(t5813, 5.0);
{
(void)({ const Value t5815 = (truthy(col_10271) ? ({ const Value t5814[] = {col_10271}; call(T4_10263, undefined, t5814, uint32_t(1)); }) : paint4_10264); set(c2_10261, NM(158), t5815, SITE(3749)); t5815; });
(void)({ const Value t5817 = ({ const Value t5816[] = {t_10270, Value((num(w_10265) * 0.9))}; call(G.max_685, undefined, t5816, uint32_t(2)); }); set(c2_10261, NM(162), t5817, SITE(3750)); t5817; });
(void)({ const Value t5818[] = {c2_10261, listed({listed({a2_10266, b_10267}), listed({x_10268, y_10269})})}; call(G.line2_697, undefined, t5818, uint32_t(2)); });
(void)({ const Value t5819 = c2_10261; invoke(t5819, NM(163), SITE(3751), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ln 25558
Value f556(Value p_10998, double W8_10999, Value col_11000, Value line8_10978, Value c2_10974, Value w_10975) { Globals& G = *now_; if (missing(col_11000)) col_11000 = line8_10978; 
(void)({ const Value t7728 = col_11000; set(c2_10974, NM(158), t7728, SITE(5286)); t7728; });
(void)({ const Value t7730 = ({ const Value t7729[] = {Value(W8_10999), w_10975}; call(G.max2_847, undefined, t7729, uint32_t(2)); }); set(c2_10974, NM(162), t7730, SITE(5287)); t7730; });
(void)({ const Value t7731 = c2_10974; invoke(t7731, NM(159), SITE(5288), nullptr, uint32_t(0)); });
(void)({ const Value t7732 = p_10998; ({ const Value t7733[] = {Value(function(w557, "", 2, {c2_10974}, 2))}; invoke(t7732, NM(21), SITE(5289), t7733, uint32_t(1)); }); });
(void)({ const Value t7734 = c2_10974; invoke(t7734, NM(163), SITE(5290), nullptr, uint32_t(0)); });
return undefined;
}
// sack 25913
Value w645(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10974 = c.fn->held_()[0]; const Value S37_10982 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value w_10975 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4];   
(void)({ const Value t8161 = c2_10974; invoke(t8161, NM(159), SITE(5365), nullptr, uint32_t(0)); });
(void)({ const Value t8162 = c2_10974; ({ const Value t8163[] = {Value((num(element(S37_10982, 0.0)) - 0.2)), add(element(S37_10982, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU15_843)}; invoke(t8162, NM(160), SITE(5366), t8163, uint32_t(7)); }); });
(void)({ const Value t8165 = ({ const Value t8164[] = {TX(433)}; call(tint4_10977, undefined, t8164, uint32_t(1)); }); set(c2_10974, NM(25), t8165, SITE(5367)); t8165; });
(void)({ const Value t8166 = c2_10974; invoke(t8166, NM(161), SITE(5368), nullptr, uint32_t(0)); });
if (less(w_10975, Value(0.11), 0)) {
{
(void)({ const Value t8167 = line8_10978; set(c2_10974, NM(158), t8167, SITE(5369)); t8167; });
(void)({ const double t8168 = (0.8 * num(w_10975)); set(c2_10974, NM(162), Value(t8168), SITE(5370)); t8168; });
(void)({ const Value t8169 = c2_10974; invoke(t8169, NM(163), SITE(5371), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fowl 27389
Value f692(Value c2_11426, Value name_11427, Value x_11428, Value y_11429, Value m0_11430, Value o_11431) { Globals& G = *now_; if (missing(o_11431)) o_11431 = Value(object()); 
Value q2_11432 = element(G.FOWL_915, name_11427); double m3_11433 = (num(m0_11430) * num(({ const Value t9790 = get(o_11431, NM(135), SITE(6403)); truthy(t9790) ? t9790 : Value(1.0); }))); Value chick_11434 = ({ const bool t9792 = less(({ const Value t9791 = get(o_11431, NM(135), SITE(6404)); truthy(t9791) ? t9791 : Value(1.0); }), Value(0.5), 0); !t9792 ? Value(t9792) : get(q2_11432, NM(812), SITE(6405)); }); Value H6_11435 = ({ Value t9793 = element(get(q2_11432, NM(182), SITE(6406)), 1.0); add(t9793, element(get(q2_11432, NM(182), SITE(6407)), 2.0)); }); double px3_11436 = (num(H6_11435) * m3_11433); Value id_11437 = ({ const Value t9794[] = {o_11431}; call(G.seedOf_906, undefined, t9794, uint32_t(1)); }); Value T4_11438 = ({ const Value t9795 = get(o_11431, NM(123), SITE(6408)); !t9795.none() ? t9795 : Value(0.0); }); bool fine_11439 = (px3_11436 > 9.0); bool near13_11440 = (px3_11436 > 17.0); bool close3_11441 = (px3_11436 > 34.0); double lw_11442 = (num(({ const Value t9796 = get(o_11431, NM(4), SITE(6409)); truthy(t9796) ? t9796 : Value(0.8); })) / m3_11433); Value line8_11443 = ({ const Value t9797 = get(o_11431, NM(48), SITE(6410)); truthy(t9797) ? t9797 : G.INK_912; }); Value w_11444 = ({ const Value t9798[] = {({ const Value t9799 = get(o_11431, NM(581), SITE(6411)); truthy(t9799) ? t9799 : Value(0.0); })}; call(G.clamp4_220, undefined, t9798, uint32_t(1)); }); Value fly3_11445 = ({ const Value t9800[] = {w_11444, Value(0.15), Value(0.8)}; call(G.ease_223, undefined, t9800, uint32_t(3)); }); bool step4_11446 = (({ Value t9801 = get(o_11431, NM(111), SITE(6412)); !equal(t9801, ({ 0.0; undefined; })); }) && less(w_11444, Value(0.3), 0)); Value sexy_11447 = ({ const Value t9802[] = {id_11437, Value(71.0)}; call(G.hash_224, undefined, t9802, uint32_t(2)); });
Value suit2_11448 = get(o_11431, NM(641), SITE(6413)); Value coat3_11449 = ({ const Value t9810 = ({ const Value t9805 = ({ const Value t9804 = ({ const bool t9803 = !truthy(suit2_11448); !t9803 ? Value(t9803) : get(o_11431, NM(291), SITE(6414)); }); !truthy(t9804) ? t9804 : Value(!truthy(chick_11434)); }); !truthy(t9805) ? t9805 : Value(!truthy(get(o_11431, NM(756), SITE(6415)))); }); !truthy(t9810) ? t9810 : ({ Value t9809 = get(q2_11432, NM(813), SITE(6416)); element(t9809, ({ const Value t9806[] = {Value(({ Value t9808 = ({ const Value t9807[] = {id_11437, Value(41.0)}; call(G.hash_224, undefined, t9807, uint32_t(2)); }); (num(t9808) * num(lengthOf(get(q2_11432, NM(813), SITE(6417)), SITE(6418)))); }))}; call(G.floor_874, undefined, t9806, uint32_t(1)); })); }); }); Value C5_11450 = (truthy(chick_11434) ? listed({({ const Value t9811 = get(o_11431, NM(161), SITE(6419)); truthy(t9811) ? t9811 : TX(534); }), TX(535), TX(536), ({ const Value t9812 = get(o_11431, NM(161), SITE(6420)); truthy(t9812) ? t9812 : TX(534); })}) : (truthy(coat3_11449) ? ({ const Value t9813 = coat3_11449; ({ const Value t9814[] = {Value(function(w693, "", 1, {o_11431}, 2))}; invoke(t9813, NM(16), SITE(6421), t9814, uint32_t(1)); }); }) : (truthy(({ const Value t9821 = suit2_11448; truthy(t9821) ? t9821 : ({ const bool t9820 = less(lengthOf(get(q2_11432, NM(813), SITE(6429)), SITE(6430)), Value(1.0), 1); !t9820 ? Value(t9820) : get(o_11431, NM(161), SITE(6431)); }); })) ? listed({get(o_11431, NM(161), SITE(6422)), ({ const Value t9815[] = {get(o_11431, NM(161), SITE(6423)), TX(537), Value(0.22)}; call(G.blend3_880, undefined, t9815, uint32_t(3)); }), ({ const Value t9816[] = {get(o_11431, NM(161), SITE(6424)), TX(537), Value(0.6)}; call(G.blend3_880, undefined, t9816, uint32_t(3)); }), ({ const Value t9817 = get(o_11431, NM(541), SITE(6425)); truthy(t9817) ? t9817 : get(o_11431, NM(161), SITE(6426)); })}) : ({ const Value t9818 = element(get(q2_11432, NM(813), SITE(6427)), 0.0); ({ const Value t9819[] = {Value(function(w694, "", 1, {o_11431}, 2))}; invoke(t9818, NM(16), SITE(6428), t9819, uint32_t(1)); }); })))); Value base10_11452 = element(C5_11450, 0.0); Value back5_11453 = element(C5_11450, 1.0); Value tipc_11454 = element(C5_11450, 2.0); Value headc_11455 = element(C5_11450, 3.0); Value breast_11456 = ({ const Value t9822 = element(C5_11450, 4.0); truthy(t9822) ? t9822 : element(C5_11450, 0.0); }); Value out10_11457 = ({ const Value t9823[] = {base10_11452, TX(445), Value(0.8)}; call(G.blend3_880, undefined, t9823, uint32_t(3)); });
const Value t9824 = listOf(get(q2_11432, NM(96), SITE(6432))); Value bx2_11458 = element(t9824, 0.0); Value by0_11459 = element(t9824, 1.0); Value a2_11460 = element(t9824, 2.0); Value b_11461 = element(t9824, 3.0); Value tilt0_11462 = element(t9824, 4.0); double crouch_11463 = (({ Value t9826 = ({ const Value t9825 = get(o_11431, NM(634), SITE(6433)); truthy(t9825) ? t9825 : Value(0.0); }); (num(t9826) * num(element(get(q2_11432, NM(546), SITE(6434)), 1.0))); }) * 0.5); Value flare_11464 = ({ const Value t9827 = get(o_11431, NM(814), SITE(6435)); truthy(t9827) ? t9827 : Value(0.0); }); double by3_11465 = ({ double t9830 = (num(by0_11459) - crouch_11463); (t9830 + (step4_11446 ? ((num(({ const Value t9828[] = {({ const Value t9829[] = {get(o_11431, NM(111), SITE(6436))}; call(G.sin3_866, undefined, t9829, uint32_t(1)); })}; call(G.abs2_870, undefined, t9828, uint32_t(1)); })) * 0.012) * num(H6_11435)) : 0.0)); }); Value tilt2_11466 = ({ Value t9836 = ({ Value t9833 = ({ const Value t9831[] = {tilt0_11462, Value((0.04 + (num(({ const Value t9832 = get(o_11431, NM(815), SITE(6437)); truthy(t9832) ? t9832 : Value(0.0); })) * 0.35))), fly3_11445}; call(G.mix3_221, undefined, t9831, uint32_t(3)); }); add(t9833, Value((num(flare_11464) * 0.85))); }); add(t9836, Value((truthy(({ const bool t9835 = step4_11446; !t9835 ? Value(t9835) : get(q2_11432, NM(816), SITE(6439)); })) ? (0.05 * num(({ const Value t9834[] = {get(o_11431, NM(111), SITE(6438))}; call(G.sin3_866, undefined, t9834, uint32_t(1)); }))) : 0.0))); }); Value ct_11467 = ({ const Value t9837[] = {tilt2_11466}; call(G.cos3_867, undefined, t9837, uint32_t(1)); }); Value st4_11468 = ({ const Value t9838[] = {tilt2_11466}; call(G.sin3_866, undefined, t9838, uint32_t(1)); }); Value legs_11470 = ({ const Value t9839 = get(o_11431, NM(131), SITE(6440)); !t9839.none() ? t9839 : Value((less(w_11444, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_11471 = ({ const Value t9840[] = {({ const Value t9841 = get(o_11431, NM(761), SITE(6441)); truthy(t9841) ? t9841 : Value(0.0); })}; call(G.clamp4_220, undefined, t9840, uint32_t(1)); }); Value jerk_11472 = ((((near13_11440 && !step4_11446) && !truthy(eat_11471)) && !truthy(w_11444)) ? ({ const Value t9842[] = {id_11437, ({ const Value t9843[] = {Value(({ double t9844 = (num(T4_11438) * 0.9); (t9844 + (num(id_11437) * 0.3)); }))}; call(G.floor_874, undefined, t9843, uint32_t(1)); }), Value(72.0)}; call(G.hash_224, undefined, t9842, uint32_t(3)); }) : Value(0.5)); double bob_11473 = (truthy(({ const bool t9849 = step4_11446; !t9849 ? Value(t9849) : get(q2_11432, NM(152), SITE(6443)); })) ? ({ double t9848 = (0.035 * num(H6_11435)); (t9848 * num(({ const Value t9845 = Value(function(w697, "", 1, {}, 2)); ({ const Value t9846[] = {Value(Jmod(({ Value t9847 = get(o_11431, NM(111), SITE(6442)); (num(t9847) / num(G.PI4_875)); }), 1.0))}; call(t9845, undefined, t9846, uint32_t(1)); }); }))); }) : 0.0); double pick7_11474 = (truthy(eat_11471) ? (0.5 + (0.5 * num(({ const Value t9850[] = {add(Value((num(T4_11438) * 9.0)), id_11437)}; call(G.sin3_866, undefined, t9850, uint32_t(1)); })))) : 0.0); Value preen_11475 = ((((near13_11440 && !step4_11446) && !truthy(eat_11471)) && !truthy(w_11444)) ? ({ const Value t9851[] = {T4_11438, id_11437, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_905, undefined, t9851, uint32_t(8)); }) : Value(0.0));
Value hx7_11476 = add(element(get(q2_11432, NM(182), SITE(6444)), 0.0), Value(bob_11473)); Value hy2_11477 = Value((num(element(get(q2_11432, NM(182), SITE(6445)), 1.0)) - crouch_11463)); Value ha_11478 = Value(((num(jerk_11472) - 0.5) * 0.3));
const Value t9853 = listOf(({ Value t9852 = element(get(q2_11432, NM(817), SITE(6446)), 0.0); f696(t9852, element(get(q2_11432, NM(817), SITE(6447)), 1.0), bx2_11458, ct_11467, st4_11468, by3_11465); })); Value fx2_11479 = element(t9853, 0.0); Value fy2_11480 = element(t9853, 1.0);
(void)(hx7_11476 = ({ const Value t9854[] = {hx7_11476, fx2_11479, fly3_11445}; call(G.mix3_221, undefined, t9854, uint32_t(3)); }));
(void)(hy2_11477 = ({ const Value t9855[] = {hy2_11477, fy2_11480, fly3_11445}; call(G.mix3_221, undefined, t9855, uint32_t(3)); }));
(void)(ha_11478 = ({ const Value t9856[] = {ha_11478, Value(({ double t9857 = (num(tilt2_11466) * 0.3); (t9857 + (truthy(flare_11464) ? ((-0.35) * num(flare_11464)) : 0.0)); })), fly3_11445}; call(G.mix3_221, undefined, t9856, uint32_t(3)); }));
if (truthy(eat_11471)) {
{
(void)(hx7_11476 = ({ const Value t9858[] = {hx7_11476, ({ Value t9860 = ({ Value t9859 = add(bx2_11458, Value((num(a2_11460) * 0.75))); add(t9859, Value((num(element(get(q2_11432, NM(818), SITE(6448)), 0.0)) * 0.4))); }); add(t9860, Value((0.1 * num(H6_11435)))); }), eat_11471}; call(G.mix3_221, undefined, t9858, uint32_t(3)); }));
(void)(hy2_11477 = ({ const Value t9861[] = {hy2_11477, Value(({ double t9863 = ({ double t9862 = (num(element(get(q2_11432, NM(818), SITE(6449)), 0.0)) * 0.8); (t9862 + (num(element(get(q2_11432, NM(182), SITE(6450)), 2.0)) * 0.6)); }); (t9863 + ((0.1 * num(H6_11435)) * (1.0 - pick7_11474))); })), eat_11471}; call(G.mix3_221, undefined, t9861, uint32_t(3)); }));
(void)(ha_11478 = ({ const Value t9864[] = {ha_11478, Value((-1.15)), eat_11471}; call(G.mix3_221, undefined, t9864, uint32_t(3)); }));
}
}
if (truthy(preen_11475)) {
{
(void)(hx7_11476 = ({ const Value t9865[] = {hx7_11476, add(bx2_11458, Value((num(a2_11460) * 0.15))), preen_11475}; call(G.mix3_221, undefined, t9865, uint32_t(3)); }));
(void)(hy2_11477 = ({ const Value t9866[] = {hy2_11477, Value((by3_11465 + (num(b_11461) * 1.35))), preen_11475}; call(G.mix3_221, undefined, t9866, uint32_t(3)); }));
(void)(ha_11478 = ({ const Value t9867[] = {ha_11478, Value((-0.7)), preen_11475}; call(G.mix3_221, undefined, t9867, uint32_t(3)); }));
}
}
double turned3_11481 = (less(preen_11475, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t9868 = c2_11426; invoke(t9868, NM(31), SITE(6451), nullptr, uint32_t(0)); });
(void)({ const Value t9869 = c2_11426; ({ const Value t9870[] = {x_11428, y_11429}; invoke(t9869, NM(180), SITE(6452), t9870, uint32_t(2)); }); });
if (truthy(get(o_11431, NM(169), SITE(6453)))) {
(void)({ const Value t9871 = c2_11426; ({ const Value t9872[] = {Value((-num(get(o_11431, NM(169), SITE(6454)))))}; invoke(t9871, NM(556), SITE(6455), t9872, uint32_t(1)); }); });
}
(void)({ const Value t9873 = c2_11426; ({ const Value t9874[] = {Value((num(({ const Value t9875 = get(o_11431, NM(114), SITE(6456)); truthy(t9875) ? t9875 : Value(1.0); })) * m3_11433)), Value((-m3_11433))}; invoke(t9873, NM(155), SITE(6457), t9874, uint32_t(2)); }); });
(void)({ const Value t9877 = ({ const Value t9876 = TX(82); set(c2_11426, NM(157), t9876, SITE(6458)); t9876; }); set(c2_11426, NM(156), t9877, SITE(6459)); t9877; });
Value al_11482 = get(c2_11426, NM(45), SITE(6460));
if (truthy(({ const bool t9878 = step4_11446; !t9878 ? Value(t9878) : get(q2_11432, NM(819), SITE(6461)); }))) {
(void)({ const Value t9879 = c2_11426; ({ const Value t9880[] = {Value(0.0), Value((0.035 * num(({ const Value t9881[] = {({ const Value t9882[] = {get(o_11431, NM(111), SITE(6462))}; call(G.sin3_866, undefined, t9882, uint32_t(1)); })}; call(G.abs2_870, undefined, t9881, uint32_t(1)); }))))}; invoke(t9879, NM(180), SITE(6463), t9880, uint32_t(2)); }); });
}
const Value t9883 = listOf(get(q2_11432, NM(546), SITE(6464))); Value lx2_11484 = element(t9883, 0.0); Value heel_11485 = element(t9883, 1.0); Value lt_11486 = element(t9883, 2.0); Value lcol_11487 = element(t9883, 3.0); double hipY_11488 = (num(by0_11459) - (num(b_11461) * 0.55)); Value LEG_11489 = (truthy(suit2_11448) ? get(suit2_11448, NM(776), SITE(6465)) : (truthy(chick_11434) ? TX(538) : f695(lcol_11487, o_11431)));
double L3_11491 = ((num(get(q2_11432, NM(168), SITE(6466))) / 2.0) * 0.9); Value f3_11492 = ({ const Value t9884 = get(o_11431, NM(820), SITE(6467)); truthy(t9884) ? t9884 : Value(0.0); }); Value amp_11493 = ({ const Value t9885 = get(o_11431, NM(474), SITE(6468)); !t9885.none() ? t9885 : Value(0.9); }); double rise_11494 = (less(({ const Value t9887[] = {f3_11492}; call(G.cos3_867, undefined, t9887, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t9886[] = {f3_11492}; call(G.cos3_867, undefined, t9886, uint32_t(1)); }))) * num(amp_11493))) : 1.0); Value ph1_11495 = ({ const Value t9888[] = {({ Value t9891 = ({ const Value t9889 = get(q2_11432, NM(821), SITE(6469)); truthy(t9889) ? t9889 : Value(0.1); }); add(t9891, Value((num(amp_11493) * (0.12 + (0.85 * num(({ const Value t9890[] = {f3_11492}; call(G.sin3_866, undefined, t9890, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t9892[] = {f3_11492}; call(G.sin3_866, undefined, t9892, uint32_t(1)); }))))), flare_11464}; call(G.mix3_221, undefined, t9888, uint32_t(3)); }); Value ph2_11496 = ({ const Value t9893[] = {Value(({ double t9896 = (num(({ const Value t9894 = get(q2_11432, NM(821), SITE(6470)); truthy(t9894) ? t9894 : Value(0.05); })) * 1.2); (t9896 + (num(amp_11493) * (0.05 + (0.95 * num(({ const Value t9895[] = {Value((num(f3_11492) - 0.75))}; call(G.sin3_866, undefined, t9895, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t9897[] = {Value((num(f3_11492) - 0.9))}; call(G.sin3_866, undefined, t9897, uint32_t(1)); }))))), flare_11464}; call(G.mix3_221, undefined, t9893, uint32_t(3)); }); Value S110_11497 = ({ double t9898 = (num(a2_11460) * 0.5); f696(Value(t9898), Value((num(b_11461) * 0.45)), bx2_11458, ct_11467, st4_11468, by3_11465); }); Value S210_11498 = ({ double t9899 = ((-num(a2_11460)) * 0.5); f696(Value(t9899), Value((num(b_11461) * 0.3)), bx2_11458, ct_11467, st4_11468, by3_11465); }); Value F6_11499 = ({ double t9900 = ((-num(a2_11460)) * 1.12); f696(Value(t9900), Value((num(b_11461) * 0.1)), bx2_11458, ct_11467, st4_11468, by3_11465); });


if (less(w_11444, Value(0.02), 1)) {
(void)f700(true, L3_11491, rise_11494, S110_11497, a2_11460, flare_11464, ph1_11495, ph2_11496, w_11444, b_11461, F6_11499, q2_11432, S210_11498, c2_11426, near13_11440, back5_11453, fine_11439, tipc_11454, lw_11442, al_11482, line8_11443, o_11431);
}
(void)f699(true, lx2_11484, bx2_11458, b_11461, H6_11435, legs_11470, q2_11432, a2_11460, heel_11485, by3_11465, hipY_11488, step4_11446, o_11431, crouch_11463, LEG_11489, c2_11426, lt_11486, chick_11434, m3_11433, fine_11439, ct_11467, st4_11468);
(void)f701(q2_11432, flare_11464, fly3_11445, a2_11460, b_11461, w_11444, tilt2_11466, c2_11426, name_11427, base10_11452, tipc_11454, back5_11453, near13_11440, lw_11442, bx2_11458, ct_11467, st4_11468, by3_11465, fine_11439, al_11482, line8_11443);
(void)f699(false, lx2_11484, bx2_11458, b_11461, H6_11435, legs_11470, q2_11432, a2_11460, heel_11485, by3_11465, hipY_11488, step4_11446, o_11431, crouch_11463, LEG_11489, c2_11426, lt_11486, chick_11434, m3_11433, fine_11439, ct_11467, st4_11468);
Value N1_11502 = ({ double t9901 = (num(a2_11460) * 0.62); f696(Value(t9901), Value((num(b_11461) * 0.28)), bx2_11458, ct_11467, st4_11468, by3_11465); }); double hr_11503 = ({ Value t9902 = element(get(q2_11432, NM(182), SITE(6471)), 2.0); (num(t9902) * (truthy(chick_11434) ? 1.25 : 1.0)); }); Value ends4_11504 = listed({Value((num(hx7_11476) - ((hr_11503 * 0.3) * turned3_11481))), Value((num(hy2_11477) - (hr_11503 * 0.35)))});
(void)({ const Value t9903 = c2_11426; invoke(t9903, NM(159), SITE(6472), nullptr, uint32_t(0)); });
(void)f704(a2_11460, b_11461, c2_11426, bx2_11458, ct_11467, st4_11468, by3_11465);
(void)f702(q2_11432, eat_11471, fly3_11445, N1_11502, ends4_11504, H6_11435, c2_11426, a2_11460, b_11461, bx2_11458, ct_11467, st4_11468, by3_11465);
(void)({ const Value t9904 = c2_11426; ({ const Value t9905[] = {add(hx7_11476, Value(hr_11503)), hy2_11477}; invoke(t9904, NM(166), SITE(6473), t9905, uint32_t(2)); }); });
(void)({ const Value t9906 = c2_11426; ({ const Value t9907[] = {hx7_11476, hy2_11477, Value(hr_11503), Value(0.0), Value(G.TAU16_865)}; invoke(t9906, NM(175), SITE(6474), t9907, uint32_t(5)); }); });
(void)f698(2.0, fine_11439, al_11482, c2_11426, line8_11443, lw_11442);
(void)({ const Value t9908 = c2_11426; invoke(t9908, NM(159), SITE(6475), nullptr, uint32_t(0)); });
(void)f704(a2_11460, b_11461, c2_11426, bx2_11458, ct_11467, st4_11468, by3_11465);
(void)({ const Value t9909 = breast_11456; set(c2_11426, NM(25), t9909, SITE(6476)); t9909; });
(void)({ const Value t9910 = c2_11426; invoke(t9910, NM(161), SITE(6477), nullptr, uint32_t(0)); });
(void)({ const Value t9911 = c2_11426; invoke(t9911, NM(159), SITE(6478), nullptr, uint32_t(0)); });
(void)f702(q2_11432, eat_11471, fly3_11445, N1_11502, ends4_11504, H6_11435, c2_11426, a2_11460, b_11461, bx2_11458, ct_11467, st4_11468, by3_11465);
(void)({ const Value t9913 = (truthy(get(q2_11432, NM(666), SITE(6480))) ? headc_11455 : (truthy(({ const Value t9912 = get(q2_11432, NM(822), SITE(6479)); truthy(t9912) ? t9912 : element(C5_11450, 4.0); })) ? headc_11455 : base10_11452)); set(c2_11426, NM(25), t9913, SITE(6481)); t9913; });
(void)({ const Value t9914 = c2_11426; invoke(t9914, NM(161), SITE(6482), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9915 = get(q2_11432, NM(666), SITE(6483)); !truthy(t9915) ? t9915 : Value(fine_11439); }))) {
{
(void)({ const Value t9916 = c2_11426; invoke(t9916, NM(159), SITE(6484), nullptr, uint32_t(0)); });
Value p_11577 = ({ double t9917 = (num(a2_11460) * 0.72); f696(Value(t9917), Value((num(b_11461) * 0.5)), bx2_11458, ct_11467, st4_11468, by3_11465); });
(void)({ const Value t9918 = c2_11426; ({ const Value t9919[] = {element(p_11577, 0.0), element(p_11577, 1.0), Value((num(b_11461) * 0.42)), Value((num(b_11461) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU16_865)}; invoke(t9918, NM(160), SITE(6485), t9919, uint32_t(7)); }); });
(void)({ const Value t9921 = (truthy(get(q2_11432, NM(748), SITE(6486))) ? base10_11452 : ({ const Value t9920[] = {back5_11453, TX(539), Value(0.15)}; call(G.blend3_880, undefined, t9920, uint32_t(3)); })); set(c2_11426, NM(25), t9921, SITE(6487)); t9921; });
(void)({ const Value t9922 = c2_11426; invoke(t9922, NM(161), SITE(6488), nullptr, uint32_t(0)); });
}
}
if (fine_11439) {
{
Value G16_11578 = ({ const Value t9923 = c2_11426; ({ const Value t9924[] = {Value(0.0), add(Value(by3_11465), b_11461), Value(0.0), Value((by3_11465 - num(b_11461)))}; invoke(t9923, NM(265), SITE(6489), t9924, uint32_t(4)); }); });
(void)({ const Value t9925 = G16_11578; ({ const Value t9926[] = {Value(0.0), TX(531)}; invoke(t9925, NM(43), SITE(6490), t9926, uint32_t(2)); }); });
(void)({ const Value t9927 = G16_11578; ({ const Value t9928[] = {Value(0.5), TX(462)}; invoke(t9927, NM(43), SITE(6491), t9928, uint32_t(2)); }); });
(void)({ const Value t9929 = G16_11578; ({ const Value t9930[] = {Value(1.0), TX(463)}; invoke(t9929, NM(43), SITE(6492), t9930, uint32_t(2)); }); });
(void)({ const Value t9931 = c2_11426; invoke(t9931, NM(159), SITE(6493), nullptr, uint32_t(0)); });
(void)f704(a2_11460, b_11461, c2_11426, bx2_11458, ct_11467, st4_11468, by3_11465);
(void)({ const Value t9932 = G16_11578; set(c2_11426, NM(25), t9932, SITE(6494)); t9932; });
(void)({ const Value t9933 = c2_11426; invoke(t9933, NM(161), SITE(6495), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9934 = get(q2_11432, NM(748), SITE(6496)); !truthy(t9934) ? t9934 : Value(!truthy(w_11444)); }))) {
{
(void)({ const Value t9935 = c2_11426; invoke(t9935, NM(159), SITE(6497), nullptr, uint32_t(0)); });
(void)({ const Value t9936 = c2_11426; ({ const Value t9937[] = {add(element(N1_11502, 0.0), Value(0.05)), add(element(N1_11502, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU16_865)}; invoke(t9936, NM(160), SITE(6498), t9937, uint32_t(7)); }); });
(void)({ const Value t9938 = f695(TX(540), o_11431); set(c2_11426, NM(25), t9938, SITE(6499)); t9938; });
(void)({ const Value t9939 = c2_11426; invoke(t9939, NM(161), SITE(6500), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_11444, Value(0.45), 0)) {
{
double k_11579 = (1.0 - (num(w_11444) / 0.45)); Value s1_11580 = ({ double t9940 = (num(a2_11460) * 0.55); f696(Value(t9940), Value((num(b_11461) * 0.35)), bx2_11458, ct_11467, st4_11468, by3_11465); }); Value e_11581 = ({ double t9941 = ((-num(a2_11460)) * 1.18); f696(Value(t9941), Value(((-num(b_11461)) * 0.02)), bx2_11458, ct_11467, st4_11468, by3_11465); }); Value lo_11582 = ({ double t9942 = ((-num(a2_11460)) * 0.1); f696(Value(t9942), Value(((-num(b_11461)) * 0.62)), bx2_11458, ct_11467, st4_11468, by3_11465); }); Value hi_11583 = ({ double t9943 = ((-num(a2_11460)) * 0.1); f696(Value(t9943), Value((num(b_11461) * 0.98)), bx2_11458, ct_11467, st4_11468, by3_11465); });
(void)({ const double t9944 = (num(al_11482) * k_11579); set(c2_11426, NM(45), Value(t9944), SITE(6501)); t9944; });
(void)({ const Value t9945 = c2_11426; invoke(t9945, NM(159), SITE(6502), nullptr, uint32_t(0)); });
(void)({ const Value t9946 = c2_11426; ({ Arr* t9947 = array(1); spread(t9947, s1_11580); const Value t9947r = invoke(t9946, NM(166), SITE(6503), t9947->a, uint32_t(t9947->n)); keep(t9947); t9947r; }); });
(void)({ const Value t9948[] = {c2_11426, element(hi_11583, 0.0), element(hi_11583, 1.0), e_11581}; call(G.curveTo_916, undefined, t9948, uint32_t(4)); });
(void)({ const Value t9949[] = {c2_11426, element(lo_11582, 0.0), element(lo_11582, 1.0), s1_11580}; call(G.curveTo_916, undefined, t9949, uint32_t(4)); });
(void)({ const Value t9950 = c2_11426; invoke(t9950, NM(164), SITE(6504), nullptr, uint32_t(0)); });
(void)({ const Value t9951 = back5_11453; set(c2_11426, NM(25), t9951, SITE(6505)); t9951; });
(void)({ const Value t9952 = c2_11426; invoke(t9952, NM(161), SITE(6506), nullptr, uint32_t(0)); });
if (fine_11439) {
{
(void)({ const Value t9953 = c2_11426; invoke(t9953, NM(31), SITE(6507), nullptr, uint32_t(0)); });
(void)({ const Value t9954 = c2_11426; invoke(t9954, NM(290), SITE(6508), nullptr, uint32_t(0)); });
Value d_11584 = f696(Value(((-num(a2_11460)) * 0.55)), Value(0.0), bx2_11458, ct_11467, st4_11468, by3_11465);
(void)({ const Value t9955 = c2_11426; invoke(t9955, NM(159), SITE(6509), nullptr, uint32_t(0)); });
(void)({ const Value t9956 = c2_11426; ({ Arr* t9957 = array(1); spread(t9957, d_11584); const Value t9957r = invoke(t9956, NM(166), SITE(6510), t9957->a, uint32_t(t9957->n)); keep(t9957); t9957r; }); });
(void)({ const Value t9958 = c2_11426; ({ Arr* t9959 = array(1); spread(t9959, ({ double t9960 = ((-num(a2_11460)) * 1.3); f696(Value(t9960), Value((num(b_11461) * 0.7)), bx2_11458, ct_11467, st4_11468, by3_11465); })); const Value t9959r = invoke(t9958, NM(165), SITE(6511), t9959->a, uint32_t(t9959->n)); keep(t9959); t9959r; }); });
(void)({ const Value t9961 = c2_11426; ({ Arr* t9962 = array(1); spread(t9962, ({ double t9963 = ((-num(a2_11460)) * 1.3); f696(Value(t9963), Value(((-num(b_11461)) * 0.7)), bx2_11458, ct_11467, st4_11468, by3_11465); })); const Value t9962r = invoke(t9961, NM(165), SITE(6512), t9962->a, uint32_t(t9962->n)); keep(t9962); t9962r; }); });
(void)({ const Value t9964 = c2_11426; invoke(t9964, NM(164), SITE(6513), nullptr, uint32_t(0)); });
(void)({ const Value t9965 = tipc_11454; set(c2_11426, NM(25), t9965, SITE(6514)); t9965; });
(void)({ const Value t9966 = c2_11426; invoke(t9966, NM(161), SITE(6515), nullptr, uint32_t(0)); });
if (near13_11440) {
{
(void)({ const Value t9967 = TX(541); set(c2_11426, NM(158), t9967, SITE(6516)); t9967; });
(void)({ const double t9968 = lw_11442; set(c2_11426, NM(162), Value(t9968), SITE(6517)); t9968; });
(void)({ const Value t9969 = c2_11426; invoke(t9969, NM(159), SITE(6518), nullptr, uint32_t(0)); });
for (Walk t9970(listed({Value(0.42), Value(0.12), Value((-0.16))})); t9970.next();) { Value v_11585 = t9970.now();
{
Value p_11586 = ({ double t9971 = (num(a2_11460) * 0.3); f696(Value(t9971), Value((num(b_11461) * num(v_11585))), bx2_11458, ct_11467, st4_11468, by3_11465); }); Value r_11587 = ({ double t9972 = ((-num(a2_11460)) * 0.3); f696(Value(t9972), Value((num(b_11461) * (num(v_11585) - 0.12))), bx2_11458, ct_11467, st4_11468, by3_11465); }); Value z_11588 = ({ double t9973 = ((-num(a2_11460)) * 1.05); f696(Value(t9973), Value((num(b_11461) * ((num(v_11585) * 0.25) - 0.02))), bx2_11458, ct_11467, st4_11468, by3_11465); });
(void)({ const Value t9974 = c2_11426; ({ Arr* t9975 = array(1); spread(t9975, p_11586); const Value t9975r = invoke(t9974, NM(166), SITE(6519), t9975->a, uint32_t(t9975->n)); keep(t9975); t9975r; }); });
(void)({ const Value t9976[] = {c2_11426, element(r_11587, 0.0), element(r_11587, 1.0), z_11588}; call(G.curveTo_916, undefined, t9976, uint32_t(4)); });
}
}
(void)({ const Value t9977 = c2_11426; invoke(t9977, NM(163), SITE(6520), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9978 = c2_11426; invoke(t9978, NM(38), SITE(6521), nullptr, uint32_t(0)); });
(void)f698(0.9, fine_11439, al_11482, c2_11426, line8_11443, lw_11442);
}
}
(void)({ const Value t9979 = al_11482; set(c2_11426, NM(45), t9979, SITE(6522)); t9979; });
}
}
if (truthy(({ const Value t9980 = get(q2_11432, NM(823), SITE(6523)); !truthy(t9980) ? t9980 : Value(near13_11440); }))) {
{
(void)({ const Value t9981 = TX(542); set(c2_11426, NM(25), t9981, SITE(6524)); t9981; });
(void)({ const Value t9982 = c2_11426; invoke(t9982, NM(159), SITE(6525), nullptr, uint32_t(0)); });
{ double i_11589 = 0.0;
for (; (i_11589 < 34.0); (i_11589 = (i_11589 + 1.0))) {
{
Value p_11590 = ({ double t9986 = (num(a2_11460) * ((-0.85) + (1.5 * num(({ const Value t9984[] = {Value(3.0), Value(i_11589)}; call(G.hash_224, undefined, t9984, uint32_t(2)); }))))); f696(Value(t9986), Value((num(b_11461) * ((-0.7) + (1.4 * num(({ const Value t9985[] = {Value(4.0), Value(i_11589)}; call(G.hash_224, undefined, t9985, uint32_t(2)); })))))), bx2_11458, ct_11467, st4_11468, by3_11465); });
(void)({ const Value t9987 = c2_11426; ({ const Value t9988[] = {add(element(p_11590, 0.0), Value(0.007)), element(p_11590, 1.0)}; invoke(t9987, NM(166), SITE(6526), t9988, uint32_t(2)); }); });
(void)({ const Value t9989 = c2_11426; ({ const Value t9990[] = {element(p_11590, 0.0), element(p_11590, 1.0), Value(0.007), Value(0.0), Value(G.TAU16_865)}; invoke(t9989, NM(175), SITE(6527), t9990, uint32_t(5)); }); });
}
} }
(void)({ const Value t9991 = c2_11426; invoke(t9991, NM(161), SITE(6528), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9993 = ({ const Value t9992 = get(q2_11432, NM(824), SITE(6529)); truthy(t9992) ? t9992 : get(q2_11432, NM(801), SITE(6530)); }); !truthy(t9993) ? t9993 : Value(near13_11440); }))) {
{
(void)({ const Value t9994 = TX(543); set(c2_11426, NM(158), t9994, SITE(6531)); t9994; });
(void)({ const double t9995 = 0.008; set(c2_11426, NM(162), Value(t9995), SITE(6532)); t9995; });
(void)({ const Value t9996 = c2_11426; invoke(t9996, NM(159), SITE(6533), nullptr, uint32_t(0)); });
{ double i_11591 = 0.0;
for (; (i_11591 < 12.0); (i_11591 = (i_11591 + 1.0))) {
{
Value p_11592 = ({ double t10000 = (num(a2_11460) * ((-0.6) + (1.1 * num(({ const Value t9998[] = {Value(3.0), Value(i_11591)}; call(G.hash_224, undefined, t9998, uint32_t(2)); }))))); f696(Value(t10000), Value((num(b_11461) * ((-0.3) + (0.8 * num(({ const Value t9999[] = {Value(4.0), Value(i_11591)}; call(G.hash_224, undefined, t9999, uint32_t(2)); })))))), bx2_11458, ct_11467, st4_11468, by3_11465); });
(void)({ const Value t10001 = c2_11426; ({ const Value t10002[] = {element(p_11592, 0.0), element(p_11592, 1.0)}; invoke(t10001, NM(166), SITE(6534), t10002, uint32_t(2)); }); });
(void)({ const Value t10003 = c2_11426; ({ const Value t10004[] = {Value((num(element(p_11592, 0.0)) - 0.02)), Value((num(element(p_11592, 1.0)) - 0.004))}; invoke(t10003, NM(165), SITE(6535), t10004, uint32_t(2)); }); });
}
} }
(void)({ const Value t10005 = c2_11426; invoke(t10005, NM(163), SITE(6536), nullptr, uint32_t(0)); });
}
}
Value hd_11507 = ha_11478;
(void)({ const Value t10006 = c2_11426; invoke(t10006, NM(31), SITE(6537), nullptr, uint32_t(0)); });
(void)({ const Value t10007 = c2_11426; ({ const Value t10008[] = {hx7_11476, hy2_11477}; invoke(t10007, NM(180), SITE(6538), t10008, uint32_t(2)); }); });
(void)({ const Value t10009 = c2_11426; ({ const Value t10010[] = {Value(turned3_11481), Value(1.0)}; invoke(t10009, NM(155), SITE(6539), t10010, uint32_t(2)); }); });
(void)({ const Value t10011 = c2_11426; ({ const Value t10012[] = {hd_11507}; invoke(t10011, NM(556), SITE(6540), t10012, uint32_t(1)); }); });
const Value t10013 = listOf(get(q2_11432, NM(818), SITE(6541))); Value bl0_11508 = element(t10013, 0.0); Value bh_11509 = element(t10013, 1.0); Value bk_11510 = element(t10013, 2.0); Value bc_11511 = element(t10013, 3.0); Value bl_11512 = (truthy(chick_11434) ? Value((num(bl0_11508) * 1.4)) : bl0_11508); Value BC_11513 = (truthy(suit2_11448) ? ({ const Value t10014[] = {f695(bc_11511, o_11431), TX(544), Value(0.1)}; call(G.blend3_880, undefined, t10014, uint32_t(3)); }) : (truthy(chick_11434) ? TX(545) : f695(bc_11511, o_11431))); double X02_11514 = (hr_11503 * 0.72);
(void)({ const Value t10015 = c2_11426; invoke(t10015, NM(159), SITE(6542), nullptr, uint32_t(0)); });
if (equal(bk_11510, TX(546))) {
{
(void)({ const Value t10016 = c2_11426; ({ const Value t10017[] = {Value(X02_11514), Value((num(bh_11509) * 0.7))}; invoke(t10016, NM(166), SITE(6543), t10017, uint32_t(2)); }); });
(void)({ const Value t10018 = c2_11426; ({ const Value t10019[] = {add(Value(X02_11514), bl_11512), Value(((-num(bh_11509)) * 0.15))}; invoke(t10018, NM(165), SITE(6544), t10019, uint32_t(2)); }); });
(void)({ const Value t10020 = c2_11426; ({ const Value t10021[] = {Value(X02_11514), Value(((-num(bh_11509)) * 0.7))}; invoke(t10020, NM(165), SITE(6545), t10021, uint32_t(2)); }); });
}
}
if (equal(bk_11510, TX(547))) {
{
(void)({ const Value t10022 = c2_11426; ({ const Value t10023[] = {Value(X02_11514), Value((num(bh_11509) * 0.5))}; invoke(t10022, NM(166), SITE(6546), t10023, uint32_t(2)); }); });
(void)({ const Value t10024 = c2_11426; ({ const Value t10025[] = {Value((X02_11514 + (num(bl_11512) * 0.8))), Value((num(bh_11509) * 0.55)), add(Value(X02_11514), bl_11512), Value(((-num(bh_11509)) * 0.35))}; invoke(t10024, NM(212), SITE(6547), t10025, uint32_t(4)); }); });
(void)({ const Value t10026 = c2_11426; ({ const Value t10027[] = {Value((X02_11514 + (num(bl_11512) * 0.8))), Value(((-num(bh_11509)) * 0.4))}; invoke(t10026, NM(165), SITE(6548), t10027, uint32_t(2)); }); });
(void)({ const Value t10028 = c2_11426; ({ const Value t10029[] = {Value((X02_11514 + (num(bl_11512) * 0.7))), Value(((-num(bh_11509)) * 0.7))}; invoke(t10028, NM(165), SITE(6549), t10029, uint32_t(2)); }); });
(void)({ const Value t10030 = c2_11426; ({ const Value t10031[] = {Value(X02_11514), Value(((-num(bh_11509)) * 0.5))}; invoke(t10030, NM(165), SITE(6550), t10031, uint32_t(2)); }); });
}
}
if (equal(bk_11510, TX(478))) {
{
(void)({ const Value t10032 = c2_11426; ({ const Value t10033[] = {Value((X02_11514 * 0.8)), Value((num(bh_11509) * 0.75))}; invoke(t10032, NM(166), SITE(6551), t10033, uint32_t(2)); }); });
(void)({ const Value t10034 = c2_11426; ({ const Value t10035[] = {Value((X02_11514 + (num(bl_11512) * 1.1))), Value((num(bh_11509) * 0.8)), Value((X02_11514 + (num(bl_11512) * 0.85))), Value(((-num(bh_11509)) * 0.95))}; invoke(t10034, NM(212), SITE(6552), t10035, uint32_t(4)); }); });
(void)({ const Value t10036 = c2_11426; ({ const Value t10037[] = {Value((X02_11514 + (num(bl_11512) * 0.5))), Value(((-num(bh_11509)) * 0.3))}; invoke(t10036, NM(165), SITE(6553), t10037, uint32_t(2)); }); });
(void)({ const Value t10038 = c2_11426; ({ const Value t10039[] = {Value((X02_11514 * 0.8)), Value(((-num(bh_11509)) * 0.6))}; invoke(t10038, NM(165), SITE(6554), t10039, uint32_t(2)); }); });
}
}
if (equal(bk_11510, TX(548))) {
{
(void)({ const Value t10040 = c2_11426; ({ const Value t10041[] = {Value(X02_11514), Value((num(bh_11509) * 0.6))}; invoke(t10040, NM(166), SITE(6555), t10041, uint32_t(2)); }); });
(void)({ const Value t10042 = c2_11426; ({ const Value t10043[] = {add(Value(X02_11514), bl_11512), Value(((-num(bh_11509)) * 0.3))}; invoke(t10042, NM(165), SITE(6556), t10043, uint32_t(2)); }); });
(void)({ const Value t10044 = c2_11426; ({ const Value t10045[] = {Value(X02_11514), Value(((-num(bh_11509)) * 0.6))}; invoke(t10044, NM(165), SITE(6557), t10045, uint32_t(2)); }); });
}
}
if (equal(bk_11510, TX(549))) {
{
(void)({ const Value t10046 = c2_11426; ({ const Value t10047[] = {Value((X02_11514 * 0.9)), Value((num(bh_11509) * 0.7))}; invoke(t10046, NM(166), SITE(6558), t10047, uint32_t(2)); }); });
(void)({ const Value t10048 = c2_11426; ({ const Value t10049[] = {Value((X02_11514 + (num(bl_11512) * 0.7))), Value((num(bh_11509) * 0.8)), add(Value(X02_11514), bl_11512), Value(((-num(bl_11512)) * 0.42))}; invoke(t10048, NM(212), SITE(6559), t10049, uint32_t(4)); }); });
(void)({ const Value t10050 = c2_11426; ({ const Value t10051[] = {Value((X02_11514 + (num(bl_11512) * 0.5))), Value(((-num(bh_11509)) * 0.4)), Value((X02_11514 * 0.9)), Value(((-num(bh_11509)) * 0.7))}; invoke(t10050, NM(212), SITE(6560), t10051, uint32_t(4)); }); });
}
}
if (equal(bk_11510, TX(162))) {
{
(void)({ const Value t10052 = c2_11426; ({ const Value t10053[] = {Value((X02_11514 * 0.85)), Value((num(bh_11509) * 0.75))}; invoke(t10052, NM(166), SITE(6561), t10053, uint32_t(2)); }); });
(void)({ const Value t10054 = c2_11426; ({ const Value t10055[] = {Value((X02_11514 + (num(bl_11512) * 0.4))), Value(((-num(bh_11509)) * 0.05)), add(Value(X02_11514), bl_11512), Value((num(bh_11509) * 0.02))}; invoke(t10054, NM(212), SITE(6562), t10055, uint32_t(4)); }); });
(void)({ const Value t10056 = c2_11426; ({ const Value t10057[] = {Value((X02_11514 + (num(bl_11512) * 1.12))), Value(((-num(bh_11509)) * 0.4)), Value((X02_11514 + (num(bl_11512) * 0.9))), Value(((-num(bh_11509)) * 0.5))}; invoke(t10056, NM(212), SITE(6563), t10057, uint32_t(4)); }); });
(void)({ const Value t10058 = c2_11426; ({ const Value t10059[] = {Value((X02_11514 * 0.85)), Value(((-num(bh_11509)) * 0.65))}; invoke(t10058, NM(165), SITE(6564), t10059, uint32_t(2)); }); });
}
}
if (equal(bk_11510, TX(550))) {
{
double d_11593 = (((-0.62) * (1.0 - num(fly3_11445))) - 0.18);
(void)({ const Value t10060 = c2_11426; ({ const Value t10061[] = {Value((d_11593 * (truthy(eat_11471) ? 0.3 : 1.0)))}; invoke(t10060, NM(556), SITE(6565), t10061, uint32_t(1)); }); });
(void)({ const Value t10062 = c2_11426; ({ const Value t10063[] = {Value((X02_11514 * 0.6)), Value((num(bh_11509) * 0.5))}; invoke(t10062, NM(166), SITE(6566), t10063, uint32_t(2)); }); });
(void)({ const Value t10064 = c2_11426; ({ const Value t10065[] = {add(Value(X02_11514), bl_11512), Value((num(bh_11509) * 0.1))}; invoke(t10064, NM(165), SITE(6567), t10065, uint32_t(2)); }); });
(void)({ const Value t10066 = c2_11426; ({ const Value t10067[] = {Value((X02_11514 + (num(bl_11512) * 1.02))), Value(((-num(bh_11509)) * 0.3))}; invoke(t10066, NM(165), SITE(6568), t10067, uint32_t(2)); }); });
(void)({ const Value t10068 = c2_11426; ({ const Value t10069[] = {Value((X02_11514 + (num(bl_11512) * 0.35))), Value(((-num(bh_11509)) * 1.5)), Value((X02_11514 * 0.4)), Value(((-num(bh_11509)) * 0.9))}; invoke(t10068, NM(212), SITE(6569), t10069, uint32_t(4)); }); });
}
}
(void)({ const Value t10070 = c2_11426; invoke(t10070, NM(164), SITE(6570), nullptr, uint32_t(0)); });
(void)f698(1.7, fine_11439, al_11482, c2_11426, line8_11443, lw_11442);
(void)({ const Value t10071 = BC_11513; set(c2_11426, NM(25), t10071, SITE(6571)); t10071; });
(void)({ const Value t10072 = c2_11426; invoke(t10072, NM(161), SITE(6572), nullptr, uint32_t(0)); });
if ((near13_11440 && !equal(bk_11510, TX(546)))) {
{
(void)({ const Value t10073 = c2_11426; invoke(t10073, NM(159), SITE(6573), nullptr, uint32_t(0)); });
(void)({ const Value t10074 = c2_11426; ({ const Value t10075[] = {Value(X02_11514), Value(((-num(bh_11509)) * 0.05))}; invoke(t10074, NM(166), SITE(6574), t10075, uint32_t(2)); }); });
if (equal(bk_11510, TX(549))) {
(void)({ const Value t10076 = c2_11426; ({ const Value t10077[] = {Value((X02_11514 + (num(bl_11512) * 0.6))), Value((num(bh_11509) * 0.15)), Value((X02_11514 + (num(bl_11512) * 0.95))), Value(((-num(bl_11512)) * 0.36))}; invoke(t10076, NM(212), SITE(6575), t10077, uint32_t(4)); }); });
} else {
(void)({ const Value t10078 = c2_11426; ({ const Value t10079[] = {Value((X02_11514 + (num(bl_11512) * 0.9))), Value(((-num(bh_11509)) * 0.2))}; invoke(t10078, NM(165), SITE(6576), t10079, uint32_t(2)); }); });
}
(void)({ const Value t10080 = TX(551); set(c2_11426, NM(158), t10080, SITE(6577)); t10080; });
(void)({ const double t10081 = (lw_11442 * 0.9); set(c2_11426, NM(162), Value(t10081), SITE(6578)); t10081; });
(void)({ const Value t10082 = c2_11426; invoke(t10082, NM(163), SITE(6579), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_11510, TX(547)) && near13_11440)) {
{
(void)({ const Value t10083 = c2_11426; invoke(t10083, NM(159), SITE(6580), nullptr, uint32_t(0)); });
(void)({ const Value t10084 = c2_11426; ({ const Value t10085[] = {Value((X02_11514 + (num(bl_11512) * 0.74))), Value(((-num(bh_11509)) * 0.4)), Value((num(bh_11509) * 0.22)), Value(0.0), Value(G.TAU16_865)}; invoke(t10084, NM(175), SITE(6581), t10085, uint32_t(5)); }); });
(void)({ const Value t10086 = f695(TX(552), o_11431); set(c2_11426, NM(25), t10086, SITE(6582)); t10086; });
(void)({ const Value t10087 = c2_11426; invoke(t10087, NM(161), SITE(6583), nullptr, uint32_t(0)); });
}
}
if (equal(bk_11510, TX(550))) {
(void)({ const Value t10088 = c2_11426; ({ const Value t10089[] = {Value(({ double t10090 = (-(((-0.62) * (1.0 - num(fly3_11445))) - 0.18)); (t10090 * (truthy(eat_11471) ? 0.3 : 1.0)); }))}; invoke(t10088, NM(556), SITE(6584), t10089, uint32_t(1)); }); });
}
(void)({ const Value t10091 = c2_11426; invoke(t10091, NM(159), SITE(6585), nullptr, uint32_t(0)); });
(void)({ const Value t10092 = c2_11426; ({ const Value t10093[] = {Value(((-hr_11503) * 0.05)), Value(0.0), Value((hr_11503 * 1.06)), Value((hr_11503 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t10092, NM(160), SITE(6586), t10093, uint32_t(7)); }); });
(void)({ const Value t10094 = headc_11455; set(c2_11426, NM(25), t10094, SITE(6587)); t10094; });
(void)({ const Value t10095 = c2_11426; invoke(t10095, NM(161), SITE(6588), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10096 = get(q2_11432, NM(644), SITE(6589)); !truthy(t10096) ? t10096 : Value(near13_11440); }))) {
{
(void)({ const Value t10097 = c2_11426; invoke(t10097, NM(159), SITE(6590), nullptr, uint32_t(0)); });
(void)({ const Value t10098 = c2_11426; ({ const Value t10099[] = {Value((hr_11503 * 0.35)), Value(((-hr_11503) * 0.05)), Value((hr_11503 * 0.5)), Value((hr_11503 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t10098, NM(160), SITE(6591), t10099, uint32_t(7)); }); });
(void)({ const Value t10100 = f695(TX(553), o_11431); set(c2_11426, NM(25), t10100, SITE(6592)); t10100; });
(void)({ const Value t10101 = c2_11426; invoke(t10101, NM(161), SITE(6593), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11432, NM(596), SITE(6594)))) {
{
(void)({ const Value t10102 = c2_11426; invoke(t10102, NM(159), SITE(6595), nullptr, uint32_t(0)); });
(void)({ const Value t10103 = c2_11426; ({ const Value t10104[] = {Value((hr_11503 * 0.25)), Value((hr_11503 * 0.5)), Value((hr_11503 * 0.75)), Value((hr_11503 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU16_865)}; invoke(t10103, NM(160), SITE(6596), t10104, uint32_t(7)); }); });
(void)({ const Value t10105 = f695(get(q2_11432, NM(596), SITE(6597)), o_11431); set(c2_11426, NM(25), t10105, SITE(6598)); t10105; });
(void)({ const Value t10106 = c2_11426; invoke(t10106, NM(161), SITE(6599), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10108 = ({ const Value t10107 = get(q2_11432, NM(812), SITE(6600)); !truthy(t10107) ? t10107 : Value(!truthy(chick_11434)); }); !truthy(t10108) ? t10108 : Value(fine_11439); }))) {
{
bool rooster2_11594 = less(sexy_11447, Value(0.25), 0); double z_11595 = (rooster2_11594 ? 1.5 : 0.85);
(void)({ const Value t10109 = f695(TX(554), o_11431); set(c2_11426, NM(25), t10109, SITE(6601)); t10109; });
(void)({ const Value t10110 = c2_11426; invoke(t10110, NM(159), SITE(6602), nullptr, uint32_t(0)); });
for (Walk t10111(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t10111.next();) { const Value t10112 = listOf(t10111.now()); Value X_11596 = element(t10112, 0.0); Value Y_11597 = element(t10112, 1.0); Value r_11598 = element(t10112, 2.0);
{
(void)({ const Value t10113 = c2_11426; ({ const Value t10114[] = {Value(({ double t10115 = (num(X_11596) * hr_11503); (t10115 + ((num(r_11598) * hr_11503) * z_11595)); })), Value(((num(Y_11597) * hr_11503) * (0.9 + (z_11595 * 0.1))))}; invoke(t10113, NM(166), SITE(6603), t10114, uint32_t(2)); }); });
(void)({ const Value t10116 = c2_11426; ({ const Value t10117[] = {Value((num(X_11596) * hr_11503)), Value(((num(Y_11597) * hr_11503) * (0.9 + (z_11595 * 0.1)))), Value(((num(r_11598) * hr_11503) * z_11595)), Value(0.0), Value(G.TAU16_865)}; invoke(t10116, NM(175), SITE(6604), t10117, uint32_t(5)); }); });
}
}
(void)({ const Value t10118 = c2_11426; ({ const Value t10119[] = {Value((hr_11503 * 0.85)), Value(((-hr_11503) * 0.85)), Value(((hr_11503 * 0.28) * z_11595)), Value(((hr_11503 * 0.45) * z_11595)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t10118, NM(160), SITE(6605), t10119, uint32_t(7)); }); });
(void)({ const Value t10120 = c2_11426; invoke(t10120, NM(161), SITE(6606), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10121 = get(q2_11432, NM(825), SITE(6607)); !truthy(t10121) ? t10121 : Value(fine_11439); }))) {
{
(void)({ const Value t10122 = f695(TX(555), o_11431); set(c2_11426, NM(25), t10122, SITE(6608)); t10122; });
(void)({ const Value t10123 = c2_11426; invoke(t10123, NM(159), SITE(6609), nullptr, uint32_t(0)); });
(void)({ const Value t10124 = c2_11426; ({ const Value t10125[] = {Value((hr_11503 * 0.5)), Value(((-hr_11503) * 1.1)), Value((hr_11503 * 0.3)), Value((hr_11503 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t10124, NM(160), SITE(6610), t10125, uint32_t(7)); }); });
(void)({ const Value t10126 = c2_11426; invoke(t10126, NM(161), SITE(6611), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10127 = get(q2_11432, NM(562), SITE(6612)); !truthy(t10127) ? t10127 : Value(fine_11439); }))) {
{
(void)({ const Value t10128 = c2_11426; invoke(t10128, NM(159), SITE(6613), nullptr, uint32_t(0)); });
(void)({ const Value t10129 = c2_11426; ({ const Value t10130[] = {Value((hr_11503 * 0.3)), Value((hr_11503 * 0.85))}; invoke(t10129, NM(166), SITE(6614), t10130, uint32_t(2)); }); });
(void)({ const Value t10131 = c2_11426; ({ const Value t10132[] = {Value((-hr_11503)), Value((hr_11503 * 1.3)), Value(((-hr_11503) * 2.4)), Value((hr_11503 * (truthy(get(q2_11432, NM(824), SITE(6615))) ? 1.3 : 0.35)))}; invoke(t10131, NM(212), SITE(6616), t10132, uint32_t(4)); }); });
(void)({ const Value t10133 = c2_11426; ({ const Value t10134[] = {Value(((-hr_11503) * 1.2)), Value((hr_11503 * 0.5)), Value(((-hr_11503) * 0.6)), Value((hr_11503 * 0.3))}; invoke(t10133, NM(212), SITE(6617), t10134, uint32_t(4)); }); });
(void)({ const Value t10135 = c2_11426; invoke(t10135, NM(164), SITE(6618), nullptr, uint32_t(0)); });
(void)({ const Value t10136 = (truthy(get(q2_11432, NM(824), SITE(6619))) ? back5_11453 : tipc_11454); set(c2_11426, NM(25), t10136, SITE(6620)); t10136; });
(void)({ const Value t10137 = c2_11426; invoke(t10137, NM(161), SITE(6621), nullptr, uint32_t(0)); });
}
}
if (fine_11439) {
{
double X_11599 = (hr_11503 * 0.32); double Y_11600 = (hr_11503 * 0.18); Value r_11601 = ({ const Value t10138[] = {Value((hr_11503 * (truthy(chick_11434) ? 0.22 : 0.17))), Value((0.55 / m3_11433))}; call(G.max3_869, undefined, t10138, uint32_t(2)); });
if (((Jmod(({ double t10139 = (num(T4_11438) * 0.31); (t10139 + (num(id_11437) * 0.211)); }), 1.0) < 0.025) && near13_11440)) {
{
(void)({ const Value t10140 = c2_11426; invoke(t10140, NM(159), SITE(6622), nullptr, uint32_t(0)); });
(void)({ const Value t10141 = c2_11426; ({ const Value t10142[] = {Value((X_11599 - num(r_11601))), Value(Y_11600)}; invoke(t10141, NM(166), SITE(6623), t10142, uint32_t(2)); }); });
(void)({ const Value t10143 = c2_11426; ({ const Value t10144[] = {add(Value(X_11599), r_11601), Value(Y_11600)}; invoke(t10143, NM(165), SITE(6624), t10144, uint32_t(2)); }); });
(void)({ const Value t10145 = out10_11457; set(c2_11426, NM(158), t10145, SITE(6625)); t10145; });
(void)({ const double t10146 = (num(r_11601) * 0.6); set(c2_11426, NM(162), Value(t10146), SITE(6626)); t10146; });
(void)({ const Value t10147 = c2_11426; invoke(t10147, NM(163), SITE(6627), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_11441) {
{
(void)({ const Value t10148 = c2_11426; invoke(t10148, NM(159), SITE(6628), nullptr, uint32_t(0)); });
(void)({ const Value t10149 = c2_11426; ({ const Value t10150[] = {Value(X_11599), Value(Y_11600), Value((num(r_11601) * 1.45)), Value(0.0), Value(G.TAU16_865)}; invoke(t10149, NM(175), SITE(6629), t10150, uint32_t(5)); }); });
(void)({ const Value t10152 = (truthy(({ const Value t10151 = get(q2_11432, NM(826), SITE(6630)); truthy(t10151) ? t10151 : get(q2_11432, NM(822), SITE(6631)); })) ? f695(TX(556), o_11431) : TX(557)); set(c2_11426, NM(25), t10152, SITE(6632)); t10152; });
(void)({ const Value t10153 = c2_11426; invoke(t10153, NM(161), SITE(6633), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10154 = c2_11426; invoke(t10154, NM(159), SITE(6634), nullptr, uint32_t(0)); });
(void)({ const Value t10155 = c2_11426; ({ const Value t10156[] = {Value(X_11599), Value(Y_11600), r_11601, Value(0.0), Value(G.TAU16_865)}; invoke(t10155, NM(175), SITE(6635), t10156, uint32_t(5)); }); });
(void)({ const Value t10157 = TX(558); set(c2_11426, NM(25), t10157, SITE(6636)); t10157; });
(void)({ const Value t10158 = c2_11426; invoke(t10158, NM(161), SITE(6637), nullptr, uint32_t(0)); });
if (close3_11441) {
{
(void)({ const Value t10159 = c2_11426; invoke(t10159, NM(159), SITE(6638), nullptr, uint32_t(0)); });
(void)({ const Value t10160 = c2_11426; ({ const Value t10161[] = {Value((X_11599 + (num(r_11601) * 0.35))), Value((Y_11600 + (num(r_11601) * 0.35))), Value((num(r_11601) * 0.32)), Value(0.0), Value(G.TAU16_865)}; invoke(t10160, NM(175), SITE(6639), t10161, uint32_t(5)); }); });
(void)({ const Value t10162 = TX(559); set(c2_11426, NM(25), t10162, SITE(6640)); t10162; });
(void)({ const Value t10163 = c2_11426; invoke(t10163, NM(161), SITE(6641), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_11448)) {
{
Value r_11602 = ({ const Value t10164[] = {Value((hr_11503 * 1.6)), Value((num(add(Value(X02_11514), bl_11512)) * 0.8))}; call(G.max3_869, undefined, t10164, uint32_t(2)); });
(void)({ const Value t10165 = c2_11426; invoke(t10165, NM(159), SITE(6642), nullptr, uint32_t(0)); });
(void)({ const Value t10166 = c2_11426; ({ const Value t10167[] = {Value((num(bl_11512) * 0.3)), Value(0.0), r_11602, Value(0.0), Value(G.TAU16_865)}; invoke(t10166, NM(175), SITE(6643), t10167, uint32_t(5)); }); });
(void)({ const Value t10168 = TX(520); set(c2_11426, NM(25), t10168, SITE(6644)); t10168; });
(void)({ const Value t10169 = c2_11426; invoke(t10169, NM(161), SITE(6645), nullptr, uint32_t(0)); });
(void)({ const Value t10170 = TX(323); set(c2_11426, NM(158), t10170, SITE(6646)); t10170; });
(void)({ const Value t10172 = ({ const Value t10171[] = {Value(0.01), Value((0.8 / m3_11433))}; call(G.max3_869, undefined, t10171, uint32_t(2)); }); set(c2_11426, NM(162), t10172, SITE(6647)); t10172; });
(void)({ const Value t10173 = c2_11426; invoke(t10173, NM(163), SITE(6648), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10174 = c2_11426; invoke(t10174, NM(38), SITE(6649), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10175 = suit2_11448; !truthy(t10175) ? t10175 : Value(!truthy(w_11444)); }))) {
{
Value p_11603 = ({ double t10176 = ((-num(a2_11460)) * 0.4); f696(Value(t10176), Value((num(b_11461) * 0.9)), bx2_11458, ct_11467, st4_11468, by3_11465); }); Value r_11604 = ({ double t10177 = (num(a2_11460) * 0.15); f696(Value(t10177), Value((num(b_11461) * 1.0)), bx2_11458, ct_11467, st4_11468, by3_11465); });
(void)({ const Value t10178 = c2_11426; invoke(t10178, NM(159), SITE(6650), nullptr, uint32_t(0)); });
(void)({ const Value t10179 = c2_11426; ({ Arr* t10180 = array(1); spread(t10180, p_11603); const Value t10180r = invoke(t10179, NM(166), SITE(6651), t10180->a, uint32_t(t10180->n)); keep(t10180); t10180r; }); });
(void)({ const Value t10181 = c2_11426; ({ Arr* t10182 = array(1); spread(t10182, r_11604); const Value t10182r = invoke(t10181, NM(165), SITE(6652), t10182->a, uint32_t(t10182->n)); keep(t10182); t10182r; }); });
(void)({ const Value t10183 = get(suit2_11448, NM(147), SITE(6653)); set(c2_11426, NM(158), t10183, SITE(6654)); t10183; });
(void)({ const double t10184 = ((0.05 * num(H6_11435)) + 0.01); set(c2_11426, NM(162), Value(t10184), SITE(6655)); t10184; });
(void)({ const Value t10185 = c2_11426; invoke(t10185, NM(163), SITE(6656), nullptr, uint32_t(0)); });
}
}
if (less(w_11444, Value(0.02), 1)) {
(void)f700(false, L3_11491, rise_11494, S110_11497, a2_11460, flare_11464, ph1_11495, ph2_11496, w_11444, b_11461, F6_11499, q2_11432, S210_11498, c2_11426, near13_11440, back5_11453, fine_11439, tipc_11454, lw_11442, al_11482, line8_11443, o_11431);
}
(void)({ const Value t10186 = c2_11426; invoke(t10186, NM(38), SITE(6657), nullptr, uint32_t(0)); });
return undefined;
}
// at14 30864
Value f842(Value X_12594, Value z_12595, Value PX_12571, Value PY_12572, Value world_12567) { 
return listed({({ const Value t13214[] = {X_12594, z_12595}; call(PX_12571, undefined, t13214, uint32_t(2)); }), ({ const Value t13215[] = {({ const Value t13216 = world_12567; ({ const Value t13217[] = {X_12594}; invoke(t13216, NM(40), SITE(8508), t13217, uint32_t(1)); }); }), z_12595}; call(PY_12572, undefined, t13215, uint32_t(2)); })});
}
// function 30991
Value w874(const Call& c) { Globals& G = *now_; (void)c;   const Value r_12634 = c.fn->held_()[0]; const Value look7_12632 = c.fn->held_()[1]; const Value kinds4_12639 = c.fn->held_()[2]; const Value K_12620 = c.fn->held_()[3]; const Value i_12621 = c.fn->held_()[4]; const Value box10_12630 = c.fn->held_()[5]; const Value out10_12631 = c.fn->held_()[6]; const Value c2_12622 = c.fn->held_()[7]; const Value ink_12629 = c.fn->held_()[8];  Value x_12692 = c[0]; Value q2_12693 = c[1]; 
if (({ Value t13401 = f850(add(Value(50.0), q2_12693), i_12621); less(t13401, ({ const Value t13400 = get(look7_12632, NM(895), SITE(8605)); truthy(t13400) ? t13400 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t13403 = listOf(element(kinds4_12639, double(i32(({ Value t13402 = f850(add(Value(60.0), q2_12693), i_12621); (num(t13402) * num(lengthOf(kinds4_12639, SITE(8606)))); })) | i32(0.0)))); Value name_12694 = element(t13403, 0.0); Value lo_12695 = element(t13403, 1.0); Value hi_12696 = element(t13403, 2.0); Value h4_12697 = ({ const Value t13404[] = {({ const Value t13405[] = {lo_12695, hi_12696, f850(add(Value(70.0), q2_12693), i_12621)}; call(G.mix3_221, undefined, t13405, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_220, undefined, t13404, uint32_t(3)); }); Value X_12698 = add(x_12692, Value((1.6 * (num(f850(add(Value(80.0), q2_12693), i_12621)) - 0.5)))); double z_12699 = (27.2 - (1.2 * num(f850(add(Value(90.0), q2_12693), i_12621))));
double e_12700 = (num(h4_12697) * num(({ const Value t13406[] = {get(K_12620, NM(275), SITE(8607)), name_12694}; call(G.reach3_1096, undefined, t13406, uint32_t(2)); })));
(void)({ Value t13407 = add(TX(256), q2_12693); double t13408 = (num(X_12698) - e_12700); Value t13409 = add(X_12698, Value(e_12700)); double t13410 = (num(h4_12697) * 1.25); f853(t13407, Value(z_12699), t13408, t13409, t13410, Value(function(w875, "", 2, {name_12694, X_12698, h4_12697, q2_12693, i_12621}, 2)), MISSING, box10_12630, out10_12631, c2_12622, K_12620, i_12621, ink_12629); });
return undefined;
}
// fill 31052
Value f882(Value list5_12767, Value col_12768, double al_12769, Value c2_12722, Value K_12716, Value X_12730, Value Y_12731, double T4_12727, Value css12_12723) { if (missing(al_12769)) al_12769 = 1.0; 
if ((!truthy(({ Value t13533; t13533 = ({ const Value t13534 = list5_12767; if (t13534.none()) goto L13532; lengthOf(t13534, SITE(8703)); }); L13532: t13533; })) || (al_12769 < 0.02))) {
return undefined;
}
(void)({ const Value t13535 = c2_12722; invoke(t13535, NM(159), SITE(8704), nullptr, uint32_t(0)); });
for (Walk t13536(list5_12767); t13536.next();) { Value q2_12770 = t13536.now();
(void)({ const Value t13537 = K_12716; ({ const Value t13538[] = {c2_12722, q2_12770, X_12730, Y_12731, Value(T4_12727)}; invoke(t13537, NM(278), SITE(8705), t13538, uint32_t(5)); }); });
}
(void)({ const Value t13540 = ({ const Value t13539[] = {col_12768, Value(al_12769)}; call(css12_12723, undefined, t13539, uint32_t(2)); }); set(c2_12722, NM(25), t13540, SITE(8706)); t13540; });
(void)({ const Value t13541 = c2_12722; invoke(t13541, NM(161), SITE(8707), nullptr, uint32_t(0)); });
return undefined;
}
// n 31639
Value w930(const Call& c) { (void)c;     Value S37_12931 = c[0]; 
return ({ const Value t14394 = S37_12931; ({ const Value t14395[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t14394, NM(919), SITE(9151), t14395, uint32_t(3)); }); });
}
// function 31865
static Sleeper g978(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13019 = c[0]; 
Value s2_13020 = ({ const Value t14916 = S37_13019; ({ const Value t14917[] = {Value((-1.0)), Value(1.0)}; invoke(t14916, NM(919), SITE(9489), t14917, uint32_t(2)); }); }); Value g_13021 = ({ const Value t14918 = S37_13019; ({ const Value t14919[] = {TX(996), null, made(SHAPE(199), {(less(s2_13020, Value(0.0), 1) ? Value((num(element(get(S37_13019, NM(322), SITE(9490)), 0.0)) - 3.0)) : add(element(get(S37_13019, NM(322), SITE(9491)), 1.0), Value(3.0))), get(S37_13019, NM(108), SITE(9492)), ({ const Value t14920 = S37_13019; ({ const Value t14921[] = {Value(0.8), Value(1.1)}; invoke(t14920, NM(115), SITE(9493), t14921, uint32_t(2)); }); }), Value(3.0)})}; invoke(t14918, NM(921), SITE(9494), t14919, uint32_t(3)); }); });
(void)({ const Value t14922 = s2_13020; set(g_13021, NM(114), t14922, SITE(9495)); t14922; });
(void)(co_await Each{({ const Value t14923 = g_13021; ({ const Value t14924[] = {Value(({ Value t14925 = get(S37_13019, NM(7), SITE(9496)); (num(t14925) - (num(s2_13020) * 0.8)); })), get(S37_13019, NM(108), SITE(9497)), made(SHAPE(181), {Value(0.45)})}; invoke(t14923, NM(918), SITE(9498), t14924, uint32_t(3)); }); })});
Value a2_13022 = ({ const Value t14926 = S37_13019; ({ const Value t14927[] = {TX(684), (less(s2_13020, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t14926, NM(920), SITE(9499), t14927, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14928 = a2_13022; ({ const Value t14929[] = {({ Value t14930 = get(S37_13019, NM(7), SITE(9500)); add(t14930, Value((num(s2_13020) * 3.4))); }), get(S37_13019, NM(108), SITE(9501))}; invoke(t14928, NM(918), SITE(9502), t14929, uint32_t(2)); }); })});
(void)({ const Value t14931 = S37_13019; ({ const Value t14932[] = {TX(986), Value((-12.0)), a2_13022}; invoke(t14931, NM(902), SITE(9503), t14932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14933 = a2_13022; ({ const Value t14934[] = {TX(926), Value(1.6), made(SHAPE(183), {Value((-num(s2_13020)))})}; invoke(t14933, NM(922), SITE(9504), t14934, uint32_t(3)); }); })});
(void)({ const double t14935 = (-num(s2_13020)); set(a2_13022, NM(114), Value(t14935), SITE(9505)); t14935; });
(void)(co_await Each{({ const Value t14936 = a2_13022; ({ const Value t14937[] = {TX(620), Value(4.0), made(SHAPE(104), {TX(59)})}; invoke(t14936, NM(922), SITE(9506), t14937, uint32_t(3)); }); })});
if (truthy(({ const Value t14938 = S37_13019; ({ const Value t14939[] = {Value(0.5)}; invoke(t14938, NM(221), SITE(9507), t14939, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t14940 = g_13021; ({ const Value t14941[] = {({ Value t14942 = get(g_13021, NM(7), SITE(9508)); add(t14942, Value((num(s2_13020) * 0.9))); }), get(S37_13019, NM(108), SITE(9509)), made(SHAPE(181), {Value(2.4)})}; invoke(t14940, NM(918), SITE(9510), t14941, uint32_t(3)); }); })});
(void)({ const Value t14943 = S37_13019; ({ const Value t14944[] = {TX(996), Value((-10.0)), g_13021}; invoke(t14943, NM(902), SITE(9511), t14944, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14945 = a2_13022; ({ const Value t14946[] = {s2_13020, made(SHAPE(191), {Value(true)})}; invoke(t14945, NM(924), SITE(9512), t14946, uint32_t(2)); }); })});
}
} else {
{
Value b_13023 = ({ const Value t14947 = S37_13019; ({ const Value t14948[] = {({ Obj* t14949 = object(3); copyInto(t14949, ({ const Value t14950 = S37_13019; ({ const Value t14951[] = {TX(907)}; invoke(t14950, NM(909), SITE(9513), t14951, uint32_t(1)); }); })); t14949->put(NM(143), Value(2.0)); t14949->put(NM(144), TX(924)); Value{t14949}; }), (less(s2_13020, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t14947, NM(920), SITE(9514), t14948, uint32_t(2)); }); });
(void)({ const Value t14952 = TX(626); set(b_13023, NM(57), t14952, SITE(9515)); t14952; });
(void)(co_await Each{({ const Value t14953 = b_13023; ({ const Value t14954[] = {({ Value t14955 = get(g_13021, NM(7), SITE(9516)); add(t14955, Value((num(s2_13020) * 1.9))); }), get(S37_13019, NM(108), SITE(9517))}; invoke(t14953, NM(918), SITE(9518), t14954, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14956 = b_13023; ({ const Value t14957[] = {TX(627), Value(5.0), made(SHAPE(183), {Value((-num(s2_13020)))})}; invoke(t14956, NM(922), SITE(9519), t14957, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14958 = a2_13022; ({ const Value t14959[] = {TX(816), Value(1.5)}; invoke(t14958, NM(922), SITE(9520), t14959, uint32_t(2)); }); })});
(void)({ const Value t14960 = S37_13019; ({ const Value t14961[] = {({ const Value t14962 = a2_13022; ({ const Value t14963[] = {s2_13020}; invoke(t14962, NM(924), SITE(9521), t14963, uint32_t(1)); }); })}; invoke(t14960, NM(317), SITE(9522), t14961, uint32_t(1)); }); });
(void)({ const Value t14964 = S37_13019; ({ const Value t14965[] = {({ const Value t14966 = b_13023; ({ const Value t14967[] = {s2_13020}; invoke(t14966, NM(924), SITE(9523), t14967, uint32_t(1)); }); })}; invoke(t14964, NM(317), SITE(9524), t14965, uint32_t(1)); }); });
}
}
(void)({ const double t14968 = (-num(s2_13020)); set(g_13021, NM(114), Value(t14968), SITE(9525)); t14968; });
(void)(co_await Each{({ const Value t14969 = g_13021; ({ const Value t14970[] = {(less(s2_13020, Value(0.0), 1) ? Value((num(element(get(S37_13019, NM(322), SITE(9526)), 0.0)) - 3.0)) : add(element(get(S37_13019, NM(322), SITE(9527)), 1.0), Value(3.0))), get(S37_13019, NM(108), SITE(9528)), made(SHAPE(181), {Value(0.6)})}; invoke(t14969, NM(918), SITE(9529), t14970, uint32_t(3)); }); })});
(void)({ const bool t14971 = true; set(g_13021, NM(928), Value(t14971), SITE(9530)); t14971; });
co_return undefined;
}
Value w978(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g978(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 32057
Value w999(const Call& c) { (void)c;   const Value S37_13066 = c.fn->held_()[0];   
return Value(less(get(S37_13066, NM(122), SITE(9764)), Value(200.0), 1));
}
// cuff 32607
static Sleeper g1096(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13270 = c[0]; Value c2_13271 = c[1]; Value r_13272 = c[2]; 
(void)(co_await Each{({ const Value t16488 = c2_13271; ({ const Value t16489[] = {Value(({ Value t16490 = get(r_13272, NM(7), SITE(10569)); (num(t16490) - (num(get(r_13272, NM(114), SITE(10570))) * 0.55)); })), get(r_13272, NM(108), SITE(10571)), made(SHAPE(191), {Value(true)})}; invoke(t16488, NM(918), SITE(10572), t16489, uint32_t(3)); }); })});
(void)({ const double t16492 = (({ Value t16491 = get(r_13272, NM(7), SITE(10573)); less(t16491, get(c2_13271, NM(7), SITE(10574)), 1); }) ? 1.0 : (-1.0)); set(c2_13271, NM(114), Value(t16492), SITE(10575)); t16492; });
(void)({ const Value t16493 = get(c2_13271, NM(114), SITE(10576)); set(r_13272, NM(114), t16493, SITE(10577)); t16493; });
(void)({ const Value t16494 = S37_13270; ({ const Value t16495[] = {TX(1063), Value((-16.0)), r_13272}; invoke(t16494, NM(902), SITE(10578), t16495, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16496 = S37_13270; ({ const Value t16497[] = {({ const Value t16498 = c2_13271; ({ const Value t16499[] = {TX(1064), Value(3.0)}; invoke(t16498, NM(922), SITE(10579), t16499, uint32_t(2)); }); }), ({ const Value t16500 = r_13272; ({ const Value t16501[] = {TX(1065), Value(3.0)}; invoke(t16500, NM(922), SITE(10580), t16501, uint32_t(2)); }); })}; invoke(t16496, NM(270), SITE(10581), t16497, uint32_t(2)); }); })});
(void)({ const Value t16503 = ({ const Value t16502 = TX(1065); set(r_13272, NM(113), t16502, SITE(10582)); t16502; }); set(r_13272, NM(458), t16503, SITE(10583)); t16503; });
(void)({ const double t16504 = 0.0; set(r_13272, NM(662), Value(t16504), SITE(10584)); t16504; });
co_return undefined;
}
Value w1096(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1096(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32766
static Sleeper g1124(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13324 = c[0]; 
Value c2_13325 = TX(1123); Value a2_13326 = ({ const Value t16927 = S37_13324; ({ const Value t16928[] = {made(SHAPE(233), {c2_13325, c2_13325, c2_13325, c2_13325, Value(2.0), c2_13325, c2_13325, TX(672)}), TX(12)}; invoke(t16927, NM(920), SITE(10835), t16928, uint32_t(2)); }); }); Value h4_13327 = ({ const Value t16929 = S37_13324; ({ const Value t16930[] = {TX(748), add(get(S37_13324, NM(7), SITE(10836)), Value(0.8)), Value((num(get(S37_13324, NM(108), SITE(10837))) - 0.06))}; invoke(t16929, NM(927), SITE(10838), t16930, uint32_t(3)); }); }); Value b_13328 = ({ const Value t16931 = S37_13324; ({ const Value t16932[] = {TX(51), get(S37_13324, NM(7), SITE(10839)), add(get(S37_13324, NM(108), SITE(10840)), Value(0.02))}; invoke(t16931, NM(927), SITE(10841), t16932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16933 = a2_13326; ({ const Value t16934[] = {get(S37_13324, NM(7), SITE(10842)), get(S37_13324, NM(108), SITE(10843))}; invoke(t16933, NM(918), SITE(10844), t16934, uint32_t(2)); }); })});
(void)({ const double t16935 = 0.32; set(a2_13326, NM(635), Value(t16935), SITE(10845)); t16935; });
(void)({ const Value t16937 = ({ const Value t16936 = TX(919); set(a2_13326, NM(113), t16936, SITE(10846)); t16936; }); set(a2_13326, NM(458), t16937, SITE(10847)); t16937; });
{ double i_13329 = 0.0;
for (; (i_13329 < 3.0); (i_13329 = (i_13329 + 1.0))) {
{
Value q2_13330 = ({ const Value t16939 = S37_13324; ({ const Value t16940[] = {TX(684), ({ const Value t16941 = S37_13324; ({ const Value t16942[] = {TX(12), TX(9)}; invoke(t16941, NM(919), SITE(10848), t16942, uint32_t(2)); }); })}; invoke(t16939, NM(920), SITE(10849), t16940, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16943 = q2_13330; ({ const Value t16944[] = {add(get(S37_13324, NM(7), SITE(10850)), Value(1.3)), get(S37_13324, NM(108), SITE(10851))}; invoke(t16943, NM(918), SITE(10852), t16944, uint32_t(2)); }); })});
(void)({ const double t16945 = (-1.0); set(q2_13330, NM(114), Value(t16945), SITE(10853)); t16945; });
(void)(co_await Each{({ const Value t16946 = q2_13330; ({ const Value t16947[] = {TX(762), Value(3.0)}; invoke(t16946, NM(922), SITE(10854), t16947, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16948 = q2_13330; ({ const Value t16949[] = {TX(180), Value(1.0)}; invoke(t16948, NM(922), SITE(10855), t16949, uint32_t(2)); }); })});
(void)({ const Value t16950 = S37_13324; ({ const Value t16951[] = {TX(951), Value((-22.0)), q2_13330}; invoke(t16950, NM(902), SITE(10856), t16951, uint32_t(3)); }); });
(void)({ const Value t16953 = ({ const Value t16952 = TX(908); set(a2_13326, NM(458), t16952, SITE(10857)); t16952; }); set(a2_13326, NM(113), t16953, SITE(10858)); t16953; });
if (truthy(({ const Value t16954 = S37_13324; ({ const Value t16955[] = {Value(0.5)}; invoke(t16954, NM(221), SITE(10859), t16955, uint32_t(1)); }); }))) {
{
(void)({ const Value t16956 = S37_13324; ({ const Value t16957[] = {TX(986), Value((-16.0)), q2_13330}; invoke(t16956, NM(902), SITE(10860), t16957, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16958 = q2_13330; ({ const Value t16959[] = {TX(926), Value(1.6)}; invoke(t16958, NM(922), SITE(10861), t16959, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16960 = q2_13330; ({ const Value t16961[] = {TX(731), Value(1.8)}; invoke(t16960, NM(922), SITE(10862), t16961, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t16962 = S37_13324; ({ const Value t16963[] = {Value(2.4)}; invoke(t16962, NM(856), SITE(10863), t16963, uint32_t(1)); }); })});
}
(void)({ const Value t16967 = ({ const Value t16966 = ({ const Value t16964 = S37_13324; ({ const Value t16965[] = {TX(919), TX(470), TX(959)}; invoke(t16964, NM(919), SITE(10864), t16965, uint32_t(3)); }); }); set(a2_13326, NM(458), t16966, SITE(10865)); t16966; }); set(a2_13326, NM(113), t16967, SITE(10866)); t16967; });
(void)({ const Value t16968 = S37_13324; ({ const Value t16969[] = {({ const Value t16970 = q2_13330; invoke(t16970, NM(924), SITE(10867), nullptr, uint32_t(0)); })}; invoke(t16968, NM(317), SITE(10868), t16969, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16971 = S37_13324; ({ const Value t16972[] = {({ const Value t16973 = S37_13324; ({ const Value t16974[] = {Value(2.0), Value(5.0)}; invoke(t16973, NM(115), SITE(10869), t16974, uint32_t(2)); }); })}; invoke(t16971, NM(856), SITE(10870), t16972, uint32_t(1)); }); })});
}
} }
(void)({ const double t16975 = 0.0; set(a2_13326, NM(458), Value(t16975), SITE(10871)); t16975; });
(void)({ const double t16976 = 0.0; set(a2_13326, NM(635), Value(t16976), SITE(10872)); t16976; });
(void)({ const bool t16978 = ({ const bool t16977 = true; set(h4_13327, NM(928), Value(t16977), SITE(10873)); t16977; }); set(b_13328, NM(928), Value(t16978), SITE(10874)); t16978; });
(void)(co_await Each{({ const Value t16979 = a2_13326; ({ const Value t16980[] = {TX(1054), Value(3.0)}; invoke(t16979, NM(922), SITE(10875), t16980, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16981 = a2_13326; ({ const Value t16982[] = {Value((-1.0))}; invoke(t16981, NM(924), SITE(10876), t16982, uint32_t(1)); }); })});
co_return undefined;
}
Value w1124(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1124(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34161
Value w1278(const Call& c) { (void)c;   const Value S37_13689 = c.fn->held_()[0];  Value a2_13694 = c[0]; 
return ({ const Value t19769 = a2_13694; ({ const Value t19770[] = {get(a2_13694, NM(504), SITE(12766)), get(S37_13689, NM(108), SITE(12767))}; invoke(t19769, NM(918), SITE(12768), t19770, uint32_t(2)); }); });
}
// function 34275
static Sleeper g1295(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_13730 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_13728 = c.fn->held_()[1]; const Value b_13729 = c.fn->held_()[2];  
while (truthy(on13_13730->v)) {
{
(void)({ const Value t20021 = l_13728; ({ const Value t20022[] = {Value(function(w1296, "", 2, {b_13729}, 2))}; invoke(t20021, NM(21), SITE(12931), t20022, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1295(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1295(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonRest 34588
Value f1325(Value P14_13841) { Globals& G = *now_; 

(void)({ Value t20618 = made(SHAPE(260), {listed({TX(669), TX(678), TX(62)}), Value(1.0)}); f1326(TX(1236), 0.0, t20618, Value(function(w1329, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20619 = made(SHAPE(261), {listed({TX(669), TX(678), TX(662)}), Value(6.0)}); f1326(TX(1237), 0.0, t20619, Value(function(w1330, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20620 = made(SHAPE(261), {listed({TX(669), TX(678), TX(662)}), Value(8.0)}); f1326(TX(1238), 1.0, t20620, Value(function(w1331, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20621 = made(SHAPE(261), {listed({TX(62), TX(678), TX(669)}), Value(4.0)}); f1326(TX(1239), 1.0, t20621, Value(function(w1332, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20623 = made(SHAPE(262), {TX(663)}); f1327(TX(1240), 0.0, t20623, ({ const Value t20622[] = {made(SHAPE(252), {listed({TX(672), TX(886), TX(944), TX(721), TX(718)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1166), TX(676), TX(1241)}), listed({TX(1009), TX(623), TX(1242)}), listed({TX(1009), TX(814), TX(1243)})})})}; call(G.meal_1115, undefined, t20622, uint32_t(1)); }), P14_13841); });
(void)({ Value t20625 = made(SHAPE(262), {TX(663)}); f1327(TX(1244), 0.0, t20625, ({ const Value t20624[] = {made(SHAPE(263), {listed({TX(39), TX(671), TX(672), TX(886)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1009), TX(814), TX(1245)}), listed({TX(1166), TX(676), TX(408)})})})}; call(G.meal_1115, undefined, t20624, uint32_t(1)); }), P14_13841); });
(void)({ Value t20627 = made(SHAPE(262), {TX(663)}); f1327(TX(1246), 0.0, t20627, ({ const Value t20626[] = {made(SHAPE(263), {listed({TX(679), TX(987), TX(689)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1166), TX(832), TX(1247)}), listed({TX(1009), TX(694), TX(837)})})})}; call(G.meal_1115, undefined, t20626, uint32_t(1)); }), P14_13841); });
(void)({ Value t20629 = made(SHAPE(262), {TX(663)}); f1327(TX(1248), 1.0, t20629, ({ const Value t20628[] = {made(SHAPE(263), {listed({TX(39), TX(671), TX(672)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1010), TX(693)}), listed({TX(866), TX(693)}), listed({TX(1009), TX(694), TX(1243)})})})}; call(G.meal_1115, undefined, t20628, uint32_t(1)); }), P14_13841); });
(void)({ Value t20630 = made(SHAPE(262), {TX(663)}); f1327(TX(1249), 0.0, t20630, Value(function(w1333, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20631 = made(SHAPE(262), {TX(663)}); f1327(TX(1250), 0.0, t20631, Value(function(w1334, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20632 = made(SHAPE(262), {TX(663)}); f1327(TX(1251), 2.0, t20632, Value(function(w1335, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20633 = made(SHAPE(264), {TX(62), Value(1.0), TX(1253)}); f1327(TX(1252), 1.0, t20633, Value(function(w1336, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20634 = made(SHAPE(265), {get(G.WC_1083, NM(861), SITE(13342)), TX(62), Value(1.0)}); f1327(TX(1254), 0.0, t20634, Value(function(w1337, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20635 = made(SHAPE(265), {Value((num(get(G.WC_1083, NM(861), SITE(13343))) - 2.0)), TX(62), Value(1.0)}); f1327(TX(1255), 0.0, t20635, Value(function(w1338, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20636 = made(SHAPE(265), {get(G.WC_1083, NM(96), SITE(13344)), TX(62), Value(1.0)}); f1327(TX(1256), 0.0, t20636, Value(function(w1342, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20637 = made(SHAPE(265), {Value(G.BOARD_1086), TX(62), Value(1.0)}); f1327(TX(1257), 0.0, t20637, Value(function(w1343, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20638 = made(SHAPE(265), {Value(G.SCOPE_1087), TX(662), Value(1.0)}); f1327(TX(1258), 0.0, t20638, Value(function(w1348, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20639 = made(SHAPE(261), {TX(662), Value(3.0)}); f1327(TX(1259), 0.0, t20639, Value(function(w1349, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20640 = made(SHAPE(261), {listed({TX(62), TX(699), TX(678)}), Value(2.4)}); f1327(TX(1260), 0.0, t20640, Value(function(w1352, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20641 = made(SHAPE(261), {listed({TX(662), TX(669)}), Value(3.4)}); f1327(TX(1261), 0.0, t20641, Value(function(w1353, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20642 = made(SHAPE(261), {TX(662), Value(8.0)}); f1327(TX(1262), 0.0, t20642, Value(function(w1354, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20643 = made(SHAPE(261), {TX(662), Value(4.0)}); f1327(TX(1263), 1.0, t20643, Value(function(w1358, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20644 = made(SHAPE(261), {TX(662), Value(4.6)}); f1327(TX(1264), 1.0, t20644, Value(function(w1363, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20645 = made(SHAPE(261), {TX(662), Value(4.0)}); f1327(TX(1265), 1.0, t20645, Value(function(w1369, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20646 = made(SHAPE(265), {get(G.WC_1083, NM(861), SITE(13345)), TX(62), Value(1.0)}); f1327(TX(1266), 2.0, t20646, Value(function(w1370, "", 1, {}, 0)), P14_13841); });
(void)({ Value t20647 = made(SHAPE(266), {TX(663), Value(true), TX(1268)}); f1327(TX(1267), 3.0, t20647, Value(function(w1371, "", 1, {}, 0)), P14_13841); });
return undefined;
}
// function 34869
static Sleeper g1358(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13943 = c[0]; 
Value l_13944 = ({ const Value t21341[] = {S37_13943, listed({TX(944), TX(721)}), Value(2.0)}; call(G.group3_1121, undefined, t21341, uint32_t(3)); });
(void)(co_await Each{({ const Value t21342 = S37_13943; ({ const Value t21343[] = {({ const Value t21344 = element(l_13944, 0.0); ({ const Value t21345[] = {Value((num(get(S37_13943, NM(7), SITE(13778))) - 0.7)), get(S37_13943, NM(108), SITE(13779)), G.slow2_1119}; invoke(t21344, NM(918), SITE(13780), t21345, uint32_t(3)); }); }), ({ const Value t21346 = element(l_13944, 1.0); ({ const Value t21347[] = {add(get(S37_13943, NM(7), SITE(13781)), Value(0.8)), get(S37_13943, NM(108), SITE(13782)), G.slow2_1119}; invoke(t21346, NM(918), SITE(13783), t21347, uint32_t(3)); }); })}; invoke(t21342, NM(270), SITE(13784), t21343, uint32_t(2)); }); })});
(void)({ const double t21348 = 1.0; set(element(l_13944, 0.0), NM(114), Value(t21348), SITE(13785)); t21348; });
(void)({ const double t21349 = (-1.0); set(element(l_13944, 1.0), NM(114), Value(t21349), SITE(13786)); t21349; });
Value T4_13945 = Value(array());
{ double i_13946 = 0.0;
for (; (i_13946 < 7.0); (i_13946 = (i_13946 + 1.0))) {
{
(void)(co_await Each{({ const Value t21351 = element(l_13944, double(i32(i_13946) & i32(1.0))); ({ const Value t21352[] = {TX(180), Value(1.6)}; invoke(t21351, NM(922), SITE(13787), t21352, uint32_t(2)); }); })});
(void)({ const Value t21353 = T4_13945; ({ const Value t21354[] = {({ const Value t21355 = S37_13943; ({ const Value t21356[] = {TX(89), ({ Value t21359 = get(S37_13943, NM(7), SITE(13788)); add(t21359, ({ const Value t21357 = S37_13943; ({ const Value t21358[] = {Value((-0.03)), Value(0.03)}; invoke(t21357, NM(115), SITE(13789), t21358, uint32_t(2)); }); })); }), Value((num(get(S37_13943, NM(108), SITE(13790))) - 0.05)), made(SHAPE(268), {Value((i_13946 * 0.19)), Value((1.0 - (i_13946 * 0.06))), ({ const Value t21360 = S37_13943; ({ const Value t21361[] = {TX(1281), TX(1282), TX(1283)}; invoke(t21360, NM(919), SITE(13791), t21361, uint32_t(3)); }); })})}; invoke(t21355, NM(927), SITE(13792), t21356, uint32_t(4)); }); })}; invoke(t21353, NM(2), SITE(13793), t21354, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21362 = element(l_13944, double(i32(i_13946) & i32(1.0))); ({ const Value t21363[] = {((i_13946 > 3.0) ? TX(790) : TX(919)), Value(1.2)}; invoke(t21362, NM(922), SITE(13794), t21363, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t21364 = S37_13943; ({ const Value t21365[] = {({ const Value t21366 = element(l_13944, 0.0); ({ const Value t21367[] = {TX(791), Value(2.0)}; invoke(t21366, NM(922), SITE(13795), t21367, uint32_t(2)); }); }), ({ const Value t21368 = element(l_13944, 1.0); ({ const Value t21369[] = {TX(620), Value(2.0), made(SHAPE(104), {TX(624)})}; invoke(t21368, NM(922), SITE(13796), t21369, uint32_t(3)); }); })}; invoke(t21364, NM(270), SITE(13797), t21365, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21370 = element(l_13944, 1.0); ({ const Value t21371[] = {TX(919), Value(1.0)}; invoke(t21370, NM(922), SITE(13798), t21371, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21372 = S37_13943; ({ Arr* t21373 = array(2); t21373->push(({ const Value t21374 = element(l_13944, 0.0); ({ const Value t21375[] = {TX(926), Value(2.6)}; invoke(t21374, NM(922), SITE(13799), t21375, uint32_t(2)); }); })); spread(t21373, ({ const Value t21376 = T4_13945; ({ const Value t21377[] = {Value(function(w1359, "", 2, {S37_13943}, 2))}; invoke(t21376, NM(16), SITE(13800), t21377, uint32_t(1)); }); })); const Value t21373r = invoke(t21372, NM(270), SITE(13801), t21373->a, uint32_t(t21373->n)); keep(t21373); t21373r; }); })});
(void)({ const Value t21378 = S37_13943; ({ const Value t21379[] = {TX(958), Value((-20.0)), element(l_13944, 1.0)}; invoke(t21378, NM(902), SITE(13802), t21379, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21380 = S37_13943; ({ Arr* t21381 = array(1); spread(t21381, ({ const Value t21382 = l_13944; ({ const Value t21383[] = {Value(function(w1360, "", 1, {}, 2))}; invoke(t21382, NM(16), SITE(13803), t21383, uint32_t(1)); }); })); const Value t21381r = invoke(t21380, NM(270), SITE(13804), t21381->a, uint32_t(t21381->n)); keep(t21381); t21381r; }); })});
(void)({ const Value t21384 = T4_13945; ({ const Value t21385[] = {Value(function(w1361, "", 1, {S37_13943}, 2))}; invoke(t21384, NM(21), SITE(13805), t21385, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21386 = S37_13943; ({ Arr* t21387 = array(1); spread(t21387, ({ const Value t21388 = l_13944; ({ const Value t21389[] = {Value(function(w1362, "", 1, {}, 2))}; invoke(t21388, NM(16), SITE(13806), t21389, uint32_t(1)); }); })); const Value t21387r = invoke(t21386, NM(270), SITE(13807), t21387->a, uint32_t(t21387->n)); keep(t21387); t21387r; }); })});
co_return undefined;
}
Value w1358(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1358(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36648
Value w1440(const Call& c) { (void)c;   const Value S37_14202 = c.fn->held_()[0];  Value a2_14206 = c[0]; Value i_14207 = c[1]; 
return ({ const Value t22969 = a2_14206; ({ const Value t22970[] = {add(Value((num(get(S37_14202, NM(7), SITE(14851))) - 1.9)), i_14207), get(S37_14202, NM(108), SITE(14852))}; invoke(t22969, NM(918), SITE(14853), t22970, uint32_t(2)); }); });
}
// beside2 36881
Value f1476(Value L3_14328, Value a2_14329, Value x_14330, Value z_14331, Value sit2_14332) { Globals& G = *now_; if (missing(sit2_14332)) sit2_14332 = Value(false); 
const Value t23301 = listOf(({ const Value t23300 = f1462(a2_14329); truthy(t23300) ? t23300 : listed({Value(0.2), Value(0.15)}); })); Value w_14333 = element(t23301, 0.0); Value d_14334 = element(t23301, 1.0);
Value first3_14336 = f1477(x_14330, z_14331, L3_14328, a2_14329, sit2_14332, w_14333, d_14334);
if (!truthy(first3_14336)) {
return listed({x_14330, z_14331});
}
if ((equal(get(first3_14336, NM(64), SITE(15083)), TX(1332)) && !truthy(get(a2_14329, NM(946), SITE(15084))))) {
return listed({x_14330, z_14331});
}
Value P14_14337 = get(L3_14328, NM(929), SITE(15085)); double top2_14338 = (equal(get(P14_14337, NM(56), SITE(15086)), TX(41)) ? 27.8 : 24.2); double away3_14339 = ({ const double t23302 = Jsign((num(get(a2_14329, NM(7), SITE(15087))) - num(x_14330))); truthy(t23302) ? t23302 : 1.0; });
if (equal(get(first3_14336, NM(64), SITE(15088)), TX(660))) {
return f1476(L3_14328, a2_14329, x_14330, Value(24.45), sit2_14332);
}
for (Walk t23303(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t23303.next();) { Value r_14343 = t23303.now();
for (Walk t23304(listed({listed({Value(away3_14339), Value(0.0)}), listed({Value((-away3_14339)), Value(0.0)}), listed({Value((away3_14339 * 0.7)), Value((-0.45))}), listed({Value(((-away3_14339) * 0.7)), Value((-0.45))}), listed({Value((away3_14339 * 0.7)), Value(0.4)}), listed({Value(((-away3_14339) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t23304.next();) { const Value t23305 = listOf(t23304.now()); Value u_14344 = element(t23305, 0.0); Value v_14345 = element(t23305, 1.0);
{
Value X_14346 = add(x_14330, Value((num(u_14344) * num(r_14343)))); Value Z6_14347 = add(z_14331, Value((num(v_14345) * num(r_14343))));
if ((less(Z6_14347, ({ const Value t23306[] = {Value(top2_14338), z_14331}; call(G.max7_1144, undefined, t23306, uint32_t(2)); }), 1) || less(Z6_14347, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1477(X_14346, Z6_14347, L3_14328, a2_14329, sit2_14332, w_14333, d_14334)) && !truthy(({ const Value t23307 = L3_14328; ({ const Value t23308[] = {X_14346, Z6_14347, X_14346, add(Z6_14347, Value(9.0))}; invoke(t23307, NM(941), SITE(15089), t23308, uint32_t(4)); }); }))) && !truthy(({ const Value t23309 = L3_14328; ({ const Value t23310[] = {X_14346, Z6_14347}; invoke(t23309, NM(981), SITE(15090), t23310, uint32_t(2)); }); }))) && !truthy(({ const Value t23311[] = {L3_14328, X_14346, Z6_14347}; call(G.ours_1157, undefined, t23311, uint32_t(3)); })))) {
return listed({X_14346, Z6_14347});
}
}
}
}
return listed({x_14330, z_14331});
}
// function 40785
Value w1531(const Call& c) { (void)c;     Value p_14719 = c[0]; 
return element(p_14719, 1.0);
}
// windows 44285
Value f1581(Value p_15258, Value q2_15259, Value spec_15260, Value bare6_15261) { Globals& G = *now_; 
const Value t25340 = listOf(({ const Value t25338 = spec_15260; ({ const Value t25339[] = {TX(488)}; invoke(t25338, NM(20), SITE(16660), t25339, uint32_t(1)); }); })); Value a2_15262 = element(t25340, 0.0); Value b_15263 = element(t25340, 1.0); const Value t25345 = listOf(({ const Value t25343 = ({ const Value t25341 = a2_15262; ({ const Value t25342[] = {TX(1387)}; invoke(t25341, NM(20), SITE(16661), t25342, uint32_t(1)); }); }); ({ const Value t25344[] = {Value(function(w1582, "", 1, {}, 2))}; invoke(t25343, NM(16), SITE(16662), t25344, uint32_t(1)); }); })); Value head6_15264 = element(t25345, 0.0); Value sp_15265 = tail(t25345, 1); const Value t25350 = listOf(({ const Value t25348 = ({ const Value t25346 = head6_15264; ({ const Value t25347[] = {regex(TX(1388), "")}; invoke(t25346, NM(20), SITE(16663), t25347, uint32_t(1)); }); }); ({ const Value t25349[] = {global(NM(1043), SITE(16664))}; invoke(t25348, NM(16), SITE(16665), t25349, uint32_t(1)); }); })); Value n3_15266 = element(t25350, 0.0); Value r0_15267 = element(t25350, 1.0); Value r12_15268 = element(t25350, 2.0); Value t25351 = element(t25350, 3.0); if (t25351.undef()) t25351 = Value(0.0); Value turn5_15269 = t25351; Value S37_15270 = ({ const Value t25352 = sp_15265; ({ const Value t25353[] = {Value(function(w1583, "", 1, {}, 2))}; invoke(t25352, NM(16), SITE(16666), t25353, uint32_t(1)); }); }); Value L3_15271 = Value(array());
{ double i_15287 = 0.0;
for (; less(Value(i_15287), n3_15266, 0); (i_15287 = (i_15287 + 1.0))) {
for (Walk t25355(S37_15270); t25355.next();) { Value s2_15288 = t25355.now();
(void)({ const Value t25356 = L3_15271; ({ const Value t25357[] = {({ Obj* t25358 = object(2); copyInto(t25358, s2_15288); t25358->put(NM(122), Value(({ double t25361 = (({ Value t25360 = ({ double t25359 = i_15287; add(Value(t25359), get(s2_15288, NM(53), SITE(16667))); }); (num(t25360) * G.TAU22_1284); }) / num(n3_15266)); (t25361 + ((num(turn5_15269) * G.TAU22_1284) / 360.0)); }))); Value{t25358}; })}; invoke(t25356, NM(2), SITE(16668), t25357, uint32_t(1)); }); });
}
} }


(void)({ const Value t25362 = L3_15271; ({ const Value t25363[] = {Value(function(w1588, "", 2, {L3_15271, r12_15268, p_15258, q2_15259, r0_15267}, 2))}; invoke(t25362, NM(21), SITE(16669), t25363, uint32_t(1)); }); });
if (truthy(bare6_15261)) {
return undefined;
}
(void)({ const Value t25364 = p_15258; ({ const Value t25365[] = {Value(0.11), Value(0.0)}; invoke(t25364, NM(166), SITE(16670), t25365, uint32_t(2)); }); });
(void)({ const Value t25366 = p_15258; ({ const Value t25367[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU22_1284)}; invoke(t25366, NM(175), SITE(16671), t25367, uint32_t(5)); }); });
Value o_15276 = ({ const Value t25374 = ({ const Value t25372 = ({ const Value t25370 = ({ const Value t25369 = ({ const Value t25368 = b_15263; truthy(t25368) ? t25368 : TX(2); }); invoke(t25369, NM(1056), SITE(16672), nullptr, uint32_t(0)); }); ({ const Value t25371[] = {regex(TX(1388), "")}; invoke(t25370, NM(20), SITE(16673), t25371, uint32_t(1)); }); }); ({ const Value t25373[] = {global(NM(501), SITE(16674))}; invoke(t25372, NM(52), SITE(16675), t25373, uint32_t(1)); }); }); ({ const Value t25375[] = {global(NM(1043), SITE(16676))}; invoke(t25374, NM(16), SITE(16677), t25375, uint32_t(1)); }); });
{ double i_15339 = 0.0;
for (; ({ double t25377 = i_15339; less(Value(t25377), lengthOf(o_15276, SITE(16678)), 0); }); (void)(i_15339 = (i_15339 + 3.0))) {
{ double j_15340 = 0.0;
for (; ({ double t25379 = j_15340; less(Value(t25379), element(o_15276, i_15339), 0); }); (j_15340 = (j_15340 + 1.0))) {
{
double t_15341 = ({ double t25382 = ({ double t25381 = ({ double t25380 = (j_15340 + 0.5); (t25380 * G.TAU22_1284); }); (t25381 / num(element(o_15276, i_15339))); }); (t25382 + ((num(turn5_15269) * G.TAU22_1284) / 360.0)); }); double x_15342 = (num(element(o_15276, (i_15339 + 1.0))) * std::cos(t_15341)); double y_15343 = (num(element(o_15276, (i_15339 + 1.0))) * std::sin(t_15341));
(void)({ const Value t25383 = p_15258; ({ const Value t25384[] = {add(Value(x_15342), element(o_15276, (i_15339 + 2.0))), Value(y_15343)}; invoke(t25383, NM(166), SITE(16679), t25384, uint32_t(2)); }); });
(void)({ const Value t25385 = p_15258; ({ const Value t25386[] = {Value(x_15342), Value(y_15343), element(o_15276, (i_15339 + 2.0)), Value(0.0), Value(G.TAU22_1284)}; invoke(t25385, NM(175), SITE(16680), t25386, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// at14 44587
Value f1609(double i_15477, Value P14_15469, Value n3_15470) { 
return element(P14_15469, Jmax(0.0, Jmin((num(n3_15470) - 1.0), i_15477)));
}
// parts3 44625
Value f1613(Value i_15497) { Globals& G = *now_; 
if (truthy(element(G.cache_1312, i_15497))) {
return element(G.cache_1312, i_15497);
}
Value d_15498 = element(G.D3_1291, i_15497); Value a2_15499 = element(G.ART_1313, i_15497); Value ax2_15500 = get(a2_15499, NM(583), SITE(16850)); Value voids_15501 = construct(global(NM(369), SITE(16851)), nullptr, uint32_t(0)); Value c2_15503 = made(SHAPE(306), {voids_15501}); Value V3_15504 = ({ const Value t25757[] = {i_15497, d_15498}; call(G.ventsOf_1276, undefined, t25757, uint32_t(2)); }); Value E2_15505 = f1555(i_15497, d_15498);
for (Keys t25758(get(E2_15505, NM(924), SITE(16852))); t25758.next();) { Value k_15509 = t25758.now();
(void)({ Value t25763 = get(V3_15504, NM(924), SITE(16856)); ({ const Value t25762 = ({ const Value t25759[] = {({ Arr* t25760 = array(2); spread(t25760, ({ const Value t25761 = element(get(V3_15504, NM(924), SITE(16853)), k_15509); truthy(t25761) ? t25761 : Value(array()); })); spread(t25760, element(get(E2_15505, NM(924), SITE(16854)), k_15509)); Value{t25760}; })}; construct(global(NM(454), SITE(16855)), t25759, uint32_t(1)); }); put(t25763, k_15509, t25762); t25762; }); });
}
(void)({ const Value t25766 = ({ const Value t25764 = get(E2_15505, NM(1048), SITE(16857)); ({ const Value t25765[] = {Value(function(w1615, "", 1, {ax2_15500}, 2))}; invoke(t25764, NM(16), SITE(16858), t25765, uint32_t(1)); }); }); set(c2_15503, NM(1048), t25766, SITE(16859)); t25766; });
(void)({ const Value t25767 = get(E2_15505, NM(1044), SITE(16860)); set(c2_15503, NM(1044), t25767, SITE(16861)); t25767; });
(void)({ const Value t25768 = ({ const Value t25773 = listed({({ const Value t25772[] = {get(d_15498, NM(1047), SITE(16864)), get(get(V3_15504, NM(924), SITE(16865)), NM(1047), SITE(16866))}; call(G.without_1277, undefined, t25772, uint32_t(2)); }), get(d_15498, NM(1055), SITE(16867))}); ({ const Value t25774[] = {Value(function(w1616, "", 1, {ax2_15500}, 2))}; invoke(t25773, NM(16), SITE(16868), t25774, uint32_t(1)); }); }); const Value t25769 = listOf(t25768); ({ const Value t25770 = element(t25769, 0.0); set(c2_15503, NM(1076), t25770, SITE(16862)); t25770; }); ({ const Value t25771 = element(t25769, 1.0); set(c2_15503, NM(1077), t25771, SITE(16863)); t25771; }); t25768; });
if (truthy(lengthOf(get(V3_15504, NM(183), SITE(16869)), SITE(16870)))) {
(void)({ const Value t25777 = ({ const Value t25775 = get(V3_15504, NM(183), SITE(16871)); ({ const Value t25776[] = {Value(function(w1619, "", 1, {ax2_15500}, 2))}; invoke(t25775, NM(16), SITE(16872), t25776, uint32_t(1)); }); }); set(c2_15503, NM(1078), t25777, SITE(16873)); t25777; });
}
(void)({ const Value t25779 = ({ const Value t25778[] = {get(d_15498, NM(924), SITE(16874)), ax2_15500, voids_15501}; call(G.make3_1296, undefined, t25778, uint32_t(3)); }); set(c2_15503, NM(924), t25779, SITE(16875)); t25779; });
for (Walk t25780(listed({TX(662), TX(1410), TX(1411), TX(1412), TX(1413), TX(1414), TX(780), TX(160), TX(1415), TX(1416), TX(1417), TX(1418), TX(1419), TX(1420), TX(790), TX(1421), TX(1422), TX(1423), TX(1424), TX(1425), TX(1426), TX(1427), TX(1428), TX(45), TX(1429), TX(1430), TX(1431), TX(1432)})); t25780.next();) { Value k_15526 = t25780.now();
(void)({ const Value t25782 = f1614((truthy(element(get(V3_15504, NM(924), SITE(16877)), k_15526)) ? ({ const Value t25781[] = {element(d_15498, k_15526), element(get(V3_15504, NM(924), SITE(16876)), k_15526)}; call(G.without_1277, undefined, t25781, uint32_t(2)); }) : element(d_15498, k_15526)), ax2_15500); put(c2_15503, k_15526, t25782); t25782; });
}
Value K_15506 = ({ const Value t25783[] = {i_15497}; call(G.kindsOf_1222, undefined, t25783, uint32_t(1)); }); Value S37_15507 = ({ const Value t25784 = made(SHAPE(307), {Value(array()), Value(array()), Value(array())}); set(c2_15503, NM(1034), t25784, SITE(16878)); t25784; });
for (Walk t25785(listed({listed({TX(1413), TX(494)}), listed({TX(1411), TX(1433)}), listed({TX(1412), TX(572)})})); t25785.next();) { const Value t25786 = listOf(t25785.now()); Value k_15527 = element(t25786, 0.0); Value z_15528 = element(t25786, 1.0);
{
Value real3_15529 = Value(array());
(void)({ const Value t25794 = ({ const Value t25792 = ({ const Value t25790 = ({ const Value t25787 = Value(array()); ({ const Value t25788[] = {({ const Value t25789 = element(d_15498, k_15527); truthy(t25789) ? t25789 : Value(array()); })}; invoke(t25787, NM(386), SITE(16879), t25788, uint32_t(1)); }); }); ({ const Value t25791[] = {Value(function(w1622, "", 1, {}, 2))}; invoke(t25790, NM(472), SITE(16880), t25791, uint32_t(1)); }); }); ({ const Value t25793[] = {Value(function(w1623, "", 1, {}, 2))}; invoke(t25792, NM(52), SITE(16881), t25793, uint32_t(1)); }); }); ({ const Value t25795[] = {Value(function(w1624, "", 2, {V3_15504, k_15527, K_15506, z_15528, d_15498, real3_15529, ax2_15500, S37_15507}, 2))}; invoke(t25794, NM(21), SITE(16882), t25795, uint32_t(1)); }); });
(void)({ const Value t25796 = (truthy(lengthOf(real3_15529, SITE(16883))) ? f1614(real3_15529, ax2_15500) : null); put(S37_15507, k_15527, t25796); t25796; });
}
}
{
Value F6_15539 = ({ const Value t25797[] = {i_15497}; call(G.formsOf_1229, undefined, t25797, uint32_t(1)); });
(void)({ const Value t25802 = ({ const Value t25800 = ({ const Value t25798 = F6_15539; ({ const Value t25799[] = {Value(function(w1629, "", 1, {}, 2))}; invoke(t25798, NM(52), SITE(16884), t25799, uint32_t(1)); }); }); ({ const Value t25801[] = {Value(function(w1630, "", 1, {ax2_15500}, 2))}; invoke(t25800, NM(16), SITE(16885), t25801, uint32_t(1)); }); }); set(S37_15507, NM(1035), t25802, SITE(16886)); t25802; });
(void)({ const Value t25803 = (truthy(lengthOf(f1626(TX(1434), F6_15539), SITE(16887))) ? f1614(f1626(TX(1434), F6_15539), ax2_15500) : null); set(S37_15507, NM(303), t25803, SITE(16888)); t25803; });
(void)({ const Value t25804 = (truthy(lengthOf(f1626(TX(1435), F6_15539), SITE(16889))) ? f1614(f1626(TX(1435), F6_15539), ax2_15500) : null); set(S37_15507, NM(1081), t25804, SITE(16890)); t25804; });
}
if (truthy(get(d_15498, NM(569), SITE(16891)))) {
(void)({ const Value t25811 = ({ const Value t25805 = global(NM(50), SITE(16892)); ({ const Value t25806[] = {({ const Value t25809 = ({ const Value t25807 = global(NM(50), SITE(16893)); ({ const Value t25808[] = {get(d_15498, NM(569), SITE(16894))}; invoke(t25807, NM(51), SITE(16895), t25808, uint32_t(1)); }); }); ({ const Value t25810[] = {Value(function(w1631, "", 1, {}, 2))}; invoke(t25809, NM(16), SITE(16896), t25810, uint32_t(1)); }); })}; invoke(t25805, NM(1082), SITE(16897), t25806, uint32_t(1)); }); }); set(c2_15503, NM(569), t25811, SITE(16898)); t25811; });
}
for (Walk t25812(listed({TX(1436), TX(1437), TX(1438), TX(1439)})); t25812.next();) { Value k_15549 = t25812.now();
(void)({ const Value t25814 = ({ const Value t25813[] = {element(d_15498, k_15549), ax2_15500}; call(G.kitOf3_1299, undefined, t25813, uint32_t(2)); }); put(c2_15503, k_15549, t25814); t25814; });
}
if (truthy(element(G.MOTOR_1298, i_15497))) {
{
const Value t25815 = listOf(element(G.MOTOR_1298, i_15497)); Value a3_15550 = element(t25815, 0.0); Value b_15551 = element(t25815, 1.0); Value e_15552 = element(t25815, 2.0); Value f3_15553 = element(t25815, 3.0);
for (Walk t25816(listed({TX(1436), TX(1437), TX(1438)})); t25816.next();) { Value k_15554 = t25816.now();
for (Walk t25817(({ const Value t25818 = element(c2_15503, k_15554); truthy(t25818) ? t25818 : Value(array()); })); t25817.next();) { Value q2_15555 = t25817.now();
(void)({ const bool t25819 = ((((!equal(get(q2_15555, NM(1083), SITE(16899)), TX(1440)) && less(element(get(q2_15555, NM(799), SITE(16900)), 0.0), a3_15550, 3)) && less(element(get(q2_15555, NM(799), SITE(16901)), 1.0), b_15551, 3)) && less(element(get(q2_15555, NM(799), SITE(16902)), 2.0), e_15552, 2)) && less(element(get(q2_15555, NM(799), SITE(16903)), 3.0), f3_15553, 2)); set(q2_15555, NM(414), Value(t25819), SITE(16904)); t25819; });
}
}
}
}
(void)({ const Value t25822 = ({ const Value t25820 = ax2_15500; ({ const Value t25821[] = {Value(function(w1632, "", 1, {}, 2))}; invoke(t25820, NM(16), SITE(16905), t25821, uint32_t(1)); }); }); set(c2_15503, NM(1084), t25822, SITE(16906)); t25822; });
return ({ const Value t25823 = c2_15503; put(G.cache_1312, i_15497, t25823); t25823; });
}
// function 44637
Value w1619(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15500 = c.fn->held_()[0];  Value q2_15516 = c[0]; 
Value P14_15517 = construct(G.Points_1223, nullptr, uint32_t(0));
(void)f1570(P14_15517, get(q2_15516, NM(244), SITE(16916)), ax2_15500, undefined);
Value n3_15518 = ({ const Value t25836 = get(P14_15517, NM(270), SITE(16917)); invoke(t25836, NM(637), SITE(16918), nullptr, uint32_t(0)); }); Value X_15519 = ({ const Value t25837 = n3_15518; ({ const Value t25838[] = {Value(function(w1620, "", 1, {}, 2))}; invoke(t25837, NM(16), SITE(16919), t25838, uint32_t(1)); }); }); Value Y_15520 = ({ const Value t25839 = n3_15518; ({ const Value t25840[] = {Value(function(w1621, "", 1, {}, 2))}; invoke(t25839, NM(16), SITE(16920), t25840, uint32_t(1)); }); }); Value b_15521 = listed({({ const Value t25841 = global(NM(14), SITE(16921)); ({ Arr* t25842 = array(1); spread(t25842, X_15519); const Value t25842r = invoke(t25841, NM(287), SITE(16922), t25842->a, uint32_t(t25842->n)); keep(t25842); t25842r; }); }), ({ const Value t25843 = global(NM(14), SITE(16923)); ({ Arr* t25844 = array(1); spread(t25844, Y_15520); const Value t25844r = invoke(t25843, NM(287), SITE(16924), t25844->a, uint32_t(t25844->n)); keep(t25844); t25844r; }); }), ({ const Value t25845 = global(NM(14), SITE(16925)); ({ Arr* t25846 = array(1); spread(t25846, X_15519); const Value t25846r = invoke(t25845, NM(288), SITE(16926), t25846->a, uint32_t(t25846->n)); keep(t25846); t25846r; }); }), ({ const Value t25847 = global(NM(14), SITE(16927)); ({ Arr* t25848 = array(1); spread(t25848, Y_15520); const Value t25848r = invoke(t25847, NM(288), SITE(16928), t25848->a, uint32_t(t25848->n)); keep(t25848); t25848r; }); })}); Value p_15522 = f1614(get(q2_15516, NM(244), SITE(16929)), ax2_15500); Value o_15523 = ({ const Value t25849[] = {p_15522}; construct(global(NM(369), SITE(16930)), t25849, uint32_t(1)); });
(void)({ const Value t25850 = o_15523; ({ const Value t25851[] = {Value((num(element(b_15521, 0.0)) - 60.0)), Value((num(element(b_15521, 1.0)) - 60.0)), Value((({ Value t25852 = element(b_15521, 2.0); (num(t25852) - num(element(b_15521, 0.0))); }) + 120.0)), Value((({ Value t25853 = element(b_15521, 3.0); (num(t25853) - num(element(b_15521, 1.0))); }) + 120.0))}; invoke(t25850, NM(214), SITE(16931), t25851, uint32_t(4)); }); });
return ({ Obj* t25854 = object(4); copyInto(t25854, q2_15516); t25854->put(NM(221), p_15522); t25854->put(NM(112), o_15523); t25854->put(NM(96), b_15521); Value{t25854}; });
}
// deep4 48425
Value f1743(double i_16893, Value z_16862, Value H6_16859, Value land_16875, double G16_16880, double zz_16878) { 
Value id_16894 = glue({TX(1609), z_16862, TX(115), Value(i_16893)});
Value q2_16895 = ({ const Value t29030 = get(H6_16859, NM(1207), SITE(18986)); ({ const Value t29031[] = {id_16894}; invoke(t29030, NM(176), SITE(18987), t29031, uint32_t(1)); }); });
if (({ Value t29032 = q2_16895; equal(t29032, ({ 0.0; undefined; })); })) {
{
(void)(q2_16895 = Value(1000000000.0));
{ double e_16896 = (-2.0);
for (; (e_16896 <= 2.0); (e_16896 = (e_16896 + 1.0))) {
(void)(q2_16895 = Value(({ Value t29036 = q2_16895; Jmin(num(t29036), num(({ const Value t29034 = land_16875; ({ const Value t29035[] = {Value(((i_16893 + (e_16896 * 0.22)) * G16_16880)), Value(zz_16878)}; invoke(t29034, NM(53), SITE(18988), t29035, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t29037 = get(H6_16859, NM(1207), SITE(18989)); ({ const Value t29038[] = {id_16894, q2_16895}; invoke(t29037, NM(179), SITE(18990), t29038, uint32_t(2)); }); });
}
}
return q2_16895;
}
// edge2 50157
Value f1761(Value shapes9_16983, Value mid5_16984) { 
Value best2_16985 = null;
for (Walk t29161(shapes9_16983); t29161.next();) { Value P14_16986 = t29161.now();
{
double top2_16987 = num(({ const Value t29162 = global(NM(14), SITE(19086)); ({ Arr* t29163 = array(1); spread(t29163, ({ const Value t29164 = P14_16986; ({ const Value t29165[] = {Value(function(w1762, "", 1, {}, 2))}; invoke(t29164, NM(16), SITE(19087), t29165, uint32_t(1)); }); })); const Value t29163r = invoke(t29162, NM(288), SITE(19088), t29163->a, uint32_t(t29163->n)); keep(t29163); t29163r; }); })); Value foot8_16988 = ({ const Value t29166 = P14_16986; ({ const Value t29167[] = {Value(function(w1763, "", 2, {}, 2))}; invoke(t29166, NM(498), SITE(19089), t29167, uint32_t(1)); }); });
if (truthy(({ const Value t29169 = best2_16985; !truthy(t29169) ? t29169 : Value(({ Value t29168 = element(foot8_16988, 0.0); less(t29168, element(element(best2_16985, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_16985 = listed({foot8_16988, ({ const Value t29172 = ({ const Value t29170 = P14_16986; ({ const Value t29171[] = {Value(function(w1764, "", 1, {Value(top2_16987)}, 2))}; invoke(t29170, NM(52), SITE(19090), t29171, uint32_t(1)); }); }); ({ const Value t29173[] = {Value(function(w1765, "", 2, {}, 2))}; invoke(t29172, NM(498), SITE(19091), t29173, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t29175 = best2_16985; !truthy(t29175) ? t29175 : Value((({ Value t29174 = element(element(best2_16985, 1.0), 1.0); (num(t29174) - num(element(element(best2_16985, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_16985, 0.0), 0.0)) - num(mid5_16984))), element(element(best2_16985, 0.0), 1.0), Value((num(element(element(best2_16985, 1.0), 0.0)) - num(mid5_16984))), element(element(best2_16985, 1.0), 1.0)}) : null);
}
// starSide 51951
Value f1777(Value p_17060, Value s2_17061) { Globals& G = *now_; if (missing(s2_17061)) s2_17061 = Value(object()); 
Value hot3_17062 = ({ const Value t29423 = get(s2_17061, NM(1275), SITE(19204)); truthy(t29423) ? t29423 : Value(0.0); });
(void)({ const Value t29424 = p_17060; ({ const Value t29425[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1679), G.INK4_1558, Value(0.06)}; invoke(t29424, NM(126), SITE(19205), t29425, uint32_t(7)); }); });
(void)({ const Value t29426 = p_17060; ({ const Value t29427[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1635), G.INK4_1558, Value(0.02)}; invoke(t29426, NM(126), SITE(19206), t29427, uint32_t(7)); }); });
(void)({ const Value t29428 = p_17060; ({ const Value t29429[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1670), Value(0.075)}; invoke(t29428, NM(255), SITE(19207), t29429, uint32_t(3)); }); });
for (Walk t29430(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t29430.next();) { Value a2_17077 = t29430.now();
if ((less(a2_17077, Value(8.0), 0) || equal(a2_17077, Value(8.0)))) {
(void)f1778(((num(a2_17077) * num(G.TAU29_1557)) / 9.0), p_17060, hot3_17062, s2_17061);
}
}
for (Walk t29431(listed({Value(4.0), Value(3.0)})); t29431.next();) { Value a2_17078 = t29431.now();
(void)f1778(((num(a2_17078) * num(G.TAU29_1557)) / 9.0), p_17060, hot3_17062, s2_17061);
}
for (Walk t29432(listed({Value(2.0)})); t29432.next();) { Value a2_17079 = t29432.now();
(void)f1778(((num(a2_17079) * num(G.TAU29_1557)) / 9.0), p_17060, hot3_17062, s2_17061);
}
(void)({ const Value t29433 = p_17060; ({ const Value t29434[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t29435 = p_17060; ({ const Value t29436[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1663)}), listed({Value(0.6), TX(1657)}), listed({Value(1.0), TX(1625)})}; invoke(t29435, NM(236), SITE(19208), t29436, uint32_t(7)); }); })}; invoke(t29433, NM(221), SITE(19209), t29434, uint32_t(2)); }); });
(void)({ const Value t29437 = p_17060; ({ const Value t29438[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK4_1558, Value(0.006)}; invoke(t29437, NM(183), SITE(19210), t29438, uint32_t(3)); }); });
(void)({ const Value t29439 = p_17060; ({ const Value t29440[] = {Value(0.46), Value(0.0), Value(function(w1780, "", 1, {}, 2)), Value((-0.12))}; invoke(t29439, NM(431), SITE(19211), t29440, uint32_t(4)); }); });
if (!equal(get(s2_17061, NM(1274), SITE(19212)), Value(0.0))) {
{
(void)({ const Value t29441 = p_17060; ({ const Value t29442[] = {Value((-0.02)), Value((-0.54)), Value(function(w1781, "", 1, {hot3_17062}, 2))}; invoke(t29441, NM(431), SITE(19213), t29442, uint32_t(3)); }); });
if (less(hot3_17062, Value(0.5), 0)) {
(void)({ const Value t29443 = p_17060; ({ const Value t29444[] = {Value(0.1), Value((-0.4)), Value(function(w1782, "", 1, {}, 2)), Value((-0.75))}; invoke(t29443, NM(431), SITE(19214), t29444, uint32_t(4)); }); });
} else {
(void)({ const Value t29445 = p_17060; ({ const Value t29446[] = {Value(0.1), Value((-0.4)), Value(function(w1783, "", 1, {}, 2)), Value(0.0)}; invoke(t29445, NM(431), SITE(19215), t29446, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w1777(const Call& c) { (void)c;  return Value(f1777(c[0], c[1])); }
// function 52997
Value w1852(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_17592 = c.fn->held_()[0]; const double s0_17593 = num(c.fn->held_()[1]); const Value c2_17516 = c.fn->held_()[2]; const Value PX_17517 = c.fn->held_()[3]; const Value PY_17518 = c.fn->held_()[4]; const Value H6_17526 = c.fn->held_()[5];  const Value t30447 = listOf(c[0]); Value x_17594 = element(t30447, 0.0); Value o_17595 = element(t30447, 1.0); Value i_17596 = c[1]; 
Value X_17597 = add(x_17594, Value((({ double t30449 = (num(x_17594) - num(get(m3_17592, NM(95), SITE(19820)))); (t30449 < (({ Value t30448 = get(m3_17592, NM(96), SITE(19821)); (num(t30448) - num(get(m3_17592, NM(95), SITE(19822)))); }) / 2.0)); }) ? (-s0_17593) : s0_17593))); Value z_17598 = add(Value(G.OURS_228), o_17595);
(void)({ const Value t30450 = c2_17516; const Value t30451 = element(t30450, (truthy(i_17596) ? TX(102) : TX(103))); ({ const Value t30452[] = {({ const Value t30453[] = {X_17597, z_17598}; call(PX_17517, undefined, t30453, uint32_t(2)); }), ({ const Value t30454[] = {({ const Value t30455[] = {X_17597}; call(H6_17526, undefined, t30455, uint32_t(1)); }), z_17598}; call(PY_17518, undefined, t30454, uint32_t(2)); })}; call(t30451, t30450, t30452, uint32_t(2)); }); });
return undefined;
}
// function 53213
Value w1886(const Call& c) { (void)c;   const Value Q2_17727 = c.fn->held_()[0];  Value i_17821 = c[0]; 
return Value((28.35 - (Jmin(0.0, num(get(element(Q2_17727, i_17821), NM(1307), SITE(20029)))) * 0.9)));
}
// function 55349
Value w1984(const Call& c) { Globals& G = *now_; (void)c;     Value d_18925 = c[0]; 
return Value((num(d_18925) - ({ double t33660 = G.TAU33_1688; (t33660 * Jround((num(d_18925) / G.TAU33_1688))); })));
}
// done2 56676
Value f2071(Box* c2_18567) { 
(void)({ const Value t35814 = c2_18567->v; invoke(t35814, NM(161), SITE(23000), nullptr, uint32_t(0)); });
(void)({ const Value t35815 = c2_18567->v; invoke(t35815, NM(163), SITE(23001), nullptr, uint32_t(0)); });
return undefined;
}
Value w2071(const Call& c) { (void)c; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2071(c2_18567)); }
// function 56760
Value w2074(const Call& c) { (void)c;   const Value lit6_19572 = c.fn->held_()[0]; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_19563 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_19562 = num(c.fn->held_()[3]); Box* y_19564 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_19565 = c.fn->held_()[6]; Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_19566 = num(c.fn->held_()[8]); const Value i_19561 = c.fn->held_()[9];  const Value t35834 = listOf(c[0]); Value a2_19611 = element(t35834, 0.0); Value b_19612 = element(t35834, 1.0); Value j_19613 = c[1]; 
(void)({ Value t35836 = c2_18567->v; ({ const Value t35835 = f2069(Value(0.9), j_19613, L3_18624, r_19565, win3_18646, haze2_19566, i_19561); set(t35836, NM(25), t35835, SITE(23008)); t35835; }); });
(void)({ const Value t35837 = c2_18567->v; ({ const Value t35838[] = {({ Value t35839 = X_19563->v; add(t35839, Value(((num(a2_19611) * 1.2) * m3_19562))); }), Value(({ Value t35840 = y_19564->v; (num(t35840) - ((num(b_19612) * 1.2) * m3_19562)); })), Value(1.3), Value(1.6)}; invoke(t35837, NM(44), SITE(23009), t35838, uint32_t(4)); }); });
return undefined;
}
// sunk 57152
bool f2079(double X_19724, Value z_19725, Value world_18569, Box* land_18585) { Globals& G = *now_; 
Value e_19726 = get(G.CAM_1690, NM(805), SITE(23010));
return ({ double t35856 = ({ Value t35853 = add(({ const Value t35851 = world_18569; ({ const Value t35852[] = {Value(X_19724)}; invoke(t35851, NM(40), SITE(23011), t35852, uint32_t(1)); }); }), e_19726); (num(t35853) - ((num(e_19726) * num(add(z_19725, Value(1.0)))) / 52.0)); }); less(Value(t35856), add(({ const Value t35854 = land_18585->v; ({ const Value t35855[] = {Value(X_19724), z_19725}; invoke(t35854, NM(53), SITE(23012), t35855, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// h5 57373
Value f2096(double n3_19853, Value world_18569, Value i_19846) { Globals& G = *now_; 
return ({ const Value t36247[] = {get(world_18569, NM(106), SITE(23244)), Value((975.0 + n3_19853)), i_19846}; call(G.hash_224, undefined, t36247, uint32_t(3)); });
}
// on13 58220
bool f2164(Value X_20289, double pad3_20290, Box* PX_18603, Value z_20283, Value box10_18568, Box* right_18602, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580) { if (missing(pad3_20290)) pad3_20290 = 60.0; 
Value x_20291 = f2216(X_20289, z_20283, carX_18598, s2_18590, f3_18588, dz_18580);
return (less(x_20291, Value((num(get(box10_18568, NM(7), SITE(24007))) - pad3_20290)), 1) && less(x_20291, add(right_18602->v, Value(pad3_20290)), 0));
}
// wetter 55693
Value f2292(Value k2_20982, Value R3_20940, Box* land_18585, Box* n3_20934, Box* f3_18588, double i0_20937, Value R22_20970, double u2_20974, double q2_20975) { 
return ({ const Value t38875 = f2290(k2_20982, R3_20940, land_18585, n3_20934, f3_18588, i0_20937); truthy(t38875) ? t38875 : f2291(k2_20982, R22_20970, land_18585, n3_20934, f3_18588, u2_20974, q2_20975); });
}
Value w2292(const Call& c) { (void)c; const Value R3_20940 = c.fn->held_()[0]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20934 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20937 = num(c.fn->held_()[4]); const Value R22_20970 = c.fn->held_()[5]; const double u2_20974 = num(c.fn->held_()[6]); const double q2_20975 = num(c.fn->held_()[7]); return Value(f2292(c[0], R3_20940, land_18585, n3_20934, f3_18588, i0_20937, R22_20970, u2_20974, q2_20975)); }
// RZ 57571
Value f2298(double i_21026, Value z_21027) { 
return (equal(Value(kindOf(z_21027)), TX(1754)) ? z_21027 : element(z_21027, i_21026));
}
// edge5 57571
Value f2299(Value z_21028, Value up6_21029, double M7_18703, Box* PX_18603, Box* X02_18701, double dX_18700, Box* PY_18604, Value P14_18704, Box* c2_18567, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { if (missing(up6_21029)) up6_21029 = Value(0.0); 
{ double i_21030 = 0.0;
for (; (i_21030 <= M7_18703); (i_21030 = (i_21030 + 1.0))) {
{
Value q2_21031 = f2298(i_21030, z_21028); Value x_21032 = f2216(add(X02_18701->v, Value((i_21030 * dX_18700))), q2_21031, carX_18598, s2_18590, f3_18588, dz_18580); double y_21033 = f2217(add(element(P14_18704, i_21030), up6_21029), q2_21031, yh_18600, H0_18597, f3_18588, dz_18580);
if (truthy(i_21030)) { (void)({ const Value t38888 = c2_18567->v; ({ const Value t38889[] = {x_21032, Value(y_21033)}; invoke(t38888, NM(165), SITE(24801), t38889, uint32_t(2)); }); });
 } else { (void)({ const Value t38890 = c2_18567->v; ({ const Value t38891[] = {x_21032, Value(y_21033)}; invoke(t38890, NM(166), SITE(24802), t38891, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2299(const Call& c) { (void)c; const double M7_18703 = num(c.fn->held_()[0]); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_18700 = num(c.fn->held_()[3]); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_18704 = c.fn->held_()[5]; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2299(c[0], c[1], M7_18703, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); }
// r 62402
Value f2406(double e_21638, Value sd_21621, Value n3_21608, Box* i_21628) { Globals& G = *now_; 
return ({ const Value t40029[] = {sd_21621, Value(((1700.0 + (num(n3_21608) * 20.0)) + e_21638)), i_21628->v}; call(G.hash_224, undefined, t40029, uint32_t(3)); });
}
// function 64443
Value w2508(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_22340 = c.fn->held_()[0]; const Value W8_22369 = c.fn->held_()[1]; const Value H6_22370 = c.fn->held_()[2]; const double s2_22373 = num(c.fn->held_()[3]); const Value world_22341 = c.fn->held_()[4]; const double X_22368 = num(c.fn->held_()[5]); const Value towns2_22344 = c.fn->held_()[6]; const Value G16_22356 = c.fn->held_()[7]; Box* g_22366 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_22342 = c.fn->held_()[9];  Value K2_22376 = c[0]; Value P14_22377 = c[1]; 
if (equal(zr_22340, Value(150.0))) {
(void)f2510(K2_22376, P14_22377, W8_22369, H6_22370, s2_22373);
} else {
{
Value l_22378 = (equal(zr_22340, Value(480.0)) ? ({ const Value t41446[] = {world_22341, ({ const Value t41448 = ({ const Value t41447[] = {K2_22376, Value((X_22368 + (num(W8_22369) / 2.0)))}; call(G.townAt_367, undefined, t41447, uint32_t(2)); }); truthy(t41448) ? t41448 : element(towns2_22344, 0.0); }), G16_22356, Value(5.0), Value(3.0)}; call(G.once_366, undefined, t41446, uint32_t(5)); }) : Value(array())); Value o_22379 = ({ const Value t41449 = l_22378; ({ const Value t41450[] = {g_22366->v}; invoke(t41449, NM(357), SITE(26508), t41450, uint32_t(1)); }); });
(void)({ Value t41453 = (equal(o_22379, Value(4.0)) ? Value(4.0) : (less(o_22379, Value(0.0), 3) ? Value(0.0) : ({ Value t41452 = G.TOWER_1981; element(t41452, Jmod((Jmod(num(({ Value t41451 = add(g_22366->v, sd_22342); add(t41451, Value((equal(zr_22340, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2491(K2_22376, P14_22377, W8_22369, H6_22370, t41453, s2_22373, element(listed({TX(1912), TX(1913), TX(1914), TX(1915)}), o_22379)); });
}
}
return undefined;
}
// function 70823
Value w2621(const Call& c) { (void)c;   const Value z_23112 = c.fn->held_()[0]; const Value K_23110 = c.fn->held_()[1];  Value X12_23122 = c[0]; 
return (less(z_23112, Value(52.0), 1) ? ({ const Value t43196 = get(K_23110, NM(78), SITE(27552)); ({ const Value t43197[] = {X12_23122, z_23112}; invoke(t43196, NM(53), SITE(27553), t43197, uint32_t(2)); }); }) : ({ const Value t43198 = get(K_23110, NM(119), SITE(27554)); ({ const Value t43199[] = {X12_23122}; invoke(t43198, NM(40), SITE(27555), t43199, uint32_t(1)); }); }));
}
// function 71642
Value w2630(const Call& c) { (void)c;   const double W8_23136 = num(c.fn->held_()[0]);  Value __23157 = c[0]; Value e_23158 = c[1]; 
return listed({listed({Value(((W8_23136 * num(e_23158)) / 12.0)), Value(3.3)}), listed({Value(((W8_23136 * num(e_23158)) / 12.0)), Value(4.2)})});
}
// backs 72761
Value f2695(Value K_23677, Value zr_23678, Value i0_23679, Value N8_23680, Value dx_23681, Value houses2_23682) { Globals& G = *now_; 
Value at14_23683 = element(made(SHAPE(441), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_23678);
if (!truthy(at14_23683)) {
return undefined;
}
const Value t44340 = listOf(at14_23683); Value z_23684 = element(t44340, 0.0); Value G16_23685 = element(t44340, 1.0); Value n3_23686 = element(t44340, 2.0); const Value t44341 = K_23677; needObject(t44341); Value world_23687 = get(t44341, NM(119), SITE(28271)); double m3_23688 = ({ Value t44342 = get(K_23677, NM(181), SITE(28272)); (num(t44342) / num(add(z_23684, get(K_23677, NM(285), SITE(28273))))); }); Value xl_23689 = ({ const Value t44343 = K_23677; ({ const Value t44344[] = {get(K_23677, NM(77), SITE(28274)), z_23684}; invoke(t44343, NM(296), SITE(28275), t44344, uint32_t(2)); }); }); double a2_23690 = (std::floor((({ Value t44345 = get(K_23677, NM(77), SITE(28276)); (num(t44345) - ((num(xl_23689) - num(get(get(K_23677, NM(82), SITE(28277)), NM(7), SITE(28278)))) / m3_23688)); }) / num(G16_23685))) - 1.0); double b_23691 = (std::ceil((num(({ Value t44346 = get(K_23677, NM(77), SITE(28279)); add(t44346, Value(((num(get(K_23677, NM(300), SITE(28280))) - num(xl_23689)) / m3_23688))); })) / num(G16_23685))) + 1.0); Value mat5_23692 = Value(function(w2696, "mat5", 1, {K_23677, z_23684}, 2)); Value ink_23693 = ({ const Value t44347 = K_23677; ({ const Value t44348[] = {get(K_23677, NM(48), SITE(28281)), Value(0.55)}; invoke(t44347, NM(233), SITE(28282), t44348, uint32_t(2)); }); });
(void)({ const double t44349 = 0.8; set(get(K_23677, NM(128), SITE(28283)), NM(162), Value(t44349), SITE(28284)); t44349; });
(void)({ const Value t44350 = ink_23693; set(get(K_23677, NM(128), SITE(28285)), NM(158), t44350, SITE(28286)); t44350; });
{ Box* i_23695 = box(Value(a2_23690));
for (bool t44351 = false;; t44351 = true) { if (t44351) { i_23695 = box(i_23695->v); (i_23695->v = Value((num(i_23695->v) + 1.0)));
 } if (!less(i_23695->v, Value(b_23691), 2)) break;
{
Value r_23696 = Value(function(w2697, "r", 1, {world_23687, n3_23686, Value(reinterpret_cast<uint64_t>(i_23695), 0)}, 2)); double X_23697 = (num(({ Value t44352 = i_23695->v; add(t44352, Value((0.6 * num(f2697(Value(0.0), world_23687, n3_23686, i_23695))))); })) * num(G16_23685)); Value look7_23698 = ({ Value t44355 = get(K_23677, NM(372), SITE(28287)); element(t44355, get(({ const Value t44353 = world_23687; ({ const Value t44354[] = {Value(X_23697)}; invoke(t44353, NM(87), SITE(28288), t44354, uint32_t(1)); }); }), NM(89), SITE(28289))); });
if (((!truthy(get(look7_23698, NM(1550), SITE(28290))) || !truthy(({ const Value t44356 = listed({TX(1981), TX(1982), ({ 0.0; undefined; })}); ({ const Value t44357[] = {get(look7_23698, NM(91), SITE(28291))}; invoke(t44356, NM(277), SITE(28292), t44357, uint32_t(1)); }); }))) || ({ Value t44358 = f2697(Value(1.0), world_23687, n3_23686, i_23695); less(t44358, Value((truthy(get(look7_23698, NM(91), SITE(28293))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t44365 = (!truthy(({ const Value t44359 = get(K_23677, NM(197), SITE(28294)); ({ const Value t44360[] = {Value(function(w2698, "", 1, {Value(X_23697)}, 2))}; invoke(t44359, NM(55), SITE(28295), t44360, uint32_t(1)); }); })) || !truthy(({ const Value t44361 = K_23677; ({ const Value t44362[] = {Value(X_23697), Value(20.0)}; invoke(t44361, NM(305), SITE(28296), t44362, uint32_t(2)); }); }))); t44365 ? Value(t44365) : ({ const Value t44363 = get(K_23677, NM(197), SITE(28297)); ({ const Value t44364[] = {Value(function(w2699, "", 1, {z_23684, Value(X_23697)}, 2))}; invoke(t44363, NM(55), SITE(28298), t44364, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_23699 = ({ const Value t44366[] = {K_23677, ({ const Value t44367 = K_23677; ({ const Value t44368[] = {Value(X_23697), z_23684}; invoke(t44367, NM(296), SITE(28299), t44368, uint32_t(2)); }); }), add(({ const Value t44369 = K_23677; ({ const Value t44370[] = {({ const Value t44371 = get(K_23677, NM(78), SITE(28300)); ({ const Value t44372[] = {Value((X_23697 + 4.0)), z_23684}; invoke(t44371, NM(53), SITE(28301), t44372, uint32_t(2)); }); }), z_23684}; invoke(t44369, NM(297), SITE(28302), t44370, uint32_t(2)); }); }), Value(2.0)), Value(m3_23688), ink_23693}; call(G.pen4_1889, undefined, t44366, uint32_t(5)); });
(void)({ const Value t44373[] = {K_23677, P14_23699, mat5_23692, get(look7_23698, NM(91), SITE(28303)), add(Value((double(i32(num(i_23695->v)) & i32(1023.0)) * 3.0)), n3_23686), r_23696}; call(houses2_23682, undefined, t44373, uint32_t(6)); });
}
} }
return undefined;
}
// function 73291
Value w2724(const Call& c) { (void)c;     Value q2_23899 = c[0]; 
return ({ const Value t44772 = get(q2_23899, NM(1555), SITE(28548)); truthy(t44772) ? t44772 : Value(0.0); });
}
// tar 73620
Value f2760(Value K_24157) { Globals& G = *now_; 
const Value t45291 = K_24157; needObject(t45291); Value c2_24158 = get(t45291, NM(128), SITE(28871)); Value L3_24159 = get(t45291, NM(171), SITE(28872)); Value css12_24160 = get(t45291, NM(233), SITE(28873)); Value mixc16_24161 = get(t45291, NM(234), SITE(28874)); Value world_24162 = get(t45291, NM(119), SITE(28875)); Value PX_24163 = get(t45291, NM(296), SITE(28876)); Value PY_24164 = get(t45291, NM(297), SITE(28877)); Value X02_24165 = get(t45291, NM(117), SITE(28878)); Value X12_24166 = get(t45291, NM(118), SITE(28879)); Value FARS2_24167 = get(t45291, NM(1472), SITE(28880)); Value f3_24168 = get(t45291, NM(181), SITE(28881)); Value dz_24169 = get(t45291, NM(285), SITE(28882)); Value here3_24170 = get(t45291, NM(120), SITE(28883)); Value sd_24171 = get(world_24162, NM(106), SITE(28884));
if (truthy(get(here3_24170, NM(453), SITE(28885)))) {
return undefined;
}
Value b0_24173 = f2761(get(K_24157, NM(77), SITE(28886)), world_24162);
if (less(b0_24173, Value(0.05), 0)) {
return undefined;
}
Value fast_24174 = ({ const Value t45292[] = {Value((num(get(K_24157, NM(370), SITE(28887))) / 1.3))}; call(G.clamp4_220, undefined, t45292, uint32_t(1)); }); double calm2_24175 = (1.0 - (0.8 * num(fast_24174))); double sm_24176 = (num(get(K_24157, NM(370), SITE(28888))) * 0.45); Value wet7_24178 = get(here3_24170, NM(488), SITE(28889));
if (less(b0_24173, Value(0.25), 1)) {
for (Walk t45293(listed({listed({add(FARS2_24167, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t45293.next();) { const Value t45294 = listOf(t45293.now()); Value z_24185 = element(t45294, 0.0); Value dir_24186 = element(t45294, 1.0); Value w_24187 = element(t45294, 2.0);
{
if (less(FARS2_24167, Value(40.0), 1)) {
break;
}
Value a2_24188 = Value(array()); double n0_24189 = std::floor((num(X02_24165) / 1.1)); double n1_24190 = std::ceil((num(X12_24166) / 1.1));
(void)({ const Value t45295 = c2_24158; invoke(t45295, NM(159), SITE(28890), nullptr, uint32_t(0)); });
{ double i_24191 = n0_24189;
for (; (i_24191 <= n1_24190); (i_24191 = (i_24191 + 1.0))) {
{
double X_24192 = (i_24191 * 1.1); double q2_24193 = (Jmax(0.0, ({ double t45300 = (num(w_24187) * num(f2761(Value(X_24192), world_24162))); (t45300 * ({ double t45299 = ((1.1 * num(({ const Value t45297[] = {sd_24171, Value(1320.0), Value(((X_24192 / 6.0) + (num(dir_24186) * 40.0)))}; call(G.noise_225, undefined, t45297, uint32_t(3)); }))) + 0.5); (t45299 + ((0.7 * num(({ const Value t45298[] = {sd_24171, Value(1321.0), Value((X_24192 / 1.7))}; call(G.noise_225, undefined, t45298, uint32_t(3)); }))) * calm2_24175)); })); })) * 1.7); double zz_24194 = (num(z_24185) - (num(dir_24186) * q2_24193));
(void)({ const Value t45301 = c2_24158; const Value t45302 = element(t45301, ((i_24191 > n0_24189) ? TX(102) : TX(103))); ({ const Value t45303[] = {({ const Value t45304[] = {Value(X_24192), Value(zz_24194)}; call(PX_24163, undefined, t45304, uint32_t(2)); }), ({ const Value t45305[] = {f2763(Value(X_24192), world_24162), Value(zz_24194)}; call(PY_24164, undefined, t45305, uint32_t(2)); })}; call(t45302, t45301, t45303, uint32_t(2)); }); });
(void)({ const Value t45306 = a2_24188; ({ const Value t45307[] = {Value(X_24192)}; invoke(t45306, NM(2), SITE(28891), t45307, uint32_t(1)); }); });
}
} }
for (Walk t45308(({ const Value t45309 = a2_24188; invoke(t45309, NM(201), SITE(28892), nullptr, uint32_t(0)); })); t45308.next();) { Value X_24195 = t45308.now();
(void)({ const Value t45310 = c2_24158; ({ const Value t45311[] = {({ const Value t45312[] = {X_24195, add(z_24185, Value((num(dir_24186) * 0.5)))}; call(PX_24163, undefined, t45312, uint32_t(2)); }), ({ const Value t45313[] = {f2763(X_24195, world_24162), add(z_24185, Value((num(dir_24186) * 0.5)))}; call(PY_24164, undefined, t45313, uint32_t(2)); })}; invoke(t45310, NM(165), SITE(28893), t45311, uint32_t(2)); }); });
}
(void)({ const Value t45314 = c2_24158; invoke(t45314, NM(164), SITE(28894), nullptr, uint32_t(0)); });
(void)({ const Value t45322 = ({ const Value t45315[] = {({ const Value t45316[] = {({ const Value t45317 = K_24157; ({ const Value t45318[] = {({ const Value t45319 = L3_24159; ({ const Value t45320[] = {({ const Value t45321[] = {G.RUST3_2273, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_24178)))}; call(mixc16_24161, undefined, t45321, uint32_t(3)); })}; invoke(t45319, NM(267), SITE(28895), t45320, uint32_t(1)); }); })}; invoke(t45317, NM(281), SITE(28896), t45318, uint32_t(1)); }); }), get(K_24157, NM(364), SITE(28897)), Value(0.25)}; call(mixc16_24161, undefined, t45316, uint32_t(3)); })}; call(css12_24160, undefined, t45315, uint32_t(1)); }); set(c2_24158, NM(25), t45322, SITE(28898)); t45322; });
(void)({ const Value t45323 = c2_24158; invoke(t45323, NM(161), SITE(28899), nullptr, uint32_t(0)); });
if ((calm2_24175 > 0.4)) {
{
(void)({ const Value t45325 = ({ const Value t45324[] = {G.BLACK11_2230, Value((0.3 * calm2_24175))}; call(css12_24160, undefined, t45324, uint32_t(2)); }); set(c2_24158, NM(158), t45325, SITE(28900)); t45325; });
(void)({ const double t45326 = 0.7; set(c2_24158, NM(162), Value(t45326), SITE(28901)); t45326; });
(void)({ const Value t45327 = c2_24158; invoke(t45327, NM(163), SITE(28902), nullptr, uint32_t(0)); });
}
}
}
}
}
Value full_24179 = ({ const Value t45328[] = {Value(Jmax(num(wet7_24178), ({ double t45330 = (0.35 * (less(({ const Value t45329[] = {sd_24171, Value(1340.0), Value((num(get(K_24157, NM(77), SITE(28903))) / 9000.0))}; call(G.noise_225, undefined, t45329, uint32_t(3)); }), Value(0.1), 1) ? 1.0 : 0.0)); (t45330 * (less(f2761(get(K_24157, NM(77), SITE(28904)), world_24162), Value(0.8), 1) ? 1.0 : 0.0)); }))), Value(0.12), Value(0.5)}; call(G.ease_223, undefined, t45328, uint32_t(3)); }); Value holes2_24180 = ({ const Value t45331[] = {world_24162, Value((num(X02_24165) - 2.0)), add(X12_24166, Value(2.0))}; call(G.holesOf_1358, undefined, t45331, uint32_t(3)); });

if (truthy(lengthOf(holes2_24180, SITE(28905)))) {
{
(void)f2764(1.25, 0.0, (0.3 * num(wet7_24178)), c2_24158, holes2_24180, f3_24168, dz_24169, PX_24163, PY_24164, sm_24176, world_24162);
(void)({ const Value t45337 = ({ const Value t45332[] = {({ const Value t45333[] = {({ const Value t45334 = L3_24159; ({ const Value t45335[] = {({ const Value t45336[] = {G.RUST3_2273, listed({Value(96.0), Value(82.0), Value(66.0)}), Value(0.5)}; call(mixc16_24161, undefined, t45336, uint32_t(3)); })}; invoke(t45334, NM(267), SITE(28906), t45335, uint32_t(1)); }); }), get(L3_24159, NM(78), SITE(28907)), Value(0.3)}; call(mixc16_24161, undefined, t45333, uint32_t(3)); }), Value(((0.8 * calm2_24175) + 0.1))}; call(css12_24160, undefined, t45332, uint32_t(2)); }); set(c2_24158, NM(25), t45337, SITE(28908)); t45337; });
(void)({ const Value t45338 = c2_24158; invoke(t45338, NM(161), SITE(28909), nullptr, uint32_t(0)); });
(void)f2764(1.0, 0.0, (0.3 * num(wet7_24178)), c2_24158, holes2_24180, f3_24168, dz_24169, PX_24163, PY_24164, sm_24176, world_24162);
(void)({ const Value t45340 = ({ const Value t45339[] = {G.BLACK11_2230, Value(((0.55 * calm2_24175) + 0.1))}; call(css12_24160, undefined, t45339, uint32_t(2)); }); set(c2_24158, NM(25), t45340, SITE(28910)); t45340; });
(void)({ const Value t45341 = c2_24158; invoke(t45341, NM(161), SITE(28911), nullptr, uint32_t(0)); });
if (less(full_24179, Value(0.02), 1)) {
{
(void)f2764(0.92, 0.3, (0.3 * num(wet7_24178)), c2_24158, holes2_24180, f3_24168, dz_24169, PX_24163, PY_24164, sm_24176, world_24162);
(void)({ const Value t45342 = c2_24158; invoke(t45342, NM(31), SITE(28912), nullptr, uint32_t(0)); });
(void)({ const Value t45343 = full_24179; set(c2_24158, NM(45), t45343, SITE(28913)); t45343; });
(void)({ const Value t45345 = ({ const Value t45344[] = {K_24157}; call(G.sheen_2267, undefined, t45344, uint32_t(1)); }); set(c2_24158, NM(25), t45345, SITE(28914)); t45345; });
(void)({ const Value t45346 = c2_24158; invoke(t45346, NM(161), SITE(28915), nullptr, uint32_t(0)); });
(void)({ const Value t45347 = c2_24158; invoke(t45347, NM(38), SITE(28916), nullptr, uint32_t(0)); });
if ((less(get(here3_24170, NM(103), SITE(28917)), Value(0.1), 1) && (calm2_24175 > 0.4))) {
{
(void)({ const Value t45348 = c2_24158; invoke(t45348, NM(159), SITE(28918), nullptr, uint32_t(0)); });
for (Walk t45349(holes2_24180); t45349.next();) { const Value t45350 = listOf(t45349.now()); Value X_24206 = element(t45350, 0.0); Value z_24207 = element(t45350, 1.0); Value r_24208 = element(t45350, 2.0);
{
double m3_24209 = (num(f3_24168) / num(add(z_24207, dz_24169))); const Value t45352 = listOf(({ Value t45351 = get(K_24157, NM(123), SITE(28919)); f59(t45351, Value(1.6), Value(0.0), Value((num(X_24206) * 9.0))); })); Value t_24210 = element(t45352, 0.0); Value q2_24211 = element(t45352, 1.0); Value x_24212 = ({ const Value t45353[] = {add(X_24206, Value(((num(({ const Value t45354[] = {Value(1.0)}; call(q2_24211, undefined, t45354, uint32_t(1)); })) - 0.5) * num(r_24208)))), z_24207}; call(PX_24163, undefined, t45353, uint32_t(2)); }); Value y_24213 = ({ const Value t45355[] = {f2763(X_24206, world_24162), z_24207}; call(PY_24164, undefined, t45355, uint32_t(2)); });
(void)({ const Value t45356 = c2_24158; ({ const Value t45357[] = {add(x_24212, Value((((num(r_24208) * m3_24209) * num(t_24210)) * 0.6))), y_24213}; invoke(t45356, NM(166), SITE(28920), t45357, uint32_t(2)); }); });
(void)({ const Value t45358 = c2_24158; ({ const Value t45359[] = {x_24212, y_24213, Value((((num(r_24208) * m3_24209) * num(t_24210)) * 0.6)), Value((((num(r_24208) * m3_24209) * num(t_24210)) * 0.12)), Value(0.0), Value(0.0), Value(G.TAU39_2227)}; invoke(t45358, NM(160), SITE(28921), t45359, uint32_t(7)); }); });
}
}
(void)({ const Value t45362 = ({ const Value t45360[] = {({ const Value t45361[] = {get(L3_24159, NM(48), SITE(28922)), G.WHITE12_2228, Value(0.4)}; call(mixc16_24161, undefined, t45361, uint32_t(3)); }), Value(0.5)}; call(css12_24160, undefined, t45360, uint32_t(2)); }); set(c2_24158, NM(158), t45362, SITE(28923)); t45362; });
(void)({ const double t45363 = 0.7; set(c2_24158, NM(162), Value(t45363), SITE(28924)); t45363; });
(void)({ const Value t45364 = c2_24158; invoke(t45364, NM(163), SITE(28925), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(full_24179, Value(0.15), 1) && (std::fabs(num(get(K_24157, NM(167), SITE(28926)))) > 3.0))) {
for (Walk t45365(holes2_24180); t45365.next();) { const Value t45366 = listOf(t45365.now()); Value X_24214 = element(t45366, 0.0); Value z_24215 = element(t45366, 1.0); Value r_24216 = element(t45366, 2.0);
{
double u_24217 = (({ double t45367 = (num(get(K_24157, NM(846), SITE(28927))) - num(X_24214)); (t45367 / Jmax(4.0, num(get(K_24157, NM(167), SITE(28928))))); }) + 0.04);
if ((((std::fabs(({ double t45369 = (num(z_24215) - 30.0); (t45369 - num(({ const Value t45368 = get(get(K_24157, NM(121), SITE(28929)), NM(854), SITE(28930)); truthy(t45368) ? t45368 : Value(0.0); }))); })) > 1.3) || (u_24217 < 0.0)) || (u_24217 > 0.42))) {
continue;
}
double m3_24218 = (num(f3_24168) / num(add(z_24215, dz_24169))); Value x_24219 = ({ const Value t45370[] = {X_24214, z_24215}; call(PX_24163, undefined, t45370, uint32_t(2)); }); Value y_24220 = ({ const Value t45371[] = {f2763(X_24214, world_24162), z_24215}; call(PY_24164, undefined, t45371, uint32_t(2)); }); Value P14_24221 = ({ const Value t45372[] = {K_24157, x_24219, y_24220, Value(m3_24218), TX(2)}; call(G.pen5_2238, undefined, t45372, uint32_t(5)); });
(void)({ const Value t45373 = c2_24158; invoke(t45373, NM(159), SITE(28931), nullptr, uint32_t(0)); });
{ double q2_24222 = 0.0;
for (; (q2_24222 < 16.0); (q2_24222 = (q2_24222 + 1.0))) {
{
double a2_24223 = ((-0.95) + (1.9 * num(({ const Value t45375[] = {Value(q2_24222), Value(double(i32(num(X_24214)) | i32(0.0)))}; call(G.hash_224, undefined, t45375, uint32_t(2)); })))); double sp_24224 = ({ double t45378 = (2.0 + (3.4 * num(({ const Value t45376[] = {Value(q2_24222), Value(double(i32(num(X_24214)) | i32(0.0))), Value(1.0)}; call(G.hash_224, undefined, t45376, uint32_t(3)); })))); (t45378 * num(({ const Value t45377[] = {Value((num(get(K_24157, NM(167), SITE(28932))) / 16.0)), Value(0.5), Value(1.4)}; call(G.clamp4_220, undefined, t45377, uint32_t(3)); }))); }); double px3_24225 = ((((std::sin(a2_24223) * sp_24224) * u_24217) * 1.6) + (num(r_24216) * a2_24223)); double py2_24226 = (((std::cos(a2_24223) * sp_24224) * u_24217) - ((4.9 * u_24217) * u_24217));
if ((py2_24226 > 0.0)) {
(void)({ const Value t45379 = c2_24158; ({ const Value t45380[] = {({ const Value t45381 = P14_24221; ({ const Value t45382[] = {Value(px3_24225)}; invoke(t45381, NM(83), SITE(28933), t45382, uint32_t(1)); }); }), ({ const Value t45383 = P14_24221; ({ const Value t45384[] = {Value(py2_24226)}; invoke(t45383, NM(241), SITE(28934), t45384, uint32_t(1)); }); }), Value(1.6), Value(1.6)}; invoke(t45379, NM(214), SITE(28935), t45380, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t45388 = ({ const Value t45385[] = {({ const Value t45386[] = {get(L3_24159, NM(274), SITE(28936)), ({ const Value t45387[] = {get(L3_24159, NM(48), SITE(28937)), G.WHITE12_2228, Value(0.6)}; call(mixc16_24161, undefined, t45387, uint32_t(3)); }), Value(0.5)}; call(mixc16_24161, undefined, t45386, uint32_t(3)); }), Value(0.85)}; call(css12_24160, undefined, t45385, uint32_t(2)); }); set(c2_24158, NM(25), t45388, SITE(28938)); t45388; });
(void)({ const Value t45389 = c2_24158; invoke(t45389, NM(161), SITE(28939), nullptr, uint32_t(0)); });
(void)({ const Value t45390[] = {K_24157, x_24219, Value((num(y_24220) - (0.3 * m3_24218))), Value(((1.0 + (4.0 * u_24217)) * m3_24218)), ({ const Value t45391[] = {get(L3_24159, NM(274), SITE(28940)), G.WHITE12_2228, Value(0.3)}; call(mixc16_24161, undefined, t45391, uint32_t(3)); }), Value(((0.3 * (1.0 - (u_24217 / 0.42))) * num(full_24179)))}; call(G.glow2_2239, undefined, t45390, uint32_t(6)); });
}
}
}
if (((less(b0_24173, Value(0.5), 1) && (calm2_24175 > 0.35)) && less(FARS2_24167, Value(40.0), 0))) {
{
(void)({ const Value t45392 = c2_24158; invoke(t45392, NM(159), SITE(28941), nullptr, uint32_t(0)); });
{ double i_24227 = std::floor((num(X02_24165) / 1.3));
for (; ({ double t45394 = i_24227; (t45394 < (num(X12_24166) / 1.3)); }); (i_24227 = (i_24227 + 1.0))) {
{
if (({ Value t45396 = ({ const Value t45395[] = {sd_24171, Value(1350.0), Value(i_24227)}; call(G.hash_224, undefined, t45395, uint32_t(3)); }); less(t45396, Value((num(f2761(Value((i_24227 * 1.3)), world_24162)) * 0.5)), 1); })) {
continue;
}
double X_24228 = (num(({ double t45398 = i_24227; add(Value(t45398), ({ const Value t45397[] = {sd_24171, Value(1351.0), Value(i_24227)}; call(G.hash_224, undefined, t45397, uint32_t(3)); })); })) * 1.3); double z_24229 = ({ double t45400 = (num(FARS2_24167) - 0.1); (t45400 - (0.7 * num(({ const Value t45399[] = {sd_24171, Value(1352.0), Value(i_24227)}; call(G.hash_224, undefined, t45399, uint32_t(3)); })))); }); double m3_24230 = (num(f3_24168) / num(add(Value(z_24229), dz_24169))); Value x_24231 = ({ const Value t45401[] = {Value(X_24228), Value(z_24229)}; call(PX_24163, undefined, t45401, uint32_t(2)); }); Value y_24232 = ({ const Value t45402[] = {f2763(Value(X_24228), world_24162), Value(z_24229)}; call(PY_24164, undefined, t45402, uint32_t(2)); }); double t_24233 = ((0.12 + (0.4 * num(({ const Value t45403[] = {sd_24171, Value(1353.0), Value(i_24227)}; call(G.hash_224, undefined, t45403, uint32_t(3)); })))) * m3_24230);
{ double e_24234 = (-2.0);
for (; (e_24234 < 3.0); (e_24234 = (e_24234 + 1.0))) {
{
(void)({ const Value t45405 = c2_24158; ({ const Value t45406[] = {x_24231, y_24232}; invoke(t45405, NM(166), SITE(28942), t45406, uint32_t(2)); }); });
(void)({ const Value t45407 = c2_24158; ({ const Value t45408[] = {add(x_24231, Value((e_24234 * 1.2))), Value((num(y_24232) - (t_24233 * 0.7))), ({ Value t45410 = add(x_24231, Value((e_24234 * 2.4))); add(t45410, Value((std::sin(({ double t45409 = (num(get(K_24157, NM(123), SITE(28943))) * 1.4); (t45409 + i_24227); })) * 0.5))); }), Value((num(y_24232) - (t_24233 * (1.0 - (0.1 * std::fabs(e_24234))))))}; invoke(t45407, NM(212), SITE(28944), t45408, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t45415 = ({ const Value t45411[] = {({ const Value t45412[] = {({ const Value t45413 = L3_24159; ({ const Value t45414[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t45413, NM(267), SITE(28945), t45414, uint32_t(1)); }); }), get(L3_24159, NM(78), SITE(28946)), Value(0.1)}; call(mixc16_24161, undefined, t45412, uint32_t(3)); }), Value((0.9 * calm2_24175))}; call(css12_24160, undefined, t45411, uint32_t(2)); }); set(c2_24158, NM(158), t45415, SITE(28947)); t45415; });
(void)({ const double t45416 = 1.0; set(c2_24158, NM(162), Value(t45416), SITE(28948)); t45416; });
(void)({ const Value t45417 = c2_24158; invoke(t45417, NM(163), SITE(28949), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2760(const Call& c) { (void)c;  return Value(f2760(c[0])); }
// coralhouse 77520
Value f2859(Value K_25164, Value P14_25165, Value r_25166, Value mat5_25167, Value i_25168, Value W8_25169, Value X_25170) { Globals& G = *now_; 
const Value t47462 = K_25164; needObject(t47462); Value L3_25171 = get(t47462, NM(171), SITE(30046)); Value w_25172 = add(W8_25169, Value(0.03)); double fl_25173 = (less(({ const Value t47463[] = {Value(1.0)}; call(r_25166, undefined, t47463, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_25174 = (3.6 * fl_25173); Value wall4_25176 = ({ const Value t47464[] = {({ Value t47466 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t47466, f2860(({ const Value t47465[] = {Value(2.0)}; call(r_25166, undefined, t47465, uint32_t(1)); }), i_25168)); })}; call(mat5_25167, undefined, t47464, uint32_t(1)); }); Value wood4_25177 = ({ const Value t47467[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_25167, undefined, t47467, uint32_t(1)); }); Value roof4_25178 = ({ const Value t47468[] = {({ Value t47470 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t47470, double(i32((num(({ const Value t47469[] = {Value(3.0)}; call(r_25166, undefined, t47469, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_25167, undefined, t47468, uint32_t(1)); }); Value sh3_25179 = ({ const Value t47471[] = {({ Value t47473 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t47473, f2860(({ const Value t47472[] = {Value(4.0)}; call(r_25166, undefined, t47472, uint32_t(1)); }), i_25168)); })}; call(mat5_25167, undefined, t47471, uint32_t(1)); }); bool big3_25180 = less(get(P14_25165, NM(235), SITE(30047)), Value(4.0), 1);
(void)({ const Value t47474 = P14_25165; ({ const Value t47475[] = {Value(0.0), Value(0.0), w_25172, Value(h4_25174), wall4_25176}; invoke(t47474, NM(82), SITE(30048), t47475, uint32_t(5)); }); });
if (big3_25180) {
{ double e_25183 = 0.0;
for (; (e_25183 < 4.0); (e_25183 = (e_25183 + 1.0))) {
(void)({ const Value t47477 = P14_25165; ({ const Value t47478[] = {({ const Value t47479[] = {Value(double(i32(({ double t47480 = (num(i_25168) * 3.0); (t47480 + e_25183); })) & i32(1023.0))), Value((num(w_25172) * num(({ const Value t47481[] = {Value((50.0 + e_25183))}; call(r_25166, undefined, t47481, uint32_t(1)); })))), Value((h4_25174 * num(({ const Value t47482[] = {Value((55.0 + e_25183))}; call(r_25166, undefined, t47482, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t47479, uint32_t(7)); }), ({ const Value t47483[] = {K_25164, Value(0.07)}; call(G.shade6_2349, undefined, t47483, uint32_t(2)); }), Value(false)}; invoke(t47477, NM(245), SITE(30049), t47478, uint32_t(3)); }); });
} }
}
(void)({ const Value t47484 = P14_25165; ({ const Value t47485[] = {listed({listed({Value((-0.4)), Value(h4_25174)}), listed({Value((num(w_25172) * 0.15)), Value((h4_25174 + 1.8))}), listed({Value((num(w_25172) * 0.85)), Value((h4_25174 + 1.8))}), listed({add(w_25172, Value(0.4)), Value(h4_25174)})}), roof4_25178}; invoke(t47484, NM(245), SITE(30050), t47485, uint32_t(2)); }); });
double x_25181 = (num(w_25172) * (0.26 + (0.4 * num(({ const Value t47486[] = {Value(5.0)}; call(r_25166, undefined, t47486, uint32_t(1)); })))));
(void)({ const Value t47487 = P14_25165; ({ const Value t47488[] = {Value((x_25181 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_25177}; invoke(t47487, NM(82), SITE(30051), t47488, uint32_t(5)); }); });
(void)({ const Value t47489 = P14_25165; ({ const Value t47490[] = {Value((x_25181 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t47491[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_25167, undefined, t47491, uint32_t(1)); })}; invoke(t47489, NM(82), SITE(30052), t47490, uint32_t(5)); }); });
(void)({ const Value t47492 = P14_25165; ({ const Value t47493[] = {Value((x_25181 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t47494[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_25167, undefined, t47494, uint32_t(1)); })}; invoke(t47492, NM(82), SITE(30053), t47493, uint32_t(5)); }); });
if (big3_25180) {
{ double e_25184 = 0.0;
for (; (e_25184 < 8.0); (e_25184 = (e_25184 + 1.0))) {
(void)({ const Value t47496 = P14_25165; ({ const Value t47497[] = {Value(((x_25181 - 0.34) + (double(i32(e_25184) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_25184) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t47498[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_25167, undefined, t47498, uint32_t(1)); }), Value(false)}; invoke(t47496, NM(231), SITE(30054), t47497, uint32_t(5)); }); });
} }
}
if (less(({ const Value t47499[] = {Value(6.0)}; call(r_25166, undefined, t47499, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_25185 = ((x_25181 < (num(w_25172) / 2.0)) ? (num(w_25172) * 0.6) : 0.4); double b_25186 = (num(w_25172) * 0.32);
(void)({ const Value t47500 = P14_25165; ({ const Value t47501[] = {Value(a2_25185), Value(0.2), Value(b_25186), Value(2.2), ({ const Value t47502 = K_25164; ({ const Value t47503[] = {({ const Value t47504 = K_25164; ({ const Value t47505[] = {({ const Value t47506 = L3_25171; ({ const Value t47507[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t47506, NM(267), SITE(30055), t47507, uint32_t(1)); }); }), G.OIL_2346, Value((0.75 * num(get(L3_25171, NM(203), SITE(30056)))))}; invoke(t47504, NM(234), SITE(30057), t47505, uint32_t(3)); }); })}; invoke(t47502, NM(233), SITE(30058), t47503, uint32_t(1)); }); })}; invoke(t47500, NM(82), SITE(30059), t47501, uint32_t(5)); }); });
{ double e_25187 = 0.0;
for (; (e_25187 < 4.0); (e_25187 = (e_25187 + 1.0))) {
(void)({ const Value t47509 = P14_25165; ({ const Value t47510[] = {Value(((a2_25185 + 0.1) + ((e_25187 * b_25186) / 4.2))), Value(0.2), Value((b_25186 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t47511[] = {i_25168, Value(e_25187)}; call(G.hash_224, undefined, t47511, uint32_t(2)); }))))), ({ const Value t47512[] = {({ Value t47513 = G.STRONG_2149; element(t47513, Jmod(double(i32(num(add(Value(e_25187), i_25168))) & i32(255.0)), 9.0)); })}; call(mat5_25167, undefined, t47512, uint32_t(1)); }), Value(false)}; invoke(t47509, NM(82), SITE(30060), t47510, uint32_t(6)); }); });
} }
}
}
{ double f3_25188 = 1.0;
for (; (f3_25188 < fl_25173); (f3_25188 = (f3_25188 + 1.0))) {
(void)({ const Value t47515[] = {K_25164, P14_25165, Value(0.3), Value((num(w_25172) - 0.6)), Value(((3.6 * f3_25188) + 0.7)), Value(3.0), Value(1.7), r_25166, Value((20.0 + (f3_25188 * 4.0))), sh3_25179, Value(less(({ const Value t47516[] = {Value(7.0)}; call(r_25166, undefined, t47516, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2366, undefined, t47515, uint32_t(11)); });
} }
if (less(({ const Value t47517[] = {Value(8.0)}; call(r_25166, undefined, t47517, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t47518 = P14_25165; ({ const Value t47519[] = {Value(0.2), Value(3.5), Value((num(w_25172) - 0.4)), Value(0.2), wood4_25177}; invoke(t47518, NM(82), SITE(30061), t47519, uint32_t(5)); }); });
(void)({ const Value t47520 = P14_25165; ({ const Value t47521[] = {({ Arr* t47522 = array(2); t47522->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_25172) - 0.2)), Value(4.6)})})); spread(t47522, ({ const Value t47523 = global(NM(154), SITE(30062)); ({ const Value t47524[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2861, "", 2, {w_25172}, 2))}; invoke(t47523, NM(100), SITE(30063), t47524, uint32_t(2)); }); })); Value{t47522}; }), wood4_25177, Value(1.0)}; invoke(t47520, NM(246), SITE(30064), t47521, uint32_t(3)); }); });
if ((fl_25173 > 2.0)) {
(void)({ const Value t47525 = P14_25165; ({ const Value t47526[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_25172) - 0.3)), Value(4.6)}), listed({Value((num(w_25172) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_25172) - 0.1)), Value(7.0)})})}), wood4_25177, Value(1.4)}; invoke(t47525, NM(246), SITE(30065), t47526, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t47527[] = {Value(9.0)}; call(r_25166, undefined, t47527, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t47528[] = {K_25164, i_25168}; call(G.day10_2141, undefined, t47528, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t47529 = K_25164; ({ const Value t47530[] = {add(add(X_25170, Value(x_25181)), Value(1.6)), Value(60.0), ({ Obj* t47531 = object(3); copyInto(t47531, ({ const Value t47532 = K_25164; ({ const Value t47533[] = {i_25168}; invoke(t47532, NM(353), SITE(30066), t47533, uint32_t(1)); }); })); t47531->put(NM(113), TX(866)); t47531->put(NM(538), TX(928)); Value{t47531}; })}; invoke(t47529, NM(125), SITE(30067), t47530, uint32_t(3)); }); });
}
if (less(get(L3_25171, NM(203), SITE(30068)), Value(0.01), 1)) {
(void)({ const Value t47534[] = {K_25164, P14_25165, listed({listed({Value(x_25181), Value(3.1)})}), G.WARM14_2343, Value(1.0), Value(2.0)}; call(G.lampRow_2289, undefined, t47534, uint32_t(6)); });
}
return undefined;
}
Value w2859(const Call& c) { (void)c;  return Value(f2859(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 77555
Value w2864(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25191 = c.fn->held_()[0];  Value j_25207 = c[0]; 
return ({ const Value t47677[] = {get(get(K_25191, NM(119), SITE(30126)), NM(106), SITE(30127)), Value(2551.0), j_25207}; call(G.hash_224, undefined, t47677, uint32_t(3)); });
}
// function 87323
Value w3014(const Call& c) { (void)c;   const Value q2_26495 = c.fn->held_()[0]; Box* k_26584 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_26585 = c[0]; 
return Value(({ double t50819 = ({ double t50816 = ({ double t50815 = ({ Value t50814 = ({ Value t50813 = get(q2_26495, NM(1584), SITE(31942)); element(t50813, k_26584->v); }); (num(t50814) - num(get(o_26585, NM(77), SITE(31943)))); }); (t50815 * num(get(o_26585, NM(114), SITE(31944)))); }); (t50816 - (num(get(o_26585, NM(58), SITE(31945))) / 2.0)); }); (t50819 < ({ double t50818 = (14.0 + (num(get(o_26585, NM(167), SITE(31946))) * 2.0)); (t50818 + (({ Value t50817 = get(o_26585, NM(167), SITE(31947)); (num(t50817) * num(get(o_26585, NM(167), SITE(31948)))); }) / 3.0)); })); }));
}
// boats 90058
Value f3169(Value K_27581, Value Q2_27582) { Globals& G = *now_; 
if (truthy(get(K_27581, NM(1594), SITE(33332)))) {
return undefined;
}
for (Walk t53093(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t53093.next();) { const Value t53094 = listOf(t53093.now()); Value z_27583 = element(t53094, 0.0); Value v_27584 = element(t53094, 1.0); Value G16_27585 = element(t53094, 2.0);
{
const Value t53096 = listOf(({ const Value t53095[] = {K_27581, z_27583, Value(20.0)}; call(G.span3_2737, undefined, t53095, uint32_t(3)); })); Value x02_27586 = element(t53096, 0.0); Value x12_27587 = element(t53096, 1.0); double off3_27588 = (num(v_27584) * num(get(K_27581, NM(123), SITE(33333))));
{ Box* i_27589 = box(Value(std::floor(((num(x02_27586) - off3_27588) / num(G16_27585)))));
for (bool t53097 = false;; t53097 = true) { if (t53097) { i_27589 = box(i_27589->v); (i_27589->v = Value((num(i_27589->v) + 1.0)));
 } if (!({ Value t53098 = i_27589->v; less(t53098, Value(std::ceil(((num(x12_27587) - off3_27588) / num(G16_27585)))), 2); })) break;
{

if (less(f3170(0.0, Q2_27582, z_27583, i_27589), Value(0.7), 1)) {
continue;
}
double X_27591 = ((num(({ Value t53099 = i_27589->v; add(t53099, f3170(1.0, Q2_27582, z_27583, i_27589)); })) * num(G16_27585)) + off3_27588);
if ((less(Value(X_27591), add(({ const Value t53100 = Q2_27582; ({ const Value t53101[] = {z_27583}; invoke(t53100, NM(95), SITE(33334), t53101, uint32_t(1)); }); }), Value(14.0)), 0) || (X_27591 > (num(({ const Value t53102 = Q2_27582; ({ const Value t53103[] = {z_27583}; invoke(t53102, NM(96), SITE(33335), t53103, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_27592 = ({ Value t53104 = get(K_27581, NM(181), SITE(33336)); (num(t53104) / num(add(z_27583, get(K_27581, NM(285), SITE(33337))))); }); Value P14_27593 = ({ const Value t53105[] = {K_27581, ({ const Value t53106 = K_27581; ({ const Value t53107[] = {Value(X_27591), z_27583}; invoke(t53106, NM(296), SITE(33338), t53107, uint32_t(2)); }); }), ({ const Value t53108 = K_27581; ({ const Value t53109[] = {Value(({ double t53114 = ({ Value t53112 = ({ const Value t53110 = Q2_27582; ({ const Value t53111[] = {Value(X_27591)}; invoke(t53110, NM(364), SITE(33339), t53111, uint32_t(1)); }); }); (num(t53112) - G.DEEP_2773); }); (t53114 + (0.06 * std::sin(num(({ double t53113 = (num(get(K_27581, NM(123), SITE(33340))) * 0.9); add(Value(t53113), i_27589->v); }))))); })), z_27583}; invoke(t53108, NM(297), SITE(33341), t53109, uint32_t(2)); }); }), Value(m3_27592), ({ const Value t53115 = K_27581; ({ const Value t53116[] = {get(K_27581, NM(48), SITE(33342)), Value(0.7)}; invoke(t53115, NM(233), SITE(33343), t53116, uint32_t(2)); }); }), Value(Jsign(num(v_27584)))}; call(G.pen5_2238, undefined, t53105, uint32_t(6)); }); bool big3_27595 = less(f3170(2.0, Q2_27582, z_27583, i_27589), Value(0.4), 0);
(void)({ const double t53117 = 0.8; set(get(K_27581, NM(128), SITE(33344)), NM(162), Value(t53117), SITE(33345)); t53117; });
if (big3_27595) {
{
(void)({ const Value t53118 = P14_27593; ({ const Value t53119[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3171(listed({Value(206.0), Value(208.0), Value(204.0)}), K_27581)}; invoke(t53118, NM(481), SITE(33346), t53119, uint32_t(2)); }); });
(void)({ const Value t53120 = P14_27593; ({ const Value t53121[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t53122 = K_27581; ({ const Value t53123[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_27581, NM(171), SITE(33347)), NM(203), SITE(33348))))))}; invoke(t53122, NM(233), SITE(33349), t53123, uint32_t(2)); }); })}; invoke(t53120, NM(481), SITE(33350), t53121, uint32_t(2)); }); });
(void)({ const Value t53124 = P14_27593; ({ const Value t53125[] = {({ const Value t53126 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t53127[] = {Value(function(w3172, "", 1, {}, 2))}; invoke(t53126, NM(16), SITE(33351), t53127, uint32_t(1)); }); })}; invoke(t53124, NM(246), SITE(33352), t53125, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t53128 = P14_27593; ({ const Value t53129[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3171(({ const Value t53131 = ({ Value t53130 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t53130, double(i32(Jmod(num(i_27589->v), 3.0)) & i32(3.0))); }); truthy(t53131) ? t53131 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_27581)}; invoke(t53128, NM(481), SITE(33353), t53129, uint32_t(2)); }); });
(void)({ const Value t53132 = P14_27593; ({ const Value t53133[] = {Value((-0.6)), Value(1.5), Value(0.24), f3171(listed({Value(180.0), Value(140.0), Value(110.0)}), K_27581)}; invoke(t53132, NM(231), SITE(33354), t53133, uint32_t(4)); }); });
(void)({ const Value t53134 = P14_27593; ({ const Value t53135[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3171(listed({Value(70.0), Value(90.0), Value(120.0)}), K_27581), Value(Jmax(1.4, (0.4 * m3_27592)))}; invoke(t53134, NM(246), SITE(33355), t53135, uint32_t(3)); }); });
}
}
(void)({ Value t53139 = get(K_27581, NM(128), SITE(33357)); ({ const Value t53138 = ({ const Value t53136 = K_27581; ({ const Value t53137[] = {G.WARM18_2680, Value(0.28)}; invoke(t53136, NM(233), SITE(33356), t53137, uint32_t(2)); }); }); set(t53139, NM(25), t53138, SITE(33358)); t53138; }); });
{ double e_27599 = 0.0;
for (; (e_27599 < 4.0); (e_27599 = (e_27599 + 1.0))) {
(void)({ const Value t53141 = get(K_27581, NM(128), SITE(33359)); ({ const Value t53142[] = {Value(({ Value t53145 = ({ const Value t53143 = P14_27593; ({ const Value t53144[] = {Value(0.0)}; invoke(t53143, NM(83), SITE(33360), t53144, uint32_t(1)); }); }); (num(t53145) - (((4.0 - e_27599) * m3_27592) * 0.6)); })), ({ const Value t53146 = P14_27593; ({ const Value t53147[] = {Value(((-0.5) - (e_27599 * 0.7)))}; invoke(t53146, NM(241), SITE(33361), t53147, uint32_t(1)); }); }), Value((((4.0 - e_27599) * m3_27592) * 1.2)), Value(1.0)}; invoke(t53141, NM(44), SITE(33362), t53142, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// t 90131
Value f3177(Value q2_27644, Value K_27626) { 
return ({ const Value t53299 = K_27626; ({ const Value t53300[] = {({ const Value t53301 = K_27626; ({ const Value t53302[] = {({ const Value t53303 = get(K_27626, NM(171), SITE(33455)); ({ const Value t53304[] = {q2_27644}; invoke(t53303, NM(267), SITE(33456), t53304, uint32_t(1)); }); }), get(get(K_27626, NM(171), SITE(33457)), NM(78), SITE(33458)), Value(0.14)}; invoke(t53301, NM(234), SITE(33459), t53302, uint32_t(3)); }); })}; invoke(t53299, NM(233), SITE(33460), t53300, uint32_t(1)); }); });
}
// stands 91623
Value f3293(Value K_28518, Value w_28519) { Globals& G = *now_; 
double m3_28520 = ({ Value t55129 = get(K_28518, NM(181), SITE(34597)); (num(t55129) / num(({ Value t55128 = get(w_28519, NM(108), SITE(34598)); add(t55128, get(K_28518, NM(285), SITE(34599))); }))); }); Value x_28521 = ({ const Value t55130 = K_28518; ({ const Value t55131[] = {get(w_28519, NM(83), SITE(34600)), get(w_28519, NM(108), SITE(34601))}; invoke(t55130, NM(296), SITE(34602), t55131, uint32_t(2)); }); });
if ((less(x_28521, Value((num(get(get(K_28518, NM(82), SITE(34603)), NM(7), SITE(34604))) - 20.0)), 0) || less(x_28521, add(get(K_28518, NM(300), SITE(34605)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_28519, NM(641), SITE(34606)))) {
(void)({ Value t55138 = ({ const Value t55132 = K_28518; ({ const Value t55133[] = {add(({ const Value t55134 = get(K_28518, NM(119), SITE(34607)); ({ const Value t55135[] = {get(w_28519, NM(83), SITE(34608))}; invoke(t55134, NM(40), SITE(34609), t55135, uint32_t(1)); }); }), Value(0.22)), get(w_28519, NM(108), SITE(34610))}; invoke(t55132, NM(297), SITE(34611), t55133, uint32_t(2)); }); }); f3321(K_28518, x_28521, t55138, m3_28520, made(SHAPE(508), {get(w_28519, NM(49), SITE(34612)), get(w_28519, NM(114), SITE(34613)), get(w_28519, NM(113), SITE(34614)), ({ const Value t55136 = K_28518; ({ const Value t55137[] = {G.BLACK17_2808, Value(0.55)}; invoke(t55136, NM(233), SITE(34615), t55137, uint32_t(2)); }); }), Value(function(w3294, "tone", 1, {K_28518}, 2))})); });
} else {
(void)({ Value t55140 = get(w_28519, NM(83), SITE(34616)); Value t55141 = get(w_28519, NM(108), SITE(34617)); f3068(K_28518, t55140, t55141, ({ Obj* t55139 = object(7); copyInto(t55139, f3065(get(w_28519, NM(49), SITE(34618)))); copyInto(t55139, (truthy(get(w_28519, NM(1626), SITE(34619))) ? made(SHAPE(509), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t55139, (truthy(get(w_28519, NM(550), SITE(34620))) ? made(SHAPE(510), {Value(4.0), TX(2190), TX(1330)}) : Value(0.0))); t55139->put(NM(114), get(w_28519, NM(114), SITE(34621))); t55139->put(NM(113), get(w_28519, NM(113), SITE(34622))); t55139->put(NM(49), Value(Jmod(num(get(w_28519, NM(49), SITE(34623))), 97.0))); t55139->put(NM(1055), Value(0.8)); Value{t55139}; }), 0.22); });
}
return undefined;
}
// at14 94498
Value f3387(double a2_29213, double v_29214, Value l1_29198, Value r12_29199, Value l2_29200, Value r22_29201, Value ya_29202, Value yb_29203, Value yc_29204, Value yd_29205) { Globals& G = *now_; 
return listed({({ const Value t56641[] = {({ const Value t56642[] = {l1_29198, r12_29199, Value(a2_29213)}; call(G.mix3_221, undefined, t56642, uint32_t(3)); }), ({ const Value t56643[] = {l2_29200, r22_29201, Value(a2_29213)}; call(G.mix3_221, undefined, t56643, uint32_t(3)); }), Value(v_29214)}; call(G.mix3_221, undefined, t56641, uint32_t(3)); }), ({ const Value t56644[] = {({ const Value t56645[] = {ya_29202, yb_29203, Value(a2_29213)}; call(G.mix3_221, undefined, t56645, uint32_t(3)); }), ({ const Value t56646[] = {yc_29204, yd_29205, Value(a2_29213)}; call(G.mix3_221, undefined, t56646, uint32_t(3)); }), Value(v_29214)}; call(G.mix3_221, undefined, t56644, uint32_t(3)); })});
}
// mist3 94759
Value f3411(Value K_29415, Value n3_29416, Value z_29417, Value i0_29418, Value N8_29419, Value x02_29420, Value dx_29421, Value SP_29422, Value Y_29423) { Globals& G = *now_; 
const Value t57026 = K_29415; needObject(t57026); Value c2_29424 = get(t57026, NM(128), SITE(35783)); Value L3_29425 = get(t57026, NM(171), SITE(35784)); Value css12_29426 = get(t57026, NM(233), SITE(35785)); Value mixc16_29427 = get(t57026, NM(234), SITE(35786)); Value here3_29428 = get(t57026, NM(120), SITE(35787)); Value t_29429 = ({ const Value t57027[] = {K_29415}; call(G.hourOf_2951, undefined, t57027, uint32_t(1)); }); double dawn_29430 = ({ Value t57030 = ({ const Value t57028[] = {t_29429, Value(3.5), Value(5.8)}; call(G.ease_223, undefined, t57028, uint32_t(3)); }); (num(t57030) * (1.0 - num(({ const Value t57029[] = {t_29429, Value(7.6), Value(10.0)}; call(G.ease_223, undefined, t57029, uint32_t(3)); })))); }); Value sd_29431 = get(get(K_29415, NM(119), SITE(35788)), NM(106), SITE(35789)); double G16_29432 = (num(z_29417) * 0.6); Value T4_29433 = ({ const Value t57031 = K_29415; ({ const Value t57032[] = {add(TX(2205), n3_29416), Value(1.2)}; invoke(t57031, NM(363), SITE(35790), t57032, uint32_t(2)); }); });
(void)({ const Value t57033 = c2_29424; invoke(t57033, NM(31), SITE(35791), nullptr, uint32_t(0)); });
(void)({ const Value t57037 = ({ const Value t57034[] = {({ const Value t57035[] = {get(L3_29425, NM(274), SITE(35792)), ({ const Value t57036[] = {get(L3_29425, NM(48), SITE(35793)), G.WHITE23_2942, Value((0.8 * num(get(L3_29425, NM(263), SITE(35794)))))}; call(mixc16_29427, undefined, t57036, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L3_29425, NM(263), SITE(35795))))))}; call(mixc16_29427, undefined, t57035, uint32_t(3)); })}; call(css12_29426, undefined, t57034, uint32_t(1)); }); set(c2_29424, NM(25), t57037, SITE(35796)); t57037; });
{ Box* i_29434 = box(Value((std::floor((((num(i0_29418) * num(dx_29421)) - num(T4_29433)) / G16_29432)) - 1.0)));
for (bool t57038 = false;; t57038 = true) { if (t57038) { i_29434 = box(i_29434->v); (i_29434->v = Value((num(i_29434->v) + 1.0)));
 } if (!({ Value t57039 = i_29434->v; less(t57039, Value((std::ceil((((num(add(i0_29418, N8_29419)) * num(dx_29421)) - num(T4_29433)) / G16_29432)) + 1.0)), 2); })) break;
{
Value X_29436 = add(Value((num(({ Value t57040 = i_29434->v; add(t57040, f3412(1.0, sd_29431, n3_29416, i_29434)); })) * G16_29432)), T4_29433); double a2_29437 = ({ double t57047 = ({ double t57046 = ({ Value t57044 = ({ const Value t57041 = get(K_29415, NM(119), SITE(35797)); ({ const Value t57042[] = {X_29436, Value(function(w3413, "", 1, {}, 2))}; invoke(t57041, NM(302), SITE(35798), t57042, uint32_t(2)); }); }); (num(t57044) * ({ double t57043 = ((0.06 + (0.6 * dawn_29430)) + (0.42 * num(get(here3_29428, NM(488), SITE(35799))))); (t57043 + (0.2 * num(get(here3_29428, NM(186), SITE(35800))))); })); }); (t57046 * ({ double t57045 = (0.4 + (0.6 * num(get(L3_29425, NM(263), SITE(35801))))); (t57045 + (0.2 * num(get(L3_29425, NM(325), SITE(35802))))); })); }); (t57047 - (num(f3412(0.0, sd_29431, n3_29416, i_29434)) * 0.5)); });
if ((a2_29437 < 0.04)) {
continue;
}
Value x_29438 = ({ const Value t57048 = K_29415; ({ const Value t57049[] = {X_29436, z_29417}; invoke(t57048, NM(296), SITE(35803), t57049, uint32_t(2)); }); }); Value j_29439 = ({ const Value t57050[] = {Value(Jround(((num(x_29438) - num(x02_29420)) / num(SP_29422)))), Value(0.0), Value((num(N8_29419) - 1.0))}; call(G.clamp4_220, undefined, t57050, uint32_t(3)); }); double foot8_29440 = ({ Value t57055 = get(K_29415, NM(294), SITE(35804)); Jmin(num(t57055), num(({ const Value t57051 = K_29415; ({ const Value t57052[] = {Value((num(({ const Value t57053 = get(K_29415, NM(119), SITE(35805)); ({ const Value t57054[] = {X_29436}; invoke(t57053, NM(40), SITE(35806), t57054, uint32_t(1)); }); })) - 1.0)), z_29417}; invoke(t57051, NM(297), SITE(35807), t57052, uint32_t(2)); }); }))); }); Value y_29441 = ({ const Value t57056[] = {Value(foot8_29440), element(Y_29423, j_29439), Value((0.15 + (0.4 * num(f3412(2.0, sd_29431, n3_29416, i_29434)))))}; call(G.mix3_221, undefined, t57056, uint32_t(3)); }); double w_29442 = (50.0 + (100.0 * num(f3412(3.0, sd_29431, n3_29416, i_29434)))); double h4_29443 = (4.0 + (6.0 * num(f3412(4.0, sd_29431, n3_29416, i_29434))));
if ((less(x_29438, Value((num(get(get(K_29415, NM(82), SITE(35808)), NM(7), SITE(35809))) - w_29442)), 0) || less(x_29438, add(get(K_29415, NM(300), SITE(35810)), Value(w_29442)), 1))) {
continue;
}
for (Walk t57057(listed({Value(1.0), Value(0.7), Value(0.44)})); t57057.next();) { Value q2_29446 = t57057.now();
{
(void)({ const double t57058 = (Jmin(0.5, a2_29437) * 0.4); set(c2_29424, NM(45), Value(t57058), SITE(35811)); t57058; });
(void)({ const Value t57059 = c2_29424; invoke(t57059, NM(159), SITE(35812), nullptr, uint32_t(0)); });
(void)({ const Value t57060 = c2_29424; ({ const Value t57061[] = {Value((num(x_29438) - (w_29442 * num(q2_29446)))), y_29441}; invoke(t57060, NM(166), SITE(35813), t57061, uint32_t(2)); }); });
(void)({ const Value t57062 = c2_29424; ({ const Value t57063[] = {Value((num(x_29438) - ((w_29442 * 0.5) * num(q2_29446)))), Value((num(y_29441) - ((h4_29443 * num(q2_29446)) * 1.3))), add(x_29438, Value(((w_29442 * 0.1) * num(q2_29446)))), Value((num(y_29441) - (h4_29443 * num(q2_29446)))), add(x_29438, Value((w_29442 * num(q2_29446)))), add(y_29441, Value((h4_29443 * 0.15)))}; invoke(t57062, NM(213), SITE(35814), t57063, uint32_t(6)); }); });
(void)({ const Value t57064 = c2_29424; ({ const Value t57065[] = {add(x_29438, Value(((w_29442 * 0.4) * num(q2_29446)))), add(y_29441, Value(((h4_29443 * 0.7) * num(q2_29446)))), Value((num(x_29438) - ((w_29442 * 0.5) * num(q2_29446)))), add(y_29441, Value(((h4_29443 * 0.6) * num(q2_29446)))), Value((num(x_29438) - (w_29442 * num(q2_29446)))), y_29441}; invoke(t57064, NM(213), SITE(35815), t57065, uint32_t(6)); }); });
(void)({ const Value t57066 = c2_29424; invoke(t57066, NM(161), SITE(35816), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t57067 = c2_29424; invoke(t57067, NM(38), SITE(35817), nullptr, uint32_t(0)); });
return undefined;
}
// r 95835
Value f3518(double n3_30196, Value world_30178, Box* i_30190) { Globals& G = *now_; 
return ({ const Value t58987[] = {get(world_30178, NM(106), SITE(36727)), Value((4700.0 + n3_30196)), i_30190->v}; call(G.hash_224, undefined, t58987, uint32_t(3)); });
}
// farms 101067
Value f3680(Value sc_31470, Value L3_31471, Value out10_31472, double S03_31473, Value len2_31474, Value free4_31475) { Globals& G = *now_; 
Value w_31476 = get(sc_31470, NM(4), SITE(38303)); Value F6_31477 = ({ Value t62126 = G.FORM2_3211; element(t62126, get(get(w_31476, NM(78), SITE(38304)), NM(49), SITE(38305))); }); Value sd_31478 = get(w_31476, NM(106), SITE(38306));
if (truthy(({ const bool t62127 = !truthy(F6_31477); t62127 ? Value(t62127) : get(w_31476, NM(92), SITE(38307)); }))) {
return undefined;
}
Value snow2_31481 = (less(get(sc_31470, NM(332), SITE(38308)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t62128(listed({Value((-1.0)), Value(1.0)})); t62128.next();) { Value side7_31486 = t62128.now();
{ double n3_31487 = 5.0;
for (; (n3_31487 <= 7.0); (n3_31487 = (n3_31487 + 1.0))) {
{
Value z_31488 = ({ Value t62130 = G.Z4_3199; element(t62130, n3_31487); }); Value G16_31489 = ({ const Value t62131[] = {z_31488, Value(1.0)}; call(G.HOME2_3210, undefined, t62131, uint32_t(2)); });
{ double i_31490 = std::ceil((S03_31473 / num(G16_31489)));
for (; ({ double t62133 = (i_31490 * num(G16_31489)); less(Value(t62133), add(Value(S03_31473), len2_31474), 0); }); (i_31490 = (i_31490 + 1.0))) {
{
double X_31491 = (i_31490 * num(G16_31489)); double k_31492 = ({ double t62134 = i_31490; (t62134 + (less(side7_31486, Value(0.0), 1) ? G.OTHER_3200 : 0.0)); }); Value r_31493 = ({ const Value t62135[] = {sd_31478, Value((760.0 + n3_31487)), Value(k_31492)}; call(G.hash_224, undefined, t62135, uint32_t(3)); }); double p_31494 = (num(({ const Value t62136 = w_31476; ({ const Value t62137[] = {Value(X_31491), Value(function(w3683, "", 1, {}, 2))}; invoke(t62136, NM(302), SITE(38309), t62137, uint32_t(2)); }); })) * 0.8);
if (truthy(({ const bool t62143 = (((less(r_31493, Value(0.85), 1) || less(r_31493, Value(p_31494), 1)) || !truthy(({ const Value t62138[] = {Value(X_31491), Value(30.0)}; call(free4_31475, undefined, t62138, uint32_t(2)); }))) || less(({ const Value t62139 = get(sc_31470, NM(78), SITE(38310)); ({ const Value t62140[] = {Value(X_31491), z_31488}; invoke(t62139, NM(306), SITE(38311), t62140, uint32_t(2)); }); }), Value(3.0), 1)); t62143 ? Value(t62143) : ({ const Value t62141 = get(get(sc_31470, NM(78), SITE(38312)), NM(334), SITE(38313)); ({ const Value t62142[] = {Value(X_31491), z_31488}; invoke(t62141, NM(488), SITE(38314), t62142, uint32_t(2)); }); }); }))) {
continue;
}
Value q2_31495 = ({ const Value t62144 = sc_31470; ({ const Value t62145[] = {Value(X_31491), out10_31472}; invoke(t62144, NM(173), SITE(38315), t62145, uint32_t(2)); }); }); double o_31496 = (num(side7_31486) * (less(side7_31486, Value(0.0), 0) ? (num(z_31488) - 30.0) : (num(add(get(q2_31495, NM(1665), SITE(38316)), z_31488)) - 47.5)));
if ((less(side7_31486, Value(0.0), 0) && !equal(({ const Value t62146 = sc_31470; ({ const Value t62147[] = {Value(X_31491), z_31488, ({ const Value t62148 = sc_31470; ({ const Value t62149[] = {q2_31495, side7_31486, Value(std::fabs(o_31496)), Value(X_31491)}; invoke(t62148, NM(1166), SITE(38317), t62149, uint32_t(4)); }); })}; invoke(t62146, NM(1471), SITE(38318), t62147, uint32_t(3)); }); }), null))) {
continue;
}
const Value t62150 = listOf(F6_31477); Value walls2_31498 = element(t62150, 0.0); Value roofs_31499 = element(t62150, 1.0); Value H6_31500 = element(t62150, 2.0); Value R3_31501 = element(t62150, 3.0); Value w0_31502 = element(t62150, 4.0); Value w1_31503 = element(t62150, 5.0); Value eaves_31504 = element(t62150, 6.0); Value wood4_31505 = element(t62150, 7.0); bool big3_31506 = less(r_31493, Value((p_31494 * 0.5)), 0);
Value v_31507 = ({ const Value t62151[] = {q2_31495, Value(o_31496)}; call(G.bow2_3190, undefined, t62151, uint32_t(2)); });
Box* y02_31509 = box(Value(0.0));

Value W8_31513 = add(w0_31502, Value((num(w1_31503) * num(f3684(0.0, sd_31478, k_31492))))); Value u_31514 = f3684(1.0, sd_31478, k_31492); Value wall4_31515 = f3681(walls2_31498, u_31514); Value roof4_31516 = f3681(roofs_31499, f3684(2.0, sd_31478, k_31492)); double deep4_31517 = (truthy(eaves_31504) ? 8.0 : 11.0);
(void)f3688(Value(0.0), W8_31513, 0.0, deep4_31517, H6_31500, R3_31501, wall4_31515, roof4_31516, eaves_31504, snow2_31481, y02_31509, out10_31472, L3_31471, wood4_31505, sc_31470, q2_31495, v_31507, side7_31486, X_31491);
Value lamp8_31518 = f3686(Value((num(W8_31513) * 0.3)), (-0.3), Value(1.7), q2_31495, v_31507, side7_31486, y02_31509, out10_31472);
if ((big3_31506 && !equal(get(get(w_31476, NM(78), SITE(38319)), NM(49), SITE(38320)), TX(53)))) {
(void)({ Value t62153 = add(W8_31513, Value(3.0)); Value t62154 = ({ Value t62152 = add(W8_31513, Value(3.0)); add(t62152, Value((num(W8_31513) * 1.1))); }); double t62155 = (num(H6_31500) * 0.8); f3688(t62153, t62154, 2.0, 11.0, Value(t62155), Value(2.2), ((equal(get(get(w_31476, NM(78), SITE(38321)), NM(49), SITE(38322)), TX(35)) && less(u_31514, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f3682(wall4_31515, 0.86)), roof4_31516, Value(1.0), snow2_31481, y02_31509, out10_31472, L3_31471, wood4_31505, sc_31470, q2_31495, v_31507, side7_31486, X_31491); });
} else {
if (big3_31506) {
(void)({ Value t62156 = add(W8_31513, Value(3.0)); Value t62157 = add(W8_31513, Value(7.5)); f3688(t62156, t62157, 1.0, 6.0, Value(2.5), Value(2.0), f3682(wall4_31515, 0.96), roof4_31516, eaves_31504, snow2_31481, y02_31509, out10_31472, L3_31471, wood4_31505, sc_31470, q2_31495, v_31507, side7_31486, X_31491); });
}
}
if (less(({ const Value t62158[] = {sd_31478, Value(761.0), Value(k_31492), Value(n3_31487)}; call(G.hash_224, undefined, t62158, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t62159 = get(out10_31472, NM(258), SITE(38323)); ({ const Value t62160[] = {made(SHAPE(572), {lamp8_31518, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t62159, NM(2), SITE(38324), t62160, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// Y 102208
double f3765(Value v_32195, double h4_32165, double high4_32166, double k_32171) { 
return ((h4_32165 + (high4_32166 * 0.2)) + (num(v_32195) * k_32171));
}
// function 105087
Value w3891(const Call& c) { (void)c;   const Value w_32926 = c.fn->held_()[0];  Value q2_33080 = c[0]; 
return listed({({ Value t64518 = element(q2_33080, 0.0); add(t64518, get(get(w_32926, NM(92), SITE(39396)), NM(77), SITE(39397))); }), Value((-num(element(q2_33080, 1.0))))});
}
// clip2 107518
Value f3955(Value p_33570, Value cut3_33562, Value c0_33563, Value c1_33564) { Globals& G = *now_; 
if (!truthy(cut3_33562)) {
return p_33570;
}
double x02_33571 = num(({ const Value t65882 = global(NM(14), SITE(40606)); ({ Arr* t65883 = array(1); spread(t65883, ({ const Value t65884 = p_33570; ({ const Value t65885[] = {Value(function(w3956, "", 1, {}, 2))}; invoke(t65884, NM(16), SITE(40607), t65885, uint32_t(1)); }); })); const Value t65883r = invoke(t65882, NM(287), SITE(40608), t65883->a, uint32_t(t65883->n)); keep(t65883); t65883r; }); })); double x12_33572 = num(({ const Value t65886 = global(NM(14), SITE(40609)); ({ Arr* t65887 = array(1); spread(t65887, ({ const Value t65888 = p_33570; ({ const Value t65889[] = {Value(function(w3957, "", 1, {}, 2))}; invoke(t65888, NM(16), SITE(40610), t65889, uint32_t(1)); }); })); const Value t65887r = invoke(t65886, NM(288), SITE(40611), t65887->a, uint32_t(t65887->n)); keep(t65887); t65887r; }); }));
if ((less(Value(x02_33571), c0_33563, 3) && less(Value(x12_33572), c1_33564, 2))) {
return p_33570;
}
if ((less(Value(x02_33571), c1_33564, 3) || less(Value(x12_33572), c0_33563, 2))) {
return null;
}
(void)(p_33570 = ({ const Value t65890[] = {({ const Value t65891[] = {p_33570}; call(G.ccw_3417, undefined, t65891, uint32_t(1)); }), listed({c0_33563, Value(0.0)}), listed({c0_33563, Value(1.0)}), Value((-1.0))}; call(G.half_3419, undefined, t65890, uint32_t(4)); }));
return ({ const Value t65893 = p_33570; !truthy(t65893) ? t65893 : ({ const Value t65892[] = {p_33570, listed({c1_33564, Value(0.0)}), listed({c1_33564, Value(1.0)}), Value(1.0)}; call(G.half_3419, undefined, t65892, uint32_t(4)); }); });
}
// function 107679
Value w4000(const Call& c) { (void)c;     Value q2_33825 = c[0]; 
return get(q2_33825, NM(4), SITE(40770));
}
// top2 107815
Value f4031(Value s2_33977) { 
return (truthy(get(s2_33977, NM(249), SITE(40901))) ? get(get(s2_33977, NM(249), SITE(40894)), NM(225), SITE(40895)) : (truthy(get(s2_33977, NM(1169), SITE(40900))) ? Value(({ Value t66317 = get(s2_33977, NM(225), SITE(40896)); Jmax(num(t66317), num(get(get(s2_33977, NM(1169), SITE(40897)), NM(225), SITE(40898)))); })) : get(s2_33977, NM(225), SITE(40899))));
}
// P14 109590
Value f4184(double u_34859, double v_34860, Value F6_34770, double W8_34850, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { Globals& G = *now_; 
return ({ double t68071 = (num(F6_34770) - 0.03); double t68072 = ((G.EL2_3501 - 0.7) + (u_34859 * W8_34850)); f4186(Value(t68071), Value(t68072), Value((f4183(u_34859) + v_34860)), out10_34755, cache2_34760, sc_34753, S03_34757); });
}
// quad2 109659
Value f4201(double X02_35014, double X12_35015, Value o0_35016, Value o1_35017, double y02_35018, double y12_35019, Value q2_35020, Value d0_35021, Value d1_35022, Value H6_34990, Value mid5_34999, double ca_34997, double sa_34998) { if (missing(d1_35022)) d1_35022 = d0_35021; 
return ({ const Value t68166 = H6_34990; ({ const Value t68167[] = {f4198(X02_35014, o0_35016, y02_35018, d0_35021, mid5_34999, ca_34997, sa_34998), f4198(X02_35014, o1_35017, y02_35018, d0_35021, mid5_34999, ca_34997, sa_34998), f4198(X12_35015, o1_35017, y12_35019, d1_35022, mid5_34999, ca_34997, sa_34998), f4198(X12_35015, o0_35016, y12_35019, d1_35022, mid5_34999, ca_34997, sa_34998), q2_35020, Value(3.0)}; invoke(t68166, NM(1625), SITE(42157), t68167, uint32_t(6)); }); });
}
// w 109935
double f4238(double y_35249) { 
return (3.4 - ((2.7 * y_35249) / 30.0));
}
// dim12 112963
Value f4366(Value c2_36018, double k_36019) { Globals& G = *now_; 
return ({ const Value t69552[] = {({ const Value t69554 = ({ const Value t69553[] = {c2_36018}; call(G.hex6_3617, undefined, t69553, uint32_t(1)); }); ({ const Value t69555[] = {Value(function(w4367, "", 1, {Value(k_36019)}, 2))}; invoke(t69554, NM(16), SITE(43098), t69555, uint32_t(1)); }); })}; call(G.css5_3616, undefined, t69552, uint32_t(1)); });
}
// function 113349
Value w4432(const Call& c) { (void)c;   const Value ring6_36347 = c.fn->held_()[0]; const Value n3_36348 = c.fn->held_()[1]; const Value m3_36349 = c.fn->held_()[2]; const double M7_36343 = num(c.fn->held_()[3]);  Value l_36407 = c[0]; Value i_36408 = c[1]; 
return ({ const Value t70703 = l_36407; ({ const Value t70704[] = {Value(function(w4433, "", 2, {ring6_36347, i_36408, n3_36348, l_36407, m3_36349, Value(M7_36343)}, 2))}; invoke(t70703, NM(16), SITE(43736), t70704, uint32_t(1)); }); });
}
// ink2 113664
bool f4511(double x_36844, double y_36845, Value d_36838, double sideY_36106, double kS_36105, double S37_36097) { 
return less(element(d_36838, ((((Jround(((sideY_36106 - 3.0) - (y_36845 * kS_36105))) * S37_36097) + Jround(((3.0 * kS_36105) + (x_36844 * kS_36105)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// function 114654
Value w4578(const Call& c) { (void)c;     Value p_37182 = c[0]; 
return element(p_37182, 0.0);
}
// lug 117495
Value f4607(Value P14_37328, double x_37329, double r_37330, double w_37331, Value small11_37332) { Globals& G = *now_; 
(void)({ const Value t72075 = P14_37328; ({ const Value t72076[] = {Value(x_37329), Value(r_37330), Value(w_37331)}; invoke(t72075, NM(539), SITE(44328), t72076, uint32_t(3)); }); });
Value d_37333 = ({ const Value t72077[] = {Value((x_37329 - (w_37331 / 2.0))), Value(0.0), Value((x_37329 + (w_37331 / 2.0))), Value((2.0 * r_37330)), Value((w_37331 * 0.22))}; call(G.bx_3625, undefined, t72077, uint32_t(5)); });
(void)({ const Value t72078 = P14_37328; ({ const Value t72079[] = {d_37333, TX(2551)}; invoke(t72078, NM(96), SITE(44329), t72079, uint32_t(2)); }); });
double n3_37334 = (truthy(small11_37332) ? 9.0 : 11.0);
{ double i_37335 = 0.0;
for (; (i_37335 < n3_37334); (i_37335 = (i_37335 + 1.0))) {
{
Value y_37336 = ({ const Value t72081[] = {Value(4.0), Value(((2.0 * r_37330) - 8.0)), Value((i_37335 / (n3_37334 - 1.0)))}; call(G.I_3623, undefined, t72081, uint32_t(3)); }); double k_37337 = (std::cos((((num(y_37336) / r_37330) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t72082 = P14_37328; ({ const Value t72083[] = {glue({TX(1643), Value(((x_37329 - (w_37331 / 2.0)) + 1.0)), TX(1), ({ const Value t72084[] = {Value((num(y_37336) - (k_37337 * 0.2)))}; call(G.N4_3622, undefined, t72084, uint32_t(1)); }), TX(2502), Value((x_37329 - 1.0)), TX(1), ({ const Value t72085[] = {add(y_37336, Value(k_37337))}; call(G.N4_3622, undefined, t72085, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t72082, NM(1804), SITE(44330), t72083, uint32_t(4)); }); });
(void)({ const Value t72086 = P14_37328; ({ const Value t72087[] = {glue({TX(1643), Value(((x_37329 + (w_37331 / 2.0)) - 1.0)), TX(1), ({ const Value t72088[] = {Value(((num(y_37336) - (k_37337 * 0.2)) + 3.0))}; call(G.N4_3622, undefined, t72088, uint32_t(1)); }), TX(2502), Value((x_37329 + 1.0)), TX(1), ({ const Value t72089[] = {add(add(y_37336, Value(k_37337)), Value(3.0))}; call(G.N4_3622, undefined, t72089, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t72086, NM(1804), SITE(44331), t72087, uint32_t(4)); }); });
}
} }
(void)({ const Value t72090 = P14_37328; ({ const Value t72091[] = {d_37333, Value(0.0), Value((2.0 * r_37330)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t72090, NM(1805), SITE(44332), t72091, uint32_t(4)); }); });
return undefined;
}
// function 133617
Value w4667(const Call& c) { (void)c;   const Value k_37668 = c.fn->held_()[0];  Value n4_37671 = c[0]; Value i_37672 = c[1]; 
return Value((num(n4_37671) * num(element(k_37668, i_37672))));
}
// function 135098
Value w4682(const Call& c) { (void)c;   const Value a2_37783 = c.fn->held_()[0]; const Value n3_37785 = c.fn->held_()[1]; const Value e_37784 = c.fn->held_()[2];  Value p_37786 = c[0]; Value i_37787 = c[1]; 
Value b_37788 = element(a2_37783, Jmod(num(add(i_37787, Value(1.0))), num(n3_37785))); Value c2_37789 = element(a2_37783, Jmod((num(add(i_37787, n3_37785)) - 1.0), num(n3_37785))); double x_37790 = ({ Value t73031 = element(b_37788, 0.0); (num(t73031) - num(element(c2_37789, 0.0))); }); double y_37791 = ({ Value t73032 = element(b_37788, 1.0); (num(t73032) - num(element(c2_37789, 1.0))); }); double l_37792 = ({ const double t73033 = Jhypot(x_37790, y_37791); truthy(t73033) ? t73033 : 1.0; });
return listed({Value(({ Value t73034 = element(p_37786, 0.0); (num(t73034) - ((y_37791 / l_37792) * num(e_37784))); })), ({ Value t73035 = element(p_37786, 1.0); add(t73035, Value(((x_37790 / l_37792) * num(e_37784)))); })});
}
// edge5 137215
Value f4700(double e_37897, Value L3_37887, Value P14_37836) { 
return ({ const Value t73271 = L3_37887; ({ const Value t73272[] = {Value(function(w4701, "", 1, {P14_37836, Value(e_37897)}, 2))}; invoke(t73271, NM(16), SITE(45102), t73272, uint32_t(1)); }); });
}
// function 140770
Value w4719(const Call& c) { (void)c;   const double v_38126 = num(c.fn->held_()[0]);  Value n3_38127 = c[0]; 
return Value((num(n3_38127) * v_38126));
}
// price 151423
Value w4924(const Call& c) { Globals& G = *now_; (void)c;     Value s2_38961 = c[0]; 
return Value((equal(({ Value t75520; t75520 = ({ const Value t75521 = get(s2_38961, NM(769), SITE(46924)); if (t75521.none()) goto L75519; get(t75521, NM(135), SITE(46925)); }); L75519: t75520; }), TX(2769)) ? (-num(get(({ Value t75518 = G.DOOMED_91; element(t75518, get(get(get(s2_38961, NM(1925), SITE(46920)), NM(1928), SITE(46921)), NM(135), SITE(46922))); }), NM(477), SITE(46923)))) : 0.0));
}
// function 153162
Value w5009(const Call& c) { (void)c;   const Value s2_39276 = c.fn->held_()[0]; const Value now4_39278 = c.fn->held_()[1];  Value id_39283 = c[0]; 
return Value(less(get(element(get(s2_39276, NM(1950), SITE(47629)), id_39283), NM(924), SITE(47630)), now4_39278, 2));
}
// finish 153586
Value f5066(Value s2_39480, Value car3_39481, Value what_39482, Value chance_39483, Value who4_39484) { Globals& G = *now_; 
Value c2_39485 = ({ Value t76986 = G.CARS4_4610; element(t76986, get(car3_39481, NM(110), SITE(48214))); }); Value f3_39486 = element(G.FAULTS_4632, what_39482); Value bad_39487 = ({ const Value t76987[] = {s2_39480, chance_39483}; call(G.hit_4606, undefined, t76987, uint32_t(2)); }); double top2_39488 = (truthy(bad_39487) ? 80.0 : 97.0);
Value t_39489 = TX(2);
Value g_39490 = ({ const Value t76993 = ({ Value t76989; t76989 = ({ const Value t76992 = ({ const Value t76990 = get(car3_39481, NM(1911), SITE(48215)); ({ const Value t76991[] = {Value(function(w5067, "", 1, {what_39482}, 2))}; invoke(t76990, NM(355), SITE(48216), t76991, uint32_t(1)); }); }); if (t76992.none()) goto L76988; get(t76992, NM(236), SITE(48217)); }); L76988: t76989; }); !t76993.none() ? t76993 : Value(1.0); });
if (truthy(({ const Value t76994 = listed({TX(3202), TX(3193), TX(3192)}); ({ const Value t76995[] = {what_39482}; invoke(t76994, NM(277), SITE(48218), t76995, uint32_t(1)); }); }))) {
(void)({ const double t76996 = 0.0; set(car3_39481, NM(1056), Value(t76996), SITE(48219)); t76996; });
}

if (truthy(f3_39486)) {
{
(void)({ const Value t76999 = ({ const Value t76997 = get(car3_39481, NM(1911), SITE(48220)); ({ const Value t76998[] = {Value(function(w5070, "", 1, {what_39482}, 2))}; invoke(t76997, NM(52), SITE(48221), t76998, uint32_t(1)); }); }); set(car3_39481, NM(1911), t76999, SITE(48222)); t76999; });
if (equal(what_39482, TX(2748))) {
(void)({ const double t77000 = top2_39488; set(car3_39481, NM(1918), Value(t77000), SITE(48223)); t77000; });
}
if (equal(what_39482, TX(1220))) {
(void)({ const double t77001 = top2_39488; set(car3_39481, NM(1920), Value(t77001), SITE(48224)); t77001; });
}
if (equal(what_39482, TX(3026))) {
(void)({ const double t77003 = Jround(({ Value t77002 = get(car3_39481, NM(1839), SITE(48225)); Jmax(num(t77002), (44.0 + (18.0 * num(g_39490)))); })); set(car3_39481, NM(1839), Value(t77003), SITE(48226)); t77003; });
}
(void)(t_39489 = glue({get(({ const Value t77004[] = {what_39482, get(car3_39481, NM(110), SITE(48227))}; call(G.faultOf_4642, undefined, t77004, uint32_t(2)); }), NM(64), SITE(48228)), TX(3203)}));
}
}
if (equal(what_39482, TX(3202))) {
{
(void)f5068(TX(2751), car3_39481);
(void)({ const double t77006 = Jround(({ Value t77005 = get(car3_39481, NM(1839), SITE(48229)); Jmax(num(t77005), (truthy(bad_39487) ? 66.0 : 80.0)); })); set(car3_39481, NM(1839), Value(t77006), SITE(48230)); t77006; });
if (!equal(get(c2_39485, NM(56), SITE(48231)), TX(1159))) {
(void)({ const double t77007 = Jmax(0.0, Jmin(num(get(car3_39481, NM(1500), SITE(48232))), 550.0)); set(car3_39481, NM(1500), Value(t77007), SITE(48233)); t77007; });
}
(void)(t_39489 = (equal(get(c2_39485, NM(56), SITE(48234)), TX(1159)) ? TX(3204) : TX(3205)));
}
}
if (equal(what_39482, TX(3193))) {
{
(void)f5068(TX(2751), car3_39481);
(void)({ const double t77008 = (truthy(bad_39487) ? 88.0 : 100.0); set(car3_39481, NM(1839), Value(t77008), SITE(48235)); t77008; });
(void)({ const double t77009 = (equal(get(c2_39485, NM(56), SITE(48236)), TX(1159)) ? 9999.0 : 0.0); set(car3_39481, NM(1500), Value(t77009), SITE(48237)); t77009; });
(void)({ const Value t77010 = null; set(car3_39481, NM(588), t77010, SITE(48238)); t77010; });
(void)(t_39489 = (equal(get(c2_39485, NM(56), SITE(48240)), TX(1159)) ? TX(3206) : glue({TX(3207), ({ const Value t77011[] = {get(car3_39481, NM(110), SITE(48239)), TX(3208), TX(3209)}; call(G.by2_4627, undefined, t77011, uint32_t(3)); }), TX(2801)})));
}
}
if (equal(what_39482, TX(3192))) {
{
(void)f5068(TX(2751), car3_39481);
(void)eraseName(car3_39481, NM(1960));
(void)({ const Value t77012 = null; set(car3_39481, NM(588), t77012, SITE(48241)); t77012; });
(void)({ const double t77014 = Jround(num(({ const Value t77013[] = {s2_39480, Value(42.0), Value(78.0)}; call(G.between5_4605, undefined, t77013, uint32_t(3)); }))); set(car3_39481, NM(1839), Value(t77014), SITE(48242)); t77014; });
(void)({ const double t77015 = 9999.0; set(car3_39481, NM(1500), Value(t77015), SITE(48243)); t77015; });
if (truthy(({ const Value t77016[] = {s2_39480, Value(0.3)}; call(G.hit_4606, undefined, t77016, uint32_t(2)); }))) {
(void)({ const Value t77017 = get(car3_39481, NM(1911), SITE(48244)); ({ const Value t77018[] = {made(SHAPE(696), {({ const Value t77019[] = {s2_39480, (truthy(({ const Value t77020 = get(get(G.FAULTS_4632, NM(1807), SITE(48245)), NM(295), SITE(48246)); ({ const Value t77021[] = {({ const Value t77022[] = {get(car3_39481, NM(110), SITE(48247))}; call(G.engineOf_88, undefined, t77022, uint32_t(1)); })}; invoke(t77020, NM(277), SITE(48248), t77021, uint32_t(1)); }); })) ? listed({TX(3210), TX(3026)}) : listed({TX(3211), TX(3212), TX(763), TX(3026)}))}; call(G.pick4_4604, undefined, t77019, uint32_t(2)); }), Value(false)})}; invoke(t77017, NM(2), SITE(48249), t77018, uint32_t(1)); }); });
}
if (truthy(({ const Value t77023[] = {car3_39481, TX(3026)}; call(G.has7_4681, undefined, t77023, uint32_t(2)); }))) {
(void)({ const double t77024 = Jmin(num(get(car3_39481, NM(1839), SITE(48250))), 40.0); set(car3_39481, NM(1839), Value(t77024), SITE(48251)); t77024; });
}
(void)(t_39489 = TX(3213));
}
}
if (equal(what_39482, TX(51))) {
{
(void)f5068(TX(51), car3_39481);
(void)({ const double t77025 = top2_39488; set(car3_39481, NM(1846), Value(t77025), SITE(48252)); t77025; });
(void)(t_39489 = TX(3214));
}
}
if (equal(what_39482, TX(2728))) {
{
(void)f5068(TX(2908), car3_39481);
(void)({ const double t77026 = top2_39488; set(car3_39481, NM(1918), Value(t77026), SITE(48253)); t77026; });
(void)(t_39489 = TX(3215));
}
}
if (equal(what_39482, TX(2726))) {
{
(void)f5068(TX(2752), car3_39481);
(void)({ const double t77027 = top2_39488; set(car3_39481, NM(1920), Value(t77027), SITE(48254)); t77027; });
(void)(t_39489 = TX(3216));
}
}
if (equal(what_39482, TX(1446))) {
{
(void)({ const double t77030 = ({ Value t77029 = get(car3_39481, NM(6), SITE(48255)); Jmax(num(t77029), (truthy(({ const bool t77028 = equal(who4_39484, TX(2884)); t77028 ? Value(t77028) : bad_39487; })) ? 78.0 : 92.0)); }); set(car3_39481, NM(6), Value(t77030), SITE(48256)); t77030; });
(void)({ const Value t77033 = ({ const Value t77031 = get(car3_39481, NM(1911), SITE(48257)); ({ const Value t77032[] = {Value(function(w5071, "", 1, {}, 2))}; invoke(t77031, NM(52), SITE(48258), t77032, uint32_t(1)); }); }); set(car3_39481, NM(1911), t77033, SITE(48259)); t77033; });
(void)(t_39489 = TX(3217));
}
}
if (truthy(({ const Value t77034 = listed({TX(3202), TX(3193), TX(3192)}); ({ const Value t77035[] = {what_39482}; invoke(t77034, NM(277), SITE(48260), t77035, uint32_t(1)); }); }))) {
(void)({ const double t77036 = (equal(who4_39484, TX(2886)) ? 0.8 : ((equal(who4_39484, TX(2880)) && less(get(s2_39480, NM(1971), SITE(48261)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_39481, NM(1919), Value(t77036), SITE(48262)); t77036; });
}
if (truthy(bad_39487)) {
(void)({ const Value t77037 = get(car3_39481, NM(1911), SITE(48263)); ({ const Value t77038[] = {made(SHAPE(696), {TX(3218), Value(false)})}; invoke(t77037, NM(2), SITE(48264), t77038, uint32_t(1)); }); });
}
(void)({ const Value t77039[] = {s2_39480, who4_39484, get(car3_39481, NM(110), SITE(48265)), get(({ const Value t77040[] = {what_39482, get(car3_39481, NM(110), SITE(48266))}; call(G.jobOf_4643, undefined, t77040, uint32_t(2)); }), NM(64), SITE(48267)), ({ const Value t77041 = element(G.BENCH2_4782, what_39482); truthy(t77041) ? t77041 : listed({TX(3219)}); }), Value((5.0 + (3.0 * num(({ const Value t77042 = listed({TX(3193), TX(3192), TX(51), TX(1446)}); ({ const Value t77043[] = {what_39482}; invoke(t77042, NM(277), SITE(48268), t77043, uint32_t(1)); }); }))))), bad_39487}; call(G.show3_4783, undefined, t77039, uint32_t(7)); });
return t_39489;
}
// function 157573
Value w5353(const Call& c) { (void)c;   const Value c2_40466 = c.fn->held_()[0];  const Value t80235 = listOf(c[0]); Value t_40494 = element(t80235, 0.0); Value q2_40495 = element(t80235, 2.0); 
return listed({t_40494, ({ const Value t80236 = get(c2_40466, NM(1357), SITE(51095)); truthy(t80236) ? t80236 : get(c2_40466, NM(909), SITE(51096)); }), q2_40495});
}
// function 157910
Value w5375(const Call& c) { Globals& G = *now_; (void)c;     Value __40584 = c[0]; Value n3_40585 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t80451 = add(n3_40585, Value(0.5)); (num(t80451) * num(G.TAU71_4940)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t80452 = add(n3_40585, Value(0.5)); (num(t80452) * num(G.TAU71_4940)); }) / 8.0)) * 0.225)))});
}
// function 160789
Value w5593(const Call& c) { (void)c;     Value p2_41241 = c[0]; 
return f1784(p2_41241, undefined);
}
// view 161012
Value w5637(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41386 = c.fn->held_()[0]; const double mid5_41390 = num(c.fn->held_()[1]);  Value t_41394 = c[0]; 
return (truthy(({ const Value t82781[] = {t_41394, Value(8.6), Value(10.6)}; call(G.on6_5084, undefined, t82781, uint32_t(3)); })) ? listed({add(get(G16_41386, NM(532), SITE(52465)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid5_41390), Value(1.1), ({ const Value t82779[] = {Value(1.2), Value(1.32), ({ const Value t82780[] = {t_41394, Value(4.0), Value(5.4)}; call(G.S19_5083, undefined, t82780, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82779, uint32_t(3)); })}));
}
// view 161046
Value w5653(const Call& c) { (void)c;   const double mid5_41439 = num(c.fn->held_()[0]); const Value G16_41433 = c.fn->held_()[1];  Value t_41440 = c[0]; 
return ((less(t_41440, Value(4.2), 0) || less(t_41440, Value(8.4), 1)) ? listed({Value(mid5_41439), Value(1.2), Value(1.0)}) : listed({Value((num(get(G16_41433, NM(534), SITE(52503))) - 0.1)), Value(0.8), Value(2.6)}));
}
// at 161046
Value w5654(const Call& c) { Globals& G = *now_; (void)c;   const double t0_41435 = num(c.fn->held_()[0]); const double t1_41436 = num(c.fn->held_()[1]); const Value X_41434 = c.fn->held_()[2]; const Value d_41431 = c.fn->held_()[3]; const Value G16_41433 = c.fn->held_()[4]; const double x02_41438 = num(c.fn->held_()[5]);  Value t_41441 = c[0]; 
bool run9_41442 = less(t_41441, Value(0.6), 1); Value u_41443 = ({ const Value t82839[] = {Value(((num(t_41441) - t0_41435) / (t1_41436 - t0_41435)))}; call(G.clamp38_5079, undefined, t82839, uint32_t(1)); }); double f3_41444 = (num(u_41443) * num(u_41443)); double sag_41445 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t82840[] = {Value((((num(t_41441) - t0_41435) + 0.5) / 0.4))}; call(G.clamp38_5079, undefined, t82840, uint32_t(1)); }))), 3.0)))); double up6_41446 = ({ Value t82845 = ({ const Value t82841[] = {Value(sag_41445), Value(G.UP_5107), ({ const Value t82842[] = {t_41441, Value(t0_41435), Value((t0_41435 + 0.5))}; call(G.S19_5083, undefined, t82842, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82841, uint32_t(3)); }); (num(t82845) - ({ double t82844 = ({ double t82843 = (0.012 * std::sin(((num(t_41441) - t0_41435) * 9.0))); (t82843 * std::exp(((-Jmax(0.0, (num(t_41441) - t0_41435))) * 1.8))); }); (t82844 * (less(t_41441, Value(t0_41435), 1) ? 1.0 : 0.0)); })); }); double j_41447 = (run9_41442 ? (0.013 * std::sin((num(t_41441) * 31.0))) : 0.0); Value y_41448 = ({ Value t82846 = listed({listed({Value(0.0), X_41434, TX(762)}), listed({Value((t0_41435 + 0.2)), X_41434, TX(926)}), listed({Value(9.0), X_41434, TX(61)}), listed({Value(10.4), X_41434, TX(988)})}); f5320(t_41441, TX(2880), t82846, made(SHAPE(183), {Value((-1.0))})); }); Value z_41449 = ({ Value t82847 = listed({listed({Value(0.0), add(X_41434, Value(0.85)), TX(941)}), listed({Value((t0_41435 + 0.4)), add(X_41434, Value(0.85)), TX(682)}), listed({Value(9.0), add(X_41434, Value(0.85)), TX(762)})}); f5320(t_41441, TX(2776), t82847, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(911), {made(SHAPE(912), {Value(run9_41442), Value(up6_41446), Value((less(t_41441, Value(t0_41435), 0) ? j_41447 : 0.0))}), listed({z_41449, y_41448}), (less(t_41441, Value(t0_41435), 0) ? listed({({ const Value t82848[] = {d_41431, G16_41433, Value(sag_41445), Value(0.0), Value(j_41447), made(SHAPE(913), {Value(run9_41442), t_41441, Value(less(t_41441, Value((t0_41435 - 0.5)), 1))})}; call(G.ghost_5108, undefined, t82848, uint32_t(6)); })}) : listed({({ const Value t82849[] = {d_41431, G16_41433, Value(up6_41446), Value(0.0), Value(0.0), made(SHAPE(903), {Value(1.0)})}; call(G.ghost_5108, undefined, t82849, uint32_t(6)); })})), (less(t_41441, Value(t0_41435), 0) ? Value(array()) : listed({Value(function(w5655, "", 1, {u_41443, G16_41433, Value(x02_41438), Value(f3_41444), Value(run9_41442), t_41441, Value(j_41447)}, 2))})), made(SHAPE(914), {Value(Jmin(num(t_41441), 5.0)), ({ const Value t82850[] = {t_41441, Value(6.0), Value(8.0)}; call(G.S19_5083, undefined, t82850, uint32_t(3)); })}), Value(function(w5657, "fx", 2, {Value(run9_41442), G16_41433, d_41431, t_41441, Value(t1_41436), Value(x02_41438)}, 2))});
}
// function 161102
Value w5676(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41509 = c[0]; 
return ({ const Value t82974[] = {p2_41509, Value(1.0)}; call(G.shadesOn_5090, undefined, t82974, uint32_t(2)); });
}
// function 161523
Value w5763(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41842 = c.fn->held_()[0]; const Value hx7_41828 = c.fn->held_()[1]; const Value hy2_41829 = c.fn->held_()[2]; const Value G16_41824 = c.fn->held_()[3]; const bool off3_41843 = truthy(c.fn->held_()[4]); const Value ox_41846 = c.fn->held_()[5]; const Value oy_41848 = c.fn->held_()[6]; const Value r_41830 = c.fn->held_()[7]; const Value n3_41825 = c.fn->held_()[8]; const Value c2_41823 = c.fn->held_()[9]; const Value nx_41850 = c.fn->held_()[10]; const Value ny_41851 = c.fn->held_()[11]; const double wait_41833 = num(c.fn->held_()[12]);  Value p_41859 = c[0]; 
if (less(t_41842, Value(0.95), 0)) {
(void)({ const Value t83624[] = {p_41859, hx7_41828, hy2_41829, t_41842, Value(0.054), Value(equal(get(G16_41824, NM(56), SITE(53031)), TX(1226)))}; call(G.nuts_5147, undefined, t83624, uint32_t(6)); });
}
if (off3_41843) {
{
if (less(ox_41846, add(hx7_41828, Value(5.0)), 0)) {
{
if (less(oy_41848, add(r_41830, Value(0.02)), 0)) {
(void)({ const Value t83625 = p_41859; ({ const Value t83626[] = {ox_41846, Value(0.0), Value(function(w5764, "", 1, {}, 2))}; invoke(t83625, NM(431), SITE(53032), t83626, uint32_t(3)); }); });
}
(void)({ const Value t83627 = p_41859; ({ const Value t83628[] = {ox_41846, oy_41848, Value(function(w5765, "", 1, {G16_41824, n3_41825, ox_41846, hx7_41828, r_41830, c2_41823}, 2))}; invoke(t83627, NM(431), SITE(53033), t83628, uint32_t(3)); }); });
}
}
}
}
if (less(t_41842, Value(2.98), 0)) {
{
(void)({ const Value t83629 = p_41859; ({ const Value t83630[] = {nx_41850, Value(0.0), Value(function(w5766, "", 1, {t_41842}, 2))}; invoke(t83629, NM(431), SITE(53034), t83630, uint32_t(3)); }); });
(void)({ const Value t83631 = p_41859; ({ const Value t83632[] = {nx_41850, ny_41851, Value(function(w5767, "", 1, {G16_41824, n3_41825, nx_41850, Value(wait_41833), r_41830, c2_41823}, 2))}; invoke(t83631, NM(431), SITE(53035), t83632, uint32_t(3)); }); });
}
}
return undefined;
}
// rollbar 161754
Value f5828(Value c2_42066) { 
const Value t84002 = c2_42066; needObject(t84002); Value G16_42067 = get(t84002, NM(425), SITE(53225)); Value door4_42068 = ({ const Value t84003 = get(G16_42067, NM(861), SITE(53226)); truthy(t84003) ? t84003 : listed({Value((num(get(G16_42067, NM(128), SITE(53227))) - 0.3)), add(get(G16_42067, NM(128), SITE(53228)), Value(0.5))}); }); double mx_42069 = (num(element(door4_42068, 0.0)) - 0.02); double wx_42070 = (mx_42069 + 0.7); double wy_42071 = 0.86; bool cage_42072 = equal(get(c2_42066, NM(1273), SITE(53229)), TX(3034));
return made(SHAPE(848), {TX(4518), listed({Value(wx_42070), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_42066, NM(909), SITE(53230)), TX(4518)})}), listed({listed({Value(0.5), TX(2139), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2139), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(3932)})}), Value(function(w5829, "at", 1, {c2_42066, Value(mx_42069), Value(wx_42070), Value(wy_42071), Value(cage_42072)}, 0))});
}
Value w5828(const Call& c) { (void)c;  return Value(f5828(c[0])); }
// function 164502
Value w5940(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42558 = c.fn->held_()[0];  Value a3_42575 = c[0]; 
return ({ const Value t84870[] = {t_42558, a3_42575, add(a3_42575, Value(0.16))}; call(G.on11_5254, undefined, t84870, uint32_t(3)); });
}
// function 496
Value w6161(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_43304 = c.fn->held_()[0];  Value c2_43305 = c[0]; 
return Value(!truthy(({ const Value t87829 = ({ const bool t87825 = equal(element(c2_43305, 0.0), TX(5072)); !t87825 ? Value(t87825) : ({ const Value t87823 = G.DRY_5; ({ const Value t87824[] = {get(car3_43304, NM(110), SITE(56957))}; invoke(t87823, NM(57), SITE(56958), t87824, uint32_t(1)); }); }); }); truthy(t87829) ? t87829 : ({ const bool t87828 = equal(element(c2_43305, 0.0), TX(5074)); !t87828 ? Value(t87828) : ({ const Value t87826 = G.AIR_4; ({ const Value t87827[] = {get(car3_43304, NM(110), SITE(56959))}; invoke(t87826, NM(57), SITE(56960), t87827, uint32_t(1)); }); }); }); })));
}
// max 1567
Value w6299(const Call& c) { (void)c;      
return Value(14000.0);
}
// function 2119
Value w6340(const Call& c) { (void)c;   const Value p_44287 = c.fn->held_()[0];  const Value t90133 = listOf(c[0]); Value c2_44299 = element(t90133, 0.0); Value on13_44300 = element(t90133, 1.0); Value i_44301 = c[1]; 
return ({ const Value t90134 = p_44287; ({ const Value t90135[] = {Value(((-24.0) + (num(i_44301) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_44300) ? c2_44299 : TX(1539))}; invoke(t90134, NM(231), SITE(58548), t90135, uint32_t(4)); }); });
}
// alias 3208
Value w6439(const Call& c) { Globals& G = *now_; (void)c;     Value t_44992 = c[0]; 
for (Keys t91797(G.ROWS_86); t91797.next();) { Value i_44993 = t91797.now();
if (({ Value t91798 = element(t_44992, element(element(G.ROWS_86, i_44993), 0.0)); !equal(t91798, ({ 0.0; undefined; })); })) {
(void)({ const Value t91799 = global(NM(50), SITE(59497)); ({ const Value t91800[] = {t_44992, i_44993, made(SHAPE(1150), {element(t_44992, element(element(G.ROWS_86, i_44993), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t91799, NM(1489), SITE(59498), t91800, uint32_t(3)); }); });
}
}
return t_44992;
}
// A 4305
Value w6495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45348 = c[0]; Value v_45349 = c[1]; 
(void)(v_45349 = ({ const Value t92383[] = {v_45349, Value(((-num(get(S37_45348, NM(288), SITE(59888)))) * 0.012)), Value((num(get(S37_45348, NM(288), SITE(59889))) * 1.012))}; call(G.clamp2_96, undefined, t92383, uint32_t(3)); }));
if (truthy(get(S37_45348, NM(438), SITE(59890)))) {
{
Value b_45350 = get(S37_45348, NM(438), SITE(59891));
{ double i_45351 = 1.0;
for (; ({ double t92385 = i_45351; less(Value(t92385), lengthOf(b_45350, SITE(59892)), 0); }); (i_45351 = (i_45351 + 1.0))) {
if ((({ Value t92386 = v_45349; less(t92386, element(element(b_45350, i_45351), 0.0), 2); }) || ({ double t92387 = i_45351; (t92387 == (num(lengthOf(b_45350, SITE(59893))) - 1.0)); }))) {
return ({ const Value t92388[] = {({ Value t92394 = element(element(b_45350, (i_45351 - 1.0)), 1.0); add(t92394, Value(({ double t92393 = ({ double t92391 = ({ Value t92389 = element(element(b_45350, i_45351), 1.0); (num(t92389) - num(element(element(b_45350, (i_45351 - 1.0)), 1.0))); }); (t92391 * ({ Value t92390 = v_45349; (num(t92390) - num(element(element(b_45350, (i_45351 - 1.0)), 0.0))); })); }); (t92393 / ({ Value t92392 = element(element(b_45350, i_45351), 0.0); (num(t92392) - num(element(element(b_45350, (i_45351 - 1.0)), 0.0))); })); }))); })}; call(G.clk_97, undefined, t92388, uint32_t(1)); });
}
} }
}
}
return ({ const Value t92395[] = {({ Value t92399 = get(S37_45348, NM(2504), SITE(59894)); add(t92399, Value(({ double t92398 = ({ double t92397 = ({ Value t92396 = get(S37_45348, NM(2505), SITE(59895)); (num(t92396) - num(get(S37_45348, NM(2504), SITE(59896)))); }); (t92397 * num(v_45349)); }); (t92398 / num(get(S37_45348, NM(288), SITE(59897)))); }))); })}; call(G.clk_97, undefined, t92395, uint32_t(1)); });
}
// box 4431
Value w6520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_45491 = c[0]; Value t_45492 = c[1]; Value w_45493 = c[2]; Value h4_45494 = c[3]; Value r_45495 = c[4]; Value c2_45496 = c[5]; Value e_45497 = c[6]; Value ew_45498 = c[7]; 
if (truthy(({ const Value t92620 = get(self, NM(32), SITE(60051)); !truthy(t92620) ? t92620 : ({ const Value t92618 = self; ({ const Value t92619[] = {add(l_45491, Value((num(w_45493) / 2.0))), add(t_45492, Value((num(h4_45494) / 2.0)))}; invoke(t92618, NM(479), SITE(60052), t92619, uint32_t(2)); }); }); }))) {
(void)({ const Value t92621[] = {l_45491, t_45492, w_45493, h4_45494, r_45495, c2_45496, e_45497, ew_45498}; call(superGet(HOMECLASS, NM(82), false, self), self, t92621, uint32_t(8)); });
} else {
if (truthy(({ const Value t92622 = c2_45496; !truthy(t92622) ? t92622 : Value(equal(get(self, NM(700), SITE(60053)), c2_45496)); }))) {
(void)({ const Value t92623[] = {l_45491, t_45492, w_45493, h4_45494, r_45495, ({ const Value t92627 = get(self, NM(181), SITE(60054)); truthy(t92627) ? t92627 : ({ const Value t92624[] = {({ const Value t92625[] = {TX(5397), ({ const Value t92626 = get(self, NM(115), SITE(60055)); truthy(t92626) ? t92626 : TX(5782); }), Value(0.5)}; call(G.toward_112, undefined, t92625, uint32_t(3)); }), TX(1492), Value(0.25)}; call(G.toward_112, undefined, t92624, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(82), false, self), self, t92623, uint32_t(6)); });
} else {
if (truthy(({ const Value t92635 = ({ const Value t92628 = c2_45496; !truthy(t92628) ? t92628 : Value(equal(get(self, NM(2536), SITE(60056)), c2_45496)); }); truthy(t92635) ? t92635 : ({ const bool t92634 = equal(Value(kindOf(c2_45496)), TX(100)); !t92634 ? Value(t92634) : ({ const Value t92633 = ({ const Value t92629 = self; ({ const Value t92630[] = {c2_45496}; invoke(t92629, NM(1620), SITE(60057), t92630, uint32_t(1)); }); }); truthy(t92633) ? t92633 : Value((less(get(({ const Value t92631[] = {c2_45496}; call(G.hue_109, undefined, t92631, uint32_t(1)); }), NM(77), SITE(60058)), Value(0.6), 1) && less(get(({ const Value t92632[] = {c2_45496}; call(G.hue_109, undefined, t92632, uint32_t(1)); }), NM(183), SITE(60059)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t92636[] = {l_45491, t_45492, w_45493, h4_45494, r_45495, c2_45496}; call(superGet(HOMECLASS, NM(82), false, self), self, t92636, uint32_t(6)); });
} else {
{
(void)({ const Value t92637 = get(self, NM(7), SITE(60060)); invoke(t92637, NM(159), SITE(60061), nullptr, uint32_t(0)); });
(void)({ const Value t92638 = get(self, NM(7), SITE(60062)); ({ const Value t92639[] = {l_45491, t_45492, w_45493, h4_45494}; invoke(t92638, NM(214), SITE(60063), t92639, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 6429
Value w6713(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_46380 = c[0]; 
return Value(({ Value t95567 = get(e_46380, NM(49), SITE(61949)); equal(t95567, get(self, NM(565), SITE(61950))); }));
}
// function 6664
Value w6734(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_46507 = c.fn->held_()[0]; const Value c2_46512 = c.fn->held_()[1]; const Value s2_46510 = c.fn->held_()[2]; const Value face4_46509 = c.fn->held_()[3]; const Value D9_46504 = c.fn->held_()[4]; const Value S37_46505 = c.fn->held_()[5];  Value k_46513 = c[0]; 
(void)({ const Value t95909 = add(({ const Value t95908 = n3_46507; truthy(t95908) ? t95908 : TX(6316); }), TX(6317)); set(c2_46512, NM(33), t95909, SITE(62351)); t95909; });
(void)({ const double t95911 = ({ double t95910 = Jmax(2.0, (5.0 * num(k_46513))); (t95910 * num(get(s2_46510, NM(217), SITE(62352)))); }); set(c2_46512, NM(34), Value(t95911), SITE(62353)); t95911; });
Value p_46514 = ({ const Value t95912[] = {c2_46512, k_46513, n3_46507, face4_46509}; construct(G.Glow_113, t95912, uint32_t(4)); });
(void)({ const Value t95913 = get(self, NM(939), SITE(62354)); set(p_46514, NM(295), t95913, SITE(62355)); t95913; });
(void)({ const Value t95914 = get(self, NM(2378), SITE(62356)); set(p_46514, NM(2102), t95914, SITE(62357)); t95914; });
(void)({ const Value t95915 = get(D9_46504, NM(533), SITE(62358)); ({ const Value t95916[] = {D9_46504, p_46514, S37_46505, self}; invoke(t95915, NM(226), SITE(62359), t95916, uint32_t(4)); }); });
return undefined;
}
// marks 6679
Value w6735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46515 = c[0]; Value D9_46516 = c[1]; Value S37_46517 = c[2]; Value t_46518 = c[3]; Value o_46519 = c[4]; Value rpm_46520 = c[5]; Value on13_46521 = c[6]; Value rim4_46522 = c[7]; 
Value x_46523 = get(p_46515, NM(7), SITE(62360)); double size2_46524 = Jmax(6.4, (5.4 / num(get(p_46515, NM(135), SITE(62361)))));
if (truthy(({ const Value t95920 = ({ const Value t95918 = on13_46521; !truthy(t95918) ? t95918 : Value(({ Value t95917 = get(self, NM(420), SITE(62362)); less(t95917, Value((num(get(S37_46517, NM(1097), SITE(62363))) * 0.08)), 1); })); }); !truthy(t95920) ? t95920 : Value(({ double t95919 = (num(get(self, NM(420), SITE(62364))) - num(rpm_46520)); (t95919 > (num(get(S37_46517, NM(288), SITE(62365))) * 0.004)); })); }))) {
{
Value q2_46531 = f6736(Value(({ Value t95921 = get(self, NM(420), SITE(62366)); Jmin(num(t95921), num(get(S37_46517, NM(288), SITE(62367)))); })), D9_46516, S37_46517, rpm_46520, p_46515, rim4_46522, size2_46524);
if (truthy(q2_46531)) {
{
if (truthy(({ const Value t95922 = get(D9_46516, NM(2157), SITE(62368)); !truthy(t95922) ? t95922 : Value(!truthy(get(D9_46516, NM(1754), SITE(62369)))); }))) {
{
Value a2_46532 = ({ const Value t95923 = p_46515; ({ const Value t95924[] = {S37_46517, get(self, NM(420), SITE(62370))}; invoke(t95923, NM(1385), SITE(62371), t95924, uint32_t(2)); }); });
(void)({ const Value t95925 = p_46515; ({ const Value t95926[] = {get(S37_46517, NM(7), SITE(62372)), get(S37_46517, NM(8), SITE(62373)), a2_46532, TX(934), Value((num(get(S37_46517, NM(126), SITE(62374))) * 0.8)), Value(1.8), get(D9_46516, NM(2157), SITE(62375)), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t95925, NM(552), SITE(62376), t95926, uint32_t(9)); }); });
}
} else {
(void)({ const Value t95927 = p_46515; ({ const Value t95928[] = {({ const Value t95929 = get(D9_46516, NM(420), SITE(62377)); truthy(t95929) ? t95929 : TX(6318); }), Value(2.2), element(q2_46531, 0.0), element(q2_46531, 1.0), ({ Value t95930 = element(q2_46531, 0.0); add(t95930, Value((num(element(q2_46531, 2.0)) * size2_46524))); }), ({ Value t95931 = element(q2_46531, 1.0); add(t95931, Value((num(element(q2_46531, 3.0)) * size2_46524))); })}; invoke(t95927, NM(48), SITE(62378), t95928, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_46519, NM(271), SITE(62379)), Value(false)) && less(get(t_46518, NM(2394), SITE(62380)), Value(0.0), 1)) && ({ Value t95932 = get(t_46518, NM(2394), SITE(62381)); less(t95932, get(S37_46517, NM(288), SITE(62382)), 0); }))) {
{
Value q2_46533 = f6736(get(t_46518, NM(2394), SITE(62383)), D9_46516, S37_46517, rpm_46520, p_46515, rim4_46522, size2_46524);
if (truthy(q2_46533)) {
{
const Value t95933 = listOf(q2_46533); Value a2_46534 = element(t95933, 0.0); Value b_46535 = element(t95933, 1.0); Value c2_46536 = element(t95933, 2.0); Value s2_46537 = element(t95933, 3.0);
(void)({ const Value t95934 = x_46523; invoke(t95934, NM(159), SITE(62384), nullptr, uint32_t(0)); });
(void)({ const Value t95935 = x_46523; ({ const Value t95936[] = {a2_46534, b_46535}; invoke(t95935, NM(166), SITE(62385), t95936, uint32_t(2)); }); });
(void)({ const Value t95937 = x_46523; ({ const Value t95938[] = {Value(({ Value t95939 = add(a2_46534, Value(((num(c2_46536) * size2_46524) * 1.5))); (num(t95939) - ((num(s2_46537) * size2_46524) * 0.85)); })), ({ Value t95940 = add(b_46535, Value(((num(s2_46537) * size2_46524) * 1.5))); add(t95940, Value(((num(c2_46536) * size2_46524) * 0.85))); })}; invoke(t95937, NM(165), SITE(62386), t95938, uint32_t(2)); }); });
(void)({ const Value t95941 = x_46523; ({ const Value t95942[] = {({ Value t95943 = add(a2_46534, Value(((num(c2_46536) * size2_46524) * 1.5))); add(t95943, Value(((num(s2_46537) * size2_46524) * 0.85))); }), Value(({ Value t95944 = add(b_46535, Value(((num(s2_46537) * size2_46524) * 1.5))); (num(t95944) - ((num(c2_46536) * size2_46524) * 0.85)); }))}; invoke(t95941, NM(165), SITE(62387), t95942, uint32_t(2)); }); });
(void)({ const Value t95945 = x_46523; invoke(t95945, NM(164), SITE(62388), nullptr, uint32_t(0)); });
(void)({ const Value t95946 = TX(82); set(x_46523, NM(156), t95946, SITE(62389)); t95946; });
(void)({ const Value t95948 = ({ const Value t95947 = get(D9_46516, NM(266), SITE(62390)); truthy(t95947) ? t95947 : TX(1534); }); set(x_46523, NM(158), t95948, SITE(62391)); t95948; });
(void)({ const double t95949 = 2.6; set(x_46523, NM(162), Value(t95949), SITE(62392)); t95949; });
(void)({ const Value t95950 = x_46523; invoke(t95950, NM(163), SITE(62393), nullptr, uint32_t(0)); });
(void)({ const Value t95952 = ({ const Value t95951 = get(D9_46516, NM(2006), SITE(62394)); truthy(t95951) ? t95951 : TX(6319); }); set(x_46523, NM(25), t95952, SITE(62395)); t95952; });
(void)({ const Value t95953 = x_46523; invoke(t95953, NM(161), SITE(62396), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 6741
Value w6739(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_46547 = c.fn->held_()[0]; const Value at14_46553 = c.fn->held_()[1]; const double y_46551 = num(c.fn->held_()[2]); const double w_46549 = num(c.fn->held_()[3]);  const Value t95998 = listOf(c[0]); Value name_46554 = element(t95998, 0.0); Value v_46555 = element(t95998, 1.0); Value i_46556 = c[1]; 
if (less(v_46555, Value(99.5), 0)) {
(void)({ const Value t95999 = self; ({ const Value t96000[] = {x_46547, name_46554, element(at14_46553, i_46556), Value(y_46551), Value(w_46549), v_46555}; invoke(t95999, NM(543), SITE(62447), t96000, uint32_t(6)); }); });
}
return undefined;
}
// v 6916
Value w6764(const Call& c) { (void)c;     Value t_46654 = c[0]; 
return ({ const Value t96198 = get(t_46654, NM(1913), SITE(62639)); truthy(t96198) ? t96198 : Value(0.0); });
}
// TEMPS 6967
Value w6776(const Call& c) { (void)c;     Value p_46701 = c[0]; Value v_46702 = c[1]; Value x_46703 = c[2]; Value y_46704 = c[3]; Value w_46705 = c[4]; Value col_46706 = c[5]; Value dim12_46707 = c[6]; Value t96245 = c[7]; if (t96245.undef()) t96245 = Value(2.5); Value gap3_46708 = t96245; 
(void)({ const Value t96246 = listed({listed({TX(5615), Value(((num(get(v_46702, NM(1471), SITE(62675))) - 40.0) / 90.0)), Value(less(get(v_46702, NM(1471), SITE(62676)), Value(116.0), 1))}), listed({TX(5616), Value(((num(get(v_46702, NM(2322), SITE(62677))) - 40.0) / 110.0)), Value(less(get(v_46702, NM(2322), SITE(62678)), Value(135.0), 1))}), listed({TX(204), get(v_46702, NM(441), SITE(62679)), Value(less(get(v_46702, NM(441), SITE(62680)), Value(0.1), 0))})}); ({ const Value t96247[] = {Value(function(w6777, "", 2, {p_46701, x_46703, y_46704, gap3_46708, dim12_46707, w_46705, col_46706}, 2))}; invoke(t96246, NM(21), SITE(62681), t96247, uint32_t(1)); }); });
return undefined;
}
// function 7416
Value w6823(const Call& c) { (void)c;     Value c2_46879 = c[0]; 
Value a2_46880 = (truthy(get(c2_46879, NM(82), SITE(62962))) ? Value((num(element(get(c2_46879, NM(82), SITE(62958)), 0.0)) / 2.0)) : (truthy(get(c2_46879, NM(4), SITE(62961))) ? Value((num(get(c2_46879, NM(4), SITE(62959))) / 2.0)) : ({ const Value t96571 = get(c2_46879, NM(126), SITE(62960)); truthy(t96571) ? t96571 : Value(0.0); }))); Value b_46881 = (truthy(get(c2_46879, NM(82), SITE(62975))) ? Value((num(element(get(c2_46879, NM(82), SITE(62963)), 1.0)) / 2.0)) : (truthy(get(c2_46879, NM(4), SITE(62974))) ? Value((num(get(c2_46879, NM(182), SITE(62964))) / 2.0)) : (truthy(({ const Value t96578 = ({ const Value t96573 = get(c2_46879, NM(276), SITE(62966)); !truthy(t96573) ? t96573 : get(c2_46879, NM(95), SITE(62967)); }); !truthy(t96578) ? t96578 : Value(less(({ const Value t96574 = global(NM(14), SITE(62968)); ({ Arr* t96575 = array(1); spread(t96575, ({ const Value t96576 = get(c2_46879, NM(95), SITE(62969)); ({ const Value t96577[] = {get(global(NM(14), SITE(62970)), NM(2399), SITE(62971))}; invoke(t96576, NM(16), SITE(62972), t96577, uint32_t(1)); }); })); const Value t96575r = invoke(t96574, NM(288), SITE(62973), t96575->a, uint32_t(t96575->n)); keep(t96575); t96575r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t96572 = get(c2_46879, NM(126), SITE(62965)); truthy(t96572) ? t96572 : Value(0.0); }))));
return listed({Value((num(get(c2_46879, NM(7), SITE(62976))) - num(a2_46880))), add(get(c2_46879, NM(7), SITE(62977)), a2_46880), Value((num(get(c2_46879, NM(8), SITE(62978))) - num(b_46881))), ({ Value t96580 = get(c2_46879, NM(8), SITE(62979)); add(t96580, (truthy(get(c2_46879, NM(4), SITE(62983))) ? Value((num(get(c2_46879, NM(182), SITE(62980))) / 2.0)) : (truthy(get(c2_46879, NM(82), SITE(62982))) ? b_46881 : ({ const Value t96579 = get(c2_46879, NM(126), SITE(62981)); truthy(t96579) ? t96579 : Value(0.0); })))); })});
}
// mark 8119
Value w6911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47292 = c[0]; 
if (!truthy(get(self, NM(101), SITE(64044)))) {
return undefined;
}
Value t_47293 = call(G.now_198, undefined, nullptr, uint32_t(0)); double d_47294 = (num(t_47293) - num(get(self, NM(2606), SITE(64045))));
(void)({ const Value t97670 = t_47293; set(self, NM(2606), t97670, SITE(64046)); t97670; });
(void)({ Value t97673 = get(self, NM(221), SITE(64048)); ({ const Value t97672 = add(({ const Value t97671 = element(get(self, NM(221), SITE(64047)), k_47292); truthy(t97671) ? t97671 : Value(0.0); }), Value(d_47294)); put(t97673, k_47292, t97672); t97672; }); });
return undefined;
}
// function 9142
Value w7016(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47888 = c.fn->held_()[0]; const Value k_47886 = c.fn->held_()[1];  Value q2_47889 = c[0]; Value i_47890 = c[1]; 
return add(q2_47889, Value(((({ Value t98936 = element(c2_47888, i_47890); (num(t98936) * num(element(G.LAMPS_288, i_47890))); }) - num(q2_47889)) * num(k_47886))));
}
// townAt 9934
Value w7062(const Call& c) { (void)c;     Value K_48046 = c[0]; Value X_48047 = c[1]; 
return ({ const Value t99153 = get(K_48046, NM(197), SITE(65275)); ({ const Value t99154[] = {Value(function(w7063, "", 1, {X_48047}, 2))}; invoke(t99153, NM(355), SITE(65276), t99154, uint32_t(1)); }); });
}
// span2 9972
Value w7068(const Call& c) { (void)c;     Value L3_48074 = c[0]; Value v_48075 = c[1]; Value way3_48076 = c[2]; 
double a2_48077 = 9.0; double b_48078 = (-9.0);
for (Walk t99185(L3_48074); t99185.next();) { Value l_48079 = t99185.now();
{ double i_48080 = 0.0; double j_48081 = (num(lengthOf(l_48079, SITE(65286))) - 1.0);
for (; ({ double t99188 = i_48080; less(Value(t99188), lengthOf(l_48079, SITE(65287)), 0); }); (void)(j_48081 = ({ const double t99186 = i_48080; i_48080 = (t99186 + 1.0); t99186; }))) {
{
Value p_48082 = element(l_48079, j_48081); Value q2_48083 = element(l_48079, i_48080);
if (({ bool t99189 = less(element(p_48082, way3_48076), v_48075, 1); !(t99189 == less(element(q2_48083, way3_48076), v_48075, 1)); })) {
{
Value x_48084 = ({ Value t99194 = element(p_48082, (1.0 - num(way3_48076))); add(t99194, Value(({ double t99193 = ({ double t99191 = ({ Value t99190 = element(q2_48083, (1.0 - num(way3_48076))); (num(t99190) - num(element(p_48082, (1.0 - num(way3_48076))))); }); (t99191 * (num(v_48075) - num(element(p_48082, way3_48076)))); }); (t99193 / ({ Value t99192 = element(q2_48083, way3_48076); (num(t99192) - num(element(p_48082, way3_48076))); })); }))); });
(void)(a2_48077 = Jmin(a2_48077, num(x_48084)));
(void)(b_48078 = Jmax(b_48078, num(x_48084)));
}
}
}
} }
}
return (({ double t99195 = b_48078; (t99195 > a2_48077); }) ? listed({Value(a2_48077), Value(b_48078)}) : null);
}
// pick 11198
Value w7114(const Call& c) { (void)c;     Value r_48228 = c[0]; const Value t99406 = listOf(c[1]); Value a2_48229 = element(t99406, 0.0); Value b_48230 = element(t99406, 1.0); 
return add(a2_48229, Value(((num(b_48230) - num(a2_48229)) * num(r_48228))));
}
// species 13165
Value w7280(const Call& c) { (void)c;     Value r_49248 = c[0]; 
return (less(r_49248, Value(0.8), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(88), Value(1.5), Value(3.0)}));
}
// sun 13204
Value w7283(const Call& c) { (void)c;   const Value K_49249 = c.fn->held_()[0];  Value q2_49251 = c[0]; 
return ({ const Value t101968 = K_49249; ({ const Value t101969[] = {({ const Value t101970 = K_49249; ({ const Value t101971[] = {({ const Value t101972 = get(K_49249, NM(171), SITE(67135)); ({ const Value t101973[] = {q2_49251}; invoke(t101972, NM(377), SITE(67136), t101973, uint32_t(1)); }); }), get(get(K_49249, NM(171), SITE(67137)), NM(78), SITE(67138)), Value(0.14)}; invoke(t101970, NM(234), SITE(67139), t101971, uint32_t(3)); }); })}; invoke(t101968, NM(233), SITE(67140), t101969, uint32_t(1)); }); });
}
// Y 13447
double f7291(Value b_49294, Value y_49283, Value m3_49284) { 
return (num(y_49283) - (num(b_49294) * num(m3_49284)));
}
// soil 13771
double f7331(Value a2_49550, Value K_49524, Value i_49525, double w_49535) { 
return ({ Value t102762 = ({ const Value t102757 = get(K_49524, NM(78), SITE(67703)); ({ const Value t102758[] = {({ Value t102759 = get(i_49525, NM(77), SITE(67704)); add(t102759, Value((num(a2_49550) * w_49535))); }), get(i_49525, NM(108), SITE(67705))}; invoke(t102757, NM(53), SITE(67706), t102758, uint32_t(2)); }); }); (num(t102762) - num(({ const Value t102760 = get(K_49524, NM(78), SITE(67707)); ({ const Value t102761[] = {get(i_49525, NM(77), SITE(67708)), get(i_49525, NM(108), SITE(67709))}; invoke(t102760, NM(53), SITE(67710), t102761, uint32_t(2)); }); }))); });
}
// function 16279
Value w7468(const Call& c) { Globals& G = *now_; (void)c;     Value K_50692 = c[0]; Value i_50693 = c[1]; Value T4_50694 = c[2]; 
Value g_50695 = ({ const Value t106382 = K_50692; ({ const Value t106383[] = {Value(0.5), get(T4_50694, NM(235), SITE(70159))}; invoke(t106382, NM(30), SITE(70160), t106383, uint32_t(2)); }); }); double m3_50696 = (num(get(T4_50694, NM(235), SITE(70161))) * num(g_50695)); double n3_50697 = (9.0 + double(i32((num(({ const Value t106384 = T4_50694; ({ const Value t106385[] = {Value(1.0)}; invoke(t106384, NM(126), SITE(70162), t106385, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_50698 = ({ const Value t106386[] = {K_50692, i_50693}; call(G.regionAt_581, undefined, t106386, uint32_t(2)); }); Value l_50699 = Value(array());
{ double e_50703 = 0.0;
for (; (e_50703 < n3_50697); (e_50703 = (e_50703 + 1.0))) {
{
double back5_50704 = double(i32(e_50703) & i32(1.0)); double a2_50705 = ({ double t106390 = ((e_50703 - (n3_50697 / 2.0)) * 10.5); (t106390 + (4.0 * (num(({ const Value t106388 = T4_50694; ({ const Value t106389[] = {Value(2.0), Value(e_50703)}; invoke(t106388, NM(126), SITE(70163), t106389, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back5_50704) && (a2_50705 > (-14.0))) && (a2_50705 < 24.0))) {
continue;
}
(void)({ const Value t106391 = l_50699; ({ const Value t106392[] = {listed({Value(a2_50705), Value((truthy(back5_50704) ? 3.4 : 0.0)), Value(e_50703)})}; invoke(t106391, NM(2), SITE(70164), t106392, uint32_t(1)); }); });
}
} }
(void)({ const Value t106393 = l_50699; ({ const Value t106394[] = {Value(function(w7469, "", 2, {}, 2))}; invoke(t106393, NM(67), SITE(70165), t106394, uint32_t(1)); }); });
Value P14_50700 = f126(K_50692, T4_50694, made(SHAPE(807), {g_50695})); Value P1_50701 = f126(K_50692, T4_50694, made(SHAPE(1267), {g_50695, Value(1.6)})); Value house7_50702 = Value(function(w7470, "house7", 1, {K_50692, T4_50694, Value(m3_50696), i_50693}, 2));
(void)({ const Value t106395 = P14_50700; ({ const Value t106396[] = {listed({listed({Value((((-n3_50697) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_50697) * 5.6)), Value(3.6)}), listed({Value((n3_50697 * 5.6)), Value(3.6)}), listed({Value(((n3_50697 * 5.6) + 16.0)), Value((-2.0))})}), get(T4_50694, NM(1288), SITE(70166)), Value(false)}; invoke(t106395, NM(245), SITE(70167), t106396, uint32_t(3)); }); });
(void)({ const Value t106397 = P14_50700; ({ const Value t106398[] = {Value((((-n3_50697) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(82), Value(Jmod(num(get(i_50693, NM(106), SITE(70168))), 5.0))}; invoke(t106397, NM(261), SITE(70169), t106398, uint32_t(5)); }); });
for (Walk t106399(l_50699); t106399.next();) { Value q2_50711 = t106399.now();
if (truthy(element(q2_50711, 1.0))) {
(void)({ const Value t106400[] = {q2_50711}; call(house7_50702, undefined, t106400, uint32_t(1)); });
}
}
{ double e_50712 = 0.0;
for (; (e_50712 < 3.0); (e_50712 = (e_50712 + 1.0))) {
(void)({ const Value t106402 = P14_50700; ({ const Value t106403[] = {Value(({ double t106406 = (((-n3_50697) * 4.0) + ((e_50712 * n3_50697) * 3.7)); (t106406 + (6.0 * num(({ const Value t106404 = T4_50694; ({ const Value t106405[] = {Value(7.0), Value(e_50712)}; invoke(t106404, NM(126), SITE(70170), t106405, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t106407 = T4_50694; ({ const Value t106408[] = {Value(8.0), Value(e_50712)}; invoke(t106407, NM(126), SITE(70171), t106408, uint32_t(2)); }); }))))), TX(82), Value(({ double t106409 = e_50712; (t106409 + Jmod(num(get(i_50693, NM(106), SITE(70172))), 4.0)); }))}; invoke(t106402, NM(261), SITE(70173), t106403, uint32_t(5)); }); });
} }
(void)({ const Value t106410 = P1_50701; ({ const Value t106411[] = {Value((-6.0)), Value(function(w7471, "", 0, {P1_50701, i_50693, type_50698}, 2))}; invoke(t106410, NM(242), SITE(70174), t106411, uint32_t(2)); }); });
for (Walk t106412(l_50699); t106412.next();) { Value q2_50713 = t106412.now();
if (!truthy(element(q2_50713, 1.0))) {
(void)({ const Value t106413[] = {q2_50713}; call(house7_50702, undefined, t106413, uint32_t(1)); });
}
}
(void)({ const Value t106414 = P14_50700; ({ const Value t106415[] = {Value(((n3_50697 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(82), Value(3.0)}; invoke(t106414, NM(261), SITE(70175), t106415, uint32_t(5)); }); });
return undefined;
}
// function 17264
Value w7558(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51220 = c.fn->held_()[0];  Value K_51221 = c[0]; Value i_51222 = c[1]; Value T4_51223 = c[2]; 
if (truthy(({ const Value t107602[] = {K_51221, i_51222, get(i_51222, NM(108), SITE(70892))}; call(G.wet2_626, undefined, t107602, uint32_t(3)); }))) {
(void)({ const Value t107603 = G.sights2_577; const Value t107604 = element(t107603, k_51220); ({ const Value t107605[] = {K_51221, i_51222, T4_51223}; call(t107604, t107603, t107605, uint32_t(3)); }); });
}
return undefined;
}
// fishvan 17896
Value w7605(const Call& c) { Globals& G = *now_; (void)c;     Value K_51378 = c[0]; Value q2_51379 = c[1]; Value T4_51380 = c[2]; 
Value P14_51381 = f126(K_51378, T4_51380, undefined);
(void)({ const Value t107882 = T4_51380; ({ const Value t107883[] = {get(T4_51380, NM(7), SITE(71082)), get(T4_51380, NM(8), SITE(71083)), Value(3.0)}; invoke(t107882, NM(315), SITE(71084), t107883, uint32_t(3)); }); });
(void)({ const Value t107884 = P14_51381; ({ const Value t107885[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t107884, NM(245), SITE(71085), t107885, uint32_t(2)); }); });
for (Walk t107886(listed({Value((-2.0)), Value(1.9)})); t107886.next();) { Value a2_51382 = t107886.now();
(void)({ const Value t107887 = P14_51381; ({ const Value t107888[] = {a2_51382, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t107887, NM(231), SITE(71086), t107888, uint32_t(4)); }); });
}
(void)({ const Value t107889 = P14_51381; ({ const Value t107890[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t107891 = K_51378; ({ const Value t107892[] = {({ const Value t107893 = K_51378; ({ const Value t107894[] = {({ const Value t107895 = get(K_51378, NM(171), SITE(71087)); ({ const Value t107896[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t107895, NM(267), SITE(71088), t107896, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t107897 = get(K_51378, NM(171), SITE(71089)); ({ const Value t107898[] = {({ const Value t107899 = T4_51380; ({ const Value t107900[] = {Value(2.0)}; invoke(t107899, NM(126), SITE(71090), t107900, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t107897, NM(101), SITE(71091), t107898, uint32_t(4)); }); }))))}; invoke(t107893, NM(234), SITE(71092), t107894, uint32_t(3)); }); })}; invoke(t107891, NM(233), SITE(71093), t107892, uint32_t(1)); }); })}; invoke(t107889, NM(82), SITE(71094), t107890, uint32_t(5)); }); });
(void)({ const Value t107901[] = {P14_51381, K_51378, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_51379, NM(110), SITE(71095))}; call(G.inside3_648, undefined, t107901, uint32_t(7)); });
(void)({ const Value t107902[] = {P14_51381, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_644, undefined, t107902, uint32_t(9)); });
(void)({ const Value t107903 = P14_51381; ({ const Value t107904[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t107903, NM(82), SITE(71096), t107904, uint32_t(5)); }); });
(void)({ const Value t107905 = P14_51381; ({ const Value t107906[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t107905, NM(82), SITE(71097), t107906, uint32_t(5)); }); });
(void)({ const Value t107907 = P14_51381; ({ const Value t107908[] = {TX(6595), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t107907, NM(37), SITE(71098), t107908, uint32_t(5)); }); });
if ((less(get(get(K_51378, NM(171), SITE(71099)), NM(352), SITE(71100)), Value((-8.0)), 1) && less(get(get(K_51378, NM(120), SITE(71101)), NM(103), SITE(71102)), Value(0.4), 0))) {
{ double e_51383 = 0.0;
for (; (e_51383 < 4.0); (e_51383 = (e_51383 + 1.0))) {
(void)({ const Value t107910[] = {K_51378, q2_51379, Value(((-2.0) + (e_51383 * 1.2))), made(SHAPE(187), {Value((truthy(double(i32(e_51383) & i32(1.0))) ? 1.0 : (-1.0))), ((e_51383 > 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_51383)}; call(G.one2_642, undefined, t107910, uint32_t(5)); });
} }
}
return undefined;
}
// busker 18253
Value w7634(const Call& c) { Globals& G = *now_; (void)c;     Value K_51579 = c[0]; Value q2_51580 = c[1]; Value T4_51581 = c[2]; 
if (!truthy(({ const Value t108433[] = {K_51579}; call(G.out_640, undefined, t108433, uint32_t(1)); }))) {
return undefined;
}
Value P14_51582 = f126(K_51579, T4_51581, undefined); double t_51583 = (num(get(K_51579, NM(123), SITE(71422))) * 5.0);
(void)({ const Value t108434[] = {K_51579, q2_51580, Value(0.0), made(SHAPE(1291), {TX(657), Value(1.0), Value(2.0), TX(6618)})}; call(G.one2_642, undefined, t108434, uint32_t(4)); });
(void)({ const Value t108435 = P14_51582; ({ const Value t108436[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t108435, NM(248), SITE(71423), t108436, uint32_t(5)); }); });
(void)({ const Value t108437 = P14_51582; ({ const Value t108438[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_51583))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t108437, NM(246), SITE(71424), t108438, uint32_t(3)); }); });
(void)({ const Value t108439 = P14_51582; ({ const Value t108440[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t108439, NM(248), SITE(71425), t108440, uint32_t(5)); }); });
{ double e_51584 = 0.0;
for (; (e_51584 < 5.0); (e_51584 = (e_51584 + 1.0))) {
(void)({ const Value t108442[] = {K_51579, q2_51580, Value((2.6 + (e_51584 * 0.85))), made(SHAPE(1288), {Value((-1.0)), ((e_51584 == 2.0) ? TX(959) : TX(61))}), Value((e_51584 + 1.0))}; call(G.one2_642, undefined, t108442, uint32_t(5)); });
} }
(void)({ const Value t108443 = K_51579; ({ const Value t108444[] = {add(get(q2_51580, NM(77), SITE(71426)), Value(2.0)), get(q2_51580, NM(108), SITE(71427)), ({ const Value t108445[] = {K_51579, add(get(q2_51580, NM(110), SITE(71428)), Value(9.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.kids_401, undefined, t108445, uint32_t(3)); })}; invoke(t108443, NM(125), SITE(71429), t108444, uint32_t(3)); }); });
return undefined;
}
// lanterns 18449
Value w7651(const Call& c) { Globals& G = *now_; (void)c;     Value K_51702 = c[0]; Value q2_51703 = c[1]; Value T4_51704 = c[2]; 
Value doy_51705 = ({ const Value t108831[] = {K_51702}; call(G.doyOf_400, undefined, t108831, uint32_t(1)); }); bool nov_51706 = (less(doy_51705, Value(304.0), 1) && less(doy_51705, Value(322.0), 0)); Value g_51707 = ({ const Value t108832[] = {K_51702, Value(60.0), Value(0.8), Value((num(({ const Value t108833 = T4_51704; ({ const Value t108834[] = {Value(1.0)}; invoke(t108833, NM(126), SITE(71680), t108834, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108832, uint32_t(4)); });
if ((!nov_51706 && !truthy(({ const Value t108835[] = {K_51702}; call(G.out_640, undefined, t108835, uint32_t(1)); })))) {
return undefined;
}
if ((nov_51706 && less(get(get(K_51702, NM(171), SITE(71681)), NM(352), SITE(71682)), Value((-11.0)), 0))) {
return undefined;
}
Value P14_51708 = f126(K_51702, ({ Obj* t108836 = object(3); copyInto(t108836, T4_51704); t108836->put(NM(7), element(({ const Value t108837 = T4_51704; ({ const Value t108838[] = {({ Value t108839 = get(q2_51703, NM(77), SITE(71683)); add(t108839, get(g_51707, NM(7), SITE(71684))); })}; invoke(t108837, NM(53), SITE(71685), t108838, uint32_t(1)); }); }), 0.0)); t108836->put(NM(8), element(({ const Value t108840 = T4_51704; ({ const Value t108841[] = {({ Value t108842 = get(q2_51703, NM(77), SITE(71686)); add(t108842, get(g_51707, NM(7), SITE(71687))); })}; invoke(t108840, NM(53), SITE(71688), t108841, uint32_t(1)); }); }), 1.0)); Value{t108836}; }), undefined);
{ double e_51709 = 0.0;
for (; (e_51709 < 8.0); (e_51709 = (e_51709 + 1.0))) {
{
double a2_51710 = (({ double t108844 = (-num(get(g_51707, NM(114), SITE(71689)))); (t108844 * e_51709); }) * 1.05);
(void)({ const Value t108845 = K_51702; ({ const Value t108846[] = {add(({ Value t108847 = get(q2_51703, NM(77), SITE(71690)); add(t108847, get(g_51707, NM(7), SITE(71691))); }), Value(a2_51710)), get(q2_51703, NM(108), SITE(71692)), ((Jmod(e_51709, 4.0) == 0.0) ? ({ Obj* t108848 = object(3); copyInto(t108848, ({ const Value t108849 = K_51702; ({ const Value t108850[] = {({ Value t108851 = get(q2_51703, NM(110), SITE(71693)); add(t108851, Value(e_51709)); })}; invoke(t108849, NM(353), SITE(71694), t108850, uint32_t(1)); }); })); t108848->put(NM(111), Value(({ double t108852 = (num(get(g_51707, NM(80), SITE(71695))) * 4.4); (t108852 + e_51709); }))); t108848->put(NM(114), get(g_51707, NM(114), SITE(71696))); Value{t108848}; }) : ({ const Value t108853[] = {K_51702, ({ Value t108854 = get(q2_51703, NM(110), SITE(71697)); add(t108854, Value(e_51709)); }), made(SHAPE(1305), {Value(({ double t108855 = (num(get(g_51707, NM(80), SITE(71698))) * 6.0); (t108855 + e_51709); })), get(g_51707, NM(114), SITE(71699)), (nov_51706 ? ({ 0.0; undefined; }) : TX(72)), ({ Value t108856 = listed({TX(6539), TX(961), TX(6597)}); element(t108856, Jmod(e_51709, 3.0)); }), Value((nov_51706 ? 3.0 : 1.0)), ({ Value t108857 = listed({TX(6626), TX(238), TX(6627)}); element(t108857, Jmod(e_51709, 3.0)); })})}; call(G.kids_401, undefined, t108853, uint32_t(3)); }))}; invoke(t108845, NM(125), SITE(71700), t108846, uint32_t(3)); }); });
if (truthy(({ const bool t108858 = nov_51706; !t108858 ? Value(t108858) : Value(Jmod(e_51709, 4.0)); }))) {
{
double lx2_51711 = (a2_51710 + (num(get(g_51707, NM(114), SITE(71701))) * 0.5));
(void)({ const Value t108859 = P14_51708; ({ const Value t108860[] = {listed({listed({listed({Value((lx2_51711 - (num(get(g_51707, NM(114), SITE(71702))) * 0.2))), Value(0.9)}), listed({Value(lx2_51711), Value(1.25)}), listed({Value(lx2_51711), Value(1.0)})})}), get(P14_51708, NM(239), SITE(71703)), Value(0.7)}; invoke(t108859, NM(246), SITE(71704), t108860, uint32_t(3)); }); });
{
Value q1_51712 = ({ Value t108861 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t108861, Jmod(e_51709, 3.0)); }); Value on13_51713 = ({ const Value t108862 = get(K_51702, NM(171), SITE(71705)); ({ const Value t108863[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t108862, NM(101), SITE(71706), t108863, uint32_t(4)); }); });
(void)({ const Value t108864 = P14_51708; ({ const Value t108865[] = {Value(lx2_51711), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t108864, NM(259), SITE(71707), t108865, uint32_t(6)); }); });
(void)({ const Value t108866 = P14_51708; ({ const Value t108867[] = {Value(lx2_51711), Value(0.85), Value(0.17), (less(on13_51713, Value(0.02), 1) ? ({ const Value t108868 = K_51702; ({ const Value t108869[] = {({ const Value t108870 = K_51702; ({ const Value t108871[] = {({ const Value t108872 = get(K_51702, NM(171), SITE(71708)); ({ const Value t108873[] = {q1_51712}; invoke(t108872, NM(267), SITE(71709), t108873, uint32_t(1)); }); }), ({ const Value t108874 = K_51702; ({ const Value t108875[] = {q1_51712, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t108874, NM(234), SITE(71710), t108875, uint32_t(3)); }); }), on13_51713}; invoke(t108870, NM(234), SITE(71711), t108871, uint32_t(3)); }); })}; invoke(t108868, NM(233), SITE(71712), t108869, uint32_t(1)); }); }) : q1_51712), Value(false)}; invoke(t108866, NM(231), SITE(71713), t108867, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// dress 21293
Value w7780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52103 = c[0]; Value k0_52104 = c[1]; Value e_52105 = c[2]; Value q2_52106 = c[3]; 
Value D9_52107 = ({ const Value t109779 = get(q2_52106, NM(1442), SITE(72433)); truthy(t109779) ? t109779 : Value(object()); });
(void)({ const Value t109781 = ({ const Value t109780 = element(G.VOICE_763, k0_52104); truthy(t109780) ? t109780 : Value(0.0); }); set(o_52103, NM(902), t109781, SITE(72434)); t109781; });
(void)({ const double t109782 = 760.0; set(o_52103, NM(337), Value(t109782), SITE(72435)); t109782; });
(void)({ const Value t109788 = ({ const Value t109783[] = {Value((num(({ const Value t109787 = ({ Value t109785; t109785 = ({ const Value t109786 = element(G.CAN_755, k0_52104); if (t109786.none()) goto L109784; element(t109786, 0.0); }); L109784: t109785; }); truthy(t109787) ? t109787 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_220, undefined, t109783, uint32_t(3)); }); set(o_52103, NM(2721), t109788, SITE(72436)); t109788; });
(void)({ const double t109789 = 2.8; set(o_52103, NM(600), Value(t109789), SITE(72437)); t109789; });
(void)({ const double t109790 = 0.95; set(o_52103, NM(303), Value(t109790), SITE(72438)); t109790; });
(void)({ const double t109791 = 6.0; set(o_52103, NM(84), Value(t109791), SITE(72439)); t109791; });
(void)({ const Value t109795 = ({ Value t109794 = element(e_52105, 2.0); element(t109794, std::floor(({ Value t109793 = ({ const Value t109792 = self; invoke(t109792, NM(1269), SITE(72440), nullptr, uint32_t(0)); }); (num(t109793) * num(lengthOf(element(e_52105, 2.0), SITE(72441)))); }))); }); set(o_52103, NM(267), t109795, SITE(72442)); t109795; });
(void)({ const bool t109796 = true; set(o_52103, NM(1459), Value(t109796), SITE(72443)); t109796; });
if (({ Value t109799 = ({ const Value t109797 = self; invoke(t109797, NM(1269), SITE(72444), nullptr, uint32_t(0)); }); less(t109799, ({ const Value t109798 = get(D9_52107, NM(577), SITE(72445)); truthy(t109798) ? t109798 : Value(0.0); }), 0); })) {
(void)({ const Value t109803 = ({ Value t109802 = get(q2_52106, NM(2722), SITE(72446)); element(t109802, std::floor(({ Value t109801 = ({ const Value t109800 = self; invoke(t109800, NM(1269), SITE(72447), nullptr, uint32_t(0)); }); (num(t109801) * num(lengthOf(get(q2_52106, NM(2722), SITE(72448)), SITE(72449)))); }))); }); set(o_52103, NM(577), t109803, SITE(72450)); t109803; });
}
if (({ Value t109806 = ({ const Value t109804 = self; invoke(t109804, NM(1269), SITE(72451), nullptr, uint32_t(0)); }); less(t109806, ({ const Value t109805 = get(D9_52107, NM(579), SITE(72452)); truthy(t109805) ? t109805 : Value(0.0); }), 0); })) {
(void)({ const double t109808 = (1.0 + std::floor((num(({ const Value t109807 = self; invoke(t109807, NM(1269), SITE(72453), nullptr, uint32_t(0)); })) * 3.0))); set(o_52103, NM(579), Value(t109808), SITE(72454)); t109808; });
}
if ((({ Value t109811 = ({ const Value t109809 = self; invoke(t109809, NM(1269), SITE(72455), nullptr, uint32_t(0)); }); less(t109811, ({ const Value t109810 = get(D9_52107, NM(581), SITE(72456)); truthy(t109810) ? t109810 : Value(0.0); }), 0); }) && !truthy(({ const Value t109812 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t109813[] = {k0_52104}; invoke(t109812, NM(277), SITE(72457), t109813, uint32_t(1)); }); })))) {
(void)({ const bool t109814 = true; set(o_52103, NM(581), Value(t109814), SITE(72458)); t109814; });
}
if ((((({ Value t109817 = ({ const Value t109815 = self; invoke(t109815, NM(1269), SITE(72459), nullptr, uint32_t(0)); }); less(t109817, ({ const Value t109816 = get(D9_52107, NM(2723), SITE(72460)); truthy(t109816) ? t109816 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_52104)), TX(1754))) && !equal(k0_52104, Value(12.0))) && !equal(k0_52104, Value(1.0)))) {
(void)({ const bool t109818 = true; set(o_52103, NM(580), Value(t109818), SITE(72461)); t109818; });
}
return undefined;
}
// fresh 22022
Value w7855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110843 = 0.0; set(get(self, NM(183), SITE(73581)), NM(54), Value(t110843), SITE(73582)); t110843; });
(void)({ Value t110846 = get(self, NM(2746), SITE(73584)); ({ const double t110845 = ({ const double t110844 = 0.0; put(get(self, NM(2746), SITE(73583)), Value(1.0), Value(t110844)); t110844; }); put(t110846, Value(0.0), Value(t110845)); t110845; }); });
return undefined;
}
// fresh 23251
Value w7960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t112502 = null; set(self, NM(909), t112502, SITE(75275)); t112502; });
(void)({ const bool t112503 = false; set(self, NM(1644), Value(t112503), SITE(75276)); t112503; });
(void)({ const Value t112504 = made(SHAPE(1351), {Value(0.0), Value(0.0)}); set(self, NM(2277), t112504, SITE(75277)); t112504; });
return undefined;
}
// swing 23592
Value w7994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53297 = c[0]; 
return Value(Jmin(0.2, (({ double t113063 = std::fabs(num(({ const Value t113062 = ({ Value t113060; t113060 = ({ const Value t113061 = get(o_53297, NM(608), SITE(75857)); if (t113061.none()) goto L113059; get(t113061, NM(602), SITE(75858)); }); L113059: t113060; }); truthy(t113062) ? t113062 : Value(0.0); }))); (t113063 * num(get(o_53297, NM(58), SITE(75859)))); }) * 0.1)));
}
// at 24516
Value w8029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_53658 = c[0]; 
double q2_53659 = double(i32(num(i_53658)) & i32(1023.0));
if (equal(element(get(self, NM(110), SITE(77622)), q2_53659), i_53658)) {
return element(get(self, NM(182), SITE(77623)), q2_53659);
}
const Value t114453 = self; needObject(t114453); Value R3_53660 = get(t114453, NM(90), SITE(77624)); Value dx_53661 = get(t114453, NM(237), SITE(77625)); Value sd_53662 = get(t114453, NM(1598), SITE(77626)); Value n3_53663 = get(t114453, NM(115), SITE(77627)); double X_53664 = (num(i_53658) * num(dx_53661)); double c2_53665 = std::floor((X_53664 / num(get(R3_53660, NM(303), SITE(77628)))));
double h4_53666 = (-1000000000.0);
{ double e_53671 = (c2_53665 - 2.0);
for (; (e_53671 <= (c2_53665 + 2.0)); (e_53671 = (e_53671 + 1.0))) {
{
Value p_53672 = ({ const Value t114455 = self; ({ const Value t114456[] = {Value(e_53671)}; invoke(t114455, NM(420), SITE(77629), t114456, uint32_t(1)); }); }); double d_53673 = (X_53664 - num(get(p_53672, NM(83), SITE(77630)))); Value w_53674 = ((d_53673 < 0.0) ? get(p_53672, NM(183), SITE(77631)) : get(p_53672, NM(126), SITE(77632)));
double u_53675 = (std::fabs(d_53673) / num(w_53674)); double y_53676 = ({ Value t114459 = get(p_53672, NM(182), SITE(77633)); (num(t114459) - ({ double t114458 = ({ Value t114457 = get(p_53672, NM(182), SITE(77634)); (num(t114457) - num(get(R3_53660, NM(188), SITE(77635)))); }); (t114458 * Jpow(Jmin(1.6, u_53675), num(get(p_53672, NM(221), SITE(77636))))); })); });
if ((equal(get(p_53672, NM(56), SITE(77637)), TX(314)) && (std::fabs(d_53673) < (num(get(R3_53660, NM(303), SITE(77638))) * 0.3)))) {
{
double t_53677 = std::floor((((d_53673 / num(get(R3_53660, NM(303), SITE(77639)))) + 0.3) / 0.12)); double f3_53678 = Jmod((((d_53673 / num(get(R3_53660, NM(303), SITE(77640)))) + 0.3) / 0.12), 1.0);
(void)(y_53676 = ({ double t114462 = y_53676; Jmax(t114462, (({ double t114461 = (num(get(p_53672, NM(182), SITE(77641))) - 90.0); (t114461 - (260.0 * num(({ const Value t114460[] = {sd_53662, add(Value(1290.0), get(p_53672, NM(110), SITE(77642))), Value(t_53677)}; call(G.hash_224, undefined, t114460, uint32_t(3)); })))); }) - ((f3_53678 > 0.74) ? 420.0 : ((f3_53678 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_53678 - 0.4))))))); }));
}
}
(void)(h4_53666 = ({ double t114463 = h4_53666; Jmax(t114463, y_53676); }));
}
} }
double s2_53667 = (num(get(R3_53660, NM(303), SITE(77643))) / 9.0); double r12_53668 = (1.0 - std::fabs(num(({ const Value t114464[] = {sd_53662, add(Value(1240.0), n3_53663), Value((X_53664 / s2_53667))}; call(G.noise_225, undefined, t114464, uint32_t(3)); })))); double r22_53669 = (1.0 - std::fabs(num(({ const Value t114465[] = {sd_53662, add(Value(1260.0), n3_53663), Value((X_53664 / (s2_53667 * 0.36)))}; call(G.noise_225, undefined, t114465, uint32_t(3)); })))); double k_53670 = ({ double t114467 = ({ Value t114466 = get(R3_53660, NM(428), SITE(77644)); (num(t114466) - num(get(R3_53660, NM(188), SITE(77645)))); }); (t114467 * (truthy(get(R3_53660, NM(15), SITE(77646))) ? 0.05 : 0.1)); });
(void)(h4_53666 = (h4_53666 + ((k_53670 * ((r12_53668 * r12_53668) - 0.5)) + ((k_53670 * 0.55) * (r22_53669 - 0.6)))));
(void)({ const Value t114468 = i_53658; put(get(self, NM(110), SITE(77647)), Value(q2_53659), t114468); t114468; });
(void)({ Value t114470 = get(self, NM(182), SITE(77648)); ({ const double t114469 = h4_53666; put(t114470, Value(q2_53659), Value(t114469)); t114469; }); });
return Value(h4_53666);
}
// doze 24899
Value w8071(const Call& c) { Globals& G = *now_; (void)c;     Value t_53748 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t114574[] = {Value((num(t_53748) * 1.3))}; call(G.sin2_844, undefined, t114574, uint32_t(1)); })))))});
}
// wipe 24964
Value w8109(const Call& c) { Globals& G = *now_; (void)c;     Value t_53791 = c[0]; 
return made(SHAPE(608), {listed({Value((0.44 + (0.08 * num(({ const Value t114656[] = {Value((num(t_53791) * 4.0))}; call(G.sin2_844, undefined, t114656, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t114657[] = {Value((num(t_53791) * 2.6))}; call(G.sin2_844, undefined, t114657, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// hug 24975
Value w8120(const Call& c) { Globals& G = *now_; (void)c;     Value t_53801 = c[0]; 
return made(SHAPE(608), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t114669[] = {Value((num(t_53801) * 5.0))}; call(G.sin2_844, undefined, t114669, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// grow3 29152
Value f8242(Value v2_54208, double r_54209, bool on13_54210) { 
return ({ const Value t115347 = v2_54208; ({ const Value t115348[] = {Value(function(w8243, "", 2, {Value(r_54209), v2_54208, Value(on13_54210)}, 2))}; invoke(t115347, NM(16), SITE(77996), t115348, uint32_t(1)); }); });
}
// put 30756
Value w8395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54767 = c[0]; Value U2_54768 = c[1]; Value go4_54769 = c[2]; Value v_54770 = c[3]; Value i_54771 = c[4]; Value things20_54772 = c[5]; Value dt_54773 = c[6]; 
double m3_54774 = (less(get(g_54767, NM(855), SITE(79586)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_54775 = made(SHAPE(1430), {get(g_54767, NM(77), SITE(79587)), get(g_54767, NM(854), SITE(79588)), get(g_54767, NM(602), SITE(79589)), ({ 0.0; undefined; }), get(g_54767, NM(58), SITE(79590)), ({ const Value t117200[] = {g_54767}; call(G.width_1011, undefined, t117200, uint32_t(1)); })});
(void)({ Value t117204 = get(g_54767, NM(58), SITE(79591)); Value t117205 = ({ 0.0; undefined; }); f756(o_54775, U2_54768, go4_54769, v_54770, t117204, t117205, ({ Value t117202; t117202 = ({ const Value t117203 = get(g_54767, NM(363), SITE(79592)); if (t117203.none()) goto L117201; get(t117203, NM(2517), SITE(79593)); }); L117201: t117202; })); });
Value b_54776 = ({ const Value t117206[] = {o_54775, get(i_54771, NM(77), SITE(79594))}; call(G.bodyOf2_1025, undefined, t117206, uint32_t(2)); });
for (Walk t117207(things20_54772); t117207.next();) { Value t_54777 = t117207.now();
for (Walk t117208((truthy(get(t_54777, NM(857), SITE(79595))) ? listed({Value(m3_54774), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t117208.next();) { Value e_54778 = t117208.now();
if ((f755(b_54776, get(t_54777, NM(82), SITE(79596)), e_54778, undefined) && !({ Value t117209 = get(g_54767, NM(82), SITE(79597)); f755(t117209, get(t_54777, NM(82), SITE(79598)), e_54778, undefined); }))) {
{
if (truthy(get(t_54777, NM(95), SITE(79599)))) {
(void)({ Value t117211; t117211 = ({ const Value t117212 = self; const Value t117213 = get(t117212, NM(2232), SITE(79600)); if (t117213.none()) goto L117210; ({ const Value t117214[] = {get(t_54777, NM(95), SITE(79601)), Value((30.0 - num(({ const Value t117215[] = {Value(({ Value t117216 = get(g_54767, NM(77), SITE(79602)); (num(t117216) - num(get(i_54771, NM(77), SITE(79603)))); })), get(g_54767, NM(854), SITE(79604))}; call(G.lat_1005, undefined, t117215, uint32_t(2)); })))), dt_54773, Value(true)}; call(t117213, t117212, t117214, uint32_t(4)); }); }); L117210: t117211; });
}
return Value(false);
}
}
}
}
(void)({ const Value t117217 = get(o_54775, NM(77), SITE(79605)); set(g_54767, NM(77), t117217, SITE(79606)); t117217; });
(void)({ const Value t117218 = get(o_54775, NM(853), SITE(79607)); set(g_54767, NM(854), t117218, SITE(79608)); t117218; });
(void)({ const Value t117219 = get(o_54775, NM(602), SITE(79609)); set(g_54767, NM(602), t117219, SITE(79610)); t117219; });
(void)({ const Value t117220 = g_54767; const Value t117222 = get(t117220, NM(544), SITE(79611)); const Value t117223 = add(t117222, go4_54769); set(t117220, NM(544), t117223, SITE(79612)); t117223; });
(void)({ const Value t117224 = b_54776; set(g_54767, NM(82), t117224, SITE(79613)); t117224; });
return Value(true);
}
// group2 32569
Value w8452(const Call& c) { (void)c;     Value S37_54950 = c[0]; Value who4_54951 = c[1]; Value n3_54952 = c[2]; Value t117887 = c[3]; if (t117887.undef()) t117887 = TX(12); Value from3_54953 = t117887; Value t117888 = c[4]; if (t117888.undef()) t117888 = Value(0.9); Value gap3_54954 = t117888; 
return ({ const Value t117889 = global(NM(154), SITE(80117)); ({ const Value t117890[] = {made(SHAPE(11), {n3_54952}), Value(function(w8453, "", 2, {S37_54950, who4_54951, from3_54953, gap3_54954}, 2))}; invoke(t117889, NM(100), SITE(80118), t117890, uint32_t(2)); }); });
}
// function 35493
static Sleeper g8492(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55060 = c[0]; 
Value a2_55061 = ({ const Value t118430 = S37_55060; ({ const Value t118431[] = {TX(684), TX(12)}; invoke(t118430, NM(920), SITE(80518), t118431, uint32_t(2)); }); }); Value b_55062 = ({ const Value t118432 = S37_55060; ({ const Value t118433[] = {TX(684), TX(9)}; invoke(t118432, NM(920), SITE(80519), t118433, uint32_t(2)); }); }); Value d_55063 = ({ const Value t118434 = S37_55060; ({ const Value t118435[] = {({ const Value t118436[] = {S37_55060}; call(G.breed_1128, undefined, t118436, uint32_t(1)); }), a2_55061}; invoke(t118434, NM(921), SITE(80520), t118435, uint32_t(2)); }); }); Value e_55064 = ({ const Value t118437 = S37_55060; ({ const Value t118438[] = {({ const Value t118439[] = {S37_55060}; call(G.breed_1128, undefined, t118439, uint32_t(1)); }), b_55062}; invoke(t118437, NM(921), SITE(80521), t118438, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118440 = S37_55060; ({ const Value t118441[] = {({ const Value t118442 = a2_55061; ({ const Value t118443[] = {Value((num(get(S37_55060, NM(7), SITE(80522))) - 1.4)), get(S37_55060, NM(108), SITE(80523))}; invoke(t118442, NM(918), SITE(80524), t118443, uint32_t(2)); }); }), ({ const Value t118444 = b_55062; ({ const Value t118445[] = {add(get(S37_55060, NM(7), SITE(80525)), Value(1.4)), get(S37_55060, NM(108), SITE(80526))}; invoke(t118444, NM(918), SITE(80527), t118445, uint32_t(2)); }); })}; invoke(t118440, NM(270), SITE(80528), t118441, uint32_t(2)); }); })});
(void)({ const bool t118447 = ({ const bool t118446 = true; set(e_55064, NM(923), Value(t118446), SITE(80529)); t118446; }); set(d_55063, NM(923), Value(t118447), SITE(80530)); t118447; });
Value D9_55065 = add(({ const Value t118448 = S37_55060; ({ const Value t118449[] = {d_55063}; invoke(t118448, NM(345), SITE(80531), t118449, uint32_t(1)); }); }), Value(0.08)); Value F6_55066 = add(({ const Value t118450 = S37_55060; ({ const Value t118451[] = {e_55064}; invoke(t118450, NM(345), SITE(80532), t118451, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t118452 = S37_55060; ({ const Value t118453[] = {({ const Value t118454 = d_55063; ({ const Value t118455[] = {Value((num(get(S37_55060, NM(7), SITE(80533))) - num(D9_55065))), Value((num(get(S37_55060, NM(108), SITE(80534))) - 0.5))}; invoke(t118454, NM(918), SITE(80535), t118455, uint32_t(2)); }); }), ({ const Value t118456 = e_55064; ({ const Value t118457[] = {add(get(S37_55060, NM(7), SITE(80536)), F6_55066), Value((num(get(S37_55060, NM(108), SITE(80537))) - 0.5))}; invoke(t118456, NM(918), SITE(80538), t118457, uint32_t(2)); }); })}; invoke(t118452, NM(270), SITE(80539), t118453, uint32_t(2)); }); })});
(void)({ const double t118458 = 1.0; set(d_55063, NM(114), Value(t118458), SITE(80540)); t118458; });
(void)({ const double t118459 = (-1.0); set(e_55064, NM(114), Value(t118459), SITE(80541)); t118459; });
(void)({ const double t118461 = ({ const double t118460 = 0.4; set(e_55064, NM(761), Value(t118460), SITE(80542)); t118460; }); set(d_55063, NM(761), Value(t118461), SITE(80543)); t118461; });
(void)({ const Value t118462[] = {S37_55060, d_55063, Value((-22.0))}; call(G.bark_1129, undefined, t118462, uint32_t(3)); });
Value q2_55067 = ({ const Value t118463 = S37_55060; ({ const Value t118464[] = {({ const Value t118465[] = {S37_55060, a2_55061, b_55062, ({ const Value t118466 = S37_55060; ({ const Value t118467[] = {Value(9.0), Value(18.0)}; invoke(t118466, NM(115), SITE(80544), t118467, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t118465, uint32_t(4)); })}; invoke(t118463, NM(317), SITE(80545), t118464, uint32_t(1)); }); });
{ double i_55068 = 0.0;
for (; (i_55068 < 3.0); (i_55068 = (i_55068 + 1.0))) {
{
(void)(co_await Each{({ const Value t118469 = S37_55060; ({ const Value t118470[] = {({ const Value t118471 = S37_55060; ({ const Value t118472[] = {Value(1.0), Value(3.0)}; invoke(t118471, NM(115), SITE(80546), t118472, uint32_t(2)); }); })}; invoke(t118469, NM(856), SITE(80547), t118470, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t118473 = S37_55060; ({ const Value t118474[] = {({ const Value t118475 = d_55063; ({ const Value t118476[] = {({ Value t118477 = get(S37_55060, NM(7), SITE(80548)); add(t118477, (truthy(double(i32(i_55068) & i32(1.0))) ? Value((-num(D9_55065))) : D9_55065)); }), Value((num(get(S37_55060, NM(108), SITE(80549))) - 0.5))}; invoke(t118475, NM(918), SITE(80550), t118476, uint32_t(2)); }); }), ({ const Value t118478 = e_55064; ({ const Value t118479[] = {({ Value t118480 = get(S37_55060, NM(7), SITE(80551)); add(t118480, (truthy(double(i32(i_55068) & i32(1.0))) ? F6_55066 : Value((-num(F6_55066))))); }), Value((num(get(S37_55060, NM(108), SITE(80552))) - 0.9))}; invoke(t118478, NM(918), SITE(80553), t118479, uint32_t(2)); }); })}; invoke(t118473, NM(270), SITE(80554), t118474, uint32_t(2)); }); })});
(void)({ const double t118482 = (({ Value t118481 = get(d_55063, NM(7), SITE(80555)); less(t118481, get(e_55064, NM(7), SITE(80556)), 0); }) ? 1.0 : (-1.0)); set(d_55063, NM(114), Value(t118482), SITE(80557)); t118482; });
(void)({ const double t118483 = (-num(get(d_55063, NM(114), SITE(80558)))); set(e_55064, NM(114), Value(t118483), SITE(80559)); t118483; });
}
} }
(void)(co_await Each{({ const Value t118484 = S37_55060; ({ const Value t118485[] = {Value(function(w8493, "", 0, {q2_55067}, 2))}; invoke(t118484, NM(935), SITE(80560), t118485, uint32_t(1)); }); })});
(void)({ const double t118487 = ({ const double t118486 = 0.0; set(e_55064, NM(761), Value(t118486), SITE(80561)); t118486; }); set(d_55063, NM(761), Value(t118487), SITE(80562)); t118487; });
(void)({ const bool t118489 = ({ const bool t118488 = false; set(e_55064, NM(923), Value(t118488), SITE(80563)); t118488; }); set(d_55063, NM(923), Value(t118489), SITE(80564)); t118489; });
(void)(co_await Each{({ const Value t118490 = S37_55060; ({ const Value t118491[] = {({ const Value t118492 = a2_55061; ({ const Value t118493[] = {Value(1.0)}; invoke(t118492, NM(924), SITE(80565), t118493, uint32_t(1)); }); }), ({ const Value t118494 = b_55062; ({ const Value t118495[] = {Value((-1.0))}; invoke(t118494, NM(924), SITE(80566), t118495, uint32_t(1)); }); })}; invoke(t118490, NM(270), SITE(80567), t118491, uint32_t(2)); }); })});
co_return undefined;
}
Value w8492(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8492(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// table 37712
Value w8661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55601 = c[0]; Value t121206 = c[1]; if (t121206.undef()) t121206 = Value(0.0); Value x_55602 = t121206; 
Value F6_55603 = ({ const Value t121208 = ({ const Value t121207 = get(self, NM(1546), SITE(82683)); truthy(t121207) ? t121207 : Value(array()); }); ({ const Value t121209[] = {Value(function(w8662, "", 1, {}, 2))}; invoke(t121208, NM(52), SITE(82684), t121209, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_55603, SITE(82685))) || ((!truthy(get(get(S37_55601, NM(890), SITE(82686)), NM(94), SITE(82687))) && less(lengthOf(F6_55603, SITE(82688)), Value(2.0), 0)) && !truthy(get(self, NM(1734), SITE(82689)))))) {
return null;
}
Value t_55604 = element(({ const Value t121210 = F6_55603; ({ const Value t121211[] = {Value(function(w8663, "", 2, {x_55602}, 2))}; invoke(t121210, NM(67), SITE(82690), t121211, uint32_t(1)); }); }), 0.0);
(void)({ const Value t121212 = S37_55601; set(t_55604, NM(1505), t121212, SITE(82691)); t121212; });
return t_55604;
}
// function 37769
Value w8676(const Call& c) { (void)c;     Value x_55632 = c[0]; 
return made(SHAPE(1468), {x_55632, null});
}
// solids 37945
Value w8715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_55774 = get(self, NM(929), SITE(83105));
if (!truthy(P14_55774)) {
return Value(array());
}
if (({ Value t121625 = ({ Value t121623; t121623 = ({ const Value t121624 = get(self, NM(978), SITE(83106)); if (t121624.none()) goto L121622; get(t121624, NM(633), SITE(83107)); }); L121622: t121623; }); !equal(t121625, get(P14_55774, NM(77), SITE(83108))); })) {
(void)({ const Value t121626 = made(SHAPE(1476), {get(P14_55774, NM(77), SITE(83109)), f1463(P14_55774, get(get(self, NM(4), SITE(83110)), NM(78), SITE(83111)))}); set(self, NM(978), t121626, SITE(83112)); t121626; });
}
return get(get(self, NM(978), SITE(83113)), NM(183), SITE(83114));
}
// function 37988
Value w8721(const Call& c) { (void)c;   Box* z0_55780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_55782 = c.fn->held_()[1];  const Value t121731 = listOf(c[0]); Value z2_55811 = element(t121731, 0.0); 
return Value((({ double t121732 = (num(z2_55811) - num(z0_55780->v)); (t121732 * (num(z2_55811) - num(z1_55782))); }) < 0.0));
}
// trolley 38397
Value w8799(const Call& c) { Globals& G = *now_; (void)c;     Value K_56262 = c[0]; Value a2_56263 = c[1]; Value x_56264 = c[2]; Value y_56265 = c[3]; Value m3_56266 = c[4]; Value t_56267 = c[5]; Value line8_56268 = c[6]; 
Value P14_56269 = ({ const Value t122366[] = {K_56262, a2_56263, x_56264, y_56265, m3_56266, line8_56268}; call(G.pen2_1184, undefined, t122366, uint32_t(6)); });
(void)({ const Value t122367 = P14_56269; ({ const Value t122368[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t122369[] = {TX(394)}; call(t_56267, undefined, t122369, uint32_t(1)); }), Value(0.035)}; invoke(t122367, NM(48), SITE(83519), t122368, uint32_t(3)); }); });
(void)({ const Value t122370 = P14_56269; ({ const Value t122371[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_56263, NM(524), SITE(83520))) ? ({ const Value t122372[] = {TX(429)}; call(t_56267, undefined, t122372, uint32_t(1)); }) : null)}; invoke(t122370, NM(278), SITE(83521), t122371, uint32_t(2)); }); });
(void)({ const Value t122373[] = {P14_56269, t_56267, Value((-0.32)), Value(0.08)}; call(G.wheel2_1185, undefined, t122373, uint32_t(4)); });
(void)({ const Value t122374[] = {P14_56269, t_56267, Value(0.32), Value(0.08)}; call(G.wheel2_1185, undefined, t122374, uint32_t(4)); });
return undefined;
}
// hang 38752
Value w8831(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56478 = c[0]; Value x_56479 = c[1]; Value y_56480 = c[2]; Value m3_56481 = c[3]; Value d_56482 = c[4]; Value o_56483 = c[5]; 
double k_56484 = Jmax(num(m3_56481), 0.55);
(void)({ const Value t122878 = ({ const Value t122875 = o_56483; ({ const Value t122876[] = {({ Value t122877 = G.HUES_1191; element(t122877, double(i32((num(get(o_56483, NM(990), SITE(83917))) * 5.0)) | i32(0.0))); })}; invoke(t122875, NM(173), SITE(83918), t122876, uint32_t(1)); }); }); set(c2_56478, NM(25), t122878, SITE(83919)); t122878; });
(void)({ const Value t122879 = c2_56478; invoke(t122879, NM(159), SITE(83920), nullptr, uint32_t(0)); });
(void)({ const Value t122880 = c2_56478; ({ const Value t122881[] = {add(x_56479, Value(((num(d_56482) * 2.0) * k_56484))), Value((num(y_56480) - (2.3 * k_56484)))}; invoke(t122880, NM(166), SITE(83921), t122881, uint32_t(2)); }); });
(void)({ const Value t122882 = c2_56478; ({ const Value t122883[] = {Value((num(x_56479) - ((num(d_56482) * 2.6) * k_56484))), Value((num(y_56480) - (3.5 * k_56484)))}; invoke(t122882, NM(165), SITE(83922), t122883, uint32_t(2)); }); });
(void)({ const Value t122884 = c2_56478; ({ const Value t122885[] = {Value((num(x_56479) - ((num(d_56482) * 1.5) * k_56484))), Value((num(y_56480) - (2.3 * k_56484)))}; invoke(t122884, NM(165), SITE(83923), t122885, uint32_t(2)); }); });
(void)({ const Value t122886 = c2_56478; invoke(t122886, NM(164), SITE(83924), nullptr, uint32_t(0)); });
(void)({ const Value t122887 = c2_56478; invoke(t122887, NM(161), SITE(83925), nullptr, uint32_t(0)); });
(void)({ const Value t122888 = get(o_56483, NM(239), SITE(83926)); set(c2_56478, NM(158), t122888, SITE(83927)); t122888; });
(void)({ const double t122889 = 0.7; set(c2_56478, NM(162), Value(t122889), SITE(83928)); t122889; });
(void)({ const Value t122890 = c2_56478; invoke(t122890, NM(159), SITE(83929), nullptr, uint32_t(0)); });
(void)({ const Value t122891 = c2_56478; ({ const Value t122892[] = {add(x_56479, Value(((num(d_56482) * 0.3) * k_56484))), Value((num(y_56480) - (2.4 * k_56484)))}; invoke(t122891, NM(166), SITE(83930), t122892, uint32_t(2)); }); });
(void)({ const Value t122893 = c2_56478; ({ const Value t122894[] = {add(x_56479, Value(((num(d_56482) * 0.5) * k_56484))), Value((num(y_56480) - (0.3 * k_56484)))}; invoke(t122893, NM(165), SITE(83931), t122894, uint32_t(2)); }); });
(void)({ const Value t122895 = c2_56478; ({ const Value t122896[] = {Value((num(x_56479) - ((num(d_56482) * 0.1) * k_56484))), Value((num(y_56480) - (0.2 * k_56484)))}; invoke(t122895, NM(165), SITE(83932), t122896, uint32_t(2)); }); });
(void)({ const Value t122897 = c2_56478; ({ const Value t122898[] = {add(x_56479, Value(((num(d_56482) * 0.1) * k_56484))), Value((num(y_56480) - (2.4 * k_56484)))}; invoke(t122897, NM(165), SITE(83933), t122898, uint32_t(2)); }); });
(void)({ const Value t122899 = c2_56478; invoke(t122899, NM(163), SITE(83934), nullptr, uint32_t(0)); });
(void)({ const double t122900 = Jmax(1.0, (0.32 * k_56484)); set(c2_56478, NM(162), Value(t122900), SITE(83935)); t122900; });
(void)({ const Value t122901 = c2_56478; invoke(t122901, NM(159), SITE(83936), nullptr, uint32_t(0)); });
(void)({ const Value t122902 = c2_56478; ({ const Value t122903[] = {Value((num(x_56479) - ((num(d_56482) * 1.2) * k_56484))), Value((num(y_56480) - (0.55 * k_56484)))}; invoke(t122902, NM(166), SITE(83937), t122903, uint32_t(2)); }); });
(void)({ const Value t122904 = c2_56478; ({ const Value t122905[] = {add(x_56479, Value(((num(d_56482) * 0.5) * k_56484))), Value((num(y_56480) - (0.75 * k_56484)))}; invoke(t122904, NM(165), SITE(83938), t122905, uint32_t(2)); }); });
(void)({ const Value t122906 = c2_56478; invoke(t122906, NM(163), SITE(83939), nullptr, uint32_t(0)); });
return undefined;
}
// function 39739
Value w8851(const Call& c) { (void)c;   const Value w_56585 = c.fn->held_()[0]; const double s2_56591 = num(c.fn->held_()[1]);  Value d_56594 = c[0]; 
Value q3_56595 = ({ const Value t123337 = w_56585; ({ const Value t123338[] = {add(Value(s2_56591), d_56594)}; invoke(t123337, NM(116), SITE(84230), t123338, uint32_t(1)); }); });
return Value(((equal(get(q3_56595, NM(115), SITE(84231)), Value(1.0)) && equal(get(q3_56595, NM(235), SITE(84232)), Value(1.0))) && less(get(q3_56595, NM(1308), SITE(84233)), Value(0.1), 0)));
}
// clamp7 40871
Value w8889(const Call& c) { (void)c;     Value v_56767 = c[0]; Value t123682 = c[1]; if (t123682.undef()) t123682 = Value(0.0); Value a2_56768 = t123682; Value t123683 = c[2]; if (t123683.undef()) t123683 = Value(1.0); Value b_56769 = t123683; 
return (less(v_56767, a2_56768, 0) ? a2_56768 : (less(v_56767, b_56769, 1) ? b_56769 : v_56767));
}
// function 44719
Value w8967(const Call& c) { (void)c;     Value a2_57112 = c[0]; 
return listed({Value((num(get(a2_57112, NM(7), SITE(84905))) * 100.0)), Value((num(get(a2_57112, NM(8), SITE(84906))) * 100.0)), Value((num(get(a2_57112, NM(206), SITE(84907))) * 100.0))});
}
// tailAt 44730
Value w8980(const Call& c) { Globals& G = *now_; (void)c;     Value i_57135 = c[0]; 
if (truthy(element(G.TAILS_1319, i_57135))) {
return element(G.TAILS_1319, i_57135);
}
Value best2_57136 = null;
for (Walk t124393(({ const Value t124394 = get(element(G.D3_1291, i_57135), NM(534), SITE(84942)); ({ const Value t124395[] = {TX(1387)}; invoke(t124394, NM(20), SITE(84943), t124395, uint32_t(1)); }); })); t124393.next();) { Value part_57137 = t124393.now();
{
Value b_57138 = ({ const Value t124402 = ({ const Value t124396 = regex(TX(6921), ""); ({ const Value t124397[] = {part_57137}; invoke(t124396, NM(210), SITE(84944), t124397, uint32_t(1)); }); }); !truthy(t124402) ? t124402 : ({ const Value t124400 = ({ const Value t124398 = part_57137; ({ const Value t124399[] = {regex(TX(6825), "g")}; invoke(t124398, NM(1045), SITE(84945), t124399, uint32_t(1)); }); }); ({ const Value t124401[] = {global(NM(1043), SITE(84946))}; invoke(t124400, NM(16), SITE(84947), t124401, uint32_t(1)); }); }); });
if (truthy(b_57138)) {
{
Value q2_57142 = listed({({ Value t124403 = element(b_57138, 0.0); add(t124403, Value((num(element(b_57138, 2.0)) / 2.0))); }), ({ Value t124404 = element(b_57138, 1.0); add(t124404, Value((num(element(b_57138, 3.0)) / 2.0))); })});
if ((!truthy(best2_57136) || ({ Value t124405 = element(q2_57142, 0.0); less(t124405, element(best2_57136, 0.0), 0); }))) {
(void)(best2_57136 = q2_57142);
}
continue;
}
}
Value n3_57139 = ({ const Value t124409 = ({ const Value t124408 = ({ const Value t124406 = part_57137; ({ const Value t124407[] = {regex(TX(1398), "g")}; invoke(t124406, NM(1045), SITE(84948), t124407, uint32_t(1)); }); }); truthy(t124408) ? t124408 : Value(array()); }); ({ const Value t124410[] = {Value(function(w8981, "", 1, {}, 2))}; invoke(t124409, NM(16), SITE(84949), t124410, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_57139, SITE(84950)))) {
continue;
}
double x_57140 = ({ Value t124413 = ({ const Value t124411 = n3_57139; ({ const Value t124412[] = {Value(function(w8982, "", 2, {}, 2)), Value(0.0)}; invoke(t124411, NM(498), SITE(84951), t124412, uint32_t(2)); }); }); (num(t124413) / num(lengthOf(n3_57139, SITE(84952)))); }); double y_57141 = ({ Value t124416 = ({ const Value t124414 = n3_57139; ({ const Value t124415[] = {Value(function(w8983, "", 2, {}, 2)), Value(0.0)}; invoke(t124414, NM(498), SITE(84953), t124415, uint32_t(2)); }); }); (num(t124416) / num(lengthOf(n3_57139, SITE(84954)))); });
if ((!truthy(best2_57136) || less(Value(x_57140), element(best2_57136, 0.0), 0))) {
(void)(best2_57136 = listed({Value(x_57140), Value(y_57141)}));
}
}
}
return ({ Value t124418 = G.TAILS_1319; ({ const Value t124417 = best2_57136; put(t124418, i_57135, t124417); t124417; }); });
}
// browOf 44750
Value w8987(const Call& c) { Globals& G = *now_; (void)c;     Value i_57151 = c[0]; 
return ({ const Value t124444 = G.BROW_1323; const Value t124445 = i_57151; Value t124443 = element(t124444, t124445); if (t124443.none()) { t124443 = ({ const Value t124446 = Value(function(w8988, "", 0, {i_57151}, 2)); call(t124446, undefined, nullptr, uint32_t(0)); }); put(t124444, t124445, t124443); } t124443; });
}
// function 44768
Value w9003(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_57175 = c.fn->held_()[0];  Value q2_57179 = c[0]; 
return Value(less(({ const Value t124535[] = {element(q2_57179, 0.0), c2_57175}; call(G.apart2_1331, undefined, t124535, uint32_t(2)); }), Value(125.0), 1));
}
// ridge 46112
Value w9022(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_1575;
}
// function 46336
Value w9123(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57308 = c.fn->held_()[0];  Value X_57335 = c[0]; 
return Value(({ Value t124821 = ({ const Value t124818[] = {({ const Value t124819 = w_57308; ({ const Value t124820[] = {X_57335}; invoke(t124819, NM(116), SITE(85191), t124820, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t124818, uint32_t(1)); }); (num(t124821) - G.OURS_228); }));
}
// fb 46730
Value w9197(const Call& c) { Globals& G = *now_; (void)c;     Value x_57732 = c[0]; Value y_57733 = c[1]; 
return ({ const Value t125499[] = {G.F3_1368, x_57732, y_57733}; call(G.read2_1375, undefined, t125499, uint32_t(3)); });
}
// function 47173
Value w9228(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_58068 = c.fn->held_()[0]; const Value a2_58072 = c.fn->held_()[1]; const Value s2_58074 = c.fn->held_()[2]; const Value w_58073 = c.fn->held_()[3]; const Value ph_58070 = c.fn->held_()[4]; const Value old3_58075 = c.fn->held_()[5];  Value x_58076 = c[0]; Value y_58077 = c[1]; 
double u_58078 = (num(x_58076) / num(W8_58068)); double c2_58079 = ({ double t125986 = (0.5 + (((num(a2_58072) * (num(x_58076) - (num(W8_58068) / 2.0))) / num(W8_58068)) * 4.0)); (t125986 + (0.02 * num(({ const Value t125985[] = {add(Value((num(x_58076) * 0.1)), s2_58074), Value(0.3)}; call(G.fb_1376, undefined, t125985, uint32_t(2)); })))); }); double k_58080 = (num(w_58073) * num(({ const Value t125987[] = {Value(0.45), Value(1.2), Value(u_58078)}; call(G.mix3_221, undefined, t125987, uint32_t(3)); }))); double v_58081 = ((num(y_58077) - c2_58079) / k_58080); Value t_58082 = ({ const Value t125988[] = {add(Value((num(x_58076) * 0.9)), s2_58074), Value(({ double t125989 = (num(y_58077) * 1.2); (t125989 + (num(ph_58070) * 0.01)); }))}; call(G.fb_1376, undefined, t125988, uint32_t(2)); }); double b_58083 = std::exp((((-v_58081) * v_58081) * ((v_58081 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1378 = ({ const Value t125990[] = {Value(({ double t125998 = ({ double t125994 = ({ double t125992 = (b_58083 * (1.0 + ((1.1 * num(old3_58075)) * num(t_58082)))); (t125992 * num(({ const Value t125991[] = {Value(u_58078), Value(0.0), Value(0.12)}; call(G.ease_223, undefined, t125991, uint32_t(3)); }))); }); (t125994 * (1.0 - num(({ const Value t125993[] = {Value(u_58078), Value(0.6), Value(1.0)}; call(G.ease_223, undefined, t125993, uint32_t(3)); })))); }); (t125998 * (1.0 - ({ double t125997 = (0.7 * num(old3_58075)); (t125997 * num(({ const Value t125995[] = {({ const Value t125996[] = {add(Value((num(x_58076) * 0.16)), s2_58074), Value(0.7)}; call(G.fb_1376, undefined, t125996, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_223, undefined, t125995, uint32_t(3)); }))); }))); }))}; call(G.clamp4_220, undefined, t125990, uint32_t(1)); }));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.15 * (1.0 - b_58083))));
return undefined;
}
// cc 47203
Value w9233(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58110 = c[0]; Value ph_58111 = c[1]; Value r_58112 = c[2]; 
Value a2_58113 = ({ const Value t126026[] = {Value((-0.6)), Value(0.6)}; call(r_58112, undefined, t126026, uint32_t(2)); }); double ca_58114 = std::cos(num(a2_58113)); double sa_58115 = std::sin(num(a2_58113)); Value k_58116 = ({ const Value t126027[] = {Value(9.0), Value(12.0)}; call(r_58112, undefined, t126027, uint32_t(2)); }); Value s0_58117 = ({ const Value t126028[] = {s2_58110, Value(7.0)}; call(G.hash_224, undefined, t126028, uint32_t(2)); }); Value s1_58118 = ({ const Value t126029[] = {s2_58110, Value(8.0)}; call(G.hash_224, undefined, t126029, uint32_t(2)); });
return Value(function(w9234, "", 3, {s0_58117, s1_58118, ph_58111, Value(ca_58114), Value(sa_58115), k_58116}, 2));
}
// things 49539
Value w9367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58855 = c[0]; 
Value out10_58856 = Value(array()); double G16_58857 = 620.0;
if (truthy(get(get(K_58855, NM(120), SITE(87302)), NM(453), SITE(87303)))) {
return out10_58856;
}
for (Walk t128232(get(self, NM(183), SITE(87304))); t128232.next();) { Value e_58858 = t128232.now();
if (less(get(e_58858, NM(108), SITE(87305)), Value(45.0), 3)) {
(void)({ const Value t128233 = out10_58856; ({ const Value t128234[] = {made(SHAPE(360), {get(e_58858, NM(108), SITE(87306)), Value(function(w9368, "draw", 0, {K_58855, e_58858, self}, 2))})}; invoke(t128233, NM(2), SITE(87307), t128234, uint32_t(1)); }); });
}
}
{ double i_58859 = std::floor(((num(get(K_58855, NM(117), SITE(87308))) - 90.0) / G16_58857));
for (; ({ double t128236 = i_58859; (t128236 <= std::ceil((num(add(get(K_58855, NM(118), SITE(87309)), Value(90.0))) / G16_58857))); }); (i_58859 = (i_58859 + 1.0))) {
{
Value y_58860 = ({ const Value t128237 = self; ({ const Value t128238[] = {K_58855, Value(i_58859)}; invoke(t128237, NM(1414), SITE(87310), t128238, uint32_t(2)); }); });
if (!truthy(y_58860)) {
continue;
}
Value x_58861 = ({ const Value t128239 = K_58855; ({ const Value t128240[] = {get(y_58860, NM(83), SITE(87311)), get(y_58860, NM(108), SITE(87312))}; invoke(t128239, NM(296), SITE(87313), t128240, uint32_t(2)); }); }); double m3_58862 = ({ Value t128242 = get(K_58855, NM(181), SITE(87314)); (num(t128242) / num(({ Value t128241 = get(y_58860, NM(108), SITE(87315)); add(t128241, get(K_58855, NM(285), SITE(87316))); }))); });
if ((((less(x_58861, Value((num(get(get(K_58855, NM(82), SITE(87317)), NM(7), SITE(87318))) - (14.0 * m3_58862))), 0) || less(x_58861, add(get(K_58855, NM(300), SITE(87319)), Value((14.0 * m3_58862))), 1)) || less(({ const Value t128243 = get(K_58855, NM(78), SITE(87320)); ({ const Value t128244[] = {get(y_58860, NM(83), SITE(87321)), get(y_58860, NM(108), SITE(87322))}; invoke(t128243, NM(306), SITE(87323), t128244, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_58860, NM(108), SITE(87324)), Value(52.0), 1) && (std::fabs(({ Value t128249 = ({ const Value t128245 = get(K_58855, NM(78), SITE(87325)); ({ const Value t128246[] = {Value((num(get(y_58860, NM(83), SITE(87326))) - 8.0)), get(y_58860, NM(108), SITE(87327))}; invoke(t128245, NM(53), SITE(87328), t128246, uint32_t(2)); }); }); (num(t128249) - num(({ const Value t128247 = get(K_58855, NM(78), SITE(87329)); ({ const Value t128248[] = {add(get(y_58860, NM(83), SITE(87330)), Value(8.0)), get(y_58860, NM(108), SITE(87331))}; invoke(t128247, NM(53), SITE(87332), t128248, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t128250 = out10_58856; ({ const Value t128251[] = {made(SHAPE(360), {get(y_58860, NM(108), SITE(87333)), Value(function(w9369, "draw", 0, {K_58855, y_58860, x_58861, Value(m3_58862), self}, 2))})}; invoke(t128250, NM(2), SITE(87334), t128251, uint32_t(1)); }); });
}
} }
return out10_58856;
}
// wiper 49907
Value w9395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58981 = c[0]; Value g_58982 = c[1]; Value m3_58983 = c[2]; Value u_58984 = c[3]; Value t128785 = c[4]; if (t128785.undef()) t128785 = Value(1.0); Value a2_58985 = t128785; 
if (less(a2_58985, Value(0.02), 0)) {
return undefined;
}
const Value t128786 = K_58981; needObject(t128786); Value c2_58986 = get(t128786, NM(128), SITE(87725)); Value was_58987 = get(c2_58986, NM(45), SITE(87726)); double k_58988 = (0.22 + (0.6 * num(u_58984))); double x02_58989 = (num(add(element(g_58982, 0.0), Value(0.03))) * num(m3_58983)); double y02_58990 = ((-num(add(element(g_58982, 1.0), Value(0.02)))) * num(m3_58983)); double x12_58991 = ({ double t128788 = (num(({ const Value t128787[] = {element(g_58982, 0.0), element(g_58982, 2.0), Value(k_58988)}; call(G.mix3_221, undefined, t128787, uint32_t(3)); })) * num(m3_58983)); (t128788 + (0.05 * num(m3_58983))); }); double y12_58992 = ({ double t128790 = ((-num(({ const Value t128789[] = {element(g_58982, 1.0), element(g_58982, 3.0), Value(k_58988)}; call(G.mix3_221, undefined, t128789, uint32_t(3)); }))) * num(m3_58983)); (t128790 - (0.05 * num(m3_58983))); });
(void)({ const double t128791 = (num(was_58987) * num(a2_58985)); set(c2_58986, NM(45), Value(t128791), SITE(87727)); t128791; });
(void)({ const Value t128794 = ({ const Value t128792 = K_58981; ({ const Value t128793[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t128792, NM(233), SITE(87728), t128793, uint32_t(2)); }); }); set(c2_58986, NM(158), t128794, SITE(87729)); t128794; });
(void)({ const double t128795 = Jmax(1.5, (0.07 * num(m3_58983))); set(c2_58986, NM(162), Value(t128795), SITE(87730)); t128795; });
(void)({ const Value t128796 = TX(82); set(c2_58986, NM(157), t128796, SITE(87731)); t128796; });
(void)({ const Value t128797 = c2_58986; invoke(t128797, NM(159), SITE(87732), nullptr, uint32_t(0)); });
(void)({ const Value t128798 = c2_58986; ({ const Value t128799[] = {Value(x02_58989), Value(y02_58990)}; invoke(t128798, NM(166), SITE(87733), t128799, uint32_t(2)); }); });
(void)({ const Value t128800 = c2_58986; ({ const Value t128801[] = {Value(x12_58991), Value(y12_58992)}; invoke(t128800, NM(165), SITE(87734), t128801, uint32_t(2)); }); });
(void)({ const Value t128802 = c2_58986; invoke(t128802, NM(163), SITE(87735), nullptr, uint32_t(0)); });
(void)({ const Value t128803 = get(K_58981, NM(239), SITE(87736)); set(c2_58986, NM(158), t128803, SITE(87737)); t128803; });
(void)({ const double t128804 = 0.7; set(c2_58986, NM(162), Value(t128804), SITE(87738)); t128804; });
(void)({ const Value t128805 = c2_58986; invoke(t128805, NM(163), SITE(87739), nullptr, uint32_t(0)); });
(void)({ const Value t128806 = was_58987; set(c2_58986, NM(45), t128806, SITE(87740)); t128806; });
return undefined;
}
// between 50280
Value w9427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59214 = c[0]; Value was_59215 = c[1]; Value z_59216 = c[2]; 
if (less(get(get(K_59214, NM(120), SITE(88178)), NM(184), SITE(88179)), Value(1800.0), 0)) {
{
for (Walk t129303(listed({Value(700.0), Value(150.0)})); t129303.next();) { Value q2_59218 = t129303.now();
if ((less(was_59215, q2_59218, 3) && less(z_59216, q2_59218, 0))) {
(void)({ const Value t129304 = self; ({ const Value t129305[] = {K_59214, q2_59218}; invoke(t129304, NM(2934), SITE(88180), t129305, uint32_t(2)); }); });
}
}
}
}
Value t_59217 = get(get(self, NM(770), SITE(88181)), NM(2892), SITE(88182));
if (truthy(({ const Value t129307 = ({ const Value t129306 = t_59217; !truthy(t129306) ? t129306 : Value(less(was_59215, get(t_59217, NM(108), SITE(88183)), 3)); }); !truthy(t129307) ? t129307 : Value(less(z_59216, get(t_59217, NM(108), SITE(88184)), 0)); }))) {
(void)({ const Value t129308 = get(self, NM(1041), SITE(88185)); ({ const Value t129309[] = {K_59214}; invoke(t129308, NM(2889), SITE(88186), t129309, uint32_t(1)); }); });
}
(void)f1740(K_59214, was_59215, z_59216);
return undefined;
}
// chain 51481
Value w9529(const Call& c) { Globals& G = *now_; (void)c;     Value p_60192 = c[0]; Value a2_60193 = c[1]; Value b_60194 = c[2]; Value load_60195 = c[3]; 
double n3_60196 = Jmax(2.0, Jround((({ double t131028 = ({ Value t131026 = element(b_60194, 0.0); (num(t131026) - num(element(a2_60193, 0.0))); }); Jhypot(t131028, ({ Value t131027 = element(b_60194, 1.0); (num(t131027) - num(element(a2_60193, 1.0))); })); }) / 0.045)));
{ double i_60197 = 0.0;
for (; (i_60197 < n3_60196); (i_60197 = (i_60197 + 1.0))) {
{
double u_60198 = ((i_60197 + 0.5) / n3_60196); Value X_60199 = ({ const Value t131030[] = {element(a2_60193, 0.0), element(b_60194, 0.0), Value(u_60198)}; call(G.mix6_1487, undefined, t131030, uint32_t(3)); }); Value Y_60200 = ({ const Value t131031[] = {element(a2_60193, 1.0), element(b_60194, 1.0), Value(u_60198)}; call(G.mix6_1487, undefined, t131031, uint32_t(3)); });
(void)({ const Value t131032 = p_60192; ({ const Value t131033[] = {X_60199, Y_60200, Value(0.016), Value(0.0), (truthy(double(i32(i_60197) & i32(1.0))) ? TX(1636) : TX(4307)), Value(0.007)}; invoke(t131032, NM(112), SITE(89545), t131033, uint32_t(6)); }); });
}
} }
return undefined;
}
// hubclock 51730
Value w9560(const Call& c) { Globals& G = *now_; (void)c;     Value p_60303 = c[0]; Value d_60304 = c[1]; Value t131441 = c[2]; if (t131441.undef()) t131441 = Value(object()); Value s2_60305 = t131441; 
(void)({ const Value t131442 = p_60303; ({ const Value t131443[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t131444 = p_60303; ({ const Value t131445[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(7081)}), listed({Value(0.5), TX(1697)}), listed({Value(1.0), TX(1685)})}; invoke(t131444, NM(236), SITE(89764), t131445, uint32_t(7)); }); })}; invoke(t131442, NM(112), SITE(89765), t131443, uint32_t(4)); }); });
(void)({ const Value t131446 = p_60303; ({ const Value t131447[] = {Value(0.0), Value(0.0), Value(0.14), TX(2445)}; invoke(t131446, NM(112), SITE(89766), t131447, uint32_t(4)); }); });
double h4_60306 = ({ double t131450 = Jmod(num(({ const Value t131448 = d_60304; invoke(t131448, NM(1267), SITE(89767), nullptr, uint32_t(0)); })), 12.0); (t131450 + (num(({ const Value t131449 = d_60304; invoke(t131449, NM(1268), SITE(89768), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_60307 = ({ const Value t131451 = d_60304; invoke(t131451, NM(1268), SITE(89769), nullptr, uint32_t(0)); });
{ double n3_60313 = 0.0;
for (; (n3_60313 < 12.0); (n3_60313 = (n3_60313 + 1.0))) {
(void)({ const Value t131453 = p_60303; ({ const Value t131454[] = {listed({listed({Value((std::sin((({ double t131455 = n3_60313; (t131455 * G.TAU28_1485); }) / 12.0)) * 0.115)), Value((std::cos((({ double t131456 = n3_60313; (t131456 * G.TAU28_1485); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t131457 = n3_60313; (t131457 * G.TAU28_1485); }) / 12.0)) * 0.13)), Value((std::cos((({ double t131458 = n3_60313; (t131458 * G.TAU28_1485); }) / 12.0)) * 0.13))})}), G.INK3_1489, Value(0.008)}; invoke(t131453, NM(183), SITE(89770), t131454, uint32_t(3)); }); });
} }
(void)f9561((h4_60306 / 12.0), 0.07, 0.014, undefined, p_60303);
(void)f9561((num(m3_60307) / 60.0), 0.105, 0.01, undefined, p_60303);
(void)({ double t131459 = (num(get(s2_60305, NM(1790), SITE(89771))) / 60.0); f9561(t131459, 0.11, 0.005, G.RED6_1500, p_60303); });
return undefined;
}
// hung 52035
Value w9598(const Call& c) { (void)c;     Value p_60395 = c[0]; Value t131703 = c[1]; if (t131703.undef()) t131703 = Value(object()); Value s2_60396 = t131703; 
(void)({ const Value t131704 = p_60395; ({ const Value t131705[] = {Value(0.5), Value(0.1), Value(function(w9599, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t131704, NM(431), SITE(89906), t131705, uint32_t(6)); }); });
if (truthy(get(s2_60396, NM(2239), SITE(89907)))) {
(void)({ const Value t131706 = p_60395; ({ const Value t131707[] = {TX(7141), Value(0.0), TX(4400), Value(0.014)}; invoke(t131706, NM(217), SITE(89908), t131707, uint32_t(4)); }); });
}
(void)({ const Value t131708 = p_60395; ({ const Value t131709[] = {Value(0.0), Value(0.0), Value(function(w9600, "", 1, {s2_60396}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t131708, NM(431), SITE(89909), t131709, uint32_t(6)); }); });
return undefined;
}
// curve 53543
Value w9692(const Call& c) { Globals& G = *now_; (void)c;     Value X_60832 = c[0]; Value Y_60833 = c[1]; Value x_60834 = c[2]; 
Value i_60835 = ({ const Value t132496[] = {X_60832, x_60834, G.W4_1640}; call(G.near4_1639, undefined, t132496, uint32_t(3)); }); Value n3_60836 = lengthOf(element(Y_60833, 0.0), SITE(90427)); Value out10_60837 = ({ const Value t132498 = ({ const Value t132497[] = {n3_60836}; construct(global(NM(154), SITE(90428)), t132497, uint32_t(1)); }); ({ const Value t132499[] = {Value(0.0)}; invoke(t132498, NM(161), SITE(90429), t132499, uint32_t(1)); }); });
{ double k_60838 = 0.0;
for (; (k_60838 < 4.0); (k_60838 = (k_60838 + 1.0))) {
{
Value w_60839 = ({ Value t132501 = G.W4_1640; element(t132501, k_60838); }); double j_60840 = ({ double t132502 = (num(i_60835) - 1.0); (t132502 + k_60838); });
if (truthy(w_60839)) {
{ double e_60841 = 0.0;
for (; less(Value(e_60841), n3_60836, 0); (e_60841 = (e_60841 + 1.0))) {
(void)({ const Value t132504 = out10_60837; const Value t132505 = Value(e_60841); const Value t132506 = element(t132504, t132505); const Value t132507 = add(t132506, Value((num(w_60839) * num(({ Value t132508 = element(Y_60833, j_60840); element(t132508, e_60841); }))))); put(t132504, t132505, t132507); t132507; });
} }
}
}
} }
return out10_60837;
}
// halfOf2 54084
Value w9721(const Call& c) { (void)c;     Value sky2_60922 = c[0]; 
return Value((-std::sin(num(get(get(sky2_60922, NM(262), SITE(90508)), NM(1622), SITE(90509))))));
}
// fir 54681
Value w9758(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61157 = c[0]; 
Value l_61158 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_61159 = (4.0 + double(i32((num(({ const Value t133231[] = {s2_61157, Value(1.0)}; call(G.hash_224, undefined, t133231, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_61160 = (0.15 + (0.07 * num(({ const Value t133232[] = {s2_61157, Value(2.0)}; call(G.hash_224, undefined, t133232, uint32_t(2)); }))));
{ double i_61161 = 0.0;
for (; (i_61161 < n3_61159); (i_61161 = (i_61161 + 1.0))) {
{
double y_61162 = (0.08 + ((0.92 * i_61161) / n3_61159)); double q2_61163 = ({ double t133235 = (w_61160 * (1.0 - (i_61161 / n3_61159))); (t133235 * (0.9 + (0.25 * num(({ const Value t133234[] = {s2_61157, Value(i_61161), Value(3.0)}; call(G.hash_224, undefined, t133234, uint32_t(3)); }))))); });
(void)({ const Value t133236 = l_61158; ({ const Value t133237[] = {listed({Value((-q2_61163)), Value(y_61162)}), listed({Value(((-q2_61163) * 0.52)), Value((y_61162 + (0.55 / n3_61159)))})}; invoke(t133236, NM(2), SITE(90949), t133237, uint32_t(2)); }); });
}
} }
(void)({ const Value t133238 = l_61158; ({ const Value t133239[] = {listed({Value(0.0), Value(1.0)})}; invoke(t133238, NM(2), SITE(90950), t133239, uint32_t(1)); }); });
{ double i_61164 = (n3_61159 - 1.0);
for (; (i_61164 >= 0.0); (i_61164 = (i_61164 - 1.0))) {
{
double y_61165 = (0.08 + ((0.92 * i_61164) / n3_61159)); double q2_61166 = ({ double t133242 = (w_61160 * (1.0 - (i_61164 / n3_61159))); (t133242 * (0.9 + (0.25 * num(({ const Value t133241[] = {s2_61157, Value(i_61164), Value(4.0)}; call(G.hash_224, undefined, t133241, uint32_t(3)); }))))); });
(void)({ const Value t133243 = l_61158; ({ const Value t133244[] = {listed({Value((q2_61166 * 0.52)), Value((y_61165 + (0.55 / n3_61159)))}), listed({Value(q2_61166), Value(y_61165)})}; invoke(t133243, NM(2), SITE(90951), t133244, uint32_t(2)); }); });
}
} }
(void)({ const Value t133245 = l_61158; ({ const Value t133246[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t133245, NM(2), SITE(90952), t133246, uint32_t(2)); }); });
(void)({ const Value t133247 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_61158, NM(209), t133247, SITE(90953)); t133247; });
return l_61158;
}
// function 54876
Value w9789(const Call& c) { (void)c;   Box* l_61312 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_61316 = c[0]; Value b_61317 = c[1]; 
return Value(less(lengthOf(({ const Value t133512 = l_61312->v; ({ const Value t133513[] = {a3_61316, b_61317}; invoke(t133512, NM(1356), SITE(91072), t133513, uint32_t(2)); }); }), SITE(91073)), Value(0.0), 1));
}
// function 59877
Value w9849(const Call& c) { (void)c;     Value __61801 = c[0]; Value e_61802 = c[1]; 
return listed({Value(((-134.0) + (num(e_61802) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_61802)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// function 60030
Value w9859(const Call& c) { Globals& G = *now_; (void)c;   const Value i_61881 = c.fn->held_()[0]; const Value K_61880 = c.fn->held_()[1];  Value q2_61890 = c[0]; 
return Value(Jmax(4.0, ({ Value t135094 = element(q2_61890, 1.0); (num(t135094) - ({ double t135093 = ({ double t135092 = (14.0 + (56.0 * num(({ const Value t135091[] = {get(i_61881, NM(106), SITE(92016)), Value(Jround(num(element(q2_61890, 0.0)))), Value(9.0)}; call(G.hash_224, undefined, t135091, uint32_t(3)); })))); (t135092 * num(get(K_61880, NM(332), SITE(92017)))); }); (t135093 * ((std::fabs(num(element(q2_61890, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// share 60584
Value w9943(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62263 = c.fn->held_()[0]; const Value K_62254 = c.fn->held_()[1];  Value X_62271 = c[0]; 
return Value(({ Value t136072 = ({ const Value t136068[] = {({ const Value t136069[] = {sd_62263, Value(1671.0), Value((num(X_62271) / 640.0))}; call(G.noise_225, undefined, t136069, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_223, undefined, t136068, uint32_t(3)); }); (num(t136072) * num(({ const Value t136070 = get(K_62254, NM(119), SITE(92609)); ({ const Value t136071[] = {X_62271, Value(function(w9944, "", 1, {}, 2))}; invoke(t136070, NM(302), SITE(92610), t136071, uint32_t(2)); }); }))); }));
}
// function 60870
Value w9979(const Call& c) { (void)c;   const Value b_62409 = c.fn->held_()[0]; const Value u_62410 = c.fn->held_()[1];  Value q2_62411 = c[0]; Value i_62412 = c[1]; 
return add(q2_62411, Value(((num(element(b_62409, i_62412)) - num(q2_62411)) * num(u_62410))));
}
// function 61894
Value w10071(const Call& c) { (void)c;   const Value h4_62780 = c.fn->held_()[0]; const Value s2_62782 = c.fn->held_()[1];  Value e_62787 = c[0]; 
double u_62788 = ({ double t136963 = (0.3 + (0.15 * num(e_62787))); (t136963 + (0.05 * num(({ const Value t136962[] = {s2_62782, add(Value(20.0), e_62787)}; call(h4_62780, undefined, t136962, uint32_t(2)); })))); }); double w_62789 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_62788)))))); double d_62790 = (less(({ const Value t136964[] = {s2_62782, add(Value(30.0), e_62787)}; call(h4_62780, undefined, t136964, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_62789) * d_62790)), Value((u_62788 - 0.04))}), listed({Value((((-w_62789) * 0.7) * d_62790)), Value((u_62788 + 0.03))}), listed({Value(((w_62789 * 0.5) * d_62790)), Value((u_62788 + 0.045))}), listed({Value(((w_62789 * 0.1) * d_62790)), Value(u_62788)})});
}
// function 62008
Value w10082(const Call& c) { (void)c;   const Value k_62832 = c.fn->held_()[0]; const Value dx_62830 = c.fn->held_()[1]; const Value n3_62834 = c.fn->held_()[2];  Value v_62835 = c[0]; Value i_62836 = c[1]; 
if (((equal(k_62832, TX(1891)) || (equal(k_62832, TX(6695)) && (Jmod(num(i_62836), 7.0) == 5.0))) || (((equal(k_62832, TX(1643)) || equal(k_62832, TX(1894))) || equal(k_62832, TX(1525))) && !truthy(double(i32(num(i_62836)) & i32(1.0)))))) {
(void)({ const double t137135 = num(({ const Value t137133 = add(v_62835, dx_62830); ({ const Value t137134[] = {Value(3.0)}; invoke(t137133, NM(174), SITE(93298), t137134, uint32_t(1)); }); })); put(n3_62834, i_62836, Value(t137135)); t137135; });
}
return undefined;
}
// function 63330
Value w10198(const Call& c) { (void)c;   const Value K_63471 = c.fn->held_()[0]; const Value X_63480 = c.fn->held_()[1]; const Value q2_63472 = c.fn->held_()[2]; const double dir_63479 = num(c.fn->held_()[3]); const bool on13_63478 = truthy(c.fn->held_()[4]); const double go4_63477 = num(c.fn->held_()[5]); const double span7_63475 = num(c.fn->held_()[6]);   
return ({ const Value t139016 = K_63471; ({ const Value t139017[] = {TX(776), X_63480, get(q2_63472, NM(108), SITE(94452)), made(SHAPE(453), {Value(dir_63479), (on13_63478 ? Value((((go4_63477 * span7_63475) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_63478 ? 0.0 : (-0.25))), TX(7473), TX(7474), Value((num(get(K_63471, NM(123), SITE(94453))) * 2.0))})}; invoke(t139016, NM(946), SITE(94454), t139017, uint32_t(4)); }); });
}
// function 64415
Value w10296(const Call& c) { (void)c;     Value a2_63978 = c[0]; Value b_63979 = c[1]; 
return Value(({ Value t140080 = element(a2_63978, 0.0); (num(t140080) - num(element(b_63979, 0.0))); }));
}
// cairns 67478
Value w10567(const Call& c) { Globals& G = *now_; (void)c;     Value K_65358 = c[0]; Value q2_65359 = c[1]; Value T4_65360 = c[2]; 
Value P14_65361 = f126(K_65358, T4_65360, undefined);
for (Walk t143495(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t143495.next();) { const Value t143496 = listOf(t143495.now()); Value a2_65362 = element(t143496, 0.0); Value n3_65363 = element(t143496, 1.0);
{ double e_65364 = 0.0;
for (; less(Value(e_65364), n3_65363, 0); (e_65364 = (e_65364 + 1.0))) {
(void)({ const Value t143498 = P14_65361; ({ const Value t143499[] = {add(a2_65362, Value((0.06 * std::sin(num(add(Value((e_65364 * 3.0)), a2_65362)))))), Value((0.1 + (e_65364 * 0.17))), Value((0.3 - (e_65364 * 0.033))), Value(0.1), (truthy(double(i32(e_65364) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t143498, NM(248), SITE(97202), t143499, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t143503 = ({ const Value t143500[] = {K_65358}; call(G.out5_2062, undefined, t143500, uint32_t(1)); }); !truthy(t143503) ? t143503 : Value(less(({ const Value t143501 = T4_65360; ({ const Value t143502[] = {Value(2.0)}; invoke(t143501, NM(126), SITE(97203), t143502, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t143504[] = {K_65358, q2_65359, Value(2.6), made(SHAPE(1641), {TX(625), Value((-1.0)), Value(2.0)})}; call(G.one4_2065, undefined, t143504, uint32_t(4)); });
}
return undefined;
}
// digteam 68160
Value w10640(const Call& c) { Globals& G = *now_; (void)c;     Value K_65767 = c[0]; Value q2_65768 = c[1]; Value T4_65769 = c[2]; 
Value P14_65770 = f126(K_65767, T4_65769, undefined);
(void)({ const Value t144515 = P14_65770; ({ const Value t144516[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t144515, NM(245), SITE(97816), t144516, uint32_t(2)); }); });
(void)({ const Value t144517 = P14_65770; ({ const Value t144518[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T4_65769, NM(235), SITE(97817))))))}; invoke(t144517, NM(246), SITE(97818), t144518, uint32_t(3)); }); });
(void)({ const Value t144519 = P14_65770; ({ const Value t144520[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t144519, NM(248), SITE(97819), t144520, uint32_t(5)); }); });
(void)({ const Value t144521[] = {P14_65770, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_2072, undefined, t144521, uint32_t(5)); });
(void)({ const Value t144522[] = {K_65767, q2_65768, Value((-2.4)), made(SHAPE(1291), {TX(625), Value(1.0), Value(2.0), TX(6624)})}; call(G.one4_2065, undefined, t144522, uint32_t(4)); });
(void)({ const Value t144523[] = {K_65767, q2_65768, Value(2.8), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(6624)}), Value(1.0)}; call(G.one4_2065, undefined, t144523, uint32_t(5)); });
(void)({ const Value t144524[] = {K_65767, q2_65768, Value(5.4), made(SHAPE(187), {Value((-1.0)), TX(623)}), Value(2.0)}; call(G.one4_2065, undefined, t144524, uint32_t(5)); });
return undefined;
}
// function 68454
Value w10683(const Call& c) { (void)c;   const Value f3_65996 = c.fn->held_()[0]; const Value n3_65995 = c.fn->held_()[1];  Value __65997 = c[0]; Value e_65998 = c[1]; 
return ({ const Value t145021[] = {Value((num(e_65998) / num(n3_65995)))}; call(f3_65996, undefined, t145021, uint32_t(1)); });
}
// dep 68743
double f10702(double e_66161) { 
return (1.0 - (1.0 / (1.0 + (e_66161 * 0.62))));
}
// warthogs 70297
Value w10850(const Call& c) { (void)c;     Value K_66832 = c[0]; Value q2_66833 = c[1]; Value T4_66834 = c[2]; 
double t_66835 = Jmod(num(({ double t146734 = (num(get(K_66832, NM(123), SITE(99042))) * 0.06); add(Value(t146734), ({ const Value t146732 = T4_66834; ({ const Value t146733[] = {Value(1.0)}; invoke(t146732, NM(126), SITE(99043), t146733, uint32_t(1)); }); })); })), 1.0);
if ((t_66835 < 0.42)) {
(void)({ Value t146736 = ({ Obj* t146735 = object(2); copyInto(t146735, q2_66833); t146735->put(NM(77), get(q2_66833, NM(77), SITE(99044))); Value{t146735}; }); Value t146737 = made(SHAPE(1719), {Value(function(w10851, "r", 1, {T4_66834}, 2))}); f2609(K_66832, t146736, t146737, TX(873), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1720), {Value(1.0), Value(function(w10852, "each", 1, {}, 2))})); });
} else {
(void)f2607(K_66832, q2_66833, T4_66834, TX(873), Value(3.0), 5.0, made(SHAPE(1721), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// cheetah 70381
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value K_66918 = c[0]; Value q2_66919 = c[1]; Value T4_66920 = c[2]; 
Value P14_66921 = ({ const Value t146877[] = {K_66918, q2_66919, T4_66920}; call(G.straight2_2158, undefined, t146877, uint32_t(3)); });
(void)({ const Value t146878 = P14_66921; ({ const Value t146879[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t146880 = T4_66920; ({ const Value t146881[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t146880, NM(161), SITE(99129), t146881, uint32_t(1)); }); })}; invoke(t146878, NM(245), SITE(99130), t146879, uint32_t(2)); }); });
(void)({ const Value t146882 = K_66918; ({ const Value t146883[] = {TX(7952), get(q2_66919, NM(77), SITE(99131)), get(q2_66919, NM(108), SITE(99132)), made(SHAPE(1732), {Value((less(({ const Value t146884 = T4_66920; ({ const Value t146885[] = {Value(3.0)}; invoke(t146884, NM(126), SITE(99133), t146885, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t146886 = P14_66921; ({ const Value t146887[] = {Value(0.92)}; invoke(t146886, NM(241), SITE(99134), t146887, uint32_t(1)); }); }), Value((num(get(K_66918, NM(123), SITE(99135))) * 0.7))})}; invoke(t146882, NM(946), SITE(99136), t146883, uint32_t(4)); }); });
return undefined;
}
// function 71294
Value w10992(const Call& c) { (void)c;   const Value K_67539 = c.fn->held_()[0]; const Value i_67540 = c.fn->held_()[1];   
{ double j_67554 = 0.0;
for (; (j_67554 < 15.0); (j_67554 = (j_67554 + 1.0))) {
{
double u_67555 = ({ double t148876 = (num(get(K_67539, NM(123), SITE(100473))) * 0.05); (t148876 + (j_67554 * 1.3)); }); bool w_67556 = (Jmod(j_67554, 3.0) == 0.0); double X_67557 = (({ double t148877 = (num(get(i_67540, NM(77), SITE(100474))) - 19.0); (t148877 + (j_67554 * 2.6)); }) + (w_67556 ? (2.6 * std::sin(u_67555)) : 0.0));
(void)({ const Value t148878 = K_67539; ({ const Value t148879[] = {Value(X_67557), Value(({ double t148880 = (num(get(i_67540, NM(108), SITE(100475))) - 1.2); (t148880 - (0.4 * Jmod(j_67554, 3.0))); })), ({ Obj* t148881 = object(6); copyInto(t148881, ({ const Value t148882 = K_67539; ({ const Value t148883[] = {Value(Jmod(num(({ Value t148884 = get(i_67540, NM(106), SITE(100476)); add(t148884, Value(j_67554)); })), 97.0))}; invoke(t148882, NM(353), SITE(100477), t148883, uint32_t(1)); }); })); t148881->put(NM(114), Value(((std::cos(u_67555) > 0.0) ? 1.0 : (-1.0)))); t148881->put(NM(111), (w_67556 ? Value(((2.6 * std::sin(u_67555)) / 0.23)) : ({ 0.0; undefined; }))); t148881->put(NM(135), Value(((Jmod(j_67554, 6.0) == 5.0) ? 0.66 : 1.0))); t148881->put(NM(143), Value(((Jmod(j_67554, 4.0) == 1.0) ? 2.0 : 0.0))); t148881->put(NM(144), TX(1977)); Value{t148881}; })}; invoke(t148878, NM(125), SITE(100478), t148879, uint32_t(3)); }); });
}
} }
return undefined;
}
// tuft2 72279
Value w11067(const Call& c) { (void)c;     Value S37_67924 = c[0]; Value x_67925 = c[1]; Value y_67926 = c[2]; 
return ({ const Value t149957 = get(S37_67924, NM(633), SITE(101179)); ({ const Value t149958[] = {listed({listed({Value((num(x_67925) - 0.16)), y_67926}), listed({Value((num(x_67925) - 0.3)), add(y_67926, Value(0.3))}), listed({Value((num(x_67925) - 0.08)), add(y_67926, Value(0.22))}), listed({x_67925, add(y_67926, Value(0.42))}), listed({add(x_67925, Value(0.1)), add(y_67926, Value(0.22))}), listed({add(x_67925, Value(0.3)), add(y_67926, Value(0.3))}), listed({add(x_67925, Value(0.16)), y_67926})}), ({ const Value t149959 = S37_67924; ({ const Value t149960[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t149959, NM(240), SITE(101180), t149960, uint32_t(1)); }); }), Value(false)}; invoke(t149957, NM(245), SITE(101181), t149958, uint32_t(3)); }); });
}
// function 72590
Value w11113(const Call& c) { (void)c;   const Value P14_68066 = c.fn->held_()[0]; const Value mat5_68067 = c.fn->held_()[1]; const Value S37_68065 = c.fn->held_()[2];   
{ double e_68073 = 0.0;
for (; (e_68073 < 8.0); (e_68073 = (e_68073 + 1.0))) {
(void)({ const Value t150459 = P14_68066; ({ const Value t150460[] = {listed({listed({Value(((-1.7) + (e_68073 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_68073 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_68073 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_68073 * 0.45))), Value(0.5)})}), ({ const Value t150461[] = {({ Value t150463 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t150463, Jmod(num(({ double t150462 = e_68073; add(Value(t150462), get(S37_68065, NM(110), SITE(101471))); })), 4.0)); })}; call(mat5_68067, undefined, t150461, uint32_t(1)); })}; invoke(t150459, NM(245), SITE(101472), t150460, uint32_t(2)); }); });
} }
return undefined;
}
// pen5 72788
Value w11137(const Call& c) { (void)c;     Value K_68140 = c[0]; Value x_68141 = c[1]; Value y_68142 = c[2]; Value m3_68143 = c[3]; Value ink_68144 = c[4]; Value t150678 = c[5]; if (t150678.undef()) t150678 = Value(1.0); Value dir_68145 = t150678; 
const Value t150679 = K_68140; needObject(t150679); Value c2_68146 = get(t150679, NM(128), SITE(101610)); Value X_68147 = Value(function(w11138, "X", 1, {x_68141, m3_68143, dir_68145}, 2)); Value Y_68148 = Value(function(w11139, "Y", 1, {y_68142, m3_68143}, 2));
return made(SHAPE(1770), {X_68147, Y_68148, m3_68143, ink_68144, dir_68145, Value(function(w11140, "area", 2, {c2_68146, X_68147, Y_68148, ink_68144, x_68141, m3_68143, dir_68145, y_68142}, 0)), Value(function(w11141, "lines", 3, {c2_68146, X_68147, Y_68148, ink_68144, x_68141, m3_68143, dir_68145, y_68142}, 0)), Value(function(w11142, "curve", 2, {c2_68146, X_68147, Y_68148, ink_68144, x_68141, m3_68143, dir_68145, y_68142}, 0)), Value(function(w11143, "box", 6, {}, 0)), Value(function(w11144, "disc", 5, {c2_68146, X_68147, Y_68148, m3_68143, ink_68144, x_68141, dir_68145, y_68142}, 0)), Value(function(w11145, "text", 5, {m3_68143, K_68140, c2_68146, X_68147, Y_68148, x_68141, dir_68145, y_68142}, 0))});
}
// waterfall 73815
Value w11200(const Call& c) { Globals& G = *now_; (void)c;     Value K_68469 = c[0]; Value i_68470 = c[1]; Value T4_68471 = c[2]; 
const Value t151266 = T4_68471; needObject(t151266); Value r_68472 = get(t151266, NM(126), SITE(101931)); Value P14_68473 = ({ const Value t151267[] = {K_68469, get(T4_68471, NM(83), SITE(101932)), add(get(T4_68471, NM(8), SITE(101933)), Value(1.0)), get(T4_68471, NM(235), SITE(101934)), get(T4_68471, NM(48), SITE(101935))}; call(G.pen5_2238, undefined, t151267, uint32_t(5)); }); const Value t151268 = K_68469; needObject(t151268); Value c2_68474 = get(t151268, NM(128), SITE(101936)); Value css12_68475 = get(t151268, NM(233), SITE(101937)); Value L3_68476 = get(t151268, NM(171), SITE(101938)); Value time_68477 = get(t151268, NM(123), SITE(101939)); double H6_68478 = (24.0 + (12.0 * num(({ const Value t151269[] = {Value(1.0)}; call(r_68472, undefined, t151269, uint32_t(1)); })))); Value st4_68479 = listed({Value(0.0), Value((0.3 + (0.08 * num(({ const Value t151270[] = {Value(2.0)}; call(r_68472, undefined, t151270, uint32_t(1)); }))))), Value((0.62 + (0.08 * num(({ const Value t151271[] = {Value(3.0)}; call(r_68472, undefined, t151271, uint32_t(1)); }))))), Value(1.0)}); double W8_68480 = (30.0 + (12.0 * num(({ const Value t151272[] = {Value(4.0)}; call(r_68472, undefined, t151272, uint32_t(1)); })))); Value face4_68481 = ({ const Value t151273 = T4_68471; ({ const Value t151274[] = {listed({Value(92.0), Value(88.0), Value(78.0)})}; invoke(t151273, NM(240), SITE(101940), t151274, uint32_t(1)); }); }); Value wood4_68482 = ({ const Value t151275 = T4_68471; ({ const Value t151276[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t151275, NM(240), SITE(101941), t151276, uint32_t(1)); }); }); Value wood22_68483 = ({ const Value t151277 = T4_68471; ({ const Value t151278[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t151277, NM(240), SITE(101942), t151278, uint32_t(1)); }); }); Value out10_68484 = listed({listed({Value(((-W8_68480) * 1.5)), Value((-1.0))})}); double full_68485 = (0.6 + (0.4 * num(get(get(K_68469, NM(120), SITE(101943)), NM(488), SITE(101944)))));
{ double e_68488 = 0.0;
for (; (e_68488 <= 12.0); (e_68488 = (e_68488 + 1.0))) {
{
double u_68489 = (((e_68488 / 12.0) * 2.0) - 1.0);
(void)({ const Value t151280 = out10_68484; ({ const Value t151281[] = {listed({Value(((u_68489 * W8_68480) * (1.25 - (0.3 * (1.0 - std::fabs(u_68489)))))), Value(((H6_68478 * Jpow(Jmax(0.02, (1.0 - Jpow(std::fabs(u_68489), 3.0))), 0.8)) * (1.0 + (0.1 * (num(({ const Value t151282[] = {Value((10.0 + e_68488))}; call(r_68472, undefined, t151282, uint32_t(1)); })) - 0.5)))))})}; invoke(t151280, NM(2), SITE(101945), t151281, uint32_t(1)); }); });
}
} }
(void)({ const Value t151283 = out10_68484; ({ const Value t151284[] = {listed({Value((W8_68480 * 1.5)), Value((-1.0))})}; invoke(t151283, NM(2), SITE(101946), t151284, uint32_t(1)); }); });
(void)({ const double t151285 = 0.8; set(get(K_68469, NM(128), SITE(101947)), NM(162), Value(t151285), SITE(101948)); t151285; });
(void)({ const Value t151286 = P14_68473; ({ const Value t151287[] = {out10_68484, face4_68481}; invoke(t151286, NM(245), SITE(101949), t151287, uint32_t(2)); }); });
{ double e_68490 = 0.0;
for (; (e_68490 < 9.0); (e_68490 = (e_68490 + 1.0))) {
{
double a2_68491 = (((num(({ const Value t151289[] = {Value((30.0 + e_68490))}; call(r_68472, undefined, t151289, uint32_t(1)); })) - 0.5) * W8_68480) * 1.7); double h4_68492 = (H6_68478 * (0.2 + (0.5 * num(({ const Value t151290[] = {Value((40.0 + e_68490))}; call(r_68472, undefined, t151290, uint32_t(1)); })))));
(void)({ const Value t151291 = P14_68473; ({ const Value t151292[] = {listed({listed({listed({Value(a2_68491), Value(h4_68492)}), listed({Value((a2_68491 + (1.5 * (num(({ const Value t151293[] = {Value((50.0 + e_68490))}; call(r_68472, undefined, t151293, uint32_t(1)); })) - 0.5)))), Value((h4_68492 - (H6_68478 * 0.2)))})})}), ({ const Value t151294[] = {G.BLACK11_2230, Value(0.28)}; call(css12_68475, undefined, t151294, uint32_t(2)); }), Value(1.0)}; invoke(t151291, NM(246), SITE(101950), t151292, uint32_t(3)); }); });
}
} }
{ double e_68493 = 0.0;
for (; (e_68493 < 15.0); (e_68493 = (e_68493 + 1.0))) {
{
double u_68494 = (((e_68493 / 14.0) * 2.0) - 1.0); Value b_68495 = element(out10_68484, (1.0 + Jround(((u_68494 + 1.0) * 6.0))));
if ((std::fabs(num(element(b_68495, 0.0))) < 3.4)) {
continue;
}
(void)({ const Value t151296 = P14_68473; ({ const Value t151297[] = {({ const Value t151298[] = {({ Value t151299 = get(i_68470, NM(106), SITE(101951)); add(t151299, Value(e_68493)); }), element(b_68495, 0.0), Value((Jmax(1.5, num(element(b_68495, 1.0))) + 0.6)), Value((3.0 + (2.0 * num(({ const Value t151300[] = {Value((60.0 + e_68493))}; call(r_68472, undefined, t151300, uint32_t(1)); }))))), Value((1.8 + (1.6 * num(({ const Value t151301[] = {Value((80.0 + e_68493))}; call(r_68472, undefined, t151301, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_2252, undefined, t151298, uint32_t(7)); }), (truthy(double(i32(e_68493) & i32(1.0))) ? wood4_68482 : wood22_68483), Value(false)}; invoke(t151296, NM(245), SITE(101952), t151297, uint32_t(3)); }); });
}
} }
Value x02_68486 = ({ const Value t151302 = listed({Value(0.0), Value((-1.4)), Value(1.2)}); ({ const Value t151303[] = {Value(function(w11201, "", 2, {r_68472}, 2))}; invoke(t151302, NM(16), SITE(101953), t151303, uint32_t(1)); }); }); Value w_68487 = listed({Value(3.2), Value(4.4), Value(6.0)});
{ double e_68498 = 0.0;
for (; (e_68498 < 3.0); (e_68498 = (e_68498 + 1.0))) {
{
Value a2_68499 = element(x02_68486, e_68498); double top2_68500 = ((H6_68478 * (1.0 - num(element(st4_68479, e_68498)))) - 0.3); double bot_68501 = Jmax(0.0, (H6_68478 * (1.0 - num(element(st4_68479, (e_68498 + 1.0)))))); double q2_68502 = (num(element(w_68487, e_68498)) * full_68485);
(void)({ const Value t151305 = P14_68473; ({ const Value t151306[] = {listed({listed({Value((num(a2_68499) - (q2_68502 * 0.42))), Value(top2_68500)}), listed({add(a2_68499, Value((q2_68502 * 0.42))), Value(top2_68500)}), listed({add(a2_68499, Value((q2_68502 * 0.56))), Value(bot_68501)}), listed({Value((num(a2_68499) - (q2_68502 * 0.56))), Value(bot_68501)})}), ({ const Value t151307[] = {({ const Value t151308 = K_68469; ({ const Value t151309[] = {get(L3_68476, NM(274), SITE(101954)), G.WHITE12_2228, Value((0.3 + (0.5 * num(get(L3_68476, NM(263), SITE(101955))))))}; invoke(t151308, NM(234), SITE(101956), t151309, uint32_t(3)); }); }), Value(0.92)}; call(css12_68475, undefined, t151307, uint32_t(2)); }), Value(false)}; invoke(t151305, NM(245), SITE(101957), t151306, uint32_t(3)); }); });
Value l_68503 = Value(array());
{ double g_68504 = 0.0;
for (; (g_68504 < 7.0); (g_68504 = (g_68504 + 1.0))) {
{
double u_68505 = (((g_68504 + 0.5) / 7.0) - 0.5); double v_68506 = Jmod(num(({ double t151312 = (num(time_68477) * 0.55); add(Value(t151312), ({ const Value t151311[] = {Value(g_68504), Value(e_68498)}; call(G.hash_224, undefined, t151311, uint32_t(2)); })); })), 1.0);
(void)({ const Value t151313 = l_68503; ({ const Value t151314[] = {listed({listed({add(a2_68499, Value(((u_68505 * q2_68502) * 0.9))), ({ const Value t151315[] = {Value(top2_68500), Value(bot_68501), Value(v_68506)}; call(G.mix3_221, undefined, t151315, uint32_t(3)); })}), listed({add(a2_68499, Value((u_68505 * q2_68502))), ({ const Value t151316[] = {Value(top2_68500), Value(bot_68501), Value(Jmin(1.0, (v_68506 + 0.22)))}; call(G.mix3_221, undefined, t151316, uint32_t(3)); })})})}; invoke(t151313, NM(2), SITE(101958), t151314, uint32_t(1)); }); });
}
} }
(void)({ const Value t151317 = P14_68473; ({ const Value t151318[] = {l_68503, ({ const Value t151319[] = {({ const Value t151320 = K_68469; ({ const Value t151321[] = {get(L3_68476, NM(274), SITE(101959)), ({ const Value t151322 = face4_68481; !truthy(t151322) ? t151322 : get(L3_68476, NM(78), SITE(101960)); }), Value(0.3)}; invoke(t151320, NM(234), SITE(101961), t151321, uint32_t(3)); }); }), Value(0.4)}; call(css12_68475, undefined, t151319, uint32_t(2)); }), Value(0.8)}; invoke(t151317, NM(246), SITE(101962), t151318, uint32_t(3)); }); });
(void)({ const Value t151323 = P14_68473; ({ const Value t151324[] = {({ const Value t151325[] = {({ double t151326 = e_68498; add(Value(t151326), get(i_68470, NM(106), SITE(101963))); }), a2_68499, Value((bot_68501 + 0.1)), Value((q2_68502 * 0.8)), Value(0.55), Value(11.0), Value(0.4)}; call(G.blob2_2252, undefined, t151325, uint32_t(7)); }), ({ const Value t151327[] = {({ const Value t151328 = K_68469; ({ const Value t151329[] = {get(L3_68476, NM(274), SITE(101964)), G.WHITE12_2228, Value((0.4 + (0.4 * num(get(L3_68476, NM(263), SITE(101965))))))}; invoke(t151328, NM(234), SITE(101966), t151329, uint32_t(3)); }); }), Value(0.75)}; call(css12_68475, undefined, t151327, uint32_t(2)); }), Value(false)}; invoke(t151323, NM(245), SITE(101967), t151324, uint32_t(3)); }); });
if ((e_68498 < 2.0)) {
{
(void)({ const Value t151330 = P14_68473; ({ const Value t151331[] = {({ const Value t151332[] = {({ double t151333 = (e_68498 * 7.0); add(Value(t151333), get(i_68470, NM(106), SITE(101968))); }), Value(((num(a2_68499) - q2_68502) - 2.2)), Value((bot_68501 + 0.4)), Value(2.4), Value(1.2), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t151332, uint32_t(7)); }), wood4_68482, Value(false)}; invoke(t151330, NM(245), SITE(101969), t151331, uint32_t(3)); }); });
(void)({ const Value t151334 = P14_68473; ({ const Value t151335[] = {({ const Value t151336[] = {({ double t151337 = (e_68498 * 9.0); add(Value(t151337), get(i_68470, NM(106), SITE(101970))); }), add(add(a2_68499, Value(q2_68502)), Value(2.0)), Value((bot_68501 + 0.3)), Value(2.0), Value(1.0), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t151336, uint32_t(7)); }), wood22_68483, Value(false)}; invoke(t151334, NM(245), SITE(101971), t151335, uint32_t(3)); }); });
}
}
}
} }
{ double e_68507 = 0.0;
for (; (e_68507 < 4.0); (e_68507 = (e_68507 + 1.0))) {
{
Value u_68508 = f58(time_68477, 0.07, e_68507, Value(4.0), undefined);
(void)({ const Value t151342 = ({ const Value t151339[] = {({ const Value t151340 = K_68469; ({ const Value t151341[] = {get(L3_68476, NM(274), SITE(101972)), G.WHITE12_2228, Value((0.5 * num(get(L3_68476, NM(263), SITE(101973)))))}; invoke(t151340, NM(234), SITE(101974), t151341, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_68508) * M_PI))))}; call(css12_68475, undefined, t151339, uint32_t(2)); }); set(c2_68474, NM(25), t151342, SITE(101975)); t151342; });
(void)({ const Value t151343 = c2_68474; invoke(t151343, NM(159), SITE(101976), nullptr, uint32_t(0)); });
(void)({ const Value t151344 = c2_68474; ({ const Value t151345[] = {({ const Value t151346 = P14_68473; ({ const Value t151347[] = {({ Value t151348 = add(element(x02_68486, 2.0), Value(2.0)); add(t151348, Value((num(u_68508) * 9.0))); })}; invoke(t151346, NM(83), SITE(101977), t151347, uint32_t(1)); }); }), ({ const Value t151349 = P14_68473; ({ const Value t151350[] = {Value((1.5 + (num(u_68508) * 5.0)))}; invoke(t151349, NM(241), SITE(101978), t151350, uint32_t(1)); }); }), Value(({ double t151351 = (3.0 + (num(u_68508) * 6.0)); (t151351 * num(get(T4_68471, NM(235), SITE(101979)))); })), Value(({ double t151352 = (2.0 + (num(u_68508) * 3.0)); (t151352 * num(get(T4_68471, NM(235), SITE(101980)))); })), Value(0.0), Value(0.0), Value(G.TAU39_2227)}; invoke(t151344, NM(160), SITE(101981), t151345, uint32_t(7)); }); });
(void)({ const Value t151353 = c2_68474; invoke(t151353, NM(161), SITE(101982), nullptr, uint32_t(0)); });
}
} }
{ double e_68509 = 0.0;
for (; (e_68509 < 7.0); (e_68509 = (e_68509 + 1.0))) {
(void)({ const Value t151355 = P14_68473; ({ const Value t151356[] = {({ const Value t151357[] = {({ double t151358 = (e_68509 + 40.0); add(Value(t151358), get(i_68470, NM(106), SITE(101983))); }), Value((((((e_68509 / 6.0) * 2.0) - 1.0) * W8_68480) * 1.15)), Value(0.8), Value((4.0 + (2.0 * num(({ const Value t151359[] = {Value((90.0 + e_68509))}; call(r_68472, undefined, t151359, uint32_t(1)); }))))), add(Value(1.8), ({ const Value t151360[] = {Value((100.0 + e_68509))}; call(r_68472, undefined, t151360, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_2252, undefined, t151357, uint32_t(7)); }), (truthy(double(i32(e_68509) & i32(1.0))) ? wood22_68483 : wood4_68482), Value(false)}; invoke(t151355, NM(245), SITE(101984), t151356, uint32_t(3)); }); });
} }
return undefined;
}
// function 76175
Value w11332(const Call& c) { (void)c;   const double cy_69605 = num(c.fn->held_()[0]);  Value __69622 = c[0]; Value e_69623 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_69623) * 1.24))), Value((cy_69605 - (num(e_69623) * 0.84)))}), listed({Value(((-4.6) - (num(e_69623) * 1.24))), Value(((cy_69605 + 1.0) - (num(e_69623) * 0.84)))})});
}
// win3 76296
Value f11344(double a2_69710, double b_69711, double w_69712, double h5_69713, Value k_69714, Value P14_69702, Value K_69699, Value sh3_69707, Value pale2_69705) { Globals& G = *now_; 
(void)({ const Value t155016 = P14_69702; ({ const Value t155017[] = {listed({listed({Value((a2_69710 - w_69712)), Value(b_69711)}), listed({Value((a2_69710 - w_69712)), Value(((b_69711 + h5_69713) - w_69712))}), listed({Value((a2_69710 - w_69712)), Value((b_69711 + h5_69713)), Value(a2_69710), Value((b_69711 + h5_69713))}), listed({Value((a2_69710 + w_69712)), Value((b_69711 + h5_69713)), Value((a2_69710 + w_69712)), Value(((b_69711 + h5_69713) - w_69712))}), listed({Value((a2_69710 + w_69712)), Value(b_69711)})}), (less(k_69714, Value(0.7), 0) ? ({ const Value t155018[] = {K_69699, k_69714}; call(G.pane3_2237, undefined, t155018, uint32_t(2)); }) : sh3_69707)}; invoke(t155016, NM(481), SITE(104380), t155017, uint32_t(2)); }); });
(void)({ const Value t155019 = P14_69702; ({ const Value t155020[] = {listed({listed({listed({Value(a2_69710), Value(b_69711)}), listed({Value(a2_69710), Value((b_69711 + h5_69713))})}), listed({listed({Value((a2_69710 - w_69712)), Value((b_69711 + (h5_69713 * 0.5)))}), listed({Value((a2_69710 + w_69712)), Value((b_69711 + (h5_69713 * 0.5)))})})}), pale2_69705, Value(0.8)}; invoke(t155019, NM(246), SITE(104381), t155020, uint32_t(3)); }); });
return undefined;
}
// splitgate 76325
Value w11348(const Call& c) { Globals& G = *now_; (void)c;     Value K_69728 = c[0]; Value i_69729 = c[1]; Value T4_69730 = c[2]; 
Value P14_69731 = ({ const Value t155055[] = {K_69728, T4_69730, Value(1.0), Value(1.0)}; call(G.P0_2309, undefined, t155055, uint32_t(4)); }); const Value t155056 = T4_69730; needObject(t155056); Value r_69732 = get(t155056, NM(126), SITE(104406)); Value st4_69733 = ({ const Value t155057 = T4_69730; ({ const Value t155058[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t155057, NM(240), SITE(104407), t155058, uint32_t(1)); }); }); Value rim4_69734 = ({ const Value t155059 = T4_69730; ({ const Value t155060[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t155059, NM(240), SITE(104408), t155060, uint32_t(1)); }); }); Value black_69735 = ({ const Value t155061 = T4_69730; ({ const Value t155062[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t155061, NM(240), SITE(104409), t155062, uint32_t(1)); }); }); double n3_69736 = (3.0 + (2.0 * double(i32((num(({ const Value t155063[] = {Value(1.0)}; call(r_69732, undefined, t155063, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t155064 = P14_69731; ({ const Value t155065[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_69733}; invoke(t155064, NM(82), SITE(104410), t155065, uint32_t(5)); }); });
(void)({ const Value t155066 = P14_69731; ({ const Value t155067[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_69734}; invoke(t155066, NM(82), SITE(104411), t155067, uint32_t(5)); }); });
{ double e_69737 = 0.0;
for (; (e_69737 < 8.0); (e_69737 = (e_69737 + 1.0))) {
(void)({ const Value t155069 = P14_69731; ({ const Value t155070[] = {Value(((-23.0) + (e_69737 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_69733}; invoke(t155069, NM(82), SITE(104412), t155070, uint32_t(5)); }); });
} }
for (Walk t155071(listed({listed({Value((-13.0)), Value(n3_69736), Value(0.9)}), listed({Value(13.4), Value((n3_69736 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t155071.next();) { const Value t155072 = listOf(t155071.now()); Value a2_69738 = element(t155072, 0.0); Value k_69739 = element(t155072, 1.0); Value h4_69740 = element(t155072, 2.0);
{
(void)({ const Value t155073 = P14_69731; ({ const Value t155074[] = {Value((num(a2_69738) - (1.8 * num(h4_69740)))), Value(2.3), Value((3.6 * num(h4_69740))), Value((2.4 * num(h4_69740))), ({ const Value t155075 = T4_69730; ({ const Value t155076[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t155075, NM(240), SITE(104413), t155076, uint32_t(1)); }); })}; invoke(t155073, NM(82), SITE(104414), t155074, uint32_t(5)); }); });
double y_69741 = (2.3 + (2.4 * num(h4_69740))); double w_69742 = (3.6 * num(h4_69740));
{ double e_69743 = 0.0;
for (; less(Value(e_69743), k_69739, 0); (e_69743 = (e_69743 + 1.0))) {
{
(void)({ const Value t155078 = P14_69731; ({ const Value t155079[] = {listed({listed({Value((num(a2_69738) - w_69742)), Value(y_69741)}), listed({Value((num(a2_69738) - (w_69742 * 0.7))), Value((y_69741 + 0.5)), Value((num(a2_69738) - (w_69742 * 0.4))), Value(({ double t155080 = y_69741; (t155080 + (1.15 * num(h4_69740))); }))}), listed({add(a2_69738, Value((w_69742 * 0.4))), Value(({ double t155081 = y_69741; (t155081 + (1.15 * num(h4_69740))); }))}), listed({add(a2_69738, Value((w_69742 * 0.7))), Value((y_69741 + 0.5)), add(a2_69738, Value(w_69742)), Value(y_69741)})}), black_69735}; invoke(t155078, NM(481), SITE(104415), t155079, uint32_t(2)); }); });
(void)(y_69741 = ({ double t155082 = y_69741; (t155082 + (1.7 * num(h4_69740))); }));
(void)(w_69742 = (w_69742 * 0.84));
(void)({ const Value t155083 = P14_69731; ({ const Value t155084[] = {Value((num(a2_69738) - (w_69742 * 0.3))), Value(({ double t155085 = y_69741; (t155085 - (0.6 * num(h4_69740))); })), Value((w_69742 * 0.6)), Value((0.65 * num(h4_69740))), ({ const Value t155086 = T4_69730; ({ const Value t155087[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t155086, NM(240), SITE(104416), t155087, uint32_t(1)); }); }), Value(false)}; invoke(t155083, NM(82), SITE(104417), t155084, uint32_t(6)); }); });
}
} }
(void)({ const Value t155088 = P14_69731; ({ const Value t155089[] = {listed({listed({listed({a2_69738, Value((y_69741 - 0.4))}), listed({a2_69738, Value((y_69741 + 0.8))})})}), ({ const Value t155090 = T4_69730; ({ const Value t155091[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t155090, NM(240), SITE(104418), t155091, uint32_t(1)); }); }), Value(1.4)}; invoke(t155088, NM(246), SITE(104419), t155089, uint32_t(3)); }); });
}
}
for (Walk t155092(listed({Value((-1.0)), Value(1.0)})); t155092.next();) { Value d_69744 = t155092.now();
{
Value g_69745 = ({ const Value t155093 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t155094[] = {Value(function(w11349, "", 1, {d_69744}, 2))}; invoke(t155093, NM(16), SITE(104420), t155094, uint32_t(1)); }); });
(void)({ const Value t155095 = P14_69731; ({ const Value t155096[] = {g_69745, st4_69733}; invoke(t155095, NM(245), SITE(104421), t155096, uint32_t(2)); }); });
(void)({ const Value t155097 = P14_69731; ({ const Value t155098[] = {listed({listed({listed({Value((num(d_69744) * 1.1)), Value(7.9)}), listed({Value((num(d_69744) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_69744) * 1.1)), Value(6.4)}), listed({Value((num(d_69744) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_69744) * 1.1)), Value(4.7)}), listed({Value((num(d_69744) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_69744) * 1.1)), Value(2.8)}), listed({Value((num(d_69744) * 4.7)), Value(2.8)})})}), rim4_69734, Value(Jmax(1.0, (0.16 * num(get(T4_69730, NM(235), SITE(104422))))))}; invoke(t155097, NM(246), SITE(104423), t155098, uint32_t(3)); }); });
(void)({ const Value t155099 = P14_69731; ({ const Value t155100[] = {listed({listed({listed({Value((num(d_69744) * 7.6)), Value(0.0)}), listed({Value((num(d_69744) * 7.6)), Value(5.0)})})}), ({ const Value t155101 = T4_69730; ({ const Value t155102[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t155101, NM(240), SITE(104424), t155102, uint32_t(1)); }); }), Value(1.1)}; invoke(t155099, NM(246), SITE(104425), t155100, uint32_t(3)); }); });
(void)({ const Value t155103 = P14_69731; ({ const Value t155104[] = {listed({listed({Value(((num(d_69744) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_69744) * 7.6)), Value(5.7)}), listed({Value(((num(d_69744) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t155105 = T4_69730; ({ const Value t155106[] = {(less(d_69744, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t155105, NM(240), SITE(104426), t155106, uint32_t(1)); }); })}; invoke(t155103, NM(245), SITE(104427), t155104, uint32_t(2)); }); });
}
}
(void)({ const Value t155107 = P14_69731; ({ const Value t155108[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t155109 = T4_69730; ({ const Value t155110[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155109, NM(240), SITE(104428), t155110, uint32_t(1)); }); })}; invoke(t155107, NM(245), SITE(104429), t155108, uint32_t(2)); }); });
if (less(get(T4_69730, NM(235), SITE(104430)), Value(3.0), 1)) {
{
(void)({ const Value t155111 = K_69728; ({ const Value t155112[] = {Value((num(get(i_69729, NM(77), SITE(104431))) - 1.0)), Value((num(get(i_69729, NM(108), SITE(104432))) - 1.5)), ({ Obj* t155113 = object(4); copyInto(t155113, ({ const Value t155114 = K_69728; ({ const Value t155115[] = {get(i_69729, NM(106), SITE(104433))}; invoke(t155114, NM(353), SITE(104434), t155115, uint32_t(1)); }); })); t155113->put(NM(130), TX(8088)); t155113->put(NM(131), TX(8089)); t155113->put(NM(114), Value(1.0)); Value{t155113}; })}; invoke(t155111, NM(125), SITE(104435), t155112, uint32_t(3)); }); });
(void)({ const Value t155116 = K_69728; ({ const Value t155117[] = {add(get(i_69729, NM(77), SITE(104436)), Value(7.0)), Value((num(get(i_69729, NM(108), SITE(104437))) - 1.5)), ({ Obj* t155118 = object(3); copyInto(t155118, ({ const Value t155119 = K_69728; ({ const Value t155120[] = {add(get(i_69729, NM(106), SITE(104438)), Value(1.0))}; invoke(t155119, NM(353), SITE(104439), t155120, uint32_t(1)); }); })); t155118->put(NM(114), Value((-1.0))); t155118->put(NM(57), TX(624)); Value{t155118}; })}; invoke(t155116, NM(125), SITE(104440), t155117, uint32_t(3)); }); });
}
}
if (less(get(get(K_69728, NM(171), SITE(104441)), NM(203), SITE(104442)), Value(0.01), 1)) {
(void)({ const Value t155121[] = {K_69728, P14_69731, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM13_2306, Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t155121, uint32_t(6)); });
}
return undefined;
}
// beachhuts 77708
Value w11445(const Call& c) { Globals& G = *now_; (void)c;     Value K_70481 = c[0]; Value i_70482 = c[1]; Value T4_70483 = c[2]; 
double n3_70484 = 9.0; Value P14_70485 = ({ const Value t157078[] = {K_70481, get(T4_70483, NM(83), SITE(105601)), add(get(T4_70483, NM(8), SITE(105602)), Value(1.0)), get(T4_70483, NM(235), SITE(105603)), get(T4_70483, NM(48), SITE(105604))}; call(G.pen5_2238, undefined, t157078, uint32_t(5)); }); Value col_70486 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t157079 = 0.9; set(get(K_70481, NM(128), SITE(105605)), NM(162), Value(t157079), SITE(105606)); t157079; });
{ double e_70487 = 0.0;
for (; (e_70487 < n3_70484); (e_70487 = (e_70487 + 1.0))) {
{
double a2_70488 = ((e_70487 - (n3_70484 / 2.0)) * 3.5); Value q2_70489 = ({ const Value t157081 = T4_70483; ({ const Value t157082[] = {element(col_70486, Jmod(num(({ double t157083 = (e_70487 * 5.0); add(Value(t157083), get(i_70482, NM(106), SITE(105607))); })), 6.0))}; invoke(t157081, NM(240), SITE(105608), t157082, uint32_t(1)); }); });
(void)({ const Value t157084 = P14_70485; ({ const Value t157085[] = {listed({listed({listed({Value((a2_70488 + 0.2)), Value(0.0)}), listed({Value((a2_70488 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_70488 + 2.2)), Value(0.0)}), listed({Value((a2_70488 + 2.2)), Value(0.7)})})}), ({ const Value t157086 = T4_70483; ({ const Value t157087[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t157086, NM(240), SITE(105609), t157087, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T4_70483, NM(235), SITE(105610))))))}; invoke(t157084, NM(246), SITE(105611), t157085, uint32_t(3)); }); });
(void)({ const Value t157088 = P14_70485; ({ const Value t157089[] = {Value(a2_70488), Value(0.6), Value(2.4), Value(2.0), q2_70489}; invoke(t157088, NM(82), SITE(105612), t157089, uint32_t(5)); }); });
(void)({ const Value t157090 = P14_70485; ({ const Value t157091[] = {listed({listed({Value((a2_70488 - 0.2)), Value(2.5)}), listed({Value((a2_70488 + 1.2)), Value(3.6)}), listed({Value((a2_70488 + 2.6)), Value(2.5)})}), q2_70489}; invoke(t157090, NM(245), SITE(105613), t157091, uint32_t(2)); }); });
(void)({ const Value t157092 = P14_70485; ({ const Value t157093[] = {Value((a2_70488 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t157094 = T4_70483; ({ const Value t157095[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t157094, NM(240), SITE(105614), t157095, uint32_t(1)); }); })}; invoke(t157092, NM(82), SITE(105615), t157093, uint32_t(5)); }); });
(void)({ const Value t157096 = P14_70485; ({ const Value t157097[] = {listed({listed({listed({Value((a2_70488 + 0.7)), Value(0.6)}), listed({Value((a2_70488 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_70488 + 1.7)), Value(0.6)}), listed({Value((a2_70488 + 1.4)), Value(0.0)})})}), ({ const Value t157098 = T4_70483; ({ const Value t157099[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t157098, NM(240), SITE(105616), t157099, uint32_t(1)); }); }), Value(1.0)}; invoke(t157096, NM(246), SITE(105617), t157097, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 77853
Value w11459(const Call& c) { (void)c;     Value __70586 = c[0]; Value e_70587 = c[1]; 
return listed({Value(((-140.0) + (num(e_70587) * 28.0))), Value(16.4)});
}
// woolstore 78331
Value w11506(const Call& c) { Globals& G = *now_; (void)c;     Value K_70939 = c[0]; Value i_70940 = c[1]; Value T4_70941 = c[2]; 
Value P14_70942 = ({ const Value t158607[] = {K_70939, T4_70941, ({ const Value t158608[] = {T4_70941}; call(G.flip_2350, undefined, t158608, uint32_t(1)); })}; call(G.P02_2347, undefined, t158607, uint32_t(3)); }); const Value t158609 = T4_70941; needObject(t158609); Value r_70943 = get(t158609, NM(126), SITE(106479));
(void)({ const Value t158610 = P14_70942; ({ const Value t158611[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t158612 = T4_70941; ({ const Value t158613[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t158612, NM(240), SITE(106480), t158613, uint32_t(1)); }); })}; invoke(t158610, NM(82), SITE(106481), t158611, uint32_t(5)); }); });
(void)({ const Value t158614 = P14_70942; ({ const Value t158615[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t158616 = T4_70941; ({ const Value t158617[] = {({ Value t158619 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t158619, double(i32((num(({ const Value t158618[] = {Value(1.0)}; call(r_70943, undefined, t158618, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t158616, NM(240), SITE(106482), t158617, uint32_t(1)); }); })}; invoke(t158614, NM(245), SITE(106483), t158615, uint32_t(2)); }); });
(void)({ const Value t158620 = P14_70942; ({ const Value t158621[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t158622[] = {K_70939, Value(0.5)}; call(G.shade6_2349, undefined, t158622, uint32_t(2)); })}; invoke(t158620, NM(82), SITE(106484), t158621, uint32_t(5)); }); });
(void)({ const Value t158623 = P14_70942; ({ const Value t158624[] = {TX(8110), Value(0.0), Value(4.4), Value(1.1), ({ const Value t158625 = K_70939; ({ const Value t158626[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t158625, NM(233), SITE(106485), t158626, uint32_t(2)); }); })}; invoke(t158623, NM(37), SITE(106486), t158624, uint32_t(5)); }); });
(void)({ const Value t158627 = P14_70942; ({ const Value t158628[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t158629[] = {K_70939, Value(0.3)}; call(G.pane3_2237, undefined, t158629, uint32_t(2)); })}; invoke(t158627, NM(82), SITE(106487), t158628, uint32_t(5)); }); });
(void)({ const Value t158630 = P14_70942; ({ const Value t158631[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t158632[] = {K_70939, Value(0.6)}; call(G.pane3_2237, undefined, t158632, uint32_t(2)); })}; invoke(t158630, NM(82), SITE(106488), t158631, uint32_t(5)); }); });
{ double e_70944 = 0.0;
for (; (e_70944 < 7.0); (e_70944 = (e_70944 + 1.0))) {
(void)({ const Value t158634 = P14_70942; ({ const Value t158635[] = {listed({listed({Value(((-15.0) + (Jmod(e_70944, 4.0) * 1.4))), Value((double(i32(e_70944) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_70944, 4.0) * 1.4))), Value((1.0 + double(i32(e_70944) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_70944, 4.0) * 1.4))), Value((1.0 + double(i32(e_70944) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_70944, 4.0) * 1.4))), Value((1.0 + double(i32(e_70944) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_70944, 4.0) * 1.4))), Value((double(i32(e_70944) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t158636 = T4_70941; ({ const Value t158637[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t158636, NM(240), SITE(106489), t158637, uint32_t(1)); }); })}; invoke(t158634, NM(481), SITE(106490), t158635, uint32_t(2)); }); });
} }
(void)({ const Value t158638 = P14_70942; ({ const Value t158639[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t158640 = T4_70941; ({ const Value t158641[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t158640, NM(240), SITE(106491), t158641, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_70941, NM(235), SITE(106492))))))}; invoke(t158638, NM(246), SITE(106493), t158639, uint32_t(3)); }); });
(void)({ const Value t158642[] = {K_70939, ({ const Value t158643[] = {K_70939, get(i_70940, NM(106), SITE(106494))}; call(G.day10_2141, undefined, t158643, uint32_t(2)); }), Value(function(w11507, "", 0, {K_70939, i_70940, P14_70942}, 2))}; call(G.show_2143, undefined, t158642, uint32_t(3)); });
return undefined;
}
// function 78528
Value w11530(const Call& c) { Globals& G = *now_; (void)c;   const double n3_71083 = num(c.fn->held_()[0]); const Value K_71077 = c.fn->held_()[1]; const Value q2_71078 = c.fn->held_()[2]; const double dir_71080 = num(c.fn->held_()[3]); const Value u_71081 = c.fn->held_()[4]; const Value T4_71079 = c.fn->held_()[5];   
{ double j_71089 = 0.0;
for (; (j_71089 < n3_71083); (j_71089 = (j_71089 + 1.0))) {
(void)({ const Value t158972 = K_71077; ({ const Value t158973[] = {TX(1155), ({ Value t158974 = get(q2_71078, NM(77), SITE(106743)); add(t158974, Value((dir_71080 * (num(u_71081) - (j_71089 * 3.0))))); }), ({ Value t158975 = get(q2_71078, NM(108), SITE(106744)); add(t158975, Value((Jmod(j_71089, 2.0) * 1.1))); }), made(SHAPE(1800), {Value(dir_71080), Value(({ double t158976 = (num(u_71081) * 1.6); (t158976 + j_71089); })), ({ Value t158977 = get(K_71077, NM(123), SITE(106745)); add(t158977, Value(j_71089)); }), ({ Value t158979 = listed({TX(8096), TX(7783), TX(8120)}); element(t158979, Jmod(double(i32(num(({ double t158978 = j_71089; add(Value(t158978), get(q2_71078, NM(110), SITE(106746))); }))) & i32(255.0)), 3.0)); }), TX(8097)})}; invoke(t158972, NM(946), SITE(106747), t158973, uint32_t(4)); }); });
} }
double X_71084 = (({ Value t158980 = get(q2_71078, NM(77), SITE(106748)); (num(t158980) - (dir_71080 * ((n3_71083 * 3.0) - num(u_71081)))); }) - (dir_71080 * 0.4));
(void)({ const Value t158981 = K_71077; ({ const Value t158982[] = {Value(X_71084), Value((num(get(q2_71078, NM(108), SITE(106749))) - 0.3)), ({ Obj* t158983 = object(4); copyInto(t158983, ({ const Value t158984 = K_71077; ({ const Value t158985[] = {get(q2_71078, NM(110), SITE(106750))}; invoke(t158984, NM(353), SITE(106751), t158985, uint32_t(1)); }); })); t158983->put(NM(114), Value(dir_71080)); t158983->put(NM(111), Value((num(u_71081) * 4.2))); t158983->put(NM(57), TX(934)); Value{t158983}; })}; invoke(t158981, NM(125), SITE(106752), t158982, uint32_t(3)); }); });
const Value t158987 = listOf(({ const Value t158986[] = {K_71077, Value(X_71084), Value((num(get(q2_71078, NM(108), SITE(106753))) - 0.3))}; call(G.foot4_2280, undefined, t158986, uint32_t(3)); })); Value x_71085 = element(t158987, 0.0); Value y_71086 = element(t158987, 1.0); Value m3_71087 = element(t158987, 2.0); Value P14_71088 = ({ const Value t158988[] = {K_71077, x_71085, y_71086, m3_71087, get(T4_71079, NM(239), SITE(106754)), Value(dir_71080)}; call(G.pen5_2238, undefined, t158988, uint32_t(6)); });
(void)({ const Value t158989 = P14_71088; ({ const Value t158990[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t158991 = T4_71079; ({ const Value t158992[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t158991, NM(161), SITE(106755), t158992, uint32_t(1)); }); })}; invoke(t158989, NM(245), SITE(106756), t158990, uint32_t(2)); }); });
return undefined;
}
// green2 78633
Value w11540(const Call& c) { Globals& G = *now_; (void)c;     Value d_71167 = c[0]; 
return (less(d_71167, Value(105.0), 0) ? Value(1.0) : (less(d_71167, Value(170.0), 0) ? Value((1.0 - num(({ const Value t159197[] = {d_71167, Value(105.0), Value(170.0)}; call(G.ease_223, undefined, t159197, uint32_t(3)); })))) : ({ const Value t159198[] = {d_71167, Value(322.0), Value(362.0)}; call(G.ease_223, undefined, t159198, uint32_t(3)); })));
}
// rgb6 78634
Value w11541(const Call& c) { (void)c;     Value a2_71168 = c[0]; Value b_71169 = c[1]; Value t_71170 = c[2]; 
return ({ const Value t159199 = a2_71168; ({ const Value t159200[] = {Value(function(w11542, "", 2, {b_71169, t_71170}, 2))}; invoke(t159199, NM(16), SITE(106900), t159200, uint32_t(1)); }); });
}
// capeGreen 78693
Value w11561(const Call& c) { Globals& G = *now_; (void)c;     Value d_71276 = c[0]; 
return Value(({ Value t159312 = ({ const Value t159310[] = {d_71276, Value(110.0), Value(165.0)}; call(G.ease_223, undefined, t159310, uint32_t(3)); }); (num(t159312) * (1.0 - num(({ const Value t159311[] = {d_71276, Value(285.0), Value(330.0)}; call(G.ease_223, undefined, t159311, uint32_t(3)); })))); }));
}
// species 79840
Value w11605(const Call& c) { (void)c;     Value r_71327 = c[0]; 
return (less(r_71327, Value(0.2), 0) ? listed({TX(8128), Value(1.2), Value(3.0)}) : (less(r_71327, Value(0.5), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : (less(r_71327, Value(0.72), 0) ? listed({TX(7997), Value(9.0), Value(16.0)}) : (less(r_71327, Value(0.84), 0) ? listed({TX(7987), Value(1.4), Value(3.0)}) : listed({TX(110), Value(0.6), Value(2.4)})))));
}
// table7 79962
Value w11615(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71349 = c[0]; Value x_71350 = c[1]; Value e_71351 = c[2]; 
const Value t159392 = S37_71349; needObject(t159392); Value P14_71352 = get(t159392, NM(633), SITE(106960)); Value mat5_71353 = get(t159392, NM(240), SITE(106961)); Value q2_71354 = ({ const Value t159393[] = {({ Value t159394 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t159394, Jmod(num(add(get(S37_71349, NM(110), SITE(106962)), e_71351)), 3.0)); })}; call(mat5_71353, undefined, t159393, uint32_t(1)); });
(void)({ const Value t159395 = P14_71352; ({ const Value t159396[] = {Value((num(x_71350) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_71354}; invoke(t159395, NM(82), SITE(106963), t159396, uint32_t(5)); }); });
(void)({ const Value t159397 = P14_71352; ({ const Value t159398[] = {listed({listed({listed({Value((num(x_71350) - 0.34)), Value(0.0)}), listed({Value((num(x_71350) - 0.34)), Value(0.42)})}), listed({listed({add(x_71350, Value(0.34)), Value(0.0)}), listed({add(x_71350, Value(0.34)), Value(0.42)})})}), q2_71354, Value(1.1)}; invoke(t159397, NM(246), SITE(106964), t159398, uint32_t(3)); }); });
if (truthy(get(S37_71349, NM(30), SITE(106965)))) {
{
(void)({ const Value t159399 = P14_71352; ({ const Value t159400[] = {Value((num(x_71350) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t159401[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_71353, undefined, t159401, uint32_t(1)); }), Value(false)}; invoke(t159399, NM(82), SITE(106966), t159400, uint32_t(6)); }); });
(void)({ const Value t159402 = P14_71352; ({ const Value t159403[] = {add(x_71350, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t159404[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_71353, undefined, t159404, uint32_t(1)); }), Value(false)}; invoke(t159402, NM(231), SITE(106967), t159403, uint32_t(5)); }); });
}
}
(void)({ const Value t159405[] = {S37_71349, Value((num(x_71350) - 0.72)), Value((num(e_71351) * 2.0)), made(SHAPE(187), {Value(1.0), TX(623)})}; call(G.sit_2414, undefined, t159405, uint32_t(4)); });
if (less(({ const Value t159406 = S37_71349; ({ const Value t159407[] = {add(Value(20.0), e_71351)}; invoke(t159406, NM(126), SITE(106968), t159407, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t159408[] = {S37_71349, add(x_71350, Value(0.72)), Value(((num(e_71351) * 2.0) + 1.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.sit_2414, undefined, t159408, uint32_t(4)); });
}
return undefined;
}
// reeflight 82229
Value w11799(const Call& c) { Globals& G = *now_; (void)c;     Value K_72180 = c[0]; Value i_72181 = c[1]; Value T4_72182 = c[2]; 
Value P14_72183 = ({ const Value t161391[] = {K_72180, i_72181, T4_72182}; call(G.float_2478, undefined, t161391, uint32_t(3)); }); Value q2_72184 = ({ const Value t161392 = T4_72182; ({ const Value t161393[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t161392, NM(240), SITE(108077), t161393, uint32_t(1)); }); }); const Value t161394 = K_72180; needObject(t161394); Value L3_72185 = get(t161394, NM(171), SITE(108078)); Value time_72186 = get(t161394, NM(123), SITE(108079));
(void)({ const Value t161395 = P14_72183; ({ const Value t161396[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_72184, Value(1.1)}; invoke(t161395, NM(246), SITE(108080), t161396, uint32_t(3)); }); });
(void)({ const Value t161397 = P14_72183; ({ const Value t161398[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t161399 = T4_72182; ({ const Value t161400[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t161399, NM(240), SITE(108081), t161400, uint32_t(1)); }); })}; invoke(t161397, NM(82), SITE(108082), t161398, uint32_t(5)); }); });
(void)({ const Value t161401 = P14_72183; ({ const Value t161402[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t161403 = K_72180; ({ const Value t161404[] = {({ const Value t161405 = K_72180; ({ const Value t161406[] = {({ const Value t161407 = L3_72185; ({ const Value t161408[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t161407, NM(267), SITE(108083), t161408, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L3_72185, NM(203), SITE(108084)))))}; invoke(t161405, NM(234), SITE(108085), t161406, uint32_t(3)); }); })}; invoke(t161403, NM(233), SITE(108086), t161404, uint32_t(1)); }); })}; invoke(t161401, NM(82), SITE(108087), t161402, uint32_t(5)); }); });
(void)({ const Value t161409 = P14_72183; ({ const Value t161410[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_72184}; invoke(t161409, NM(245), SITE(108088), t161410, uint32_t(2)); }); });
double a2_72187 = Jpow(Jmax(0.0, std::sin(num(({ double t161411 = (num(time_72186) * 0.9); add(Value(t161411), get(i_72181, NM(106), SITE(108089))); })))), 10.0);
(void)({ const Value t161412[] = {K_72180, ({ const Value t161413 = P14_72183; ({ const Value t161414[] = {Value(0.0)}; invoke(t161413, NM(83), SITE(108090), t161414, uint32_t(1)); }); }), ({ const Value t161415 = P14_72183; ({ const Value t161416[] = {Value(30.0)}; invoke(t161415, NM(241), SITE(108091), t161416, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_72187))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_72187)) * num(get(L3_72185, NM(203), SITE(108092)))))}; call(G.glow2_2239, undefined, t161412, uint32_t(6)); });
return undefined;
}
// canefire 85177
Value w12031(const Call& c) { Globals& G = *now_; (void)c;     Value K_73777 = c[0]; Value i_73778 = c[1]; Value T4_73779 = c[2]; 
Value P14_73780 = ({ const Value t166357[] = {K_73777, T4_73779}; call(G.P04_2540, undefined, t166357, uint32_t(2)); }); const Value t166358 = T4_73779; needObject(t166358); Value m3_73781 = get(t166358, NM(235), SITE(111012)); Value r_73782 = get(t166358, NM(126), SITE(111013)); double on13_73783 = ({ Value t166360 = ({ const Value t166359[] = {K_73777}; call(G.season2_2544, undefined, t166359, uint32_t(1)); }); (num(t166360) * (less(get(get(K_73777, NM(120), SITE(111014)), NM(103), SITE(111015)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t166361 = P14_73780; ({ const Value t166362[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t166363 = T4_73779; ({ const Value t166364[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t166363, NM(240), SITE(111016), t166364, uint32_t(1)); }); }), Value(false)}; invoke(t166361, NM(245), SITE(111017), t166362, uint32_t(3)); }); });
if ((on13_73783 < 0.1)) {
return undefined;
}
double n3_73784 = 26.0;
{ double e_73786 = 0.0;
for (; (e_73786 < n3_73784); (e_73786 = (e_73786 + 1.0))) {
{
double x_73787 = ({ double t166367 = ((-100.0) + (e_73786 * 8.0)); (t166367 + ((num(({ const Value t166366[] = {Value((e_73786 + 80.0))}; call(r_73782, undefined, t166366, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_73788 = (0.5 + (1.5 * num(({ const Value t166368[] = {Value((e_73786 + 120.0))}; call(r_73782, undefined, t166368, uint32_t(1)); })))); double lean5_73789 = (0.6 * std::sin(({ double t166369 = (num(get(K_73777, NM(123), SITE(111018))) * 2.1); (t166369 + (e_73786 * 2.3)); }))); double h4_73790 = ((({ double t166374 = (3.0 + (4.0 * num(({ const Value t166370[] = {Value(e_73786)}; call(r_73782, undefined, t166370, uint32_t(1)); })))); (t166374 + (2.4 * std::sin(({ double t166373 = ({ Value t166372 = get(K_73777, NM(123), SITE(111019)); (num(t166372) * (2.4 + (1.6 * num(({ const Value t166371[] = {Value((e_73786 + 60.0))}; call(r_73782, undefined, t166371, uint32_t(1)); }))))); }); (t166373 + (e_73786 * 1.7)); })))); }) * g_73788) * on13_73783);
(void)({ const Value t166375 = P14_73780; ({ const Value t166376[] = {listed({listed({Value((x_73787 - (3.4 * g_73788))), Value(1.0)}), listed({Value((x_73787 - (1.8 * g_73788))), Value(((h4_73790 * 0.45) + 1.0))}), listed({Value(((x_73787 + lean5_73789) - 0.8)), Value(((h4_73790 * 0.7) + 1.0))}), listed({Value((x_73787 + lean5_73789)), Value((h4_73790 + 1.0))}), listed({Value((x_73787 + (0.9 * g_73788))), Value(((h4_73790 * 0.55) + 1.0))}), listed({Value((x_73787 + (1.9 * g_73788))), Value(((h4_73790 * 0.72) + 1.0))}), listed({Value((x_73787 + (3.4 * g_73788))), Value(1.0)})}), ({ const Value t166377 = K_73777; ({ const Value t166378[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t166379[] = {Value((e_73786 + 40.0))}; call(r_73782, undefined, t166379, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t166377, NM(233), SITE(111020), t166378, uint32_t(2)); }); }), Value(false)}; invoke(t166375, NM(245), SITE(111021), t166376, uint32_t(3)); }); });
}
} }
(void)({ const Value t166380[] = {K_73777, ({ const Value t166381 = P14_73780; ({ const Value t166382[] = {Value(0.0)}; invoke(t166381, NM(83), SITE(111022), t166382, uint32_t(1)); }); }), ({ const Value t166383 = P14_73780; ({ const Value t166384[] = {Value(4.0)}; invoke(t166383, NM(241), SITE(111023), t166384, uint32_t(1)); }); }), Value((90.0 * num(m3_73781))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_73777, NM(171), SITE(111024)), NM(203), SITE(111025))))) * on13_73783))}; call(G.glow2_2239, undefined, t166380, uint32_t(6)); });
Value far7_73785 = ({ const Value t166387 = ({ const Value t166385[] = {Value(((-num(({ const Value t166386 = get(get(K_73777, NM(120), SITE(111026)), NM(273), SITE(111027)); truthy(t166386) ? t166386 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_220, undefined, t166385, uint32_t(3)); }); truthy(t166387) ? t166387 : Value(90.0); });
{ double e_73791 = 0.0;
for (; (e_73791 < 60.0); (e_73791 = (e_73791 + 1.0))) {
{
const Value t166391 = listOf(({ Value t166389 = get(K_73777, NM(123), SITE(111028)); double t166390 = e_73791; f59(t166389, Value(0.012), Value(t166390), get(i_73778, NM(106), SITE(111029))); })); Value u_73792 = element(t166391, 0.0); Value f3_73793 = element(t166391, 1.0); double x_73794 = ({ double t166394 = ({ double t166393 = (num(({ const Value t166392[] = {Value(1.0)}; call(f3_73793, undefined, t166392, uint32_t(1)); })) - 0.5); (t166393 * (150.0 - (60.0 * num(u_73792)))); }); (t166394 + ((num(u_73792) * num(u_73792)) * num(far7_73785))); }); double y_73795 = (3.0 + (Jpow(num(u_73792), 0.85) * 230.0));
(void)({ Value t166406 = get(K_73777, NM(128), SITE(111030)); Value t166407 = ({ const Value t166395 = P14_73780; ({ const Value t166396[] = {Value(x_73794)}; invoke(t166395, NM(83), SITE(111031), t166396, uint32_t(1)); }); }); Value t166408 = ({ const Value t166397 = P14_73780; ({ const Value t166398[] = {Value(y_73795)}; invoke(t166397, NM(241), SITE(111032), t166398, uint32_t(1)); }); }); double t166409 = (({ double t166400 = (14.0 + (6.0 * num(({ const Value t166399[] = {Value(2.0)}; call(f3_73793, undefined, t166399, uint32_t(1)); })))); (t166400 + (44.0 * num(u_73792))); }) * num(m3_73781)); Value t166410 = ({ const Value t166401 = K_73777; ({ const Value t166402[] = {({ const Value t166403 = get(K_73777, NM(171), SITE(111033)); ({ const Value t166404[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t166403, NM(267), SITE(111034), t166404, uint32_t(1)); }); }), get(get(K_73777, NM(171), SITE(111035)), NM(274), SITE(111036)), Value((0.25 + (0.55 * num(u_73792))))}; invoke(t166401, NM(234), SITE(111037), t166402, uint32_t(3)); }); }); double t166411 = ({ double t166405 = ((0.34 * on13_73783) * Jpow((1.0 - num(u_73792)), 1.2)); (t166405 * Jmin(1.0, (num(u_73792) * 14.0))); }); f66(t166406, t166407, t166408, t166409, t166410, Value(t166411), Value(e_73791)); });
}
} }
return undefined;
}
// carriage 85687
Value w12085(const Call& c) { Globals& G = *now_; (void)c;     Value K_74145 = c[0]; Value q2_74146 = c[1]; Value T4_74147 = c[2]; 
double dir_74148 = (less(({ const Value t167557 = T4_74147; ({ const Value t167558[] = {Value(1.0)}; invoke(t167557, NM(126), SITE(111669), t167558, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167560 = listOf(({ const Value t167559[] = {K_74145, T4_74147, Value(1.5), Value(36.0)}; call(G.pace3_2583, undefined, t167559, uint32_t(4)); })); Value u_74149 = element(t167560, 0.0); Value a2_74150 = element(t167560, 1.0); Value f3_74151 = get(T4_74147, NM(161), SITE(111670));
(void)({ const Value t167561[] = {K_74145, a2_74150, Value(function(w12086, "", 0, {q2_74146, Value(dir_74148), u_74149, K_74145, T4_74147, f3_74151}, 2))}; call(G.faded2_2584, undefined, t167561, uint32_t(3)); });
return undefined;
}
// locksNear 87167
Value w12208(const Call& c) { Globals& G = *now_; (void)c;     Value w_74520 = c[0]; Value a2_74521 = c[1]; Value b_74522 = c[2]; 
Value out10_74523 = Value(array());
Value was_74524 = null;
for (Walk t168316(listed({a2_74521, Value((num(add(a2_74521, b_74522)) / 2.0)), b_74522})); t168316.next();) { Value s2_74525 = t168316.now();
{
Value l_74526 = ({ const Value t168317[] = {w_74520, s2_74525}; call(G.spot2_2644, undefined, t168317, uint32_t(2)); });
if (truthy(({ const Value t168318 = l_74526; !truthy(t168318) ? t168318 : Value(!equal(l_74526, was_74524)); }))) {
{
for (Walk t168319(l_74526); t168319.next();) { Value q2_74527 = t168319.now();
if (((less(get(q2_74527, NM(96), SITE(112140)), a2_74521, 1) && less(get(q2_74527, NM(95), SITE(112141)), b_74522, 0)) && !truthy(({ const Value t168320 = out10_74523; ({ const Value t168321[] = {q2_74527}; invoke(t168320, NM(277), SITE(112142), t168321, uint32_t(1)); }); })))) {
(void)({ const Value t168322 = out10_74523; ({ const Value t168323[] = {q2_74527}; invoke(t168322, NM(2), SITE(112143), t168323, uint32_t(1)); }); });
}
}
}
}
(void)(was_74524 = l_74526);
}
}
return out10_74523;
}
// function 88039
Value w12302(const Call& c) { (void)c;   const Value k_74984 = c.fn->held_()[0];  Value v_74985 = c[0]; 
return Value(((num(v_74985) * num(k_74984)) + 14.0));
}
// r 88078
Value f12310(Value i_75031, Value sd_75022) { Globals& G = *now_; 
return ({ const Value t169221[] = {sd_75022, Value(60.0), i_75031}; call(G.hash_224, undefined, t169221, uint32_t(3)); });
}
// function 88902
Value w12410(const Call& c) { (void)c;   const Value d_75448 = c.fn->held_()[0]; const Value w_75447 = c.fn->held_()[1];   

return made(SHAPE(1867), {d_75448, add(TX(5765), get(d_75448, NM(106), SITE(113197))), get(d_75448, NM(106), SITE(113198)), TX(1410), Value(function(w12412, "a", 1, {d_75448}, 2)), Value(function(w12413, "b", 1, {d_75448}, 2)), Value(function(w12414, "ground", 1, {w_75447, d_75448}, 2)), Value(function(w12415, "may", 2, {d_75448}, 2))});
}
// KIOSK 89295
Value w12424(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75476 = c[0]; Value w_75477 = c[1]; Value h4_75478 = c[2]; Value sd_75479 = c[3]; 
Value q2_75480 = ({ Value t170248 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t170248, Jmod(num(sd_75479), 3.0)); });
(void)({ const Value t170249 = B12_75476; ({ const Value t170250[] = {Value(((-num(w_75477)) / 2.0)), Value(0.0), w_75477, Value(1.1), q2_75480}; invoke(t170249, NM(82), SITE(113234), t170250, uint32_t(5)); }); });
(void)({ const Value t170251 = B12_75476; ({ const Value t170252[] = {Value((((-num(w_75477)) / 2.0) + 0.1)), Value(1.1), Value((num(w_75477) - 0.2)), Value(1.2), ({ const Value t170253 = B12_75476; ({ const Value t170254[] = {G.WARM18_2680, Value(0.95), Value(0.4)}; invoke(t170253, NM(101), SITE(113235), t170254, uint32_t(3)); }); }), Value(0.5)}; invoke(t170251, NM(82), SITE(113236), t170252, uint32_t(6)); }); });
(void)({ const Value t170255 = B12_75476; ({ const Value t170256[] = {listed({listed({Value((((-num(w_75477)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_75477)) / 2.0)), Value(2.9)}), listed({Value((num(w_75477) / 2.0)), Value(2.9)}), listed({Value(((num(w_75477) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2687, 2.0)}; invoke(t170255, NM(245), SITE(113237), t170256, uint32_t(2)); }); });
{ double i_75481 = 0.0;
for (; (i_75481 < 6.0); (i_75481 = (i_75481 + 1.0))) {
(void)({ const Value t170258 = B12_75476; ({ const Value t170259[] = {Value(({ double t170261 = (((-num(w_75477)) / 2.0) + 0.4); (t170261 + (({ double t170260 = i_75481; (t170260 * (num(w_75477) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t170262 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t170262, double(i32(num(add(Value(i_75481), sd_75479))) & i32(3.0))); })}; invoke(t170258, NM(231), SITE(113238), t170259, uint32_t(4)); }); });
} }
(void)({ const Value t170263 = B12_75476; ({ const Value t170264[] = {({ Value t170265 = listed({TX(7190), TX(8501), TX(6714)}); element(t170265, Jmod(num(sd_75479), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B12_75476, NM(115), SITE(113239))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t170263, NM(37), SITE(113240), t170264, uint32_t(5)); }); });
return undefined;
}
// nextAir 91348
Value w12502(const Call& c) { (void)c;     Value K_75735 = c[0]; Value q2_75736 = c[1]; 
return ({ const Value t170832 = q2_75736; Value t170831 = get(t170832, NM(494), SITE(113560)); if (t170831.none()) { t170831 = ({ const Value t170833 = Value(function(w12503, "", 0, {q2_75736, K_75735}, 2)); call(t170833, undefined, nullptr, uint32_t(0)); }); set(t170832, NM(494), t170831, SITE(113561)); } t170831; });
}
// function 93122
Value w12618(const Call& c) { (void)c;     Value __76371 = c[0]; Value e_76372 = c[1]; 
return Value((Jmod(num(e_76372), 2.0) == 0.0));
}
// luggage 93499
Value w12650(const Call& c) { Globals& G = *now_; (void)c;     Value K_76635 = c[0]; Value q2_76636 = c[1]; Value T4_76637 = c[2]; 
const Value t173328 = listOf(({ const Value t173324[] = {({ Value t173327 = get(K_76635, NM(123), SITE(115070)); add(t173327, Value((90.0 * num(({ const Value t173325 = q2_76636; ({ const Value t173326[] = {Value(1.0)}; invoke(t173325, NM(126), SITE(115071), t173326, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_2900, undefined, t173324, uint32_t(3)); })); Value u_76638 = element(t173328, 0.0); Value dir_76639 = element(t173328, 1.0); Value X_76640 = add(get(q2_76636, NM(77), SITE(115072)), u_76638); Value x_76641 = ({ const Value t173329 = K_76635; ({ const Value t173330[] = {X_76640, get(q2_76636, NM(108), SITE(115073))}; invoke(t173329, NM(296), SITE(115074), t173330, uint32_t(2)); }); }); Value y_76642 = add(({ const Value t173331 = K_76635; ({ const Value t173332[] = {({ const Value t173333 = get(K_76635, NM(119), SITE(115075)); ({ const Value t173334[] = {X_76640}; invoke(t173333, NM(40), SITE(115076), t173334, uint32_t(1)); }); }), get(q2_76636, NM(108), SITE(115077))}; invoke(t173331, NM(297), SITE(115078), t173332, uint32_t(2)); }); }), Value(1.0)); Value P14_76643 = ({ const Value t173335[] = {K_76635, x_76641, y_76642, get(T4_76637, NM(235), SITE(115079)), get(T4_76637, NM(239), SITE(115080)), dir_76639}; call(G.pen5_2238, undefined, t173335, uint32_t(6)); }); Value f3_76644 = get(T4_76637, NM(161), SITE(115081));
(void)({ const double t173336 = 0.9; set(get(K_76635, NM(128), SITE(115082)), NM(162), Value(t173336), SITE(115083)); t173336; });
(void)({ const Value t173337 = T4_76637; ({ const Value t173338[] = {x_76641, y_76642, Value(1.6)}; invoke(t173337, NM(315), SITE(115084), t173338, uint32_t(3)); }); });
{ double e_76645 = 0.0;
for (; (e_76645 < 3.0); (e_76645 = (e_76645 + 1.0))) {
{
double a2_76646 = ((-e_76645) * 1.7);
(void)({ const Value t173340 = P14_76643; ({ const Value t173341[] = {Value((a2_76646 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t173342[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_76644, undefined, t173342, uint32_t(1)); })}; invoke(t173340, NM(82), SITE(115085), t173341, uint32_t(5)); }); });
(void)({ const Value t173343 = P14_76643; ({ const Value t173344[] = {Value((a2_76646 - 0.4)), Value(0.18), Value(0.16), ({ const Value t173345[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_76644, undefined, t173345, uint32_t(1)); }), Value(true)}; invoke(t173343, NM(231), SITE(115086), t173344, uint32_t(5)); }); });
(void)({ const Value t173346 = P14_76643; ({ const Value t173347[] = {Value((a2_76646 + 0.4)), Value(0.18), Value(0.16), ({ const Value t173348[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_76644, undefined, t173348, uint32_t(1)); }), Value(true)}; invoke(t173346, NM(231), SITE(115087), t173347, uint32_t(5)); }); });
(void)({ const Value t173349 = P14_76643; ({ const Value t173350[] = {Value((a2_76646 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t173351[] = {({ Value t173353 = G.HUE2_2906; element(t173353, double(i32(num(({ Value t173352 = get(q2_76636, NM(110), SITE(115088)); add(t173352, Value(e_76645)); }))) & i32(3.0))); })}; call(f3_76644, undefined, t173351, uint32_t(1)); })}; invoke(t173349, NM(82), SITE(115089), t173350, uint32_t(5)); }); });
(void)({ const Value t173354 = P14_76643; ({ const Value t173355[] = {Value((a2_76646 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t173356[] = {({ Value t173358 = G.HUE2_2906; element(t173358, double(i32(num(add(({ Value t173357 = get(q2_76636, NM(110), SITE(115090)); add(t173357, Value(e_76645)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_76644, undefined, t173356, uint32_t(1)); })}; invoke(t173354, NM(82), SITE(115091), t173355, uint32_t(5)); }); });
}
} }
(void)({ const Value t173359[] = {K_76635, add(X_76640, Value((num(dir_76639) * 1.7))), get(q2_76636, NM(108), SITE(115092)), made(SHAPE(1896), {dir_76639, Value((num(u_76638) * 4.6)), Value(((num(get(q2_76636, NM(110), SITE(115093))) * 7.0) + 3.0))})}; call(G.who_2907, undefined, t173359, uint32_t(4)); });
return undefined;
}
// S12 93662
Value w12663(const Call& c) { (void)c;     Value u_76681 = c[0]; 
return Value(({ double t173424 = (num(u_76681) * num(u_76681)); (t173424 * (3.0 - (2.0 * num(u_76681)))); }));
}
// chigi 94111
Value w12719(const Call& c) { (void)c;     Value K_76915 = c[0]; Value P14_76916 = c[1]; Value x_76917 = c[2]; Value R3_76918 = c[3]; Value y_76919 = c[4]; Value col_76920 = c[5]; Value t173820 = c[6]; if (t173820.undef()) t173820 = Value(1.0); Value k_76921 = t173820; 
(void)({ const Value t173821 = P14_76916; ({ const Value t173822[] = {({ const Value t173823 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t173824[] = {Value(function(w12720, "", 1, {x_76917, R3_76918, k_76921, y_76919}, 2))}; invoke(t173823, NM(472), SITE(115312), t173824, uint32_t(1)); }); }), col_76920, Value(Jmax(1.0, ({ double t173825 = (0.16 * num(k_76921)); (t173825 * num(get(P14_76916, NM(235), SITE(115313)))); })))}; invoke(t173821, NM(246), SITE(115314), t173822, uint32_t(3)); }); });
double n3_76922 = 5.0;
{ double i_76924 = 0.0;
for (; (i_76924 < n3_76922); (i_76924 = (i_76924 + 1.0))) {
(void)({ const Value t173827 = P14_76916; ({ const Value t173828[] = {Value(({ Value t173829 = add(x_76917, Value((((i_76924 - ((n3_76922 - 1.0) / 2.0)) * num(R3_76918)) * 0.34))); (num(t173829) - (0.3 * num(k_76921))); })), add(y_76919, Value(0.22)), Value((0.6 * num(k_76921))), Value((0.28 * num(k_76921))), col_76920, Value(less(get(P14_76916, NM(235), SITE(115315)), Value(8.0), 1))}; invoke(t173827, NM(82), SITE(115316), t173828, uint32_t(6)); }); });
} }
return undefined;
}
// y 94833
Value f12776(Value q2_77250, Value P14_77229, Value hz_77244, double k_77243) { 
Value Y_77251 = ({ const Value t174393 = P14_77229; ({ const Value t174394[] = {q2_77250}; invoke(t174393, NM(241), SITE(115557), t174394, uint32_t(1)); }); });
return listed({Y_77251, add(hz_77244, Value(((num(Y_77251) - num(hz_77244)) * k_77243)))});
}
// nightly 94924
Value w12784(const Call& c) { Globals& G = *now_; (void)c;     Value K_77309 = c[0]; Value x_77310 = c[1]; Value y_77311 = c[2]; Value w_77312 = c[3]; Value h4_77313 = c[4]; Value cw_77314 = c[5]; Value ch2_77315 = c[6]; Value seed2_77316 = c[7]; Value t174496 = c[8]; if (t174496.undef()) t174496 = Value(1.0); Value al_77317 = t174496; 
double n3_77318 = (num(({ const Value t174497[] = {K_77309}; call(G.eve3_2962, undefined, t174497, uint32_t(1)); })) * num(al_77317));
if ((((n3_77318 < 0.03) || less(w_77312, Value(1.0), 0)) || less(h4_77313, Value(1.0), 0))) {
return undefined;
}
double u_77319 = ((double(i32((num(({ const Value t174498[] = {seed2_77316, Value(71.0)}; call(G.hash_224, undefined, t174498, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_77320 = ((double(i32((num(({ const Value t174499[] = {seed2_77316, Value(72.0)}; call(G.hash_224, undefined, t174499, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_77323 = (num(cw_77314) * 2.2); double px3_77324 = ((want_77323 > 10.0) ? 14.0 : ((want_77323 > 5.0) ? 7.0 : 4.0)); Value t_77325 = ({ const Value t174500[] = {K_77309, Value(px3_77324), Value(f12786(({ double t174502 = (0.45 * num(({ const Value t174501[] = {K_77309}; call(G.eve3_2962, undefined, t174501, uint32_t(1)); }))); Jmax(t174502, num(f12785(u_77319, 0.75, K_77309))); }))), Value(f12786((num(f12785(v_77320, 0.35, K_77309)) * 0.95))), Value(((u_77319 < 0.5) ? f12786((num(f12785(v_77320, 0.55, K_77309)) * 0.8)) : 0.0))}; call(G.nightTex_3030, undefined, t174500, uint32_t(5)); });
if (!truthy(t_77325)) {
return undefined;
}
const Value t174503 = K_77309; needObject(t174503); Value c2_77326 = get(t174503, NM(128), SITE(115613)); double sx_77327 = (num(cw_77314) / px3_77324); double sy_77328 = (num(ch2_77315) / px3_77324); double ox_77329 = (num(({ const Value t174504[] = {Value((num(seed2_77316) * 5.0)), Value(16.0)}; call(G.mod2_3016, undefined, t174504, uint32_t(2)); })) * px3_77324); double oy_77330 = (num(({ const Value t174505[] = {Value((num(seed2_77316) * 11.0)), Value(32.0)}; call(G.mod2_3016, undefined, t174505, uint32_t(2)); })) * px3_77324);
(void)({ const Value t174506 = c2_77326; invoke(t174506, NM(31), SITE(115614), nullptr, uint32_t(0)); });
(void)({ const Value t174507 = c2_77326; const Value t174509 = get(t174507, NM(45), SITE(115615)); const double t174510 = (num(t174509) * n3_77318); set(t174507, NM(45), Value(t174510), SITE(115616)); t174510; });
(void)({ const Value t174511 = c2_77326; ({ const Value t174512[] = {x_77310, y_77311}; invoke(t174511, NM(180), SITE(115617), t174512, uint32_t(2)); }); });
(void)({ const Value t174513 = c2_77326; ({ const Value t174514[] = {Value(sx_77327), Value(sy_77328)}; invoke(t174513, NM(155), SITE(115618), t174514, uint32_t(2)); }); });
(void)({ const Value t174515 = c2_77326; ({ const Value t174516[] = {Value((-ox_77329)), Value((-oy_77330))}; invoke(t174515, NM(180), SITE(115619), t174516, uint32_t(2)); }); });
(void)({ const Value t174517 = t_77325; set(c2_77326, NM(25), t174517, SITE(115620)); t174517; });
(void)({ const Value t174518 = c2_77326; ({ const Value t174519[] = {Value(ox_77329), Value(oy_77330), Value((num(w_77312) / sx_77327)), Value((num(h4_77313) / sy_77328))}; invoke(t174518, NM(44), SITE(115621), t174519, uint32_t(4)); }); });
(void)({ const Value t174520 = c2_77326; invoke(t174520, NM(38), SITE(115622), nullptr, uint32_t(0)); });
return undefined;
}
// pencil 95282
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value l_77345 = restArgs(c, 0); 
return ({ Arr* t174538 = array(3); t174538->push(TX(4630)); t174538->push(G.pencil__6484); spread(t174538, l_77345); const Value t174538r = call(G.whole_3020, undefined, t174538->a, uint32_t(t174538->n)); keep(t174538); t174538r; });
}
// lot2 96315
Value w12830(const Call& c) { Globals& G = *now_; (void)c;     Value K_77502 = c[0]; Value i_77503 = c[1]; Value x02_77504 = c[2]; Value x12_77505 = c[3]; Value z0_77506 = c[4]; Value z1_77507 = c[5]; Value q2_77508 = c[6]; 
const Value t174766 = K_77502; needObject(t174766); Value c2_77509 = get(t174766, NM(128), SITE(115721)); double n3_77510 = 10.0;
(void)({ const Value t174767 = c2_77509; invoke(t174767, NM(159), SITE(115722), nullptr, uint32_t(0)); });
{ double e_77515 = 0.0;
for (; (e_77515 <= n3_77510); (e_77515 = (e_77515 + 1.0))) {
(void)({ const Value t174769 = c2_77509; const Value t174770 = element(t174769, (truthy(e_77515) ? TX(102) : TX(103))); ({ Arr* t174771 = array(1); spread(t174771, f12831(e_77515, z0_77506, i_77503, x02_77504, x12_77505, n3_77510, K_77502)); const Value t174771r = call(t174770, t174769, t174771->a, uint32_t(t174771->n)); keep(t174771); t174771r; }); });
} }
{ double e_77516 = n3_77510;
for (; (e_77516 >= 0.0); (e_77516 = (e_77516 - 1.0))) {
(void)({ const Value t174773 = c2_77509; ({ Arr* t174774 = array(1); spread(t174774, f12831(e_77516, z1_77507, i_77503, x02_77504, x12_77505, n3_77510, K_77502)); const Value t174774r = invoke(t174773, NM(165), SITE(115723), t174774->a, uint32_t(t174774->n)); keep(t174774); t174774r; }); });
} }
(void)({ const Value t174775 = c2_77509; invoke(t174775, NM(164), SITE(115724), nullptr, uint32_t(0)); });
(void)({ const Value t174779 = ({ const Value t174777 = ({ const Value t174776[] = {K_77502}; call(G.near6_2235, undefined, t174776, uint32_t(1)); }); ({ const Value t174778[] = {q2_77508}; call(t174777, undefined, t174778, uint32_t(1)); }); }); set(c2_77509, NM(25), t174779, SITE(115725)); t174779; });
(void)({ const Value t174780 = c2_77509; invoke(t174780, NM(161), SITE(115726), nullptr, uint32_t(0)); });
return undefined;
}
// limitOf 98192
Value w12953(const Call& c) { (void)c;     Value K_78411 = c[0]; Value X_78412 = c[1]; 
Value w_78413 = get(K_78411, NM(119), SITE(116999)); Value t_78414 = ({ const Value t177234 = w_78413; ({ const Value t177235[] = {X_78412}; invoke(t177234, NM(87), SITE(117000), t177235, uint32_t(1)); }); }); Value R3_78415 = get(t_78414, NM(90), SITE(117001));
return ({ const Value t177239 = get(R3_78415, NM(468), SITE(117002)); truthy(t177239) ? t177239 : (truthy(get(R3_78415, NM(99), SITE(117013))) ? get(get(get(w_78413, NM(78), SITE(117003)), NM(468), SITE(117004)), NM(99), SITE(117005)) : (equal(({ Value t177237; t177237 = ({ const Value t177238 = get(R3_78415, NM(412), SITE(117012)); if (t177238.none()) goto L177236; element(t177238, 0.0); }); L177236: t177237; }), TX(174)) ? get(get(get(w_78413, NM(78), SITE(117006)), NM(468), SITE(117007)), NM(469), SITE(117008)) : get(get(get(w_78413, NM(78), SITE(117009)), NM(468), SITE(117010)), NM(471), SITE(117011)))); });
}
// crows 98514
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value K_78626 = c[0]; Value q2_78627 = c[1]; Value T4_78628 = c[2]; 
Value P14_78629 = ({ const Value t177919[] = {K_78626, T4_78628}; call(G.at7_3108, undefined, t177919, uint32_t(2)); }); double n3_78630 = (3.0 + double(i32((num(({ const Value t177920 = T4_78628; ({ const Value t177921[] = {Value(1.0)}; invoke(t177920, NM(126), SITE(117392), t177921, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_78631 = ({ const Value t177923 = ({ const Value t177922[] = {K_78626}; call(G.near6_2235, undefined, t177922, uint32_t(1)); }); ({ const Value t177924[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t177923, undefined, t177924, uint32_t(1)); }); });
{ double e_78632 = 0.0;
for (; (e_78632 < n3_78630); (e_78632 = (e_78632 + 1.0))) {
{
Value u_78633 = ({ double t177927 = (num(get(K_78626, NM(123), SITE(117393))) * 0.13); add(Value(t177927), ({ const Value t177926[] = {get(q2_78627, NM(110), SITE(117394)), Value(e_78632)}; call(G.hash_224, undefined, t177926, uint32_t(2)); })); }); double hop2_78634 = (Jpow(Jmax(0.0, std::sin(((num(u_78633) * G.TAU53_2941) * 3.0))), 8.0) * 0.16);
(void)({ const Value t177928[] = {P14_78629, Value((((num(({ const Value t177929[] = {get(q2_78627, NM(110), SITE(117395)), Value(e_78632), Value(2.0)}; call(G.hash_224, undefined, t177929, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_78633))))), Value((less(({ const Value t177930[] = {get(q2_78627, NM(110), SITE(117396)), Value(e_78632), Value(3.0)}; call(G.hash_224, undefined, t177930, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_78631, Value(hop2_78634)}; call(G.crowBird_3123, undefined, t177928, uint32_t(5)); });
}
} }
return undefined;
}
// walkers 98582
Value w12995(const Call& c) { Globals& G = *now_; (void)c;     Value K_78681 = c[0]; Value q2_78682 = c[1]; Value T4_78683 = c[2]; 
double n3_78684 = (2.0 + double(i32((num(({ const Value t178072 = T4_78683; ({ const Value t178073[] = {Value(3.0)}; invoke(t178072, NM(126), SITE(117486), t178073, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_78685 = 0.0;
for (; (j_78685 < n3_78684); (j_78685 = (j_78685 + 1.0))) {
{
double s2_78686 = ({ double t178075 = (num(get(q2_78682, NM(110), SITE(117487))) * 5.0); (t178075 + j_78685); }); double dir_78687 = (less(({ const Value t178076[] = {Value(s2_78686), Value(1.0)}; call(G.hash_224, undefined, t178076, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t178080 = listOf(({ const Value t178077[] = {get(K_78681, NM(123), SITE(117488)), Value((0.95 + (0.35 * num(({ const Value t178078[] = {Value(s2_78686), Value(2.0)}; call(G.hash_224, undefined, t178078, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t178079[] = {Value(s2_78686), Value(3.0)}; call(G.hash_224, undefined, t178079, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3013, undefined, t178077, uint32_t(5)); })); Value u_78688 = element(t178080, 0.0); Value a2_78689 = element(t178080, 1.0); Value g_78690 = get(get(K_78681, NM(128), SITE(117489)), NM(45), SITE(117490));
if (less(a2_78689, Value(0.02), 0)) {
continue;
}
(void)({ Value t178082 = get(K_78681, NM(128), SITE(117491)); ({ const double t178081 = (num(g_78690) * num(a2_78689)); set(t178082, NM(45), Value(t178081), SITE(117492)); t178081; }); });
(void)({ const Value t178083 = K_78681; ({ const Value t178084[] = {({ Value t178085 = get(q2_78682, NM(77), SITE(117493)); add(t178085, Value((dir_78687 * num(u_78688)))); }), Value((num(({ Value t178087 = get(q2_78682, NM(108), SITE(117494)); add(t178087, Value((0.5 * num(({ const Value t178086[] = {Value(s2_78686), Value(4.0)}; call(G.hash_224, undefined, t178086, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t178088 = object(4); copyInto(t178088, ({ const Value t178089 = K_78681; ({ const Value t178090[] = {Value(s2_78686)}; invoke(t178089, NM(353), SITE(117495), t178090, uint32_t(1)); }); })); t178088->put(NM(114), Value(dir_78687)); t178088->put(NM(111), ({ const Value t178091[] = {u_78688}; call(G.step3_3113, undefined, t178091, uint32_t(1)); })); t178088->put(NM(57), element(listed({({ 0.0; undefined; }), TX(72), ({ 0.0; undefined; }), TX(623)}), double(i32(s2_78686) & i32(3.0)))); Value{t178088}; })}; invoke(t178083, NM(125), SITE(117496), t178084, uint32_t(3)); }); });
(void)({ const Value t178092 = g_78690; set(get(K_78681, NM(128), SITE(117497)), NM(45), t178092, SITE(117498)); t178092; });
}
} }
return undefined;
}
// mat5 99364
Value f13078(Value q2_79212, Value K_79200, Value T4_79203) { 
return ({ const Value t179648 = K_79200; ({ const Value t179649[] = {({ const Value t179650 = T4_79203; ({ const Value t179651[] = {q2_79212}; invoke(t179650, NM(633), SITE(118378), t179651, uint32_t(1)); }); })}; invoke(t179648, NM(233), SITE(118379), t179649, uint32_t(1)); }); });
}
// eve4 99602
Value w13094(const Call& c) { (void)c;     Value e_79254 = c[0]; 
return Value(less(get(e_79254, NM(203), SITE(118410)), Value(0.3), 1));
}
// function 99755
Value w13122(const Call& c) { (void)c;     Value q2_79375 = c[0]; 
return Value(!equal(element(q2_79375, 0.0), TX(8710)));
}
// paint_ 100536
Value w13163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_79494 = c[0]; Value draw4_79495 = c[1]; 
Box* run__79508 = box();
Value c2_79496 = get(self, NM(91), SITE(118621)); double W8_79497 = 512.0; double H6_79498 = 384.0;
Box* m3_79499 = box(get(at14_79494, NM(235), SITE(118622))); Value box10_79500 = null; double up6_79501 = 0.82;
Box* notes_79502 = box(null); Box* tone3_79503 = box(null); Box* hue3_79504 = box(null); Box* leaf4_79505 = box(null); Box* plumes_79506 = box(null);
Value run9_79507 = Value(function(w13164, "run9", 0, {at14_79494, Value(reinterpret_cast<uint64_t>(run__79508), 0), Value(reinterpret_cast<uint64_t>(plumes_79506), 0)}, 2)); run__79508->v = Value(function(w13167, "run_", 7, {at14_79494, Value(reinterpret_cast<uint64_t>(leaf4_79505), 0), Value(reinterpret_cast<uint64_t>(hue3_79504), 0), Value(reinterpret_cast<uint64_t>(tone3_79503), 0), draw4_79495, Value(reinterpret_cast<uint64_t>(notes_79502), 0), self}, 2));
if (truthy(get(at14_79494, NM(82), SITE(118623)))) {
{
(void)(box10_79500 = get(get(at14_79494, NM(82), SITE(118624)), NM(96), SITE(118625)));
(void)(m3_79499->v = get(get(at14_79494, NM(82), SITE(118626)), NM(235), SITE(118627)));
}
} else {
if (truthy(get(at14_79494, NM(177), SITE(118628)))) {
{
const Value t180058 = listOf(get(at14_79494, NM(177), SITE(118629))); Value a2_79571 = element(t180058, 0.0); Value b_79572 = element(t180058, 1.0); Value q2_79573 = element(t180058, 2.0);
(void)(m3_79499->v = q2_79573);
(void)(box10_79500 = ({ const Value t180061 = listed({Value(((W8_79497 / 2.0) - ({ double t180059 = (num(a2_79571) / 2.0); (t180059 * num(m3_79499->v)); }))), Value(((H6_79498 * up6_79501) - (num(b_79572) * num(m3_79499->v)))), Value(((W8_79497 / 2.0) + ({ double t180060 = (num(a2_79571) / 2.0); (t180060 * num(m3_79499->v)); }))), Value(((H6_79498 * up6_79501) + (5.0 * num(m3_79499->v))))}); ({ const Value t180062[] = {get(global(NM(14), SITE(118630)), NM(15), SITE(118631))}; invoke(t180061, NM(16), SITE(118632), t180062, uint32_t(1)); }); }));
}
} else {
{ double i_79574 = 0.0;
for (; (i_79574 < 4.0); (i_79574 = (i_79574 + 1.0))) {
{
(void)({ const Value t180064 = self; ({ const Value t180065[] = {Value(true)}; invoke(t180064, NM(290), SITE(118633), t180065, uint32_t(1)); }); });
{ Finally fin_180066([&] {
(void)({ const Value t180067 = self; ({ const Value t180068[] = {Value(false)}; invoke(t180067, NM(290), SITE(118634), t180068, uint32_t(1)); }); });
});
{
(void)({ const Value t180069[] = {c2_79496, Value(W8_79497), Value(H6_79498), m3_79499->v, Value((W8_79497 / 2.0)), Value((H6_79498 * up6_79501)), Value(1.0)}; call(run9_79507, undefined, t180069, uint32_t(7)); });
}
}
(void)(box10_79500 = f3645(c2_79496, W8_79497, H6_79498, (truthy(get(self, NM(326), SITE(118635))) ? 4.0 : 24.0)));
if (!truthy(box10_79500)) {
return null;
}
if (truthy(get(at14_79494, NM(345), SITE(118636)))) {
{
(void)({ Value t180072 = box10_79500; ({ const double t180071 = Jround(((W8_79497 / 2.0) - ({ Value t180070 = get(at14_79494, NM(345), SITE(118637)); (num(t180070) * num(m3_79499->v)); }))); put(t180072, Value(0.0), Value(t180071)); t180071; }); });
(void)({ Value t180075 = box10_79500; ({ const double t180074 = Jround(((W8_79497 / 2.0) + ({ Value t180073 = get(at14_79494, NM(345), SITE(118638)); (num(t180073) * num(m3_79499->v)); }))); put(t180075, Value(2.0), Value(t180074)); t180074; }); });
break;
}
}
bool edge5_79575 = ((less(element(box10_79500, 0.0), Value(1.0), 2) || less(element(box10_79500, 2.0), Value((W8_79497 - 2.0)), 3)) || less(element(box10_79500, 1.0), Value(1.0), 2));
if ((!edge5_79575 || ({ Value t180076 = m3_79499->v; less(t180076, Value((num(get(at14_79494, NM(235), SITE(118639))) * 0.13)), 0); }))) {
break;
}
(void)(m3_79499->v = Value((num(m3_79499->v) * 0.55)));
}
} }
}
}
if (truthy(get(at14_79494, NM(127), SITE(118640)))) {
(void)({ Value t180080 = box10_79500; ({ const double t180079 = ({ Value t180078 = element(box10_79500, 3.0); Jmin(num(t180078), Jround(((H6_79498 * up6_79501) + ({ Value t180077 = get(at14_79494, NM(127), SITE(118641)); (num(t180077) * num(m3_79499->v)); })))); }); put(t180080, Value(3.0), Value(t180079)); t180079; }); });
}
double w_79509 = (({ Value t180081 = element(box10_79500, 2.0); (num(t180081) - num(element(box10_79500, 0.0))); }) + 3.0); double h4_79510 = (({ Value t180082 = element(box10_79500, 3.0); (num(t180082) - num(element(box10_79500, 1.0))); }) + 3.0); double broad2_79511 = (truthy(({ const Value t180084 = get(at14_79494, NM(1545), SITE(118643)); !truthy(t180084) ? t180084 : Value(((w_79509 / num(m3_79499->v)) > 90.0)); })) ? ({ Value t180083 = get(at14_79494, NM(1545), SITE(118642)); (num(t180083) / num(m3_79499->v)); }) : 0.0); Value long5_79512 = ({ const Value t180086 = ({ const double t180085 = broad2_79511; !truthy(t180085) ? Value(t180085) : Value(((w_79509 / num(m3_79499->v)) > 500.0)); }); !truthy(t180086) ? t180086 : Value(((h4_79510 / num(m3_79499->v)) < 40.0)); }); Value most_79513 = (truthy(broad2_79511) ? Value((truthy(long5_79512) ? 4096.0 : (((w_79509 / num(m3_79499->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t180087 = get(at14_79494, NM(3), SITE(118644)); truthy(t180087) ? t180087 : Value(512.0); })); Value tall2_79514 = ({ const Value t180088 = get(at14_79494, NM(1001), SITE(118645)); truthy(t180088) ? t180088 : (truthy(broad2_79511) ? Value(Jmin(1024.0, (num(most_79513) / 2.0))) : most_79513); }); Value k_79515 = ({ const Value t180089 = get(at14_79494, NM(135), SITE(118646)); truthy(t180089) ? t180089 : Value(3.0); }); double TW_79517 = Jround(Jmin(num(most_79513), num(f13173(std::ceil((w_79509 * Jmax((num(k_79515) * 0.8), broad2_79511))), most_79513)))); double TH2_79518 = Jround(Jmin(num(tall2_79514), num(f13173(std::ceil((h4_79510 * Jmax((num(k_79515) * 0.8), broad2_79511))), most_79513)))); double kx2_79519 = Jmin((TW_79517 / w_79509), Jmax((num(k_79515) * 1.5), broad2_79511)); double ky2_79520 = Jmin((TH2_79518 / h4_79510), Jmax((num(k_79515) * 1.5), broad2_79511)); Value keep4_79521 = made(SHAPE(1929), {box10_79500, m3_79499->v}); Value out10_79522 = ({ const Value t180090 = self; ({ const Value t180091[] = {Value(TW_79517), Value(TH2_79518)}; invoke(t180090, NM(3085), SITE(118647), t180091, uint32_t(2)); }); }); double ox_79523 = (((W8_79497 / 2.0) - num(element(box10_79500, 0.0))) + 1.5); double oy_79524 = (((H6_79498 * up6_79501) - num(element(box10_79500, 1.0))) + 1.5);
Value j_79525 = (!truthy(broad2_79511) ? Value(1.0) : ({ const Value t180092[] = {Value(({ Value t180093 = get(at14_79494, NM(235), SITE(118648)); (num(t180093) / num(m3_79499->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_79519, ky2_79520)))}; call(G.clamp4_220, undefined, t180092, uint32_t(3)); }));
Box* text2_79526 = box(Value(false));
Value go4_79527 = Value(function(w13175, "go4", 1, {out10_79522, at14_79494, Value(reinterpret_cast<uint64_t>(text2_79526), 0), run9_79507, Value(w_79509), j_79525, Value(h4_79510), Value(reinterpret_cast<uint64_t>(m3_79499), 0), Value(ox_79523), Value(oy_79524), Value(kx2_79519), Value(ky2_79520), self}, 2));
Box* form2_79528 = box(null);
Value noon2_79529 = Value(function(w13178, "noon2", 0, {go4_79527, at14_79494, Value(reinterpret_cast<uint64_t>(notes_79502), 0), out10_79522, Value(reinterpret_cast<uint64_t>(m3_79499), 0), Value(ox_79523), Value(TW_79517), Value(kx2_79519), Value(oy_79524), Value(TH2_79518), Value(ky2_79520), Value(reinterpret_cast<uint64_t>(form2_79528), 0), self}, 2)); Value fresh4_79530 = ({ const Value t180094 = get(at14_79494, NM(3086), SITE(118649)); !truthy(t180094) ? t180094 : get(at14_79494, NM(1273), SITE(118650)); }); Value first3_79531 = ({ const Value t180095 = fresh4_79530; !truthy(t180095) ? t180095 : get(self, NM(250), SITE(118651)); });
if (truthy(first3_79531)) {
(void)call(noon2_79529, undefined, nullptr, uint32_t(0));
}
(void)call(go4_79527, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t180096 = fresh4_79530; !truthy(t180096) ? t180096 : leaf4_79505->v; }))) {
{
(void)({ const Value t180099 = ({ const Value t180097 = self; ({ const Value t180098[] = {leaf4_79505->v}; invoke(t180097, NM(3087), SITE(118652), t180098, uint32_t(1)); }); }); set(self, NM(250), t180099, SITE(118653)); t180099; });
if (truthy(({ const Value t180100 = get(self, NM(250), SITE(118654)); !truthy(t180100) ? t180100 : Value(!truthy(first3_79531)); }))) {
{
(void)call(noon2_79529, undefined, nullptr, uint32_t(0));
(void)call(go4_79527, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t180101 = get(at14_79494, NM(177), SITE(118655)); !truthy(t180101) ? t180101 : Value(!truthy(f3645(out10_79522, TW_79517, TH2_79518, MISSING))); }))) {
return null;
}
Value t_79532 = ({ const Value t180102 = get(self, NM(312), SITE(118656)); ({ const Value t180103[] = {Value(TW_79517), Value(TH2_79518)}; invoke(t180102, NM(1321), SITE(118657), t180103, uint32_t(2)); }); });
(void)({ const Value t180104 = get(self, NM(312), SITE(118658)); ({ const Value t180105[] = {t_79532, get(out10_79522, NM(1497), SITE(118659))}; invoke(t180104, NM(161), SITE(118660), t180105, uint32_t(2)); }); });
double X02_79533 = ((-ox_79523) / num(m3_79499->v)); double Y12_79534 = (oy_79524 / num(m3_79499->v)); double sx_79535 = (kx2_79519 * num(m3_79499->v)); double sy_79536 = (ky2_79520 * num(m3_79499->v));
return made(SHAPE(1930), {t_79532, text2_79526->v, notes_79502->v, plumes_79506->v, tone3_79503->v, hue3_79504->v, form2_79528->v, Value(!!truthy(broad2_79511)), m3_79499->v, out10_79522, Value(function(w13179, "pick", 2, {out10_79522, Value(TW_79517), Value(TH2_79518), Value(X02_79533), Value(sx_79535), Value(Y12_79534), Value(sy_79536), Value(reinterpret_cast<uint64_t>(tone3_79503), 0), self}, 2)), keep4_79521, Value(((-ox_79523) / num(m3_79499->v))), Value((((TW_79517 / kx2_79519) - ox_79523) / num(m3_79499->v))), Value((oy_79524 / num(m3_79499->v))), Value(((oy_79524 - (TH2_79518 / ky2_79520)) / num(m3_79499->v))), (truthy(get(at14_79494, NM(341), SITE(118661))) ? f3646(out10_79522, TW_79517, TH2_79518, kx2_79519, ky2_79520, m3_79499->v, ox_79523, oy_79524) : null), Value(function(w13180, "again", 1, {go4_79527, t_79532, out10_79522, self}, 2)), Value(function(w13181, "free", 0, {t_79532, self}, 2))});
}
// hue3 100562
Value w13169(const Call& c) { (void)c;   const Value K_79565 = c.fn->held_()[0]; const Value at14_79494 = c.fn->held_()[1];  Value q2_79568 = c[0]; 
return ({ const Value t180153 = K_79565; ({ const Value t180154[] = {({ const Value t180155 = K_79565; ({ const Value t180156[] = {get(at14_79494, NM(108), SITE(118702)), ({ const Value t180157 = get(K_79565, NM(171), SITE(118703)); ({ const Value t180158[] = {q2_79568}; invoke(t180157, NM(267), SITE(118704), t180158, uint32_t(1)); }); })}; invoke(t180155, NM(284), SITE(118705), t180156, uint32_t(2)); }); }), get(get(K_79565, NM(171), SITE(118706)), NM(78), SITE(118707)), Value((0.5 * (1.0 - num(get(get(K_79565, NM(171), SITE(118708)), NM(263), SITE(118709))))))}; invoke(t180153, NM(234), SITE(118710), t180154, uint32_t(3)); }); });
}
// function 101437
Value w13222(const Call& c) { (void)c;   const double a2_79763 = num(c.fn->held_()[0]);  Value t_79767 = c[0]; 
return Value(less(get(t_79767, NM(75), SITE(118987)), Value(a2_79763), 1));
}
// tyres 103587
Value w13377(const Call& c) { (void)c;   const Value lime_80754 = c.fn->held_()[0]; const Value K_80750 = c.fn->held_()[1]; const Value a2_80751 = c.fn->held_()[2]; const Value b_80752 = c.fn->held_()[3]; const Value g_80753 = c.fn->held_()[4]; const Value S37_80756 = c.fn->held_()[5];  Value A3_80802 = c[0]; Value B12_80803 = c[1]; 
return f13370(A3_80802, B12_80803, 0.74, Value(function(w13378, "", 3, {lime_80754, K_80750}, 2)), a2_80751, b_80752, g_80753, S37_80756);
}
// function 103639
Value w13388(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80750 = c.fn->held_()[0];  Value X_80852 = c[0]; Value i_80853 = c[1]; Value h4_80854 = c[2]; 
double top2_80855 = ({ double t182316 = (0.35 + (0.5 * std::fabs(std::sin((num(X_80852) * 0.9))))); (t182316 + (0.1 * num(({ const Value t182315[] = {Value(1.0)}; call(h4_80854, undefined, t182315, uint32_t(1)); })))); }); Value c2_80856 = ({ const Value t182317[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_80854, undefined, nullptr, uint32_t(0))))))}; call(G.dim6_3304, undefined, t182317, uint32_t(2)); });
(void)f13372(X_80852, add(X_80852, Value(1.5)), 0.1, 0.5, 0.0, top2_80855, c2_80856, Value(1.0), K_80750);
{ double y_80857 = 0.15;
for (; (y_80857 < (top2_80855 - 0.04)); (void)(y_80857 = (y_80857 + 0.16))) {
(void)({ const Value t182319 = K_80750; ({ const Value t182320[] = {X_80852, add(X_80852, Value(1.5)), Value(y_80857), Value((y_80857 + 0.02)), Value(0.085), ({ const Value t182321[] = {c2_80856, Value(0.7)}; call(G.dim6_3304, undefined, t182321, uint32_t(2)); })}; invoke(t182319, NM(341), SITE(119912), t182320, uint32_t(6)); }); });
} }
{ double e_80858 = 0.0;
for (; (e_80858 < 3.0); (e_80858 = (e_80858 + 1.0))) {
(void)({ const Value t182323 = K_80750; ({ const Value t182324[] = {({ Value t182325 = add(X_80852, Value(0.15)); add(t182325, Value((e_80858 * 0.5))); }), ({ Value t182326 = add(X_80852, Value(0.17)); add(t182326, Value((e_80858 * 0.5))); }), Value(0.0), Value(top2_80855), Value(0.085), ({ const Value t182327[] = {c2_80856, Value(0.74)}; call(G.dim6_3304, undefined, t182327, uint32_t(2)); })}; invoke(t182323, NM(341), SITE(119913), t182324, uint32_t(6)); }); });
} }
if (less(({ const Value t182328[] = {Value(2.0)}; call(h4_80854, undefined, t182328, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_80859 = 0.0;
for (; (e_80859 < 3.0); (e_80859 = (e_80859 + 1.0))) {
(void)({ const Value t182330 = K_80750; ({ const Value t182331[] = {({ Value t182332 = add(X_80852, Value(0.2)); add(t182332, Value((e_80859 * 0.3))); }), ({ Value t182333 = add(X_80852, Value(0.42)); add(t182333, Value((e_80859 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_80859))), ({ const Value t182334[] = {c2_80856, Value(1.1)}; call(G.dim6_3304, undefined, t182334, uint32_t(2)); })}; invoke(t182330, NM(82), SITE(119914), t182331, uint32_t(7)); }); });
} }
}
return undefined;
}
// one8 104661
Value f13446(double a2_81193, double l_81194, double w_81195) { 
double s2_81196 = std::sin(a2_81193); double c2_81197 = std::cos(a2_81193);
return ({ const Value t183650 = listed({listed({Value((-0.16)), Value((-w_81195))}), listed({Value((-0.16)), Value(w_81195)}), listed({Value(l_81194), Value((w_81195 * 0.6))}), listed({Value(l_81194), Value(((-w_81195) * 0.6))})}); ({ const Value t183651[] = {Value(function(w13447, "", 1, {Value(s2_81196), Value(c2_81197)}, 2))}; invoke(t183650, NM(16), SITE(120615), t183651, uint32_t(1)); }); });
}
// see3 105585
Value f13493(Value q2_81369, Box* see3_81364, Box* W8_81363) { 
if (truthy(get(q2_81369, NM(208), SITE(120859)))) {
return ({ const Value t183994 = get(q2_81369, NM(208), SITE(120860)); ({ const Value t183995[] = {see3_81364->v}; invoke(t183994, NM(21), SITE(120861), t183995, uint32_t(1)); }); });
}
for (Walk t183996(q2_81369); t183996.next();) { Value p_81370 = t183996.now();
(void)(W8_81363->v = Value(({ Value t183997 = W8_81363->v; double t183998 = (std::fabs(num(element(p_81370, 0.0))) * 2.2); Jmax(Jmax(num(t183997), t183998), (num(element(p_81370, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w13493(const Call& c) { (void)c; Box* see3_81364 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W8_81363 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f13493(c[0], see3_81364, W8_81363)); }
// function 105996
Value w13570(const Call& c) { (void)c;     Value f3_81763 = c[0]; 
return get(f3_81763, NM(1677), SITE(121353));
}
// half5 106268
double f13628(Value s2_82137, Value d_82097) { 
return std::sqrt(Jmax(0.0, ({ double t185232 = Jpow((num(get(d_82097, NM(90), SITE(121598))) - 3.0), 2.0); (t185232 - Jpow((num(s2_82137) - num(get(d_82097, NM(1058), SITE(121599)))), 2.0)); })));
}
// function 106443
Value w13686(const Call& c) { (void)c;   const Value o_82392 = c.fn->held_()[0];  Value f3_82400 = c[0]; 
return add(({ const Value t185537[] = {f3_82400}; call(o_82392, undefined, t185537, uint32_t(1)); }), Value(0.7));
}
// function 106479
Value w13705(const Call& c) { (void)c;   const Value h4_82459 = c.fn->held_()[0];  Value s2_82466 = c[0]; 
return Value((less(s2_82466, add(get(h4_82459, NM(95), SITE(121849)), Value(14.0)), 1) && less(s2_82466, Value((num(get(h4_82459, NM(96), SITE(121850))) - 14.0)), 0)));
}
// mid22 107515
Value w13817(const Call& c) { (void)c;     Value l_83032 = c[0]; 
return ({ Value t186464 = ({ const Value t186462 = ({ const Value t186461 = l_83032; invoke(t186461, NM(211), SITE(122641), nullptr, uint32_t(0)); }); ({ const Value t186463[] = {Value(function(w13818, "", 2, {}, 2))}; invoke(t186462, NM(67), SITE(122642), t186463, uint32_t(1)); }); }); element(t186464, double(i32(num(lengthOf(l_83032, SITE(122643)))) >> (u32(1.0) & 31))); });
}
// LANE 108337
Value w13836(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE3_3505;
}
// place5 109961
Value w13910(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83311 = c[0]; Value out10_83312 = c[1]; Value X_83313 = c[2]; Value o_83314 = c[3]; Value h4_83315 = c[4]; 
Value p_83316 = ({ const Value t187176 = sc_83311; ({ const Value t187177[] = {X_83313, out10_83312}; invoke(t187176, NM(173), SITE(123109), t187177, uint32_t(2)); }); }); Value l_83317 = ({ const Value t187178[] = {p_83316, o_83314}; call(G.bow2_3190, undefined, t187178, uint32_t(2)); });
return listed({({ Value t187179 = get(p_83316, NM(7), SITE(123110)); add(t187179, Value((num(get(p_83316, NM(128), SITE(123111))) * num(l_83317)))); }), Value((num(h4_83315) - num(get(out10_83312, NM(8), SITE(123112))))), ({ Value t187180 = get(p_83316, NM(108), SITE(123113)); add(t187180, Value((num(get(p_83316, NM(115), SITE(123114))) * num(l_83317)))); })});
}
// japan 110157
Value w13915(const Call& c) { (void)c;     Value R3_83328 = c[0]; 
return (truthy(get(R3_83328, NM(1638), SITE(123120))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// japan 110164
Value w13922(const Call& c) { (void)c;     Value c2_83341 = c[0]; 
double mid5_83342 = (num(({ Value t187198 = get(c2_83341, NM(98), SITE(123128)); add(t187198, get(c2_83341, NM(75), SITE(123129))); })) / 2.0); Value l_83343 = Value(array());
if (truthy(get(get(c2_83341, NM(90), SITE(123130)), NM(1639), SITE(123131)))) {
(void)({ const Value t187199 = l_83343; ({ const Value t187200[] = {listed({Value(mid5_83342), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w13923, "", 1, {Value(mid5_83342)}, 2))})}; invoke(t187199, NM(2), SITE(123132), t187200, uint32_t(1)); }); });
}
if (truthy(get(get(c2_83341, NM(90), SITE(123133)), NM(1649), SITE(123134)))) {
(void)({ const Value t187201 = l_83343; ({ const Value t187202[] = {listed({Value(mid5_83342), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w13924, "", 1, {Value(mid5_83342)}, 2))})}; invoke(t187201, NM(2), SITE(123135), t187202, uint32_t(1)); }); });
}
if (truthy(get(get(c2_83341, NM(90), SITE(123136)), NM(1650), SITE(123137)))) {
{
Value X_83346 = ({ Value t187204 = get(c2_83341, NM(98), SITE(123138)); add(t187204, Value((({ Value t187203 = get(c2_83341, NM(75), SITE(123139)); (num(t187203) - num(get(c2_83341, NM(98), SITE(123140)))); }) * 0.46))); });
(void)({ const Value t187205 = l_83343; ({ const Value t187206[] = {listed({X_83346, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w13925, "", 1, {X_83346}, 2)), Value(0.0)})}; invoke(t187205, NM(2), SITE(123141), t187206, uint32_t(1)); }); });
}
}
return l_83343;
}
// zOf 110527
Value w13954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83437 = c[0]; Value lat2_83438 = c[1]; 
return Value((less(lat2_83438, Value(0.0), 0) ? (30.0 - num(({ const Value t187487[] = {p_83437, lat2_83438}; call(G.bow2_3190, undefined, t187487, uint32_t(2)); }))) : ({ Value t187489 = add(Value(35.6), ({ const Value t187488[] = {p_83437, lat2_83438}; call(G.bow2_3190, undefined, t187488, uint32_t(2)); })); (num(t187489) - num(get(p_83437, NM(1665), SITE(123392)))); })));
}
// made4 110963
double f14047(Value s2_83874, Value w_83624) { 
Value m3_83875 = ({ const Value t188352 = w_83624; ({ const Value t188353[] = {s2_83874}; invoke(t188352, NM(66), SITE(124240), t188353, uint32_t(1)); }); });
return (equal(m3_83875, TX(32)) ? 2.0 : ((equal(m3_83875, TX(194)) || equal(m3_83875, TX(28))) ? 1.0 : 0.0));
}
// function 110974
Value w14050(const Call& c) { (void)c;   const Value p_83885 = c.fn->held_()[0];  Value q2_83891 = c[0]; 
return Value((({ Value t188379 = get(p_83885, NM(77), SITE(124285)); less(t188379, Value((num(get(q2_83891, NM(95), SITE(124286))) - 0.1)), 1); }) && ({ Value t188380 = get(p_83885, NM(77), SITE(124287)); less(t188380, add(get(q2_83891, NM(96), SITE(124288)), Value(0.1)), 0); })));
}
// function 110998
Value w14052(const Call& c) { (void)c;     Value i_83902 = c[0]; 
return Value(equal(get(i_83902, NM(56), SITE(124318)), TX(47)));
}
// ov 113888
Value w14311(const Call& c) { Globals& G = *now_; (void)c;     Value x_85425 = c[0]; Value y_85426 = c[1]; Value a2_85427 = c[2]; Value t191611 = c[3]; if (t191611.undef()) t191611 = a2_85427; Value b_85428 = t191611; 
return glue({TX(1643), ({ const Value t191612[] = {Value((num(x_85425) - num(a2_85427)))}; call(G.N4_3622, undefined, t191612, uint32_t(1)); }), TX(1), ({ const Value t191613[] = {y_85426}; call(G.N4_3622, undefined, t191613, uint32_t(1)); }), TX(8822), ({ const Value t191614[] = {a2_85427}; call(G.N4_3622, undefined, t191614, uint32_t(1)); }), TX(1), ({ const Value t191615[] = {b_85428}; call(G.N4_3622, undefined, t191615, uint32_t(1)); }), TX(2595), ({ const Value t191616[] = {Value((2.0 * num(a2_85427)))}; call(G.N4_3622, undefined, t191616, uint32_t(1)); }), TX(8823), ({ const Value t191617[] = {a2_85427}; call(G.N4_3622, undefined, t191617, uint32_t(1)); }), TX(1), ({ const Value t191618[] = {b_85428}; call(G.N4_3622, undefined, t191618, uint32_t(1)); }), TX(2595), ({ const Value t191619[] = {Value(((-2.0) * num(a2_85427)))}; call(G.N4_3622, undefined, t191619, uint32_t(1)); }), TX(8824)});
}
// nose 114894
Value w14388(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85651 = c[0]; 
(void)({ const Value t192477 = P14_85651; ({ const Value t192478[] = {({ const Value t192479[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx_3625, undefined, t192479, uint32_t(4)); }), TX(1424), Value(0.28)}; invoke(t192477, NM(181), SITE(127718), t192478, uint32_t(3)); }); });
Value c2_85652 = ({ const Value t192480[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3624, undefined, t192480, uint32_t(8)); });
(void)({ const Value t192481 = P14_85651; ({ const Value t192482[] = {c2_85652, TX(1446)}; invoke(t192481, NM(181), SITE(127719), t192482, uint32_t(2)); }); });
(void)({ const Value t192483 = P14_85651; ({ const Value t192484[] = {c2_85652, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_3633, Value(0.5)}), listed({Value(0.3), G.SH_3633, Value(0.0)})})}; invoke(t192483, NM(236), SITE(127720), t192484, uint32_t(4)); }); });
(void)({ const Value t192485 = P14_85651; ({ const Value t192486[] = {c2_85652, Value(0.6), TX(2505), Value(0.6)}; invoke(t192485, NM(183), SITE(127721), t192486, uint32_t(4)); }); });
Value a2_85653 = ({ const Value t192487[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3627, undefined, t192487, uint32_t(7)); });
(void)({ const Value t192488 = P14_85651; ({ const Value t192489[] = {a2_85653, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.14), TX(1446)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t192488, NM(236), SITE(127722), t192489, uint32_t(4)); }); });
(void)({ const Value t192490 = P14_85651; ({ const Value t192491[] = {({ const Value t192492[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan2_3627, undefined, t192492, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(1.0), TX(1424), Value(0.25)})})}; invoke(t192490, NM(236), SITE(127723), t192491, uint32_t(4)); }); });
(void)({ const Value t192493 = P14_85651; ({ const Value t192494[] = {a2_85653, Value(0.5), TX(2505), Value(0.5)}; invoke(t192493, NM(183), SITE(127724), t192494, uint32_t(4)); }); });
(void)({ const Value t192495[] = {P14_85651, ({ const Value t192496[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx_3625, undefined, t192496, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one6_3668, undefined, t192495, uint32_t(5)); });
(void)({ Value t192497 = listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}); f4583(P14_85651, t192497, TX(12), made(SHAPE(2053), {Value(170.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t192498 = P14_85651; ({ const Value t192499[] = {({ const Value t192500[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3627, undefined, t192500, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192498, NM(236), SITE(127725), t192499, uint32_t(4)); }); });
(void)({ const Value t192501[] = {P14_85651, Value(90.0)}; call(G.vanface_3678, undefined, t192501, uint32_t(2)); });
(void)({ const Value t192502[] = {P14_85651, ({ const Value t192503[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192503, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3650, undefined, t192502, uint32_t(4)); });
(void)({ const Value t192504[] = {P14_85651, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3649, undefined, t192504, uint32_t(9)); });
(void)({ const Value t192505[] = {P14_85651, Value(38.0), Value(70.0), TX(2510), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_6670, undefined, t192505, uint32_t(7)); });
(void)({ const Value t192506[] = {P14_85651, Value(56.0), TX(1830)}; call(G.plate4_6671, undefined, t192506, uint32_t(3)); });
(void)({ const Value t192507 = P14_85651; ({ const Value t192508[] = {({ const Value t192509[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx_3625, undefined, t192509, uint32_t(5)); }), TX(1426)}; invoke(t192507, NM(96), SITE(127726), t192508, uint32_t(2)); }); });
return undefined;
}
// discs 115010
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85668 = c[0]; Value x_85669 = c[1]; Value r_85670 = c[2]; Value l_85671 = c[3]; Value t192611 = c[4]; if (t192611.undef()) t192611 = TX(2510); Value rim4_85672 = t192611; 
for (Walk t192612(l_85671); t192612.next();) { const Value t192613 = listOf(t192612.now()); Value k_85673 = element(t192613, 0.0); Value y_85674 = element(t192613, 1.0);
{
(void)({ const Value t192614 = P14_85668; ({ const Value t192615[] = {({ const Value t192616[] = {x_85669, y_85674, add(r_85670, Value(1.3))}; call(G.ov_3626, undefined, t192616, uint32_t(3)); }), rim4_85672}; invoke(t192614, NM(96), SITE(127750), t192615, uint32_t(2)); }); });
(void)({ const Value t192617 = P14_85668; ({ const Value t192618[] = {k_85673, ({ const Value t192619[] = {x_85669, y_85674, r_85670}; call(G.ov_3626, undefined, t192619, uint32_t(3)); })}; invoke(t192617, NM(257), SITE(127751), t192618, uint32_t(2)); }); });
if (truthy(({ const Value t192620[] = {P14_85668}; call(G.dim9_3634, undefined, t192620, uint32_t(1)); }))) {
(void)({ const Value t192621 = P14_85668; ({ const Value t192622[] = {({ const Value t192623[] = {x_85669, y_85674, r_85670}; call(G.ov_3626, undefined, t192623, uint32_t(3)); }), Value((num(y_85674) - num(r_85670))), add(y_85674, r_85670), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t192621, NM(1805), SITE(127752), t192622, uint32_t(4)); }); });
}
}
}
return undefined;
}
// back 116673
Value w14520(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85940 = c[0]; 
(void)({ const Value t194362 = P14_85940; ({ const Value t194363[] = {TX(8994), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t194362, NM(181), SITE(128245), t194363, uint32_t(2)); }); });
for (Walk t194364(listed({Value(40.0), Value(84.0)})); t194364.next();) { Value x_85943 = t194364.now();
(void)({ const Value t194365 = P14_85940; ({ const Value t194366[] = {glue({TX(1643), x_85943, TX(8995), Value((num(x_85943) - 4.0)), TX(8996), add(x_85943, Value(5.0)), TX(8997), x_85943, TX(8998)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t194365, NM(1804), SITE(128246), t194366, uint32_t(4)); }); });
}
double y02_85941 = 98.0; double y12_85942 = 254.0;
{ double i_85944 = 0.0;
for (; (i_85944 < 6.0); (i_85944 = (i_85944 + 1.0))) {
{
Value y_85945 = ({ const Value t194368[] = {Value(y02_85941), Value(y12_85942), Value((i_85944 / 6.0))}; call(G.I_3623, undefined, t194368, uint32_t(3)); }); Value d_85946 = ({ const Value t194369[] = {Value((-114.0)), add(y_85945, Value(1.5)), Value(114.0), add(y_85945, Value(24.0)), Value(1.0)}; call(G.bx_3625, undefined, t194369, uint32_t(5)); });
(void)({ const Value t194370 = P14_85940; ({ const Value t194371[] = {d_85946, (truthy(Jmod(i_85944, 2.0)) ? TX(1446) : TX(1355))}; invoke(t194370, NM(181), SITE(128247), t194371, uint32_t(2)); }); });
(void)({ const Value t194372 = P14_85940; ({ const Value t194373[] = {d_85946, y_85945, add(y_85945, Value(24.0)), listed({listed({Value(0.0), TX(1424), Value(0.32)}), listed({Value(0.3), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t194372, NM(236), SITE(128248), t194373, uint32_t(4)); }); });
}
} }
for (Walk t194374(listed({Value(0.0), Value(78.0), Value(114.0)})); t194374.next();) { Value x_85947 = t194374.now();
(void)({ const Value t194375 = P14_85940; ({ const Value t194376[] = {({ const Value t194377[] = {Value((num(x_85947) - (truthy(x_85947) ? 4.0 : 0.0))), Value(y02_85941), add(x_85947, Value(4.0)), Value(y12_85942), Value(1.0)}; call(G.bx_3625, undefined, t194377, uint32_t(5)); }), TX(2562)}; invoke(t194375, NM(96), SITE(128249), t194376, uint32_t(2)); }); });
}
for (Walk t194378(listed({Value(40.0)})); t194378.next();) { Value x_85948 = t194378.now();
{
(void)({ const Value t194379 = P14_85940; ({ const Value t194380[] = {({ const Value t194381[] = {x_85948, Value(176.0), Value(16.0)}; call(G.ov_3626, undefined, t194381, uint32_t(3)); }), TX(2562)}; invoke(t194379, NM(96), SITE(128250), t194380, uint32_t(2)); }); });
(void)({ const Value t194382 = P14_85940; ({ const Value t194383[] = {({ const Value t194384[] = {x_85948, Value(176.0), Value(10.0)}; call(G.ov_3626, undefined, t194384, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t194382, NM(96), SITE(128251), t194383, uint32_t(2)); }); });
(void)({ const Value t194385 = P14_85940; ({ const Value t194386[] = {({ const Value t194387[] = {x_85948, Value(176.0), Value(4.0)}; call(G.ov_3626, undefined, t194387, uint32_t(3)); }), TX(2562)}; invoke(t194385, NM(96), SITE(128252), t194386, uint32_t(2)); }); });
}
}
(void)f4600(P14_85940, 96.0, made(SHAPE(2063), {Value(116.0), TX(39)}));
{ double x_85949 = 12.0;
for (; (x_85949 < 110.0); (void)(x_85949 = (x_85949 + 24.0))) {
(void)({ const Value t194389 = P14_85940; ({ const Value t194390[] = {({ const Value t194391[] = {Value(x_85949), Value(91.0), Value(2.6)}; call(G.ov_3626, undefined, t194391, uint32_t(3)); }), ((Jmod(x_85949, 48.0) == 12.0) ? TX(1426) : TX(45))}; invoke(t194389, NM(96), SITE(128253), t194390, uint32_t(2)); }); });
} }
return undefined;
}
// rear 119662
Value w14731(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86566 = c[0]; 
Value B12_86567 = ({ const Value t198508[] = {G.S46_3769, TX(9516)}; call(G.hull4_3756, undefined, t198508, uint32_t(2)); });
(void)({ const Value t198509 = P14_86566; ({ const Value t198510[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t198509, NM(539), SITE(129614), t198510, uint32_t(3)); }); });
(void)({ const Value t198511 = P14_86566; ({ const Value t198512[] = {({ const Value t198513[] = {TX(9517)}; call(G.m_3755, undefined, t198513, uint32_t(1)); }), TX(1424)}; invoke(t198511, NM(181), SITE(129615), t198512, uint32_t(2)); }); });
(void)({ const Value t198514 = P14_86566; ({ const Value t198515[] = {B12_86567}; invoke(t198514, NM(181), SITE(129616), t198515, uint32_t(1)); }); });
(void)({ const Value t198516[] = {P14_86566, B12_86567, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round10_3759, undefined, t198516, uint32_t(6)); });
(void)({ const Value t198517[] = {P14_86566, B12_86567, Value(112.0), Value(126.0), TX(1355), Value(0.16)}; call(G.band3_3760, undefined, t198517, uint32_t(6)); });
Value K_86568 = ({ const Value t198518[] = {TX(9518)}; call(G.m_3755, undefined, t198518, uint32_t(1)); });
(void)({ const Value t198519 = P14_86566; ({ const Value t198520[] = {K_86568, TX(1424)}; invoke(t198519, NM(181), SITE(129617), t198520, uint32_t(2)); }); });
(void)({ const Value t198521 = P14_86566; ({ const Value t198522[] = {({ const Value t198523[] = {TX(9519)}; call(G.m_3755, undefined, t198523, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1410)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t198521, NM(236), SITE(129618), t198522, uint32_t(4)); }); });
(void)({ const Value t198524 = P14_86566; ({ const Value t198525[] = {({ const Value t198526[] = {TX(9520)}; call(G.s_3754, undefined, t198526, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t198524, NM(1804), SITE(129619), t198525, uint32_t(4)); }); });
{ double i_86573 = 0.0;
for (; (i_86573 < 9.0); (i_86573 = (i_86573 + 1.0))) {
{
double f3_86574 = (i_86573 / 9.0); double x_86575 = ((50.6 - (f3_86574 * 9.6)) - ((f3_86574 * f3_86574) * 1.2)); double y_86576 = (95.4 + (f3_86574 * 22.0));
(void)({ const Value t198528 = P14_86566; ({ const Value t198529[] = {({ const Value t198530[] = {glue({Value(x_86575), TX(1), Value(y_86576), TX(9205), Value((x_86575 + 4.6)), TX(1), Value((y_86576 + 0.4)), TX(9205), Value((x_86575 + 3.9)), TX(1), Value((y_86576 + 1.7)), TX(9205), Value((x_86575 - 0.6)), TX(1), Value((y_86576 + 1.4)), TX(9206)})}; call(G.s_3754, undefined, t198530, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t198528, NM(96), SITE(129620), t198529, uint32_t(2)); }); });
}
} }
(void)({ const Value t198531 = P14_86566; ({ const Value t198532[] = {({ const Value t198533[] = {TX(9521)}; call(G.m_3755, undefined, t198533, uint32_t(1)); }), TX(1424)}; invoke(t198531, NM(181), SITE(129621), t198532, uint32_t(2)); }); });
(void)({ const Value t198534 = P14_86566; ({ const Value t198535[] = {TX(1421), ({ const Value t198536[] = {TX(9522)}; call(G.m_3755, undefined, t198536, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t198534, NM(257), SITE(129622), t198535, uint32_t(3)); }); });
(void)({ const Value t198537 = P14_86566; ({ const Value t198538[] = {({ const Value t198539[] = {TX(9523)}; call(G.s_3754, undefined, t198539, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198537, NM(1805), SITE(129623), t198538, uint32_t(4)); }); });
(void)({ const Value t198540 = P14_86566; ({ const Value t198541[] = {({ const Value t198542[] = {TX(9524)}; call(G.m_3755, undefined, t198542, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.55), TX(1416), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t198540, NM(236), SITE(129624), t198541, uint32_t(4)); }); });
(void)({ const Value t198543 = P14_86566; ({ const Value t198544[] = {({ const Value t198545[] = {TX(9525)}; call(G.s_3754, undefined, t198545, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t198543, NM(1804), SITE(129625), t198544, uint32_t(4)); }); });
Value G16_86569 = ({ const Value t198546[] = {TX(9526)}; call(G.m_3755, undefined, t198546, uint32_t(1)); });
(void)({ const Value t198547 = P14_86566; ({ const Value t198548[] = {G16_86569, TX(1424)}; invoke(t198547, NM(181), SITE(129626), t198548, uint32_t(2)); }); });
{ double x_86577 = 1.3;
for (; (x_86577 < 40.0); (void)(x_86577 = (x_86577 + 2.6))) {
(void)({ const Value t198550 = P14_86566; ({ const Value t198551[] = {glue({TX(1643), ({ const Value t198552[] = {Value(x_86577)}; call(G.n2_3752, undefined, t198552, uint32_t(1)); }), TX(9527), ({ const Value t198553[] = {Value((x_86577 - 0.7))}; call(G.n2_3752, undefined, t198553, uint32_t(1)); }), TX(8858)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t198550, NM(1804), SITE(129627), t198551, uint32_t(4)); }); });
} }
(void)({ const Value t198554 = P14_86566; ({ const Value t198555[] = {({ const Value t198556[] = {TX(9528)}; call(G.s_3754, undefined, t198556, uint32_t(1)); }), Value(0.4), TX(1355), Value(0.5)}; invoke(t198554, NM(183), SITE(129628), t198555, uint32_t(4)); }); });
(void)({ const Value t198557 = P14_86566; ({ const Value t198558[] = {({ const Value t198559[] = {TX(9529)}; call(G.s_3754, undefined, t198559, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t198557, NM(183), SITE(129629), t198558, uint32_t(4)); }); });
Value L3_86570 = TX(9530);
(void)({ const Value t198560 = P14_86566; ({ const Value t198561[] = {({ const Value t198562[] = {L3_86570}; call(G.s_3754, undefined, t198562, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t198560, NM(96), SITE(129630), t198561, uint32_t(2)); }); });
(void)({ const Value t198563 = P14_86566; ({ const Value t198564[] = {({ const Value t198565[] = {L3_86570}; call(G.s_3754, undefined, t198565, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t198563, NM(1805), SITE(129631), t198564, uint32_t(4)); }); });
(void)({ const Value t198566 = P14_86566; ({ const Value t198567[] = {({ const Value t198568[] = {L3_86570}; call(G.s_3754, undefined, t198568, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.85)}; invoke(t198566, NM(1804), SITE(129632), t198567, uint32_t(4)); }); });
(void)({ const Value t198569 = P14_86566; ({ const Value t198570[] = {TX(160), ({ const Value t198571[] = {TX(9531)}; call(G.s_3754, undefined, t198571, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t198569, NM(257), SITE(129633), t198570, uint32_t(3)); }); });
for (Walk t198572(listed({Value(60.4), Value(73.4)})); t198572.next();) { Value x_86578 = t198572.now();
{
(void)({ const Value t198573 = P14_86566; ({ const Value t198574[] = {({ const Value t198575[] = {glue({Value((num(x_86578) - 5.0)), TX(9532), add(x_86578, Value(4.6)), TX(9532), add(x_86578, Value(5.6)), TX(9533), add(x_86578, Value(4.0)), TX(9534), Value((num(x_86578) - 4.0)), TX(9535), Value((num(x_86578) - 5.4)), TX(9536)})}; call(G.s_3754, undefined, t198575, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t198573, NM(96), SITE(129634), t198574, uint32_t(2)); }); });
(void)({ const Value t198576 = P14_86566; ({ const Value t198577[] = {TX(4892), ({ const Value t198578[] = {glue({Value((num(x_86578) - 3.6)), TX(9537), add(x_86578, Value(3.4)), TX(9537), add(x_86578, Value(4.0)), TX(9538), add(x_86578, Value(2.8)), TX(9539), Value((num(x_86578) - 2.8)), TX(9540), Value((num(x_86578) - 3.8)), TX(9541)})}; call(G.s_3754, undefined, t198578, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t198576, NM(257), SITE(129635), t198577, uint32_t(3)); }); });
(void)({ const Value t198579 = P14_86566; ({ const Value t198580[] = {({ const Value t198581[] = {glue({Value((num(x_86578) - 1.9)), TX(9542), add(x_86578, Value(1.8)), TX(9542), add(x_86578, Value(1.8)), TX(9543), Value((num(x_86578) - 1.8)), TX(9544)})}; call(G.s_3754, undefined, t198581, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t198579, NM(96), SITE(129636), t198580, uint32_t(2)); }); });
}
}
(void)({ const Value t198582 = P14_86566; ({ const Value t198583[] = {TX(1857), ({ const Value t198584[] = {TX(9545)}; call(G.s_3754, undefined, t198584, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t198582, NM(257), SITE(129637), t198583, uint32_t(3)); }); });
(void)({ const Value t198585 = P14_86566; ({ const Value t198586[] = {TX(2524), ({ const Value t198587[] = {TX(9546)}; call(G.s_3754, undefined, t198587, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t198585, NM(257), SITE(129638), t198586, uint32_t(3)); }); });
Value D9_86571 = ({ const Value t198588[] = {TX(9547)}; call(G.m_3755, undefined, t198588, uint32_t(1)); });
(void)({ const Value t198589 = P14_86566; ({ const Value t198590[] = {D9_86571, TX(1424)}; invoke(t198589, NM(181), SITE(129639), t198590, uint32_t(2)); }); });
(void)({ const Value t198591 = P14_86566; ({ const Value t198592[] = {D9_86571, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t198591, NM(236), SITE(129640), t198592, uint32_t(4)); }); });
(void)({ const Value t198593 = P14_86566; ({ const Value t198594[] = {({ const Value t198595[] = {TX(9548)}; call(G.s_3754, undefined, t198595, uint32_t(1)); }), Value(0.6), TX(1423), Value(0.8)}; invoke(t198593, NM(183), SITE(129641), t198594, uint32_t(4)); }); });
(void)({ const Value t198596 = P14_86566; ({ const Value t198597[] = {({ const Value t198598[] = {TX(9549)}; call(G.s_3754, undefined, t198598, uint32_t(1)); }), Value(0.45), TX(1355), Value(0.4)}; invoke(t198596, NM(1804), SITE(129642), t198597, uint32_t(4)); }); });
(void)({ const Value t198599 = P14_86566; ({ const Value t198600[] = {({ const Value t198601[] = {TX(9550)}; call(G.s_3754, undefined, t198601, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t198599, NM(96), SITE(129643), t198600, uint32_t(2)); }); });
{ double y_86579 = 45.0;
for (; (y_86579 < 65.0); (void)(y_86579 = (y_86579 + 2.1))) {
(void)({ const Value t198603 = P14_86566; ({ const Value t198604[] = {glue({TX(1643), ({ const Value t198605[] = {Value((42.6 + ((y_86579 - 43.0) * 0.14)))}; call(G.n2_3752, undefined, t198605, uint32_t(1)); }), TX(1), ({ const Value t198606[] = {Value(y_86579)}; call(G.n2_3752, undefined, t198606, uint32_t(1)); }), TX(9241), ({ const Value t198607[] = {Value((80.0 + ((y_86579 - 45.0) * 0.36)))}; call(G.n2_3752, undefined, t198607, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t198603, NM(1804), SITE(129644), t198604, uint32_t(4)); }); });
} }
{ double x_86580 = 46.0;
for (; (x_86580 < 85.0); (void)(x_86580 = (x_86580 + 2.6))) {
(void)({ const Value t198609 = P14_86566; ({ const Value t198610[] = {glue({TX(1643), ({ const Value t198611[] = {Value(x_86580)}; call(G.n2_3752, undefined, t198611, uint32_t(1)); }), TX(9551), ({ const Value t198612[] = {Value((x_86580 + 1.6))}; call(G.n2_3752, undefined, t198612, uint32_t(1)); }), TX(9552)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t198609, NM(1804), SITE(129645), t198610, uint32_t(4)); }); });
} }
for (Walk t198613(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t198613.next();) { const Value t198614 = listOf(t198613.now()); Value y_86581 = element(t198614, 0.0); Value a2_86582 = element(t198614, 1.0); Value b_86583 = element(t198614, 2.0);
{
(void)({ const Value t198615 = P14_86566; ({ const Value t198616[] = {({ const Value t198617[] = {glue({a2_86582, TX(1), y_86581, TX(9205), b_86583, TX(1), add(y_86581, Value(0.5)), TX(9205), Value((num(b_86583) - 0.6)), TX(1), Value((num(y_86581) - 1.7)), TX(9205), Value((num(a2_86582) - 0.3)), TX(1), Value((num(y_86581) - 1.9)), TX(9206)})}; call(G.s_3754, undefined, t198617, uint32_t(1)); }), Value((num(y_86581) - 2.0)), add(y_86581, Value(0.5)), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t198615, NM(1805), SITE(129646), t198616, uint32_t(4)); }); });
}
}
(void)({ const Value t198618 = P14_86566; ({ const Value t198619[] = {({ const Value t198620[] = {TX(9553)}; call(G.m_3755, undefined, t198620, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t198618, NM(181), SITE(129647), t198619, uint32_t(2)); }); });
(void)({ const Value t198621 = P14_86566; ({ const Value t198622[] = {({ const Value t198623[] = {TX(9553)}; call(G.m_3755, undefined, t198623, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t198621, NM(236), SITE(129648), t198622, uint32_t(4)); }); });
(void)({ const Value t198624 = P14_86566; ({ const Value t198625[] = {({ const Value t198626[] = {TX(9554)}; call(G.s_3754, undefined, t198626, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t198624, NM(1804), SITE(129649), t198625, uint32_t(4)); }); });
(void)({ const Value t198627 = P14_86566; ({ const Value t198628[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t198627, NM(573), SITE(129650), t198628, uint32_t(4)); }); });
(void)({ const Value t198629 = P14_86566; ({ const Value t198630[] = {({ const Value t198631[] = {TX(9555)}; call(G.m_3755, undefined, t198631, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1416), Value(0.12)}), listed({Value(0.85), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.38)})})}; invoke(t198629, NM(236), SITE(129651), t198630, uint32_t(4)); }); });
(void)({ const Value t198632 = P14_86566; ({ const Value t198633[] = {({ const Value t198634[] = {TX(9556)}; call(G.s_3754, undefined, t198634, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t198632, NM(1804), SITE(129652), t198633, uint32_t(4)); }); });
(void)({ const Value t198635 = P14_86566; ({ const Value t198636[] = {({ const Value t198637[] = {TX(9557)}; call(G.s_3754, undefined, t198637, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t198635, NM(96), SITE(129653), t198636, uint32_t(2)); }); });
for (Walk t198638(listed({Value((-1.0)), Value(1.0)})); t198638.next();) { Value k_86584 = t198638.now();
{
(void)({ const Value t198639 = P14_86566; ({ const Value t198640[] = {({ const Value t198641[] = {Value((num(k_86584) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring3_3757, undefined, t198641, uint32_t(4)); }), TX(1416), Value(0.8)}; invoke(t198639, NM(181), SITE(129654), t198640, uint32_t(3)); }); });
(void)({ const Value t198642 = P14_86566; ({ const Value t198643[] = {({ const Value t198644[] = {Value((num(k_86584) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring3_3757, undefined, t198644, uint32_t(4)); }), TX(1424)}; invoke(t198642, NM(181), SITE(129655), t198643, uint32_t(2)); }); });
(void)({ const Value t198645 = P14_86566; ({ const Value t198646[] = {({ const Value t198647[] = {Value((num(k_86584) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring3_3757, undefined, t198647, uint32_t(4)); }), Value(1.3), TX(1423), Value(1.0)}; invoke(t198645, NM(183), SITE(129656), t198646, uint32_t(4)); }); });
(void)({ const Value t198648 = P14_86566; ({ const Value t198649[] = {({ const Value t198650[] = {Value((num(k_86584) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring3_3757, undefined, t198650, uint32_t(4)); }), Value(0.35), TX(1575), Value(0.7)}; invoke(t198648, NM(183), SITE(129657), t198649, uint32_t(4)); }); });
(void)({ const Value t198651 = P14_86566; ({ const Value t198652[] = {({ const Value t198653[] = {Value((num(k_86584) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring3_3757, undefined, t198653, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t198651, NM(236), SITE(129658), t198652, uint32_t(4)); }); });
}
}
Value U2_86572 = ({ const Value t198654[] = {TX(9558)}; call(G.m_3755, undefined, t198654, uint32_t(1)); });
(void)({ const Value t198655 = P14_86566; ({ const Value t198656[] = {U2_86572, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t198655, NM(181), SITE(129659), t198656, uint32_t(2)); }); });
(void)({ const Value t198657 = P14_86566; ({ const Value t198658[] = {U2_86572, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t198657, NM(236), SITE(129660), t198658, uint32_t(4)); }); });
(void)({ const Value t198659 = P14_86566; ({ const Value t198660[] = {({ const Value t198661[] = {TX(9559)}; call(G.s_3754, undefined, t198661, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t198659, NM(183), SITE(129661), t198660, uint32_t(4)); }); });
(void)({ const Value t198662 = P14_86566; ({ const Value t198663[] = {({ const Value t198664[] = {TX(9560)}; call(G.s_3754, undefined, t198664, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.9)}; invoke(t198662, NM(183), SITE(129662), t198663, uint32_t(4)); }); });
for (Walk t198665(listed({Value(15.0), Value(34.0)})); t198665.next();) { Value x_86585 = t198665.now();
{
(void)({ const Value t198666 = P14_86566; ({ const Value t198667[] = {({ const Value t198668[] = {glue({Value((num(x_86585) - 0.9)), TX(9561), add(x_86585, Value(0.9)), TX(9561), add(x_86585, Value(1.1)), TX(9562), Value((num(x_86585) - 1.1)), TX(9563)})}; call(G.s_3754, undefined, t198668, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t198666, NM(96), SITE(129663), t198667, uint32_t(2)); }); });
(void)({ const Value t198669 = P14_86566; ({ const Value t198670[] = {glue({TX(1643), add(x_86585, Value(1.0)), TX(9564)}), Value(0.4), TX(1424), Value(0.9)}; invoke(t198669, NM(1804), SITE(129664), t198670, uint32_t(4)); }); });
}
}
for (Walk t198671(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t198671.next();) { const Value t198672 = listOf(t198671.now()); Value x_86586 = element(t198672, 0.0); Value y_86587 = element(t198672, 1.0);
(void)({ const Value t198673 = P14_86566; ({ const Value t198674[] = {({ const Value t198675[] = {x_86586, y_86587, Value(0.9)}; call(G.ring3_3757, undefined, t198675, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t198673, NM(1804), SITE(129665), t198674, uint32_t(4)); }); });
}
return undefined;
}
// rear 119932
Value w14740(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86653 = c[0]; 
(void)({ const Value t199107 = P14_86653; ({ const Value t199108[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t199107, NM(539), SITE(129812), t199108, uint32_t(3)); }); });
(void)({ const Value t199109 = P14_86653; ({ const Value t199110[] = {({ const Value t199111[] = {TX(9643)}; call(G.m_3755, undefined, t199111, uint32_t(1)); }), TX(1424)}; invoke(t199109, NM(181), SITE(129813), t199110, uint32_t(2)); }); });
Value Q2_86654 = ({ const Value t199112[] = {G.S72_3765, TX(9644)}; call(G.hull4_3756, undefined, t199112, uint32_t(2)); });
(void)({ const Value t199113 = P14_86653; ({ const Value t199114[] = {Q2_86654}; invoke(t199113, NM(181), SITE(129814), t199114, uint32_t(1)); }); });
(void)({ const Value t199115[] = {P14_86653, Q2_86654, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round10_3759, undefined, t199115, uint32_t(6)); });
(void)({ const Value t199116 = P14_86653; ({ const Value t199117[] = {({ const Value t199118[] = {TX(9645)}; call(G.m_3755, undefined, t199118, uint32_t(1)); }), TX(1424)}; invoke(t199116, NM(181), SITE(129815), t199117, uint32_t(2)); }); });
(void)({ const Value t199119 = P14_86653; ({ const Value t199120[] = {({ const Value t199121[] = {TX(9646)}; call(G.m_3755, undefined, t199121, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t199119, NM(236), SITE(129816), t199120, uint32_t(4)); }); });
{ double y_86657 = 102.4;
for (; (y_86657 < 120.0); (void)(y_86657 = (y_86657 + 1.6))) {
(void)({ const Value t199123 = P14_86653; ({ const Value t199124[] = {glue({TX(1643), Value((-(50.0 - ((y_86657 - 101.0) * 0.5)))), TX(1), Value(y_86657), TX(9241), Value((50.0 - ((y_86657 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t199123, NM(183), SITE(129817), t199124, uint32_t(4)); }); });
} }
(void)({ const Value t199125 = P14_86653; ({ const Value t199126[] = {({ const Value t199127[] = {TX(9647)}; call(G.s_3754, undefined, t199127, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.28)})})}; invoke(t199125, NM(1805), SITE(129818), t199126, uint32_t(4)); }); });
(void)({ const Value t199128 = P14_86653; ({ const Value t199129[] = {({ const Value t199130[] = {TX(9648)}; call(G.s_3754, undefined, t199130, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199128, NM(1805), SITE(129819), t199129, uint32_t(4)); }); });
(void)({ const Value t199131 = P14_86653; ({ const Value t199132[] = {TX(9649), Value(1.5), TX(1424)}; invoke(t199131, NM(183), SITE(129820), t199132, uint32_t(3)); }); });
(void)({ const Value t199133 = P14_86653; ({ const Value t199134[] = {TX(9650), Value(0.8), TX(1424)}; invoke(t199133, NM(183), SITE(129821), t199134, uint32_t(3)); }); });
(void)({ const Value t199135 = P14_86653; ({ const Value t199136[] = {TX(9651), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t199135, NM(183), SITE(129822), t199136, uint32_t(3)); }); });
Value K_86655 = ({ const Value t199137[] = {TX(9652)}; call(G.m_3755, undefined, t199137, uint32_t(1)); });
(void)({ const Value t199138 = P14_86653; ({ const Value t199139[] = {K_86655, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1416), Value(0.16)}), listed({Value(0.5), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t199138, NM(236), SITE(129823), t199139, uint32_t(4)); }); });
(void)({ const Value t199140 = P14_86653; ({ const Value t199141[] = {({ const Value t199142[] = {TX(9653)}; call(G.s_3754, undefined, t199142, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.8)}; invoke(t199140, NM(1804), SITE(129824), t199141, uint32_t(4)); }); });
(void)({ const Value t199143 = P14_86653; ({ const Value t199144[] = {TX(9654), Value(0.5), TX(2505), Value(0.85)}; invoke(t199143, NM(183), SITE(129825), t199144, uint32_t(4)); }); });
(void)({ const Value t199145 = P14_86653; ({ const Value t199146[] = {({ const Value t199147[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box5_3758, undefined, t199147, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t199145, NM(181), SITE(129826), t199146, uint32_t(2)); }); });
(void)({ const Value t199148 = P14_86653; ({ const Value t199149[] = {TX(1421), ({ const Value t199150[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box5_3758, undefined, t199150, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t199148, NM(257), SITE(129827), t199149, uint32_t(3)); }); });
{ double x_86658 = (-18.0);
for (; (x_86658 < 19.0); (void)(x_86658 = (x_86658 + 1.8))) {
(void)({ const Value t199152 = P14_86653; ({ const Value t199153[] = {glue({TX(1643), Value(x_86658), TX(9655)}), Value(0.18), TX(1424), Value(0.3)}; invoke(t199152, NM(183), SITE(129828), t199153, uint32_t(4)); }); });
} }
Value L3_86656 = ({ const Value t199154[] = {TX(9656)}; call(G.s_3754, undefined, t199154, uint32_t(1)); });
(void)({ const Value t199155 = P14_86653; ({ const Value t199156[] = {L3_86656, TX(1424)}; invoke(t199155, NM(96), SITE(129829), t199156, uint32_t(2)); }); });
(void)({ const Value t199157 = P14_86653; ({ const Value t199158[] = {L3_86656, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t199157, NM(1805), SITE(129830), t199158, uint32_t(4)); }); });
(void)({ const Value t199159 = P14_86653; ({ const Value t199160[] = {L3_86656, Value(0.7), TX(1424), Value(0.95)}; invoke(t199159, NM(1804), SITE(129831), t199160, uint32_t(4)); }); });
(void)({ const Value t199161 = P14_86653; ({ const Value t199162[] = {TX(1857), ({ const Value t199163[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring3_3757, undefined, t199163, uint32_t(3)); })}; invoke(t199161, NM(257), SITE(129832), t199162, uint32_t(2)); }); });
(void)({ const Value t199164 = P14_86653; ({ const Value t199165[] = {TX(46), ({ const Value t199166[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring3_3757, undefined, t199166, uint32_t(3)); })}; invoke(t199164, NM(257), SITE(129833), t199165, uint32_t(2)); }); });
(void)({ const Value t199167 = P14_86653; ({ const Value t199168[] = {TX(46), ({ const Value t199169[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring3_3757, undefined, t199169, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t199167, NM(257), SITE(129834), t199168, uint32_t(3)); }); });
(void)({ const Value t199170 = P14_86653; ({ const Value t199171[] = {TX(2524), ({ const Value t199172[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring3_3757, undefined, t199172, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t199170, NM(257), SITE(129835), t199171, uint32_t(3)); }); });
(void)({ const Value t199173 = P14_86653; ({ const Value t199174[] = {({ const Value t199175[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring3_3757, undefined, t199175, uint32_t(3)); }), Value(0.8), TX(8813), Value(0.8)}; invoke(t199173, NM(1804), SITE(129836), t199174, uint32_t(4)); }); });
for (Walk t199176(listed({Value(57.2), Value(36.4), Value(25.8)})); t199176.next();) { Value x_86659 = t199176.now();
{ double i_86660 = (-3.0);
for (; (i_86660 < 4.0); (i_86660 = (i_86660 + 1.0))) {
{
double h4_86661 = std::sqrt((20.0 - (({ double t199178 = i_86660; (t199178 * i_86660); }) * 1.44)));
(void)({ const Value t199179 = P14_86653; ({ const Value t199180[] = {glue({TX(1643), add(x_86659, Value((i_86660 * 1.2))), TX(1), Value((81.2 - (h4_86661 * 0.8))), TX(9581), Value((81.2 + (h4_86661 * 0.8)))}), Value(0.2), TX(1424), Value(0.3)}; invoke(t199179, NM(1804), SITE(129837), t199180, uint32_t(4)); }); });
}
} }
}
for (Walk t199181(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t199181.next();) { Value x_86662 = t199181.now();
(void)({ const Value t199182 = P14_86653; ({ const Value t199183[] = {({ const Value t199184[] = {x_86662, Value(81.2), Value(4.6)}; call(G.ring3_3757, undefined, t199184, uint32_t(3)); }), Value(0.3), TX(1575), Value(0.16)}; invoke(t199182, NM(1804), SITE(129838), t199183, uint32_t(4)); }); });
}
(void)({ const Value t199185 = P14_86653; ({ const Value t199186[] = {({ const Value t199187[] = {TX(9657)}; call(G.s_3754, undefined, t199187, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t199185, NM(1804), SITE(129839), t199186, uint32_t(4)); }); });
(void)({ const Value t199188 = P14_86653; ({ const Value t199189[] = {({ const Value t199190[] = {TX(9658)}; call(G.s_3754, undefined, t199190, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t199188, NM(1805), SITE(129840), t199189, uint32_t(4)); }); });
(void)({ const Value t199191 = P14_86653; ({ const Value t199192[] = {({ const Value t199193[] = {TX(9659)}; call(G.s_3754, undefined, t199193, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t199191, NM(1804), SITE(129841), t199192, uint32_t(4)); }); });
(void)({ const Value t199194[] = {P14_86653, Q2_86654, Value(66.0), Value(74.6), TX(1355), Value(0.42)}; call(G.band3_3760, undefined, t199194, uint32_t(6)); });
(void)({ const Value t199195 = P14_86653; ({ const Value t199196[] = {({ const Value t199197[] = {TX(9660)}; call(G.m_3755, undefined, t199197, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.45)})})}; invoke(t199195, NM(236), SITE(129842), t199196, uint32_t(4)); }); });
(void)({ const Value t199198 = P14_86653; ({ const Value t199199[] = {({ const Value t199200[] = {TX(9661)}; call(G.s_3754, undefined, t199200, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(1416), Value(0.06)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.4)})})}; invoke(t199198, NM(1805), SITE(129843), t199199, uint32_t(4)); }); });
(void)({ const Value t199201 = P14_86653; ({ const Value t199202[] = {({ const Value t199203[] = {TX(9662)}; call(G.m_3755, undefined, t199203, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199201, NM(236), SITE(129844), t199202, uint32_t(4)); }); });
(void)({ const Value t199204 = P14_86653; ({ const Value t199205[] = {({ const Value t199206[] = {TX(9663)}; call(G.s_3754, undefined, t199206, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t199204, NM(183), SITE(129845), t199205, uint32_t(4)); }); });
(void)({ const Value t199207 = P14_86653; ({ const Value t199208[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t199207, NM(573), SITE(129846), t199208, uint32_t(4)); }); });
(void)({ const Value t199209[] = {P14_86653, Q2_86654, Value(34.0), Value(42.0), TX(1355), Value(0.3)}; call(G.band3_3760, undefined, t199209, uint32_t(6)); });
(void)({ const Value t199210 = P14_86653; ({ const Value t199211[] = {({ const Value t199212[] = {TX(9664)}; call(G.s_3754, undefined, t199212, uint32_t(1)); }), TX(1424)}; invoke(t199210, NM(181), SITE(129847), t199211, uint32_t(2)); }); });
(void)({ const Value t199213 = P14_86653; ({ const Value t199214[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t199213, NM(743), SITE(129848), t199214, uint32_t(5)); }); });
(void)({ const Value t199215 = P14_86653; ({ const Value t199216[] = {({ const Value t199217[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring3_3757, undefined, t199217, uint32_t(4)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t199215, NM(183), SITE(129849), t199216, uint32_t(4)); }); });
if (!truthy(get(get(P14_86653, NM(112), SITE(129850)), NM(978), SITE(129851)))) {
{
Value W8_86663 = ({ const Value t199218[] = {TX(9665)}; call(G.m_3755, undefined, t199218, uint32_t(1)); });
(void)({ const Value t199219 = P14_86653; ({ const Value t199220[] = {W8_86663}; invoke(t199219, NM(181), SITE(129852), t199220, uint32_t(1)); }); });
(void)({ const Value t199221 = P14_86653; ({ const Value t199222[] = {W8_86663, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.7), TX(1416), Value(0.24)}), listed({Value(0.86), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t199221, NM(236), SITE(129853), t199222, uint32_t(4)); }); });
(void)({ const Value t199223 = P14_86653; ({ const Value t199224[] = {W8_86663, Value(0.4), TX(2505), Value(0.75)}; invoke(t199223, NM(183), SITE(129854), t199224, uint32_t(4)); }); });
(void)({ const Value t199225 = P14_86653; ({ const Value t199226[] = {({ const Value t199227[] = {TX(9666)}; call(G.s_3754, undefined, t199227, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t199225, NM(1804), SITE(129855), t199226, uint32_t(4)); }); });
(void)({ const Value t199228 = P14_86653; ({ const Value t199229[] = {TX(9667), Value(0.3), TX(2505), Value(0.5)}; invoke(t199228, NM(1804), SITE(129856), t199229, uint32_t(4)); }); });
}
}
return undefined;
}
// c2 122949
Value f14865(double x_87399, double y_87400, double r_87401, Value k_87402, Value l_87403, Value P14_87392) { Globals& G = *now_; 
Value m3_87404 = (truthy(x_87399) ? TX(572) : TX(1346));
(void)({ const Value t205331 = P14_87392; const Value t205332 = element(t205331, m3_87404); ({ const Value t205333[] = {({ const Value t205334[] = {Value(x_87399), Value(y_87400), Value(r_87401)}; call(G.ov2_3783, undefined, t205334, uint32_t(3)); }), TX(1423)}; call(t205332, t205331, t205333, uint32_t(2)); }); });
(void)({ const Value t205335 = P14_87392; const Value t205336 = element(t205335, (truthy(x_87399) ? TX(10777) : TX(1356))); ({ const Value t205337[] = {({ const Value t205338[] = {Value(x_87399), Value(y_87400), Value(r_87401)}; call(G.ov2_3783, undefined, t205338, uint32_t(3)); }), Value((y_87400 - r_87401)), Value((y_87400 + r_87401)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; call(t205336, t205335, t205337, uint32_t(4)); }); });
(void)({ const Value t205339 = P14_87392; const Value t205340 = element(t205339, (truthy(x_87399) ? TX(8821) : TX(3343))); ({ const Value t205341[] = {({ const Value t205342[] = {Value(x_87399), Value(y_87400), Value(r_87401)}; call(G.ov2_3783, undefined, t205342, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; call(t205340, t205339, t205341, uint32_t(4)); }); });
(void)({ const Value t205343 = P14_87392; ({ const Value t205344[] = {k_87402, ({ const Value t205345[] = {Value(x_87399), Value(y_87400), Value((r_87401 * 0.82))}; call(G.ov2_3783, undefined, t205345, uint32_t(3)); }), l_87403}; invoke(t205343, NM(257), SITE(131924), t205344, uint32_t(3)); }); });
return undefined;
}
// dash 123130
Value w14872(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87436 = c[0]; 
(void)({ const Value t205642 = P14_87436; ({ const Value t205643[] = {({ const Value t205644[] = {TX(10836)}; call(G.run4_3782, undefined, t205644, uint32_t(1)); }), Value(2.0), TX(1424), Value(1.0)}; invoke(t205642, NM(1804), SITE(132025), t205643, uint32_t(4)); }); });
Value m3_87437 = ({ const Value t205645[] = {TX(10837)}; call(G.shut_3781, undefined, t205645, uint32_t(1)); });
(void)({ const Value t205646 = P14_87436; ({ const Value t205647[] = {m3_87437, TX(1424)}; invoke(t205646, NM(96), SITE(132026), t205647, uint32_t(2)); }); });
(void)({ const Value t205648 = P14_87436; ({ const Value t205649[] = {({ const Value t205650[] = {TX(10838)}; call(G.shut_3781, undefined, t205650, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t205648, NM(555), SITE(132027), t205649, uint32_t(4)); }); });
(void)({ const Value t205651 = P14_87436; ({ const Value t205652[] = {({ const Value t205653[] = {TX(10839)}; call(G.shut_3781, undefined, t205653, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t205651, NM(96), SITE(132028), t205652, uint32_t(2)); }); });
Value w_87438 = ({ const Value t205654[] = {TX(10840)}; call(G.shut_3781, undefined, t205654, uint32_t(1)); });
(void)({ const Value t205655 = P14_87436; ({ const Value t205656[] = {w_87438}; invoke(t205655, NM(96), SITE(132029), t205656, uint32_t(1)); }); });
(void)({ const Value t205657 = P14_87436; ({ const Value t205658[] = {w_87438, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205657, NM(1805), SITE(132030), t205658, uint32_t(4)); }); });
(void)({ const Value t205659 = P14_87436; ({ const Value t205660[] = {w_87438, Value(0.45), TX(2505), Value(0.7)}; invoke(t205659, NM(1804), SITE(132031), t205660, uint32_t(4)); }); });
Value h4_87439 = ({ const Value t205661[] = {TX(10841)}; call(G.half2_3779, undefined, t205661, uint32_t(1)); });
(void)({ const Value t205662 = P14_87436; ({ const Value t205663[] = {h4_87439, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t205662, NM(181), SITE(132032), t205663, uint32_t(2)); }); });
(void)({ const Value t205664 = P14_87436; ({ const Value t205665[] = {h4_87439, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t205664, NM(236), SITE(132033), t205665, uint32_t(4)); }); });
(void)({ const Value t205666 = P14_87436; ({ const Value t205667[] = {h4_87439, Value(0.4), TX(1424), Value(0.8)}; invoke(t205666, NM(183), SITE(132034), t205667, uint32_t(4)); }); });
(void)({ const Value t205668 = P14_87436; ({ const Value t205669[] = {({ const Value t205670[] = {TX(10842)}; call(G.half2_3779, undefined, t205670, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t205668, NM(181), SITE(132035), t205669, uint32_t(2)); }); });
for (Walk t205671(listed({listed({Value(14.6), Value((-21.0)), TX(2549)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(1426)}), listed({Value((-15.6)), Value((-25.0)), TX(1426)})})); t205671.next();) { const Value t205672 = listOf(t205671.now()); Value x_87442 = element(t205672, 0.0); Value y2_87443 = element(t205672, 1.0); Value q2_87444 = element(t205672, 2.0);
(void)({ const Value t205673 = P14_87436; ({ const Value t205674[] = {({ const Value t205675[] = {x_87442, y2_87443, Value(0.8)}; call(G.ov2_3783, undefined, t205675, uint32_t(3)); }), q2_87444, Value(0.75)}; invoke(t205673, NM(181), SITE(132036), t205674, uint32_t(3)); }); });
}
(void)({ const Value t205676 = P14_87436; ({ const Value t205677[] = {({ const Value t205678[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box6_3784, undefined, t205678, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t205676, NM(181), SITE(132037), t205677, uint32_t(2)); }); });
Value y_87440 = ({ const Value t205679[] = {TX(10843)}; call(G.half2_3779, undefined, t205679, uint32_t(1)); });
(void)({ const Value t205680 = P14_87436; ({ const Value t205681[] = {y_87440, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t205680, NM(181), SITE(132038), t205681, uint32_t(2)); }); });
(void)({ const Value t205682 = P14_87436; ({ const Value t205683[] = {y_87440, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t205682, NM(236), SITE(132039), t205683, uint32_t(4)); }); });
(void)({ const Value t205684 = P14_87436; ({ const Value t205685[] = {y_87440, Value(0.45), TX(1424), Value(0.8)}; invoke(t205684, NM(183), SITE(132040), t205685, uint32_t(4)); }); });
(void)({ const Value t205686 = P14_87436; ({ const Value t205687[] = {({ const Value t205688[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3783, undefined, t205688, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t205686, NM(96), SITE(132041), t205687, uint32_t(2)); }); });
(void)({ const Value t205689 = P14_87436; ({ const Value t205690[] = {({ const Value t205691[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3783, undefined, t205691, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205689, NM(1805), SITE(132042), t205690, uint32_t(4)); }); });
(void)({ const Value t205692 = P14_87436; ({ const Value t205693[] = {({ const Value t205694[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov2_3783, undefined, t205694, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t205692, NM(96), SITE(132043), t205693, uint32_t(2)); }); });
(void)({ const Value t205695 = P14_87436; ({ const Value t205696[] = {({ const Value t205697[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov2_3783, undefined, t205697, uint32_t(3)); }), TX(2531)}; invoke(t205695, NM(181), SITE(132044), t205696, uint32_t(2)); }); });
(void)({ const Value t205698 = P14_87436; ({ const Value t205699[] = {({ const Value t205700[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov2_3783, undefined, t205700, uint32_t(3)); }), TX(1424)}; invoke(t205698, NM(181), SITE(132045), t205699, uint32_t(2)); }); });
Value t_87441 = ({ const Value t205701[] = {TX(10844)}; call(G.half2_3779, undefined, t205701, uint32_t(1)); });
(void)({ const Value t205702 = P14_87436; ({ const Value t205703[] = {t_87441}; invoke(t205702, NM(181), SITE(132046), t205703, uint32_t(1)); }); });
(void)({ const Value t205704 = P14_87436; ({ const Value t205705[] = {t_87441, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t205704, NM(236), SITE(132047), t205705, uint32_t(4)); }); });
(void)({ const Value t205706 = P14_87436; ({ const Value t205707[] = {t_87441, Value(0.45), TX(2505), Value(0.7)}; invoke(t205706, NM(183), SITE(132048), t205707, uint32_t(4)); }); });
return undefined;
}
// bars3 123523
Value w14896(const Call& c) { (void)c;     Value P14_87565 = c[0]; Value y02_87566 = c[1]; Value y12_87567 = c[2]; Value n3_87568 = c[3]; Value x_87569 = c[4]; Value t206337 = c[5]; if (t206337.undef()) t206337 = TX(2510); Value col_87570 = t206337; Value t206338 = c[6]; if (t206338.undef()) t206338 = Value(0.8); Value w_87571 = t206338; Value t206339 = c[7]; if (t206339.undef()) t206339 = Value(0.9); Value a2_87572 = t206339; 
{ double i_87573 = 0.0;
for (; less(Value(i_87573), n3_87568, 0); (i_87573 = (i_87573 + 1.0))) {
{
Value y_87574 = add(y02_87566, Value(({ double t206342 = ({ double t206341 = (num(y12_87567) - num(y02_87566)); (t206341 * i_87573); }); (t206342 / (num(n3_87568) - 1.0)); })));
(void)({ const Value t206343 = P14_87565; ({ const Value t206344[] = {glue({TX(1643), Value((-num(x_87569))), TX(1), y_87574, TX(2502), x_87569, TX(1), y_87574}), w_87571, col_87570, a2_87572}; invoke(t206343, NM(183), SITE(132259), t206344, uint32_t(4)); }); });
}
} }
return undefined;
}
// front 123615
Value w14900(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87596 = c[0]; 
Value D9_87597 = ({ const Value t206459[] = {G.F9_3841}; call(G.sym_3830, undefined, t206459, uint32_t(1)); });
(void)({ const Value t206460 = P14_87596; ({ const Value t206461[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t206460, NM(539), SITE(132304), t206461, uint32_t(3)); }); });
(void)({ const Value t206462 = P14_87596; ({ const Value t206463[] = {D9_87597}; invoke(t206462, NM(181), SITE(132305), t206463, uint32_t(1)); }); });
(void)({ const Value t206464[] = {P14_87596, D9_87597, Value(84.7), Value(16.0), Value(142.5)}; call(G.round11_3834, undefined, t206464, uint32_t(5)); });
(void)({ const Value t206465[] = {P14_87596, TX(10967), TX(10968), Value(92.0), Value(135.0), listed({listed({Value(35.0), Value(112.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3837, undefined, t206465, uint32_t(6)); });
(void)({ const Value t206466 = P14_87596; ({ const Value t206467[] = {({ const Value t206468[] = {Value(0.0), Value(128.6), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3833, undefined, t206468, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206466, NM(181), SITE(132306), t206467, uint32_t(3)); }); });
(void)({ const Value t206469 = P14_87596; ({ const Value t206470[] = {TX(10969), Value(0.9), TX(1424), Value(1.0)}; invoke(t206469, NM(183), SITE(132307), t206470, uint32_t(4)); }); });
(void)({ const Value t206471 = P14_87596; ({ const Value t206472[] = {TX(10970), Value(0.9), TX(1424), Value(1.0)}; invoke(t206471, NM(183), SITE(132308), t206472, uint32_t(4)); }); });
Value N8_87598 = TX(10971);
(void)({ const Value t206473 = P14_87596; ({ const Value t206474[] = {N8_87598, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(1355), Value(0.75)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.18)})})}; invoke(t206473, NM(236), SITE(132309), t206474, uint32_t(4)); }); });
(void)({ const Value t206475 = P14_87596; ({ const Value t206476[] = {TX(10972), Value(0.5), TX(2505), Value(0.8)}; invoke(t206475, NM(1804), SITE(132310), t206476, uint32_t(4)); }); });
(void)({ const Value t206477 = P14_87596; ({ const Value t206478[] = {TX(10973), Value(2.4), TX(1416), Value(0.13)}; invoke(t206477, NM(1804), SITE(132311), t206478, uint32_t(4)); }); });
(void)({ const Value t206479 = P14_87596; ({ const Value t206480[] = {({ const Value t206481[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_3832, undefined, t206481, uint32_t(3)); }), TX(2505)}; invoke(t206479, NM(96), SITE(132312), t206480, uint32_t(2)); }); });
Value L3_87599 = TX(10974);
(void)({ const Value t206482 = P14_87596; ({ const Value t206483[] = {L3_87599, TX(1424)}; invoke(t206482, NM(96), SITE(132313), t206483, uint32_t(2)); }); });
(void)({ const Value t206484 = P14_87596; ({ const Value t206485[] = {TX(10975), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t206484, NM(96), SITE(132314), t206485, uint32_t(2)); }); });
(void)({ const Value t206486 = P14_87596; ({ const Value t206487[] = {TX(8815), TX(10976), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t206486, NM(257), SITE(132315), t206487, uint32_t(3)); }); });
(void)({ const Value t206488 = P14_87596; ({ const Value t206489[] = {({ const Value t206490[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_3832, undefined, t206490, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t206488, NM(96), SITE(132316), t206489, uint32_t(2)); }); });
(void)({ const Value t206491 = P14_87596; ({ const Value t206492[] = {TX(180), ({ const Value t206493[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_3832, undefined, t206493, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t206491, NM(257), SITE(132317), t206492, uint32_t(3)); }); });
(void)({ const Value t206494 = P14_87596; ({ const Value t206495[] = {TX(1857), TX(10977), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t206494, NM(257), SITE(132318), t206495, uint32_t(3)); }); });
(void)({ const Value t206496 = P14_87596; ({ const Value t206497[] = {({ const Value t206498[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_3832, undefined, t206498, uint32_t(3)); }), TX(1596), Value(0.9)}; invoke(t206496, NM(96), SITE(132319), t206497, uint32_t(3)); }); });
for (Walk t206499(listed({Value(69.0), Value(71.0), Value(73.0)})); t206499.next();) { Value x_87602 = t206499.now();
(void)({ const Value t206500 = P14_87596; ({ const Value t206501[] = {glue({TX(1643), x_87602, TX(10978), add(x_87602, Value(1.6)), TX(10979)}), Value(0.35), TX(2532), Value(0.5)}; invoke(t206500, NM(1804), SITE(132320), t206501, uint32_t(4)); }); });
}
(void)({ const Value t206502 = P14_87596; ({ const Value t206503[] = {L3_87599, Value(0.5), TX(2505), Value(0.8)}; invoke(t206502, NM(1804), SITE(132321), t206503, uint32_t(4)); }); });
Value G16_87600 = TX(10980);
(void)({ const Value t206504 = P14_87596; ({ const Value t206505[] = {G16_87600, TX(1424)}; invoke(t206504, NM(181), SITE(132322), t206505, uint32_t(2)); }); });
{ double i_87603 = (-7.0);
for (; (i_87603 < 8.0); (i_87603 = (i_87603 + 1.0))) {
{
double x_87604 = (i_87603 * 4.0);
(void)({ const Value t206507 = P14_87596; ({ const Value t206508[] = {glue({TX(1643), Value((x_87604 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_87603) * 0.1))), TX(2502), Value((x_87604 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_87603) * 0.55)))}), Value(0.4), TX(2532), Value(0.55)}; invoke(t206507, NM(183), SITE(132323), t206508, uint32_t(4)); }); });
(void)({ const Value t206509 = P14_87596; ({ const Value t206510[] = {glue({TX(1643), Value((x_87604 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_87603) * 0.1))), TX(2502), Value((x_87604 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_87603) * 0.55)))}), Value(0.4), TX(2532), Value(0.55)}; invoke(t206509, NM(183), SITE(132324), t206510, uint32_t(4)); }); });
}
} }
(void)({ const Value t206511 = P14_87596; ({ const Value t206512[] = {G16_87600, Value(0.6), TX(2505), Value(0.8)}; invoke(t206511, NM(183), SITE(132325), t206512, uint32_t(4)); }); });
(void)({ const Value t206513 = P14_87596; ({ const Value t206514[] = {TX(10981), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t206513, NM(1805), SITE(132326), t206514, uint32_t(4)); }); });
(void)({ const Value t206515 = P14_87596; ({ const Value t206516[] = {TX(10982), Value(0.4), TX(2505), Value(0.5)}; invoke(t206515, NM(183), SITE(132327), t206516, uint32_t(4)); }); });
Value M7_87601 = TX(10983);
(void)({ const Value t206517 = P14_87596; ({ const Value t206518[] = {M7_87601, TX(1424)}; invoke(t206517, NM(181), SITE(132328), t206518, uint32_t(2)); }); });
(void)({ const Value t206519[] = {P14_87596, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_3839, undefined, t206519, uint32_t(5)); });
(void)({ const Value t206520 = P14_87596; ({ const Value t206521[] = {({ const Value t206522[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_3832, undefined, t206522, uint32_t(3)); }), TX(2510)}; invoke(t206520, NM(96), SITE(132329), t206521, uint32_t(2)); }); });
(void)({ const Value t206523 = P14_87596; ({ const Value t206524[] = {TX(8815), ({ const Value t206525[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_3832, undefined, t206525, uint32_t(3)); })}; invoke(t206523, NM(257), SITE(132330), t206524, uint32_t(2)); }); });
(void)({ const Value t206526 = P14_87596; ({ const Value t206527[] = {M7_87601, Value(0.5), TX(2505), Value(0.7)}; invoke(t206526, NM(183), SITE(132331), t206527, uint32_t(4)); }); });
(void)({ const Value t206528 = P14_87596; ({ const Value t206529[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t206528, NM(573), SITE(132332), t206529, uint32_t(4)); }); });
(void)({ const Value t206530 = P14_87596; ({ const Value t206531[] = {TX(10984), Value(0.45), TX(2505), Value(0.6)}; invoke(t206530, NM(1804), SITE(132333), t206531, uint32_t(4)); }); });
(void)({ const Value t206532 = P14_87596; ({ const Value t206533[] = {TX(10985), TX(1424)}; invoke(t206532, NM(181), SITE(132334), t206533, uint32_t(2)); }); });
(void)({ const Value t206534 = P14_87596; ({ const Value t206535[] = {TX(10986), Value(0.4), TX(2505), Value(0.4)}; invoke(t206534, NM(1804), SITE(132335), t206535, uint32_t(4)); }); });
(void)({ const Value t206536 = P14_87596; ({ const Value t206537[] = {TX(10987), Value(0.4), TX(2505), Value(0.6)}; invoke(t206536, NM(1804), SITE(132336), t206537, uint32_t(4)); }); });
return undefined;
}
// rear 125165
Value w14978(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88020 = c[0]; 
(void)({ const Value t209063 = P14_88020; ({ const Value t209064[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t209063, NM(539), SITE(133355), t209064, uint32_t(3)); }); });
(void)({ const Value t209065 = P14_88020; ({ const Value t209066[] = {TX(11523), TX(1424)}; invoke(t209065, NM(181), SITE(133356), t209066, uint32_t(2)); }); });
(void)({ const Value t209067 = P14_88020; ({ const Value t209068[] = {TX(11524), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t209067, NM(181), SITE(133357), t209068, uint32_t(2)); }); });
(void)({ const Value t209069[] = {P14_88020, ({ const Value t209070[] = {G.S31_3880}; call(G.hull5_3862, undefined, t209070, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_3866, undefined, t209069, uint32_t(4)); });
(void)({ const Value t209071[] = {P14_88020, ({ const Value t209072[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_3862, undefined, t209072, uint32_t(1)); }), ({ const Value t209073[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_3862, undefined, t209073, uint32_t(1)); }), Value(91.0), Value(130.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(13.0)})})}; call(G.pane7_3867, undefined, t209071, uint32_t(6)); });
(void)({ const Value t209074 = P14_88020; ({ const Value t209075[] = {({ const Value t209076[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_3862, undefined, t209076, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(1416), Value(0.42)}), listed({Value(0.6), TX(1446), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209074, NM(236), SITE(133358), t209075, uint32_t(4)); }); });
(void)({ const Value t209077 = P14_88020; ({ const Value t209078[] = {TX(11525), Value(0.8), TX(2505), Value(0.95)}; invoke(t209077, NM(183), SITE(133359), t209078, uint32_t(4)); }); });
(void)({ const Value t209079 = P14_88020; ({ const Value t209080[] = {TX(11526), Value(0.5), TX(2505), Value(0.75)}; invoke(t209079, NM(1804), SITE(133360), t209080, uint32_t(4)); }); });
(void)({ const Value t209081 = P14_88020; ({ const Value t209082[] = {TX(11527), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t209081, NM(236), SITE(133361), t209082, uint32_t(4)); }); });
(void)({ const Value t209083 = P14_88020; ({ const Value t209084[] = {TX(11528), Value(0.5), TX(2505), Value(0.6)}; invoke(t209083, NM(183), SITE(133362), t209084, uint32_t(4)); }); });
(void)({ const Value t209085 = P14_88020; ({ const Value t209086[] = {({ const Value t209087[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_3864, undefined, t209087, uint32_t(5)); }), TX(1424)}; invoke(t209085, NM(181), SITE(133363), t209086, uint32_t(2)); }); });
(void)({ const Value t209088 = P14_88020; ({ const Value t209089[] = {({ const Value t209090[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_3865, undefined, t209090, uint32_t(3)); }), TX(2549)}; invoke(t209088, NM(181), SITE(133364), t209089, uint32_t(2)); }); });
(void)({ const Value t209091 = P14_88020; ({ const Value t209092[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t209091, NM(573), SITE(133365), t209092, uint32_t(4)); }); });
(void)({ const Value t209093 = P14_88020; ({ const Value t209094[] = {TX(11529), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t209093, NM(96), SITE(133366), t209094, uint32_t(2)); }); });
(void)({ const Value t209095 = P14_88020; ({ const Value t209096[] = {TX(1857), TX(11530)}; invoke(t209095, NM(257), SITE(133367), t209096, uint32_t(2)); }); });
(void)({ const Value t209097 = P14_88020; ({ const Value t209098[] = {TX(46), TX(11531)}; invoke(t209097, NM(257), SITE(133368), t209098, uint32_t(2)); }); });
(void)({ const Value t209099 = P14_88020; ({ const Value t209100[] = {TX(11532), TX(45)}; invoke(t209099, NM(96), SITE(133369), t209100, uint32_t(2)); }); });
(void)({ const Value t209101 = P14_88020; ({ const Value t209102[] = {TX(46), TX(11533)}; invoke(t209101, NM(257), SITE(133370), t209102, uint32_t(2)); }); });
(void)({ const Value t209103 = P14_88020; ({ const Value t209104[] = {TX(2524), TX(11534)}; invoke(t209103, NM(257), SITE(133371), t209104, uint32_t(2)); }); });
for (Walk t209105(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t209105.next();) { Value y_88021 = t209105.now();
(void)({ const Value t209106 = P14_88020; ({ const Value t209107[] = {glue({TX(11535), y_88021, TX(11536), y_88021}), Value(0.25), TX(1424), Value(0.3)}; invoke(t209106, NM(1804), SITE(133372), t209107, uint32_t(4)); }); });
}
(void)({ const Value t209108 = P14_88020; ({ const Value t209109[] = {TX(11537), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t209108, NM(1805), SITE(133373), t209109, uint32_t(4)); }); });
(void)({ const Value t209110 = P14_88020; ({ const Value t209111[] = {TX(11538), Value(0.4), TX(2505), Value(0.6)}; invoke(t209110, NM(1804), SITE(133374), t209111, uint32_t(4)); }); });
(void)({ const Value t209112 = P14_88020; ({ const Value t209113[] = {TX(11539), Value(1.0), TX(2505), Value(0.95)}; invoke(t209112, NM(183), SITE(133375), t209113, uint32_t(4)); }); });
(void)({ const Value t209114 = P14_88020; ({ const Value t209115[] = {({ const Value t209116[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_3862, undefined, t209116, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209114, NM(236), SITE(133376), t209115, uint32_t(4)); }); });
(void)({ const Value t209117 = P14_88020; ({ const Value t209118[] = {({ const Value t209119[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_3862, undefined, t209119, uint32_t(1)); }), TX(1424)}; invoke(t209117, NM(181), SITE(133377), t209118, uint32_t(2)); }); });
(void)({ const Value t209120 = P14_88020; ({ const Value t209121[] = {({ const Value t209122[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_3862, undefined, t209122, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(1.0), TX(1766), Value(0.2)})})}; invoke(t209120, NM(236), SITE(133378), t209121, uint32_t(4)); }); });
(void)({ const Value t209123 = P14_88020; ({ const Value t209124[] = {({ const Value t209125[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_3864, undefined, t209125, uint32_t(5)); }), TX(1424)}; invoke(t209123, NM(181), SITE(133379), t209124, uint32_t(2)); }); });
(void)({ const Value t209126 = P14_88020; ({ const Value t209127[] = {({ const Value t209128[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3864, undefined, t209128, uint32_t(5)); }), TX(1416), Value(0.35)}; invoke(t209126, NM(96), SITE(133380), t209127, uint32_t(3)); }); });
(void)({ const Value t209129 = P14_88020; ({ const Value t209130[] = {({ const Value t209131[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3864, undefined, t209131, uint32_t(5)); }), Value(0.25), TX(2505), Value(0.6)}; invoke(t209129, NM(1804), SITE(133381), t209130, uint32_t(4)); }); });
(void)({ const Value t209132 = P14_88020; ({ const Value t209133[] = {({ const Value t209134[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_3862, undefined, t209134, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(1416), Value(0.7)}), listed({Value(0.6), TX(1446), Value(0.9)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t209132, NM(236), SITE(133382), t209133, uint32_t(4)); }); });
(void)({ const Value t209135 = P14_88020; ({ const Value t209136[] = {TX(11540), Value(0.4), TX(2505), Value(0.5)}; invoke(t209135, NM(183), SITE(133383), t209136, uint32_t(4)); }); });
(void)({ const Value t209137 = P14_88020; ({ const Value t209138[] = {TX(11541), TX(1424)}; invoke(t209137, NM(181), SITE(133384), t209138, uint32_t(2)); }); });
(void)({ const Value t209139 = P14_88020; ({ const Value t209140[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t209139, NM(743), SITE(133385), t209140, uint32_t(5)); }); });
(void)({ const Value t209141 = P14_88020; ({ const Value t209142[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t209141, NM(743), SITE(133386), t209142, uint32_t(5)); }); });
(void)({ const Value t209143 = P14_88020; ({ const Value t209144[] = {TX(11542), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209143, NM(1805), SITE(133387), t209144, uint32_t(4)); }); });
(void)({ const Value t209145 = P14_88020; ({ const Value t209146[] = {({ const Value t209147[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_3862, undefined, t209147, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t209145, NM(236), SITE(133388), t209146, uint32_t(4)); }); });
if (!truthy(get(get(P14_88020, NM(112), SITE(133389)), NM(978), SITE(133390)))) {
{
(void)({ const Value t209148 = P14_88020; ({ const Value t209149[] = {TX(11543), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1446)})})}; invoke(t209148, NM(1805), SITE(133391), t209149, uint32_t(4)); }); });
(void)({ const Value t209150 = P14_88020; ({ const Value t209151[] = {({ const Value t209152[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_3862, undefined, t209152, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.45), TX(1416)}), listed({Value(0.5), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209150, NM(236), SITE(133392), t209151, uint32_t(4)); }); });
(void)({ const Value t209153 = P14_88020; ({ const Value t209154[] = {TX(11544), Value(0.35), TX(1355), Value(0.6)}; invoke(t209153, NM(183), SITE(133393), t209154, uint32_t(4)); }); });
(void)({ const Value t209155 = P14_88020; ({ const Value t209156[] = {TX(11545), Value(0.4), TX(2505), Value(0.8)}; invoke(t209155, NM(183), SITE(133394), t209156, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 127771
Value w15074(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88647 = c[0]; 
(void)({ const Value t213573 = P14_88647; ({ const Value t213574[] = {({ const Value t213575[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t213575, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t213573, NM(183), SITE(135116), t213574, uint32_t(4)); }); });
(void)({ const Value t213576 = P14_88647; ({ const Value t213577[] = {({ const Value t213578[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3832, undefined, t213578, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t213576, NM(183), SITE(135117), t213577, uint32_t(4)); }); });
(void)({ const Value t213579 = P14_88647; ({ const Value t213580[] = {({ const Value t213581[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3832, undefined, t213581, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t213579, NM(183), SITE(135118), t213580, uint32_t(4)); }); });
Value H6_88648 = TX(12449);
(void)({ const Value t213582 = P14_88647; ({ const Value t213583[] = {H6_88648, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t213582, NM(181), SITE(135119), t213583, uint32_t(2)); }); });
(void)({ const Value t213584 = P14_88647; ({ const Value t213585[] = {H6_88648, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t213584, NM(236), SITE(135120), t213585, uint32_t(4)); }); });
(void)({ const Value t213586 = P14_88647; ({ const Value t213587[] = {H6_88648, Value(0.35), TX(1424), Value(0.8)}; invoke(t213586, NM(183), SITE(135121), t213587, uint32_t(4)); }); });
for (Walk t213588(listed({Value((-1.0)), Value(1.0)})); t213588.next();) { Value s2_88649 = t213588.now();
{
(void)({ const Value t213589 = P14_88647; ({ const Value t213590[] = {glue({TX(1643), Value((num(s2_88649) * 9.0)), TX(12450), Value((num(s2_88649) * 9.6)), TX(2614), Value((num(s2_88649) * 10.0)), TX(12451), Value((num(s2_88649) * 9.4)), TX(12452)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t213589, NM(183), SITE(135122), t213590, uint32_t(4)); }); });
}
}
(void)({ const Value t213591 = P14_88647; ({ const Value t213592[] = {({ const Value t213593[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3832, undefined, t213593, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t213591, NM(181), SITE(135123), t213592, uint32_t(2)); }); });
(void)({ const Value t213594 = P14_88647; ({ const Value t213595[] = {({ const Value t213596[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3832, undefined, t213596, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t213594, NM(236), SITE(135124), t213595, uint32_t(4)); }); });
{ double i_88650 = 0.0;
for (; (i_88650 < 6.0); (i_88650 = (i_88650 + 1.0))) {
{
double a2_88651 = (((i_88650 * M_PI) / 3.0) + 0.5);
(void)({ const Value t213598 = P14_88647; ({ const Value t213599[] = {({ const Value t213600[] = {Value((3.7 * std::cos(a2_88651))), Value((3.7 * std::sin(a2_88651))), Value(0.42)}; call(G.ell_3832, undefined, t213600, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t213598, NM(181), SITE(135125), t213599, uint32_t(2)); }); });
}
} }
(void)({ const Value t213601 = P14_88647; ({ const Value t213602[] = {({ const Value t213603[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3832, undefined, t213603, uint32_t(3)); }), TX(1424)}; invoke(t213601, NM(181), SITE(135126), t213602, uint32_t(2)); }); });
(void)({ const Value t213604 = P14_88647; ({ const Value t213605[] = {({ const Value t213606[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3832, undefined, t213606, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t213604, NM(183), SITE(135127), t213605, uint32_t(4)); }); });
(void)({ const Value t213607 = P14_88647; ({ const Value t213608[] = {({ const Value t213609[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box7_3833, undefined, t213609, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t213607, NM(181), SITE(135128), t213608, uint32_t(3)); }); });
return undefined;
}
// draw 130620
Value w15204(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89496 = c[0]; Value L3_89497 = c[1]; Value X_89498 = c[2]; 
const Value t218936 = listOf(({ const Value t218935[] = {P14_89496, L3_89497, X_89498, made(SHAPE(2093), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_3965, undefined, t218935, uint32_t(4)); })); Value x_89499 = element(t218936, 0.0); Value y_89500 = element(t218936, 1.0);
(void)({ const Value t218937[] = {P14_89496, Value((num(x_89499) * 0.7)), Value((num(x_89499) * 0.5)), Value(0.0), Value((num(y_89500) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_3950, undefined, t218937, uint32_t(7)); });
(void)({ const Value t218938[] = {P14_89496, ({ const Value t218939[] = {Value((num(x_89499) * 0.9)), Value(0.0), Value((num(x_89499) * 0.86)), Value((num(y_89500) - 12.0))}; call(G.two5_3962, undefined, t218939, uint32_t(4)); }), Value(0.18)}; call(G.fold_3955, undefined, t218938, uint32_t(3)); });
return undefined;
}
// rounded 131099
Value w15285(const Call& c) { (void)c;     Value w_89851 = c[0]; Value y02_89852 = c[1]; Value y12_89853 = c[2]; Value z_89854 = c[3]; Value t219651 = c[4]; if (t219651.undef()) t219651 = Value(0.3); Value r_89855 = t219651; 
return listed({listed({Value((-num(w_89851))), y02_89852, z_89854}), listed({w_89851, y02_89852, z_89854}), listed({w_89851, Value((num(y12_89853) - ((num(y12_89853) - num(y02_89852)) * num(r_89855)))), z_89854}), listed({Value((num(w_89851) * (1.0 - (num(r_89855) * 0.6)))), y12_89853, z_89854}), listed({Value(({ double t219652 = (-num(w_89851)); (t219652 * (1.0 - (num(r_89855) * 0.6))); })), y12_89853, z_89854}), listed({Value((-num(w_89851))), Value((num(y12_89853) - ((num(y12_89853) - num(y02_89852)) * num(r_89855)))), z_89854})});
}
// car3 131392
Value w15327(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_90017 = c.fn->held_()[0];  Value i_90030 = c[0]; 
Value c2_90031 = element(({ const Value t219964 = l_90017; ({ const Value t219965[] = {i_90030, Value(1.0)}; invoke(t219964, NM(318), SITE(137430), t219965, uint32_t(2)); }); }), 0.0);
Value q3_90032 = null;
{ try {
(void)(q3_90032 = f4632(get(self, NM(312), SITE(137431)), c2_90031));
}
 catch (Thrown& t219966) { (void)t219966; Value e_90033 = t219966.v;
(void)({ const Value t219967 = self; ({ const Value t219968[] = {TX(13384), ({ Value t219969 = add(add(TX(13385), get(c2_90031, NM(193), SITE(137432))), TX(2765)); add(t219969, get(e_90033, NM(2597), SITE(137433))); })}; invoke(t219967, NM(967), SITE(137434), t219968, uint32_t(2)); }); });
} }
(void)({ const Value t219970 = self; ({ const Value t219971[] = {TX(2525), get(c2_90031, NM(193), SITE(137435)), q3_90032}; invoke(t219970, NM(967), SITE(137436), t219971, uint32_t(3)); }); });
return Value(true);
}
// tell 131441
Value w15328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_90034 = c[0]; 
Value T4_90035 = ({ const Value t219973 = self; Value t219972 = get(t219973, NM(2083), SITE(137437)); if (!truthy(t219972)) { t219972 = construct(global(NM(396), SITE(137439)), nullptr, uint32_t(0)); set(t219973, NM(2083), t219972, SITE(137438)); } t219972; }); Value seen2_90036 = construct(global(NM(454), SITE(137440)), nullptr, uint32_t(0));
for (Walk t219974(listed({TX(678), TX(4531), TX(1854)})); t219974.next();) { Value map_90039 = t219974.now();
for (Walk t219975(element(sc_90034, map_90039)); t219975.next();) { const Value t219976 = listOf(t219975.now()); Value k_90040 = element(t219976, 0.0); Value q2_90041 = element(t219976, 1.0);
{
Value key7_90042 = add(map_90039, k_90040);
(void)({ const Value t219977 = seen2_90036; ({ const Value t219978[] = {key7_90042}; invoke(t219977, NM(232), SITE(137441), t219978, uint32_t(1)); }); });
Box* e_90043 = box(({ const Value t219979 = T4_90035; ({ const Value t219980[] = {key7_90042}; invoke(t219979, NM(176), SITE(137442), t219980, uint32_t(1)); }); }));
if ((!truthy(e_90043->v) || !equal(get(e_90043->v, NM(554), SITE(137443)), q2_90041))) {
{
(void)({ const Value t219981 = T4_90035; ({ const Value t219982[] = {key7_90042, (e_90043->v = made(SHAPE(2118), {q2_90041, map_90039, k_90040, construct(global(NM(396), SITE(137444)), nullptr, uint32_t(0))}))}; invoke(t219981, NM(179), SITE(137445), t219982, uint32_t(2)); }); });
(void)({ const Value t219983 = self; ({ const Value t219984[] = {TX(13386), get(self, NM(2616), SITE(137446)), map_90039, k_90040, made(SHAPE(2119), {get(q2_90041, NM(77), SITE(137447)), get(q2_90041, NM(58), SITE(137448)), get(q2_90041, NM(7), SITE(137449)), get(q2_90041, NM(8), SITE(137450)), get(q2_90041, NM(108), SITE(137451)), f15329(get(q2_90041, NM(78), SITE(137452))), f15329(get(q2_90041, NM(412), SITE(137453))), f15329(get(q2_90041, NM(2395), SITE(137454))), f15329(get(q2_90041, NM(219), SITE(137455))), f15329(get(q2_90041, NM(3171), SITE(137456))), lengthOf(({ const Value t219985 = get(q2_90041, NM(440), SITE(137457)); ({ const Value t219986[] = {Value(function(w15330, "", 1, {self}, 2))}; invoke(t219985, NM(52), SITE(137458), t219986, uint32_t(1)); }); }), SITE(137459)), ({ const Value t219987 = get(q2_90041, NM(258), SITE(137460)); truthy(t219987) ? t219987 : Value(array()); }), ({ const Value t219988 = get(q2_90041, NM(881), SITE(137461)); truthy(t219988) ? t219988 : Value(array()); }), ({ const Value t219990 = ({ const Value t219989 = get(q2_90041, NM(3188), SITE(137462)); truthy(t219989) ? t219989 : Value(array()); }); ({ const Value t219991[] = {Value(function(w15331, "", 1, {}, 2))}; invoke(t219990, NM(16), SITE(137463), t219991, uint32_t(1)); }); })})}; invoke(t219983, NM(967), SITE(137464), t219984, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t219992 = get(q2_90041, NM(833), SITE(137465)); !truthy(t219992) ? t219992 : Value(!truthy(get(e_90043->v, NM(833), SITE(137466)))); }))) {
{
(void)({ const bool t219993 = true; set(e_90043->v, NM(833), Value(t219993), SITE(137467)); t219993; });
(void)({ const Value t219994 = self; ({ const Value t219995[] = {TX(4992), get(self, NM(2616), SITE(137468)), k_90040, f15329(get(q2_90041, NM(833), SITE(137469))), f15329(get(get(sc_90034, NM(833), SITE(137470)), NM(1321), SITE(137471)))}; invoke(t219994, NM(967), SITE(137472), t219995, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t219996 = get(q2_90041, NM(1453), SITE(137473)); !truthy(t219996) ? t219996 : Value(!truthy(get(e_90043->v, NM(1453), SITE(137474)))); }))) {
{
(void)({ const bool t219997 = true; set(e_90043->v, NM(1453), Value(t219997), SITE(137475)); t219997; });
(void)({ const Value t219998 = self; ({ const Value t219999[] = {TX(2483), get(self, NM(2616), SITE(137476)), k_90040, f15329(get(q2_90041, NM(1453), SITE(137477))), f15329(get(sc_90034, NM(3169), SITE(137478)))}; invoke(t219998, NM(967), SITE(137479), t219999, uint32_t(5)); }); });
}
}
(void)({ const Value t220000 = get(q2_90041, NM(440), SITE(137480)); ({ const Value t220001[] = {Value(function(w15332, "", 2, {Value(reinterpret_cast<uint64_t>(e_90043), 0), map_90039, k_90040, self}, 2))}; invoke(t220000, NM(21), SITE(137481), t220001, uint32_t(1)); }); });
}
}
}
for (Walk t220002(get(sc_90034, NM(455), SITE(137482))); t220002.next();) { const Value t220003 = listOf(t220002.now()); Value k_90049 = element(t220003, 0.0); Value q2_90050 = element(t220003, 1.0);
{
Value key7_90051 = add(TX(2492), k_90049); Value c2_90052 = get(q2_90050, NM(1728), SITE(137483));
if (!truthy(c2_90052)) {
continue;
}
(void)({ const Value t220004 = seen2_90036; ({ const Value t220005[] = {key7_90051}; invoke(t220004, NM(232), SITE(137484), t220005, uint32_t(1)); }); });
if (!equal(({ Value t220007; t220007 = ({ const Value t220010 = ({ const Value t220008 = T4_90035; ({ const Value t220009[] = {key7_90051}; invoke(t220008, NM(176), SITE(137485), t220009, uint32_t(1)); }); }); if (t220010.none()) goto L220006; get(t220010, NM(128), SITE(137486)); }); L220006: t220007; }), c2_90052)) {
{
(void)({ const Value t220011 = T4_90035; ({ const Value t220012[] = {key7_90051, made(SHAPE(2120), {c2_90052, TX(2492), k_90049})}; invoke(t220011, NM(179), SITE(137487), t220012, uint32_t(2)); }); });
(void)({ const Value t220013 = self; ({ const Value t220014[] = {TX(13387), get(self, NM(2616), SITE(137488)), k_90049, made(SHAPE(2121), {get(q2_90050, NM(83), SITE(137489)), get(q2_90050, NM(108), SITE(137490)), get(q2_90050, NM(200), SITE(137491)), get(q2_90050, NM(637), SITE(137492)), get(c2_90052, NM(222), SITE(137493)), get(c2_90052, NM(223), SITE(137494)), get(c2_90052, NM(224), SITE(137495)), get(c2_90052, NM(225), SITE(137496)), get(get(c2_90052, NM(122), SITE(137497)), NM(49), SITE(137498)), get(c2_90052, NM(204), SITE(137499)), get(q2_90050, NM(978), SITE(137500)), f15329(get(q2_90050, NM(444), SITE(137501))), f15329(get(q2_90050, NM(235), SITE(137502)))})}; invoke(t220013, NM(967), SITE(137503), t220014, uint32_t(4)); }); });
}
}
}
}
for (Walk t220015(T4_90035); t220015.next();) { const Value t220016 = listOf(t220015.now()); Value key7_90053 = element(t220016, 0.0); Value e_90054 = element(t220016, 1.0);
if (!truthy(({ const Value t220017 = seen2_90036; ({ const Value t220018[] = {key7_90053}; invoke(t220017, NM(57), SITE(137504), t220018, uint32_t(1)); }); }))) {
{
(void)({ const Value t220019 = T4_90035; ({ const Value t220020[] = {key7_90053}; invoke(t220019, NM(496), SITE(137505), t220020, uint32_t(1)); }); });
(void)({ const Value t220021 = self; ({ const Value t220022[] = {TX(13388), get(self, NM(2616), SITE(137506)), get(e_90054, NM(16), SITE(137507)), get(e_90054, NM(135), SITE(137508))}; invoke(t220021, NM(967), SITE(137509), t220022, uint32_t(4)); }); });
}
}
}
(void)({ const Value t220023 = get(self, NM(312), SITE(137510)); invoke(t220023, NM(540), SITE(137511), nullptr, uint32_t(0)); });
return undefined;
}
// function 131449
Value w15331(const Call& c) { (void)c;     Value o_90045 = c[0]; 
return made(SHAPE(2122), {get(get(o_90045, NM(110), SITE(137518)), NM(77), SITE(137519)), get(o_90045, NM(221), SITE(137520))});
}
// function 131878
Value w15382(const Call& c) { (void)c;   const Value size2_90166 = c.fn->held_()[0];  Value t_90168 = c[0]; 
return Value(equal(get(t_90168, NM(4), SITE(137940)), size2_90166));
}
// draw 132048
Value w15401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90277 = c[0]; Value w_90278 = c[1]; Value halls_90279 = c[2]; Value domes2_90280 = c[3]; Value s2_90281 = c[4]; Value time_90282 = c[5]; Value day17_90283 = c[6]; 
(void)({ const Value t220732 = listed({({ const Value t220729[] = {Value(255.0), Value(150.0), Value((num(day17_90283) * 0.75))}; call(G.mix3_221, undefined, t220729, uint32_t(3)); }), ({ const Value t220730[] = {Value(230.0), Value(166.0), Value((num(day17_90283) * 0.75))}; call(G.mix3_221, undefined, t220730, uint32_t(3)); }), ({ const Value t220731[] = {Value(188.0), Value(172.0), Value((num(day17_90283) * 0.75))}; call(G.mix3_221, undefined, t220731, uint32_t(3)); })}); set(self, NM(2679), t220732, SITE(138193)); t220732; });
Value L3_90284 = get(self, NM(171), SITE(138194)); Value T4_90285 = get(A3_90277, NM(1432), SITE(138195)); Value E2_90286 = get(A3_90277, NM(805), SITE(138196));
(void)({ const double t220733 = 0.0; set(L3_90284, NM(115), Value(t220733), SITE(138197)); t220733; });
(void)({ const Value t220734 = Value(array()); set(self, NM(258), t220734, SITE(138198)); t220734; });
for (Walk t220735(({ Arr* t220737 = array(2); spread(t220737, ({ const Value t220738 = halls_90279; ({ const Value t220739[] = {Value(function(w15402, "", 1, {}, 2))}; invoke(t220738, NM(16), SITE(138199), t220739, uint32_t(1)); }); })); spread(t220737, ({ const Value t220740 = domes2_90280; ({ const Value t220741[] = {Value(function(w15403, "", 1, {}, 2))}; invoke(t220740, NM(16), SITE(138200), t220741, uint32_t(1)); }); })); Value{t220737}; })); t220735.next();) { const Value t220736 = listOf(t220735.now()); Value q2_90289 = element(t220736, 0.0); Value hall5_90290 = element(t220736, 1.0);
{
Value a2_90291 = (truthy(hall5_90290) ? get(q2_90289, NM(95), SITE(138201)) : Value(({ Value t220742 = get(q2_90289, NM(1058), SITE(138202)); (num(t220742) - num(get(q2_90289, NM(90), SITE(138203)))); }))); Value b_90292 = (truthy(hall5_90290) ? get(q2_90289, NM(96), SITE(138204)) : ({ Value t220743 = get(q2_90289, NM(1058), SITE(138205)); add(t220743, get(q2_90289, NM(90), SITE(138206))); }));
if ((less(b_90292, Value((num(s2_90281) - 60.0)), 0) || less(a2_90291, add(s2_90281, Value(2400.0)), 1))) {
continue;
}
for (Walk t220744(listed({Value((-1.0)), Value(1.0)})); t220744.next();) { Value side7_90293 = t220744.now();
{
const Value t220746 = ({ const Value t220745[] = {w_90278, q2_90289, side7_90293}; call(G.linesOf_3395, undefined, t220745, uint32_t(3)); }); needObject(t220746); Value Q2_90294 = get(t220746, NM(1154), SITE(138207)); Value tubes2_90295 = get(t220746, NM(1044), SITE(138208)); Value tram2_90296 = get(t220746, NM(1611), SITE(138209)); Value run9_90297 = Value(function(w15404, "run9", 9, {Q2_90294, s2_90281, T4_90285, side7_90293, w_90278, E2_90286, hall5_90290, self}, 2));
for (Walk t220747(tubes2_90295); t220747.next();) { const Value t220748 = t220747.now(); needObject(t220748); Value z_90317 = get(t220748, NM(108), SITE(138210)); Value H6_90318 = get(t220748, NM(200), SITE(138211)); Value many4_90319 = get(t220748, NM(208), SITE(138212));
{
double a0_90320 = ({ Value t220751 = ({ const Value t220749 = Q2_90294; ({ const Value t220750[] = {z_90317}; invoke(t220749, NM(95), SITE(138213), t220750, uint32_t(1)); }); }); Jmax(num(t220751), num((truthy(hall5_90290) ? add(get(q2_90289, NM(95), SITE(138214)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_90321 = ({ Value t220754 = ({ const Value t220752 = Q2_90294; ({ const Value t220753[] = {z_90317}; invoke(t220752, NM(96), SITE(138215), t220753, uint32_t(1)); }); }); Jmin(num(t220754), (truthy(hall5_90290) ? (num(get(q2_90289, NM(96), SITE(138216))) - 14.0) : 1000000000.0)); });
for (Walk t220755(({ const Value t220757[] = {Q2_90294, z_90317, time_90282, many4_90319}; call(G.tubesAt_2741, undefined, t220757, uint32_t(4)); })); t220755.next();) { const Value t220756 = t220755.now(); needObject(t220756); Value X_90322 = get(t220756, NM(83), SITE(138217)); Value d_90323 = get(t220756, NM(217), SITE(138218)); Value j_90324 = get(t220756, NM(356), SITE(138219));
(void)({ const Value t220758[] = {G.TUBE_4022, z_90317, H6_90318, X_90322, d_90323, j_90324, Value(0.0), Value(a0_90320), Value(b0_90321)}; call(run9_90297, undefined, t220758, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t220759 = tram2_90296; !truthy(t220759) ? t220759 : Value(less(side7_90293, Value(0.0), 0)); }))) {
{
Value z_90325 = tram2_90296; double a0_90326 = ({ Value t220762 = ({ const Value t220760 = Q2_90294; ({ const Value t220761[] = {z_90325}; invoke(t220760, NM(95), SITE(138220), t220761, uint32_t(1)); }); }); Jmax(num(t220762), num(add(a2_90291, Value(14.0)))); }); double b0_90327 = ({ Value t220765 = ({ const Value t220763 = Q2_90294; ({ const Value t220764[] = {z_90325}; invoke(t220763, NM(96), SITE(138221), t220764, uint32_t(1)); }); }); Jmin(num(t220765), (num(b_90292) - 14.0)); });
for (Walk t220766(({ const Value t220768[] = {Q2_90294, z_90325, time_90282}; call(G.tramsAt_2740, undefined, t220768, uint32_t(3)); })); t220766.next();) { const Value t220767 = t220766.now(); needObject(t220767); Value X_90328 = get(t220767, NM(83), SITE(138222)); Value d_90329 = get(t220767, NM(217), SITE(138223)); Value j_90330 = get(t220767, NM(356), SITE(138224));
(void)({ const Value t220769[] = {G.TRAM_4023, z_90325, Value(0.15), X_90328, d_90329, j_90330, Value((truthy(j_90330) ? (-G.TRACK2_3396) : G.TRACK2_3396)), Value(a0_90326), Value(b0_90327)}; call(run9_90297, undefined, t220769, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L3_90284, NM(115), SITE(138225));
}
// side7 132085
Value f15410(double a2_90366, double b_90367, Value y03_90368, Value y13_90369, Value c2_90370, Value q2_90371, double o_90372, Value k_90352, Value L3_90337, double near13_90345, Value W8_90348, Value C5_90342, Value U2_90340, Value V3_90341) { if (missing(q2_90371)) q2_90371 = k_90352; if (missing(o_90372)) o_90372 = 0.0; 
return ({ const Value t220855 = L3_90337; ({ const Value t220856[] = {f15409(a2_90366, y03_90368, Value((near13_90345 * num(add(W8_90348, Value(o_90372))))), C5_90342, U2_90340, V3_90341), f15409(b_90367, y03_90368, Value((near13_90345 * num(add(W8_90348, Value(o_90372))))), C5_90342, U2_90340, V3_90341), f15409(b_90367, y13_90369, Value((near13_90345 * num(add(W8_90348, Value(o_90372))))), C5_90342, U2_90340, V3_90341), f15409(a2_90366, y13_90369, Value((near13_90345 * num(add(W8_90348, Value(o_90372))))), C5_90342, U2_90340, V3_90341), c2_90370, q2_90371}; invoke(t220855, NM(1625), SITE(138273), t220856, uint32_t(6)); }); });
}
// quad2 132262
Value f15432(Value a2_90463, Value b_90464, Value c2_90465, Value d_90466, double u0_90467, double v0_90468, double u1_90469, double v1_90470, double k_90471, Box* n3_90458, Value v_90457) { 
if (({ Value t221146 = add(n3_90458->v, Value(42.0)); less(t221146, lengthOf(v_90457, SITE(138521)), 1); })) {
return undefined;
}
for (Walk t221147(listed({listed({a2_90463, Value(u0_90467), Value(v0_90468)}), listed({b_90464, Value(u1_90469), Value(v0_90468)}), listed({c2_90465, Value(u1_90469), Value(v1_90470)}), listed({a2_90463, Value(u0_90467), Value(v0_90468)}), listed({c2_90465, Value(u1_90469), Value(v1_90470)}), listed({d_90466, Value(u0_90467), Value(v1_90470)})})); t221147.next();) { const Value t221148 = listOf(t221147.now()); Value p_90472 = element(t221148, 0.0); Value x_90473 = element(t221148, 1.0); Value y_90474 = element(t221148, 2.0);
{
(void)({ double t221151 = ({ const double t221149 = num(n3_90458->v); n3_90458->v = Value((t221149 + 1.0)); t221149; }); ({ const Value t221150 = element(p_90472, 0.0); put(v_90457, Value(t221151), t221150); t221150; }); });
(void)({ double t221154 = ({ const double t221152 = num(n3_90458->v); n3_90458->v = Value((t221152 + 1.0)); t221152; }); ({ const Value t221153 = element(p_90472, 1.0); put(v_90457, Value(t221154), t221153); t221153; }); });
(void)({ double t221157 = ({ const double t221155 = num(n3_90458->v); n3_90458->v = Value((t221155 + 1.0)); t221155; }); ({ const Value t221156 = element(p_90472, 2.0); put(v_90457, Value(t221157), t221156); t221156; }); });
(void)({ const Value t221159 = x_90473; put(v_90457, Value(({ const double t221158 = num(n3_90458->v); n3_90458->v = Value((t221158 + 1.0)); t221158; })), t221159); t221159; });
(void)({ const Value t221161 = y_90474; put(v_90457, Value(({ const double t221160 = num(n3_90458->v); n3_90458->v = Value((t221160 + 1.0)); t221160; })), t221161); t221161; });
(void)({ const double t221163 = 0.0; put(v_90457, Value(({ const double t221162 = num(n3_90458->v); n3_90458->v = Value((t221162 + 1.0)); t221162; })), Value(t221163)); t221163; });
(void)({ const double t221165 = k_90471; put(v_90457, Value(({ const double t221164 = num(n3_90458->v); n3_90458->v = Value((t221164 + 1.0)); t221164; })), Value(t221165)); t221165; });
}
}
return undefined;
}
// V3 132311
double f15434(Value y_90510) { 
return ({ double t221167 = ((744.0 + (280.0 * (1.0 - (num(y_90510) / 5.6)))) / 1024.0); (t221167 + (less(y_90510, Value(5.5), 1) ? 0.0012 : (less(y_90510, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// sc0 133936
Value w15551(const Call& c) { (void)c;     Value A3_91324 = c[0]; 
return ({ const Value t223242 = get(get(A3_91324, NM(1667), SITE(140318)), NM(299), SITE(140319)); invoke(t223242, NM(1296), SITE(140320), nullptr, uint32_t(0)); });
}
// tone 134459
Value w15610(const Call& c) { (void)c;     Value q2_91603 = c[0]; 
return q2_91603;
}
// opener 135360
Value w15714(const Call& c) { (void)c;     Value D9_92220 = c[0]; Value b_92221 = c[1]; Value h4_92222 = c[2]; Value t225821 = c[3]; if (t225821.undef()) t225821 = TX(2549); Value col_92223 = t225821; Value t225822 = c[4]; if (t225822.undef()) t225822 = Value(9.0); Value w_92224 = t225822; 
(void)({ const Value t225823 = D9_92220; ({ const Value t225824[] = {({ const Value t225825 = D9_92220; ({ const Value t225826[] = {b_92221, h4_92222, add(b_92221, w_92224), add(h4_92222, Value(5.0)), Value(1.6)}; invoke(t225825, NM(82), SITE(142332), t225826, uint32_t(5)); }); }), TX(1424)}; invoke(t225823, NM(181), SITE(142333), t225824, uint32_t(2)); }); });
(void)({ const Value t225827 = D9_92220; ({ const Value t225828[] = {({ const Value t225829 = D9_92220; ({ const Value t225830[] = {add(b_92221, Value(1.2)), add(h4_92222, Value(1.0)), Value((num(add(b_92221, w_92224)) - 1.0)), add(h4_92222, Value(3.2)), Value(0.9)}; invoke(t225829, NM(82), SITE(142334), t225830, uint32_t(5)); }); }), col_92223, Value(1.0), Value(1.2)}; invoke(t225827, NM(181), SITE(142335), t225828, uint32_t(4)); }); });
(void)({ const Value t225831 = D9_92220; ({ const Value t225832[] = {listed({listed({add(b_92221, Value(1.6)), add(h4_92222, Value(1.3))}), listed({Value((num(add(b_92221, w_92224)) - 1.4)), add(h4_92222, Value(1.3))})}), Value(0.3), TX(1575), Value(0.4), Value(1.2)}; invoke(t225831, NM(183), SITE(142336), t225832, uint32_t(5)); }); });
return undefined;
}
// settles 138585
Value w15962(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_93194 = c[0]; Value h4_93195 = c[1]; 
return Value((((less(h4_93195, Value(0.35), 1) && (std::sin(((num(kmh_93194) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t229187 = listed({TX(1226), TX(3888), TX(8795)}); ({ const Value t229188[] = {get(self, NM(56), SITE(144594))}; invoke(t229187, NM(277), SITE(144595), t229188, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_93194) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_93195)))) : (-1.0)));
}
// face4 139283
double f16008(double i_93552, Value X02_93521, Value k_93512, double bend3_93539) { Globals& G = *now_; 
return ({ double t230654 = (num(X02_93521) - (0.02 * num(k_93512))); (t230654 - ((bend3_93539 * (1.0 - num(element(G.RAILS_4271, (i_93552 + 1.0))))) * 0.6)); });
}
// function 139866
Value w16047(const Call& c) { (void)c;   const Value T4_93868 = c.fn->held_()[0]; const Value B12_93869 = c.fn->held_()[1];  Value q2_93873 = c[0]; 
return listed({q2_93873, ({ const Value t231414[] = {element(B12_93869, q2_93873)}; call(T4_93868, undefined, t231414, uint32_t(1)); })});
}
// function 143762
Value w16496(const Call& c) { Globals& G = *now_; (void)c;     Value e_95534 = c[0]; 
return Value((({ Value t237192 = ({ const Value t237189[] = {e_95534, TX(14026)}; call(G.at12_4388, undefined, t237189, uint32_t(2)); }); (num(t237192) * num(({ const Value t237190 = e_95534; ({ const Value t237191[] = {Value(0.0), Value(5.0)}; invoke(t237190, NM(377), SITE(151742), t237191, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143836
Value w16564(const Call& c) { Globals& G = *now_; (void)c;     Value e_95602 = c[0]; 
return Value((({ double t237722 = ({ Value t237720 = ({ const Value t237718[] = {e_95602, TX(156), TX(14036), TX(52), TX(118), TX(182), TX(1875), TX(1906), TX(14053), TX(14043), TX(14042)}; call(G.at12_4388, undefined, t237718, uint32_t(11)); }); (num(t237720) * num(({ const Value t237719[] = {e_95602, Value(14.5), Value(20.5)}; call(G.hours_4389, undefined, t237719, uint32_t(3)); }))); }); (t237722 * num(({ const Value t237721[] = {e_95602}; call(G.mild_4392, undefined, t237721, uint32_t(1)); }))); }) * 0.22));
}
// function 143981
Value w16649(const Call& c) { (void)c;     Value e_95695 = c[0]; 
return Value((({ double t238130 = ({ Value t238127 = ({ const Value t238123 = e_95695; ({ const Value t238124[] = {TX(52), TX(14000)}; invoke(t238123, NM(53), SITE(152174), t238124, uint32_t(2)); }); }); (num(t238127) * num(({ const Value t238125 = e_95695; ({ const Value t238126[] = {Value(0.0), Value(5.0)}; invoke(t238125, NM(377), SITE(152175), t238126, uint32_t(2)); }); }))); }); (t238130 * num(({ const Value t238128 = e_95695; ({ const Value t238129[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t238128, NM(395), SITE(152176), t238129, uint32_t(3)); }); }))); }) * 1.2));
}
// function 143996
Value w16664(const Call& c) { (void)c;     Value e_95710 = c[0]; 
return Value(({ double t238240 = ({ double t238237 = ({ bool t238234 = (less(get(e_95710, NM(182), SITE(152228)), Value(1300.0), 1) && less(get(e_95710, NM(182), SITE(152229)), Value(2300.0), 0)); (double(t238234) * num(({ const Value t238232 = e_95710; ({ const Value t238233[] = {TX(14006), TX(1854)}; invoke(t238232, NM(53), SITE(152230), t238233, uint32_t(2)); }); }))); }); (t238237 * num(({ Value t238236 = ({ Value t238235 = get(e_95710, NM(3663), SITE(152231)); add(t238235, get(e_95710, NM(3664), SITE(152232))); }); add(t238236, Value((0.3 * num(get(e_95710, NM(263), SITE(152233)))))); }))); }); (t238240 * num(({ const Value t238238 = e_95710; ({ const Value t238239[] = {Value(95.0), Value(190.0)}; invoke(t238238, NM(395), SITE(152234), t238239, uint32_t(2)); }); }))); }));
}
// function 144052
Value w16716(const Call& c) { (void)c;     Value e_95762 = c[0]; 
return Value(({ double t238592 = ({ Value t238591 = ({ const Value t238587 = e_95762; ({ const Value t238588[] = {TX(8153), TX(182), TX(52), TX(3334), TX(57)}; invoke(t238587, NM(53), SITE(152430), t238588, uint32_t(5)); }); }); (num(t238591) * num(({ const Value t238589 = e_95762; ({ const Value t238590[] = {Value((-3.0)), Value(1.0)}; invoke(t238589, NM(377), SITE(152431), t238590, uint32_t(2)); }); }))); }); (t238592 * (truthy(get(e_95762, NM(3092), SITE(152432))) ? 0.5 : 1.4)); }));
}
// function 144056
Value w16720(const Call& c) { (void)c;     Value e_95766 = c[0]; 
return Value((({ Value t238612 = ({ const Value t238608 = e_95766; ({ const Value t238609[] = {TX(8153)}; invoke(t238608, NM(53), SITE(152441), t238609, uint32_t(1)); }); }); (num(t238612) * ({ double t238611 = (num(get(e_95766, NM(3663), SITE(152442))) * 1.8); (t238611 + ({ double t238610 = (0.5 * num(get(e_95766, NM(3665), SITE(152443)))); (t238610 * num(get(e_95766, NM(263), SITE(152444)))); })); })); }) * 1.2));
}
// long 144836
Value w16866(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96160 = c[0]; 
return ({ const Value t240311 = ({ Value t240309; t240309 = ({ const Value t240310 = element(get(self, NM(3577), SITE(153882)), k_96160); if (t240310.none()) goto L240308; get(t240310, NM(77), SITE(153883)); }); L240308: t240309; }); truthy(t240311) ? t240311 : Value(1.0); });
}
// rnd5 145763
double f16967(Box* r_96566) { 
return (num((r_96566->v = Value(double(i32((Jimul(num(r_96566->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// play 146021
static Sleeper g16995(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_96676 = c[0]; 
(void)({ const Value t242144 = self; invoke(t242144, NM(944), SITE(155645), nullptr, uint32_t(0)); });
Value c2_96677 = get(get(self, NM(182), SITE(155646)), NM(1991), SITE(155647)); Value n3_96678 = ({ const Value t242145 = made(SHAPE(2351), {q2_96676, c2_96677}); set(self, NM(939), t242145, SITE(155648)); t242145; });
if (!equal(get(self, NM(1991), SITE(155649)), c2_96677)) {
(void)({ const Value t242146 = self; ({ const Value t242147[] = {c2_96677}; invoke(t242146, NM(449), SITE(155650), t242147, uint32_t(1)); }); });
}
{ bool t242150 = false; Value t242149; try {
Value r_96679 = (co_await Wait{({ const Value t242151[] = {({ const Value t242152[] = {add(TX(14115), get(q2_96676, NM(3755), SITE(155652))), TX(13391)}; construct(global(NM(3257), SITE(155653)), t242152, uint32_t(2)); })}; call(global(NM(1208), SITE(155651)), undefined, t242151, uint32_t(1)); })}); Value b_96680 = (co_await Wait{({ const Value t242153 = r_96679; invoke(t242153, NM(3630), SITE(155654), nullptr, uint32_t(0)); })}); Value buf2_96681 = (co_await Wait{({ const Value t242154[] = {Value(function(w16996, "", 2, {c2_96677, b_96680}, 2))}; construct(global(NM(2949), SITE(155655)), t242154, uint32_t(1)); })});
if (truthy(get(n3_96678, NM(2131), SITE(155656)))) {
co_return undefined;
}
Value a2_96682 = ({ const Value t242155 = self; invoke(t242155, NM(490), SITE(155657), nullptr, uint32_t(0)); });
if ((!equal(get(a2_96682, NM(554), SITE(155658)), q2_96676) || ({ Value t242156 = get(a2_96682, NM(53), SITE(155659)); less(t242156, Value((num(get(buf2_96681, NM(3652), SITE(155660))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line8_96683 = equal(get(q2_96676, NM(22), SITE(155661)), TX(512)); double from3_96684 = ((line8_96683 && ({ Value t242157 = get(a2_96682, NM(53), SITE(155663)); less(t242157, Value(G.LATE4_4440), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_96682, NM(53), SITE(155662)))));
Value s2_96685 = ({ const Value t242158 = c2_96677; invoke(t242158, NM(3648), SITE(155664), nullptr, uint32_t(0)); }); Value g_96686 = ({ const Value t242159 = c2_96677; invoke(t242159, NM(3643), SITE(155665), nullptr, uint32_t(0)); }); Value t_96687 = ({ Value t242160 = add(get(c2_96677, NM(3625), SITE(155666)), Value(0.03)); add(t242160, Value(Jmax(0.0, (-num(get(a2_96682, NM(53), SITE(155667))))))); });
(void)({ const Value t242161 = buf2_96681; set(s2_96685, NM(1661), t242161, SITE(155668)); t242161; });
(void)({ const Value t242162 = get(g_96686, NM(627), SITE(155669)); ({ const Value t242163[] = {Value(0.0), t_96687}; invoke(t242162, NM(3650), SITE(155670), t242163, uint32_t(2)); }); });
(void)({ const Value t242164 = get(g_96686, NM(627), SITE(155671)); ({ const Value t242165[] = {({ const Value t242166[] = {get(q2_96676, NM(903), SITE(155672))}; call(G.db3_4441, undefined, t242166, uint32_t(1)); }), add(t_96687, Value((truthy(from3_96684) ? 0.4 : 0.02)))}; invoke(t242164, NM(3651), SITE(155673), t242165, uint32_t(2)); }); });
(void)({ const Value t242167 = s2_96685; ({ const Value t242168[] = {g_96686}; invoke(t242167, NM(3635), SITE(155674), t242168, uint32_t(1)); }); });
(void)({ const Value t242169 = g_96686; ({ const Value t242170[] = {get(self, NM(431), SITE(155675))}; invoke(t242169, NM(3635), SITE(155676), t242170, uint32_t(1)); }); });
(void)({ const Value t242171 = s2_96685; ({ const Value t242172[] = {t_96687, Value(from3_96684)}; invoke(t242171, NM(932), SITE(155677), t242172, uint32_t(2)); }); });
(void)({ const Value t242173 = s2_96685; set(n3_96678, NM(845), t242173, SITE(155678)); t242173; });
}
 catch (Thrown& t242148) { t242150 = true; t242149 = t242148.v; } if (t242150) { 
if (equal(get(self, NM(939), SITE(155679)), n3_96678)) {
(void)({ const Value t242174 = null; set(self, NM(939), t242174, SITE(155680)); t242174; });
}
(void)({ const Value t242176 = add(({ const Value t242175 = self; invoke(t242175, NM(1998), SITE(155681), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1558), t242176, SITE(155682)); t242176; });
} }
co_return undefined;
}
Value w16995(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16995(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// names 146163
Value w17011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(179), SITE(155808)), NM(909), SITE(155809)), Value(1.0)) || !truthy(lengthOf(get(self, NM(979), SITE(155810)), SITE(155811))))) {
return listed({TX(1766)});
}
if (!truthy(get(self, NM(3759), SITE(155812)))) {
{
double n3_96741 = ({ Value t242323 = ({ const Value t242320 = self; invoke(t242320, NM(1269), SITE(155813), nullptr, uint32_t(0)); }); (num(t242323) * num(({ const Value t242321 = get(self, NM(979), SITE(155814)); ({ const Value t242322[] = {Value(function(w17012, "", 2, {}, 2)), Value(0.0)}; invoke(t242321, NM(498), SITE(155815), t242322, uint32_t(2)); }); }))); }); double k_96742 = 0.0;
while ((({ double t242324 = k_96742; (t242324 < (num(lengthOf(get(self, NM(979), SITE(155816)), SITE(155817))) - 1.0)); }) && ((n3_96741 = ({ double t242326 = n3_96741; (t242326 - num(element(({ Value t242325 = get(self, NM(979), SITE(155818)); element(t242325, k_96742); }), 1.0))); })) > 0.0))) {
(k_96742 = (k_96742 + 1.0));
}
(void)({ const Value t242328 = element(({ Value t242327 = get(self, NM(979), SITE(155819)); element(t242327, k_96742); }), 0.0); set(self, NM(3759), t242328, SITE(155820)); t242328; });
}
}
return listed({TX(1766), get(self, NM(3759), SITE(155821))});
}
// function 146427
Value w17083(const Call& c) { (void)c;     Value c2_96941 = c[0]; 
return get(c2_96941, NM(37), SITE(156246));
}
// function 146436
Value w17089(const Call& c) { (void)c;     Value c2_96949 = c[0]; 
return ({ const Value t242928 = get(c2_96949, NM(2330), SITE(156252)); !t242928.none() ? t242928 : Value(1.0); });
}
// X 146599
Value w17118(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_97021 = c[0]; 
return ({ Value t243118 = get(self, NM(1058), SITE(156392)); add(t243118, Value((num(m3_97021) * num(get(get(self, NM(167), SITE(156393)), NM(135), SITE(156394)))))); });
}
// P14 147162
Value w17154(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_97255 = c.fn->held_()[0]; const Value w_97247 = c.fn->held_()[1]; const double max12_97253 = num(c.fn->held_()[2]); const double y12_97256 = num(c.fn->held_()[3]); const double H6_97257 = num(c.fn->held_()[4]); const Value tops2_97252 = c.fn->held_()[5];  Value r_97268 = c[0]; Value v_97269 = c[1]; Value n3_97270 = c[2]; 
return listed({add(x02_97255, Value(({ double t243931 = (num(w_97247) - 12.0); (t243931 * num(({ const Value t243930[] = {Value((num(r_97268) / max12_97253))}; call(G.clamp22_4463, undefined, t243930, uint32_t(1)); }))); }))), Value((y12_97256 - (H6_97257 * num(({ const Value t243932[] = {Value(({ Value t243935 = ({ const Value t243933 = G.U_21; ({ const Value t243934[] = {(truthy(n3_97270) ? TX(2672) : TX(2669)), v_97269}; invoke(t243933, NM(302), SITE(157117), t243934, uint32_t(2)); }); }); (num(t243935) / num(element(tops2_97252, n3_97270))); }))}; call(G.clamp22_4463, undefined, t243932, uint32_t(1)); })))))});
}
// PY 148217
double f17258(Value y_97858, Value d_97859, Value foot8_97815, double lift6_97829, Value sc_97831, Value m3_97817) { Globals& G = *now_; 
return ({ double t245660 = (num(foot8_97815) - ({ double t245659 = (lift6_97829 * num(d_97859)); (t245659 / num(add(Value(G.Z02_4485), d_97859))); })); (t245660 - (num(y_97858) * f17256(d_97859, m3_97817))); });
}
Value w17258(const Call& c) { (void)c; const Value foot8_97815 = c.fn->held_()[0]; const double lift6_97829 = num(c.fn->held_()[1]); const Value sc_97831 = c.fn->held_()[2]; const Value m3_97817 = c.fn->held_()[3]; return Value(f17258(c[0], c[1], foot8_97815, lift6_97829, sc_97831, m3_97817)); }
// skin 148400
Value w17281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_98004 = c[0]; Value y12_98005 = c[1]; 
Value K_98006 = get(self, NM(988), SITE(158703)); const Value t245836 = K_98006; needObject(t245836); Value c2_98007 = get(t245836, NM(128), SITE(158704)); Value box10_98008 = get(t245836, NM(82), SITE(158705)); Value right_98009 = get(t245836, NM(300), SITE(158706)); Value s2_98010 = get(t245836, NM(77), SITE(158707)); Value k_98011 = get(t245836, NM(135), SITE(158708)); Value S37_98012 = get(t245836, NM(1745), SITE(158709)); Value here3_98013 = get(t245836, NM(120), SITE(158710));
if ((!truthy(get(S37_98012, NM(483), SITE(158711))) || less(get(here3_98013, NM(2906), SITE(158712)), Value(0.5), 1))) {
return undefined;
}
Value at14_98014 = listed({({ const Value t245837 = get(self, NM(337), SITE(158713)); !t245837.none() ? t245837 : add(y02_98004, Value(14.0)); }), ({ const Value t245838 = get(self, NM(197), SITE(158714)); !t245838.none() ? t245838 : add(y02_98004, Value(60.0)); })}); double a2_98017 = (num(s2_98010) - (({ Value t245839 = get(box10_98008, NM(4), SITE(158715)); (num(t245839) * num(get(K_98006, NM(53), SITE(158716)))); }) / num(k_98011))); double b_98018 = (a2_98017 + (num(get(box10_98008, NM(4), SITE(158717))) / num(k_98011))); double n0_98019 = std::floor((a2_98017 / 50.0)); double n1_98020 = std::floor((b_98018 / 50.0)); bool old3_98021 = equal(get(S37_98012, NM(483), SITE(158718)), TX(458)); double thin2_98022 = (1.0 - (num(({ const Value t245840[] = {get(K_98006, NM(167), SITE(158719)), Value(25.0), Value(70.0)}; call(G.ease_223, undefined, t245840, uint32_t(3)); })) * (old3_98021 ? 0.3 : 0.6))); Value by3_98023 = construct(global(NM(396), SITE(158720)), nullptr, uint32_t(0));
if (old3_98021) {
{
(void)({ const Value t245845 = ({ const Value t245841[] = {({ const Value t245842[] = {get(self, NM(1305), SITE(158721)), ({ const Value t245843 = self; ({ const Value t245844[] = {get(S37_98012, NM(654), SITE(158722))}; invoke(t245843, NM(3777), SITE(158723), t245844, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc2_1626, undefined, t245842, uint32_t(3)); })}; call(G.css2_1625, undefined, t245841, uint32_t(1)); }); set(c2_98007, NM(25), t245845, SITE(158724)); t245845; });
(void)({ const Value t245846 = c2_98007; ({ const Value t245847[] = {get(box10_98008, NM(7), SITE(158725)), f17283(Value(3.25), at14_98014, y02_98004, y12_98005), get(box10_98008, NM(4), SITE(158726)), Value((num(y12_98005) - num(f17283(Value(3.25), at14_98014, y02_98004, y12_98005))))}; invoke(t245846, NM(44), SITE(158727), t245847, uint32_t(4)); }); });
}
}
{ double n3_98026 = n0_98019;
for (; (n3_98026 <= n1_98020); (n3_98026 = (n3_98026 + 1.0))) {
for (Walk t245849(({ const Value t245850 = self; ({ const Value t245851[] = {Value(n3_98026), S37_98012}; invoke(t245850, NM(195), SITE(158728), t245851, uint32_t(2)); }); })); t245849.next();) { Value q2_98027 = t245849.now();
{
if (truthy(({ const Value t245858 = ({ const Value t245855 = ({ const Value t245854 = ({ const Value t245853 = ({ const Value t245852 = get(q2_98027, NM(128), SITE(158729)); !truthy(t245852) ? t245852 : Value(less(element(element(get(q2_98027, NM(221), SITE(158730)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t245853) ? t245853 : Value(!old3_98021); }); !truthy(t245854) ? t245854 : Value(!truthy(get(S37_98012, NM(249), SITE(158731)))); }); truthy(t245855) ? t245855 : get(q2_98027, NM(1700), SITE(158732)); }); truthy(t245858) ? t245858 : ({ const Value t245857 = ({ const Value t245856 = get(q2_98027, NM(183), SITE(158733)); !truthy(t245856) ? t245856 : Value(old3_98021); }); !truthy(t245857) ? t245857 : Value(((num(get(q2_98027, NM(4), SITE(158734))) * num(k_98011)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t245861 = ({ const Value t245860 = ({ const bool t245859 = old3_98021; !t245859 ? Value(t245859) : get(q2_98027, NM(221), SITE(158735)); }); !truthy(t245860) ? t245860 : get(q2_98027, NM(181), SITE(158736)); }); !truthy(t245861) ? t245861 : Value(!truthy(get(q2_98027, NM(857), SITE(158737)))); }))) {
{
(void)({ const double t245862 = 1.0; set(q2_98027, NM(857), Value(t245862), SITE(158738)); t245862; });
(void)({ const Value t245865 = ({ const Value t245863 = get(q2_98027, NM(181), SITE(158739)); ({ const Value t245864[] = {Value(function(w17284, "", 1, {}, 2))}; invoke(t245863, NM(16), SITE(158740), t245864, uint32_t(1)); }); }); set(q2_98027, NM(181), t245865, SITE(158741)); t245865; });
}
}
Value id_98028 = ({ const Value t245867 = q2_98027; Value t245866 = get(t245867, NM(49), SITE(158742)); if (!truthy(t245866)) { t245866 = ({ Value t245876 = ({ Value t245874 = ({ const Value t245873 = ({ const Value t245871 = ({ const Value t245870 = get(q2_98027, NM(128), SITE(158744)); truthy(t245870) ? t245870 : ({ const Value t245868 = get(q2_98027, NM(181), SITE(158745)); ({ const Value t245869[] = {Value(function(w17285, "", 1, {}, 2))}; invoke(t245868, NM(16), SITE(158746), t245869, uint32_t(1)); }); }); }); ({ const Value t245872[] = {get(global(NM(14), SITE(158747)), NM(15), SITE(158748))}; invoke(t245871, NM(16), SITE(158749), t245872, uint32_t(1)); }); }); invoke(t245873, NM(17), SITE(158750), nullptr, uint32_t(0)); }); add(t245874, Value(!!truthy(get(q2_98027, NM(128), SITE(158751))))); }); add(t245876, ({ const Value t245875 = get(q2_98027, NM(108), SITE(158752)); truthy(t245875) ? t245875 : TX(2); })); }); set(t245867, NM(49), t245866, SITE(158743)); } t245866; });
Value l_98029 = ({ const Value t245877 = by3_98023; ({ const Value t245878[] = {id_98028}; invoke(t245877, NM(176), SITE(158753), t245878, uint32_t(1)); }); });
if (!truthy(l_98029)) {
(void)({ const Value t245879 = by3_98023; ({ const Value t245880[] = {id_98028, (l_98029 = made(SHAPE(2395), {get(q2_98027, NM(181), SITE(158754)), get(q2_98027, NM(128), SITE(158755)), Value(array()), ({ const Value t245881 = get(q2_98027, NM(108), SITE(158756)); truthy(t245881) ? t245881 : Value(0.0); })}))}; invoke(t245879, NM(179), SITE(158757), t245880, uint32_t(2)); }); });
}
(void)({ const Value t245882 = get(l_98029, NM(183), SITE(158758)); ({ const Value t245883[] = {q2_98027}; invoke(t245882, NM(2), SITE(158759), t245883, uint32_t(1)); }); });
}
}
} }
for (Walk t245884((old3_98021 ? ({ const Value t245888 = ({ Arr* t245886 = array(1); spread(t245886, ({ const Value t245887 = by3_98023; invoke(t245887, NM(1296), SITE(158763), nullptr, uint32_t(0)); })); Value{t245886}; }); ({ const Value t245889[] = {Value(function(w17286, "", 2, {}, 2))}; invoke(t245888, NM(67), SITE(158764), t245889, uint32_t(1)); }); }) : ({ const Value t245890 = by3_98023; invoke(t245890, NM(1296), SITE(158765), nullptr, uint32_t(0)); }))); t245884.next();) { const Value t245885 = t245884.now(); needObject(t245885); Value f3_98034 = get(t245885, NM(181), SITE(158760)); Value l_98035 = get(t245885, NM(183), SITE(158761)); Value own8_98036 = get(t245885, NM(128), SITE(158762));
{
(void)({ const Value t245901 = (truthy(own8_98036) ? ({ const Value t245891[] = {({ const Value t245892[] = {get(self, NM(1305), SITE(158766)), ({ const Value t245893[] = {({ const Value t245894 = get(K_98006, NM(171), SITE(158767)); ({ const Value t245895[] = {own8_98036}; invoke(t245894, NM(267), SITE(158768), t245895, uint32_t(1)); }); }), own8_98036, Value((0.2 * num(get(K_98006, NM(204), SITE(158769)))))}; call(G.mixc2_1626, undefined, t245893, uint32_t(3)); }), Value(((old3_98021 ? 0.94 : 0.8) * thin2_98022))}; call(G.mixc2_1626, undefined, t245892, uint32_t(3)); })}; call(G.css2_1625, undefined, t245891, uint32_t(1)); }) : ({ const Value t245896[] = {({ const Value t245897[] = {get(self, NM(1305), SITE(158770)), ({ const Value t245898 = get(self, NM(1305), SITE(158771)); ({ const Value t245899[] = {Value(function(w17287, "", 2, {f3_98034}, 2))}; invoke(t245898, NM(16), SITE(158772), t245899, uint32_t(1)); }); }), Value((thin2_98022 * (truthy(({ const Value t245900 = get(element(l_98035, 0.0), NM(221), SITE(158773)); !truthy(t245900) ? t245900 : Value(!old3_98021); })) ? 0.7 : 1.0)))}; call(G.mixc2_1626, undefined, t245897, uint32_t(3)); })}; call(G.css2_1625, undefined, t245896, uint32_t(1)); })); set(c2_98007, NM(25), t245901, SITE(158774)); t245901; });
(void)({ const Value t245902 = c2_98007; invoke(t245902, NM(159), SITE(158775), nullptr, uint32_t(0)); });
for (Walk t245903(l_98035); t245903.next();) { Value q2_98039 = t245903.now();
{
if (truthy(get(q2_98039, NM(221), SITE(158776)))) {
{
if ((less(f17282(element(element(get(q2_98039, NM(221), SITE(158777)), 0.0), 0.0), box10_98008, K_98006, s2_98010, k_98011), right_98009, 1) || ({ Value t245904 = f17282(element(element(get(q2_98039, NM(221), SITE(158778)), 2.0), 0.0), box10_98008, K_98006, s2_98010, k_98011); less(t245904, get(box10_98008, NM(7), SITE(158779)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_98039, NM(221), SITE(158780)), SITE(158781)), Value(4.0))) {
{
const Value t245905 = listOf(get(q2_98039, NM(221), SITE(158782))); Value e_98040 = element(t245905, 0.0); Value g_98041 = element(t245905, 1.0); Value h4_98042 = element(t245905, 2.0); Value u_98043 = element(t245905, 3.0);
(void)({ const Value t245906[] = {c2_98007, f17282(element(e_98040, 0.0), box10_98008, K_98006, s2_98010, k_98011), f17283(element(e_98040, 1.0), at14_98014, y02_98004, y12_98005), f17282(element(g_98041, 0.0), box10_98008, K_98006, s2_98010, k_98011), f17283(element(g_98041, 1.0), at14_98014, y02_98004, y12_98005), f17282(element(h4_98042, 0.0), box10_98008, K_98006, s2_98010, k_98011), f17283(element(h4_98042, 1.0), at14_98014, y02_98004, y12_98005), f17282(element(u_98043, 0.0), box10_98008, K_98006, s2_98010, k_98011), f17283(element(u_98043, 1.0), at14_98014, y02_98004, y12_98005)}; call(G.four2_4488, undefined, t245906, uint32_t(9)); });
continue;
}
}
(void)({ const Value t245907 = get(q2_98039, NM(221), SITE(158783)); ({ const Value t245908[] = {Value(function(w17288, "", 2, {c2_98007, box10_98008, K_98006, s2_98010, k_98011, at14_98014, y02_98004, y12_98005}, 2))}; invoke(t245907, NM(21), SITE(158784), t245908, uint32_t(1)); }); });
(void)({ const Value t245909 = c2_98007; invoke(t245909, NM(164), SITE(158785), nullptr, uint32_t(0)); });
}
} else {
{ double i_98046 = 1.0;
for (; ({ double t245911 = i_98046; less(Value(t245911), lengthOf(get(q2_98039, NM(183), SITE(158786)), SITE(158787)), 0); }); (i_98046 = (i_98046 + 1.0))) {
{
Value u_98047 = ({ Value t245912 = get(q2_98039, NM(183), SITE(158788)); element(t245912, (i_98046 - 1.0)); }); Value v_98048 = ({ Value t245913 = get(q2_98039, NM(183), SITE(158789)); element(t245913, i_98046); }); Value x02_98049 = f17282(element(u_98047, 0.0), box10_98008, K_98006, s2_98010, k_98011); Value x12_98050 = f17282(element(v_98048, 0.0), box10_98008, K_98006, s2_98010, k_98011);
if ((less(Value(Jmin(num(x02_98049), num(x12_98050))), right_98009, 1) || less(Value(Jmax(num(x02_98049), num(x12_98050))), get(box10_98008, NM(7), SITE(158790)), 0))) {
continue;
}
bool up6_98051 = ({ double t245916 = std::fabs(({ Value t245914 = element(v_98048, 1.0); (num(t245914) - num(element(u_98047, 1.0))); })); (t245916 > std::fabs(({ Value t245915 = element(v_98048, 0.0); (num(t245915) - num(element(u_98047, 0.0))); }))); }); double w_98052 = (up6_98051 ? (Jmax(1.0, (num(get(q2_98039, NM(4), SITE(158791))) * num(k_98011))) / 2.0) : (Jmax(1.0, ((num(get(q2_98039, NM(4), SITE(158792))) * num(k_98011)) * 0.5)) / 2.0)); Value y2_98053 = (less(element(u_98047, 1.0), Value((-6.9)), 2) ? y02_98004 : f17283(element(u_98047, 1.0), at14_98014, y02_98004, y12_98005)); Value y3_98054 = ((less(element(v_98048, 1.0), Value(3.2), 3) && !old3_98021) ? y12_98005 : f17283(element(v_98048, 1.0), at14_98014, y02_98004, y12_98005));
if (up6_98051) {
(void)({ const Value t245917[] = {c2_98007, Value((num(x02_98049) - w_98052)), y2_98053, add(x02_98049, Value(w_98052)), y2_98053, add(x12_98050, Value(w_98052)), y3_98054, Value((num(x12_98050) - w_98052)), y3_98054}; call(G.four2_4488, undefined, t245917, uint32_t(9)); });
} else {
(void)({ const Value t245918[] = {c2_98007, x02_98049, Value((num(y2_98053) - w_98052)), x12_98050, Value((num(y3_98054) - w_98052)), x12_98050, add(y3_98054, Value(w_98052)), x02_98049, add(y2_98053, Value(w_98052))}; call(G.four2_4488, undefined, t245918, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t245919 = c2_98007; invoke(t245919, NM(161), SITE(158793), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S37_98012, NM(249), SITE(158794)))) {
{
Value y_98055 = f17283(Value(3.25), at14_98014, y02_98004, y12_98005); double t_98056 = Jmax(2.0, (0.09 * num(k_98011))); Value q2_98057 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t245923 = ({ const Value t245920[] = {({ const Value t245921 = get(K_98006, NM(171), SITE(158795)); ({ const Value t245922[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t245921, NM(267), SITE(158796), t245922, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t245920, uint32_t(1)); }); set(c2_98007, NM(25), t245923, SITE(158797)); t245923; });
(void)({ const Value t245924 = c2_98007; ({ const Value t245925[] = {get(box10_98008, NM(7), SITE(158798)), y_98055, get(box10_98008, NM(4), SITE(158799)), Value((num(y12_98005) - num(y_98055)))}; invoke(t245924, NM(44), SITE(158800), t245925, uint32_t(4)); }); });
(void)({ const Value t245930 = ({ const Value t245926[] = {({ const Value t245927[] = {({ const Value t245928 = get(K_98006, NM(171), SITE(158801)); ({ const Value t245929[] = {q2_98057}; invoke(t245928, NM(267), SITE(158802), t245929, uint32_t(1)); }); }), q2_98057, Value((0.2 * num(get(K_98006, NM(204), SITE(158803)))))}; call(G.mixc2_1626, undefined, t245927, uint32_t(3)); })}; call(G.css2_1625, undefined, t245926, uint32_t(1)); }); set(c2_98007, NM(25), t245930, SITE(158804)); t245930; });
(void)({ const Value t245931 = c2_98007; ({ const Value t245932[] = {get(box10_98008, NM(7), SITE(158805)), y_98055, get(box10_98008, NM(4), SITE(158806)), Value(t_98056)}; invoke(t245931, NM(44), SITE(158807), t245932, uint32_t(4)); }); });
(void)({ const Value t245937 = ({ const Value t245933[] = {({ const Value t245934 = get(K_98006, NM(171), SITE(158808)); ({ const Value t245935[] = {({ const Value t245936[] = {q2_98057, Value(0.55)}; call(G.dim11_4486, undefined, t245936, uint32_t(2)); })}; invoke(t245934, NM(267), SITE(158809), t245935, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t245933, uint32_t(1)); }); set(c2_98007, NM(25), t245937, SITE(158810)); t245937; });
(void)({ const Value t245938 = c2_98007; ({ const Value t245939[] = {get(box10_98008, NM(7), SITE(158811)), add(y_98055, Value(t_98056)), get(box10_98008, NM(4), SITE(158812)), Value((t_98056 * 0.7))}; invoke(t245938, NM(44), SITE(158813), t245939, uint32_t(4)); }); });
}
}
return undefined;
}
// eye4 148796
double f17327(double x_98247, double dir_98243, double way3_98242, Value goes2_98241) { Globals& G = *now_; 
double e_98248 = ((x_98247 * dir_98243) + (way3_98242 * G.EYE5_4490));
return f17326(Value(((((x_98247 * dir_98243) < 22.0) ? Jmin(e_98248, num(get(G.STOP_672, NM(504), SITE(159297)))) : e_98248) * dir_98243)), goes2_98241);
}
// function 149457
Value w17376(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_98449 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at14_98446 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_98453 = c[0]; 
if (truthy(({ const Value t247200 = go4_98449->v; !truthy(t247200) ? t247200 : Value(({ Value t247199 = get(e_98453, NM(2359), SITE(160130)); equal(t247199, get(go4_98449->v, NM(49), SITE(160131))); })); }))) {
{
double y_98455 = ({ Value t247201 = get(e_98453, NM(2354), SITE(160132)); (num(t247201) - num(get(go4_98449->v, NM(8), SITE(160133)))); });
double X_98456 = ({ Value t247202 = get(e_98453, NM(2353), SITE(160134)); (num(t247202) - num(get(go4_98449->v, NM(7), SITE(160135)))); });
if (truthy(get(self, NM(1700), SITE(160136)))) {
{
if (((std::fabs(X_98456) > 24.0) && (std::fabs(X_98456) > (1.4 * std::fabs(y_98455))))) {
{
(void)({ const Value t247203 = self; ({ const Value t247204[] = {Value(Jsign(X_98456))}; invoke(t247203, NM(2385), SITE(160137), t247204, uint32_t(1)); }); });
(void)(go4_98449->v = null);
}
}
}
} else {
if (((std::fabs(y_98455) > 24.0) && (std::fabs(y_98455) > (1.4 * std::fabs(X_98456))))) {
{
(void)({ const Value t247205 = self; ({ const Value t247206[] = {Value(Jsign(y_98455))}; invoke(t247205, NM(2385), SITE(160138), t247206, uint32_t(1)); }); });
(void)(go4_98449->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at14_98446->v) || ({ Value t247207 = get(e_98453, NM(2359), SITE(160139)); !equal(t247207, get(at14_98446->v, NM(49), SITE(160140))); }))) {
return undefined;
}
double d_98454 = ({ Value t247208 = get(e_98453, NM(2353), SITE(160141)); (num(t247208) - num(get(at14_98446->v, NM(7), SITE(160142)))); });
if ((std::fabs(d_98454) > 6.0)) {
(void)({ const bool t247209 = true; set(at14_98446->v, NM(1721), Value(t247209), SITE(160143)); t247209; });
}
if (truthy(get(at14_98446->v, NM(1721), SITE(160144)))) {
(void)({ const Value t247213 = ({ const Value t247210[] = {Value(({ Value t247212 = get(at14_98446->v, NM(100), SITE(160145)); (num(t247212) - (d_98454 / num(({ const Value t247211 = get(self, NM(3799), SITE(160146)); truthy(t247211) ? t247211 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp26_4530, undefined, t247210, uint32_t(3)); }); set(self, NM(3797), t247213, SITE(160147)); t247213; });
}
return undefined;
}
// waits 149486
Value w17378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3520), SITE(160151)))) {
return made(SHAPE(2222), {get(self, NM(3520), SITE(160152))});
}
return ((!truthy(get(self, NM(1700), SITE(160157))) || !truthy(get(self, NM(119), SITE(160158)))) ? null : (truthy(get(self, NM(1474), SITE(160156))) ? ({ const Value t247214 = get(self, NM(1474), SITE(160153)); invoke(t247214, NM(1587), SITE(160154), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(924), SITE(160155))) ? null : made(SHAPE(2128), {G.START_208}))));
}
// layout3 150494
Value w17484(const Call& c) { Globals& G = *now_; (void)c;     Value t248745 = c[0]; if (t248745.undef()) t248745 = Value(0.0); Value steer2_98905 = t248745; Value t248746 = c[1]; if (t248746.undef()) t248746 = Value(1.0); Value feet3_98906 = t248746; 
Value m3_98907 = element(G.STEERS_4551, steer2_98905); Value x_98908 = (equal(steer2_98905, Value(2.0)) ? TX(14330) : TX(14331));
return (equal(feet3_98906, Value(2.0)) ? ({ Obj* t248747 = object(10); copyInto(t248747, m3_98907); t248747->put(NM(1918), TX(14332)); t248747->put(NM(535), TX(14333)); t248747->put(NM(552), TX(14334)); t248747->put(NM(2540), TX(6647)); t248747->put(NM(72), add(x_98908, TX(1372))); t248747->put(NM(1636), add(x_98908, TX(4795))); t248747->put(NM(218), TX(4919)); t248747->put(NM(787), TX(4915)); t248747->put(NM(1700), TX(4916)); Value{t248747}; }) : (equal(feet3_98906, Value(3.0)) ? ({ Obj* t248748 = object(9); copyInto(t248748, m3_98907); t248748->put(NM(1865), TX(4919)); t248748->put(NM(535), TX(14333)); t248748->put(NM(1918), TX(14332)); t248748->put(NM(552), TX(14335)); t248748->put(NM(218), TX(6647)); t248748->put(NM(72), TX(14336)); t248748->put(NM(787), TX(4915)); t248748->put(NM(1700), TX(4916)); Value{t248748}; }) : m3_98907));
}
// faultOf 152749
Value w17862(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99390 = c[0]; Value i_99391 = c[1]; 
return ({ const Value t249502[] = {element(G.FAULTS_4632, f3_99390), i_99391}; call(G.worded_4641, undefined, t249502, uint32_t(2)); });
}
// baseOf2 152886
Value w17884(const Call& c) { Globals& G = *now_; (void)c;     Value i_99426 = c[0]; 
Value c2_99427 = element(G.CARS4_4610, i_99426);
return made(SHAPE(2459), {get(c2_99427, NM(1915), SITE(162757)), get(c2_99427, NM(82), SITE(162758)), get(c2_99427, NM(2016), SITE(162759)), get(c2_99427, NM(1917), SITE(162760)), get(c2_99427, NM(2015), SITE(162761))});
}
// function 153086
Value w17943(const Call& c) { (void)c;   const Value car3_99550 = c.fn->held_()[0];  Value l_99551 = c[0]; 
return Value(({ Value t249782 = ({ const Value t249781 = get(car3_99550, NM(1972), SITE(162914)); truthy(t249781) ? t249781 : Value(0.0); }); less(t249782, get(l_99551, NM(53), SITE(162915)), 3); }));
}
// function 153347
Value w17973(const Call& c) { (void)c;     Value q2_99596 = c[0]; 
return Value(equal(get(q2_99596, NM(135), SITE(162989)), TX(1285)));
}
// function 153535
Value w18057(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99677 = c.fn->held_()[0];  Value c2_99678 = c[0]; 
return ({ const Value t250024 = ({ const Value t250023 = ({ const Value t250021[] = {s2_99677, c2_99678}; call(G.fit_4778, undefined, t250021, uint32_t(2)); }); !truthy(t250023) ? t250023 : Value(equal(get(({ Value t250022 = G.CARS4_4610; element(t250022, get(c2_99678, NM(110), SITE(163107))); }), NM(56), SITE(163108)), TX(2525))); }); !truthy(t250024) ? t250024 : Value(less(get(get(c2_99678, NM(1695), SITE(163109)), NM(12), SITE(163110)), Value(20.0), 1)); });
}
// function 153537
Value w18069(const Call& c) { (void)c;     Value x_99685 = c[0]; 
return Value(!truthy(get(x_99685, NM(1876), SITE(163127))));
}
// ok 153543
Value w18081(const Call& c) { (void)c;      
return Value(true);
}
// function 154075
Value w18145(const Call& c) { (void)c;     Value x_99887 = c[0]; Value y_99888 = c[1]; 
return Value(({ double t250781 = f4983(x_99887); (t250781 - f4983(y_99888)); }));
}
// ask 154336
Value w18169(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99948 = c[0]; Value k_99949 = c[1]; Value what_99950 = c[2]; 
(void)({ const Value t251120[] = {s2_99948}; call(G.free2_4787, undefined, t251120, uint32_t(1)); });
Value g_99951 = ({ Value t251121 = get(s2_99948, NM(1934), SITE(163919)); element(t251121, num(k_99949)); });
(void)({ const Value t251122[] = {g_99951, TX(15603)}; call(G.need2_4786, undefined, t251122, uint32_t(2)); });
Value r_99952 = ({ Value t251123 = G.RIVALS_4663; element(t251123, get(g_99951, NM(1756), SITE(163920))); }); Value m3_99953 = ({ Value t251124 = get(s2_99948, NM(1950), SITE(163921)); element(t251124, get(g_99951, NM(1756), SITE(163922))); });
(void)({ const Value t251125[] = {Value(less(get(g_99951, NM(1963), SITE(163923)), Value(2.0), 0)), TX(15604)}; call(G.need2_4786, undefined, t251125, uint32_t(2)); });
({ const Value t251126 = g_99951; const Value t251128 = get(t251126, NM(1963), SITE(163924)); const double t251129 = (num(t251128) + 1.0); set(t251126, NM(1963), Value(t251129), SITE(163925)); t251129; });
if (equal(what_99950, TX(2750))) {
{
if (truthy(({ const Value t251130[] = {s2_99948, Value((less(get(m3_99953, NM(2041), SITE(163926)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_4606, undefined, t251130, uint32_t(2)); }))) {
(void)({ const Value t251132 = ({ const Value t251131[] = {add(get(g_99951, NM(932), SITE(163927)), Value(0.1))}; call(G.r2_4596, undefined, t251131, uint32_t(1)); }); set(g_99951, NM(932), t251132, SITE(163928)); t251132; });
} else {
if (truthy(({ const Value t251133[] = {s2_99948, Value(0.4)}; call(G.hit_4606, undefined, t251133, uint32_t(2)); }))) {
{
(void)({ const Value t251134 = get(s2_99948, NM(1934), SITE(163929)); ({ const Value t251135[] = {Value(num(k_99949)), Value(1.0)}; invoke(t251134, NM(318), SITE(163930), t251135, uint32_t(2)); }); });
(void)({ const Value t251136[] = {s2_99948, ({ const Value t251137[] = {s2_99948, TX(15605), listed({glue({TX(15606), get(r_99952, NM(115), SITE(163931)), TX(15607), ({ const Value t251138[] = {({ const Value t251139[] = {r_99952}; call(G.he_4671, undefined, t251139, uint32_t(1)); })}; call(G.cap3_4673, undefined, t251138, uint32_t(1)); }), TX(15608), ({ const Value t251140[] = {r_99952}; call(G.he_4671, undefined, t251140, uint32_t(1)); }), TX(15609)}), glue({TX(15606), get(r_99952, NM(115), SITE(163932)), TX(15607), ({ const Value t251141[] = {({ const Value t251142[] = {r_99952}; call(G.he_4671, undefined, t251142, uint32_t(1)); })}; call(G.cap3_4673, undefined, t251141, uint32_t(1)); }), TX(15610), ({ const Value t251143[] = {r_99952}; call(G.he_4671, undefined, t251143, uint32_t(1)); }), TX(15611)}), glue({get(r_99952, NM(115), SITE(163933)), TX(15612)}), glue({TX(15613), get(r_99952, NM(115), SITE(163934)), TX(15614)}), glue({get(r_99952, NM(115), SITE(163935)), TX(15615)}), glue({TX(15616), get(r_99952, NM(115), SITE(163936)), TX(15617), ({ const Value t251144[] = {r_99952}; call(G.he_4671, undefined, t251144, uint32_t(1)); }), TX(15618)}), glue({get(r_99952, NM(115), SITE(163937)), TX(15619)})})}; call(G.say2_4608, undefined, t251137, uint32_t(3)); })}; call(G.note_4676, undefined, t251136, uint32_t(2)); });
}
} else {
(void)({ const Value t251145 = TX(15620); set(g_99951, NM(1186), t251145, SITE(163938)); t251145; });
}
}
}
} else {
{
(void)({ const Value t251146[] = {Value(({ double t251147 = (num(get(g_99951, NM(2066), SITE(163939))) * 2.0); less(Value(t251147), get(m3_99953, NM(2018), SITE(163940)), 2); })), TX(15621)}; call(G.need2_4786, undefined, t251146, uint32_t(2)); });
if (truthy(({ const Value t251148[] = {s2_99948, Value((less(get(m3_99953, NM(2041), SITE(163941)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_4606, undefined, t251148, uint32_t(2)); }))) {
{
(void)({ const Value t251149 = g_99951; const Value t251151 = get(t251149, NM(2066), SITE(163942)); const double t251152 = (num(t251151) * 2.0); set(t251149, NM(2066), Value(t251152), SITE(163943)); t251152; });
}
} else {
(void)({ const Value t251153 = TX(15622); set(g_99951, NM(1186), t251153, SITE(163944)); t251153; });
}
}
}
return undefined;
}
// function 155614
Value w18278(const Call& c) { (void)c;     Value m3_100178 = c[0]; 
return ({ const Value t251722 = get(m3_100178, NM(2095), SITE(164526)); !t251722.none() ? t251722 : Value(0.0); });
}
// function 155694
Value w18315(const Call& c) { (void)c;   const Value p_100262 = c.fn->held_()[0];  const Value t252217 = listOf(c[0]); Value k_100265 = element(t252217, 0.0); Value n3_100266 = element(t252217, 1.0); 
return listed({n3_100266, ({ const Value t252218 = get(p_100262, NM(1902), SITE(165019)); ({ const Value t252219[] = {k_100265}; invoke(t252218, NM(277), SITE(165020), t252219, uint32_t(1)); }); })});
}
// function 155747
Value w18363(const Call& c) { (void)c;   const Value s2_100342 = c.fn->held_()[0];  Value key7_100346 = c[0]; 
return made(SHAPE(2537), {f5076(s2_100342, key7_100346), f5084(s2_100342, key7_100346, TX(3290))});
}
// engine 155759
Value w18367(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100353 = c[0]; Value arg_100354 = c[1]; 
return ({ const Value t252661 = ({ const Value t252657 = G.W7_4865; ({ const Value t252658[] = {s2_100353, arg_100354}; invoke(t252657, NM(1904), SITE(165455), t252658, uint32_t(2)); }); }); truthy(t252661) ? t252661 : ({ const Value t252659 = G.V2_4864; ({ const Value t252660[] = {s2_100353}; invoke(t252659, NM(2093), SITE(165456), t252660, uint32_t(1)); }); }); });
}
// heard 155834
Value w18415(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100440 = c[0]; 
return ({ const Value t252944 = G.TALE_4866; ({ const Value t252945[] = {s2_100440}; invoke(t252944, NM(1895), SITE(165760), t252945, uint32_t(1)); }); });
}
// function 156778
Value w18516(const Call& c) { (void)c;     Value c2_100672 = c[0]; 
return ({ const Value t253622 = c2_100672; ({ const Value t253623[] = {TX(3782), Value(function(w18517, "", 1, {c2_100672}, 2))}; invoke(t253622, NM(2211), SITE(166609), t253623, uint32_t(2)); }); });
}
// function 158201
Value w18706(const Call& c) { (void)c;     Value c2_101138 = c[0]; 
return ({ const Value t254820 = get(get(c2_101138, NM(633), SITE(167584)), NM(258), SITE(167585)); ({ const Value t254821[] = {Value(function(w18707, "", 2, {c2_101138}, 2))}; invoke(t254820, NM(21), SITE(167586), t254821, uint32_t(1)); }); });
}
// function 158587
Value w18793(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101360 = c[0]; 
const Value t255337 = c2_101360; needObject(t255337); Value P14_101361 = get(t255337, NM(633), SITE(167998)); double a2_101362 = (num(get(P14_101361, NM(128), SITE(167999))) - 0.9); Value k_101363 = ({ const Value t255338[] = {TX(944), Value((num(get(P14_101361, NM(12), SITE(168000))) - 0.5))}; construct(G.Way2_4924, t255338, uint32_t(2)); }); Value h4_101364 = ({ const Value t255339[] = {TX(2885), get(P14_101361, NM(447), SITE(168001))}; construct(G.Way2_4924, t255339, uint32_t(2)); });
(void)({ const Value t255342 = ({ const Value t255340 = k_101363; ({ const Value t255341[] = {add(get(P14_101361, NM(447), SITE(168002)), Value(0.85)), Value(1.2)}; invoke(t255340, NM(918), SITE(168003), t255341, uint32_t(2)); }); }); ({ const Value t255343[] = {Value((-1.0))}; invoke(t255342, NM(644), SITE(168004), t255343, uint32_t(1)); }); });
Value t0_101365 = get(k_101363, NM(122), SITE(168005));
(void)({ const Value t255352 = ({ const Value t255350 = ({ const Value t255348 = ({ const Value t255346 = ({ const Value t255344 = k_101363; ({ const Value t255345[] = {TX(58), Value(2.2)}; invoke(t255344, NM(922), SITE(168006), t255345, uint32_t(2)); }); }); ({ const Value t255347[] = {TX(60), Value(7.4)}; invoke(t255346, NM(922), SITE(168007), t255347, uint32_t(2)); }); }); ({ const Value t255349[] = {TX(926), Value(1.6)}; invoke(t255348, NM(922), SITE(168008), t255349, uint32_t(2)); }); }); ({ const Value t255351[] = {Value((num(get(P14_101361, NM(12), SITE(168009))) - 0.5)), Value(1.5)}; invoke(t255350, NM(918), SITE(168010), t255351, uint32_t(2)); }); }); ({ const Value t255353[] = {Value(1.0)}; invoke(t255352, NM(75), SITE(168011), t255353, uint32_t(1)); }); });
(void)({ const Value t255366 = ({ const Value t255364 = ({ const Value t255362 = ({ const Value t255360 = ({ const Value t255358 = ({ const Value t255356 = ({ const Value t255354 = h4_101364; ({ const Value t255355[] = {t0_101365}; invoke(t255354, NM(935), SITE(168012), t255355, uint32_t(1)); }); }); ({ const Value t255357[] = {Value(1.0)}; invoke(t255356, NM(644), SITE(168013), t255357, uint32_t(1)); }); }); ({ const Value t255359[] = {TX(941), Value(2.4)}; invoke(t255358, NM(922), SITE(168014), t255359, uint32_t(2)); }); }); ({ const Value t255361[] = {TX(674), Value(6.0), made(SHAPE(107), {TX(623), TX(4073)})}; invoke(t255360, NM(922), SITE(168015), t255361, uint32_t(3)); }); }); ({ const Value t255363[] = {TX(816), Value(1.6)}; invoke(t255362, NM(922), SITE(168016), t255363, uint32_t(2)); }); }); ({ const Value t255365[] = {TX(762), Value(1.6)}; invoke(t255364, NM(922), SITE(168017), t255365, uint32_t(2)); }); }); invoke(t255366, NM(75), SITE(168018), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t255367[] = {k_101363, h4_101364}; call(G.longest_4925, undefined, t255367, uint32_t(2)); }), listed({listed({add(t0_101365, Value(0.2)), TX(944), TX(16381)}), listed({add(t0_101365, Value(2.6)), TX(2885), TX(16382)}), listed({add(t0_101365, Value(8.4)), TX(2885), TX(16383)})}), Value(array()), Value(function(w18794, "at", 1, {h4_101364, k_101363}, 2))});
}
// function 158605
Value w18797(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101374 = c[0]; 
const Value t255405 = c2_101374; needObject(t255405); Value P14_101375 = get(t255405, NM(633), SITE(168042)); Value w_101376 = ({ const Value t255406[] = {TX(2885), get(P14_101375, NM(447), SITE(168043))}; construct(G.Way2_4924, t255406, uint32_t(2)); });
(void)({ const Value t255417 = ({ const Value t255415 = ({ const Value t255413 = ({ const Value t255411 = ({ const Value t255409 = ({ const Value t255407 = w_101376; ({ const Value t255408[] = {Value(1.0)}; invoke(t255407, NM(644), SITE(168044), t255408, uint32_t(1)); }); }); ({ const Value t255410[] = {TX(925), Value(4.2), made(SHAPE(104), {TX(693)})}; invoke(t255409, NM(922), SITE(168045), t255410, uint32_t(3)); }); }); ({ const Value t255412[] = {TX(988), Value(2.0)}; invoke(t255411, NM(922), SITE(168046), t255412, uint32_t(2)); }); }); ({ const Value t255414[] = {TX(920), Value(2.4), made(SHAPE(107), {TX(4315), TX(4068)})}; invoke(t255413, NM(922), SITE(168047), t255414, uint32_t(3)); }); }); ({ const Value t255416[] = {TX(816), Value(1.4)}; invoke(t255415, NM(922), SITE(168048), t255416, uint32_t(2)); }); }); invoke(t255417, NM(75), SITE(168049), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101376, NM(122), SITE(168050)), listed({listed({Value(5.6), TX(2885), TX(16387)})}), Value(array()), Value(function(w18798, "at", 1, {w_101376}, 2))});
}
// answer 158646
Value w18821(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_5070;
}
// function 159802
Value w18941(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101629 = c[0]; 
const Value t256154 = c2_101629; needObject(t256154); Value P14_101630 = get(t256154, NM(633), SITE(168582)); Value V3_101631 = get(t256154, NM(2205), SITE(168583)); Value X_101632 = get(t256154, NM(83), SITE(168584)); Value s2_101633 = get(t256154, NM(77), SITE(168585)); Value t_101634 = get(t256154, NM(122), SITE(168586)); Value tube7_101635 = ({ const Value t256155[] = {get(P14_101630, NM(200), SITE(168587)), TX(4197)}; call(G.has8_5047, undefined, t256155, uint32_t(2)); }); double o_101636 = (truthy(get(s2_101633, NM(3944), SITE(168589))) ? 0.0 : (truthy(get(s2_101633, NM(2213), SITE(168588))) ? ((std::sin((num(t_101634) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_101635)) {
{
for (Walk t256156(listed({Value((num(get(P14_101630, NM(128), SITE(168590))) - 1.15)), add(get(P14_101630, NM(128), SITE(168591)), Value(1.15))})); t256156.next();) { Value m3_101637 = t256156.now();
(void)({ const Value t256157 = get(c2_101629, NM(221), SITE(168592)); ({ const Value t256158[] = {({ const Value t256159[] = {m3_101637}; call(X_101632, undefined, t256159, uint32_t(1)); }), Value(({ Value t256161 = get(V3_101631, NM(88), SITE(168593)); (num(t256161) - ({ double t256160 = (G.HIGH8_5039 - 0.06); (t256160 * num(get(V3_101631, NM(135), SITE(168594)))); })); })), Value(function(w18942, "", 1, {Value(o_101636)}, 2))}; invoke(t256157, NM(53), SITE(168595), t256158, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t256162 = get(c2_101629, NM(221), SITE(168596)); ({ const Value t256163[] = {({ const Value t256164[] = {get(P14_101630, NM(257), SITE(168597))}; call(X_101632, undefined, t256164, uint32_t(1)); }), Value(({ Value t256166 = get(V3_101631, NM(88), SITE(168598)); (num(t256166) - ({ double t256165 = G.HIGH8_5039; (t256165 * num(get(V3_101631, NM(135), SITE(168599)))); })); })), Value(function(w18943, "", 1, {Value(o_101636), t_101634, s2_101633}, 2))}; invoke(t256162, NM(53), SITE(168600), t256163, uint32_t(3)); }); });
return undefined;
}
// at 160011
Value w18979(const Call& c) { (void)c;   const Value a2_101715 = c.fn->held_()[0];  Value t_101717 = c[0]; 
Value q2_101718 = ({ const Value t256378 = a2_101715; ({ const Value t256379[] = {t_101717}; invoke(t256378, NM(53), SITE(168806), t256379, uint32_t(1)); }); });
return ({ Obj* t256380 = object(2); copyInto(t256380, q2_101718); t256380->put(NM(533), ({ Arr* t256381 = array(1); spread(t256381, ({ const Value t256382 = get(q2_101718, NM(533), SITE(168807)); truthy(t256382) ? t256382 : Value(array()); })); Value{t256381}; })); Value{t256380}; });
}
// function 160504
Value w19075(const Call& c) { (void)c;   const double L3_101950 = num(c.fn->held_()[0]); const Value R3_101948 = c.fn->held_()[1];  Value p2_101952 = c[0]; 
{ double a2_101953 = (-0.2);
for (; (a2_101953 < L3_101950); (void)(a2_101953 = (a2_101953 + 0.5))) {
(void)({ const Value t257136 = p2_101952; ({ const Value t257137[] = {Value(a2_101953), Value((0.7 + (num(call(R3_101948, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(2404), Value(double(i32((70.0 + (num(call(R3_101948, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R3_101948, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R3_101948, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t257136, NM(112), SITE(169279), t257137, uint32_t(5)); }); });
} }
(void)({ const Value t257138 = p2_101952; ({ const Value t257139[] = {Value(0.0), Value(0.0), Value(L3_101950), Value(0.8), TX(16612), Value(0.0)}; invoke(t257138, NM(126), SITE(169280), t257139, uint32_t(6)); }); });
(void)({ const Value t257140 = p2_101952; ({ const Value t257141[] = {Value(0.0), Value(0.2), Value(L3_101950), Value(0.3), TX(1728), Value(0.0)}; invoke(t257140, NM(126), SITE(169281), t257141, uint32_t(6)); }); });
(void)({ const Value t257142 = p2_101952; ({ const Value t257143[] = {Value(0.0), Value(0.26), Value(L3_101950), Value(0.05), TX(4139), Value(0.0)}; invoke(t257142, NM(126), SITE(169282), t257143, uint32_t(6)); }); });
{ double a2_101954 = 0.1;
for (; (a2_101954 < L3_101950); (void)(a2_101954 = (a2_101954 + 1.5))) {
(void)({ const Value t257145 = p2_101952; ({ const Value t257146[] = {Value(a2_101954), Value(0.0), Value(0.06), Value(2.1), TX(1636), Value(0.0)}; invoke(t257145, NM(126), SITE(169283), t257146, uint32_t(6)); }); });
} }
{ double y_101955 = 0.55;
for (; (y_101955 < 2.1); (void)(y_101955 = (y_101955 + 0.13))) {
(void)({ const Value t257148 = p2_101952; ({ const Value t257149[] = {listed({listed({Value(0.0), Value(y_101955)}), listed({Value(L3_101950), Value(y_101955)})}), TX(16613), Value(0.007)}; invoke(t257148, NM(183), SITE(169284), t257149, uint32_t(3)); }); });
} }
{ double a2_101956 = 0.0;
for (; (a2_101956 < L3_101950); (void)(a2_101956 = (a2_101956 + 0.13))) {
(void)({ const Value t257151 = p2_101952; ({ const Value t257152[] = {listed({listed({Value(a2_101956), Value(0.5)}), listed({Value(a2_101956), Value(2.1)})}), TX(16614), Value(0.006)}; invoke(t257151, NM(183), SITE(169285), t257152, uint32_t(3)); }); });
} }
(void)({ const Value t257153 = p2_101952; ({ const Value t257154[] = {Value((L3_101950 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4166)}; invoke(t257153, NM(126), SITE(169286), t257154, uint32_t(5)); }); });
(void)({ const Value t257155 = p2_101952; ({ const Value t257156[] = {TX(16615), Value(((L3_101950 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(7200), TX(11), Value(600.0)}; invoke(t257155, NM(122), SITE(169287), t257156, uint32_t(7)); }); });
(void)({ const Value t257157 = p2_101952; ({ const Value t257158[] = {TX(16616), Value(((L3_101950 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1636)}; invoke(t257157, NM(122), SITE(169288), t257158, uint32_t(5)); }); });
return undefined;
}
// brought 160714
Value w19118(const Call& c) { (void)c;     Value d_102098 = c[0]; 
return made(SHAPE(2611), {TX(14977), listed({({ Obj* t257490 = object(6); copyInto(t257490, d_102098); t257490->put(NM(419), TX(2201)); t257490->put(NM(929), TX(3335)); t257490->put(NM(102), Value(3.4)); t257490->put(NM(488), Value(0.0)); t257490->put(NM(890), Value(function(w19119, "play", 1, {d_102098}, 2))); Value{t257490}; }), ({ Obj* t257491 = object(6); copyInto(t257491, d_102098); t257491->put(NM(419), TX(2201)); t257491->put(NM(929), TX(3335)); t257491->put(NM(102), Value(7.6)); t257491->put(NM(488), Value(0.0)); t257491->put(NM(890), Value(function(w19120, "play", 1, {d_102098}, 2))); Value{t257491}; })})});
}
// mist4 161317
Value w19163(const Call& c) { (void)c;     Value q2_102198 = c[0]; Value col_102199 = c[1]; Value down5_102200 = c[2]; 
return Value(function(w19164, "", 3, {col_102199, q2_102198, down5_102200}, 2));
}
// side6 161574
Value w19172(const Call& c) { (void)c;     Value G16_102243 = c[0]; 
return Value((truthy(get(G16_102243, NM(555), SITE(169609))) ? (-1.0) : 1.0));
}
// at 161868
Value w19187(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102272 = c.fn->held_()[0];  Value t_102286 = c[0]; 
return ({ const Value t257776 = a2_102272; ({ const Value t257777[] = {Value(({ double t257778 = G.HALF8_5156; Jmax(t257778, num(add(t_102286, Value(G.HALF8_5156)))); }))}; invoke(t257776, NM(53), SITE(169654), t257777, uint32_t(1)); }); });
}
// function 162516
Value w19296(const Call& c) { (void)c;     Value p2_102579 = c[0]; 
(void)({ const Value t258490 = p2_102579; ({ const Value t258491[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1735), Value(1.0), Value(0.02)}; invoke(t258490, NM(126), SITE(170224), t258491, uint32_t(7)); }); });
(void)({ const Value t258492 = p2_102579; ({ const Value t258493[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1735), Value(0.02)}; invoke(t258492, NM(255), SITE(170225), t258493, uint32_t(3)); }); });
return undefined;
}
// function 162560
Value w19313(const Call& c) { (void)c;      
return Value(1.0);
}
// quiet3 162892
Value w19356(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t258869[] = {G.soon_5191}; call(global(NM(1214), SITE(170562)), undefined, t258869, uint32_t(1)); });
(void)(G.until_5190 = Value(0.0));
(void)({ const Value t258870 = G.voice2_5189; invoke(t258870, NM(944), SITE(170563), nullptr, uint32_t(0)); });
return undefined;
}
// function 163739
Value w19474(const Call& c) { (void)c;   const Value G16_103014 = c.fn->held_()[0]; const double up6_103022 = num(c.fn->held_()[1]);  Value p2_103064 = c[0]; 
return ({ const Value t260335 = p2_103064; ({ const Value t260336[] = {get(G16_103014, NM(1915), SITE(171994)), Value(0.0), Value(function(w19475, "", 1, {Value(up6_103022), G16_103014}, 2))}; invoke(t260335, NM(431), SITE(171995), t260336, uint32_t(3)); }); });
}
// function 164226
Value w19571(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_103327 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_103328 = c[0]; 
(void)({ const Value t260998 = p2_103328; ({ const Value t260999[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t261000 = listed({TX(4140), TX(1630), TX(4141), TX(3852)}); element(t261000, n3_103327->v); }), G.INK14_5226, Value(0.01)}; invoke(t260998, NM(126), SITE(172666), t260999, uint32_t(7)); }); });
(void)({ const Value t261001 = p2_103328; ({ const Value t261002[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4117), Value(0.0)}; invoke(t261001, NM(126), SITE(172667), t261002, uint32_t(6)); }); });
return undefined;
}
// function 165253
Value w19723(const Call& c) { (void)c;   const double say5_103799 = num(c.fn->held_()[0]); const Value c2_103790 = c.fn->held_()[1];  Value x_103835 = c[0]; 
return f4793(x_103835, TX(16936), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say5_103799 * 5.0)), ((4.4 - say5_103799) * 4.0)), Value((truthy(get(c2_103790, NM(450), SITE(173359))) ? 150.0 : 128.0)));
}
// function 165339
Value w19743(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103896 = c.fn->held_()[0]; const Value p_103895 = c.fn->held_()[1];  Value a2_103906 = c[0]; Value n3_103907 = c[1]; 
Value o_103908 = ({ const Value t262318 = G.lot3_5320; ({ const Value t262319[] = {c2_103896, n3_103907}; invoke(t262318, NM(101), SITE(173490), t262319, uint32_t(2)); }); });
for (Walk t262320(listed({Value((-1.0)), Value(1.0)})); t262320.next();) { Value s2_103909 = t262320.now();
{
(void)({ const Value t262321 = p_103895; ({ const Value t262322[] = {listed({listed({add(a2_103906, Value((num(s2_103909) * 0.44))), Value(4.69)}), listed({add(a2_103906, Value((num(s2_103909) * 0.93))), Value(4.61)}), listed({add(a2_103906, Value((num(s2_103909) * 0.92))), Value(4.57)}), listed({add(a2_103906, Value((num(s2_103909) * 0.46))), Value(4.64)})}), (less(o_103908, Value(0.3), 1) ? TX(16961) : TX(1636)), Value(0.0)}; invoke(t262321, NM(221), SITE(173491), t262322, uint32_t(3)); }); });
if (less(o_103908, Value(0.01), 1)) {
(void)({ const Value t262323 = p_103895; ({ const Value t262324[] = {add(a2_103906, Value((num(s2_103909) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_103908)))}; invoke(t262323, NM(314), SITE(173492), t262324, uint32_t(5)); }); });
}
}
}
if (less(o_103908, Value(0.01), 1)) {
{
(void)({ const Value t262325 = p_103895; ({ const Value t262326[] = {a2_103906, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_103908))), Value(2.3)}; invoke(t262325, NM(314), SITE(173493), t262326, uint32_t(6)); }); });
(void)({ const Value t262327 = p_103895; ({ const Value t262328[] = {Value((0.35 * num(o_103908))), Value(function(w19744, "", 1, {a2_103906}, 2))}; invoke(t262327, NM(984), SITE(173494), t262328, uint32_t(2)); }); });
}
}
return undefined;
}
// function 165534
Value w19763(const Call& c) { Globals& G = *now_; (void)c;   const Value r_103989 = c.fn->held_()[0]; const double a2_103987 = num(c.fn->held_()[1]); const Value c2_103984 = c.fn->held_()[2]; const Value w_103985 = c.fn->held_()[3];  Value x_103993 = c[0]; Value k_103994 = c[1]; 
(void)({ const Value t262600 = x_103993; ({ const Value t262601[] = {Value(0.0), Value(((-num(r_103989)) * num(k_103994)))}; invoke(t262600, NM(180), SITE(173668), t262601, uint32_t(2)); }); });
(void)({ const Value t262602 = x_103993; ({ const Value t262603[] = {Value((-a2_103987))}; invoke(t262602, NM(556), SITE(173669), t262603, uint32_t(1)); }); });
(void)({ const Value t262604 = x_103993; ({ const Value t262605[] = {Value(0.0), Value((num(r_103989) * num(k_103994)))}; invoke(t262604, NM(180), SITE(173670), t262605, uint32_t(2)); }); });
Value q2_103995 = ({ const Value t262606[] = {x_103993, k_103994}; construct(G.Pen2_1493, t262606, uint32_t(2)); });
(void)({ const Value t262607 = x_103993; ({ const Value t262608[] = {k_103994, Value((-num(k_103994)))}; invoke(t262607, NM(155), SITE(173671), t262608, uint32_t(2)); }); });
(void)({ const Value t262609 = q2_103995; ({ const Value t262610[] = {get(get(get(c2_103984, NM(217), SITE(173672)), NM(1959), SITE(173673)), NM(110), SITE(173674)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1567), {get(get(get(c2_103984, NM(217), SITE(173675)), NM(1959), SITE(173676)), NM(1021), SITE(173677)), Value(2.0), Value(((-({ Value t262611 = (truthy(get(w_103985, NM(470), SITE(173680))) ? get(w_103985, NM(118), SITE(173678)) : get(w_103985, NM(83), SITE(173679))); (num(t262611) - num(get(w_103985, NM(117), SITE(173681)))); })) / num(r_103989)))})}; invoke(t262609, NM(930), SITE(173682), t262610, uint32_t(5)); }); });
return undefined;
}
// function 165601
Value w19774(const Call& c) { (void)c;     Value q2_104019 = c[0]; 
return element(q2_104019, 1.0);
}
// wob 166225
Value f19830(double v_104304, Value V3_104274, Value r_104299, Box* j_104297, double s2_104277) { 
return ({ Value t263606 = ({ Value t263602 = get(V3_104274, NM(7), SITE(174650)); add(t263602, Value(({ Value t263601 = ({ const Value t263600[] = {Value(1.0)}; call(r_104299, undefined, t263600, uint32_t(1)); }); (num(t263601) * num(get(V3_104274, NM(4), SITE(174651)))); }))); }); add(t263606, Value((({ double t263605 = (2.6 * std::sin(({ double t263603 = ((v_104304 * num(get(V3_104274, NM(182), SITE(174652)))) * 0.021); (t263603 + (num(j_104297->v) * 2.0)); }))); (t263605 + (1.1 * std::sin(num(({ double t263604 = ((v_104304 * num(get(V3_104274, NM(182), SITE(174653)))) * 0.057); add(Value(t263604), j_104297->v); }))))); }) * s2_104277))); });
}
// function 166278
Value w19839(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_104347 = num(c.fn->held_()[0]); const Value on13_104346 = c.fn->held_()[1]; const Value T4_104342 = c.fn->held_()[2];  Value p2_104349 = c[0]; 
(void)({ const Value t263661 = p2_104349; ({ const Value t263662[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17092), Value(1.0), Value(0.0), Value(0.006)}; invoke(t263661, NM(126), SITE(174706), t263662, uint32_t(8)); }); });
(void)({ const Value t263663 = p2_104349; ({ const Value t263664[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t263665 = p2_104349; ({ const Value t263666[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17093)}), listed({Value(1.0), TX(17094)})}; invoke(t263665, NM(236), SITE(174707), t263666, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t263663, NM(126), SITE(174708), t263664, uint32_t(8)); }); });
(void)({ const Value t263667 = p2_104349; ({ const Value t263668[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17095), Value(1.0), Value(0.0), Value(0.006)}; invoke(t263667, NM(126), SITE(174709), t263668, uint32_t(8)); }); });
(void)({ const Value t263669 = p2_104349; ({ const Value t263670[] = {TX(17096), Value(0.5), Value((-0.19)), Value(0.15), TX(17097)}; invoke(t263669, NM(122), SITE(174710), t263670, uint32_t(5)); }); });
(void)({ const Value t263671 = p2_104349; ({ const Value t263672[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(16685), Value(0.0)}; invoke(t263671, NM(126), SITE(174711), t263672, uint32_t(6)); }); });
(void)({ const Value t263673 = p2_104349; ({ const Value t263674[] = {Value(0.5), Value(0.012), Value(0.016), TX(6999), G.INK17_5335, Value(0.006)}; invoke(t263673, NM(112), SITE(174712), t263674, uint32_t(6)); }); });
double W8_104350 = (0.92 / 4.0); double H6_104351 = (1.06 / 5.0);
{ double i_104359 = 0.0;
for (; ({ double t263676 = i_104359; (t263676 < G.weeksOf_5357); }); (i_104359 = (i_104359 + 1.0))) {
{
double a2_104360 = (0.04 + (Jmod(i_104359, 4.0) * W8_104350)); double b_104361 = ((-0.32) - (double(i32((i_104359 / 4.0)) | i32(0.0)) * H6_104351));
(void)({ const Value t263677 = p2_104349; ({ const Value t263678[] = {Value(a2_104360), Value((b_104361 - H6_104351)), Value(W8_104350), Value(H6_104351), Value(0.0), TX(17098), Value(0.0), Value(0.007)}; invoke(t263677, NM(126), SITE(174713), t263678, uint32_t(8)); }); });
if ((z_104347 > 70.0)) {
(void)({ const Value t263679 = p2_104349; ({ const Value t263680[] = {Value(toStr(Value((i_104359 + 1.0)))), Value((a2_104360 + (W8_104350 / 2.0))), Value(((b_104361 - (H6_104351 * 0.5)) - 0.036)), Value(0.1), TX(17099)}; invoke(t263679, NM(122), SITE(174714), t263680, uint32_t(5)); }); });
}
}
} }
{ Box* i_104362 = box(Value(0.0));
for (bool t263681 = false;; t263681 = true) { if (t263681) { i_104362 = box(i_104362->v); (i_104362->v = Value((num(i_104362->v) + 1.0)));
 } if (!({ Value t263682 = i_104362->v; less(t263682, Value(G.weeksOf_5357), 0); })) break;
{
Value u_104363 = ({ const Value t263683[] = {on13_104346, Value(({ double t263685 = G.RING2_5348; (t263685 + ({ Value t263684 = i_104362->v; (num(t263684) * G.STEP11_5349); })); })), Value(({ double t263688 = ({ double t263687 = G.RING2_5348; (t263687 + ({ Value t263686 = i_104362->v; (num(t263686) * G.STEP11_5349); })); }); (t263688 + (G.STEP11_5349 * 0.92)); }))}; call(G.st2_5339, undefined, t263683, uint32_t(3)); });
if (less(u_104363, Value(0.0), 2)) {
break;
}
double a2_104364 = (0.04 + ((Jmod(num(i_104362->v), 4.0) + 0.5) * W8_104350)); double b_104365 = ((-0.32) - ((double(i32((num(i_104362->v) / 4.0)) | i32(0.0)) + 0.5) * H6_104351)); Value q2_104366 = ({ const Value t263689[] = {Value(function(w19840, "", 1, {Value(reinterpret_cast<uint64_t>(i_104362), 0), Value(a2_104364), Value(b_104365)}, 2))}; call(G.curve4_5353, undefined, t263689, uint32_t(1)); });
Value tip3_104367 = ({ const Value t263690[] = {p2_104349, q2_104366, u_104363, TX(17100), Value(0.017)}; call(G.inked_5352, undefined, t263690, uint32_t(5)); });
if (less(u_104363, Value(1.0), 0)) {
(void)({ const Value t263691 = tip3_104367; set(self, NM(793), t263691, SITE(174715)); t263691; });
}
}
} }
double busy3_104352 = ({ Value t263698 = ({ const Value t263692[] = {on13_104346, Value((G.RING2_5348 - 0.5)), Value((G.RING2_5348 - 0.05))}; call(G.st2_5339, undefined, t263692, uint32_t(3)); }); (num(t263698) * (1.0 - num(({ const Value t263693[] = {on13_104346, Value((({ double t263695 = G.RING2_5348; (t263695 + ({ double t263694 = G.weeksOf_5357; (t263694 * G.STEP11_5349); })); }) + 0.1)), Value((({ double t263697 = G.RING2_5348; (t263697 + ({ double t263696 = G.weeksOf_5357; (t263696 * G.STEP11_5349); })); }) + 0.7))}; call(G.st2_5339, undefined, t263693, uint32_t(3)); })))); }); Value hang2_104353 = listed({Value((1.035 + (0.006 * std::sin((num(T4_104342) * 0.8))))), Value((-0.78))}); Value tip2_104354 = (truthy(({ const Value t263700 = ({ const bool t263699 = (busy3_104352 > 0.0); !t263699 ? Value(t263699) : get(self, NM(793), SITE(174717)); }); !truthy(t263700) ? t263700 : Value(less(on13_104346, Value(G.RING2_5348), 1)); })) ? get(self, NM(793), SITE(174716)) : listed({Value(0.15), Value((-0.42))})); Value A3_104355 = listed({({ const Value t263701[] = {element(hang2_104353, 0.0), element(tip2_104354, 0.0), Value(busy3_104352)}; call(G.mix35_5337, undefined, t263701, uint32_t(3)); }), ({ const Value t263702[] = {element(hang2_104353, 1.0), element(tip2_104354, 1.0), Value(busy3_104352)}; call(G.mix35_5337, undefined, t263702, uint32_t(3)); })}); double l_104356 = 0.3; Value rot_104357 = ({ const Value t263703[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T4_104342) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_104352)}; call(G.mix35_5337, undefined, t263703, uint32_t(3)); }); Value B12_104358 = listed({Value((num(element(A3_104355, 0.0)) - (std::cos(num(rot_104357)) * l_104356))), Value((num(element(A3_104355, 1.0)) - (std::sin(num(rot_104357)) * l_104356)))});
(void)({ const Value t263704 = TX(17101); set(get(p2_104349, NM(7), SITE(174718)), NM(158), t263704, SITE(174719)); t263704; });
(void)({ const double t263705 = 0.008; set(get(p2_104349, NM(7), SITE(174720)), NM(162), Value(t263705), SITE(174721)); t263705; });
(void)({ const Value t263706 = get(p2_104349, NM(7), SITE(174722)); invoke(t263706, NM(159), SITE(174723), nullptr, uint32_t(0)); });
(void)({ const Value t263707 = get(p2_104349, NM(7), SITE(174724)); ({ const Value t263708[] = {Value(0.99), Value(0.0)}; invoke(t263707, NM(166), SITE(174725), t263708, uint32_t(2)); }); });
(void)({ const Value t263709 = get(p2_104349, NM(7), SITE(174726)); ({ Arr* t263710 = array(3); t263710->push(Value(((num(add(Value(0.99), element(B12_104358, 0.0))) / 2.0) + (0.1 * busy3_104352)))); t263710->push(Value(((num(element(B12_104358, 1.0)) / 2.0) - (0.22 * busy3_104352)))); spread(t263710, B12_104358); const Value t263710r = invoke(t263709, NM(212), SITE(174727), t263710->a, uint32_t(t263710->n)); keep(t263710); t263710r; }); });
(void)({ const Value t263711 = get(p2_104349, NM(7), SITE(174728)); invoke(t263711, NM(163), SITE(174729), nullptr, uint32_t(0)); });
(void)({ const Value t263712 = p2_104349; ({ Arr* t263713 = array(3); spread(t263713, B12_104358); t263713->push(Value(function(w19841, "", 1, {Value(l_104356)}, 2))); t263713->push(rot_104357); const Value t263713r = invoke(t263712, NM(431), SITE(174730), t263713->a, uint32_t(t263713->n)); keep(t263713); t263713r; }); });
return undefined;
}
// function 167298
Value w19990(const Call& c) { Globals& G = *now_; (void)c;   const double l_104949 = num(c.fn->held_()[0]); const Value c2_104948 = c.fn->held_()[1];  Value p3_104950 = c[0]; 
(void)({ const Value t265105 = get(p3_104950, NM(7), SITE(175655)); invoke(t265105, NM(159), SITE(175656), nullptr, uint32_t(0)); });
(void)({ const Value t265106 = get(p3_104950, NM(7), SITE(175657)); ({ const Value t265107[] = {Value(0.0), Value(((-l_104949) / 2.0)), Value(0.017), Value((l_104949 / 2.0)), Value(0.0), Value(0.0), G.TAU84_5385}; invoke(t265106, NM(160), SITE(175658), t265107, uint32_t(7)); }); });
(void)({ Value t265109 = get(p3_104950, NM(7), SITE(175659)); ({ const Value t265108 = G.INK19_5386; set(t265109, NM(158), t265108, SITE(175660)); t265108; }); });
(void)({ const double t265110 = 0.0125; set(get(p3_104950, NM(7), SITE(175661)), NM(162), Value(t265110), SITE(175662)); t265110; });
(void)({ const Value t265111 = get(p3_104950, NM(7), SITE(175663)); invoke(t265111, NM(163), SITE(175664), nullptr, uint32_t(0)); });
(void)({ const Value t265112 = c2_104948; set(get(p3_104950, NM(7), SITE(175665)), NM(158), t265112, SITE(175666)); t265112; });
(void)({ const double t265113 = 0.0092; set(get(p3_104950, NM(7), SITE(175667)), NM(162), Value(t265113), SITE(175668)); t265113; });
(void)({ const Value t265114 = get(p3_104950, NM(7), SITE(175669)); invoke(t265114, NM(163), SITE(175670), nullptr, uint32_t(0)); });
(void)({ const Value t265115 = p3_104950; ({ const Value t265116[] = {Value((-0.006)), Value(((-l_104949) - 0.003)), Value(0.012), Value(0.008), TX(4503), Value(0.0)}; invoke(t265115, NM(126), SITE(175671), t265116, uint32_t(6)); }); });
return undefined;
}
// long3 167403
Value w20001(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104992 = c[0]; 
return lengthOf(({ Value t265212 = G.ART_1313; element(t265212, get(q2_104992, NM(110), SITE(175746))); }), SITE(175747));
}
// function 167562
Value w20029(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105138 = c.fn->held_()[0];  Value p2_105150 = c[0]; 
return ({ const Value t265535 = p2_105150; ({ const Value t265536[] = {get(q2_105138, NM(110), SITE(175874)), Value(((-num(({ const Value t265537[] = {q2_105138}; call(G.mid4_5421, undefined, t265537, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(829), {Value(0.0), Value(1.0)})}; invoke(t265535, NM(930), SITE(175875), t265536, uint32_t(5)); }); });
}
// back 167901
Value w20077(const Call& c) { Globals& G = *now_; (void)c;     Value p_105271 = c[0]; Value w_105272 = c[1]; Value h4_105273 = c[2]; 
return ({ const Value t265894[] = {p_105271, w_105272, h4_105273, made(SHAPE(2745), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_5434, undefined, t265894, uint32_t(4)); });
}
// back 168081
Value w20104(const Call& c) { Globals& G = *now_; (void)c;     Value p_105355 = c[0]; 
return ({ const Value t266089[] = {p_105355, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_5436, undefined, t266089, uint32_t(4)); });
}
// car3 168175
Value f20122(Value q2_105388, Value p_105389, double a2_105391) { Globals& G = *now_; 
return ({ const Value t266199 = get(q2_105388, NM(1733), SITE(176152)); truthy(t266199) ? t266199 : ({ const Value t266198[] = {p_105389, get(q2_105388, NM(846), SITE(176153)), Value(a2_105391)}; call(G.auto_5422, undefined, t266198, uint32_t(3)); }); });
}
// live 168267
Value w20136(const Call& c) { Globals& G = *now_; (void)c;     Value p_105435 = c[0]; Value t_105436 = c[1]; 
(void)({ const Value t266315 = p_105435; ({ const Value t266316[] = {Value(0.55), Value(0.02), Value(function(w20137, "", 1, {}, 2))}; invoke(t266315, NM(431), SITE(176192), t266316, uint32_t(3)); }); });
Value u_105437 = ({ const Value t266317[] = {t_105436, Value(3.9), Value(4.9)}; call(G.st3_5365, undefined, t266317, uint32_t(3)); }); double x_105438 = 3.35;
(void)({ const Value t266318 = p_105435; ({ const Value t266319[] = {Value(x_105438), Value(0.02), Value(function(w20138, "", 1, {u_105437}, 2))}; invoke(t266318, NM(431), SITE(176193), t266319, uint32_t(3)); }); });
(void)({ const Value t266320[] = {p_105435, t_105436, TX(17416), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_105436, Value(1.5), 0) ? made(SHAPE(1288), {Value((-1.0)), TX(941)}) : made(SHAPE(2754), {Value((-1.0)), made(SHAPE(1378), {listed({({ const Value t266321[] = {Value(0.3), Value(0.2), u_105437}; call(G.mix38_5410, undefined, t266321, uint32_t(3)); }), ({ Value t266323 = ({ const Value t266322[] = {Value((-0.5)), Value((-0.56)), u_105437}; call(G.mix38_5410, undefined, t266322, uint32_t(3)); }); add(t266323, Value((less(t_105436, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t266324[] = {Value(0.3), Value((-0.02)), u_105437}; call(G.mix38_5410, undefined, t266324, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk3_5419, undefined, t266320, uint32_t(5)); });
return undefined;
}
// function 168273
Value w20138(const Call& c) { Globals& G = *now_; (void)c;   const Value u_105437 = c.fn->held_()[0];  Value p2_105440 = c[0]; 
(void)({ const Value t266328 = p2_105440; ({ const Value t266329[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t266328, NM(315), SITE(176195), t266329, uint32_t(3)); }); });
(void)({ const Value t266330[] = {p2_105440, Value(3.0)}; call(G.lying_1502, undefined, t266330, uint32_t(2)); });
(void)({ const Value t266331 = p2_105440; ({ const Value t266332[] = {Value(0.72), Value(0.0), Value(function(w20139, "", 1, {}, 2))}; invoke(t266331, NM(431), SITE(176196), t266332, uint32_t(3)); }); });
if (less(u_105437, Value(1.0), 0)) {
(void)({ const Value t266333 = p2_105440; ({ const Value t266334[] = {Value(1.0), Value(function(w20140, "", 0, {}, 2))}; invoke(t266333, NM(984), SITE(176197), t266334, uint32_t(2)); }); });
}
Value a2_105441 = ({ const Value t266335[] = {Value((-0.4)), Value(0.6), u_105437}; call(G.mix38_5410, undefined, t266335, uint32_t(3)); });
(void)({ const Value t266336 = p2_105440; ({ const Value t266337[] = {glue({TX(1643), a2_105441, TX(4434), add(a2_105441, Value(0.03)), TX(197), ({ const Value t266338[] = {Value(0.64), Value(0.6), u_105437}; call(G.mix38_5410, undefined, t266338, uint32_t(3)); }), TX(197), add(a2_105441, ({ const Value t266339[] = {Value(0.35), Value(0.22), u_105437}; call(G.mix38_5410, undefined, t266339, uint32_t(3)); })), TX(17417), ({ const Value t266340[] = {Value(0.75), Value(1.0), u_105437}; call(G.mix38_5410, undefined, t266340, uint32_t(3)); }), TX(17418), ({ const Value t266341[] = {Value(1.1), Value(1.2), u_105437}; call(G.mix38_5410, undefined, t266341, uint32_t(3)); }), TX(197), ({ const Value t266342[] = {Value(0.68), Value(0.74), u_105437}; call(G.mix38_5410, undefined, t266342, uint32_t(3)); }), TX(197), ({ const Value t266343[] = {Value(1.12), Value(1.52), u_105437}; call(G.mix38_5410, undefined, t266343, uint32_t(3)); }), TX(197), ({ const Value t266344[] = {Value(0.4), Value(0.86), u_105437}; call(G.mix38_5410, undefined, t266344, uint32_t(3)); }), TX(1894), ({ const Value t266345[] = {Value(1.14), Value(1.5), u_105437}; call(G.mix38_5410, undefined, t266345, uint32_t(3)); }), TX(197), ({ const Value t266346[] = {Value(0.2), Value(0.7), u_105437}; call(G.mix38_5410, undefined, t266346, uint32_t(3)); }), TX(17419), ({ const Value t266347[] = {Value(0.1), Value(0.4), u_105437}; call(G.mix38_5410, undefined, t266347, uint32_t(3)); }), TX(17420), ({ const Value t266348[] = {Value(0.7), Value(0.9), u_105437}; call(G.mix38_5410, undefined, t266348, uint32_t(3)); }), TX(4434), ({ const Value t266349[] = {Value(0.4), Value(0.8), u_105437}; call(G.mix38_5410, undefined, t266349, uint32_t(3)); }), TX(1716), ({ const Value t266350[] = {Value(0.2), Value(0.72), u_105437}; call(G.mix38_5410, undefined, t266350, uint32_t(3)); }), TX(4434), ({ const Value t266351[] = {Value((-0.1)), Value(0.66), u_105437}; call(G.mix38_5410, undefined, t266351, uint32_t(3)); }), TX(17421), a2_105441, TX(17422)}), TX(17423), G.INK20_5408, Value(0.02)}; invoke(t266336, NM(217), SITE(176198), t266337, uint32_t(4)); }); });
for (Walk t266352(listed({Value(0.8), Value(0.95), Value(1.05)})); t266352.next();) { Value b_105443 = t266352.now();
(void)({ const Value t266353 = p2_105440; ({ const Value t266354[] = {listed({listed({b_105443, Value(0.08)}), listed({Value((num(b_105443) - 0.03)), Value(0.5)})}), TX(17424), Value(0.015)}; invoke(t266353, NM(183), SITE(176199), t266354, uint32_t(3)); }); });
}
return undefined;
}
// live 169310
Value w20283(const Call& c) { (void)c;   const Value wet7_105914 = c.fn->held_()[0];  Value p_105918 = c[0]; Value t_105919 = c[1]; Value q2_105920 = c[2]; 
if (truthy(wet7_105914)) {
(void)({ const Value t267505 = p_105918; ({ const Value t267506[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w20284, "", 1, {t_105919}, 2))}; invoke(t267505, NM(290), SITE(176751), t267506, uint32_t(5)); }); });
}
(void)({ const Value t267507 = q2_105920; ({ const Value t267508[] = {p_105918, t_105919, TX(2776), Value(1.3), made(SHAPE(551), {TX(60)})}; invoke(t267507, NM(1976), SITE(176752), t267508, uint32_t(5)); }); });
(void)({ const Value t267509 = q2_105920; ({ const Value t267510[] = {p_105918, t_105919, TX(2886), Value(2.35), made(SHAPE(1620), {TX(920), TX(693)})}; invoke(t267509, NM(1976), SITE(176753), t267510, uint32_t(5)); }); });
(void)({ const Value t267511 = q2_105920; ({ const Value t267512[] = {p_105918, t_105919, TX(3169), Value(3.2), made(SHAPE(551), {(equal(get(q2_105920, NM(919), SITE(176755)), TX(3230)) ? TX(1111) : (equal(get(q2_105920, NM(919), SITE(176754)), TX(2783)) ? TX(792) : TX(941)))})}; invoke(t267511, NM(1976), SITE(176756), t267512, uint32_t(5)); }); });
(void)({ const Value t267513 = q2_105920; ({ const Value t267514[] = {p_105918, t_105919, TX(14642), Value(3.5), made(SHAPE(1288), {Value((-1.0)), TX(762)})}; invoke(t267513, NM(1976), SITE(176757), t267514, uint32_t(5)); }); });
(void)({ const Value t267515 = q2_105920; ({ const Value t267516[] = {p_105918, t_105919, TX(2885), Value(4.55), ((equal(get(q2_105920, NM(919), SITE(176758)), TX(38)) || equal(get(q2_105920, NM(919), SITE(176759)), TX(8483))) ? made(SHAPE(1288), {Value((-1.0)), TX(60)}) : made(SHAPE(1606), {Value((-1.0)), TX(674), TX(623)}))}; invoke(t267515, NM(1976), SITE(176760), t267516, uint32_t(5)); }); });
(void)({ const Value t267517 = q2_105920; ({ const Value t267518[] = {p_105918, t_105919, TX(2973), Value(3.1), made(SHAPE(551), {TX(60)})}; invoke(t267517, NM(1976), SITE(176761), t267518, uint32_t(5)); }); });
if (truthy(({ const Value t267519 = q2_105920; ({ const Value t267520[] = {TX(17611), TX(8781)}; invoke(t267519, NM(4016), SITE(176762), t267520, uint32_t(2)); }); }))) {
{
(void)({ const Value t267521 = p_105918; ({ const Value t267522[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17300)}; invoke(t267521, NM(126), SITE(176763), t267522, uint32_t(5)); }); });
for (Walk t267523(listed({Value(4.03), Value(4.15), Value(4.27)})); t267523.next();) { Value x_105922 = t267523.now();
(void)({ const Value t267524 = p_105918; ({ const Value t267525[] = {listed({listed({x_105922, Value(2.02)}), listed({x_105922, Value(1.97)}), listed({add(x_105922, Value(0.02)), Value(1.95)})}), TX(1636), Value(0.014)}; invoke(t267524, NM(183), SITE(176764), t267525, uint32_t(3)); }); });
}
}
}
(void)({ const Value t267526 = q2_105920; ({ const Value t267527[] = {p_105918, t_105919, TX(14382), Value(5.3), made(SHAPE(1288), {Value((-1.0)), ({ const Value t267529 = ({ Value t267528 = made(SHAPE(2771), {TX(816), TX(988), TX(792), TX(731)}); element(t267528, get(q2_105920, NM(919), SITE(176765))); }); truthy(t267529) ? t267529 : TX(941); })})}; invoke(t267526, NM(1976), SITE(176766), t267527, uint32_t(5)); }); });
return undefined;
}
// tapetwo 169588
Value w20331(const Call& c) { (void)c;      
return made(SHAPE(1041), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(4727), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20332, "back", 3, {}, 2)), Value(function(w20333, "live", 3, {}, 2))});
}
// function 170002
Value w20406(const Call& c) { (void)c;     Value p2_106206 = c[0]; 
(void)({ const Value t268469 = p2_106206; ({ const Value t268470[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(16861)}; invoke(t268469, NM(126), SITE(177186), t268470, uint32_t(5)); }); });
(void)({ const Value t268471 = p2_106206; ({ const Value t268472[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(16861)}; invoke(t268471, NM(126), SITE(177187), t268472, uint32_t(5)); }); });
return undefined;
}
// glass 170573
Value w20503(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106499 = c[0]; 
return ({ const Value t269222[] = {Value(0.98), Value(0.0), Value(function(w20504, "", 4, {}, 2)), made(SHAPE(2824), {(less(({ Value t269224; t269224 = ({ const Value t269225 = get(q2_106499, NM(302), SITE(177535)); if (t269225.none()) goto L269223; get(t269225, NM(115), SITE(177536)); }); L269223: t269224; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t269227; t269227 = ({ const Value t269228 = get(q2_106499, NM(302), SITE(177537)); if (t269228.none()) goto L269226; get(t269228, NM(115), SITE(177538)); }); L269226: t269227; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4408), Value((-18.0)), Value(0.5)})}), Value(function(w20505, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269222, uint32_t(4)); });
}
// function 170589
Value w20506(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106510 = c.fn->held_()[0];  Value p2_106513 = c[0]; 
(void)({ const Value t269277 = p2_106513; ({ const Value t269278[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1661), Value(0.012)}; invoke(t269277, NM(255), SITE(177559), t269278, uint32_t(3)); }); });
(void)({ const Value t269279 = p2_106513; ({ const Value t269280[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t269281[] = {Value((num(t_106510) * 2.0))}; call(G.sin11_5466, undefined, t269281, uint32_t(1)); }))))), Value((-0.09))})}), TX(17300), Value(0.006)}; invoke(t269279, NM(183), SITE(177560), t269280, uint32_t(3)); }); });
return undefined;
}
// function 172075
Value w20774(const Call& c) { (void)c;     Value a2_107198 = c[0]; Value q2_107199 = c[1]; 
return add(a2_107198, element(q2_107199, 1.0));
}
// hand7 172278
Value f20879(Value a2_107439) { 
return (equal(element(a2_107439, 0.0), TX(2733)) ? TX(2886) : (truthy(({ const Value t272272 = listed({TX(178), TX(2865)}); ({ const Value t272273[] = {element(a2_107439, 0.0)}; invoke(t272272, NM(277), SITE(180170), t272273, uint32_t(1)); }); })) ? TX(2880) : (truthy(({ const Value t272270 = listed({TX(625), TX(4532), TX(4533)}); ({ const Value t272271[] = {element(a2_107439, 0.0)}; invoke(t272270, NM(277), SITE(180169), t272271, uint32_t(1)); }); })) ? element(a2_107439, 3.0) : (equal(element(a2_107439, 0.0), TX(2385)) ? element(a2_107439, 2.0) : null))));
}
// function 172472
Value w20921(const Call& c) { Globals& G = *now_; (void)c;     Value o_107512 = c[0]; 
if (!looseEqual(get(o_107512, NM(2433), SITE(180401)), null)) {
{
(void)({ const Value t272534 = o_107512; Value t272533 = get(t272534, NM(865), SITE(180402)); if (t272533.none()) { t272533 = get(o_107512, NM(2433), SITE(180404)); set(t272534, NM(865), t272533, SITE(180403)); } t272533; });
(void)eraseName(o_107512, NM(2433));
}
}
return ({ Obj* t272535 = object(2); copyInto(t272535, G.DISPLAY_5576); copyInto(t272535, o_107512); Value{t272535}; });
}
// function 173372
Value w20993(const Call& c) { Globals& G = *now_; (void)c;     Value e_107630 = c[0]; 
if (truthy(({ const Value t273161 = G.owed_5645; !truthy(t273161) ? t273161 : ({ const Value t273159 = G.owed_5645; ({ const Value t273160[] = {get(e_107630, NM(3548), SITE(181011))}; invoke(t273159, NM(2346), SITE(181012), t273160, uint32_t(1)); }); }); }))) {
(void)(G.owed_5645 = null);
} else {
if (truthy(({ const Value t273167 = ({ const Value t273164 = G.given2_5646; !truthy(t273164) ? t273164 : ({ const Value t273162 = G.given2_5646; ({ const Value t273163[] = {get(e_107630, NM(3548), SITE(181013))}; invoke(t273162, NM(2346), SITE(181014), t273163, uint32_t(1)); }); }); }); !truthy(t273167) ? t273167 : Value((({ Value t273166 = ({ const Value t273165 = global(NM(1028), SITE(181015)); invoke(t273165, NM(939), SITE(181016), nullptr, uint32_t(0)); }); (num(t273166) - num(G.givenAt_5647)); }) < 500.0)); }))) {
{
(void)(G.given2_5646 = null);
(void)({ const Value t273168 = e_107630; invoke(t273168, NM(2358), SITE(181017), nullptr, uint32_t(0)); });
(void)({ const Value t273169 = e_107630; invoke(t273169, NM(3572), SITE(181018), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t273178 = ({ const Value t273172 = get(G.eaten_5642, NM(177), SITE(181019)); !truthy(t273172) ? t273172 : ({ const Value t273170 = get(e_107630, NM(3548), SITE(181020)); ({ const Value t273171[] = {TX(18465)}; invoke(t273170, NM(3549), SITE(181021), t273171, uint32_t(1)); }); }); }); !truthy(t273178) ? t273178 : (({ Value t273177 = get(e_107630, NM(2359), SITE(181026)); equal(t273177, ({ 0.0; undefined; })); }) ? Value((({ Value t273174 = ({ const Value t273173 = global(NM(1028), SITE(181022)); invoke(t273173, NM(939), SITE(181023), nullptr, uint32_t(0)); }); (num(t273174) - num(G.upAt_5648)); }) < 400.0)) : ({ const Value t273175 = G.eaten_5642; ({ const Value t273176[] = {get(e_107630, NM(2359), SITE(181024))}; invoke(t273175, NM(57), SITE(181025), t273176, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t273179 = G.eaten_5642; invoke(t273179, NM(178), SITE(181027), nullptr, uint32_t(0)); });
(void)({ const Value t273180 = e_107630; invoke(t273180, NM(2358), SITE(181028), nullptr, uint32_t(0)); });
(void)({ const Value t273181 = e_107630; invoke(t273181, NM(3572), SITE(181029), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// upUp 173435
Value w21002(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273221[] = {G.inT_5655}; call(global(NM(1214), SITE(181088)), undefined, t273221, uint32_t(1)); });
if (truthy(call(G.pro_5653, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t273222 = !truthy(G.footOnly_5654); !t273222 ? Value(t273222) : Value(G.byUp_5657); }))) {
(void)({ const Value t273223 = G.host3_5560; ({ const Value t273224[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273223, NM(2317), SITE(181089), t273224, uint32_t(2)); }); });
}
(void)(G.footOnly_5654 = Value(false));
(void)(G.byUp_5657 = 0.0);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 175702
Value w21369(const Call& c) { Globals& G = *now_; (void)c;   const Value b_107991 = c.fn->held_()[0];   
(void)f6066(get(get(b_107991, NM(2363), SITE(182684)), NM(80), SITE(182685)), undefined);
(void)call(G.begin3_7006, undefined, nullptr, uint32_t(0));
return undefined;
}
// say4 175745
Value w21375(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107996 = restArgs(c, 0); 
(void)({ const Value t274912 = G.buf_5884; ({ const Value t274913[] = {q2_107996}; invoke(t274912, NM(2), SITE(182699), t274913, uint32_t(1)); }); });
for (Walk t274914(q2_107996); t274914.next();) { Value d_107997 = t274914.now();
if (truthy(({ Value t274916; t274916 = ({ const Value t274917 = d_107997; if (t274917.none()) goto L274915; get(t274917, NM(1661), SITE(182700)); }); L274915: t274916; }))) {
{
(void)({ const Value t274918 = G.move2_5885; ({ const Value t274919[] = {get(d_107997, NM(1661), SITE(182701))}; invoke(t274918, NM(2), SITE(182702), t274919, uint32_t(1)); }); });
(void)(G.open10_5882 = ({ Value t274920 = G.open10_5882; add(t274920, get(d_107997, NM(3127), SITE(182703))); }));
}
}
}
return undefined;
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f25, "shelter.js:10 inside"},
{(const void*)w97, "leafwork.js:31 function"},
{(const void*)f209, "germanyview.js:120 x"},
{(const void*)f295, "germanyland.js:144 fronts2"}, {(const void*)w295, "germanyland.js:144 fronts2"},
{(const void*)f400, "road.js:51 owner"},
{(const void*)f469, "roadfine.js:77 tubes"},
{(const void*)f556, "figure.js:200 ln"},
{(const void*)w645, "figure.js:215 sack"},
{(const void*)f692, "fauna.js:273 fowl"},
{(const void*)f842, "restplace.js:20 at14"},
{(const void*)w874, "restplace.js:50 function"},
{(const void*)f882, "restplace.js:64 fill"},
{(const void*)w930, "stationlocal.js:68 n"},
{(const void*)g978, "stationlocal.js:98 function"}, {(const void*)w978, "stationlocal.js:98 function"},
{(const void*)w999, "stationlocal.js:113 stop"},
{(const void*)g1096, "stationwild.js:11 cuff"}, {(const void*)w1096, "stationwild.js:11 cuff"},
{(const void*)g1124, "stationwild.js:22 function"}, {(const void*)w1124, "stationwild.js:22 function"},
{(const void*)w1278, "stationrest.js:58 function"},
{(const void*)g1295, "stationrest.js:63 function"}, {(const void*)w1295, "stationrest.js:63 function"},
{(const void*)f1325, "stationmoonrest.js:12 moonRest"},
{(const void*)g1358, "stationmoonrest.js:40 function"}, {(const void*)w1358, "stationmoonrest.js:40 function"},
{(const void*)w1440, "stationmoon.js:31 function"},
{(const void*)f1476, "stationway.js:42 beside2"},
{(const void*)w1531, "carforms.js:384 function"},
{(const void*)f1581, "carart.js:1217 windows"},
{(const void*)f1609, "carart.js:1287 at14"},
{(const void*)f1613, "carart.js:1296 parts3"},
{(const void*)w1619, "carart.js:1297 function"},
{(const void*)f1743, "clouds.js:257 deep4"},
{(const void*)f1761, "weatherview.js:22 edge2"},
{(const void*)f1777, "shopwrecks.js:34 starSide"}, {(const void*)w1777, "shopwrecks.js:34 starSide"},
{(const void*)w1852, "roadpaint.js:30 function"},
{(const void*)w1886, "roadpaint.js:66 function"},
{(const void*)w1984, "roadview.js:232 function"},
{(const void*)f2071, "roadview.js:446 done2"}, {(const void*)w2071, "roadview.js:446 done2"},
{(const void*)w2074, "roadview.js:452 function"},
{(const void*)f2079, "roadview.js:476 sunk"},
{(const void*)f2096, "roadview.js:507 h5"},
{(const void*)f2164, "roadview.js:645 on13"},
{(const void*)f2292, "roadview.js:294 wetter"}, {(const void*)w2292, "roadview.js:294 wetter"},
{(const void*)f2298, "roadview.js:545 RZ"},
{(const void*)f2299, "roadview.js:545 edge5"}, {(const void*)w2299, "roadview.js:545 edge5"},
{(const void*)f2406, "nevadaview.js:94 r"},
{(const void*)w2508, "nevadaland.js:131 function"},
{(const void*)w2621, "africalittles.js:106 function"},
{(const void*)w2630, "africaview.js:91 function"},
{(const void*)f2695, "africamarket.js:89 backs"},
{(const void*)w2724, "asiaview.js:116 function"},
{(const void*)f2760, "asiaview.js:166 tar"}, {(const void*)w2760, "asiaview.js:166 tar"},
{(const void*)f2859, "africaplaces.js:89 coralhouse"}, {(const void*)w2859, "africaplaces.js:89 coralhouse"},
{(const void*)w2864, "africaplaces.js:97 function"},
{(const void*)w3014, "moonlock.js:62 function"},
{(const void*)f3169, "mooncity.js:180 boats"},
{(const void*)f3177, "mooncity.js:185 t"},
{(const void*)f3293, "moonlockview.js:108 stands"},
{(const void*)f3387, "japankit.js:144 at14"},
{(const void*)f3411, "japankit.js:183 mist3"},
{(const void*)f3518, "japantokyo.js:206 r"},
{(const void*)f3680, "coarse.js:74 farms"},
{(const void*)f3765, "borewall.js:57 Y"},
{(const void*)w3891, "mend.js:26 function"},
{(const void*)f3955, "form3.js:106 clip2"},
{(const void*)w4000, "form3.js:122 function"},
{(const void*)f4031, "form3.js:165 top2"},
{(const void*)f4184, "meet.js:68 P14"},
{(const void*)f4201, "meet.js:82 quad2"},
{(const void*)f4238, "lines.js:10 w"},
{(const void*)f4366, "solid.js:10 dim12"},
{(const void*)w4432, "solid.js:65 function"},
{(const void*)f4511, "solid.js:120 ink2"},
{(const void*)w4578, "traffic.js:151 function"},
{(const void*)f4607, "traffic.js:520 lug"},
{(const void*)w4667, "rear.js:27 function"},
{(const void*)w4682, "room.js:84 function"},
{(const void*)f4700, "fork.js:24 edge5"},
{(const void*)w4719, "crash.js:129 function"},
{(const void*)w4924, "builder.js:136 price"},
{(const void*)w5009, "career.js:358 function"},
{(const void*)f5066, "career.js:532 finish"},
{(const void*)w5353, "shopunder.js:49 function"},
{(const void*)w5375, "shopollie.js:65 function"},
{(const void*)w5593, "shopshed.js:145 function"},
{(const void*)w5637, "shopshed.js:216 view"},
{(const void*)w5653, "shopshed.js:231 view"},
{(const void*)w5654, "shopshed.js:231 at"},
{(const void*)w5676, "shopshed.js:254 function"},
{(const void*)w5763, "shopacts.js:23 function"},
{(const void*)f5828, "shopacts.js:109 rollbar"}, {(const void*)w5828, "shopacts.js:109 rollbar"},
{(const void*)w5940, "shopbig.js:33 function"},
{(const void*)w6161, "draw.js:105 function"},
{(const void*)w6299, "dials2.js:104 max"},
{(const void*)w6340, "dials2.js:220 function"},
{(const void*)w6439, "swaps.js:9 alias"},
{(const void*)w6495, "dials.js:110 A"},
{(const void*)w6520, "dials.js:142 box"},
{(const void*)w6713, "dials.js:488 function"},
{(const void*)w6734, "dials.js:548 function"},
{(const void*)w6735, "dials.js:552 marks"},
{(const void*)w6739, "dials.js:565 function"},
{(const void*)w6764, "clocks.js:20 v"},
{(const void*)w6776, "clocks.js:40 TEMPS"},
{(const void*)w6823, "clocks.js:210 function"},
{(const void*)w6911, "report.js:31 mark"},
{(const void*)w7016, "shelter.js:18 function"},
{(const void*)w7062, "many.js:27 townAt"},
{(const void*)w7068, "leafwork.js:14 span2"},
{(const void*)w7114, "water.js:41 pick"},
{(const void*)w7280, "germanydom.js:105 species"},
{(const void*)w7283, "alpsview.js:7 sun"},
{(const void*)f7291, "alpsview.js:33 Y"},
{(const void*)f7331, "alpsview.js:78 soil"},
{(const void*)w7468, "germanysights.js:149 function"},
{(const void*)w7558, "germanyland.js:168 function"},
{(const void*)w7605, "germanylittles.js:30 fishvan"},
{(const void*)w7634, "germanylittles.js:85 busker"},
{(const void*)w7651, "germanylittles.js:107 lanterns"},
{(const void*)w7780, "roadfast.js:26 dress"},
{(const void*)w7855, "roadknown.js:7 fresh"},
{(const void*)w7960, "roadround.js:8 fresh"},
{(const void*)w7994, "traffic.js:53 swing"},
{(const void*)w8029, "massif.js:11 at"},
{(const void*)w8071, "figure.js:47 doze"},
{(const void*)w8109, "figure.js:85 wipe"},
{(const void*)w8120, "figure.js:96 hug"},
{(const void*)f8242, "roadside.js:48 grow3"},
{(const void*)w8395, "roadstop.js:178 put"},
{(const void*)w8452, "stationwild.js:5 group2"},
{(const void*)g8492, "stationplays.js:80 function"}, {(const void*)w8492, "stationplays.js:80 function"},
{(const void*)w8661, "stationlife.js:144 table"},
{(const void*)w8676, "stationlife.js:159 function"},
{(const void*)w8715, "stationlife.js:203 solids"},
{(const void*)w8721, "stationlife.js:212 function"},
{(const void*)w8799, "stationlife.js:263 trolley"},
{(const void*)w8831, "roadsky.js:71 hang"},
{(const void*)w8851, "roadherd.js:17 function"},
{(const void*)w8889, "bodylight.js:5 clamp7"},
{(const void*)w8967, "carart.js:1320 function"},
{(const void*)w8980, "carart.js:1331 tailAt"},
{(const void*)w8987, "carart.js:1335 browOf"},
{(const void*)w9003, "carart.js:1340 function"},
{(const void*)w9022, "shopwrecks.js:1 ridge"},
{(const void*)w9123, "roadage.js:78 function"},
{(const void*)w9197, "cloudpaint.js:19 fb"},
{(const void*)w9228, "cloudpaint.js:153 function"},
{(const void*)w9233, "cloudpaint.js:163 cc"},
{(const void*)w9367, "wild.js:78 things"},
{(const void*)w9395, "wild.js:130 wiper"},
{(const void*)w9427, "weatherview.js:54 between"},
{(const void*)w9529, "shopthings.js:93 chain"},
{(const void*)w9560, "shopthings.js:120 hubclock"},
{(const void*)w9598, "shopwrecks.js:62 hung"},
{(const void*)w9692, "light.js:27 curve"},
{(const void*)w9721, "light.js:196 halfOf2"},
{(const void*)w9758, "roadview.js:102 fir"},
{(const void*)w9789, "roadview.js:133 function"},
{(const void*)w9849, "alpssights.js:82 function"},
{(const void*)w9859, "alpssights.js:100 function"},
{(const void*)w9943, "alpsland.js:25 share"},
{(const void*)w9979, "alpsregions.js:7 function"},
{(const void*)w10071, "alps.js:65 function"},
{(const void*)w10082, "tow.js:6 function"},
{(const void*)w10198, "nevadaview.js:268 function"},
{(const void*)w10296, "nevadaland.js:125 function"},
{(const void*)w10567, "nevadalittles.js:66 cairns"},
{(const void*)w10640, "nevadalittles.js:154 digteam"},
{(const void*)w10683, "nevadacity.js:14 function"},
{(const void*)f10702, "nevadacity.js:65 dep"},
{(const void*)w10850, "africalittles.js:36 warthogs"},
{(const void*)w10874, "africalittles.js:47 cheetah"},
{(const void*)w10992, "africaview.js:57 function"},
{(const void*)w11067, "africamarket.js:7 tuft2"},
{(const void*)w11113, "africamarket.js:43 function"},
{(const void*)w11137, "asiaview.js:11 pen5"},
{(const void*)w11200, "asiaview.js:207 waterfall"},
{(const void*)w11332, "asiaplaces.js:161 function"},
{(const void*)f11344, "asiaplaces.js:172 win3"},
{(const void*)w11348, "asiaplaces.js:176 splitgate"},
{(const void*)w11445, "africaplaces.js:124 beachhuts"},
{(const void*)w11459, "africaplaces.js:138 function"},
{(const void*)w11506, "africaplaces.js:190 woolstore"},
{(const void*)w11530, "africaplaces.js:223 function"},
{(const void*)w11540, "africa.js:7 green2"},
{(const void*)w11541, "africa.js:8 rgb6"},
{(const void*)w11561, "africa.js:32 capeGreen"},
{(const void*)w11605, "africa.js:172 species"},
{(const void*)w11615, "asiabazaar.js:10 table7"},
{(const void*)w11799, "floridaview.js:174 reeflight"},
{(const void*)w12031, "floridaplaces.js:220 canefire"},
{(const void*)w12085, "floridaplaces.js:278 carriage"},
{(const void*)w12208, "moonlock.js:21 locksNear"},
{(const void*)w12302, "moontown.js:13 function"},
{(const void*)f12310, "moontown.js:25 r"},
{(const void*)w12410, "mooncity.js:16 function"},
{(const void*)w12424, "mooncity.js:86 KIOSK"},
{(const void*)w12502, "moonlockview.js:62 nextAir"},
{(const void*)w12618, "dreamview.js:111 function"},
{(const void*)w12650, "dreamview.js:160 luggage"},
{(const void*)w12663, "dream.js:6 S12"},
{(const void*)w12719, "japankit.js:71 chigi"},
{(const void*)f12776, "japantokyo.js:22 y"},
{(const void*)w12784, "japantokyo.js:35 nightly"},
{(const void*)w12789, "japantokyo.js:117 pencil"},
{(const void*)w12830, "japansights.js:7 lot2"},
{(const void*)w12953, "japanlittles.js:33 limitOf"},
{(const void*)w12987, "japanlittles.js:75 crows"},
{(const void*)w12995, "japanlittles.js:83 walkers"},
{(const void*)f13078, "japancars.js:39 mat5"},
{(const void*)w13094, "japan.js:4 eve4"},
{(const void*)w13122, "japan.js:49 function"},
{(const void*)w13163, "stamps.js:20 paint_"},
{(const void*)w13169, "stamps.js:24 hue3"},
{(const void*)w13222, "rails.js:19 function"},
{(const void*)w13377, "sites.js:141 tyres"},
{(const void*)w13388, "sites.js:146 function"},
{(const void*)f13446, "sites.js:306 one8"},
{(const void*)f13493, "close.js:19 see3"}, {(const void*)w13493, "close.js:19 see3"},
{(const void*)w13570, "moon.js:74 function"},
{(const void*)f13628, "moon.js:127 half5"},
{(const void*)w13686, "moon.js:157 function"},
{(const void*)w13705, "moon.js:161 function"},
{(const void*)w13817, "form3.js:101 mid22"},
{(const void*)w13836, "meet.js:1 LANE"},
{(const void*)w13910, "lines.js:18 place5"},
{(const void*)w13915, "skyline.js:5 japan"},
{(const void*)w13922, "skyline.js:10 japan"},
{(const void*)w13954, "scene.js:47 zOf"},
{(const void*)f14047, "scene.js:135 made4"},
{(const void*)w14050, "scene.js:135 function"},
{(const void*)w14052, "scene.js:139 function"},
{(const void*)w14311, "traffic.js:10 ov"},
{(const void*)w14388, "traffic.js:187 nose"},
{(const void*)w14395, "traffic.js:208 discs"},
{(const void*)w14520, "traffic.js:420 back"},
{(const void*)w14731, "eight.js:297 rear"},
{(const void*)w14740, "eight.js:387 rear"},
{(const void*)f14865, "young.js:633 c2"},
{(const void*)w14872, "young.js:678 dash"},
{(const void*)w14896, "street.js:18 bars3"},
{(const void*)w14900, "street.js:73 front"},
{(const void*)w14978, "icons.js:56 rear"},
{(const void*)w15074, "cars3.js:275 draw"},
{(const void*)w15204, "hoods.js:60 draw"},
{(const void*)w15285, "out.js:37 rounded"},
{(const void*)w15327, "maker.js:25 car3"},
{(const void*)w15328, "maker.js:30 tell"},
{(const void*)w15331, "maker.js:31 function"},
{(const void*)w15382, "herd.js:9 function"},
{(const void*)w15401, "moonview.js:8 draw"},
{(const void*)f15410, "moonview.js:19 side7"},
{(const void*)f15432, "moonview.js:72 quad2"},
{(const void*)f15434, "moonview.js:77 V3"},
{(const void*)w15551, "view.js:5 sc0"},
{(const void*)w15610, "view.js:82 tone"},
{(const void*)w15714, "street.js:5 opener"},
{(const void*)w15962, "scene.js:333 settles"},
{(const void*)f16008, "scene.js:534 face4"},
{(const void*)w16047, "scene.js:628 function"},
{(const void*)w16496, "surroundlife.js:94 function"},
{(const void*)w16564, "surroundlife.js:166 function"},
{(const void*)w16649, "surround.js:45 function"},
{(const void*)w16664, "surround.js:60 function"},
{(const void*)w16716, "surround.js:115 function"},
{(const void*)w16720, "surround.js:119 function"},
{(const void*)w16866, "station.js:37 long"},
{(const void*)f16967, "station.js:225 rnd5"},
{(const void*)g16995, "radio.js:47 play"}, {(const void*)w16995, "radio.js:47 play"},
{(const void*)w17011, "announcer.js:29 names"},
{(const void*)w17083, "announcer.js:103 function"},
{(const void*)w17089, "announcer.js:104 function"},
{(const void*)w17118, "stage.js:22 X"},
{(const void*)w17154, "stage.js:117 P14"},
{(const void*)f17258, "venue.js:121 PY"}, {(const void*)w17258, "venue.js:121 PY"},
{(const void*)w17281, "venue.js:155 skin"},
{(const void*)f17327, "roaddock.js:47 eye4"},
{(const void*)w17376, "tour.js:53 function"},
{(const void*)w17378, "tour.js:59 waits"},
{(const void*)w17484, "pad.js:20 layout3"},
{(const void*)w17862, "career.js:119 faultOf"},
{(const void*)w17884, "career.js:203 baseOf2"},
{(const void*)w17943, "career.js:312 function"},
{(const void*)w17973, "career.js:406 function"},
{(const void*)w18057, "career.js:499 function"},
{(const void*)w18069, "career.js:501 function"},
{(const void*)w18081, "career.js:503 ok"},
{(const void*)w18145, "career.js:591 function"},
{(const void*)w18169, "career.js:623 ask"},
{(const void*)w18278, "career.js:966 function"},
{(const void*)w18315, "career.js:1006 function"},
{(const void*)w18363, "career.js:1029 function"},
{(const void*)w18367, "career.js:1033 engine"},
{(const void*)w18415, "career.js:1065 heard"},
{(const void*)w18516, "shoprudy.js:69 function"},
{(const void*)w18706, "shopollie.js:103 function"},
{(const void*)w18793, "shopollie.js:185 function"},
{(const void*)w18797, "shopollie.js:187 function"},
{(const void*)w18821, "shophome.js:1 answer"},
{(const void*)w18941, "shophome.js:89 function"},
{(const void*)w18979, "shophome.js:123 at"},
{(const void*)w19075, "shopshed.js:69 function"},
{(const void*)w19118, "shopshed.js:113 brought"},
{(const void*)w19163, "shoppaint.js:22 mist4"},
{(const void*)w19172, "shopacts.js:43 side6"},
{(const void*)w19187, "shopacts.js:169 at"},
{(const void*)w19296, "shoplife.js:46 function"},
{(const void*)w19313, "shoplife.js:55 function"},
{(const void*)w19356, "shopvoice.js:81 quiet3"},
{(const void*)w19474, "shop.js:92 function"},
{(const void*)w19571, "shopdeal.js:42 function"},
{(const void*)w19723, "firstplaces.js:95 function"},
{(const void*)w19743, "firstplaces.js:121 function"},
{(const void*)w19763, "firstplaces.js:158 function"},
{(const void*)w19774, "firstevening.js:26 function"},
{(const void*)f19830, "firstevening.js:140 wob"},
{(const void*)w19839, "firstevening.js:148 function"},
{(const void*)w19990, "lastweek.js:79 function"},
{(const void*)w20001, "weekcard.js:27 long3"},
{(const void*)w20029, "weekcard.js:58 function"},
{(const void*)w20077, "weekcard.js:110 back"},
{(const void*)w20104, "weekcard.js:126 back"},
{(const void*)f20122, "weekcard.js:138 car3"},
{(const void*)w20136, "weekcard.js:147 live"},
{(const void*)w20138, "weekcard.js:147 function"},
{(const void*)w20283, "storyart.js:63 live"},
{(const void*)w20331, "storyart.js:95 tapetwo"},
{(const void*)w20406, "storyart.js:131 function"},
{(const void*)w20503, "storyart.js:187 glass"},
{(const void*)w20506, "storyart.js:187 function"},
{(const void*)w20774, "careerview.js:147 function"},
{(const void*)f20879, "careerview.js:255 hand7"},
{(const void*)w20921, "main.js:33 function"},
{(const void*)w20993, "main.js:239 function"},
{(const void*)w21002, "main.js:253 upUp"},
{(const void*)w21369, "main.js:659 function"},
{(const void*)w21375, "makerwork.js:3 say4"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
