#include "game.hpp"
// dim12 16859
Value f273(Value q2_9220, Value css12_9199, Value mixc16_9200, Value K_9193, Value o_9197, Value L3_9201) { 
return ({ const Value t3855[] = {({ const Value t3856[] = {({ const Value t3857 = K_9193; ({ const Value t3858[] = {get(o_9197, NM(108), SITE(2433)), ({ const Value t3859 = L3_9201; ({ const Value t3860[] = {q2_9220}; invoke(t3859, NM(267), SITE(2434), t3860, uint32_t(1)); }); })}; invoke(t3857, NM(284), SITE(2435), t3858, uint32_t(2)); }); }), get(L3_9201, NM(78), SITE(2436)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9201, NM(263), SITE(2437)))))))}; call(mixc16_9200, undefined, t3856, uint32_t(3)); })}; call(css12_9199, undefined, t3855, uint32_t(1)); });
}
Value w273(const Call& c) { (void)c; const Value css12_9199 = c.fn->held_()[0]; const Value mixc16_9200 = c.fn->held_()[1]; const Value K_9193 = c.fn->held_()[2]; const Value o_9197 = c.fn->held_()[3]; const Value L3_9201 = c.fn->held_()[4]; return Value(f273(c[0], css12_9199, mixc16_9200, K_9193, o_9197, L3_9201)); }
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
// grade 19105
Value f315(double m3_9508, Value H6_9512, Value X_9506, Value G16_9513) { 
{ double i_9579 = 0.0;
for (; (i_9579 < m3_9508); (i_9579 = (i_9579 + 1.0))) {
(void)({ double t4794 = i_9579; ({ const double t4793 = ({ double t4792 = ({ Value t4790 = element(H6_9512, (i_9579 + 1.0)); (num(t4790) - num(element(H6_9512, i_9579))); }); (t4792 / ({ Value t4791 = element(X_9506, (i_9579 + 1.0)); (num(t4791) - num(element(X_9506, i_9579))); })); }); put(G16_9513, Value(t4794), Value(t4793)); t4793; }); });
} }
return undefined;
}
// function 19384
Value w355(const Call& c) { (void)c;   const Value L3_9492 = c.fn->held_()[0];  Value x2_9761 = c[0]; 
return Value(less(x2_9761, L3_9492, 0));
}
// function 19535
Value w431(const Call& c) { (void)c;     Value R3_10002 = c[0]; 
return get(R3_10002, NM(273), SITE(3387));
}
// neck 26303
Value f657(Value N8_11133, Value W8_11127, Value C5_11128, Value q2_11072, bool young_11077, Value eat_11105, Value R3_11121, Value crest2_11135, Box* c2_11066) { Globals& G = *now_; 
double dx_11194 = ({ Value t8641 = element(N8_11133, 0.0); (num(t8641) - (num(({ Value t8640 = element(W8_11127, 0.0); add(t8640, element(C5_11128, 0.0)); })) / 2.0)); }); double dy_11195 = ({ Value t8643 = element(N8_11133, 1.0); (num(t8643) - (num(({ Value t8642 = element(W8_11127, 1.0); add(t8642, element(C5_11128, 1.0)); })) / 2.0)); }); Value d_11196 = ({ const Value t8645 = ({ const Value t8644[] = {Value(dx_11194), Value(dy_11195)}; call(G.hypot3_873, undefined, t8644, uint32_t(2)); }); truthy(t8645) ? t8645 : Value(1.0); }); double ux_11197 = ((-dy_11195) / num(d_11196)); double uy_11198 = (dx_11194 / num(d_11196)); double w_11199 = (num(get(q2_11072, NM(779), SITE(5612))) * (young_11077 ? 1.05 : 1.0)); Value a2_11200 = listed({add(element(N8_11133, 0.0), Value((ux_11197 * w_11199))), add(element(N8_11133, 1.0), Value((uy_11198 * w_11199)))}); Value b_11201 = listed({Value((num(element(N8_11133, 0.0)) - (ux_11197 * w_11199))), Value((num(element(N8_11133, 1.0)) - (uy_11198 * w_11199)))}); double ar_11202 = (truthy(get(q2_11072, NM(566), SITE(5613))) ? ((-0.5) * (1.0 - num(eat_11105))) : (less(eat_11105, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_11203 = ({ const Value t8646[] = {Value((num(element(get(q2_11072, NM(770), SITE(5614)), 0.0)) - 0.2)), Value((num(element(get(q2_11072, NM(770), SITE(5615)), 1.0)) - 0.075))}; call(R3_11121, undefined, t8646, uint32_t(2)); }); Value I2_11204 = ({ const Value t8647[] = {Value((num(element(get(q2_11072, NM(770), SITE(5616)), 0.0)) - 0.1)), element(get(q2_11072, NM(771), SITE(5617)), 1.0)}; call(R3_11121, undefined, t8647, uint32_t(2)); });
(void)({ const Value t8648 = element(W22_11203, 0.0); put(crest2_11135, Value(0.0), t8648); t8648; });
(void)({ const Value t8649 = element(W22_11203, 1.0); put(crest2_11135, Value(1.0), t8649); t8649; });
(void)({ const Value t8652 = ({ Value t8651 = ({ const Value t8650[] = {element(W8_11127, 0.0), element(a2_11200, 0.0), Value(0.42)}; call(G.mix3_221, undefined, t8650, uint32_t(3)); }); add(t8651, Value((((ux_11197 * ar_11202) * num(d_11196)) * 0.5))); }); put(crest2_11135, Value(2.0), t8652); t8652; });
(void)({ const Value t8656 = ({ Value t8655 = ({ Value t8654 = ({ const Value t8653[] = {element(W8_11127, 1.0), element(a2_11200, 1.0), Value(0.42)}; call(G.mix3_221, undefined, t8653, uint32_t(3)); }); add(t8654, Value((((uy_11198 * ar_11202) * num(d_11196)) * 0.5))); }); add(t8655, Value((truthy(get(q2_11072, NM(566), SITE(5618))) ? ((-0.28) * (1.0 - num(eat_11105))) : 0.0))); }); put(crest2_11135, Value(3.0), t8656); t8656; });
(void)({ const Value t8657 = element(a2_11200, 0.0); put(crest2_11135, Value(4.0), t8657); t8657; });
(void)({ const Value t8658 = element(a2_11200, 1.0); put(crest2_11135, Value(5.0), t8658); t8658; });
(void)({ const Value t8659 = c2_11066->v; ({ const Value t8660[] = {element(W22_11203, 0.0), element(W22_11203, 1.0)}; invoke(t8659, NM(166), SITE(5619), t8660, uint32_t(2)); }); });
(void)({ const Value t8661 = c2_11066->v; ({ const Value t8662[] = {element(crest2_11135, 2.0), element(crest2_11135, 3.0), element(a2_11200, 0.0), element(a2_11200, 1.0)}; invoke(t8661, NM(212), SITE(5620), t8662, uint32_t(4)); }); });
(void)({ const Value t8663 = c2_11066->v; ({ const Value t8664[] = {element(b_11201, 0.0), element(b_11201, 1.0)}; invoke(t8663, NM(165), SITE(5621), t8664, uint32_t(2)); }); });
(void)({ const Value t8665 = c2_11066->v; ({ const Value t8666[] = {Value((num(({ const Value t8667[] = {element(C5_11128, 0.0), element(b_11201, 0.0), Value(0.45)}; call(G.mix3_221, undefined, t8667, uint32_t(3)); })) - (ux_11197 * 0.03))), ({ Value t8669 = ({ const Value t8668[] = {element(C5_11128, 1.0), element(b_11201, 1.0), Value(0.45)}; call(G.mix3_221, undefined, t8668, uint32_t(3)); }); add(t8669, Value((truthy(get(q2_11072, NM(566), SITE(5622))) ? ((-0.3) * (1.0 - num(eat_11105))) : 0.03))); }), element(C5_11128, 0.0), element(C5_11128, 1.0)}; invoke(t8665, NM(212), SITE(5623), t8666, uint32_t(4)); }); });
(void)({ const Value t8670 = c2_11066->v; ({ const Value t8671[] = {Value((num(element(C5_11128, 0.0)) - 0.02)), Value((num(element(C5_11128, 1.0)) - 0.12)), Value((num(element(C5_11128, 0.0)) - 0.16)), Value((num(element(C5_11128, 1.0)) - 0.15))}; invoke(t8670, NM(212), SITE(5624), t8671, uint32_t(4)); }); });
(void)({ const Value t8672 = c2_11066->v; ({ const Value t8673[] = {element(I2_11204, 0.0), element(I2_11204, 1.0)}; invoke(t8672, NM(165), SITE(5625), t8673, uint32_t(2)); }); });
(void)({ const Value t8674 = c2_11066->v; invoke(t8674, NM(164), SITE(5626), nullptr, uint32_t(0)); });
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
// function 27391
Value w694(const Call& c) { (void)c;   const Value o_11431 = c.fn->held_()[0];  Value v_11516 = c[0]; 
return (truthy(get(o_11431, NM(291), SITE(6660))) ? ({ const Value t10189 = o_11431; ({ const Value t10190[] = {v_11516}; invoke(t10189, NM(291), SITE(6659), t10190, uint32_t(1)); }); }) : v_11516);
}
// show4 30931
Value f851(double z_12641, double x02_12642, Value x12_12643, Value draw4_12644, Value box10_12630, Value out10_12631, Value c2_12622) { 
Value B12_12645 = ({ const Value t13282[] = {Value(z_12641)}; call(box10_12630, undefined, t13282, uint32_t(1)); });
if (truthy(({ const Value t13283 = B12_12645; ({ const Value t13284[] = {Value(x02_12642), x12_12643}; invoke(t13283, NM(876), SITE(8554), t13284, uint32_t(2)); }); }))) {
(void)({ const Value t13285 = out10_12631; ({ const Value t13286[] = {listed({Value(z_12641), Value(function(w852, "", 0, {c2_12622, draw4_12644, B12_12645}, 2))})}; invoke(t13285, NM(2), SITE(8555), t13286, uint32_t(1)); }); });
}
return undefined;
}
// function 31807
Value w965(const Call& c) { (void)c;     Value a2_12998 = c[0]; 
return ({ const Value t14761 = a2_12998; ({ const Value t14762[] = {Value(1.0)}; invoke(t14761, NM(924), SITE(9394), t14762, uint32_t(1)); }); });
}
// function 31864
Value w977(const Call& c) { (void)c;     Value S37_13018 = c[0]; 
return ({ Obj* t14911 = object(4); copyInto(t14911, ({ const Value t14912 = S37_13018; ({ const Value t14913[] = {({ const Value t14914 = S37_13018; ({ const Value t14915[] = {TX(672), TX(886), TX(718)}; invoke(t14914, NM(919), SITE(9487), t14915, uint32_t(3)); }); })}; invoke(t14912, NM(909), SITE(9488), t14913, uint32_t(1)); }); })); t14911->put(NM(141), Value(1.0)); t14911->put(NM(140), Value(1.0)); t14911->put(NM(667), Value(1.0)); Value{t14911}; });
}
// guest 32072
Value w1002(const Call& c) { (void)c;     Value S37_13076 = c[0]; 
return TX(718);
}
// function 32117
Value w1015(const Call& c) { (void)c;   const Value S37_13097 = c.fn->held_()[0];  Value a2_13099 = c[0]; Value i_13100 = c[1]; 
return ({ const Value t15442 = a2_13099; ({ const Value t15443[] = {add(Value((num(get(S37_13097, NM(7), SITE(9871))) - 1.0)), i_13100), get(S37_13097, NM(108), SITE(9872))}; invoke(t15442, NM(918), SITE(9873), t15443, uint32_t(2)); }); });
}
// function 32367
Value w1060(const Call& c) { (void)c;     Value a2_13189 = c[0]; 
return ({ const Value t15998 = ({ 0.0; undefined; }); set(a2_13189, NM(57), t15998, SITE(10264)); t15998; });
}
// function 33806
Value w1238(const Call& c) { (void)c;   const Value S37_13579 = c.fn->held_()[0];  Value a2_13583 = c[0]; Value i_13584 = c[1]; 
return ({ const Value t19123 = a2_13583; ({ const Value t19124[] = {Value(({ double t19125 = (num(get(S37_13579, NM(7), SITE(12389))) - 1.2); (t19125 + (num(i_13584) * 1.2)); })), get(S37_13579, NM(108), SITE(12390)), made(SHAPE(181), {Value(0.8)})}; invoke(t19123, NM(918), SITE(12391), t19124, uint32_t(3)); }); });
}
// function 34750
static Sleeper g1337(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13898 = c[0]; 
Value a2_13899 = ({ const Value t21004 = S37_13898; ({ const Value t21005[] = {TX(684), ({ const Value t21006 = S37_13898; ({ const Value t21007[] = {TX(12), TX(9)}; invoke(t21006, NM(919), SITE(13584), t21007, uint32_t(2)); }); })}; invoke(t21004, NM(920), SITE(13585), t21005, uint32_t(2)); }); });
(void)({ const Value t21008 = ({ 0.0; undefined; }); set(a2_13899, NM(57), t21008, SITE(13586)); t21008; });
(void)(co_await Each{({ const Value t21009 = a2_13899; ({ const Value t21010[] = {({ Value t21013 = get(G.WC_1083, NM(861), SITE(13587)); add(t21013, Value((num(({ const Value t21011 = S37_13898; ({ const Value t21012[] = {Value((-1.0)), Value(1.0)}; invoke(t21011, NM(919), SITE(13588), t21012, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_1119}; invoke(t21009, NM(918), SITE(13589), t21010, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21014[] = {S37_13898, a2_13899}; call(G.toilet_6062, undefined, t21014, uint32_t(2)); })});
if (truthy(({ const Value t21015 = S37_13898; ({ const Value t21016[] = {Value(0.4)}; invoke(t21015, NM(221), SITE(13590), t21016, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21017 = a2_13899; ({ const Value t21018[] = {TX(730), Value(3.0)}; invoke(t21017, NM(922), SITE(13591), t21018, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t21019 = a2_13899; ({ const Value t21020[] = {Value(0.0), G.slow2_1119}; invoke(t21019, NM(924), SITE(13592), t21020, uint32_t(2)); }); })});
co_return undefined;
}
Value w1337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41708
Value w1560(const Call& c) { (void)c;     Value a2_15088 = c[0]; Value b_15089 = c[1]; 
return add(a2_15088, b_15089);
}
// function 44660
Value w1625(const Call& c) { (void)c;     Value p_15538 = c[0]; 
return element(p_15538, 1.0);
}
// lay3 52530
Value f1817(Value run10_17338, Value c2_17126) { 
if (less(lengthOf(run10_17338, SITE(19465)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t30036 = run10_17338; ({ const Value t30037[] = {Value(function(w1818, "", 2, {c2_17126}, 2))}; invoke(t30036, NM(21), SITE(19466), t30037, uint32_t(1)); }); });
{ Value i_17343 = lengthOf(run10_17338, SITE(19467));
for (; truthy(({ const double t30039 = num(i_17343); i_17343 = Value((t30039 - 1.0)); t30039; })); ) {
(void)({ const Value t30040 = c2_17126; ({ const Value t30041[] = {element(element(run10_17338, i_17343), 0.0), ({ Value t30042 = element(element(run10_17338, i_17343), 1.0); add(t30042, Value((0.25 * num(element(element(run10_17338, i_17343), 2.0))))); })}; invoke(t30040, NM(165), SITE(19468), t30041, uint32_t(2)); }); });
} }
(void)({ const Value t30043 = c2_17126; invoke(t30043, NM(164), SITE(19469), nullptr, uint32_t(0)); });
return undefined;
}
// function 52983
Value w1849(const Call& c) { (void)c;     Value v_17584 = c[0]; 
return Value(Jround((num(v_17584) * 24.0)));
}
// max12 53207
double f1883(Value k_17816, Value M7_17728, Value Q2_17727) { 
double n3_17817 = 0.0;
{ double i_17818 = 0.0;
for (; less(Value(i_17818), M7_17728, 2); (void)(i_17818 = (i_17818 + 8.0))) {
(void)(n3_17817 = ({ double t30797 = n3_17817; Jmax(t30797, num(element(element(Q2_17727, i_17818), k_17816))); }));
} }
return std::ceil((n3_17817 - 0.02));
}
// paintSky 53986
Value f1959(Value c2_18372, Value L3_18373, Value x_18374, Value y_18375, Value w_18376, double h4_18377, Value fine_18378) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_18379 = ({ const Value t31787 = G.cans_1670; ({ const Value t31788[] = {get(L3_18373, NM(1321), SITE(20380))}; invoke(t31787, NM(176), SITE(20381), t31788, uint32_t(1)); }); });
if (!truthy(k_18379)) {
(void)({ const Value t31789 = G.cans_1670; ({ const Value t31790[] = {get(L3_18373, NM(1321), SITE(20382)), (k_18379 = Value(object()))}; invoke(t31789, NM(179), SITE(20383), t31790, uint32_t(2)); }); });
}
double W8_18380 = (truthy(fine_18378) ? Jmax(1.0, Jround(num(w_18376))) : (G.TX_1656 * 6.0)); double H6_18381 = (truthy(fine_18378) ? Jmax(1.0, Jround(h4_18377)) : (G.TY_1657 * 6.0));
Value q2_18382 = (truthy(fine_18378) ? get(k_18379, NM(832), SITE(20384)) : get(k_18379, NM(1133), SITE(20385)));
if (((!truthy(q2_18382) || !equal(get(q2_18382, NM(770), SITE(20386)), Value(W8_18380))) || !equal(get(q2_18382, NM(200), SITE(20387)), Value(H6_18381)))) {
{
const Value t31791 = f1715(Value(W8_18380), Value(H6_18381), undefined, undefined); needObject(t31791); Value el2_18384 = get(t31791, NM(675), SITE(20388)); Value g_18385 = get(t31791, NM(236), SITE(20389));
(void)(q2_18382 = made(SHAPE(342), {el2_18384, g_18385, Value(W8_18380), Value(H6_18381), ({ const Value t31792 = g_18385; ({ const Value t31793[] = {Value(W8_18380), Value(H6_18381)}; invoke(t31792, NM(628), SITE(20390), t31793, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_18378)) {
(void)({ Value t31795 = k_18379; ({ const Value t31794 = q2_18382; set(t31795, NM(832), t31794, SITE(20391)); t31794; }); });
} else {
(void)({ Value t31797 = k_18379; ({ const Value t31796 = q2_18382; set(t31797, NM(1133), t31796, SITE(20392)); t31796; }); });
}
}
}
if (!truthy(get(q2_18382, NM(1149), SITE(20393)))) {
return undefined;
}
if ((({ Value t31798 = get(q2_18382, NM(115), SITE(20394)); !equal(t31798, get(L3_18373, NM(115), SITE(20395))); }) || ({ Value t31799 = get(L3_18373, NM(115), SITE(20396)); equal(t31799, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t31801 = q2_18382; ({ const Value t31800 = get(L3_18373, NM(115), SITE(20397)); set(t31801, NM(115), t31800, SITE(20398)); t31800; }); });
(void)({ Value t31802 = get(L3_18373, NM(1321), SITE(20399)); f1957(t31802, get(get(q2_18382, NM(1149), SITE(20400)), NM(629), SITE(20401)), W8_18380, H6_18381); });
if (truthy(get(q2_18382, NM(329), SITE(20402)))) {
(void)({ const Value t31803 = ({ Value t31807 = get(q2_18382, NM(324), SITE(20407)); f1715(Value(W8_18380), Value(H6_18381), t31807, get(q2_18382, NM(236), SITE(20408))); }); const Value t31804 = t31803; needObject(t31804); ({ const Value t31805 = get(t31804, NM(675), SITE(20403)); set(q2_18382, NM(324), t31805, SITE(20404)); t31805; }); ({ const Value t31806 = get(t31804, NM(236), SITE(20405)); set(q2_18382, NM(236), t31806, SITE(20406)); t31806; }); t31803; });
}
(void)({ const bool t31808 = true; set(q2_18382, NM(329), Value(t31808), SITE(20409)); t31808; });
(void)({ const Value t31809 = get(q2_18382, NM(236), SITE(20410)); ({ const Value t31810[] = {get(q2_18382, NM(1149), SITE(20411)), Value(0.0), Value(0.0)}; invoke(t31809, NM(630), SITE(20412), t31810, uint32_t(3)); }); });
}
}
(void)({ const bool t31811 = true; set(c2_18372, NM(1155), Value(t31811), SITE(20413)); t31811; });
if (truthy(fine_18378)) {
{
(void)({ const Value t31812 = c2_18372; ({ const Value t31813[] = {get(q2_18382, NM(324), SITE(20414)), x_18374, y_18375, w_18376, Value(h4_18377)}; invoke(t31812, NM(46), SITE(20415), t31813, uint32_t(5)); }); });
return undefined;
}
}
Value n3_18383 = ({ const bool t31815 = equal(get(c2_18372, NM(45), SITE(20416)), Value(1.0)); !t31815 ? Value(t31815) : ({ const Value t31814[] = {c2_18372}; call(G.speck_1672, undefined, t31814, uint32_t(1)); }); });
if (truthy(n3_18383)) {
{
Value m3_18386 = ({ Value t31817; t31817 = ({ const Value t31818 = c2_18372; const Value t31819 = get(t31818, NM(215), SITE(20417)); if (t31819.none()) goto L31816; call(t31819, t31818, nullptr, uint32_t(0)); }); L31816: t31817; });
if (truthy(({ const Value t31823 = ({ Value t31821; t31821 = ({ const Value t31822 = m3_18386; if (t31822.none()) goto L31820; get(t31822, NM(95), SITE(20418)); }); L31820: t31821; }); !truthy(t31823) ? t31823 : get(n3_18383, NM(1039), SITE(20419)); }))) {
(void)({ const Value t31824 = n3_18383; ({ const Value t31825[] = {made(SHAPE(343), {Value((1.0 / num(get(m3_18386, NM(95), SITE(20420))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_18386, NM(217), SITE(20421))))), Value(0.0), Value(0.0)})}; invoke(t31824, NM(1039), SITE(20422), t31825, uint32_t(1)); }); });
}
(void)({ const Value t31826 = n3_18383; set(c2_18372, NM(25), t31826, SITE(20423)); t31826; });
(void)({ const Value t31827 = c2_18372; ({ const Value t31828[] = {x_18374, y_18375, w_18376, Value(h4_18377)}; invoke(t31827, NM(44), SITE(20424), t31828, uint32_t(4)); }); });
(void)({ const double t31829 = (254.0 / 255.0); set(c2_18372, NM(45), Value(t31829), SITE(20425)); t31829; });
}
}
(void)({ const Value t31830 = c2_18372; ({ const Value t31831[] = {get(q2_18382, NM(324), SITE(20426)), Value(0.5), Value(0.5), Value((W8_18380 - 1.0)), Value((H6_18381 - 1.0)), x_18374, y_18375, w_18376, Value(h4_18377)}; invoke(t31830, NM(46), SITE(20427), t31831, uint32_t(9)); }); });
if (truthy(n3_18383)) {
(void)({ const double t31832 = 1.0; set(c2_18372, NM(45), Value(t31832), SITE(20428)); t31832; });
}
return undefined;
}
// hornOn 54892
Value f1970(Value w_18552, double dark5_18553) { Globals& G = *now_; if (missing(dark5_18553)) dark5_18553 = 0.0; 
Value l_18554 = ({ const Value t32057[] = {w_18552}; call(G.landOf_1735, undefined, t32057, uint32_t(1)); }); Value t_18555 = ({ const Value t32058 = get(get(l_18554, NM(586), SITE(20617)), NM(123), SITE(20618)); !t32058.none() ? t32058 : Value(0.0); });
(void)({ const Value t32059 = get(get(l_18554, NM(586), SITE(20619)), NM(1333), SITE(20620)); invoke(t32059, NM(787), SITE(20621), nullptr, uint32_t(0)); });
if (((num(t_18555) - num(({ const Value t32060 = get(l_18554, NM(1334), SITE(20622)); !t32060.none() ? t32060 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t32061 = t_18555; set(l_18554, NM(1334), t32061, SITE(20623)); t32061; });
if ((dark5_18553 < 0.4)) {
(void)({ const Value t32062 = get(l_18554, NM(490), SITE(20624)); invoke(t32062, NM(1335), SITE(20625), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t32067 = ({ const Value t32064 = ({ const Value t32063 = get(l_18554, NM(1133), SITE(20626)); truthy(t32063) ? t32063 : Value(array()); }); ({ const Value t32065[] = {Value(function(w1971, "", 1, {l_18554}, 2))}; invoke(t32064, NM(55), SITE(20627), t32065, uint32_t(1)); }); }); !truthy(t32067) ? t32067 : Value(less(({ const Value t32066[] = {get(w_18552, NM(106), SITE(20628)), Value(990.0), Value(double(i32(num(t_18555)) | i32(0.0)))}; call(G.hash_224, undefined, t32066, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t32068 = get(l_18554, NM(1336), SITE(20629)); ({ const Value t32069[] = {made(SHAPE(346), {TX(513), Value(60.0), Value((num(({ const Value t32070[] = {Value(double(i32(num(t_18555)) | i32(0.0)))}; call(G.hash_224, undefined, t32070, uint32_t(1)); })) - 0.5))})}; invoke(t32068, NM(2), SITE(20630), t32069, uint32_t(1)); }); });
}
return undefined;
}
// function 56327
Value w2032(const Call& c) { (void)c;     Value a2_19319 = c[0]; Value q2_19320 = c[1]; 
return Value(Jmax(num(a2_19319), num(lengthOf(get(q2_19320, NM(199), SITE(22320)), SITE(22321)))));
}
// put6 56523
Value f2049(Value pick7_19455, Value col_19456, double al_19457, double from3_19458, Box* c2_18567, Value l_19426, Value name_19427, Box* WX_18625, Value line_2_19436, Value move__19435) { Globals& G = *now_; if (missing(from3_19458)) from3_19458 = 0.0; 
if ((al_19457 < 0.02)) {
return undefined;
}
bool any2_19459 = false;
(void)({ const Value t35021 = c2_18567->v; invoke(t35021, NM(159), SITE(22543), nullptr, uint32_t(0)); });
{ double i_19460 = 0.0;
for (; ({ double t35023 = i_19460; less(Value(t35023), lengthOf(l_19426, SITE(22544)), 0); }); (void)(i_19460 = (i_19460 + 5.0))) {
{
Value T5_19461 = element(l_19426, (i_19460 + 3.0));
if (less(T5_19461, Value((28.0 + from3_19458)), 0)) {
continue;
}
Value w2_19462 = ({ const Value t35024[] = {name_19427, element(l_19426, i_19460)}; call(G.workOf_376, undefined, t35024, uint32_t(2)); });
if (!truthy(w2_19462)) {
return undefined;
}
if (truthy(WX_18625->v)) {
(void)(G.BEND_1738 = ({ const Value t35025 = WX_18625->v; ({ const Value t35026[] = {element(l_19426, (i_19460 + 1.0)), element(l_19426, (i_19460 + 4.0)), name_19427}; invoke(t35025, NM(438), SITE(22545), t35026, uint32_t(3)); }); }));
}
for (Walk t35027(({ const Value t35028[] = {w2_19462}; call(pick7_19455, undefined, t35028, uint32_t(1)); })); t35027.next();) { Value q2_19463 = t35027.now();
{
Value X_19464 = element(l_19426, (i_19460 + 1.0)); Value Y2_19465 = element(l_19426, (i_19460 + 2.0));
(void)(any2_19459 = true);
if (equal(get(c2_18567->v, NM(312), SITE(22546)), Value(true))) {
{
(void)({ const Value t35029 = c2_18567->v; ({ const Value t35030[] = {q2_19463, X_19464, Y2_19465, T5_19461, Value(1.0), G.BEND_1738}; invoke(t35029, NM(1342), SITE(22547), t35030, uint32_t(6)); }); });
continue;
}
}
{ double e_19466 = 0.0;
for (; ({ double t35032 = e_19466; less(Value(t35032), lengthOf(q2_19463, SITE(22548)), 0); }); (e_19466 = (e_19466 + 1.0))) {
{
Value y_19467 = element(element(q2_19463, e_19466), 1.0); Value x_19468 = add(X_19464, Value((num(({ Value t35033 = element(element(q2_19463, e_19466), 0.0); add(t35033, Value(((num(G.BEND_1738) * num(y_19467)) * num(y_19467)))); })) * num(T5_19461))));
if (truthy(e_19466)) { (void)({ const Value t35034 = line_2_19436; ({ const Value t35035[] = {c2_18567->v, x_19468, Value((num(Y2_19465) - (num(y_19467) * num(T5_19461))))}; invoke(t35034, NM(226), SITE(22549), t35035, uint32_t(3)); }); });
 } else { (void)({ const Value t35036 = move__19435; ({ const Value t35037[] = {c2_18567->v, x_19468, Value((num(Y2_19465) - (num(y_19467) * num(T5_19461))))}; invoke(t35036, NM(226), SITE(22550), t35037, uint32_t(3)); }); });
 }
}
} }
(void)(any2_19459 = true);
}
}
}
} }
if (any2_19459) {
{
(void)({ Value t35041 = c2_18567->v; ({ const Value t35040 = ({ const Value t35038[] = {col_19456, ({ const Value t35039[] = {Value(al_19457)}; call(G.clamp4_220, undefined, t35039, uint32_t(1)); })}; call(G.css2_1625, undefined, t35038, uint32_t(2)); }); set(t35041, NM(25), t35040, SITE(22551)); t35040; }); });
(void)({ const Value t35042[] = {Value(function(w2050, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.plain_438, undefined, t35042, uint32_t(1)); });
}
}
return undefined;
}
// r 56672
Value f2066(Value n3_19578, Value a2_19579, Value i_19561) { Globals& G = *now_; if (missing(a2_19579)) a2_19579 = Value(0.0); 
return ({ const Value t35796[] = {get(i_19561, NM(106), SITE(22989)), n3_19578, a2_19579}; call(G.hash_224, undefined, t35796, uint32_t(3)); });
}
Value w2066(const Call& c) { (void)c; const Value i_19561 = c.fn->held_()[0]; return Value(f2066(c[0], c[1], i_19561)); }
// dim22 57429
Value f2103(Value q2_19890, Box* L3_18624) { Globals& G = *now_; 
return ({ const Value t36380 = L3_18624->v; ({ const Value t36381[] = {({ const Value t36382[] = {q2_19890}; call(G.hex3_1624, undefined, t36382, uint32_t(1)); })}; invoke(t36380, NM(267), SITE(23339), t36381, uint32_t(1)); }); });
}
// fade 55010
double f2235(Value z_20738, Box* airy2_18664, Box* L3_18624, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
return ({ double t38545 = (f2234(z_20738, st4_18570, here3_18595) * 0.92); (t38545 + ({ double t38544 = ({ double t38543 = (0.2 * num(get(L3_18624->v, NM(263), SITE(24588)))); (t38543 * num(({ const Value t38542[] = {z_20738, Value(200.0), Value(9000.0)}; call(G.ease_223, undefined, t38542, uint32_t(3)); }))); }); (t38544 * (1.0 - f2234(z_20738, st4_18570, here3_18595))); })); });
}
// laneSign 55587
Value w2284(const Call& c) { (void)c;   Box* board9_18802 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_18803 = c.fn->held_()[1]; const Value st4_18570 = c.fn->held_()[2]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_18568 = c.fn->held_()[11]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_18569 = c.fn->held_()[13]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_20927 = c[0]; 
return ({ Value t38843 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); f1932(t38843, e_20927, board9_18802->v, laneTxt_18803, f2261(get(e_20927, NM(77), SITE(24771)), world_18569, land_18585)); });
}
// hot3 58126
double f2314(Value X_21117, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* own8_18575, Box* highK_18635) { Globals& G = *now_; 
return (truthy(lamps3_18637->v) ? ({ double t38940 = Jmin(1.3, ({ double t38938 = ({ double t38936 = (num(lampK_18634->v) * (0.25 + (0.75 * num(glare_18641->v)))); (t38936 * std::exp(((-Jmax(0.0, ((num(X_21117) - num(own8_18575->v)) - 3.0))) / 70.0))); }); (t38938 + ({ double t38937 = (0.6 * num(highK_18635->v)); (t38937 * std::exp(((-Jmax(0.0, ((num(X_21117) - num(own8_18575->v)) - 3.0))) / 130.0))); })); })); (t38940 * num(({ const Value t38939[] = {Value((num(X_21117) - num(own8_18575->v))), Value(2.2), Value(7.0)}; call(G.ease_223, undefined, t38939, uint32_t(3)); }))); }) : 0.0);
}
Value w2314(const Call& c) { (void)c; Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_18635 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2314(c[0], lamps3_18637, lampK_18634, glare_18641, own8_18575, highK_18635)); }
// function 63611
Value w2438(const Call& c) { (void)c;   const Value l_21854 = c.fn->held_()[0]; Box* i_21857 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_21860 = c[0]; 
return Value((((!equal(q2_21860, element(l_21854, (num(i_21857->v) - 1.0))) && !equal(q2_21860, element(l_21854, (num(i_21857->v) - 2.0)))) && !equal(q2_21860, element(l_21854, add(i_21857->v, Value(1.0))))) && !equal(q2_21860, element(l_21854, add(i_21857->v, Value(2.0))))));
}
// r 69283
Value w2586(const Call& c) { (void)c;      
return Value(0.0);
}
// function 69285
Value w2588(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22860 = num(c.fn->held_()[0]); const double b_22861 = num(c.fn->held_()[1]);  Value u_22877 = c[0]; 
return ({ const Value t42699[] = {Value(a2_22860), Value(b_22861), u_22877}; call(G.mix3_221, undefined, t42699, uint32_t(3)); });
}
// function 72144
Value w2663(const Call& c) { (void)c;   const Value K_23468 = c.fn->held_()[0]; const Value z_23470 = c.fn->held_()[1];  Value q2_23483 = c[0]; 
return ({ const Value t43963 = K_23468; ({ const Value t43964[] = {({ const Value t43965 = K_23468; ({ const Value t43966[] = {({ const Value t43967 = K_23468; ({ const Value t43968[] = {z_23470, ({ const Value t43969 = get(K_23468, NM(171), SITE(28056)); ({ const Value t43970[] = {q2_23483}; invoke(t43969, NM(267), SITE(28057), t43970, uint32_t(1)); }); })}; invoke(t43967, NM(284), SITE(28058), t43968, uint32_t(2)); }); }), get(get(K_23468, NM(171), SITE(28059)), NM(78), SITE(28060)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_23468, NM(171), SITE(28061)), NM(263), SITE(28062)))))))}; invoke(t43965, NM(234), SITE(28063), t43966, uint32_t(3)); }); })}; invoke(t43963, NM(233), SITE(28064), t43964, uint32_t(1)); }); });
}
// flush2 73307
Value f2726(Box* run9_23905, Value i0_23861, Value dx_23864, Value sd_23879, Box* j_23904, Value z_23860, Value d0_23880, bool tea2_23877, Value world_23871, Value G16_23881) { Globals& G = *now_; 
if (less(lengthOf(run9_23905->v, SITE(28552)), Value(2.0), 1)) {
{
{ double e_23913 = 1.0;
for (; ({ double t44780 = e_23913; (t44780 < (num(lengthOf(run9_23905->v, SITE(28553))) - 1.0)); }); (e_23913 = (e_23913 + 1.0))) {
(void)({ const Value t44781 = ({ Value t44785 = run9_23905->v; element(t44785, e_23913); }); const Value t44782 = Value(3.0); const Value t44783 = element(t44781, t44782); const double t44784 = (num(t44783) * ({ Value t44789 = element(({ Value t44786 = run9_23905->v; element(t44786, (e_23913 - 1.0)); }), 4.0); Value t44790 = element(({ Value t44787 = run9_23905->v; element(t44787, e_23913); }), 4.0); Jmin(Jmin(num(t44789), num(t44790)), num(element(({ Value t44788 = run9_23905->v; element(t44788, (e_23913 + 1.0)); }), 4.0))); })); put(t44781, t44782, Value(t44784)); t44784; });
} }
double X_23911 = (num(add(i0_23861, element(element(run9_23905->v, 0.0), 2.0))) * num(dx_23864)); Value k_23912 = (f2722(X_23911, tea2_23877, world_23871) ? (less(({ const Value t44791[] = {sd_23879, Value(1953.0), Value(double(i32(num(j_23904->v)) >> (u32(2.0) & 31))), Value(std::floor((X_23911 / ((num(z_23860) * 0.8) + 90.0))))}; call(G.hash_224, undefined, t44791, uint32_t(4)); }), Value(0.3), 0) ? TX(1164) : TX(1985)) : element(f2700(add(d0_23880, Value(((num(({ const Value t44792[] = {sd_23879, Value(1953.0), j_23904->v, Value(std::floor((X_23911 / ((num(z_23860) * 0.8) + 90.0))))}; call(G.hash_224, undefined, t44792, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f2725(k_23912, run9_23905->v, G16_23881);
}
}
(void)(run9_23905->v = Value(array()));
return undefined;
}
// function 73353
Value w2728(const Call& c) { (void)c;   const Value c2_23867 = c.fn->held_()[0]; const Value q2_23923 = c.fn->held_()[1]; const double a2_23921 = num(c.fn->held_()[2]);  Value p_23924 = c[0]; Value i_23925 = c[1]; 
return ({ const Value t44805 = c2_23867; const Value t44806 = element(t44805, (truthy(i_23925) ? TX(102) : TX(103))); ({ const Value t44807[] = {element(p_23924, 0.0), Value(({ Value t44810 = element(p_23924, 1.0); (num(t44810) - (({ double t44809 = (truthy(({ const Value t44808 = i_23925; !truthy(t44808) ? t44808 : Value(less(i_23925, Value((num(lengthOf(q2_23923, SITE(28560))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t44809 * Jmin(num(element(p_23924, 3.0)), 11.0)); }) * a2_23921)); }))}; call(t44806, t44805, t44807, uint32_t(2)); }); });
}
// function 73446
Value w2738(const Call& c) { (void)c;   const Value tall2_23995 = c.fn->held_()[0];  Value q2_24017 = c[0]; 
return Value(({ Value t45086 = element(q2_24017, 2.0); less(t45086, Value((num(element(tall2_23995, 0.0)) * 0.5)), 1); }));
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
// street3 77625
Value f2869(Value K_25249, double G16_25250, Value draw4_25251, double free4_25252, Value rooms2_25253) { Globals& G = *now_; 
const Value t47733 = K_25249; needObject(t47733); Value world_25254 = get(t47733, NM(119), SITE(30153)); Value right_25255 = get(t47733, NM(300), SITE(30154)); Value box10_25256 = get(t47733, NM(82), SITE(30155)); Value PX_25257 = get(t47733, NM(296), SITE(30156)); Value PY_25258 = get(t47733, NM(297), SITE(30157)); Value f3_25259 = get(t47733, NM(181), SITE(30158)); Value dz_25260 = get(t47733, NM(285), SITE(30159)); Value s2_25261 = get(t47733, NM(77), SITE(30160)); Value around_25262 = get(t47733, NM(197), SITE(30161)); Value clearOf_25263 = get(t47733, NM(305), SITE(30162)); Value c2_25264 = get(t47733, NM(128), SITE(30163)); double z_25265 = 60.0; double m3_25266 = (num(f3_25259) / num(add(Value(z_25265), dz_25260))); double a2_25267 = (std::floor(((num(s2_25261) - ((({ Value t47735 = ({ const Value t47734[] = {s2_25261, Value(z_25265)}; call(PX_25257, undefined, t47734, uint32_t(2)); }); (num(t47735) - num(get(box10_25256, NM(7), SITE(30164)))); }) + 60.0) / m3_25266)) / G16_25250)) - 1.0); double b_25268 = std::ceil((num(add(s2_25261, Value((((num(right_25255) - num(({ const Value t47736[] = {s2_25261, Value(z_25265)}; call(PX_25257, undefined, t47736, uint32_t(2)); }))) + 40.0) / m3_25266)))) / G16_25250)); Value mat5_25269 = ({ const Value t47737[] = {K_25249}; call(G.near6_2235, undefined, t47737, uint32_t(1)); }); Value ink_25270 = ({ const Value t47738 = K_25249; ({ const Value t47739[] = {get(K_25249, NM(48), SITE(30165)), Value(0.7)}; invoke(t47738, NM(233), SITE(30166), t47739, uint32_t(2)); }); });
(void)({ const double t47740 = 0.9; set(c2_25264, NM(162), Value(t47740), SITE(30167)); t47740; });
(void)({ const Value t47741 = ink_25270; set(c2_25264, NM(158), t47741, SITE(30168)); t47741; });
{ Box* i_25271 = box(Value(a2_25267));
for (bool t47742 = false;; t47742 = true) { if (t47742) { i_25271 = box(i_25271->v); (i_25271->v = Value((num(i_25271->v) + 1.0)));
 } if (!less(i_25271->v, Value(b_25268), 2)) break;
{
double X_25272 = (num(i_25271->v) * G16_25250); Value r_25273 = Value(function(w2870, "r", 1, {world_25254, Value(reinterpret_cast<uint64_t>(i_25271), 0)}, 2)); Value t_25274 = ({ const Value t47743[] = {K_25249, Value(X_25272), Value((X_25272 + G16_25250))}; call(G.homeAt_308, undefined, t47743, uint32_t(3)); });
if (truthy(({ const bool t47747 = ((!truthy(t_25274) || less(f2870(Value(0.0), world_25254, i_25271), Value(free4_25252), 1)) || !truthy(({ const Value t47744[] = {Value((X_25272 + (G16_25250 / 2.0))), Value(((G16_25250 / 2.0) + 18.0))}; call(clearOf_25263, undefined, t47744, uint32_t(2)); }))); t47747 ? Value(t47747) : ({ const Value t47745 = around_25262; ({ const Value t47746[] = {Value(function(w2871, "", 1, {Value(X_25272), Value(G16_25250), rooms2_25253}, 2))}; invoke(t47745, NM(55), SITE(30169), t47746, uint32_t(1)); }); }); }))) {
continue;
}
Value x_25275 = ({ const Value t47748[] = {Value(X_25272), Value(z_25265)}; call(PX_25257, undefined, t47748, uint32_t(2)); }); Value y_25276 = add(({ const Value t47749[] = {({ const Value t47750 = world_25254; ({ const Value t47751[] = {Value((X_25272 + (G16_25250 / 2.0)))}; invoke(t47750, NM(40), SITE(30170), t47751, uint32_t(1)); }); }), Value(z_25265)}; call(PY_25258, undefined, t47749, uint32_t(2)); }), Value(2.0));
(void)({ const Value t47752[] = {K_25249, ({ Value t47753 = get(draw4_25251, NM(64), SITE(30171)); add(t47753, i_25271->v); }), x_25275, y_25276, Value(m3_25266), listed({Value((-6.0)), Value(130.0), Value((G16_25250 + 8.0)), Value(2.0)}), Value(function(w2872, "", 2, {ink_25270, draw4_25251, r_25273, Value(reinterpret_cast<uint64_t>(i_25271), 0), Value(G16_25250), Value(X_25272)}, 2)), Value(function(w2873, "", 1, {x_25275, y_25276, Value(m3_25266), ink_25270}, 2))}; call(G.kept4_1681, undefined, t47752, uint32_t(8)); });
}
} }
return undefined;
}
// r 85942
Value f2987(double n3_26381, double i_26365) { Globals& G = *now_; 
return ({ const Value t50204[] = {Value(i_26365), Value(n3_26381), Value(91.0)}; call(G.hash_224, undefined, t50204, uint32_t(3)); });
}
// has 87226
Value w3003(const Call& c) { (void)c;   const Value free4_26530 = c.fn->held_()[0]; Box* S37_26496 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_26528 = c.fn->held_()[2]; const Value under12_26503 = c.fn->held_()[3];  Value o_26531 = c[0]; 
return ({ const bool t50776 = !!truthy(({ Value t50770; t50770 = ({ const Value t50771 = free4_26530; if (t50771.none()) goto L50769; ({ const Value t50772[] = {o_26531}; invoke(t50771, NM(57), SITE(31908), t50772, uint32_t(1)); }); }); L50769: t50770; })); t50776 ? Value(t50776) : ({ const bool t50775 = less(element(get(S37_26496->v, NM(112), SITE(31909)), k_26528), Value(0.97), 3); !t50775 ? Value(t50775) : ({ const Value t50773 = element(under12_26503, k_26528); ({ const Value t50774[] = {o_26531}; invoke(t50773, NM(57), SITE(31910), t50774, uint32_t(1)); }); }); }); });
}
// function 87321
Value w3013(const Call& c) { (void)c;   Box* S37_26496 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_26580 = c[0]; Value __26581 = c[1]; Value k_26582 = c[2]; 
return add(a2_26580, Value((f3011(k_26582, S37_26496) ? 1.0 : 0.0)));
}
// function 89365
Value w3085(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_27105 = c.fn->held_()[0]; const Value z_27126 = c.fn->held_()[1]; Box* i_27131 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_27132 = c[0]; 
return ({ const Value t51939[] = {get(Q2_27105, NM(106), SITE(32721)), ({ Value t51940 = add(Value(7400.0), n3_27132); add(t51940, Value((double(i32(num(z_27126)) | i32(0.0)) * 3.0))); }), i_27131->v}; call(G.hash_224, undefined, t51939, uint32_t(3)); });
}
// t 89983
Value f3165(Value q2_27539, Value K_27521, Value fog_27524, Value z_27523) { 
return ({ const Value t52971 = K_27521; ({ const Value t52972[] = {({ const Value t52973 = K_27521; ({ const Value t52974[] = {({ const Value t52975 = K_27521; ({ const Value t52976[] = {({ const Value t52977 = get(K_27521, NM(171), SITE(33254)); ({ const Value t52978[] = {q2_27539}; invoke(t52977, NM(267), SITE(33255), t52978, uint32_t(1)); }); }), get(get(K_27521, NM(171), SITE(33256)), NM(78), SITE(33257)), Value(0.1)}; invoke(t52975, NM(234), SITE(33258), t52976, uint32_t(3)); }); }), fog_27524, Value((num(z_27523) / 1100.0))}; invoke(t52973, NM(234), SITE(33259), t52974, uint32_t(3)); }); })}; invoke(t52971, NM(233), SITE(33260), t52972, uint32_t(1)); }); });
}
// locks 91490
Value f3276(Value K_28423) { Globals& G = *now_; 
Value out10_28424 = Value(array()); const Value t54884 = K_28423; needObject(t54884); Value X02_28425 = get(t54884, NM(117), SITE(34481)); Value X12_28426 = get(t54884, NM(118), SITE(34482));
for (Walk t54885(({ const Value t54886[] = {K_28423}; call(G.seen_2817, undefined, t54886, uint32_t(1)); })); t54885.next();) { Value q2_28427 = t54885.now();
{
Value S37_28428 = ({ const Value t54887[] = {get(K_28423, NM(119), SITE(34483)), q2_28427}; call(G.lockState_2653, undefined, t54887, uint32_t(2)); });
{ Box* k_28429 = box(Value(0.0));
for (bool t54888 = false;; t54888 = true) { if (t54888) { k_28429 = box(k_28429->v); (k_28429->v = Value((num(k_28429->v) + 1.0)));
 } if (!({ Value t54889 = k_28429->v; less(t54889, lengthOf(get(q2_28427, NM(1584), SITE(34484)), SITE(34485)), 0); })) break;
{
Value X_28430 = ({ Value t54890 = get(q2_28427, NM(1584), SITE(34486)); element(t54890, k_28429->v); });
if ((less(X_28430, Value((num(X02_28425) - 4.0)), 0) || less(X_28430, add(X12_28426, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t54891 = out10_28424; ({ const Value t54892[] = {listed({Value(99.0), Value(function(w3277, "", 0, {K_28423, q2_28427, X_28430}, 2))})}; invoke(t54891, NM(2), SITE(34487), t54892, uint32_t(1)); }); });
if (less(({ Value t54893 = get(S37_28428, NM(112), SITE(34488)); element(t54893, k_28429->v); }), Value(0.999), 0)) {
(void)({ const Value t54894 = out10_28424; ({ const Value t54895[] = {listed({Value((({ Value t54900 = ({ const Value t54896 = K_28423; ({ const Value t54897[] = {X_28430, Value(33.0)}; invoke(t54896, NM(296), SITE(34489), t54897, uint32_t(2)); }); }); less(t54900, ({ const Value t54898 = K_28423; ({ const Value t54899[] = {get(K_28423, NM(846), SITE(34490)), Value(33.0)}; invoke(t54898, NM(296), SITE(34491), t54899, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3278, "", 0, {K_28423, q2_28427, S37_28428, Value(reinterpret_cast<uint64_t>(k_28429), 0)}, 2))})}; invoke(t54894, NM(2), SITE(34492), t54895, uint32_t(1)); }); });
}
if (less(({ Value t54901 = get(S37_28428, NM(112), SITE(34493)); element(t54901, k_28429->v); }), Value(0.999), 0)) {
(void)({ const Value t54902 = out10_28424; ({ const Value t54903[] = {listed({add(G.Z0_2803, Value(0.1)), Value(function(w3279, "", 0, {K_28423, q2_28427, S37_28428, Value(reinterpret_cast<uint64_t>(k_28429), 0)}, 2))})}; invoke(t54902, NM(2), SITE(34494), t54903, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t54904 = out10_28424; ({ const Value t54905[] = {listed({Value(99.0), Value(function(w3280, "", 0, {K_28423, q2_28427}, 2))})}; invoke(t54904, NM(2), SITE(34495), t54905, uint32_t(1)); }); });
{ double i_28431 = 0.0;
for (; ({ double t54907 = i_28431; less(Value(t54907), get(q2_28427, NM(1585), SITE(34496)), 0); }); (i_28431 = (i_28431 + 1.0))) {
for (Walk t54908(f3290(q2_28427, i_28431)); t54908.next();) { Value w_28432 = t54908.now();
if ((({ Value t54909 = get(w_28432, NM(83), SITE(34497)); less(t54909, Value((num(X02_28425) - 2.0)), 1); }) && ({ Value t54910 = get(w_28432, NM(83), SITE(34498)); less(t54910, add(X12_28426, Value(2.0)), 0); }))) {
(void)({ const Value t54911 = out10_28424; ({ const Value t54912[] = {listed({get(w_28432, NM(108), SITE(34499)), Value(function(w3281, "", 0, {K_28423, w_28432}, 2))})}; invoke(t54911, NM(2), SITE(34500), t54912, uint32_t(1)); }); });
}
}
} }
}
}
return out10_28424;
}
// gateFace 91696
Value f3300(Value B12_28572, double w_28573, double h4_28574, Value inner2_28575) { Globals& G = *now_; 
Value face4_28576 = ({ const Value t55235 = (truthy(inner2_28575) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t55236[] = {Value(function(w3301, "", 1, {}, 2))}; invoke(t55235, NM(16), SITE(34674), t55236, uint32_t(1)); }); }); double x_28577 = ((-w_28573) / 2.0);
for (Walk t55237(listed({Value(0.0), Value(1.0)})); t55237.next();) { Value e_28579 = t55237.now();
{
double y_28580 = ((num(e_28579) * h4_28574) / 2.0);
(void)({ const Value t55238 = B12_28572; ({ const Value t55239[] = {Value(x_28577), Value(y_28580), Value(w_28573), Value((h4_28574 / 2.0)), face4_28576, Value(0.0)}; invoke(t55238, NM(82), SITE(34675), t55239, uint32_t(6)); }); });
for (Walk t55240(listed({Value(0.9), Value(1.5), Value(2.1)})); t55240.next();) { Value r_28581 = t55240.now();
(void)({ const Value t55241 = B12_28572; ({ const Value t55242[] = {Value(x_28577), (truthy(e_28579) ? add(add(Value(y_28580), r_28581), Value(0.2)) : Value((((y_28580 + (h4_28574 / 2.0)) - num(r_28581)) - 0.4))), Value(w_28573), Value(0.14), ({ const Value t55243 = face4_28576; ({ const Value t55244[] = {Value(function(w3302, "", 1, {}, 2))}; invoke(t55243, NM(16), SITE(34676), t55244, uint32_t(1)); }); }), Value(0.0)}; invoke(t55241, NM(82), SITE(34677), t55242, uint32_t(6)); }); });
}
{ double u_28583 = 1.0;
for (; (u_28583 < 6.0); (u_28583 = (u_28583 + 1.0))) {
(void)({ const Value t55246 = B12_28572; ({ const Value t55247[] = {Value(((x_28577 + ((w_28573 * u_28583) / 6.0)) - 0.03)), Value(y_28580), Value(0.06), Value((h4_28574 / 2.0)), ({ const Value t55248 = face4_28576; ({ const Value t55249[] = {Value(function(w3303, "", 1, {}, 2))}; invoke(t55248, NM(16), SITE(34678), t55249, uint32_t(1)); }); }), Value(0.0)}; invoke(t55246, NM(82), SITE(34679), t55247, uint32_t(6)); }); });
} }
(void)({ const Value t55250[] = {B12_28572, Value(x_28577), Value((truthy(e_28579) ? (y_28580 + 0.3) : ((y_28580 + (h4_28574 / 2.0)) - 0.75))), Value(w_28573), Value(0.45)}; call(G.hazard_2823, undefined, t55250, uint32_t(5)); });
(void)({ const Value t55251 = B12_28572; ({ const Value t55252[] = {Value(x_28577), Value((truthy(e_28579) ? y_28580 : ((y_28580 + (h4_28574 / 2.0)) - 0.16))), Value(w_28573), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t55251, NM(82), SITE(34680), t55252, uint32_t(6)); }); });
}
}
return undefined;
}
// r 92890
Value w3344(const Call& c) { Globals& G = *now_; (void)c;   const Value o_28883 = c.fn->held_()[0];  Value n3_28906 = c[0]; Value q2_28907 = c[1]; 
return ({ const Value t55964[] = {({ const Value t55965 = get(o_28883, NM(49), SITE(35160)); truthy(t55965) ? t55965 : Value(5.0); }), q2_28907, n3_28906}; call(G.hash_224, undefined, t55964, uint32_t(3)); });
}
// own8 93556
double f3366(double j_29064, Value K_29047) { Globals& G = *now_; 
return double(i32((num(({ const Value t56337[] = {get(get(K_29047, NM(119), SITE(35371)), NM(106), SITE(35372)), Value(3701.0), Value(j_29064)}; call(G.hash_224, undefined, t56337, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// X2 94672
Value f3407(double X_29377, Value K_29309, Value z_29311, Value p0_29349, Value z2_29345) { 
return ({ Value t57002 = get(K_29309, NM(77), SITE(35775)); add(t57002, Value(({ double t57001 = ({ double t57000 = (num(({ const Value t56998 = K_29309; ({ const Value t56999[] = {Value(X_29377), z_29311}; invoke(t56998, NM(296), SITE(35776), t56999, uint32_t(2)); }); })) - num(p0_29349)); (t57000 * num(add(z2_29345, get(K_29309, NM(285), SITE(35777))))); }); (t57001 / num(get(K_29309, NM(181), SITE(35778)))); }))); });
}
// office_ 95369
Value f3468(Value K_29861, Value P14_29862, Value a2_29863, Value w_29864, Value s2_29865, Value X_29866, Value fl_29867, Value Z6_29868) { Globals& G = *now_; if (missing(Z6_29868)) Z6_29868 = Value(G.FZ_3015); 
const Value t58063 = K_29861; needObject(t58063); Value L3_29869 = get(t58063, NM(171), SITE(36331)); Value f3_29870 = ({ const Value t58064[] = {K_29861}; call(G.near6_2235, undefined, t58064, uint32_t(1)); }); double h4_29872 = 3.5; double g_29873 = 5.0; double top2_29874 = (g_29873 + (num(fl_29867) * h4_29872)); bool glass3_29875 = less(f3469(1.0, s2_29865), Value(0.5), 0); Value ti_29876 = (glass3_29875 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t58065 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t58065, double(i32((num(f3469(2.0, s2_29865)) * 4.0)) | i32(0.0))); })); Value body3_29877 = (glass3_29875 ? ({ const Value t58066 = K_29861; ({ const Value t58067[] = {({ const Value t58068 = K_29861; ({ const Value t58069[] = {({ const Value t58070 = K_29861; ({ const Value t58071[] = {({ const Value t58072 = L3_29869; ({ const Value t58073[] = {ti_29876}; invoke(t58072, NM(267), SITE(36332), t58073, uint32_t(1)); }); }), get(L3_29869, NM(274), SITE(36333)), Value((0.4 * num(get(L3_29869, NM(263), SITE(36334)))))}; invoke(t58070, NM(234), SITE(36335), t58071, uint32_t(3)); }); }), get(L3_29869, NM(78), SITE(36336)), Value(0.14)}; invoke(t58068, NM(234), SITE(36337), t58069, uint32_t(3)); }); })}; invoke(t58066, NM(233), SITE(36338), t58067, uint32_t(1)); }); }) : ({ const Value t58074[] = {ti_29876}; call(f3_29870, undefined, t58074, uint32_t(1)); }));
(void)({ const Value t58075[] = {K_29861, P14_29862, X_29866, a2_29863, w_29864, Value(top2_29874), Z6_29868, Value(16.0), ({ const Value t58076[] = {({ const Value t58077 = ti_29876; ({ const Value t58078[] = {Value(function(w3470, "", 1, {}, 2))}; invoke(t58077, NM(16), SITE(36339), t58078, uint32_t(1)); }); })}; call(f3_29870, undefined, t58076, uint32_t(1)); })}; call(G.flank2_3023, undefined, t58075, uint32_t(9)); });
(void)({ const Value t58079 = P14_29862; ({ const Value t58080[] = {a2_29863, Value(0.0), w_29864, Value(top2_29874), body3_29877}; invoke(t58079, NM(82), SITE(36340), t58080, uint32_t(5)); }); });
if (glass3_29875) {
{
(void)({ const Value t58081[] = {K_29861, P14_29862, a2_29863, Value(g_29873), w_29864, Value((num(fl_29867) * h4_29872)), Value(Jround((num(w_29864) / 1.6))), fl_29867, s2_29865, made(SHAPE(533), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_2969, undefined, t58081, uint32_t(10)); });
}
} else {
if (less(f3469(3.0, s2_29865), Value(0.5), 0)) {
(void)({ const Value t58082[] = {K_29861, P14_29862, add(a2_29863, Value(0.6)), Value(g_29873), Value((num(w_29864) - 1.2)), Value((num(fl_29867) * h4_29872)), Value(Jround((num(w_29864) / 2.4))), fl_29867, s2_29865, made(SHAPE(531), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_2969, undefined, t58082, uint32_t(10)); });
} else {
(void)({ const Value t58083[] = {K_29861, P14_29862, add(a2_29863, Value(0.3)), Value(g_29873), Value((num(w_29864) - 0.6)), Value((num(fl_29867) * h4_29872)), Value(Jround((num(w_29864) / 1.8))), fl_29867, s2_29865, made(SHAPE(531), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_2969, undefined, t58083, uint32_t(10)); });
}
}
(void)({ const Value t58084 = P14_29862; ({ const Value t58085[] = {a2_29863, Value(0.0), w_29864, Value(g_29873), ({ const Value t58086[] = {(glass3_29875 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t58087 = ti_29876; ({ const Value t58088[] = {Value(function(w3471, "", 1, {}, 2))}; invoke(t58087, NM(16), SITE(36341), t58088, uint32_t(1)); }); }))}; call(f3_29870, undefined, t58086, uint32_t(1)); })}; invoke(t58084, NM(82), SITE(36342), t58085, uint32_t(5)); }); });
(void)({ const Value t58089 = P14_29862; ({ const Value t58090[] = {add(a2_29863, Value(1.0)), Value(0.2), Value((num(w_29864) - 2.0)), Value((g_29873 - 1.2)), ({ const Value t58091 = K_29861; ({ const Value t58092[] = {({ const Value t58093 = K_29861; ({ const Value t58094[] = {({ const Value t58095 = K_29861; ({ const Value t58096[] = {({ const Value t58097 = L3_29869; ({ const Value t58098[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t58097, NM(267), SITE(36343), t58098, uint32_t(1)); }); }), get(L3_29869, NM(274), SITE(36344)), Value(0.2)}; invoke(t58095, NM(234), SITE(36345), t58096, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t58099[] = {K_29861}; call(G.eve3_2962, undefined, t58099, uint32_t(1)); }))) + 0.08))}; invoke(t58093, NM(234), SITE(36346), t58094, uint32_t(3)); }); })}; invoke(t58091, NM(233), SITE(36347), t58092, uint32_t(1)); }); })}; invoke(t58089, NM(82), SITE(36348), t58090, uint32_t(5)); }); });
if (less(get(P14_29862, NM(235), SITE(36349)), Value(4.0), 1)) {
(void)({ const Value t58100 = P14_29862; ({ const Value t58101[] = {({ const Value t58102 = global(NM(154), SITE(36350)); ({ const Value t58103[] = {made(SHAPE(11), {Value(Jround((num(w_29864) / 3.0)))}), Value(function(w3472, "", 2, {a2_29863, w_29864, Value(g_29873)}, 2))}; invoke(t58102, NM(100), SITE(36351), t58103, uint32_t(2)); }); }), ({ const Value t58104[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_29870, undefined, t58104, uint32_t(1)); }), Value(1.0)}; invoke(t58100, NM(246), SITE(36352), t58101, uint32_t(3)); }); });
}
(void)({ Value t58106 = add(a2_29863, Value(1.0)); double t58107 = (num(w_29864) - 2.0); f263(K_29861, P14_29862, t58106, 0.2, t58107, (g_29873 - 1.2), s2_29865, ({ const Value t58105[] = {K_29861}; call(G.eve3_2962, undefined, t58105, uint32_t(1)); })); });
(void)({ const Value t58108 = P14_29862; ({ const Value t58109[] = {add(a2_29863, Value((num(w_29864) * 0.4))), Value(2.7), Value((num(w_29864) * 0.2)), Value(0.3), ({ const Value t58110[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_29870, undefined, t58110, uint32_t(1)); })}; invoke(t58108, NM(82), SITE(36353), t58109, uint32_t(5)); }); });
(void)({ const Value t58111 = P14_29862; ({ const Value t58112[] = {({ const Value t58113[] = {get(G.WORD_2959, NM(1642), SITE(36354)), s2_29865}; call(G.turnOf_3014, undefined, t58113, uint32_t(2)); }), add(a2_29863, Value((num(w_29864) / 2.0))), Value((g_29873 - 0.82)), Value(0.6), ({ const Value t58114 = K_29861; ({ const Value t58115[] = {({ const Value t58116 = K_29861; ({ const Value t58117[] = {({ const Value t58118 = L3_29869; ({ const Value t58119[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t58118, NM(267), SITE(36355), t58119, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t58120[] = {K_29861}; call(G.eve3_2962, undefined, t58120, uint32_t(1)); }))))}; invoke(t58116, NM(234), SITE(36356), t58117, uint32_t(3)); }); })}; invoke(t58114, NM(233), SITE(36357), t58115, uint32_t(1)); }); }), TX(11)}; invoke(t58111, NM(37), SITE(36358), t58112, uint32_t(6)); }); });
(void)({ const Value t58121 = P14_29862; ({ const Value t58122[] = {Value((num(a2_29863) - 0.1)), Value(top2_29874), add(w_29864, Value(0.2)), Value(0.8), ({ const Value t58123[] = {(glass3_29875 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t58124 = ti_29876; ({ const Value t58125[] = {Value(function(w3473, "", 1, {}, 2))}; invoke(t58124, NM(16), SITE(36359), t58125, uint32_t(1)); }); }))}; call(f3_29870, undefined, t58123, uint32_t(1)); })}; invoke(t58121, NM(82), SITE(36360), t58122, uint32_t(5)); }); });
if (less(f3469(6.0, s2_29865), Value(0.5), 0)) {
(void)({ const Value t58126 = P14_29862; ({ const Value t58127[] = {add(a2_29863, Value((num(w_29864) * 0.25))), Value((top2_29874 + 0.8)), Value((num(w_29864) * 0.5)), Value(2.6), ({ const Value t58128[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_29870, undefined, t58128, uint32_t(1)); })}; invoke(t58126, NM(82), SITE(36361), t58127, uint32_t(5)); }); });
}
return undefined;
}
Value w3468(const Call& c) { (void)c;  return Value(f3468(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// gate2 96122
Value f3548(Value K_30372, Value P14_30373, double x_30374, double w_30375, Value o_30376) { Globals& G = *now_; if (missing(o_30376)) o_30376 = Value(object()); 
Value f3_30377 = ({ const Value t59359[] = {K_30372}; call(G.near6_2235, undefined, t59359, uint32_t(1)); }); Value red_30378 = get(o_30376, NM(1097), SITE(36989)); double h4_30379 = (w_30375 * 0.34); Value s2_30380 = ({ const Value t59360 = get(o_30376, NM(77), SITE(36990)); truthy(t59360) ? t59360 : Value(2.0); }); Value wood4_30381 = ({ const Value t59361[] = {(truthy(red_30378) ? G.VERM_2947 : element(G.WOOD4_3058, 1.0))}; call(f3_30377, undefined, t59361, uint32_t(1)); }); Value tile_30382 = ({ const Value t59362[] = {({ const Value t59365 = get(o_30376, NM(1651), SITE(36991)); truthy(t59365) ? t59365 : ({ Value t59364 = G.TILE5_3057; element(t59364, ({ const Value t59363[] = {s2_30380, Value(3.0)}; call(G.mod2_3016, undefined, t59363, uint32_t(2)); })); }); })}; call(f3_30377, undefined, t59362, uint32_t(1)); });
(void)({ const Value t59366 = P14_30373; ({ const Value t59367[] = {Value(((x_30374 - (w_30375 / 2.0)) - 0.8)), Value(0.0), Value((w_30375 + 1.6)), Value(0.4), ({ const Value t59368[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_30377, undefined, t59368, uint32_t(1)); })}; invoke(t59366, NM(82), SITE(36992), t59367, uint32_t(5)); }); });
for (Walk t59369(listed({Value((-1.0)), Value(1.0)})); t59369.next();) { Value d_30384 = t59369.now();
{
(void)({ const Value t59370 = P14_30373; ({ const Value t59371[] = {Value(((x_30374 + ((num(d_30384) * w_30375) * 0.34)) - (w_30375 * 0.15))), Value(0.4), Value((w_30375 * 0.3)), Value(h4_30379), ({ const Value t59372[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_30377, undefined, t59372, uint32_t(1)); })}; invoke(t59370, NM(82), SITE(36993), t59371, uint32_t(5)); }); });
if (less(get(P14_30373, NM(235), SITE(36994)), Value(4.0), 1)) {
{
(void)({ const Value t59373 = P14_30373; ({ const Value t59374[] = {listed({listed({Value(((x_30374 + ((num(d_30384) * w_30375) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_30374 + ((num(d_30384) * w_30375) * 0.34)) - 1.0)), Value((h4_30379 * 0.6))}), listed({Value(((x_30374 + ((num(d_30384) * w_30375) * 0.34)) - 0.3)), Value((h4_30379 * 0.86))}), listed({Value(((x_30374 + ((num(d_30384) * w_30375) * 0.34)) + 0.5)), Value((h4_30379 * 0.8))}), listed({Value(((x_30374 + ((num(d_30384) * w_30375) * 0.34)) + 1.0)), Value((h4_30379 * 0.5))}), listed({Value(((x_30374 + ((num(d_30384) * w_30375) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t59375[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_30377, undefined, t59375, uint32_t(1)); }), Value(false)}; invoke(t59373, NM(245), SITE(36995), t59374, uint32_t(3)); }); });
(void)({ const Value t59376 = P14_30373; ({ const Value t59377[] = {({ const Value t59378 = global(NM(154), SITE(36996)); ({ const Value t59379[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3549, "", 2, {Value(x_30374), d_30384, Value(w_30375), Value(h4_30379)}, 2))}; invoke(t59378, NM(100), SITE(36997), t59379, uint32_t(2)); }); }), wood4_30381, Value(1.0)}; invoke(t59376, NM(246), SITE(36998), t59377, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t59380 = P14_30373; ({ const Value t59381[] = {({ const Value t59382 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t59383[] = {Value(function(w3550, "", 1, {Value(x_30374), Value(w_30375), Value(h4_30379)}, 2))}; invoke(t59382, NM(16), SITE(36999), t59383, uint32_t(1)); }); }), wood4_30381, Value(Jmax(1.6, (0.55 * num(get(P14_30373, NM(235), SITE(37000))))))}; invoke(t59380, NM(246), SITE(37001), t59381, uint32_t(3)); }); });
(void)({ const Value t59384 = P14_30373; ({ const Value t59385[] = {Value(((x_30374 - (w_30375 / 2.0)) - 0.3)), Value((h4_30379 * 0.92)), Value((w_30375 + 0.6)), Value(0.5), wood4_30381}; invoke(t59384, NM(82), SITE(37002), t59385, uint32_t(5)); }); });
(void)({ const Value t59386[] = {K_30372, P14_30373, Value(x_30374), Value((w_30375 * 0.98)), Value((h4_30379 + 0.4)), Value(0.6), red_30378}; call(G.brackets_3066, undefined, t59386, uint32_t(7)); });
(void)({ const Value t59387[] = {K_30372, P14_30373, Value(x_30374), Value(w_30375), Value((h4_30379 + 0.95)), Value((w_30375 * 0.1)), tile_30382, made(SHAPE(545), {TX(163), Value((w_30375 * 0.1)), Value((w_30375 * 0.02))})}; call(G.roof2_2971, undefined, t59387, uint32_t(8)); });
double y_30383 = ((h4_30379 + 0.95) + (w_30375 * 0.09));
(void)({ const Value t59388 = P14_30373; ({ const Value t59389[] = {Value((x_30374 - (w_30375 * 0.43))), Value(y_30383), Value((w_30375 * 0.86)), Value((w_30375 * 0.13)), ({ const Value t59390[] = {G.PLASTER3_3059}; call(f3_30377, undefined, t59390, uint32_t(1)); })}; invoke(t59388, NM(82), SITE(37003), t59389, uint32_t(5)); }); });
(void)({ const Value t59391 = P14_30373; ({ const Value t59392[] = {({ const Value t59393 = global(NM(154), SITE(37004)); ({ const Value t59394[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3551, "", 2, {Value(x_30374), Value(w_30375), Value(y_30383)}, 2))}; invoke(t59393, NM(100), SITE(37005), t59394, uint32_t(2)); }); }), wood4_30381, Value(Jmax(1.2, (0.34 * num(get(P14_30373, NM(235), SITE(37006))))))}; invoke(t59391, NM(246), SITE(37007), t59392, uint32_t(3)); }); });
(void)({ const Value t59395 = P14_30373; ({ const Value t59396[] = {Value((x_30374 - (w_30375 * 0.5))), Value((y_30383 - 0.1)), Value(w_30375), Value(0.3), wood4_30381, Value(false)}; invoke(t59395, NM(82), SITE(37008), t59396, uint32_t(6)); }); });
(void)({ const Value t59397 = P14_30373; ({ const Value t59398[] = {listed({listed({listed({Value((x_30374 - (w_30375 * 0.5))), Value((y_30383 + 0.9))}), listed({Value((x_30374 + (w_30375 * 0.5))), Value((y_30383 + 0.9))})})}), wood4_30381, Value(1.0)}; invoke(t59397, NM(246), SITE(37009), t59398, uint32_t(3)); }); });
if (truthy(get(o_30376, NM(64), SITE(37010)))) {
{
(void)({ const Value t59399 = P14_30373; ({ const Value t59400[] = {Value((x_30374 - 1.3)), Value((y_30383 + 0.4)), Value(2.6), Value(1.1), ({ const Value t59401[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30377, undefined, t59401, uint32_t(1)); })}; invoke(t59399, NM(82), SITE(37011), t59400, uint32_t(5)); }); });
(void)({ const Value t59402 = P14_30373; ({ const Value t59403[] = {get(o_30376, NM(64), SITE(37012)), Value(x_30374), Value((y_30383 + 0.66)), Value((less(lengthOf(get(o_30376, NM(64), SITE(37013)), SITE(37014)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t59404 = K_30372; ({ const Value t59405[] = {({ const Value t59406 = get(K_30372, NM(171), SITE(37015)); ({ const Value t59407[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t59406, NM(267), SITE(37016), t59407, uint32_t(1)); }); })}; invoke(t59404, NM(233), SITE(37017), t59405, uint32_t(1)); }); })}; invoke(t59402, NM(37), SITE(37018), t59403, uint32_t(5)); }); });
}
}
(void)({ const Value t59408[] = {K_30372, P14_30373, Value(x_30374), Value((w_30375 * 0.86)), Value(((y_30383 + (w_30375 * 0.13)) - 0.1)), Value(0.7), red_30378}; call(G.brackets_3066, undefined, t59408, uint32_t(7)); });
(void)({ const Value t59409[] = {K_30372, P14_30373, Value(x_30374), Value((w_30375 * 0.86)), Value(((y_30383 + (w_30375 * 0.13)) + 0.5)), Value((w_30375 * 0.26)), tile_30382, made(SHAPE(546), {Value((w_30375 * 0.13)), Value((w_30375 * 0.035))})}; call(G.roof2_2971, undefined, t59409, uint32_t(8)); });
if (truthy(get(o_30376, NM(1653), SITE(37019)))) {
(void)({ const Value t59410[] = {K_30372, P14_30373, Value(x_30374), Value((h4_30379 * 0.62)), Value((w_30375 * 0.29)), Value((w_30375 * 0.34)), get(o_30376, NM(1653), SITE(37020)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_2975, undefined, t59410, uint32_t(9)); });
}
return undefined;
}
// function 97012
Value w3616(const Call& c) { Globals& G = *now_; (void)c;   const double a2_30946 = num(c.fn->held_()[0]); const Value wheel5_30951 = c.fn->held_()[1]; const double h4_30947 = num(c.fn->held_()[2]);  Value e_30952 = c[0]; 
return listed({listed({Value((a2_30946 - (0.5 * std::cos(num(add(wheel5_30951, Value(((num(e_30952) * G.TAU53_2941) / 6.0)))))))), Value(((h4_30947 + 0.3) - (0.5 * std::sin(num(add(wheel5_30951, Value(((num(e_30952) * G.TAU53_2941) / 6.0))))))))}), listed({Value((a2_30946 + (0.5 * std::cos(num(add(wheel5_30951, Value(((num(e_30952) * G.TAU53_2941) / 6.0)))))))), Value(((h4_30947 + 0.3) + (0.5 * std::sin(num(add(wheel5_30951, Value(((num(e_30952) * G.TAU53_2941) / 6.0))))))))})});
}
// centre 97949
Value w3623(const Call& c) { Globals& G = *now_; (void)c;     Value K_30988 = c[0]; const Value t61273 = c[1]; needObject(t61273); Value P14_30989 = get(t61273, NM(633), SITE(37839)); Value M7_30990 = get(t61273, NM(1302), SITE(37840)); Value X02_30991 = get(t61273, NM(117), SITE(37841)); Value dX_30992 = get(t61273, NM(1299), SITE(37842)); 
const Value t61274 = K_30988; needObject(t61274); Value c2_30993 = get(t61274, NM(128), SITE(37843)); Value L3_30994 = get(t61274, NM(171), SITE(37844)); Value css12_30995 = get(t61274, NM(233), SITE(37845)); Value mixc16_30996 = get(t61274, NM(234), SITE(37846)); Value PX_30997 = get(t61274, NM(296), SITE(37847)); Value PY_30998 = get(t61274, NM(297), SITE(37848)); double z_30999 = ({ double t61278 = ({ double t61275 = G.OURS_228; (t61275 + (G.LANE_227 / 2.0)); }); (t61278 + (num(get(({ const Value t61276 = get(K_30988, NM(119), SITE(37849)); ({ const Value t61277[] = {get(K_30988, NM(77), SITE(37850))}; invoke(t61276, NM(116), SITE(37851), t61277, uint32_t(1)); }); }), NM(1308), SITE(37852))) / 2.0)); }); Value col_31000 = ({ const Value t61279[] = {({ const Value t61280[] = {({ const Value t61281 = L3_30994; ({ const Value t61282[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t61281, NM(267), SITE(37853), t61282, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t61283[] = {K_30988}; call(G.eve3_2962, undefined, t61283, uint32_t(1)); }))))}; call(mixc16_30996, undefined, t61280, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t61284[] = {Value(((num(get(K_30988, NM(332), SITE(37854))) - 0.3) * 2.0))}; call(G.clamp4_220, undefined, t61284, uint32_t(1)); })))))}; call(css12_30995, undefined, t61279, uint32_t(2)); });
Value on13_31001 = Value(false); bool any2_31002 = false;
(void)({ const Value t61285 = c2_30993; invoke(t61285, NM(159), SITE(37855), nullptr, uint32_t(0)); });
{ double i_31003 = 0.0;
for (; less(Value(i_31003), M7_30990, 2); (i_31003 = (i_31003 + 1.0))) {
{
Value X_31004 = add(X02_30991, Value((i_31003 * num(dX_30992)))); Value q2_31005 = ({ const Value t61294 = ({ const Value t61291 = ({ const Value t61287[] = {K_30988, X_31004}; call(G.solid2_3099, undefined, t61287, uint32_t(2)); }); !truthy(t61291) ? t61291 : ({ const Value t61288[] = {({ const Value t61289 = get(K_30988, NM(119), SITE(37856)); ({ const Value t61290[] = {X_31004}; invoke(t61289, NM(116), SITE(37857), t61290, uint32_t(1)); }); })}; call(G.plain6_3097, undefined, t61288, uint32_t(1)); }); }); !truthy(t61294) ? t61294 : ({ const Value t61292 = K_30988; ({ const Value t61293[] = {X_31004, Value(10.0)}; invoke(t61292, NM(305), SITE(37858), t61293, uint32_t(2)); }); }); });
if (truthy(q2_31005)) {
{
Value x_31006 = ({ const Value t61295[] = {X_31004, Value(z_30999)}; call(PX_30997, undefined, t61295, uint32_t(2)); }); Value y_31007 = ({ const Value t61296[] = {element(P14_30989, i_31003), Value(z_30999)}; call(PY_30998, undefined, t61296, uint32_t(2)); });
if (truthy(on13_31001)) { (void)({ const Value t61297 = c2_30993; ({ const Value t61298[] = {x_31006, y_31007}; invoke(t61297, NM(165), SITE(37859), t61298, uint32_t(2)); }); });
 } else { (void)({ const Value t61299 = c2_30993; ({ const Value t61300[] = {x_31006, y_31007}; invoke(t61299, NM(166), SITE(37860), t61300, uint32_t(2)); }); });
 }
(void)(any2_31002 = true);
}
}
(void)(on13_31001 = q2_31005);
}
} }
if (!any2_31002) {
return undefined;
}
(void)({ const Value t61305 = ({ const Value t61301[] = {(truthy(get(K_30988, NM(364), SITE(37863))) ? ({ const Value t61302[] = {({ const Value t61303 = L3_30994; ({ const Value t61304[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t61303, NM(267), SITE(37861), t61304, uint32_t(1)); }); }), get(L3_30994, NM(78), SITE(37862)), Value(0.1)}; call(mixc16_30996, undefined, t61302, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_30995, undefined, t61301, uint32_t(1)); }); set(c2_30993, NM(158), t61305, SITE(37864)); t61305; });
(void)({ const double t61306 = 2.4; set(c2_30993, NM(162), Value(t61306), SITE(37865)); t61306; });
(void)({ const Value t61307 = c2_30993; invoke(t61307, NM(163), SITE(37866), nullptr, uint32_t(0)); });
(void)({ const Value t61308 = col_31000; set(c2_30993, NM(158), t61308, SITE(37867)); t61308; });
(void)({ const double t61309 = 2.0; set(c2_30993, NM(162), Value(t61309), SITE(37868)); t61309; });
(void)({ const Value t61310 = c2_30993; invoke(t61310, NM(163), SITE(37869), nullptr, uint32_t(0)); });
return undefined;
}
// H6 98070
Value f3631(Value X_31062, Value world_31053) { 
return ({ const Value t61468 = world_31053; ({ const Value t61469[] = {X_31062}; invoke(t61468, NM(40), SITE(37963), t61469, uint32_t(1)); }); });
}
// function 100978
Value w3668(const Call& c) { (void)c;   const double M7_31368 = num(c.fn->held_()[0]); const double wide4_31360 = num(c.fn->held_()[1]); const double h4_31359 = num(c.fn->held_()[2]); const Value put6_31363 = c.fn->held_()[3]; const Value q2_31364 = c.fn->held_()[4]; const Value side7_31358 = c.fn->held_()[5]; const double d0_31365 = num(c.fn->held_()[6]); const Value y02_31366 = c.fn->held_()[7]; const double lean5_31369 = num(c.fn->held_()[8]); const Value seed2_31361 = c.fn->held_()[9];  const Value t62015 = listOf(c[0]); Value u_31377 = element(t62015, 0.0); Value k_31378 = element(t62015, 1.0); Value e_31379 = c[1]; 
return ({ const Value t62016 = global(NM(154), SITE(38220)); ({ const Value t62017[] = {made(SHAPE(11), {Value(M7_31368)}), Value(function(w3669, "", 2, {Value(M7_31368), Value(wide4_31360), k_31378, e_31379, Value(h4_31359), u_31377, put6_31363, q2_31364, side7_31358, Value(d0_31365), y02_31366, Value(lean5_31369), seed2_31361}, 2))}; invoke(t62016, NM(100), SITE(38221), t62017, uint32_t(2)); }); });
}
// band5 102321
Value f3773(Value o0_32285, double y02_32286, Value o1_32287, double y12_32288, Value col_32289, Value R3_32262, Value p_32282, Value q2_32283, Value at__32254, Value L3_32252) { 
return ({ Value t63424 = f3771(p_32282, ({ const Value t63420[] = {p_32282}; call(o0_32285, undefined, t63420, uint32_t(1)); }), Value(y02_32286), at__32254); Value t63425 = f3771(q2_32283, ({ const Value t63421[] = {q2_32283}; call(o0_32285, undefined, t63421, uint32_t(1)); }), Value(y02_32286), at__32254); Value t63426 = f3771(q2_32283, ({ const Value t63422[] = {q2_32283}; call(o1_32287, undefined, t63422, uint32_t(1)); }), Value(y12_32288), at__32254); f3772(t63424, t63425, t63426, f3771(p_32282, ({ const Value t63423[] = {p_32282}; call(o1_32287, undefined, t63423, uint32_t(1)); }), Value(y12_32288), at__32254), col_32289, L3_32252); });
}
// limb6 102493
Value f3804(Value p_32501, double w_32502, Value col_32503, Value L3_32473) { 
return ({ const Value t63724 = L3_32473; ({ const Value t63725[] = {listed({Value(0.0), p_32501, Value(w_32502), col_32503})}; invoke(t63724, NM(2), SITE(39103), t63725, uint32_t(1)); }); });
}
// function 104841
Value w3857(const Call& c) { (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value R3_32653 = c.fn->held_()[1]; const Value out10_32651 = c.fn->held_()[2];  Value i_32858 = c[0]; Value X_32859 = c[1]; Value h4_32860 = c[2]; 
if (less(({ const Value t64217[] = {Value(0.0)}; call(h4_32860, undefined, t64217, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_32861 = ({ Value t64219 = add(L3_32652, Value(1.0)); add(t64219, Value((7.6 * num(({ const Value t64218[] = {Value(1.0)}; call(h4_32860, undefined, t64218, uint32_t(1)); }))))); }); double k_32862 = ((num(({ const Value t64220[] = {Value(2.0)}; call(h4_32860, undefined, t64220, uint32_t(1)); })) - 0.5) * 5.0); double g_32863 = (5.0 + (9.0 * num(({ const Value t64221[] = {Value(3.0)}; call(h4_32860, undefined, t64221, uint32_t(1)); }))));
for (Walk t64222(listed({Value(0.0), Value(1.45)})); t64222.next();) { Value e_32864 = t64222.now();
{
Value l_32865 = Value(array());
{ double j_32866 = 0.0;
for (; (j_32866 < 6.0); (j_32866 = (j_32866 + 1.0))) {
{
double u_32867 = (j_32866 / 5.0);
Value oo_32868 = add(add(o_32861, e_32864), Value(((k_32862 * u_32867) * u_32867)));
(void)({ const Value t64224 = l_32865; ({ const Value t64225[] = {listed({add(X_32859, Value((g_32863 * u_32867))), Value(Jmax(num(L3_32652), Jmin(num(R3_32653), num(oo_32868))))})}; invoke(t64224, NM(2), SITE(39265), t64225, uint32_t(1)); }); });
}
} }
(void)({ const Value t64226 = out10_32651; ({ const Value t64227[] = {made(SHAPE(584), {l_32865, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t64226, NM(2), SITE(39266), t64227, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 105258
Value w3906(const Call& c) { Globals& G = *now_; (void)c;     Value x_33230 = c[0]; 
return listed({x_33230, Value(G.TZ_1082)});
}
// h4 105401
double f3913(double o_33349, double top2_33302, double o0_33299) { 
return (top2_33302 + ((o_33349 - o0_33299) * 0.055));
}
// function 107679
Value w4004(const Call& c) { (void)c;     Value a2_33829 = c[0]; Value b_33830 = c[1]; 
return Value((num(a2_33829) - num(b_33830)));
}
// function 107773
Value w4025(const Call& c) { (void)c;   Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_33935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_33938 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_33946 = c[0]; Value h4_33947 = c[1]; Value b_33948 = c[2]; 
return listed({Value((num(b_33948) - num(B12_33591->v))), Value(({ double t66193 = (num(a2_33946) - num(x_33935->v)); Jhypot(t66193, (num(h4_33947) - num(y_33938->v))); }))});
}
// M7 107952
Value f4055(Value v_34118, Value card3_34042, double q2_34054, double k_34048) { 
return ({ Value t66535 = get(card3_34042, NM(222), SITE(41088)); add(t66535, Value(((num(v_34118) * q2_34054) / k_34048))); });
}
// function 108079
Value w4066(const Call& c) { (void)c;     Value s2_34159 = c[0]; Value i_34160 = c[1]; 
(void)({ const Value t66585 = i_34160; set(s2_34159, NM(1729), t66585, SITE(41140)); t66585; });
return undefined;
}
// sheet 108260
Value w4100(const Call& c) { (void)c;   const Value at14_34341 = c.fn->held_()[0]; const Value f3_34338 = c.fn->held_()[1]; const Value lots_34343 = c.fn->held_()[2]; const Value out10_34332 = c.fn->held_()[3]; const Value off3_34334 = c.fn->held_()[4]; const Value cols_34339 = c.fn->held_()[5]; const Value sc_34330 = c.fn->held_()[6]; const Value mid5_34333 = c.fn->held_()[7]; const double sg_34335 = num(c.fn->held_()[8]); const Value walk5_34337 = c.fn->held_()[9];  Value x_34374 = c[0]; Value b_34375 = c[1]; Value low9_34376 = c[2]; 
Value q2_34377 = f4095(x_34374, b_34375, off3_34334, cols_34339, sc_34330, mid5_34333, sg_34335, out10_34332);
Value y_34378 = Value(0.0);
if (truthy(low9_34376)) {
(void)(y_34378 = f4096(x_34374, b_34375, walk5_34337, sc_34330, off3_34334, mid5_34333, sg_34335, cols_34339, out10_34332));
} else {
{
Value s2_34379 = null;
for (Walk t66823(get(f3_34338, NM(183), SITE(41364))); t66823.next();) { Value e_34380 = t66823.now();
if (((less(x_34374, Value((num(get(e_34380, NM(222), SITE(41365))) - 1.0)), 1) && less(x_34374, add(get(e_34380, NM(223), SITE(41366)), Value(1.0)), 0)) && !truthy(({ const Value t66825 = s2_34379; !truthy(t66825) ? t66825 : Value(({ Value t66824 = get(s2_34379, NM(225), SITE(41367)); less(t66824, get(e_34380, NM(225), SITE(41368)), 1); })); })))) {
(void)(s2_34379 = e_34380);
}
}
(void)(y_34378 = ({ const Value t66832 = ({ const Value t66831 = s2_34379; !truthy(t66831) ? t66831 : ({ Value t66827; t66827 = ({ const Value t66830 = ({ const Value t66828 = lots_34343; ({ const Value t66829[] = {get(s2_34379, NM(1729), SITE(41369))}; invoke(t66828, NM(176), SITE(41370), t66829, uint32_t(1)); }); }); if (t66830.none()) goto L66826; element(t66830, 3.0); }); L66826: t66827; }); }); truthy(t66832) ? t66832 : f4096(x_34374, b_34375, walk5_34337, sc_34330, off3_34334, mid5_34333, sg_34335, cols_34339, out10_34332); }));
}
}
return listed({element(q2_34377, 0.0), Value(({ Value t66833 = y_34378; (num(t66833) - num(get(out10_34332, NM(8), SITE(41371)))); })), element(q2_34377, 1.0)});
}
// function 109459
Value w4171(const Call& c) { Globals& G = *now_; (void)c;     Value f3_34803 = c[0]; 
return Value(({ Value t67999 = element(element(get(f3_34803, NM(221), SITE(42066)), 0.0), 0.0); less(t67999, Value(G.STALL_3322), 0); }));
}
// function 109512
Value w4178(const Call& c) { (void)c;   const double h4_34827 = num(c.fn->held_()[0]); const Value q2_34826 = c.fn->held_()[1]; const Value out10_34755 = c.fn->held_()[2]; const Value cache2_34760 = c.fn->held_()[3]; const Value sc_34753 = c.fn->held_()[4]; const Value S03_34757 = c.fn->held_()[5];  const Value t68028 = listOf(c[0]); Value X_34828 = element(t68028, 0.0); Value o_34829 = element(t68028, 1.0); Value i_34830 = c[1]; 
return f4186(X_34828, o_34829, add(Value(h4_34827), ({ const Value t68032 = ({ Value t68030; t68030 = ({ const Value t68031 = get(q2_34826, NM(8), SITE(42090)); if (t68031.none()) goto L68029; element(t68031, i_34830); }); L68029: t68030; }); truthy(t68032) ? t68032 : Value(0.0); })), out10_34755, cache2_34760, sc_34753, S03_34757);
}
// function 109846
Value w4223(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_35159 = c.fn->held_()[0];  Value v_35184 = c[0]; 
return ({ const Value t68526[] = {add(v_35184, Value((0.25 * num(({ const Value t68527 = get(get(get(A3_35159, NM(988), SITE(42434)), NM(171), SITE(42435)), NM(203), SITE(42436)); truthy(t68527) ? t68527 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_220, undefined, t68526, uint32_t(3)); });
}
// patch5 113420
Value f4453(Value poly2_36489, Value what_36490, Value sx_36491, Value own__36492, Value E2_36091, Box* trim_36093, Value bay4_36339, Value Hd_36121, double zH_36123, Value uH_36128, Value put6_36142, Value V3_36141, Value len2_36103, double kS_36105, double S37_36097, double sideY_36106, double TT_36099, double tw_36107, double kE_36109, double th2_36108) { 
if (!truthy(poly2_36489)) {
return undefined;
}
double s2_36493 = Jsign(num(sx_36491));
Value k_36494 = Value(0.0); Value f3_36495 = undefined; double mode_36496 = 0.0;
if (equal(what_36490, Value(3.0))) {
(void)(f3_36495 = Value(function(w4454, "f3", 1, {Value(kS_36105), Value(S37_36097), Value(sideY_36106), Value(TT_36099)}, 2)));
} else {
if (equal(what_36490, Value(1.0))) {
{
(void)(f3_36495 = Value(function(w4455, "f3", 1, {Value(tw_36107), Value(kE_36109), Value(S37_36097), Value(sideY_36106), Value(th2_36108), Value(TT_36099)}, 2)));
(void)(mode_36496 = 1.0);
}
} else {
if (equal(what_36490, Value(2.0))) {
{
(void)(f3_36495 = Value(function(w4456, "f3", 1, {Value(tw_36107), Value(kE_36109), Value(S37_36097), Value(sideY_36106), Value(th2_36108), Value(TT_36099)}, 2)));
(void)(mode_36496 = 2.0);
}
} else {
{
Value z_36500 = ({ const Value t70827 = poly2_36489; ({ const Value t70828[] = {Value(function(w4457, "", 1, {}, 2))}; invoke(t70827, NM(16), SITE(43777), t70828, uint32_t(1)); }); }); double zm_36501 = (num(({ Value t70833 = ({ const Value t70829 = global(NM(14), SITE(43778)); ({ Arr* t70830 = array(1); spread(t70830, z_36500); const Value t70830r = invoke(t70829, NM(287), SITE(43779), t70830->a, uint32_t(t70830->n)); keep(t70830); t70830r; }); }); add(t70833, ({ const Value t70831 = global(NM(14), SITE(43780)); ({ Arr* t70832 = array(1); spread(t70832, z_36500); const Value t70832r = invoke(t70831, NM(288), SITE(43781), t70832->a, uint32_t(t70832->n)); keep(t70832); t70832r; }); })); })) / 2.0); double y_36502 = ({ Value t70836 = ({ const Value t70834 = poly2_36489; ({ const Value t70835[] = {Value(function(w4458, "", 2, {}, 2)), Value(0.0)}; invoke(t70834, NM(498), SITE(43782), t70835, uint32_t(2)); }); }); (num(t70836) / num(lengthOf(poly2_36489, SITE(43783)))); });
(void)(k_36494 = ({ const Value t70841 = own__36492; truthy(t70841) ? t70841 : Value((less(Value(y_36502), ({ const Value t70840 = get(E2_36091, NM(268), SITE(43786)); truthy(t70840) ? t70840 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t70839 = trim_36093->v; !truthy(t70839) ? t70839 : Value(less(Value(y_36502), ({ const Value t70838 = ({ const Value t70837 = get(E2_36091, NM(497), SITE(43784)); truthy(t70837) ? t70837 : get(E2_36091, NM(655), SITE(43785)); }); truthy(t70838) ? t70838 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_36495 = Value(function(w4459, "f3", 0, {}, 2)));
if (truthy(({ const Value t70843 = ({ const Value t70842 = bay4_36339; !truthy(t70842) ? t70842 : Value((zm_36501 > (num(element(bay4_36339, 0.0)) - 2.0))); }); !truthy(t70843) ? t70843 : Value(less(Value(zm_36501), element(bay4_36339, 1.0), 0)); }))) {
(void)(k_36494 = Value(4.0));
}
if (truthy(({ const Value t70847 = ({ const Value t70844 = Hd_36121; !truthy(t70844) ? t70844 : Value(less(k_36494, Value(3.0), 0)); }); !truthy(t70847) ? t70847 : Value(less(({ const Value t70845 = global(NM(14), SITE(43787)); ({ Arr* t70846 = array(1); spread(t70846, z_36500); const Value t70846r = invoke(t70845, NM(287), SITE(43788), t70846->a, uint32_t(t70846->n)); keep(t70846); t70846r; }); }), Value((zH_36123 - 4.0)), 1)); }))) {
{
(void)(k_36494 = Value((truthy(({ const Value t70850 = trim_36093->v; !truthy(t70850) ? t70850 : Value(less(Value(y_36502), (truthy(({ const Value t70849 = get(get(E2_36091, NM(1279), SITE(43792)), NM(497), SITE(43793)); !truthy(t70849) ? t70849 : Value(less(element(get(element(poly2_36489, 0.0), NM(115), SITE(43794)), 1.0), Value(0.45), 1)); })) ? get(get(E2_36091, NM(1279), SITE(43789)), NM(497), SITE(43790)) : ({ const Value t70848 = get(E2_36091, NM(497), SITE(43791)); truthy(t70848) ? t70848 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_36495 = uH_36128);
}
}
}
}
}
}
{ double i_36506 = 1.0;
for (; ({ double t70852 = i_36506; (t70852 < (num(lengthOf(poly2_36489, SITE(43795))) - 1.0)); }); (i_36506 = (i_36506 + 1.0))) {
for (Walk t70853(((s2_36493 > 0.0) ? listed({element(poly2_36489, 0.0), element(poly2_36489, i_36506), element(poly2_36489, (i_36506 + 1.0))}) : listed({element(poly2_36489, (i_36506 + 1.0)), element(poly2_36489, i_36506), element(poly2_36489, 0.0)}))); t70853.next();) { Value q2_36507 = t70853.now();
(void)({ Value t70855 = get(q2_36507, NM(221), SITE(43796)); Value t70856 = ({ const Value t70854[] = {get(q2_36507, NM(221), SITE(43797))}; call(f3_36495, undefined, t70854, uint32_t(1)); }); Value t70857 = k_36494; double t70858 = mode_36496; f4420(t70855, t70856, t70857, Value(t70858), get(q2_36507, NM(115), SITE(43798)), V3_36141, len2_36103); });
}
} }
return undefined;
}
// f3 113426
Value w4455(const Call& c) { (void)c;   const double tw_36107 = num(c.fn->held_()[0]); const double kE_36109 = num(c.fn->held_()[1]); const double S37_36097 = num(c.fn->held_()[2]); const double sideY_36106 = num(c.fn->held_()[3]); const double th2_36108 = num(c.fn->held_()[4]); const double TT_36099 = num(c.fn->held_()[5]);  Value p_36498 = c[0]; 
return ({ Value t70860 = element(p_36498, 0.0); f4419(t70860, element(p_36498, 1.0), Value(0.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); });
}
// function 113951
Value w4556(const Call& c) { (void)c;     Value q2_37092 = c[0]; 
return ({ const Value t71217 = q2_37092; ({ const Value t71218[] = {TX(115)}; invoke(t71217, NM(20), SITE(43956), t71218, uint32_t(1)); }); });
}
// function 131799
Value w4642(const Call& c) { Globals& G = *now_; (void)c;     Value e_37534 = c[0]; 
return ({ const Value t72521 = G.SPECIAL_3998; ({ const Value t72522[] = {element(e_37534, 1.0)}; invoke(t72521, NM(57), SITE(44561), t72522, uint32_t(1)); }); });
}
// function 140761
Value w4722(const Call& c) { (void)c;   const Value x_38106 = c.fn->held_()[0]; const Value P14_38121 = c.fn->held_()[1];  Value p_38138 = c[0]; Value n4_38139 = c[1]; 
return ({ const Value t73746 = x_38106; const Value t73747 = element(t73746, (truthy(n4_38139) ? TX(102) : TX(103))); ({ Arr* t73748 = array(1); spread(t73748, ({ Arr* t73749 = array(1); spread(t73749, p_38138); const Value t73749r = call(P14_38121, undefined, t73749->a, uint32_t(t73749->n)); keep(t73749); t73749r; })); const Value t73748r = call(t73747, t73746, t73748->a, uint32_t(t73748->n)); keep(t73748); t73748r; }); });
}
// function 150995
Value w4811(const Call& c) { (void)c;   Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_38670 = c[0]; 
return ({ const Value t74664 = listed({TX(2751), TX(2752)}); ({ const Value t74665[] = {get(element(FAULTS2_38558->v, get(x2_38670, NM(181), SITE(46073))), NM(1785), SITE(46074))}; invoke(t74664, NM(277), SITE(46075), t74665, uint32_t(1)); }); });
}
// put6 150956
Value f4854(Value s2_38801, Value k_38802, Value x_38803) { 
(void)({ Value t75074 = ({ const Value t75072 = s2_38801; Value t75071 = get(t75072, NM(1083), SITE(46524)); if (!truthy(t75071)) { t75071 = Value(object()); set(t75072, NM(1083), t75071, SITE(46525)); } t75071; }); ({ const Value t75073 = ({ Arr* t75069 = array(2); spread(t75069, ({ const Value t75070 = element(get(s2_38801, NM(1083), SITE(46523)), k_38802); truthy(t75070) ? t75070 : Value(array()); })); t75069->push(x_38803); Value{t75069}; }); put(t75074, k_38802, t75073); t75073; }); });
return undefined;
}
// bodily 150972
bool f4873(Value x_38838, Box* FAULTS2_38558) { 
return equal(get(element(FAULTS2_38558->v, get(x_38838, NM(181), SITE(46592))), NM(1785), SITE(46593)), TX(1446));
}
Value w4873(const Call& c) { (void)c; Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4873(c[0], FAULTS2_38558)); }
// pay 152818
Value f4979(Value s2_39157, Value v_39158, Value what_39159) { 
(void)(v_39158 = Value(Jround(num(v_39158))));
(void)({ const Value t75931 = s2_39157; const Value t75933 = get(t75931, NM(885), SITE(47328)); const Value t75934 = add(t75933, v_39158); set(t75931, NM(885), t75934, SITE(47329)); t75934; });
(void)({ Value t75938 = get(s2_39157, NM(1948), SITE(47331)); ({ const Value t75937 = ({ Value t75936 = ({ const Value t75935 = element(get(s2_39157, NM(1948), SITE(47330)), what_39159); truthy(t75935) ? t75935 : Value(0.0); }); add(t75936, v_39158); }); put(t75938, what_39159, t75937); t75937; }); });
if (truthy(v_39158)) {
{
(void)({ const Value t75941 = ({ const Value t75940 = s2_39157; Value t75939 = get(t75940, NM(2046), SITE(47332)); if (!truthy(t75939)) { t75939 = Value(array()); set(t75940, NM(2046), t75939, SITE(47333)); } t75939; }); ({ const Value t75942[] = {listed({what_39159, v_39158})}; invoke(t75941, NM(2), SITE(47334), t75942, uint32_t(1)); }); });
if (truthy(get(s2_39157, NM(2034), SITE(47335)))) {
(void)({ const Value t75945 = ({ const Value t75944 = get(s2_39157, NM(2034), SITE(47338)); Value t75943 = get(t75944, NM(2046), SITE(47336)); if (!truthy(t75943)) { t75943 = Value(array()); set(t75944, NM(2046), t75943, SITE(47337)); } t75943; }); ({ const Value t75946[] = {listed({what_39159, v_39158})}; invoke(t75945, NM(2), SITE(47339), t75946, uint32_t(1)); }); });
}
}
}
return v_39158;
}
Value w4979(const Call& c) { (void)c;  return Value(f4979(c[0], c[1], c[2])); }
// drop3 153196
double f5024(Value f3_39331, Value v_39332, Value start3_39308) { 
return (looseEqual(v_39332, null) ? 0.0 : Jmax(0.0, (num(element(start3_39308, f3_39331)) - num(v_39332))));
}
// function 154587
Value w5087(const Call& c) { (void)c;     Value x_39551 = c[0]; 
return element(x_39551, 1.0);
}
// drawThem 154742
Value f5109(Value s2_39613, Value e_39614, Value vsYou_39615) { Globals& G = *now_; if (missing(vsYou_39615)) vsYou_39615 = Value(true); 
Value id_39616 = (truthy(vsYou_39615) ? get(e_39614, NM(2099), SITE(48733)) : get(e_39614, NM(2099), SITE(48734)));
if (truthy(get(e_39614, NM(2107), SITE(48735)))) {
{
double b_39620 = ({ Value t77528 = ({ Value t77526 = get(({ Value t77525 = G.T3_4615; element(t77525, get(e_39614, NM(2107), SITE(48736))); }), NM(1860), SITE(48737)); element(t77526, get(e_39614, NM(1337), SITE(48738))); }); (num(t77528) * num(({ const Value t77527[] = {s2_39613, e_39614, get(e_39614, NM(2107), SITE(48739)), get(e_39614, NM(1337), SITE(48740))}; call(G.flatK_4705, undefined, t77527, uint32_t(4)); }))); });
return made(SHAPE(793), {get(e_39614, NM(2107), SITE(48741)), ({ const Value t77529[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t77530[] = {s2_39613}; call(G.bell4_4603, undefined, t77530, uint32_t(1)); }))))))}; call(G.r3_4597, undefined, t77529, uint32_t(1)); }), ({ const Value t77531[] = {Value((b_39620 * (1.01 + (0.012 * num(({ const Value t77532[] = {s2_39613}; call(G.bell4_4603, undefined, t77532, uint32_t(1)); }))))))}; call(G.r3_4597, undefined, t77531, uint32_t(1)); }), null});
}
}
Value f3_39617 = ({ const Value t77533[] = {e_39614, id_39616}; call(G.fieldOf_4824, undefined, t77533, uint32_t(2)); }); Value p_39618 = ({ const Value t77534[] = {s2_39613, id_39616}; call(G.person5_4718, undefined, t77534, uint32_t(2)); }); Value r_39619 = ({ const Value t77535[] = {s2_39613, id_39616, get(e_39614, NM(1337), SITE(48742)), made(SHAPE(794), {({ const Value t77536 = get(e_39614, NM(2052), SITE(48743)); !truthy(t77536) ? t77536 : Value(!truthy(get(e_39614, NM(857), SITE(48744)))); }), vsYou_39615, Value((truthy(f3_39617) ? ({ double t77547 = ({ double t77541 = ({ Value t77539 = ({ Value t77538 = get(({ Value t77537 = G.T3_4615; element(t77537, get(f3_39617, NM(110), SITE(48745))); }), NM(1860), SITE(48746)); element(t77538, get(e_39614, NM(1337), SITE(48747))); }); (num(t77539) * num(get(f3_39617, NM(135), SITE(48748)))); }); (t77541 * num(({ const Value t77540[] = {s2_39613, e_39614, get(f3_39617, NM(110), SITE(48749)), get(e_39614, NM(1337), SITE(48750))}; call(G.flatK_4705, undefined, t77540, uint32_t(4)); }))); }); (t77547 / ({ double t77546 = ({ Value t77544 = ({ Value t77543 = get(({ Value t77542 = G.T3_4615; element(t77542, get(p_39618, NM(110), SITE(48751))); }), NM(1860), SITE(48752)); element(t77543, get(e_39614, NM(1337), SITE(48753))); }); (num(t77544) * num(get(p_39618, NM(854), SITE(48754)))); }); (t77546 * num(({ const Value t77545[] = {s2_39613, e_39614, get(p_39618, NM(110), SITE(48755)), get(e_39614, NM(1337), SITE(48756))}; call(G.flatK_4705, undefined, t77545, uint32_t(4)); }))); })); }) : (truthy(get(e_39614, NM(236), SITE(48762))) ? (1.0 + ({ Value t77551 = ({ const Value t77548 = get(get(e_39614, NM(236), SITE(48757)), NM(381), SITE(48758)); truthy(t77548) ? t77548 : Value(0.0); }); (num(t77551) / num(({ Value t77550 = get(({ Value t77549 = G.T3_4615; element(t77549, get(p_39618, NM(110), SITE(48759))); }), NM(1860), SITE(48760)); element(t77550, get(e_39614, NM(1337), SITE(48761))); }))); })) : 1.0)))})}; call(G.theirRun_6768, undefined, t77535, uint32_t(4)); });
if (equal(get(e_39614, NM(56), SITE(48763)), TX(3256))) {
{
(void)({ const Value t77554 = ({ const Value t77552[] = {(less(get(r_39619, NM(1470), SITE(48767)), Value(0.0), 0) ? get(r_39619, NM(1470), SITE(48764)) : Value(({ Value t77553 = get(r_39619, NM(1470), SITE(48765)); (num(t77553) * num(get(e_39614, NM(1434), SITE(48766)))); })))}; call(G.r3_4597, undefined, t77552, uint32_t(1)); }); set(r_39619, NM(1470), t77554, SITE(48768)); t77554; });
}
}
if (((equal(get(e_39614, NM(56), SITE(48769)), TX(528)) && ({ Value t77556 = get(get(s2_39613, NM(1925), SITE(48770)), NM(2114), SITE(48771)); equal(t77556, ({ const Value t77555[] = {s2_39613}; call(G.stamp2_4713, undefined, t77555, uint32_t(1)); })); })) && equal(id_39616, TX(3322)))) {
(void)({ const bool t77557 = true; set(e_39614, NM(756), Value(t77557), SITE(48772)); t77557; });
}
return ({ Obj* t77558 = object(2); copyInto(t77558, r_39619); t77558->put(NM(110), (truthy(f3_39617) ? get(f3_39617, NM(110), SITE(48773)) : get(p_39618, NM(110), SITE(48774)))); Value{t77558}; });
}
// function 156267
Value w5227(const Call& c) { (void)c;     Value __40014 = c[0]; Value k_40015 = c[1]; 
return k_40015;
}
// function 156578
Value w5262(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40183 = c[0]; 
return ({ const Value t79611 = p2_40183; ({ const Value t79612[] = {Value(0.26), Value(0.06), G.jacket_1537, Value(0.0), Value(0.88)}; invoke(t79611, NM(431), SITE(50691), t79612, uint32_t(5)); }); });
}
// still7 157137
Value f5306(Value x_40323, Value V3_40324, Value P14_40325, Value s2_40326, Value stage2_40327) { Globals& G = *now_; 
(void)({ const Value t79932 = stage2_40327; ({ const Value t79933[] = {x_40323, get(V3_40324, NM(4), SITE(50908)), get(V3_40324, NM(182), SITE(50909))}; invoke(t79932, NM(419), SITE(50910), t79933, uint32_t(3)); }); });
const Value t79934 = V3_40324; needObject(t79934); Value k_40328 = get(t79934, NM(135), SITE(50911)); Value X_40329 = get(t79934, NM(83), SITE(50912)); Value B12_40330 = get(V3_40324, NM(88), SITE(50913)); Value p_40331 = ({ const Value t79935[] = {x_40323, k_40328}; construct(G.Pen2_1493, t79935, uint32_t(2)); });
(void)({ const Value t79936 = p_40331; ({ const Value t79937[] = {({ const Value t79938[] = {get(P14_40325, NM(128), SITE(50914))}; call(X_40329, undefined, t79938, uint32_t(1)); }), get(V3_40324, NM(8), SITE(50915)), Value(function(w5308, "", 1, {V3_40324, k_40328}, 2))}; invoke(t79936, NM(53), SITE(50916), t79937, uint32_t(3)); }); });
(void)f5307(TX(3786), Value(function(w5309, "", 1, {P14_40325}, 2)), P14_40325, p_40331, X_40329, B12_40330, k_40328);
(void)f5307(TX(3902), Value(function(w5310, "", 1, {P14_40325}, 2)), P14_40325, p_40331, X_40329, B12_40330, k_40328);
(void)f5307(TX(3903), Value(function(w5311, "", 1, {s2_40326}, 2)), P14_40325, p_40331, X_40329, B12_40330, k_40328);
(void)f5307(TX(3904), Value(function(w5312, "", 1, {s2_40326}, 2)), P14_40325, p_40331, X_40329, B12_40330, k_40328);
(void)f5307(TX(61), Value(function(w5314, "", 1, {s2_40326}, 2)), P14_40325, p_40331, X_40329, B12_40330, k_40328);
(void)f5307(TX(3905), Value(function(w5315, "", 1, {}, 2)), P14_40325, p_40331, X_40329, B12_40330, k_40328);
if (less(get(s2_40326, NM(1837), SITE(50917)), Value(0.99), 1)) {
(void)f5307(TX(61), Value(function(w5316, "", 1, {}, 2)), P14_40325, p_40331, X_40329, B12_40330, k_40328);
}
return undefined;
}
Value w5306(const Call& c) { (void)c;  return Value(f5306(c[0], c[1], c[2], c[3], c[4])); }
// function 157973
Value w5385(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40615 = c[0]; 
(void)({ const Value t80577 = p2_40615; ({ const Value t80578[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4030)}; invoke(t80577, NM(126), SITE(51271), t80578, uint32_t(5)); }); });
(void)({ const Value t80579 = G.HAM_4977; ({ const Value t80580[] = {Value(function(w5386, "", 2, {p2_40615}, 2))}; invoke(t80579, NM(21), SITE(51272), t80580, uint32_t(1)); }); });
return undefined;
}
// function 158936
Value w5470(const Call& c) { (void)c;     Value p3_40916 = c[0]; 
(void)({ const Value t81450 = p3_40916; ({ const Value t81451[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4121)}; invoke(t81450, NM(126), SITE(51710), t81451, uint32_t(5)); }); });
(void)({ const Value t81452 = p3_40916; ({ const Value t81453[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4121)}; invoke(t81452, NM(126), SITE(51711), t81453, uint32_t(5)); }); });
(void)({ const Value t81454 = p3_40916; ({ const Value t81455[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4164), Value(0.0)}; invoke(t81454, NM(126), SITE(51712), t81455, uint32_t(6)); }); });
return undefined;
}
// function 158961
Value w5474(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40920 = c[0]; 
(void)({ const Value t81488 = p2_40920; ({ const Value t81489[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t81488, NM(315), SITE(51727), t81489, uint32_t(3)); }); });
(void)({ const Value t81490 = p2_40920; ({ const Value t81491[] = {TX(4172), ({ const Value t81492[] = {TX(4173)}; call(dim12_40810, undefined, t81492, uint32_t(1)); })}; invoke(t81490, NM(217), SITE(51728), t81491, uint32_t(2)); }); });
(void)({ const Value t81493 = p2_40920; ({ const Value t81494[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t81495[] = {TX(4174)}; call(dim12_40810, undefined, t81495, uint32_t(1)); })}; invoke(t81493, NM(112), SITE(51729), t81494, uint32_t(4)); }); });
(void)({ const Value t81496 = p2_40920; ({ const Value t81497[] = {TX(4175), ({ const Value t81498[] = {TX(3686)}; call(dim12_40810, undefined, t81498, uint32_t(1)); })}; invoke(t81496, NM(217), SITE(51730), t81497, uint32_t(2)); }); });
(void)({ const Value t81499 = p2_40920; ({ const Value t81500[] = {TX(4176), ({ const Value t81501[] = {TX(4177)}; call(dim12_40810, undefined, t81501, uint32_t(1)); })}; invoke(t81499, NM(217), SITE(51731), t81500, uint32_t(2)); }); });
(void)({ const Value t81502 = p2_40920; ({ const Value t81503[] = {Value(0.22), Value(0.08), Value(function(w5475, "", 1, {dim12_40810}, 2)), Value(0.3)}; invoke(t81502, NM(431), SITE(51732), t81503, uint32_t(4)); }); });
return undefined;
}
// function 159472
Value w5485(const Call& c) { (void)c;     Value p3_40993 = c[0]; 
return Value(0.0);
}
// at 160705
Value w5567(const Call& c) { Globals& G = *now_; (void)c;   const Value z_41193 = c.fn->held_()[0]; const Value r_41192 = c.fn->held_()[1]; const Value y_41194 = c.fn->held_()[2]; const Value X_41191 = c.fn->held_()[3];  Value t_41196 = c[0]; 
Value u_41197 = ({ const Value t82354[] = {t_41196, Value(2.8), Value(3.9)}; call(G.S19_5083, undefined, t82354, uint32_t(3)); }); Value M7_41198 = listed({({ const Value t82355 = z_41193; ({ const Value t82356[] = {t_41196}; invoke(t82355, NM(53), SITE(52197), t82356, uint32_t(1)); }); }), ({ const Value t82357 = r_41192; ({ const Value t82358[] = {t_41196}; invoke(t82357, NM(53), SITE(52198), t82358, uint32_t(1)); }); }), ({ const Value t82359 = y_41194; ({ const Value t82360[] = {t_41196}; invoke(t82359, NM(53), SITE(52199), t82360, uint32_t(1)); }); })});
if (truthy(({ const Value t82361[] = {t_41196, Value(2.7), Value(3.9)}; call(G.on6_5084, undefined, t82361, uint32_t(3)); }))) {
(void)({ Value t82364 = element(M7_41198, 1.0); Value t82365 = ({ const Value t82362[] = {add(X_41191, Value(0.5)), add(X_41191, Value(0.72)), u_41197}; call(G.mix25_5078, undefined, t82362, uint32_t(3)); }); Value t82366 = ({ const Value t82363[] = {Value(0.62), Value(0.9), u_41197}; call(G.mix25_5078, undefined, t82363, uint32_t(3)); }); f5321(t82364, t82365, t82366, made(SHAPE(856), {Value(1.0)})); });
}
if ((less(t_41196, Value(3.9), 1) && less(t_41196, Value(12.9), 0))) {
(void)({ Value t82367 = element(M7_41198, 1.0); Value t82368 = add(X_41191, Value(0.74)); f5321(t82367, t82368, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_41196, Value(13.0), 1)) {
{
(void)({ const Value t82369 = TX(1111); set(element(M7_41198, 1.0), NM(113), t82369, SITE(52200)); t82369; });
(void)({ const double t82370 = 0.0; set(element(M7_41198, 1.0), NM(122), Value(t82370), SITE(52201)); t82370; });
(void)({ const Value t82371 = TX(988); set(element(M7_41198, 2.0), NM(113), t82371, SITE(52202)); t82371; });
}
}
return made(SHAPE(886), {Value(1.0), M7_41198, listed({Value(function(w5568, "", 1, {X_41191}, 2))}), listed({Value(function(w5570, "", 1, {t_41196, X_41191, u_41197}, 2))})});
}
// function 160719
Value w5572(const Call& c) { (void)c;   const Value u_41197 = c.fn->held_()[0]; const Value t_41196 = c.fn->held_()[1];  Value p2_41203 = c[0]; 
return f5562(p2_41203, Value(0.42), Value(0.62), u_41197, 0.72, 0.92, t_41196);
}
// function 160735
Value w5577(const Call& c) { (void)c;     Value p2_41213 = c[0]; 
return f5558(p2_41213, undefined);
}
// shedStar 160743
Value w5581(const Call& c) { Globals& G = *now_; (void)c;     const Value t82436 = c[0]; needObject(t82436); Value P14_41217 = get(t82436, NM(633), SITE(52231)); 
Value X_41218 = get(P14_41217, NM(128), SITE(52232)); double y02_41219 = 0.73; Value r_41220 = ({ const Value t82437[] = {TX(2776), add(X_41218, Value(1.3))}; construct(G.Way2_4924, t82437, uint32_t(2)); }); Value z_41221 = ({ const Value t82438[] = {TX(2795), Value((num(X_41218) - 1.2))}; construct(G.Way2_4924, t82438, uint32_t(2)); }); Value y_41222 = ({ const Value t82439[] = {TX(2880), Value((num(X_41218) - 2.7))}; construct(G.Way2_4924, t82439, uint32_t(2)); });
(void)({ const Value t82450 = ({ const Value t82448 = ({ const Value t82446 = ({ const Value t82444 = ({ const Value t82442 = ({ const Value t82440 = r_41220; ({ const Value t82441[] = {Value((-1.0))}; invoke(t82440, NM(644), SITE(52233), t82441, uint32_t(1)); }); }); ({ const Value t82443[] = {TX(762), Value(2.7)}; invoke(t82442, NM(922), SITE(52234), t82443, uint32_t(2)); }); }); ({ const Value t82445[] = {TX(3934), Value(1.2), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82444, NM(922), SITE(52235), t82445, uint32_t(3)); }); }); ({ const Value t82447[] = {TX(919), Value(9.0)}; invoke(t82446, NM(922), SITE(52236), t82447, uint32_t(2)); }); }); ({ const Value t82449[] = {TX(792), Value(9.0)}; invoke(t82448, NM(922), SITE(52237), t82449, uint32_t(2)); }); }); invoke(t82450, NM(75), SITE(52238), nullptr, uint32_t(0)); });
(void)({ const Value t82461 = ({ const Value t82459 = ({ const Value t82457 = ({ const Value t82455 = ({ const Value t82453 = ({ const Value t82451 = z_41221; ({ const Value t82452[] = {Value((-1.0))}; invoke(t82451, NM(644), SITE(52239), t82452, uint32_t(1)); }); }); ({ const Value t82454[] = {TX(58), Value(2.4)}; invoke(t82453, NM(922), SITE(52240), t82454, uint32_t(2)); }); }); ({ const Value t82456[] = {Value(1.0)}; invoke(t82455, NM(644), SITE(52241), t82456, uint32_t(1)); }); }); ({ const Value t82458[] = {TX(790), Value(2.2)}; invoke(t82457, NM(922), SITE(52242), t82458, uint32_t(2)); }); }); ({ const Value t82460[] = {TX(470), Value(40.0)}; invoke(t82459, NM(922), SITE(52243), t82460, uint32_t(2)); }); }); invoke(t82461, NM(75), SITE(52244), nullptr, uint32_t(0)); });
(void)({ const Value t82470 = ({ const Value t82468 = ({ const Value t82466 = ({ const Value t82464 = ({ const Value t82462 = y_41222; ({ const Value t82463[] = {Value((num(X_41218) - 1.95)), Value(0.9)}; invoke(t82462, NM(918), SITE(52245), t82463, uint32_t(2)); }); }); ({ const Value t82465[] = {Value(1.0)}; invoke(t82464, NM(644), SITE(52246), t82465, uint32_t(1)); }); }); ({ const Value t82467[] = {TX(762), Value(5.4)}; invoke(t82466, NM(922), SITE(52247), t82467, uint32_t(2)); }); }); ({ const Value t82469[] = {TX(4364), Value(40.0)}; invoke(t82468, NM(922), SITE(52248), t82469, uint32_t(2)); }); }); invoke(t82470, NM(75), SITE(52249), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w5582, "view", 1, {X_41218, Value(y02_41219)}, 2)), listed({listed({Value(0.2), TX(2795), TX(4365)}), listed({Value(4.0), TX(2795), TX(4366)}), listed({Value(8.2), TX(2776), TX(4371)}), listed({Value(13.5), TX(2795), TX(4373)})}), listed({listed({Value(2.87), TX(626), Value(5.0)}), listed({Value(10.9), TX(986)})}), Value(function(w5583, "at", 1, {z_41221, r_41220, y_41222, X_41218, Value(y02_41219)}, 0))});
}
// x 160946
double f5624(Value t_41355) { Globals& G = *now_; 
return ((-9.0) * ({ double t82736 = (1.0 - (num(({ const Value t82734[] = {Value(Jmin(1.0, (num(t_41355) / 4.0)))}; call(G.ease17_5080, undefined, t82734, uint32_t(1)); })) * 0.2)); (t82736 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t82735[] = {Value((num(t_41355) / 4.0))}; call(G.clamp38_5079, undefined, t82735, uint32_t(1)); }))), 2.0)))); }));
}
// function 161000
Value w5642(const Call& c) { (void)c;     Value p2_41405 = c[0]; 
for (Walk t82806(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t82806.next();) { Value a2_41406 = t82806.now();
(void)({ const Value t82807 = p2_41405; ({ const Value t82808[] = {listed({listed({Value((std::sin(num(a2_41406)) * 0.1)), Value((std::cos(num(a2_41406)) * 0.1))}), listed({Value((std::sin(num(a2_41406)) * 0.19)), Value((std::cos(num(a2_41406)) * 0.19))})}), TX(1674), Value(0.016)}; invoke(t82807, NM(183), SITE(52474), t82808, uint32_t(3)); }); });
}
return undefined;
}
// function 161018
Value w5651(const Call& c) { (void)c;     Value p2_41428 = c[0]; 
(void)({ const Value t82833 = p2_41428; ({ const Value t82834[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1661), Value(0.014)}; invoke(t82833, NM(183), SITE(52496), t82834, uint32_t(3)); }); });
for (Walk t82835(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t82835.next();) { Value a2_41429 = t82835.now();
(void)({ const Value t82836 = p2_41428; ({ const Value t82837[] = {listed({listed({a2_41429, Value(0.11)}), listed({a2_41429, Value(0.17)})}), TX(1661), Value(0.006)}; invoke(t82836, NM(183), SITE(52497), t82837, uint32_t(3)); }); });
}
return undefined;
}
// function 161675
Value w5811(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42012 = c.fn->held_()[0]; const Value hx7_42019 = c.fn->held_()[1]; const Value hy2_42018 = c.fn->held_()[2];  Value p_42020 = c[0]; 
if (truthy(({ const Value t83906[] = {t_42012, Value(0.75), Value(3.12)}; call(G.on8_5142, undefined, t83906, uint32_t(3)); }))) {
(void)({ const Value t83907 = p_42020; ({ const Value t83908[] = {Value((num(hx7_42019) - 0.02)), Value((num(hy2_42018) - 0.05)), Value(function(w5812, "", 1, {t_42012}, 2)), Value((less(t_42012, Value(2.1), 0) ? ({ double t83910 = (0.14 * std::sin((num(t_42012) * 16.0))); (t83910 * num(({ const Value t83909[] = {t_42012, Value(1.2), Value(1.4)}; call(G.S21_5141, undefined, t83909, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t83911[] = {t_42012, Value(2.05), Value(2.3)}; call(G.on8_5142, undefined, t83911, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_42012) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t83907, NM(431), SITE(53180), t83908, uint32_t(6)); }); });
}
return undefined;
}
// setLevel 174029
Value f6056(Value n3_43024, Value all6_43025) { Globals& G = *now_; 
if (truthy(get(G.S36_5579, NM(1783), SITE(55123)))) {
return undefined;
}
Value l_43026 = element(G.LEVELS3_4006, n3_43024); Value keep4_43027 = (truthy(all6_43025) ? Value(object()) : ({ const Value t86179 = global(NM(50), SITE(55124)); ({ const Value t86180[] = {({ const Value t86181 = get(l_43026, NM(470), SITE(55125)); ({ const Value t86182[] = {Value(function(w6057, "", 1, {}, 2))}; invoke(t86181, NM(16), SITE(55126), t86182, uint32_t(1)); }); })}; invoke(t86179, NM(1082), SITE(55127), t86180, uint32_t(1)); }); }));
(void)({ const Value t86183 = n3_43024; set(G.S36_5579, NM(422), t86183, SITE(55128)); t86183; });
(void)({ Value t86186 = G.S36_5579; ({ const Value t86185 = ({ Obj* t86184 = object(2); copyInto(t86184, get(l_43026, NM(179), SITE(55129))); copyInto(t86184, keep4_43027); Value{t86184}; }); set(t86186, NM(2327), t86185, SITE(55130)); t86185; }); });
(void)({ const double t86187 = 0.0; set(G.S36_5579, NM(2367), Value(t86187), SITE(55131)); t86187; });
(void)({ const Value t86188 = G.store4_4336; ({ const Value t86189[] = {TX(4829), Value(0.0)}; invoke(t86188, NM(179), SITE(55132), t86189, uint32_t(2)); }); });
(void)f6053(undefined);
if (truthy(call(G.stands4_5679, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_5686, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6056(const Call& c) { (void)c;  return Value(f6056(c[0], c[1])); }
// front5 174503
Value f6061() { Globals& G = *now_; 
(void)({ Value t86262 = ({ const Value t86260[] = {TX(4842)}; call(G.__5552, undefined, t86260, uint32_t(1)); }); ({ const Value t86261 = get(get(G.drivers_4338, NM(939), SITE(55215)), NM(64), SITE(55216)); set(t86262, NM(2316), t86261, SITE(55217)); t86261; }); });
return undefined;
}
// function 429
Value w6154(const Call& c) { (void)c;   const Value a2_43274 = c.fn->held_()[0]; Box* l_43272 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_43275 = c[0]; Value i_43276 = c[1]; 
if (equal(q2_43275, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_43277 = ({ const Value t87751 = element(a2_43274, (num(i_43276) - 1.0)); !t87751.none() ? t87751 : q2_43275; }); Value r_43278 = ({ const Value t87752 = element(a2_43274, add(i_43276, Value(1.0))); !t87752.none() ? t87752 : q2_43275; });
(void)({ Value t87754 = l_43272->v; ({ const double t87753 = (num(add(add(p_43277, Value((2.0 * num(q2_43275)))), r_43278)) / 4.0); put(t87754, i_43276, Value(t87753)); t87753; }); });
return undefined;
}
// function 1896
Value w6321(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_44142 = c.fn->held_()[0]; const Value N8_44147 = c.fn->held_()[1];  Value f3_44151 = c[0]; Value i_44152 = c[1]; 
return ({ const Value t89799 = p_44142; ({ const Value t89800[] = {element(element(get(self, NM(1154), SITE(58343)), i_44152), 0.0), element(element(get(self, NM(1154), SITE(58344)), i_44152), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_44151, N8_44147}; invoke(t89799, NM(2513), SITE(58345), t89800, uint32_t(7)); }); });
}
// back 1971
Value w6328(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44191 = c[0]; Value S37_44192 = c[1]; Value D9_44193 = c[2]; 
Value W8_44194 = TX(5476); Value st4_44195 = made(SHAPE(1085), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t89879 = p_44191; ({ const Value t89880[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t89881 = p_44191; ({ const Value t89882[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5477), TX(5341), TX(5420)}; invoke(t89881, NM(1062), SITE(58392), t89882, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t89879, NM(278), SITE(58393), t89880, uint32_t(5)); }); });
(void)({ const Value t89883 = p_44191; ({ const Value t89884[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5396), TX(5158), Value(1.2)}; invoke(t89883, NM(278), SITE(58394), t89884, uint32_t(5)); }); });
(void)({ const Value t89885[] = {p_44191, Value((-26.0)), Value(0.0), Value(60.0), f6255(D9_44193, TOP13_43706, bodyOf3_43696), made(SHAPE(1136), {Value((-128.0)), Value(128.0), Value(8.4), st4_44195, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_43714, undefined, t89885, uint32_t(6)); });
(void)({ const Value t89886 = p_44191; ({ const Value t89887[] = {get(U2_43695, NM(115), SITE(58395)), Value((-26.0)), Value(20.0), Value(6.8), W8_44194}; invoke(t89886, NM(596), SITE(58396), t89887, uint32_t(5)); }); });
(void)({ const Value t89888 = p_44191; ({ const Value t89889[] = {S37_44192, Value(56.0), made(SHAPE(1111), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W8_44194, W8_44194, W8_44194}), TX(5478)})}; invoke(t89888, NM(2508), SITE(58397), t89889, uint32_t(3)); }); });
(void)({ const Value t89890 = p_44191; ({ const Value t89891[] = {S37_44192, get(S37_44192, NM(1097), SITE(58398)), get(S37_44192, NM(288), SITE(58399)), Value(57.0), Value(3.0), TX(5479)}; invoke(t89890, NM(901), SITE(58400), t89891, uint32_t(6)); }); });
(void)({ const Value t89892 = p_44191; ({ const Value t89893[] = {S37_44192, Value(39.0), Value(12.0), W8_44194, made(SHAPE(1112), {st4_44195, TX(5480)})}; invoke(t89892, NM(2509), SITE(58401), t89893, uint32_t(5)); }); });
(void)({ const Value t89894 = p_44191; ({ const Value t89895[] = {add(add(TX(5175), get(S37_44192, NM(2510), SITE(58402))), TX(2674)), Value(104.0), Value(26.0), Value(6.6), W8_44194, made(SHAPE(1115), {Value(46.0)})}; invoke(t89894, NM(596), SITE(58403), t89895, uint32_t(6)); }); });
for (Walk t89896(get(self, NM(1154), SITE(58404))); t89896.next();) { const Value t89897 = listOf(t89896.now()); Value X_44196 = element(t89897, 0.0); Value y_44197 = element(t89897, 1.0); Value a2_44198 = element(t89897, 2.0); Value b_44199 = element(t89897, 3.0); Value n3_44200 = element(t89897, 4.0);
{
{ double k_44201 = 0.0;
for (; (k_44201 <= 4.0); (k_44201 = (k_44201 + 1.0))) {
{
Value w_44202 = ({ const Value t89899[] = {Value((20.0 + (k_44201 * 22.5)))}; call(clk2_43684, undefined, t89899, uint32_t(1)); }); double c2_44203 = std::cos(num(w_44202)); double s2_44204 = std::sin(num(w_44202)); bool hot3_44205 = (equal(n3_44200, TX(5131)) ? (k_44201 == 4.0) : (k_44201 == 0.0));
(void)({ const Value t89900 = p_44191; ({ const Value t89901[] = {(hot3_44205 ? TX(5478) : W8_44194), Value((truthy(Jmod(k_44201, 2.0)) ? 1.1 : 2.2)), Value(((num(X_44196) - 12.0) + (c2_44203 * 38.0))), add(y_44197, Value((s2_44204 * 38.0))), Value(((num(X_44196) - 12.0) + (c2_44203 * 31.0))), add(y_44197, Value((s2_44204 * 31.0)))}; invoke(t89900, NM(48), SITE(58405), t89901, uint32_t(6)); }); });
}
} }
(void)({ const Value t89902 = p_44191; ({ const Value t89903[] = {(equal(n3_44200, TX(5131)) ? b_44199 : b_44199), add(X_44196, Value(8.0)), Value((num(y_44197) - 42.0)), Value(7.0), W8_44194, st4_44195}; invoke(t89902, NM(2507), SITE(58406), t89903, uint32_t(6)); }); });
(void)({ const Value t89904 = p_44191; ({ const Value t89905[] = {a2_44198, add(X_44196, Value(26.0)), add(y_44197, Value(24.0)), Value(7.0), W8_44194, st4_44195}; invoke(t89904, NM(2507), SITE(58407), t89905, uint32_t(6)); }); });
(void)({ const Value t89906 = p_44191; ({ const Value t89907[] = {n3_44200, Value((num(X_44196) - 6.0)), add(y_44197, Value(34.0)), Value(6.0), TX(5481), made(SHAPE(1115), {Value(34.0)})}; invoke(t89906, NM(596), SITE(58408), t89907, uint32_t(6)); }); });
}
}
(void)({ const Value t89908 = p_44191; ({ const Value t89909[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5482), TX(5185), Value(0.8)}; invoke(t89908, NM(82), SITE(58409), t89909, uint32_t(8)); }); });
return undefined;
}
// function 2902
Value w6408(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value p_44776 = c.fn->held_()[1]; const Value W8_44779 = c.fn->held_()[2]; const Value st4_44780 = c.fn->held_()[3];  const Value t91334 = listOf(c[0]); Value X_44783 = element(t91334, 0.0); Value y_44784 = element(t91334, 1.0); Value a2_44785 = element(t91334, 2.0); Value b_44786 = element(t91334, 3.0); Value i_44787 = c[1]; 
{ double k_44788 = 0.0;
for (; (k_44788 <= 4.0); (k_44788 = (k_44788 + 1.0))) {
{
Value w_44789 = ({ const Value t91336[] = {Value(((-56.0) + (k_44788 * 28.0)))}; call(clk2_43684, undefined, t91336, uint32_t(1)); }); double c2_44790 = std::cos(num(w_44789)); double s2_44791 = std::sin(num(w_44789));
(void)({ const Value t91337 = p_44776; ({ const Value t91338[] = {W8_44779, Value((truthy(Jmod(k_44788, 2.0)) ? 1.0 : 2.2)), add(X_44783, Value((c2_44790 * 22.0))), add(y_44784, Value((s2_44791 * 22.0))), add(X_44783, Value((c2_44790 * 17.0))), add(y_44784, Value((s2_44791 * 17.0)))}; invoke(t91337, NM(48), SITE(59228), t91338, uint32_t(6)); }); });
}
} }
(void)({ const Value t91339 = p_44776; ({ const Value t91340[] = {a2_44785, Value((num(X_44783) - 15.0)), Value((num(y_44784) - 3.0)), Value(6.4), W8_44779, st4_44780}; invoke(t91339, NM(2507), SITE(59229), t91340, uint32_t(6)); }); });
(void)({ const Value t91341 = p_44776; ({ const Value t91342[] = {b_44786, add(X_44783, Value(15.0)), Value((num(y_44784) - 3.0)), Value(6.4), W8_44779, st4_44780}; invoke(t91341, NM(2507), SITE(59230), t91342, uint32_t(6)); }); });
(void)({ const Value t91343 = p_44776; ({ const Value t91344[] = {element(listed({TX(5131), TX(5132), TX(3837)}), i_44787), X_44783, add(y_44784, Value(13.0)), Value(5.8), TX(5706), made(SHAPE(1115), {Value(26.0)})}; invoke(t91343, NM(596), SITE(59231), t91344, uint32_t(6)); }); });
return undefined;
}
// constructor 4398
Value w6510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_45451 = c[0]; Value k_45452 = c[1]; Value n3_45453 = c[2]; Value f3_45454 = c[3]; 
(void)({ const Value t92573[] = {x_45451, k_45452}; superCall(self, c.fn, t92573, uint32_t(2), fresh); });
(void)({ const Value t92574 = n3_45453; set(self, NM(115), t92574, SITE(60024)); t92574; });
(void)({ const Value t92575 = f3_45454; set(self, NM(181), t92575, SITE(60025)); t92575; });
(void)({ const bool t92576 = true; set(self, NM(204), Value(t92576), SITE(60026)); t92576; });
return self;
}
// c 4404
Value w6511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45455 = c[0]; 
Value h4_45456 = ({ const Value t92577[] = {q2_45455}; call(G.hue_109, undefined, t92577, uint32_t(1)); });
return (((!truthy(get(self, NM(115), SITE(60028))) || less(get(h4_45456, NM(77), SITE(60029)), Value(0.26), 1)) || less(get(h4_45456, NM(183), SITE(60030)), Value(0.3), 0)) ? q2_45455 : ({ const Value t92578[] = {q2_45455, get(self, NM(115), SITE(60027)), Value(0.82)}; call(G.toward_112, undefined, t92578, uint32_t(3)); }));
}
// function 4650
Value w6551(const Call& c) { (void)c;   const Value S37_45591 = c.fn->held_()[0];  Value i_45595 = c[0]; Value f3_45596 = c[1]; 
return (less(f3_45596, get(S37_45591, NM(1097), SITE(60260)), 3) ? TX(5842) : TX(1551));
}
// live 5006
Value w6574(const Call& c) { Globals& G = *now_; (void)c;     Value p_45738 = c[0]; Value S37_45739 = c[1]; Value D9_45740 = c[2]; Value v_45741 = c[3]; 
Value t_45742 = get(v_45741, NM(122), SITE(60597));
(void)({ const Value t93492 = p_45738; ({ const Value t93493[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93494[] = {t_45742, D9_45740}; call(G.press_118, undefined, t93494, uint32_t(2)); }), TX(5623)}; invoke(t93492, NM(2513), SITE(60598), t93493, uint32_t(7)); }); });
(void)({ const Value t93495 = p_45738; ({ const Value t93496[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93497[] = {t_45742}; call(G.oilP_114, undefined, t93497, uint32_t(1)); }), TX(5623)}; invoke(t93495, NM(2513), SITE(60599), t93496, uint32_t(7)); }); });
(void)({ const Value t93498 = p_45738; ({ const Value t93499[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93500[] = {t_45742}; call(G.water_116, undefined, t93500, uint32_t(1)); }), TX(5623)}; invoke(t93498, NM(2513), SITE(60600), t93499, uint32_t(7)); }); });
(void)({ const Value t93501 = p_45738; ({ const Value t93502[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93503[] = {t_45742, D9_45740}; call(G.fuel_117, undefined, t93503, uint32_t(2)); }), TX(5623)}; invoke(t93501, NM(2513), SITE(60601), t93502, uint32_t(7)); }); });
(void)({ const Value t93504 = p_45738; ({ const Value t93505[] = {get(v_45741, NM(35), SITE(60602)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t93506 = v_45741; ({ const Value t93507[] = {TX(5961), TX(5967)}; invoke(t93506, NM(239), SITE(60603), t93507, uint32_t(2)); }); }), ({ Obj* t93508 = object(2); copyInto(t93508, G.SANS_126); t93508->put(NM(2462), Value(19.0)); Value{t93508}; })}; invoke(t93504, NM(2507), SITE(60604), t93505, uint32_t(6)); }); });
(void)({ const Value t93509 = p_45738; ({ const Value t93510[] = {get(v_45741, NM(899), SITE(60605)), Value(61.0), Value(57.0), Value(13.0), TX(5961), ({ Obj* t93511 = object(2); copyInto(t93511, G.SANS_126); t93511->put(NM(2462), Value(32.0)); Value{t93511}; })}; invoke(t93509, NM(2507), SITE(60606), t93510, uint32_t(6)); }); });
(void)({ const Value t93512 = p_45738; ({ const Value t93513[] = {get(v_45741, NM(2516), SITE(60607)), Value(61.0), Value(69.6), Value(6.4), TX(5964), made(SHAPE(1117), {Value(1.0), Value(32.0)})}; invoke(t93512, NM(37), SITE(60608), t93513, uint32_t(6)); }); });
(void)({ const Value t93514 = p_45738; ({ const Value t93515[] = {Value(50.0), Value(3.0), ({ const Value t93516 = p_45738; ({ const Value t93517[] = {S37_45739, get(v_45741, NM(0), SITE(60609))}; invoke(t93516, NM(1385), SITE(60610), t93517, uint32_t(2)); }); }), TX(5178), Value(79.0), Value(5.0), TX(5623), Value(0.0), made(SHAPE(1166), {TX(5961)})}; invoke(t93514, NM(552), SITE(60611), t93515, uint32_t(9)); }); });
Value x_45743 = get(p_45738, NM(7), SITE(60612));
(void)({ const Value t93518 = p_45738; ({ const Value t93519[] = {Value(50.0), Value(3.0), Value(17.0), TX(5968)}; invoke(t93518, NM(231), SITE(60613), t93519, uint32_t(4)); }); });
(void)({ const Value t93520 = p_45738; ({ const Value t93521[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(5959)}; invoke(t93520, NM(47), SITE(60614), t93521, uint32_t(5)); }); });
(void)({ const Value t93522 = x_45743; invoke(t93522, NM(31), SITE(60615), nullptr, uint32_t(0)); });
(void)({ const Value t93523 = x_45743; ({ const Value t93524[] = {Value(50.0), Value(3.0)}; invoke(t93523, NM(180), SITE(60616), t93524, uint32_t(2)); }); });
(void)({ const Value t93525 = x_45743; ({ const Value t93526[] = {get(D9_45740, NM(363), SITE(60617))}; invoke(t93525, NM(556), SITE(60618), t93526, uint32_t(1)); }); });
(void)({ const Value t93527 = TX(5969); set(x_45743, NM(25), t93527, SITE(60619)); t93527; });
(void)({ const Value t93528 = x_45743; invoke(t93528, NM(159), SITE(60620), nullptr, uint32_t(0)); });
{ double i_45744 = 0.0;
for (; (i_45744 < 3.0); (i_45744 = (i_45744 + 1.0))) {
{
double a2_45745 = (({ double t93530 = i_45744; (t93530 * G.TAU2_95); }) / 3.0); double b_45746 = (a2_45745 + (G.TAU2_95 / 3.0)); double m3_45747 = (a2_45745 + (G.TAU2_95 / 6.0));
if (!truthy(i_45744)) {
(void)({ const Value t93531 = x_45743; ({ const Value t93532[] = {Value((std::cos(a2_45745) * 15.0)), Value((std::sin(a2_45745) * 15.0))}; invoke(t93531, NM(166), SITE(60621), t93532, uint32_t(2)); }); });
}
(void)({ const Value t93533 = x_45743; ({ const Value t93534[] = {Value((std::cos(m3_45747) * 13.0)), Value((std::sin(m3_45747) * 13.0)), Value((std::cos(b_45746) * 15.0)), Value((std::sin(b_45746) * 15.0))}; invoke(t93533, NM(212), SITE(60622), t93534, uint32_t(4)); }); });
}
} }
(void)({ const Value t93535 = x_45743; invoke(t93535, NM(161), SITE(60623), nullptr, uint32_t(0)); });
(void)({ const Value t93536 = x_45743; invoke(t93536, NM(38), SITE(60624), nullptr, uint32_t(0)); });
(void)({ const Value t93537 = p_45738; ({ const Value t93538[] = {Value(50.0), Value(3.0), Value(5.4), TX(5968)}; invoke(t93537, NM(231), SITE(60625), t93538, uint32_t(4)); }); });
(void)({ const Value t93539 = p_45738; ({ const Value t93540[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5811)}; invoke(t93539, NM(47), SITE(60626), t93540, uint32_t(5)); }); });
return undefined;
}
// live 5450
Value w6606(const Call& c) { Globals& G = *now_; (void)c;     Value p_45916 = c[0]; Value S37_45917 = c[1]; Value D9_45918 = c[2]; Value v_45919 = c[3]; 
(void)({ const Value t94150 = p_45916; ({ const Value t94151[] = {get(v_45919, NM(35), SITE(61007)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t94152 = v_45919; ({ const Value t94153[] = {TX(6078), TX(6079)}; invoke(t94152, NM(239), SITE(61008), t94153, uint32_t(2)); }); }), TX(6080), made(SHAPE(1115), {Value(52.0)})}; invoke(t94150, NM(823), SITE(61009), t94151, uint32_t(7)); }); });
(void)({ const Value t94154 = p_45916; ({ const Value t94155[] = {get(v_45919, NM(899), SITE(61010)), Value(90.0), Value(59.5), Value(18.5), TX(6078), TX(6080), made(SHAPE(1116), {Value(3.0), Value(60.0)})}; invoke(t94154, NM(823), SITE(61011), t94155, uint32_t(7)); }); });
(void)({ const Value t94156 = p_45916; ({ const Value t94157[] = {get(v_45919, NM(2516), SITE(61012)), Value(90.0), Value(77.0), Value(8.4), TX(6081)}; invoke(t94156, NM(37), SITE(61013), t94157, uint32_t(5)); }); });
(void)({ const Value t94158 = p_45916; ({ const Value t94159[] = {Value(55.0), Value((-52.0)), ({ const Value t94160[] = {Value(((-70.0) + (140.0 * num(({ const Value t94161[] = {({ const Value t94162[] = {get(v_45919, NM(122), SITE(61014))}; call(G.water_116, undefined, t94162, uint32_t(1)); })}; call(G.clamp2_96, undefined, t94161, uint32_t(1)); })))))}; call(G.clk_97, undefined, t94160, uint32_t(1)); }), TX(5207), Value(18.0), Value(2.8), TX(6082), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t94158, NM(552), SITE(61015), t94159, uint32_t(9)); }); });
(void)({ const Value t94163 = p_45916; ({ const Value t94164[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6083)}; invoke(t94163, NM(231), SITE(61016), t94164, uint32_t(4)); }); });
(void)({ const Value t94165 = p_45916; ({ const Value t94166[] = {Value(105.0), Value((-35.0)), ({ const Value t94167[] = {Value(((-70.0) + (140.0 * num(({ const Value t94168[] = {get(v_45919, NM(122), SITE(61017)), D9_45918}; call(G.fuel_117, undefined, t94168, uint32_t(2)); })))))}; call(G.clk_97, undefined, t94167, uint32_t(1)); }), TX(5207), Value(18.0), Value(2.8), TX(6082), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t94165, NM(552), SITE(61018), t94166, uint32_t(9)); }); });
(void)({ const Value t94169 = p_45916; ({ const Value t94170[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6083)}; invoke(t94169, NM(231), SITE(61019), t94170, uint32_t(4)); }); });
(void)({ const Value t94171 = p_45916; ({ const Value t94172[] = {Value((-42.0)), Value(6.0), ({ const Value t94173 = p_45916; ({ const Value t94174[] = {S37_45917, get(v_45919, NM(0), SITE(61020))}; invoke(t94173, NM(1385), SITE(61021), t94174, uint32_t(2)); }); }), TX(5178), Value(80.0), Value(4.8), TX(6082), Value(0.0)}; invoke(t94171, NM(552), SITE(61022), t94172, uint32_t(8)); }); });
(void)({ const Value t94175 = p_45916; ({ const Value t94176[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6084)}; invoke(t94175, NM(231), SITE(61023), t94176, uint32_t(4)); }); });
(void)({ const Value t94177 = p_45916; ({ const Value t94178[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6085)}; invoke(t94177, NM(47), SITE(61024), t94178, uint32_t(5)); }); });
return undefined;
}
// live 6106
Value w6683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46245 = c[0]; Value S37_46246 = c[1]; Value D9_46247 = c[2]; Value v_46248 = c[3]; 
Value e_46249 = ({ const Value t95116 = self; ({ const Value t95117[] = {({ const Value t95118[] = {Value(({ Value t95119 = get(v_46248, NM(0), SITE(61645)); (num(t95119) / num(get(S37_46246, NM(288), SITE(61646)))); }))}; call(G.clamp2_96, undefined, t95118, uint32_t(1)); })}; invoke(t95116, NM(83), SITE(61647), t95117, uint32_t(1)); }); });
(void)({ const Value t95120 = p_46245; ({ const Value t95121[] = {Value((-139.0)), Value((-7.0)), add(e_46249, Value(139.0)), Value(20.0), ({ const Value t95122 = p_46245; ({ const Value t95123[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6254), TX(5824), TX(6255)}; invoke(t95122, NM(1062), SITE(61648), t95123, uint32_t(7)); }); })}; invoke(t95120, NM(214), SITE(61649), t95121, uint32_t(5)); }); });
(void)({ const Value t95124 = p_46245; ({ const Value t95125[] = {TX(6256), Value(1.4), e_46249, Value((-7.0)), e_46249, Value(13.0)}; invoke(t95124, NM(48), SITE(61650), t95125, uint32_t(6)); }); });
(void)({ const Value t95126 = p_46245; ({ const Value t95127[] = {get(v_46248, NM(35), SITE(61651)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t95128 = v_46248; ({ const Value t95129[] = {TX(6250), TX(6257)}; invoke(t95128, NM(239), SITE(61652), t95129, uint32_t(2)); }); }), ({ Obj* t95130 = object(2); copyInto(t95130, G.SANS_126); t95130->put(NM(2462), Value(20.0)); Value{t95130}; })}; invoke(t95126, NM(2507), SITE(61653), t95127, uint32_t(6)); }); });
(void)({ const Value t95131 = p_46245; ({ const Value t95132[] = {get(v_46248, NM(899), SITE(61654)), Value(15.5), Value(41.0), Value(17.0), TX(6250), ({ Obj* t95133 = object(2); copyInto(t95133, G.SANS_126); t95133->put(NM(2462), Value(52.0)); Value{t95133}; })}; invoke(t95131, NM(2507), SITE(61655), t95132, uint32_t(6)); }); });
(void)({ const Value t95134 = p_46245; ({ const Value t95135[] = {get(v_46248, NM(2516), SITE(61656)), Value(64.0), Value(47.0), Value(9.0), TX(6252), made(SHAPE(1115), {Value(34.0)})}; invoke(t95134, NM(37), SITE(61657), t95135, uint32_t(6)); }); });
return undefined;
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
// function 7408
Value w6816(const Call& c) { (void)c;     Value c2_46868 = c[0]; 
return listed({get(c2_46868, NM(135), SITE(62927)), Value(({ Value t96544 = get(c2_46868, NM(7), SITE(62928)); (num(t96544) - num(get(c2_46868, NM(126), SITE(62929)))); })), ({ Value t96545 = get(c2_46868, NM(7), SITE(62930)); add(t96545, get(c2_46868, NM(126), SITE(62931))); })});
}
// say 8334
Value w6941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_47380 = c[0]; 
(void)({ const Value t97946 = self; invoke(t97946, NM(854), SITE(64321), nullptr, uint32_t(0)); });
(void)({ const Value t97947 = words2_47380; set(self, NM(2638), t97947, SITE(64322)); t97947; });
(void)({ const double t97948 = 6.0; set(self, NM(12), Value(t97948), SITE(64323)); t97948; });
return undefined;
}
// blend2 8459
Value w6960(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47449 = c[0]; Value b_47450 = c[1]; Value t_47451 = c[2]; 
if ((equal(a2_47449, b_47450) || less(t_47451, Value(0.0), 2))) {
return a2_47449;
}
if (less(t_47451, Value(1.0), 3)) {
return b_47450;
}
Value o_47452 = made(SHAPE(1218), {(less(t_47451, Value(0.5), 0) ? get(a2_47449, NM(49), SITE(64425)) : get(b_47450, NM(49), SITE(64426))), get(a2_47449, NM(49), SITE(64427)), get(b_47450, NM(49), SITE(64428)), t_47451});
for (Walk t98106(G.FIELDS_232); t98106.next();) { Value k_47453 = t98106.now();
(void)({ const Value t98108 = ({ const Value t98107[] = {element(a2_47449, k_47453), element(b_47450, k_47453), t_47451}; call(G.mix3_221, undefined, t98107, uint32_t(3)); }); put(o_47452, k_47453, t98108); t98108; });
}
return o_47452;
}
// open 8887
Value w6996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47644 = c[0]; Value X_47645 = c[1]; 
for (Walk t98558(get(K_47644, NM(197), SITE(64776))); t98558.next();) { Value i_47646 = t98558.now();
if ((equal(get(i_47646, NM(56), SITE(64783)), TX(40)) ? (std::fabs((num(X_47645) - num(get(i_47646, NM(77), SITE(64777))))) < 170.0) : ((((({ Value t98559 = get(i_47646, NM(75), SITE(64778)); !equal(t98559, ({ 0.0; undefined; })); }) && !equal(get(i_47646, NM(56), SITE(64779)), TX(176))) && !equal(get(i_47646, NM(56), SITE(64780)), TX(172))) && less(X_47645, Value((num(get(i_47646, NM(77), SITE(64781))) - 14.0)), 1)) && less(X_47645, add(get(i_47646, NM(75), SITE(64782)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// busy 9253
Value w7028(const Call& c) { Globals& G = *now_; (void)c;     Value h4_47929 = c[0]; Value late3_47930 = c[1]; 
double u_47931 = Jmod((Jmod(num(h4_47929), 24.0) + 24.0), 24.0); double day17_47932 = ({ Value t98986 = ({ const Value t98984[] = {Value(u_47931), Value(5.4), Value(9.0)}; call(G.ease_223, undefined, t98984, uint32_t(3)); }); (num(t98986) * (1.0 - num(({ const Value t98985[] = {Value(u_47931), Value(18.5), Value((truthy(late3_47930) ? 27.0 : 23.5))}; call(G.ease_223, undefined, t98985, uint32_t(3)); })))); }); double eve6_47933 = (truthy(late3_47930) ? ((num(({ const Value t98987[] = {Value(u_47931), Value(17.0), Value(20.5)}; call(G.ease_223, undefined, t98987, uint32_t(3)); })) * 0.5) + ((u_47931 < 3.0) ? (0.6 * (1.0 - (u_47931 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t98988[] = {Value(((0.05 + (0.95 * day17_47932)) + eve6_47933)), Value(0.04), Value(1.3)}; call(G.clamp4_220, undefined, t98988, uint32_t(3)); });
}
// round 9952
Value w7065(const Call& c) { Globals& G = *now_; (void)c;     Value l_48056 = c[0]; 
double p_48057 = 0.0;
{ double i_48058 = 0.0; double j_48059 = (num(lengthOf(l_48056, SITE(65282))) - 1.0);
for (; ({ double t99164 = i_48058; less(Value(t99164), lengthOf(l_48056, SITE(65283)), 0); }); (void)(j_48059 = ({ const double t99162 = i_48058; i_48058 = (t99162 + 1.0); t99162; }))) {
(void)(p_48057 = ({ double t99168 = p_48057; (t99168 + ({ double t99167 = ({ Value t99165 = element(element(l_48056, i_48058), 0.0); (num(t99165) - num(element(element(l_48056, j_48059), 0.0))); }); Jhypot(t99167, ({ Value t99166 = element(element(l_48056, i_48058), 1.0); (num(t99166) - num(element(element(l_48056, j_48059), 1.0))); })); })); }));
} }
return Value(({ Value t99172 = ({ const Value t99169[] = {l_48056}; call(G.area_370, undefined, t99169, uint32_t(1)); }); (num(t99172) / ({ const double t99171 = ({ double t99170 = p_48057; (t99170 * p_48057); }); truthy(t99171) ? t99171 : 1.0; })); }));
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
// stall 11832
Value w7160(const Call& c) { Globals& G = *now_; (void)c;     Value K_48518 = c[0]; Value i_48519 = c[1]; Value T4_48520 = c[2]; 
const Value t100118 = T4_48520; needObject(t100118); Value r_48521 = get(t100118, NM(126), SITE(65974)); Value m3_48522 = get(T4_48520, NM(235), SITE(65975)); Value P14_48523 = ({ const Value t100119[] = {K_48518, get(T4_48520, NM(83), SITE(65976)), add(get(T4_48520, NM(8), SITE(65977)), Value(1.0)), m3_48522, get(T4_48520, NM(48), SITE(65978))}; call(G.pen_463, undefined, t100119, uint32_t(5)); }); Value wood4_48524 = ({ const Value t100120 = T4_48520; ({ const Value t100121[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t100120, NM(240), SITE(65979), t100121, uint32_t(1)); }); }); double w_48525 = (17.0 + (5.0 * num(({ const Value t100122[] = {Value(1.0)}; call(r_48521, undefined, t100122, uint32_t(1)); }))));
(void)({ Value t100124 = get(K_48518, NM(128), SITE(65980)); ({ const double t100123 = (less(m3_48522, Value(2.5), 1) ? 1.0 : 0.8); set(t100124, NM(162), Value(t100123), SITE(65981)); t100123; }); });
(void)({ const Value t100125 = P14_48523; ({ const Value t100126[] = {Value(0.0), Value((-0.3)), Value(w_48525), Value(2.2), wood4_48524}; invoke(t100125, NM(82), SITE(65982), t100126, uint32_t(5)); }); });
if (less(m3_48522, Value(2.0), 1)) {
{
Value l_48526 = Value(array());
{ double a2_48527 = 0.8;
for (; (a2_48527 < w_48525); (void)(a2_48527 = (a2_48527 + 0.8))) {
(void)({ const Value t100128 = l_48526; ({ const Value t100129[] = {listed({listed({Value(a2_48527), Value(0.0)}), listed({Value(a2_48527), Value(1.7)})})}; invoke(t100128, NM(2), SITE(65983), t100129, uint32_t(1)); }); });
} }
(void)({ const Value t100130 = P14_48523; ({ const Value t100131[] = {l_48526, ({ const Value t100132 = K_48518; ({ const Value t100133[] = {G.BLACK4_461, Value(0.22)}; invoke(t100132, NM(233), SITE(65984), t100133, uint32_t(2)); }); }), Value(0.6)}; invoke(t100130, NM(246), SITE(65985), t100131, uint32_t(3)); }); });
}
}
(void)({ const Value t100134 = P14_48523; ({ const Value t100135[] = {Value((w_48525 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t100136 = T4_48520; ({ const Value t100137[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t100136, NM(240), SITE(65986), t100137, uint32_t(1)); }); })}; invoke(t100134, NM(82), SITE(65987), t100135, uint32_t(5)); }); });
(void)({ const Value t100138[] = {K_48518, P14_48523, Value((-0.8)), Value((w_48525 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_48518, NM(332), SITE(65990)), Value(0.4), 1) ? ({ const Value t100139 = T4_48520; ({ const Value t100140[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t100139, NM(240), SITE(65988), t100140, uint32_t(1)); }); }) : ({ const Value t100141 = T4_48520; ({ const Value t100142[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t100141, NM(240), SITE(65989), t100142, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_465, undefined, t100138, uint32_t(9)); });
(void)({ const Value t100143 = P14_48523; ({ const Value t100144[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_48525 - 2.4)), Value(7.9)}), listed({Value((w_48525 - 2.6)), Value(7.2)})}), ({ const Value t100145 = T4_48520; ({ const Value t100146[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t100145, NM(240), SITE(65991), t100146, uint32_t(1)); }); })}; invoke(t100143, NM(245), SITE(65992), t100144, uint32_t(2)); }); });
if (less(({ const Value t100147[] = {Value(2.0)}; call(r_48521, undefined, t100147, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_48528 = 0.0;
for (; (e_48528 < 9.0); (e_48528 = (e_48528 + 1.0))) {
(void)({ const Value t100149 = P14_48523; ({ const Value t100150[] = {listed({listed({listed({Value(((w_48525 + 2.0) + (e_48528 * 1.8))), Value(0.0)}), listed({Value(((w_48525 + 2.0) + (e_48528 * 1.8))), Value(1.1)})})}), get(T4_48520, NM(48), SITE(65993)), Value(0.9)}; invoke(t100149, NM(246), SITE(65994), t100150, uint32_t(3)); }); });
} }
}
return undefined;
}
// westerlight 11888
Value w7163(const Call& c) { Globals& G = *now_; (void)c;     Value K_48552 = c[0]; Value i_48553 = c[1]; Value T4_48554 = c[2]; 
const Value t100252 = K_48552; needObject(t100252); Value c2_48555 = get(t100252, NM(128), SITE(66062)); Value L3_48556 = get(t100252, NM(171), SITE(66063)); Value m3_48557 = get(T4_48554, NM(235), SITE(66064)); Value y_48558 = ({ const Value t100253 = K_48552; ({ const Value t100254[] = {Value(5.5), get(i_48553, NM(108), SITE(66065))}; invoke(t100253, NM(297), SITE(66066), t100254, uint32_t(2)); }); }); Value P14_48559 = ({ const Value t100255[] = {K_48552, get(T4_48554, NM(83), SITE(66067)), y_48558, m3_48557, get(T4_48554, NM(48), SITE(66068))}; call(G.pen_463, undefined, t100255, uint32_t(5)); });
(void)({ const double t100256 = 0.8; set(get(K_48552, NM(128), SITE(66069)), NM(162), Value(t100256), SITE(66070)); t100256; });
(void)({ const Value t100257 = P14_48559; ({ const Value t100258[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T4_48554, NM(1288), SITE(66071))}; invoke(t100257, NM(245), SITE(66072), t100258, uint32_t(2)); }); });
for (Walk t100259(listed({Value((-29.0)), Value(17.0)})); t100259.next();) { Value a2_48562 = t100259.now();
{
(void)({ const Value t100260 = P14_48559; ({ const Value t100261[] = {a2_48562, Value(0.0), Value(12.0), Value(4.0), ({ const Value t100262 = T4_48554; ({ const Value t100263[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t100262, NM(240), SITE(66073), t100263, uint32_t(1)); }); })}; invoke(t100260, NM(82), SITE(66074), t100261, uint32_t(5)); }); });
(void)({ const Value t100264 = P14_48559; ({ const Value t100265[] = {listed({listed({Value((num(a2_48562) - 0.6)), Value(4.0)}), listed({add(a2_48562, Value(2.6)), Value(8.4)}), listed({add(a2_48562, Value(9.4)), Value(8.4)}), listed({add(a2_48562, Value(12.6)), Value(4.0)})}), ({ const Value t100266 = T4_48554; ({ const Value t100267[] = {(less(get(K_48552, NM(332), SITE(66075)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t100266, NM(240), SITE(66076), t100267, uint32_t(1)); }); })}; invoke(t100264, NM(245), SITE(66077), t100265, uint32_t(2)); }); });
}
}
double H6_48560 = 34.0;
{ double e_48564 = 0.0;
for (; (e_48564 < 7.0); (e_48564 = (e_48564 + 1.0))) {
{
double b_48565 = ((e_48564 * H6_48560) / 7.0); double q2_48566 = (((e_48564 + 1.0) * H6_48560) / 7.0);
(void)({ const Value t100269 = P14_48559; ({ const Value t100270[] = {listed({listed({Value((-num(f7164(b_48565, H6_48560)))), Value(b_48565)}), listed({Value((-num(f7164(q2_48566, H6_48560)))), Value(q2_48566)}), listed({f7164(q2_48566, H6_48560), Value(q2_48566)}), listed({f7164(b_48565, H6_48560), Value(b_48565)})}), ({ const Value t100271 = T4_48554; ({ const Value t100272[] = {(truthy(double(i32(e_48564) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t100271, NM(240), SITE(66078), t100272, uint32_t(1)); }); }), Value(false)}; invoke(t100269, NM(245), SITE(66079), t100270, uint32_t(3)); }); });
}
} }
(void)({ const Value t100273 = P14_48559; ({ const Value t100274[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H6_48560)}), listed({Value(2.5), Value(H6_48560)}), listed({Value(4.2), Value(0.0)})})}), get(T4_48554, NM(48), SITE(66080)), Value(0.8)}; invoke(t100273, NM(246), SITE(66081), t100274, uint32_t(3)); }); });
(void)({ const Value t100275 = P14_48559; ({ const Value t100276[] = {Value((-3.4)), Value(H6_48560), Value(6.8), Value(0.8), ({ const Value t100277 = T4_48554; ({ const Value t100278[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t100277, NM(240), SITE(66082), t100278, uint32_t(1)); }); })}; invoke(t100275, NM(82), SITE(66083), t100276, uint32_t(5)); }); });
(void)({ const Value t100279 = P14_48559; ({ const Value t100280[] = {Value((-1.8)), Value((H6_48560 + 0.8)), Value(3.6), Value(3.2), ({ const Value t100281 = K_48552; ({ const Value t100282[] = {({ const Value t100283 = K_48552; ({ const Value t100284[] = {({ const Value t100285 = L3_48556; ({ const Value t100286[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t100285, NM(267), SITE(66084), t100286, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t100287 = L3_48556; ({ const Value t100288[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t100287, NM(101), SITE(66085), t100288, uint32_t(4)); }); })}; invoke(t100283, NM(234), SITE(66086), t100284, uint32_t(3)); }); })}; invoke(t100281, NM(233), SITE(66087), t100282, uint32_t(1)); }); })}; invoke(t100279, NM(82), SITE(66088), t100280, uint32_t(5)); }); });
(void)({ const Value t100289 = P14_48559; ({ const Value t100290[] = {listed({listed({Value((-2.1)), Value((H6_48560 + 4.0))}), listed({Value(0.0), Value((H6_48560 + 6.4))}), listed({Value(2.1), Value((H6_48560 + 4.0))})}), ({ const Value t100291 = T4_48554; ({ const Value t100292[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t100291, NM(240), SITE(66089), t100292, uint32_t(1)); }); })}; invoke(t100289, NM(245), SITE(66090), t100290, uint32_t(2)); }); });
if (less(get(L3_48556, NM(203), SITE(66091)), Value(0.01), 1)) {
{
double t_48567 = Jmod(num(get(K_48552, NM(123), SITE(66092))), 3.0); double on13_48568 = ((t_48567 < 1.0) ? 1.0 : 0.12); Value yy_48569 = ({ const Value t100293 = P14_48559; ({ const Value t100294[] = {Value((H6_48560 + 2.4))}; invoke(t100293, NM(241), SITE(66093), t100294, uint32_t(1)); }); }); Value g_48570 = ({ const Value t100295 = c2_48555; ({ const Value t100296[] = {get(T4_48554, NM(83), SITE(66094)), yy_48569, Value(0.0), get(T4_48554, NM(83), SITE(66095)), yy_48569, Value(30.0)}; invoke(t100295, NM(42), SITE(66096), t100296, uint32_t(6)); }); });
(void)({ const Value t100297 = g_48570; ({ const Value t100298[] = {Value(0.0), ({ const Value t100299 = K_48552; ({ const Value t100300[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t100301 = L3_48556; ({ const Value t100302[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t100301, NM(101), SITE(66097), t100302, uint32_t(4)); }); }))) * on13_48568))}; invoke(t100299, NM(233), SITE(66098), t100300, uint32_t(2)); }); })}; invoke(t100297, NM(43), SITE(66099), t100298, uint32_t(2)); }); });
(void)({ const Value t100303 = g_48570; ({ const Value t100304[] = {Value(1.0), ({ const Value t100305 = K_48552; ({ const Value t100306[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t100305, NM(233), SITE(66100), t100306, uint32_t(2)); }); })}; invoke(t100303, NM(43), SITE(66101), t100304, uint32_t(2)); }); });
(void)({ const Value t100307 = g_48570; set(c2_48555, NM(25), t100307, SITE(66102)); t100307; });
(void)({ const Value t100308 = c2_48555; ({ const Value t100309[] = {Value((num(get(T4_48554, NM(83), SITE(66103))) - 30.0)), Value((num(yy_48569) - 30.0)), Value(60.0), Value(60.0)}; invoke(t100308, NM(44), SITE(66104), t100309, uint32_t(4)); }); });
}
}
return undefined;
}
// kindAt 12486
Value w7221(const Call& c) { Globals& G = *now_; (void)c;     Value K_48870 = c[0]; Value z_48871 = c[1]; Value g_48872 = c[2]; Value G16_48873 = c[3]; 
Value type_48874 = get(({ const Value t101013 = get(K_48870, NM(119), SITE(66510)); ({ const Value t101014[] = {Value((num(add(g_48872, Value(0.5))) * num(G16_48873)))}; invoke(t101013, NM(87), SITE(66511), t101014, uint32_t(1)); }); }), NM(89), SITE(66512)); Value p_48875 = element(G.PLACES_502, type_48874);
return (truthy(({ const Value t101019 = p_48875; !truthy(t101019) ? t101019 : ({ const Value t101017 = element(p_48875, 0.0); ({ const Value t101018[] = {z_48871}; invoke(t101017, NM(277), SITE(66514), t101018, uint32_t(1)); }); }); })) ? ({ Value t101015 = get(K_48870, NM(119), SITE(66513)); Value t101016 = element(p_48875, 0.0); f211(t101015, type_48874, t101016, element(p_48875, 1.0), z_48871, g_48872, G16_48873); }) : null);
}
// wet 12793
Value w7253(const Call& c) { (void)c;     Value K_49012 = c[0]; 
return ({ const Value t101304 = get(({ Value t101302 = get(K_49012, NM(372), SITE(66719)); element(t101302, get(K_49012, NM(373), SITE(66720))); }), NM(421), SITE(66721)); truthy(t101304) ? t101304 : get(({ Value t101303 = get(K_49012, NM(372), SITE(66722)); element(t101303, get(K_49012, NM(375), SITE(66723))); }), NM(421), SITE(66724)); });
}
// alpvillage 13477
Value w7294(const Call& c) { (void)c;     Value K_49301 = c[0]; Value i_49302 = c[1]; Value T4_49303 = c[2]; 
const Value t102034 = T4_49303; needObject(t102034); Value m3_49304 = get(t102034, NM(235), SITE(67178)); Value r_49305 = get(t102034, NM(126), SITE(67179)); Value g_49306 = ({ const Value t102035 = K_49301; ({ const Value t102036[] = {Value(0.55), m3_49304}; invoke(t102035, NM(30), SITE(67180), t102036, uint32_t(2)); }); }); double mm_49307 = (num(m3_49304) * num(g_49306)); double n3_49308 = (8.0 + double(i32((num(({ const Value t102037[] = {Value(1.0)}; call(r_49305, undefined, t102037, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_49310 = Value(array());
{ double j_49312 = 0.0;
for (; (j_49312 < n3_49308); (j_49312 = (j_49312 + 1.0))) {
{
double a2_49313 = ({ double t102040 = ((j_49312 - (n3_49308 / 2.0)) * 12.5); (t102040 + (num(({ const Value t102039[] = {Value(2.0), Value(j_49312)}; call(r_49305, undefined, t102039, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_49313 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t102041 = l_49310; ({ const Value t102042[] = {listed({Value(a2_49313), Value(((num(({ const Value t102043[] = {Value(3.0), Value(j_49312)}; call(r_49305, undefined, t102043, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_49312)})}; invoke(t102041, NM(2), SITE(67181), t102042, uint32_t(1)); }); });
}
} }
(void)({ const Value t102044 = l_49310; ({ const Value t102045[] = {Value(function(w7296, "", 2, {}, 2))}; invoke(t102044, NM(67), SITE(67182), t102045, uint32_t(1)); }); });
(void)({ double t102046 = (num(get(T4_49303, NM(83), SITE(67183))) - (4.0 * mm_49307)); double t102047 = (f7295(0.0, T4_49303) - (3.0 * mm_49307)); f237(K_49301, Value(t102046), Value(t102047), Value((mm_49307 * 1.12)), made(SHAPE(1248), {get(i_49302, NM(106), SITE(67184)), get(T4_49303, NM(240), SITE(67185)), get(T4_49303, NM(48), SITE(67186))})); });
for (Walk t102048(l_49310); t102048.next();) { const Value t102049 = listOf(t102048.now()); Value a2_49316 = element(t102049, 0.0); Value up6_49317 = element(t102049, 1.0); Value j_49318 = element(t102049, 2.0);
(void)({ Value t102055 = ({ Value t102050 = get(T4_49303, NM(83), SITE(67187)); add(t102050, Value((num(a2_49316) * mm_49307))); }); double t102056 = (({ Value t102051 = get(T4_49303, NM(8), SITE(67188)); (num(t102051) - (num(up6_49317) * mm_49307)); }) + 1.5); double t102057 = (mm_49307 * (0.92 + (0.16 * num(({ const Value t102052[] = {Value(5.0), j_49318}; call(r_49305, undefined, t102052, uint32_t(2)); }))))); f231(K_49301, t102055, Value(t102056), Value(t102057), made(SHAPE(1249), {Value((8.0 + (6.0 * num(({ const Value t102053[] = {Value(4.0), j_49318}; call(r_49305, undefined, t102053, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t102054[] = {Value(6.0), j_49318}; call(r_49305, undefined, t102054, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_49302, NM(106), SITE(67189))) * 7.0)), j_49318), get(T4_49303, NM(240), SITE(67190)), get(T4_49303, NM(48), SITE(67191))})); });
}
return undefined;
}
// function 13484
Value w7296(const Call& c) { (void)c;     Value p_49314 = c[0]; Value q2_49315 = c[1]; 
return Value(({ Value t102058 = element(q2_49315, 1.0); (num(t102058) - num(element(p_49314, 1.0))); }));
}
// refuge 13516
Value w7300(const Call& c) { Globals& G = *now_; (void)c;     Value K_49334 = c[0]; Value i_49335 = c[1]; Value T4_49336 = c[2]; 
const Value t102117 = K_49334; needObject(t102117); Value c2_49337 = get(t102117, NM(128), SITE(67259)); const Value t102118 = T4_49336; needObject(t102118); Value m3_49338 = get(t102118, NM(235), SITE(67260)); Value X_49339 = get(t102118, NM(83), SITE(67261)); Value y_49340 = get(t102118, NM(8), SITE(67262)); Value mat5_49341 = get(t102118, NM(240), SITE(67263)); double w_49342 = 17.0;
(void)({ const Value t102119 = get(T4_49336, NM(48), SITE(67264)); set(c2_49337, NM(158), t102119, SITE(67265)); t102119; });
(void)({ const double t102120 = 0.8; set(c2_49337, NM(162), Value(t102120), SITE(67266)); t102120; });

(void)({ Value t102122 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_49342), Value(0.0)}), listed({Value((w_49342 + 4.0)), Value((-4.0))})}); f7301(t102122, ({ const Value t102121[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_49341, undefined, t102121, uint32_t(1)); }), c2_49337, X_49339, m3_49338, y_49340); });
(void)({ Value t102124 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_49342), Value(7.5)}), listed({Value(w_49342), Value(0.0)})}); f7301(t102124, ({ const Value t102123[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_49341, undefined, t102123, uint32_t(1)); }), c2_49337, X_49339, m3_49338, y_49340); });
(void)({ Value t102127 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_49342 - 2.0)), Value(11.5)}), listed({Value((w_49342 + 1.0)), Value(7.3)})}); f7301(t102127, (less(get(K_49334, NM(332), SITE(67267)), Value(0.3), 1) ? ({ const Value t102125[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49341, undefined, t102125, uint32_t(1)); }) : ({ const Value t102126[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_49341, undefined, t102126, uint32_t(1)); })), c2_49337, X_49339, m3_49338, y_49340); });
{ double f3_49349 = 0.0;
for (; (f3_49349 < 2.0); (f3_49349 = (f3_49349 + 1.0))) {
{ double e_49350 = 0.0;
for (; (e_49350 < 6.0); (e_49350 = (e_49350 + 1.0))) {
{
(void)({ const Value t102141 = ({ const Value t102130 = K_49334; ({ const Value t102131[] = {({ const Value t102132[] = {K_49334, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t102133 = get(K_49334, NM(171), SITE(67268)); ({ const Value t102134[] = {({ const Value t102135 = T4_49336; ({ const Value t102136[] = {Value(4.0), Value(({ double t102137 = (e_49350 * 2.0); (t102137 + f3_49349); }))}; invoke(t102135, NM(126), SITE(67269), t102136, uint32_t(2)); }); }), ({ const Value t102138 = T4_49336; ({ const Value t102139[] = {Value(14.0), Value(({ double t102140 = (e_49350 * 2.0); (t102140 + f3_49349); }))}; invoke(t102138, NM(126), SITE(67270), t102139, uint32_t(2)); }); })}; invoke(t102133, NM(269), SITE(67271), t102134, uint32_t(2)); }); }))))}; call(G.lamp_546, undefined, t102132, uint32_t(3)); })}; invoke(t102130, NM(233), SITE(67272), t102131, uint32_t(1)); }); }); set(c2_49337, NM(25), t102141, SITE(67273)); t102141; });
(void)({ const Value t102142 = c2_49337; ({ const Value t102143[] = {add(X_49339, Value(((1.4 + (e_49350 * 2.7)) * num(m3_49338)))), Value((num(y_49340) - ((2.6 + (f3_49349 * 3.2)) * num(m3_49338)))), Value(Jmax(1.0, (1.1 * num(m3_49338)))), Value(Jmax(1.0, (1.3 * num(m3_49338))))}; invoke(t102142, NM(44), SITE(67274), t102143, uint32_t(4)); }); });
if (less(m3_49338, Value(1.0), 1)) {
{
(void)({ const Value t102145 = ({ const Value t102144[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_49341, undefined, t102144, uint32_t(1)); }); set(c2_49337, NM(25), t102145, SITE(67275)); t102145; });
(void)({ const Value t102146 = c2_49337; ({ const Value t102147[] = {add(X_49339, Value(((0.9 + (e_49350 * 2.7)) * num(m3_49338)))), Value((num(y_49340) - ((2.6 + (f3_49349 * 3.2)) * num(m3_49338)))), Value((0.45 * num(m3_49338))), Value((1.3 * num(m3_49338)))}; invoke(t102146, NM(44), SITE(67276), t102147, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t102149 = ({ const Value t102148[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_49341, undefined, t102148, uint32_t(1)); }); set(c2_49337, NM(25), t102149, SITE(67277)); t102149; });
if (less(m3_49338, Value(0.7), 1)) {
(void)({ const Value t102150 = c2_49337; ({ const Value t102151[] = {add(X_49339, Value((7.9 * num(m3_49338)))), Value((num(y_49340) - (2.3 * num(m3_49338)))), Value((1.3 * num(m3_49338))), Value((2.3 * num(m3_49338)))}; invoke(t102150, NM(44), SITE(67278), t102151, uint32_t(4)); }); });
}
(void)({ Value t102152 = add(X_49339, Value(((w_49342 + 2.5) * num(m3_49338)))); f230(K_49334, t102152, y_49340, Value(Jmax(num(m3_49338), 0.8)), 8.0, get(i_49335, NM(106), SITE(67279))); });
return undefined;
}
// top2 13771
double f7330(Value a2_49549, double h4_49534, Value i_49525) { Globals& G = *now_; 
return ((h4_49534 + (7.0 * num(({ const Value t102756[] = {get(i_49525, NM(106), SITE(67702)), Value(3.0), Value((num(a2_49549) * 5.0))}; call(G.noise_225, undefined, t102756, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_49549)), 1.9)));
}
// calves 14103
Value w7347(const Call& c) { (void)c;     Value K_49650 = c[0]; Value q2_49651 = c[1]; 
(void)({ const Value t102952 = K_49650; ({ const Value t102953[] = {q2_49651, TX(6525), made(SHAPE(959), {Value(4.0)})}; invoke(t102952, NM(1446), SITE(67840), t102953, uint32_t(3)); }); });
return undefined;
}
// mower 14277
Value w7359(const Call& c) { Globals& G = *now_; (void)c;     Value K_49723 = c[0]; Value q2_49724 = c[1]; Value T4_49725 = c[2]; 
Value a2_49726 = ({ const Value t103197[] = {K_49723, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t103198 = T4_49725; ({ const Value t103199[] = {Value(1.0)}; invoke(t103198, NM(126), SITE(68039), t103199, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t103197, uint32_t(5)); }); Value X_49727 = ({ Value t103200 = get(q2_49724, NM(77), SITE(68040)); add(t103200, get(a2_49726, NM(7), SITE(68041))); }); const Value t103203 = listOf(({ const Value t103201 = T4_49725; ({ const Value t103202[] = {add(X_49727, Value((num(get(a2_49726, NM(114), SITE(68042))) * 1.6)))}; invoke(t103201, NM(53), SITE(68043), t103202, uint32_t(1)); }); })); Value x_49728 = element(t103203, 0.0); Value y_49729 = element(t103203, 1.0); const Value t103204 = K_49723; needObject(t103204); Value c2_49730 = get(t103204, NM(128), SITE(68044)); const Value t103205 = T4_49725; needObject(t103205); Value m3_49731 = get(t103205, NM(235), SITE(68045));
if (less(({ const Value t103206 = T4_49725; ({ const Value t103207[] = {Value(2.0)}; invoke(t103206, NM(126), SITE(68046), t103207, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t103208 = K_49723; ({ const Value t103209[] = {X_49727, get(q2_49724, NM(108), SITE(68047)), ({ Obj* t103210 = object(6); copyInto(t103210, ({ const Value t103211 = K_49723; ({ const Value t103212[] = {get(q2_49724, NM(110), SITE(68048))}; invoke(t103211, NM(353), SITE(68049), t103212, uint32_t(1)); }); })); t103210->put(NM(113), TX(625)); t103210->put(NM(57), TX(934)); t103210->put(NM(143), Value(2.0)); t103210->put(NM(144), TX(6536)); t103210->put(NM(114), get(a2_49726, NM(114), SITE(68050))); Value{t103210}; })}; invoke(t103208, NM(125), SITE(68051), t103209, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t103213 = K_49723; ({ const Value t103214[] = {X_49727, get(q2_49724, NM(108), SITE(68052)), ({ Obj* t103215 = object(4); copyInto(t103215, ({ const Value t103216 = K_49723; ({ const Value t103217[] = {get(q2_49724, NM(110), SITE(68053))}; invoke(t103216, NM(353), SITE(68054), t103217, uint32_t(1)); }); })); t103215->put(NM(111), Value(((num(get(a2_49726, NM(80), SITE(68055))) / 0.72) * M_PI))); t103215->put(NM(114), get(a2_49726, NM(114), SITE(68056))); t103215->put(NM(143), Value(1.0)); Value{t103215}; })}; invoke(t103213, NM(125), SITE(68057), t103214, uint32_t(3)); }); });
(void)({ const Value t103220 = ({ const Value t103218 = T4_49725; ({ const Value t103219[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t103218, NM(161), SITE(68058), t103219, uint32_t(1)); }); }); set(c2_49730, NM(25), t103220, SITE(68059)); t103220; });
(void)({ const Value t103221 = get(T4_49725, NM(239), SITE(68060)); set(c2_49730, NM(158), t103221, SITE(68061)); t103221; });
(void)({ const double t103222 = 0.8; set(c2_49730, NM(162), Value(t103222), SITE(68062)); t103222; });
(void)({ const Value t103223 = c2_49730; invoke(t103223, NM(159), SITE(68063), nullptr, uint32_t(0)); });
(void)({ const Value t103224 = c2_49730; ({ const Value t103225[] = {Value((num(x_49728) - (0.4 * num(m3_49731)))), Value((num(y_49729) - (0.75 * num(m3_49731)))), Value((0.8 * num(m3_49731))), Value((0.45 * num(m3_49731)))}; invoke(t103224, NM(214), SITE(68064), t103225, uint32_t(4)); }); });
(void)({ const Value t103226 = c2_49730; invoke(t103226, NM(161), SITE(68065), nullptr, uint32_t(0)); });
(void)({ const Value t103227 = c2_49730; invoke(t103227, NM(163), SITE(68066), nullptr, uint32_t(0)); });
(void)({ const Value t103228 = c2_49730; invoke(t103228, NM(159), SITE(68067), nullptr, uint32_t(0)); });
(void)({ const Value t103229 = c2_49730; ({ const Value t103230[] = {x_49728, Value((num(y_49729) - (0.28 * num(m3_49731)))), Value((0.28 * num(m3_49731))), Value(0.0), Value(G.TAU11_537)}; invoke(t103229, NM(175), SITE(68068), t103230, uint32_t(5)); }); });
(void)({ const Value t103231 = TX(6537); set(c2_49730, NM(25), t103231, SITE(68069)); t103231; });
(void)({ const Value t103232 = c2_49730; invoke(t103232, NM(161), SITE(68070), nullptr, uint32_t(0)); });
(void)({ const Value t103233 = c2_49730; invoke(t103233, NM(163), SITE(68071), nullptr, uint32_t(0)); });
(void)({ const Value t103234 = c2_49730; invoke(t103234, NM(159), SITE(68072), nullptr, uint32_t(0)); });
(void)({ const Value t103235 = c2_49730; ({ const Value t103236[] = {Value((num(x_49728) - ((num(get(a2_49726, NM(114), SITE(68073))) * 0.4) * num(m3_49731)))), Value((num(y_49729) - (0.6 * num(m3_49731))))}; invoke(t103235, NM(166), SITE(68074), t103236, uint32_t(2)); }); });
(void)({ const Value t103237 = c2_49730; ({ const Value t103238[] = {Value((num(x_49728) - ((num(get(a2_49726, NM(114), SITE(68075))) * 1.25) * num(m3_49731)))), Value((num(y_49729) - (1.0 * num(m3_49731))))}; invoke(t103237, NM(165), SITE(68076), t103238, uint32_t(2)); }); });
(void)({ const Value t103239 = c2_49730; ({ const Value t103240[] = {add(x_49728, Value(((num(get(a2_49726, NM(114), SITE(68077))) * 0.4) * num(m3_49731)))), Value((num(y_49729) - (0.1 * num(m3_49731))))}; invoke(t103239, NM(166), SITE(68078), t103240, uint32_t(2)); }); });
(void)({ const Value t103241 = c2_49730; ({ const Value t103242[] = {add(x_49728, Value(((num(get(a2_49726, NM(114), SITE(68079))) * 1.1) * num(m3_49731)))), Value((num(y_49729) - (0.1 * num(m3_49731))))}; invoke(t103241, NM(165), SITE(68080), t103242, uint32_t(2)); }); });
(void)({ const Value t103243 = c2_49730; invoke(t103243, NM(163), SITE(68081), nullptr, uint32_t(0)); });
return undefined;
}
// storehouses 15371
Value w7413(const Call& c) { Globals& G = *now_; (void)c;     Value K_50189 = c[0]; Value i_50190 = c[1]; Value T4_50191 = c[2]; 
Value R3_50192 = ({ const Value t104761[] = {K_50189}; call(G.river2_569, undefined, t104761, uint32_t(1)); }); Value y_50193 = (truthy(R3_50192) ? ({ const Value t104762 = K_50189; ({ const Value t104763[] = {get(R3_50192, NM(422), SITE(69185)), get(i_50190, NM(108), SITE(69186))}; invoke(t104762, NM(297), SITE(69187), t104763, uint32_t(2)); }); }) : get(T4_50191, NM(8), SITE(69188))); double n3_50194 = 7.0;
{ double e_50195 = 0.0;
for (; (e_50195 < n3_50194); (e_50195 = (e_50195 + 1.0))) {
{
double w_50196 = 23.0; Value P14_50197 = ({ Value t104766 = ({ Obj* t104765 = object(2); copyInto(t104765, T4_50191); t104765->put(NM(8), y_50193); Value{t104765}; }); f126(K_50189, t104766, made(SHAPE(927), {Value(((e_50195 - (n3_50194 / 2.0)) * w_50196))})); }); Value s2_50198 = ({ Value t104767 = get(i_50190, NM(106), SITE(69189)); add(t104767, Value((e_50195 * 5.0))); }); double h4_50199 = (23.0 + (5.0 * num(({ const Value t104768 = T4_50191; ({ const Value t104769[] = {Value(2.0), Value(e_50195)}; invoke(t104768, NM(126), SITE(69190), t104769, uint32_t(2)); }); })))); Value wall4_50200 = ({ Value t104772 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t104772, double(i32((num(({ const Value t104770 = T4_50191; ({ const Value t104771[] = {Value(3.0), Value(e_50195)}; invoke(t104770, NM(126), SITE(69191), t104771, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t104773 = P14_50197; ({ const Value t104774[] = {Value(0.0), Value((-1.0)), Value(w_50196), Value(h4_50199), wall4_50200}; invoke(t104773, NM(82), SITE(69192), t104774, uint32_t(5)); }); });
(void)({ const Value t104775 = P14_50197; ({ const Value t104776[] = {Value(0.0), Value((-1.0)), Value(w_50196), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t104775, NM(82), SITE(69193), t104776, uint32_t(6)); }); });
(void)({ const Value t104777 = P14_50197; ({ const Value t104778[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_50198, made(SHAPE(1269), {Value(0.92), Value(0.75)})}; invoke(t104777, NM(254), SITE(69194), t104778, uint32_t(10)); }); });
bool gab_50201 = less(({ const Value t104779 = T4_50191; ({ const Value t104780[] = {Value(4.0), Value(e_50195)}; invoke(t104779, NM(126), SITE(69195), t104780, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_50201) {
(void)({ const Value t104781 = P14_50197; ({ const Value t104782[] = {listed({listed({Value((w_50196 * 0.3)), Value((h4_50199 - 1.0))}), listed({Value((w_50196 * 0.3)), Value((h4_50199 + 3.0))}), listed({Value((w_50196 * 0.37)), Value((h4_50199 + 3.0))}), listed({Value((w_50196 * 0.37)), Value((h4_50199 + 6.0))}), listed({Value((w_50196 * 0.44)), Value((h4_50199 + 6.0))}), listed({Value((w_50196 * 0.5)), Value((h4_50199 + 9.6))}), listed({Value((w_50196 * 0.56)), Value((h4_50199 + 6.0))}), listed({Value((w_50196 * 0.63)), Value((h4_50199 + 6.0))}), listed({Value((w_50196 * 0.63)), Value((h4_50199 + 3.0))}), listed({Value((w_50196 * 0.7)), Value((h4_50199 + 3.0))}), listed({Value((w_50196 * 0.7)), Value((h4_50199 - 1.0))})}), wall4_50200}; invoke(t104781, NM(245), SITE(69196), t104782, uint32_t(2)); }); });
}
(void)({ const Value t104783 = P14_50197; ({ const Value t104784[] = {({ Arr* t104785 = array(4); t104785->push(listed({Value((-0.2)), Value((h4_50199 - 1.0))})); t104785->push(listed({Value(2.4), Value((h4_50199 + 4.4))})); t104785->push(listed({Value((gab_50201 ? (w_50196 * 0.3) : (w_50196 - 2.4))), Value((h4_50199 + 4.4))})); spread(t104785, (gab_50201 ? listed({listed({Value((w_50196 * 0.3)), Value((h4_50199 - 1.0))})}) : listed({listed({Value((w_50196 + 0.2)), Value((h4_50199 - 1.0))})}))); Value{t104785}; }), ({ const Value t104786 = P14_50197; ({ const Value t104787[] = {G.COPPER2_575}; invoke(t104786, NM(249), SITE(69197), t104787, uint32_t(1)); }); })}; invoke(t104783, NM(245), SITE(69198), t104784, uint32_t(2)); }); });
if (gab_50201) {
(void)({ const Value t104788 = P14_50197; ({ const Value t104789[] = {listed({listed({Value((w_50196 * 0.7)), Value((h4_50199 - 1.0))}), listed({Value((w_50196 * 0.7)), Value((h4_50199 + 4.4))}), listed({Value((w_50196 - 2.4)), Value((h4_50199 + 4.4))}), listed({Value((w_50196 + 0.2)), Value((h4_50199 - 1.0))})}), ({ const Value t104790 = P14_50197; ({ const Value t104791[] = {G.COPPER2_575}; invoke(t104790, NM(249), SITE(69199), t104791, uint32_t(1)); }); })}; invoke(t104788, NM(245), SITE(69200), t104789, uint32_t(2)); }); });
}
if ((Jmod(e_50195, 3.0) == 1.0)) {
{
(void)({ const Value t104792 = P14_50197; ({ const Value t104793[] = {Value((w_50196 - 3.4)), Value(0.0), Value(5.4), Value((h4_50199 + 8.0)), wall4_50200}; invoke(t104792, NM(82), SITE(69201), t104793, uint32_t(5)); }); });
(void)({ const Value t104794 = P14_50197; ({ const Value t104795[] = {listed({listed({Value((w_50196 - 4.0)), Value((h4_50199 + 8.0))}), listed({Value((w_50196 - 0.7)), Value((h4_50199 + 17.0))}), listed({Value((w_50196 + 2.6)), Value((h4_50199 + 8.0))})}), G.COPPER2_575}; invoke(t104794, NM(245), SITE(69202), t104795, uint32_t(2)); }); });
}
}
if (less(get(T4_50191, NM(235), SITE(69203)), Value(0.9), 1)) {
{
Value l_50202 = Value(array());
{ double q2_50203 = 0.0;
for (; (q2_50203 < 5.0); (q2_50203 = (q2_50203 + 1.0))) {
(void)({ const Value t104797 = l_50202; ({ const Value t104798[] = {listed({listed({Value(((w_50196 * 0.5) - 1.4)), Value((3.5 + (q2_50203 * 4.2)))}), listed({Value(((w_50196 * 0.5) + 1.4)), Value((3.5 + (q2_50203 * 4.2)))})})}; invoke(t104797, NM(2), SITE(69204), t104798, uint32_t(1)); }); });
} }
(void)({ const Value t104799 = P14_50197; ({ const Value t104800[] = {l_50202, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t104799, NM(246), SITE(69205), t104800, uint32_t(3)); }); });
}
}
(void)({ const Value t104801 = P14_50197; ({ const Value t104802[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_50199)}), listed({Value(w_50196), Value(h4_50199)}), listed({Value(w_50196), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t104801, NM(252), SITE(69206), t104802, uint32_t(3)); }); });
}
} }
(void)({ const Value t104803[] = {K_50189, f126(K_50189, ({ Obj* t104804 = object(2); copyInto(t104804, T4_50191); t104804->put(NM(8), y_50193); Value{t104804}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_403, undefined, t104803, uint32_t(5)); });
return undefined;
}
// out 17767
Value w7587(const Call& c) { (void)c;     Value K_51276 = c[0]; 
return Value((less(get(get(K_51276, NM(171), SITE(70952)), NM(352), SITE(70953)), Value((-4.0)), 1) && less(get(get(K_51276, NM(120), SITE(70954)), NM(103), SITE(70955)), Value(0.3), 0)));
}
// whitegate 17991
Value w7613(const Call& c) { Globals& G = *now_; (void)c;     Value K_51427 = c[0]; Value q2_51428 = c[1]; Value T4_51429 = c[2]; 
Value P14_51430 = f126(K_51427, T4_51429, undefined); Value w_51431 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_51432 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t108029(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t108029.next();) { Value a2_51433 = t108029.now();
(void)({ const Value t108030 = P14_51430; ({ const Value t108031[] = {Value((num(a2_51433) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_51433, Value(2.4)) || equal(a2_51433, Value((-2.6)))) ? 4.0 : 3.4)), w_51431}; invoke(t108030, NM(82), SITE(71177), t108031, uint32_t(5)); }); });
}
(void)({ const Value t108032 = P14_51430; ({ const Value t108033[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_51431}; invoke(t108032, NM(245), SITE(71178), t108033, uint32_t(2)); }); });
(void)({ const Value t108034 = P14_51430; ({ const Value t108035[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_51432}; invoke(t108034, NM(82), SITE(71179), t108035, uint32_t(5)); }); });
(void)({ const Value t108036 = P14_51430; ({ const Value t108037[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_51432}; invoke(t108036, NM(82), SITE(71180), t108037, uint32_t(5)); }); });
(void)({ const Value t108038 = P14_51430; ({ const Value t108039[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_51431, Value(1.2)}; invoke(t108038, NM(246), SITE(71181), t108039, uint32_t(3)); }); });
(void)({ const Value t108040 = P14_51430; ({ const Value t108041[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t108040, NM(231), SITE(71182), t108041, uint32_t(4)); }); });
if (less(get(K_51427, NM(276), SITE(71183)), Value(0.4), 0)) {
(void)({ const Value t108042[] = {P14_51430, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_647, undefined, t108042, uint32_t(7)); });
(void)({ const Value t108043[] = {P14_51430, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_647, undefined, t108043, uint32_t(7)); });
}
return undefined;
}
// rest 21574
Value w7812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_52274 = c[0]; Value t_52275 = c[1]; 
Value T4_52276 = get(self, NM(830), SITE(72930)); Value S37_52277 = get(self, NM(2711), SITE(72931)); Value M7_52278 = get(self, NM(611), SITE(72932)); Value here3_52280 = ({ const Value t110266[] = {get(T4_52276, NM(183), SITE(72933))}; construct(global(NM(454), SITE(72934)), t110266, uint32_t(1)); }); Value drop3_52281 = Value(function(w7814, "drop3", 1, {M7_52278, t_52275, self}, 2));
for (Walk t110267(({ const Value t110268 = M7_52278; invoke(t110268, NM(442), SITE(72935), nullptr, uint32_t(0)); })); t110267.next();) { Value o_52285 = t110267.now();
if (truthy(({ const Value t110275 = ({ const Value t110274 = ({ const bool t110271 = !truthy(({ const Value t110269 = here3_52280; ({ const Value t110270[] = {o_52285}; invoke(t110269, NM(57), SITE(72936), t110270, uint32_t(1)); }); })); t110271 ? Value(t110271) : get(o_52285, NM(523), SITE(72937)); }); truthy(t110274) ? t110274 : ({ const Value t110272 = S37_52277; ({ const Value t110273[] = {o_52285}; invoke(t110272, NM(57), SITE(72938), t110273, uint32_t(1)); }); }); }); truthy(t110275) ? t110275 : Value((f7813(o_52285, T4_52276) > 470.0)); }))) {
(void)({ const Value t110276[] = {o_52285}; call(drop3_52281, undefined, t110276, uint32_t(1)); });
}
}
Value wait_52282 = ({ const Value t110279 = ({ const Value t110277 = get(T4_52276, NM(183), SITE(72939)); ({ const Value t110278[] = {Value(function(w7815, "", 1, {S37_52277, M7_52278, T4_52276}, 2))}; invoke(t110277, NM(52), SITE(72940), t110278, uint32_t(1)); }); }); ({ const Value t110280[] = {Value(function(w7816, "", 2, {T4_52276}, 2))}; invoke(t110279, NM(67), SITE(72941), t110280, uint32_t(1)); }); });
(void)({ const Value t110283 = ({ const Value t110281 = get(self, NM(12), SITE(72942)); ({ const Value t110282[] = {Value(function(w7817, "", 1, {out10_52274, t_52275, self}, 2))}; invoke(t110281, NM(52), SITE(72943), t110282, uint32_t(1)); }); }); set(self, NM(12), t110283, SITE(72944)); t110283; });
for (Walk t110284(wait_52282); t110284.next();) { Value o_52290 = t110284.now();
{
if (!truthy(lengthOf(get(self, NM(470), SITE(72945)), SITE(72946)))) {
{
Value far7_52291 = null;
for (Walk t110285(({ const Value t110286 = M7_52278; invoke(t110286, NM(442), SITE(72947), nullptr, uint32_t(0)); })); t110285.next();) { Value q2_52292 = t110285.now();
if ((!truthy(far7_52291) || ({ double t110287 = f7813(q2_52292, T4_52276); (t110287 > f7813(far7_52291, T4_52276)); }))) {
(void)(far7_52291 = q2_52292);
}
}
if (truthy(({ const Value t110289 = far7_52291; !truthy(t110289) ? t110289 : Value(({ double t110288 = f7813(far7_52291, T4_52276); (t110288 > (f7813(o_52290, T4_52276) + 40.0)); })); }))) {
(void)({ const Value t110290[] = {far7_52291}; call(drop3_52281, undefined, t110290, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t110291 = M7_52278; ({ const Value t110292[] = {o_52290, ({ const Value t110293 = get(self, NM(470), SITE(72948)); invoke(t110293, NM(242), SITE(72949), nullptr, uint32_t(0)); })}; invoke(t110291, NM(179), SITE(72950), t110292, uint32_t(2)); }); });
}
}
for (Walk t110294(M7_52278); t110294.next();) { const Value t110295 = listOf(t110294.now()); Value o_52293 = element(t110295, 0.0); Value id_52294 = element(t110295, 1.0);
{
double full_52295 = ({ Value t110296 = get(o_52293, NM(594), SITE(72951)); (num(t110296) / Jmax(5.0, num(get(o_52293, NM(167), SITE(72952))))); }); Value pull2_52296 = ({ Value t110299 = ({ const Value t110297 = get(o_52293, NM(95), SITE(72953)); truthy(t110297) ? t110297 : Value(0.0); }); add(t110299, Value((full_52295 * Jpow(({ Value t110298 = get(o_52293, NM(167), SITE(72954)); (num(t110298) / num(get(o_52293, NM(13), SITE(72955)))); }), 3.0)))); });
(void)({ const Value t110300 = out10_52274; ({ const Value t110301[] = {made(SHAPE(1324), {id_52294, ({ const Value t110302[] = {o_52293}; call(G.rush_746, undefined, t110302, uint32_t(1)); }), Value(({ Value t110303 = get(o_52293, NM(77), SITE(72956)); (num(t110303) - num(get(T4_52276, NM(77), SITE(72957)))); })), ({ const Value t110304 = get(T4_52276, NM(1333), SITE(72958)); ({ const Value t110305[] = {o_52293}; invoke(t110304, NM(84), SITE(72959), t110305, uint32_t(1)); }); }), Value(({ Value t110306 = get(o_52293, NM(167), SITE(72960)); (num(t110306) * num(get(o_52293, NM(114), SITE(72961)))); })), ({ const Value t110307[] = {Value((num(pull2_52296) / full_52295)), Value(0.04), Value(1.0)}; call(G.clamp4_220, undefined, t110307, uint32_t(3)); })})}; invoke(t110300, NM(2), SITE(72962), t110301, uint32_t(1)); }); });
}
}
return undefined;
}
// reach7 21575
double f7813(Value o_52283, Value T4_52276) { 
return std::fabs(({ Value t110308 = get(o_52283, NM(77), SITE(72963)); (num(t110308) - num(get(T4_52276, NM(77), SITE(72964)))); }));
}
// near13 21855
double f7842(Value o_52447, Value M7_52420) { 
return (num(({ Value t110722 = get(o_52447, NM(58), SITE(73427)); add(t110722, get(M7_52420, NM(58), SITE(73428))); })) / 2.0);
}
// m3 22537
Value w7908(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_52798 = c.fn->held_()[0]; const Value o_52788 = c.fn->held_()[1]; const Value h4_52800 = c.fn->held_()[2];  Value k_52807 = c[0]; 
return made(SHAPE(1343), {Value(({ double t111477 = (num(get(r_52798, NM(108), SITE(74178))) - num(k_52807)); Jmin(t111477, (num(({ const Value t111475 = self; ({ const Value t111476[] = {o_52788}; invoke(t111475, NM(108), SITE(74179), t111476, uint32_t(1)); }); })) - num(h4_52800))); })), Value(({ Value t111480 = add(get(r_52798, NM(108), SITE(74180)), k_52807); Jmax(num(t111480), num(add(({ const Value t111478 = self; ({ const Value t111479[] = {o_52788}; invoke(t111478, NM(108), SITE(74181), t111479, uint32_t(1)); }); }), h4_52800))); }))});
}
// when 22720
Value w7926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52861 = c[0]; 
Value T4_52862 = get(self, NM(830), SITE(74365)); double d_52863 = ({ Value t111657 = get(o_52861, NM(77), SITE(74366)); (num(t111657) - num(get(T4_52862, NM(77), SITE(74367)))); }); double u_52864 = ({ Value t111659 = get(T4_52862, NM(167), SITE(74368)); (num(t111659) - ({ Value t111658 = get(o_52861, NM(167), SITE(74369)); (num(t111658) * num(get(o_52861, NM(114), SITE(74370)))); })); }); double L3_52865 = (num(({ Value t111660 = get(o_52861, NM(58), SITE(74371)); add(t111660, get(T4_52862, NM(58), SITE(74372))); })) / 2.0);
if ((std::fabs(d_52863) < L3_52865)) {
return listed({Value(0.0), Value(((u_52864 > 0.1) ? ((d_52863 + L3_52865) / u_52864) : 9.0))});
}
if (((d_52863 < 0.0) || (u_52864 < 0.1))) {
return null;
}
return listed({Value(((d_52863 - L3_52865) / u_52864)), Value(((d_52863 + L3_52865) / u_52864))});
}
// nerve 22870
Value w7939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52963 = c[0]; 
return ({ const Value t111899 = o_52963; Value t111898 = get(t111899, NM(2771), SITE(74608)); if (t111898.none()) { t111898 = Value((0.04 + (0.34 * num(({ const Value t111900 = get(self, NM(830), SITE(74610)); invoke(t111900, NM(1269), SITE(74611), nullptr, uint32_t(0)); }))))); set(t111899, NM(2771), t111898, SITE(74609)); } t111898; });
}
// P4 24440
Value w8025(const Call& c) { (void)c;     Value t_53647 = c[0]; 
return ({ const Value t114428[] = {t_53647}; construct(global(NM(369), SITE(77594)), t114428, uint32_t(1)); });
}
// sneeze 24854
Value w8054(const Call& c) { Globals& G = *now_; (void)c;     Value t_53721 = c[0]; 
Value a2_53722 = ({ const Value t114532[] = {t_53721, Value(0.1), Value(0.9)}; call(G.ease2_854, undefined, t114532, uint32_t(3)); }); double j_53723 = ({ Value t114535 = ({ const Value t114533[] = {t_53721, Value(1.0), Value(1.12)}; call(G.ease2_854, undefined, t114533, uint32_t(3)); }); (num(t114535) * (1.0 - num(({ const Value t114534[] = {t_53721, Value(1.3), Value(1.9)}; call(G.ease2_854, undefined, t114534, uint32_t(3)); })))); });
return made(SHAPE(1364), {Value(((((-0.12) * num(a2_53722)) * (1.0 - j_53723)) + (0.5 * j_53723))), ({ const Value t114536[] = {G.D2_857, listed({Value(0.13), Value(0.1)}), a2_53722}; call(G.mid2_856, undefined, t114536, uint32_t(3)); }), G.E_858, Value(((((-0.35) * num(a2_53722)) * (1.0 - j_53723)) + (0.5 * j_53723)))});
}
// juggle 25002
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value t_53820 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t114699[] = {Value((num(t_53820) * 9.0))}; call(G.sin2_844, undefined, t114699, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t114700[] = {Value((num(t_53820) * 9.0))}; call(G.sin2_844, undefined, t114700, uint32_t(1)); })))))}), Value((-0.3))});
}
// trundle 25036
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value t_53845 = c[0]; 
return made(SHAPE(1372), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t114741[] = {Value((num(t_53845) * 6.0))}; call(G.sin2_844, undefined, t114741, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// function 27967
Value w8195(const Call& c) { (void)c;   const Value x_54032 = c.fn->held_()[0]; const Value k_54031 = c.fn->held_()[1]; const Value y_54033 = c.fn->held_()[2];  Value p_54034 = c[0]; 
return listed({add(x_54032, Value(((num(element(p_54034, 0.0)) - num(x_54032)) * num(k_54031)))), (less(element(p_54034, 1.0), Value(0.01), 0) ? element(p_54034, 1.0) : add(y_54033, Value(((num(element(p_54034, 1.0)) - num(y_54033)) * num(k_54031)))))});
}
// signOff 29057
Value w8229(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54144 = c[0]; Value side7_54145 = c[1]; Value rail3_54146 = c[2]; 
return (truthy(rail3_54146) ? add(({ const Value t115232[] = {q2_54144, side7_54145}; call(G.railOff_981, undefined, t115232, uint32_t(2)); }), Value(0.5)) : add(({ const Value t115233[] = {q2_54144, side7_54145}; call(G.postOff_982, undefined, t115233, uint32_t(2)); }), Value(0.2)));
}
// on 29162
Value w8245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_54216 = c[0]; Value side7_54217 = c[1]; 
double m3_54218 = ({ double t115354 = G.CELL5_972; (t115354 / G.STEP3_973); }); double n3_54219 = std::floor((num(i_54216) / m3_54218));
return ({ Value t115357 = ({ const Value t115355 = self; ({ const Value t115356[] = {Value(n3_54219), side7_54217}; invoke(t115355, NM(1601), SITE(77998), t115356, uint32_t(2)); }); }); element(t115357, (num(i_54216) - (n3_54219 * m3_54218))); });
}
// spot 29618
Value w8318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_54466 = c[0]; 
Value p_54467 = get(self, NM(221), SITE(78409)); Value l_54468 = ({ const Value t115896 = ({ const Value t115894 = get(p_54467, NM(865), SITE(78410)); ({ const Value t115895[] = {Value(function(w8319, "", 1, {}, 2))}; invoke(t115894, NM(52), SITE(78411), t115895, uint32_t(1)); }); }); ({ const Value t115897[] = {Value(function(w8320, "", 1, {}, 2))}; invoke(t115896, NM(16), SITE(78412), t115897, uint32_t(1)); }); });
if (truthy(get(p_54467, NM(425), SITE(78413)))) {
{ Value x_54472 = add(element(get(p_54467, NM(425), SITE(78414)), 0.0), Value(0.3));
for (; ({ Value t115899 = x_54472; less(t115899, element(get(p_54467, NM(425), SITE(78415)), 1.0), 0); }); (void)(x_54472 = add(x_54472, Value(0.9)))) {
(void)({ const Value t115900 = l_54468; ({ const Value t115901[] = {made(SHAPE(185), {x_54472, get(G.IN_1049, NM(359), SITE(78416)), TX(150)}), made(SHAPE(185), {x_54472, get(G.IN_1049, NM(533), SITE(78417)), TX(150)})}; invoke(t115900, NM(2), SITE(78418), t115901, uint32_t(2)); }); });
} }
}
Value f3_54469 = ({ const Value t115902 = l_54468; ({ const Value t115903[] = {Value(function(w8321, "", 1, {self}, 2))}; invoke(t115902, NM(52), SITE(78419), t115903, uint32_t(1)); }); });
return ({ const Value t115904 = S37_54466; ({ const Value t115905[] = {(truthy(lengthOf(f3_54469, SITE(78420))) ? f3_54469 : l_54468)}; invoke(t115904, NM(919), SITE(78421), t115905, uint32_t(1)); }); });
}
// hx3 30097
Value w8338(const Call& c) { (void)c;     Value s2_54532 = c[0]; 
return ({ const Value t116271 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t116272[] = {Value(function(w8339, "", 1, {s2_54532}, 2))}; invoke(t116271, NM(16), SITE(78723), t116272, uint32_t(1)); }); });
}
// shop 30416
Value w8354(const Call& c) { Globals& G = *now_; (void)c;     Value K_54596 = c[0]; Value i_54597 = c[1]; Value B12_54598 = c[2]; Value T4_54599 = c[3]; 
(void)({ const Value t116467 = B12_54598; ({ const Value t116468[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t116469 = T4_54599; ({ const Value t116470[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t116469, NM(633), SITE(78827), t116470, uint32_t(1)); }); })}; invoke(t116467, NM(214), SITE(78828), t116468, uint32_t(5)); }); });
(void)({ const Value t116471 = B12_54598; ({ const Value t116472[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t116473 = T4_54599; ({ const Value t116474[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t116473, NM(633), SITE(78829), t116474, uint32_t(1)); }); })}; invoke(t116471, NM(278), SITE(78830), t116472, uint32_t(2)); }); });
(void)({ const Value t116475 = T4_54599; ({ const Value t116476[] = {B12_54598}; invoke(t116475, NM(419), SITE(78831), t116476, uint32_t(1)); }); });
(void)({ const Value t116477 = B12_54598; ({ const Value t116478[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t116479 = T4_54599; ({ const Value t116480[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t116479, NM(633), SITE(78832), t116480, uint32_t(1)); }); })}; invoke(t116477, NM(214), SITE(78833), t116478, uint32_t(5)); }); });
(void)({ const Value t116481 = B12_54598; ({ const Value t116482[] = {TX(6719), Value(3.15), Value(3.5), Value(0.6), ({ const Value t116483 = K_54596; ({ const Value t116484[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t116483, NM(233), SITE(78834), t116484, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t116481, NM(37), SITE(78835), t116482, uint32_t(7)); }); });
(void)({ const Value t116485[] = {B12_54598, T4_54599, listed({listed({TX(4817), Value((-7.0))}), listed({TX(6716), Value((-4.9))}), listed({TX(930), Value(4.02)}), listed({TX(641), Value(8.1)})})}; call(G.front_1061, undefined, t116485, uint32_t(3)); });
return undefined;
}
// function 36162
Value w8554(const Call& c) { (void)c;     Value q2_55243 = c[0]; 
return Value(({ const bool t119815 = true; set(q2_55243, NM(928), Value(t119815), SITE(81492)); t119815; }));
}
// function 36302
static Sleeper g8570(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55280 = c[0]; 
Value s2_55281 = ({ const Value t120096 = S37_55280; ({ const Value t120097[] = {TX(12), TX(9)}; invoke(t120096, NM(919), SITE(81690), t120097, uint32_t(2)); }); }); Value a2_55282 = ({ const Value t120098 = S37_55280; ({ const Value t120099[] = {({ const Value t120100 = S37_55280; ({ const Value t120101[] = {TX(912), TX(886), TX(672)}; invoke(t120100, NM(919), SITE(81691), t120101, uint32_t(3)); }); }), s2_55281}; invoke(t120098, NM(920), SITE(81692), t120099, uint32_t(2)); }); });
(void)({ const Value t120102 = TX(151); set(a2_55282, NM(57), t120102, SITE(81693)); t120102; });
(void)({ const Value t120105 = ({ const Value t120103 = S37_55280; ({ const Value t120104[] = {TX(857), TX(74), TX(6744)}; invoke(t120103, NM(919), SITE(81694), t120104, uint32_t(3)); }); }); set(a2_55282, NM(149), t120105, SITE(81695)); t120105; });
(void)(co_await Each{({ const Value t120106 = a2_55282; ({ const Value t120107[] = {get(S37_55280, NM(7), SITE(81696)), get(S37_55280, NM(108), SITE(81697))}; invoke(t120106, NM(918), SITE(81698), t120107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120108 = a2_55282; ({ const Value t120109[] = {TX(59), Value(6.0), made(SHAPE(104), {TX(59)})}; invoke(t120108, NM(922), SITE(81699), t120109, uint32_t(3)); }); })});
if (truthy(({ const Value t120110 = S37_55280; ({ const Value t120111[] = {Value(0.3)}; invoke(t120110, NM(221), SITE(81700), t120111, uint32_t(1)); }); }))) {
{
Value c2_55283 = ({ const Value t120112 = S37_55280; ({ const Value t120113[] = {TX(151), add(get(S37_55280, NM(7), SITE(81701)), Value(0.4)), get(S37_55280, NM(108), SITE(81702))}; invoke(t120112, NM(927), SITE(81703), t120113, uint32_t(3)); }); });
(void)({ const Value t120114 = S37_55280; ({ const Value t120115[] = {TX(984), Value((-18.0)), c2_55283}; invoke(t120114, NM(902), SITE(81704), t120115, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120116 = a2_55282; ({ const Value t120117[] = {TX(926), Value(1.6), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t120116, NM(922), SITE(81705), t120117, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120118 = a2_55282; ({ const Value t120119[] = {TX(789), Value(4.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t120118, NM(922), SITE(81706), t120119, uint32_t(3)); }); })});
(void)({ const bool t120120 = true; set(c2_55283, NM(928), Value(t120120), SITE(81707)); t120120; });
}
}
(void)(co_await Each{({ const Value t120121 = a2_55282; ({ const Value t120122[] = {Value((equal(s2_55281, TX(12)) ? 1.0 : (-1.0)))}; invoke(t120121, NM(924), SITE(81708), t120122, uint32_t(1)); }); })});
co_return undefined;
}
Value w8570(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8570(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// oval 38145
Value w8754(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55867 = c.fn->held_()[0]; const Value X_55869 = c.fn->held_()[1]; const Value Y_55870 = c.fn->held_()[2]; const Value m3_55865 = c.fn->held_()[3]; const Value x_55863 = c.fn->held_()[4]; const Value d_55868 = c.fn->held_()[5]; const Value y_55864 = c.fn->held_()[6];  Value u_55896 = c[0]; Value v_55897 = c[1]; Value w_55898 = c[2]; Value h4_55899 = c[3]; Value col_55900 = c[4]; 
(void)({ const Value t121910 = c2_55867; invoke(t121910, NM(159), SITE(83319), nullptr, uint32_t(0)); });
(void)({ const Value t121911 = c2_55867; ({ const Value t121912[] = {f8746(u_55896, x_55863, m3_55865, d_55868), Value(f8747(v_55897, y_55864, m3_55865)), Value((num(w_55898) * num(m3_55865))), Value((num(h4_55899) * num(m3_55865))), Value(0.0), Value(0.0), Value(G.TAU19_1165)}; invoke(t121911, NM(160), SITE(83320), t121912, uint32_t(7)); }); });
(void)({ const Value t121913 = col_55900; set(c2_55867, NM(25), t121913, SITE(83321)); t121913; });
(void)({ const Value t121914 = c2_55867; invoke(t121914, NM(161), SITE(83322), nullptr, uint32_t(0)); });
return undefined;
}
// worn 41485
Value w8922(const Call& c) { Globals& G = *now_; (void)c;     Value i_56947 = c[0]; 
return ({ const Value t123996[] = {i_56947, ({ const Value t123998 = element(G.mine2_1264, i_56947); !t123998.none() ? t123998 : ({ const Value t123997[] = {i_56947}; call(G.first_1263, undefined, t123997, uint32_t(1)); }); })}; call(G.paintOf2_1261, undefined, t123996, uint32_t(2)); });
}
// function 41556
Value w8928(const Call& c) { (void)c;     Value q2_56968 = c[0]; 
return ({ const Value t124027 = q2_56968; ({ const Value t124028[] = {TX(1387)}; invoke(t124027, NM(20), SITE(84729), t124028, uint32_t(1)); }); });
}
// function 44115
Value w8940(const Call& c) { (void)c;     Value p_57005 = c[0]; Value q2_57006 = c[1]; Value from3_57007 = c[2]; Value to_57008 = c[3]; Value H6_57009 = c[4]; 
double n3_57010 = (num(lengthOf(q2_57006, SITE(84774))) - 1.0); Value h4_57011 = ({ const Value t124128 = H6_57009; truthy(t124128) ? t124128 : ({ const Value t124126 = ({ const Value t124124 = q2_57006; ({ const Value t124125[] = {Value(1.0)}; invoke(t124124, NM(211), SITE(84775), t124125, uint32_t(1)); }); }); ({ const Value t124127[] = {Value(function(w8941, "", 2, {q2_57006}, 2))}; invoke(t124126, NM(16), SITE(84776), t124127, uint32_t(1)); }); }); }); Value T4_57012 = Value(object());
for (Walk t124129(listed({TX(2489), TX(5767)})); t124129.next();) { Value k_57015 = t124129.now();
{
Value s2_57016 = ({ const Value t124130 = h4_57011; ({ const Value t124131[] = {Value(function(w8942, "", 2, {q2_57006, k_57015}, 2))}; invoke(t124130, NM(16), SITE(84777), t124131, uint32_t(1)); }); }); Value A3_57017 = listed({Value(0.0)}); Value B12_57018 = listed({Value(1.0)}); Value C5_57019 = listed({Value(1.0)}); Value R3_57020 = listed({Value((2.0 * num(element(s2_57016, 0.0))))});
{ double i_57024 = 1.0;
for (; (i_57024 < n3_57010); (i_57024 = (i_57024 + 1.0))) {
{
(void)({ const Value t124133 = A3_57017; ({ const Value t124134[] = {element(h4_57011, i_57024)}; invoke(t124133, NM(2), SITE(84778), t124134, uint32_t(1)); }); });
(void)({ const Value t124135 = B12_57018; ({ const Value t124136[] = {Value((2.0 * num(({ Value t124137 = element(h4_57011, (i_57024 - 1.0)); add(t124137, element(h4_57011, i_57024)); }))))}; invoke(t124135, NM(2), SITE(84779), t124136, uint32_t(1)); }); });
(void)({ const Value t124138 = C5_57019; ({ const Value t124139[] = {element(h4_57011, (i_57024 - 1.0))}; invoke(t124138, NM(2), SITE(84780), t124139, uint32_t(1)); }); });
(void)({ const Value t124140 = R3_57020; ({ const Value t124141[] = {Value((3.0 * ({ double t124144 = ({ Value t124142 = element(h4_57011, i_57024); (num(t124142) * num(element(s2_57016, (i_57024 - 1.0)))); }); (t124144 + ({ Value t124143 = element(h4_57011, (i_57024 - 1.0)); (num(t124143) * num(element(s2_57016, i_57024))); })); })))}; invoke(t124140, NM(2), SITE(84781), t124141, uint32_t(1)); }); });
}
} }
(void)({ const Value t124145 = A3_57017; ({ const Value t124146[] = {Value(1.0)}; invoke(t124145, NM(2), SITE(84782), t124146, uint32_t(1)); }); });
(void)({ const Value t124147 = B12_57018; ({ const Value t124148[] = {Value(1.0)}; invoke(t124147, NM(2), SITE(84783), t124148, uint32_t(1)); }); });
(void)({ const Value t124149 = C5_57019; ({ const Value t124150[] = {Value(0.0)}; invoke(t124149, NM(2), SITE(84784), t124150, uint32_t(1)); }); });
(void)({ const Value t124151 = R3_57020; ({ const Value t124152[] = {Value((2.0 * num(element(s2_57016, (n3_57010 - 1.0)))))}; invoke(t124151, NM(2), SITE(84785), t124152, uint32_t(1)); }); });
if ((n3_57010 == 1.0)) {
{
(void)({ const Value t124153 = listed({element(s2_57016, 0.0), element(s2_57016, 0.0)}); put(T4_57012, k_57015, t124153); t124153; });
continue;
}
}
if ((n3_57010 > 1.0)) {
{ double i_57025 = 1.0;
for (; (i_57025 <= n3_57010); (i_57025 = (i_57025 + 1.0))) {
{
double w_57026 = ({ Value t124155 = element(A3_57017, i_57025); (num(t124155) / num(element(B12_57018, (i_57025 - 1.0)))); });
(void)({ const Value t124156 = B12_57018; const Value t124157 = Value(i_57025); const Value t124158 = element(t124156, t124157); const double t124159 = (num(t124158) - (w_57026 * num(element(C5_57019, (i_57025 - 1.0))))); put(t124156, t124157, Value(t124159)); t124159; });
(void)({ const Value t124160 = R3_57020; const Value t124161 = Value(i_57025); const Value t124162 = element(t124160, t124161); const double t124163 = (num(t124162) - (w_57026 * num(element(R3_57020, (i_57025 - 1.0))))); put(t124160, t124161, Value(t124163)); t124163; });
}
} }
}
Value t_57021 = ({ const Value t124164 = Value(array()); put(T4_57012, k_57015, t124164); t124164; });
(void)({ const double t124166 = ({ Value t124165 = element(R3_57020, n3_57010); (num(t124165) / num(element(B12_57018, n3_57010))); }); put(t_57021, Value(n3_57010), Value(t124166)); t124166; });
{ double i_57027 = (n3_57010 - 1.0);
for (; (i_57027 >= 0.0); (i_57027 = (i_57027 - 1.0))) {
(void)({ double t124172 = i_57027; ({ const double t124171 = ({ double t124170 = ({ Value t124169 = element(R3_57020, i_57027); (num(t124169) - ({ Value t124168 = element(C5_57019, i_57027); (num(t124168) * num(element(t_57021, (i_57027 + 1.0)))); })); }); (t124170 / num(element(B12_57018, i_57027))); }); put(t_57021, Value(t124172), Value(t124171)); t124171; }); });
} }
}
}
{ Value i_57028 = from3_57007;
for (; less(i_57028, to_57008, 0); (i_57028 = Value((num(i_57028) + 1.0)))) {
{
Value a2_57029 = element(q2_57006, i_57028); Value b_57030 = element(q2_57006, add(i_57028, Value(1.0))); double d_57031 = (num(element(h4_57011, i_57028)) / 3.0);
(void)({ const Value t124174 = p_57005; ({ const Value t124175[] = {({ Value t124177 = get(a2_57029, NM(7), SITE(84786)); add(t124177, Value((num(({ Value t124176 = get(T4_57012, NM(7), SITE(84787)); element(t124176, i_57028); })) * d_57031))); }), ({ Value t124179 = get(a2_57029, NM(8), SITE(84788)); add(t124179, Value((num(({ Value t124178 = get(T4_57012, NM(8), SITE(84789)); element(t124178, i_57028); })) * d_57031))); }), Value(({ Value t124181 = get(b_57030, NM(7), SITE(84790)); (num(t124181) - (num(({ Value t124180 = get(T4_57012, NM(7), SITE(84791)); element(t124180, add(i_57028, Value(1.0))); })) * d_57031)); })), Value(({ Value t124183 = get(b_57030, NM(8), SITE(84792)); (num(t124183) - (num(({ Value t124182 = get(T4_57012, NM(8), SITE(84793)); element(t124182, add(i_57028, Value(1.0))); })) * d_57031)); })), get(b_57030, NM(7), SITE(84794)), get(b_57030, NM(8), SITE(84795))}; invoke(t124174, NM(213), SITE(84796), t124175, uint32_t(6)); }); });
}
} }
return undefined;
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
// raised 44771
Value w9004(const Call& c) { (void)c;     Value R3_57180 = c[0]; Value q2_57181 = c[1]; 
Value P14_57182 = ({ const Value t124539 = ({ const Value t124537 = ({ const Value t124536 = get(R3_57180, NM(999), SITE(85012)); invoke(t124536, NM(1056), SITE(85013), nullptr, uint32_t(0)); }); ({ const Value t124538[] = {regex(TX(1388), "")}; invoke(t124537, NM(20), SITE(85014), t124538, uint32_t(1)); }); }); ({ const Value t124540[] = {Value(function(w9005, "", 1, {}, 2))}; invoke(t124539, NM(16), SITE(85015), t124540, uint32_t(1)); }); }); const Value t124541 = listOf(element(P14_57182, 0.0)); Value sx_57183 = element(t124541, 0.0); Value sy_57184 = element(t124541, 1.0); double n3_57185 = (num(lengthOf(P14_57182, SITE(85016))) - 1.0); double w_57186 = (num(get(q2_57181, NM(80), SITE(85017))) * 9.0); Value L3_57187 = listed({listed({sx_57183, sy_57184}), listed({add(sx_57183, Value(27.0)), add(sy_57184, Value(2.0))}), listed({add(add(sx_57183, Value(37.0)), Value(w_57186)), ({ Value t124542 = add(sy_57184, Value(31.0)); add(t124542, Value((num(get(q2_57181, NM(880), SITE(85018))) * 100.0))); })})}); Value l_57189 = ({ const Value t124543 = P14_57182; ({ const Value t124544[] = {Value(function(w9007, "", 2, {Value(n3_57185), q2_57181, L3_57187}, 2))}; invoke(t124543, NM(16), SITE(85019), t124544, uint32_t(1)); }); });
Value e_57190 = element(l_57189, n3_57185); Value b_57191 = element(l_57189, (n3_57185 - 1.0)); double d_57192 = ({ const double t124548 = ({ double t124547 = ({ Value t124545 = element(e_57190, 0.0); (num(t124545) - num(element(b_57191, 0.0))); }); Jhypot(t124547, ({ Value t124546 = element(e_57190, 1.0); (num(t124546) - num(element(b_57191, 1.0))); })); }); truthy(t124548) ? t124548 : 1.0; }); double ux_57193 = (({ Value t124549 = element(e_57190, 0.0); (num(t124549) - num(element(b_57191, 0.0))); }) / d_57192); double uy_57194 = (({ Value t124550 = element(e_57190, 1.0); (num(t124550) - num(element(b_57191, 1.0))); }) / d_57192); Value t_57195 = Value(function(w9008, "t", 1, {}, 2)); Value open11_57197 = (truthy(get(q2_57181, NM(2857), SITE(85021))) ? Value(0.0) : get(q2_57181, NM(635), SITE(85020)));
return made(SHAPE(1504), {f1608(({ const Value t124553 = ({ const Value t124551 = l_57189; ({ const Value t124552[] = {t_57195}; invoke(t124551, NM(16), SITE(85022), t124552, uint32_t(1)); }); }); ({ const Value t124554[] = {TX(197)}; invoke(t124553, NM(17), SITE(85023), t124554, uint32_t(1)); }); })), ({ Arr* t124555 = array(2); spread(t124555, (less(open11_57197, Value(0.3), 1) ? ({ const Value t124558 = ({ const Value t124556 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t124557[] = {Value(function(w9011, "", 1, {open11_57197, t_57195, e_57190, Value(ux_57193), Value(uy_57194)}, 2))}; invoke(t124556, NM(16), SITE(85024), t124557, uint32_t(1)); }); }); ({ const Value t124559[] = {f1608(glue({f9010(1.0, (-2.0), 1.7, t_57195, e_57190, ux_57193, uy_57194), TX(197), f9010(5.0, (-7.0), 1.5, t_57195, e_57190, ux_57193, uy_57194)}))}; invoke(t124558, NM(386), SITE(85025), t124559, uint32_t(1)); }); }) : Value(array()))); t124555->push(f1608(glue({f9010((-1.0), 0.0, 3.9, t_57195, e_57190, ux_57193, uy_57194), TX(197), f9010(5.5, 0.0, 4.6, t_57195, e_57190, ux_57193, uy_57194)}))); Value{t124555}; })});
}
// box 46131
Value w9036(const Call& c) { Globals& G = *now_; (void)c;      
return G.box4_1539;
}
// someLane 46394
double f9142(Value X_57417, Value u_57418, Value w_57359) { Globals& G = *now_; 
const Value t124985 = listOf(f9141(X_57417, w_57359)); Value n3_57419 = element(t124985, 0.0); Value m3_57420 = element(t124985, 1.0); Value q2_57421 = element(t124985, 2.0); double k_57422 = ((num(u_57418) * num(({ Value t124986 = add(n3_57419, m3_57420); add(t124986, Value((0.7 * num(n3_57419)))); }))) - 0.7);
return (((k_57422 < 0.0) || (k_57422 < 1.0)) ? 0.0 : (less(Value(k_57422), n3_57419, 0) ? ({ double t124988 = G.LANE_227; (t124988 * num(({ const Value t124987[] = {Value(k_57422)}; call(G.floor4_1342, undefined, t124987, uint32_t(1)); }))); }) : ({ double t124994 = ({ Value t124990 = ({ const Value t124989[] = {q2_57421}; call(G.base_234, undefined, t124989, uint32_t(1)); }); (num(t124990) - G.OURS_228); }); (t124994 + ({ double t124993 = G.LANE_227; (t124993 * num(({ const Value t124991[] = {Value((num(m3_57420) - 1.0)), ({ const Value t124992[] = {Value((k_57422 - num(n3_57419)))}; call(G.floor4_1342, undefined, t124992, uint32_t(1)); })}; call(G.min9_1344, undefined, t124991, uint32_t(2)); }))); })); })));
}
Value w9142(const Call& c) { (void)c; const Value w_57359 = c.fn->held_()[0]; return Value(f9142(c[0], c[1], w_57359)); }
// function 46643
Value w9184(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_57672 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_57673 = ({ const Value t125455 = ({ const Value t125453 = ({ const Value t125451 = ({ const Value t125449 = self; ({ const Value t125450[] = {j_57672->v}; invoke(t125449, NM(1012), SITE(85399), t125450, uint32_t(1)); }); }); ({ const Value t125452[] = {Value(function(w9185, "", 1, {}, 2))}; invoke(t125451, NM(52), SITE(85400), t125452, uint32_t(1)); }); }); ({ const Value t125454[] = {Value(function(w9186, "", 1, {}, 2))}; invoke(t125453, NM(16), SITE(85401), t125454, uint32_t(1)); }); }); ({ const Value t125456[] = {Value(function(w9187, "", 2, {}, 2))}; invoke(t125455, NM(67), SITE(85402), t125456, uint32_t(1)); }); }); Value keep4_57674 = Value(array());
for (Walk t125457(l_57673); t125457.next();) { Value s3_57679 = t125457.now();
if ((!truthy(lengthOf(keep4_57674, SITE(85403))) || ((num(s3_57679) - num(({ const Value t125458 = keep4_57674; ({ const Value t125459[] = {Value((-1.0))}; invoke(t125458, NM(53), SITE(85404), t125459, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t125460 = keep4_57674; ({ const Value t125461[] = {s3_57679}; invoke(t125460, NM(2), SITE(85405), t125461, uint32_t(1)); }); });
}
}
return keep4_57674;
}
// function 47097
Value w9220(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57955 = c.fn->held_()[0]; const Value ph_57952 = c.fn->held_()[1]; const Value C5_57956 = c.fn->held_()[2]; const Value P14_57954 = c.fn->held_()[3]; const double turn5_57957 = num(c.fn->held_()[4]); const Value W8_57950 = c.fn->held_()[5];  Value x_57959 = c[0]; Value y_57960 = c[1]; 
Value m3_57961 = ({ const Value t125856[] = {add(Value((num(x_57959) * 0.4)), s2_57955), Value(({ double t125857 = (num(y_57960) * 0.4); (t125857 + (num(ph_57952) * 0.01)); }))}; call(G.fb_1376, undefined, t125856, uint32_t(2)); }); Value f3_57962 = ({ const Value t125858[] = {Value((num(x_57959) * 1.3)), add(Value((num(y_57960) * 1.3)), s2_57955)}; call(G.fb_1376, undefined, t125858, uint32_t(2)); }); Value f22_57963 = ({ const Value t125859[] = {Value((num(x_57959) * 3.2)), add(Value((num(y_57960) * 3.2)), s2_57955)}; call(G.fb_1376, undefined, t125859, uint32_t(2)); });
Value X_57964 = add(x_57959, Value((0.03 * num(m3_57961)))); Value Y_57965 = add(y_57960, Value((0.015 * num(f3_57962))));
for (Walk t125860(C5_57956); t125860.next();) { const Value t125861 = listOf(t125860.now()); Value cx_57969 = element(t125861, 0.0); Value cy_57970 = element(t125861, 1.0); Value k_57971 = element(t125861, 2.0);
{
double dx_57972 = (num(X_57964) - num(cx_57969)); double dy_57973 = ((num(Y_57965) - num(cy_57970)) * 1.1); double d2_57974 = (((dx_57972 * dx_57972) + (dy_57973 * dy_57973)) / (((num(P14_57954) * num(P14_57954)) * 0.1) * num(k_57971)));
if ((d2_57974 < 6.0)) {
{
double a2_57975 = (((-turn5_57957) * num(k_57971)) * std::exp((-d2_57974))); double ca_57976 = std::cos(a2_57975); double sa_57977 = std::sin(a2_57975);
(void)(X_57964 = Value((num(add(cx_57969, Value((dx_57972 * ca_57976)))) - (dy_57973 * sa_57977))));
(void)(Y_57965 = add(cy_57970, Value((((dx_57972 * sa_57977) + (dy_57973 * ca_57976)) / 1.1))));
}
}
}
}
Value e_57966 = ({ const Value t125862[] = {Value(({ double t125863 = Jmin(num(x_57959), (num(W8_57950) - num(x_57959))); (t125863 / (num(W8_57950) * 0.2)); }))}; call(G.clamp4_220, undefined, t125862, uint32_t(1)); }); double d_57967 = ({ double t125866 = ({ double t125865 = (({ double t125864 = (0.54 + (0.05 * num(m3_57961))); (t125864 - num(Y_57965)); }) * 5.0); (t125865 + (0.35 * num(f3_57962))); }); (t125866 + (0.2 * num(f22_57963))); }); double b_57968 = ({ double t125867 = (0.2 + (0.08 * num(m3_57961))); (t125867 + (0.03 * num(f3_57962))); });
(void)(G.A_1378 = Value(({ double t125874 = ({ double t125872 = ({ Value t125870 = ({ const Value t125868[] = {Value(d_57967), Value((-0.1)), Value(0.6)}; call(G.ease_223, undefined, t125868, uint32_t(3)); }); (num(t125870) * num(({ const Value t125869[] = {y_57960, Value((b_57968 - 0.07)), Value((b_57968 + 0.09))}; call(G.ease_223, undefined, t125869, uint32_t(3)); }))); }); (t125872 * num(({ const Value t125871[] = {e_57966}; call(G.S5_1367, undefined, t125871, uint32_t(1)); }))); }); (t125874 * num(({ const Value t125873[] = {Value((0.95 + (0.5 * num(m3_57961))))}; call(G.clamp4_220, undefined, t125873, uint32_t(1)); }))); })));
(void)(G.H2_1379 = Value(({ double t125878 = ({ double t125876 = (0.1 * num(({ const Value t125875[] = {Value(d_57967), Value(0.0), Value(1.6)}; call(G.ease_223, undefined, t125875, uint32_t(3)); }))); (t125876 + (0.02 * num(f3_57962))); }); (t125878 + (0.012 * num(({ const Value t125877[] = {Value((num(x_57959) * 0.8)), Value((num(y_57960) * 0.8))}; call(G.wo_1377, undefined, t125877, uint32_t(2)); })))); })));
(void)(G.O_1380 = ({ const Value t125879[] = {Value(({ double t125881 = (0.62 - (1.0 * (num(y_57960) - 0.2))); (t125881 + (0.22 * num(({ const Value t125880[] = {Value(d_57967), Value(0.5), Value(2.4)}; call(G.ease_223, undefined, t125880, uint32_t(3)); })))); }))}; call(G.clamp4_220, undefined, t125879, uint32_t(1)); }));
return undefined;
}
// side2 47844
Value w9265(const Call& c) { Globals& G = *now_; (void)c;     Value v_58324 = c[0]; Value most_58325 = c[1]; 
(void)(v_58324 = Value(Jmin(num(v_58324), num(most_58325))));
for (Walk t126264(G.SIDES_1429); t126264.next();) { Value q2_58326 = t126264.now();
if (less(q2_58326, v_58324, 3)) {
return q2_58326;
}
}
return Value(640.0);
}
// function 50393
Value w9440(const Call& c) { (void)c;   const double w_59323 = num(c.fn->held_()[0]);  Value q2_59325 = c[0]; 
return Value((num(q2_59325) - w_59323));
}
// r 51103
Value w9490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60019 = c[0]; Value b_60020 = c[1]; Value w_60021 = c[2]; Value h4_60022 = c[3]; Value f3_60023 = c[4]; Value t130664 = c[5]; if (t130664.undef()) t130664 = Value(1.0); Value s2_60024 = t130664; Value t130665 = c[6]; if (t130665.undef()) t130665 = Value(0.0); Value r_60025 = t130665; Value lw_60026 = c[7]; 
Value x_60027 = get(self, NM(7), SITE(89325));
(void)({ const Value t130666 = x_60027; invoke(t130666, NM(159), SITE(89326), nullptr, uint32_t(0)); });
if (truthy(r_60025)) {
(void)({ const Value t130667 = x_60027; ({ const Value t130668[] = {a2_60019, b_60020, w_60021, h4_60022, r_60025}; invoke(t130667, NM(1507), SITE(89327), t130668, uint32_t(5)); }); });
} else {
(void)({ const Value t130669 = x_60027; ({ const Value t130670[] = {a2_60019, b_60020, w_60021, h4_60022}; invoke(t130669, NM(214), SITE(89328), t130670, uint32_t(4)); }); });
}
if (truthy(f3_60023)) {
{
(void)({ const Value t130671 = f3_60023; set(x_60027, NM(25), t130671, SITE(89329)); t130671; });
(void)({ const Value t130672 = x_60027; invoke(t130672, NM(161), SITE(89330), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130673 = self; ({ const Value t130674[] = {s2_60024, lw_60026}; invoke(t130673, NM(239), SITE(89331), t130674, uint32_t(2)); }); });
return undefined;
}
// bottles 51531
Value w9535(const Call& c) { Globals& G = *now_; (void)c;     Value p_60212 = c[0]; 
(void)({ const Value t131109 = p_60212; ({ const Value t131110[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t131109, NM(315), SITE(89585), t131110, uint32_t(3)); }); });
for (Walk t131111(listed({listed({Value((-0.13)), Value(1.3), TX(1630)}), listed({Value(0.12), Value(1.12), TX(3823)})})); t131111.next();) { const Value t131112 = listOf(t131111.now()); Value a2_60213 = element(t131112, 0.0); Value h4_60214 = element(t131112, 1.0); Value c2_60215 = element(t131112, 2.0);
{
(void)({ const Value t131113 = p_60212; ({ const Value t131114[] = {Value((num(a2_60213) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_60214) - 0.25)), ({ const Value t131115 = p_60212; ({ const Value t131116[] = {Value((num(a2_60213) - 0.1)), Value(0.0), add(a2_60213, Value(0.1)), Value(0.0), listed({Value(0.0), TX(7013)}), listed({Value(0.35), c2_60215}), listed({Value(1.0), TX(7014)})}; invoke(t131115, NM(236), SITE(89586), t131116, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t131113, NM(126), SITE(89587), t131114, uint32_t(7)); }); });
(void)({ const Value t131117 = p_60212; ({ const Value t131118[] = {Value((num(a2_60213) - 0.03)), Value((num(h4_60214) - 0.15)), Value(0.06), Value(0.1), TX(3838)}; invoke(t131117, NM(126), SITE(89588), t131118, uint32_t(5)); }); });
(void)({ const Value t131119 = p_60212; ({ const Value t131120[] = {add(a2_60213, Value(0.05)), Value((num(h4_60214) - 0.08)), Value(0.035), TX(335)}; invoke(t131119, NM(112), SITE(89589), t131120, uint32_t(4)); }); });
}
}
(void)({ const Value t131121 = p_60212; ({ const Value t131122[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5572), Value(0.04)}; invoke(t131121, NM(255), SITE(89590), t131122, uint32_t(3)); }); });
(void)({ const Value t131123 = p_60212; ({ const Value t131124[] = {Value(0.24), Value(0.1), Value(0.1), TX(210)}; invoke(t131123, NM(112), SITE(89591), t131124, uint32_t(4)); }); });
(void)({ const Value t131125 = p_60212; ({ const Value t131126[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1631), Value(0.02)}; invoke(t131125, NM(183), SITE(89592), t131126, uint32_t(3)); }); });
(void)({ const Value t131127 = p_60212; ({ const Value t131128[] = {TX(7015), Value(0.0), G.RED6_1500, Value(0.018)}; invoke(t131127, NM(217), SITE(89593), t131128, uint32_t(4)); }); });
(void)({ const Value t131129 = p_60212; ({ const Value t131130[] = {TX(7016), Value(0.0), TX(3975), Value(0.018)}; invoke(t131129, NM(217), SITE(89594), t131130, uint32_t(4)); }); });
return undefined;
}
// s8 53497
Value w9687(const Call& c) { Globals& G = *now_; (void)c;     Value v_60791 = c[0]; 
if (less(v_60791, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_60791, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_60791, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_60791)));
}
double q2_60792 = (num(v_60791) * 4096.0); double i_60793 = double(i32(q2_60792) | i32(0.0));
return ({ Value t132433 = element(G.TO8_1634, i_60793); add(t132433, Value((({ Value t132432 = element(G.TO8_1634, (i_60793 + 1.0)); (num(t132432) - num(element(G.TO8_1634, i_60793))); }) * (q2_60792 - i_60793)))); });
}
// under3 54091
Value w9723(const Call& c) { (void)c;     Value K_60926 = c[0]; Value P14_60927 = c[1]; Value f3_60928 = c[2]; 
if (truthy(get(K_60926, NM(499), SITE(90513)))) {
(void)({ const Value t132706 = get(get(K_60926, NM(499), SITE(90514)), NM(1290), SITE(90515)); ({ const Value t132707[] = {f3_60928}; invoke(t132706, NM(2), SITE(90516), t132707, uint32_t(1)); }); });
} else {
(void)({ const Value t132708[] = {K_60926, P14_60927}; call(f3_60928, undefined, t132708, uint32_t(2)); });
}
return undefined;
}
// kept4 54095
Value w9724(const Call& c) { (void)c;     Value K_60929 = c[0]; Value key7_60930 = c[1]; Value x_60931 = c[2]; Value y_60932 = c[3]; Value m3_60933 = c[4]; Value box10_60934 = c[5]; Value paint4_60935 = c[6]; Value mk_60936 = c[7]; 
return (truthy(get(K_60929, NM(638), SITE(90518))) ? ({ const Value t132709 = K_60929; ({ const Value t132710[] = {key7_60930, x_60931, y_60932, m3_60933, box10_60934, paint4_60935, mk_60936}; invoke(t132709, NM(638), SITE(90517), t132710, uint32_t(7)); }); }) : ({ const Value t132711[] = {K_60929, ({ const Value t132712[] = {K_60929}; call(mk_60936, undefined, t132712, uint32_t(1)); })}; call(paint4_60935, undefined, t132711, uint32_t(2)); }));
}
// scree 59370
Value w9813(const Call& c) { Globals& G = *now_; (void)c;     Value K_61483 = c[0]; Value P14_61484 = c[1]; Value w_61485 = c[2]; Value h4_61486 = c[3]; Value s2_61487 = c[4]; Value t133819 = c[5]; if (t133819.undef()) t133819 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_61488 = t133819; 
Value l_61489 = listed({listed({Value((((-num(w_61485)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_61485)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_61485))), Value((-8.0))})});
{ double e_61490 = 0.0;
for (; (e_61490 <= 16.0); (e_61490 = (e_61490 + 1.0))) {
{
double u_61491 = (e_61490 / 16.0);
(void)({ const Value t133821 = l_61489; ({ const Value t133822[] = {listed({Value(({ double t133823 = (-num(w_61485)); (t133823 + ((2.0 * num(w_61485)) * u_61491)); })), Value(({ double t133825 = (num(h4_61486) * Jpow(std::sin((M_PI * u_61491)), 0.7)); (t133825 * (0.7 + (0.5 * num(({ const Value t133824[] = {s2_61487, Value((70.0 + e_61490))}; call(G.hash_224, undefined, t133824, uint32_t(2)); }))))); }))})}; invoke(t133821, NM(2), SITE(91233), t133822, uint32_t(1)); }); });
}
} }
(void)({ const Value t133826 = l_61489; ({ const Value t133827[] = {listed({w_61485, Value((-8.0))}), listed({add(w_61485, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_61485) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t133826, NM(2), SITE(91234), t133827, uint32_t(3)); }); });
(void)({ const Value t133828 = P14_61484; ({ const Value t133829[] = {l_61489, ({ const Value t133830 = K_61483; ({ const Value t133831[] = {col_61488, Value(0.7)}; invoke(t133830, NM(281), SITE(91235), t133831, uint32_t(2)); }); }), Value(false)}; invoke(t133828, NM(245), SITE(91236), t133829, uint32_t(3)); }); });
return undefined;
}
// grandhotel 59497
Value w9821(const Call& c) { Globals& G = *now_; (void)c;     Value K_61544 = c[0]; Value i_61545 = c[1]; Value T4_61546 = c[2]; 
Value wetHere_61547 = ({ const Value t134047[] = {K_61544}; call(G.river3_1760, undefined, t134047, uint32_t(1)); }); Value A3_61548 = (truthy(wetHere_61547) ? ({ const Value t134048[] = {K_61544, i_61545, T4_61546, Value(16.0)}; call(G.across_1766, undefined, t134048, uint32_t(4)); }) : null);
if (truthy(({ const Value t134049 = wetHere_61547; !truthy(t134049) ? t134049 : Value(!truthy(A3_61548)); }))) {
return undefined;
}
Value P14_61549 = ({ const Value t134050[] = {K_61544, (truthy(A3_61548) ? get(A3_61548, NM(830), SITE(91362)) : T4_61546), made(SHAPE(1240), {Value((truthy(A3_61548) ? 0.0 : 1.0))})}; call(G.kit2_1771, undefined, t134050, uint32_t(3)); }); Value q2_61550 = ({ Value t134053 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t134053, double(i32((num(({ const Value t134051 = T4_61546; ({ const Value t134052[] = {Value(1.0)}; invoke(t134051, NM(126), SITE(91363), t134052, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_61551 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t134054 = P14_61549; ({ const Value t134055[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_61550}; invoke(t134054, NM(82), SITE(91364), t134055, uint32_t(5)); }); });
for (Walk t134056(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t134056.next();) { Value a2_61552 = t134056.now();
{
(void)({ const Value t134057 = P14_61549; ({ const Value t134058[] = {a2_61552, Value((-1.0)), Value(14.0), Value(26.0), q2_61550}; invoke(t134057, NM(82), SITE(91365), t134058, uint32_t(5)); }); });
(void)({ const Value t134059 = P14_61549; ({ const Value t134060[] = {listed({listed({Value((num(a2_61552) - 0.6)), Value(25.0)}), listed({add(a2_61552, Value(2.0)), Value(30.0)}), listed({add(a2_61552, Value(12.0)), Value(30.0)}), listed({add(a2_61552, Value(14.6)), Value(25.0)})}), ({ const Value t134061 = P14_61549; ({ const Value t134062[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t134061, NM(249), SITE(91366), t134062, uint32_t(1)); }); })}; invoke(t134059, NM(245), SITE(91367), t134060, uint32_t(2)); }); });
}
}
(void)({ const Value t134063 = P14_61549; ({ const Value t134064[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t134065 = P14_61549; ({ const Value t134066[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t134065, NM(249), SITE(91368), t134066, uint32_t(1)); }); })}; invoke(t134063, NM(245), SITE(91369), t134064, uint32_t(2)); }); });
(void)({ const Value t134067 = P14_61549; ({ const Value t134068[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t134069 = P14_61549; ({ const Value t134070[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t134069, NM(249), SITE(91370), t134070, uint32_t(1)); }); })}; invoke(t134067, NM(245), SITE(91371), t134068, uint32_t(2)); }); });
(void)({ const Value t134071 = P14_61549; ({ const Value t134072[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_61545, NM(106), SITE(91372))}; invoke(t134071, NM(254), SITE(91373), t134072, uint32_t(9)); }); });
{ double e_61553 = 0.0;
for (; (e_61553 < 20.0); (void)(e_61553 = (e_61553 + 1.0))) {
if (((less(get(get(K_61544, NM(171), SITE(91374)), NM(263), SITE(91375)), Value(0.1), 1) && less(get(K_61544, NM(332), SITE(91376)), Value(0.3), 0)) && less(get(P14_61549, NM(235), SITE(91377)), Value(1.0), 1))) {
(void)({ const Value t134074 = P14_61549; ({ const Value t134075[] = {listed({listed({Value(((-42.4) + (e_61553 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_61553 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_61553 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_61553 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t134074, NM(245), SITE(91378), t134075, uint32_t(3)); }); });
}
} }
(void)({ const Value t134076 = P14_61549; ({ const Value t134077[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_61551}; invoke(t134076, NM(82), SITE(91379), t134077, uint32_t(5)); }); });
(void)({ const Value t134078 = P14_61549; ({ const Value t134079[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_61545, NM(106), SITE(91380)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t134078, NM(254), SITE(91381), t134079, uint32_t(10)); }); });
for (Walk t134080(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t134080.next();) { Value a2_61554 = t134080.now();
{
(void)({ const Value t134081 = P14_61549; ({ const Value t134082[] = {listed({listed({listed({a2_61554, Value(30.0)}), listed({a2_61554, Value(36.0)})})}), get(P14_61549, NM(239), SITE(91382)), Value(0.9)}; invoke(t134081, NM(246), SITE(91383), t134082, uint32_t(3)); }); });
(void)({ const Value t134083 = P14_61549; ({ const Value t134084[] = {listed({listed({a2_61554, Value(36.0)}), listed({add(a2_61554, Value(3.0)), Value(35.6)}), listed({add(a2_61554, Value(3.0)), Value(33.8)}), listed({a2_61554, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t134083, NM(245), SITE(91384), t134084, uint32_t(3)); }); });
}
}
(void)({ const Value t134085 = P14_61549; ({ const Value t134086[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t134085, NM(252), SITE(91385), t134086, uint32_t(3)); }); });
if (truthy(A3_61548)) {
(void)({ const Value t134087[] = {K_61544, P14_61549, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_403, undefined, t134087, uint32_t(6)); });
}
return undefined;
}
// fivetowers 59643
Value w9831(const Call& c) { Globals& G = *now_; (void)c;     Value K_61631 = c[0]; Value i_61632 = c[1]; Value T4_61633 = c[2]; 
Value g_61634 = ({ const Value t134304 = K_61631; ({ const Value t134305[] = {Value(0.42), get(T4_61633, NM(235), SITE(91525)), Value(2.2)}; invoke(t134304, NM(30), SITE(91526), t134305, uint32_t(3)); }); }); Value P14_61635 = f126(K_61631, T4_61633, made(SHAPE(1274), {g_61634, Value((less(({ const Value t134306 = T4_61633; ({ const Value t134307[] = {Value(1.0)}; invoke(t134306, NM(126), SITE(91527), t134307, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134308[] = {K_61631, P14_61635, Value(190.0), Value(24.0), get(i_61632, NM(106), SITE(91528))}; call(G.scree_1775, undefined, t134308, uint32_t(5)); });
for (Walk t134309(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t134309.next();) { const Value t134310 = listOf(t134309.now()); Value a2_61636 = element(t134310, 0.0); Value w_61637 = element(t134310, 1.0); Value h4_61638 = element(t134310, 2.0);
(void)({ const Value t134311[] = {K_61631, P14_61635, a2_61636, Value((num(w_61637) * (0.9 + (0.3 * num(({ const Value t134312 = T4_61633; ({ const Value t134313[] = {Value(4.0), a2_61636}; invoke(t134312, NM(126), SITE(91529), t134313, uint32_t(2)); }); })))))), Value((num(h4_61638) * (0.85 + (0.3 * num(({ const Value t134314 = T4_61633; ({ const Value t134315[] = {Value(5.0), a2_61636}; invoke(t134314, NM(126), SITE(91530), t134315, uint32_t(2)); }); })))))), add(get(i_61632, NM(106), SITE(91531)), a2_61636)}; call(G.tower2_1774, undefined, t134311, uint32_t(6)); });
}
(void)({ const Value t134316[] = {K_61631, P14_61635, Value(185.0), Value(15.0), add(get(i_61632, NM(106), SITE(91532)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1775, undefined, t134316, uint32_t(6)); });
return undefined;
}
// species 61052
Value w9987(const Call& c) { (void)c;     Value r_62433 = c[0]; 
return (less(r_62433, Value(0.16), 0) ? listed({TX(1774), Value(4.0), Value(9.0)}) : (less(r_62433, Value(0.4), 0) ? listed({TX(7355), Value(0.8), Value(1.8)}) : listed({TX(110), Value(0.7), Value(3.4)})));
}
// gelato 61194
Value w10010(const Call& c) { Globals& G = *now_; (void)c;     Value K_62499 = c[0]; Value q2_62500 = c[1]; Value T4_62501 = c[2]; 
if ((!truthy(({ const Value t136333[] = {K_62499}; call(G.warm6_1854, undefined, t136333, uint32_t(1)); })) || less(get(get(K_62499, NM(120), SITE(92825)), NM(103), SITE(92826)), Value(0.3), 1))) {
return undefined;
}
Value P14_62502 = f126(K_62499, T4_62501, undefined);
(void)({ const Value t136334[] = {P14_62502, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_1859, undefined, t136334, uint32_t(6)); });
for (Walk t136335(listed({Value((-0.8)), Value(0.8)})); t136335.next();) { Value a2_62503 = t136335.now();
(void)({ const Value t136336 = P14_62502; ({ const Value t136337[] = {a2_62503, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t136336, NM(231), SITE(92827), t136337, uint32_t(4)); }); });
}
(void)({ const Value t136338[] = {P14_62502, TX(7357), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_1862, undefined, t136338, uint32_t(6)); });
if (truthy(({ const Value t136339[] = {K_62499}; call(G.out4_1853, undefined, t136339, uint32_t(1)); }))) {
{
(void)({ const Value t136340[] = {K_62499, q2_62500, Value((-2.0)), made(SHAPE(1597), {Value(1.0), TX(2097)})}; call(G.one3_1856, undefined, t136340, uint32_t(4)); });
{ double e_62504 = 0.0;
for (; (e_62504 < 4.0); (e_62504 = (e_62504 + 1.0))) {
(void)({ const Value t136342 = K_62499; ({ const Value t136343[] = {({ Value t136344 = add(get(q2_62500, NM(77), SITE(92828)), Value(2.2)); add(t136344, Value((e_62504 * 0.95))); }), get(q2_62500, NM(108), SITE(92829)), (truthy(double(i32(e_62504) & i32(1.0))) ? ({ const Value t136345[] = {K_62499, ({ Value t136346 = get(q2_62500, NM(110), SITE(92830)); add(t136346, Value(e_62504)); }), made(SHAPE(183), {Value((-1.0))})}; call(G.kids_401, undefined, t136345, uint32_t(3)); }) : ({ Obj* t136347 = object(3); copyInto(t136347, ({ const Value t136348 = K_62499; ({ const Value t136349[] = {({ Value t136350 = get(q2_62500, NM(110), SITE(92831)); add(t136350, Value(e_62504)); })}; invoke(t136348, NM(353), SITE(92832), t136349, uint32_t(1)); }); })); t136347->put(NM(114), Value((-1.0))); t136347->put(NM(57), ((e_62504 == 0.0) ? TX(623) : ({ 0.0; undefined; }))); Value{t136347}; }))}; invoke(t136342, NM(125), SITE(92833), t136343, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// chestnuts 61245
Value w10015(const Call& c) { Globals& G = *now_; (void)c;     Value K_62532 = c[0]; Value q2_62533 = c[1]; Value T4_62534 = c[2]; 
Value P14_62535 = f126(K_62532, T4_62534, undefined); double glow3_62536 = (0.4 + (0.4 * num(get(get(K_62532, NM(171), SITE(92859)), NM(203), SITE(92860)))));
(void)({ const Value t136399 = P14_62535; ({ const Value t136400[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t136399, NM(255), SITE(92861), t136400, uint32_t(5)); }); });
(void)({ const Value t136401 = P14_62535; ({ const Value t136402[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t136401, NM(248), SITE(92862), t136402, uint32_t(5)); }); });
(void)({ const Value t136403 = P14_62535; ({ const Value t136404[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t136405 = K_62532; ({ const Value t136406[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow3_62536)}; invoke(t136405, NM(233), SITE(92863), t136406, uint32_t(2)); }); })}; invoke(t136403, NM(82), SITE(92864), t136404, uint32_t(5)); }); });
(void)({ const Value t136407 = P14_62535; ({ const Value t136408[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t136407, NM(260), SITE(92865), t136408, uint32_t(7)); }); });
(void)({ const Value t136409[] = {P14_62535, TX(7360), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_1862, undefined, t136409, uint32_t(7)); });
if (less(get(get(K_62532, NM(120), SITE(92866)), NM(103), SITE(92867)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t136410[] = {K_62532, q2_62533, Value((-1.6)), made(SHAPE(1599), {Value(1.0), Value(3.0), TX(7361), TX(625)})}; call(G.one3_1856, undefined, t136410, uint32_t(4)); });
{ double e_62537 = 0.0;
for (; (e_62537 < 3.0); (e_62537 = (e_62537 + 1.0))) {
(void)({ const Value t136412[] = {K_62532, q2_62533, Value((3.4 + e_62537)), made(SHAPE(1598), {Value((-1.0)), Value(3.0), TX(6596), ((e_62537 == 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value((e_62537 + 1.0))}; call(G.one3_1856, undefined, t136412, uint32_t(5)); });
} }
return undefined;
}
// function 61401
Value w10029(const Call& c) { (void)c;     Value a2_62619 = c[0]; 
return listed({listed({a2_62619, Value(0.0)}), listed({a2_62619, Value(1.05)})});
}
// function 63039
Value w10160(const Call& c) { (void)c;   const double b_63280 = num(c.fn->held_()[0]);  Value a2_63282 = c[0]; 
return listed({listed({a2_63282, Value(0.0)}), listed({a2_63282, Value(b_63280)})});
}
// utahjuniper 63944
Value w10277(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139919[] = {Value(6.0), G.utah_1961}; call(G.set4_1954, undefined, t139919, uint32_t(2)); });
}
// species 64936
Value w10335(const Call& c) { (void)c;     Value r_64068 = c[0]; 
return (less(r_64068, Value(0.7), 0) ? listed({TX(7538), Value(0.8), Value(2.0)}) : (less(r_64068, Value(0.84), 0) ? listed({TX(7720), Value(2.4), Value(4.4)}) : listed({TX(110), Value(0.6), Value(2.6)})));
}
// BANK4 65283
Value w10351(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64120 = c[0]; Value X_64121 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t140294[] = {sd_64120, Value(1988.0), Value((num(X_64121) / 700.0))}; call(G.noise_225, undefined, t140294, uint32_t(3)); })))));
}
// function 65942
Value w10408(const Call& c) { (void)c;   const double a2_64395 = num(c.fn->held_()[0]); const double b_64396 = num(c.fn->held_()[1]);  Value __64397 = c[0]; Value q2_64398 = c[1]; 
return listed({listed({Value(((a2_64395 + 1.0) + (num(q2_64398) * 1.4))), Value((b_64396 - 1.0))}), listed({Value(((a2_64395 + 1.0) + (num(q2_64398) * 1.4))), Value(((b_64396 + 5.4) + (num(q2_64398) * 0.34)))})});
}
// feedlot 67037
Value w10506(const Call& c) { Globals& G = *now_; (void)c;     Value K_65049 = c[0]; Value i_65050 = c[1]; Value T4_65051 = c[2]; 
Value P14_65052 = ({ const Value t142762[] = {K_65049, T4_65051}; call(G.kit3_2039, undefined, t142762, uint32_t(2)); });
(void)({ const Value t142763 = P14_65052; ({ const Value t142764[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t142765 = K_65049; ({ const Value t142766[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t142765, NM(281), SITE(96690), t142766, uint32_t(2)); }); }), Value(false)}; invoke(t142763, NM(245), SITE(96691), t142764, uint32_t(3)); }); });
(void)({ const Value t142767 = P14_65052; ({ const Value t142768[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t142767, NM(82), SITE(96692), t142768, uint32_t(5)); }); });
(void)({ const Value t142769 = P14_65052; ({ const Value t142770[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t142769, NM(82), SITE(96693), t142770, uint32_t(5)); }); });
{ double e_65054 = 0.0;
for (; (e_65054 < 3.0); (e_65054 = (e_65054 + 1.0))) {
{
(void)({ const Value t142772 = P14_65052; ({ const Value t142773[] = {Value((20.0 + (e_65054 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t142772, NM(255), SITE(96694), t142773, uint32_t(5)); }); });
(void)({ const Value t142774 = P14_65052; ({ const Value t142775[] = {listed({listed({Value((20.0 + (e_65054 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_65054 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_65054 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t142774, NM(245), SITE(96695), t142775, uint32_t(2)); }); });
}
} }
(void)({ const Value t142776 = P14_65052; ({ const Value t142777[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t142776, NM(246), SITE(96696), t142777, uint32_t(3)); }); });
(void)({ const Value t142778 = K_65049; ({ const Value t142779[] = {({ Obj* t142780 = object(4); copyInto(t142780, i_65050); t142780->put(NM(77), Value((num(get(i_65050, NM(77), SITE(96697))) - 22.0))); t142780->put(NM(110), get(i_65050, NM(106), SITE(96698))); t142780->put(NM(126), get(T4_65051, NM(126), SITE(96699))); Value{t142780}; }), TX(6525), made(SHAPE(1233), {Value(16.0), Value(30.0), listed({listed({TX(979)}), listed({TX(7782)}), listed({TX(953), TX(7446)}), listed({TX(7783)})})})}; invoke(t142778, NM(1446), SITE(96700), t142779, uint32_t(3)); }); });
Value l_65053 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_65055 = (-56.0);
for (; (a2_65055 <= 18.0); (void)(a2_65055 = (a2_65055 + 5.0))) {
(void)({ const Value t142782 = l_65053; ({ const Value t142783[] = {listed({listed({Value(a2_65055), Value(0.0)}), listed({Value(a2_65055), Value(1.7)})})}; invoke(t142782, NM(2), SITE(96701), t142783, uint32_t(1)); }); });
} }
(void)({ const Value t142784 = P14_65052; ({ const Value t142785[] = {l_65053, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t142784, NM(246), SITE(96702), t142785, uint32_t(3)); }); });
(void)({ const Value t142786 = P14_65052; ({ const Value t142787[] = {({ const Value t142788 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t142789[] = {Value(function(w10507, "", 1, {}, 2))}; invoke(t142788, NM(16), SITE(96703), t142789, uint32_t(1)); }); }), get(P14_65052, NM(239), SITE(96704)), Value(1.2)}; invoke(t142786, NM(246), SITE(96705), t142787, uint32_t(3)); }); });
for (Walk t142790(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t142790.next();) { Value a2_65057 = t142790.now();
{
(void)({ const Value t142791 = P14_65052; ({ const Value t142792[] = {a2_65057, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t142791, NM(257), SITE(96706), t142792, uint32_t(4)); }); });
(void)({ const Value t142793 = P14_65052; ({ const Value t142794[] = {a2_65057, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t142793, NM(259), SITE(96707), t142794, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t142795[] = {K_65049}; call(G.day6_2040, undefined, t142795, uint32_t(1)); }))) {
{ double e_65058 = 0.0;
for (; (e_65058 < 5.0); (e_65058 = (e_65058 + 1.0))) {
(void)({ Value t142807 = get(K_65049, NM(128), SITE(96708)); Value t142808 = ({ const Value t142797 = P14_65052; ({ const Value t142798[] = {Value(({ double t142800 = ((-44.0) + (e_65058 * 16.0)); (t142800 + (4.0 * std::sin(({ double t142799 = (num(get(K_65049, NM(123), SITE(96709))) * 0.1); (t142799 + e_65058); })))); }))}; invoke(t142797, NM(83), SITE(96710), t142798, uint32_t(1)); }); }); Value t142809 = ({ const Value t142801 = P14_65052; ({ const Value t142802[] = {Value((2.0 + double(i32(e_65058) & i32(1.0))))}; invoke(t142801, NM(241), SITE(96711), t142802, uint32_t(1)); }); }); double t142810 = (6.0 * num(get(P14_65052, NM(235), SITE(96712)))); Value t142811 = ({ const Value t142803 = K_65049; ({ const Value t142804[] = {get(get(K_65049, NM(171), SITE(96713)), NM(274), SITE(96714)), ({ const Value t142805 = get(K_65049, NM(171), SITE(96715)); ({ const Value t142806[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t142805, NM(267), SITE(96716), t142806, uint32_t(1)); }); }), Value(0.5)}; invoke(t142803, NM(234), SITE(96717), t142804, uint32_t(3)); }); }); f66(t142807, t142808, t142809, t142810, t142811, Value(0.1), Value(e_65058)); });
} }
}
return undefined;
}
// byWater 67176
Value w10520(const Call& c) { Globals& G = *now_; (void)c;     Value K_65120 = c[0]; Value q2_65121 = c[1]; 
return ({ const Value t143007[] = {K_65120, made(SHAPE(1653), {get(q2_65121, NM(77), SITE(96840)), Value(118.0)})}; call(G.wet3_1833, undefined, t143007, uint32_t(2)); });
}
// car 67264
Value w10541(const Call& c) { (void)c;     Value P14_65231 = c[0]; Value a2_65232 = c[1]; Value len2_65233 = c[2]; Value q2_65234 = c[3]; Value t143175 = c[4]; if (t143175.undef()) t143175 = Value(1.45); Value top2_65235 = t143175; Value t143176 = c[5]; if (t143176.undef()) t143176 = Value(object()); Value o_65236 = t143176; 
(void)({ const Value t143177 = P14_65231; ({ const Value t143178[] = {listed({listed({Value((num(a2_65232) - (num(len2_65233) / 2.0))), Value(0.35)}), listed({Value((num(a2_65232) - (num(len2_65233) / 2.0))), Value(0.85)}), listed({Value(((num(a2_65232) - (num(len2_65233) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_65232) - (num(len2_65233) * 0.33))), Value(1.02)}), listed({Value((num(a2_65232) - (num(len2_65233) * 0.24))), top2_65235}), listed({add(a2_65232, Value((num(len2_65233) * num(({ const Value t143179 = get(o_65236, NM(151), SITE(96986)); truthy(t143179) ? t143179 : Value(0.16); }))))), top2_65235}), listed({add(a2_65232, Value((num(len2_65233) * num(add(({ const Value t143180 = get(o_65236, NM(151), SITE(96987)); truthy(t143180) ? t143180 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_65232, Value((num(len2_65233) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_65232, Value((num(len2_65233) / 2.0))), Value(0.7)}), listed({add(a2_65232, Value((num(len2_65233) / 2.0))), Value(0.35)})}), q2_65234}; invoke(t143177, NM(245), SITE(96988), t143178, uint32_t(2)); }); });
(void)({ const Value t143181 = P14_65231; ({ const Value t143182[] = {listed({listed({Value((num(a2_65232) - (num(len2_65233) * 0.3))), Value(1.02)}), listed({Value((num(a2_65232) - (num(len2_65233) * 0.225))), Value((num(top2_65235) - 0.1))}), listed({add(a2_65232, Value((num(len2_65233) * (num(({ const Value t143183 = get(o_65236, NM(151), SITE(96989)); truthy(t143183) ? t143183 : Value(0.16); })) - 0.01)))), Value((num(top2_65235) - 0.1))}), listed({add(a2_65232, Value((num(len2_65233) * num(add(({ const Value t143184 = get(o_65236, NM(151), SITE(96990)); truthy(t143184) ? t143184 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t143181, NM(245), SITE(96991), t143182, uint32_t(2)); }); });
for (Walk t143185(listed({Value((((-num(len2_65233)) / 2.0) + 0.85)), Value(((num(len2_65233) / 2.0) - 0.95))})); t143185.next();) { Value b_65237 = t143185.now();
{
(void)({ const Value t143186 = P14_65231; ({ const Value t143187[] = {add(a2_65232, b_65237), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t143186, NM(231), SITE(96992), t143187, uint32_t(4)); }); });
(void)({ const Value t143188 = P14_65231; ({ const Value t143189[] = {add(a2_65232, b_65237), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t143188, NM(231), SITE(96993), t143189, uint32_t(5)); }); });
}
}
(void)({ const Value t143190 = P14_65231; ({ const Value t143191[] = {add(a2_65232, Value((num(len2_65233) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t143190, NM(257), SITE(96994), t143191, uint32_t(4)); }); });
(void)({ const Value t143192 = P14_65231; ({ const Value t143193[] = {Value((num(a2_65232) - (num(len2_65233) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t143192, NM(257), SITE(96995), t143193, uint32_t(4)); }); });
return undefined;
}
// jetwatchers 67980
Value w10620(const Call& c) { Globals& G = *now_; (void)c;     Value K_65657 = c[0]; Value q2_65658 = c[1]; Value T4_65659 = c[2]; 
Value P14_65660 = f126(K_65657, T4_65659, undefined);
(void)({ const Value t144239[] = {K_65657, q2_65658, Value((-5.0)), TX(312), Value(7.0), TX(7777)}; call(G.lying2_2070, undefined, t144239, uint32_t(6)); });
(void)({ const Value t144240 = P14_65660; ({ const Value t144241[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P14_65660, NM(239), SITE(97646)), Value(1.0)}; invoke(t144240, NM(246), SITE(97647), t144241, uint32_t(3)); }); });
(void)({ const Value t144242 = P14_65660; ({ const Value t144243[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t144242, NM(247), SITE(97648), t144243, uint32_t(6)); }); });
(void)({ const Value t144244[] = {K_65657, q2_65658, Value(0.8), made(SHAPE(1656), {Value(1.0), TX(625), Value(1.0)})}; call(G.one4_2065, undefined, t144244, uint32_t(4)); });
(void)({ const Value t144245[] = {K_65657, q2_65658, Value(3.6), made(SHAPE(187), {Value(1.0), TX(624)}), Value(1.0)}; call(G.one4_2065, undefined, t144245, uint32_t(5)); });
(void)({ const Value t144246[] = {K_65657, q2_65658, Value(5.0), made(SHAPE(1288), {Value(1.0), TX(866)}), Value(2.0)}; call(G.one4_2065, undefined, t144246, uint32_t(5)); });
return undefined;
}
// function 68198
Value w10646(const Call& c) { (void)c;   const Value K_65792 = c.fn->held_()[0]; const Value q2_65793 = c.fn->held_()[1];  Value X12_65801 = c[0]; 
return ({ const Value t144589 = get(K_65792, NM(78), SITE(97860)); ({ const Value t144590[] = {X12_65801, get(q2_65793, NM(108), SITE(97861))}; invoke(t144589, NM(53), SITE(97862), t144590, uint32_t(2)); }); });
}
// tuft 69933
Value w10808(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146499[] = {({ const Value t146500[] = {Value(8.0), G.tuft_2132}; call(G.set5_2114, undefined, t146500, uint32_t(2)); })}; call(G.bare2_2138, undefined, t146499, uint32_t(1)); });
}
// window2 69962
Value w10817(const Call& c) { Globals& G = *now_; (void)c;     Value K_66672 = c[0]; Value P14_66673 = c[1]; Value x_66674 = c[2]; Value y_66675 = c[3]; Value w_66676 = c[4]; Value h4_66677 = c[5]; Value col_66678 = c[6]; Value s2_66679 = c[7]; Value lit6_66680 = c[8]; Value line8_66681 = c[9]; 
(void)({ const Value t146518 = P14_66673; ({ const Value t146519[] = {x_66674, y_66675, w_66676, h4_66677, col_66678, line8_66681}; invoke(t146518, NM(82), SITE(98931), t146519, uint32_t(6)); }); });
double a2_66682 = (less(lit6_66680, Value(0.0), 1) ? (num(lit6_66680) * num(({ const Value t146520 = get(K_66672, NM(171), SITE(98932)); ({ const Value t146521[] = {({ const Value t146522[] = {s2_66679, Value(773.0)}; call(G.hash_224, undefined, t146522, uint32_t(2)); }), ({ const Value t146523[] = {s2_66679, Value(774.0)}; call(G.hash_224, undefined, t146523, uint32_t(2)); })}; invoke(t146520, NM(269), SITE(98933), t146521, uint32_t(2)); }); }))) : 0.0);
if ((a2_66682 > 0.01)) {
(void)({ const Value t146524 = P14_66673; ({ const Value t146525[] = {x_66674, y_66675, w_66676, h4_66677, ({ const Value t146526 = K_66672; ({ const Value t146527[] = {G.WARM10_2147, Value((0.92 * a2_66682))}; invoke(t146526, NM(233), SITE(98934), t146527, uint32_t(2)); }); }), Value(false)}; invoke(t146524, NM(82), SITE(98935), t146525, uint32_t(6)); }); });
}
return undefined;
}
// function 70510
Value w10896(const Call& c) { (void)c;   const Value T4_67030 = c.fn->held_()[0];  Value o_67036 = c[0]; 
return ({ const Value t147184 = T4_67030; ({ const Value t147185[] = {o_67036}; invoke(t147184, NM(161), SITE(99320), t147185, uint32_t(1)); }); });
}
// brassband 70634
Value w10914(const Call& c) { Globals& G = *now_; (void)c;     Value K_67124 = c[0]; Value q2_67125 = c[1]; Value T4_67126 = c[2]; 
{ double j_67129 = 0.0;
for (; (j_67129 < 5.0); (j_67129 = (j_67129 + 1.0))) {
(void)({ const Value t147508 = K_67124; ({ const Value t147509[] = {({ Value t147510 = get(q2_67125, NM(77), SITE(99522)); add(t147510, Value((j_67129 * 1.3))); }), get(q2_67125, NM(108), SITE(99523)), ({ Obj* t147511 = object(8); copyInto(t147511, ({ const Value t147512 = K_67124; ({ const Value t147513[] = {({ Value t147514 = get(q2_67125, NM(110), SITE(99524)); add(t147514, Value(j_67129)); })}; invoke(t147512, NM(353), SITE(99525), t147513, uint32_t(1)); }); })); t147511->put(NM(130), TX(7979)); t147511->put(NM(131), TX(7841)); t147511->put(NM(143), Value(1.0)); t147511->put(NM(144), TX(7979)); t147511->put(NM(57), TX(315)); t147511->put(NM(111), Value(({ double t147515 = (num(get(K_67124, NM(123), SITE(99526))) * 3.0); (t147515 + j_67129); }))); t147511->put(NM(114), Value(1.0)); Value{t147511}; })}; invoke(t147508, NM(125), SITE(99527), t147509, uint32_t(3)); }); });
} }
Value P14_67127 = ({ const Value t147516[] = {K_67124, add(get(q2_67125, NM(77), SITE(99528)), Value(6.6)), get(q2_67125, NM(108), SITE(99529)), get(T4_67126, NM(239), SITE(99530))}; call(G.spot_2152, undefined, t147516, uint32_t(4)); }); Value g_67128 = ({ const Value t147517 = K_67124; ({ const Value t147518[] = {({ const Value t147519 = K_67124; ({ const Value t147520[] = {({ const Value t147521 = get(K_67124, NM(171), SITE(99531)); ({ const Value t147522[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t147521, NM(267), SITE(99532), t147522, uint32_t(1)); }); }), get(get(K_67124, NM(171), SITE(99533)), NM(78), SITE(99534)), Value(0.1)}; invoke(t147519, NM(234), SITE(99535), t147520, uint32_t(3)); }); })}; invoke(t147517, NM(233), SITE(99536), t147518, uint32_t(1)); }); });
{ double j_67130 = 0.0;
for (; (j_67130 < 4.0); (j_67130 = (j_67130 + 1.0))) {
{
Value Q2_67131 = ({ const Value t147524[] = {K_67124, ({ Value t147525 = get(q2_67125, NM(77), SITE(99537)); add(t147525, Value((j_67130 * 1.3))); }), get(q2_67125, NM(108), SITE(99538)), get(T4_67126, NM(239), SITE(99539))}; call(G.spot_2152, undefined, t147524, uint32_t(4)); });
(void)({ const Value t147526 = Q2_67131; ({ const Value t147527[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_67128, Value(Jmax(1.6, (0.06 * num(get(Q2_67131, NM(235), SITE(99540))))))}; invoke(t147526, NM(246), SITE(99541), t147527, uint32_t(3)); }); });
(void)({ const Value t147528 = Q2_67131; ({ const Value t147529[] = {Value(0.62), Value(1.43), Value(0.12), g_67128, Value(true)}; invoke(t147528, NM(231), SITE(99542), t147529, uint32_t(5)); }); });
}
} }
(void)({ const Value t147530 = P14_67127; ({ const Value t147531[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t147532 = T4_67126; ({ const Value t147533[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t147532, NM(161), SITE(99543), t147533, uint32_t(1)); }); }), Value(true)}; invoke(t147530, NM(231), SITE(99544), t147531, uint32_t(5)); }); });
(void)({ const Value t147534 = K_67124; ({ const Value t147535[] = {add(get(q2_67125, NM(77), SITE(99545)), Value(6.1)), add(get(q2_67125, NM(108), SITE(99546)), Value(0.1)), ({ Obj* t147536 = object(4); copyInto(t147536, ({ const Value t147537 = K_67124; ({ const Value t147538[] = {add(get(q2_67125, NM(110), SITE(99547)), Value(9.0))}; invoke(t147537, NM(353), SITE(99548), t147538, uint32_t(1)); }); })); t147536->put(NM(130), TX(7979)); t147536->put(NM(131), TX(7841)); t147536->put(NM(111), Value((num(get(K_67124, NM(123), SITE(99549))) * 3.0))); Value{t147536}; })}; invoke(t147534, NM(125), SITE(99550), t147535, uint32_t(3)); }); });
return undefined;
}
// windpump 71094
Value w10971(const Call& c) { Globals& G = *now_; (void)c;     Value K_67431 = c[0]; Value i_67432 = c[1]; Value T4_67433 = c[2]; 
if (!truthy(({ const Value t148422[] = {K_67431, i_67432, Value((-16.0)), Value(16.0)}; call(G.wide2_2179, undefined, t148422, uint32_t(4)); }))) {
return undefined;
}
Value P14_67434 = ({ const Value t148423[] = {K_67431, i_67432, T4_67433}; call(G.at5_2178, undefined, t148423, uint32_t(3)); });
(void)({ const Value t148424[] = {K_67431, P14_67434, get(T4_67433, NM(240), SITE(100142)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t148425 = T4_67433; ({ const Value t148426[] = {Value(1.0)}; invoke(t148425, NM(126), SITE(100143), t148426, uint32_t(1)); }); })))))}; call(G.pumpWheel_2181, undefined, t148424, uint32_t(5)); });
(void)({ const Value t148427[] = {K_67431, P14_67434, get(T4_67433, NM(240), SITE(100144)), Value(2.4), Value(7.0)}; call(G.dam_2182, undefined, t148427, uint32_t(5)); });
(void)({ const Value t148428 = P14_67434; ({ const Value t148429[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T4_67433, NM(48), SITE(100145)), Value(1.4)}; invoke(t148428, NM(246), SITE(100146), t148429, uint32_t(3)); }); });
(void)({ const Value t148430 = P14_67434; ({ const Value t148431[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t148432 = T4_67433; ({ const Value t148433[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t148432, NM(240), SITE(100147), t148433, uint32_t(1)); }); })}; invoke(t148430, NM(82), SITE(100148), t148431, uint32_t(5)); }); });
Value k_67435 = (equal(get(get(K_67431, NM(120), SITE(100149)), NM(376), SITE(100150)), TX(7992)) ? TX(1235) : TX(1156));
(void)({ const Value t148434[] = {K_67431, ({ const Value t148435[] = {K_67431, get(i_67432, NM(106), SITE(100151)), Value((-2.0))}; call(G.day10_2141, undefined, t148435, uint32_t(3)); }), Value(function(w10972, "", 0, {K_67431, k_67435, i_67432}, 2))}; call(G.show_2143, undefined, t148434, uint32_t(3)); });
(void)({ Value t148436 = add(get(i_67432, NM(77), SITE(100152)), Value(12.0)); Value t148437 = get(i_67432, NM(108), SITE(100153)); Value t148438 = get(i_67432, NM(106), SITE(100154)); f2606(K_67431, TX(2037), t148436, t148437, Value(5.0), t148438, get(T4_67433, NM(240), SITE(100155)), undefined, undefined); });
return undefined;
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
// cranes 74408
Value w11237(const Call& c) { Globals& G = *now_; (void)c;     Value K_68897 = c[0]; Value i_68898 = c[1]; Value T4_68899 = c[2]; 
const Value t152695 = T4_68899; needObject(t152695); Value r_68900 = get(t152695, NM(126), SITE(102839)); double m3_68901 = Jmax(num(get(T4_68899, NM(235), SITE(102840))), 0.3); Value P14_68902 = ({ const Value t152696[] = {K_68897, get(T4_68899, NM(83), SITE(102841)), add(get(T4_68899, NM(8), SITE(102842)), Value(2.0)), Value(m3_68901), get(T4_68899, NM(48), SITE(102843))}; call(G.pen5_2238, undefined, t152696, uint32_t(5)); }); Value q2_68903 = ({ const Value t152697 = T4_68899; ({ const Value t152698[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t152697, NM(240), SITE(102844), t152698, uint32_t(1)); }); });
(void)({ const double t152699 = 0.9; set(get(K_68897, NM(128), SITE(102845)), NM(162), Value(t152699), SITE(102846)); t152699; });
{ double j_68904 = 0.0;
for (; (j_68904 < 4.0); (j_68904 = (j_68904 + 1.0))) {
{
double a2_68905 = ((j_68904 - 1.5) * 62.0); double h4_68906 = (34.0 + (46.0 * num(({ const Value t152701[] = {Value(j_68904)}; call(r_68900, undefined, t152701, uint32_t(1)); })))); double turn5_68907 = ((std::sin(({ double t152702 = (num(get(K_68897, NM(123), SITE(102847))) * 0.05); (t152702 + (j_68904 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t152703 = P14_68902; ({ const Value t152704[] = {Value((a2_68905 - 12.0)), Value(0.0), Value(24.0), Value(h4_68906), q2_68903}; invoke(t152703, NM(82), SITE(102848), t152704, uint32_t(5)); }); });
if ((m3_68901 > 0.4)) {
(void)({ const Value t152705 = P14_68902; ({ const Value t152706[] = {({ const Value t152707 = global(NM(154), SITE(102849)); ({ const Value t152708[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11238, "", 2, {Value(a2_68905), Value(h4_68906)}, 2))}; invoke(t152707, NM(100), SITE(102850), t152708, uint32_t(2)); }); }), ({ const Value t152709 = K_68897; ({ const Value t152710[] = {G.BLACK11_2230, Value(0.22)}; invoke(t152709, NM(233), SITE(102851), t152710, uint32_t(2)); }); }), Value(0.7)}; invoke(t152705, NM(246), SITE(102852), t152706, uint32_t(3)); }); });
}
(void)({ const Value t152711 = P14_68902; ({ const Value t152712[] = {listed({listed({listed({Value((a2_68905 + 15.0)), Value(0.0)}), listed({Value((a2_68905 + 15.0)), Value((h4_68906 + 24.0))})}), listed({listed({Value(((a2_68905 + 15.0) - (12.0 * turn5_68907))), Value((h4_68906 + 18.0))}), listed({Value(((a2_68905 + 15.0) + (40.0 * turn5_68907))), Value((h4_68906 + 18.0))})}), listed({listed({Value((a2_68905 + 15.0)), Value((h4_68906 + 24.0))}), listed({Value(((a2_68905 + 15.0) + (34.0 * turn5_68907))), Value((h4_68906 + 18.0))})}), listed({listed({Value((a2_68905 + 15.0)), Value((h4_68906 + 24.0))}), listed({Value(((a2_68905 + 15.0) - (10.0 * turn5_68907))), Value((h4_68906 + 18.0))})}), listed({listed({Value(((a2_68905 + 15.0) + (26.0 * turn5_68907))), Value((h4_68906 + 18.0))}), listed({Value(((a2_68905 + 15.0) + (26.0 * turn5_68907))), Value((h4_68906 + 4.0))})})}), ({ const Value t152713 = T4_68899; ({ const Value t152714[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t152713, NM(240), SITE(102853), t152714, uint32_t(1)); }); }), Value(1.1)}; invoke(t152711, NM(246), SITE(102854), t152712, uint32_t(3)); }); });
if (less(get(get(K_68897, NM(171), SITE(102855)), NM(203), SITE(102856)), Value(0.01), 1)) {
(void)({ const Value t152715 = T4_68899; ({ const Value t152716[] = {Value((((a2_68905 + 15.0) * m3_68901) / num(get(T4_68899, NM(235), SITE(102857))))), Value((((h4_68906 + 24.0) * m3_68901) / num(get(T4_68899, NM(235), SITE(102858)))))}; invoke(t152715, NM(1097), SITE(102859), t152716, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 77853
Value w11459(const Call& c) { (void)c;     Value __70586 = c[0]; Value e_70587 = c[1]; 
return listed({Value(((-140.0) + (num(e_70587) * 28.0))), Value(16.4)});
}
// teeth 78022
Value f11477(double a2_70723, double b_70724, double y_70725, Value P14_70718, Value col_70720) { 
{ double x_70726 = a2_70723;
for (; (x_70726 < (b_70724 - 0.4)); (void)(x_70726 = (x_70726 + 1.25))) {
(void)({ const Value t157844 = P14_70718; ({ const Value t157845[] = {listed({listed({Value(x_70726), Value(y_70725)}), listed({Value(x_70726), Value((y_70725 + 0.7))}), listed({Value((x_70726 + 0.35)), Value((y_70725 + 1.1))}), listed({Value((x_70726 + 0.7)), Value((y_70725 + 0.7))}), listed({Value((x_70726 + 0.7)), Value(y_70725)})}), col_70720}; invoke(t157844, NM(245), SITE(106033), t157845, uint32_t(2)); }); });
} }
return undefined;
}
// dhowyard 78152
Value w11488(const Call& c) { Globals& G = *now_; (void)c;     Value K_70819 = c[0]; Value i_70820 = c[1]; Value T4_70821 = c[2]; 
Value P14_70822 = ({ const Value t158161[] = {K_70819, T4_70821, ({ const Value t158162[] = {T4_70821}; call(G.flip_2350, undefined, t158162, uint32_t(1)); }), Value(2.0)}; call(G.P02_2347, undefined, t158161, uint32_t(4)); }); Value wood4_70823 = ({ const Value t158163 = T4_70821; ({ const Value t158164[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t158163, NM(240), SITE(106217), t158164, uint32_t(1)); }); }); Value rib_70824 = ({ const Value t158165 = T4_70821; ({ const Value t158166[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t158165, NM(240), SITE(106218), t158166, uint32_t(1)); }); });
(void)({ const Value t158167 = P14_70822; ({ const Value t158168[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_70823}; invoke(t158167, NM(481), SITE(106219), t158168, uint32_t(2)); }); });
(void)({ const Value t158169 = P14_70822; ({ const Value t158170[] = {({ const Value t158171 = global(NM(154), SITE(106220)); ({ const Value t158172[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11489, "", 2, {}, 2))}; invoke(t158171, NM(100), SITE(106221), t158172, uint32_t(2)); }); }), rib_70824, Value(Jmax(1.2, (0.2 * num(get(T4_70821, NM(235), SITE(106222))))))}; invoke(t158169, NM(246), SITE(106223), t158170, uint32_t(3)); }); });
(void)({ const Value t158173 = P14_70822; ({ const Value t158174[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t158175[] = {K_70819, Value(0.24)}; call(G.shade6_2349, undefined, t158175, uint32_t(2)); }), Value(0.8)}; invoke(t158173, NM(246), SITE(106224), t158174, uint32_t(3)); }); });
(void)({ const Value t158176 = P14_70822; ({ const Value t158177[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t158178 = T4_70821; ({ const Value t158179[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t158178, NM(240), SITE(106225), t158179, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_70821, NM(235), SITE(106226))))))}; invoke(t158176, NM(246), SITE(106227), t158177, uint32_t(3)); }); });
(void)({ const Value t158180[] = {K_70819, ({ const Value t158181[] = {K_70819, get(i_70820, NM(106), SITE(106228))}; call(G.day10_2141, undefined, t158181, uint32_t(2)); }), Value(function(w11490, "", 0, {K_70819, i_70820}, 2))}; call(G.show_2143, undefined, t158180, uint32_t(3)); });
(void)({ Value t158182 = add(get(i_70820, NM(77), SITE(106229)), Value(17.0)); Value t158183 = add(get(i_70820, NM(108), SITE(106230)), Value(1.0)); f2606(K_70819, TX(2048), t158182, t158183, Value(11.0), Value(2.0), get(T4_70821, NM(240), SITE(106231)), undefined, undefined); });
(void)({ double t158184 = (num(get(i_70820, NM(77), SITE(106232))) - 15.0); Value t158185 = add(get(i_70820, NM(108), SITE(106233)), Value(1.0)); f2606(K_70819, TX(2048), Value(t158184), t158185, Value(9.0), Value(4.0), get(T4_70821, NM(240), SITE(106234)), undefined, undefined); });
(void)({ const Value t158186 = P14_70822; ({ const Value t158187[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_70824, Value(Jmax(1.4, (0.3 * num(get(T4_70821, NM(235), SITE(106235))))))}; invoke(t158186, NM(246), SITE(106236), t158187, uint32_t(3)); }); });
return undefined;
}
// eve 78641
Value w11550(const Call& c) { (void)c;     Value e_71182 = c[0]; 
return Value((less(get(e_71182, NM(203), SITE(106910)), Value(0.35), 1) && less(get(get(e_71182, NM(120), SITE(106911)), NM(103), SITE(106912)), Value(0.2), 0)));
}
// species 79543
Value w11595(const Call& c) { (void)c;     Value r_71316 = c[0]; Value d_71317 = c[1]; 
return (less(d_71317, Value(5.0), 0) ? (less(r_71316, Value(0.66), 0) ? listed({TX(8102), Value(7.0), Value(14.0)}) : (less(r_71316, Value(0.82), 0) ? listed({TX(7990), Value(3.0), Value(6.0)}) : listed({TX(88), Value(1.0), Value(2.4)}))) : (less(r_71316, Value(0.3), 0) ? listed({TX(1810), Value(0.6), Value(1.4)}) : (less(r_71316, Value(0.5), 0) ? listed({TX(8102), Value(6.0), Value(12.0)}) : (less(r_71316, Value(0.8), 0) ? listed({TX(110), Value(0.5), Value(2.0)}) : listed({TX(7990), Value(3.0), Value(5.0)})))));
}
// species 79638
Value w11598(const Call& c) { (void)c;     Value r_71320 = c[0]; 
return (less(r_71320, Value(0.66), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : (less(r_71320, Value(0.78), 0) ? listed({TX(8102), Value(5.0), Value(11.0)}) : (less(r_71320, Value(0.92), 0) ? listed({TX(2037), Value(2.0), Value(4.0)}) : listed({TX(110), Value(0.5), Value(1.6)}))));
}
// lorry 80157
Value w11642(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71435 = c[0]; 
const Value t159718 = S37_71435; needObject(t159718); Value K_71436 = get(t159718, NM(988), SITE(107142)); Value P14_71437 = get(t159718, NM(633), SITE(107143));
(void)({ const Value t159719 = K_71436; ({ const Value t159720[] = {made(SHAPE(434), {TX(1284), get(S37_71435, NM(83), SITE(107144)), Value((less(({ const Value t159721 = S37_71435; ({ const Value t159722[] = {Value(4.0)}; invoke(t159721, NM(126), SITE(107145), t159722, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t159723 = listed({TX(8039), TX(8132), TX(8050)}); element(t159723, Jmod(num(get(S37_71435, NM(110), SITE(107146))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_71435, NM(108), SITE(107147)), get(get(K_71436, NM(119), SITE(107148)), NM(40), SITE(107149))}; invoke(t159719, NM(1475), SITE(107150), t159720, uint32_t(3)); }); });
double d_71438 = (less(({ const Value t159724 = S37_71435; ({ const Value t159725[] = {Value(4.0)}; invoke(t159724, NM(126), SITE(107151), t159725, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t159726 = S37_71435; ({ const Value t159727[] = {Value(function(w11643, "", 0, {S37_71435, Value(d_71438)}, 2))}; invoke(t159726, NM(1034), SITE(107152), t159727, uint32_t(1)); }); });
(void)({ const Value t159728[] = {S37_71435, listed({Value((d_71438 * 1.6))})}; call(G.buyers2_2416, undefined, t159728, uint32_t(2)); });
(void)({ P14_71437; undefined; });
return undefined;
}
// function 80427
Value w11680(const Call& c) { (void)c;     Value e_71595 = c[0]; 
return Value(less(get(e_71595, NM(203), SITE(107379)), Value(0.5), 0));
}
// tint 81342
Value w11738(const Call& c) { (void)c;   const Value f3_71766 = c.fn->held_()[0]; const Value K_71754 = c.fn->held_()[1];  Value q2_71768 = c[0]; 
return (((equal(Value(kindOf(q2_71768)), TX(100)) && equal(element(q2_71768, 0.0), TX(1341))) && equal(lengthOf(q2_71768, SITE(107513)), Value(7.0))) ? ({ const Value t160333[] = {({ const Value t160334 = K_71754; ({ const Value t160335[] = {q2_71768}; invoke(t160334, NM(1473), SITE(107512), t160335, uint32_t(1)); }); })}; call(f3_71766, undefined, t160333, uint32_t(1)); }) : q2_71768);
}
// skater 82903
Value w11853(const Call& c) { Globals& G = *now_; (void)c;     Value K_72623 = c[0]; Value q2_72624 = c[1]; Value T4_72625 = c[2]; 
const Value t162970 = T4_72625; needObject(t162970); Value r_72626 = get(t162970, NM(126), SITE(109011)); Value m3_72627 = get(t162970, NM(235), SITE(109012)); const Value t162974 = listOf(({ const Value t162971[] = {({ Value t162973 = get(K_72623, NM(123), SITE(109013)); add(t162973, Value((num(({ const Value t162972[] = {Value(2.0)}; call(r_72626, undefined, t162972, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2509, undefined, t162971, uint32_t(3)); })); Value at14_72628 = element(t162974, 0.0); Value dir_72629 = element(t162974, 1.0); Value X_72630 = add(get(q2_72624, NM(77), SITE(109014)), at14_72628); const Value t162976 = listOf(({ const Value t162975[] = {K_72623, X_72630, get(q2_72624, NM(108), SITE(109015))}; call(G.foot4_2280, undefined, t162975, uint32_t(3)); })); Value x_72631 = element(t162976, 0.0); Value y_72632 = element(t162976, 1.0); Value P14_72633 = ({ const Value t162977[] = {K_72623, x_72631, y_72632, m3_72627, get(T4_72625, NM(239), SITE(109016)), dir_72629}; call(G.pen5_2238, undefined, t162977, uint32_t(6)); }); double s2_72634 = std::sin(num(({ double t162978 = (num(get(K_72623, NM(123), SITE(109017))) * 3.4); add(Value(t162978), get(q2_72624, NM(110), SITE(109018))); }))); double k_72635 = double(i32(double(u32(num(get(q2_72624, NM(110), SITE(109019)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_72636 = (Jmax(0.0, s2_72634) * 0.1);
if ((less(x_72631, Value((num(get(get(K_72623, NM(82), SITE(109020)), NM(7), SITE(109021))) - 40.0)), 0) || less(x_72631, add(get(K_72623, NM(300), SITE(109022)), Value(40.0)), 1))) {
return undefined;
}
Value F6_72637 = listed({listed({Value((0.12 + (0.3 * s2_72634))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_72634))), Value(up6_72636)})});
(void)({ const Value t162979[] = {K_72623, X_72630, get(q2_72624, NM(108), SITE(109023)), Value(k_72635), made(SHAPE(1813), {dir_72629, Value(0.0), Value(1.0), element(listed({TX(8284), TX(8285), TX(8286), TX(8063), TX(8287), TX(8288), TX(8285), TX(8289)}), k_72635), TX(8290), TX(6629), Value(4.0), (truthy(double(i32(k_72635) & i32(1.0))) ? TX(2097) : TX(8290)), Value(0.1), made(SHAPE(1401), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_72634))), Value(((-0.34) + (0.1 * std::fabs(s2_72634))))}), listed({Value((0.06 + (0.3 * s2_72634))), Value(((-0.36) + (0.1 * std::fabs(s2_72634))))}), F6_72637})})}; call(G.swim_2483, undefined, t162979, uint32_t(5)); });
for (Walk t162980(F6_72637); t162980.next();) { const Value t162981 = listOf(t162980.now()); Value a2_72638 = element(t162981, 0.0); Value b_72639 = element(t162981, 1.0);
{
(void)({ const Value t162982 = P14_72633; ({ const Value t162983[] = {Value((num(a2_72638) - 0.07)), add(Value(0.05), b_72639), Value(0.26), Value(0.05), ({ const Value t162984 = T4_72625; ({ const Value t162985[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t162984, NM(161), SITE(109024), t162985, uint32_t(1)); }); })}; invoke(t162982, NM(82), SITE(109025), t162983, uint32_t(5)); }); });
for (Walk t162986(listed({Value(0.0), Value(0.13)})); t162986.next();) { Value w_72640 = t162986.now();
(void)({ const Value t162987 = P14_72633; ({ const Value t162988[] = {add(a2_72638, w_72640), add(Value(0.05), b_72639), Value(0.045), ({ const Value t162989 = T4_72625; ({ const Value t162990[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t162989, NM(161), SITE(109026), t162990, uint32_t(1)); }); }), Value(false)}; invoke(t162987, NM(231), SITE(109027), t162988, uint32_t(5)); }); });
}
}
}
return undefined;
}
// gatorpond 83327
Value w11909(const Call& c) { Globals& G = *now_; (void)c;     Value K_72985 = c[0]; Value q2_72986 = c[1]; Value T4_72987 = c[2]; 
const Value t164005 = K_72985; needObject(t164005); Value c2_72988 = get(t164005, NM(128), SITE(109746)); Value css12_72989 = get(t164005, NM(233), SITE(109747)); Value L3_72990 = get(t164005, NM(171), SITE(109748));
(void)({ const Value t164006 = c2_72988; invoke(t164006, NM(159), SITE(109749), nullptr, uint32_t(0)); });
(void)({ const Value t164007 = c2_72988; ({ const Value t164008[] = {get(T4_72987, NM(7), SITE(109750)), get(T4_72987, NM(8), SITE(109751)), Value((11.0 * num(get(T4_72987, NM(235), SITE(109752))))), Value((1.3 * num(get(T4_72987, NM(235), SITE(109753))))), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t164007, NM(160), SITE(109754), t164008, uint32_t(7)); }); });
(void)({ const Value t164012 = ({ const Value t164009[] = {({ const Value t164010 = K_72985; ({ const Value t164011[] = {get(L3_72990, NM(274), SITE(109755)), get(L3_72990, NM(13), SITE(109756)), Value(0.3)}; invoke(t164010, NM(234), SITE(109757), t164011, uint32_t(3)); }); })}; call(css12_72989, undefined, t164009, uint32_t(1)); }); set(c2_72988, NM(25), t164012, SITE(109758)); t164012; });
(void)({ const Value t164013 = c2_72988; invoke(t164013, NM(161), SITE(109759), nullptr, uint32_t(0)); });
(void)({ const Value t164015 = ({ const Value t164014[] = {get(K_72985, NM(48), SITE(109760)), Value(0.4)}; call(css12_72989, undefined, t164014, uint32_t(2)); }); set(c2_72988, NM(158), t164015, SITE(109761)); t164015; });
(void)({ const Value t164016 = c2_72988; invoke(t164016, NM(163), SITE(109762), nullptr, uint32_t(0)); });
(void)({ const Value t164017 = K_72985; ({ const Value t164018[] = {TX(996), Value((num(get(q2_72986, NM(77), SITE(109763))) - 5.0)), Value((num(get(q2_72986, NM(108), SITE(109764))) - 1.6)), made(SHAPE(1818), {Value(1.0), TX(8308), Value(0.9)})}; invoke(t164017, NM(946), SITE(109765), t164018, uint32_t(4)); }); });
Value P14_72991 = ({ const Value t164019[] = {K_72985, T4_72987}; call(G.small6_2477, undefined, t164019, uint32_t(2)); });
(void)({ const Value t164020 = P14_72991; ({ const Value t164021[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t164022 = T4_72987; ({ const Value t164023[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t164022, NM(161), SITE(109766), t164023, uint32_t(1)); }); }), Value(1.4)}; invoke(t164020, NM(246), SITE(109767), t164021, uint32_t(3)); }); });
(void)({ const Value t164024 = P14_72991; ({ const Value t164025[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t164026 = T4_72987; ({ const Value t164027[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t164026, NM(161), SITE(109768), t164027, uint32_t(1)); }); })}; invoke(t164024, NM(82), SITE(109769), t164025, uint32_t(5)); }); });
(void)({ const Value t164028 = P14_72991; ({ const Value t164029[] = {TX(8332), Value(9.0), Value(1.24), Value(0.23), ({ const Value t164030[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_72989, undefined, t164030, uint32_t(1)); })}; invoke(t164028, NM(37), SITE(109770), t164029, uint32_t(5)); }); });
(void)({ const Value t164031 = P14_72991; ({ const Value t164032[] = {TX(8333), Value(9.0), Value(0.92), Value(0.25), ({ const Value t164033[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_72989, undefined, t164033, uint32_t(1)); })}; invoke(t164031, NM(37), SITE(109771), t164032, uint32_t(5)); }); });
return undefined;
}
// lev_ 83343
Value w11910(const Call& c) { (void)c;     Value K_72992 = c[0]; Value X_72993 = c[1]; 
return ({ Value t164046 = ({ const Value t164043 = ({ const Value t164042 = ({ Value t164035; t164035 = ({ const Value t164037 = get(({ Value t164036 = get(K_72992, NM(372), SITE(109772)); element(t164036, get(K_72992, NM(373), SITE(109773))); }), NM(421), SITE(109774)); if (t164037.none()) goto L164034; get(t164037, NM(422), SITE(109775)); }); L164034: t164035; }); truthy(t164042) ? t164042 : ({ Value t164039; t164039 = ({ const Value t164041 = get(({ Value t164040 = get(K_72992, NM(372), SITE(109776)); element(t164040, get(K_72992, NM(375), SITE(109777))); }), NM(421), SITE(109778)); if (t164041.none()) goto L164038; get(t164041, NM(422), SITE(109779)); }); L164038: t164039; }); }); truthy(t164043) ? t164043 : Value(0.0); }); add(t164046, Value(Jmax(0.0, (num(({ const Value t164044 = get(K_72992, NM(119), SITE(109780)); ({ const Value t164045[] = {X_72993}; invoke(t164044, NM(40), SITE(109781), t164045, uint32_t(1)); }); })) - 5.5)))); });
}
// cabin 84351
Value w11952(const Call& c) { Globals& G = *now_; (void)c;     Value K_73180 = c[0]; Value P14_73181 = c[1]; Value a2_73182 = c[2]; Value y_73183 = c[3]; Value w_73184 = c[4]; Value h4_73185 = c[5]; Value wall4_73186 = c[6]; Value roof4_73187 = c[7]; Value i_73188 = c[8]; Value t164409 = c[9]; if (t164409.undef()) t164409 = Value(object()); Value o_73189 = t164409; 
(void)({ const Value t164410 = P14_73181; ({ const Value t164411[] = {a2_73182, y_73183, w_73184, h4_73185, wall4_73186}; invoke(t164410, NM(82), SITE(109975), t164411, uint32_t(5)); }); });
if (truthy(get(o_73189, NM(548), SITE(109976)))) {
(void)({ const Value t164412 = P14_73181; ({ const Value t164413[] = {listed({listed({Value((num(a2_73182) - 0.6)), Value((num(add(y_73183, h4_73185)) - 0.1))}), listed({add(a2_73182, Value((num(w_73184) * 0.24))), ({ Value t164414 = add(y_73183, h4_73185); add(t164414, get(o_73189, NM(548), SITE(109977))); })}), listed({add(a2_73182, Value((num(w_73184) * 0.76))), ({ Value t164415 = add(y_73183, h4_73185); add(t164415, get(o_73189, NM(548), SITE(109978))); })}), listed({add(add(a2_73182, w_73184), Value(0.6)), Value((num(add(y_73183, h4_73185)) - 0.1))})}), roof4_73187}; invoke(t164412, NM(245), SITE(109979), t164413, uint32_t(2)); }); });
} else {
(void)({ const Value t164416 = P14_73181; ({ const Value t164417[] = {listed({listed({Value((num(a2_73182) - 0.6)), Value((num(add(y_73183, h4_73185)) - 0.1))}), listed({add(a2_73182, Value((num(w_73184) / 2.0))), ({ Value t164419 = add(y_73183, h4_73185); add(t164419, ({ const Value t164418 = get(o_73189, NM(635), SITE(109980)); truthy(t164418) ? t164418 : Value(2.4); })); })}), listed({add(add(a2_73182, w_73184), Value(0.6)), Value((num(add(y_73183, h4_73185)) - 0.1))})}), roof4_73187}; invoke(t164416, NM(245), SITE(109981), t164417, uint32_t(2)); }); });
}
{ double e_73190 = 0.0;
for (; ({ double t164422 = e_73190; less(Value(t164422), ({ const Value t164421 = get(o_73189, NM(115), SITE(109982)); truthy(t164421) ? t164421 : Value(2.0); }), 0); }); (e_73190 = (e_73190 + 1.0))) {
(void)({ const Value t164423 = P14_73181; ({ const Value t164424[] = {Value((num(add(a2_73182, Value(({ double t164426 = (num(w_73184) * (e_73190 + 0.5)); (t164426 / num(({ const Value t164425 = get(o_73189, NM(115), SITE(109983)); truthy(t164425) ? t164425 : Value(2.0); }))); })))) - 0.6)), add(y_73183, Value((num(h4_73185) * 0.32))), Value(1.2), Value((num(h4_73185) * 0.42)), ({ const Value t164427[] = {K_73180, ({ const Value t164428[] = {i_73188, Value(e_73190), Value(double(i32((num(a2_73182) * 3.0)) | i32(0.0)))}; call(G.hash_224, undefined, t164428, uint32_t(3)); })}; call(G.pane3_2237, undefined, t164427, uint32_t(2)); })}; invoke(t164423, NM(82), SITE(109984), t164424, uint32_t(5)); }); });
} }
return undefined;
}
// canetrain 85194
Value w12032(const Call& c) { Globals& G = *now_; (void)c;     Value K_73796 = c[0]; Value i_73797 = c[1]; Value T4_73798 = c[2]; 
Value P14_73799 = ({ const Value t166412[] = {K_73796, T4_73798}; call(G.P04_2540, undefined, t166412, uint32_t(2)); }); const Value t166413 = T4_73798; needObject(t166413); Value mat5_73800 = get(t166413, NM(240), SITE(111038)); Value r_73801 = get(t166413, NM(126), SITE(111039)); double E2_73802 = 260.0; double y_73803 = 1.5;
(void)({ const Value t166414 = P14_73799; ({ const Value t166415[] = {listed({listed({Value((-E2_73802)), Value(0.0)}), listed({Value(((-E2_73802) + 3.0)), Value((y_73803 - 0.3))}), listed({Value((E2_73802 - 3.0)), Value((y_73803 - 0.3))}), listed({Value(E2_73802), Value(0.0)})}), ({ const Value t166416[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_73800, undefined, t166416, uint32_t(1)); }), Value(false)}; invoke(t166414, NM(245), SITE(111040), t166415, uint32_t(3)); }); });
(void)({ const Value t166417 = P14_73799; ({ const Value t166418[] = {listed({listed({listed({Value(((-E2_73802) + 3.0)), Value((y_73803 - 0.1))}), listed({Value((E2_73802 - 3.0)), Value((y_73803 - 0.1))})})}), ({ const Value t166419[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_73800, undefined, t166419, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P14_73799, NM(235), SITE(111041))))))}; invoke(t166417, NM(246), SITE(111042), t166418, uint32_t(3)); }); });
double u_73804 = (58.0 + (88.0 * std::sin((num(({ Value t166421 = get(K_73796, NM(123), SITE(111043)); add(t166421, Value((num(({ const Value t166420[] = {Value(1.0)}; call(r_73801, undefined, t166420, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_73809 = 0.0;
for (; (e_73809 < 8.0); (e_73809 = (e_73809 + 1.0))) {
{
double a2_73810 = ((u_73804 - 15.0) - (e_73809 * 11.4));
(void)({ const Value t166423 = P14_73799; ({ const Value t166424[] = {Value((a2_73810 - 5.2)), Value((y_73803 + 0.8)), Value(10.4), Value(0.3), ({ const Value t166425[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_73800, undefined, t166425, uint32_t(1)); })}; invoke(t166423, NM(82), SITE(111044), t166424, uint32_t(5)); }); });
(void)({ const Value t166426 = P14_73799; ({ const Value t166427[] = {listed({listed({Value((a2_73810 - 5.1)), Value((y_73803 + 1.1))}), listed({Value((a2_73810 - 5.0)), Value((y_73803 + 3.6))}), listed({Value((a2_73810 - 2.0)), Value((y_73803 + 4.2))}), listed({Value((a2_73810 + 2.0)), Value((y_73803 + 4.0))}), listed({Value((a2_73810 + 5.0)), Value((y_73803 + 3.6))}), listed({Value((a2_73810 + 5.1)), Value((y_73803 + 1.1))})}), ({ const Value t166428[] = {(less(({ const Value t166429[] = {K_73796}; call(G.season2_2544, undefined, t166429, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_73800, undefined, t166428, uint32_t(1)); })}; invoke(t166426, NM(245), SITE(111045), t166427, uint32_t(2)); }); });
(void)({ const Value t166430 = P14_73799; ({ const Value t166431[] = {({ Arr* t166432 = array(3); spread(t166432, ({ const Value t166433[] = {P14_73799, Value((a2_73810 - 5.1)), Value((a2_73810 + 5.1)), Value(7.0), Value((y_73803 + 1.1)), Value((y_73803 + 3.7))}; call(G.rows__2580, undefined, t166433, uint32_t(6)); })); t166432->push(listed({listed({Value((a2_73810 - 5.1)), Value((y_73803 + 3.7))}), listed({Value((a2_73810 + 5.1)), Value((y_73803 + 3.7))})})); t166432->push(listed({listed({Value((a2_73810 - 5.1)), Value((y_73803 + 2.4))}), listed({Value((a2_73810 + 5.1)), Value((y_73803 + 2.4))})})); Value{t166432}; }), ({ const Value t166434[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_73800, undefined, t166434, uint32_t(1)); }), Value(1.1)}; invoke(t166430, NM(246), SITE(111046), t166431, uint32_t(3)); }); });
for (Walk t166435(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t166435.next();) { Value x_73811 = t166435.now();
(void)f12033(add(Value(a2_73810), x_73811), MISSING, P14_73799, y_73803, mat5_73800);
}
}
} }
Value q2_73806 = ({ const Value t166436[] = {({ Value t166437 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t166437, Jmod(num(get(i_73797, NM(106), SITE(111047))), 3.0)); })}; call(mat5_73800, undefined, t166436, uint32_t(1)); });
(void)({ const Value t166438 = P14_73799; ({ const Value t166439[] = {Value((u_73804 - 8.4)), Value((y_73803 + 0.8)), Value(17.0), Value(0.5), ({ const Value t166440[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_73800, undefined, t166440, uint32_t(1)); })}; invoke(t166438, NM(82), SITE(111048), t166439, uint32_t(5)); }); });
(void)({ const Value t166441 = P14_73799; ({ const Value t166442[] = {Value((u_73804 - 8.0)), Value((y_73803 + 1.3)), Value(10.6), Value(2.4), q2_73806}; invoke(t166441, NM(82), SITE(111049), t166442, uint32_t(5)); }); });
(void)({ const Value t166443 = P14_73799; ({ const Value t166444[] = {Value((u_73804 + 2.6)), Value((y_73803 + 1.3)), Value(3.0), Value(3.4), q2_73806}; invoke(t166443, NM(82), SITE(111050), t166444, uint32_t(5)); }); });
(void)({ const Value t166445 = P14_73799; ({ const Value t166446[] = {Value((u_73804 + 5.6)), Value((y_73803 + 1.3)), Value(2.8), Value(1.9), q2_73806}; invoke(t166445, NM(82), SITE(111051), t166446, uint32_t(5)); }); });
(void)({ const Value t166447 = P14_73799; ({ const Value t166448[] = {Value((u_73804 + 3.0)), Value((y_73803 + 3.0)), Value(2.2), Value(1.2), ({ const Value t166449[] = {K_73796, Value(0.4)}; call(G.pane3_2237, undefined, t166449, uint32_t(2)); })}; invoke(t166447, NM(82), SITE(111052), t166448, uint32_t(5)); }); });
(void)({ const Value t166450 = P14_73799; ({ const Value t166451[] = {Value((u_73804 - 8.0)), Value((y_73803 + 2.2)), Value(10.6), Value(0.5), ({ const Value t166452[] = {G.CREAM3_2539}; call(mat5_73800, undefined, t166452, uint32_t(1)); }), Value(false)}; invoke(t166450, NM(82), SITE(111053), t166451, uint32_t(6)); }); });
for (Walk t166453(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t166453.next();) { Value x_73812 = t166453.now();
(void)f12033(add(Value(u_73804), x_73812), 0.5, P14_73799, y_73803, mat5_73800);
}
(void)({ const Value t166454[] = {K_73796, P14_73799, listed({listed({Value((u_73804 + 8.6)), Value((y_73803 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t166454, uint32_t(6)); });
{ double e_73813 = 0.0;
for (; (e_73813 < 3.0); (e_73813 = (e_73813 + 1.0))) {
{
Value v_73814 = ({ Value t166456 = get(K_73796, NM(123), SITE(111054)); f58(t166456, 0.6, e_73813, Value(3.0), undefined); });
(void)({ Value t166462 = get(K_73796, NM(128), SITE(111055)); Value t166463 = ({ const Value t166457 = P14_73799; ({ const Value t166458[] = {Value(((u_73804 - 2.0) - (num(v_73814) * 5.0)))}; invoke(t166457, NM(83), SITE(111056), t166458, uint32_t(1)); }); }); Value t166464 = ({ const Value t166459 = P14_73799; ({ const Value t166460[] = {Value(((y_73803 + 4.2) + (num(v_73814) * 2.0)))}; invoke(t166459, NM(241), SITE(111057), t166460, uint32_t(1)); }); }); double t166465 = ({ Value t166461 = add(Value(0.4), v_73814); (num(t166461) * num(get(P14_73799, NM(235), SITE(111058)))); }); Value t166466 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t166467 = (0.2 * (1.0 - num(v_73814))); f66(t166462, t166463, t166464, t166465, t166466, Value(t166467), Value(e_73813)); });
}
} }
return undefined;
}
// function 85404
Value w12057(const Call& c) { (void)c;     Value x_73946 = c[0]; 
return f12055(listed({listed({x_73946, Value(0.4)}), listed({x_73946, Value(13.0)})}));
}
// mareandfoal 85756
Value w12094(const Call& c) { (void)c;     Value K_74198 = c[0]; Value q2_74199 = c[1]; Value T4_74200 = c[2]; 
double d_74201 = (less(({ const Value t167709 = T4_74200; ({ const Value t167710[] = {Value(1.0)}; invoke(t167709, NM(126), SITE(111739), t167710, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_74202 = ({ Value t167711 = listed({TX(7419), TX(7420), TX(8254), TX(2089)}); element(t167711, Jmod(double(i32(num(get(q2_74199, NM(110), SITE(111740)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t167712 = K_74198; ({ const Value t167713[] = {TX(977), get(q2_74199, NM(77), SITE(111741)), get(q2_74199, NM(108), SITE(111742)), made(SHAPE(1621), {Value(d_74201), Value(((std::sin((num(get(K_74198, NM(123), SITE(111743))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_74202, TX(570), get(K_74198, NM(123), SITE(111744))})}; invoke(t167712, NM(946), SITE(111745), t167713, uint32_t(4)); }); });
(void)({ const Value t167714 = K_74198; ({ const Value t167715[] = {TX(977), add(get(q2_74199, NM(77), SITE(111746)), Value((2.8 * d_74201))), Value((num(get(q2_74199, NM(108), SITE(111747))) - 0.6)), made(SHAPE(1826), {Value((-d_74201)), Value(0.0), Value(0.56), TX(8372), TX(8373), Value((num(get(K_74198, NM(123), SITE(111748))) * 2.0))})}; invoke(t167714, NM(946), SITE(111749), t167715, uint32_t(4)); }); });
if (less(({ const Value t167716 = T4_74200; ({ const Value t167717[] = {Value(3.0)}; invoke(t167716, NM(126), SITE(111750), t167717, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t167718 = K_74198; ({ const Value t167719[] = {TX(977), Value((num(get(q2_74199, NM(77), SITE(111751))) - (6.0 * d_74201))), add(get(q2_74199, NM(108), SITE(111752)), Value(5.0)), made(SHAPE(1621), {Value(d_74201), Value(1.0), TX(383), TX(483), add(get(K_74198, NM(123), SITE(111753)), Value(2.0))})}; invoke(t167718, NM(946), SITE(111754), t167719, uint32_t(4)); }); });
}
return undefined;
}
// function 86083
Value w12126(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74331 = c.fn->held_()[0]; const Value sd_74332 = c.fn->held_()[1];  Value b_74334 = c[0]; Value X02_74335 = c[1]; 
if (truthy(({ const Value t168021 = ({ const Value t168019 = ({ const Value t168017 = ({ const Value t168015[] = {K_74331, add(X02_74335, Value(72.0))}; call(G.isCity_2599, undefined, t168015, uint32_t(2)); }); !truthy(t168017) ? t168017 : ({ const Value t168016[] = {K_74331, add(X02_74335, Value(72.0)), Value(150.0)}; call(G.inTown_2598, undefined, t168016, uint32_t(3)); }); }); !truthy(t168019) ? t168019 : Value(equal(({ const Value t168018[] = {sd_74332, b_74334}; call(G.kindOf4_2597, undefined, t168018, uint32_t(2)); }), TX(8376))); }); !truthy(t168021) ? t168021 : ({ const Value t168020[] = {K_74331, add(X02_74335, Value(72.0)), Value(40.0)}; call(G.free_2601, undefined, t168020, uint32_t(3)); }); }))) {
(void)f2988(K_74331, b_74334);
}
return undefined;
}
// function 86695
Value w12174(const Call& c) { Globals& G = *now_; (void)c;     Value e_74454 = c[0]; 
return ({ const Value t168240 = ({ const Value t168239[] = {e_74454}; call(G.day15_2615, undefined, t168239, uint32_t(1)); }); !truthy(t168240) ? t168240 : Value(less(get(get(e_74454, NM(120), SITE(112061)), NM(104), SITE(112062)), Value(14.0), 1)); });
}
// lockState 87192
Value w12218(const Call& c) { Globals& G = *now_; (void)c;     Value w_74540 = c[0]; Value q2_74541 = c[1]; 
return ({ const Value t168353 = ({ const Value t168351[] = {w_74540, q2_74541}; call(G.stateOf_2652, undefined, t168351, uint32_t(2)); }); truthy(t168353) ? t168353 : ({ const Value t168352[] = {q2_74541}; call(G.fresh2_2651, undefined, t168352, uint32_t(1)); }); });
}
// function 87451
Value w12226(const Call& c) { (void)c;     Value i_74583 = c[0]; 
return Value(equal(get(i_74583, NM(56), SITE(112232)), TX(52)));
}
// tower 88414
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75212 = c[0]; 
for (Walk t169686(listed({Value((-0.7)), Value(0.7)})); t169686.next();) { Value x_75213 = t169686.now();
(void)({ const Value t169687 = B12_75212; ({ const Value t169688[] = {listed({listed({x_75213, Value(0.0)}), listed({Value((num(x_75213) * 0.8)), Value(7.4)})}), G.WHITE17_2700, Value(0.14)}; invoke(t169687, NM(48), SITE(112808), t169688, uint32_t(3)); }); });
}
{ double y_75214 = 0.4;
for (; (y_75214 < 7.2); (void)(y_75214 = (y_75214 + 0.4))) {
(void)({ const Value t169690 = B12_75212; ({ const Value t169691[] = {listed({listed({Value((-0.7)), Value(y_75214)}), listed({Value(0.7), Value(y_75214)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t169690, NM(48), SITE(112809), t169691, uint32_t(3)); }); });
} }
(void)({ const Value t169692 = B12_75212; ({ const Value t169693[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t169692, NM(82), SITE(112810), t169693, uint32_t(5)); }); });
(void)({ const Value t169694 = B12_75212; ({ const Value t169695[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE17_2700, Value(0.06)}; invoke(t169694, NM(48), SITE(112811), t169695, uint32_t(3)); }); });
(void)({ const Value t169696 = B12_75212; ({ const Value t169697[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE17_2700, Value(0.06)}; invoke(t169696, NM(48), SITE(112812), t169697, uint32_t(3)); }); });
return undefined;
}
// shop 92475
Value w12573(const Call& c) { Globals& G = *now_; (void)c;     Value K_76190 = c[0]; Value i_76191 = c[1]; Value B12_76192 = c[2]; Value T4_76193 = c[3]; 
(void)({ const double t172232 = 1.0; set(get(K_76190, NM(128), SITE(114364)), NM(162), Value(t172232), SITE(114365)); t172232; });
Value P14_76194 = ({ const Value t172233[] = {K_76190, ({ const Value t172234 = B12_76192; ({ const Value t172235[] = {Value(0.0)}; invoke(t172234, NM(83), SITE(114366), t172235, uint32_t(1)); }); }), ({ const Value t172236 = B12_76192; ({ const Value t172237[] = {Value(0.0)}; invoke(t172236, NM(241), SITE(114367), t172237, uint32_t(1)); }); }), get(B12_76192, NM(235), SITE(114368)), get(T4_76193, NM(239), SITE(114369))}; call(G.pen5_2238, undefined, t172233, uint32_t(5)); }); Value mat5_76195 = Value(function(w12574, "mat5", 1, {K_76190, T4_76193}, 2));
(void)({ const Value t172238 = Value(function(w12575, "", 1, {T4_76193}, 2)); set(mat5_76195, NM(1630), t172238, SITE(114370)); t172238; });
(void)({ const Value t172239 = G.SHOP_2869; const Value t172240 = element(t172239, ({ const Value t172241[] = {i_76191}; call(G.kindOf5_2862, undefined, t172241, uint32_t(1)); })); ({ const Value t172242[] = {K_76190, i_76191, B12_76192, T4_76193, P14_76194, mat5_76195}; call(t172240, t172239, t172242, uint32_t(6)); }); });
return undefined;
}
// function 94154
Value w12725(const Call& c) { (void)c;   const Value x_76958 = c.fn->held_()[0]; const Value w_76960 = c.fn->held_()[1]; const Value y_76959 = c.fn->held_()[2]; const Value h4_76961 = c.fn->held_()[3];  Value u_76968 = c[0]; 
return listed({listed({Value((num(x_76958) - ({ double t173926 = (num(w_76960) * 0.5); (t173926 * std::sqrt((1.0 - (((4.0 * num(u_76968)) * num(u_76968)) * 0.9)))); }))), add(y_76959, Value((num(u_76968) * num(h4_76961))))}), listed({add(x_76958, Value(({ double t173927 = (num(w_76960) * 0.5); (t173927 * std::sqrt((1.0 - (((4.0 * num(u_76968)) * num(u_76968)) * 0.9)))); }))), add(y_76959, Value((num(u_76968) * num(h4_76961))))})});
}
// tools 100518
Value w13161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79488 = c[0]; Value f3_79489 = c[1]; Value t180045 = c[2]; if (t180045.undef()) t180045 = Value(900.0); Value w_79490 = t180045; Value t180046 = c[3]; if (t180046.undef()) t180046 = Value(3.0); Value scale_79491 = t180046; 
(void)({ const Value t180047 = get(self, NM(91), SITE(118611)); invoke(t180047, NM(31), SITE(118612), nullptr, uint32_t(0)); });
{ Finally fin_180048([&] {
(void)({ const Value t180049 = get(self, NM(91), SITE(118613)); invoke(t180049, NM(38), SITE(118614), nullptr, uint32_t(0)); });
});
{
return ({ const Value t180050 = self; ({ const Value t180051[] = {get(self, NM(91), SITE(118615)), w_79490, Value(300.0), made(SHAPE(1928), {s2_79488, scale_79491}), f3_79489}; invoke(t180050, NM(2009), SITE(118616), t180051, uint32_t(5)); }); });
}
}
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
// arc2 101506
Value f13238(double r_79859, Value g_79860, double j_79861, double high4_79862, Value o_79797, Value R3_79856) { 
double t_79863 = ((M_PI * j_79861) / 6.0);
return listed({add(o_79797, Value(((num(R3_79856) * r_79859) * std::cos(t_79863)))), Value(((num(g_79860) - 2.0) + (((high4_79862 + 2.0) * r_79859) * std::sin(t_79863))))});
}
// disc 102802
Value w13294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80160 = c[0]; Value y_80161 = c[1]; Value r_80162 = c[2]; Value d_80163 = c[3]; Value c2_80164 = c[4]; Value t180974 = c[5]; if (t180974.undef()) t180974 = Value(3.0); Value k_80165 = t180974; 
if (!truthy(get(self, NM(1700), SITE(119305)))) {
{
(void)({ const Value t180975 = self; ({ const Value t180976[] = {listed({listed({Value((num(X_80160) - num(r_80162))), Value((num(y_80161) - num(r_80162))), d_80163}), listed({add(X_80160, r_80162), Value((num(y_80161) - num(r_80162))), d_80163}), listed({add(X_80160, r_80162), add(y_80161, r_80162), d_80163}), listed({Value((num(X_80160) - num(r_80162))), add(y_80161, r_80162), d_80163})}), c2_80164, k_80165}; invoke(t180975, NM(644), SITE(119306), t180976, uint32_t(3)); }); });
(void)({ const double t180978 = 1.0; set(({ Value t180977 = get(self, NM(181), SITE(119307)); element(t180977, (num(lengthOf(get(self, NM(181), SITE(119308)), SITE(119309))) - 1.0)); }), NM(112), Value(t180978), SITE(119310)); t180978; });
return undefined;
}
}
double a2_80166 = (num(r_80162) * 0.414);
(void)({ const Value t180979 = self; ({ const Value t180980[] = {listed({listed({Value((num(X_80160) - a2_80166)), Value((num(y_80161) - num(r_80162))), d_80163}), listed({add(X_80160, Value(a2_80166)), Value((num(y_80161) - num(r_80162))), d_80163}), listed({add(X_80160, r_80162), Value((num(y_80161) - a2_80166)), d_80163}), listed({Value((num(X_80160) - num(r_80162))), Value((num(y_80161) - a2_80166)), d_80163})}), c2_80164, k_80165}; invoke(t180979, NM(644), SITE(119311), t180980, uint32_t(3)); }); });
(void)({ const Value t180981 = self; ({ const Value t180982[] = {Value((num(X_80160) - num(r_80162))), add(X_80160, r_80162), Value((num(y_80161) - a2_80166)), add(y_80161, Value(a2_80166)), d_80163, c2_80164, k_80165}; invoke(t180981, NM(341), SITE(119312), t180982, uint32_t(7)); }); });
(void)({ const Value t180983 = self; ({ const Value t180984[] = {listed({listed({Value((num(X_80160) - num(r_80162))), add(y_80161, Value(a2_80166)), d_80163}), listed({add(X_80160, r_80162), add(y_80161, Value(a2_80166)), d_80163}), listed({add(X_80160, Value(a2_80166)), add(y_80161, r_80162), d_80163}), listed({Value((num(X_80160) - a2_80166)), add(y_80161, r_80162), d_80163})}), c2_80164, k_80165}; invoke(t180983, NM(644), SITE(119313), t180984, uint32_t(3)); }); });
return undefined;
}
// wheels 102858
Value w13302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_80224 = c[0]; Value d_80225 = c[1]; Value r_80226 = c[2]; 
for (Walk t181043(l_80224); t181043.next();) { Value X_80227 = t181043.now();
{
(void)({ const Value t181044 = self; ({ const Value t181045[] = {X_80227, r_80226, r_80226, d_80225, get(G.C2_3305, NM(750), SITE(119346))}; invoke(t181044, NM(231), SITE(119347), t181045, uint32_t(5)); }); });
(void)({ const Value t181046 = self; ({ const Value t181047[] = {X_80227, r_80226, Value((num(r_80226) * 0.52)), Value((num(d_80225) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t181046, NM(231), SITE(119348), t181047, uint32_t(5)); }); });
}
}
return undefined;
}
// drum 103101
Value w13330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80418 = c[0]; Value d_80419 = c[1]; Value y02_80420 = c[2]; Value y12_80421 = c[3]; Value r_80422 = c[4]; Value c2_80423 = c[5]; Value top2_80424 = c[6]; 
if (!truthy(get(self, NM(1700), SITE(119561)))) {
{
(void)({ const Value t181452 = self; ({ const Value t181453[] = {Value((num(X_80418) - num(r_80422))), add(X_80418, r_80422), y02_80420, y12_80421, Value((num(d_80419) - num(r_80422))), ({ const Value t181454[] = {c2_80423, Value(0.92)}; call(G.dim6_3304, undefined, t181454, uint32_t(2)); })}; invoke(t181452, NM(341), SITE(119562), t181453, uint32_t(6)); }); });
(void)({ const Value t181455 = self; ({ const Value t181456[] = {add(X_80418, Value((num(r_80422) * 0.5))), add(X_80418, r_80422), y02_80420, y12_80421, Value(((num(d_80419) - num(r_80422)) - 0.005)), ({ const Value t181457[] = {c2_80423, Value(0.76)}; call(G.dim6_3304, undefined, t181457, uint32_t(2)); })}; invoke(t181455, NM(341), SITE(119563), t181456, uint32_t(6)); }); });
return undefined;
}
}
double n3_80425 = 8.0;
{ double i_80429 = 0.0;
for (; (i_80429 < n3_80425); (i_80429 = (i_80429 + 1.0))) {
(void)({ const Value t181459 = self; ({ const Value t181460[] = {listed({f13331(Value(i_80429), y02_80420, X_80418, r_80422, d_80419), f13331(Value((i_80429 + 1.0)), y02_80420, X_80418, r_80422, d_80419), f13331(Value((i_80429 + 1.0)), y12_80421, X_80418, r_80422, d_80419), f13331(Value(i_80429), y12_80421, X_80418, r_80422, d_80419)}), ({ const Value t181461[] = {c2_80423, Value((0.84 + (0.14 * std::cos((((i_80429 * M_PI) / 4.0) + 3.9)))))}; call(G.dim6_3304, undefined, t181461, uint32_t(2)); })}; invoke(t181459, NM(644), SITE(119564), t181460, uint32_t(2)); }); });
} }
if (truthy(top2_80424)) {
for (Walk t181462(listed({Value(0.0), Value(2.0), Value(4.0)})); t181462.next();) { Value i_80430 = t181462.now();
(void)({ const Value t181463 = self; ({ const Value t181464[] = {listed({f13331(i_80430, y12_80421, X_80418, r_80422, d_80419), f13331(add(i_80430, Value(1.0)), y12_80421, X_80418, r_80422, d_80419), f13331(add(i_80430, Value(2.0)), y12_80421, X_80418, r_80422, d_80419), (equal(i_80430, Value(4.0)) ? f13331(Value(7.0), y12_80421, X_80418, r_80422, d_80419) : f13331(add(i_80430, Value(3.0)), y12_80421, X_80418, r_80422, d_80419))}), ({ const Value t181465[] = {c2_80423, Value(1.06)}; call(G.dim6_3304, undefined, t181465, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181463, NM(644), SITE(119565), t181464, uint32_t(4)); }); });
}
}
return undefined;
}
// up 104002
Value w13411(const Call& c) { (void)c;     Value X_81011 = c[0]; 
return (less(X_81011, Value(150.0), 0) ? TX(8745) : TX(2405));
}
// one8 106283
Value f13634(Value p_82158) { 
double l_82159 = num(({ const Value t185256 = ({ const Value t185254 = global(NM(14), SITE(121609)); ({ Arr* t185255 = array(1); spread(t185255, p_82158); const Value t185255r = invoke(t185254, NM(1724), SITE(121610), t185255->a, uint32_t(t185255->n)); keep(t185255); t185255r; }); }); truthy(t185256) ? t185256 : Value(1.0); }));
return ({ const Value t185257 = p_82158; ({ const Value t185258[] = {Value(function(w13635, "", 1, {Value(l_82159)}, 2))}; invoke(t185257, NM(16), SITE(121611), t185258, uint32_t(1)); }); });
}
// meet 108352
Value w13851(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_6633;
}
// drop 110443
Value w13941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t187350(listed({get(self, NM(197), SITE(123275)), get(self, NM(299), SITE(123276)), get(self, NM(621), SITE(123277))})); t187350.next();) { Value m3_83395 = t187350.now();
{
for (Walk t187351(({ const Value t187352 = m3_83395; invoke(t187352, NM(1296), SITE(123278), nullptr, uint32_t(0)); })); t187351.next();) { Value q2_83396 = t187351.now();
(void)({ const Value t187353 = self; ({ const Value t187354[] = {q2_83396}; invoke(t187353, NM(470), SITE(123279), t187354, uint32_t(1)); }); });
}
(void)({ const Value t187355 = m3_83395; invoke(t187355, NM(178), SITE(123280), nullptr, uint32_t(0)); });
}
}
for (Walk t187356(({ const Value t187357 = get(self, NM(455), SITE(123281)); invoke(t187357, NM(1296), SITE(123282), nullptr, uint32_t(0)); })); t187356.next();) { Value q2_83397 = t187356.now();
{
(void)({ Value t187359; t187359 = ({ const Value t187360 = get(q2_83397, NM(1728), SITE(123283)); if (t187360.none()) goto L187358; invoke(t187360, NM(470), SITE(123284), nullptr, uint32_t(0)); }); L187358: t187359; });
(void)({ const Value t187361 = get(self, NM(312), SITE(123285)); ({ const Value t187362[] = {get(q2_83397, NM(444), SITE(123286))}; invoke(t187361, NM(470), SITE(123287), t187362, uint32_t(1)); }); });
(void)({ const Value t187363 = get(self, NM(312), SITE(123288)); ({ const Value t187364[] = {get(q2_83397, NM(235), SITE(123289))}; invoke(t187363, NM(470), SITE(123290), t187364, uint32_t(1)); }); });
}
}
(void)({ const Value t187365 = get(self, NM(455), SITE(123291)); invoke(t187365, NM(178), SITE(123292), nullptr, uint32_t(0)); });
return undefined;
}
// o 110952
double f14042(Value q2_83868, Value e_83866) { 
return (num(e_83866) * num(add((less(e_83866, Value(0.0), 0) ? get(q2_83868, NM(1664), SITE(124228)) : get(q2_83868, NM(1665), SITE(124229))), Value(0.5))));
}
// q42 111098
Value f14074(Value A3_84037, Value B12_84038, Value C5_84039, Value D9_84040, Value c3_84041, Value d_84029, Value L3_83975) { 
return (less(d_84029, Value(0.0), 1) ? ({ const Value t188753 = L3_83975; ({ const Value t188754[] = {A3_84037, B12_84038, C5_84039, D9_84040, c3_84041, Value(3.0)}; invoke(t188753, NM(1625), SITE(124549), t188754, uint32_t(6)); }); }) : ({ const Value t188755 = L3_83975; ({ const Value t188756[] = {B12_84038, A3_84037, D9_84040, C5_84039, c3_84041, Value(3.0)}; invoke(t188755, NM(1625), SITE(124550), t188756, uint32_t(6)); }); }));
}
// W8 111290
Value f14113(Value X_84223, double k_84224, Value side7_84122) { 
return listed({Value(Jmod(num(X_84223), 4000.0)), Value((num(side7_84122) * (3.0 + (3.4 * k_84224))))});
}
// lb 112588
Value w14268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85258 = c[0]; Value t191357 = c[1]; if (t191357.undef()) t191357 = Value(0.5); Value w_85259 = t191357; Value t191358 = c[2]; if (t191358.undef()) t191358 = TX(2505); Value col_85260 = t191358; Value t191359 = c[3]; if (t191359.undef()) t191359 = Value(0.8); Value a2_85261 = t191359; 
(void)({ const Value t191360 = self; ({ const Value t191361[] = {element(({ const Value t191362[] = {d_85258}; call(G.path3_3603, undefined, t191362, uint32_t(1)); }), 1.0), w_85259, col_85260, a2_85261}; invoke(t191360, NM(48), SITE(127325), t191361, uint32_t(4)); }); });
return undefined;
}
// round8 112699
Value w14291(const Call& c) { Globals& G = *now_; (void)c;     Value g_85359 = c[0]; Value y_85360 = c[1]; 
double d_85361 = ({ double t191535 = (num(element(get(g_85359, NM(8), SITE(127430)), 0.0)) - num(y_85360)); Jmax(t191535, (num(y_85360) - num(element(get(g_85359, NM(8), SITE(127431)), 1.0)))); });
return ((d_85361 <= 0.0) ? Value(1.0) : ({ const Value t191536[] = {Value((d_85361 / 11.0))}; call(G.soft8_3612, undefined, t191536, uint32_t(1)); }));
}
// nose 114986
Value w14394(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85666 = c[0]; 
(void)({ const Value t192592 = P14_85666; ({ const Value t192593[] = {({ const Value t192594[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t192594, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.3), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t192592, NM(236), SITE(127747), t192593, uint32_t(4)); }); });
(void)({ const Value t192595 = P14_85666; ({ const Value t192596[] = {({ const Value t192597[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3627, undefined, t192597, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192595, NM(236), SITE(127748), t192596, uint32_t(4)); }); });
(void)({ const Value t192598[] = {P14_85666, TX(8900), TX(8901)}; call(G.line5_3648, undefined, t192598, uint32_t(3)); });
(void)({ Value t192599 = listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4583(P14_85666, t192599, TX(12), made(SHAPE(2053), {Value(196.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t192600[] = {P14_85666, Value(94.0)}; call(G.vanface_3678, undefined, t192600, uint32_t(2)); });
Value d_85667 = ({ const Value t192601[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192601, uint32_t(7)); });
(void)({ const Value t192602[] = {P14_85666, d_85667, Value(76.0), Value(100.0)}; call(G.hole2_3650, undefined, t192602, uint32_t(4)); });
(void)({ const Value t192603[] = {P14_85666, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3649, undefined, t192603, uint32_t(9)); });
(void)({ const Value t192604[] = {P14_85666, Value(36.0), Value(72.0), TX(2510), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_6670, undefined, t192604, uint32_t(7)); });
(void)({ const Value t192605[] = {P14_85666, ({ const Value t192606[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan2_3627, undefined, t192606, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_3650, undefined, t192605, uint32_t(4)); });
(void)({ const Value t192607 = P14_85666; ({ const Value t192608[] = {({ const Value t192609[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3626, undefined, t192609, uint32_t(4)); }), TX(1424)}; invoke(t192607, NM(96), SITE(127749), t192608, uint32_t(2)); }); });
(void)({ const Value t192610[] = {P14_85666, Value(61.0), TX(1830)}; call(G.plate4_6671, undefined, t192610, uint32_t(3)); });
return undefined;
}
// lid 116668
Value w14519(const Call& c) { (void)c;     Value P14_85938 = c[0]; 
Value t_85939 = TX(8993);
(void)({ const Value t194358 = P14_85938; ({ const Value t194359[] = {t_85939, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t194358, NM(181), SITE(128243), t194359, uint32_t(2)); }); });
(void)({ const Value t194360 = P14_85938; ({ const Value t194361[] = {t_85939, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t194360, NM(236), SITE(128244), t194361, uint32_t(4)); }); });
return undefined;
}
// nose 116691
Value w14521(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85950 = c[0]; 
(void)f4599(P14_85950, made(SHAPE(2064), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(212.0), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2549), listed({Value(50.0), Value(88.0), TX(1423)}), Value(function(w14522, "lamps", 1, {}, 0)), TX(39), Value(1.0)}));
(void)({ const Value t194392 = P14_85950; ({ const Value t194393[] = {({ const Value t194394[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3625, undefined, t194394, uint32_t(5)); }), TX(2562)}; invoke(t194392, NM(181), SITE(128254), t194393, uint32_t(2)); }); });
(void)({ const Value t194395 = P14_85950; ({ const Value t194396[] = {({ const Value t194397[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3625, undefined, t194397, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t194395, NM(236), SITE(128255), t194396, uint32_t(4)); }); });
(void)({ const Value t194398 = P14_85950; ({ const Value t194399[] = {({ const Value t194400[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx_3625, undefined, t194400, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t194398, NM(181), SITE(128256), t194399, uint32_t(2)); }); });
{ double x_85953 = 12.0;
for (; (x_85953 < 96.0); (void)(x_85953 = (x_85953 + 21.0))) {
(void)({ const Value t194402 = P14_85950; ({ const Value t194403[] = {({ const Value t194404[] = {Value(x_85953), Value(308.0), Value(3.0)}; call(G.ov_3626, undefined, t194404, uint32_t(3)); }), (truthy(Jmod(x_85953, 2.0)) ? TX(1426) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t194402, NM(96), SITE(128257), t194403, uint32_t(2)); }); });
} }
(void)({ const Value t194405 = P14_85950; ({ const Value t194406[] = {({ const Value t194407[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx_3625, undefined, t194407, uint32_t(5)); }), TX(2562), Value(0.9)}; invoke(t194405, NM(181), SITE(128258), t194406, uint32_t(3)); }); });
return undefined;
}
// mooncar 118031
Value w14615(const Call& c) { (void)c;     Value q2_86228 = c[0]; 
return f4577(({ Obj* t196092 = object(4); t196092->put(NM(135), Value(0.7)); t196092->put(NM(655), Value(100.0)); copyInto(t196092, q2_86228); t196092->put(NM(1614), ({ Obj* t196093 = object(2); t196093->put(NM(1034), listed({TX(7983), TX(9115)})); copyInto(t196093, ({ const Value t196094 = get(q2_86228, NM(1614), SITE(128821)); truthy(t196094) ? t196094 : Value(object()); })); Value{t196093}; })); Value{t196092}; }));
}
// back 118622
Value w14669(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86335 = c[0]; 
Value d_86336 = ({ const Value t196677[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx_3625, undefined, t196677, uint32_t(5)); });
(void)({ const Value t196678 = P14_86335; ({ const Value t196679[] = {d_86336, Value(0.7), TX(2505), Value(0.8)}; invoke(t196678, NM(183), SITE(128996), t196679, uint32_t(4)); }); });
(void)({ const Value t196680 = P14_86335; ({ const Value t196681[] = {({ const Value t196682[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx_3625, undefined, t196682, uint32_t(5)); }), TX(2510)}; invoke(t196680, NM(181), SITE(128997), t196681, uint32_t(2)); }); });
(void)({ const Value t196683[] = {P14_86335, TX(46), ({ const Value t196684[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3625, undefined, t196684, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196683, uint32_t(3)); });
(void)({ const Value t196685[] = {P14_86335, TX(1857), ({ const Value t196686[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3625, undefined, t196686, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196685, uint32_t(3)); });
return undefined;
}
// face 118725
Value w14677(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86356 = c[0]; 
(void)({ const Value t196795 = P14_86356; ({ const Value t196796[] = {({ const Value t196797[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3625, undefined, t196797, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196795, NM(181), SITE(129030), t196796, uint32_t(3)); }); });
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
// bonnet 122275
Value w14840(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87292 = c[0]; 
Value b_87293 = ({ const Value t203920[] = {TX(10527)}; call(G.shut_3781, undefined, t203920, uint32_t(1)); });
(void)({ const Value t203921 = P14_87292; ({ const Value t203922[] = {b_87293, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203921, NM(236), SITE(131455), t203922, uint32_t(4)); }); });
(void)({ const Value t203923 = P14_87292; ({ const Value t203924[] = {({ const Value t203925[] = {TX(10528)}; call(G.run4_3782, undefined, t203925, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203923, NM(183), SITE(131456), t203924, uint32_t(4)); }); });
(void)({ const Value t203926 = P14_87292; ({ const Value t203927[] = {({ const Value t203928[] = {TX(10529)}; call(G.run4_3782, undefined, t203928, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203926, NM(183), SITE(131457), t203927, uint32_t(4)); }); });
(void)({ const Value t203929 = P14_87292; ({ const Value t203930[] = {({ const Value t203931[] = {TX(10530)}; call(G.run4_3782, undefined, t203931, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203929, NM(183), SITE(131458), t203930, uint32_t(4)); }); });
(void)({ const Value t203932 = P14_87292; ({ const Value t203933[] = {({ const Value t203934[] = {TX(10531)}; call(G.run4_3782, undefined, t203934, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203932, NM(183), SITE(131459), t203933, uint32_t(4)); }); });
return undefined;
}
// bonnet 123421
Value w14881(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87487 = c[0]; 
Value f3_87488 = ({ const Value t206187[] = {TX(10932)}; call(G.half2_3779, undefined, t206187, uint32_t(1)); });
(void)({ const Value t206188 = P14_87487; ({ const Value t206189[] = {f3_87488, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t206188, NM(181), SITE(132206), t206189, uint32_t(2)); }); });
(void)({ const Value t206190 = P14_87487; ({ const Value t206191[] = {f3_87488, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t206190, NM(236), SITE(132207), t206191, uint32_t(4)); }); });
(void)({ const Value t206192 = P14_87487; ({ const Value t206193[] = {({ const Value t206194[] = {TX(10933)}; call(G.arch2_3780, undefined, t206194, uint32_t(1)); }), Value(1.0), TX(1446), Value(1.0)}; invoke(t206192, NM(183), SITE(132208), t206193, uint32_t(4)); }); });
(void)({ const Value t206195 = P14_87487; ({ const Value t206196[] = {({ const Value t206197[] = {TX(10934)}; call(G.arch2_3780, undefined, t206197, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t206195, NM(183), SITE(132209), t206196, uint32_t(4)); }); });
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
// function 124850
Value w14946(const Call& c) { (void)c;     const Value t208631 = listOf(c[0]); Value q2_87838 = element(t208631, 0.0); Value a2_87839 = element(t208631, 1.0); 
return listed({q2_87838, (less(a2_87839, Value(0.0), 0) ? TX(1575) : TX(1424)), Value(std::fabs(num(a2_87839)))});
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
// function 126464
Value w15023(const Call& c) { (void)c;   Box* x_88282 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_88283 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t211444 = listOf(c[0]); Value a3_88285 = element(t211444, 0.0); Value b_88286 = element(t211444, 1.0); 
return glue({({ const Value t211445 = add(x_88282->v, a3_88285); ({ const Value t211446[] = {Value(1.0)}; invoke(t211445, NM(174), SITE(134275), t211446, uint32_t(1)); }); }), TX(1), ({ const Value t211447 = add(y_88283->v, b_88286); ({ const Value t211448[] = {Value(1.0)}; invoke(t211447, NM(174), SITE(134276), t211448, uint32_t(1)); }); })});
}
// draw 126609
Value w15027(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88312 = c[0]; 
Value s2_88313 = TX(12036);
(void)({ const Value t211615 = P14_88312; ({ const Value t211616[] = {s2_88313, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t211615, NM(96), SITE(134341), t211616, uint32_t(2)); }); });
(void)({ const Value t211617 = P14_88312; ({ const Value t211618[] = {s2_88313, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t211617, NM(1805), SITE(134342), t211618, uint32_t(4)); }); });
(void)({ const Value t211619 = P14_88312; ({ const Value t211620[] = {s2_88313, Value(0.35), TX(1424), Value(0.8)}; invoke(t211619, NM(1804), SITE(134343), t211620, uint32_t(4)); }); });
(void)({ const Value t211621 = P14_88312; ({ const Value t211622[] = {({ const Value t211623[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3864, undefined, t211623, uint32_t(5)); }), TX(1424)}; invoke(t211621, NM(96), SITE(134344), t211622, uint32_t(2)); }); });
(void)({ const Value t211624 = P14_88312; ({ const Value t211625[] = {({ const Value t211626[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3864, undefined, t211626, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t211624, NM(1804), SITE(134345), t211625, uint32_t(4)); }); });
(void)({ const Value t211627 = P14_88312; ({ const Value t211628[] = {TX(12037), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t211627, NM(181), SITE(134346), t211628, uint32_t(2)); }); });
(void)({ const Value t211629 = P14_88312; ({ const Value t211630[] = {TX(12038), TX(1424)}; invoke(t211629, NM(181), SITE(134347), t211630, uint32_t(2)); }); });
Value r_88314 = TX(12039);
(void)({ const Value t211631 = P14_88312; ({ const Value t211632[] = {r_88314, Value(3.5), TX(1424), Value(1.0)}; invoke(t211631, NM(183), SITE(134348), t211632, uint32_t(4)); }); });
(void)({ const Value t211633 = P14_88312; ({ const Value t211634[] = {r_88314, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t211633, NM(183), SITE(134349), t211634, uint32_t(4)); }); });
(void)({ const Value t211635 = P14_88312; ({ const Value t211636[] = {TX(12040), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t211635, NM(183), SITE(134350), t211636, uint32_t(4)); }); });
(void)({ const Value t211637 = P14_88312; ({ const Value t211638[] = {({ const Value t211639[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_3865, undefined, t211639, uint32_t(3)); }), TX(1424)}; invoke(t211637, NM(181), SITE(134351), t211638, uint32_t(2)); }); });
(void)({ const Value t211640 = P14_88312; ({ const Value t211641[] = {({ const Value t211642[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3865, undefined, t211642, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t211640, NM(181), SITE(134352), t211641, uint32_t(2)); }); });
(void)({ const Value t211643 = P14_88312; ({ const Value t211644[] = {({ const Value t211645[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3865, undefined, t211645, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t211643, NM(236), SITE(134353), t211644, uint32_t(4)); }); });
(void)({ const Value t211646 = P14_88312; ({ const Value t211647[] = {({ const Value t211648[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3865, undefined, t211648, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t211646, NM(181), SITE(134354), t211647, uint32_t(2)); }); });
(void)({ const Value t211649 = P14_88312; ({ const Value t211650[] = {({ const Value t211651[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3865, undefined, t211651, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t211649, NM(183), SITE(134355), t211650, uint32_t(4)); }); });
return undefined;
}
// draw 128221
Value w15088(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88786 = c[0]; 
(void)({ const Value t214364 = P14_88786; ({ const Value t214365[] = {({ const Value t214366[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_3832, undefined, t214366, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t214364, NM(183), SITE(135423), t214365, uint32_t(4)); }); });
(void)({ const Value t214367 = P14_88786; ({ const Value t214368[] = {({ const Value t214369[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3832, undefined, t214369, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t214367, NM(183), SITE(135424), t214368, uint32_t(4)); }); });
(void)({ const Value t214370 = P14_88786; ({ const Value t214371[] = {({ const Value t214372[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_3832, undefined, t214372, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t214370, NM(183), SITE(135425), t214371, uint32_t(4)); }); });
{ double i_88787 = 0.0;
for (; (i_88787 < 52.0); (i_88787 = (i_88787 + 1.0))) {
{
double a2_88788 = (i_88787 * 0.1208);
(void)({ const Value t214374 = P14_88786; ({ const Value t214375[] = {glue({TX(1643), ({ const Value t214376 = Value((14.9 * std::cos(a2_88788))); ({ const Value t214377[] = {Value(2.0)}; invoke(t214376, NM(174), SITE(135426), t214377, uint32_t(1)); }); }), TX(1), ({ const Value t214378 = Value((14.9 * std::sin(a2_88788))); ({ const Value t214379[] = {Value(2.0)}; invoke(t214378, NM(174), SITE(135427), t214379, uint32_t(1)); }); }), TX(2502), ({ const Value t214380 = Value((15.5 * std::cos(a2_88788))); ({ const Value t214381[] = {Value(2.0)}; invoke(t214380, NM(174), SITE(135428), t214381, uint32_t(1)); }); }), TX(1), ({ const Value t214382 = Value((15.5 * std::sin(a2_88788))); ({ const Value t214383[] = {Value(2.0)}; invoke(t214382, NM(174), SITE(135429), t214383, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t214374, NM(183), SITE(135430), t214375, uint32_t(4)); }); });
}
} }
for (Walk t214384(listed({Value(4.0), Value(176.0), Value(270.0)})); t214384.next();) { Value a2_88789 = t214384.now();
{
double c2_88790 = std::cos(((num(a2_88789) * M_PI) / 180.0)); double s2_88791 = std::sin(((num(a2_88789) * M_PI) / 180.0)); Value S37_88793 = glue({TX(1643), f15089(4.0, 3.4, c2_88790, s2_88791), TX(2502), f15089(10.0, 2.3, c2_88790, s2_88791), TX(2502), f15089(15.0, 2.8, c2_88790, s2_88791), TX(2502), f15089(15.0, (-2.8), c2_88790, s2_88791), TX(2502), f15089(10.0, (-2.3), c2_88790, s2_88791), TX(2502), f15089(4.0, (-3.4), c2_88790, s2_88791), TX(2503)});
(void)({ const Value t214385 = P14_88786; ({ const Value t214386[] = {S37_88793, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t214385, NM(181), SITE(135431), t214386, uint32_t(2)); }); });
(void)({ const Value t214387 = P14_88786; ({ const Value t214388[] = {S37_88793, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t214387, NM(183), SITE(135432), t214388, uint32_t(4)); }); });
(void)({ const Value t214389 = P14_88786; ({ const Value t214390[] = {glue({TX(1643), f15089(8.0, 1.0, c2_88790, s2_88791), TX(2502), f15089(13.4, 1.3, c2_88790, s2_88791), TX(2502), f15089(13.4, (-1.3), c2_88790, s2_88791), TX(2502), f15089(8.0, (-1.0), c2_88790, s2_88791), TX(2503)}), TX(1424)}; invoke(t214389, NM(181), SITE(135433), t214390, uint32_t(2)); }); });
}
}
(void)({ const Value t214391 = P14_88786; ({ const Value t214392[] = {({ const Value t214393[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3832, undefined, t214393, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t214391, NM(181), SITE(135434), t214392, uint32_t(2)); }); });
(void)({ const Value t214394 = P14_88786; ({ const Value t214395[] = {({ const Value t214396[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3832, undefined, t214396, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t214394, NM(236), SITE(135435), t214395, uint32_t(4)); }); });
(void)({ const Value t214397 = P14_88786; ({ const Value t214398[] = {({ const Value t214399[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3832, undefined, t214399, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.9)}; invoke(t214397, NM(183), SITE(135436), t214398, uint32_t(4)); }); });
(void)({ const Value t214400 = P14_88786; ({ const Value t214401[] = {({ const Value t214402[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_3833, undefined, t214402, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t214400, NM(181), SITE(135437), t214401, uint32_t(2)); }); });
(void)({ const Value t214403 = P14_88786; ({ const Value t214404[] = {({ const Value t214405[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_3833, undefined, t214405, uint32_t(5)); }), Value(0.2), TX(2549), Value(0.7)}; invoke(t214403, NM(183), SITE(135438), t214404, uint32_t(4)); }); });
return undefined;
}
// bonnet 130104
Value w15159(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89209 = c[0]; 
Value N8_89210 = ({ const Value t217995[] = {TX(13280)}; call(G.shut_3781, undefined, t217995, uint32_t(1)); });
(void)({ const Value t217996 = P14_89209; ({ const Value t217997[] = {N8_89210, TX(1446)}; invoke(t217996, NM(181), SITE(136700), t217997, uint32_t(2)); }); });
(void)({ const Value t217998 = P14_89209; ({ const Value t217999[] = {N8_89210, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.36)})})}; invoke(t217998, NM(236), SITE(136701), t217999, uint32_t(4)); }); });
(void)({ const Value t218000 = P14_89209; ({ const Value t218001[] = {({ const Value t218002[] = {TX(13281)}; call(G.run4_3782, undefined, t218002, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t218000, NM(183), SITE(136702), t218001, uint32_t(4)); }); });
for (Walk t218003(listed({Value((-92.0)), Value(32.0)})); t218003.next();) { Value x_89211 = t218003.now();
{
(void)({ const Value t218004 = P14_89209; ({ const Value t218005[] = {({ const Value t218006[] = {glue({Value((num(x_89211) - 14.0)), TX(9598), Value((num(x_89211) - 8.0)), TX(13282), x_89211, TX(13283), add(x_89211, Value(8.0)), TX(13284), add(x_89211, Value(12.0)), TX(13285)})}; call(G.shut_3781, undefined, t218006, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218004, NM(236), SITE(136703), t218005, uint32_t(4)); }); });
{ double i_89212 = 0.0;
for (; (i_89212 < 4.0); (i_89212 = (i_89212 + 1.0))) {
(void)({ const Value t218008 = P14_89209; ({ const Value t218009[] = {glue({TX(1643), Value((num(x_89211) - 7.0)), TX(1), Value(((-15.2) - (i_89212 * 1.1))), TX(2502), add(x_89211, Value(7.0)), TX(1), Value(((-15.4) - (i_89212 * 1.1)))}), Value(0.4), TX(1424), Value(0.55)}; invoke(t218008, NM(183), SITE(136704), t218009, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t218010 = P14_89209; ({ const Value t218011[] = {TX(13286), Value(1.1), TX(1424), Value(1.0)}; invoke(t218010, NM(183), SITE(136705), t218011, uint32_t(4)); }); });
(void)({ const Value t218012 = P14_89209; ({ const Value t218013[] = {TX(13287), Value(0.3), TX(2532), Value(0.5)}; invoke(t218012, NM(183), SITE(136706), t218013, uint32_t(4)); }); });
return undefined;
}
// plain9 130480
Value w15187(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89405 = c[0]; Value L3_89406 = c[1]; Value X_89407 = c[2]; Value t218711 = c[3]; if (t218711.undef()) t218711 = Value(object()); Value o_89408 = t218711; 
const Value t218713 = listOf(({ const Value t218712[] = {P14_89405, L3_89406, X_89407, o_89408}; call(G.gap2_3953, undefined, t218712, uint32_t(4)); })); Value x_89409 = element(t218713, 0.0); Value y_89410 = element(t218713, 1.0); double a2_89411 = (num(x_89409) * num(({ const Value t218714 = get(o_89408, NM(2504), SITE(136951)); !t218714.none() ? t218714 : Value(0.66); }))); double b_89412 = (num(x_89409) * num(({ const Value t218715 = get(o_89408, NM(1715), SITE(136952)); !t218715.none() ? t218715 : Value(0.46); }))); Value q2_89413 = ({ const Value t218716 = get(o_89408, NM(224), SITE(136953)); !t218716.none() ? t218716 : Value(0.0); });
if (truthy(({ const Value t218717 = get(o_89408, NM(13), SITE(136954)); truthy(t218717) ? t218717 : get(get(P14_89405, NM(112), SITE(136955)), NM(381), SITE(136956)); }))) {
(void)({ const Value t218718[] = {P14_89405, ({ const Value t218719[] = {Value(a2_89411), q2_89413, Value(b_89412), Value((num(y_89410) - 2.0)), ({ const Value t218720 = get(o_89408, NM(3244), SITE(136957)); truthy(t218720) ? t218720 : Value(0.0); })}; call(G.between4_3964, undefined, t218719, uint32_t(5)); }), q2_89413, y_89410, ({ const Value t218721 = get(o_89408, NM(13), SITE(136958)); truthy(t218721) ? t218721 : Value(0.05); })}; call(G.raise_3956, undefined, t218718, uint32_t(5)); });
}
(void)({ const Value t218722[] = {P14_89405, ({ const Value t218723[] = {Value(a2_89411), q2_89413, Value(b_89412), Value((num(y_89410) - 2.0)), ({ const Value t218724 = get(o_89408, NM(3244), SITE(136959)); truthy(t218724) ? t218724 : Value(0.0); })}; call(G.two5_3962, undefined, t218723, uint32_t(5)); }), ({ const Value t218725 = get(o_89408, NM(181), SITE(136960)); !t218725.none() ? t218725 : Value(0.3); })}; call(G.fold_3955, undefined, t218722, uint32_t(3)); });
if (truthy(get(o_89408, NM(3245), SITE(136961)))) {
(void)({ const Value t218726[] = {P14_89405, Value((num(x_89409) * 0.42)), get(o_89408, NM(3245), SITE(136962))}; call(G.jets_3961, undefined, t218726, uint32_t(3)); });
}
return listed({x_89409, y_89410});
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
// function 132227
Value w15426(const Call& c) { (void)c;     Value a2_90434 = c[0]; Value b_90435 = c[1]; 
return Value(({ Value t220986 = get(b_90435, NM(77), SITE(138388)); (num(t220986) - num(get(a2_90434, NM(77), SITE(138389)))); }));
}
// throws 132551
Value w15452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_90660 = c[0]; 
if ((!truthy(get(self, NM(3280), SITE(138741))) || !truthy(get(self, NM(122), SITE(138742))))) {
return undefined;
}
const Value t221524 = self; needObject(t221524); Value gl_90661 = get(t221524, NM(312), SITE(138743));
(void)({ const Value t221525 = gl_90661; ({ const Value t221526[] = {TX(2491), ({ const Value t221527 = get(self, NM(3281), SITE(138744)); ({ const Value t221528[] = {Value(function(w15453, "", 2, {eye4_90660}, 2))}; invoke(t221527, NM(16), SITE(138745), t221528, uint32_t(1)); }); })}; invoke(t221525, NM(179), SITE(138746), t221526, uint32_t(2)); }); });
(void)({ const Value t221529 = gl_90661; ({ const Value t221530[] = {get(self, NM(122), SITE(138747))}; invoke(t221529, NM(919), SITE(138748), t221530, uint32_t(1)); }); });
(void)({ const Value t221531 = gl_90661; ({ const Value t221532[] = {TX(1354), get(self, NM(77), SITE(138749)), get(self, NM(3280), SITE(138750))}; invoke(t221531, NM(790), SITE(138751), t221532, uint32_t(3)); }); });
return undefined;
}
// lift 132684
Value w15462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90743 = c[0]; Value o_90744 = c[1]; 
Value i_90745 = get(self, NM(53), SITE(138974)); Value e_90746 = ({ const Value t221744[] = {i_90745, add(get(i_90745, NM(77), SITE(138975)), x_90743)}; call(G.tar4_3358, undefined, t221744, uint32_t(2)); });
if (equal(get(i_90745, NM(56), SITE(138976)), TX(41))) {
return Value((less(o_90744, add(e_90746, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t221745[] = {Value((num(o_90744) - 11.8))}; call(G.abs11_4035, undefined, t221745, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t221746[] = {x_90743}; call(G.abs11_4035, undefined, t221746, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_90744, e_90746, 1) && less(o_90744, add(e_90746, Value(1.9)), 0)) && less(({ const Value t221747[] = {e_90746, ({ const Value t221748[] = {i_90745, add(add(get(i_90745, NM(77), SITE(138977)), x_90743), Value(3.0))}; call(G.tar4_3358, undefined, t221748, uint32_t(2)); }), ({ const Value t221749[] = {i_90745, Value((num(add(get(i_90745, NM(77), SITE(138978)), x_90743)) - 3.0))}; call(G.tar4_3358, undefined, t221749, uint32_t(2)); })}; call(G.min11_4037, undefined, t221747, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R3_90747 = ({ Value t221751; t221751 = ({ const Value t221752 = get(self, NM(826), SITE(138979)); if (t221752.none()) goto L221750; get(t221752, NM(419), SITE(138980)); }); L221750: t221751; });
return Value((less(o_90744, e_90746, 1) ? (((less(o_90744, Value((G.SHOP2_3356 + 0.1)), 0) && less(x_90743, Value(((-num((truthy(R3_90747) ? get(R3_90747, NM(96), SITE(138981)) : Value(7.0)))) - 3.1)), 1)) && less(x_90743, Value((3.1 - num((truthy(R3_90747) ? get(R3_90747, NM(95), SITE(138982)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// function 133421
Value w15518(const Call& c) { (void)c;   const Value l_91124 = c.fn->held_()[0]; const Value blow3_91130 = c.fn->held_()[1]; const double green4_91132 = num(c.fn->held_()[2]); const Value L3_91113 = c.fn->held_()[3];  Value c2_91145 = c[0]; Value i_91146 = c[1]; 
return ({ const Value t222902 = l_91124; ({ const Value t222903[] = {listed({add(TX(3343), i_91146), Value(((0.0015 + (0.012 * num(blow3_91130))) * green4_91132)), listed({Value(56.0), Value(9.0), Value(56.0)}), Value(0.3), Value(0.8), Value(0.035), Value((1.0 / 90.0)), ({ const Value t222904 = L3_91113; ({ const Value t222905[] = {c2_91145}; invoke(t222904, NM(267), SITE(140091), t222905, uint32_t(1)); }); }), Value(0.95), Value(1.6), Value(1.0)})}; invoke(t222902, NM(2), SITE(140092), t222903, uint32_t(1)); }); });
}
// settle 134093
Value w15575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223506 = c[0]; if (t223506.undef()) t223506 = Value(9000.0); Value ms_91445 = t223506; 
Value t_91446 = ({ const Value t223507 = global(NM(1028), SITE(140493)); invoke(t223507, NM(939), SITE(140494), nullptr, uint32_t(0)); }); Value M7_91447 = get(self, NM(1667), SITE(140495));
do {
{
(void)({ const Value t223508 = M7_91447; ({ const Value t223509[] = {Value(1000000000.0), Value(200.0)}; invoke(t223508, NM(397), SITE(140496), t223509, uint32_t(2)); }); });
}
} while (truthy(({ const Value t223512 = ({ const Value t223510 = get(M7_91447, NM(1614), SITE(140497)); truthy(t223510) ? t223510 : lengthOf(get(M7_91447, NM(554), SITE(140498)), SITE(140499)); }); !truthy(t223512) ? t223512 : Value(less(Value((num(({ const Value t223511 = global(NM(1028), SITE(140500)); invoke(t223511, NM(939), SITE(140501), nullptr, uint32_t(0)); })) - num(t_91446))), ms_91445, 0)); })));
return undefined;
}
// function 134226
Value w15581(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_91459 = c.fn->held_()[0]; const Value back5_91471 = c.fn->held_()[1];  Value q2_91541 = c[0]; 
return Value(({ Value t224201 = ({ Value t224200 = get(q2_91541, NM(77), SITE(141189)); add(t224200, Value(G.PIECE_3560)); }); less(t224201, Value(((num(s2_91459) - num(back5_91471)) - 4.0)), 1); }));
}
// door 135429
Value w15717(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92224 = c[0]; 
Value L3_92225 = TX(13513);
(void)({ const Value t225883 = D9_92224; ({ const Value t225884[] = {L3_92225, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t225883, NM(181), SITE(142348), t225884, uint32_t(2)); }); });
(void)({ const Value t225885 = D9_92224; ({ const Value t225886[] = {L3_92225, listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t225885, NM(236), SITE(142349), t225886, uint32_t(2)); }); });
(void)({ const Value t225887 = D9_92224; ({ const Value t225888[] = {TX(13514), Value(0.5), TX(1424), Value(0.8)}; invoke(t225887, NM(183), SITE(142350), t225888, uint32_t(4)); }); });
(void)({ const Value t225889 = D9_92224; ({ const Value t225890[] = {TX(13515), Value(0.45), TX(1424), Value(0.7)}; invoke(t225889, NM(183), SITE(142351), t225890, uint32_t(4)); }); });
Value I2_92226 = TX(13516);
(void)({ const Value t225891 = D9_92224; ({ const Value t225892[] = {I2_92226, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t225891, NM(181), SITE(142352), t225892, uint32_t(2)); }); });
(void)({ const Value t225893 = D9_92224; ({ const Value t225894[] = {I2_92226, listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t225893, NM(236), SITE(142353), t225894, uint32_t(2)); }); });
(void)({ const Value t225895 = D9_92224; ({ const Value t225896[] = {I2_92226, Value(0.4), TX(1424), Value(0.7)}; invoke(t225895, NM(47), SITE(142354), t225896, uint32_t(4)); }); });
(void)({ const Value t225897[] = {D9_92224, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_4132, undefined, t225897, uint32_t(4)); });
(void)({ const Value t225898 = D9_92224; ({ const Value t225899[] = {({ const Value t225900 = D9_92224; ({ const Value t225901[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t225900, NM(15), SITE(142355), t225901, uint32_t(3)); }); }), TX(1424)}; invoke(t225898, NM(181), SITE(142356), t225899, uint32_t(2)); }); });
(void)({ const Value t225902 = D9_92224; ({ const Value t225903[] = {({ const Value t225904 = D9_92224; ({ const Value t225905[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t225904, NM(15), SITE(142357), t225905, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t225902, NM(47), SITE(142358), t225903, uint32_t(4)); }); });
(void)({ const Value t225906 = D9_92224; ({ const Value t225907[] = {TX(13517), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t225906, NM(181), SITE(142359), t225907, uint32_t(4)); }); });
(void)({ const Value t225908 = D9_92224; ({ const Value t225909[] = {TX(13518), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t225908, NM(183), SITE(142360), t225909, uint32_t(5)); }); });
(void)({ const Value t225910[] = {D9_92224, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_4131, undefined, t225910, uint32_t(5)); });
return undefined;
}
// door 135790
Value w15741(const Call& c) { (void)c;     Value D9_92293 = c[0]; Value P14_92294 = c[1]; 
const Value t226337 = D9_92293; needObject(t226337); Value O2_92295 = get(t226337, NM(3373), SITE(142563));
Value B12_92296 = ({ const Value t226338 = D9_92293; ({ const Value t226339[] = {TX(13584)}; invoke(t226338, NM(221), SITE(142564), t226339, uint32_t(1)); }); });
(void)({ const Value t226340 = O2_92295; ({ const Value t226341[] = {B12_92296, TX(1446)}; invoke(t226340, NM(181), SITE(142565), t226341, uint32_t(2)); }); });
(void)({ const Value t226342 = O2_92295; ({ const Value t226343[] = {B12_92296, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t226342, NM(236), SITE(142566), t226343, uint32_t(4)); }); });
(void)({ const Value t226344 = O2_92295; ({ const Value t226345[] = {B12_92296, Value(0.3), TX(1424), Value(0.7)}; invoke(t226344, NM(183), SITE(142567), t226345, uint32_t(4)); }); });
(void)({ const Value t226346 = D9_92293; ({ const Value t226347[] = {made(SHAPE(2175), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1060), TX(1446), Value(0.84), TX(1446)})}; invoke(t226346, NM(1098), SITE(142568), t226347, uint32_t(1)); }); });
(void)({ const Value t226348 = P14_92294; ({ const Value t226349[] = {({ const Value t226350 = D9_92293; ({ const Value t226351[] = {TX(13585), Value(false)}; invoke(t226350, NM(221), SITE(142569), t226351, uint32_t(2)); }); }), Value(0.4), TX(1424), Value(0.5)}; invoke(t226348, NM(183), SITE(142570), t226349, uint32_t(4)); }); });
(void)({ const Value t226352 = P14_92294; ({ const Value t226353[] = {({ const Value t226354 = D9_92293; ({ const Value t226355[] = {TX(13586), Value(false)}; invoke(t226354, NM(221), SITE(142571), t226355, uint32_t(2)); }); }), Value(0.35), TX(1424), Value(0.45)}; invoke(t226352, NM(183), SITE(142572), t226353, uint32_t(4)); }); });
for (Walk t226356(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t226356.next();) { const Value t226357 = listOf(t226356.now()); Value u_92298 = element(t226357, 0.0); Value v_92299 = element(t226357, 1.0);
(void)({ const Value t226358 = P14_92294; ({ const Value t226359[] = {({ const Value t226360 = D9_92293; ({ const Value t226361[] = {({ const Value t226364 = ({ const Value t226362 = D9_92293; ({ const Value t226363[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t226362, NM(15), SITE(142573), t226363, uint32_t(3)); }); }); ({ const Value t226365[] = {Value(function(w15742, "", 1, {u_92298, v_92299}, 2))}; invoke(t226364, NM(16), SITE(142574), t226365, uint32_t(1)); }); })}; invoke(t226360, NM(221), SITE(142575), t226361, uint32_t(1)); }); }), TX(2549), Value(0.8)}; invoke(t226358, NM(181), SITE(142576), t226359, uint32_t(3)); }); });
}
Value C5_92297 = ({ const Value t226366 = D9_92293; ({ const Value t226367[] = {TX(13587)}; invoke(t226366, NM(221), SITE(142577), t226367, uint32_t(1)); }); });
(void)({ const Value t226368 = P14_92294; ({ const Value t226369[] = {C5_92297, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t226368, NM(181), SITE(142578), t226369, uint32_t(2)); }); });
(void)({ const Value t226370 = P14_92294; ({ const Value t226371[] = {C5_92297, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.5), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t226370, NM(236), SITE(142579), t226371, uint32_t(4)); }); });
(void)({ const Value t226372 = P14_92294; ({ const Value t226373[] = {C5_92297, Value(0.4), TX(1424), Value(0.8)}; invoke(t226372, NM(183), SITE(142580), t226373, uint32_t(4)); }); });
(void)({ const Value t226374 = P14_92294; ({ const Value t226375[] = {({ const Value t226376 = D9_92293; ({ const Value t226377[] = {TX(13588), Value(false)}; invoke(t226376, NM(221), SITE(142581), t226377, uint32_t(2)); }); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t226374, NM(183), SITE(142582), t226375, uint32_t(4)); }); });
(void)({ const Value t226378 = P14_92294; ({ const Value t226379[] = {({ const Value t226380 = D9_92293; ({ const Value t226381[] = {TX(13589), Value(false)}; invoke(t226380, NM(221), SITE(142583), t226381, uint32_t(2)); }); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t226378, NM(183), SITE(142584), t226379, uint32_t(4)); }); });
return undefined;
}
// function 137554
Value w15881(const Call& c) { (void)c;     Value a2_92894 = c[0]; Value p_92895 = c[1]; 
return add(a2_92894, element(p_92895, 0.0));
}
// hop 137749
Value w15910(const Call& c) { Globals& G = *now_; (void)c;     Value o_92975 = c[0]; Value u_92976 = c[1]; 
double h4_92977 = (std::fabs(std::sin(((num(u_92976) * G.TAU62_4198) * 1.05))) * 0.07);
(void)({ const Value t228488[] = {o_92975, Value(((G.STAND2_4225 - 0.03) + h4_92977)), Value(10.0), Value(18.0), TX(13717), TX(13717)}; call(G.pose2_4241, undefined, t228488, uint32_t(6)); });
(void)({ const double t228489 = (G.AN_4221 + h4_92977); put(o_92975, Value(4.0), Value(t228489)); t228489; });
(void)({ const double t228490 = 0.24; put(o_92975, Value(6.0), Value(t228490)); t228490; });
(void)({ const double t228491 = (0.5 + h4_92977); put(o_92975, Value(7.0), Value(t228491)); t228491; });
(void)({ const double t228492 = ((-20.0) * G.D5_4199); put(o_92975, Value(8.0), Value(t228492)); t228492; });
return undefined;
}
// spray 137788
Value w15916(const Call& c) { Globals& G = *now_; (void)c;     Value o_92992 = c[0]; Value u_92993 = c[1]; 
(void)({ const Value t228523[] = {o_92992, Value((G.STAND2_4225 - 0.1)), Value(9.0), Value(8.0), TX(919), TX(680)}; call(G.pose2_4241, undefined, t228523, uint32_t(6)); });
(void)({ const double t228524 = 0.24; put(o_92992, Value(3.0), Value(t228524)); t228524; });
(void)({ const double t228525 = (-0.26); put(o_92992, Value(6.0), Value(t228525)); t228525; });
(void)({ const double t228526 = ((-18.0) * G.D5_4199); put(o_92992, Value(8.0), Value(t228526)); t228526; });
(void)({ const double t228527 = (G.AN_4221 + 0.05); put(o_92992, Value(7.0), Value(t228527)); t228527; });
(void)({ const Value t228528 = o_92992; const Value t228529 = Value(11.0); const Value t228530 = element(t228528, t228529); const Value t228531 = add(t228530, Value((0.05 * std::sin((num(u_92993) * 2.7))))); put(t228528, t228529, t228531); t228531; });
(void)({ const Value t228532 = o_92992; const Value t228533 = Value(12.0); const Value t228534 = element(t228532, t228533); const Value t228535 = add(t228534, Value((0.06 * std::sin((num(u_92993) * 3.9))))); put(t228532, t228533, t228535); t228535; });
return undefined;
}
// spin 139382
Value f16010(Value q2_93593, Value a2_93594, Value x_93578, Value ox_93586, Value k_93582, Value y_93587) { 
(void)({ const Value t230816 = x_93578; ({ const Value t230817[] = {add(ox_93586, Value((num(q2_93593) * num(k_93582)))), y_93587}; invoke(t230816, NM(180), SITE(145931), t230817, uint32_t(2)); }); });
(void)({ const Value t230818 = x_93578; ({ const Value t230819[] = {a2_93594}; invoke(t230818, NM(556), SITE(145932), t230819, uint32_t(1)); }); });
(void)({ const Value t230820 = x_93578; ({ const Value t230821[] = {Value(({ double t230822 = (-num(ox_93586)); (t230822 - (num(q2_93593) * num(k_93582))); })), Value((-num(y_93587)))}; invoke(t230820, NM(180), SITE(145933), t230821, uint32_t(2)); }); });
return undefined;
}
// arms 139770
Value w16033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_93806 = get(self, NM(110), SITE(146350)); Value k_93807 = get(self, NM(56), SITE(146351));
return ((equal(k_93807, TX(1226)) || equal(k_93807, TX(3888))) ? TX(1351) : (truthy(({ const Value t231272 = ({ const Value t231271 = ({ const Value t231269 = G.NOARM_4210; ({ const Value t231270[] = {i_93806}; invoke(t231269, NM(57), SITE(146353), t231270, uint32_t(1)); }); }); truthy(t231271) ? t231271 : Value(equal(k_93807, TX(8795))); }); truthy(t231272) ? t231272 : Value(equal(get(get(self, NM(128), SITE(146354)), NM(924), SITE(146355)), TX(2492))); })) ? TX(2) : (truthy(({ Value t231267; t231267 = ({ const Value t231268 = element(G.ART_1313, i_93806); if (t231268.none()) goto L231266; get(t231268, NM(371), SITE(146352)); }); L231266: t231267; })) ? TX(1332) : TX(678))));
}
// ease10 140153
Value w16061(const Call& c) { (void)c;     Value x_93982 = c[0]; 
return Value((less(x_93982, Value(0.0), 2) ? 0.0 : (less(x_93982, Value(1.0), 3) ? 1.0 : ({ double t231788 = (num(x_93982) * num(x_93982)); (t231788 * (3.0 - (2.0 * num(x_93982)))); }))));
}
// all5 141967
Value w16233(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234439 = G.store4_4336; ({ const Value t234440[] = {TX(2711), Value(object())}; invoke(t234439, NM(176), SITE(149330), t234440, uint32_t(2)); }); });
}
// function 143010
Value w16331(const Call& c) { (void)c;     Value p_95165 = c[0]; 
return Value(!equal(get(p_95165, NM(3607), SITE(150356)), Value(2.0)));
}
// ease26 143208
Value f16344(Value v_95217, double to_95218, double s2_95219, Value dt_95214) { 
return add(v_95217, Value(({ double t235776 = (to_95218 - num(v_95217)); (t235776 * Jmin(1.0, (num(dt_95214) / s2_95219))); })));
}
// function 143852
Value w16594(const Call& c) { Globals& G = *now_; (void)c;     Value e_95624 = c[0]; 
return Value(({ double t237876 = ({ double t237873 = ({ double t237870 = ({ Value t237868 = ({ const Value t237864 = e_95624; ({ const Value t237865[] = {Value(186.0), Value(276.0)}; invoke(t237864, NM(395), SITE(152048), t237865, uint32_t(2)); }); }); (num(t237868) * num(({ const Value t237866 = e_95624; ({ const Value t237867[] = {Value(14.0), Value(28.0)}; invoke(t237866, NM(377), SITE(152049), t237867, uint32_t(2)); }); }))); }); (t237870 * num(({ const Value t237869[] = {get(e_95624, NM(104), SITE(152050)), Value(17.0), Value(22.0)}; call(G.up3_4386, undefined, t237869, uint32_t(3)); }))); }); (t237873 * num(({ const Value t237871 = e_95624; ({ const Value t237872[] = {TX(205), TX(14004), TX(14000), TX(1799)}; invoke(t237871, NM(53), SITE(152051), t237872, uint32_t(4)); }); }))); }); (t237876 * (0.4 + (0.6 * num(({ const Value t237874 = e_95624; ({ const Value t237875[] = {Value(37.0)}; invoke(t237874, NM(70), SITE(152052), t237875, uint32_t(1)); }); }))))); }));
}
// function 143966
Value w16652(const Call& c) { (void)c;     Value e_95690 = c[0]; 
return Value((({ double t238135 = ({ Value t238133 = ({ const Value t238129 = e_95690; ({ const Value t238130[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t238129, NM(395), SITE(152164), t238130, uint32_t(3)); }); }); (num(t238133) * num(({ const Value t238131 = e_95690; ({ const Value t238132[] = {TX(205), TX(14004), TX(1799)}; invoke(t238131, NM(53), SITE(152165), t238132, uint32_t(3)); }); }))); }); (t238135 * num(({ Value t238134 = get(e_95690, NM(263), SITE(152166)); add(t238134, get(e_95690, NM(3662), SITE(152167))); }))); }) * 0.7));
}
// function 144007
Value w16690(const Call& c) { (void)c;     Value e_95728 = c[0]; 
return Value(({ Value t238416 = ({ const Value t238412 = e_95728; ({ const Value t238413[] = {TX(1799), TX(182), TX(52), TX(1903), TX(7992)}; invoke(t238412, NM(53), SITE(152319), t238413, uint32_t(5)); }); }); (num(t238416) * ({ double t238415 = ({ double t238414 = (num(get(e_95728, NM(3661), SITE(152320))) * 2.0); (t238414 + (num(get(e_95728, NM(3662), SITE(152321))) * 1.8)); }); (t238415 + (0.25 * num(get(e_95728, NM(263), SITE(152322))))); })); }));
}
// lim5 144723
Value w16860(const Call& c) { (void)c;     Value x_96142 = c[0]; Value t240242 = c[1]; if (t240242.undef()) t240242 = Value(0.0); Value a2_96143 = t240242; Value t240243 = c[2]; if (t240243.undef()) t240243 = Value(1.0); Value b_96144 = t240243; 
return (less(x_96142, a2_96143, 0) ? a2_96143 : (less(x_96142, b_96144, 1) ? b_96144 : x_96142));
}
// C6 145102
Value w16900(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_96287 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_96289 = c[0]; Value w_96290 = c[1]; Value d_96291 = c[2]; 
if (truthy(({ const bool t240855 = !equal(get(self, NM(78), SITE(154369)), TX(1577)); t240855 ? Value(t240855) : ({ const Value t240853 = k_96289; ({ const Value t240854[] = {TX(687)}; invoke(t240853, NM(354), SITE(154370), t240854, uint32_t(1)); }); }); }))) {
(void)({ const Value t240856 = self; ({ const Value t240857[] = {k_96289, w_96290, Value((num(d_96291) - 3.0)), made(SHAPE(2277), {get(q2_96287->v, NM(84), SITE(154371)), Value(0.3)})}; invoke(t240856, NM(3620), SITE(154372), t240857, uint32_t(4)); }); });
}
return undefined;
}
// four2 147716
Value w17189(const Call& c) { (void)c;     Value c2_97493 = c[0]; Value a2_97494 = c[1]; Value p_97495 = c[2]; Value b_97496 = c[3]; Value q2_97497 = c[4]; Value g_97498 = c[5]; Value r_97499 = c[6]; Value h4_97500 = c[7]; Value s2_97501 = c[8]; 
double u_97502 = ({ double t244611 = ({ double t244609 = (num(b_97496) - num(a2_97494)); (t244609 * (num(r_97499) - num(p_97495))); }); (t244611 - ({ double t244610 = (num(g_97498) - num(a2_97494)); (t244610 * (num(q2_97497) - num(p_97495))); })); }); double v_97503 = ({ double t244614 = ({ double t244612 = (num(g_97498) - num(a2_97494)); (t244612 * (num(s2_97501) - num(p_97495))); }); (t244614 - ({ double t244613 = (num(h4_97500) - num(a2_97494)); (t244613 * (num(r_97499) - num(p_97495))); })); });
if (((u_97502 + v_97503) > 0.0)) {
{
if ((equal(get(c2_97493, NM(312), SITE(157660)), Value(true)) && ((u_97502 * v_97503) >= 0.0))) {
return ({ const Value t244615 = c2_97493; ({ const Value t244616[] = {a2_97494, p_97495, b_97496, q2_97497, g_97498, r_97499, h4_97500, s2_97501}; invoke(t244615, NM(3771), SITE(157661), t244616, uint32_t(8)); }); });
}
(void)({ const Value t244617 = c2_97493; ({ const Value t244618[] = {a2_97494, p_97495}; invoke(t244617, NM(166), SITE(157662), t244618, uint32_t(2)); }); });
(void)({ const Value t244619 = c2_97493; ({ const Value t244620[] = {b_97496, q2_97497}; invoke(t244619, NM(165), SITE(157663), t244620, uint32_t(2)); }); });
(void)({ const Value t244621 = c2_97493; ({ const Value t244622[] = {g_97498, r_97499}; invoke(t244621, NM(165), SITE(157664), t244622, uint32_t(2)); }); });
(void)({ const Value t244623 = c2_97493; ({ const Value t244624[] = {h4_97500, s2_97501}; invoke(t244623, NM(165), SITE(157665), t244624, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_97493, NM(312), SITE(157666)), Value(true)) && ((u_97502 * v_97503) >= 0.0))) {
return ({ const Value t244625 = c2_97493; ({ const Value t244626[] = {a2_97494, p_97495, h4_97500, s2_97501, g_97498, r_97499, b_97496, q2_97497}; invoke(t244625, NM(3771), SITE(157667), t244626, uint32_t(8)); }); });
}
(void)({ const Value t244627 = c2_97493; ({ const Value t244628[] = {a2_97494, p_97495}; invoke(t244627, NM(166), SITE(157668), t244628, uint32_t(2)); }); });
(void)({ const Value t244629 = c2_97493; ({ const Value t244630[] = {h4_97500, s2_97501}; invoke(t244629, NM(165), SITE(157669), t244630, uint32_t(2)); }); });
(void)({ const Value t244631 = c2_97493; ({ const Value t244632[] = {g_97498, r_97499}; invoke(t244631, NM(165), SITE(157670), t244632, uint32_t(2)); }); });
(void)({ const Value t244633 = c2_97493; ({ const Value t244634[] = {b_97496, q2_97497}; invoke(t244633, NM(165), SITE(157671), t244634, uint32_t(2)); }); });
}
}
(void)({ const Value t244635 = c2_97493; invoke(t244635, NM(164), SITE(157672), nullptr, uint32_t(0)); });
return undefined;
}
// function 148190
Value w17250(const Call& c) { (void)c;     Value a2_97800 = c[0]; Value b_97801 = c[1]; 
return Value(({ const double t245452 = ({ Value t245450 = get(b_97801, NM(217), SITE(158399)); (num(t245450) - num(get(a2_97800, NM(217), SITE(158400)))); }); truthy(t245452) ? t245452 : ({ Value t245451 = get(a2_97800, NM(110), SITE(158401)); (num(t245451) - num(get(b_97801, NM(110), SITE(158402)))); }); }));
}
// skin 148381
Value w17280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_97995 = c[0]; Value y12_97996 = c[1]; 
Value K_97997 = get(self, NM(988), SITE(158679)); const Value t245810 = K_97997; needObject(t245810); Value c2_97998 = get(t245810, NM(128), SITE(158680)); Value box10_97999 = get(t245810, NM(82), SITE(158681)); Value right_98000 = get(t245810, NM(300), SITE(158682)); Value s2_98001 = get(t245810, NM(77), SITE(158683)); Value k_98002 = get(t245810, NM(135), SITE(158684)); Value S37_98003 = get(t245810, NM(1745), SITE(158685)); Value here3_98004 = get(t245810, NM(120), SITE(158686));
if ((!truthy(get(S37_98003, NM(483), SITE(158687))) || less(get(here3_98004, NM(2906), SITE(158688)), Value(0.5), 1))) {
return undefined;
}
Value at14_98005 = listed({({ const Value t245811 = get(self, NM(337), SITE(158689)); !t245811.none() ? t245811 : add(y02_97995, Value(14.0)); }), ({ const Value t245812 = get(self, NM(197), SITE(158690)); !t245812.none() ? t245812 : add(y02_97995, Value(60.0)); })}); double a2_98008 = (num(s2_98001) - (({ Value t245813 = get(box10_97999, NM(4), SITE(158691)); (num(t245813) * num(get(K_97997, NM(53), SITE(158692)))); }) / num(k_98002))); double b_98009 = (a2_98008 + (num(get(box10_97999, NM(4), SITE(158693))) / num(k_98002))); double n0_98010 = std::floor((a2_98008 / 50.0)); double n1_98011 = std::floor((b_98009 / 50.0)); bool old3_98012 = equal(get(S37_98003, NM(483), SITE(158694)), TX(458)); double thin2_98013 = (1.0 - (num(({ const Value t245814[] = {get(K_97997, NM(167), SITE(158695)), Value(25.0), Value(70.0)}; call(G.ease_223, undefined, t245814, uint32_t(3)); })) * (old3_98012 ? 0.3 : 0.6))); Value by3_98014 = construct(global(NM(396), SITE(158696)), nullptr, uint32_t(0));
if (old3_98012) {
{
(void)({ const Value t245819 = ({ const Value t245815[] = {({ const Value t245816[] = {get(self, NM(1305), SITE(158697)), ({ const Value t245817 = self; ({ const Value t245818[] = {get(S37_98003, NM(654), SITE(158698))}; invoke(t245817, NM(3775), SITE(158699), t245818, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc2_1626, undefined, t245816, uint32_t(3)); })}; call(G.css2_1625, undefined, t245815, uint32_t(1)); }); set(c2_97998, NM(25), t245819, SITE(158700)); t245819; });
(void)({ const Value t245820 = c2_97998; ({ const Value t245821[] = {get(box10_97999, NM(7), SITE(158701)), f17282(Value(3.25), at14_98005, y02_97995, y12_97996), get(box10_97999, NM(4), SITE(158702)), Value((num(y12_97996) - num(f17282(Value(3.25), at14_98005, y02_97995, y12_97996))))}; invoke(t245820, NM(44), SITE(158703), t245821, uint32_t(4)); }); });
}
}
{ double n3_98017 = n0_98010;
for (; (n3_98017 <= n1_98011); (n3_98017 = (n3_98017 + 1.0))) {
for (Walk t245823(({ const Value t245824 = self; ({ const Value t245825[] = {Value(n3_98017), S37_98003}; invoke(t245824, NM(195), SITE(158704), t245825, uint32_t(2)); }); })); t245823.next();) { Value q2_98018 = t245823.now();
{
if (truthy(({ const Value t245832 = ({ const Value t245829 = ({ const Value t245828 = ({ const Value t245827 = ({ const Value t245826 = get(q2_98018, NM(128), SITE(158705)); !truthy(t245826) ? t245826 : Value(less(element(element(get(q2_98018, NM(221), SITE(158706)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t245827) ? t245827 : Value(!old3_98012); }); !truthy(t245828) ? t245828 : Value(!truthy(get(S37_98003, NM(249), SITE(158707)))); }); truthy(t245829) ? t245829 : get(q2_98018, NM(1700), SITE(158708)); }); truthy(t245832) ? t245832 : ({ const Value t245831 = ({ const Value t245830 = get(q2_98018, NM(183), SITE(158709)); !truthy(t245830) ? t245830 : Value(old3_98012); }); !truthy(t245831) ? t245831 : Value(((num(get(q2_98018, NM(4), SITE(158710))) * num(k_98002)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t245835 = ({ const Value t245834 = ({ const bool t245833 = old3_98012; !t245833 ? Value(t245833) : get(q2_98018, NM(221), SITE(158711)); }); !truthy(t245834) ? t245834 : get(q2_98018, NM(181), SITE(158712)); }); !truthy(t245835) ? t245835 : Value(!truthy(get(q2_98018, NM(857), SITE(158713)))); }))) {
{
(void)({ const double t245836 = 1.0; set(q2_98018, NM(857), Value(t245836), SITE(158714)); t245836; });
(void)({ const Value t245839 = ({ const Value t245837 = get(q2_98018, NM(181), SITE(158715)); ({ const Value t245838[] = {Value(function(w17283, "", 1, {}, 2))}; invoke(t245837, NM(16), SITE(158716), t245838, uint32_t(1)); }); }); set(q2_98018, NM(181), t245839, SITE(158717)); t245839; });
}
}
Value id_98019 = ({ const Value t245841 = q2_98018; Value t245840 = get(t245841, NM(49), SITE(158718)); if (!truthy(t245840)) { t245840 = ({ Value t245850 = ({ Value t245848 = ({ const Value t245847 = ({ const Value t245845 = ({ const Value t245844 = get(q2_98018, NM(128), SITE(158720)); truthy(t245844) ? t245844 : ({ const Value t245842 = get(q2_98018, NM(181), SITE(158721)); ({ const Value t245843[] = {Value(function(w17284, "", 1, {}, 2))}; invoke(t245842, NM(16), SITE(158722), t245843, uint32_t(1)); }); }); }); ({ const Value t245846[] = {get(global(NM(14), SITE(158723)), NM(15), SITE(158724))}; invoke(t245845, NM(16), SITE(158725), t245846, uint32_t(1)); }); }); invoke(t245847, NM(17), SITE(158726), nullptr, uint32_t(0)); }); add(t245848, Value(!!truthy(get(q2_98018, NM(128), SITE(158727))))); }); add(t245850, ({ const Value t245849 = get(q2_98018, NM(108), SITE(158728)); truthy(t245849) ? t245849 : TX(2); })); }); set(t245841, NM(49), t245840, SITE(158719)); } t245840; });
Value l_98020 = ({ const Value t245851 = by3_98014; ({ const Value t245852[] = {id_98019}; invoke(t245851, NM(176), SITE(158729), t245852, uint32_t(1)); }); });
if (!truthy(l_98020)) {
(void)({ const Value t245853 = by3_98014; ({ const Value t245854[] = {id_98019, (l_98020 = made(SHAPE(2394), {get(q2_98018, NM(181), SITE(158730)), get(q2_98018, NM(128), SITE(158731)), Value(array()), ({ const Value t245855 = get(q2_98018, NM(108), SITE(158732)); truthy(t245855) ? t245855 : Value(0.0); })}))}; invoke(t245853, NM(179), SITE(158733), t245854, uint32_t(2)); }); });
}
(void)({ const Value t245856 = get(l_98020, NM(183), SITE(158734)); ({ const Value t245857[] = {q2_98018}; invoke(t245856, NM(2), SITE(158735), t245857, uint32_t(1)); }); });
}
}
} }
for (Walk t245858((old3_98012 ? ({ const Value t245862 = ({ Arr* t245860 = array(1); spread(t245860, ({ const Value t245861 = by3_98014; invoke(t245861, NM(1296), SITE(158739), nullptr, uint32_t(0)); })); Value{t245860}; }); ({ const Value t245863[] = {Value(function(w17285, "", 2, {}, 2))}; invoke(t245862, NM(67), SITE(158740), t245863, uint32_t(1)); }); }) : ({ const Value t245864 = by3_98014; invoke(t245864, NM(1296), SITE(158741), nullptr, uint32_t(0)); }))); t245858.next();) { const Value t245859 = t245858.now(); needObject(t245859); Value f3_98025 = get(t245859, NM(181), SITE(158736)); Value l_98026 = get(t245859, NM(183), SITE(158737)); Value own8_98027 = get(t245859, NM(128), SITE(158738));
{
(void)({ const Value t245875 = (truthy(own8_98027) ? ({ const Value t245865[] = {({ const Value t245866[] = {get(self, NM(1305), SITE(158742)), ({ const Value t245867[] = {({ const Value t245868 = get(K_97997, NM(171), SITE(158743)); ({ const Value t245869[] = {own8_98027}; invoke(t245868, NM(267), SITE(158744), t245869, uint32_t(1)); }); }), own8_98027, Value((0.2 * num(get(K_97997, NM(204), SITE(158745)))))}; call(G.mixc2_1626, undefined, t245867, uint32_t(3)); }), Value(((old3_98012 ? 0.94 : 0.8) * thin2_98013))}; call(G.mixc2_1626, undefined, t245866, uint32_t(3)); })}; call(G.css2_1625, undefined, t245865, uint32_t(1)); }) : ({ const Value t245870[] = {({ const Value t245871[] = {get(self, NM(1305), SITE(158746)), ({ const Value t245872 = get(self, NM(1305), SITE(158747)); ({ const Value t245873[] = {Value(function(w17286, "", 2, {f3_98025}, 2))}; invoke(t245872, NM(16), SITE(158748), t245873, uint32_t(1)); }); }), Value((thin2_98013 * (truthy(({ const Value t245874 = get(element(l_98026, 0.0), NM(221), SITE(158749)); !truthy(t245874) ? t245874 : Value(!old3_98012); })) ? 0.7 : 1.0)))}; call(G.mixc2_1626, undefined, t245871, uint32_t(3)); })}; call(G.css2_1625, undefined, t245870, uint32_t(1)); })); set(c2_97998, NM(25), t245875, SITE(158750)); t245875; });
(void)({ const Value t245876 = c2_97998; invoke(t245876, NM(159), SITE(158751), nullptr, uint32_t(0)); });
for (Walk t245877(l_98026); t245877.next();) { Value q2_98030 = t245877.now();
{
if (truthy(get(q2_98030, NM(221), SITE(158752)))) {
{
if ((less(f17281(element(element(get(q2_98030, NM(221), SITE(158753)), 0.0), 0.0), box10_97999, K_97997, s2_98001, k_98002), right_98000, 1) || ({ Value t245878 = f17281(element(element(get(q2_98030, NM(221), SITE(158754)), 2.0), 0.0), box10_97999, K_97997, s2_98001, k_98002); less(t245878, get(box10_97999, NM(7), SITE(158755)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_98030, NM(221), SITE(158756)), SITE(158757)), Value(4.0))) {
{
const Value t245879 = listOf(get(q2_98030, NM(221), SITE(158758))); Value e_98031 = element(t245879, 0.0); Value g_98032 = element(t245879, 1.0); Value h4_98033 = element(t245879, 2.0); Value u_98034 = element(t245879, 3.0);
(void)({ const Value t245880[] = {c2_97998, f17281(element(e_98031, 0.0), box10_97999, K_97997, s2_98001, k_98002), f17282(element(e_98031, 1.0), at14_98005, y02_97995, y12_97996), f17281(element(g_98032, 0.0), box10_97999, K_97997, s2_98001, k_98002), f17282(element(g_98032, 1.0), at14_98005, y02_97995, y12_97996), f17281(element(h4_98033, 0.0), box10_97999, K_97997, s2_98001, k_98002), f17282(element(h4_98033, 1.0), at14_98005, y02_97995, y12_97996), f17281(element(u_98034, 0.0), box10_97999, K_97997, s2_98001, k_98002), f17282(element(u_98034, 1.0), at14_98005, y02_97995, y12_97996)}; call(G.four2_4488, undefined, t245880, uint32_t(9)); });
continue;
}
}
(void)({ const Value t245881 = get(q2_98030, NM(221), SITE(158759)); ({ const Value t245882[] = {Value(function(w17287, "", 2, {c2_97998, box10_97999, K_97997, s2_98001, k_98002, at14_98005, y02_97995, y12_97996}, 2))}; invoke(t245881, NM(21), SITE(158760), t245882, uint32_t(1)); }); });
(void)({ const Value t245883 = c2_97998; invoke(t245883, NM(164), SITE(158761), nullptr, uint32_t(0)); });
}
} else {
{ double i_98037 = 1.0;
for (; ({ double t245885 = i_98037; less(Value(t245885), lengthOf(get(q2_98030, NM(183), SITE(158762)), SITE(158763)), 0); }); (i_98037 = (i_98037 + 1.0))) {
{
Value u_98038 = ({ Value t245886 = get(q2_98030, NM(183), SITE(158764)); element(t245886, (i_98037 - 1.0)); }); Value v_98039 = ({ Value t245887 = get(q2_98030, NM(183), SITE(158765)); element(t245887, i_98037); }); Value x02_98040 = f17281(element(u_98038, 0.0), box10_97999, K_97997, s2_98001, k_98002); Value x12_98041 = f17281(element(v_98039, 0.0), box10_97999, K_97997, s2_98001, k_98002);
if ((less(Value(Jmin(num(x02_98040), num(x12_98041))), right_98000, 1) || less(Value(Jmax(num(x02_98040), num(x12_98041))), get(box10_97999, NM(7), SITE(158766)), 0))) {
continue;
}
bool up6_98042 = ({ double t245890 = std::fabs(({ Value t245888 = element(v_98039, 1.0); (num(t245888) - num(element(u_98038, 1.0))); })); (t245890 > std::fabs(({ Value t245889 = element(v_98039, 0.0); (num(t245889) - num(element(u_98038, 0.0))); }))); }); double w_98043 = (up6_98042 ? (Jmax(1.0, (num(get(q2_98030, NM(4), SITE(158767))) * num(k_98002))) / 2.0) : (Jmax(1.0, ((num(get(q2_98030, NM(4), SITE(158768))) * num(k_98002)) * 0.5)) / 2.0)); Value y2_98044 = (less(element(u_98038, 1.0), Value((-6.9)), 2) ? y02_97995 : f17282(element(u_98038, 1.0), at14_98005, y02_97995, y12_97996)); Value y3_98045 = ((less(element(v_98039, 1.0), Value(3.2), 3) && !old3_98012) ? y12_97996 : f17282(element(v_98039, 1.0), at14_98005, y02_97995, y12_97996));
if (up6_98042) {
(void)({ const Value t245891[] = {c2_97998, Value((num(x02_98040) - w_98043)), y2_98044, add(x02_98040, Value(w_98043)), y2_98044, add(x12_98041, Value(w_98043)), y3_98045, Value((num(x12_98041) - w_98043)), y3_98045}; call(G.four2_4488, undefined, t245891, uint32_t(9)); });
} else {
(void)({ const Value t245892[] = {c2_97998, x02_98040, Value((num(y2_98044) - w_98043)), x12_98041, Value((num(y3_98045) - w_98043)), x12_98041, add(y3_98045, Value(w_98043)), x02_98040, add(y2_98044, Value(w_98043))}; call(G.four2_4488, undefined, t245892, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t245893 = c2_97998; invoke(t245893, NM(161), SITE(158769), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S37_98003, NM(249), SITE(158770)))) {
{
Value y_98046 = f17282(Value(3.25), at14_98005, y02_97995, y12_97996); double t_98047 = Jmax(2.0, (0.09 * num(k_98002))); Value q2_98048 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t245897 = ({ const Value t245894[] = {({ const Value t245895 = get(K_97997, NM(171), SITE(158771)); ({ const Value t245896[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t245895, NM(267), SITE(158772), t245896, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t245894, uint32_t(1)); }); set(c2_97998, NM(25), t245897, SITE(158773)); t245897; });
(void)({ const Value t245898 = c2_97998; ({ const Value t245899[] = {get(box10_97999, NM(7), SITE(158774)), y_98046, get(box10_97999, NM(4), SITE(158775)), Value((num(y12_97996) - num(y_98046)))}; invoke(t245898, NM(44), SITE(158776), t245899, uint32_t(4)); }); });
(void)({ const Value t245904 = ({ const Value t245900[] = {({ const Value t245901[] = {({ const Value t245902 = get(K_97997, NM(171), SITE(158777)); ({ const Value t245903[] = {q2_98048}; invoke(t245902, NM(267), SITE(158778), t245903, uint32_t(1)); }); }), q2_98048, Value((0.2 * num(get(K_97997, NM(204), SITE(158779)))))}; call(G.mixc2_1626, undefined, t245901, uint32_t(3)); })}; call(G.css2_1625, undefined, t245900, uint32_t(1)); }); set(c2_97998, NM(25), t245904, SITE(158780)); t245904; });
(void)({ const Value t245905 = c2_97998; ({ const Value t245906[] = {get(box10_97999, NM(7), SITE(158781)), y_98046, get(box10_97999, NM(4), SITE(158782)), Value(t_98047)}; invoke(t245905, NM(44), SITE(158783), t245906, uint32_t(4)); }); });
(void)({ const Value t245911 = ({ const Value t245907[] = {({ const Value t245908 = get(K_97997, NM(171), SITE(158784)); ({ const Value t245909[] = {({ const Value t245910[] = {q2_98048, Value(0.55)}; call(G.dim11_4486, undefined, t245910, uint32_t(2)); })}; invoke(t245908, NM(267), SITE(158785), t245909, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t245907, uint32_t(1)); }); set(c2_97998, NM(25), t245911, SITE(158786)); t245911; });
(void)({ const Value t245912 = c2_97998; ({ const Value t245913[] = {get(box10_97999, NM(7), SITE(158787)), add(y_98046, Value(t_98047)), get(box10_97999, NM(4), SITE(158788)), Value((t_98047 * 0.7))}; invoke(t245912, NM(44), SITE(158789), t245913, uint32_t(4)); }); });
}
}
return undefined;
}
// horn 149581
Value w17398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_98483 = c[0]; 
if (truthy(({ const Value t247311 = ({ const Value t247310 = on13_98483; !truthy(t247310) ? t247310 : Value(!truthy(get(self, NM(2407), SITE(160271)))); }); !truthy(t247311) ? t247311 : get(self, NM(119), SITE(160272)); }))) {
(void)({ Value t247312 = get(self, NM(119), SITE(160273)); f1970(t247312, (truthy(get(self, NM(203), SITE(160274))) ? 1.0 : 0.0)); });
}
(void)({ const bool t247313 = !!truthy(on13_98483); set(self, NM(2407), Value(t247313), SITE(160275)); t247313; });
return undefined;
}
// need3 150081
Value f17449(Box* L3_98771, Value x_98630) { 
return ({ const Value t248387 = L3_98771->v; ({ const Value t248388[] = {Value(function(w17450, "", 2, {x_98630}, 2)), Value((-7.0))}; invoke(t248387, NM(498), SITE(161640), t248388, uint32_t(2)); }); });
}
// act 151560
Value w17576(const Call& c) { (void)c;     Value x_99067 = c[0]; Value k_99068 = c[1]; 
(void)({ Value t249182 = get(x_99067, NM(181), SITE(162300)); ({ const double t249181 = (equal(k_99068, TX(3230)) ? 1.0 : 0.0); set(t249182, NM(1996), Value(t249181), SITE(162301)); t249181; }); });
return undefined;
}
// ask 151732
Value w17627(const Call& c) { Globals& G = *now_; (void)c;     Value x_99112 = c[0]; 
return listed({TX(14689), ({ Arr* t249206 = array(3); spread(t249206, (truthy(({ const Value t249208[] = {x_99112}; call(G.know_4577, undefined, t249208, uint32_t(1)); })) ? listed({listed({TX(2957), TX(14690), glue({({ const Value t249207[] = {G.FOOT2_4571}; call(G.cap2_4573, undefined, t249207, uint32_t(1)); }), TX(14691)})})}) : Value(array()))); t249206->push(listed({TX(3335), TX(14692), TX(14693)})); t249206->push(listed({TX(14567), TX(14694), TX(14695)})); Value{t249206}; })});
}
// then 152215
Value w17766(const Call& c) { (void)c;     Value x_99255 = c[0]; Value k_99256 = c[1]; 
return (equal(k_99256, TX(2957)) ? listed({listed({TX(1392), TX(14806)}), listed({TX(2), TX(15263)}), listed({TX(2453), TX(15264), TX(14567)}), listed({TX(2), (truthy(get(get(x_99255, NM(181), SITE(162564)), NM(257), SITE(162565))) ? TX(15265) : (equal(get(get(get(x_99255, NM(77), SITE(162561)), NM(1983), SITE(162562)), NM(75), SITE(162563)), TX(2964)) ? TX(15266) : TX(15267)))}), listed({TX(2453), (truthy(get(get(x_99255, NM(181), SITE(162569)), NM(257), SITE(162570))) ? TX(15268) : (equal(get(get(get(x_99255, NM(77), SITE(162566)), NM(1983), SITE(162567)), NM(75), SITE(162568)), TX(2964)) ? TX(15269) : TX(15270))), TX(13736)}), listed({TX(2453), TX(14718), TX(15271)}), listed({TX(1392), TX(1410)}), listed({TX(2), TX(15272)})}) : (equal(k_99256, TX(2482)) ? listed({listed({TX(2453), TX(15273), TX(14567)}), listed({TX(2), TX(15274)})}) : (equal(k_99256, TX(8545)) ? listed({listed({TX(2453), TX(15275), TX(13736)})}) : listed({listed({TX(2453), TX(15276), TX(13736)}), listed({TX(2), TX(15277)})}))));
}
// none 152241
Value w17779(const Call& c) { (void)c;      
return TX(15303);
}
// hornOf 153057
Value w17937(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99537 = c[0]; 
return (truthy(({ const Value t249732 = car3_99537; !truthy(t249732) ? t249732 : ({ const Value t249731[] = {get(car3_99537, NM(787), SITE(162878))}; call(G.hornAt_4726, undefined, t249731, uint32_t(1)); }); })) ? get(car3_99537, NM(787), SITE(162877)) : Value(0.0));
}
// title 153500
Value w18010(const Call& c) { (void)c;      
return TX(15382);
}
// function 153505
Value w18026(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99652 = c.fn->held_()[0];  Value c3_99654 = c[0]; 
return ({ const Value t249968 = ({ const Value t249967[] = {s2_99652, c3_99654}; call(G.fit_4778, undefined, t249967, uint32_t(2)); }); !truthy(t249968) ? t249968 : Value((f4983(c3_99654) > 1200.0)); });
}
// function 153513
Value w18046(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99663 = c.fn->held_()[0];  Value c2_99664 = c[0]; 
return ({ const Value t249988[] = {s2_99663, c2_99664}; call(G.fit_4778, undefined, t249988, uint32_t(2)); });
}
// part 153953
Value w18132(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99836 = c[0]; Value id_99837 = c[1]; Value k_99838 = c[2]; 
(void)({ const Value t250574[] = {s2_99836}; call(G.free2_4787, undefined, t250574, uint32_t(1)); });
(void)({ const Value t250575[] = {Value(!truthy(({ Value t250577; t250577 = ({ const Value t250579 = ({ const Value t250578[] = {s2_99836, id_99837}; call(G.own7_4714, undefined, t250578, uint32_t(2)); }); if (t250579.none()) goto L250576; get(t250579, NM(1928), SITE(163519)); }); L250576: t250577; }))), TX(15507)}; call(G.need2_4786, undefined, t250575, uint32_t(2)); });
Value c2_99839 = ({ const Value t250580[] = {s2_99836, id_99837}; call(G.own7_4714, undefined, t250580, uint32_t(2)); }); Value p_99840 = ({ const Value t250581 = element(G.PARTS2_4791, k_99838); ({ const Value t250582[] = {({ Value t250584; t250584 = ({ const Value t250585 = c2_99839; if (t250585.none()) goto L250583; get(t250585, NM(110), SITE(163520)); }); L250583: t250584; })}; invoke(t250581, NM(477), SITE(163521), t250582, uint32_t(1)); }); });
(void)({ const Value t250586[] = {({ const Value t250590 = ({ const Value t250587 = c2_99839; !truthy(t250587) ? t250587 : Value(!truthy(element(get(c2_99839, NM(531), SITE(163522)), k_99838))); }); !truthy(t250590) ? t250590 : ({ const Value t250588 = element(G.PARTS2_4791, k_99838); ({ const Value t250589[] = {get(c2_99839, NM(110), SITE(163523))}; invoke(t250588, NM(2749), SITE(163524), t250589, uint32_t(1)); }); }); }), TX(15493)}; call(G.need2_4786, undefined, t250586, uint32_t(2)); });
(void)({ const Value t250591[] = {s2_99836, p_99840}; call(G.cash_4789, undefined, t250591, uint32_t(2)); });
(void)f4979(s2_99836, Value((-num(p_99840))), TX(2919));
(void)({ const double t250592 = 1.0; put(get(c2_99839, NM(531), SITE(163525)), k_99838, Value(t250592)); t250592; });
if (equal(k_99838, TX(4516))) {
(void)({ const double t250593 = 5.0; set(c2_99839, NM(676), Value(t250593), SITE(163526)); t250593; });
}
return undefined;
}
// dial 154358
Value w18172(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99952 = c[0]; Value v_99953 = c[1]; 
Value e_99954 = get(s2_99952, NM(2034), SITE(163952));
(void)({ const Value t251161[] = {({ const Value t251163 = ({ const Value t251162 = e_99954; !truthy(t251162) ? t251162 : Value(equal(get(e_99954, NM(1755), SITE(163953)), TX(3316))); }); !truthy(t251163) ? t251163 : get(e_99954, NM(2052), SITE(163954)); }), TX(15625)}; call(G.need2_4786, undefined, t251161, uint32_t(2)); });
(void)(v_99953 = ({ const Value t251164[] = {Value(num(v_99953))}; call(G.r2_4596, undefined, t251164, uint32_t(1)); }));
Value c2_99955 = ({ Value t251165 = G.CLASSES_4646; element(t251165, get(e_99954, NM(2057), SITE(163955))); });
if (truthy(({ const Value t251166 = c2_99955; !truthy(t251166) ? t251166 : Value(equal(get(e_99954, NM(1337), SITE(163956)), Value(2.0))); }))) {
(void)(v_99953 = ({ const Value t251167[] = {v_99953, get(c2_99955, NM(1054), SITE(163957)), get(c2_99955, NM(624), SITE(163958))}; call(G.clamp29_4595, undefined, t251167, uint32_t(3)); }));
}
(void)({ const Value t251168 = v_99953; set(e_99954, NM(2053), t251168, SITE(163959)); t251168; });
return undefined;
}
// price 154433
Value w18185(const Call& c) { Globals& G = *now_; (void)c;     Value i_99979 = c[0]; 
return ({ const Value t251233[] = {Value((num(get(element(G.CARS4_4610, i_99979), NM(750), SITE(164024))) * 1.3))}; call(G.round52_4600, undefined, t251233, uint32_t(1)); });
}
// clampDial 154929
Value w18226(const Call& c) { Globals& G = *now_; (void)c;     Value e_100062 = c[0]; Value v_100063 = c[1]; 
Value c2_100064 = ({ Value t251391 = G.CLASSES_4646; element(t251391, get(e_100062, NM(2057), SITE(164158))); });
return ({ const Value t251392[] = {(truthy(({ const Value t251394 = c2_100064; !truthy(t251394) ? t251394 : Value(equal(get(e_100062, NM(1337), SITE(164161)), Value(2.0))); })) ? ({ const Value t251393[] = {v_100063, get(c2_100064, NM(1054), SITE(164159)), get(c2_100064, NM(624), SITE(164160))}; call(G.clamp29_4595, undefined, t251393, uint32_t(3)); }) : v_100063)}; call(G.r2_4596, undefined, t251392, uint32_t(1)); });
}
// function 155595
Value w18276(const Call& c) { (void)c;     Value m3_100168 = c[0]; 
return ({ const bool t251695 = !truthy(get(m3_100168, NM(854), SITE(164499))); t251695 ? Value(t251695) : ({ const Value t251693 = regex(TX(15738), ""); ({ const Value t251694[] = {get(m3_100168, NM(854), SITE(164500))}; invoke(t251693, NM(210), SITE(164501), t251694, uint32_t(1)); }); }); });
}
// function 155598
Value w18280(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100148 = c.fn->held_()[0];  Value c2_100172 = c[0]; 
return Value(((equal(({ Value t251701; t251701 = ({ const Value t251702 = get(c2_100172, NM(1914), SITE(164512)); if (t251702.none()) goto L251700; get(t251702, NM(85), SITE(164513)); }); L251700: t251701; }), TX(2742)) && !truthy(get(get(c2_100172, NM(1914), SITE(164514)), NM(12), SITE(164515)))) && ({ Value t251704 = get(c2_100172, NM(924), SITE(164516)); less(t251704, ({ const Value t251703[] = {s2_100148}; call(G.stamp2_4713, undefined, t251703, uint32_t(1)); }), 2); })));
}
// far 155979
Value w18444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100506 = c[0]; 
return Value((Jmax(0.0, ({ Value t253175 = get(({ const Value t253174 = get(self, NM(3524), SITE(166037)); invoke(t253174, NM(3517), SITE(166038), nullptr, uint32_t(0)); }), NM(2573), SITE(166039)); (num(t253175) - num(get(r_100506, NM(100), SITE(166040)))); })) / 1000.0));
}
// function 157211
Value w18567(const Call& c) { (void)c;     Value c2_100842 = c[0]; 
return ({ const Value t254072 = c2_100842; ({ const Value t254073[] = {TX(640), Value(function(w18568, "", 1, {c2_100842}, 2))}; invoke(t254072, NM(2211), SITE(167052), t254073, uint32_t(2)); }); });
}
// S16 157432
Value w18642(const Call& c) { Globals& G = *now_; (void)c;     Value t_100930 = c[0]; Value a2_100931 = c[1]; Value b_100932 = c[2]; 
return ({ const Value t254257[] = {Value(({ double t254258 = (num(t_100930) - num(a2_100931)); (t254258 / (num(b_100932) - num(a2_100931))); }))}; call(G.ease14_4929, undefined, t254257, uint32_t(1)); });
}
// function 158484
Value w18762(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101288 = c[0]; 
const Value t255104 = c2_101288; needObject(t255104); Value P14_101289 = get(t255104, NM(633), SITE(167830)); double x_101290 = (num(get(get(get(P14_101289, NM(53), SITE(167831)), NM(2207), SITE(167832)), NM(7), SITE(167833))) - 0.1); Value w_101291 = ({ const Value t255105[] = {TX(2885), get(P14_101289, NM(447), SITE(167834)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t255105, uint32_t(3)); });
(void)({ const Value t255108 = ({ const Value t255106 = w_101291; ({ const Value t255107[] = {Value(x_101290), Value(1.0)}; invoke(t255106, NM(918), SITE(167835), t255107, uint32_t(2)); }); }); ({ const Value t255109[] = {Value(1.0)}; invoke(t255108, NM(644), SITE(167836), t255109, uint32_t(1)); }); });
Value t0_101292 = get(w_101291, NM(122), SITE(167837));
(void)({ const Value t255118 = ({ const Value t255116 = ({ const Value t255114 = ({ const Value t255112 = ({ const Value t255110 = w_101291; ({ const Value t255111[] = {TX(470), Value(1.4), made(SHAPE(883), {made(SHAPE(2581), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t255110, NM(922), SITE(167838), t255111, uint32_t(3)); }); }); ({ const Value t255113[] = {TX(925), Value(2.6), made(SHAPE(883), {made(SHAPE(2581), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t255112, NM(922), SITE(167839), t255113, uint32_t(3)); }); }); ({ const Value t255115[] = {TX(988), Value(1.4)}; invoke(t255114, NM(922), SITE(167840), t255115, uint32_t(2)); }); }); ({ const Value t255117[] = {get(P14_101289, NM(447), SITE(167841)), Value(1.0)}; invoke(t255116, NM(918), SITE(167842), t255117, uint32_t(2)); }); }); invoke(t255118, NM(75), SITE(167843), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_101291, NM(122), SITE(167844)), listed({listed({add(t0_101292, Value(3.2)), TX(2885), TX(16366)})}), listed({listed({add(t0_101292, Value(4.0)), TX(4408), Value((-8.0))})}), Value(function(w18763, "at", 1, {w_101291, t0_101292, Value(x_101290)}, 2))});
}
// function 158534
Value w18780(const Call& c) { (void)c;   const double x_101321 = num(c.fn->held_()[0]);  Value p_101325 = c[0]; 
return ({ const Value t255235 = p_101325; ({ const Value t255236[] = {listed({listed({Value((x_101321 + 0.18)), Value(1.86)}), listed({Value((x_101321 + 0.34)), Value(3.35)})}), TX(4045), Value(0.026)}; invoke(t255235, NM(255), SITE(167925), t255236, uint32_t(3)); }); });
}
// at 158548
Value w18783(const Call& c) { (void)c;   const Value w_101329 = c.fn->held_()[0]; const Value t0_101330 = c.fn->held_()[1]; const Value t1_101333 = c.fn->held_()[2];  Value t_101336 = c[0]; 
Value m3_101337 = ({ const Value t255264 = w_101329; ({ const Value t255265[] = {t_101336}; invoke(t255264, NM(53), SITE(167950), t255265, uint32_t(1)); }); });
return made(SHAPE(2582), {m3_101337, (truthy(({ const Value t255269 = ({ const Value t255267 = ({ const Value t255266 = m3_101337; !truthy(t255266) ? t255266 : Value(less(t_101336, t0_101330, 1)); }); !truthy(t255267) ? t255267 : Value(less(t_101336, t1_101333, 0)); }); !truthy(t255269) ? t255269 : Value(({ Value t255268 = get(m3_101337, NM(111), SITE(167951)); equal(t255268, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w18784, "", 1, {m3_101337, t_101336, t0_101330, t1_101333}, 2))}) : Value(array()))});
}
// function 158586
Value w18796(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101365 = c[0]; 
const Value t255379 = c2_101365; needObject(t255379); Value P14_101366 = get(t255379, NM(633), SITE(168018)); Value w_101367 = ({ const Value t255380[] = {TX(2885), get(P14_101366, NM(447), SITE(168019))}; construct(G.Way2_4924, t255380, uint32_t(2)); });
(void)({ const Value t255391 = ({ const Value t255389 = ({ const Value t255387 = ({ const Value t255385 = ({ const Value t255383 = ({ const Value t255381 = w_101367; ({ const Value t255382[] = {Value(1.0)}; invoke(t255381, NM(644), SITE(168020), t255382, uint32_t(1)); }); }); ({ const Value t255384[] = {TX(925), Value(4.2), made(SHAPE(104), {TX(693)})}; invoke(t255383, NM(922), SITE(168021), t255384, uint32_t(3)); }); }); ({ const Value t255386[] = {TX(988), Value(2.0)}; invoke(t255385, NM(922), SITE(168022), t255386, uint32_t(2)); }); }); ({ const Value t255388[] = {TX(920), Value(2.4), made(SHAPE(107), {TX(4315), TX(4068)})}; invoke(t255387, NM(922), SITE(168023), t255388, uint32_t(3)); }); }); ({ const Value t255390[] = {TX(816), Value(1.4)}; invoke(t255389, NM(922), SITE(168024), t255390, uint32_t(2)); }); }); invoke(t255391, NM(75), SITE(168025), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_101367, NM(122), SITE(168026)), listed({listed({Value(5.6), TX(2885), TX(16387)})}), Value(array()), Value(function(w18797, "at", 1, {w_101367}, 2))});
}
// weeks 158640
Value w18833(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_5067;
}
// function 159855
Value w18963(const Call& c) { (void)c;   const Value c2_101665 = c.fn->held_()[0]; const double u_101666 = num(c.fn->held_()[1]);  Value p_101668 = c[0]; 
return ({ const Value t256251 = p_101668; ({ const Value t256252[] = {Value(0.0), Value(0.0), Value(function(w18964, "", 1, {c2_101665}, 2)), Value((num(get(c2_101665, NM(122), SITE(168684))) * ((u_101666 < 0.7) ? 2.0 : 0.0)))}; invoke(t256251, NM(431), SITE(168685), t256252, uint32_t(4)); }); });
}
// function 159855
Value w18964(const Call& c) { (void)c;   const Value c2_101665 = c.fn->held_()[0];  Value p2_101669 = c[0]; 
return ({ const Value t256253 = p2_101669; ({ const Value t256254[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_101665, NM(77), SITE(168686)), NM(1346), SITE(168687)), TX(4063)) ? TX(16519) : TX(16415)), Value(0.0)}; invoke(t256253, NM(216), SITE(168688), t256254, uint32_t(6)); }); });
}
// hired 159992
Value w18977(const Call& c) { Globals& G = *now_; (void)c;     Value a2_101706 = c[0]; Value H6_101707 = c[1]; 
return (truthy(({ const Value t256351[] = {H6_101707, TX(2155)}; call(G.has8_5047, undefined, t256351, uint32_t(2)); })) ? a2_101706 : ({ Obj* t256350 = object(2); copyInto(t256350, a2_101706); t256350->put(NM(53), Value(function(w18978, "at", 1, {a2_101706}, 2))); Value{t256350}; }));
}
// loader 160630
Value w19090(const Call& c) { Globals& G = *now_; (void)c;     Value p_102016 = c[0]; Value t_102017 = c[1]; Value u_102018 = c[2]; Value load_102019 = c[3]; Value t257300 = c[4]; if (t257300.undef()) t257300 = Value(function(w19091, "what", 1, {}, 2)); Value what_102020 = t257300; 
double hy2_102022 = (0.5 + (num(u_102018) * 1.5)); Value lamp8_102023 = TX(7135);
(void)({ const Value t257301 = p_102016; ({ const Value t257302[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t257301, NM(315), SITE(169363), t257302, uint32_t(3)); }); });
(void)({ const Value t257303 = p_102016; ({ const Value t257304[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_102022 + 0.22))})}), TX(16637), Value(0.13)}; invoke(t257303, NM(255), SITE(169364), t257304, uint32_t(3)); }); });
(void)({ const Value t257305 = p_102016; ({ const Value t257306[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t257307[] = {Value(1.15), Value((hy2_102022 + 0.22)), Value(0.5)}; call(G.mix25_5078, undefined, t257307, uint32_t(3)); })) - 0.06))})}), TX(4163), Value(0.07)}; invoke(t257305, NM(255), SITE(169365), t257306, uint32_t(3)); }); });
(void)({ const Value t257308 = p_102016; ({ const Value t257309[] = {Value((-1.5)), Value((hy2_102022 + 0.1)), Value(0.32), Value(0.3), TX(16638)}; invoke(t257308, NM(126), SITE(169366), t257309, uint32_t(5)); }); });
for (Walk t257310(listed({Value(0.0)})); t257310.next();) { Value a2_102024 = t257310.now();
(void)({ const Value t257311 = p_102016; ({ const Value t257312[] = {listed({listed({Value((-1.45)), Value((hy2_102022 + 0.1))}), listed({Value((-2.35)), Value((hy2_102022 + 0.02))}), listed({Value((-2.35)), Value((hy2_102022 - 0.03))}), listed({Value((-1.45)), Value((hy2_102022 - 0.03))})}), TX(1636)}; invoke(t257311, NM(221), SITE(169367), t257312, uint32_t(2)); }); });
}
if (truthy(load_102019)) {
(void)({ const Value t257313 = p_102016; ({ const Value t257314[] = {Value((-1.95)), Value((hy2_102022 - 0.02)), Value(function(w19092, "", 1, {what_102020, t_102017}, 2))}; invoke(t257313, NM(431), SITE(169368), t257314, uint32_t(3)); }); });
}
(void)({ const Value t257315 = p_102016; ({ const Value t257316[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(16639), G.INK13_5082, Value(0.06)}; invoke(t257315, NM(126), SITE(169369), t257316, uint32_t(7)); }); });
(void)({ const Value t257317 = p_102016; ({ const Value t257318[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(210), Value(0.07)}; invoke(t257317, NM(126), SITE(169370), t257318, uint32_t(7)); }); });
(void)({ const Value t257319 = p_102016; ({ const Value t257320[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(16640), G.INK13_5082, Value(0.02)}; invoke(t257319, NM(221), SITE(169371), t257320, uint32_t(4)); }); });
(void)({ const Value t257321 = p_102016; ({ const Value t257322[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(16639), G.INK13_5082, Value(0.03)}; invoke(t257321, NM(126), SITE(169372), t257322, uint32_t(7)); }); });
(void)({ const Value t257323 = p_102016; ({ const Value t257324[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(210), Value(0.06)}; invoke(t257323, NM(255), SITE(169373), t257324, uint32_t(3)); }); });
(void)({ const Value t257325 = p_102016; ({ const Value t257326[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_102023}; invoke(t257325, NM(112), SITE(169374), t257326, uint32_t(4)); }); });
(void)({ const Value t257327 = p_102016; ({ const Value t257328[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t257327, NM(314), SITE(169375), t257328, uint32_t(5)); }); });
for (Walk t257329(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t257329.next();) { const Value t257330 = listOf(t257329.now()); Value x_102027 = element(t257330, 0.0); Value r_102028 = element(t257330, 1.0);
(void)({ const Value t257331 = p_102016; ({ const Value t257332[] = {x_102027, r_102028, Value(function(w19094, "", 1, {r_102028, t_102017}, 2))}; invoke(t257331, NM(431), SITE(169376), t257332, uint32_t(3)); }); });
}
return undefined;
}
// play 160696
Value w19121(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102092 = c.fn->held_()[0];  Value c2_102093 = c[0]; 
return ({ const Value t257473 = made(SHAPE(892), {G.seizes_6877, G.folds2_6878, G.cooks_6881, G.leaves3_6883}); const Value t257474 = element(t257473, get(d_102092, NM(135), SITE(169452))); ({ const Value t257475[] = {c2_102093, d_102092}; call(t257474, t257473, t257475, uint32_t(2)); }); });
}
// ghost 160785
Value w19131(const Call& c) { (void)c;     Value d_102103 = c[0]; Value G16_102104 = c[1]; Value t257487 = c[2]; if (t257487.undef()) t257487 = Value(0.0); Value pitch_102105 = t257487; Value t257488 = c[3]; if (t257488.undef()) t257488 = Value(0.0); Value dx_102106 = t257488; Value t257489 = c[4]; if (t257489.undef()) t257489 = Value(0.0); Value j_102107 = t257489; Value t257490 = c[5]; if (t257490.undef()) t257490 = Value(object()); Value o_102108 = t257490; 
return Value(function(w19132, "", 1, {d_102103, o_102108, dx_102106, G16_102104, pitch_102105, j_102107}, 2));
}
// function 162539
Value w19310(const Call& c) { (void)c;     Value c2_102606 = c[0]; 
return Value((less(get(c2_102606, NM(102), SITE(170256)), Value(1.0), 3) && less(get(c2_102606, NM(102), SITE(170257)), Value(4.0), 0)));
}
// constructor 162651
Value w19334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258547 = c[0]; if (t258547.undef()) t258547 = ({ const Value t258548[] = {TX(14129), TX(13391)}; construct(global(NM(3257), SITE(170267)), t258548, uint32_t(2)); }); Value base10_102628 = t258547; Value t258549 = c[1]; if (t258549.undef()) t258549 = get(global(NM(14), SITE(170268)), NM(1270), SITE(170269)); Value rnd5_102629 = t258549; Value t258550 = c[2]; if (t258550.undef()) t258550 = TX(16710); Value file2_102630 = t258550; 
(void)({ const Value t258551 = base10_102628; set(self, NM(88), t258551, SITE(170270)); t258551; });
(void)({ const Value t258552 = file2_102630; set(self, NM(3753), t258552, SITE(170271)); t258552; });
(void)({ const Value t258553 = rnd5_102629; set(self, NM(1269), t258553, SITE(170272)); t258553; });
(void)({ const double t258554 = 1.0; set(self, NM(422), Value(t258554), SITE(170273)); t258554; });
(void)({ const double t258555 = 1.0; set(self, NM(2329), Value(t258555), SITE(170274)); t258555; });
(void)({ const Value t258556 = Value(array()); set(self, NM(3959), t258556, SITE(170275)); t258556; });
(void)({ const Value t258557 = Value(object()); set(self, NM(923), t258557, SITE(170276)); t258557; });
(void)({ const Value t258558 = construct(global(NM(396), SITE(170277)), nullptr, uint32_t(0)); set(self, NM(101), t258558, SITE(170278)); t258558; });
(void)({ const Value t258559 = Value(object()); set(self, NM(1271), t258559, SITE(170279)); t258559; });
(void)({ const Value t258560 = Value(object()); set(self, NM(1585), t258560, SITE(170280)); t258560; });
(void)({ const double t258561 = 0.0; set(self, NM(1558), Value(t258561), SITE(170281)); t258561; });
return self;
}
// take 162710
static Sleeper g19341(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_102644 = c[0]; Value file2_102645 = c[1]; Value k_102646 = c[2]; 
Value raw_102647 = (co_await Wait{({ const Value t258637 = ({ const Value t258635[] = {({ const Value t258636[] = {file2_102645, get(self, NM(88), SITE(170361))}; construct(global(NM(3257), SITE(170362)), t258636, uint32_t(2)); })}; call(global(NM(1208), SITE(170360)), undefined, t258635, uint32_t(1)); }); ({ const Value t258638[] = {Value(function(w19342, "", 1, {file2_102645}, 2))}; invoke(t258637, NM(1219), SITE(170363), t258638, uint32_t(1)); }); })}); Value rate_102648 = ({ const Value t258639 = get(d_102644, NM(1589), SITE(170364)); truthy(t258639) ? t258639 : Value(24000.0); });
(void)({ Value t258641 = get(self, NM(3959), SITE(170365)); ({ const Value t258640 = made(SHAPE(2647), {raw_102647, rate_102648, Value(0.0)}); put(t258641, k_102646, t258640); t258640; }); });
co_return undefined;
}
Value w19341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163049
Value w19379(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_102729 = c.fn->held_()[0];  Value k_102754 = c[0]; 
return ({ const Value t258994[] = {({ const Value t258995 = get(s2_102729, NM(3575), SITE(170669)); truthy(t258995) ? t258995 : Value(object()); }), k_102754}; call(G.takes_5204, undefined, t258994, uint32_t(2)); });
}
// function 163725
Value w19476(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103013 = num(c.fn->held_()[0]); const Value G16_103005 = c.fn->held_()[1];  Value p3_103059 = c[0]; 
(void)({ const Value t260317 = p3_103059; ({ const Value t260318[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t260317, NM(315), SITE(171976), t260318, uint32_t(3)); }); });
(void)({ const Value t260319[] = {p3_103059, add(Value(up6_103013), get(G16_103005, NM(528), SITE(171977)))}; call(G.stand2_1506, undefined, t260319, uint32_t(2)); });
return undefined;
}
// swap 164032
Value w19545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103237 = c[0]; Value was_103238 = c[1]; Value next3_103239 = c[2]; 
const Value t260778 = listOf(a2_103237); Value n3_103240 = element(t260778, 0.0); Value id_103241 = element(t260778, 1.0); Value x_103242 = element(t260778, 2.0); Value w_103243 = element(t260778, 3.0); Value b_103244 = ({ const Value t260779 = get(was_103238, NM(1391), SITE(172459)); ({ const Value t260780[] = {Value(function(w19546, "", 1, {id_103241}, 2))}; invoke(t260779, NM(355), SITE(172460), t260780, uint32_t(1)); }); }); Value c2_103245 = ({ const Value t260781 = get(next3_103239, NM(1391), SITE(172461)); ({ const Value t260782[] = {Value(function(w19547, "", 1, {id_103241}, 2))}; invoke(t260781, NM(355), SITE(172462), t260782, uint32_t(1)); }); });
if ((!truthy(b_103244) || !truthy(c2_103245))) {
return ({ 0.0; undefined; });
}
if (equal(n3_103240, TX(55))) {
{
Value k_103258 = ({ const Value t260789 = ({ Value t260784; t260784 = ({ const Value t260785 = get(get(next3_103239, NM(1925), SITE(172463)), NM(1928), SITE(172464)); if (t260785.none()) goto L260783; get(t260785, NM(135), SITE(172465)); }); L260783: t260784; }); truthy(t260789) ? t260789 : ({ Value t260787; t260787 = ({ const Value t260788 = get(get(was_103238, NM(1925), SITE(172466)), NM(1928), SITE(172467)); if (t260788.none()) goto L260786; get(t260788, NM(135), SITE(172468)); }); L260786: t260787; }); }); Value say5_103259 = ({ const Value t260795 = element(({ const Value t260790[] = {x_103242, add(TX(16772), k_103258)}; call(G.about_5163, undefined, t260790, uint32_t(2)); }), 0.0); truthy(t260795) ? t260795 : ({ Value t260792; t260792 = ({ const Value t260794 = ({ const Value t260793 = element(G.DOOMED_91, k_103258); if (t260793.none()) goto L260791; get(t260793, NM(2087), SITE(172469)); }); if (t260794.none()) goto L260791; element(t260794, x_103242); }); L260791: t260792; }); });
return (truthy(({ const Value t260796 = element(G.ROOM12_5212, x_103242); !truthy(t260796) ? t260796 : say5_103259; })) ? Value(function(w19548, "", 0, {x_103242, next3_103239, id_103241, say5_103259, self}, 2)) : null);
}
}
if (equal(n3_103240, TX(1110))) {
return null;
}
Value job3_103246 = (equal(({ Value t260798; t260798 = ({ const Value t260799 = get(b_103244, NM(1914), SITE(172471)); if (t260799.none()) goto L260797; get(t260799, NM(85), SITE(172472)); }); L260797: t260798; }), TX(2742)) ? get(b_103244, NM(1914), SITE(172470)) : null);
if ((!truthy(({ const Value t260800 = listed({TX(2855), TX(159), TX(41), TX(2822)}); ({ const Value t260801[] = {n3_103240}; invoke(t260800, NM(277), SITE(172473), t260801, uint32_t(1)); }); })) && !truthy(({ const bool t260802 = equal(n3_103240, TX(2865)); !t260802 ? Value(t260802) : job3_103246; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_103240, TX(159)) && equal(w_103243, TX(2868)))) {
return null;
}
Value build9_103247 = ({ const Value t260803 = get(c2_103245, NM(449), SITE(172474)); truthy(t260803) ? t260803 : get(b_103244, NM(449), SITE(172475)); }); Value kit5_103248 = ({ const Value t260805 = build9_103247; !truthy(t260805) ? t260805 : ({ Value t260804 = G.KITS_90; element(t260804, get(build9_103247, NM(135), SITE(172476))); }); }); Value step4_103249 = (equal(n3_103240, TX(2865)) ? get(job3_103246, NM(397), SITE(172477)) : (equal(n3_103240, TX(2855)) ? ({ const Value t260809 = ({ Value t260807; t260807 = ({ const Value t260808 = get(c2_103245, NM(1914), SITE(172478)); if (t260808.none()) goto L260806; get(t260808, NM(397), SITE(172479)); }); L260806: t260807; }); truthy(t260809) ? t260809 : TX(2743); }) : (equal(n3_103240, TX(159)) ? x_103242 : (equal(n3_103240, TX(41)) ? TX(2750) : TX(662))))); bool done2_103250 = !truthy(({ Value t260811; t260811 = ({ const Value t260812 = get(c2_103245, NM(1914), SITE(172480)); if (t260812.none()) goto L260810; get(t260812, NM(12), SITE(172481)); }); L260810: t260811; })); Value who4_103251 = (equal(n3_103240, TX(159)) ? w_103243 : (equal(n3_103240, TX(41)) ? TX(2886) : TX(2880))); Value act5_103252 = (equal(step4_103249, TX(662)) ? TX(2742) : ({ Value t260814; t260814 = ({ const Value t260818 = ({ const Value t260816 = ({ const Value t260815 = kit5_103248; if (t260815.none()) goto L260813; get(t260815, NM(626), SITE(172482)); }); ({ const Value t260817[] = {Value(function(w19549, "", 1, {step4_103249}, 2))}; invoke(t260816, NM(355), SITE(172483), t260817, uint32_t(1)); }); }); if (t260818.none()) goto L260813; get(t260818, NM(1976), SITE(172484)); }); L260813: t260814; }));
if ((!truthy(act5_103252) || (equal(act5_103252, TX(2742)) && !done2_103250))) {
return null;
}
bool whole3_103253 = (equal(step4_103249, TX(662)) ? ({ Value t260819 = get(b_103244, NM(110), SITE(172485)); !equal(t260819, get(c2_103245, NM(110), SITE(172486))); }) : !!truthy(({ Value t260821; t260821 = ({ const Value t260822 = get(get(build9_103247, NM(1915), SITE(172487)), NM(1095), SITE(172488)); if (t260822.none()) goto L260820; get(t260822, NM(270), SITE(172489)); }); L260820: t260821; }))); Value room8_103254 = ({ const Value t260823 = self; ({ const Value t260824[] = {who4_103251}; invoke(t260823, NM(53), SITE(172490), t260824, uint32_t(1)); }); }); Value last4_103255 = ({ const Value t260825[] = {next3_103239}; call(G.jobShow_4784, undefined, t260825, uint32_t(1)); });
return ({ const Value t260826 = self; ({ const Value t260827[] = {next3_103239, id_103241, room8_103254, act5_103252, made(SHAPE(2681), {Value((equal(act5_103252, TX(2742)) && !whole3_103253)), (equal(step4_103249, TX(662)) ? ({ const Value t260828[] = {get(b_103244, NM(110), SITE(172491))}; call(G.engineOf_88, undefined, t260828, uint32_t(1)); }) : ({ const Value t260829[] = {get(b_103244, NM(110), SITE(172492))}; call(G.bodyOf_87, undefined, t260829, uint32_t(1)); })), (equal(step4_103249, TX(662)) ? ({ const Value t260830[] = {get(b_103244, NM(110), SITE(172493))}; call(G.bodyOf_87, undefined, t260830, uint32_t(1)); }) : get(kit5_103248, NM(1839), SITE(172494))), (equal(({ const Value t260831[] = {room8_103254}; call(G.HOST_5214, undefined, t260831, uint32_t(1)); }), who4_103251) ? null : who4_103251), Value((equal(who4_103251, TX(2884)) && !!truthy(({ Value t260833; t260833 = ({ const Value t260834 = last4_103255; if (t260834.none()) goto L260832; get(t260834, NM(3887), SITE(172495)); }); L260832: t260833; })))), Value(function(w19550, "engine", 1, {next3_103239, c2_103245, self}, 2))})}; invoke(t260826, NM(890), SITE(172496), t260827, uint32_t(5)); }); });
}
// function 164213
Value w19572(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103322 = c[0]; 
(void)({ const Value t260979 = p2_103322; ({ const Value t260980[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t260979, NM(315), SITE(172646), t260980, uint32_t(3)); }); });
(void)({ const Value t260981 = p2_103322; ({ const Value t260982[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4140)}; invoke(t260981, NM(221), SITE(172647), t260982, uint32_t(2)); }); });
(void)({ const Value t260983 = p2_103322; ({ const Value t260984[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(210), Value(0.012)}; invoke(t260983, NM(175), SITE(172648), t260984, uint32_t(7)); }); });
(void)({ const Value t260985 = p2_103322; ({ const Value t260986[] = {TX(16792), TX(16793), G.INK14_5226, Value(0.008)}; invoke(t260985, NM(217), SITE(172649), t260986, uint32_t(4)); }); });
return undefined;
}
// function 164399
Value w19606(const Call& c) { (void)c;   const Value d_103397 = c.fn->held_()[0];  Value c2_103398 = c[0]; 
return f5901(c2_103398, d_103397);
}
// function 165579
Value w19772(const Call& c) { (void)c;     Value t_104008 = c[0]; Value n3_104009 = c[1]; 
return listed({listed({Value((num(t_104008) - 0.45)), TX(693), Value((-3.0)), Value((0.3 + (num(n3_104009) * 0.1))), Value(0.0)}), listed({t_104008, TX(1212), Value((-3.0)), Value((0.15 + (num(n3_104009) * 0.16))), Value(0.6)})});
}
// function 165710
Value w19792(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104054 = c[0]; 
return Value(({ Value t262814 = element(q2_104054, 0.0); less(t262814, get(self, NM(122), SITE(173834)), 3); }));
}
// layout 165870
Value w19808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_104093 = c[0]; Value h4_104094 = c[1]; 
(void)({ const Value t263023 = w_104093; set(self, NM(4), t263023, SITE(174044)); t263023; });
(void)({ const Value t263024 = h4_104094; set(self, NM(182), t263024, SITE(174045)); t263024; });
(void)({ const Value t263025 = global(NM(1112), SITE(174046)); set(self, NM(2591), t263025, SITE(174047)); t263025; });
double d_104095 = ({ const double t263027 = Jmin(2.0, num(({ const Value t263026 = global(NM(1112), SITE(174048)); truthy(t263026) ? t263026 : Value(1.0); }))); set(self, NM(3790), Value(t263027), SITE(174049)); t263027; });
(void)({ Value t263029 = get(self, NM(128), SITE(174050)); ({ const double t263028 = Jround((num(w_104093) * d_104095)); set(t263029, NM(27), Value(t263028), SITE(174051)); t263028; }); });
(void)({ Value t263031 = get(self, NM(128), SITE(174052)); ({ const double t263030 = Jround((num(h4_104094) * d_104095)); set(t263031, NM(40), Value(t263030), SITE(174053)); t263030; }); });
bool low9_104096 = ({ const bool t263032 = less(w_104093, Value((num(h4_104094) * 1.15)), 1); set(self, NM(450), Value(t263032), SITE(174054)); t263032; }); bool big3_104097 = ({ const bool t263033 = (less(w_104093, Value(1000.0), 1) && less(h4_104094, Value(620.0), 1)); set(self, NM(30), Value(t263033), SITE(174055)); t263033; }); double col_104098 = (num(w_104093) / 3.0); Value L3_104099 = ({ const Value t263034 = Value(object()); set(self, NM(171), t263034, SITE(174056)); t263034; });
double foot8_104100 = (low9_104096 ? (big3_104097 ? 56.0 : 30.0) : 88.0); double lab2_104101 = (low9_104096 ? 40.0 : 48.0);
(void)({ const double t263035 = (low9_104096 ? Jmin(((col_104098 * 0.5) / 0.16), (num(h4_104094) * 1.2)) : Jmin(((col_104098 * 0.75) / 0.16), (num(h4_104094) * 0.95))); set(L3_104099, NM(135), Value(t263035), SITE(174057)); t263035; });
double thing2_104102 = ({ double t263036 = (0.2 * G.F5_5340); (t263036 * num(get(L3_104099, NM(135), SITE(174058)))); });
(void)({ const double t263037 = ((((num(h4_104094) - foot8_104100) - lab2_104101) - (low9_104096 ? 8.0 : 4.0)) - (thing2_104102 / 2.0)); set(L3_104099, NM(1057), Value(t263037), SITE(174059)); t263037; });
(void)({ const double t263038 = (num(get(L3_104099, NM(1057), SITE(174060))) - (thing2_104102 / 2.0)); set(L3_104099, NM(13), Value(t263038), SITE(174061)); t263038; });
(void)({ const double t263039 = (low9_104096 ? (0.075 * num(get(L3_104099, NM(135), SITE(174062)))) : (0.118 * num(get(L3_104099, NM(135), SITE(174063))))); set(L3_104099, NM(901), Value(t263039), SITE(174064)); t263039; });
(void)({ const double t263041 = Jround((({ Value t263040 = get(L3_104099, NM(13), SITE(174065)); (num(t263040) - num(get(L3_104099, NM(901), SITE(174066)))); }) - (low9_104096 ? 6.0 : 12.0))); set(L3_104099, NM(830), Value(t263041), SITE(174067)); t263041; });
if (!low9_104096) {
(void)({ const double t263043 = ({ Value t263042 = get(L3_104099, NM(830), SITE(174068)); Jmin(num(t263042), Jround((num(h4_104094) * 0.63))); }); set(L3_104099, NM(830), Value(t263043), SITE(174069)); t263043; });
}
(void)({ const Value t263046 = ({ const Value t263044 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t263045[] = {Value(function(w19809, "", 1, {Value(col_104098), Value(low9_104096)}, 2))}; invoke(t263044, NM(16), SITE(174070), t263045, uint32_t(1)); }); }); set(L3_104099, NM(1058), t263046, SITE(174071)); t263046; });
if (low9_104096) {
{
double x_104104 = Jmax(226.0, (num(w_104093) * 0.235));
(void)({ const Value t263047 = made(SHAPE(1927), {Value(x_104104), Value((big3_104097 ? 34.0 : 14.0)), Value(((num(w_104093) - x_104104) - (big3_104097 ? 44.0 : 20.0))), Value((num(get(L3_104099, NM(830), SITE(174072))) - (big3_104097 ? 90.0 : 34.0)))}); set(L3_104099, NM(2679), t263047, SITE(174073)); t263047; });
double cw_104105 = Jmin(Jmin((big3_104097 ? 190.0 : 118.0), ((num(get(L3_104099, NM(830), SITE(174074))) - 78.0) / 1.42)), (x_104104 - 40.0));
(void)({ const Value t263048 = made(SHAPE(2710), {Value((big3_104097 ? 24.0 : 18.0)), Value(58.0), Value(cw_104105)}); set(L3_104099, NM(1120), t263048, SITE(174075)); t263048; });
(void)({ const Value t263049 = made(SHAPE(2711), {Value(Jmin((x_104104 - (big3_104097 ? 60.0 : 40.0)), (((18.0 + cw_104105) + (((x_104104 - 18.0) - cw_104105) / 2.0)) - 4.0))), Value((58.0 + (cw_104105 * 0.32))), Value(Jmin(26.0, (((x_104104 - cw_104105) - 40.0) / 2.3)))}); set(L3_104099, NM(1998), t263049, SITE(174076)); t263049; });
(void)({ const Value t263050 = made(SHAPE(2711), {Value((num(w_104093) * 0.5)), Value((big3_104097 ? 86.0 : 44.0)), Value((big3_104097 ? 74.0 : 50.0))}); set(L3_104099, NM(257), t263050, SITE(174077)); t263050; });
}
} else {
{
double pw_104106 = (num(w_104093) * 0.63); double ph_104107 = ({ double t263052 = (num(get(L3_104099, NM(830), SITE(174078))) * 0.56); Jmax(t263052, (({ Value t263051 = get(L3_104099, NM(830), SITE(174079)); (num(t263051) - Jmax(116.0, (num(get(L3_104099, NM(830), SITE(174080))) * 0.3))); }) - 30.0)); }); double y_104108 = ((num(get(L3_104099, NM(830), SITE(174081))) - 32.0) - ph_104107);
(void)({ const Value t263053 = made(SHAPE(1927), {Value(16.0), Value(y_104108), Value(pw_104106), Value(ph_104107)}); set(L3_104099, NM(2679), t263053, SITE(174082)); t263053; });
double cw_104109 = (((num(w_104093) - pw_104106) - 16.0) - 30.0);
(void)({ const Value t263054 = made(SHAPE(2710), {Value(((num(w_104093) - cw_104109) - 10.0)), Value((y_104108 + Jmax(0.0, ((ph_104107 * 0.5) - (cw_104109 * 0.5))))), Value(cw_104109)}); set(L3_104099, NM(1120), t263054, SITE(174083)); t263054; });
(void)({ const Value t263055 = made(SHAPE(2711), {Value(((num(w_104093) - 10.0) - (cw_104109 / 2.0))), Value(((y_104108 + Jmax(0.0, ((ph_104107 * 0.5) - (cw_104109 * 0.5)))) - (cw_104109 * 0.62))), Value((cw_104109 * 0.36))}); set(L3_104099, NM(1998), t263055, SITE(174084)); t263055; });
(void)({ const Value t263056 = made(SHAPE(2711), {Value((num(w_104093) * 0.57)), Value(Jmin((y_104108 - 14.0), (y_104108 * 0.8))), Value(Jmin(56.0, (num(w_104093) * 0.12)))}); set(L3_104099, NM(257), t263056, SITE(174085)); t263056; });
}
}
(void)({ const double t263057 = (low9_104096 ? (num(get(get(L3_104099, NM(2679), SITE(174086)), NM(182), SITE(174087))) / 1.05) : (num(get(get(L3_104099, NM(2679), SITE(174088)), NM(4), SITE(174089))) / 1.12)); set(L3_104099, NM(419), Value(t263057), SITE(174090)); t263057; });
(void)({ const double t263058 = (low9_104096 ? 1.0 : ((num(w_104093) / num(get(get(L3_104099, NM(2679), SITE(174091)), NM(4), SITE(174092)))) * 1.03)); set(L3_104099, NM(2), Value(t263058), SITE(174093)); t263058; });
(void)({ const double t263060 = (low9_104096 ? (num(get(get(L3_104099, NM(2679), SITE(174094)), NM(182), SITE(174095))) / 4.85) : ({ double t263059 = (num(w_104093) / 7.4); Jmin(t263059, ((num(get(L3_104099, NM(830), SITE(174096))) - 16.0) / 6.9)); })); set(L3_104099, NM(4004), Value(t263060), SITE(174097)); t263060; });
(void)({ const double t263062 = ({ Value t263061 = (low9_104096 ? get(get(L3_104099, NM(2679), SITE(174098)), NM(4), SITE(174099)) : w_104093); (num(t263061) / num(get(L3_104099, NM(4004), SITE(174100)))); }); set(L3_104099, NM(167), Value(t263062), SITE(174101)); t263062; });
(void)({ const double t263063 = (low9_104096 ? 0.85 : 1.35); set(L3_104099, NM(3328), Value(t263063), SITE(174102)); t263063; });
(void)({ const double t263064 = (low9_104096 ? 1.0 : 0.74); set(L3_104099, NM(337), Value(t263064), SITE(174103)); t263064; });
(void)({ const double t263065 = (low9_104096 ? 0.5 : 0.8); set(L3_104099, NM(639), Value(t263065), SITE(174104)); t263065; });
(void)({ const double t263070 = ({ Value t263069 = ({ Value t263066 = get(get(L3_104099, NM(2679), SITE(174105)), NM(8), SITE(174106)); add(t263066, get(get(L3_104099, NM(2679), SITE(174107)), NM(182), SITE(174108))); }); (num(t263069) - ({ double t263068 = ({ Value t263067 = add(get(L3_104099, NM(3328), SITE(174109)), Value(1.6)); (num(t263067) * num(get(L3_104099, NM(4004), SITE(174110)))); }); (t263068 * num(get(L3_104099, NM(337), SITE(174111)))); })); }); set(L3_104099, NM(2467), Value(t263070), SITE(174112)); t263070; });
(void)({ const Value t263071 = Value(object()); set(self, NM(3998), t263071, SITE(174113)); t263071; });
(void)({ const Value t263072 = get(get(self, NM(82), SITE(174114)), NM(18), SITE(174115)); ({ const Value t263073[] = {TX(180), Value(low9_104096)}; invoke(t263072, NM(19), SITE(174116), t263073, uint32_t(2)); }); });
(void)({ const Value t263074 = get(get(self, NM(82), SITE(174117)), NM(18), SITE(174118)); ({ const Value t263075[] = {TX(3256), Value(big3_104097)}; invoke(t263074, NM(19), SITE(174119), t263075, uint32_t(2)); }); });
(void)({ Value t263077 = get(get(self, NM(2087), SITE(174120)), NM(22), SITE(174121)); ({ const Value t263076 = add(Value(foot8_104100), TX(8)); set(t263077, NM(40), t263076, SITE(174122)); t263076; }); });
(void)({ const Value t263078 = listed({TX(3014), TX(3012), TX(3013)}); ({ const Value t263079[] = {Value(function(w19810, "", 2, {L3_104099, Value(low9_104096), Value(col_104098), h4_104094, Value(foot8_104100), self}, 2))}; invoke(t263078, NM(21), SITE(174123), t263079, uint32_t(1)); }); });
return undefined;
}
// lamp 166297
Value w19841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263703 = self; needObject(t263703); Value x_104362 = get(t263703, NM(7), SITE(174711)); Value L3_104363 = get(t263703, NM(171), SITE(174712)); Value T4_104364 = get(t263703, NM(830), SITE(174713)); Value q2_104365 = get(L3_104363, NM(257), SITE(174714)); double y_104366 = ({ Value t263706 = get(q2_104365, NM(8), SITE(174715)); (num(t263706) - ({ Value t263705 = get(get(self, NM(1343), SITE(174716)), NM(853), SITE(174717)); (num(t263705) * num(({ Value t263704 = get(q2_104365, NM(8), SITE(174718)); add(t263704, Value((num(get(q2_104365, NM(126), SITE(174719))) * 2.2))); }))); })); }); double a2_104367 = ({ double t263707 = (0.0042 * std::sin((num(T4_104364) * 0.71))); (t263707 + (0.0028 * std::sin(((num(T4_104364) * 0.43) + 1.3)))); }); Value p_104368 = ({ const Value t263708[] = {x_104362, get(q2_104365, NM(126), SITE(174720))}; construct(G.Pen5_5333, t263708, uint32_t(2)); });
if ((y_104366 < ((-num(get(q2_104365, NM(126), SITE(174721)))) * 1.9))) {
return undefined;
}
(void)({ const Value t263709 = x_104362; invoke(t263709, NM(31), SITE(174722), nullptr, uint32_t(0)); });
(void)({ const Value t263710 = x_104362; ({ const Value t263711[] = {get(q2_104365, NM(7), SITE(174723)), Value((-40.0))}; invoke(t263710, NM(180), SITE(174724), t263711, uint32_t(2)); }); });
(void)({ const Value t263712 = x_104362; ({ const Value t263713[] = {Value(a2_104367)}; invoke(t263712, NM(556), SITE(174725), t263713, uint32_t(1)); }); });
(void)({ const Value t263714 = p_104368; ({ const Value t263715[] = {Value(0.0), Value((y_104366 + 40.0)), Value(function(w19842, "", 1, {Value(y_104366), q2_104365}, 2))}; invoke(t263714, NM(53), SITE(174726), t263715, uint32_t(3)); }); });
(void)({ const Value t263716 = x_104362; invoke(t263716, NM(38), SITE(174727), nullptr, uint32_t(0)); });
return undefined;
}
// function 168130
Value w20117(const Call& c) { (void)c;     Value p2_105377 = c[0]; 
(void)({ const Value t266147 = p2_105377; ({ const Value t266148[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5160)}; invoke(t266147, NM(112), SITE(176115), t266148, uint32_t(4)); }); });
(void)({ const Value t266149 = p2_105377; ({ const Value t266150[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(6975), Value(0.035)}; invoke(t266149, NM(255), SITE(176116), t266150, uint32_t(3)); }); });
(void)({ const Value t266151 = p2_105377; ({ const Value t266152[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(6975)}; invoke(t266151, NM(126), SITE(176117), t266152, uint32_t(5)); }); });
(void)({ const Value t266153 = p2_105377; ({ const Value t266154[] = {Value((-0.3)), Value(0.03), Value(function(w20118, "", 1, {}, 2))}; invoke(t266153, NM(431), SITE(176118), t266154, uint32_t(3)); }); });
return undefined;
}
// function 168358
Value w20157(const Call& c) { (void)c;   const double u_105467 = num(c.fn->held_()[0]); const Value k_105466 = c.fn->held_()[1];  Value x_105468 = c[0]; Value m3_105469 = c[1]; 
{ double i_105470 = 0.0;
for (; (i_105470 < 5.0); (i_105470 = (i_105470 + 1.0))) {
{
double v_105471 = (u_105467 - (i_105470 * 0.05));
if ((v_105471 > 0.0)) {
(void)({ double t266470 = ((-(0.12 + ((v_105471 * 1.0) * num(k_105466)))) * num(m3_105469)); double t266471 = ((-((0.1 * i_105470) + ((0.7 * v_105471) * v_105471))) * num(m3_105469)); double t266472 = (((0.06 + (0.24 * v_105471)) * num(k_105466)) * num(m3_105469)); Value t266473 = listed({Value(222.0), Value(224.0), Value(222.0)}); f66(x_105468, Value(t266470), Value(t266471), t266472, t266473, Value(((0.7 * (1.0 - u_105467)) * Jmin(1.0, (v_105471 * 9.0)))), Value(i_105470)); });
}
}
} }
return undefined;
}
// function 168561
Value w20189(const Call& c) { (void)c;   const Value bw_105545 = c.fn->held_()[0]; const Value bh_105546 = c.fn->held_()[1]; const Value u_105564 = c.fn->held_()[2]; const Value big3_105544 = c.fn->held_()[3]; const Value t_105558 = c.fn->held_()[4];  Value p3_105566 = c[0]; 
return ({ double t266763 = (1.05 / num(big3_105544)); f5562(p3_105566, bw_105545, bh_105546, u_105564, t266763, (0.97 / num(big3_105544)), t_105558); });
}
// function 168701
Value w20215(const Call& c) { (void)c;     Value q2_105622 = c[0]; 
return element(q2_105622, 1.0);
}
// curve5 168785
Value w20230(const Call& c) { (void)c;     Value p_105669 = c[0]; Value a2_105670 = c[1]; Value b_105671 = c[2]; Value c2_105672 = c[3]; Value d_105673 = c[4]; Value u_105674 = c[5]; Value v_105675 = c[6]; Value col_105676 = c[7]; Value w_105677 = c[8]; 
Value x_105678 = get(p_105669, NM(7), SITE(176527));
(void)({ const Value t267020 = x_105678; invoke(t267020, NM(159), SITE(176528), nullptr, uint32_t(0)); });
(void)({ const Value t267021 = x_105678; ({ const Value t267022[] = {a2_105670, b_105671}; invoke(t267021, NM(166), SITE(176529), t267022, uint32_t(2)); }); });
(void)({ const Value t267023 = x_105678; ({ const Value t267024[] = {c2_105672, d_105673, u_105674, v_105675}; invoke(t267023, NM(212), SITE(176530), t267024, uint32_t(4)); }); });
(void)({ const Value t267025 = col_105676; set(x_105678, NM(158), t267025, SITE(176531)); t267025; });
(void)({ const Value t267028 = ({ const Value t267026 = p_105669; ({ const Value t267027[] = {w_105677}; invoke(t267026, NM(4), SITE(176532), t267027, uint32_t(1)); }); }); set(x_105678, NM(162), t267028, SITE(176533)); t267028; });
(void)({ const Value t267029 = x_105678; invoke(t267029, NM(163), SITE(176534), nullptr, uint32_t(0)); });
return undefined;
}
// rail2 169093
Value w20243(const Call& c) { Globals& G = *now_; (void)c;     Value p_105750 = c[0]; Value a2_105751 = c[1]; Value b_105752 = c[2]; Value t267127 = c[3]; if (t267127.undef()) t267127 = Value(0.2); Value y_105753 = t267127; Value t267128 = c[4]; if (t267128.undef()) t267128 = Value(object()); Value o_105754 = t267128; 
Value C5_105755 = (truthy(get(o_105754, NM(385), SITE(176571))) ? listed({listed({Value(0.0), TX(4725)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4723)})}) : listed({listed({Value(0.0), TX(4719)}), listed({Value(0.45), TX(4720)}), listed({Value(1.0), TX(1625)})}));
{ Value x_105756 = add(a2_105751, Value(0.3));
for (; less(x_105756, b_105752, 0); (void)(x_105756 = add(x_105756, Value(1.5)))) {
(void)({ const Value t267130 = p_105750; ({ const Value t267131[] = {x_105756, y_105753, Value(0.09), Value(0.62), (truthy(get(o_105754, NM(385), SITE(176572))) ? TX(17552) : TX(1625))}; invoke(t267130, NM(126), SITE(176573), t267131, uint32_t(5)); }); });
} }
(void)({ const Value t267132 = p_105750; ({ const Value t267133[] = {a2_105751, add(y_105753, Value(0.34)), Value((num(b_105752) - num(a2_105751))), Value(0.3), ({ const Value t267134 = p_105750; ({ Arr* t267135 = array(5); t267135->push(Value(0.0)); t267135->push(add(y_105753, Value(0.34))); t267135->push(Value(0.0)); t267135->push(add(y_105753, Value(0.64))); spread(t267135, C5_105755); const Value t267135r = invoke(t267134, NM(236), SITE(176574), t267135->a, uint32_t(t267135->n)); keep(t267135); t267135r; }); })}; invoke(t267132, NM(126), SITE(176575), t267133, uint32_t(5)); }); });
(void)({ const Value t267136 = p_105750; ({ const Value t267137[] = {a2_105751, add(y_105753, Value(0.475)), Value((num(b_105752) - num(a2_105751))), Value(0.025), TX(17553), Value(0.0)}; invoke(t267136, NM(126), SITE(176576), t267137, uint32_t(6)); }); });
if (truthy(get(o_105754, NM(385), SITE(176577)))) {
{ double i_105757 = 0.0;
for (; ({ double t267139 = i_105757; (t267139 < ((num(b_105752) - num(a2_105751)) * 9.0)); }); (i_105757 = (i_105757 + 1.0))) {
(void)({ const Value t267140 = p_105750; ({ const Value t267141[] = {({ Value t267144 = add(a2_105751, Value(0.05)); add(t267144, Value(({ Value t267143 = ({ const Value t267142[] = {Value(i_105757), Value(3.0)}; call(G.hash_224, undefined, t267142, uint32_t(2)); }); (num(t267143) * ((num(b_105752) - num(a2_105751)) - 0.1)); }))); }), ({ Value t267146 = add(y_105753, Value(0.37)); add(t267146, Value((0.24 * num(({ const Value t267145[] = {Value(i_105757), Value(4.0)}; call(G.hash_224, undefined, t267145, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t267147[] = {Value(i_105757), Value(5.0)}; call(G.hash_224, undefined, t267147, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t267148[] = {Value(i_105757), Value(6.0)}; call(G.hash_224, undefined, t267148, uint32_t(2)); }))))), (truthy(Jmod(i_105757, 3.0)) ? TX(17554) : TX(17555)), Value(0.0)}; invoke(t267140, NM(216), SITE(176578), t267141, uint32_t(6)); }); });
} }
}
return undefined;
}
// kitchen 169463
Value w20309(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_5493, undefined, nullptr, uint32_t(0));
}
// function 170599
Value w20511(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106521 = c[0]; 
(void)({ const Value t269294 = p2_106521; ({ const Value t269295[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17177), G.INK21_5463, Value(0.004)}; invoke(t269294, NM(216), SITE(177554), t269295, uint32_t(7)); }); });
(void)({ const Value t269296 = p2_106521; ({ const Value t269297[] = {TX(17926), TX(17177), G.INK21_5463, Value(0.004)}; invoke(t269296, NM(217), SITE(177555), t269297, uint32_t(4)); }); });
(void)({ const Value t269298 = p2_106521; ({ const Value t269299[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(3722), Value(0.0)}; invoke(t269298, NM(126), SITE(177556), t269299, uint32_t(6)); }); });
return undefined;
}
// live 170699
Value w20533(const Call& c) { Globals& G = *now_; (void)c;     Value p_106588 = c[0]; Value t_106589 = c[1]; Value q3_106590 = c[2]; 
double y_106591 = 0.16; double v_106592 = (truthy(get(q3_106590, NM(523), SITE(177634))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_106589) / 7.0))))); double spin_106593 = (less(t_106589, Value(7.0), 0) ? ({ double t269470 = (9.0 * num(t_106589)); (t269470 - (((9.0 * num(t_106589)) * num(t_106589)) / 14.0)); }) : 31.5);
(void)({ const Value t269471 = p_106588; ({ const Value t269472[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t269471, NM(315), SITE(177635), t269472, uint32_t(4)); }); });
(void)({ const Value t269473 = p_106588; ({ const Value t269474[] = {Value(0.98), Value((y_106591 - 0.04)), Value(function(w20534, "", 1, {Value(spin_106593)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t269473, NM(431), SITE(177636), t269474, uint32_t(6)); }); });
{ double i_106595 = 0.0;
for (; (i_106595 < 9.0); (i_106595 = (i_106595 + 1.0))) {
{
double a2_106596 = (0.2 + (i_106595 * 0.2));
(void)({ const Value t269476 = p_106588; ({ const Value t269477[] = {listed({listed({Value(a2_106596), Value((-0.05))}), listed({Value(((a2_106596 + 0.03) + (0.01 * num(({ const Value t269478[] = {add(t_106589, Value(i_106595))}; call(G.sin11_5466, undefined, t269478, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t269479[] = {Value(i_106595), Value(2.0)}; call(G.hash_224, undefined, t269479, uint32_t(2)); })))))})}), (truthy(Jmod(i_106595, 2.0)) ? TX(17953) : TX(17948)), Value(0.012)}; invoke(t269476, NM(183), SITE(177637), t269477, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 170965
Value w20587(const Call& c) { (void)c;     Value p_106761 = c[0]; Value t_106762 = c[1]; Value q3_106763 = c[2]; 
return ({ const Value t269883 = p_106761; ({ const Value t269884[] = {Value(0.9), Value((num(get(q3_106763, NM(200), SITE(177837))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_106763, NM(919), SITE(177838)), TX(2868)) ? 0.06 : 0.35))}; invoke(t269883, NM(314), SITE(177839), t269884, uint32_t(5)); }); });
}
// closed 171682
Value w20718(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t270895 = self; ({ const Value t270896[] = {TX(2892)}; invoke(t270895, NM(4025), SITE(178694), t270896, uint32_t(1)); }); });
return undefined;
}
// function 171860
Value w20743(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t271214 = self; ({ const Value t271215[] = {Value(true)}; invoke(t271214, NM(307), SITE(179045), t271215, uint32_t(1)); }); });
}
// function 172142
Value w20813(const Call& c) { (void)c;     Value c2_107280 = c[0]; 
return Value((equal(({ Value t271801; t271801 = ({ const Value t271802 = get(c2_107280, NM(922), SITE(179695)); if (t271802.none()) goto L271800; element(t271802, 0.0); }); L271800: t271801; }), TX(2630)) && !truthy(get(c2_107280, NM(854), SITE(179696)))));
}
// function 172143
Value w20814(const Call& c) { (void)c;   Box* main_107271 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_107281 = c[0]; 
return Value(!equal(c2_107281, main_107271->v));
}
// function 172279
Value w20889(const Call& c) { (void)c;     Value c2_107449 = c[0]; 
return get(c2_107449, NM(1961), SITE(180240));
}
// function 172362
Value w20907(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_107479 = c.fn->held_()[0]; const Value l_107481 = c.fn->held_()[1]; const Value q2_107477 = c.fn->held_()[2]; const Value room8_107480 = c.fn->held_()[3]; const Value again3_107478 = c.fn->held_()[4];  Value ok2_107484 = c[0]; 
Box* on13_107486 = box();
if (((!truthy(ok2_107484) || !equal(me_107479, get(self, NM(363), SITE(180337)))) || !truthy(({ const Value t272457 = l_107481; ({ const Value t272458[] = {Value(function(w20908, "", 1, {q2_107477, self}, 2))}; invoke(t272457, NM(304), SITE(180338), t272458, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_107485 = box(Value(0.0));
(void)({ const Value t272459 = get(q2_107477, NM(49), SITE(180339)); set(self, NM(1895), t272459, SITE(180340)); t272459; });
on13_107486->v = Value(function(w20909, "on13", 0, {me_107479, Value(reinterpret_cast<uint64_t>(k_107485), 0), l_107481, q2_107477, room8_107480, Value(reinterpret_cast<uint64_t>(on13_107486), 0), self}, 2));
(void)({ const Value t272461 = ({ const Value t272460[] = {on13_107486->v, Value((truthy(again3_107478) ? 0.0 : 900.0))}; call(global(NM(1030), SITE(180341)), undefined, t272460, uint32_t(2)); }); set(self, NM(494), t272461, SITE(180342)); t272461; });
return undefined;
}
// buzz 172803
Value w20956(const Call& c) { Globals& G = *now_; (void)c;     Value ms_107547 = c[0]; 
if (truthy(get(get(G.S36_5579, NM(2361), SITE(180576)), NM(3306), SITE(180577)))) {
{
Box* at14_107548 = box(Value(0.0));
if (truthy(({ const Value t272666 = global(NM(154), SITE(180578)); ({ const Value t272667[] = {ms_107547}; invoke(t272666, NM(1466), SITE(180579), t272667, uint32_t(1)); }); }))) {
(void)({ const Value t272668 = ms_107547; ({ const Value t272669[] = {Value(function(w20957, "", 2, {Value(reinterpret_cast<uint64_t>(at14_107548), 0)}, 2))}; invoke(t272668, NM(21), SITE(180580), t272669, uint32_t(1)); }); });
} else {
if (less(ms_107547, Value(30.0), 3)) {
(void)({ const Value t272670 = G.rum_5847; ({ const Value t272671[] = {Value(Jmax(60.0, num(ms_107547))), Value((less(ms_107547, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_107547, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t272670, NM(858), SITE(180581), t272671, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t272675 = get(get(G.S36_5579, NM(2361), SITE(180582)), NM(3306), SITE(180583)); !truthy(t272675) ? t272675 : ({ Value t272673; t272673 = ({ const Value t272674 = get(global(NM(2424), SITE(180584)), NM(4047), SITE(180585)); if (t272674.none()) goto L272672; get(t272674, NM(4048), SITE(180586)); }); L272672: t272673; }); }))) {
{ try {
(void)({ Value t272678; t272678 = ({ const Value t272679 = global(NM(2424), SITE(180587)); const Value t272680 = get(t272679, NM(4049), SITE(180588)); if (t272680.none()) goto L272677; ({ const Value t272681[] = {ms_107547}; call(t272680, t272679, t272681, uint32_t(1)); }); }); L272677: t272678; });
}
 catch (Thrown& t272676) { (void)t272676; 
} }
}
return undefined;
}
// owe 173266
Value w20985(const Call& c) { Globals& G = *now_; (void)c;     Value b_107609 = c[0]; 
(void)(G.owed_5645 = b_107609);
(void)({ const Value t273056[] = {Value(function(w20986, "", 0, {}, 2)), Value(80.0)}; call(global(NM(1030), SITE(180896)), undefined, t273056, uint32_t(2)); });
return undefined;
}
// function 173685
Value w21046(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273386 = G.host3_5560; ({ const Value t273387[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(0.0)})}; invoke(t273386, NM(2317), SITE(181235), t273387, uint32_t(2)); }); });
}
// function 173783
Value w21071(const Call& c) { (void)c;      
return undefined;
}
// function 174151
Value w21160(const Call& c) { Globals& G = *now_; (void)c;     const Value t273921 = listOf(c[0]); Value n3_107785 = element(t273921, 0.0); 
Value c2_107786 = add(TX(572), n3_107785); Value d_107787 = ({ const Value t273922[] = {c2_107786}; call(G.doing_5795, undefined, t273922, uint32_t(1)); });
return glue({TX(18741), c2_107786, TX(4840), (equal(G.chosen_5793, c2_107786) ? TX(2415) : TX(2)), TX(18742), ({ const Value t273925 = ({ const Value t273923 = G.pad2_5848; ({ const Value t273924[] = {c2_107786}; invoke(t273923, NM(64), SITE(181803), t273924, uint32_t(1)); }); }); ({ const Value t273926[] = {TX(18743), TX(2)}; invoke(t273925, NM(1536), SITE(181804), t273926, uint32_t(2)); }); }), TX(18744), ({ const Value t273931 = ({ const Value t273929 = ({ const Value t273927 = d_107787; ({ const Value t273928[] = {Value(function(w21161, "", 1, {}, 2))}; invoke(t273927, NM(16), SITE(181805), t273928, uint32_t(1)); }); }); ({ const Value t273930[] = {TX(2680)}; invoke(t273929, NM(17), SITE(181806), t273930, uint32_t(1)); }); }); truthy(t273931) ? t273931 : TX(18745); }), TX(18240)});
}
// function 174153
Value w21161(const Call& c) { (void)c;     Value q2_107788 = c[0]; 
return (truthy(({ const Value t273934 = q2_107788; ({ const Value t273935[] = {TX(4886)}; invoke(t273934, NM(354), SITE(181808), t273935, uint32_t(1)); }); })) ? TX(18746) : element(({ const Value t273932 = q2_107788; ({ const Value t273933[] = {regex(TX(18747), "")}; invoke(t273932, NM(20), SITE(181807), t273933, uint32_t(1)); }); }), 0.0));
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f273, "germanyland.js:84 dim12"}, {(const void*)w273, "germanyland.js:84 dim12"},
{(const void*)f295, "germanyland.js:144 fronts2"}, {(const void*)w295, "germanyland.js:144 fronts2"},
{(const void*)f315, "road.js:75 grade"},
{(const void*)w355, "road.js:155 function"},
{(const void*)w431, "road.js:195 function"},
{(const void*)f657, "fauna.js:154 neck"},
{(const void*)f692, "fauna.js:273 fowl"},
{(const void*)w694, "fauna.js:275 function"},
{(const void*)f851, "restplace.js:36 show4"},
{(const void*)w965, "stationlocal.js:91 function"},
{(const void*)w977, "stationlocal.js:97 function"},
{(const void*)w1002, "stationlocal.js:119 guest"},
{(const void*)w1015, "stationlocal.js:122 function"},
{(const void*)w1060, "stationlocal.js:147 function"},
{(const void*)w1238, "stationwild.js:65 function"},
{(const void*)g1337, "stationmoonrest.js:29 function"}, {(const void*)w1337, "stationmoonrest.js:29 function"},
{(const void*)w1560, "carpipes.js:25 function"},
{(const void*)w1625, "carart.js:1300 function"},
{(const void*)f1817, "roadcut.js:48 lay3"},
{(const void*)w1849, "roadpaint.js:27 function"},
{(const void*)f1883, "roadpaint.js:64 max12"},
{(const void*)f1959, "light.js:176 paintSky"},
{(const void*)f1970, "roadview.js:135 hornOn"},
{(const void*)w2032, "roadview.js:388 function"},
{(const void*)f2049, "roadview.js:426 put6"},
{(const void*)f2066, "roadview.js:445 r"}, {(const void*)w2066, "roadview.js:445 r"},
{(const void*)f2103, "roadview.js:513 dim22"},
{(const void*)f2235, "roadview.js:173 fade"},
{(const void*)w2284, "roadview.js:281 laneSign"},
{(const void*)f2314, "roadview.js:630 hot3"}, {(const void*)w2314, "roadview.js:630 hot3"},
{(const void*)w2438, "nevadaview.js:309 function"},
{(const void*)w2586, "nevadacity.js:160 r"},
{(const void*)w2588, "nevadacity.js:161 function"},
{(const void*)w2663, "stalls.js:27 function"},
{(const void*)f2726, "asiaview.js:118 flush2"},
{(const void*)w2728, "asiaview.js:119 function"},
{(const void*)w2738, "asiaview.js:137 function"},
{(const void*)f2760, "asiaview.js:166 tar"}, {(const void*)w2760, "asiaview.js:166 tar"},
{(const void*)f2859, "africaplaces.js:89 coralhouse"}, {(const void*)w2859, "africaplaces.js:89 coralhouse"},
{(const void*)f2869, "africaplaces.js:106 street3"},
{(const void*)f2987, "floridacity.js:13 r"},
{(const void*)w3003, "moonlock.js:42 has"},
{(const void*)w3013, "moonlock.js:61 function"},
{(const void*)w3085, "mooncity.js:95 function"},
{(const void*)f3165, "mooncity.js:177 t"},
{(const void*)f3276, "moonlockview.js:88 locks"},
{(const void*)f3300, "moonlockview.js:127 gateFace"},
{(const void*)w3344, "dreamview.js:58 r"},
{(const void*)f3366, "dreamview.js:174 own8"},
{(const void*)f3407, "japankit.js:174 X2"},
{(const void*)f3468, "japantokyo.js:138 office_"}, {(const void*)w3468, "japantokyo.js:138 office_"},
{(const void*)f3548, "japantowns.js:22 gate2"},
{(const void*)w3616, "japanplaces.js:11 function"},
{(const void*)w3623, "japanroad.js:7 centre"},
{(const void*)f3631, "japanroad.js:24 H6"},
{(const void*)w3668, "coarse.js:46 function"},
{(const void*)f3773, "bridges.js:15 band5"},
{(const void*)f3804, "fans.js:32 limb6"},
{(const void*)w3857, "sites.js:341 function"},
{(const void*)w3906, "stop.js:36 function"},
{(const void*)f3913, "stop.js:67 h4"},
{(const void*)w4004, "form3.js:122 function"},
{(const void*)w4025, "form3.js:131 function"},
{(const void*)f4055, "form3.js:194 M7"},
{(const void*)w4066, "houses.js:13 function"},
{(const void*)w4100, "houses.js:43 sheet"},
{(const void*)w4171, "meet.js:41 function"},
{(const void*)w4178, "meet.js:50 function"},
{(const void*)w4223, "meet.js:122 function"},
{(const void*)f4453, "solid.js:75 patch5"},
{(const void*)w4455, "solid.js:75 f3"},
{(const void*)w4556, "traffic.js:27 function"},
{(const void*)w4642, "rows.js:10 function"},
{(const void*)w4722, "crash.js:131 function"},
{(const void*)w4811, "builder.js:28 function"},
{(const void*)f4854, "builder.js:14 put6"},
{(const void*)f4873, "builder.js:20 bodily"}, {(const void*)w4873, "builder.js:20 bodily"},
{(const void*)f4979, "career.js:188 pay"}, {(const void*)w4979, "career.js:188 pay"},
{(const void*)f5024, "career.js:375 drop3"},
{(const void*)w5087, "career.js:699 function"},
{(const void*)f5109, "career.js:739 drawThem"},
{(const void*)w5227, "shopcal.js:15 function"},
{(const void*)w5262, "shoprudy.js:35 function"},
{(const void*)f5306, "shopmarta.js:15 still7"}, {(const void*)w5306, "shopmarta.js:15 still7"},
{(const void*)w5385, "shopollie.js:70 function"},
{(const void*)w5470, "shopdrive.js:48 function"},
{(const void*)w5474, "shopdrive.js:49 function"},
{(const void*)w5485, "shophome.js:48 function"},
{(const void*)w5567, "shopshed.js:121 at"},
{(const void*)w5572, "shopshed.js:123 function"},
{(const void*)w5577, "shopshed.js:130 function"},
{(const void*)w5581, "shopshed.js:134 shedStar"},
{(const void*)f5624, "shopshed.js:198 x"},
{(const void*)w5642, "shopshed.js:219 function"},
{(const void*)w5651, "shopshed.js:226 function"},
{(const void*)w5811, "shopacts.js:84 function"},
{(const void*)f6056, "main.js:334 setLevel"}, {(const void*)w6056, "main.js:334 setLevel"},
{(const void*)f6061, "main.js:443 front5"},
{(const void*)w6154, "draw.js:83 function"},
{(const void*)w6321, "dials2.js:171 function"},
{(const void*)w6328, "dials2.js:187 back"},
{(const void*)w6408, "dials2.js:386 function"},
{(const void*)w6510, "dials.js:133 constructor"},
{(const void*)w6511, "dials.js:134 c"},
{(const void*)w6551, "dials.js:191 function"},
{(const void*)w6574, "dials.js:260 live"},
{(const void*)w6606, "dials.js:332 live"},
{(const void*)w6683, "dials.js:434 live"},
{(const void*)w6734, "dials.js:548 function"},
{(const void*)w6816, "clocks.js:208 function"},
{(const void*)w6941, "ready.js:16 say"},
{(const void*)w6960, "roadshape.js:16 blend2"},
{(const void*)w6996, "motion.js:95 open"},
{(const void*)w7028, "townfolk.js:12 busy"},
{(const void*)w7065, "leafwork.js:10 round"},
{(const void*)w7068, "leafwork.js:14 span2"},
{(const void*)w7160, "germanyview.js:69 stall"},
{(const void*)w7163, "germanyview.js:75 westerlight"},
{(const void*)w7221, "germanchurches.js:57 kindAt"},
{(const void*)w7253, "germanydom.js:51 wet"},
{(const void*)w7294, "alpsview.js:37 alpvillage"},
{(const void*)w7296, "alpsview.js:37 function"},
{(const void*)w7300, "alpsview.js:41 refuge"},
{(const void*)f7330, "alpsview.js:78 top2"},
{(const void*)w7347, "alpsview.js:123 calves"},
{(const void*)w7359, "alpsview.js:132 mower"},
{(const void*)w7413, "germanysights.js:49 storehouses"},
{(const void*)w7587, "germanylittles.js:4 out"},
{(const void*)w7613, "germanylittles.js:45 whitegate"},
{(const void*)w7812, "roadfast.js:80 rest"},
{(const void*)f7813, "roadfast.js:81 reach7"},
{(const void*)f7842, "roadclose.js:62 near13"},
{(const void*)w7908, "roadroom.js:66 m3"},
{(const void*)w7926, "roadhand.js:39 when"},
{(const void*)w7939, "roadhand.js:67 nerve"},
{(const void*)w8025, "roadlife.js:4 P4"},
{(const void*)w8054, "figure.js:29 sneeze"},
{(const void*)w8135, "figure.js:111 juggle"},
{(const void*)w8156, "figure.js:133 trundle"},
{(const void*)w8195, "wildkin.js:25 function"},
{(const void*)w8229, "roadside.js:15 signOff"},
{(const void*)w8245, "roadside.js:52 on"},
{(const void*)w8318, "stationroom.js:26 spot"},
{(const void*)w8338, "roadstop.js:11 hx3"},
{(const void*)w8354, "roadstop.js:97 shop"},
{(const void*)w8554, "stationplays.js:115 function"},
{(const void*)g8570, "stationplays.js:126 function"}, {(const void*)w8570, "stationplays.js:126 function"},
{(const void*)w8754, "stationlife.js:247 oval"},
{(const void*)w8922, "paint.js:95 worn"},
{(const void*)w8928, "carvents.js:37 function"},
{(const void*)w8940, "carart.js:1164 function"},
{(const void*)w8980, "carart.js:1331 tailAt"},
{(const void*)w9004, "carart.js:1342 raised"},
{(const void*)w9036, "shopthings.js:1 box"},
{(const void*)f9142, "roadage.js:92 someLane"}, {(const void*)w9142, "roadage.js:92 someLane"},
{(const void*)w9184, "roadage.js:157 function"},
{(const void*)w9220, "cloudpaint.js:133 function"},
{(const void*)w9265, "clouds.js:109 side2"},
{(const void*)w9440, "weatherview.js:77 function"},
{(const void*)w9490, "shopthings.js:25 r"},
{(const void*)w9535, "shopthings.js:97 bottles"},
{(const void*)w9687, "light.js:16 s8"},
{(const void*)w9723, "stills.js:10 under3"},
{(const void*)w9724, "stills.js:12 kept4"},
{(const void*)w9813, "alpssights.js:25 scree"},
{(const void*)w9821, "alpssights.js:39 grandhotel"},
{(const void*)w9831, "alpssights.js:53 fivetowers"},
{(const void*)w9987, "alpsregions.js:32 species"},
{(const void*)w10010, "alpslittles.js:19 gelato"},
{(const void*)w10015, "alpslittles.js:27 chestnuts"},
{(const void*)w10029, "alpslittles.js:49 function"},
{(const void*)w10160, "nevadaview.js:216 function"},
{(const void*)w10277, "nevadaland.js:31 utahjuniper"},
{(const void*)w10335, "nevadaregions.js:35 species"},
{(const void*)w10351, "nevadacanyon.js:28 BANK4"},
{(const void*)w10408, "nevadasights.js:42 function"},
{(const void*)w10506, "nevadasights.js:157 feedlot"},
{(const void*)w10520, "nevadalittles.js:10 byWater"},
{(const void*)w10541, "nevadalittles.js:26 car"},
{(const void*)w10620, "nevadalittles.js:131 jetwatchers"},
{(const void*)w10646, "nevadalittles.js:161 function"},
{(const void*)w10808, "africaplants.js:32 tuft"},
{(const void*)w10817, "africahouses.js:7 window2"},
{(const void*)w10896, "africalittles.js:65 function"},
{(const void*)w10914, "africalittles.js:80 brassband"},
{(const void*)w10971, "africaview.js:38 windpump"},
{(const void*)w11200, "asiaview.js:207 waterfall"},
{(const void*)w11237, "asiaview.js:291 cranes"},
{(const void*)w11459, "africaplaces.js:138 function"},
{(const void*)f11477, "africaplaces.js:158 teeth"},
{(const void*)w11488, "africaplaces.js:172 dhowyard"},
{(const void*)w11550, "africa.js:9 eve"},
{(const void*)w11595, "africa.js:137 species"},
{(const void*)w11598, "africa.js:148 species"},
{(const void*)w11642, "asiabazaar.js:34 lorry"},
{(const void*)w11680, "asiabazaar.js:82 function"},
{(const void*)w11738, "floridaview.js:17 tint"},
{(const void*)w11853, "floridaview.js:238 skater"},
{(const void*)w11909, "floridaview.js:298 gatorpond"},
{(const void*)w11910, "floridaview.js:300 lev_"},
{(const void*)w11952, "floridaplaces.js:141 cabin"},
{(const void*)w12032, "floridaplaces.js:222 canetrain"},
{(const void*)w12057, "floridaplaces.js:240 function"},
{(const void*)w12094, "floridaplaces.js:286 mareandfoal"},
{(const void*)w12126, "floridacity.js:43 function"},
{(const void*)w12174, "florida.js:76 function"},
{(const void*)w12218, "moonlock.js:30 lockState"},
{(const void*)w12226, "moonplace.js:17 function"},
{(const void*)w12346, "moontown.js:67 tower"},
{(const void*)w12573, "moonstation.js:71 shop"},
{(const void*)w12725, "japankit.js:82 function"},
{(const void*)w13161, "stamps.js:17 tools"},
{(const void*)w13163, "stamps.js:20 paint_"},
{(const void*)f13238, "rails.js:42 arc2"},
{(const void*)w13294, "sites.js:29 disc"},
{(const void*)w13302, "sites.js:40 wheels"},
{(const void*)w13330, "sites.js:76 drum"},
{(const void*)w13411, "sites.js:200 up"},
{(const void*)f13634, "moon.js:130 one8"},
{(const void*)w13851, "meet.js:1 meet"},
{(const void*)w13941, "scene.js:30 drop"},
{(const void*)f14042, "scene.js:131 o"},
{(const void*)f14074, "scene.js:160 q42"},
{(const void*)f14113, "scene.js:190 W8"},
{(const void*)w14268, "pen.js:28 lb"},
{(const void*)w14291, "skin.js:8 round8"},
{(const void*)w14394, "traffic.js:197 nose"},
{(const void*)w14519, "traffic.js:419 lid"},
{(const void*)w14521, "traffic.js:421 nose"},
{(const void*)w14615, "traffic.js:587 mooncar"},
{(const void*)w14669, "traffic.js:658 back"},
{(const void*)w14677, "traffic.js:666 face"},
{(const void*)w14731, "eight.js:297 rear"},
{(const void*)w14740, "eight.js:387 rear"},
{(const void*)w14840, "young.js:417 bonnet"},
{(const void*)w14881, "young.js:754 bonnet"},
{(const void*)w14900, "street.js:73 front"},
{(const void*)w14946, "street.js:485 function"},
{(const void*)w14978, "icons.js:56 rear"},
{(const void*)w15023, "icons.js:597 function"},
{(const void*)w15027, "icons.js:652 draw"},
{(const void*)w15088, "cars3.js:396 draw"},
{(const void*)w15159, "groupc.js:118 bonnet"},
{(const void*)w15187, "hoods.js:31 plain9"},
{(const void*)w15328, "maker.js:30 tell"},
{(const void*)w15426, "moonview.js:61 function"},
{(const void*)w15452, "folk.js:26 throws"},
{(const void*)w15462, "yard.js:27 lift"},
{(const void*)w15518, "fall.js:17 function"},
{(const void*)w15575, "view.js:31 settle"},
{(const void*)w15581, "view.js:54 function"},
{(const void*)w15717, "street.js:29 door"},
{(const void*)w15741, "eight.js:83 door"},
{(const void*)w15881, "scene.js:87 function"},
{(const void*)w15910, "scene.js:145 hop"},
{(const void*)w15916, "scene.js:151 spray"},
{(const void*)f16010, "scene.js:549 spin"},
{(const void*)w16033, "scene.js:609 arms"},
{(const void*)w16061, "crash.js:9 ease10"},
{(const void*)w16233, "names.js:4 all5"},
{(const void*)w16331, "crowd.js:141 function"},
{(const void*)f16344, "crowd.js:203 ease26"},
{(const void*)w16594, "surroundlife.js:199 function"},
{(const void*)w16652, "surround.js:49 function"},
{(const void*)w16690, "surround.js:89 function"},
{(const void*)w16860, "station.js:9 lim5"},
{(const void*)w16900, "station.js:107 C6"},
{(const void*)w17189, "venue.js:12 four2"},
{(const void*)w17250, "venue.js:119 function"},
{(const void*)w17280, "venue.js:155 skin"},
{(const void*)w17398, "tour.js:87 horn"},
{(const void*)f17449, "tour.js:219 need3"},
{(const void*)w17576, "story.js:94 act"},
{(const void*)w17627, "story.js:189 ask"},
{(const void*)w17766, "story.js:423 then"},
{(const void*)w17779, "story.js:437 none"},
{(const void*)w17937, "career.js:299 hornOf"},
{(const void*)w18010, "career.js:486 title"},
{(const void*)w18026, "career.js:490 function"},
{(const void*)w18046, "career.js:496 function"},
{(const void*)w18132, "career.js:579 part"},
{(const void*)w18172, "career.js:628 dial"},
{(const void*)w18185, "career.js:638 price"},
{(const void*)w18226, "career.js:780 clampDial"},
{(const void*)w18276, "career.js:966 function"},
{(const void*)w18280, "career.js:967 function"},
{(const void*)w18444, "careerrun.js:59 far"},
{(const void*)w18567, "shopmarta.js:35 function"},
{(const void*)w18642, "shopunder.js:4 S16"},
{(const void*)w18762, "shopollie.js:178 function"},
{(const void*)w18780, "shopollie.js:182 function"},
{(const void*)w18783, "shopollie.js:183 at"},
{(const void*)w18796, "shopollie.js:187 function"},
{(const void*)w18833, "shophome.js:1 weeks"},
{(const void*)w18963, "shophome.js:98 function"},
{(const void*)w18964, "shophome.js:98 function"},
{(const void*)w18977, "shophome.js:123 hired"},
{(const void*)w19090, "shopshed.js:94 loader"},
{(const void*)w19121, "shopshed.js:114 play"},
{(const void*)w19131, "shopshed.js:154 ghost"},
{(const void*)w19310, "shoplife.js:55 function"},
{(const void*)w19334, "shopvoice.js:32 constructor"},
{(const void*)g19341, "shopvoice.js:45 take"}, {(const void*)w19341, "shopvoice.js:45 take"},
{(const void*)w19379, "shopsound.js:33 function"},
{(const void*)w19476, "shop.js:92 function"},
{(const void*)w19545, "shopview.js:43 swap"},
{(const void*)w19572, "shopdeal.js:43 function"},
{(const void*)w19606, "shopdeal.js:106 function"},
{(const void*)w19772, "firstevening.js:23 function"},
{(const void*)w19792, "firstevening.js:48 function"},
{(const void*)w19808, "firstevening.js:79 layout"},
{(const void*)w19841, "firstevening.js:155 lamp"},
{(const void*)w20117, "weekcard.js:135 function"},
{(const void*)w20157, "weekcard.js:161 function"},
{(const void*)w20189, "weekcard.js:182 function"},
{(const void*)w20215, "weekcard.js:200 function"},
{(const void*)w20230, "storynear.js:23 curve5"},
{(const void*)w20243, "storyart.js:26 rail2"},
{(const void*)w20309, "storyart.js:89 kitchen"},
{(const void*)w20511, "storyart.js:188 function"},
{(const void*)w20533, "storyart.js:195 live"},
{(const void*)w20587, "storyart.js:213 function"},
{(const void*)w20718, "careerview.js:71 closed"},
{(const void*)w20743, "careerview.js:107 function"},
{(const void*)w20813, "careerview.js:193 function"},
{(const void*)w20814, "careerview.js:193 function"},
{(const void*)w20889, "careerview.js:263 function"},
{(const void*)w20907, "storyvoice.js:24 function"},
{(const void*)w20956, "main.js:122 buzz"},
{(const void*)w20985, "main.js:226 owe"},
{(const void*)w21046, "main.js:286 function"},
{(const void*)w21071, "main.js:299 function"},
{(const void*)w21160, "main.js:380 function"},
{(const void*)w21161, "main.js:380 function"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
