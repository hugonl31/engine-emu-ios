#include "game.hpp"
// lone 9505
Value f59(Value time_7410, Value rate_7411, Value j_7412, Value seed2_7413) { Globals& G = *now_; if (missing(seed2_7413)) seed2_7413 = Value(0.0); 
double p_7414 = ({ double t554 = ({ double t552 = (num(time_7410) * num(rate_7411)); (t552 * (0.72 + (0.56 * num(({ const Value t551[] = {Value(double(i32(num(seed2_7413)) | i32(0.0))), j_7412, Value(31.0)}; call(G.hash_224, undefined, t551, uint32_t(3)); }))))); }); (t554 + (9.0 * num(({ const Value t553[] = {Value(double(i32(num(seed2_7413)) | i32(0.0))), j_7412, Value(32.0)}; call(G.hash_224, undefined, t553, uint32_t(3)); })))); }); double k_7415 = std::floor(p_7414);
return listed({Value((p_7414 - k_7415)), Value(function(w60, "", 1, {seed2_7413, j_7412, Value(k_7415)}, 2))});
}
// there2 9991
Value f89(Value x_7616, Value y_7617, Box* y02_7606, Value leafy_7602) { 
return ({ const bool t921 = less(y_7617, y02_7606->v, 1); !t921 ? Value(t921) : ({ const Value t919 = leafy_7602; ({ const Value t920[] = {Value(function(w90, "", 1, {x_7616, y_7617}, 2))}; invoke(t919, NM(55), SITE(662), t920, uint32_t(1)); }); }); });
}
// fillRect 10335
Value w121(const Call& c) { (void)c; Value self = c.self;  const Value own8_7788 = c.fn->held_()[0]; Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_7784 = c.fn->held_()[2]; const Value Y_7785 = c.fn->held_()[3]; const Value out10_7787 = c.fn->held_()[4]; Box* n3_7793 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_7885 = c[0]; Value y_7886 = c[1]; Value w_7887 = c[2]; Value h4_7888 = c[3]; 
(void)({ const Value t1155 = get(own8_7788, NM(44), SITE(771)); ({ const Value t1156[] = {self, x_7885, y_7886, w_7887, h4_7888}; invoke(t1155, NM(226), SITE(772), t1156, uint32_t(5)); }); });
(void)f107(listed({f104(self, x_7885, y_7886, M7_7789), f104(self, add(x_7885, w_7887), y_7886, M7_7789), ({ Value t1157 = add(x_7885, w_7887); f104(self, t1157, add(y_7886, h4_7888), M7_7789); }), f104(self, x_7885, add(y_7886, h4_7888), M7_7789)}), self, X_7784, Y_7785, out10_7787, n3_7793);
return undefined;
}
// r 12696
Value f225(double n4_8790, double i_8782) { Globals& G = *now_; 
return ({ const Value t2834[] = {Value(i_8782), Value(n4_8790), Value(31.0)}; call(G.hash_224, undefined, t2834, uint32_t(3)); });
}
// gab 16873
Value f279(double a2_9234, double w2_9235, double H6_9236, double R3_9237, Value wall4_9238, Value roof4_9239, Value walls2_9212, Value dim12_9206, Value css12_9199, Value mixc16_9200, Value K_9193, Value o_9197, Value L3_9201, Value c2_9198, Value X_9208, Value Yb_9209, Value x_9194, Value m3_9196, Value y_9195) { 
(void)({ const Value t3881 = walls2_9212; ({ const Value t3882[] = {listed({Value(a2_9234), Value(w2_9235), Value(H6_9236), Value(R3_9237)})}; invoke(t3881, NM(2), SITE(2451), t3882, uint32_t(1)); }); });
(void)({ Value t3883 = listed({listed({Value(a2_9234), Value(0.0)}), listed({Value(a2_9234), Value(H6_9236)}), listed({Value((a2_9234 + (w2_9235 / 2.0))), Value((H6_9236 + R3_9237))}), listed({Value((a2_9234 + w2_9235)), Value(H6_9236)}), listed({Value((a2_9234 + w2_9235)), Value(0.0)})}); f277(t3883, f273(wall4_9238, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
(void)({ Value t3884 = listed({listed({Value((a2_9234 - 0.5)), Value((H6_9236 - 0.4))}), listed({Value((a2_9234 + (w2_9235 / 2.0))), Value(((H6_9236 + R3_9237) + 0.5))}), listed({Value(((a2_9234 + w2_9235) + 0.5)), Value((H6_9236 - 0.4))}), listed({Value((a2_9234 + (w2_9235 / 2.0))), Value(((H6_9236 + R3_9237) - 0.8))})}); f277(t3884, f274(roof4_9239, K_9193, dim12_9206, css12_9199, mixc16_9200, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
return undefined;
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
// trend 19073
Value w309(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_9559 = c.fn->held_()[0]; const Value Ha_9493 = c.fn->held_()[1]; const double a2_9561 = num(c.fn->held_()[2]); const Value Hb_9494 = c.fn->held_()[3]; const Value L3_9492 = c.fn->held_()[4]; const double b_9562 = num(c.fn->held_()[5]);  Value x2_9564 = c[0]; 
return ({ Value t4769 = add(V3_9559, Value(({ double t4766 = (num(Ha_9493) - num(V3_9559)); (t4766 * (1.0 - num(({ const Value t4765[] = {x2_9564, Value(0.0), Value(a2_9561)}; call(G.ease_223, undefined, t4765, uint32_t(3)); })))); }))); add(t4769, Value(({ double t4768 = (num(Hb_9494) - num(V3_9559)); (t4768 * (1.0 - num(({ const Value t4767[] = {Value((num(L3_9492) - num(x2_9564))), Value(0.0), Value(b_9562)}; call(G.ease_223, undefined, t4767, uint32_t(3)); })))); }))); });
}
// function 19006
Value w370(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_9820 = c.fn->held_()[1];  const Value t5046 = listOf(c[0]); Value km_9826 = element(t5046, 1.0); Value i_9827 = c[1]; 
return Value((num(km_9826) * num(({ const Value t5047[] = {Value(0.78), Value(1.28), ({ const Value t5048[] = {seed2_9420->v, Value(21.0), j_9820, i_9827}; call(G.hash_224, undefined, t5048, uint32_t(4)); })}; call(G.mix3_221, undefined, t5047, uint32_t(3)); }))));
}
// function 19485
Value w414(const Call& c) { (void)c;   Box* c2_9943 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_9946 = Value(array());
Value e_9948 = f410(f375(c2_9943->v, journeys9_9430, JOURNEYS_9424, seed2_9420), land_9422, REG_9423, seed2_9420);
{ double i_9954 = 1.0;
for (; ({ double t5214 = i_9954; less(Value(t5214), lengthOf(get(c2_9943->v, NM(467), SITE(3332)), SITE(3333)), 0); }); (i_9954 = (i_9954 + 1.0))) {
(void)({ Value t5219 = ({ Value t5216 = get(c2_9943->v, NM(98), SITE(3334)); add(t5216, get(({ Value t5215 = get(c2_9943->v, NM(467), SITE(3335)); element(t5215, i_9954); }), NM(7), SITE(3336))); }); Value t5220 = get(({ Value t5217 = get(c2_9943->v, NM(467), SITE(3337)); element(t5217, (i_9954 - 1.0)); }), NM(49), SITE(3338)); f415(t5219, t5220, get(({ Value t5218 = get(c2_9943->v, NM(467), SITE(3339)); element(t5218, i_9954); }), NM(49), SITE(3340)), r_9946); });
} }
if (!equal(e_9948, get(({ const Value t5221 = get(c2_9943->v, NM(467), SITE(3341)); ({ const Value t5222[] = {Value((-1.0))}; invoke(t5221, NM(53), SITE(3342), t5222, uint32_t(1)); }); }), NM(49), SITE(3343)))) {
(void)({ Value t5225 = get(c2_9943->v, NM(75), SITE(3344)); f415(t5225, get(({ const Value t5223 = get(c2_9943->v, NM(467), SITE(3345)); ({ const Value t5224[] = {Value((-1.0))}; invoke(t5223, NM(53), SITE(3346), t5224, uint32_t(1)); }); }), NM(49), SITE(3347)), e_9948, r_9946); });
}
return r_9946;
}
// heavens 19633
Value f448(Value year_10050, Value day0_10051, Value t_10052, double lat2_10053, double lon_10054, double zone_10055) { Globals& G = *now_; if (missing(lon_10054)) lon_10054 = 10.0; if (missing(zone_10055)) zone_10055 = 1.0; 
Value day17_10056 = add(day0_10051, Value(std::floor((num(t_10052) / 24.0)))); double hr_10057 = (num(t_10052) - (std::floor((num(t_10052) / 24.0)) * 24.0)); double y_10058 = ({ double t5330 = ((2.0 * G.PI2_657) / 365.0); (t5330 * ((num(day17_10056) - 1.0) + ((hr_10057 - 12.0) / 24.0))); });
double eq_10059 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_10058))) - (0.032077 * std::sin(y_10058))) - (0.014615 * std::cos((2.0 * y_10058)))) - (0.040849 * std::sin((2.0 * y_10058)))));
double dec_10060 = ((((((0.006918 - (0.399912 * std::cos(y_10058))) + (0.070257 * std::sin(y_10058))) - (0.006758 * std::cos((2.0 * y_10058)))) + (0.000907 * std::sin((2.0 * y_10058)))) - (0.002697 * std::cos((3.0 * y_10058)))) + (0.00148 * std::sin((3.0 * y_10058))));
double ha_10061 = (((((((hr_10057 * 60.0) + eq_10059) + (4.0 * lon_10054)) - (60.0 * zone_10055)) / 4.0) - 180.0) * G.RAD2_658); Value sun_10062 = ({ const Value t5331[] = {Value(ha_10061), Value(dec_10060), Value(lat2_10053)}; call(G.altaz_670, undefined, t5331, uint32_t(3)); });
double d_10063 = ((num(add(Value(((num(({ const Value t5332 = global(NM(511), SITE(3423)); ({ const Value t5333[] = {year_10050, Value(0.0), Value(1.0)}; invoke(t5332, NM(512), SITE(3424), t5333, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_10056)) - 1.0) + ((hr_10057 - zone_10055) / 24.0)); double L3_10065 = f449(Value((218.316 + (13.176396 * d_10063)))); double M7_10066 = f449(Value((134.963 + (13.064993 * d_10063)))); double F6_10067 = f449(Value((93.272 + (13.22935 * d_10063)))); double lam2_10068 = (L3_10065 + ((6.289 * G.RAD2_658) * std::sin(M7_10066))); double bet_10069 = ((5.128 * G.RAD2_658) * std::sin(F6_10067)); double e_10070 = (23.439 * G.RAD2_658);
double ra_10071 = std::atan2(((std::sin(lam2_10068) * std::cos(e_10070)) - (std::tan(bet_10069) * std::sin(e_10070))), std::cos(lam2_10068)); double md_10072 = std::asin(((std::sin(bet_10069) * std::cos(e_10070)) + ((std::cos(bet_10069) * std::sin(e_10070)) * std::sin(lam2_10068)))); double lst_10073 = f449(Value(((280.46062 + (360.98564737 * d_10063)) + lon_10054)));
double g_10074 = f449(Value((357.528 + (0.9856003 * d_10063)))); double slon_10075 = ({ double t5335 = ({ double t5334 = f449(Value((280.46 + (0.9856474 * d_10063)))); (t5334 + ((1.915 * G.RAD2_658) * std::sin(g_10074))); }); (t5335 + ((0.02 * G.RAD2_658) * std::sin((2.0 * g_10074)))); }); double el2_10076 = std::acos(num(({ const Value t5336[] = {Value((std::cos(bet_10069) * std::cos((lam2_10068 - slon_10075)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t5336, uint32_t(3)); }))); bool wax_10077 = (std::sin((lam2_10068 - slon_10075)) > 0.0);
Value orbit_10078 = Value(function(w450, "orbit", 1, {Value(d_10063)}, 2)); Value E2_10079 = ({ const Value t5337[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_10078, undefined, t5337, uint32_t(1)); });
Value planets_10080 = ({ const Value t5338 = G.PLANETS_668; ({ const Value t5339[] = {Value(function(w451, "", 1, {orbit_10078, E2_10079, Value(e_10070), Value(lst_10073), Value(lat2_10053)}, 2))}; invoke(t5338, NM(16), SITE(3425), t5339, uint32_t(1)); }); });
return made(SHAPE(68), {sun_10062, ({ Obj* t5340 = object(3); copyInto(t5340, ({ const Value t5341[] = {Value((lst_10073 - ra_10071)), Value(md_10072), Value(lat2_10053)}; call(G.altaz_670, undefined, t5341, uint32_t(3)); })); t5340->put(NM(204), Value(((1.0 - std::cos(el2_10076)) / 2.0))); t5340->put(NM(515), Value(wax_10077)); Value{t5340}; }), planets_10080, Value(lst_10073), Value(lat2_10053)});
}
// function 20708
Value w496(const Call& c) { (void)c;   const Value c2_10491 = c.fn->held_()[0];  Value p_10508 = c[0]; Value i_10509 = c[1]; 
return ({ const Value t6450 = c2_10491; const Value t6451 = element(t6450, (truthy(i_10509) ? TX(102) : TX(103))); ({ const Value t6452[] = {element(p_10508, 0.0), element(p_10508, 1.0)}; call(t6451, t6450, t6452, uint32_t(2)); }); });
}
// bodies 22132
Value f503(Value T4_10557, Value o_10558, Value out10_10559) { Globals& G = *now_; if (missing(out10_10559)) out10_10559 = Value(array()); 
(void)({ const double t6573 = 0.0; set(out10_10559, NM(54), Value(t6573), SITE(4404)); t6573; });
Value g_10560 = get(o_10558, NM(605), SITE(4405)); Value p_10561 = ({ const Value t6574[] = {o_10558}; call(G.partsOf_787, undefined, t6574, uint32_t(1)); }); double y_10562 = (-(num(({ const Value t6575 = get(T4_10557, NM(4), SITE(4406)); ({ const Value t6576[] = {get(o_10558, NM(77), SITE(4407)), get(o_10558, NM(53), SITE(4408)), get(o_10558, NM(114), SITE(4409))}; invoke(t6575, NM(108), SITE(4410), t6576, uint32_t(3)); }); })) - 30.0)); Value w_10563 = ({ const Value t6577[] = {o_10558}; call(G.halfOf_798, undefined, t6577, uint32_t(1)); });
if (!truthy(p_10561)) {
{
(void)({ const Value t6578 = out10_10559; ({ const Value t6579[] = {made(SHAPE(81), {get(o_10558, NM(77), SITE(4411)), Value(y_10562), (truthy(g_10560) ? get(g_10560, NM(599), SITE(4412)) : Value(0.0)), Value((num(get(o_10558, NM(58), SITE(4413))) / 2.0)), w_10563})}; invoke(t6578, NM(2), SITE(4414), t6579, uint32_t(1)); }); });
return out10_10559;
}
}
Value mid5_10564 = (less(lengthOf(p_10561, SITE(4420)), Value(1.0), 1) ? Value((({ Value t6582 = ({ Value t6581 = ({ Value t6580 = get(element(p_10561, 0.0), NM(53), SITE(4415)); add(t6580, Value((num(get(element(p_10561, 0.0), NM(58), SITE(4416))) / 2.0))); }); add(t6581, get(element(p_10561, 1.0), NM(53), SITE(4417))); }); (num(t6582) - (num(get(element(p_10561, 1.0), NM(58), SITE(4418))) / 2.0)); }) / 2.0)) : get(element(p_10561, 0.0), NM(53), SITE(4419)));
(void)({ const Value t6583 = p_10561; ({ const Value t6584[] = {Value(function(w504, "", 2, {out10_10559, o_10558, mid5_10564, Value(y_10562), g_10560, w_10563}, 2))}; invoke(t6583, NM(21), SITE(4421), t6584, uint32_t(1)); }); });
return out10_10559;
}
// belt2 24566
Value f517(Value h4_10662, double rag_10663, double id_10664, Value col_10665, double holes2_10666, Value bot_10617, Value K_10608, Value c2_10618, double N8_10613, double i0_10612, Value sd_10626, double n3_10609, Value Y_10616, double SP_10615, Value css12_10619, double g_10625, Value x02_10614) { Globals& G = *now_; if (missing(holes2_10666)) holes2_10666 = 0.0; 
double top2_10667 = f512(add(h4_10662, Value(rag_10663)), K_10608, g_10625);
if (less(Value(top2_10667), bot_10617, 3)) {
return undefined;
}
double big3_10668 = Jmax(1.0, (num(get(K_10608, NM(181), SITE(4732))) / 900.0));
Value was_10669 = null;
(void)({ const Value t6940 = c2_10618; invoke(t6940, NM(159), SITE(4733), nullptr, uint32_t(0)); });
(void)({ const Value t6941 = c2_10618; ({ const Value t6942[] = {f513(0.0, x02_10614, SP_10615), bot_10617}; invoke(t6941, NM(166), SITE(4734), t6942, uint32_t(2)); }); });
{ double i_10670 = 0.0;
for (; (i_10670 < N8_10613); (i_10670 = (i_10670 + 1.0))) {
{
double j_10671 = (i0_10612 + i_10670); double l_10672 = f512(Value(({ Value t6950 = ({ Value t6946 = add(h4_10662, Value((rag_10663 * num(({ const Value t6944[] = {sd_10626, Value((id_10664 + n3_10609)), Value((j_10671 / 6.3))}; call(G.noise_225, undefined, t6944, uint32_t(3)); }))))); add(t6946, Value(((rag_10663 * 0.45) * (num(({ const Value t6945[] = {sd_10626, Value(((id_10664 + n3_10609) + 20.0)), Value(j_10671)}; call(G.hash_224, undefined, t6945, uint32_t(3)); })) - 0.5)))); }); (num(t6950) - (truthy(holes2_10666) ? ({ double t6949 = ((1.9 * rag_10663) * (0.6 - num(({ const Value t6947[] = {sd_10626, Value(((id_10664 + n3_10609) + 110.0)), Value((j_10671 / 11.0))}; call(G.noise_225, undefined, t6947, uint32_t(3)); })))); (t6949 + ((0.5 * rag_10663) * num(({ const Value t6948[] = {sd_10626, Value(((id_10664 + n3_10609) + 120.0)), Value(std::floor((j_10671 / 1.7)))}; call(G.hash_224, undefined, t6948, uint32_t(3)); })))); }) : 0.0)); })), K_10608, g_10625); Value gap3_10673 = (truthy(holes2_10666) ? ({ const Value t6951[] = {({ Value t6956 = ({ Value t6954 = ({ const Value t6952[] = {sd_10626, Value(((id_10664 + n3_10609) + 40.0)), Value((j_10671 / 14.0))}; call(G.noise_225, undefined, t6952, uint32_t(3)); }); add(t6954, Value((0.26 * num(({ const Value t6953[] = {sd_10626, Value(((id_10664 + n3_10609) + 60.0)), Value((j_10671 / 2.1))}; call(G.noise_225, undefined, t6953, uint32_t(3)); }))))); }); add(t6956, Value((0.22 * (num(({ const Value t6955[] = {sd_10626, Value(((id_10664 + n3_10609) + 80.0)), Value(j_10671)}; call(G.hash_224, undefined, t6955, uint32_t(3)); })) - 0.5)))); }), Value((holes2_10666 - 0.55)), Value((holes2_10666 + 0.75))}; call(G.ease_223, undefined, t6951, uint32_t(3)); }) : Value(0.0));
double yy_10674 = ({ double t6959 = ({ double t6957 = Jmax(num(element(Y_10616, i_10670)), l_10672); (t6957 + (((num(gap3_10673) * num(gap3_10673)) * 46.0) * big3_10668)); }); (t6959 + ((less(gap3_10673, Value(0.03), 1) && less(gap3_10673, Value(0.8), 0)) ? (5.0 * num(({ const Value t6958[] = {sd_10626, Value(((id_10664 + n3_10609) + 90.0)), Value(j_10671)}; call(G.hash_224, undefined, t6958, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t6961 = ({ const double t6960 = holes2_10666; !truthy(t6960) ? Value(t6960) : Value(!equal(was_10669, null)); }); !truthy(t6961) ? t6961 : Value(less(Value(yy_10674), bot_10617, 0)); }))) {
{
double T4_10675 = Jmax(2.0, Jmin(9.0, Jround((SP_10615 / 2.6))));
{ double k_10676 = 1.0;
for (; (k_10676 < T4_10675); (k_10676 = (k_10676 + 1.0))) {
(void)({ const Value t6963 = c2_10618; ({ const Value t6964[] = {({ Value t6965 = f513((i_10670 - 1.0), x02_10614, SP_10615); add(t6965, Value(((SP_10615 * k_10676) / T4_10675))); }), ({ Value t6969 = ({ const Value t6966[] = {was_10669, Value(yy_10674), Value((k_10676 / T4_10675))}; call(G.mix3_221, undefined, t6966, uint32_t(3)); }); add(t6969, Value(({ double t6968 = ((truthy(double(i32(k_10676) & i32(1.0))) ? (-1.0) : 0.7) * big3_10668); (t6968 * (0.5 + (1.5 * num(({ const Value t6967[] = {sd_10626, Value(((id_10664 + n3_10609) + 130.0)), Value(j_10671), Value(k_10676)}; call(G.hash_224, undefined, t6967, uint32_t(4)); }))))); }))); })}; invoke(t6963, NM(165), SITE(4735), t6964, uint32_t(2)); }); });
} }
}
}
(void)(was_10669 = Value(yy_10674));
(void)({ const Value t6970 = c2_10618; ({ const Value t6971[] = {f513(i_10670, x02_10614, SP_10615), Value(yy_10674)}; invoke(t6970, NM(165), SITE(4736), t6971, uint32_t(2)); }); });
}
} }
(void)({ const Value t6972 = c2_10618; ({ const Value t6973[] = {f513((N8_10613 - 1.0), x02_10614, SP_10615), bot_10617}; invoke(t6972, NM(165), SITE(4737), t6973, uint32_t(2)); }); });
(void)({ const Value t6975 = ({ const Value t6974[] = {col_10665}; call(css12_10619, undefined, t6974, uint32_t(1)); }); set(c2_10618, NM(25), t6975, SITE(4738)); t6975; });
(void)({ const Value t6976 = c2_10618; invoke(t6976, NM(161), SITE(4739), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 25188
Value f541(Value q2_10909, Value far7_10910, Value hx7_10823, Value h4_10822, Value P14_10820, bool going2_10819, Value bone2_10838, Value shorts_10845, Value o_10812, Value skin3_10832, Value tr_10830, bool big3_10821, Value tint4_10817, Value shoe_10833, Box* few_10834, Value got_10835, Value c2_10808, Value line8_10818, double w_10815) { Globals& G = *now_; 
Value a2_10911 = listed({add(hx7_10823, Value((truthy(far7_10910) ? (-0.02) : 0.02))), h4_10822}); Value b_10912 = (truthy(get(P14_10820, NM(634), SITE(5013))) ? listed({add(element(q2_10909, 0.0), hx7_10823), add(h4_10822, element(q2_10909, 1.0))}) : listed({add(element(q2_10909, 0.0), Value((going2_10819 ? 0.0 : 0.0))), add(element(q2_10909, 1.0), Value(0.05))})); const Value t7385 = listOf(({ const Value t7383[] = {a2_10911, b_10912, Value(0.432), Value(0.422), Value((truthy(({ const Value t7384 = get(P14_10820, NM(655), SITE(5014)); !truthy(t7384) ? t7384 : Value(!truthy(far7_10910)); })) ? 1.0 : 1.0))}; call(G.joint_860, undefined, t7383, uint32_t(5)); })); Value kn_10913 = element(t7385, 0.0); Value ft_10914 = element(t7385, 1.0);
if (less(get(P14_10820, NM(636), SITE(5015)), Value(1.2), 1)) {
{
(void)({ const Value t7387 = ({ const Value t7386[] = {element(a2_10911, 0.0), element(ft_10914, 0.0), Value(0.5)}; call(G.mix4_853, undefined, t7386, uint32_t(3)); }); put(kn_10913, Value(0.0), t7387); t7387; });
(void)({ const Value t7389 = add(({ const Value t7388[] = {element(a2_10911, 1.0), element(ft_10914, 1.0), Value(0.5)}; call(G.mix4_853, undefined, t7388, uint32_t(3)); }), Value(0.02)); put(kn_10913, Value(1.0), t7389); t7389; });
}
}
(void)({ Value t7392 = listed({a2_10911, kn_10913, ft_10914}); f534(t7392, Value(0.125), (truthy(({ const Value t7391 = shorts_10845; truthy(t7391) ? t7391 : ({ const Value t7390 = get(o_10812, NM(138), SITE(5016)); !truthy(t7390) ? t7390 : Value(!truthy(get(o_10812, NM(638), SITE(5017)))); }); })) ? skin3_10832 : tr_10830), few_10834, got_10835, c2_10808, big3_10821, line8_10818, w_10815); });
if (truthy(({ const Value t7397 = ({ const Value t7396 = ({ Value t7394; t7394 = ({ const Value t7395 = get(o_10812, NM(638), SITE(5018)); if (t7395.none()) goto L7393; get(t7395, NM(577), SITE(5019)); }); L7393: t7394; }); !truthy(t7396) ? t7396 : Value(!truthy(far7_10910)); }); !truthy(t7397) ? t7397 : Value(big3_10821); }))) {
(void)({ Value t7399 = listed({a2_10911, kn_10913, ft_10914}); f536(t7399, 0.03, ({ const Value t7398[] = {get(get(o_10812, NM(638), SITE(5020)), NM(577), SITE(5021))}; call(tint4_10817, undefined, t7398, uint32_t(1)); }), c2_10808, w_10815); });
}
if (truthy(shorts_10845)) {
(void)f534(listed({a2_10911, ({ const Value t7400[] = {a2_10911, kn_10913, Value(0.9)}; call(G.mid2_856, undefined, t7400, uint32_t(3)); })}), Value(0.15), tr_10830, few_10834, got_10835, c2_10808, big3_10821, line8_10818, w_10815);
}
(void)f534(listed({ft_10914, listed({({ Value t7401 = element(ft_10914, 0.0); add(t7401, Value((truthy(get(P14_10820, NM(634), SITE(5022))) ? 0.0 : 0.11))); }), ({ Value t7402 = element(ft_10914, 1.0); add(t7402, Value((truthy(get(P14_10820, NM(634), SITE(5023))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_10833, few_10834, got_10835, c2_10808, big3_10821, line8_10818, w_10815);
return undefined;
}
// function 27581
Value w703(const Call& c) { (void)c;   const Value q2_11431 = c.fn->held_()[0];   
return get(q2_11431, NM(115), SITE(6764));
}
// function 29989
Value w791(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12155 = c.fn->held_()[0]; const Value p_12160 = c.fn->held_()[1]; const Value wood4_12175 = c.fn->held_()[2]; const Value T4_12150 = c.fn->held_()[3]; const Value css12_12157 = c.fn->held_()[4]; const Value n3_12162 = c.fn->held_()[5]; const Value G16_12169 = c.fn->held_()[6]; const Value seed2_12152 = c.fn->held_()[7]; const Value land_12161 = c.fn->held_()[8]; const Value K_12148 = c.fn->held_()[9]; const Value I2_12172 = c.fn->held_()[10];   
Value V3_12289 = ({ const Value t12613[] = {get(G.IN_1049, NM(869), SITE(8059))}; call(box10_12155, undefined, t12613, uint32_t(1)); }); Value x_12290 = get(p_12160, NM(768), SITE(8060));
(void)({ const Value t12614 = V3_12289; ({ const Value t12615[] = {Value((num(x_12290) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f772(wood4_12175, undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12614, NM(214), SITE(8061), t12615, uint32_t(5)); }); });
(void)({ const Value t12616 = V3_12289; ({ const Value t12617[] = {Value((num(x_12290) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f772(get(T4_12150, NM(865), SITE(8062)), undefined, css12_12157, I2_12172, T4_12150, n3_12162), Value(false)}; invoke(t12616, NM(214), SITE(8063), t12617, uint32_t(6)); }); });
(void)({ const Value t12618 = V3_12289; ({ const Value t12619[] = {Value((num(x_12290) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f772(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12618, NM(214), SITE(8064), t12619, uint32_t(5)); }); });
Value t_12291 = add(x_12290, Value((num(get(p_12160, NM(77), SITE(8065))) * 0.22)));
(void)({ const Value t12620 = V3_12289; ({ const Value t12621[] = {Value((num(t_12291) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f772(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12620, NM(214), SITE(8066), t12621, uint32_t(5)); }); });
(void)({ const Value t12622 = V3_12289; ({ const Value t12623[] = {Value((num(t_12291) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f772(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12622, NM(214), SITE(8067), t12623, uint32_t(5)); }); });
(void)({ const Value t12624 = V3_12289; ({ const Value t12625[] = {Value((num(t_12291) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t12626[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_12162))))}; call(css12_12157, undefined, t12626, uint32_t(2)); }), Value(false)}; invoke(t12624, NM(214), SITE(8068), t12625, uint32_t(6)); }); });
{ double e_12292 = 0.0;
for (; (e_12292 < 3.0); (e_12292 = (e_12292 + 1.0))) {
(void)({ const Value t12628 = V3_12289; ({ const Value t12629[] = {Value(((num(x_12290) - ({ Value t12630 = get(p_12160, NM(77), SITE(8069)); (num(t12630) * (0.2 + (e_12292 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_12292) & i32(1.0))))), f772(element(G16_12169, Jmod(num(add(Value((e_12292 * 2.0)), seed2_12152)), 7.0)), undefined, css12_12157, I2_12172, T4_12150, n3_12162), Value(false)}; invoke(t12628, NM(214), SITE(8070), t12629, uint32_t(6)); }); });
} }
if (equal(land_12161, TX(70))) {
{
double u_12293 = (num(x_12290) - (num(get(p_12160, NM(77), SITE(8071))) * 0.5)); double w_12294 = (0.5 + (0.5 * num(({ const Value t12631[] = {Value((num(get(K_12148, NM(123), SITE(8072))) * 3.0))}; call(G.sin6_1043, undefined, t12631, uint32_t(1)); }))));
(void)({ const Value t12632 = V3_12289; ({ const Value t12633[] = {Value(u_12293), Value(1.16), Value(0.1), f772(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12632, NM(231), SITE(8073), t12633, uint32_t(4)); }); });
(void)({ const Value t12634 = V3_12289; ({ const Value t12635[] = {Value(u_12293), Value(1.3), Value(0.07), f772(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12634, NM(231), SITE(8074), t12635, uint32_t(4)); }); });
(void)({ const Value t12636 = V3_12289; ({ const Value t12637[] = {Value((u_12293 + 0.07)), Value((1.2 + (0.1 * w_12294))), Value(0.04), Value(0.12), f772(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162), Value(false)}; invoke(t12636, NM(214), SITE(8075), t12637, uint32_t(6)); }); });
}
}
return undefined;
}
// P14 30814
Value f837(Value X2_12558, double h4_12559, Value zz_12560, Value K_12538, Value i_12539) { 
return listed({({ const Value t13102 = K_12538; ({ const Value t13103[] = {add(get(i_12539, NM(77), SITE(8411)), X2_12558), zz_12560}; invoke(t13102, NM(296), SITE(8412), t13103, uint32_t(2)); }); }), ({ const Value t13104 = K_12538; ({ const Value t13105[] = {add(({ const Value t13106 = get(K_12538, NM(119), SITE(8413)); ({ const Value t13107[] = {add(get(i_12539, NM(77), SITE(8414)), X2_12558)}; invoke(t13106, NM(40), SITE(8415), t13107, uint32_t(1)); }); }), Value(h4_12559)), zz_12560}; invoke(t13104, NM(297), SITE(8416), t13105, uint32_t(2)); }); })});
}
// restCard 30999
Value f876(Value K_12702, Value i_12703, Value level2_12704) { Globals& G = *now_; 
const Value t13408 = K_12702; needObject(t13408); Value c2_12705 = get(t13408, NM(128), SITE(8601)); Value world_12706 = get(t13408, NM(119), SITE(8602)); Value css12_12707 = get(t13408, NM(233), SITE(8603)); Value mixc16_12708 = get(t13408, NM(234), SITE(8604)); Value L3_12709 = get(t13408, NM(171), SITE(8605)); Value line8_12710 = get(t13408, NM(48), SITE(8606)); Value ink_12711 = ({ const Value t13409[] = {({ const Value t13410[] = {line8_12710, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12708, undefined, t13410, uint32_t(3)); }), Value(0.9)}; call(css12_12707, undefined, t13409, uint32_t(2)); }); Value look7_12712 = ({ Obj* t13411 = object(3); copyInto(t13411, ({ const Value t13412[] = {world_12706, i_12703}; call(G.lookOf3_1089, undefined, t13412, uint32_t(2)); })); t13411->put(NM(243), get(K_12702, NM(332), SITE(8607))); t13411->put(NM(887), ({ const Value t13413[] = {get(L3_12709, NM(78), SITE(8608)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13414 = (0.2 + (0.16 * num(get(L3_12709, NM(325), SITE(8609))))); (t13414 + (0.64 * num(get(L3_12709, NM(263), SITE(8610))))); }))}; call(mixc16_12708, undefined, t13413, uint32_t(3)); })); Value{t13411}; }); Value n3_12713 = get(L3_12709, NM(203), SITE(8611));
(void)({ const Value t13415 = c2_12705; invoke(t13415, NM(31), SITE(8612), nullptr, uint32_t(0)); });
(void)({ const Value t13417 = ({ const Value t13416 = get(look7_12712, NM(444), SITE(8613)); truthy(t13416) ? t13416 : G.house_6049; }); ({ const Value t13418[] = {K_12702, ({ const Value t13419 = f807(K_12702, i_12703, ink_12711, level2_12704); ({ const Value t13420[] = {get(G.WC_1083, NM(108), SITE(8614))}; call(t13419, undefined, t13420, uint32_t(1)); }); }), look7_12712, ({ const Value t13421[] = {K_12702}; call(G.paintOf_1092, undefined, t13421, uint32_t(1)); }), Value(function(w877, "", 0, {css12_12707, n3_12713}, 2)), i_12703, G.WC_1083}; call(t13417, undefined, t13418, uint32_t(7)); }); });
(void)({ const Value t13422 = c2_12705; invoke(t13422, NM(38), SITE(8615), nullptr, uint32_t(0)); });
return undefined;
}
// n 32364
Value w1057(const Call& c) { (void)c;     Value S37_13184 = c[0]; 
return ({ const Value t15954 = S37_13184; ({ const Value t15955[] = {Value(3.0), Value(4.0)}; invoke(t15954, NM(917), SITE(10236), t15955, uint32_t(2)); }); });
}
// function 32710
Value w1114(const Call& c) { (void)c;     Value b_13305 = c[0]; 
return Value(({ const double t16812 = (-1.0); set(b_13305, NM(114), Value(t16812), SITE(10747)); t16812; }));
}
// function 33044
static Sleeper g1154(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13402 = c[0]; 
Value first3_13403 = ({ const Value t17520 = S37_13402; ({ const Value t17521[] = {Value(0.6)}; invoke(t17520, NM(221), SITE(11254), t17521, uint32_t(1)); }); }); Value D9_13404 = ({ const Value t17522[] = {S37_13402}; call(G.door_1109, undefined, t17522, uint32_t(1)); });
Value v_13405 = (truthy(first3_13403) ? (co_await Each{({ const Value t17523[] = {S37_13402, Value((num(D9_13404) - 5.0))}; call(G.police_6056, undefined, t17523, uint32_t(2)); })}) : null); Box* c2_13406 = box(null); Box* busy3_13407 = box(null);
if (truthy(v_13405)) {
{
(void)(c2_13406->v = ({ const Value t17524 = v_13405; ({ const Value t17525[] = {({ const Value t17526 = S37_13402; invoke(t17526, NM(951), SITE(11255), nullptr, uint32_t(0)); })}; invoke(t17524, NM(922), SITE(11256), t17525, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17527 = c2_13406->v; ({ const Value t17528[] = {TX(730), Value(2.0)}; invoke(t17527, NM(920), SITE(11257), t17528, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17529 = c2_13406->v; ({ const Value t17530[] = {TX(708), Value(1.6)}; invoke(t17529, NM(920), SITE(11258), t17530, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17531 = c2_13406->v; ({ const Value t17532[] = {D9_13404, get(G.Z_1125, NM(341), SITE(11259)), made(SHAPE(191), {Value(true)})}; invoke(t17531, NM(916), SITE(11260), t17532, uint32_t(3)); }); })});
(void)({ const Value t17533 = S37_13402; ({ const Value t17534[] = {TX(1136), Value((-18.0)), c2_13406->v}; invoke(t17533, NM(900), SITE(11261), t17534, uint32_t(3)); }); });
Value R4_13413 = get(get(S37_13402, NM(871), SITE(11262)), NM(419), SITE(11263));
if (truthy(R4_13413)) {
(void)(co_await Each{({ const Value t17535 = c2_13406->v; ({ const Value t17536[] = {get(get(R4_13413, NM(221), SITE(11264)), NM(79), SITE(11265)), Value(27.85), made(SHAPE(239), {Value(true), Value(true)})}; invoke(t17535, NM(916), SITE(11266), t17536, uint32_t(3)); }); })});
}
(void)({ const bool t17537 = true; set(c2_13406->v, NM(950), Value(t17537), SITE(11267)); t17537; });
(void)(co_await Each{({ const Value t17538 = S37_13402; ({ const Value t17539[] = {({ const Value t17540 = S37_13402; ({ const Value t17541[] = {Value(3.0), Value(6.0)}; invoke(t17540, NM(115), SITE(11268), t17541, uint32_t(2)); }); })}; invoke(t17538, NM(854), SITE(11269), t17539, uint32_t(1)); }); })});
}
}
Value n3_13408 = ({ const Value t17542 = S37_13402; ({ const Value t17543[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t17542, NM(917), SITE(11270), t17543, uint32_t(3)); }); }); Value l_13409 = ({ const Value t17544[] = {S37_13402, TX(1137), n3_13408, TX(12), Value(0.8)}; call(G.group2_1110, undefined, t17544, uint32_t(5)); });
(void)({ const Value t17545 = l_13409; ({ const Value t17546[] = {Value(function(w1155, "", 1, {}, 2))}; invoke(t17545, NM(21), SITE(11271), t17546, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17547 = S37_13402; ({ Arr* t17548 = array(1); spread(t17548, ({ const Value t17549 = l_13409; ({ const Value t17550[] = {Value(function(w1156, "", 2, {D9_13404}, 2))}; invoke(t17549, NM(16), SITE(11272), t17550, uint32_t(1)); }); })); const Value t17548r = invoke(t17547, NM(270), SITE(11273), t17548->a, uint32_t(t17548->n)); keep(t17548); t17548r; }); })});
(void)(co_await Each{({ const Value t17551 = S37_13402; ({ Arr* t17552 = array(1); spread(t17552, ({ const Value t17553 = l_13409; ({ const Value t17554[] = {Value(function(w1157, "", 2, {}, 2))}; invoke(t17553, NM(16), SITE(11274), t17554, uint32_t(1)); }); })); const Value t17552r = invoke(t17551, NM(270), SITE(11275), t17552->a, uint32_t(t17552->n)); keep(t17552); t17552r; }); })});
(void)({ const Value t17555 = l_13409; ({ const Value t17556[] = {Value(function(w1158, "", 1, {}, 2))}; invoke(t17555, NM(21), SITE(11276), t17556, uint32_t(1)); }); });
(void)({ const Value t17557 = TX(1138); set(element(l_13409, 0.0), NM(57), t17557, SITE(11277)); t17557; });
(void)(co_await Each{({ const Value t17558 = S37_13402; ({ Arr* t17559 = array(1); spread(t17559, ({ const Value t17560 = l_13409; ({ const Value t17561[] = {Value(function(w1159, "", 2, {S37_13402, D9_13404}, 2))}; invoke(t17560, NM(16), SITE(11278), t17561, uint32_t(1)); }); })); const Value t17559r = invoke(t17558, NM(270), SITE(11279), t17559->a, uint32_t(t17559->n)); keep(t17559); t17559r; }); })});
Value R3_13410 = get(get(S37_13402, NM(871), SITE(11280)), NM(419), SITE(11281)); Value T4_13411 = ({ const Value t17562 = S37_13402; ({ const Value t17563[] = {Value(6.0), Value(10.0)}; invoke(t17562, NM(115), SITE(11282), t17563, uint32_t(2)); }); });
if (truthy(R3_13410)) {
{
(void)({ const Value t17564 = R3_13410; ({ const Value t17565[] = {add(T4_13411, Value(1.0))}; invoke(t17564, NM(952), SITE(11283), t17565, uint32_t(1)); }); });
(void)({ const Value t17566 = l_13409; ({ const Value t17567[] = {Value(function(w1161, "", 2, {R3_13410}, 2))}; invoke(t17566, NM(21), SITE(11284), t17567, uint32_t(1)); }); });
}
} else {
(void)({ const Value t17568 = l_13409; ({ const Value t17569[] = {Value(function(w1162, "", 1, {}, 2))}; invoke(t17568, NM(21), SITE(11285), t17569, uint32_t(1)); }); });
}
(void)({ const Value t17570 = S37_13402; ({ const Value t17571[] = {TX(1139), Value((-12.0)), made(SHAPE(197), {D9_13404, get(G.Z_1125, NM(341), SITE(11286))}), Value(1.4)}; invoke(t17570, NM(900), SITE(11287), t17571, uint32_t(4)); }); });
(void)(busy3_13407->v = ({ const Value t17572 = S37_13402; ({ const Value t17573[] = {({ const Value t17574[] = {S37_13402, ({ const Value t17575 = S37_13402; ({ const Value t17576[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t17575, NM(917), SITE(11288), t17576, uint32_t(3)); }); })}; call(G.panic_6057, undefined, t17574, uint32_t(2)); })}; invoke(t17572, NM(317), SITE(11289), t17573, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17577 = S37_13402; ({ const Value t17578[] = {T4_13411}; invoke(t17577, NM(854), SITE(11290), t17578, uint32_t(1)); }); })});
if (truthy(R3_13410)) {
{
(void)({ const Value t17579 = l_13409; ({ const Value t17580[] = {Value(function(w1163, "", 1, {n3_13408, l_13409}, 2))}; invoke(t17579, NM(21), SITE(11291), t17580, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17581 = S37_13402; ({ Arr* t17582 = array(1); spread(t17582, ({ const Value t17583 = l_13409; ({ const Value t17584[] = {Value(function(w1164, "", 2, {S37_13402, D9_13404}, 2))}; invoke(t17583, NM(16), SITE(11292), t17584, uint32_t(1)); }); })); const Value t17582r = invoke(t17581, NM(270), SITE(11293), t17582->a, uint32_t(t17582->n)); keep(t17582); t17582r; }); })});
}
}
(void)({ const Value t17585 = l_13409; ({ const Value t17586[] = {Value(function(w1166, "", 2, {D9_13404, n3_13408}, 2))}; invoke(t17585, NM(21), SITE(11294), t17586, uint32_t(1)); }); });
if (!truthy(v_13405)) {
{
(void)(co_await Each{({ const Value t17587 = S37_13402; ({ Arr* t17588 = array(1); spread(t17588, ({ const Value t17589 = l_13409; ({ const Value t17590[] = {Value(function(w1167, "", 1, {}, 2))}; invoke(t17589, NM(16), SITE(11295), t17590, uint32_t(1)); }); })); const Value t17588r = invoke(t17587, NM(270), SITE(11296), t17588->a, uint32_t(t17588->n)); keep(t17588); t17588r; }); })});
Value b_13430 = ({ const Value t17591 = S37_13402; ({ const Value t17592[] = {TX(907), TX(687), get(G.Z_1125, NM(111), SITE(11297))}; invoke(t17591, NM(918), SITE(11298), t17592, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17593 = b_13430; ({ const Value t17594[] = {TX(926), Value(2.4)}; invoke(t17593, NM(920), SITE(11299), t17594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17595 = b_13430; ({ const Value t17596[] = {TX(735), Value(5.0), made(SHAPE(104), {TX(59)})}; invoke(t17595, NM(920), SITE(11300), t17596, uint32_t(3)); }); })});
(void)(v_13405 = (co_await Each{({ const Value t17597[] = {S37_13402, Value((num(D9_13404) - 5.0)), Value(true)}; call(G.police_6056, undefined, t17597, uint32_t(3)); })}));
if (!truthy(v_13405)) {
{
(void)(co_await Each{({ const Value t17598 = b_13430; invoke(t17598, NM(447), SITE(11301), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_13406->v = ({ const Value t17599 = v_13405; ({ const Value t17600[] = {({ const Value t17601 = S37_13402; invoke(t17601, NM(951), SITE(11302), nullptr, uint32_t(0)); })}; invoke(t17599, NM(922), SITE(11303), t17600, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17602 = c2_13406->v; ({ const Value t17603[] = {Value((num(D9_13404) - 0.9)), get(G.Z_1125, NM(111), SITE(11304)), made(SHAPE(191), {Value(true)})}; invoke(t17602, NM(916), SITE(11305), t17603, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17604 = S37_13402; ({ const Value t17605[] = {({ const Value t17606 = b_13430; ({ const Value t17607[] = {TX(470), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17606, NM(920), SITE(11306), t17607, uint32_t(3)); }); }), ({ const Value t17608 = c2_13406->v; ({ const Value t17609[] = {TX(920), Value(5.0), made(SHAPE(210), {TX(693), Value(1.0)})}; invoke(t17608, NM(920), SITE(11307), t17609, uint32_t(3)); }); })}; invoke(t17604, NM(270), SITE(11308), t17605, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17610 = b_13430; ({ const Value t17611[] = {TX(923), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17610, NM(920), SITE(11309), t17611, uint32_t(3)); }); })});
(void)({ const Value t17612 = S37_13402; ({ const Value t17613[] = {({ const Value t17614 = b_13430; invoke(t17614, NM(447), SITE(11310), nullptr, uint32_t(0)); })}; invoke(t17612, NM(317), SITE(11311), t17613, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17615 = v_13405; ({ const Value t17616[] = {c2_13406->v}; invoke(t17615, NM(929), SITE(11312), t17616, uint32_t(1)); }); })});
(void)({ const Value t17617 = v_13405; invoke(t17617, NM(930), SITE(11313), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17618 = S37_13402; ({ const Value t17619[] = {Value(1.0)}; invoke(t17618, NM(854), SITE(11314), t17619, uint32_t(1)); }); })});
(void)({ const Value t17620 = S37_13402; ({ const Value t17621[] = {TX(737), Value((-10.0)), v_13405}; invoke(t17620, NM(900), SITE(11315), t17621, uint32_t(3)); }); });
(void)({ const Value t17622 = v_13405; invoke(t17622, NM(953), SITE(11316), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_13412 = ({ const Value t17623 = S37_13402; ({ const Value t17624[] = {({ const Value t17625 = Value(function(w1168, "", 0, {S37_13402, Value(reinterpret_cast<uint64_t>(c2_13406), 0), D9_13404}, 0)); call(t17625, undefined, nullptr, uint32_t(0)); })}; invoke(t17623, NM(317), SITE(11317), t17624, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17626 = S37_13402; ({ Arr* t17627 = array(1); spread(t17627, ({ const Value t17628 = l_13409; ({ const Value t17629[] = {Value(function(w1169, "", 2, {D9_13404}, 2))}; invoke(t17628, NM(16), SITE(11318), t17629, uint32_t(1)); }); })); const Value t17627r = invoke(t17626, NM(270), SITE(11319), t17627->a, uint32_t(t17627->n)); keep(t17627); t17627r; }); })});
(void)(co_await Each{({ const Value t17630 = S37_13402; ({ const Value t17631[] = {Value(function(w1170, "", 0, {outside5_13412}, 2)), Value(14.0)}; invoke(t17630, NM(933), SITE(11320), t17631, uint32_t(2)); }); })});
(void)({ const Value t17632 = S37_13402; ({ const Value t17633[] = {TX(1053), Value((-8.0)), c2_13406->v}; invoke(t17632, NM(900), SITE(11321), t17633, uint32_t(3)); }); });
(void)({ Value t17636 = c2_13406->v; ({ const Value t17635 = ({ const Value t17634 = TX(1140); set(c2_13406->v, NM(458), t17634, SITE(11322)); t17634; }); set(t17636, NM(113), t17635, SITE(11323)); t17635; }); });
(void)({ const Value t17637 = TX(1138); set(c2_13406->v, NM(57), t17637, SITE(11324)); t17637; });
if (truthy(({ const Value t17638 = S37_13402; ({ const Value t17639[] = {Value(0.62)}; invoke(t17638, NM(221), SITE(11325), t17639, uint32_t(1)); }); }))) {
{
(void)({ const Value t17640 = l_13409; ({ const Value t17641[] = {Value(function(w1171, "", 1, {}, 2))}; invoke(t17640, NM(21), SITE(11326), t17641, uint32_t(1)); }); });
Value b_13434 = ({ const Value t17642 = S37_13402; ({ const Value t17643[] = {TX(321), add(get(element(l_13409, 0.0), NM(7), SITE(11327)), Value(0.5)), get(G.Z_1125, NM(111), SITE(11328)), made(SHAPE(189), {TX(1141)})}; invoke(t17642, NM(925), SITE(11329), t17643, uint32_t(4)); }); });
(void)({ const Value t17644 = S37_13402; ({ const Value t17645[] = {TX(984), Value((-18.0)), b_13434}; invoke(t17644, NM(900), SITE(11330), t17645, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17646 = S37_13402; ({ const Value t17647[] = {Value(2.4)}; invoke(t17646, NM(854), SITE(11331), t17647, uint32_t(1)); }); })});
(void)({ const double t17648 = 0.0; set(c2_13406->v, NM(458), Value(t17648), SITE(11332)); t17648; });
(void)({ Value t17650 = c2_13406->v; ({ const Value t17649 = ({ 0.0; undefined; }); set(t17650, NM(57), t17649, SITE(11333)); t17649; }); });
for (Walk t17651(l_13409); t17651.next();) { Value r_13436 = t17651.now();
(void)(co_await Each{({ const Value t17652[] = {S37_13402, c2_13406->v, r_13436}; call(G.cuff_6058, undefined, t17652, uint32_t(3)); })});
}
(void)({ const bool t17653 = true; set(b_13434, NM(926), Value(t17653), SITE(11334)); t17653; });
(void)(co_await Each{({ const Value t17654[] = {S37_13402, c2_13406->v, l_13409, v_13405}; call(G.takeAway_6059, undefined, t17654, uint32_t(4)); })});
if (truthy(({ const Value t17655 = S37_13402; ({ const Value t17656[] = {Value(0.5)}; invoke(t17655, NM(221), SITE(11335), t17656, uint32_t(1)); }); }))) {
{
Value h4_13437 = ({ const Value t17657 = S37_13402; ({ const Value t17658[] = {TX(907), TX(687), get(G.Z_1125, NM(111), SITE(11336))}; invoke(t17657, NM(918), SITE(11337), t17658, uint32_t(3)); }); });
(void)({ const Value t17659 = S37_13402; ({ const Value t17660[] = {TX(965), Value((-16.0)), h4_13437}; invoke(t17659, NM(900), SITE(11338), t17660, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17661 = h4_13437; ({ const Value t17662[] = {TX(974), Value(3.0)}; invoke(t17661, NM(920), SITE(11339), t17662, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17663 = h4_13437; ({ const Value t17664[] = {TX(682), Value(2.0)}; invoke(t17663, NM(920), SITE(11340), t17664, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17665 = h4_13437; invoke(t17665, NM(447), SITE(11341), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t17666 = S37_13402; ({ const Value t17667[] = {Value(0.6)}; invoke(t17666, NM(854), SITE(11342), t17667, uint32_t(1)); }); })});
(void)({ const double t17668 = 0.0; set(c2_13406->v, NM(458), Value(t17668), SITE(11343)); t17668; });
(void)({ Value t17670 = c2_13406->v; ({ const Value t17669 = ({ 0.0; undefined; }); set(t17670, NM(57), t17669, SITE(11344)); t17669; }); });
(void)({ const Value t17671 = S37_13402; ({ const Value t17672[] = {({ const Value t17673 = S37_13402; ({ Arr* t17674 = array(1); spread(t17674, ({ const Value t17675 = l_13409; ({ const Value t17676[] = {Value(function(w1172, "", 1, {}, 2))}; invoke(t17675, NM(16), SITE(11345), t17676, uint32_t(1)); }); })); const Value t17674r = invoke(t17673, NM(270), SITE(11346), t17674->a, uint32_t(t17674->n)); keep(t17674); t17674r; }); })}; invoke(t17671, NM(317), SITE(11347), t17672, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17677 = c2_13406->v; ({ const Value t17678[] = {Value((num(D9_13404) - 5.0)), get(G.Z_1125, NM(111), SITE(11348)), made(SHAPE(191), {Value(true)})}; invoke(t17677, NM(916), SITE(11349), t17678, uint32_t(3)); }); })});
(void)({ const Value t17679 = S37_13402; ({ const Value t17680[] = {TX(967), Value((-14.0)), c2_13406->v}; invoke(t17679, NM(900), SITE(11350), t17680, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17681 = c2_13406->v; ({ const Value t17682[] = {TX(1005), Value(2.0)}; invoke(t17681, NM(920), SITE(11351), t17682, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17683 = c2_13406->v; ({ const Value t17684[] = {TX(686), Value(3.0)}; invoke(t17683, NM(920), SITE(11352), t17684, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17685 = c2_13406->v; ({ const Value t17686[] = {TX(762), Value(2.0)}; invoke(t17685, NM(920), SITE(11353), t17686, uint32_t(2)); }); })});
(void)({ const Value t17687 = S37_13402; ({ const Value t17688[] = {TX(1067), Value((-14.0)), c2_13406->v}; invoke(t17687, NM(900), SITE(11354), t17688, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17689 = c2_13406->v; ({ const Value t17690[] = {TX(735), Value(4.0), made(SHAPE(104), {TX(59)})}; invoke(t17689, NM(920), SITE(11355), t17690, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17691 = v_13405; ({ const Value t17692[] = {c2_13406->v}; invoke(t17691, NM(929), SITE(11356), t17692, uint32_t(1)); }); })});
(void)({ const Value t17693 = v_13405; invoke(t17693, NM(930), SITE(11357), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17694 = S37_13402; ({ const Value t17695[] = {Value(0.8)}; invoke(t17694, NM(854), SITE(11358), t17695, uint32_t(1)); }); })});
(void)({ const Value t17696[] = {S37_13402, TX(1062), v_13405, made(SHAPE(215), {Value(1.5)})}; call(G.ride2_1111, undefined, t17696, uint32_t(4)); });
(void)({ const Value t17697 = S37_13402; ({ const Value t17698[] = {TX(737), Value((-10.0)), v_13405}; invoke(t17697, NM(900), SITE(11359), t17698, uint32_t(3)); }); });
(void)({ const Value t17699 = v_13405; invoke(t17699, NM(953), SITE(11360), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t17700 = S37_13402; ({ const Value t17701[] = {Value(function(w1173, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_13407), 0)}, 2)), Value(40.0)}; invoke(t17700, NM(933), SITE(11361), t17701, uint32_t(2)); }); })});
co_return undefined;
}
Value w1154(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1154(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34104
Value w1267(const Call& c) { (void)c;   const Value S37_13665 = c.fn->held_()[0];  Value __13667 = c[0]; Value i_13668 = c[1]; 
return ({ const Value t19604 = S37_13665; ({ const Value t19605[] = {({ const Value t19606 = S37_13665; ({ const Value t19607[] = {TX(672), TX(886), TX(39), TX(718)}; invoke(t19606, NM(917), SITE(12663), t19607, uint32_t(4)); }); }), TX(12)}; invoke(t19604, NM(918), SITE(12664), t19605, uint32_t(2)); }); });
}
// function 34260
static Sleeper g1292(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_13729 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_13727 = c.fn->held_()[1]; const Value b_13728 = c.fn->held_()[2];  
while (truthy(on13_13729->v)) {
{
(void)({ const Value t20007 = l_13727; ({ const Value t20008[] = {Value(function(w1293, "", 2, {b_13728}, 2))}; invoke(t20007, NM(21), SITE(12914), t20008, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36623
Value w1433(const Call& c) { (void)c;   const Value S37_14189 = c.fn->held_()[0];  Value a2_14193 = c[0]; Value i_14194 = c[1]; 
return ({ const Value t22914 = a2_14193; ({ const Value t22915[] = {add(Value((num(get(S37_14189, NM(7), SITE(14812))) - 2.2)), i_14194), get(S37_14189, NM(108), SITE(14813))}; invoke(t22914, NM(916), SITE(14814), t22915, uint32_t(2)); }); });
}
// function 36685
Value w1449(const Call& c) { (void)c;   const Value S37_14223 = c.fn->held_()[0];  Value a2_14230 = c[0]; 
return ({ const Value t23061 = a2_14230; ({ const Value t23062[] = {({ const Value t23063 = S37_14223; ({ const Value t23064[] = {TX(1115), TX(789), TX(1331)}; invoke(t23063, NM(917), SITE(14906), t23064, uint32_t(3)); }); }), Value(7.0)}; invoke(t23061, NM(920), SITE(14907), t23062, uint32_t(2)); }); });
}
// function 38050
Value w1488(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_14417 = c.fn->held_()[0];  Value x2_14424 = c[0]; 
return ({ const Value t23554[] = {Value((1.5 - (num(({ const Value t23555[] = {Value((num(get(a2_14417, NM(7), SITE(15295))) - num(x2_14424)))}; call(G.abs7_1162, undefined, t23555, uint32_t(1)); })) / 6.0)))}; call(G.clamp6_1166, undefined, t23554, uint32_t(1)); });
}
// function 40093
Value w1524(const Call& c) { (void)c;   const Value x_14659 = c.fn->held_()[0];  Value p_14663 = c[0]; 
return Value(less(element(p_14663, 0.0), x_14659, 0));
}
// lowFog 48394
Value f1740(Value K_16816, Value was_16817, Value z_16818) { Globals& G = *now_; 
Value H6_16819 = ({ const Value t28936 = G.heavens2_1437; ({ const Value t28937[] = {get(K_16816, NM(119), SITE(18900))}; invoke(t28936, NM(176), SITE(18901), t28937, uint32_t(1)); }); }); Value R3_16820 = ({ Value t28939; t28939 = ({ const Value t28940 = H6_16819; if (t28940.none()) goto L28938; get(t28940, NM(90), SITE(18902)); }); L28938: t28939; });
if (!truthy(R3_16820)) {
return undefined;
}
if (less(get(R3_16820, NM(306), SITE(18903)), Value(0.02), 1)) {
(void)f1742(K_16816, H6_16819, get(R3_16820, NM(306), SITE(18904)), was_16817, z_16818);
}
Value a2_16821 = get(R3_16820, NM(1145), SITE(18905));
if (((less(a2_16821, Value(0.03), 0) || less(z_16818, Value(140.0), 0)) || less(was_16817, Value(8000.0), 1))) {
return undefined;
}
const Value t28941 = K_16816; needObject(t28941); Value c2_16822 = get(t28941, NM(128), SITE(18906)); Value box10_16823 = get(t28941, NM(82), SITE(18907)); Value right_16824 = get(t28941, NM(300), SITE(18908)); Value L3_16825 = get(t28941, NM(171), SITE(18909)); Value s2_16826 = get(t28941, NM(77), SITE(18910)); Value PX_16827 = get(t28941, NM(296), SITE(18911)); Value PY_16828 = get(t28941, NM(297), SITE(18912)); Value f3_16829 = get(t28941, NM(181), SITE(18913)); Value dz_16830 = get(t28941, NM(285), SITE(18914)); Value world_16831 = get(t28941, NM(119), SITE(18915)); Value land_16832 = get(t28941, NM(78), SITE(18916)); Value time_16833 = get(t28941, NM(123), SITE(18917)); Value here3_16834 = get(t28941, NM(120), SITE(18918)); double zz_16835 = std::sqrt((num(was_16817) * num(z_16818))); double m3_16836 = (num(f3_16829) / num(add(Value(zz_16835), dz_16830))); double G16_16837 = (190.0 + (zz_16835 * 0.55)); Value b_16838 = ({ const Value t28942[] = {s2_16826, Value(zz_16835)}; call(PX_16827, undefined, t28942, uint32_t(2)); }); double lo_16839 = (std::floor((num(add(s2_16826, Value(((num(get(box10_16823, NM(7), SITE(18919))) - num(b_16838)) / m3_16836)))) / G16_16837)) - 1.0); double hi_16840 = (std::ceil((num(add(s2_16826, Value(((num(right_16824) - num(b_16838)) / m3_16836)))) / G16_16837)) + 1.0);
{ Box* i_16841 = box(Value(lo_16839));
for (bool t28943 = false;; t28943 = true) { if (t28943) { i_16841 = box(i_16841->v); (i_16841->v = Value((num(i_16841->v) + 1.0)));
 } if (!less(i_16841->v, Value(hi_16840), 2)) break;
{
Value come_16843 = ({ const Value t28944[] = {Value((({ double t28945 = (num(a2_16821) * 1.15); (t28945 - num(f1741(0.0, H6_16819, i_16841, z_16818))); }) / 0.25))}; call(G.clamp4_220, undefined, t28944, uint32_t(1)); });
if (less(come_16843, Value(0.0), 2)) {
continue;
}
Value id_16844 = glue({z_16818, TX(115), i_16841->v});
Value q2_16845 = ({ const Value t28946 = get(H6_16819, NM(1205), SITE(18920)); ({ const Value t28947[] = {id_16844}; invoke(t28946, NM(176), SITE(18921), t28947, uint32_t(1)); }); });
if (({ Value t28948 = q2_16845; equal(t28948, ({ 0.0; undefined; })); })) {
{
double X_16853 = (num(({ Value t28949 = i_16841->v; add(t28949, f1741(1.0, H6_16819, i_16841, z_16818)); })) * G16_16837); double d_16854 = (50.0 + (zz_16835 * 0.16)); Value y2_16855 = ({ const Value t28950 = land_16832; ({ const Value t28951[] = {Value(X_16853), Value(zz_16835)}; invoke(t28950, NM(53), SITE(18922), t28951, uint32_t(2)); }); }); double dip2_16856 = ((num(({ Value t28956 = ({ const Value t28952 = land_16832; ({ const Value t28953[] = {Value((X_16853 - d_16854)), Value(zz_16835)}; invoke(t28952, NM(53), SITE(18923), t28953, uint32_t(2)); }); }); add(t28956, ({ const Value t28954 = land_16832; ({ const Value t28955[] = {Value((X_16853 + d_16854)), Value(zz_16835)}; invoke(t28954, NM(53), SITE(18924), t28955, uint32_t(2)); }); })); })) / 2.0) - num(y2_16855));
(void)(q2_16845 = (less(y2_16855, Value(1.5), 0) ? listed({Value(X_16853), Value(Jmax(0.0, num(y2_16855))), Value(1.0)}) : ((dip2_16856 > (0.004 * zz_16835)) ? listed({Value(X_16853), y2_16855, ({ const Value t28957[] = {Value(dip2_16856), Value((0.004 * zz_16835)), Value((0.02 * zz_16835))}; call(G.ease_223, undefined, t28957, uint32_t(3)); })}) : (((std::fabs(dip2_16856) < (0.0025 * zz_16835)) && less(f1741(5.0, H6_16819, i_16841, z_16818), Value(0.4), 0)) ? listed({Value(X_16853), y2_16855, Value(0.8)}) : null))));
if (less(get(get(H6_16819, NM(1205), SITE(18925)), NM(177), SITE(18926)), Value(700.0), 1)) {
(void)({ const Value t28958 = get(H6_16819, NM(1205), SITE(18927)); invoke(t28958, NM(178), SITE(18928), nullptr, uint32_t(0)); });
}
(void)({ const Value t28959 = get(H6_16819, NM(1205), SITE(18929)); ({ const Value t28960[] = {id_16844, q2_16845}; invoke(t28959, NM(179), SITE(18930), t28960, uint32_t(2)); }); });
}
}
if (!truthy(q2_16845)) {
continue;
}
double W8_16846 = (((150.0 + (zz_16835 * 0.42)) * num(({ const Value t28961[] = {Value(0.7), Value(1.3), f1741(2.0, H6_16819, i_16841, z_16818)}; call(G.mix3_221, undefined, t28961, uint32_t(3)); }))) * m3_16836); double T4_16847 = (W8_16846 * num(({ const Value t28962[] = {Value(0.11), Value(0.17), f1741(3.0, H6_16819, i_16841, z_16818)}; call(G.mix3_221, undefined, t28962, uint32_t(3)); }))); Value x_16848 = ({ const Value t28963[] = {({ Value t28965 = element(q2_16845, 0.0); add(t28965, Value((std::sin(num(({ double t28964 = (num(time_16833) * 0.02); add(Value(t28964), i_16841->v); }))) * 12.0))); }), Value(zz_16835)}; call(PX_16827, undefined, t28963, uint32_t(2)); }); Value y_16849 = add(({ const Value t28966[] = {element(q2_16845, 1.0), Value(zz_16835)}; call(PY_16828, undefined, t28966, uint32_t(2)); }), Value((T4_16847 * 0.22)));
if ((({ Value t28967 = add(x_16848, Value((W8_16846 / 2.0))); less(t28967, get(box10_16823, NM(7), SITE(18931)), 0); }) || less(Value((num(x_16848) - (W8_16846 / 2.0))), right_16824, 1))) {
continue;
}
double e_16850 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_16841->v) * 7.0)), z_16818))), 6.0)); Value k_16851 = ({ const Value t28968 = H6_16819; ({ const Value t28969[] = {Value((-e_16850)), TX(1593), Value(256.0), Value(48.0), Value(((e_16850 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(324), {L3_16825, K_16816, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t28968, NM(176), SITE(18932), t28969, uint32_t(9)); }); });
if (!truthy(k_16851)) {
continue;
}
(void)({ const double t28976 = ({ double t28975 = ({ double t28972 = ({ double t28970 = (0.82 * num(come_16843)); (t28970 * num(element(q2_16845, 2.0))); }); (t28972 * num(({ const Value t28971[] = {Value((num(time_16833) - num(get(k_16851, NM(1202), SITE(18933))))), Value(0.0), Value(1.4)}; call(G.ease_223, undefined, t28971, uint32_t(3)); }))); }); (t28975 * (1.0 - num(({ const Value t28973[] = {({ const Value t28974 = get(here3_16834, NM(1145), SITE(18934)); truthy(t28974) ? t28974 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t28973, uint32_t(3)); })))); }); set(c2_16822, NM(45), Value(t28976), SITE(18935)); t28976; });
(void)({ const Value t28977 = c2_16822; ({ const Value t28978[] = {get(k_16851, NM(672), SITE(18936)), Value((num(x_16848) - (W8_16846 / 2.0))), Value((num(y_16849) - T4_16847)), Value(W8_16846), Value(T4_16847)}; invoke(t28977, NM(46), SITE(18937), t28978, uint32_t(5)); }); });
}
} }
(void)({ const double t28979 = 1.0; set(c2_16822, NM(45), Value(t28979), SITE(18938)); t28979; });
return undefined;
}
// top2 48434
double f1744(Value X_16896, double G16_16879, double zz_16877, Value H6_16858, Value z_16861, Value eye4_16880, Value land_16874) { Globals& G = *now_; 
double u_16897 = (num(X_16896) / G16_16879); double i_16898 = std::floor(u_16897); double t_16899 = (u_16897 - i_16898); double k2_16900 = ((t_16899 * t_16899) * (3.0 - (2.0 * t_16899)));
return ({ Value t29040 = ({ Value t29037 = add(add(({ const Value t29035[] = {f1743(i_16898, z_16861, H6_16858, land_16874, G16_16879, zz_16877), f1743((i_16898 + 1.0), z_16861, H6_16858, land_16874, G16_16879, zz_16877), Value(k2_16900)}; call(G.mix3_221, undefined, t29035, uint32_t(3)); }), Value(34.0)), Value((zz_16877 * 0.008))); add(t29037, Value(((6.0 + (zz_16877 * 0.0012)) * num(({ const Value t29036[] = {get(H6_16858, NM(106), SITE(18983)), Value(3450.0), Value((num(X_16896) / 900.0)), z_16861}; call(G.noise_225, undefined, t29036, uint32_t(4)); }))))); }); Jmin(num(t29040), ({ double t29039 = ((num(eye4_16880) - 5.0) - (zz_16877 * 0.0035)); (t29039 + (400.0 * num(({ const Value t29038[] = {Value(zz_16877), Value(1100.0), Value(2600.0)}; call(G.ease_223, undefined, t29038, uint32_t(3)); })))); })); });
}
// liveAt 49085
Value f1748(Value place9_16913, Value done2_16914, Value get_16915, Value now4_16916) { Globals& G = *now_; if (missing(now4_16916)) now4_16916 = ({ const Value t29051 = global(NM(511), SITE(18995)); invoke(t29051, NM(937), SITE(18996), nullptr, uint32_t(0)); }); 
Value q2_16917 = ({ const Value t29052 = G.asked2_1463; ({ const Value t29053[] = {get(place9_16913, NM(64), SITE(18997))}; invoke(t29052, NM(176), SITE(18998), t29053, uint32_t(1)); }); });
if ((!truthy(q2_16917) || ({ double t29054 = (num(now4_16916) - num(get(q2_16917, NM(53), SITE(18999)))); (t29054 >= G.EVERY4_1452); }))) {
(void)({ const Value t29055 = G.asked2_1463; ({ const Value t29056[] = {get(place9_16913, NM(64), SITE(19000)), (q2_16917 = made(SHAPE(326), {now4_16916, ({ const Value t29057[] = {place9_16913, get_16915}; call(G.fetchLive_6140, undefined, t29057, uint32_t(2)); })}))}; invoke(t29055, NM(179), SITE(19001), t29056, uint32_t(2)); }); });
}
(void)({ const Value t29058 = get(q2_16917, NM(1216), SITE(19002)); ({ const Value t29059[] = {done2_16914}; invoke(t29058, NM(1217), SITE(19003), t29059, uint32_t(1)); }); });
return undefined;
}
// function 51956
Value w1779(const Call& c) { (void)c;   const double lo_17069 = num(c.fn->held_()[0]); const double hi_17070 = num(c.fn->held_()[1]);  Value p2_17073 = c[0]; 
return ({ const Value t29469 = p2_17073; ({ const Value t29470[] = {Value((-0.13)), Value(lo_17069), Value(0.26), Value((hi_17070 - lo_17069)), TX(1682), Value(0.0), Value(0.02)}; invoke(t29469, NM(126), SITE(19221), t29470, uint32_t(7)); }); });
}
// function 52684
Value w1834(const Call& c) { (void)c;   const Value o_17355 = c.fn->held_()[0]; const Value c2_17356 = c.fn->held_()[1];  Value p_17493 = c[0]; Value x_17494 = c[1]; Value y_17495 = c[2]; Value k_17496 = c[3]; 
if (equal(get(p_17493, NM(135), SITE(19599)), TX(1742))) {
(void)f1832(p_17493, x_17494, y_17495, k_17496, true, o_17355, c2_17356);
}
return undefined;
}
// flush2 57776
Value f2122(Box* l_20006, Box* c2_18566, Box* PX_18602, Box* PY_18603, Value world_18568, Value low9_20005, Value up6_20004, double m3_20000, Value z_19998, Box* L3_18623, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
if (less(lengthOf(l_20006->v, SITE(23500)), Value(2.0), 1)) {
{
(void)({ const Value t36670 = c2_18566->v; invoke(t36670, NM(159), SITE(23501), nullptr, uint32_t(0)); });
for (Walk t36671(l_20006->v); t36671.next();) { const Value t36672 = listOf(t36671.now()); Value X_20016 = element(t36672, 0.0); Value h5_20017 = element(t36672, 1.0);
(void)({ const Value t36673 = c2_18566->v; ({ const Value t36674[] = {f2216(X_20016, f2116(X_20016, world_18568), carX_18597, s2_18589, f3_18587, dz_18579), Value(({ Value t36677 = add(({ const Value t36675 = world_18568; ({ const Value t36676[] = {X_20016}; invoke(t36675, NM(40), SITE(23502), t36676, uint32_t(1)); }); }), h5_20017); f2217(t36677, f2116(X_20016, world_18568), yh_18599, H0_18596, f3_18587, dz_18579); }))}; invoke(t36673, NM(165), SITE(23503), t36674, uint32_t(2)); }); });
}
{ double i_20018 = (num(lengthOf(l_20006->v, SITE(23504))) - 1.0);
for (; (i_20018 >= 0.0); (i_20018 = (i_20018 - 1.0))) {
(void)({ const Value t36679 = c2_18566->v; ({ const Value t36680[] = {({ Value t36683 = element(({ Value t36681 = l_20006->v; element(t36681, i_20018); }), 0.0); f2216(t36683, f2116(element(({ Value t36682 = l_20006->v; element(t36682, i_20018); }), 0.0), world_18568), carX_18597, s2_18589, f3_18587, dz_18579); }), Value(({ Value t36688 = ({ const Value t36684 = world_18568; ({ const Value t36685[] = {element(({ Value t36686 = l_20006->v; element(t36686, i_20018); }), 0.0)}; invoke(t36684, NM(40), SITE(23505), t36685, uint32_t(1)); }); }); f2217(t36688, f2116(element(({ Value t36687 = l_20006->v; element(t36687, i_20018); }), 0.0), world_18568), yh_18599, H0_18596, f3_18587, dz_18579); }))}; invoke(t36679, NM(165), SITE(23506), t36680, uint32_t(2)); }); });
} }
(void)({ const Value t36689 = c2_18566->v; invoke(t36689, NM(164), SITE(23507), nullptr, uint32_t(0)); });
(void)({ Value t36692 = c2_18566->v; ({ const Value t36691 = ({ const Value t36690[] = {low9_20005}; call(G.css2_1625, undefined, t36690, uint32_t(1)); }); set(t36692, NM(25), t36691, SITE(23508)); t36691; }); });
(void)({ const Value t36693 = c2_18566->v; invoke(t36693, NM(161), SITE(23509), nullptr, uint32_t(0)); });
(void)({ const Value t36694 = c2_18566->v; invoke(t36694, NM(159), SITE(23510), nullptr, uint32_t(0)); });
for (Walk t36695(l_20006->v); t36695.next();) { const Value t36696 = listOf(t36695.now()); Value X_20019 = element(t36696, 0.0); Value h5_20020 = element(t36696, 1.0);
(void)({ const Value t36697 = c2_18566->v; ({ const Value t36698[] = {f2216(X_20019, f2116(X_20019, world_18568), carX_18597, s2_18589, f3_18587, dz_18579), Value(({ Value t36701 = add(({ const Value t36699 = world_18568; ({ const Value t36700[] = {X_20019}; invoke(t36699, NM(40), SITE(23511), t36700, uint32_t(1)); }); }), h5_20020); f2217(t36701, f2116(X_20019, world_18568), yh_18599, H0_18596, f3_18587, dz_18579); }))}; invoke(t36697, NM(165), SITE(23512), t36698, uint32_t(2)); }); });
}
(void)({ Value t36704 = c2_18566->v; ({ const Value t36703 = ({ const Value t36702[] = {up6_20004}; call(G.css2_1625, undefined, t36702, uint32_t(1)); }); set(t36704, NM(158), t36703, SITE(23513)); t36703; }); });
(void)({ const double t36705 = Jmax(1.6, (0.16 * m3_20000)); set(c2_18566->v, NM(162), Value(t36705), SITE(23514)); t36705; });
(void)({ const Value t36706 = c2_18566->v; invoke(t36706, NM(163), SITE(23515), nullptr, uint32_t(0)); });
if (truthy(({ const Value t36707 = l_20006->v; ({ const Value t36708[] = {Value(function(w2123, "", 1, {}, 2))}; invoke(t36707, NM(55), SITE(23516), t36708, uint32_t(1)); }); }))) {
{
(void)({ const Value t36709 = c2_18566->v; invoke(t36709, NM(159), SITE(23517), nullptr, uint32_t(0)); });
for (Walk t36710(listed({Value(0.3), Value(0.55), Value(0.8)})); t36710.next();) { Value e_20022 = t36710.now();
{
bool pen7_20023 = false;
for (Walk t36711(l_20006->v); t36711.next();) { const Value t36712 = listOf(t36711.now()); Value X_20024 = element(t36712, 0.0); Value h5_20025 = element(t36712, 1.0);
{
if (less(h5_20025, Value(0.9), 0)) {
{
(void)(pen7_20023 = false);
continue;
}
}
Value x_20026 = f2216(X_20024, z_19998, carX_18597, s2_18589, f3_18587, dz_18579); double y_20027 = f2217(({ Value t36718 = ({ Value t36715 = ({ const Value t36713 = world_18568; ({ const Value t36714[] = {X_20024}; invoke(t36713, NM(40), SITE(23518), t36714, uint32_t(1)); }); }); add(t36715, Value((num(h5_20025) * num(e_20022)))); }); add(t36718, Value((0.05 * num(({ const Value t36716[] = {get(world_18568, NM(106), SITE(23519)), Value(834.0), Value(({ double t36717 = (num(X_20024) / 9.0); (t36717 + (num(e_20022) * 9.0)); }))}; call(G.noise_225, undefined, t36716, uint32_t(3)); }))))); }), z_19998, yh_18599, H0_18596, f3_18587, dz_18579);
if (pen7_20023) { (void)({ const Value t36719 = c2_18566->v; ({ const Value t36720[] = {x_20026, Value(y_20027)}; invoke(t36719, NM(165), SITE(23520), t36720, uint32_t(2)); }); });
 } else { (void)({ const Value t36721 = c2_18566->v; ({ const Value t36722[] = {x_20026, Value(y_20027)}; invoke(t36721, NM(166), SITE(23521), t36722, uint32_t(2)); }); });
 }
(void)(pen7_20023 = true);
}
}
}
}
(void)({ Value t36726 = c2_18566->v; ({ const Value t36725 = ({ const Value t36723[] = {({ const Value t36724[] = {low9_20005, get(L3_18623->v, NM(78), SITE(23522)), Value(0.35)}; call(G.mixc2_1626, undefined, t36724, uint32_t(3)); }), Value(0.5)}; call(G.css2_1625, undefined, t36723, uint32_t(2)); }); set(t36726, NM(158), t36725, SITE(23523)); t36725; }); });
(void)({ const double t36727 = 0.7; set(c2_18566->v, NM(162), Value(t36727), SITE(23524)); t36727; });
(void)({ const Value t36728 = c2_18566->v; invoke(t36728, NM(163), SITE(23525), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_20006->v = Value(array()));
return undefined;
}
// beamOf 55006
Value f2227(Value o_20727, Box* L3_18623, Value world_18568, Box* need3_18631) { Globals& G = *now_; 
return (f2226(o_20727) ? Value(0.0) : ({ const Value t38528[] = {L3_18623->v, ({ const Value t38529[] = {get(world_18568, NM(106), SITE(24572)), Value(991.0), Value(double(i32(num(get(o_20727, NM(49), SITE(24573)))) | i32(0.0)))}; call(G.hash_224, undefined, t38529, uint32_t(3)); }), need3_18631->v}; call(G.driver2_1665, undefined, t38528, uint32_t(3)); }));
}
// now4 55008
Value f2228(Value q2_20728, Box* doy_18612) { 
return (equal(Value(kindOf(q2_20728)), TX(111)) ? ({ const Value t38530[] = {doy_18612->v}; call(q2_20728, undefined, t38530, uint32_t(1)); }) : q2_20728);
}
Value w2228(const Call& c) { (void)c; Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2228(c[0], doy_18612)); }
// keep 55034
Value w2242(const Call& c) { (void)c;   Box* K_20752 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_20755 = c[0]; Value x_20756 = c[1]; Value y_20757 = c[2]; Value m3_20758 = c[3]; Value b_20759 = c[4]; Value f4_20760 = c[5]; Value mk_20761 = c[6]; 
return ({ const Value t38562[] = {K_20752->v, ({ Value t38564; t38564 = ({ const Value t38565 = mk_20761; if (t38565.none()) goto L38563; ({ const Value t38566[] = {K_20752->v}; call(t38565, undefined, t38566, uint32_t(1)); }); }); L38563: t38564; })}; call(f4_20760, undefined, t38562, uint32_t(2)); });
}
// function 55063
Value w2252(const Call& c) { (void)c;   const Value mk_20776 = c.fn->held_()[0]; const Value st4_18569 = c.fn->held_()[1]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18567 = c.fn->held_()[10]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18568 = c.fn->held_()[12]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_20780 = c[0]; 
Value K_20781 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); Value P15_20782 = ({ Value t38598; t38598 = ({ const Value t38599 = mk_20776; if (t38599.none()) goto L38597; ({ const Value t38600[] = {K_20781}; call(t38599, undefined, t38600, uint32_t(1)); }); }); L38597: t38598; });
for (Walk t38601(l_20780); t38601.next();) { Value f4_20783 = t38601.now();
(void)({ const Value t38602[] = {K_20781, P15_20782}; call(f4_20783, undefined, t38602, uint32_t(2)); });
}
return undefined;
}
// little 55587
Value w2283(const Call& c) { (void)c;   Box* rests_18570 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18568 = c.fn->held_()[5]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT8_18626 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_18650 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_18569 = c.fn->held_()[29]; Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box10_18567 = c.fn->held_()[39]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_18624 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_18670 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__18582 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_18654 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_18573 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_18631 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_18610 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_18571 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value q2_20925 = c[0]; 
return f2087(q2_20925, rests_18570, f3_18587, dz_18579, PX_18602, PY_18603, world_18568, land_18584, line8_18661, airy2_18663, tone3_18665, L3_18623, c2_18566, SOFT8_18626, herd_18774, time_18581, here3_18594, dust2_18775, veh_18816, turn5_18583, white2_18617, blinkOn_18776, folk3_18770, looks_18769, RG_18580, v_18576, s2_18589, frost_18655, LEAFS2_18650, stroll2_18771, st4_18569, carX_18597, yh_18599, H0_18596, keep4_18676, big3_18669, sunX_18608, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, pale2_18660, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, lives_18766, animal_18772, headlamp_18818, near13_18708, clearOf_18715, kit__18672, WX_18624, note2_18670, gone__18582, snowy7_18654, mo_18573, need3_18631, facing_18610, w_18571);
}
// function 59079
Value w2340(const Call& c) { (void)c;   const Value c2_21219 = c.fn->held_()[0]; const Value x_21223 = c.fn->held_()[1]; const double a2_21228 = num(c.fn->held_()[2]); const Value b_21229 = c.fn->held_()[3]; const Value w_21225 = c.fn->held_()[4]; const double base10_21244 = num(c.fn->held_()[5]); Box* lo_21239 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_21243 = num(c.fn->held_()[7]); const Value h4_21226 = c.fn->held_()[8]; const Value air_21241 = c.fn->held_()[9];  Value q2_21280 = c[0]; Value i_21281 = c[1]; 
return ({ const Value t39319 = c2_21219; const Value t39320 = element(t39319, (truthy(i_21281) ? TX(102) : TX(103))); ({ const Value t39321[] = {f2336(element(q2_21280, 0.0), x_21223, a2_21228, b_21229, w_21225), Value(f2337(element(q2_21280, 1.0), base10_21244, lo_21239, span7_21243, h4_21226, air_21241))}; call(t39320, t39319, t39321, uint32_t(2)); }); });
}
// near13 59117
bool f2346(Value p_21303, Value q2_21304, double own8_21260, double past_21261, double per_21249) { 
return ({ double t39335 = ({ Value t39332 = get(q2_21304, NM(77), SITE(25174)); (num(t39332) - num(get(p_21303, NM(77), SITE(25175)))); }); (t39335 < (num(({ Value t39334 = add(({ Value t39333 = get(p_21303, NM(767), SITE(25176)); add(t39333, get(q2_21304, NM(767), SITE(25177))); }), Value(9.0)); add(t39334, Value(Jmax(0.0, ((num(get(p_21303, NM(767), SITE(25178))) - own8_21260) + (past_21261 / per_21249))))); })) * per_21249)); });
}
// function 59147
Value w2353(const Call& c) { (void)c;   const Value marks5_21254 = c.fn->held_()[0]; const double per_21249 = num(c.fn->held_()[1]);  Value q2_21325 = c[0]; 
return ({ const Value t39352 = get(q2_21325, NM(1500), SITE(25199)); !truthy(t39352) ? t39352 : Value(f2343(q2_21325, marks5_21254, per_21249)); });
}
// to 63953
Value f2453(Value q2_21968, Value w_21969, double bare6_21966) { 
return ({ const Value t40767 = q2_21968; ({ const Value t40768[] = {Value(function(w2454, "", 2, {w_21969, Value(bare6_21966)}, 2))}; invoke(t40767, NM(16), SITE(26065), t40768, uint32_t(1)); }); });
}
// function 64538
Value w2518(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22415 = c.fn->held_()[0]; const Value d_22416 = c.fn->held_()[1];  Value P14_22417 = c[0]; Value r_22418 = c[1]; Value i_22419 = c[2]; Value X_22420 = c[3]; Value Q2_22421 = c[4]; Value K2_22422 = c[5]; Value on13_22423 = c[6]; 
Value k_22424 = ({ const Value t41554[] = {K2_22422, i_22419}; call(G.kindOf3_1991, undefined, t41554, uint32_t(2)); }); Value C5_22425 = ({ Value t41556 = G.NEON2_1886; element(t41556, ({ Value t41555 = G.COLS2_1919; element(t41555, Jmod((Jmod(num(i_22419), 6.0) + 6.0), 6.0)); })); }); Value D9_22426 = ({ Value t41558 = G.NEON2_1886; element(t41558, ({ Value t41557 = G.COLS2_1919; element(t41557, Jmod((Jmod(((num(i_22419) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_22427 = ({ const Value t41559[] = {K2_22422}; call(G.near5_1887, undefined, t41559, uint32_t(1)); });
if (less(k_22424, Value(0.24), 0)) {
{
double w_22428 = 21.0; double h4_22429 = 5.2; Value q2_22430 = ({ Value t41561 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t41561, double(i32((num(({ const Value t41560[] = {Value(1.0)}; call(r_22418, undefined, t41560, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t41562 = P14_22417; ({ const Value t41563[] = {Value(0.0), Value(0.0), Value(w_22428), Value(h4_22429), q2_22430}; invoke(t41562, NM(82), SITE(26569), t41563, uint32_t(5)); }); });
{ double e_22431 = 0.0;
for (; (e_22431 < 3.0); (e_22431 = (e_22431 + 1.0))) {
{
double a2_22432 = (0.5 + (e_22431 * 7.0)); Value n3_22433 = ({ Value t41566 = G.SMALL3_1986; element(t41566, Jmod((Jmod(({ double t41565 = (num(i_22419) * 3.0); (t41565 + e_22431); }), 10.0) + 10.0), 10.0)); }); Value cc_22434 = ({ Value t41568 = G.NEON2_1886; element(t41568, ({ Value t41567 = G.COLS2_1919; element(t41567, Jmod((Jmod(num(add(i_22419, Value(e_22431))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t41569 = P14_22417; ({ const Value t41570[] = {Value(a2_22432), Value(0.5), Value(5.9), Value(2.4), ({ const Value t41571 = K2_22422; ({ const Value t41572[] = {({ const Value t41573 = K2_22422; ({ const Value t41574[] = {({ const Value t41575 = L3_22415; ({ const Value t41576[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t41575, NM(267), SITE(26570), t41576, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t41577 = L3_22415; ({ const Value t41578[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41577, NM(101), SITE(26571), t41578, uint32_t(4)); }); }))))}; invoke(t41573, NM(234), SITE(26572), t41574, uint32_t(3)); }); })}; invoke(t41571, NM(233), SITE(26573), t41572, uint32_t(1)); }); })}; invoke(t41569, NM(82), SITE(26574), t41570, uint32_t(5)); }); });
(void)({ const Value t41579[] = {K2_22422, P14_22417, Value(a2_22432), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(36), {n3_22433, Value(({ double t41580 = (num(i_22419) * 3.0); (t41580 + e_22431); })), ({ const Value t41581 = L3_22415; ({ const Value t41582[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41581, NM(101), SITE(26575), t41582, uint32_t(4)); }); })})}; call(G.goods_5964, undefined, t41579, uint32_t(7)); });
(void)({ const Value t41583 = P14_22417; ({ const Value t41584[] = {listed({listed({listed({Value((a2_22432 + 2.0)), Value(0.5)}), listed({Value((a2_22432 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_22432 + 4.0)), Value(0.5)}), listed({Value((a2_22432 + 4.0)), Value(2.9)})})}), get(P14_22417, NM(239), SITE(26576)), Value(0.8)}; invoke(t41583, NM(246), SITE(26577), t41584, uint32_t(3)); }); });
(void)({ const Value t41585 = P14_22417; ({ const Value t41586[] = {Value((a2_22432 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t41585, NM(82), SITE(26578), t41586, uint32_t(5)); }); });
(void)({ const Value t41587[] = {K2_22422, Q2_22421, n3_22433, Value((a2_22432 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_22433, SITE(26579)))))), cc_22434, ((e_22431 == 1.0) ? on13_22423 : Value(1.0))}; call(G.neonText_1892, undefined, t41587, uint32_t(8)); });
}
} }
(void)({ const Value t41588 = P14_22417; ({ const Value t41589[] = {Value((-0.2)), Value(h4_22429), Value((w_22428 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t41588, NM(82), SITE(26580), t41589, uint32_t(5)); }); });
}
} else {
if (less(k_22424, Value(0.42), 0)) {
{
double h4_22435 = (11.0 + (3.0 * num(({ const Value t41590[] = {Value(2.0)}; call(r_22418, undefined, t41590, uint32_t(1)); })))); double w_22436 = 7.4; Value q2_22437 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t41591 = P14_22417; ({ const Value t41592[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_22435 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41591, NM(82), SITE(26581), t41592, uint32_t(5)); }); });
(void)({ const Value t41593 = P14_22417; ({ const Value t41594[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_22435 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41593, NM(82), SITE(26582), t41594, uint32_t(5)); }); });
(void)({ const Value t41595 = P14_22417; ({ const Value t41596[] = {Value((10.0 - (w_22436 / 2.0))), Value((h4_22435 - 6.4)), Value(w_22436), Value(6.4), q2_22437}; invoke(t41595, NM(82), SITE(26583), t41596, uint32_t(5)); }); });
Value n3_22438 = ({ const Value t41597[] = {i_22419}; call(G.signName_1989, undefined, t41597, uint32_t(1)); });
(void)({ const Value t41598[] = {K2_22422, Q2_22421, n3_22438, Value(10.0), Value((h4_22435 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_22438, SITE(26584)))))), C5_22425, on13_22423}; call(G.neonText_1892, undefined, t41598, uint32_t(8)); });
(void)({ const Value t41599 = P14_22417; ({ const Value t41600[] = {Value(((10.0 - (w_22436 / 2.0)) + 0.4)), Value((h4_22435 - 5.9)), Value((w_22436 - 0.8)), Value(3.0), ({ const Value t41601 = K2_22422; ({ const Value t41602[] = {({ const Value t41603 = K2_22422; ({ const Value t41604[] = {({ const Value t41605 = L3_22415; ({ const Value t41606[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t41605, NM(267), SITE(26585), t41606, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_22416)))}; invoke(t41603, NM(234), SITE(26586), t41604, uint32_t(3)); }); })}; invoke(t41601, NM(233), SITE(26587), t41602, uint32_t(1)); }); })}; invoke(t41599, NM(82), SITE(26588), t41600, uint32_t(5)); }); });
(void)({ const Value t41607 = P14_22417; ({ const Value t41608[] = {({ Value t41610 = listed({TX(1923), TX(1924), TX(1925), TX(1926)}); element(t41610, double(i32((num(({ const Value t41609[] = {Value(3.0)}; call(r_22418, undefined, t41609, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_22435 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t41607, NM(37), SITE(26589), t41608, uint32_t(5)); }); });
(void)({ const Value t41611 = P14_22417; ({ const Value t41612[] = {({ Value t41614 = listed({TX(1927), TX(1928), TX(1929), TX(1930)}); element(t41614, double(i32((num(({ const Value t41613[] = {Value(4.0)}; call(r_22418, undefined, t41613, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_22435 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t41611, NM(37), SITE(26590), t41612, uint32_t(5)); }); });
(void)({ const Value t41615[] = {K2_22422, Q2_22421, listed({listed({listed({Value((10.0 - (w_22436 / 2.0))), Value((h4_22435 - 6.4))}), listed({Value((10.0 - (w_22436 / 2.0))), Value(h4_22435)}), listed({Value((10.0 + (w_22436 / 2.0))), Value(h4_22435)}), listed({Value((10.0 + (w_22436 / 2.0))), Value((h4_22435 - 6.4))}), listed({Value((10.0 - (w_22436 / 2.0))), Value((h4_22435 - 6.4))})})}), D9_22426, Value(1.6)}; call(G.tube3_1891, undefined, t41615, uint32_t(5)); });
(void)({ const Value t41616[] = {K2_22422, P14_22417, Value(function(w2519, "", 2, {Value(w_22436), Value(h4_22435)}, 2))}; call(G.alive_1679, undefined, t41616, uint32_t(3)); });
(void)({ const Value t41617 = P14_22417; ({ const Value t41618[] = {Value(2.0), Value(0.0), Value(1.4), TX(88), Value(double(i32(num(i_22419)) & i32(3.0)))}; invoke(t41617, NM(261), SITE(26591), t41618, uint32_t(5)); }); });
(void)({ const Value t41619[] = {P14_22417, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_22419)) & i32(15.0)))}; call(G.palm_1770, undefined, t41619, uint32_t(5)); });
(void)({ const Value t41620[] = {P14_22417, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_22419, Value(5.0)))) & i32(15.0)))}; call(G.palm_1770, undefined, t41620, uint32_t(5)); });
}
} else {
if (less(k_22424, Value(0.56), 0)) {
{
(void)({ const Value t41621 = P14_22417; ({ const Value t41622[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t41621, NM(82), SITE(26592), t41622, uint32_t(5)); }); });
(void)({ const Value t41623 = P14_22417; ({ const Value t41624[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t41625 = P14_22417; ({ const Value t41626[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t41625, NM(249), SITE(26593), t41626, uint32_t(1)); }); })}; invoke(t41623, NM(245), SITE(26594), t41624, uint32_t(2)); }); });
(void)({ const Value t41627 = P14_22417; ({ const Value t41628[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t41627, NM(245), SITE(26595), t41628, uint32_t(2)); }); });
(void)({ const Value t41629 = P14_22417; ({ const Value t41630[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t41629, NM(82), SITE(26596), t41630, uint32_t(5)); }); });
(void)({ const Value t41631 = P14_22417; ({ const Value t41632[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t41633 = P14_22417; ({ const Value t41634[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t41633, NM(249), SITE(26597), t41634, uint32_t(1)); }); })}; invoke(t41631, NM(245), SITE(26598), t41632, uint32_t(2)); }); });
(void)({ const Value t41635 = P14_22417; ({ const Value t41636[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t41635, NM(245), SITE(26599), t41636, uint32_t(2)); }); });
(void)({ const Value t41637 = P14_22417; ({ const Value t41638[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_22419)) & i32(255.0))), made(SHAPE(427), {Value(1.0)})}; invoke(t41637, NM(254), SITE(26600), t41638, uint32_t(10)); }); });
(void)({ const Value t41639 = P14_22417; ({ const Value t41640[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_22419)) & i32(255.0))), made(SHAPE(427), {Value(1.0)})}; invoke(t41639, NM(254), SITE(26601), t41640, uint32_t(10)); }); });
Value h4_22442 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t41641[] = {K2_22422, Q2_22421, listed({h4_22442}), get(G.NEON2_1886, NM(805), SITE(26602)), Value(1.7)}; call(G.tube3_1891, undefined, t41641, uint32_t(5)); });
(void)({ const Value t41642 = P14_22417; ({ const Value t41643[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41642, NM(82), SITE(26603), t41643, uint32_t(5)); }); });
(void)({ const Value t41644 = P14_22417; ({ const Value t41645[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t41644, NM(82), SITE(26604), t41645, uint32_t(5)); }); });
(void)({ const Value t41646[] = {K2_22422, Q2_22421, TX(1931), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_1886, NM(805), SITE(26605)), on13_22423}; call(G.neonText_1892, undefined, t41646, uint32_t(8)); });
(void)({ const Value t41647 = P14_22417; ({ const Value t41648[] = {Value(15.0), Value(0.0), Value(1.1), TX(88), Value(1.0)}; invoke(t41647, NM(261), SITE(26606), t41648, uint32_t(5)); }); });
}
} else {
if (less(k_22424, Value(0.7), 0)) {
{
double n3_22443 = 5.0; double h4_22444 = (2.9 * n3_22443);
{ double e_22445 = 0.0;
for (; (e_22445 < n3_22443); (e_22445 = (e_22445 + 1.0))) {
{
(void)({ const Value t41650 = P14_22417; ({ const Value t41651[] = {Value(1.0), Value((e_22445 * 2.9)), Value(21.0), Value(2.9), ({ const Value t41652 = K2_22422; ({ const Value t41653[] = {({ const Value t41654 = K2_22422; ({ const Value t41655[] = {({ const Value t41656 = L3_22415; ({ const Value t41657[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t41656, NM(267), SITE(26607), t41657, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t41658 = L3_22415; ({ const Value t41659[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t41658, NM(101), SITE(26608), t41659, uint32_t(4)); }); }))))}; invoke(t41654, NM(234), SITE(26609), t41655, uint32_t(3)); }); })}; invoke(t41652, NM(233), SITE(26610), t41653, uint32_t(1)); }); })}; invoke(t41650, NM(82), SITE(26611), t41651, uint32_t(5)); }); });
(void)({ const Value t41660 = P14_22417; ({ const Value t41661[] = {Value(0.8), Value(((e_22445 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t41660, NM(82), SITE(26612), t41661, uint32_t(5)); }); });
if (truthy(e_22445)) {
{
{ double q2_22446 = 0.0;
for (; (q2_22446 < 6.0); (q2_22446 = (q2_22446 + 1.0))) {
if (less(({ const Value t41663[] = {i_22419, Value(e_22445), Value(q2_22446)}; call(G.hash_224, undefined, t41663, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t41664 = P14_22417; ({ const Value t41665[] = {listed({listed({Value((2.0 + (q2_22446 * 3.5))), Value(((e_22445 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_22446 * 3.5))), Value(((e_22445 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_22446 * 3.5))), Value(((e_22445 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_22446 * 3.5))), Value(((e_22445 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_22446 * 3.5))), Value(((e_22445 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_22446 * 3.5))), Value(((e_22445 * 2.9) + 0.1))})}), ({ Value t41667 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t41667, double(i32((num(({ const Value t41666[] = {i_22419, Value(e_22445), Value((q2_22446 + 9.0))}; call(G.hash_224, undefined, t41666, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t41664, NM(245), SITE(26613), t41665, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t41668 = P14_22417; ({ const Value t41669[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t41668, NM(82), SITE(26614), t41669, uint32_t(5)); }); });
(void)({ const Value t41670 = P14_22417; ({ const Value t41671[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_22444 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t41670, NM(82), SITE(26615), t41671, uint32_t(5)); }); });
(void)({ const Value t41672 = P14_22417; ({ const Value t41673[] = {Value(22.2), Value((h4_22444 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t41672, NM(82), SITE(26616), t41673, uint32_t(5)); }); });
(void)({ const Value t41674 = P14_22417; ({ const Value t41675[] = {TX(1440), Value(23.0), Value((h4_22444 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t41674, NM(37), SITE(26617), t41675, uint32_t(5)); }); });
}
} else {
if (less(k_22424, Value(0.82), 0)) {
{
(void)({ const Value t41676 = P14_22417; ({ const Value t41677[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t41676, NM(82), SITE(26618), t41677, uint32_t(5)); }); });
(void)({ const Value t41678 = P14_22417; ({ const Value t41679[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t41680 = K2_22422; ({ const Value t41681[] = {({ const Value t41682 = K2_22422; ({ const Value t41683[] = {get(L3_22415, NM(274), SITE(26619)), ({ const Value t41684 = L3_22415; ({ const Value t41685[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t41684, NM(267), SITE(26620), t41685, uint32_t(1)); }); }), Value(0.6)}; invoke(t41682, NM(234), SITE(26621), t41683, uint32_t(3)); }); })}; invoke(t41680, NM(233), SITE(26622), t41681, uint32_t(1)); }); })}; invoke(t41678, NM(245), SITE(26623), t41679, uint32_t(2)); }); });
(void)({ const Value t41686[] = {K2_22422, P14_22417, Value(function(w2521, "", 2, {L3_22415, d_22416, i_22419}, 2))}; call(G.alive_1679, undefined, t41686, uint32_t(3)); });
(void)({ const Value t41687[] = {P14_22417, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_22419)) & i32(15.0)))}; call(G.palm_1770, undefined, t41687, uint32_t(5)); });
(void)({ const Value t41688[] = {P14_22417, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_22419, Value(3.0)))) & i32(15.0)))}; call(G.palm_1770, undefined, t41688, uint32_t(5)); });
}
} else {
if (less(k_22424, Value(0.92), 0)) {
{
(void)({ const Value t41689 = P14_22417; ({ const Value t41690[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t41689, NM(82), SITE(26624), t41690, uint32_t(5)); }); });
{ double f3_22458 = 0.0;
for (; (f3_22458 < 2.0); (f3_22458 = (f3_22458 + 1.0))) {
{ double e_22459 = 0.0;
for (; (e_22459 < 5.0); (e_22459 = (e_22459 + 1.0))) {
{
(void)({ const Value t41693 = P14_22417; ({ const Value t41694[] = {Value((0.8 + (e_22459 * 3.9))), Value(((f3_22458 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t41695 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t41695, double(i32(num(i_22419)) & i32(1.0))); })}; invoke(t41693, NM(82), SITE(26625), t41694, uint32_t(5)); }); });
(void)({ const Value t41696 = P14_22417; ({ const Value t41697[] = {Value((2.2 + (e_22459 * 3.9))), Value(((f3_22458 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t41699 = ({ double t41698 = (double(i32(num(i_22419)) & i32(127.0)) * 9.0); (t41698 + (f3_22458 * 5.0)); }); (t41699 + e_22459); }))}; invoke(t41696, NM(254), SITE(26626), t41697, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t41700 = P14_22417; ({ const Value t41701[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t41700, NM(82), SITE(26627), t41701, uint32_t(5)); }); });
(void)({ const Value t41702 = P14_22417; ({ const Value t41703[] = {({ const Value t41704 = global(NM(154), SITE(26628)); ({ const Value t41705[] = {made(SHAPE(11), {Value(20.0)}), Value(function(w2523, "", 2, {}, 2))}; invoke(t41704, NM(100), SITE(26629), t41705, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t41702, NM(246), SITE(26630), t41703, uint32_t(3)); }); });
(void)({ const Value t41706 = P14_22417; ({ const Value t41707[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t41706, NM(82), SITE(26631), t41707, uint32_t(5)); }); });
(void)({ const Value t41708 = P14_22417; ({ const Value t41709[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t41708, NM(82), SITE(26632), t41709, uint32_t(5)); }); });
(void)({ const Value t41710 = P14_22417; ({ const Value t41711[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t41710, NM(82), SITE(26633), t41711, uint32_t(5)); }); });
(void)({ const Value t41712[] = {K2_22422, Q2_22421, TX(1886), Value(21.4), Value(8.6), Value(1.0), C5_22425, on13_22423}; call(G.neonText_1892, undefined, t41712, uint32_t(8)); });
(void)({ const Value t41713[] = {K2_22422, Q2_22421, (less(({ const Value t41714[] = {Value(5.0)}; call(r_22418, undefined, t41714, uint32_t(1)); }), Value(0.5), 0) ? TX(1932) : TX(1933)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_1886, NM(1095), SITE(26634))}; call(G.neonText_1892, undefined, t41713, uint32_t(7)); });
}
} else {
{
(void)({ const Value t41715 = P14_22417; ({ const Value t41716[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t41715, NM(82), SITE(26635), t41716, uint32_t(5)); }); });
{ double e_22462 = 0.0;
for (; (e_22462 < 5.0); (e_22462 = (e_22462 + 1.0))) {
(void)({ const Value t41718 = P14_22417; ({ const Value t41719[] = {Value((2.0 + (e_22462 * 4.4))), Value(0.2), Value(1.3), TX(88), Value(e_22462)}; invoke(t41718, NM(261), SITE(26636), t41719, uint32_t(5)); }); });
} }
(void)({ const Value t41720[] = {P14_22417, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_22419)) & i32(15.0)))}; call(G.palm_1770, undefined, t41720, uint32_t(5)); });
(void)({ const Value t41721[] = {P14_22417, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_22419, Value(2.0)))) & i32(15.0)))}; call(G.palm_1770, undefined, t41721, uint32_t(5)); });
(void)({ const Value t41722[] = {P14_22417, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_22419, Value(7.0)))) & i32(15.0)))}; call(G.palm_1770, undefined, t41722, uint32_t(5)); });
(void)({ const Value t41723 = P14_22417; ({ const Value t41724[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t41723, NM(82), SITE(26637), t41724, uint32_t(5)); }); });
(void)({ const Value t41725[] = {K2_22422, P14_22417, Value(function(w2524, "", 2, {i_22419}, 2))}; call(G.alive_1679, undefined, t41725, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// function 64598
Value w2521(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22415 = c.fn->held_()[0]; const Value d_22416 = c.fn->held_()[1]; const Value i_22419 = c.fn->held_()[2];  Value K3_22447 = c[0]; Value P15_22448 = c[1]; 
{ double e_22449 = 0.0;
for (; (e_22449 < 5.0); (e_22449 = (e_22449 + 1.0))) {
{
double a2_22450 = (3.0 + (e_22449 * 4.0)); double h4_22451 = ({ double t41730 = (2.6 + (1.1 * std::sin(({ double t41729 = (num(get(K3_22447, NM(123), SITE(26640))) * 0.9); (t41729 + (e_22449 * 1.3)); })))); (t41730 * (0.6 + (0.4 * Jmod(e_22449, 2.0)))); }); double g_22452 = 5.0; Value w_22453 = Value(array());
{ double q2_22454 = 0.0;
for (; (q2_22454 <= g_22452); (q2_22454 = (q2_22454 + 1.0))) {
{
double u_22455 = (((q2_22454 / g_22452) * 2.0) - 1.0);
(void)({ const Value t41732 = w_22453; ({ const Value t41733[] = {listed({Value((a2_22450 + (u_22455 * 0.7))), Value((0.9 + (h4_22451 * (1.0 - (u_22455 * u_22455)))))})}; invoke(t41732, NM(2), SITE(26641), t41733, uint32_t(1)); }); });
}
} }
(void)({ const Value t41734 = P15_22448; ({ const Value t41735[] = {listed({w_22453, ({ const Value t41736 = w_22453; ({ const Value t41737[] = {Value(function(w2522, "", 1, {Value(a2_22450)}, 2))}; invoke(t41736, NM(16), SITE(26642), t41737, uint32_t(1)); }); })}), ({ const Value t41738 = K3_22447; ({ const Value t41739[] = {({ const Value t41740 = K3_22447; ({ const Value t41741[] = {get(L3_22415, NM(78), SITE(26643)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L3_22415, NM(263), SITE(26644))))))}; invoke(t41740, NM(234), SITE(26645), t41741, uint32_t(3)); }); }), Value(0.34)}; invoke(t41738, NM(233), SITE(26646), t41739, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P15_22448, NM(235), SITE(26647))))))}; invoke(t41734, NM(246), SITE(26648), t41735, uint32_t(3)); }); });
if (less(d_22416, Value(0.02), 1)) {
(void)({ const Value t41742 = P15_22448; ({ const Value t41743[] = {Value(a2_22450), Value(1.2), Value(3.4), ({ const Value t41744[] = {K3_22447, Value(double(i32(num(add(i_22419, Value(e_22449)))) & i32(15.0))), Value(12.0)}; call(G.hue2_1973, undefined, t41744, uint32_t(3)); }), Value(0.3)}; invoke(t41742, NM(259), SITE(26649), t41743, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// top2 65303
Value f2541(double i_22562, Value h4_22563, Value K_22522, Value D9_22543, double sh3_22544, Value z_22524, double m3_22539, Value sd_22538, Value i0_22525, Value dx_22528) { Globals& G = *now_; 
return ({ Value t42021 = ({ const Value t42016 = K_22522; ({ const Value t42017[] = {add(add(h4_22563, D9_22543), Value(sh3_22544)), z_22524}; invoke(t42016, NM(297), SITE(26809), t42017, uint32_t(2)); }); }); add(t42021, Value(({ double t42020 = (m3_22539 * ((num(z_22524) * 0.0014) + 3.0)); (t42020 * num(({ const Value t42018[] = {sd_22538, Value((1700.0 + Jmod(double(i32(num(h4_22563)) | i32(0.0)), 61.0))), Value(({ double t42019 = (num(add(i0_22525, Value(i_22562))) * num(dx_22528)); (t42019 / ((num(z_22524) * 0.016) + 14.0)); }))}; call(G.noise_225, undefined, t42018, uint32_t(3)); }))); }))); });
}
// wall4 65289
bool f2547(double i_22613, Value i0_22525, Value dx_22528, Value Y_22530, Value K_22522, Value on13_22540, bool rim4_22542, Value z_22524, Value sd_22538) { Globals& G = *now_; 
double X_22614 = (num(add(i0_22525, Value(i_22613))) * num(dx_22528));
return (((({ Value t42041 = element(Y_22530, i_22613); less(t42041, add(get(K_22522, NM(294), SITE(26813)), Value(30.0)), 0); }) && less(({ const Value t42042[] = {Value(X_22614)}; call(on13_22540, undefined, t42042, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_22542 && less(z_22524, Value(300.0), 0)) && less(z_22524, ({ const Value t42043[] = {sd_22538, Value(X_22614)}; call(G.edge3_2017, undefined, t42043, uint32_t(2)); }), 0))) && !truthy(({ const Value t42048 = ({ const bool t42044 = !rim4_22542; !t42044 ? Value(t42044) : get(K_22522, NM(610), SITE(26814)); }); !truthy(t42048) ? t42048 : Value(({ Value t42047 = element(Y_22530, i_22613); less(t42047, ({ const Value t42045 = K_22522; ({ const Value t42046[] = {Value((G.RIVER_2011 + 0.6)), z_22524}; invoke(t42045, NM(297), SITE(26815), t42046, uint32_t(2)); }); }), 1); })); })));
}
// function 71832
Value w2652(const Call& c) { (void)c;     Value R3_23351 = c[0]; 
return ({ const Value t43780 = get(R3_23351, NM(420), SITE(27903)); truthy(t43780) ? t43780 : Value(0.0); });
}
// r 73518
Value f2746(double e_24082, Value sd_24067, Value n3_24051, Box* i_24071) { Globals& G = *now_; 
return ({ const Value t45131[] = {sd_24067, Value(((1960.0 + (num(n3_24051) * 10.0)) + e_24082)), i_24071->v}; call(G.hash_224, undefined, t45131, uint32_t(3)); });
}
// open11 75569
Value f2794(double X_24528, Value world_24516, Value sd_24519, Value K_24503, Value z_24504) { Globals& G = *now_; 
return ({ const Value t46254 = ({ const Value t46251 = ({ const Value t46248 = ({ const bool t46245 = (less(({ const Value t46240 = world_24516; ({ const Value t46241[] = {Value(X_24528), Value(function(w2795, "", 1, {}, 2))}; invoke(t46240, NM(302), SITE(29404), t46241, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t46242[] = {sd_24519, Value(2321.0), Value((X_24528 / 700.0))}; call(G.noise_225, undefined, t46242, uint32_t(3)); }), Value((-0.42)), 1)); !t46245 ? Value(t46245) : ({ const Value t46243 = K_24503; ({ const Value t46244[] = {Value(X_24528), Value(26.0)}; invoke(t46243, NM(305), SITE(29405), t46244, uint32_t(2)); }); }); }); !truthy(t46248) ? t46248 : Value(!truthy(({ const Value t46246 = get(K_24503, NM(197), SITE(29406)); ({ const Value t46247[] = {Value(function(w2796, "", 1, {Value(X_24528)}, 2))}; invoke(t46246, NM(55), SITE(29407), t46247, uint32_t(1)); }); }))); }); !truthy(t46251) ? t46251 : Value(less(({ const Value t46249 = get(K_24503, NM(78), SITE(29408)); ({ const Value t46250[] = {Value(X_24528), z_24504}; invoke(t46249, NM(371), SITE(29409), t46250, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t46254) ? t46254 : Value(less(({ const Value t46252 = get(K_24503, NM(78), SITE(29410)); ({ const Value t46253[] = {Value(X_24528), z_24504}; invoke(t46252, NM(306), SITE(29411), t46253, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// function 76038
Value w2827(const Call& c) { Globals& G = *now_; (void)c;   const double h4_24874 = num(c.fn->held_()[0]); const double D9_24876 = num(c.fn->held_()[1]);  Value __24877 = c[0]; Value e_24878 = c[1]; 
return listed({listed({Value((((-h4_24874) + 2.0) + ((num(e_24878) * (G.STOPS_2332 - 4.0)) / 8.0))), Value((D9_24876 + 1.2))}), listed({Value((((-h4_24874) + 2.0) + ((num(e_24878) * (G.STOPS_2332 - 4.0)) / 8.0))), Value(((D9_24876 + 5.9) + (std::sin(((num(e_24878) / 8.0) * M_PI)) * 1.0)))})});
}
// r 77467
Value f2856(Value e_25134, Value i_25126, Value n3_25127) { Globals& G = *now_; 
return ({ const Value t47387[] = {i_25126, e_25134, n3_25127}; call(G.hash_224, undefined, t47387, uint32_t(3)); });
}
Value w2856(const Call& c) { (void)c; const Value i_25126 = c.fn->held_()[0]; const Value n3_25127 = c.fn->held_()[1]; return Value(f2856(c[0], i_25126, n3_25127)); }
// r 81716
Value f2903(double e_25579, Value world_25565, Value n3_25552, Box* i_25572) { Globals& G = *now_; 
return ({ const Value t48387[] = {get(world_25565, NM(106), SITE(30564)), Value(((1700.0 + e_25579) + (num(n3_25552) * 11.0))), i_25572->v}; call(G.hash_224, undefined, t48387, uint32_t(3)); });
}
// fly2 87098
Value w2993(const Call& c) { Globals& G = *now_; (void)c;     Value world_26437 = c[0]; Value who4_26438 = c[1]; Value X_26439 = c[2]; Value v_26440 = c[3]; Value t_26441 = c[4]; const Value t50345 = c[5]; needObject(t50345); Value t50346 = get(t50345, NM(3), SITE(31566)); if (t50346.undef()) t50346 = Value(90.0); Value most_26442 = t50346; Value t50347 = get(t50345, NM(218), SITE(31567)); if (t50347.undef()) t50347 = Value(function(w2994, "much2", 0, {}, 2)); Value much2_26443 = t50347; Value t50348 = get(t50345, NM(533), SITE(31568)); if (t50348.undef()) t50348 = Value(40.0); Value back5_26444 = t50348; Value r_26445 = get(t50345, NM(126), SITE(31569)); 
Value all6_26446 = ({ const Value t50349 = G.flights_2631; ({ const Value t50350[] = {world_26437}; invoke(t50349, NM(176), SITE(31570), t50350, uint32_t(1)); }); });
if (!truthy(all6_26446)) {
(void)({ const Value t50351 = G.flights_2631; ({ const Value t50352[] = {world_26437, (all6_26446 = construct(global(NM(396), SITE(31571)), nullptr, uint32_t(0)))}; invoke(t50351, NM(179), SITE(31572), t50352, uint32_t(2)); }); });
}
if (less(get(all6_26446, NM(177), SITE(31573)), Value(60.0), 1)) {
{
for (Walk t50353(all6_26446); t50353.next();) { const Value t50354 = listOf(t50353.now()); Value k_26450 = element(t50354, 0.0); Value q2_26451 = element(t50354, 1.0);
if ((std::fabs((num(t_26441) - num(get(q2_26451, NM(122), SITE(31574))))) > 4.0)) {
(void)({ const Value t50355 = all6_26446; ({ const Value t50356[] = {k_26450}; invoke(t50355, NM(496), SITE(31575), t50356, uint32_t(1)); }); });
}
}
}
}
Value f3_26447 = ({ const Value t50357 = all6_26446; ({ const Value t50358[] = {who4_26438}; invoke(t50357, NM(176), SITE(31576), t50358, uint32_t(1)); }); });
double dt_26448 = (truthy(f3_26447) ? (num(t_26441) - num(get(f3_26447, NM(122), SITE(31577)))) : 0.0); double run9_26449 = (truthy(f3_26447) ? (num(X_26439) - num(get(f3_26447, NM(83), SITE(31578)))) : 0.0);
if ((((!truthy(f3_26447) || (dt_26448 < 0.0)) || (dt_26448 > 0.5)) || (std::fabs(run9_26449) > (40.0 + std::fabs(num(v_26440)))))) {
{
(void)({ const Value t50359 = all6_26446; ({ const Value t50360[] = {who4_26438, (f3_26447 = ({ const Value t50361[] = {X_26439, t_26441}; call(G.fresh_2632, undefined, t50361, uint32_t(2)); }))}; invoke(t50359, NM(179), SITE(31579), t50360, uint32_t(2)); }); });
return get(f3_26447, NM(183), SITE(31580));
}
}
if ((dt_26448 > 0.0)) {
{
if ((std::fabs(num(v_26440)) > 3.0)) {
{
double s2_26452 = ({ const double t50362 = Jsign(run9_26449); truthy(t50362) ? t50362 : 1.0; }); double n0_26453 = std::floor(({ double t50363 = (num(get(f3_26447, NM(83), SITE(31581))) * s2_26452); (t50363 / G.STEP8_2634); })); double n1_26454 = std::floor(({ double t50364 = (num(X_26439) * s2_26452); (t50364 / G.STEP8_2634); })); double first3_26455 = Jmax((n0_26453 + 1.0), (n1_26454 - num(most_26442)));
{ double i_26456 = first3_26455;
for (; (i_26456 <= n1_26454); (i_26456 = (i_26456 + 1.0))) {
{
double at14_26457 = (({ double t50366 = i_26456; (t50366 * G.STEP8_2634); }) * s2_26452); double u_26458 = Jmin(1.0, Jmax(0.0, ({ double t50368 = (at14_26457 - num(get(f3_26447, NM(83), SITE(31582)))); (t50368 / ({ const double t50367 = run9_26449; truthy(t50367) ? t50367 : 1.0; })); }))); double id_26459 = ({ const Value t50369 = f3_26447; const double t50371 = num(get(t50369, NM(115), SITE(31583))); const double t50372 = (t50371 + 1.0); set(t50369, NM(115), Value(t50372), SITE(31584)); t50371; });
if (({ Value t50375 = ({ const Value t50373[] = {Value(id_26459), Value(1.0)}; call(r_26445, undefined, t50373, uint32_t(2)); }); less(t50375, ({ const Value t50374[] = {Value(at14_26457)}; call(much2_26443, undefined, t50374, uint32_t(1)); }), 1); })) {
continue;
}
double a2_26460 = (0.04 + (0.32 * Jpow(num(({ const Value t50376[] = {Value(id_26459), Value(2.0)}; call(r_26445, undefined, t50376, uint32_t(2)); })), 2.0))); double k_26461 = (std::fabs(num(v_26440)) * (0.45 + (0.55 * num(({ const Value t50377[] = {Value(id_26459), Value(3.0)}; call(r_26445, undefined, t50377, uint32_t(2)); })))));
(void)({ const Value t50378 = get(f3_26447, NM(183), SITE(31585)); ({ const Value t50379[] = {made(SHAPE(454), {Value(at14_26457), add(get(f3_26447, NM(122), SITE(31586)), Value((u_26458 * dt_26448))), Value(((s2_26452 * k_26461) * (1.0 - std::cos(a2_26460)))), Value((k_26461 * std::sin(a2_26460))), ({ const Value t50380[] = {Value(id_26459), Value(4.0)}; call(r_26445, undefined, t50380, uint32_t(2)); }), Value(id_26459)})}; invoke(t50378, NM(2), SITE(31587), t50379, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t50381 = X_26439; set(f3_26447, NM(83), t50381, SITE(31588)); t50381; });
(void)({ const Value t50382 = t_26441; set(f3_26447, NM(122), t50382, SITE(31589)); t50382; });
(void)({ Value t50386 = f3_26447; ({ const Value t50385 = ({ const Value t50383 = get(f3_26447, NM(183), SITE(31590)); ({ const Value t50384[] = {Value(function(w2995, "", 1, {t_26441, X_26439, back5_26444}, 2))}; invoke(t50383, NM(52), SITE(31591), t50384, uint32_t(1)); }); }); set(t50386, NM(183), t50385, SITE(31592)); t50385; }); });
if (less(lengthOf(get(f3_26447, NM(183), SITE(31593)), SITE(31594)), most_26442, 1)) {
(void)({ const Value t50387 = get(f3_26447, NM(183), SITE(31595)); ({ const Value t50388[] = {Value(0.0), Value((num(lengthOf(get(f3_26447, NM(183), SITE(31596)), SITE(31597))) - num(most_26442)))}; invoke(t50387, NM(318), SITE(31598), t50388, uint32_t(2)); }); });
}
}
}
return get(f3_26447, NM(183), SITE(31599));
}
// street4 89358
Value f3081(Value K_27103, Value Q2_27104) { Globals& G = *now_; 
Value st4_27105 = ({ const Value t51807[] = {K_27103, Q2_27104}; call(G.lookOf5_2767, undefined, t51807, uint32_t(2)); });
const Value t51808 = K_27103; needObject(t51808); Value c2_27106 = get(t51808, NM(128), SITE(32619)); Value L3_27107 = get(t51808, NM(171), SITE(32620)); Value time_27108 = get(t51808, NM(123), SITE(32621)); double late3_27109 = ({ double t51811 = (1.0 - (0.7 * (1.0 - num(({ const Value t51809[] = {get(K_27103, NM(102), SITE(32622)), Value(5.5), Value(8.0)}; call(G.ease_223, undefined, t51809, uint32_t(3)); }))))); (t51811 - (0.5 * num(({ const Value t51810[] = {get(K_27103, NM(102), SITE(32623)), Value(21.5), Value(24.0)}; call(G.ease_223, undefined, t51810, uint32_t(3)); })))); }); Value busy3_27110 = ({ const Value t51812[] = {Value(late3_27109), Value(0.12), Value(1.0)}; call(G.clamp4_220, undefined, t51812, uint32_t(3)); }); Value P14_27111 = Value(function(w3082, "P14", 1, {K_27103, L3_27107}, 2)); bool rock3_27112 = !!truthy(get(Q2_27104, NM(339), SITE(32624))); Value seen2_27113 = Value(function(w3083, "seen2", 2, {K_27103, Q2_27104}, 2)); Value cells3_27114 = Value(function(w3084, "cells3", 3, {K_27103, Q2_27104}, 2)); Value thing2_27115 = Value(function(w3086, "thing2", 7, {seen2_27113, K_27103, Q2_27104}, 2));
if (((!truthy(get(K_27103, NM(1592), SITE(32625))) && !truthy(get(K_27103, NM(1604), SITE(32626)))) && (equal(get(Q2_27104, NM(56), SITE(32627)), TX(156)) || equal(get(Q2_27104, NM(56), SITE(32628)), TX(1410))))) {
(void)f3036(K_27103, Q2_27104, 82.0);
}
if (truthy(({ const Value t51813 = get(st4_27105, NM(1365), SITE(32629)); !truthy(t51813) ? t51813 : Value(!truthy(get(K_27103, NM(1592), SITE(32630)))); }))) {
{
double z_27140 = 60.0;
(void)f3084(Value(z_27140), Value(15.0), Value(function(w3088, "", 2, {seen2_27113, Value(z_27140), thing2_27115, Value(rock3_27112), Q2_27104, K_27103, busy3_27110, time_27108}, 2)), K_27103, Q2_27104);
}
}
if (truthy(get(K_27103, NM(1604), SITE(32631)))) {
return undefined;
}
(void)f3052(K_27103, Q2_27104, Value(58.5), f3082(({ const Value t51814 = get(st4_27105, NM(885), SITE(32632)); truthy(t51814) ? t51814 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_27103, L3_27107), MISSING);
if (truthy(get(st4_27105, NM(1605), SITE(32633)))) {
(void)f3052(K_27103, Q2_27104, Value(53.0), f3082(get(st4_27105, NM(1605), SITE(32634)), K_27103, L3_27107), MISSING);
}
(void)f3052(K_27103, Q2_27104, Value(50.5), f3082(get(st4_27105, NM(1606), SITE(32635)), K_27103, L3_27107), MISSING);
{
double z_27164 = 50.4; const Value t51816 = listOf(({ const Value t51815[] = {K_27103, Value(z_27164), Value(4.0)}; call(G.span3_2737, undefined, t51815, uint32_t(3)); })); Value x02_27165 = element(t51816, 0.0); Value x12_27166 = element(t51816, 1.0); double a2_27167 = Jmax(num(x02_27165), num(({ const Value t51817 = Q2_27104; ({ const Value t51818[] = {Value(z_27164)}; invoke(t51817, NM(95), SITE(32636), t51818, uint32_t(1)); }); }))); double b_27168 = Jmin(num(x12_27166), num(({ const Value t51819 = Q2_27104; ({ const Value t51820[] = {Value(z_27164)}; invoke(t51819, NM(96), SITE(32637), t51820, uint32_t(1)); }); })));
if ((b_27168 > a2_27167)) {
{
(void)({ const Value t51821 = c2_27106; invoke(t51821, NM(159), SITE(32638), nullptr, uint32_t(0)); });
double J4_27169 = (truthy(get(st4_27105, NM(1607), SITE(32639))) ? 1.6 : 4.0);
{ double X_27170 = (std::ceil((a2_27167 / J4_27169)) * J4_27169);
for (; (X_27170 < b_27168); (void)(X_27170 = (X_27170 + J4_27169))) {
{
(void)({ const Value t51823 = c2_27106; ({ const Value t51824[] = {({ const Value t51825 = K_27103; ({ const Value t51826[] = {Value(X_27170), Value(50.4)}; invoke(t51825, NM(296), SITE(32640), t51826, uint32_t(2)); }); }), ({ const Value t51827 = K_27103; ({ const Value t51828[] = {add(({ const Value t51829 = Q2_27104; ({ const Value t51830[] = {Value(X_27170)}; invoke(t51829, NM(364), SITE(32641), t51830, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t51827, NM(297), SITE(32642), t51828, uint32_t(2)); }); })}; invoke(t51823, NM(166), SITE(32643), t51824, uint32_t(2)); }); });
(void)({ const Value t51831 = c2_27106; ({ const Value t51832[] = {({ const Value t51833 = K_27103; ({ const Value t51834[] = {Value(X_27170), Value(38.6)}; invoke(t51833, NM(296), SITE(32644), t51834, uint32_t(2)); }); }), ({ const Value t51835 = K_27103; ({ const Value t51836[] = {add(({ const Value t51837 = Q2_27104; ({ const Value t51838[] = {Value(X_27170)}; invoke(t51837, NM(364), SITE(32645), t51838, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t51835, NM(297), SITE(32646), t51836, uint32_t(2)); }); })}; invoke(t51831, NM(165), SITE(32647), t51832, uint32_t(2)); }); });
}
} }
(void)({ const Value t51844 = ({ const Value t51839 = K_27103; ({ const Value t51840[] = {({ const Value t51841 = K_27103; ({ const Value t51842[] = {f3082(get(st4_27105, NM(1606), SITE(32648)), K_27103, L3_27107), get(L3_27107, NM(48), SITE(32649)), Value(0.4)}; invoke(t51841, NM(234), SITE(32650), t51842, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t51843[] = {Value((num(get(K_27103, NM(370), SITE(32651))) / 1.4))}; call(G.clamp4_220, undefined, t51843, uint32_t(1)); }))))))}; invoke(t51839, NM(233), SITE(32652), t51840, uint32_t(2)); }); }); set(c2_27106, NM(158), t51844, SITE(32653)); t51844; });
(void)({ const double t51845 = 0.8; set(c2_27106, NM(162), Value(t51845), SITE(32654)); t51845; });
(void)({ const Value t51846 = c2_27106; invoke(t51846, NM(163), SITE(32655), nullptr, uint32_t(0)); });
}
}
}
Value row7_27116 = Value(array());
Value at14_27117 = Value(function(w3092, "at14", 2, {row7_27116}, 2)); Value U2_27118 = made(SHAPE(473), {at14_27117, seen2_27113, cells3_27114, thing2_27115, busy3_27110, P14_27111});
if (truthy(get(K_27103, NM(1592), SITE(32656)))) {
{
if (truthy(get(st4_27105, NM(1609), SITE(32657)))) {
(void)({ const Value t51847 = K_27103; ({ const Value t51848[] = {TX(1793), made(SHAPE(474), {Value(47.6)})}; invoke(t51847, NM(1592), SITE(32658), t51848, uint32_t(2)); }); });
}
if (truthy(get(st4_27105, NM(1610), SITE(32659)))) {
(void)({ const Value t51849 = K_27103; ({ const Value t51850[] = {TX(2124), made(SHAPE(474), {Value(46.3)})}; invoke(t51849, NM(1592), SITE(32660), t51850, uint32_t(2)); }); });
}
(void)({ const Value t51851 = K_27103; ({ const Value t51852[] = {TX(178), st4_27105}; invoke(t51851, NM(1592), SITE(32661), t51852, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_27105, NM(1609), SITE(32662)))) {
{
double z_27173 = 47.6; Value a2_27174 = ({ const Value t51853 = Q2_27104; ({ const Value t51854[] = {Value(z_27173)}; invoke(t51853, NM(95), SITE(32663), t51854, uint32_t(1)); }); }); double m3_27175 = ({ Value t51855 = get(K_27103, NM(181), SITE(32664)); (num(t51855) / num(add(Value(z_27173), get(K_27103, NM(285), SITE(32665))))); });
(void)({ const Value t51856 = c2_27106; invoke(t51856, NM(159), SITE(32666), nullptr, uint32_t(0)); });
for (Walk t51857(listed({Value((-0.7)), Value(0.7)})); t51857.next();) { Value e_27176 = t51857.now();
{
const Value t51859 = listOf(({ const Value t51858[] = {K_27103, add(Value(z_27173), e_27176), Value(4.0)}; call(G.span3_2737, undefined, t51858, uint32_t(3)); })); Value x02_27177 = element(t51859, 0.0); Value x12_27178 = element(t51859, 1.0); double p_27179 = Jmax(num(x02_27177), num(a2_27174)); double q2_27180 = Jmin(num(x12_27178), num(({ const Value t51860 = Q2_27104; ({ const Value t51861[] = {Value(z_27173)}; invoke(t51860, NM(96), SITE(32667), t51861, uint32_t(1)); }); })));
if ((q2_27180 > p_27179)) {
{
(void)({ const Value t51862 = c2_27106; ({ const Value t51863[] = {({ const Value t51864 = K_27103; ({ const Value t51865[] = {Value(p_27179), add(Value(z_27173), e_27176)}; invoke(t51864, NM(296), SITE(32668), t51865, uint32_t(2)); }); }), ({ const Value t51866 = K_27103; ({ const Value t51867[] = {add(({ const Value t51868 = Q2_27104; ({ const Value t51869[] = {Value(p_27179)}; invoke(t51868, NM(364), SITE(32669), t51869, uint32_t(1)); }); }), Value(0.04)), add(Value(z_27173), e_27176)}; invoke(t51866, NM(297), SITE(32670), t51867, uint32_t(2)); }); })}; invoke(t51862, NM(166), SITE(32671), t51863, uint32_t(2)); }); });
{ double X_27181 = (std::ceil((p_27179 / 20.0)) * 20.0);
for (; (X_27181 < q2_27180); (void)(X_27181 = (X_27181 + 20.0))) {
(void)({ const Value t51871 = c2_27106; ({ const Value t51872[] = {({ const Value t51873 = K_27103; ({ const Value t51874[] = {Value(X_27181), add(Value(z_27173), e_27176)}; invoke(t51873, NM(296), SITE(32672), t51874, uint32_t(2)); }); }), ({ const Value t51875 = K_27103; ({ const Value t51876[] = {add(({ const Value t51877 = Q2_27104; ({ const Value t51878[] = {Value(X_27181)}; invoke(t51877, NM(364), SITE(32673), t51878, uint32_t(1)); }); }), Value(0.04)), add(Value(z_27173), e_27176)}; invoke(t51875, NM(297), SITE(32674), t51876, uint32_t(2)); }); })}; invoke(t51871, NM(165), SITE(32675), t51872, uint32_t(2)); }); });
} }
(void)({ const Value t51879 = c2_27106; ({ const Value t51880[] = {({ const Value t51881 = K_27103; ({ const Value t51882[] = {Value(q2_27180), add(Value(z_27173), e_27176)}; invoke(t51881, NM(296), SITE(32676), t51882, uint32_t(2)); }); }), ({ const Value t51883 = K_27103; ({ const Value t51884[] = {add(({ const Value t51885 = Q2_27104; ({ const Value t51886[] = {Value(q2_27180)}; invoke(t51885, NM(364), SITE(32677), t51886, uint32_t(1)); }); }), Value(0.04)), add(Value(z_27173), e_27176)}; invoke(t51883, NM(297), SITE(32678), t51884, uint32_t(2)); }); })}; invoke(t51879, NM(165), SITE(32679), t51880, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t51889 = ({ const Value t51887 = K_27103; ({ const Value t51888[] = {f3082(listed({Value(176.0), Value(184.0), Value(188.0)}), K_27103, L3_27107), Value(0.8)}; invoke(t51887, NM(233), SITE(32680), t51888, uint32_t(2)); }); }); set(c2_27106, NM(158), t51889, SITE(32681)); t51889; });
(void)({ const double t51890 = 1.0; set(c2_27106, NM(162), Value(t51890), SITE(32682)); t51890; });
(void)({ const Value t51891 = c2_27106; invoke(t51891, NM(163), SITE(32683), nullptr, uint32_t(0)); });
for (Walk t51892(({ const Value t51894[] = {Q2_27104, Value(z_27173), time_27108}; call(G.tramsAt_2740, undefined, t51894, uint32_t(3)); })); t51892.next();) { const Value t51893 = t51892.now(); needObject(t51893); Value X_27182 = get(t51893, NM(83), SITE(32684)); Value d_27183 = get(t51893, NM(217), SITE(32685)); Value j_27184 = get(t51893, NM(356), SITE(32686));
{
double zz_27185 = (z_27173 + (truthy(j_27184) ? 1.3 : (-1.3)));
(void)f3092(Value(zz_27185), Value(function(w3093, "", 0, {X_27182, d_27183, a2_27174, Q2_27104, Value(z_27173), K_27103, j_27184, Value(zz_27185), L3_27107, Value(m3_27175)}, 2)), row7_27116);
}
}
}
}
}
(void)f3084(Value(54.0), Value(9.0), Value(function(w3095, "", 2, {st4_27105, seen2_27113, at14_27117, K_27103, Q2_27104, U2_27118, thing2_27115, busy3_27110, time_27108, c2_27106, row7_27116}, 2)), K_27103, Q2_27104);
double S37_27119 = (num(get(st4_27105, NM(129), SITE(32687))) * num(busy3_27110));
if (!equal(get(Q2_27104, NM(56), SITE(32688)), TX(1784))) {
(void)f3092(Value(51.0), Value(function(w3105, "", 0, {K_27103, Q2_27104, Value(S37_27119), st4_27105}, 2)), row7_27116);
}
(void)f3092(Value(45.2), Value(function(w3106, "", 0, {K_27103, Q2_27104, Value(S37_27119), st4_27105}, 2)), row7_27116);
(void)f3092(Value(41.4), Value(function(w3107, "", 0, {K_27103, Q2_27104, Value(S37_27119), st4_27105}, 2)), row7_27116);
(void)f3092(Value(39.7), Value(function(w3108, "", 0, {K_27103, Q2_27104, Value(S37_27119), st4_27105}, 2)), row7_27116);
if (truthy(get(st4_27105, NM(1611), SITE(32689)))) {
(void)f3092(Value(40.4), Value(function(w3109, "", 0, {K_27103, Q2_27104, st4_27105}, 2)), row7_27116);
}
for (Walk t51895(({ const Value t51901 = ({ Value t51897; t51897 = ({ const Value t51898 = st4_27105; const Value t51899 = get(t51898, NM(1612), SITE(32690)); if (t51899.none()) goto L51896; ({ const Value t51900[] = {K_27103, Q2_27104, U2_27118}; call(t51899, t51898, t51900, uint32_t(3)); }); }); L51896: t51897; }); truthy(t51901) ? t51901 : Value(array()); })); t51895.next();) { Value q2_27210 = t51895.now();
(void)({ const Value t51902 = row7_27116; ({ const Value t51903[] = {q2_27210}; invoke(t51902, NM(2), SITE(32691), t51903, uint32_t(1)); }); });
}
if (truthy(get(st4_27105, NM(1613), SITE(32692)))) {
for (Walk t51904(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t51904.next();) { const Value t51905 = listOf(t51904.now()); Value v_27211 = element(t51905, 0.0); Value G16_27212 = element(t51905, 1.0); Value k_27213 = element(t51905, 2.0);
(void)({ double t51906 = (less(v_27211, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_27105, NM(1609), SITE(32693))) ? 1.0 : 0.0))); f3092(Value(t51906), Value(function(w3110, "", 0, {K_27103, Q2_27104, v_27211, st4_27105, G16_27212, busy3_27110, k_27213}, 2)), row7_27116); });
}
}
if (truthy(get(st4_27105, NM(1614), SITE(32694)))) {
{ Box* e_27214 = box(Value(0.0));
for (bool t51907 = false;; t51907 = true) { if (t51907) { e_27214 = box(e_27214->v); (e_27214->v = Value((num(e_27214->v) + 1.0)));
 } if (!({ Value t51908 = e_27214->v; less(t51908, get(st4_27105, NM(1614), SITE(32695)), 0); })) break;
(void)({ double t51909 = (40.0 + (num(e_27214->v) * 0.7)); f3092(Value(t51909), Value(function(w3111, "", 0, {K_27103, Q2_27104, Value(reinterpret_cast<uint64_t>(e_27214), 0), busy3_27110}, 2)), row7_27116); });
} }
}
if (truthy(({ const Value t51910 = get(st4_27105, NM(1610), SITE(32696)); !truthy(t51910) ? t51910 : Value(!truthy(get(K_27103, NM(1592), SITE(32697)))); }))) {
(void)f3092(Value(46.3), Value(function(w3113, "", 0, {K_27103, Q2_27104}, 2)), row7_27116);
}
(void)({ const Value t51911 = row7_27116; ({ const Value t51912[] = {Value(function(w3114, "", 2, {}, 2))}; invoke(t51911, NM(67), SITE(32698), t51912, uint32_t(1)); }); });
for (Walk t51913(row7_27116); t51913.next();) { Value q2_27218 = t51913.now();
(void)({ const Value t51914 = q2_27218; const Value t51915 = element(t51914, Value(1.0)); call(t51915, t51914, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 89520
Value w3114(const Call& c) { (void)c;     Value p_27216 = c[0]; Value q2_27217 = c[1]; 
return Value(({ Value t52124 = element(q2_27217, 0.0); (num(t52124) - num(element(p_27216, 0.0))); }));
}
// r 89979
Value f3164(double n3_27537, Value Q2_27521, Value z_27522, Box* i_27528) { Globals& G = *now_; 
return ({ const Value t52966[] = {get(Q2_27521, NM(106), SITE(33245)), Value((7620.0 + n3_27537)), Value(double(i32(num(z_27522)) | i32(0.0))), i_27528->v}; call(G.hash_224, undefined, t52966, uint32_t(4)); });
}
// r 90187
Value f3181(double i_27677, Value sd_27673) { Globals& G = *now_; 
return ({ const Value t53386[] = {sd_27673, Value(90.0), Value(i_27677)}; call(G.hash_224, undefined, t53386, uint32_t(3)); });
}
// apron 90293
Value f3194(Value K_27750, Value t_27751) { 
for (Walk t53529(get(t_27751, NM(76), SITE(33598))); t53529.next();) { Value h4_27752 = t53529.now();
(void)f3195(K_27750, h4_27752);
}
return undefined;
}
Value w3194(const Call& c) { (void)c;  return Value(f3194(c[0], c[1])); }
// r 90489
Value f3212(double n3_27908, Value Q2_27897, Box* i_27902) { Globals& G = *now_; 
return ({ const Value t53886[] = {get(Q2_27897, NM(106), SITE(33865)), Value((7800.0 + n3_27908)), i_27902->v}; call(G.hash_224, undefined, t53886, uint32_t(3)); });
}
// census 90534
Value f3223(Value w_27932, Value Q2_27933, Value a2_27934, Value b_27935, Value rec_27936, Value st4_27937) { Globals& G = *now_; if (missing(st4_27937)) st4_27937 = Value(object()); 
double mid5_27938 = (num(add(a2_27934, b_27935)) / 2.0); Value K_27939 = ({ Obj* t53933 = object(25); t53933->put(NM(1592), rec_27936); t53933->put(NM(119), w_27932); t53933->put(NM(77), Value(mid5_27938)); t53933->put(NM(117), a2_27934); t53933->put(NM(118), b_27935); t53933->put(NM(82), made(SHAPE(79), {a2_27934, Value((-1000000.0))})); t53933->put(NM(300), b_27935); t53933->put(NM(294), Value(0.0)); t53933->put(NM(609), Value(0.0)); t53933->put(NM(181), Value(1.0)); t53933->put(NM(285), Value(0.0)); t53933->put(NM(610), Value(0.0)); t53933->put(NM(296), Value(function(w3224, "PX", 1, {}, 2))); t53933->put(NM(297), Value(function(w3225, "PY", 1, {}, 2))); t53933->put(NM(168), Value(function(w3226, "span", 2, {a2_27934, b_27935}, 2))); t53933->put(NM(128), G.NOTHING_2780); t53933->put(NM(233), Value(function(w3227, "css", 0, {}, 2))); t53933->put(NM(234), Value(function(w3228, "mixc", 1, {}, 2))); t53933->put(NM(48), listed({Value(0.0), Value(0.0), Value(0.0)})); t53933->put(NM(370), Value(0.0)); t53933->put(NM(102), Value(13.0)); t53933->put(NM(123), Value(20.0)); t53933->put(NM(197), Value(array())); t53933->put(NM(171), made(SHAPE(495), {Value(function(w3229, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t53933, st4_27937); Value{t53933}; });
if (truthy(get(Q2_27933, NM(339), SITE(33903)))) {
(void)f3149(K_27939, Q2_27933);
} else {
(void)({ Value t53934 = get(Q2_27933, NM(337), SITE(33904)); f3206(K_27939, Q2_27933, t53934, Value(1000000000.0), Value(0.0), Value(function(w3230, "", 1, {}, 2))); });
}
if (!truthy(get(st4_27937, NM(533), SITE(33905)))) {
(void)f3081(K_27939, Q2_27933);
}
return undefined;
}
// PX 90535
Value w3224(const Call& c) { (void)c;     Value X_27940 = c[0]; 
return X_27940;
}
// r 90609
Value f3242(Value i_27996, Value seed2_27987, Value k_27991, double n3_27992) { Globals& G = *now_; 
return ({ const Value t54019[] = {seed2_27987, add(Value((7900.0 + (num(k_27991) * 20.0))), i_27996), Value(n3_27992)}; call(G.hash_224, undefined, t54019, uint32_t(3)); });
}
Value w3242(const Call& c) { (void)c; const Value seed2_27987 = c.fn->held_()[0]; const Value k_27991 = c.fn->held_()[1]; const double n3_27992 = num(c.fn->held_()[2]); return Value(f3242(c[0], seed2_27987, k_27991, n3_27992)); }
// h4 90849
Value f3256(double i_28156, Value C5_28129) { Globals& G = *now_; 
return ({ const Value t54282[] = {get(C5_28129, NM(49), SITE(34147)), Value(i_28156)}; call(G.hash_224, undefined, t54282, uint32_t(2)); });
}
// leg3 92576
Value f3317(Value q2_28672, Value B12_28659, Value x_28662, Value P14_28661) { 
(void)({ const Value t55497 = B12_28659; ({ const Value t55498[] = {listed({listed({listed({add(x_28662, Value((num(q2_28672) * 1.78))), Value(0.0)}), listed({add(x_28662, Value((num(q2_28672) * 1.8))), Value(1.5)}), listed({add(x_28662, Value((num(q2_28672) * 1.5))), Value(2.3)})}), listed({listed({add(x_28662, Value((num(q2_28672) * 1.8))), Value(1.5)}), listed({add(x_28662, Value((num(q2_28672) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B12_28659, NM(235), SITE(34832)))))), Value(1.0), ({ const Value t55499[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P14_28661, undefined, t55499, uint32_t(1)); })}; invoke(t55497, NM(246), SITE(34833), t55498, uint32_t(4)); }); });
(void)({ const Value t55500 = B12_28659; ({ const Value t55501[] = {Value((num(add(x_28662, Value((num(q2_28672) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t55502[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P14_28661, undefined, t55502, uint32_t(1)); })}; invoke(t55500, NM(214), SITE(34834), t55501, uint32_t(5)); }); });
return undefined;
}
// area5 95875
Value f3524(Value l_30238, Value col_30239, Value c2_30205) { 
(void)({ const Value t59078 = c2_30205; invoke(t59078, NM(159), SITE(36789), nullptr, uint32_t(0)); });
(void)({ const Value t59079 = l_30238; ({ const Value t59080[] = {Value(function(w3525, "", 2, {c2_30205}, 2))}; invoke(t59079, NM(21), SITE(36790), t59080, uint32_t(1)); }); });
(void)({ const Value t59081 = c2_30205; invoke(t59081, NM(164), SITE(36791), nullptr, uint32_t(0)); });
(void)({ const Value t59082 = col_30239; set(c2_30205, NM(25), t59082, SITE(36792)); t59082; });
(void)({ const Value t59083 = c2_30205; invoke(t59083, NM(161), SITE(36793), nullptr, uint32_t(0)); });
return undefined;
}
// bank5 101308
Value f3693(Value w_31611, Value X_31612, Value z_31613, Value h4_31614) { Globals& G = *now_; 
for (Walk t62342(({ const Value t62343[] = {w_31611, X_31612}; call(G.near8_3227, undefined, t62343, uint32_t(2)); })); t62342.next();) { Value g_31615 = t62342.now();
{
if ((less(X_31612, Value(({ Value t62344 = get(g_31615, NM(77), SITE(38396)); (num(t62344) - G.REACH3_3219); })), 0) || less(X_31612, ({ Value t62345 = get(g_31615, NM(75), SITE(38397)); add(t62345, Value(G.REACH3_3219)); }), 1))) {
continue;
}
double d_31616 = (num(z_31613) - num(({ const Value t62346[] = {({ const Value t62347 = w_31611; ({ const Value t62348[] = {X_31612}; invoke(t62347, NM(116), SITE(38398), t62348, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t62346, uint32_t(1)); })));
if (((d_31616 <= 0.6) || (d_31616 > 170.0))) {
continue;
}
bool inn_31617 = (less(X_31612, get(g_31615, NM(77), SITE(38399)), 3) && less(X_31612, get(g_31615, NM(75), SITE(38400)), 2)); Value H6_31618 = ({ const Value t62349 = w_31611; ({ const Value t62350[] = {X_31612}; invoke(t62349, NM(40), SITE(38401), t62350, uint32_t(1)); }); }); double n3_31619 = ({ double t62353 = (1.6 * num(({ const Value t62351[] = {get(w_31611, NM(106), SITE(38402)), Value(850.0), Value((num(X_31612) / 60.0))}; call(G.noise_225, undefined, t62351, uint32_t(3)); }))); (t62353 + (0.7 * num(({ const Value t62352[] = {get(w_31611, NM(106), SITE(38403)), Value(851.0), Value((num(X_31612) / 13.0))}; call(G.noise_225, undefined, t62352, uint32_t(3)); })))); }); double up6_31620 = ((17.0 * (1.0 - std::exp(((-d_31616) / 24.0)))) + (n3_31619 * num(({ const Value t62354[] = {Value(d_31616), Value(3.0), Value(14.0)}; call(G.ease_223, undefined, t62354, uint32_t(3)); }))));
Value y_31621 = undefined;
if (inn_31617) {
(void)(y_31621 = Value(((num(add(H6_31618, Value(G.TOP4_3221))) - 0.1) + up6_31620)));
} else {
{
Value k_31622 = (less(X_31612, get(g_31615, NM(77), SITE(38408)), 0) ? ({ const Value t62355[] = {X_31612, Value(({ Value t62356 = get(g_31615, NM(77), SITE(38404)); (num(t62356) - G.REACH3_3219); })), get(g_31615, NM(77), SITE(38405))}; call(G.ease_223, undefined, t62355, uint32_t(3)); }) : Value((1.0 - num(({ const Value t62357[] = {X_31612, get(g_31615, NM(75), SITE(38406)), ({ Value t62358 = get(g_31615, NM(75), SITE(38407)); add(t62358, Value(G.REACH3_3219)); })}; call(G.ease_223, undefined, t62357, uint32_t(3)); })))));
(void)(y_31621 = add(H6_31618, Value((num(k_31622) * (({ double t62360 = G.TOP4_3221; (t62360 * num(({ const Value t62359[] = {Value(d_31616), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_31622)))))}; call(G.ease_223, undefined, t62359, uint32_t(3)); }))); }) + up6_31620)))));
if (less(k_31622, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_31614 = Value(({ Value t62364 = h4_31614; Jmax(num(t62364), num(({ const Value t62361[] = {y_31621, Value(({ Value t62362 = y_31621; Jmin(num(t62362), num(h4_31614)); })), ({ const Value t62363[] = {Value(d_31616), Value(55.0), Value(160.0)}; call(G.ease_223, undefined, t62363, uint32_t(3)); })}; call(G.mix3_221, undefined, t62361, uint32_t(3)); }))); })));
}
}
return h4_31614;
}
// wet7 101837
double f3716(double y_31770, Value B12_31736) { Globals& G = *now_; 
return (less(get(B12_31736, NM(1677), SITE(38552)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t62669[] = {Value(y_31770), Value(0.0), Value(1.6)}; call(G.ease_223, undefined, t62669, uint32_t(3)); }))))));
}
// Q2 101838
Value f3718(Value a2_31775, Value b_31776, Value c2_31777, Value d_31778, Value col_31779, Value L3_31730) { 
return ({ const Value t62675 = L3_31730; ({ const Value t62676[] = {a2_31775, b_31776, c2_31777, d_31778, col_31779, Value(3.0)}; invoke(t62675, NM(1623), SITE(38555), t62676, uint32_t(6)); }); });
}
// function 101984
Value w3742(const Call& c) { Globals& G = *now_; (void)c;   const Value e_31967 = c.fn->held_()[0]; const double m3_31962 = num(c.fn->held_()[1]);  Value h4_31970 = c[0]; 
return Value((equal(get(h4_31970, NM(84), SITE(38838)), e_31967) && ({ double t63286 = std::fabs((num(get(h4_31970, NM(83), SITE(38839))) - m3_31962)); less(Value(t63286), get(({ const Value t63285[] = {h4_31970}; call(G.niche_298, undefined, t63285, uint32_t(1)); }), NM(345), SITE(38840)), 0); })));
}
// each4 104677
Value f3825(double d_32664, double e_32665, Value fn_32666, Value a2_32647, Value b_32648) { 
{ Box* i_32667 = box(Value((std::floor((num(a2_32647) / d_32664)) - 1.0)));
for (bool t64012 = false;; t64012 = true) { if (t64012) { i_32667 = box(i_32667->v); (i_32667->v = Value((num(i_32667->v) + 1.0)));
 } if (!less(Value((num(i_32667->v) * d_32664)), b_32648, 0)) break;
(void)({ const Value t64013[] = {i_32667->v, Value((num(i_32667->v) * d_32664)), Value(function(w3826, "", 0, {Value(reinterpret_cast<uint64_t>(i_32667), 0), Value(e_32665)}, 2))}; call(fn_32666, undefined, t64013, uint32_t(3)); });
} }
return undefined;
}
// along3 104679
Value f3828(Value o_32672, double f3_32673, double w_32674, Value out10_32650, Value a2_32647, Value b_32648) { if (missing(f3_32673)) f3_32673 = 0.66; if (missing(w_32674)) w_32674 = 0.05; 
return ({ const Value t64017 = out10_32650; ({ const Value t64018[] = {made(SHAPE(584), {listed({listed({Value((std::floor((num(a2_32647) / 50.0)) * 50.0)), o_32672}), listed({Value((std::ceil((num(b_32648) / 50.0)) * 50.0)), o_32672})}), Value(w_32674), listed({Value(f3_32673), Value(f3_32673), Value(f3_32673)})})}; invoke(t64017, NM(2), SITE(39232), t64018, uint32_t(1)); }); });
}
// ww 104814
double f3851(Value X_32830) { Globals& G = *now_; 
return ({ double t64182 = (0.15 - (0.0011 * num(({ const Value t64181[] = {X_32830, Value(0.0), Value(86.0)}; call(G.clamp4_220, undefined, t64181, uint32_t(3)); })))); (t64182 + (0.035 * std::sin((num(X_32830) / 2.3)))); });
}
// arena 109375
Value f4167(Value sc_34752, Value L3_34753, Value out10_34754) { Globals& G = *now_; 
Value m3_34755 = get(get(sc_34752, NM(4), SITE(41960)), NM(92), SITE(41961)); Value S03_34756 = get(m3_34755, NM(77), SITE(41962)); double a2_34757 = (num(get(out10_34754, NM(77), SITE(41963))) - num(S03_34756)); Value b_34758 = add(Value(a2_34757), get(out10_34754, NM(58), SITE(41964))); Value cache2_34759 = construct(global(NM(396), SITE(41965)), nullptr, uint32_t(0));


Value E2_34768 = get(m3_34755, NM(75), SITE(41966)); Value F6_34769 = get(m3_34755, NM(1701), SITE(41967)); Value S37_34770 = ({ const Value t67651[] = {get(sc_34752, NM(4), SITE(41968))}; call(G.siteOf_3328, undefined, t67651, uint32_t(1)); }); bool home2_34771 = equal(S37_34770, get(G.SITES_3319, NM(447), SITE(41969)));
(void)({ const Value t67653 = out10_34754; Value t67652 = get(t67653, NM(258), SITE(41970)); if (!truthy(t67652)) { t67652 = Value(array()); set(t67653, NM(258), t67652, SITE(41971)); } t67652; });
{ double X_34907 = a2_34757;
for (; less(Value(X_34907), b_34758, 0); (void)(X_34907 = (X_34907 + 10.0))) {
{
if ((less(Value((X_34907 + 5.0)), E2_34768, 1) || ({ double t67655 = (X_34907 + 5.0); (t67655 < (-G.BACK2_3506)); }))) {
{
if (truthy(get(S37_34770, NM(249), SITE(41972)))) {
{
if ((({ double t67656 = X_34907; less(Value(t67656), add(E2_34768, Value(20.0)), 0); }) && ({ double t67657 = X_34907; (t67657 > ((-G.BACK2_3506) - 30.0)); }))) {
(void)({ double t67658 = X_34907; double t67659 = (X_34907 + 10.0); double t67660 = (G.EL2_3501 - 0.01); double t67661 = (G.ER2_3502 + 0.01); f4191(Value(t67658), Value(t67659), t67660, Value(t67661), Value((-0.01)), get(S37_34770, NM(291), SITE(41973)), 0.0, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
}
continue;
}
}
(void)({ double t67669 = X_34907; double t67670 = (X_34907 + 10.0); double t67671 = (G.EL2_3501 - 0.01); double t67672 = (G.ER2_3502 + 0.01); double t67673 = ((less(Value((X_34907 + 5.0)), E2_34768, 1) && ({ double t67662 = X_34907; less(Value(t67662), add(E2_34768, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4191(Value(t67669), Value(t67670), t67671, Value(t67672), Value(t67673), f4189(((less(Value((X_34907 + 5.0)), E2_34768, 1) && ({ double t67668 = X_34907; less(Value(t67668), add(E2_34768, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t67663 = sc_34752; ({ const Value t67664[] = {get(({ Value t67667 = get(get(sc_34752, NM(78), SITE(41974)), NM(372), SITE(41975)); element(t67667, element(({ const Value t67665 = get(sc_34752, NM(4), SITE(41976)); ({ const Value t67666[] = {add(S03_34756, Value(X_34907))}; invoke(t67665, NM(400), SITE(41977), t67666, uint32_t(1)); }); }), 0.0)); }), NM(364), SITE(41978))}; invoke(t67663, NM(937), SITE(41979), t67664, uint32_t(1)); }); })), sc_34752), 0.0, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
if ((({ double t67674 = (X_34907 + 5.0); less(Value(t67674), add(E2_34768, Value(30.0)), 1); }) || ({ double t67675 = (X_34907 + 5.0); (t67675 < (-G.BACK2_3506)); }))) {
continue;
}
}
}
if (home2_34771) {
for (Walk t67676(listed({Value((-1.0)), Value(1.0)})); t67676.next();) { Value s2_34908 = t67676.now();
{
double o_34909 = (less(s2_34908, Value(0.0), 0) ? (G.EL2_3501 - 0.15) : (G.ER2_3502 + 0.15)); double i_34910 = std::floor((X_34907 / 10.0)); Value p_34911 = ({ const Value t67677[] = {Value(77.0), Value(i_34910), add(s2_34908, Value(2.0))}; call(G.hash_224, undefined, t67677, uint32_t(3)); }); Value paint4_34912 = (((X_34907 < 140.0) || (std::fabs((X_34907 - num(F6_34769))) < 90.0)) ? Value(double(i32(i_34910) & i32(1.0))) : Value((Jmod(i_34910, 5.0) == 0.0))); Value c2_34913 = (truthy(paint4_34912) ? ({ Value t67678 = G.PANEL4_3524; element(t67678, double(i32((num(p_34911) * 5.0)) | i32(0.0))); }) : G.CONC3_3517);
(void)({ double t67679 = X_34907; double t67680 = (X_34907 + 10.0); f4190(Value(t67679), Value(t67680), o_34909, Value(o_34909), 0.0, Value(0.16), f4187(G.CONC3_3517, 0.55), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ double t67681 = X_34907; double t67682 = (X_34907 + 10.0); f4190(Value(t67681), Value(t67682), o_34909, Value(o_34909), 0.16, Value(0.92), f4187(c2_34913, 0.92), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ double t67683 = X_34907; double t67684 = (X_34907 + 10.0); double t67685 = (o_34909 + (num(s2_34908) * 0.32)); f4191(Value(t67683), Value(t67684), o_34909, Value(t67685), Value(0.92), f4189(f4187(G.CONC3_3517, 1.12), sc_34752), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ double t67686 = X_34907; double t67687 = (X_34907 + 10.0); double t67688 = (o_34909 + (num(s2_34908) * 0.32)); double t67689 = (o_34909 + (num(s2_34908) * 0.32)); f4190(Value(t67686), Value(t67687), t67688, Value(t67689), 0.0, Value(0.92), f4187(G.CONC3_3517, 0.6), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ double t67690 = X_34907; double t67691 = (X_34907 + 10.0); double t67692 = (o_34909 + (num(s2_34908) * 0.32)); double t67693 = (o_34909 + (num(s2_34908) * (G.OFF_3515 + 9.0))); f4191(Value(t67690), Value(t67691), t67692, Value(t67693), Value(0.0), f4189(G.TAR_3520, sc_34752), 0.0, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
}
}
}
}
} }
Value seats2_34772 = Value(array());
(void)f4168(S37_34770, E2_34768, a2_34757, b_34758, L3_34753, F6_34769, home2_34771, m3_34755, sc_34752, S03_34756, seats2_34772, out10_34754, cache2_34759);

if (home2_34771) {
{ Box* n3_34916 = box(Value(std::ceil(((a2_34757 - 4.0) / G.G12_3509))));
for (bool t67694 = false;; t67694 = true) { if (t67694) { n3_34916 = box(n3_34916->v); (n3_34916->v = Value((num(n3_34916->v) + 1.0)));
 } if (!less(Value((({ Value t67695 = n3_34916->v; (num(t67695) * G.G12_3509); }) + 4.0)), b_34758, 0)) break;
for (Walk t67696(listed({Value((-1.0)), Value(1.0)})); t67696.next();) { Value s2_34917 = t67696.now();
{
double X_34918 = (({ Value t67697 = n3_34916->v; (num(t67697) * G.G12_3509); }) + 4.0);
if (((X_34918 < (-40.0)) || less(Value(X_34918), add(F6_34769, Value(70.0)), 1))) {
continue;
}
double o0_34919 = ({ double t67698 = (less(s2_34917, Value(0.0), 0) ? G.EL2_3501 : G.ER2_3502); (t67698 + (num(s2_34917) * G.OFF_3515)); }); double kind3_34920 = f4193(num(n3_34916->v), s2_34917); double X12_34921 = (X_34918 + G.W3_3510);
if (!truthy(kind3_34920)) {
continue;
}
{ double r_34925 = 0.0;
for (; ({ double t67700 = r_34925; (t67700 < G.ROWS7_3511); }); (r_34925 = (r_34925 + 1.0))) {
{
double o_34926 = (o0_34919 + ({ double t67701 = (num(s2_34917) * r_34925); (t67701 * G.DEEP2_3513); })); double y_34927 = ({ double t67703 = G.LOW8_3514; (t67703 + ({ double t67702 = r_34925; (t67702 * G.RISE4_3512); })); });
(void)({ double t67705 = (truthy(r_34925) ? (y_34927 - G.RISE4_3512) : 0.0); f4190(Value(X_34918), Value(X12_34921), o_34926, Value(o_34926), t67705, Value(y_34927), ({ Value t67704 = G.SEAT4_3519; f4187(t67704, (truthy(r_34925) ? 0.78 : 0.62)); }), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ double t67706 = (o_34926 + (num(s2_34917) * G.DEEP2_3513)); f4191(Value(X_34918), Value(X12_34921), o_34926, Value(t67706), Value(y_34927), f4189(f4187(G.SEAT4_3519, 1.06), sc_34752), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ double t67707 = (o_34926 + (num(s2_34917) * G.DEEP2_3513)); f4190(Value(X_34918), Value(X_34918), o_34926, Value(t67707), 0.0, Value(y_34927), f4187(G.CONC3_3517, 0.7), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
}
} }
double oB_34922 = (o0_34919 + ({ double t67708 = (num(s2_34917) * G.ROWS7_3511); (t67708 * G.DEEP2_3513); })); double top2_34923 = ({ double t67710 = G.LOW8_3514; (t67710 + ({ double t67709 = (G.ROWS7_3511 - 1.0); (t67709 * G.RISE4_3512); })); });
(void)({ double t67711 = (oB_34922 + (num(s2_34917) * 0.12)); f4190(Value(X_34918), Value(X_34918), oB_34922, Value(t67711), 0.0, Value((top2_34923 + 1.1)), f4187(G.CONC3_3517, 0.6), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)f4190(Value(X_34918), Value(X12_34921), oB_34922, Value(oB_34922), top2_34923, Value((top2_34923 + 1.1)), f4187(({ Value t67713 = G.PANEL4_3524; element(t67713, double(i32((num(({ const Value t67712[] = {Value(8.0), n3_34916->v, add(s2_34917, Value(2.0))}; call(G.hash_224, undefined, t67712, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756);
(void)({ double t67714 = (o0_34919 - (num(s2_34917) * 0.1)); double t67715 = (o0_34919 - (num(s2_34917) * 0.1)); double t67716 = (G.LOW8_3514 + 0.5); double t67717 = (G.LOW8_3514 + 0.56); f4190(Value(X_34918), Value(X12_34921), t67714, Value(t67715), t67716, Value(t67717), G.STEEL6_3518, MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
{ double q2_34928 = 0.0;
for (; (q2_34928 <= 5.0); (q2_34928 = (q2_34928 + 1.0))) {
(void)({ double t67721 = (X_34918 + (({ double t67719 = q2_34928; (t67719 * G.W3_3510); }) / 5.0)); double t67722 = ((X_34918 + (({ double t67720 = q2_34928; (t67720 * G.W3_3510); }) / 5.0)) + 0.07); double t67723 = (o0_34919 - (num(s2_34917) * 0.1)); double t67724 = (o0_34919 - (num(s2_34917) * 0.1)); double t67725 = (G.LOW8_3514 + 0.5); f4190(Value(t67721), Value(t67722), t67723, Value(t67724), 0.0, Value(t67725), G.STEEL6_3518, MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
} }
if ((kind3_34920 == 2.0)) {
{
double y_34929 = (top2_34923 + 3.3);
for (Walk t67726(listed({Value(0.0), Value(0.5), Value(1.0)})); t67726.next();) { Value q2_34931 = t67726.now();
(void)({ double t67727 = (X_34918 + (num(q2_34931) * (G.W3_3510 - 0.3))); double t67728 = ((X_34918 + (num(q2_34931) * (G.W3_3510 - 0.3))) + 0.3); double t67729 = (oB_34922 - (num(s2_34917) * 0.3)); f4192(t67727, Value(t67728), t67729, Value(oB_34922), top2_34923, y_34929, f4187(G.STEEL6_3518, 0.8), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
}
double e_34930 = (o0_34919 + (num(s2_34917) * 0.4));
(void)({ double t67730 = (oB_34922 + (num(s2_34917) * 0.4)); f4191(Value((X_34918 - 0.4)), Value((X12_34921 + 0.4)), e_34930, Value(t67730), Value(y_34929), f4187(G.STEEL6_3518, 0.55), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ const Value t67731 = L3_34753; ({ const Value t67732[] = {f4186(Value((X_34918 - 0.4)), Value(e_34930), Value(y_34929), out10_34754, cache2_34759, sc_34752, S03_34756), f4186(Value((X_34918 - 0.4)), Value((oB_34922 + (num(s2_34917) * 0.4))), Value(y_34929), out10_34754, cache2_34759, sc_34752, S03_34756), f4186(Value((X_34918 - 0.4)), Value((oB_34922 + (num(s2_34917) * 0.4))), Value((y_34929 + 0.3)), out10_34754, cache2_34759, sc_34752, S03_34756), f4186(Value((X_34918 - 0.4)), Value(e_34930), Value((y_34929 + 0.55)), out10_34754, cache2_34759, sc_34752, S03_34756), G.WHITE27_3523}; invoke(t67731, NM(1623), SITE(41980), t67732, uint32_t(5)); }); });
(void)f4190(Value((X_34918 - 0.4)), Value((X12_34921 + 0.4)), e_34930, Value(e_34930), y_34929, Value((y_34929 + 0.55)), f4187(({ Value t67734 = G.PANEL4_3524; element(t67734, double(i32((num(({ const Value t67733[] = {Value(8.0), n3_34916->v, add(s2_34917, Value(2.0))}; call(G.hash_224, undefined, t67733, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756);
}
}
double full_34924 = (0.93 - (0.5 * Jpow(num(({ const Value t67735[] = {Value((std::fabs((X_34918 - (num(F6_34769) * 0.15))) / Jmax(250.0, num(F6_34769))))}; call(G.clamp4_220, undefined, t67735, uint32_t(1)); })), 1.5)));
{ Box* r_34932 = box(Value(0.0));
for (bool t67736 = false;; t67736 = true) { if (t67736) { r_34932 = box(r_34932->v); (r_34932->v = Value((num(r_34932->v) + 1.0)));
 } if (!({ Value t67737 = r_34932->v; less(t67737, Value(G.ROWS7_3511), 0); })) break;
{ Box* i_34933 = box(Value(0.0));
for (bool t67738 = false;; t67738 = true) { if (t67738) { i_34933 = box(i_34933->v); (i_34933->v = Value((num(i_34933->v) + 1.0)));
 } if (!less(i_34933->v, Value(40.0), 0)) break;
{

if (less(f4194(1.0, n3_34916, s2_34917, r_34932, i_34933), Value((full_34924 * 0.86)), 1)) {
continue;
}
Value q2_34935 = ({ double t67744 = ((X_34918 + 0.5) + (({ Value t67740 = ({ Value t67739 = add(i_34933->v, Value(0.25)); add(t67739, Value((0.5 * num(f4194(2.0, n3_34916, s2_34917, r_34932, i_34933))))); }); (num(t67740) * (G.W3_3510 - 1.0)); }) / 40.0)); double t67745 = (o0_34919 + (num(s2_34917) * (({ Value t67741 = r_34932->v; (num(t67741) * G.DEEP2_3513); }) + 0.42))); f4186(Value(t67744), Value(t67745), Value(({ double t67743 = G.LOW8_3514; (t67743 + ({ Value t67742 = r_34932->v; (num(t67742) * G.RISE4_3512); })); })), out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ const Value t67746 = seats2_34772; ({ const Value t67747[] = {listed({q2_34935, Value(double(i32(({ Value t67748 = f4194(3.0, n3_34916, s2_34917, r_34932, i_34933); (num(t67748) * G.FANS_3283); })) | i32(0.0))), f4194(4.0, n3_34916, s2_34917, r_34932, i_34933), f4194(5.0, n3_34916, s2_34917, r_34932, i_34933)})}; invoke(t67746, NM(2), SITE(41981), t67747, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_34771) {
{ double n3_34937 = std::ceil(((a2_34757 - 1.5) / G.G12_3509));
for (; less(Value((({ double t67750 = n3_34937; (t67750 * G.G12_3509); }) + 1.5)), b_34758, 0); (n3_34937 = (n3_34937 + 1.0))) {
{
double X_34938 = (({ double t67751 = n3_34937; (t67751 * G.G12_3509); }) + 1.5);
if (((X_34938 < (-40.0)) || less(Value(X_34938), E2_34768, 1))) {
continue;
}
for (Walk t67752(listed({Value((-1.0)), Value(1.0)})); t67752.next();) { Value s2_34939 = t67752.now();
{
double o_34940 = ({ double t67753 = (less(s2_34939, Value(0.0), 0) ? G.EL2_3501 : G.ER2_3502); (t67753 + (num(s2_34939) * 1.5)); });
(void)f4192((X_34938 - 0.11), Value((X_34938 + 0.11)), (o_34940 - 0.11), Value((o_34940 + 0.11)), 0.0, 10.4, G.STEEL6_3518, MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756);
(void)({ double t67754 = (o_34940 - (num(s2_34939) * 0.55)); double t67755 = (o_34940 - (num(s2_34939) * 0.2)); f4192((X_34938 - 0.9), Value((X_34938 + 0.9)), t67754, Value(t67755), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ const Value t67756 = get(out10_34754, NM(258), SITE(41982)); ({ const Value t67757[] = {made(SHAPE(591), {f4186(Value(X_34938), Value((o_34940 - (num(s2_34939) * 0.6))), Value(10.4), out10_34754, cache2_34759, sc_34752, S03_34756), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_34937 * 2.0)), s2_34939), f4186(Value(X_34938), Value((o_34940 - (num(s2_34939) * 4.4))), Value(0.05), out10_34754, cache2_34759, sc_34752, S03_34756)})}; invoke(t67756, NM(2), SITE(41983), t67757, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t67758 = f4188(Value(G.TREE2_3508), a2_34757, b_34758); !t67758 ? Value(t67758) : get(S37_34770, NM(549), SITE(41984)); }))) {
{
{
Value K_34943 = ({ const Value t67759[] = {Value(0.0), Value((-1.0)), S37_34770}; construct(G.Kit_3313, t67759, uint32_t(3)); });
(void)({ const double t67760 = 1.0; set(K_34943, NM(1698), Value(t67760), SITE(41985)); t67760; });
(void)({ const Value t67761 = K_34943; ({ const Value t67762[] = {Value((G.TREE2_3508 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t67761, NM(1745), SITE(41986), t67762, uint32_t(4)); }); });
for (Walk t67763(get(K_34943, NM(181), SITE(41987))); t67763.next();) { Value f3_34944 = t67763.now();
(void)({ const Value t67764 = L3_34753; ({ Arr* t67765 = array(3); spread(t67765, ({ const Value t67766 = get(f3_34944, NM(221), SITE(41988)); ({ const Value t67767[] = {Value(function(w4195, "", 1, {out10_34754, cache2_34759, sc_34752, S03_34756}, 2))}; invoke(t67766, NM(16), SITE(41989), t67767, uint32_t(1)); }); })); t67765->push(get(f3_34944, NM(128), SITE(41990))); t67765->push(get(f3_34944, NM(135), SITE(41991))); const Value t67765r = invoke(t67764, NM(1623), SITE(41992), t67765->a, uint32_t(t67765->n)); keep(t67765); t67765r; }); });
}
}
double o_34941 = G.MID2_3507; Value bam_34942 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t67768(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t67768.next();) { const Value t67769 = listOf(t67768.now()); Value e_34946 = element(t67769, 0.0); Value l_34947 = element(t67769, 1.0);
(void)({ const Value t67770 = L3_34753; ({ const Value t67771[] = {({ double t67772 = (G.TREE2_3508 - 0.05); f4186(Value(t67772), Value((num(add(Value(o_34941), e_34946)) - 0.03)), Value(0.0), out10_34754, cache2_34759, sc_34752, S03_34756); }), ({ double t67773 = (G.TREE2_3508 - 0.05); f4186(Value(t67773), add(add(Value(o_34941), e_34946), Value(0.03)), Value(0.0), out10_34754, cache2_34759, sc_34752, S03_34756); }), ({ double t67774 = (G.TREE2_3508 - 0.05); f4186(Value(t67774), add(add(add(Value(o_34941), e_34946), Value(0.03)), l_34947), Value(3.0), out10_34754, cache2_34759, sc_34752, S03_34756); }), ({ double t67775 = (G.TREE2_3508 - 0.05); f4186(Value(t67775), add(Value((num(add(Value(o_34941), e_34946)) - 0.03)), l_34947), Value(3.0), out10_34754, cache2_34759, sc_34752, S03_34756); }), bam_34942, Value(3.0)}; invoke(t67770, NM(1623), SITE(41993), t67771, uint32_t(6)); }); });
}
(void)({ double t67776 = (G.TREE2_3508 - 0.08); double t67777 = (G.TREE2_3508 + 0.02); f4192(t67776, Value(t67777), (o_34941 - 0.3), Value((o_34941 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ double t67778 = (G.TREE2_3508 - 0.085); double t67779 = (G.TREE2_3508 - 0.085); f4190(Value(t67778), Value(t67779), (o_34941 - 0.24), Value((o_34941 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
{ double i_34948 = 0.0;
for (; (i_34948 < 7.0); (i_34948 = (i_34948 + 1.0))) {
for (Walk t67781(listed({Value((-0.145)), Value(0.145)})); t67781.next();) { Value e_34949 = t67781.now();
{
(void)({ double t67783 = (G.TREE2_3508 - 0.1); Value t67784 = add(Value(o_34941), e_34949); Value t67785 = ({ const Value t67782[] = {Value(i_34948)}; call(G.ROW5_3503, undefined, t67782, uint32_t(1)); }); double t67786 = ((i_34948 < 2.0) ? 0.1 : 0.125); f4179(t67783, t67784, t67785, t67786, listed({Value(176.0), Value(172.0), Value(160.0)}), L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ double t67788 = (G.TREE2_3508 - 0.115); Value t67789 = add(Value(o_34941), e_34949); Value t67790 = ({ const Value t67787[] = {Value(i_34948)}; call(G.ROW5_3503, undefined, t67787, uint32_t(1)); }); double t67791 = ((i_34948 < 2.0) ? 0.08 : 0.1); f4179(t67788, t67789, t67790, t67791, ((i_34948 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_34948 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_34948 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
}
}
} }
for (Walk t67792(listed({Value((-1.0)), Value(1.0)})); t67792.next();) { Value e_34950 = t67792.now();
{ double i_34951 = 0.0;
for (; (i_34951 < 3.0); (i_34951 = (i_34951 + 1.0))) {
(void)({ double t67796 = ({ double t67794 = (G.TREE2_3508 - 0.3); (t67794 + (i_34951 * 0.3)); }); double t67797 = ({ double t67795 = (G.TREE2_3508 - 0.02); (t67795 + (i_34951 * 0.3)); }); double t67798 = ((o_34941 + (num(e_34950) * 0.36)) - 0.12); double t67799 = ((o_34941 + (num(e_34950) * 0.36)) + 0.12); f4192(t67796, Value(t67797), t67798, Value(t67799), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
} }
}
}
} else {
if (f4188(Value(G.TREE2_3508), a2_34757, b_34758)) {
{
double o_34952 = G.MID2_3507;
(void)({ double t67800 = (G.TREE2_3508 - 0.06); double t67801 = (G.TREE2_3508 + 0.06); f4192(t67800, Value(t67801), (o_34952 - 0.06), Value((o_34952 + 0.06)), 0.0, 0.8, G.STEEL6_3518, MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ double t67802 = (G.TREE2_3508 - 0.35); double t67803 = (G.TREE2_3508 + 0.35); f4192(t67802, Value(t67803), (o_34952 - 0.3), Value((o_34952 + 0.3)), 0.0, 0.12, f4187(G.CONC3_3517, 0.8), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ double t67804 = (G.TREE2_3508 - 0.1); double t67805 = (G.TREE2_3508 + 0.1); f4192(t67804, Value(t67805), (o_34952 - 0.29), Value((o_34952 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
{ double i_34953 = 0.0;
for (; (i_34953 < 7.0); (i_34953 = (i_34953 + 1.0))) {
for (Walk t67807(listed({Value((-0.145)), Value(0.145)})); t67807.next();) { Value e_34954 = t67807.now();
(void)({ double t67809 = (G.TREE2_3508 - 0.115); Value t67810 = add(Value(o_34952), e_34954); Value t67811 = ({ const Value t67808[] = {Value(i_34953)}; call(G.ROW5_3503, undefined, t67808, uint32_t(1)); }); double t67812 = ((i_34953 < 2.0) ? 0.085 : 0.105); f4179(t67809, t67810, t67811, t67812, ((i_34953 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_34953 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_34953 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
}
} }
}
}
}
if (f4188(Value(0.0), a2_34757, b_34758)) {
for (Walk t67813(G.BOXES3_3500); t67813.next();) { Value o_34955 = t67813.now();
{
double m4_34956 = (G.FIRST3_3445 / 2.0);
(void)({ double t67814 = (num(o_34955) - 0.13); Value t67815 = add(o_34955, Value(0.13)); f4192((m4_34956 - 0.21), Value((m4_34956 + 0.21)), t67814, t67815, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ double t67816 = (num(o_34955) - 0.07); Value t67817 = add(o_34955, Value(0.07)); f4192((m4_34956 - 0.16), Value((m4_34956 + 0.16)), t67816, t67817, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
}
}
}
if (f4188(Value(0.0), a2_34757, b_34758)) {
for (Walk t67818(listed({Value(0.0), Value(G.FIRST3_3445)})); t67818.next();) { Value X_34957 = t67818.now();
for (Walk t67819(G.BOXES3_3500); t67819.next();) { Value o_34958 = t67819.now();
{
(void)({ double t67820 = (num(X_34957) - 0.035); Value t67821 = add(X_34957, Value(0.035)); double t67822 = (num(o_34958) - 0.05); Value t67823 = add(o_34958, Value(0.05)); f4192(t67820, t67821, t67822, t67823, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ double t67824 = (num(X_34957) - 0.036); double t67825 = (num(X_34957) - 0.036); double t67826 = (num(o_34958) - 0.05); Value t67827 = add(o_34958, Value(0.05)); f4190(Value(t67824), Value(t67825), t67826, t67827, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
}
}
}
}
if (truthy(({ const bool t67828 = f4188(F6_34769, a2_34757, b_34758); !t67828 ? Value(t67828) : get(S37_34770, NM(249), SITE(41994)); }))) {
{
double n3_34959 = 22.0; double w_34960 = (({ double t67829 = G.ER2_3502; (t67829 - G.EL2_3501); }) / n3_34959);
{ double i_34961 = 0.0;
for (; (i_34961 < n3_34959); (i_34961 = (i_34961 + 1.0))) {
for (Walk t67831(listed({Value(0.0), Value(1.0)})); t67831.next();) { Value j_34962 = t67831.now();
(void)({ double t67836 = (num(F6_34769) - 0.06); double t67837 = (num(F6_34769) - 0.06); double t67838 = ({ double t67832 = G.EL2_3501; (t67832 + (i_34961 * w_34960)); }); double t67839 = ({ double t67833 = G.EL2_3501; (t67833 + ((i_34961 + 1.0) * w_34960)); }); double t67840 = ({ double t67834 = (num(get(S37_34770, NM(249), SITE(41995))) - 0.32); (t67834 + (num(j_34962) * 0.14)); }); double t67841 = ({ double t67835 = (num(get(S37_34770, NM(249), SITE(41996))) - 0.18); (t67835 + (num(j_34962) * 0.14)); }); f4190(Value(t67836), Value(t67837), t67838, Value(t67839), t67840, Value(t67841), (truthy(double(i32(num(add(Value(i_34961), j_34962))) & i32(1.0))) ? G.WHITE27_3523 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
}
} }
}
} else {
if (truthy(({ const bool t67842 = f4188(F6_34769, a2_34757, b_34758); !t67842 ? Value(t67842) : get(S37_34770, NM(549), SITE(41997)); }))) {
(void)f4181(L3_34753, F6_34769, out10_34754, cache2_34759, sc_34752, S03_34756);
} else {
if (f4188(F6_34769, a2_34757, b_34758)) {
{
for (Walk t67843(listed({Value((G.EL2_3501 - 0.9)), Value((G.ER2_3502 + 0.9))})); t67843.next();) { Value o_34965 = t67843.now();
(void)({ double t67844 = (num(F6_34769) - 0.3); Value t67845 = add(F6_34769, Value(0.3)); double t67846 = (num(o_34965) - 0.3); Value t67847 = add(o_34965, Value(0.3)); f4192(t67844, t67845, t67846, t67847, 0.0, 7.5, f4187(G.STEEL6_3518, 0.9), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
}
double n3_34963 = 24.0; double w_34964 = ((({ double t67848 = G.ER2_3502; (t67848 - G.EL2_3501); }) + 2.4) / n3_34963);
{ double i_34966 = 0.0;
for (; (i_34966 < n3_34963); (i_34966 = (i_34966 + 1.0))) {
{ double j_34967 = 0.0;
for (; (j_34967 < 3.0); (j_34967 = (j_34967 + 1.0))) {
(void)({ double t67854 = (num(F6_34769) - 0.31); double t67855 = (num(F6_34769) - 0.31); double t67856 = ({ double t67851 = (G.EL2_3501 - 1.2); (t67851 + (i_34966 * w_34964)); }); double t67857 = ({ double t67852 = (G.EL2_3501 - 1.2); (t67852 + ((i_34966 + 1.0) * w_34964)); }); double t67858 = (5.9 + (j_34967 * w_34964)); double t67859 = (5.9 + ((j_34967 + 1.0) * w_34964)); f4190(Value(t67854), Value(t67855), t67856, Value(t67857), t67858, Value(t67859), (truthy(double(i32(({ double t67853 = i_34966; (t67853 + j_34967); })) & i32(1.0))) ? G.WHITE27_3523 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
} }
} }
(void)({ double t67860 = (num(F6_34769) - 0.31); Value t67861 = add(F6_34769, Value(0.31)); double t67862 = (G.EL2_3501 - 1.2); double t67863 = (G.ER2_3502 + 1.2); f4191(Value(t67860), t67861, t67862, Value(t67863), Value(5.9), G.DARK8_3521, MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
{ double i_34968 = 0.0;
for (; (i_34968 < 4.0); (i_34968 = (i_34968 + 1.0))) {
(void)({ const Value t67865 = get(out10_34754, NM(258), SITE(41998)); ({ const Value t67866[] = {made(SHAPE(591), {({ double t67868 = (num(F6_34769) - 0.5); f4186(Value(t67868), Value(({ double t67867 = (G.EL2_3501 + 1.3); (t67867 + (i_34968 * 2.6)); })), Value(5.8), out10_34754, cache2_34759, sc_34752, S03_34756); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t67870 = (num(F6_34769) - 1.0); f4186(Value(t67870), Value(({ double t67869 = (G.EL2_3501 + 1.3); (t67869 + (i_34968 * 2.6)); })), Value(0.05), out10_34754, cache2_34759, sc_34752, S03_34756); })})}; invoke(t67865, NM(2), SITE(41999), t67866, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats2_34772, SITE(42000)))) {
{
Value B12_34969 = ({ const Value t67871[] = {Value(((num(lengthOf(seats2_34772, SITE(42001))) * 6.0) * 24.0))}; construct(global(NM(1746), SITE(42002)), t67871, uint32_t(1)); }); Value f3_34970 = ({ const Value t67872[] = {B12_34969}; construct(global(NM(510), SITE(42003)), t67872, uint32_t(1)); }); Value u_34971 = ({ const Value t67873[] = {B12_34969}; construct(global(NM(1135), SITE(42004)), t67873, uint32_t(1)); });
double n3_34972 = 0.0;
for (Walk t67874(seats2_34772); t67874.next();) { const Value t67875 = listOf(t67874.now()); Value q2_34973 = element(t67875, 0.0); Value kind3_34974 = element(t67875, 1.0); Value die2_34975 = element(t67875, 2.0); Value h4_34976 = element(t67875, 3.0);
for (Walk t67876(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t67876.next();) { const Value t67877 = listOf(t67876.now()); Value x_34977 = element(t67877, 0.0); Value y_34978 = element(t67877, 1.0);
{
double i_34979 = (n3_34972 * 6.0); double j_34980 = ((n3_34972 * 24.0) + 20.0);
(void)({ const Value t67878 = element(q2_34973, 0.0); put(f3_34970, Value(i_34979), t67878); t67878; });
(void)({ const Value t67879 = element(q2_34973, 1.0); put(f3_34970, Value((i_34979 + 1.0)), t67879); t67879; });
(void)({ const Value t67880 = element(q2_34973, 2.0); put(f3_34970, Value((i_34979 + 2.0)), t67880); t67880; });
(void)({ const Value t67881 = x_34977; put(f3_34970, Value((i_34979 + 3.0)), t67881); t67881; });
(void)({ const Value t67882 = y_34978; put(f3_34970, Value((i_34979 + 4.0)), t67882); t67882; });
(void)({ const Value t67883 = kind3_34974; put(u_34971, Value(j_34980), t67883); t67883; });
(void)({ const double t67884 = (num(die2_34975) * 255.0); put(u_34971, Value((j_34980 + 1.0)), Value(t67884)); t67884; });
(void)({ const double t67885 = (num(h4_34976) * 255.0); put(u_34971, Value((j_34980 + 2.0)), Value(t67885)); t67885; });
(void)({ const double t67886 = 255.0; put(u_34971, Value((j_34980 + 3.0)), Value(t67886)); t67886; });
(n3_34972 = (n3_34972 + 1.0));
}
}
}
(void)({ const Value t67890 = ({ const Value t67887 = get(sc_34752, NM(312), SITE(42005)); ({ const Value t67888[] = {TX(2483), ({ const Value t67889[] = {B12_34969}; construct(global(NM(1135), SITE(42006)), t67889, uint32_t(1)); })}; invoke(t67887, NM(1730), SITE(42007), t67888, uint32_t(2)); }); }); set(out10_34754, NM(1451), t67890, SITE(42008)); t67890; });
}
}
return undefined;
}
Value w4167(const Call& c) { (void)c;  return Value(f4167(c[0], c[1], c[2])); }
// h4 109441
Value f4194(double e_34936, Box* n3_34916, Value s2_34917, Box* r_34932, Box* i_34933) { Globals& G = *now_; 
return ({ const Value t68087[] = {Value(({ double t68088 = (num(n3_34916->v) * 2.0); (t68088 + (less(s2_34917, Value(0.0), 1) ? 1.0 : 0.0)); })), r_34932->v, i_34933->v, Value(e_34936)}; call(G.hash_224, undefined, t68087, uint32_t(4)); });
}
// far7 110109
double f4258(Value p_35406) { 
return ((-num(get(p_35406, NM(1662), SITE(42663)))) - 10.4);
}
Value w4258(const Call& c) { (void)c;  return Value(f4258(c[0])); }
// function 112889
Value w4352(const Call& c) { (void)c;     Value v_35952 = c[0]; 
return Value((equal(v_35952, null) ? 0.0 : 1.0));
}
// plain8 113027
Value f4381(double w_36071, double h4_36072, double belt2_36073, Value box10_36074) { 
double W8_36075 = (w_36071 / 2.0); Value sec7_36076 = (truthy(box10_36074) ? listed({listed({Value((W8_36075 * 0.8)), Value(26.0)}), listed({Value((W8_36075 * 0.97)), Value(34.0)}), listed({Value(W8_36075), Value(60.0)}), listed({Value(W8_36075), Value((h4_36072 * 0.93))}), listed({Value((W8_36075 * 0.97)), Value((h4_36072 * 0.98))}), listed({Value((W8_36075 * 0.8)), Value(h4_36072)}), listed({Value(0.0), Value(h4_36072)})}) : listed({listed({Value((W8_36075 * 0.78)), Value(16.0)}), listed({Value((W8_36075 * 0.92)), Value(22.0)}), listed({Value(W8_36075), Value(45.0)}), listed({Value((W8_36075 * 0.99)), Value((belt2_36073 * 0.85))}), listed({Value((W8_36075 * 0.93)), Value(belt2_36073)}), listed({Value((W8_36075 * 0.74)), Value((h4_36072 * 0.93))}), listed({Value((W8_36075 * 0.6)), Value((h4_36072 * 0.985))}), listed({Value((W8_36075 * 0.3)), Value(h4_36072)}), listed({Value(0.0), Value(h4_36072)})}));
Value glass3_36078 = glue({TX(1643), Value(((-W8_36075) * 0.68)), TX(1), Value((belt2_36073 + 2.0)), TX(2495), Value(((-W8_36075) * 0.56)), TX(1), Value((h4_36072 * 0.93)), TX(2495), Value((W8_36075 * 0.56)), TX(1), Value((h4_36072 * 0.93)), TX(2495), Value((W8_36075 * 0.68)), TX(1), Value((belt2_36073 + 2.0)), TX(2496)}); double low9_36079 = Jmin(belt2_36073, 100.0);
return made(SHAPE(642), {Value(w_36071), Value(h4_36072), Value(belt2_36073), sec7_36076, (truthy(box10_36074) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w4387, "rear", 1, {box10_36074, glass3_36078, Value(h4_36072), Value(W8_36075), Value(low9_36079), sec7_36076}, 0)), Value(function(w4388, "front", 1, {box10_36074, Value(W8_36075), Value(h4_36072), glass3_36078, Value(low9_36079), sec7_36076}, 0))});
}
// us_ 113395
Value f4449(Value i_36462, Value ring6_36345) { 
return element(element(element(ring6_36345, i_36462), 0.0), 2.0);
}
// stripes22 117486
Value f4605(Value P14_37323) { Globals& G = *now_; 
Value b_37324 = ({ const Value t72057[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx_3625, undefined, t72057, uint32_t(5)); });
(void)({ const Value t72058 = P14_37323; ({ const Value t72059[] = {b_37324, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t72058, NM(181), SITE(44313), t72059, uint32_t(2)); }); });
(void)({ const Value t72060[] = {P14_37323, b_37324, Value(function(w4606, "", 0, {P14_37323}, 2))}; call(G.inside9_3632, undefined, t72060, uint32_t(3)); });
(void)({ const Value t72061 = P14_37323; ({ const Value t72062[] = {b_37324, Value(0.5), TX(1424), Value(0.6)}; invoke(t72061, NM(183), SITE(44314), t72062, uint32_t(4)); }); });
return undefined;
}
// brush 118867
Value f4617(Value P14_37383) { Globals& G = *now_; 
double x_37384 = 82.0;
{ double i_37385 = 0.0;
for (; (i_37385 < 15.0); (i_37385 = (i_37385 + 1.0))) {
{
double a2_37386 = (((i_37385 / 14.0) - 0.5) * 2.0);
(void)({ const Value t72264 = P14_37383; ({ const Value t72265[] = {glue({TX(1643), ({ const Value t72266[] = {Value((x_37384 + (a2_37386 * 9.0)))}; call(G.N4_3622, undefined, t72266, uint32_t(1)); }), TX(2564), ({ const Value t72267[] = {Value((x_37384 + (a2_37386 * 22.0)))}; call(G.N4_3622, undefined, t72267, uint32_t(1)); }), TX(1), ({ const Value t72268[] = {Value((2.0 + ((2.0 * a2_37386) * a2_37386)))}; call(G.N4_3622, undefined, t72268, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_37385) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t72264, NM(1799), SITE(44389), t72265, uint32_t(4)); }); });
}
} }
(void)({ const Value t72269 = P14_37383; ({ const Value t72270[] = {({ const Value t72271[] = {Value(x_37384), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3626, undefined, t72271, uint32_t(4)); }), TX(2525)}; invoke(t72269, NM(96), SITE(44390), t72270, uint32_t(2)); }); });
(void)({ const Value t72272 = P14_37383; ({ const Value t72273[] = {({ const Value t72274[] = {Value(x_37384), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3626, undefined, t72274, uint32_t(4)); }), Value(0.6), TX(1424), Value(0.7)}; invoke(t72272, NM(1799), SITE(44391), t72273, uint32_t(4)); }); });
return undefined;
}
// function 142489
Value w4773(const Call& c) { (void)c;   const Value g_38374 = c.fn->held_()[0];  Value v_38388 = c[0]; Value i_38389 = c[1]; 
return Value((num(element(g_38374, i_38389)) - num(v_38388)));
}
// print 146554
Value f4796(Value x_38504, Value X_38505, double y_38506, Value k_38507, Value d_38508, Value wet7_38509, Value col_38510) { if (missing(col_38510)) col_38510 = TX(2716); 
double h4_38511 = Jmax(1.05, (0.026 * num(k_38507)));
(void)({ const Value t74477 = x_38504; invoke(t74477, NM(31), SITE(45823), nullptr, uint32_t(0)); });
(void)({ const Value t74478 = x_38504; ({ const Value t74479[] = {X_38505, Value(y_38506)}; invoke(t74478, NM(180), SITE(45824), t74479, uint32_t(2)); }); });
(void)({ const Value t74480 = x_38504; ({ const Value t74481[] = {Value((num(d_38508) * num(k_38507))), Value(h4_38511)}; invoke(t74480, NM(155), SITE(45825), t74481, uint32_t(2)); }); });
(void)({ const Value t74482 = glue({TX(85), col_38510, TX(1), Value((0.88 * num(wet7_38509))), TX(21)}); set(x_38504, NM(25), t74482, SITE(45826)); t74482; });
(void)({ const Value t74483 = x_38504; invoke(t74483, NM(159), SITE(45827), nullptr, uint32_t(0)); });
(void)({ const Value t74484 = x_38504; ({ const Value t74485[] = {Value((-0.035)), Value((-0.55))}; invoke(t74484, NM(166), SITE(45828), t74485, uint32_t(2)); }); });
(void)({ const Value t74486 = x_38504; ({ const Value t74487[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t74486, NM(213), SITE(45829), t74487, uint32_t(6)); }); });
(void)({ const Value t74488 = x_38504; ({ const Value t74489[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t74488, NM(213), SITE(45830), t74489, uint32_t(6)); }); });
(void)({ const Value t74490 = x_38504; ({ const Value t74491[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t74490, NM(212), SITE(45831), t74491, uint32_t(4)); }); });
(void)({ const Value t74492 = x_38504; invoke(t74492, NM(164), SITE(45832), nullptr, uint32_t(0)); });
(void)({ const Value t74493 = x_38504; ({ const Value t74494[] = {Value((-0.075)), Value((-0.6))}; invoke(t74493, NM(166), SITE(45833), t74494, uint32_t(2)); }); });
(void)({ const Value t74495 = x_38504; ({ const Value t74496[] = {Value((-0.075)), Value(0.6)}; invoke(t74495, NM(165), SITE(45834), t74496, uint32_t(2)); }); });
(void)({ const Value t74497 = x_38504; ({ const Value t74498[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t74497, NM(212), SITE(45835), t74498, uint32_t(4)); }); });
(void)({ const Value t74499 = x_38504; ({ const Value t74500[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t74499, NM(212), SITE(45836), t74500, uint32_t(4)); }); });
(void)({ const Value t74501 = x_38504; invoke(t74501, NM(161), SITE(45837), nullptr, uint32_t(0)); });
(void)({ const Value t74502 = x_38504; invoke(t74502, NM(38), SITE(45838), nullptr, uint32_t(0)); });
return undefined;
}
// over21 151221
Value f4818(Value s2_38679, Value k_38680) { 
(void)({ const Value t74678 = ({ const Value t74677 = get(s2_38679, NM(1920), SITE(46085)); Value t74676 = get(t74677, NM(1926), SITE(46083)); if (!truthy(t74676)) { t74676 = Value(array()); set(t74677, NM(1926), t74676, SITE(46084)); } t74676; }); ({ const Value t74679[] = {k_38680}; invoke(t74678, NM(2), SITE(46086), t74679, uint32_t(1)); }); });
(void)({ const Value t74680 = null; set(get(s2_38679, NM(1920), SITE(46087)), NM(1923), t74680, SITE(46088)); t74680; });
return undefined;
}
// wonder 151395
Value f4851(Value s2_38792, Value c2_38793, Box* stamp3_38566, Box* ours3_38577, Value K_38553, Box* ch2_38573) { Globals& G = *now_; 
Value D9_38794 = ({ Value t75041 = G.DOOMED_91; element(t75041, get(c2_38793, NM(1923), SITE(46490))); }); bool dead2_38795 = (less(get(c2_38793, NM(1834), SITE(46491)), Value(0.0), 2) || less(get(c2_38793, NM(1841), SITE(46492)), Value(0.0), 2)); Value off3_38796 = (({ Value t75043 = get(c2_38793, NM(922), SITE(46493)); less(t75043, ({ const Value t75042[] = {s2_38792}; call(stamp3_38566->v, undefined, t75042, uint32_t(1)); }), 1); }) ? TX(2883) : (dead2_38795 ? TX(2884) : TX(2)));
return made(SHAPE(715), {TX(192), ({ const Value t75044[] = {get(c2_38793, NM(110), SITE(46494))}; call(ours3_38577->v, undefined, t75044, uint32_t(1)); }), get(c2_38793, NM(110), SITE(46495)), ({ const Value t75045 = K_38553; ({ const Value t75046[] = {c2_38793}; invoke(t75045, NM(1951), SITE(46496), t75046, uint32_t(1)); }); }), listed({TX(2885)}), (dead2_38795 ? glue({get(D9_38794, NM(1925), SITE(46497)), TX(2886)}) : (truthy(off3_38796) ? TX(2887) : get(D9_38794, NM(937), SITE(46498)))), (truthy(({ const bool t75049 = dead2_38795; t75049 ? Value(t75049) : off3_38796; })) ? null : ({ const Value t75047 = K_38553; ({ const Value t75048[] = {s2_38792, c2_38793}; invoke(t75047, NM(1962), SITE(46499), t75048, uint32_t(2)); }); })), (truthy(({ const bool t75050 = dead2_38795; t75050 ? Value(t75050) : off3_38796; })) ? null : get(c2_38793, NM(49), SITE(46500))), get(D9_38794, NM(1963), SITE(46501)), listed({listed({TX(2652), ((dead2_38795 && less(get(c2_38793, NM(1834), SITE(46502)), Value(0.0), 2)) ? TX(2888) : TX(2889))}), listed({TX(2670), (less(get(c2_38793, NM(1841), SITE(46503)), Value(0.0), 2) ? TX(2890) : TX(2891))}), listed({TX(2892), TX(203)})}), listed({made(SHAPE(701), {TX(2), listed({made(SHAPE(702), {TX(2893), listed({TX(2780), get(c2_38793, NM(49), SITE(46504))}), TX(2894), off3_38796}), ({ const Value t75051[] = {TX(2895), listed({TX(2726), get(c2_38793, NM(49), SITE(46505))}), made(SHAPE(716), {Value(200.0), Value(1.0), off3_38796})}; call(ch2_38573->v, undefined, t75051, uint32_t(3)); }), ({ const Value t75052[] = {TX(2896), listed({TX(2897), get(c2_38793, NM(49), SITE(46506))}), made(SHAPE(714), {TX(2898), off3_38796})}; call(ch2_38573->v, undefined, t75052, uint32_t(3)); })})}), made(SHAPE(704), {TX(2899), TX(2900), Value(array())})})});
}
Value w4851(const Call& c) { (void)c; Box* stamp3_38566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_38577 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_38553 = c.fn->held_()[2]; Box* ch2_38573 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4851(c[0], c[1], stamp3_38566, ours3_38577, K_38553, ch2_38573)); }
// clear2 153571
Value f5068(Value p_39491, Value car3_39479) { 
return ({ const Value t77038 = ({ const Value t77036 = get(car3_39479, NM(1906), SITE(48258)); ({ const Value t77037[] = {Value(function(w5069, "", 1, {p_39491}, 2))}; invoke(t77036, NM(52), SITE(48259), t77037, uint32_t(1)); }); }); set(car3_39479, NM(1906), t77038, SITE(48260)); t77038; });
}
// act2 154454
Value w5072(const Call& c) { Globals& G = *now_; (void)c;     Value s0_39495 = c[0]; Value name_39496 = c[1]; Value x_39497 = restArgs(c, 2); 
Value s2_39498 = ({ const Value t77040[] = {s0_39495}; call(global(NM(1969), SITE(48265)), undefined, t77040, uint32_t(1)); });
(void)({ Arr* t77041 = array(3); t77041->push(s2_39498); t77041->push(name_39496); spread(t77041, x_39497); const Value t77041r = call(G.run7_6790, undefined, t77041->a, uint32_t(t77041->n)); keep(t77041); t77041r; });
return s2_39498;
}
// function 154700
Value w5104(const Call& c) { (void)c;   const Value e_39586 = c.fn->held_()[0];  Value k3_39594 = c[0]; 
return Value(({ Value t77495 = element(get(e_39586, NM(2096), SITE(48699)), k3_39594); !equal(t77495, get(e_39586, NM(2095), SITE(48700))); }));
}
// function 155367
Value w5162(const Call& c) { (void)c;     Value x_39842 = c[0]; Value y_39843 = c[1]; 
return Value(({ double t78684 = f4983(y_39843); (t78684 - f4983(x_39842)); }));
}
// function 155788
Value w5216(const Call& c) { (void)c;     Value l_39955 = c[0]; 
return get(l_39955, NM(928), SITE(50382));
}
// at 158433
Value w5431(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40747 = num(c.fn->held_()[0]); const Value clear2_40748 = c.fn->held_()[1]; const Value far7_40749 = c.fn->held_()[2]; const Value d_40746 = c.fn->held_()[3]; const Value mx_40750 = c.fn->held_()[4]; const Value G16_40741 = c.fn->held_()[5]; const Value i1_40742 = c.fn->held_()[6]; const Value i2_40743 = c.fn->held_()[7]; const Value H1_40744 = c.fn->held_()[8]; const Value H22_40745 = c.fn->held_()[9];  Value t_40754 = c[0]; 
bool old3_40755 = less(t_40754, Value(3.75), 0); Value y_40756 = (old3_40755 ? ({ const Value t80857[] = {Value(y02_40747), clear2_40748, ({ const Value t80858[] = {t_40754, Value(0.3), Value(2.1)}; call(G.S17_4946, undefined, t80858, uint32_t(3)); })}; call(G.mix22_4942, undefined, t80857, uint32_t(3)); }) : ({ const Value t80859[] = {clear2_40748, Value(y02_40747), ({ const Value t80860[] = {t_40754, Value(5.4), Value(7.0)}; call(G.S17_4946, undefined, t80860, uint32_t(3)); })}; call(G.mix22_4942, undefined, t80859, uint32_t(3)); })); double dx_40757 = (old3_40755 ? (1.5 * num(({ const Value t80861[] = {t_40754, Value(2.3), Value(3.7)}; call(G.S17_4946, undefined, t80861, uint32_t(3)); }))) : (less(t_40754, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t80862[] = {t_40754, Value(3.8), Value(5.3)}; call(G.S17_4946, undefined, t80862, uint32_t(3)); })))) : (1.2 * num(({ const Value t80863[] = {t_40754, Value(7.5), Value(8.6)}; call(G.S17_4946, undefined, t80863, uint32_t(3)); }))))); Value pull2_40758 = ({ const Value t80866 = ({ const Value t80864[] = {t_40754, Value(0.3), Value(2.1)}; call(G.on4_4947, undefined, t80864, uint32_t(3)); }); truthy(t80866) ? t80866 : ({ const Value t80865[] = {t_40754, Value(5.4), Value(7.0)}; call(G.on4_4947, undefined, t80865, uint32_t(3)); }); }); Value a2_40759 = add(far7_40749, Value((num(d_40746) * 0.07))); Value turn5_40760 = ({ const Value t80867[] = {t_40754, Value(9.7), Value(10.6)}; call(G.on4_4947, undefined, t80867, uint32_t(3)); }); bool run9_40761 = less(t_40754, Value(10.6), 1);
Value m3_40762 = undefined;
if (less(t_40754, Value(8.7), 0)) {
{
(void)(m3_40762 = made(SHAPE(851), {TX(2878), add(mx_40750, Value((truthy(pull2_40758) ? 0.0 : ({ double t80869 = (num(d_40746) * 0.2); (t80869 * num(({ const Value t80868[] = {Value(dx_40757), Value(0.0), Value(1.0)}; call(G.S17_4946, undefined, t80868, uint32_t(3)); }))); })))), Value((-num(d_40746))), t_40754, TX(4075)}));
if (truthy(pull2_40758)) {
(void)({ const Value t80870[] = {m3_40762, a2_40759, t_40754}; call(G.haul2_4999, undefined, t80870, uint32_t(3)); });
}
}
} else {
(void)(m3_40762 = ({ Value t80871 = listed({listed({Value(8.7), add(far7_40749, Value((num(d_40746) * 0.55))), TX(4075)}), listed({Value(9.0), add(far7_40749, Value((num(d_40746) * 0.55))), TX(662), made(SHAPE(867), {Value(1.0)})}), listed({Value(9.7), add(far7_40749, Value((num(d_40746) * 1.3))), TX(662)}), listed({Value(10.7), add(far7_40749, Value((num(d_40746) * 1.3))), TX(662)}), listed({Value(11.4), add(far7_40749, Value((num(d_40746) * 1.3))), TX(974)})}); f5320(t_40754, TX(2878), t80871, made(SHAPE(183), {Value((-num(d_40746)))})); }));
}
double gx_40763 = ({ Value t80872 = get(G16_40741, NM(128), SITE(51421)); (num(t80872) - (num(d_40746) * 0.9)); }); Value g_40764 = ({ Value t80873 = (less(t_40754, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_40763), TX(941)})}) : listed({listed({Value(7.1), Value(gx_40763), TX(941)}), listed({Value(8.9), Value(gx_40763), TX(61), Value(object())}), listed({Value(9.6), Value((gx_40763 - (num(d_40746) * 0.6))), TX(662)}), listed({Value(11.3), Value((gx_40763 - (num(d_40746) * 0.6))), TX(974)})})); f5320(t_40754, TX(3308), t80873, made(SHAPE(868), {d_40746, Value(1.0)})); });
return made(SHAPE(869), {made(SHAPE(870), {Value(less(t_40754, Value(8.7), 0)), Value(less(t_40754, Value(7.2), 0)), Value((truthy(turn5_40760) ? (std::sin((num(t_40754) * 24.0)) * 0.018) : (run9_40761 ? ({ double t80874 = (std::sin((num(t_40754) * 61.0)) * 0.012); (t80874 * (1.0 + (2.0 * std::exp(((-(num(t_40754) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_40761)}), Value(less(t_40754, Value(8.7), 0)), listed({m3_40762, g_40764}), (less(t_40754, Value(8.7), 0) ? listed({({ const Value t80875[] = {G16_40741, (old3_40755 ? i1_40742 : (less(t_40754, Value(7.2), 0) ? i2_40743 : ({ 0.0; undefined; }))), y_40756, ({ Value t80876 = get(G16_40741, NM(1910), SITE(51422)); add(t80876, Value((num(d_40746) * dx_40757))); }), (old3_40755 ? H1_40744 : H22_40745), t_40754, Value((truthy(pull2_40758) ? 1.0 : 0.0)), made(SHAPE(871), {Value((0.03 * std::sin((num(t_40754) * 4.0)))), Value((old3_40755 && equal(i1_40742, ({ const Value t80877[] = {get(G16_40741, NM(110), SITE(51423))}; call(G.bodyOf_87, undefined, t80877, uint32_t(1)); }))))}), d_40746}; call(G.slung_4998, undefined, t80875, uint32_t(9)); })}) : Value(array())), (truthy(pull2_40758) ? listed({({ const Value t80878[] = {({ Value t80879 = get(G16_40741, NM(1910), SITE(51424)); add(t80879, Value((num(d_40746) * 0.1))); }), a2_40759, t_40754}; call(G.handchain_5001, undefined, t80878, uint32_t(3)); })}) : Value(array())), (run9_40761 ? made(SHAPE(767), {Value((num(t_40754) - 10.6))}) : null)});
}
// plan6 158678
Value f5434(Value i_40776, Value wide4_40777, Value G16_40778, Value q2_40779) { Globals& G = *now_; if (missing(wide4_40777)) wide4_40777 = Value(0.0); if (missing(q2_40779)) q2_40779 = Value(object()); 
Value A3_40780 = element(G.ART_1313, i_40776); double c2_40781 = (num(({ Value t80917 = get(A3_40780, NM(534), SITE(51435)); add(t80917, get(A3_40780, NM(532), SITE(51436))); })) / 2.0); double h4_40782 = ({ double t80918 = G.HALF6_5017; Jmax(t80918, (num(lengthOf(A3_40780, SITE(51437))) / 2.0)); }); double l_40783 = ((c2_40781 - h4_40782) - 0.22); double r_40784 = ((c2_40781 + h4_40782) + 0.2); Value W8_40785 = Value(array()); Value D9_40787 = ({ Value t80920 = G.PLACES6_5021; element(t80920, ({ const Value t80919 = get(q2_40779, NM(927), SITE(51438)); truthy(t80919) ? t80919 : TX(3328); })); });
if (equal(get(D9_40787, NM(56), SITE(51439)), TX(660))) {
{
(void)f5435(TX(4079), (c2_40781 - 1.05), 1.42, TX(1078), made(SHAPE(196), {listed({Value(1.25), Value(1.0)})}), W8_40785);
(void)f5435(TX(4080), (c2_40781 + 0.62), 0.02, TX(1078), made(SHAPE(196), {listed({Value(0.86), Value(2.02)})}), W8_40785);
(void)f5435(TX(4081), (c2_40781 + 1.62), 1.1, TX(1078), made(SHAPE(196), {listed({Value(0.36), Value(0.46)})}), W8_40785);
(void)f5435(TX(1754), (c2_40781 + 0.34), 1.75, TX(1078), made(SHAPE(196), {listed({Value(0.2), Value(0.16)})}), W8_40785);
(void)f5435(TX(4082), (c2_40781 + 0.97), 2.2, TX(1078), made(SHAPE(196), {listed({Value(0.18), Value(0.28)})}), W8_40785);
(void)f5435(TX(930), (l_40783 - 0.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.56), Value(1.07)})}), W8_40785);
(void)f5435(TX(4083), (r_40784 + 0.02), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.24), Value(0.5)})}), W8_40785);
}
}
if (equal(get(D9_40787, NM(56), SITE(51440)), TX(4084))) {
{
(void)f5435(TX(4085), (c2_40781 - 1.5), 0.02, TX(1078), made(SHAPE(196), {listed({Value(2.7), Value(2.7)})}), W8_40785);
(void)f5435(TX(4086), (c2_40781 + 1.45), 1.9, TX(1078), made(SHAPE(196), {listed({Value(0.16), Value(0.16)})}), W8_40785);
(void)f5435(TX(1813), (r_40784 - 0.05), 0.0, TX(2409), made(SHAPE(196), {listed({Value(1.15), Value(1.35)})}), W8_40785);
(void)f5435(TX(4087), (l_40783 - 0.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.36), Value(0.72)})}), W8_40785);
}
}
if (equal(get(D9_40787, NM(56), SITE(51441)), TX(1966))) {
{
(void)f5435(TX(1754), (c2_40781 - 0.1), 2.12, TX(1078), made(SHAPE(196), {listed({Value(0.34), Value(0.22)})}), W8_40785);
(void)f5435(TX(2159), (l_40783 - 0.34), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.16), Value(0.95)})}), W8_40785);
(void)f5435(TX(4088), (r_40784 + 0.15), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.78), Value(1.0)})}), W8_40785);
}
}
if (equal(get(D9_40787, NM(56), SITE(51442)), TX(3309))) {
{
(void)f5435(TX(4089), (r_40784 - 0.35), 0.02, TX(2409), made(SHAPE(196), {listed({Value(2.2), Value(2.5)})}), W8_40785);
(void)f5435(TX(4090), (r_40784 + 0.1), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.52), Value(0.4)})}), W8_40785);
(void)f5435(TX(661), (l_40783 - 1.0), 0.02, TX(1078), made(SHAPE(196), {listed({Value(0.8), Value(1.3)})}), W8_40785);
}
}
return made(SHAPE(873), {W8_40785, ({ const Value t80921 = global(NM(50), SITE(51443)); ({ const Value t80922[] = {({ const Value t80923 = W8_40785; ({ const Value t80924[] = {Value(function(w5436, "", 1, {}, 2))}; invoke(t80923, NM(16), SITE(51444), t80924, uint32_t(1)); }); })}; invoke(t80921, NM(1080), SITE(51445), t80922, uint32_t(1)); }); }), Value(l_40783), Value(r_40784), Value(c2_40781), Value(1.0), ({ const Value t80925 = get(q2_40779, NM(927), SITE(51446)); truthy(t80925) ? t80925 : TX(3328); }), Value((l_40783 - 0.72)), Value((l_40783 - 0.06)), (equal(get(D9_40787, NM(56), SITE(51447)), TX(660)) ? listed({Value((c2_40781 - 2.35)), Value((c2_40781 + 2.45))}) : listed({Value((c2_40781 - 1.9)), Value((c2_40781 + 2.25))})), Value(Jmax((r_40784 + 0.5), (c2_40781 + 2.95)))});
}
Value w5434(const Call& c) { (void)c;  return Value(f5434(c[0], c[1], c[2], c[3])); }
// function 159211
Value w5480(const Call& c) { (void)c;   const double c2_40935 = num(c.fn->held_()[0]); const Value W8_40939 = c.fn->held_()[1];  Value n3_40950 = c[0]; Value k_40951 = c[1]; 
return ({ Value t81561 = add(TX(4185), k_40951); double t81562 = ((c2_40935 - 0.3) + (num(k_40951) * 0.38)); f5479(t81561, t81562, 1.93, TX(150), made(SHAPE(196), {listed({Value(0.34), Value(0.2)})}), W8_40939); });
}
// function 159720
Value w5537(const Call& c) { (void)c;     Value p2_41076 = c[0]; 
(void)({ const Value t82053 = p2_41076; ({ const Value t82054[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4281), Value(1.0), Value(0.004)}; invoke(t82053, NM(126), SITE(52027), t82054, uint32_t(7)); }); });
(void)({ const Value t82055 = p2_41076; ({ const Value t82056[] = {TX(4305), Value(0.15), Value(0.125), Value(0.05), TX(3818)}; invoke(t82055, NM(122), SITE(52028), t82056, uint32_t(5)); }); });
(void)({ const Value t82057 = p2_41076; ({ const Value t82058[] = {TX(4306), Value(0.15), Value(0.07), Value(0.04), TX(3818)}; invoke(t82057, NM(122), SITE(52029), t82058, uint32_t(5)); }); });
(void)({ const Value t82059 = p2_41076; ({ const Value t82060[] = {TX(4307), Value(0.15), Value(0.02), Value(0.046), TX(3902)}; invoke(t82059, NM(122), SITE(52030), t82060, uint32_t(5)); }); });
return undefined;
}
// function 160770
Value w5595(const Call& c) { (void)c;     Value p2_41241 = c[0]; 
(void)({ const Value t82550 = p2_41241; ({ const Value t82551[] = {TX(4362), TX(4353)}; invoke(t82550, NM(217), SITE(52266), t82551, uint32_t(2)); }); });
return undefined;
}
// cooks 160990
Value f5635(Value c2_41381, Value d_41382) { Globals& G = *now_; 
const Value t82766 = c2_41381; needObject(t82766); Value P14_41383 = get(t82766, NM(630), SITE(52448)); Value G16_41384 = get(t82766, NM(425), SITE(52449)); Value X_41385 = add(get(G16_41384, NM(532), SITE(52450)), Value(0.95)); double dies_41386 = 6.6; double len2_41387 = 15.6; double mid5_41388 = ((num(add(add(get(G16_41384, NM(534), SITE(52451)), X_41385), Value(1.0))) / 2.0) + 0.15); Value pitch_41390 = get(({ const Value t82767[] = {d_41382}; call(G.low7_5105, undefined, t82767, uint32_t(1)); }), NM(169), SITE(52452));
return made(SHAPE(890), {Value(len2_41387), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_41386), Value(function(w5637, "view", 1, {G16_41384, Value(mid5_41388)}, 2)), listed({listed({Value(1.5), TX(2788), TX(4390)}), listed({Value(7.4), TX(2788), TX(4391)})}), listed({listed({Value(dies_41386), TX(1406), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4401), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4401), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4392), Value(0.0), Value(0.5), Value(len2_41387)})}), Value(function(w5638, "at", 1, {Value(dies_41386), X_41385, G16_41384, d_41382, pitch_41390, Value(len2_41387)}, 0))});
}
Value w5635(const Call& c) { (void)c;  return Value(f5635(c[0], c[1])); }
// view 161026
Value w5653(const Call& c) { (void)c;   const double mid5_41437 = num(c.fn->held_()[0]); const Value G16_41431 = c.fn->held_()[1];  Value t_41438 = c[0]; 
return ((less(t_41438, Value(4.2), 0) || less(t_41438, Value(8.4), 1)) ? listed({Value(mid5_41437), Value(1.2), Value(1.0)}) : listed({Value((num(get(G16_41431, NM(534), SITE(52491))) - 0.1)), Value(0.8), Value(2.6)}));
}
// function 161107
Value w5683(const Call& c) { (void)c;   const Value t_41525 = c.fn->held_()[0]; const bool off3_41530 = truthy(c.fn->held_()[1]);  Value p2_41534 = c[0]; 
return f1786(p2_41534, made(SHAPE(924), {Value(less(t_41525, Value(3.6), 1)), Value(off3_41530)}));
}
// function 161109
Value w5687(const Call& c) { (void)c;     Value p3_41538 = c[0]; 
return ({ const Value t83013 = p3_41538; ({ const Value t83014[] = {Value(0.0), Value(0.28), Value(function(w5688, "", 1, {}, 2))}; invoke(t83013, NM(431), SITE(52628), t83014, uint32_t(3)); }); });
}
// passes 161279
Value f5734(Value G16_41665, double a2_41666, double b_41667, double c2_41668, double d_41669) { 
Value x02_41670 = get(G16_41665, NM(534), SITE(52820)); Value x12_41671 = get(G16_41665, NM(532), SITE(52821)); double go4_41672 = Jmin((num(get(G16_41665, NM(58), SITE(52822))) * 0.74), (2.35 * (b_41667 - a2_41666))); double top2_41673 = Jmin(({ Value t83321 = get(G16_41665, NM(428), SITE(52823)); (num(t83321) - (truthy(get(G16_41665, NM(1131), SITE(52824))) ? 0.3 : 0.2)); }), 1.72); double low9_41674 = Jmax(num(add(get(G16_41665, NM(528), SITE(52825)), Value(0.16))), 0.5); double m3_41675 = ((top2_41673 + low9_41674) / 2.0); Value tall2_41676 = (less(get(G16_41665, NM(428), SITE(52827)), Value(2.1), 1) ? Value(2.0) : add(get(G16_41665, NM(428), SITE(52826)), Value(0.3))); Value from3_41677 = add(x02_41670, Value((equal(get(G16_41665, NM(56), SITE(52830)), TX(1285)) ? (num(get(G16_41665, NM(58), SITE(52828))) * 0.29) : ((num(get(G16_41665, NM(58), SITE(52829))) - go4_41672) * 0.1)))); double back5_41678 = (num(x12_41671) - (go4_41672 * 0.98));
return made(SHAPE(935), {Value(top2_41673), Value(low9_41674), Value(function(w5735, "at", 1, {Value(b_41667), Value(a2_41666), from3_41677, Value(go4_41672), Value(top2_41673), G16_41665, x02_41670, x12_41671, tall2_41676, Value(m3_41675), Value(c2_41668), Value(d_41669), Value(back5_41678), Value(low9_41674)}, 0))});
}
// view 161333
Value w5739(const Call& c) { Globals& G = *now_; (void)c;   const double A3_41702 = num(c.fn->held_()[0]); const Value px3_41708 = c.fn->held_()[1]; const Value G16_41700 = c.fn->held_()[2]; const double D9_41705 = num(c.fn->held_()[3]); const Value drip2_41709 = c.fn->held_()[4]; const double dy_41710 = num(c.fn->held_()[5]);  Value t_41711 = c[0]; 
return (less(t_41711, Value(A3_41702), 0) ? listed({Value((num(px3_41708) - 0.62)), Value(Jmin(1.15, (num(get(G16_41700, NM(428), SITE(52871))) * 0.8))), Value(1.7)}) : (less(t_41711, Value(D9_41705), 0) ? listed({get(G16_41700, NM(128), SITE(52872)), Value(1.15), ({ const Value t83342[] = {G16_41700}; call(G.close2_5130, undefined, t83342, uint32_t(1)); })}) : listed({add(drip2_41709, Value(0.35)), Value((dy_41710 + (truthy(get(G16_41700, NM(1131), SITE(52873))) ? 0.3 : 0.05))), Value((truthy(get(G16_41700, NM(1131), SITE(52874))) ? 1.75 : 2.1))})));
}
// function 161753
Value w5833(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42081 = c.fn->held_()[0]; const double y_42082 = num(c.fn->held_()[1]); const Value t_42084 = c.fn->held_()[2]; const bool w_42087 = truthy(c.fn->held_()[3]); const Value a2_42086 = c.fn->held_()[4];  Value p_42088 = c[0]; 
(void)({ const Value t84012 = p_42088; ({ const Value t84013[] = {X_42081, Value(y_42082), Value(0.17), Value(0.1), glue({TX(4514), Value((0.85 * (1.0 - num(({ const Value t84014[] = {t_42084, Value(1.0), Value(3.2)}; call(G.S21_5141, undefined, t84014, uint32_t(3)); }))))), TX(21)}), Value(0.0)}; invoke(t84012, NM(216), SITE(53234), t84013, uint32_t(6)); }); });
if (w_42087) {
(void)({ const Value t84015 = p_42088; ({ const Value t84016[] = {Value((num(a2_42086) - 0.07)), Value((y_42082 - 0.035)), Value(0.14), Value(0.07), TX(4515), Value(1.0), Value(0.01)}; invoke(t84015, NM(126), SITE(53235), t84016, uint32_t(7)); }); });
}
if (w_42087) {
{ double n3_42089 = 0.0;
for (; (n3_42089 < 6.0); (n3_42089 = (n3_42089 + 1.0))) {
{
Value f3_42090 = f58(t_42084, 1.7, n3_42089, Value(6.0), undefined);
(void)({ const Value t84018 = p_42088; ({ const Value t84019[] = {add(X_42081, Value((0.2 * std::sin((n3_42089 * 7.0))))), Value((y_42082 - (num(f3_42090) * (y_42082 - 0.02)))), Value(0.007), glue({TX(4516), Value((0.8 * (1.0 - num(f3_42090)))), TX(21)}), Value(0.0)}; invoke(t84018, NM(112), SITE(53236), t84019, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 173078
Value w6038(const Call& c) { (void)c;     Value n3_42965 = c[0]; 
return add(n3_42965, TX(2794));
}
// set 947
Value w6232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43596 = c[0]; Value stock_43597 = c[1]; Value tuned_43598 = c[2]; 
(void)({ const Value t88428 = car3_43596; set(self, NM(928), t88428, SITE(57473)); t88428; });
(void)({ const Value t88429 = stock_43597; set(self, NM(2473), t88429, SITE(57474)); t88429; });
(void)({ const Value t88430 = tuned_43598; set(self, NM(2307), t88430, SITE(57475)); t88430; });
Value k_43599 = Value(function(w6233, "k", 1, {}, 2)); Value all6_43600 = ({ const Value t88431 = listed({stock_43597, tuned_43598}); ({ const Value t88432[] = {global(NM(501), SITE(57476))}; invoke(t88431, NM(52), SITE(57477), t88432, uint32_t(1)); }); });
(void)({ const Value t88435 = ({ const Value t88433 = all6_43600; ({ const Value t88434[] = {k_43599}; invoke(t88433, NM(16), SITE(57478), t88434, uint32_t(1)); }); }); set(self, NM(1836), t88435, SITE(57479)); t88435; });
(void)({ const Value t88443 = listed({Value((num(({ const Value t88436 = global(NM(14), SITE(57480)); ({ Arr* t88437 = array(1); spread(t88437, ({ const Value t88438 = get(self, NM(1836), SITE(57481)); invoke(t88438, NM(634), SITE(57482), nullptr, uint32_t(0)); })); const Value t88437r = invoke(t88436, NM(288), SITE(57483), t88437->a, uint32_t(t88437->n)); keep(t88437); t88437r; }); })) * 1.15)), Value((num(({ const Value t88439 = global(NM(14), SITE(57484)); ({ Arr* t88440 = array(1); spread(t88440, ({ const Value t88441 = all6_43600; ({ const Value t88442[] = {Value(function(w6235, "", 1, {}, 2))}; invoke(t88441, NM(472), SITE(57485), t88442, uint32_t(1)); }); })); const Value t88440r = invoke(t88439, NM(288), SITE(57486), t88440->a, uint32_t(t88440->n)); keep(t88440); t88440r; }); })) * 1.15))}); set(self, NM(13), t88443, SITE(57487)); t88443; });
(void)({ const Value t88446 = ({ const Value t88444 = global(NM(14), SITE(57488)); ({ Arr* t88445 = array(2); t88445->push(Value((num(get(car3_43596, NM(1839), SITE(57489))) * 1.06))); spread(t88445, (truthy(tuned_43598) ? get(tuned_43598, NM(0), SITE(57490)) : listed({Value(0.0)}))); const Value t88445r = invoke(t88444, NM(288), SITE(57491), t88445->a, uint32_t(t88445->n)); keep(t88445); t88445r; }); }); set(self, NM(2474), t88446, SITE(57492)); t88446; });
(void)({ const bool t88447 = true; set(get(self, NM(77), SITE(57493)), NM(2358), Value(t88447), SITE(57494)); t88447; });
return undefined;
}
// val 989
Value f6243(Value d_43636, Value k_43622) { 
return (truthy(k_43622) ? get(d_43636, NM(1), SITE(57573)) : ({ const Value t88527 = get(d_43636, NM(1), SITE(57574)); ({ const Value t88528[] = {Value(function(w6244, "", 2, {d_43636}, 2))}; invoke(t88527, NM(16), SITE(57575), t88528, uint32_t(1)); }); }));
}
// back 2085
Value w6337(const Call& c) { (void)c; Value self = c.self;  const Value figured_43712 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2];  Value p_44254 = c[0]; Value S37_44255 = c[1]; Value D9_44256 = c[2]; 
Value W8_44257 = TX(5497); Value G16_44258 = TX(5498); Value st4_44259 = made(SHAPE(1081), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t90049 = p_44254; ({ const Value t90050[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t90051 = p_44254; ({ const Value t90052[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5499), TX(5500), TX(1710)}; invoke(t90051, NM(1060), SITE(58489), t90052, uint32_t(7)); }); }), TX(5178), Value(1.4)}; invoke(t90049, NM(278), SITE(58490), t90050, uint32_t(5)); }); });
(void)({ const Value t90053 = p_44254; ({ const Value t90054[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5156), TX(5151), Value(1.2)}; invoke(t90053, NM(278), SITE(58491), t90054, uint32_t(5)); }); });
for (Walk t90055(listed({get(self, NM(171), SITE(58492)), get(self, NM(90), SITE(58493)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t90055.next();) { const Value t90056 = listOf(t90055.now()); Value x_44266 = element(t90056, 0.0); Value y_44267 = element(t90056, 1.0); Value r4_44268 = element(t90056, 2.0);
{
(void)({ const Value t90057 = p_44254; ({ const Value t90058[] = {x_44266, y_44267, add(r4_44268, Value(4.0)), TX(5151)}; invoke(t90057, NM(231), SITE(58494), t90058, uint32_t(4)); }); });
(void)({ const Value t90059 = p_44254; ({ const Value t90060[] = {x_44266, y_44267, add(r4_44268, Value(3.0)), Value(1.6), TX(5501)}; invoke(t90059, NM(47), SITE(58495), t90060, uint32_t(5)); }); });
(void)({ const Value t90061 = p_44254; ({ const Value t90062[] = {x_44266, y_44267, add(r4_44268, Value(1.0)), TX(245), TX(5256)}; invoke(t90061, NM(680), SITE(58496), t90062, uint32_t(5)); }); });
}
}
(void)({ const Value t90063 = p_44254; ({ const Value t90064[] = {S37_44255, Value(65.0), made(SHAPE(1107), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W8_44257, G16_44258, W8_44257}), TX(5502)})}; invoke(t90063, NM(2504), SITE(58497), t90064, uint32_t(3)); }); });
(void)({ const Value t90065 = p_44254; ({ const Value t90066[] = {S37_44255, get(S37_44255, NM(1095), SITE(58498)), get(S37_44255, NM(288), SITE(58499)), Value(65.5), Value(4.0), TX(5503)}; invoke(t90065, NM(899), SITE(58500), t90066, uint32_t(6)); }); });
(void)({ const Value t90067 = p_44254; ({ const Value t90068[] = {S37_44255, Value(47.0), Value(13.0), W8_44257, made(SHAPE(1108), {st4_44259, TX(5504)})}; invoke(t90067, NM(2505), SITE(58501), t90068, uint32_t(5)); }); });
(void)({ const Value t90069 = p_44254; ({ const Value t90070[] = {add(TX(5414), get(S37_44255, NM(2506), SITE(58502))), Value(0.0), Value(14.0), Value(7.0), G16_44258, made(SHAPE(1111), {Value(46.0)})}; invoke(t90069, NM(593), SITE(58503), t90070, uint32_t(6)); }); });
const Value t90071 = listOf(get(self, NM(90), SITE(58504))); Value a2_44260 = element(t90071, 0.0); Value b_44261 = element(t90071, 1.0); Value r_44262 = element(t90071, 2.0);
(void)({ const Value t90072[] = {p_44254, a2_44260, b_44261, r_44262, Value(400.0), made(SHAPE(1133), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_44259, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_43712, undefined, t90072, uint32_t(6)); });
(void)({ const Value t90073 = p_44254; ({ const Value t90074[] = {get(U2_43693, NM(115), SITE(58505)), a2_44260, Value((num(b_44261) - 13.0)), Value(6.6), G16_44258}; invoke(t90073, NM(593), SITE(58506), t90074, uint32_t(5)); }); });
const Value t90075 = listOf(get(self, NM(171), SITE(58507))); Value l_44263 = element(t90075, 0.0); Value m3_44264 = element(t90075, 1.0); Value q2_44265 = element(t90075, 2.0);
(void)({ const Value t90076 = listed({listed({TX(5128), TX(932), TX(1891), Value((-148.0)), Value(76.0)}), listed({TX(5124), TX(1893), TX(1623), Value((-38.0)), Value(76.0)}), listed({TX(3830), TX(10), TX(5137), Value(72.0), Value(76.0)})}); ({ const Value t90077[] = {Value(function(w6338, "", 2, {clk2_43682, p_44254, W8_44257, l_44263, q2_44265, m3_44264, G16_44258}, 2))}; invoke(t90076, NM(21), SITE(58508), t90077, uint32_t(1)); }); });
for (Walk t90078(listed({Value((-1.0)), Value(1.0)})); t90078.next();) { Value s2_44281 = t90078.now();
{ double i_44282 = 0.0;
for (; (i_44282 < 3.0); (i_44282 = (i_44282 + 1.0))) {
{
double x_44283 = (num(s2_44281) * 178.0); double y_44284 = (14.0 + (i_44282 * 19.0));
(void)({ const Value t90080 = p_44254; ({ const Value t90081[] = {Value(x_44283), Value(y_44284), Value(4.6), TX(5505)}; invoke(t90080, NM(231), SITE(58509), t90081, uint32_t(4)); }); });
(void)({ const Value t90082 = p_44254; ({ const Value t90083[] = {Value(x_44283), Value(y_44284), Value(3.0), TX(5501)}; invoke(t90082, NM(231), SITE(58510), t90083, uint32_t(4)); }); });
(void)({ const Value t90084 = p_44254; ({ const Value t90085[] = {TX(5506), Value(2.6), Value(x_44283), Value(y_44284), Value((x_44283 + (num(s2_44281) * 3.0))), Value((y_44284 - 7.0))}; invoke(t90084, NM(48), SITE(58511), t90085, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// clamp2 3797
Value w6444(const Call& c) { (void)c;     Value x_44996 = c[0]; Value t91803 = c[1]; if (t91803.undef()) t91803 = Value(0.0); Value a2_44997 = t91803; Value t91804 = c[2]; if (t91804.undef()) t91804 = Value(1.0); Value b_44998 = t91804; 
return (less(x_44996, a2_44997, 0) ? a2_44997 : (less(x_44996, b_44998, 1) ? b_44998 : x_44996));
}
// text 3900
Value w6457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45067 = c[0]; Value px3_45068 = c[1]; Value py2_45069 = c[2]; Value size2_45070 = c[3]; Value color_45071 = c[4]; Value t91880 = c[5]; if (t91880.undef()) t91880 = Value(object()); Value o_45072 = t91880; 
if (truthy(({ const Value t91881 = self; ({ const Value t91882[] = {px3_45068, py2_45069}; invoke(t91881, NM(926), SITE(59541), t91882, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t91883 = get(o_45072, NM(2513), SITE(59542)); !truthy(t91883) ? t91883 : Value(less(get(self, NM(135), SITE(59543)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(517), SITE(59544)))) {
(void)({ const Value t91884 = self; ({ const Value t91885[] = {s2_45067, px3_45068, py2_45069}; invoke(t91884, NM(1963), SITE(59545), t91885, uint32_t(3)); }); });
}
Value x_45073 = get(self, NM(7), SITE(59546)); double q2_45074 = ({ Value t91887 = ({ const Value t91886 = get(o_45072, NM(287), SITE(59547)); truthy(t91886) ? t91886 : Value((truthy(get(o_45072, NM(2513), SITE(59548))) ? 8.6 : 9.6)); }); Jmax(num(t91887), (num(size2_45070) * num(get(self, NM(135), SITE(59549))))); }); double f3_45075 = (1.0 / num(get(self, NM(135), SITE(59550))));
(void)({ const Value t91888 = x_45073; invoke(t91888, NM(31), SITE(59551), nullptr, uint32_t(0)); });
(void)({ const Value t91889 = x_45073; ({ const Value t91890[] = {px3_45068, add(py2_45069, Value((truthy(get(o_45072, NM(2513), SITE(59552))) ? (0.16 * ((q2_45074 * f3_45075) - num(size2_45070))) : 0.0)))}; invoke(t91889, NM(180), SITE(59553), t91890, uint32_t(2)); }); });
if (truthy(get(o_45072, NM(633), SITE(59554)))) {
(void)({ const Value t91891 = x_45073; ({ const Value t91892[] = {get(o_45072, NM(633), SITE(59555))}; invoke(t91891, NM(553), SITE(59556), t91892, uint32_t(1)); }); });
}
(void)({ const Value t91896 = glue({(truthy(get(o_45072, NM(110), SITE(59557))) ? TX(5756) : TX(2)), ({ const Value t91893 = get(o_45072, NM(4), SITE(59558)); truthy(t91893) ? t91893 : Value(600.0); }), TX(197), Value(q2_45074), TX(5757), ({ Value t91895 = G.FN_99; element(t91895, ({ const Value t91894 = get(o_45072, NM(181), SITE(59559)); truthy(t91894) ? t91894 : TX(3028); })); })}); set(x_45073, NM(24), t91896, SITE(59560)); t91896; });
Value sx_45076 = ({ const Value t91897 = get(o_45072, NM(191), SITE(59561)); truthy(t91897) ? t91897 : Value(1.0); });
if (truthy(get(o_45072, NM(2458), SITE(59562)))) {
(void)(sx_45076 = Value(({ Value t91902 = sx_45076; (num(t91902) * Jmin(1.0, ({ Value t91901 = get(o_45072, NM(2458), SITE(59563)); (num(t91901) / ({ double t91900 = (num(get(({ const Value t91898 = x_45073; ({ const Value t91899[] = {s2_45067}; invoke(t91898, NM(26), SITE(59564), t91899, uint32_t(1)); }); }), NM(27), SITE(59565))) * f3_45075); (t91900 * num(sx_45076)); })); }))); })));
}
(void)({ const Value t91903 = x_45073; ({ const Value t91904[] = {Value((f3_45075 * num(sx_45076))), Value(f3_45075)}; invoke(t91903, NM(155), SITE(59566), t91904, uint32_t(2)); }); });
(void)({ const Value t91905 = color_45071; set(x_45073, NM(25), t91905, SITE(59567)); t91905; });
(void)({ const Value t91907 = ({ const Value t91906 = get(o_45072, NM(272), SITE(59568)); truthy(t91906) ? t91906 : TX(11); }); set(x_45073, NM(28), t91907, SITE(59569)); t91907; });
(void)({ const Value t91909 = ({ const Value t91908 = get(o_45072, NM(88), SITE(59570)); truthy(t91908) ? t91908 : TX(2426); }); set(x_45073, NM(1736), t91909, SITE(59571)); t91909; });
(void)({ const Value t91910 = x_45073; ({ const Value t91911[] = {s2_45067, Value(0.0), Value(0.0)}; invoke(t91910, NM(29), SITE(59572), t91911, uint32_t(3)); }); });
(void)({ const Value t91912 = x_45073; invoke(t91912, NM(38), SITE(59573), nullptr, uint32_t(0)); });
return undefined;
}
// function 4070
Value w6471(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_45200 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_45201 = c.fn->held_()[1]; const Value py2_45202 = c.fn->held_()[2]; const Value h4_45203 = c.fn->held_()[3]; const Value on13_45204 = c.fn->held_()[4]; const Value o_45206 = c.fn->held_()[5];   
return ({ const Value t92137 = self; ({ const Value t92138[] = {s2_45200->v, px3_45201, py2_45202, h4_45203, on13_45204, null, o_45206}; invoke(t92137, NM(821), SITE(59713), t92138, uint32_t(7)); }); });
}
// cell 6061
Value w6676(const Call& c) { (void)c; Value self = c.self;    Value p_46220 = c[0]; Value f3_46221 = c[1]; Value c2_46222 = c[2]; 
(void)({ const Value t95032 = p_46220; ({ const Value t95033[] = {Value((num(({ const Value t95034 = self; ({ const Value t95035[] = {f3_46221}; invoke(t95034, NM(83), SITE(61579), t95035, uint32_t(1)); }); })) - 1.8)), ({ const Value t95036 = self; ({ const Value t95037[] = {f3_46221}; invoke(t95036, NM(828), SITE(61580), t95037, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t95038 = self; ({ const Value t95039[] = {f3_46221}; invoke(t95038, NM(828), SITE(61581), t95039, uint32_t(1)); }); })))), c2_46222}; invoke(t95032, NM(214), SITE(61582), t95033, uint32_t(5)); }); });
return undefined;
}
// ink 6654
Value w6733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46501 = c[0]; Value D9_46502 = c[1]; Value S37_46503 = c[2]; Value L3_46504 = c[3]; Value n3_46505 = c[4]; Value f3_46506 = c[5]; Value face4_46507 = c[6]; 
Value s2_46508 = get(self, NM(77), SITE(62311)); Value b_46509 = ({ const Value t95880 = self; Value t95879 = get(t95880, NM(204), SITE(62312)); if (!truthy(t95879)) { t95879 = ({ const Value t95881 = global(NM(5), SITE(62314)); ({ const Value t95882[] = {TX(18)}; invoke(t95881, NM(39), SITE(62315), t95882, uint32_t(1)); }); }); set(t95880, NM(204), t95879, SITE(62313)); } t95879; });
if (!truthy(get(self, NM(2543), SITE(62316)))) {
{
(void)({ const bool t95883 = true; set(self, NM(2543), Value(t95883), SITE(62317)); t95883; });
(void)({ const Value t95884 = get(get(s2_46508, NM(324), SITE(62318)), NM(27), SITE(62319)); set(b_46509, NM(27), t95884, SITE(62320)); t95884; });
(void)({ const Value t95885 = get(get(s2_46508, NM(324), SITE(62321)), NM(40), SITE(62322)); set(b_46509, NM(40), t95885, SITE(62323)); t95885; });
Value c2_46510 = ({ const Value t95886 = b_46509; ({ const Value t95887[] = {TX(19)}; invoke(t95886, NM(41), SITE(62324), t95887, uint32_t(1)); }); });
(void)({ const Value t95888 = c2_46510; invoke(t95888, NM(31), SITE(62325), nullptr, uint32_t(0)); });
(void)({ const Value t95889 = c2_46510; ({ const Value t95890[] = {get(s2_46508, NM(217), SITE(62326)), Value(0.0), Value(0.0), get(s2_46508, NM(217), SITE(62327)), Value(0.0), Value(0.0)}; invoke(t95889, NM(1037), SITE(62328), t95890, uint32_t(6)); }); });
(void)({ const Value t95891 = c2_46510; ({ const Value t95892[] = {Value(0.0), Value(0.0), get(s2_46508, NM(4), SITE(62329)), get(s2_46508, NM(182), SITE(62330))}; invoke(t95891, NM(1768), SITE(62331), t95892, uint32_t(4)); }); });
(void)({ const Value t95893 = self; ({ const Value t95894[] = {c2_46510, L3_46504, Value(function(w6734, "", 1, {n3_46505, c2_46510, s2_46508, face4_46507, D9_46502, S37_46503, self}, 2))}; invoke(t95893, NM(962), SITE(62332), t95894, uint32_t(3)); }); });
(void)({ const Value t95895 = c2_46510; invoke(t95895, NM(38), SITE(62333), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t95896 = f3_46506; set(x_46501, NM(45), t95896, SITE(62334)); t95896; });
(void)({ const Value t95897 = x_46501; ({ const Value t95898[] = {b_46509, Value(0.0), Value(0.0), get(s2_46508, NM(4), SITE(62335)), get(s2_46508, NM(182), SITE(62336))}; invoke(t95897, NM(46), SITE(62337), t95898, uint32_t(5)); }); });
(void)({ const double t95899 = 1.0; set(x_46501, NM(45), Value(t95899), SITE(62338)); t95899; });
return undefined;
}
// function 7645
Value w6852(const Call& c) { (void)c;     Value c2_47005 = c[0]; 
return listed({get(c2_47005, NM(7), SITE(63292)), get(c2_47005, NM(241), SITE(63293)), get(c2_47005, NM(126), SITE(63294)), ({ const Value t96905 = ({ const Value t96904 = get(c2_47005, NM(115), SITE(63295)); truthy(t96904) ? t96904 : ({ Value t96902; t96902 = ({ const Value t96903 = get(c2_47005, NM(2553), SITE(63296)); if (t96903.none()) goto L96901; element(t96903, 0.0); }); L96901: t96902; }); }); truthy(t96905) ? t96905 : get(c2_47005, NM(239), SITE(63297)); })});
}
// w 7700
double f6863(Value q2_47073, Value r_47046, Value kc_47049) { 
return ({ double t97086 = (num(r_47046) * num(q2_47073)); Jmax(t97086, (0.75 / num(kc_47049))); });
}
// function 8045
Value w6901(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t97588 = self; ({ const Value t97589[] = {(truthy(get(global(NM(5), SITE(63959)), NM(950), SITE(63960))) ? TX(6437) : TX(6438))}; invoke(t97588, NM(2030), SITE(63961), t97589, uint32_t(1)); }); });
(void)({ const double t97590 = 0.0; set(self, NM(1269), Value(t97590), SITE(63962)); t97590; });
if (truthy(get(global(NM(5), SITE(63963)), NM(950), SITE(63964)))) {
(void)({ const Value t97591 = self; ({ const Value t97592[] = {Value(true)}; invoke(t97591, NM(2313), SITE(63965), t97592, uint32_t(1)); }); });
}
return undefined;
}
// span 8298
Value w6934(const Call& c) { (void)c;     Value map_47352 = c[0]; Value from3_47353 = c[1]; Value to_47354 = c[2]; Value size2_47355 = c[3]; Value f3_47356 = c[4]; 
double n3_47357 = 0.0; Value a2_47358 = Value(0.0);
{ double k_47359 = std::floor((num(from3_47353) / num(size2_47355)));
for (; ({ double t97905 = k_47359; (t97905 < std::floor((num(to_47354) / num(size2_47355)))); }); (k_47359 = (k_47359 + 1.0))) {
{
(n3_47357 = (n3_47357 + 1.0));
Value q2_47360 = ({ const Value t97906 = map_47352; ({ const Value t97907[] = {Value(k_47359)}; invoke(t97906, NM(176), SITE(64280), t97907, uint32_t(1)); }); });
if (truthy(q2_47360)) {
(void)(a2_47358 = ({ Value t97909 = a2_47358; add(t97909, (truthy(f3_47356) ? ({ const Value t97908[] = {q2_47360}; call(f3_47356, undefined, t97908, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_47357) ? ({ Value t97910 = a2_47358; (num(t97910) / n3_47357); }) : 1.0));
}
// frac 9500
Value w7034(const Call& c) { (void)c;     Value x_47942 = c[0]; 
return Value((num(x_47942) - std::floor(num(x_47942))));
}
// wide 11199
Value w7115(const Call& c) { (void)c;     Value b_48229 = c[0]; 
return (equal(get(b_48229, NM(56), SITE(65430)), TX(2085)) ? Value((num(get(b_48229, NM(345), SITE(65427))) * 1.6)) : ({ Value t99399 = get(b_48229, NM(345), SITE(65428)); add(t99399, Value(Jmax((num(get(b_48229, NM(345), SITE(65429))) * 0.6), 620.0))); }));
}
// make 11221
Value w7119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48245 = c[0]; Value kind3_48246 = c[1]; Value name_48247 = c[2]; Value i_48248 = c[3]; Value t99425 = c[4]; if (t99425.undef()) t99425 = Value(0.0); Value t_48249 = t99425; 
Value w_48250 = get(self, NM(4), SITE(65454)); Value sd_48251 = get(w_48250, NM(106), SITE(65455)); Value k_48253 = element(G.KIND3_442, kind3_48246); Value RG_48254 = get(get(w_48250, NM(78), SITE(65456)), NM(392), SITE(65457)); Value half5_48255 = ({ const Value t99426[] = {f7120(2.0, sd_48251, i_48248, t_48249), get(k_48253, NM(345), SITE(65458))}; call(G.pick_445, undefined, t99426, uint32_t(2)); }); Value near13_48256 = ({ const Value t99427[] = {f7120(3.0, sd_48251, i_48248, t_48249), get(k_48253, NM(197), SITE(65459))}; call(G.pick_445, undefined, t99427, uint32_t(2)); }); Value b_48257 = made(SHAPE(1225), {s2_48245, kind3_48246, k_48253, half5_48255, near13_48256, (truthy(get(k_48253, NM(336), SITE(65462))) ? add(near13_48256, ({ const Value t99428[] = {f7120(4.0, sd_48251, i_48248, t_48249), get(k_48253, NM(299), SITE(65460))}; call(G.pick_445, undefined, t99428, uint32_t(2)); })) : Value((num(near13_48256) * num(({ const Value t99429[] = {f7120(4.0, sd_48251, i_48248, t_48249), get(k_48253, NM(337), SITE(65461))}; call(G.pick_445, undefined, t99429, uint32_t(2)); }))))), add(Value((num(i_48248) * 7.0)), t_48249), name_48247});
for (Walk t99430(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t99430.next();) { Value u_48259 = t99430.now();
{
Value R3_48260 = ({ const Value t99431 = w_48250; ({ const Value t99432[] = {add(s2_48245, Value((num(u_48259) * num(half5_48255))))}; invoke(t99431, NM(400), SITE(65463), t99432, uint32_t(1)); }); });
for (Walk t99433(listed({element(R3_48260, 0.0), element(R3_48260, 1.0)})); t99433.next();) { Value q2_48261 = t99433.now();
if (truthy(({ const bool t99437 = !equal(q2_48261, name_48247); !t99437 ? Value(t99437) : ({ const Value t99436 = ({ const Value t99435 = ({ const Value t99434 = get(element(RG_48254, q2_48261), NM(459), SITE(65464)); truthy(t99434) ? t99434 : get(element(RG_48254, q2_48261), NM(421), SITE(65465)); }); truthy(t99435) ? t99435 : get(element(RG_48254, q2_48261), NM(99), SITE(65466)); }); truthy(t99436) ? t99436 : get(element(RG_48254, q2_48261), NM(127), SITE(65467)); }); }))) {
return null;
}
}
}
}
for (Walk t99438(({ const Value t99439 = w_48250; ({ const Value t99440[] = {Value(((num(s2_48245) - (num(half5_48255) * 1.2)) - 300.0)), add(add(s2_48245, Value((num(half5_48255) * 1.2))), Value(300.0))}; invoke(t99439, NM(74), SITE(65468), t99440, uint32_t(2)); }); })); t99438.next();) { Value o_48262 = t99438.now();
{
Value a2_48263 = get(o_48262, NM(77), SITE(65469)); Value e_48264 = ({ const Value t99441 = get(o_48262, NM(75), SITE(65470)); !t99441.none() ? t99441 : get(o_48262, NM(77), SITE(65471)); });
if (equal(get(o_48262, NM(56), SITE(65472)), TX(172))) {
{
if (((equal(get(o_48262, NM(85), SITE(65473)), TX(181)) && !equal(kind3_48246, TX(2157))) || ((({ Value t99442 = get(o_48262, NM(108), SITE(65474)); less(t99442, Value((num(near13_48256) * 0.62)), 1); }) && ({ Value t99443 = get(o_48262, NM(108), SITE(65475)); less(t99443, Value((num(get(b_48257, NM(337), SITE(65476))) * 1.12)), 0); })) && ({ double t99444 = std::fabs((num(a2_48263) - num(s2_48245))); less(Value(t99444), add(half5_48255, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_48262, NM(56), SITE(65477)), TX(56)) || equal(get(o_48262, NM(56), SITE(65478)), TX(47))) || equal(get(o_48262, NM(56), SITE(65479)), TX(40))) || equal(get(o_48262, NM(56), SITE(65480)), TX(41))) || equal(get(o_48262, NM(56), SITE(65481)), TX(52))) || equal(get(o_48262, NM(56), SITE(65482)), TX(48))) && less(e_48264, Value(((num(s2_48245) - num(half5_48255)) - 60.0)), 1)) && less(a2_48263, add(add(s2_48245, half5_48255), Value(60.0)), 0)) && !(less(near13_48256, Value(2000.0), 1) && !equal(get(o_48262, NM(56), SITE(65483)), TX(52))))) {
return null;
}
}
}
}
{ double q2_48265 = 0.0;
for (; (q2_48265 < 4.0); (q2_48265 = (q2_48265 + 1.0)), (void)({ const Value t99445 = b_48257; const Value t99447 = get(t99445, NM(345), SITE(65484)); const double t99448 = (num(t99447) * 0.7); set(t99445, NM(345), Value(t99448), SITE(65485)); t99448; })) {
if (truthy(({ const Value t99450 = self; ({ const Value t99451[] = {b_48257, ({ const Value t99452[] = {f7120(5.0, sd_48251, i_48248, t_48249), get(k_48253, NM(450), SITE(65486))}; call(G.pick_445, undefined, t99452, uint32_t(2)); })}; invoke(t99450, NM(422), SITE(65487), t99451, uint32_t(2)); }); }))) {
return b_48257;
}
} }
return null;
}
// sight 11256
Value w7124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_48278 = c[0]; 
double k_48279 = (-Jround(num(get(i_48278, NM(77), SITE(65516)))));
Value b_48280 = ({ const Value t99482 = get(self, NM(1608), SITE(65517)); ({ const Value t99483[] = {Value((k_48279 + 0.5))}; invoke(t99482, NM(176), SITE(65518), t99483, uint32_t(1)); }); });
if (({ Value t99484 = b_48280; equal(t99484, ({ 0.0; undefined; })); })) {
{
(void)(b_48280 = ({ const Value t99485 = self; ({ const Value t99486[] = {made(SHAPE(1225), {get(i_48278, NM(77), SITE(65519)), TX(172), ({ Obj* t99487 = object(2); copyInto(t99487, ({ Value t99488 = G.KIND3_442; element(t99488, (equal(get(get(get(self, NM(4), SITE(65520)), NM(78), SITE(65521)), NM(49), SITE(65522)), TX(42)) ? TX(6452) : TX(6453))); })); t99487->put(NM(346), Value(1.0)); Value{t99487}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(65523)), NM(78), SITE(65524)), NM(49), SITE(65525)), TX(42)) ? 172.0 : 136.0)), Value(620.0), Value(k_48279), TX(2)}), Value(0.85)}; invoke(t99485, NM(422), SITE(65526), t99486, uint32_t(2)); }); }));
(void)({ const Value t99489 = get(self, NM(1608), SITE(65527)); ({ const Value t99490[] = {Value((k_48279 + 0.5)), b_48280}; invoke(t99489, NM(179), SITE(65528), t99490, uint32_t(2)); }); });
}
}
return b_48280;
}
// list 11265
Value w7125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48281 = c[0]; Value b_48282 = c[1]; 
Value out10_48283 = Value(array()); Value w_48284 = get(self, NM(4), SITE(65529));
if (((({ Value t99491 = get(self, NM(95), SITE(65530)); !equal(t99491, ({ 0.0; undefined; })); }) && less(a2_48281, get(self, NM(95), SITE(65531)), 3)) && less(b_48282, get(self, NM(96), SITE(65532)), 2))) {
{
for (Walk t99492(get(self, NM(183), SITE(65533))); t99492.next();) { Value q2_48288 = t99492.now();
if ((less(({ Value t99494 = get(q2_48288, NM(77), SITE(65534)); add(t99494, ({ const Value t99493[] = {q2_48288}; call(G.wide_446, undefined, t99493, uint32_t(1)); })); }), a2_48281, 1) && less(Value(({ Value t99496 = get(q2_48288, NM(77), SITE(65535)); (num(t99496) - num(({ const Value t99495[] = {q2_48288}; call(G.wide_446, undefined, t99495, uint32_t(1)); }))); })), b_48282, 0))) {
(void)({ const Value t99497 = out10_48283; ({ const Value t99498[] = {q2_48288}; invoke(t99497, NM(2), SITE(65536), t99498, uint32_t(1)); }); });
}
}
return out10_48283;
}
}
double a0_48285 = (num(a2_48281) - 3000.0); Value b0_48286 = add(b_48282, Value(3000.0)); Value l_48287 = Value(array());
{ double i_48289 = std::floor(((a0_48285 - 12000.0) / G.CELL3_441));
for (; ({ double t99501 = i_48289; (t99501 <= ({ Value t99500 = add(b0_48286, Value(12000.0)); (num(t99500) / G.CELL3_441); })); }); (i_48289 = (i_48289 + 1.0))) {
{
Value q2_48290 = ({ const Value t99502 = self; ({ const Value t99503[] = {Value(i_48289)}; invoke(t99502, NM(1599), SITE(65537), t99503, uint32_t(1)); }); });
if (truthy(({ const Value t99509 = ({ const Value t99506 = q2_48290; !truthy(t99506) ? t99506 : Value(less(({ Value t99505 = get(q2_48290, NM(77), SITE(65538)); add(t99505, ({ const Value t99504[] = {q2_48290}; call(G.wide_446, undefined, t99504, uint32_t(1)); })); }), Value(a0_48285), 1)); }); !truthy(t99509) ? t99509 : Value(less(Value(({ Value t99508 = get(q2_48290, NM(77), SITE(65539)); (num(t99508) - num(({ const Value t99507[] = {q2_48290}; call(G.wide_446, undefined, t99507, uint32_t(1)); }))); })), b0_48286, 0)); }))) {
(void)({ const Value t99510 = l_48287; ({ const Value t99511[] = {q2_48290}; invoke(t99510, NM(2), SITE(65540), t99511, uint32_t(1)); }); });
}
}
} }
for (Walk t99512(({ const Value t99513 = w_48284; ({ const Value t99514[] = {Value((a0_48285 - 700.0)), add(b0_48286, Value(700.0)), TX(172)}; invoke(t99513, NM(74), SITE(65541), t99514, uint32_t(3)); }); })); t99512.next();) { Value i_48291 = t99512.now();
if ((equal(get(i_48291, NM(85), SITE(65542)), TX(181)) && !truthy(get(get(w_48284, NM(78), SITE(65543)), NM(846), SITE(65544))))) {
{
Value q2_48292 = ({ const Value t99515 = self; ({ const Value t99516[] = {i_48291}; invoke(t99515, NM(2655), SITE(65545), t99516, uint32_t(1)); }); });
if (truthy(q2_48292)) {
(void)({ const Value t99517 = l_48287; ({ const Value t99518[] = {q2_48292}; invoke(t99517, NM(2), SITE(65546), t99518, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t99519 = l_48287; ({ const Value t99520[] = {Value(function(w7126, "", 2, {}, 2))}; invoke(t99519, NM(67), SITE(65547), t99520, uint32_t(1)); }); });
(void)({ const Value t99525 = ({ const Value t99523 = ({ const Value t99521 = l_48287; ({ const Value t99522[] = {Value(function(w7127, "", 2, {l_48287}, 2))}; invoke(t99521, NM(52), SITE(65548), t99522, uint32_t(1)); }); }); ({ const Value t99524[] = {Value(function(w7129, "", 2, {}, 2))}; invoke(t99523, NM(67), SITE(65549), t99524, uint32_t(1)); }); }); set(self, NM(183), t99525, SITE(65550)); t99525; });
(void)({ const double t99526 = a0_48285; set(self, NM(95), Value(t99526), SITE(65551)); t99526; });
(void)({ const Value t99527 = b0_48286; set(self, NM(96), t99527, SITE(65552)); t99527; });
return ({ const Value t99528 = self; ({ const Value t99529[] = {a2_48281, b_48282}; invoke(t99528, NM(74), SITE(65553), t99529, uint32_t(2)); }); });
}
// function 11608
Value w7147(const Call& c) { (void)c;   const Value c2_48364 = c.fn->held_()[0]; const Value X_48365 = c.fn->held_()[1]; const Value Y_48366 = c.fn->held_()[2]; const Value x_48359 = c.fn->held_()[3]; const Value m3_48361 = c.fn->held_()[4]; const Value dir_48363 = c.fn->held_()[5]; const Value y_48360 = c.fn->held_()[6];  const Value t99675 = listOf(c[0]); Value a2_48372 = element(t99675, 0.0); Value b_48373 = element(t99675, 1.0); Value i_48374 = c[1]; 
return ({ const Value t99676 = c2_48364; const Value t99677 = element(t99676, (truthy(i_48374) ? TX(102) : TX(103))); ({ const Value t99678[] = {f7144(a2_48372, x_48359, m3_48361, dir_48363), Value(f7145(b_48373, y_48360, m3_48361))}; call(t99677, t99676, t99678, uint32_t(2)); }); });
}
// hallig 11869
Value w7162(const Call& c) { Globals& G = *now_; (void)c;     Value K_48539 = c[0]; Value i_48540 = c[1]; Value T4_48541 = c[2]; 
const Value t100195 = T4_48541; needObject(t100195); Value r_48542 = get(t100195, NM(126), SITE(66011)); double m3_48543 = Jmax(num(get(T4_48541, NM(235), SITE(66012))), 0.3); Value y_48544 = ({ const Value t100196 = K_48539; ({ const Value t100197[] = {Value(0.0), get(i_48540, NM(108), SITE(66013))}; invoke(t100196, NM(297), SITE(66014), t100197, uint32_t(2)); }); }); Value P14_48545 = ({ const Value t100198[] = {K_48539, get(T4_48541, NM(83), SITE(66015)), y_48544, Value(m3_48543), get(T4_48541, NM(48), SITE(66016))}; call(G.pen_463, undefined, t100198, uint32_t(5)); });
(void)({ const double t100199 = 0.8; set(get(K_48539, NM(128), SITE(66017)), NM(162), Value(t100199), SITE(66018)); t100199; });
(void)({ const Value t100200 = P14_48545; ({ const Value t100201[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t100202 = K_48539; ({ const Value t100203[] = {({ const Value t100204 = K_48539; ({ const Value t100205[] = {get(i_48540, NM(108), SITE(66019)), ({ const Value t100206 = K_48539; ({ const Value t100207[] = {({ const Value t100208 = get(K_48539, NM(171), SITE(66020)); ({ const Value t100209[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t100208, NM(267), SITE(66021), t100209, uint32_t(1)); }); })}; invoke(t100206, NM(281), SITE(66022), t100207, uint32_t(1)); }); })}; invoke(t100204, NM(284), SITE(66023), t100205, uint32_t(2)); }); })}; invoke(t100202, NM(233), SITE(66024), t100203, uint32_t(1)); }); })}; invoke(t100200, NM(245), SITE(66025), t100201, uint32_t(2)); }); });
{ double e_48546 = 0.0;
for (; (e_48546 < 4.0); (e_48546 = (e_48546 + 1.0))) {
{
double a2_48547 = ((-23.0) + (e_48546 * 12.4)); double w_48548 = (8.0 + (3.0 * num(({ const Value t100211[] = {Value(e_48546)}; call(r_48542, undefined, t100211, uint32_t(1)); }))));
(void)({ const Value t100212 = P14_48545; ({ const Value t100213[] = {Value(a2_48547), Value(6.6), Value(w_48548), Value(4.0), ({ const Value t100214 = T4_48541; ({ const Value t100215[] = {(less(({ const Value t100216[] = {Value((e_48546 + 9.0))}; call(r_48542, undefined, t100216, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t100214, NM(240), SITE(66026), t100215, uint32_t(1)); }); })}; invoke(t100212, NM(82), SITE(66027), t100213, uint32_t(5)); }); });
(void)({ const Value t100217 = P14_48545; ({ const Value t100218[] = {listed({listed({Value((a2_48547 - 0.8)), Value(10.4)}), listed({Value((a2_48547 + 2.0)), Value(16.0)}), listed({Value(((a2_48547 + w_48548) - 2.0)), Value(16.0)}), listed({Value(((a2_48547 + w_48548) + 0.8)), Value(10.4)})}), ({ const Value t100219 = T4_48541; ({ const Value t100220[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t100219, NM(240), SITE(66028), t100220, uint32_t(1)); }); })}; invoke(t100217, NM(245), SITE(66029), t100218, uint32_t(2)); }); });
}
} }
(void)({ Value t100224 = get(K_48539, NM(128), SITE(66031)); ({ const Value t100223 = ({ const Value t100221 = T4_48541; ({ const Value t100222[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t100221, NM(240), SITE(66030), t100222, uint32_t(1)); }); }); set(t100224, NM(25), t100223, SITE(66032)); t100223; }); });
(void)({ const Value t100225 = get(K_48539, NM(128), SITE(66033)); invoke(t100225, NM(159), SITE(66034), nullptr, uint32_t(0)); });
(void)({ const Value t100226 = get(K_48539, NM(128), SITE(66035)); ({ const Value t100227[] = {({ const Value t100228 = P14_48545; ({ const Value t100229[] = {Value(30.0)}; invoke(t100228, NM(83), SITE(66036), t100229, uint32_t(1)); }); }), ({ const Value t100230 = P14_48545; ({ const Value t100231[] = {Value(9.6)}; invoke(t100230, NM(241), SITE(66037), t100231, uint32_t(1)); }); }), Value((3.6 * m3_48543)), Value(0.0), Value(G.TAU10_458)}; invoke(t100226, NM(175), SITE(66038), t100227, uint32_t(5)); }); });
(void)({ const Value t100232 = get(K_48539, NM(128), SITE(66039)); invoke(t100232, NM(161), SITE(66040), nullptr, uint32_t(0)); });
if (less(get(get(K_48539, NM(171), SITE(66041)), NM(203), SITE(66042)), Value(0.01), 1)) {
{
(void)({ Value t100236 = get(K_48539, NM(128), SITE(66044)); ({ const Value t100235 = ({ const Value t100233 = T4_48541; ({ const Value t100234[] = {Value(0.9)}; invoke(t100233, NM(204), SITE(66043), t100234, uint32_t(1)); }); }); set(t100236, NM(25), t100235, SITE(66045)); t100235; }); });
for (Walk t100237(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t100237.next();) { Value a2_48549 = t100237.now();
(void)({ const Value t100238 = get(K_48539, NM(128), SITE(66046)); ({ const Value t100239[] = {({ const Value t100240 = P14_48545; ({ const Value t100241[] = {a2_48549}; invoke(t100240, NM(83), SITE(66047), t100241, uint32_t(1)); }); }), ({ const Value t100242 = P14_48545; ({ const Value t100243[] = {Value(9.4)}; invoke(t100242, NM(241), SITE(66048), t100243, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t100238, NM(44), SITE(66049), t100239, uint32_t(4)); }); });
}
}
}
return undefined;
}
// h4 12760
Value f7243(double q3_48982, Value T4_48972, Box* e_48977) { Globals& G = *now_; 
return ({ const Value t101259[] = {get(T4_48972, NM(236), SITE(66666)), e_48977->v, Value((q3_48982 + 80.0))}; call(G.hash_224, undefined, t101259, uint32_t(3)); });
}
// at14 12975
Value f7274(Value x_49169, double y_49170, Value u_49171) { 
return listed({Value((num(x_49169) * (1.0 - num(u_49171)))), Value((3.1 + ((y_49170 - 3.1) * (1.0 - num(u_49171)))))});
}
// H6 13575
Value f7306(Value Q2_49376, Value K_49349, Value i_49350) { 
return ({ const Value t102244 = get(K_49349, NM(78), SITE(67338)); ({ const Value t102245[] = {Q2_49376, Value((num(get(i_49350, NM(108), SITE(67339))) - 3.0))}; invoke(t102244, NM(53), SITE(67340), t102245, uint32_t(2)); }); });
}
Value w7306(const Call& c) { (void)c; const Value K_49349 = c.fn->held_()[0]; const Value i_49350 = c.fn->held_()[1]; return Value(f7306(c[0], K_49349, i_49350)); }
// way3 13681
Value f7318(double u2_49461, Value a0_49438, Value a1_49439, Value a2_49440) { 
return ((u2_49461 < 0.52) ? f7317(a0_49438, a1_49439, (u2_49461 / 0.52), 9.0) : f7317(a1_49439, a2_49440, ((u2_49461 - 0.52) / 0.48), 6.0));
}
// skislope 13714
Value w7321(const Call& c) { Globals& G = *now_; (void)c;     Value K_49478 = c[0]; Value i_49479 = c[1]; Value T4_49480 = c[2]; 
const Value t102488 = K_49478; needObject(t102488); Value c2_49481 = get(t102488, NM(128), SITE(67507)); Value css12_49482 = get(t102488, NM(233), SITE(67508)); Value L3_49483 = get(t102488, NM(171), SITE(67509)); Value z_49484 = get(i_49479, NM(108), SITE(67510)); double up6_49485 = (less(({ const Value t102489 = T4_49480; ({ const Value t102490[] = {Value(1.0)}; invoke(t102489, NM(126), SITE(67511), t102490, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_49486 = (num(z_49484) * 2.1); double w_49487 = 26.0; Value pts3_49489 = ({ const Value t102494 = ({ Arr* t102491 = array(1); spread(t102491, ({ const Value t102493 = ({ const Value t102492[] = {Value(13.0)}; call(global(NM(154), SITE(67512)), undefined, t102492, uint32_t(1)); }); invoke(t102493, NM(442), SITE(67513), nullptr, uint32_t(0)); })); Value{t102491}; }); ({ const Value t102495[] = {Value(function(w7323, "", 1, {z_49484, Value(z2_49486), i_49479, Value(up6_49485), K_49478, Value(w_49487)}, 2))}; invoke(t102494, NM(16), SITE(67514), t102495, uint32_t(1)); }); });
if ((({ Value t102500 = ({ const Value t102496 = global(NM(14), SITE(67515)); ({ Arr* t102497 = array(1); spread(t102497, ({ const Value t102498 = pts3_49489; ({ const Value t102499[] = {Value(function(w7324, "", 1, {}, 2))}; invoke(t102498, NM(16), SITE(67516), t102499, uint32_t(1)); }); })); const Value t102497r = invoke(t102496, NM(287), SITE(67517), t102497->a, uint32_t(t102497->n)); keep(t102497); t102497r; }); }); less(t102500, add(get(K_49478, NM(300), SITE(67518)), Value(40.0)), 1); }) || ({ Value t102505 = ({ const Value t102501 = global(NM(14), SITE(67519)); ({ Arr* t102502 = array(1); spread(t102502, ({ const Value t102503 = pts3_49489; ({ const Value t102504[] = {Value(function(w7325, "", 1, {}, 2))}; invoke(t102503, NM(16), SITE(67520), t102504, uint32_t(1)); }); })); const Value t102502r = invoke(t102501, NM(288), SITE(67521), t102502->a, uint32_t(t102502->n)); keep(t102502); t102502r; }); }); less(t102505, Value((num(get(get(K_49478, NM(82), SITE(67522)), NM(7), SITE(67523))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_49496 = 1.0;
for (; (e_49496 < 13.0); (e_49496 = (e_49496 + 1.0))) {
(void)({ Value t102510 = element(pts3_49489, e_49496); ({ const double t102509 = ({ Value t102508 = element(element(pts3_49489, e_49496), 1.0); Jmin(num(t102508), ({ Value t102507 = element(element(pts3_49489, (e_49496 - 1.0)), 1.0); (num(t102507) - (1.2 * num(get(T4_49480, NM(235), SITE(67524))))); })); }); put(t102510, Value(1.0), Value(t102509)); t102509; }); });
} }
(void)({ const Value t102511 = c2_49481; invoke(t102511, NM(159), SITE(67525), nullptr, uint32_t(0)); });
(void)({ const Value t102512 = pts3_49489; ({ const Value t102513[] = {Value(function(w7326, "", 2, {c2_49481}, 2))}; invoke(t102512, NM(21), SITE(67526), t102513, uint32_t(1)); }); });
(void)({ const Value t102516 = ({ const Value t102515 = ({ const Value t102514 = pts3_49489; invoke(t102514, NM(211), SITE(67527), nullptr, uint32_t(0)); }); invoke(t102515, NM(201), SITE(67528), nullptr, uint32_t(0)); }); ({ const Value t102517[] = {Value(function(w7327, "", 1, {c2_49481}, 2))}; invoke(t102516, NM(21), SITE(67529), t102517, uint32_t(1)); }); });
(void)({ const Value t102518 = c2_49481; invoke(t102518, NM(164), SITE(67530), nullptr, uint32_t(0)); });
(void)({ const Value t102524 = (less(get(K_49478, NM(332), SITE(67535)), Value(0.3), 1) ? ({ const Value t102519[] = {({ const Value t102520 = K_49478; ({ const Value t102521[] = {get(L3_49483, NM(78), SITE(67531)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_49483, NM(263), SITE(67532))))))}; invoke(t102520, NM(234), SITE(67533), t102521, uint32_t(3)); }); }), Value(0.95)}; call(css12_49482, undefined, t102519, uint32_t(2)); }) : ({ const Value t102522 = T4_49480; ({ const Value t102523[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t102522, NM(240), SITE(67534), t102523, uint32_t(2)); }); })); set(c2_49481, NM(25), t102524, SITE(67536)); t102524; });
(void)({ const Value t102525 = c2_49481; invoke(t102525, NM(161), SITE(67537), nullptr, uint32_t(0)); });
if ((less(get(K_49478, NM(332), SITE(67538)), Value(0.3), 0) && ({ Value t102526 = get(K_49478, NM(243), SITE(67539)); less(t102526, add(get(get(K_49478, NM(120), SITE(67540)), NM(40), SITE(67541)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_49478, NM(332), SITE(67542)), Value(0.3), 1)) {
{
{ double j_49500 = 0.0;
for (; (j_49500 < 9.0); (j_49500 = (j_49500 + 1.0))) {
if (({ Value t102530 = get(L3_49483, NM(352), SITE(67543)); less(t102530, Value((1.0 - (5.0 * num(({ const Value t102528 = T4_49480; ({ const Value t102529[] = {Value(6.0), Value(j_49500)}; invoke(t102528, NM(126), SITE(67544), t102529, uint32_t(2)); }); }))))), 1); })) {
{
double u_49501 = (1.0 - Jmod(num(({ double t102536 = ({ Value t102533 = get(K_49478, NM(123), SITE(67545)); (num(t102533) / (26.0 + (14.0 * num(({ const Value t102531 = T4_49480; ({ const Value t102532[] = {Value(3.0), Value(j_49500)}; invoke(t102531, NM(126), SITE(67546), t102532, uint32_t(2)); }); }))))); }); add(Value(t102536), ({ const Value t102534 = T4_49480; ({ const Value t102535[] = {Value(4.0), Value(j_49500)}; invoke(t102534, NM(126), SITE(67547), t102535, uint32_t(2)); }); })); })), 1.0)); double e_49502 = Jmin(11.0, double(i32((u_49501 * 12.0)) | i32(0.0))); double g_49503 = ((u_49501 * 12.0) - e_49502); Value a2_49504 = element(pts3_49489, e_49502); Value b_49505 = element(pts3_49489, (e_49502 + 1.0)); double wob_49506 = (std::sin(({ double t102537 = (num(get(K_49478, NM(123), SITE(67548))) * 2.2); (t102537 + (j_49500 * 2.0)); })) * 0.34); Value x_49507 = ({ Value t102540 = ({ const Value t102538[] = {element(a2_49504, 0.0), element(b_49505, 0.0), Value(g_49503)}; call(G.mix3_221, undefined, t102538, uint32_t(3)); }); add(t102540, Value((wob_49506 * num(({ const Value t102539[] = {element(a2_49504, 2.0), element(b_49505, 2.0), Value(g_49503)}; call(G.mix3_221, undefined, t102539, uint32_t(3)); }))))); }); Value y_49508 = ({ const Value t102541[] = {element(a2_49504, 1.0), element(b_49505, 1.0), Value(g_49503)}; call(G.mix3_221, undefined, t102541, uint32_t(3)); }); double s2_49509 = Jmax(1.4, ((1.7 * num(get(T4_49480, NM(235), SITE(67549)))) * (1.0 - (0.45 * u_49501))));
(void)({ const Value t102547 = ({ const Value t102542[] = {({ const Value t102543 = L3_49483; ({ const Value t102544[] = {({ const Value t102545[] = {({ Value t102546 = get(get(get(get(K_49478, NM(119), SITE(67550)), NM(78), SITE(67551)), NM(129), SITE(67552)), NM(137), SITE(67553)); element(t102546, Jmod(j_49500, 9.0)); })}; call(G.hex_545, undefined, t102545, uint32_t(1)); })}; invoke(t102543, NM(267), SITE(67554), t102544, uint32_t(1)); }); })}; call(css12_49482, undefined, t102542, uint32_t(1)); }); set(c2_49481, NM(25), t102547, SITE(67555)); t102547; });
(void)({ const Value t102548 = c2_49481; ({ const Value t102549[] = {Value((num(x_49507) - (s2_49509 * 0.25))), Value((num(y_49508) - s2_49509)), Value((s2_49509 * 0.5)), Value((s2_49509 * 0.8))}; invoke(t102548, NM(44), SITE(67556), t102549, uint32_t(4)); }); });
(void)({ const Value t102551 = ({ const Value t102550[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_49482, undefined, t102550, uint32_t(1)); }); set(c2_49481, NM(158), t102551, SITE(67557)); t102551; });
(void)({ const double t102552 = 0.7; set(c2_49481, NM(162), Value(t102552), SITE(67558)); t102552; });
(void)({ const Value t102553 = c2_49481; invoke(t102553, NM(159), SITE(67559), nullptr, uint32_t(0)); });
(void)({ const Value t102554 = c2_49481; ({ const Value t102555[] = {Value((num(x_49507) - (s2_49509 * 0.6))), add(y_49508, Value(((wob_49506 * s2_49509) * 0.5)))}; invoke(t102554, NM(166), SITE(67560), t102555, uint32_t(2)); }); });
(void)({ const Value t102556 = c2_49481; ({ const Value t102557[] = {add(x_49507, Value((s2_49509 * 0.6))), Value((num(y_49508) - ((wob_49506 * s2_49509) * 0.5)))}; invoke(t102556, NM(165), SITE(67561), t102557, uint32_t(2)); }); });
(void)({ const Value t102558 = c2_49481; invoke(t102558, NM(163), SITE(67562), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// function 14522
Value w7370(const Call& c) { (void)c;   const Value K_49833 = c.fn->held_()[0]; const Value q2_49834 = c.fn->held_()[1]; const Value P14_49836 = c.fn->held_()[2]; const Value T4_49835 = c.fn->held_()[3];  Value k_49837 = c[0]; Value j_49838 = c[1]; 
return ({ const Value t103647 = K_49833; ({ const Value t103648[] = {made(SHAPE(434), {k_49837, Value((num(({ Value t103649 = get(q2_49834, NM(77), SITE(68371)); add(t103649, Value((num(j_49838) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P14_49836, Jmod(num(add(j_49838, Value(double(i32(num(get(q2_49834, NM(110), SITE(68372)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_49834, NM(108), SITE(68373)), get(T4_49835, NM(1432), SITE(68374))}; invoke(t103647, NM(1473), SITE(68375), t103648, uint32_t(3)); }); });
}
// skiers 14595
Value w7375(const Call& c) { Globals& G = *now_; (void)c;     Value K_49874 = c[0]; Value q2_49875 = c[1]; Value T4_49876 = c[2]; 
{ double j_49877 = 0.0;
for (; (j_49877 < 3.0); (j_49877 = (j_49877 + 1.0))) {
{
Value a2_49878 = ({ const Value t103798[] = {K_49874, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t103799 = T4_49876; ({ const Value t103800[] = {Value(1.0)}; invoke(t103799, NM(126), SITE(68489), t103800, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t103798, uint32_t(5)); });
(void)({ const Value t103801 = K_49874; ({ const Value t103802[] = {Value(({ Value t103805 = ({ Value t103803 = get(q2_49875, NM(77), SITE(68490)); add(t103803, get(a2_49878, NM(7), SITE(68491))); }); (num(t103805) - (({ Value t103804 = get(a2_49878, NM(114), SITE(68492)); (num(t103804) * j_49877); }) * 1.5)); })), get(q2_49875, NM(108), SITE(68493)), ({ Obj* t103806 = object(7); copyInto(t103806, ({ const Value t103807 = K_49874; ({ const Value t103808[] = {({ Value t103809 = get(q2_49875, NM(110), SITE(68494)); add(t103809, Value(j_49877)); })}; invoke(t103807, NM(353), SITE(68495), t103808, uint32_t(1)); }); })); t103806->put(NM(111), Value(({ double t103810 = ((num(get(a2_49878, NM(80), SITE(68496))) / 0.72) * M_PI); (t103810 + j_49877); }))); t103806->put(NM(57), TX(628)); t103806->put(NM(143), Value(3.0)); t103806->put(NM(144), ({ Value t103811 = G.HATS_554; element(t103811, j_49877); })); t103806->put(NM(114), get(a2_49878, NM(114), SITE(68497))); t103806->put(NM(135), Value(((j_49877 == 2.0) ? 0.7 : 1.0))); Value{t103806}; })}; invoke(t103801, NM(125), SITE(68498), t103802, uint32_t(3)); }); });
}
} }
return undefined;
}
// furnace 15265
Value w7407(const Call& c) { Globals& G = *now_; (void)c;     Value K_50124 = c[0]; Value i_50125 = c[1]; Value T4_50126 = c[2]; 
Value P14_50127 = f126(K_50124, T4_50126, made(SHAPE(1262), {Value((less(({ const Value t104553 = T4_50126; ({ const Value t104554[] = {Value(1.0)}; invoke(t104553, NM(126), SITE(69050), t104554, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_50128 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_50129 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t104555(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t104555.next();) { const Value t104556 = listOf(t104555.now()); Value a2_50130 = element(t104556, 0.0); Value h4_50131 = element(t104556, 1.0);
(void)({ const Value t104557 = P14_50127; ({ const Value t104558[] = {a2_50130, Value(0.0), Value(6.4), h4_50131, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t104557, NM(255), SITE(69051), t104558, uint32_t(6)); }); });
}
for (Walk t104559(listed({Value((-44.0)), Value(14.0)})); t104559.next();) { Value a2_50132 = t104559.now();
{
{ double e_50133 = 0.0;
for (; (e_50133 < 3.0); (e_50133 = (e_50133 + 1.0))) {
{
(void)({ const Value t104561 = P14_50127; ({ const Value t104562[] = {Value(({ double t104563 = (num(a2_50132) - 15.0); (t104563 + (e_50133 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_50128}; invoke(t104561, NM(255), SITE(69052), t104562, uint32_t(5)); }); });
(void)({ const Value t104564 = P14_50127; ({ const Value t104565[] = {listed({listed({Value(({ double t104566 = (num(a2_50132) - 15.0); (t104566 + (e_50133 * 8.4)); })), Value(31.0)}), listed({Value(({ double t104567 = (num(a2_50132) - 13.4); (t104567 + (e_50133 * 8.4)); })), Value(34.6)}), listed({Value(({ double t104568 = (num(a2_50132) - 9.4); (t104568 + (e_50133 * 8.4)); })), Value(34.6)}), listed({Value(({ double t104569 = (num(a2_50132) - 7.8); (t104569 + (e_50133 * 8.4)); })), Value(31.0)})}), rust2_50128}; invoke(t104564, NM(245), SITE(69053), t104565, uint32_t(2)); }); });
}
} }
(void)({ const Value t104570 = P14_50127; ({ const Value t104571[] = {listed({listed({add(a2_50132, Value(14.0)), Value(0.0)}), listed({add(a2_50132, Value(12.0)), Value(13.0)}), listed({add(a2_50132, Value(14.4)), Value(34.0)}), listed({add(a2_50132, Value(24.6)), Value(34.0)}), listed({add(a2_50132, Value(27.0)), Value(13.0)}), listed({add(a2_50132, Value(25.0)), Value(0.0)})}), dark5_50129}; invoke(t104570, NM(245), SITE(69054), t104571, uint32_t(2)); }); });
(void)({ const Value t104572 = P14_50127; ({ const Value t104573[] = {listed({listed({add(a2_50132, Value(11.0)), Value(0.0)}), listed({add(a2_50132, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_50132, Value(28.0)), Value(0.0)}), listed({add(a2_50132, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t104572, NM(256), SITE(69055), t104573, uint32_t(5)); }); });
(void)({ const Value t104574 = P14_50127; ({ const Value t104575[] = {listed({listed({listed({add(a2_50132, Value(9.0)), Value(58.0)}), listed({add(a2_50132, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_50132, Value(9.0)), Value(38.0)}), listed({add(a2_50132, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_50132, Value(15.0)), Value(34.0)}), listed({add(a2_50132, Value(15.0)), Value(66.0)}), listed({add(a2_50132, Value(24.0)), Value(66.0)}), listed({add(a2_50132, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_50132, Value(24.0)), Value(66.0)}), listed({Value((num(a2_50132) - 18.0)), Value(38.0)}), listed({Value((num(a2_50132) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T4_50126, NM(235), SITE(69056))))))}; invoke(t104574, NM(246), SITE(69057), t104575, uint32_t(3)); }); });
(void)({ const Value t104576 = P14_50127; ({ const Value t104577[] = {add(a2_50132, Value(13.0)), Value(48.0), Value((num(a2_50132) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t104576, NM(247), SITE(69058), t104577, uint32_t(6)); }); });
}
}
(void)({ const Value t104578 = P14_50127; ({ const Value t104579[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_394}; invoke(t104578, NM(82), SITE(69059), t104579, uint32_t(5)); }); });
(void)({ const Value t104580 = P14_50127; ({ const Value t104581[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_50125, NM(106), SITE(69060))}; invoke(t104580, NM(254), SITE(69061), t104581, uint32_t(9)); }); });
(void)({ const Value t104582 = P14_50127; ({ const Value t104583[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_394}; invoke(t104582, NM(82), SITE(69062), t104583, uint32_t(5)); }); });
(void)({ const Value t104584 = P14_50127; ({ const Value t104585[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T4_50126, NM(235), SITE(69063))))))}; invoke(t104584, NM(246), SITE(69064), t104585, uint32_t(3)); }); });
for (Walk t104586(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t104586.next();) { const Value t104587 = listOf(t104586.now()); Value a2_50134 = element(t104587, 0.0); Value b_50135 = element(t104587, 1.0); Value q2_50136 = element(t104587, 2.0);
(void)({ const Value t104588 = P14_50127; ({ const Value t104589[] = {a2_50134, b_50135, Value(34.0), q2_50136, Value(0.5), Value(0.3)}; invoke(t104588, NM(259), SITE(69065), t104589, uint32_t(6)); }); });
}
return undefined;
}
// fairycastle 15676
Value w7430(const Call& c) { Globals& G = *now_; (void)c;     Value K_50344 = c[0]; Value i_50345 = c[1]; Value T4_50346 = c[2]; 
Value B12_50347 = f126(K_50344, T4_50346, made(SHAPE(803), {Value(1.25)}));
(void)({ const Value t105265[] = {K_50344, B12_50347, Value(190.0), Value(44.0), get(i_50345, NM(106), SITE(69485))}; call(G.skirt_576, undefined, t105265, uint32_t(5)); });
Value P14_50348 = f126(K_50344, T4_50346, made(SHAPE(1269), {Value(1.25), Value(44.0), Value((less(({ const Value t105266 = T4_50346; ({ const Value t105267[] = {Value(1.0)}; invoke(t105266, NM(126), SITE(69486), t105267, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_50349 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_50350 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t105268 = P14_50348; ({ const Value t105269[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t105268, NM(245), SITE(69487), t105269, uint32_t(2)); }); });
(void)({ const Value t105270 = P14_50348; ({ const Value t105271[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t105270, NM(250), SITE(69488), t105271, uint32_t(2)); }); });
for (Walk t105272(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t105272.next();) { const Value t105273 = listOf(t105272.now()); Value a2_50357 = element(t105273, 0.0); Value h4_50358 = element(t105273, 1.0);
(void)({ const Value t105274 = P14_50348; ({ const Value t105275[] = {a2_50357, Value((less(a2_50357, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_50358, TX(105), Value(double(i32(num(a2_50357)) & i32(3.0)))}; invoke(t105274, NM(261), SITE(69489), t105275, uint32_t(5)); }); });
}
(void)({ const Value t105276 = P14_50348; ({ const Value t105277[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_50349}; invoke(t105276, NM(82), SITE(69490), t105277, uint32_t(5)); }); });
(void)({ const Value t105278 = P14_50348; ({ const Value t105279[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t105280 = P14_50348; ({ const Value t105281[] = {s2_50350}; invoke(t105280, NM(249), SITE(69491), t105281, uint32_t(1)); }); })}; invoke(t105278, NM(245), SITE(69492), t105279, uint32_t(2)); }); });
(void)({ const Value t105282 = P14_50348; ({ const Value t105283[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_50345, NM(106), SITE(69493)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t105282, NM(254), SITE(69494), t105283, uint32_t(10)); }); });
(void)({ const Value t105284 = P14_50348; ({ const Value t105285[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t105284, NM(82), SITE(69495), t105285, uint32_t(5)); }); });
(void)({ const Value t105286 = P14_50348; ({ const Value t105287[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t105288 = P14_50348; ({ const Value t105289[] = {s2_50350}; invoke(t105288, NM(249), SITE(69496), t105289, uint32_t(1)); }); })}; invoke(t105286, NM(245), SITE(69497), t105287, uint32_t(2)); }); });
(void)f7431((-28.0), 24.0, 8.6, 50.0, 17.0, P14_50348, w_50349, s2_50350);
(void)f7431(24.0, 24.0, 7.0, 31.0, 13.0, P14_50348, w_50349, s2_50350);
(void)f7431((-46.6), 22.0, 4.4, 17.0, 7.0, P14_50348, w_50349, s2_50350);
(void)f7431((-29.0), 22.0, 4.0, 16.0, 7.0, P14_50348, w_50349, s2_50350);
(void)f7431((-3.0), 48.0, 4.0, 17.0, 9.0, P14_50348, w_50349, s2_50350);
(void)({ const Value t105290 = P14_50348; ({ const Value t105291[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_50349}; invoke(t105290, NM(82), SITE(69498), t105291, uint32_t(5)); }); });
(void)({ const Value t105292 = P14_50348; ({ const Value t105293[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t105292, NM(252), SITE(69499), t105293, uint32_t(3)); }); });
return undefined;
}
// conveyor 15830
Value w7437(const Call& c) { Globals& G = *now_; (void)c;     Value K_50435 = c[0]; Value i_50436 = c[1]; Value T4_50437 = c[2]; 
Value P14_50438 = f126(K_50435, T4_50437, made(SHAPE(183), {Value((less(({ const Value t105556 = T4_50437; ({ const Value t105557[] = {Value(1.0)}; invoke(t105556, NM(126), SITE(69643), t105557, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_50439 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_50441 = 26.0; double a0_50442 = (-250.0); double a1_50443 = 250.0; Value up6_50444 = Value(array()); Value lo_50445 = Value(array());
{ double e_50447 = 0.0;
for (; (e_50447 <= n3_50441); (e_50447 = (e_50447 + 1.0))) {
{
Value a2_50448 = ({ const Value t105559[] = {Value(a0_50442), Value(a1_50443), Value((e_50447 / n3_50441))}; call(G.mix3_221, undefined, t105559, uint32_t(3)); });
(void)({ const Value t105560 = up6_50444; ({ const Value t105561[] = {listed({a2_50448, Value((f7438(a2_50448) + 11.0))})}; invoke(t105560, NM(2), SITE(69644), t105561, uint32_t(1)); }); });
(void)({ const Value t105562 = lo_50445; ({ const Value t105563[] = {listed({a2_50448, Value((f7438(a2_50448) - 3.0))})}; invoke(t105562, NM(2), SITE(69645), t105563, uint32_t(1)); }); });
}
} }
(void)({ const Value t105564 = P14_50438; ({ const Value t105565[] = {up6_50444, lo_50445, Value(40.0), q2_50439, Value(0.9)}; invoke(t105564, NM(256), SITE(69646), t105565, uint32_t(5)); }); });
(void)({ const Value t105566 = P14_50438; ({ const Value t105567[] = {listed({up6_50444, lo_50445, ({ const Value t105568 = up6_50444; ({ const Value t105569[] = {Value(function(w7439, "", 1, {}, 2))}; invoke(t105568, NM(16), SITE(69647), t105569, uint32_t(1)); }); })}), q2_50439, Value(Jmax(1.1, (2.0 * num(get(T4_50437, NM(235), SITE(69648))))))}; invoke(t105566, NM(246), SITE(69649), t105567, uint32_t(3)); }); });
for (Walk t105570(listed({Value((-140.0)), Value(110.0)})); t105570.next();) { Value a2_50451 = t105570.now();
{
(void)({ const Value t105571 = P14_50438; ({ const Value t105572[] = {listed({listed({Value((num(a2_50451) - 24.0)), Value(0.0)}), listed({Value((num(a2_50451) - 4.0)), Value((f7438(a2_50451) - 3.0))})}), listed({listed({add(a2_50451, Value(24.0)), Value(0.0)}), listed({add(a2_50451, Value(4.0)), Value((f7438(a2_50451) - 3.0))})}), Value(5.0), q2_50439, Value(1.2)}; invoke(t105571, NM(256), SITE(69650), t105572, uint32_t(5)); }); });
(void)({ const Value t105573 = P14_50438; ({ const Value t105574[] = {Value((num(a2_50451) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t105573, NM(82), SITE(69651), t105574, uint32_t(5)); }); });
}
}
(void)({ const Value t105575 = P14_50438; ({ const Value t105576[] = {Value(250.0), Value((f7438(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_50439}; invoke(t105575, NM(247), SITE(69652), t105576, uint32_t(6)); }); });
(void)({ const Value t105577 = P14_50438; ({ const Value t105578[] = {Value((a0_50442 - 20.0)), Value((f7438(Value(a0_50442)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t105577, NM(82), SITE(69653), t105578, uint32_t(5)); }); });
(void)({ const Value t105579 = P14_50438; ({ const Value t105580[] = {Value((a0_50442 - 18.0)), Value((f7438(Value(a0_50442)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_50436, NM(106), SITE(69654)), made(SHAPE(427), {Value(1.0)})}; invoke(t105579, NM(254), SITE(69655), t105580, uint32_t(10)); }); });
(void)({ const Value t105581 = P14_50438; ({ const Value t105582[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t105581, NM(245), SITE(69656), t105582, uint32_t(2)); }); });
{ double e_50452 = 0.0;
for (; (e_50452 < 12.0); (e_50452 = (e_50452 + 1.0))) {
(void)({ const Value t105584 = P14_50438; ({ const Value t105585[] = {({ const Value t105586[] = {Value(a0_50442), Value(a1_50443), Value((e_50452 / 11.0))}; call(G.mix3_221, undefined, t105586, uint32_t(3)); }), Value((f7438(({ const Value t105587[] = {Value(a0_50442), Value(a1_50443), Value((e_50452 / 11.0))}; call(G.mix3_221, undefined, t105587, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t105584, NM(257), SITE(69657), t105585, uint32_t(6)); }); });
} }
(void)({ const Value t105588 = P14_50438; ({ const Value t105589[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105588, NM(257), SITE(69658), t105589, uint32_t(4)); }); });
return undefined;
}
// slew 16717
Value w7512(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51016 = c[0]; Value r_51017 = c[1]; Value s2_51018 = c[2]; 
for (Walk t107193(listed({Value((-30.0)), Value(6.0)})); t107193.next();) { Value a2_51019 = t107193.now();
{
double d_51020 = (less(({ const Value t107194[] = {s2_51018, a2_51019}; call(G.hash_224, undefined, t107194, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_51021 = ({ Value t107196 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t107196, double(i32((num(({ const Value t107195[] = {Value(2.0)}; call(r_51017, undefined, t107195, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_51022 = (0.9 + (0.25 * num(({ const Value t107197[] = {s2_51018, a2_51019, Value(1.0)}; call(G.hash_224, undefined, t107197, uint32_t(3)); }))));
(void)({ const Value t107198 = P14_51016; ({ const Value t107199[] = {listed({listed({listed({Value((num(a2_51019) - 4.0)), Value(0.0)}), listed({Value((num(a2_51019) - 2.0)), Value(14.0)})}), listed({listed({add(a2_51019, Value(4.0)), Value(0.0)}), listed({add(a2_51019, Value(2.0)), Value(14.0)})})}), q2_51021, Value(Jmax(1.2, (1.2 * num(get(P14_51016, NM(235), SITE(70605))))))}; invoke(t107198, NM(246), SITE(70606), t107199, uint32_t(3)); }); });
(void)({ const Value t107200 = P14_51016; ({ const Value t107201[] = {Value((num(a2_51019) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_51021}; invoke(t107200, NM(82), SITE(70607), t107201, uint32_t(5)); }); });
(void)({ const Value t107202 = P14_51016; ({ const Value t107203[] = {listed({listed({add(a2_51019, Value((d_51020 * 3.0))), Value(19.0)}), listed({add(a2_51019, Value((d_51020 * (3.0 + (30.0 * std::cos(u_51022)))))), Value((19.0 + (34.0 * std::sin(u_51022))))})}), listed({listed({add(a2_51019, Value((d_51020 * 5.0))), Value(17.0)}), listed({add(a2_51019, Value((d_51020 * (3.6 + (30.0 * std::cos(u_51022)))))), Value((18.0 + (34.0 * std::sin(u_51022))))})}), Value(7.0), q2_51021, Value(0.8)}; invoke(t107202, NM(256), SITE(70608), t107203, uint32_t(5)); }); });
(void)({ const Value t107204 = P14_51016; ({ const Value t107205[] = {listed({listed({listed({add(a2_51019, Value((d_51020 * (3.0 + (30.0 * std::cos(u_51022)))))), Value((19.0 + (34.0 * std::sin(u_51022))))}), listed({add(a2_51019, Value((d_51020 * (3.0 + (30.0 * std::cos(u_51022)))))), Value(11.0)})})}), get(P14_51016, NM(239), SITE(70609)), Value(0.8)}; invoke(t107204, NM(246), SITE(70610), t107205, uint32_t(3)); }); });
}
}
(void)({ const Value t107206 = P14_51016; ({ const Value t107207[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t107206, NM(151), SITE(70611), t107207, uint32_t(8)); }); });
(void)({ const Value t107208 = P14_51016; ({ const Value t107209[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_51018, made(SHAPE(432), {Value(0.5)})}; invoke(t107208, NM(254), SITE(70612), t107209, uint32_t(10)); }); });
return undefined;
}
// function 16956
Value w7542(const Call& c) { (void)c;   const Value own8_51163 = c.fn->held_()[0];  Value q2_51166 = c[0]; 
return Value(!truthy(({ const Value t107450 = own8_51163; ({ const Value t107451[] = {q2_51166}; invoke(t107450, NM(277), SITE(70773), t107451, uint32_t(1)); }); })));
}
// function 18055
Value w7618(const Call& c) { (void)c;     Value b_51464 = c[0]; 
return listed({listed({Value((-8.0)), b_51464}), listed({Value((-2.6)), b_51464})});
}
// function 20765
Value w7732(const Call& c) { (void)c;     Value q2_51952 = c[0]; Value e_51953 = c[1]; 
return add(q2_51952, element(e_51953, 1.0));
}
// home 23487
Value w7987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53239 = c[0]; Value lane3_53240 = c[1]; Value q2_53241 = c[2]; 
double edge5_53242 = (equal(get(o_53239, NM(135), SITE(75637)), TX(1969)) ? 0.4 : 0.0);
return (less(get(o_53239, NM(114), SITE(75641)), Value(0.0), 1) ? ({ const Value t112853 = lane3_53240; truthy(t112853) ? t112853 : Value((-edge5_53242)); }) : Value(((truthy(get(o_53239, NM(2733), SITE(75640))) ? (num(lane3_53240) - num(get(q2_53241, NM(235), SITE(75638)))) : Jmin((-1.0), (num(lane3_53240) - num(get(q2_53241, NM(235), SITE(75639)))))) - edge5_53242)));
}
// hold 24960
Value w8105(const Call& c) { (void)c;      
return made(SHAPE(608), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// itch 25004
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value t_53820 = c[0]; 
return made(SHAPE(1395), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t114694[] = {Value((num(t_53820) * 12.0))}; call(G.sin2_844, undefined, t114694, uint32_t(1)); })))))}), G.E_858, Value(1.0)});
}
// function 28301
Value w8200(const Call& c) { (void)c;     Value u_54052 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_54052)), 1.1)) + 0.009));
}
// function 28301
Value w8201(const Call& c) { Globals& G = *now_; (void)c;     Value X_54053 = c[0]; 
return ({ const Value t115109[] = {G.TOP2_938, X_54053}; call(G.at2_940, undefined, t115109, uint32_t(2)); });
}
// function 29737
Value w8333(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2814), SITE(78620))));
}
// function 31204
Value w8420(const Call& c) { (void)c;   const Value S37_54855 = c.fn->held_()[0]; const Value s2_54857 = c.fn->held_()[1]; const double gap3_54862 = num(c.fn->held_()[2]); const Value v_54861 = c.fn->held_()[3];  Value c2_54868 = c[0]; Value i_54869 = c[1]; 
return ({ const Value t117448 = c2_54868; ({ const Value t117449[] = {Value(({ Value t117450 = get(S37_54855, NM(7), SITE(79798)); (num(t117450) - ((num(s2_54857) * num(i_54869)) * gap3_54862)); })), get(c2_54868, NM(108), SITE(79799)), made(SHAPE(181), {v_54861})}; invoke(t117448, NM(916), SITE(79800), t117449, uint32_t(3)); }); });
}
// function 36206
static Sleeper g8558(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55249 = c[0]; 
Value s2_55250 = ({ const Value t119879 = S37_55249; ({ const Value t119880[] = {TX(12), TX(9)}; invoke(t119879, NM(917), SITE(81539), t119880, uint32_t(2)); }); }); Value a2_55251 = ({ const Value t119881 = S37_55249; ({ const Value t119882[] = {({ const Value t119883 = S37_55249; ({ const Value t119884[] = {TX(39), TX(672), TX(907)}; invoke(t119883, NM(917), SITE(81540), t119884, uint32_t(3)); }); }), s2_55250}; invoke(t119881, NM(918), SITE(81541), t119882, uint32_t(2)); }); });
(void)({ const Value t119885 = S37_55249; ({ const Value t119886[] = {TX(1220), Value((-20.0)), a2_55251}; invoke(t119885, NM(900), SITE(81542), t119886, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119887 = a2_55251; ({ const Value t119888[] = {get(S37_55249, NM(7), SITE(81543)), get(S37_55249, NM(108), SITE(81544)), made(SHAPE(181), {Value(0.9)})}; invoke(t119887, NM(916), SITE(81545), t119888, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119889 = a2_55251; ({ const Value t119890[] = {TX(941), Value(4.0)}; invoke(t119889, NM(920), SITE(81546), t119890, uint32_t(2)); }); })});
(void)({ const Value t119891 = S37_55249; ({ const Value t119892[] = {TX(1220), Value((-20.0)), a2_55251}; invoke(t119891, NM(900), SITE(81547), t119892, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119893 = a2_55251; ({ const Value t119894[] = {Value((equal(s2_55250, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(181), {Value(0.9)})}; invoke(t119893, NM(922), SITE(81548), t119894, uint32_t(2)); }); })});
co_return undefined;
}
Value w8558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// half 37392
Value w8616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55468 = c[0]; 
return element(f1462(a2_55468), 0.0);
}
// function 37685
Value w8656(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_55587 = c.fn->held_()[0];  Value g_55590 = c[0]; 
return ({ const Value t121169 = ({ const bool t121165 = less(get(g_55590, NM(122), SITE(82635)), Value(0.0), 0); t121165 ? Value(t121165) : get(g_55590, NM(926), SITE(82636)); }); !truthy(t121169) ? t121169 : ({ const Value t121166[] = {g_55590, ({ Value t121167 = get(a2_55587, NM(7), SITE(82637)); add(t121167, get(get(self, NM(927), SITE(82638)), NM(77), SITE(82639))); }), get(a2_55587, NM(108), SITE(82640)), Value(((num(({ const Value t121168[] = {g_55590}; call(G.width_1011, undefined, t121168, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_1178, undefined, t121166, uint32_t(5)); }); });
}
// arc 44525
Value w8951(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_57043 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57044 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57039 = c.fn->held_()[2]; const Value B12_57041 = c.fn->held_()[3]; const Value P14_57042 = c.fn->held_()[4];  Value x_57070 = c[0]; Value y_57071 = c[1]; Value r_57072 = c[2]; Value a3_57073 = c[3]; Value b2_57074 = c[4]; Value cc_57075 = c[5]; 
double d_57076 = (num(b2_57074) - num(a3_57073));
if (truthy(({ const Value t124232 = cc_57075; !truthy(t124232) ? t124232 : Value((d_57076 > 0.0)); }))) {
(void)(d_57076 = ({ double t124233 = d_57076; (t124233 - G.TAU22_1284); }));
}
if ((!truthy(cc_57075) && (d_57076 < 0.0))) {
(void)(d_57076 = ({ double t124234 = d_57076; (t124234 + G.TAU22_1284); }));
}
{ double i_57077 = 0.0;
for (; (i_57077 <= 8.0); (i_57077 = (i_57077 + 1.0))) {
(void)({ Value t124240 = ({ Value t124237 = add(x_57070, ox_57043->v); add(t124237, Value((num(r_57072) * std::cos(num(add(a3_57073, Value((({ double t124236 = d_57076; (t124236 * i_57077); }) / 8.0)))))))); }); f8946(t124240, ({ Value t124239 = add(y_57071, oy_57044->v); add(t124239, Value((num(r_57072) * std::sin(num(add(a3_57073, Value((({ double t124238 = d_57076; (t124238 * i_57077); }) / 8.0)))))))); }), B12_57041, P14_57042); });
} }
(void)({ const Value t124241 = p_57039; ({ const Value t124242[] = {add(x_57070, ox_57043->v), add(y_57071, oy_57044->v), r_57072, a3_57073, b2_57074, cc_57075}; invoke(t124241, NM(175), SITE(84811), t124242, uint32_t(6)); }); });
return undefined;
}
// rubyOf 44728
Value w8976(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57128 = c[0]; Value b_57129 = c[1]; 
return ({ const Value t124367 = G.RUBY_1317; const Value t124368 = add(q2_57128, b_57129); Value t124366 = element(t124367, t124368); if (t124366.none()) { t124366 = add(TX(1341), ({ const Value t124374 = ({ const Value t124372 = ({ Arr* t124369 = array(2); spread(t124369, ({ const Value t124370 = listed({q2_57128, b_57129}); ({ const Value t124371[] = {Value(function(w8977, "", 1, {}, 2))}; invoke(t124370, NM(16), SITE(84922), t124371, uint32_t(1)); }); })); t124369->push(Value(1.0)); const Value t124369r = call(G.ruby_1273, undefined, t124369->a, uint32_t(t124369->n)); keep(t124369); t124369r; }); ({ const Value t124373[] = {Value(function(w8979, "", 1, {}, 2))}; invoke(t124372, NM(16), SITE(84923), t124373, uint32_t(1)); }); }); ({ const Value t124375[] = {TX(2)}; invoke(t124374, NM(17), SITE(84924), t124375, uint32_t(1)); }); })); put(t124367, t124368, t124366); } t124366; });
}
// lowOf 44748
Value w8984(const Call& c) { Globals& G = *now_; (void)c;     Value i_57146 = c[0]; 
return ({ const Value t124416 = G.LOW3_1321; const Value t124417 = i_57146; Value t124415 = element(t124416, t124417); if (t124415.none()) { t124415 = ({ const Value t124418 = global(NM(14), SITE(84946)); ({ Arr* t124419 = array(1); spread(t124419, ({ const Value t124428 = ({ const Value t124426 = ({ const Value t124424 = ({ const Value t124422 = ({ const Value t124420 = Value(array()); ({ const Value t124421[] = {get(element(G.D3_1291, i_57146), NM(922), SITE(84947))}; invoke(t124420, NM(386), SITE(84948), t124421, uint32_t(1)); }); }); ({ const Value t124423[] = {TX(197)}; invoke(t124422, NM(17), SITE(84949), t124423, uint32_t(1)); }); }); ({ const Value t124425[] = {regex(TX(1475), "")}; invoke(t124424, NM(20), SITE(84950), t124425, uint32_t(1)); }); }); ({ const Value t124427[] = {Value(function(w8985, "", 1, {}, 2))}; invoke(t124426, NM(52), SITE(84951), t124427, uint32_t(1)); }); }); ({ const Value t124429[] = {Value(function(w8986, "", 1, {}, 2))}; invoke(t124428, NM(16), SITE(84952), t124429, uint32_t(1)); }); })); const Value t124419r = invoke(t124418, NM(287), SITE(84953), t124419->a, uint32_t(t124419->n)); keep(t124419); t124419r; }); }); put(t124416, t124417, t124415); } t124415; });
}
// function 44748
Value w8985(const Call& c) { (void)c;     Value t_57147 = c[0]; 
return ({ const Value t124430 = regex(TX(1591), ""); ({ const Value t124431[] = {t_57147}; invoke(t124430, NM(210), SITE(84954), t124431, uint32_t(1)); }); });
}
// on13 44772
Value f9006(double u_57197, Value L3_57185) { 
double j_57198 = ((u_57197 < 0.5) ? 0.0 : 1.0); double v_57199 = ((u_57197 * 2.0) - j_57198);
return listed({({ Value t124557 = element(element(L3_57185, j_57198), 0.0); add(t124557, Value((({ Value t124556 = element(element(L3_57185, (j_57198 + 1.0)), 0.0); (num(t124556) - num(element(element(L3_57185, j_57198), 0.0))); }) * v_57199))); }), ({ Value t124559 = element(element(L3_57185, j_57198), 1.0); add(t124559, Value((({ Value t124558 = element(element(L3_57185, (j_57198 + 1.0)), 1.0); (num(t124558) - num(element(element(L3_57185, j_57198), 1.0))); }) * v_57199))); })});
}
// fronts 50346
Value w9436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59255 = c[0]; 
const Value t129373 = K_59255; needObject(t129373); Value c2_59256 = get(t129373, NM(128), SITE(88247)); Value box10_59257 = get(t129373, NM(82), SITE(88248)); Value right_59258 = get(t129373, NM(300), SITE(88249)); Value f3_59259 = get(t129373, NM(181), SITE(88250)); Value s2_59260 = get(t129373, NM(77), SITE(88251)); Value st4_59261 = get(t129373, NM(121), SITE(88252)); Value css12_59262 = get(t129373, NM(233), SITE(88253)); Value mixc16_59263 = get(t129373, NM(234), SITE(88254)); Value L3_59264 = get(t129373, NM(171), SITE(88255)); Value yh_59265 = get(t129373, NM(609), SITE(88256)); Value here3_59266 = get(t129373, NM(120), SITE(88257)); double z_59267 = 9000.0; double clear2_59268 = std::exp(((-6000.0) / num(get(here3_59266, NM(184), SITE(88258)))));
if ((clear2_59268 < 0.04)) {
return undefined;
}
double dX_59269 = 300.0; double W8_59270 = ((dX_59269 * num(f3_59259)) / z_59267); Value dark5_59271 = ({ const Value t129374[] = {({ const Value t129375[] = {get(L3_59264, NM(13), SITE(88259)), get(L3_59264, NM(78), SITE(88260)), Value(0.55)}; call(mixc16_59263, undefined, t129375, uint32_t(3)); }), get(L3_59264, NM(274), SITE(88261)), Value(0.1)}; call(mixc16_59263, undefined, t129374, uint32_t(3)); }); Value low9_59272 = ({ const Value t129376[] = {get(L3_59264, NM(274), SITE(88262)), get(L3_59264, NM(78), SITE(88263)), Value(0.4)}; call(mixc16_59263, undefined, t129376, uint32_t(3)); }); Value own8_59273 = get(here3_59266, NM(103), SITE(88264)); double top2_59274 = ({ Value t129377 = get(box10_59257, NM(8), SITE(88265)); Jmax(num(t129377), (num(yh_59265) - 210.0)); });
bool any2_59275 = false;
Value l_59276 = Value(array()); Value c0_59277 = ({ const Value t129378 = K_59255; ({ const Value t129379[] = {s2_59260, Value(1000000000.0)}; invoke(t129378, NM(296), SITE(88266), t129379, uint32_t(2)); }); }); double i0_59278 = std::floor((num(add(s2_59260, Value(((((num(get(box10_59257, NM(7), SITE(88267))) - 60.0) - num(c0_59277)) * z_59267) / num(f3_59259))))) / dX_59269)); double many4_59279 = (std::ceil((((num(right_59258) - num(get(box10_59257, NM(7), SITE(88268)))) + 120.0) / W8_59270)) + 1.0);
{ double j_59287 = 0.0;
for (; (j_59287 < many4_59279); (j_59287 = (j_59287 + 1.0))) {
{
double X_59288 = ((i0_59278 + j_59287) * dX_59269); Value x_59289 = add(c0_59277, Value((((X_59288 - num(s2_59260)) * num(f3_59259)) / z_59267))); double u_59290 = (X_59288 / 400.0); double i_59291 = std::floor(u_59290); Value a2_59292 = ({ const Value t129381 = self; ({ const Value t129382[] = {Value((i_59291 * 400.0)), get(st4_59261, NM(122), SITE(88269))}; invoke(t129381, NM(2931), SITE(88270), t129382, uint32_t(2)); }); }); Value b_59293 = ({ const Value t129383 = self; ({ const Value t129384[] = {Value(((i_59291 * 400.0) + 400.0)), get(st4_59261, NM(122), SITE(88271))}; invoke(t129383, NM(2931), SITE(88272), t129384, uint32_t(2)); }); }); double q3_59294 = (u_59290 - i_59291); Value r_59295 = ({ const Value t129385[] = {element(a2_59292, 0.0), element(b_59293, 0.0), Value(q3_59294)}; call(G.mix3_221, undefined, t129385, uint32_t(3)); }); double v_59296 = ({ double t129387 = (num(({ const Value t129386[] = {r_59295, Value(0.06), Value(0.75)}; call(G.ease_223, undefined, t129386, uint32_t(3)); })) * clear2_59268); (t129387 * (1.0 - (0.6 * num(own8_59273)))); });
if ((v_59296 > 0.02)) {
(void)(any2_59275 = true);
}
(void)({ const Value t129388 = l_59276; ({ const Value t129389[] = {x_59289, Value((v_59296 * (0.72 + (0.28 * num(({ const Value t129390[] = {Value(7.0), Value(3.0), Value((X_59288 / 800.0))}; call(G.noise_225, undefined, t129390, uint32_t(3)); }))))))}; invoke(t129388, NM(2), SITE(88273), t129389, uint32_t(2)); }); });
}
} }
if (!any2_59275) {
return undefined;
}
if (!G.DOM9_1478) {
return undefined;
}
double n3_59280 = (num(lengthOf(l_59276, SITE(88274))) / 2.0); double H6_59281 = 48.0; Value q2_59282 = ({ const Value t129392 = self; Value t129391 = get(t129392, NM(2932), SITE(88275)); if (!truthy(t129391)) { t129391 = ({ const Value t129393 = global(NM(5), SITE(88277)); ({ const Value t129394[] = {TX(18)}; invoke(t129393, NM(39), SITE(88278), t129394, uint32_t(1)); }); }); set(t129392, NM(2932), t129391, SITE(88276)); } t129391; });
if ((!equal(get(q2_59282, NM(27), SITE(88279)), Value(n3_59280)) || !equal(get(q2_59282, NM(40), SITE(88280)), Value(H6_59281)))) {
{
(void)({ const double t129395 = n3_59280; set(q2_59282, NM(27), Value(t129395), SITE(88281)); t129395; });
(void)({ const double t129396 = H6_59281; set(q2_59282, NM(40), Value(t129396), SITE(88282)); t129396; });
}
}
Value d_59283 = ({ const Value t129397 = q2_59282; ({ const Value t129398[] = {TX(19)}; invoke(t129397, NM(41), SITE(88283), t129398, uint32_t(1)); }); }); Value e_59284 = ({ const Value t129399 = d_59283; ({ const Value t129400[] = {Value(0.0), Value(0.0), Value(0.0), Value(H6_59281)}; invoke(t129399, NM(265), SITE(88284), t129400, uint32_t(4)); }); });
(void)({ const Value t129401 = d_59283; ({ const Value t129402[] = {Value(0.0), Value(0.0), Value(n3_59280), Value(H6_59281)}; invoke(t129401, NM(1768), SITE(88285), t129402, uint32_t(4)); }); });
Value hang2_59285 = ({ const Value t129403[] = {Value(({ double t129404 = ((top2_59274 + 20.0) - num(get(box10_59257, NM(8), SITE(88286)))); (t129404 / (num(yh_59265) - num(get(box10_59257, NM(8), SITE(88287))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_220, undefined, t129403, uint32_t(3)); });
(void)({ const Value t129405 = e_59284; ({ const Value t129406[] = {Value(0.0), ({ const Value t129407[] = {dark5_59271, Value(0.0)}; call(css12_59262, undefined, t129407, uint32_t(2)); })}; invoke(t129405, NM(43), SITE(88288), t129406, uint32_t(2)); }); });
(void)({ const Value t129408 = e_59284; ({ const Value t129409[] = {hang2_59285, ({ const Value t129410[] = {dark5_59271, Value(0.0)}; call(css12_59262, undefined, t129410, uint32_t(2)); })}; invoke(t129408, NM(43), SITE(88289), t129409, uint32_t(2)); }); });
(void)({ const Value t129411 = e_59284; ({ const Value t129412[] = {add(hang2_59285, Value(0.3)), ({ const Value t129413[] = {dark5_59271, Value(0.5)}; call(css12_59262, undefined, t129413, uint32_t(2)); })}; invoke(t129411, NM(43), SITE(88290), t129412, uint32_t(2)); }); });
(void)({ const Value t129414 = e_59284; ({ const Value t129415[] = {Value(0.84), ({ const Value t129416[] = {dark5_59271, Value(0.62)}; call(css12_59262, undefined, t129416, uint32_t(2)); })}; invoke(t129414, NM(43), SITE(88291), t129415, uint32_t(2)); }); });
(void)({ const Value t129417 = e_59284; ({ const Value t129418[] = {Value(1.0), ({ const Value t129419[] = {low9_59272, Value(0.5)}; call(css12_59262, undefined, t129419, uint32_t(2)); })}; invoke(t129417, NM(43), SITE(88292), t129418, uint32_t(2)); }); });
(void)({ const Value t129420 = e_59284; set(d_59283, NM(25), t129420, SITE(88293)); t129420; });
{ double i_59297 = 0.0;
for (; (i_59297 < n3_59280); (i_59297 = (i_59297 + 1.0))) {
if (less(element(l_59276, ((i_59297 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t129422 = Jmin(1.0, num(element(l_59276, ((i_59297 * 2.0) + 1.0)))); set(d_59283, NM(45), Value(t129422), SITE(88294)); t129422; });
(void)({ const Value t129423 = d_59283; ({ const Value t129424[] = {Value(i_59297), Value(0.0), Value(1.0), Value(H6_59281)}; invoke(t129423, NM(44), SITE(88295), t129424, uint32_t(4)); }); });
}
}
} }
(void)({ const double t129425 = 1.0; set(d_59283, NM(45), Value(t129425), SITE(88296)); t129425; });
(void)({ const Value t129426 = c2_59256; invoke(t129426, NM(31), SITE(88297), nullptr, uint32_t(0)); });
Value lean5_59286 = ({ const Value t129427[] = {Value(((-num(get(here3_59266, NM(273), SITE(88298)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_220, undefined, t129427, uint32_t(3)); });
(void)({ const Value t129428 = c2_59256; ({ const Value t129429[] = {Value(1.0), Value(0.0), Value((-num(lean5_59286))), Value(1.0), Value((num(lean5_59286) * num(yh_59265))), Value(0.0)}; invoke(t129428, NM(1496), SITE(88299), t129429, uint32_t(6)); }); });
(void)({ const Value t129430 = c2_59256; ({ const Value t129431[] = {q2_59282, element(l_59276, 0.0), get(box10_59257, NM(8), SITE(88300)), Value((n3_59280 * W8_59270)), Value((num(yh_59265) - num(get(box10_59257, NM(8), SITE(88301)))))}; invoke(t129430, NM(46), SITE(88302), t129431, uint32_t(5)); }); });
(void)({ const Value t129432 = c2_59256; invoke(t129432, NM(38), SITE(88303), nullptr, uint32_t(0)); });
return undefined;
}
// w 51093
Value w9488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_59996 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t130649 = c[0]; if (t130649.undef()) t130649 = Value(0.0); Value m3_60013 = t130649; 
return Value(Jmax(num(m3_60013), ({ double t130650 = (0.9 / num(get(self, NM(135), SITE(89306)))); (t130650 / std::sqrt(num(get(_Pen_59996->v, NM(108), SITE(89307))))); })));
}
// function 51878
Value w9592(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_60373 = c.fn->held_()[0]; const Value r_60372 = c.fn->held_()[1];  Value __60374 = c[0]; Value i_60375 = c[1]; 
return listed({Value((std::cos(((num(i_60375) * num(G.TAU29_1557)) / num(n3_60373))) * num(r_60372))), Value((std::sin(((num(i_60375) * num(G.TAU29_1557)) / num(n3_60373))) * num(r_60372)))});
}
// clear 54120
Value w9727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t132731(get(self, NM(235), SITE(90536))); t132731.next();) { const Value t132732 = listOf(t132731.now()); Value k_60939 = element(t132732, 0.0); Value e_60940 = element(t132732, 1.0);
(void)({ const Value t132733 = self; ({ const Value t132734[] = {k_60939, e_60940}; invoke(t132733, NM(911), SITE(90537), t132734, uint32_t(2)); }); });
}
return undefined;
}
// function 60111
Value w9868(const Call& c) { (void)c;   const Value K_61926 = c.fn->held_()[0]; const Value mat5_61932 = c.fn->held_()[1]; const Value css12_61928 = c.fn->held_()[2]; const Value mixc16_61929 = c.fn->held_()[3]; const Value z_61927 = c.fn->held_()[4]; const Value L3_61930 = c.fn->held_()[5]; const double dark5_61931 = num(c.fn->held_()[6]);  Value q2_61935 = c[0]; 
return (less(get(K_61926, NM(332), SITE(92066)), Value(0.3), 1) ? f9867(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_61928, mixc16_61929, K_61926, z_61927, L3_61930, dark5_61931) : ({ const Value t135178[] = {({ const Value t135179[] = {({ const Value t135180 = K_61926; ({ const Value t135181[] = {z_61927, ({ const Value t135182 = L3_61930; ({ const Value t135183[] = {q2_61935}; invoke(t135182, NM(377), SITE(92063), t135183, uint32_t(1)); }); })}; invoke(t135180, NM(284), SITE(92064), t135181, uint32_t(2)); }); }), get(L3_61930, NM(78), SITE(92065)), Value(dark5_61931)}; call(mixc16_61929, undefined, t135179, uint32_t(3)); })}; call(css12_61928, undefined, t135178, uint32_t(1)); }));
}
// species 61096
Value w9990(const Call& c) { (void)c;     Value r_62434 = c[0]; Value d_62435 = c[1]; Value H6_62436 = c[2]; 
return (less(H6_62436, Value(1650.0), 1) ? (less(r_62434, Value(0.2), 0) ? listed({TX(1774), Value(6.0), Value(13.0)}) : (less(r_62434, Value(0.4), 0) ? listed({TX(7348), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(3.2)}))) : (less(r_62434, Value(0.5), 0) ? listed({TX(105), Value(10.0), Value(22.0)}) : (less(r_62434, Value(0.7), 0) ? listed({TX(1774), Value(10.0), Value(20.0)}) : listed({TX(110), Value(0.8), Value(3.0)}))));
}
// heap2 61151
Value w10005(const Call& c) { (void)c;     Value P14_62467 = c[0]; Value a2_62468 = c[1]; Value b_62469 = c[2]; Value n3_62470 = c[3]; Value r_62471 = c[4]; Value cols_62472 = c[5]; 
{ double e_62473 = 0.0;
for (; less(Value(e_62473), n3_62470, 0); (e_62473 = (e_62473 + 1.0))) {
(void)({ const Value t136281 = P14_62467; ({ const Value t136282[] = {({ Value t136283 = add(a2_62468, Value(((Jmod(e_62473, 5.0) * num(r_62471)) * 1.9))); add(t136283, Value(((double(i32((e_62473 / 5.0)) | i32(0.0)) * num(r_62471)) * 0.9))); }), add(b_62469, Value(((double(i32((e_62473 / 5.0)) | i32(0.0)) * num(r_62471)) * 1.6))), r_62471, element(cols_62472, ({ double t136284 = e_62473; Jmod(t136284, num(lengthOf(cols_62472, SITE(92790)))); })), Value(false)}; invoke(t136281, NM(231), SITE(92791), t136282, uint32_t(5)); }); });
} }
return undefined;
}
// icerink 61536
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value K_62694 = c[0]; Value q2_62695 = c[1]; Value T4_62696 = c[2]; 
if (!truthy(({ const Value t136772[] = {K_62694}; call(G.snowy3_1855, undefined, t136772, uint32_t(1)); }))) {
return undefined;
}
Value P14_62697 = f126(K_62694, T4_62696, undefined); const Value t136773 = K_62694; needObject(t136773); Value c2_62698 = get(t136773, NM(128), SITE(93075)); Value css12_62699 = get(t136773, NM(233), SITE(93076));
(void)({ const Value t136774 = P14_62697; ({ const Value t136775[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t136776[] = {({ const Value t136777 = K_62694; ({ const Value t136778[] = {get(get(K_62694, NM(171), SITE(93077)), NM(274), SITE(93078)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_62694, NM(171), SITE(93079)), NM(263), SITE(93080))))))}; invoke(t136777, NM(234), SITE(93081), t136778, uint32_t(3)); }); })}; call(css12_62699, undefined, t136776, uint32_t(1)); })}; invoke(t136774, NM(82), SITE(93082), t136775, uint32_t(5)); }); });
(void)({ const Value t136779 = P14_62697; ({ const Value t136780[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t136779, NM(246), SITE(93083), t136780, uint32_t(3)); }); });
{ double e_62700 = 0.0;
for (; (e_62700 < 6.0); (e_62700 = (e_62700 + 1.0))) {
{
Value g_62701 = ({ const Value t136782[] = {K_62694, Value(9.4), add(Value(2.2), ({ const Value t136783 = T4_62696; ({ const Value t136784[] = {Value(e_62700)}; invoke(t136783, NM(126), SITE(93084), t136784, uint32_t(1)); }); })), Value((num(({ const Value t136785 = T4_62696; ({ const Value t136786[] = {Value((e_62700 + 9.0))}; invoke(t136785, NM(126), SITE(93085), t136786, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t136782, uint32_t(4)); });
(void)({ const Value t136787 = K_62694; ({ const Value t136788[] = {({ Value t136789 = get(q2_62695, NM(77), SITE(93086)); add(t136789, get(g_62701, NM(7), SITE(93087))); }), get(q2_62695, NM(108), SITE(93088)), ({ Obj* t136790 = object(6); copyInto(t136790, ({ const Value t136791 = K_62694; ({ const Value t136792[] = {({ Value t136793 = get(q2_62695, NM(110), SITE(93089)); add(t136793, Value(e_62700)); })}; invoke(t136791, NM(353), SITE(93090), t136792, uint32_t(1)); }); })); t136790->put(NM(111), Value((std::sin(({ double t136794 = (num(get(K_62694, NM(123), SITE(93091))) * 2.0); (t136794 + e_62700); })) * 0.8))); t136790->put(NM(114), get(g_62701, NM(114), SITE(93092))); t136790->put(NM(143), Value(3.0)); t136790->put(NM(144), ({ Value t136795 = listed({TX(6579), TX(7355), TX(6619)}); element(t136795, Jmod(e_62700, 3.0)); })); t136790->put(NM(135), Value(((Jmod(e_62700, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t136790}; })}; invoke(t136787, NM(125), SITE(93093), t136788, uint32_t(3)); }); });
}
} }
{ double e_62702 = 0.0;
for (; (e_62702 <= 22.0); (e_62702 = (e_62702 + 1.0))) {
(void)({ const Value t136797 = P14_62697; ({ const Value t136798[] = {Value(((-11.0) + e_62702)), Value((3.6 - (0.4 * Jpow(std::sin((((e_62702 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_62702, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t136797, NM(257), SITE(93094), t136798, uint32_t(6)); }); });
} }
(void)({ c2_62698; undefined; });
return undefined;
}
// tube3 62113
Value w10099(const Call& c) { Globals& G = *now_; (void)c;     Value K_62891 = c[0]; Value P14_62892 = c[1]; Value l_62893 = c[2]; Value col_62894 = c[3]; Value t137217 = c[4]; if (t137217.undef()) t137217 = Value(1.3); Value w_62895 = t137217; Value t137218 = c[5]; if (t137218.undef()) t137218 = Value(1.0); Value on13_62896 = t137218; 
double n3_62897 = (num(get(get(K_62891, NM(171), SITE(93344)), NM(203), SITE(93345))) * num(on13_62896)); Value b_62898 = ({ const Value t137219[] = {Value(n3_62897), Value(0.02), Value(0.4)}; call(G.ease_223, undefined, t137219, uint32_t(3)); });
if ((n3_62897 > 0.02)) {
(void)({ const Value t137220 = P14_62892; ({ const Value t137221[] = {l_62893, ({ const Value t137222 = K_62891; ({ const Value t137223[] = {col_62894, Value((0.26 * n3_62897))}; invoke(t137222, NM(233), SITE(93346), t137223, uint32_t(2)); }); }), Value((num(w_62895) * 3.4))}; invoke(t137220, NM(246), SITE(93347), t137221, uint32_t(3)); }); });
}
(void)({ const Value t137224 = P14_62892; ({ const Value t137225[] = {l_62893, ({ const Value t137226 = K_62891; ({ const Value t137227[] = {({ const Value t137228 = K_62891; ({ const Value t137229[] = {({ const Value t137230 = K_62891; ({ const Value t137231[] = {({ const Value t137232 = get(K_62891, NM(171), SITE(93348)); ({ const Value t137233[] = {col_62894}; invoke(t137232, NM(267), SITE(93349), t137233, uint32_t(1)); }); }), get(get(K_62891, NM(171), SITE(93350)), NM(78), SITE(93351)), Value(0.28)}; invoke(t137230, NM(234), SITE(93352), t137231, uint32_t(3)); }); }), ({ const Value t137234 = K_62891; ({ const Value t137235[] = {col_62894, G.WHITE9_1882, Value(0.35)}; invoke(t137234, NM(234), SITE(93353), t137235, uint32_t(3)); }); }), b_62898}; invoke(t137228, NM(234), SITE(93354), t137229, uint32_t(3)); }); }), Value((1.0 - ((num(b_62898) * 0.65) * (1.0 - n3_62897))))}; invoke(t137226, NM(233), SITE(93355), t137227, uint32_t(2)); }); }), w_62895}; invoke(t137224, NM(246), SITE(93356), t137225, uint32_t(3)); }); });
return undefined;
}
// saguaro 62158
Value w10108(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62938 = c[0]; 
Value m3_62939 = listed({({ const Value t137294[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_1898, undefined, t137294, uint32_t(4)); })}); double n3_62940 = (1.0 + double(i32((num(({ const Value t137295[] = {s2_62938, Value(1.0)}; call(G.hash_224, undefined, t137295, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_62941 = 0.0;
for (; (i_62941 < n3_62940); (i_62941 = (i_62941 + 1.0))) {
{
double d_62942 = (truthy(double(i32(i_62941) & i32(1.0))) ? 1.0 : (-1.0)); double y_62943 = (0.3 + (0.26 * num(({ const Value t137297[] = {s2_62938, Value(i_62941), Value(2.0)}; call(G.hash_224, undefined, t137297, uint32_t(3)); })))); double r_62944 = (0.1 + (0.05 * num(({ const Value t137298[] = {s2_62938, Value(i_62941), Value(3.0)}; call(G.hash_224, undefined, t137298, uint32_t(3)); })))); double top2_62945 = Jmin(0.94, ((y_62943 + 0.22) + (0.3 * num(({ const Value t137299[] = {s2_62938, Value(i_62941), Value(4.0)}; call(G.hash_224, undefined, t137299, uint32_t(3)); }))))); double w_62946 = 0.031;
(void)({ const Value t137300 = m3_62939; ({ const Value t137301[] = {listed({listed({Value(0.0), Value((y_62943 - w_62946))}), listed({Value(((d_62942 * r_62944) * 0.7)), Value((y_62943 - w_62946))}), listed({Value((d_62942 * (r_62944 + w_62946))), Value((y_62943 + 0.06))}), listed({Value((d_62942 * (r_62944 + w_62946))), Value((top2_62945 - w_62946))}), listed({Value((d_62942 * (r_62944 + (w_62946 * 0.6)))), Value(top2_62945)}), listed({Value((d_62942 * (r_62944 - (w_62946 * 0.6)))), Value(top2_62945)}), listed({Value((d_62942 * (r_62944 - w_62946))), Value((top2_62945 - w_62946))}), listed({Value((d_62942 * (r_62944 - w_62946))), Value((y_62943 + 0.07))}), listed({Value(((d_62942 * r_62944) * 0.5)), Value((y_62943 + w_62946))}), listed({Value(0.0), Value((y_62943 + w_62946))})})}; invoke(t137300, NM(2), SITE(93394), t137301, uint32_t(1)); }); });
}
} }
return ({ const Value t137302[] = {m3_62939}; call(G.many_1895, undefined, t137302, uint32_t(1)); });
}
// head3 62213
Value w10114(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62984 = c[0]; Value x_62985 = c[1]; Value y_62986 = c[2]; Value r_62987 = c[3]; Value n3_62988 = c[4]; 
Value l_62989 = Value(array());
{ double e_62990 = 0.0;
for (; less(Value(e_62990), n3_62988, 0); (e_62990 = (e_62990 + 1.0))) {
{
double a2_62991 = ({ double t137352 = (e_62990 / num(n3_62988)); (t137352 * G.TAU34_1881); }); double k_62992 = (num(r_62987) * ({ double t137354 = (truthy(double(i32(e_62990) & i32(1.0))) ? 0.8 : 1.04); (t137354 + (0.14 * (num(({ const Value t137353[] = {s2_62984, Value(e_62990), n3_62988}; call(G.hash_224, undefined, t137353, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t137355 = l_62989; ({ const Value t137356[] = {listed({add(x_62985, Value((std::cos(a2_62991) * k_62992))), Value(Jmax(0.02, num(add(y_62986, Value(((std::sin(a2_62991) * k_62992) * 0.8))))))})}; invoke(t137355, NM(2), SITE(93405), t137356, uint32_t(1)); }); });
}
} }
return l_62989;
}
// tortoise 63343
Value w10201(const Call& c) { (void)c;     Value K_63494 = c[0]; Value q2_63495 = c[1]; Value T4_63496 = c[2]; 
Value X_63497 = ({ Value t139030 = get(q2_63495, NM(77), SITE(94458)); add(t139030, Value((2.4 * std::sin(({ double t139029 = (num(get(K_63494, NM(123), SITE(94459))) * 0.02); (t139029 + (num(({ const Value t139027 = T4_63496; ({ const Value t139028[] = {Value(1.0)}; invoke(t139027, NM(126), SITE(94460), t139028, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t139031 = K_63494; ({ const Value t139032[] = {TX(1021), X_63497, get(q2_63495, NM(108), SITE(94461)), made(SHAPE(1604), {Value(((std::cos(({ double t139035 = (num(get(K_63494, NM(123), SITE(94462))) * 0.02); (t139035 + (num(({ const Value t139033 = T4_63496; ({ const Value t139034[] = {Value(1.0)}; invoke(t139033, NM(126), SITE(94463), t139034, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_63494, NM(123), SITE(94464))) * 1.4)), TX(7471)})}; invoke(t139031, NM(944), SITE(94465), t139032, uint32_t(4)); }); });
return undefined;
}
// strat 65232
Value w10345(const Call& c) { Globals& G = *now_; (void)c;     Value u_64078 = c[0]; 
if (less(u_64078, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_64079 = 1.0;
for (; ({ double t140219 = i_64079; less(Value(t140219), lengthOf(G.WAY2_2013, SITE(95207)), 0); }); (i_64079 = (i_64079 + 1.0))) {
if (less(u_64078, element(({ Value t140220 = G.WAY2_2013; element(t140220, i_64079); }), 0.0), 3)) {
{
const Value t140222 = listOf(({ Value t140221 = G.WAY2_2013; element(t140221, (i_64079 - 1.0)); })); Value a2_64080 = element(t140222, 0.0); Value h4_64081 = element(t140222, 1.0); const Value t140224 = listOf(({ Value t140223 = G.WAY2_2013; element(t140223, i_64079); })); Value b_64082 = element(t140224, 0.0); Value g_64083 = element(t140224, 1.0);
return ({ const Value t140225[] = {g_64083, h4_64081, Value(({ double t140226 = (num(u_64078) - num(b_64082)); (t140226 / (num(a2_64080) - num(b_64082))); }))}; call(G.mix3_221, undefined, t140225, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// lap 65653
Value w10365(const Call& c) { Globals& G = *now_; (void)c;     Value t_64144 = c[0]; Value v_64145 = c[1]; Value half5_64146 = c[2]; Value R3_64147 = c[3]; 
Value d_64148 = ({ const Value t140300[] = {Value((num(t_64144) * num(v_64145))), Value(({ double t140301 = (4.0 * num(half5_64146)); (t140301 + (G.TAU35_2031 * num(R3_64147))); }))}; call(G.mod_2032, undefined, t140300, uint32_t(2)); });
if (({ Value t140302 = d_64148; less(t140302, Value((2.0 * num(half5_64146))), 0); })) {
return listed({Value((num(d_64148) - num(half5_64146))), Value(0.0), Value(1.0)});
}
(void)(d_64148 = Value(({ Value t140303 = d_64148; (num(t140303) - (2.0 * num(half5_64146))); })));
if (({ Value t140304 = d_64148; less(t140304, Value((M_PI * num(R3_64147))), 0); })) {
{
double a3_64150 = (num(d_64148) / num(R3_64147));
return listed({add(half5_64146, Value((num(R3_64147) * std::sin(a3_64150)))), Value((num(R3_64147) * (1.0 - std::cos(a3_64150)))), Value(std::cos(a3_64150))});
}
}
(void)(d_64148 = Value(({ Value t140305 = d_64148; (num(t140305) - (M_PI * num(R3_64147))); })));
if (({ Value t140306 = d_64148; less(t140306, Value((2.0 * num(half5_64146))), 0); })) {
return listed({Value((num(half5_64146) - num(d_64148))), Value((2.0 * num(R3_64147))), Value((-1.0))});
}
double a2_64149 = (({ Value t140307 = d_64148; (num(t140307) - (2.0 * num(half5_64146))); }) / num(R3_64147));
return listed({Value(({ double t140308 = (-num(half5_64146)); (t140308 - (num(R3_64147) * std::sin(a2_64149))); })), Value((num(R3_64147) * (1.0 + std::cos(a2_64149)))), Value((-std::cos(a2_64149)))});
}
// one4 67190
Value w10525(const Call& c) { Globals& G = *now_; (void)c;     Value K_65131 = c[0]; Value q2_65132 = c[1]; Value d_65133 = c[2]; Value o_65134 = c[3]; Value t143020 = c[4]; if (t143020.undef()) t143020 = Value(0.0); Value i_65135 = t143020; 
if (equal(get(o_65134, NM(113), SITE(96855)), TX(866))) {
(void)({ const Value t143021[] = {K_65131, add(get(q2_65132, NM(77), SITE(96856)), d_65133), get(q2_65132, NM(108), SITE(96857)), ({ const Value t143022 = get(o_65134, NM(114), SITE(96858)); truthy(t143022) ? t143022 : Value(1.0); }), add(get(q2_65132, NM(110), SITE(96859)), i_65135)}; call(G.chair_2059, undefined, t143021, uint32_t(5)); });
}
(void)({ const Value t143023 = K_65131; ({ const Value t143024[] = {add(get(q2_65132, NM(77), SITE(96860)), d_65133), get(q2_65132, NM(108), SITE(96861)), ({ Obj* t143025 = object(2); copyInto(t143025, ({ const Value t143026 = K_65131; ({ const Value t143027[] = {add(Value((num(get(q2_65132, NM(110), SITE(96862))) * 3.0)), i_65135)}; invoke(t143026, NM(353), SITE(96863), t143027, uint32_t(1)); }); })); copyInto(t143025, o_65134); Value{t143025}; })}; invoke(t143023, NM(125), SITE(96864), t143024, uint32_t(3)); }); });
return undefined;
}
// flock 67237
Value w10537(const Call& c) { Globals& G = *now_; (void)c;     Value K_65200 = c[0]; Value q2_65201 = c[1]; Value k_65202 = c[2]; Value n3_65203 = c[3]; Value wide4_65204 = c[4]; Value t143119 = c[5]; if (t143119.undef()) t143119 = Value(object()); Value o_65205 = t143119; 
{ Box* e_65206 = box(Value(0.0));
for (bool t143120 = false;; t143120 = true) { if (t143120) { e_65206 = box(e_65206->v); (e_65206->v = Value((num(e_65206->v) + 1.0)));
 } if (!less(e_65206->v, n3_65203, 0)) break;
{
double t_65208 = ({ double t143122 = ({ Value t143121 = get(K_65200, NM(123), SITE(96939)); (num(t143121) * (0.1 + (0.06 * num(f10538(1.0, q2_65201, e_65206))))); }); (t143122 + (num(f10538(2.0, q2_65201, e_65206)) * 9.0)); });
(void)({ const Value t143123 = K_65200; ({ const Value t143124[] = {(truthy(({ const Value t143125 = get(o_65205, NM(457), SITE(96941)); !truthy(t143125) ? t143125 : e_65206->v; })) ? get(o_65205, NM(457), SITE(96940)) : k_65202), ({ Value t143127 = get(q2_65201, NM(77), SITE(96942)); add(t143127, Value(((((num(({ Value t143126 = add(e_65206->v, Value(0.5)); add(t143126, Value((0.6 * (num(f10538(3.0, q2_65201, e_65206)) - 0.5)))); })) / num(n3_65203)) - 0.5) * 2.0) * num(wide4_65204)))); }), get(q2_65201, NM(108), SITE(96943)), made(SHAPE(1650), {Value((less(f10538(4.0, q2_65201, e_65206), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_65205, NM(523), SITE(96944))) ? Value(0.0) : ({ const Value t143128[] = {Value(std::sin(t_65208)), Value((-0.3)), Value(0.1)}; call(G.ease_223, undefined, t143128, uint32_t(3)); })), ({ double t143130 = ({ Value t143129 = get(K_65200, NM(123), SITE(96945)); (num(t143129) * num(add(Value(1.0), f10538(5.0, q2_65201, e_65206)))); }); add(Value(t143130), e_65206->v); }), ({ Value t143134 = ({ const Value t143131 = get(o_65205, NM(810), SITE(96946)); truthy(t143131) ? t143131 : listed({TX(382)}); }); element(t143134, double(i32(({ Value t143133 = f10538(6.0, q2_65201, e_65206); (num(t143133) * num(lengthOf(({ const Value t143132 = get(o_65205, NM(810), SITE(96947)); truthy(t143132) ? t143132 : listed({Value(1.0)}); }), SITE(96948)))); })) | i32(0.0))); }), get(o_65205, NM(754), SITE(96949)), Value(({ Value t143136 = ({ const Value t143135 = get(o_65205, NM(135), SITE(96950)); truthy(t143135) ? t143135 : Value(1.0); }); (num(t143136) * (0.88 + (0.2 * num(f10538(7.0, q2_65201, e_65206))))); })), TX(7781), get(o_65205, NM(838), SITE(96951))})}; invoke(t143123, NM(944), SITE(96952), t143124, uint32_t(4)); }); });
}
} }
return undefined;
}
// stargazers 67344
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value K_65272 = c[0]; Value q2_65273 = c[1]; Value T4_65274 = c[2]; 
Value P14_65275 = f126(K_65272, T4_65274, undefined);
if ((less(get(get(K_65272, NM(120), SITE(97071)), NM(103), SITE(97072)), Value(0.1), 1) || less(get(get(K_65272, NM(171), SITE(97073)), NM(352), SITE(97074)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t143299(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t143299.next();) { const Value t143300 = listOf(t143299.now()); Value a2_65276 = element(t143300, 0.0); Value d_65277 = element(t143300, 1.0);
{
(void)({ const Value t143301 = P14_65275; ({ const Value t143302[] = {listed({listed({listed({Value((num(a2_65276) - 0.5)), Value(0.0)}), listed({a2_65276, Value(1.1)}), listed({add(a2_65276, Value(0.5)), Value(0.0)})}), listed({listed({a2_65276, Value(1.1)}), listed({a2_65276, Value(0.1)})})}), get(P14_65275, NM(239), SITE(97075)), Value(1.0)}; invoke(t143301, NM(246), SITE(97076), t143302, uint32_t(3)); }); });
(void)({ const Value t143303 = P14_65275; ({ const Value t143304[] = {Value((num(a2_65276) - (0.5 * num(d_65277)))), Value(0.95), add(a2_65276, Value((0.7 * num(d_65277)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t143303, NM(247), SITE(97077), t143304, uint32_t(6)); }); });
(void)({ const Value t143305[] = {K_65272, q2_65273, Value((num(a2_65276) - (1.1 * num(d_65277)))), made(SHAPE(1652), {d_65277, TX(625), Value(3.0)}), Value((less(a2_65276, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_2065, undefined, t143305, uint32_t(5)); });
}
}
(void)({ const Value t143306 = P14_65275; ({ const Value t143307[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t143306, NM(257), SITE(97078), t143307, uint32_t(5)); }); });
(void)({ const Value t143308[] = {K_65272, q2_65273, Value(0.4), made(SHAPE(1637), {TX(866), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_2065, undefined, t143308, uint32_t(5)); });
(void)({ const Value t143309[] = {K_65272, q2_65273, Value(7.6), TX(2058), Value(4.8), ({ Value t143310 = G.PAINT2_2069; element(t143310, Jmod(std::fabs(num(get(q2_65273, NM(110), SITE(97079)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2070, undefined, t143309, uint32_t(7)); });
return undefined;
}
// irrigator 68263
Value w10654(const Call& c) { Globals& G = *now_; (void)c;     Value K_65844 = c[0]; Value q2_65845 = c[1]; Value T4_65846 = c[2]; 
Value P14_65847 = f126(K_65844, T4_65846, undefined);
(void)({ const Value t144685[] = {K_65844, P14_65847, Value((-7.6)), Value(7.6), get(q2_65845, NM(110), SITE(97907))}; call(G.creek_2068, undefined, t144685, uint32_t(5)); });
{ double e_65848 = 0.0;
for (; (e_65848 < 8.0); (e_65848 = (e_65848 + 1.0))) {
(void)({ const Value t144687 = P14_65847; ({ const Value t144688[] = {listed({listed({listed({Value(((-5.6) + (e_65848 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_65848 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_65848 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_65848 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t144687, NM(246), SITE(97908), t144688, uint32_t(3)); }); });
} }
if (truthy(({ const Value t144689[] = {K_65844}; call(G.out5_2062, undefined, t144689, uint32_t(1)); }))) {
(void)({ const Value t144690[] = {K_65844, q2_65845, Value(1.0), made(SHAPE(1698), {TX(625), Value((-1.0)), TX(626), Value(2.0), TX(6601), TX(7870)})}; call(G.one4_2065, undefined, t144690, uint32_t(4)); });
}
return undefined;
}
// raft 69015
Value f10725(double a2_66336, Value q2_66337, Value P14_66334) { 
(void)({ const Value t146088 = P14_66334; ({ const Value t146089[] = {listed({listed({Value((a2_66336 - 3.0)), Value(0.1)}), listed({Value((a2_66336 - 3.2)), Value(0.7)}), listed({Value((a2_66336 - 2.6)), Value(1.0)}), listed({Value((a2_66336 + 2.6)), Value(1.0)}), listed({Value((a2_66336 + 3.3)), Value(0.8)}), listed({Value((a2_66336 + 3.0)), Value(0.1)})}), q2_66337}; invoke(t146088, NM(245), SITE(98772), t146089, uint32_t(2)); }); });
(void)({ const Value t146090 = P14_66334; ({ const Value t146091[] = {listed({listed({listed({Value((a2_66336 - 2.8)), Value(0.55)}), listed({Value((a2_66336 + 2.9)), Value(0.55)})})}), ({ const Value t146092 = q2_66337; ({ const Value t146093[] = {Value(function(w10726, "", 1, {}, 2))}; invoke(t146092, NM(16), SITE(98773), t146093, uint32_t(1)); }); }), Value(1.0)}; invoke(t146090, NM(246), SITE(98774), t146091, uint32_t(3)); }); });
(void)({ const Value t146094 = P14_66334; ({ const Value t146095[] = {Value((a2_66336 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t146094, NM(82), SITE(98775), t146095, uint32_t(5)); }); });
(void)({ const Value t146096 = P14_66334; ({ const Value t146097[] = {Value((a2_66336 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t146096, NM(82), SITE(98776), t146097, uint32_t(5)); }); });
(void)({ const Value t146098 = P14_66334; ({ const Value t146099[] = {listed({listed({listed({Value((a2_66336 - 1.8)), Value(1.1)}), listed({Value((a2_66336 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_66336 + 1.4)), Value(1.1)}), listed({Value((a2_66336 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t146098, NM(246), SITE(98777), t146099, uint32_t(3)); }); });
return undefined;
}
// function 71048
Value w10965(const Call& c) { (void)c;     Value a2_67400 = c[0]; 
return listed({listed({Value((num(a2_67400) * 0.6)), Value(8.0)}), listed({Value((num(a2_67400) * 1.15)), Value(3.2)})});
}
// pane3 72787
Value w11136(const Call& c) { Globals& G = *now_; (void)c;     Value K_68135 = c[0]; Value h4_68136 = c[1]; Value t150659 = c[2]; if (t150659.undef()) t150659 = G.WARM12_2229; Value col_68137 = t150659; 
return ({ const Value t150660 = K_68135; ({ const Value t150661[] = {({ const Value t150662 = K_68135; ({ const Value t150663[] = {({ const Value t150664 = K_68135; ({ const Value t150665[] = {({ const Value t150666 = get(K_68135, NM(171), SITE(101589)); ({ const Value t150667[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t150666, NM(267), SITE(101590), t150667, uint32_t(1)); }); }), get(get(K_68135, NM(171), SITE(101591)), NM(78), SITE(101592)), Value(0.3)}; invoke(t150664, NM(234), SITE(101593), t150665, uint32_t(3)); }); }), col_68137, Value((0.92 * num(({ const Value t150668 = get(K_68135, NM(171), SITE(101594)); ({ const Value t150669[] = {h4_68136, Value(Jmod((num(h4_68136) * 7.31), 1.0))}; invoke(t150668, NM(269), SITE(101595), t150669, uint32_t(2)); }); }))))}; invoke(t150662, NM(234), SITE(101596), t150663, uint32_t(3)); }); })}; invoke(t150660, NM(233), SITE(101597), t150661, uint32_t(1)); }); });
}
// area 72796
Value w11140(const Call& c) { (void)c;   const Value c2_68144 = c.fn->held_()[0]; const Value X_68145 = c.fn->held_()[1]; const Value Y_68146 = c.fn->held_()[2]; const Value ink_68142 = c.fn->held_()[3]; const Value x_68139 = c.fn->held_()[4]; const Value m3_68141 = c.fn->held_()[5]; const Value dir_68143 = c.fn->held_()[6]; const Value y_68140 = c.fn->held_()[7];  Value l_68149 = c[0]; Value f3_68150 = c[1]; Value t150672 = c[2]; if (t150672.undef()) t150672 = Value(true); Value s2_68151 = t150672; 
(void)({ const Value t150673 = c2_68144; invoke(t150673, NM(159), SITE(101599), nullptr, uint32_t(0)); });
{ double i_68152 = 0.0;
for (; ({ double t150675 = i_68152; less(Value(t150675), lengthOf(l_68149, SITE(101600)), 0); }); (i_68152 = (i_68152 + 1.0))) {
(void)({ const Value t150676 = c2_68144; const Value t150677 = element(t150676, (truthy(i_68152) ? TX(102) : TX(103))); ({ const Value t150678[] = {f11138(element(element(l_68149, i_68152), 0.0), x_68139, m3_68141, dir_68143), Value(f11139(element(element(l_68149, i_68152), 1.0), y_68140, m3_68141))}; call(t150677, t150676, t150678, uint32_t(2)); }); });
} }
(void)({ const Value t150679 = c2_68144; invoke(t150679, NM(164), SITE(101601), nullptr, uint32_t(0)); });
if (truthy(f3_68150)) {
{
(void)({ const Value t150680 = f3_68150; set(c2_68144, NM(25), t150680, SITE(101602)); t150680; });
(void)({ const Value t150681 = c2_68144; invoke(t150681, NM(161), SITE(101603), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_68151)) {
{
(void)({ const Value t150682 = ink_68142; set(c2_68144, NM(158), t150682, SITE(101604)); t150682; });
(void)({ const Value t150683 = c2_68144; invoke(t150683, NM(163), SITE(101605), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// curve 72819
Value w11142(const Call& c) { (void)c;   const Value c2_68144 = c.fn->held_()[0]; const Value X_68145 = c.fn->held_()[1]; const Value Y_68146 = c.fn->held_()[2]; const Value ink_68142 = c.fn->held_()[3]; const Value x_68139 = c.fn->held_()[4]; const Value m3_68141 = c.fn->held_()[5]; const Value dir_68143 = c.fn->held_()[6]; const Value y_68140 = c.fn->held_()[7];  Value l_68159 = c[0]; Value f3_68160 = c[1]; Value t150697 = c[2]; if (t150697.undef()) t150697 = Value(true); Value s2_68161 = t150697; 
(void)({ const Value t150698 = c2_68144; invoke(t150698, NM(159), SITE(101613), nullptr, uint32_t(0)); });
(void)({ const Value t150699 = c2_68144; ({ const Value t150700[] = {f11138(element(element(l_68159, 0.0), 0.0), x_68139, m3_68141, dir_68143), Value(f11139(element(element(l_68159, 0.0), 1.0), y_68140, m3_68141))}; invoke(t150699, NM(166), SITE(101614), t150700, uint32_t(2)); }); });
{ double i_68162 = 1.0;
for (; ({ double t150702 = i_68162; less(Value(t150702), lengthOf(l_68159, SITE(101615)), 0); }); (i_68162 = (i_68162 + 1.0))) {
{
Value q2_68163 = element(l_68159, i_68162);
if (less(lengthOf(q2_68163, SITE(101616)), Value(2.0), 1)) { (void)({ const Value t150703 = c2_68144; ({ const Value t150704[] = {f11138(element(q2_68163, 0.0), x_68139, m3_68141, dir_68143), Value(f11139(element(q2_68163, 1.0), y_68140, m3_68141)), f11138(element(q2_68163, 2.0), x_68139, m3_68141, dir_68143), Value(f11139(element(q2_68163, 3.0), y_68140, m3_68141))}; invoke(t150703, NM(212), SITE(101617), t150704, uint32_t(4)); }); });
 } else { (void)({ const Value t150705 = c2_68144; ({ const Value t150706[] = {f11138(element(q2_68163, 0.0), x_68139, m3_68141, dir_68143), Value(f11139(element(q2_68163, 1.0), y_68140, m3_68141))}; invoke(t150705, NM(165), SITE(101618), t150706, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_68160)) {
{
(void)({ const Value t150707 = c2_68144; invoke(t150707, NM(164), SITE(101619), nullptr, uint32_t(0)); });
(void)({ const Value t150708 = f3_68160; set(c2_68144, NM(25), t150708, SITE(101620)); t150708; });
(void)({ const Value t150709 = c2_68144; invoke(t150709, NM(161), SITE(101621), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_68161)) {
{
(void)({ const Value t150710 = (equal(s2_68161, Value(true)) ? ink_68142 : s2_68161); set(c2_68144, NM(158), t150710, SITE(101622)); t150710; });
(void)({ const Value t150711 = c2_68144; invoke(t150711, NM(163), SITE(101623), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// plant4 73735
Value w11191(const Call& c) { Globals& G = *now_; (void)c;     Value K_68409 = c[0]; Value P14_68410 = c[1]; Value a2_68411 = c[2]; Value h4_68412 = c[3]; Value s2_68413 = c[4]; Value q2_68414 = c[5]; 
const Value t151148 = K_68409; needObject(t151148); Value c2_68415 = get(t151148, NM(128), SITE(101839)); Value G16_68416 = ({ const Value t151149[] = {s2_68413}; call(G.palm3_2254, undefined, t151149, uint32_t(1)); });
(void)({ const Value t151156 = ({ const Value t151150 = K_68409; ({ const Value t151151[] = {({ const Value t151152 = K_68409; ({ const Value t151153[] = {({ const Value t151154 = get(K_68409, NM(171), SITE(101840)); ({ const Value t151155[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t151154, NM(267), SITE(101841), t151155, uint32_t(1)); }); }), get(get(K_68409, NM(171), SITE(101842)), NM(78), SITE(101843)), Value((0.35 * num(get(get(K_68409, NM(171), SITE(101844)), NM(203), SITE(101845)))))}; invoke(t151152, NM(234), SITE(101846), t151153, uint32_t(3)); }); })}; invoke(t151150, NM(233), SITE(101847), t151151, uint32_t(1)); }); }); set(c2_68415, NM(25), t151156, SITE(101848)); t151156; });
(void)f11192(listed({get(G16_68416, NM(209), SITE(101849))}), c2_68415, P14_68410, a2_68411, h4_68412);
(void)({ const Value t151157 = q2_68414; set(c2_68415, NM(25), t151157, SITE(101850)); t151157; });
(void)f11192(({ const Value t151158 = get(G16_68416, NM(208), SITE(101851)); ({ const Value t151159[] = {Value(function(w11193, "", 1, {G16_68416}, 2))}; invoke(t151158, NM(52), SITE(101852), t151159, uint32_t(1)); }); }), c2_68415, P14_68410, a2_68411, h4_68412);
return undefined;
}
// waterfall 73815
Value w11200(const Call& c) { Globals& G = *now_; (void)c;     Value K_68467 = c[0]; Value i_68468 = c[1]; Value T4_68469 = c[2]; 
const Value t151258 = T4_68469; needObject(t151258); Value r_68470 = get(t151258, NM(126), SITE(101919)); Value P14_68471 = ({ const Value t151259[] = {K_68467, get(T4_68469, NM(83), SITE(101920)), add(get(T4_68469, NM(8), SITE(101921)), Value(1.0)), get(T4_68469, NM(235), SITE(101922)), get(T4_68469, NM(48), SITE(101923))}; call(G.pen5_2238, undefined, t151259, uint32_t(5)); }); const Value t151260 = K_68467; needObject(t151260); Value c2_68472 = get(t151260, NM(128), SITE(101924)); Value css12_68473 = get(t151260, NM(233), SITE(101925)); Value L3_68474 = get(t151260, NM(171), SITE(101926)); Value time_68475 = get(t151260, NM(123), SITE(101927)); double H6_68476 = (24.0 + (12.0 * num(({ const Value t151261[] = {Value(1.0)}; call(r_68470, undefined, t151261, uint32_t(1)); })))); Value st4_68477 = listed({Value(0.0), Value((0.3 + (0.08 * num(({ const Value t151262[] = {Value(2.0)}; call(r_68470, undefined, t151262, uint32_t(1)); }))))), Value((0.62 + (0.08 * num(({ const Value t151263[] = {Value(3.0)}; call(r_68470, undefined, t151263, uint32_t(1)); }))))), Value(1.0)}); double W8_68478 = (30.0 + (12.0 * num(({ const Value t151264[] = {Value(4.0)}; call(r_68470, undefined, t151264, uint32_t(1)); })))); Value face4_68479 = ({ const Value t151265 = T4_68469; ({ const Value t151266[] = {listed({Value(92.0), Value(88.0), Value(78.0)})}; invoke(t151265, NM(240), SITE(101928), t151266, uint32_t(1)); }); }); Value wood4_68480 = ({ const Value t151267 = T4_68469; ({ const Value t151268[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t151267, NM(240), SITE(101929), t151268, uint32_t(1)); }); }); Value wood22_68481 = ({ const Value t151269 = T4_68469; ({ const Value t151270[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t151269, NM(240), SITE(101930), t151270, uint32_t(1)); }); }); Value out10_68482 = listed({listed({Value(((-W8_68478) * 1.5)), Value((-1.0))})}); double full_68483 = (0.6 + (0.4 * num(get(get(K_68467, NM(120), SITE(101931)), NM(488), SITE(101932)))));
{ double e_68486 = 0.0;
for (; (e_68486 <= 12.0); (e_68486 = (e_68486 + 1.0))) {
{
double u_68487 = (((e_68486 / 12.0) * 2.0) - 1.0);
(void)({ const Value t151272 = out10_68482; ({ const Value t151273[] = {listed({Value(((u_68487 * W8_68478) * (1.25 - (0.3 * (1.0 - std::fabs(u_68487)))))), Value(((H6_68476 * Jpow(Jmax(0.02, (1.0 - Jpow(std::fabs(u_68487), 3.0))), 0.8)) * (1.0 + (0.1 * (num(({ const Value t151274[] = {Value((10.0 + e_68486))}; call(r_68470, undefined, t151274, uint32_t(1)); })) - 0.5)))))})}; invoke(t151272, NM(2), SITE(101933), t151273, uint32_t(1)); }); });
}
} }
(void)({ const Value t151275 = out10_68482; ({ const Value t151276[] = {listed({Value((W8_68478 * 1.5)), Value((-1.0))})}; invoke(t151275, NM(2), SITE(101934), t151276, uint32_t(1)); }); });
(void)({ const double t151277 = 0.8; set(get(K_68467, NM(128), SITE(101935)), NM(162), Value(t151277), SITE(101936)); t151277; });
(void)({ const Value t151278 = P14_68471; ({ const Value t151279[] = {out10_68482, face4_68479}; invoke(t151278, NM(245), SITE(101937), t151279, uint32_t(2)); }); });
{ double e_68488 = 0.0;
for (; (e_68488 < 9.0); (e_68488 = (e_68488 + 1.0))) {
{
double a2_68489 = (((num(({ const Value t151281[] = {Value((30.0 + e_68488))}; call(r_68470, undefined, t151281, uint32_t(1)); })) - 0.5) * W8_68478) * 1.7); double h4_68490 = (H6_68476 * (0.2 + (0.5 * num(({ const Value t151282[] = {Value((40.0 + e_68488))}; call(r_68470, undefined, t151282, uint32_t(1)); })))));
(void)({ const Value t151283 = P14_68471; ({ const Value t151284[] = {listed({listed({listed({Value(a2_68489), Value(h4_68490)}), listed({Value((a2_68489 + (1.5 * (num(({ const Value t151285[] = {Value((50.0 + e_68488))}; call(r_68470, undefined, t151285, uint32_t(1)); })) - 0.5)))), Value((h4_68490 - (H6_68476 * 0.2)))})})}), ({ const Value t151286[] = {G.BLACK11_2230, Value(0.28)}; call(css12_68473, undefined, t151286, uint32_t(2)); }), Value(1.0)}; invoke(t151283, NM(246), SITE(101938), t151284, uint32_t(3)); }); });
}
} }
{ double e_68491 = 0.0;
for (; (e_68491 < 15.0); (e_68491 = (e_68491 + 1.0))) {
{
double u_68492 = (((e_68491 / 14.0) * 2.0) - 1.0); Value b_68493 = element(out10_68482, (1.0 + Jround(((u_68492 + 1.0) * 6.0))));
if ((std::fabs(num(element(b_68493, 0.0))) < 3.4)) {
continue;
}
(void)({ const Value t151288 = P14_68471; ({ const Value t151289[] = {({ const Value t151290[] = {({ Value t151291 = get(i_68468, NM(106), SITE(101939)); add(t151291, Value(e_68491)); }), element(b_68493, 0.0), Value((Jmax(1.5, num(element(b_68493, 1.0))) + 0.6)), Value((3.0 + (2.0 * num(({ const Value t151292[] = {Value((60.0 + e_68491))}; call(r_68470, undefined, t151292, uint32_t(1)); }))))), Value((1.8 + (1.6 * num(({ const Value t151293[] = {Value((80.0 + e_68491))}; call(r_68470, undefined, t151293, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_2252, undefined, t151290, uint32_t(7)); }), (truthy(double(i32(e_68491) & i32(1.0))) ? wood4_68480 : wood22_68481), Value(false)}; invoke(t151288, NM(245), SITE(101940), t151289, uint32_t(3)); }); });
}
} }
Value x02_68484 = ({ const Value t151294 = listed({Value(0.0), Value((-1.4)), Value(1.2)}); ({ const Value t151295[] = {Value(function(w11201, "", 2, {r_68470}, 2))}; invoke(t151294, NM(16), SITE(101941), t151295, uint32_t(1)); }); }); Value w_68485 = listed({Value(3.2), Value(4.4), Value(6.0)});
{ double e_68496 = 0.0;
for (; (e_68496 < 3.0); (e_68496 = (e_68496 + 1.0))) {
{
Value a2_68497 = element(x02_68484, e_68496); double top2_68498 = ((H6_68476 * (1.0 - num(element(st4_68477, e_68496)))) - 0.3); double bot_68499 = Jmax(0.0, (H6_68476 * (1.0 - num(element(st4_68477, (e_68496 + 1.0)))))); double q2_68500 = (num(element(w_68485, e_68496)) * full_68483);
(void)({ const Value t151297 = P14_68471; ({ const Value t151298[] = {listed({listed({Value((num(a2_68497) - (q2_68500 * 0.42))), Value(top2_68498)}), listed({add(a2_68497, Value((q2_68500 * 0.42))), Value(top2_68498)}), listed({add(a2_68497, Value((q2_68500 * 0.56))), Value(bot_68499)}), listed({Value((num(a2_68497) - (q2_68500 * 0.56))), Value(bot_68499)})}), ({ const Value t151299[] = {({ const Value t151300 = K_68467; ({ const Value t151301[] = {get(L3_68474, NM(274), SITE(101942)), G.WHITE12_2228, Value((0.3 + (0.5 * num(get(L3_68474, NM(263), SITE(101943))))))}; invoke(t151300, NM(234), SITE(101944), t151301, uint32_t(3)); }); }), Value(0.92)}; call(css12_68473, undefined, t151299, uint32_t(2)); }), Value(false)}; invoke(t151297, NM(245), SITE(101945), t151298, uint32_t(3)); }); });
Value l_68501 = Value(array());
{ double g_68502 = 0.0;
for (; (g_68502 < 7.0); (g_68502 = (g_68502 + 1.0))) {
{
double u_68503 = (((g_68502 + 0.5) / 7.0) - 0.5); double v_68504 = Jmod(num(({ double t151304 = (num(time_68475) * 0.55); add(Value(t151304), ({ const Value t151303[] = {Value(g_68502), Value(e_68496)}; call(G.hash_224, undefined, t151303, uint32_t(2)); })); })), 1.0);
(void)({ const Value t151305 = l_68501; ({ const Value t151306[] = {listed({listed({add(a2_68497, Value(((u_68503 * q2_68500) * 0.9))), ({ const Value t151307[] = {Value(top2_68498), Value(bot_68499), Value(v_68504)}; call(G.mix3_221, undefined, t151307, uint32_t(3)); })}), listed({add(a2_68497, Value((u_68503 * q2_68500))), ({ const Value t151308[] = {Value(top2_68498), Value(bot_68499), Value(Jmin(1.0, (v_68504 + 0.22)))}; call(G.mix3_221, undefined, t151308, uint32_t(3)); })})})}; invoke(t151305, NM(2), SITE(101946), t151306, uint32_t(1)); }); });
}
} }
(void)({ const Value t151309 = P14_68471; ({ const Value t151310[] = {l_68501, ({ const Value t151311[] = {({ const Value t151312 = K_68467; ({ const Value t151313[] = {get(L3_68474, NM(274), SITE(101947)), ({ const Value t151314 = face4_68479; !truthy(t151314) ? t151314 : get(L3_68474, NM(78), SITE(101948)); }), Value(0.3)}; invoke(t151312, NM(234), SITE(101949), t151313, uint32_t(3)); }); }), Value(0.4)}; call(css12_68473, undefined, t151311, uint32_t(2)); }), Value(0.8)}; invoke(t151309, NM(246), SITE(101950), t151310, uint32_t(3)); }); });
(void)({ const Value t151315 = P14_68471; ({ const Value t151316[] = {({ const Value t151317[] = {({ double t151318 = e_68496; add(Value(t151318), get(i_68468, NM(106), SITE(101951))); }), a2_68497, Value((bot_68499 + 0.1)), Value((q2_68500 * 0.8)), Value(0.55), Value(11.0), Value(0.4)}; call(G.blob2_2252, undefined, t151317, uint32_t(7)); }), ({ const Value t151319[] = {({ const Value t151320 = K_68467; ({ const Value t151321[] = {get(L3_68474, NM(274), SITE(101952)), G.WHITE12_2228, Value((0.4 + (0.4 * num(get(L3_68474, NM(263), SITE(101953))))))}; invoke(t151320, NM(234), SITE(101954), t151321, uint32_t(3)); }); }), Value(0.75)}; call(css12_68473, undefined, t151319, uint32_t(2)); }), Value(false)}; invoke(t151315, NM(245), SITE(101955), t151316, uint32_t(3)); }); });
if ((e_68496 < 2.0)) {
{
(void)({ const Value t151322 = P14_68471; ({ const Value t151323[] = {({ const Value t151324[] = {({ double t151325 = (e_68496 * 7.0); add(Value(t151325), get(i_68468, NM(106), SITE(101956))); }), Value(((num(a2_68497) - q2_68500) - 2.2)), Value((bot_68499 + 0.4)), Value(2.4), Value(1.2), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t151324, uint32_t(7)); }), wood4_68480, Value(false)}; invoke(t151322, NM(245), SITE(101957), t151323, uint32_t(3)); }); });
(void)({ const Value t151326 = P14_68471; ({ const Value t151327[] = {({ const Value t151328[] = {({ double t151329 = (e_68496 * 9.0); add(Value(t151329), get(i_68468, NM(106), SITE(101958))); }), add(add(a2_68497, Value(q2_68500)), Value(2.0)), Value((bot_68499 + 0.3)), Value(2.0), Value(1.0), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t151328, uint32_t(7)); }), wood22_68481, Value(false)}; invoke(t151326, NM(245), SITE(101959), t151327, uint32_t(3)); }); });
}
}
}
} }
{ double e_68505 = 0.0;
for (; (e_68505 < 4.0); (e_68505 = (e_68505 + 1.0))) {
{
Value u_68506 = f58(time_68475, 0.07, e_68505, Value(4.0), undefined);
(void)({ const Value t151334 = ({ const Value t151331[] = {({ const Value t151332 = K_68467; ({ const Value t151333[] = {get(L3_68474, NM(274), SITE(101960)), G.WHITE12_2228, Value((0.5 * num(get(L3_68474, NM(263), SITE(101961)))))}; invoke(t151332, NM(234), SITE(101962), t151333, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_68506) * M_PI))))}; call(css12_68473, undefined, t151331, uint32_t(2)); }); set(c2_68472, NM(25), t151334, SITE(101963)); t151334; });
(void)({ const Value t151335 = c2_68472; invoke(t151335, NM(159), SITE(101964), nullptr, uint32_t(0)); });
(void)({ const Value t151336 = c2_68472; ({ const Value t151337[] = {({ const Value t151338 = P14_68471; ({ const Value t151339[] = {({ Value t151340 = add(element(x02_68484, 2.0), Value(2.0)); add(t151340, Value((num(u_68506) * 9.0))); })}; invoke(t151338, NM(83), SITE(101965), t151339, uint32_t(1)); }); }), ({ const Value t151341 = P14_68471; ({ const Value t151342[] = {Value((1.5 + (num(u_68506) * 5.0)))}; invoke(t151341, NM(241), SITE(101966), t151342, uint32_t(1)); }); }), Value(({ double t151343 = (3.0 + (num(u_68506) * 6.0)); (t151343 * num(get(T4_68469, NM(235), SITE(101967)))); })), Value(({ double t151344 = (2.0 + (num(u_68506) * 3.0)); (t151344 * num(get(T4_68469, NM(235), SITE(101968)))); })), Value(0.0), Value(0.0), Value(G.TAU39_2227)}; invoke(t151336, NM(160), SITE(101969), t151337, uint32_t(7)); }); });
(void)({ const Value t151345 = c2_68472; invoke(t151345, NM(161), SITE(101970), nullptr, uint32_t(0)); });
}
} }
{ double e_68507 = 0.0;
for (; (e_68507 < 7.0); (e_68507 = (e_68507 + 1.0))) {
(void)({ const Value t151347 = P14_68471; ({ const Value t151348[] = {({ const Value t151349[] = {({ double t151350 = (e_68507 + 40.0); add(Value(t151350), get(i_68468, NM(106), SITE(101971))); }), Value((((((e_68507 / 6.0) * 2.0) - 1.0) * W8_68478) * 1.15)), Value(0.8), Value((4.0 + (2.0 * num(({ const Value t151351[] = {Value((90.0 + e_68507))}; call(r_68470, undefined, t151351, uint32_t(1)); }))))), add(Value(1.8), ({ const Value t151352[] = {Value((100.0 + e_68507))}; call(r_68470, undefined, t151352, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_2252, undefined, t151349, uint32_t(7)); }), (truthy(double(i32(e_68507) & i32(1.0))) ? wood22_68481 : wood4_68480), Value(false)}; invoke(t151347, NM(245), SITE(101972), t151348, uint32_t(3)); }); });
} }
return undefined;
}
// sail2 74228
Value f11224(double a2_68778, double h4_68779, double w_68780, Value P14_68776, Value T4_68765, double m3_68775, Value css12_68768) { Globals& G = *now_; 
(void)({ const Value t152278 = P14_68776; ({ const Value t152279[] = {listed({listed({Value((a2_68778 - (w_68780 * 0.5))), Value(4.0)}), listed({Value((a2_68778 - (w_68780 * 0.62))), Value((h4_68779 * 0.6)), Value((a2_68778 - (w_68780 * 0.3))), Value(h4_68779)}), listed({Value((a2_68778 + (w_68780 * 0.2))), Value((h4_68779 + 1.6))}), listed({Value((a2_68778 + (w_68780 * 0.72))), Value((h4_68779 * 0.55)), Value((a2_68778 + (w_68780 * 0.52))), Value(4.2)})}), ({ const Value t152280 = T4_68765; ({ const Value t152281[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t152280, NM(240), SITE(102575), t152281, uint32_t(1)); }); })}; invoke(t152278, NM(481), SITE(102576), t152279, uint32_t(2)); }); });
if ((m3_68775 > 0.8)) {
(void)({ const Value t152282 = P14_68776; ({ const Value t152283[] = {({ const Value t152284 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t152285[] = {Value(function(w11225, "", 1, {Value(a2_68778), Value(w_68780), Value(h4_68779)}, 2))}; invoke(t152284, NM(16), SITE(102577), t152285, uint32_t(1)); }); }), ({ const Value t152286[] = {G.BLACK11_2230, Value(0.3)}; call(css12_68768, undefined, t152286, uint32_t(2)); }), Value(0.7)}; invoke(t152282, NM(246), SITE(102578), t152283, uint32_t(3)); }); });
}
return undefined;
}
// function 76179
Value w11333(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_69594 = c.fn->held_()[0]; const Value K_69590 = c.fn->held_()[1]; const Value T4_69592 = c.fn->held_()[2];  const Value t154673 = listOf(c[0]); Value a2_69623 = element(t154673, 0.0); Value b_69624 = element(t154673, 1.0); Value e_69625 = c[1]; 
return ({ const Value t154679 = e_69625; !truthy(t154679) ? t154679 : ({ const Value t154674 = P14_69594; ({ const Value t154675[] = {listed({listed({Value((num(a2_69623) - 0.3)), b_69624}), listed({add(a2_69623, Value(0.3)), b_69624}), listed({add(a2_69623, Value((0.04 * std::sin(num(add(Value((num(get(K_69590, NM(123), SITE(104183))) * 3.0)), e_69625)))))), Value((num(b_69624) - 0.6))})}), ({ const Value t154676 = T4_69592; ({ const Value t154677[] = {({ Value t154678 = G.FRUIT3_2291; element(t154678, Jmod(num(e_69625), 5.0)); })}; invoke(t154676, NM(240), SITE(104184), t154677, uint32_t(1)); }); }), Value(false)}; invoke(t154674, NM(245), SITE(104185), t154675, uint32_t(3)); }); }); });
}
// function 76245
Value w11339(const Call& c) { (void)c;   const double a2_69670 = num(c.fn->held_()[0]);  Value q2_69671 = c[0]; 
return listed({listed({add(Value(a2_69670), q2_69671), Value(3.9)}), listed({add(Value(a2_69670), q2_69671), Value(5.6)})});
}
// function 76438
Value w11358(const Call& c) { (void)c;   const Value K_69800 = c.fn->held_()[0]; const Value i_69801 = c.fn->held_()[1];  Value X_69814 = c[0]; 
return ({ const Value t155348 = get(K_69800, NM(78), SITE(104539)); ({ const Value t155349[] = {X_69814, get(i_69801, NM(108), SITE(104540))}; invoke(t155348, NM(53), SITE(104541), t155349, uint32_t(2)); }); });
}
// horsemen 76818
Value w11393(const Call& c) { Globals& G = *now_; (void)c;     Value K_70103 = c[0]; Value q2_70104 = c[1]; Value T4_70105 = c[2]; 
double n3_70106 = (1.0 + double(i32((num(({ const Value t156175 = T4_70105; ({ const Value t156176[] = {Value(1.0)}; invoke(t156175, NM(126), SITE(105050), t156176, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_70107 = (less(({ const Value t156177 = T4_70105; ({ const Value t156178[] = {Value(2.0)}; invoke(t156177, NM(126), SITE(105051), t156178, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_70108 = less(({ const Value t156179 = T4_70105; ({ const Value t156180[] = {Value(3.0)}; invoke(t156179, NM(126), SITE(105052), t156180, uint32_t(1)); }); }), Value(0.45), 0); double u_70109 = (run9_70108 ? (Jmod((Jmod(({ double t156183 = (num(get(K_70103, NM(123), SITE(105053))) * 2.0); (t156183 + (num(({ const Value t156181 = T4_70105; ({ const Value t156182[] = {Value(4.0)}; invoke(t156181, NM(126), SITE(105054), t156182, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_70110 = 0.0;
for (; (j_70110 < n3_70106); (j_70110 = (j_70110 + 1.0))) {
{
Value X_70111 = ({ Value t156185 = get(q2_70104, NM(77), SITE(105055)); add(t156185, Value((dir_70107 * (u_70109 - (j_70110 * 3.4))))); }); const Value t156187 = listOf(({ const Value t156186[] = {K_70103, X_70111, get(q2_70104, NM(108), SITE(105056))}; call(G.foot4_2280, undefined, t156186, uint32_t(3)); })); Value x_70112 = element(t156187, 0.0); Value y_70113 = element(t156187, 1.0); Value m3_70114 = element(t156187, 2.0); Value P14_70115 = ({ const Value t156188[] = {K_70103, x_70112, y_70113, m3_70114, get(T4_70105, NM(239), SITE(105057)), Value(dir_70107)}; call(G.pen5_2238, undefined, t156188, uint32_t(6)); }); Value f3_70116 = get(T4_70105, NM(161), SITE(105058)); Value a2_70117 = get(get(K_70103, NM(128), SITE(105059)), NM(45), SITE(105060));
if (run9_70108) {
(void)({ Value t156191 = get(K_70103, NM(128), SITE(105061)); ({ const double t156190 = (num(a2_70117) * num(({ const Value t156189[] = {Value(std::fabs(u_70109)), Value(36.0), Value(31.0)}; call(G.ease_223, undefined, t156189, uint32_t(3)); }))); set(t156191, NM(45), Value(t156190), SITE(105062)); t156190; }); });
}
(void)({ const Value t156192 = K_70103; ({ const Value t156193[] = {TX(977), X_70111, get(q2_70104, NM(108), SITE(105063)), made(SHAPE(1784), {Value(dir_70107), (run9_70108 ? Value(((u_70109 * 1.5) + j_70110)) : ({ 0.0; undefined; })), Value((run9_70108 ? 0.0 : (truthy(j_70110) ? 0.8 : 0.1))), ({ Value t156195 = listed({TX(8085), TX(6613), TX(8086), TX(8087)}); element(t156195, Jmod(double(i32(num(({ Value t156194 = get(q2_70104, NM(110), SITE(105064)); add(t156194, Value(j_70110)); }))) & i32(255.0)), 4.0)); }), ({ Value t156196 = get(K_70103, NM(123), SITE(105065)); add(t156196, Value(j_70110)); }), Value(0.84)})}; invoke(t156192, NM(944), SITE(105066), t156193, uint32_t(4)); }); });
double b_70118 = (run9_70108 ? (0.03 * std::sin((u_70109 * 3.0))) : 0.0);
(void)({ const Value t156197 = P14_70115; ({ const Value t156198[] = {listed({listed({Value((-0.34)), Value((1.3 + b_70118))}), listed({Value(0.0), Value((1.18 + b_70118)), Value(0.34), Value((1.3 + b_70118))}), listed({Value(0.3), Value((0.82 + b_70118))}), listed({Value((-0.3)), Value((0.82 + b_70118))})}), ({ const Value t156199[] = {({ Value t156200 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t156200, Jmod(j_70110, 3.0)); })}; call(f3_70116, undefined, t156199, uint32_t(1)); })}; invoke(t156197, NM(481), SITE(105067), t156198, uint32_t(2)); }); });
if ((run9_70108 || !truthy(j_70110))) {
{
(void)({ const Value t156201 = P14_70115; ({ const Value t156202[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_70118))}), listed({Value(0.26), Value((1.08 + b_70118))}), listed({Value(0.16), Value((0.7 + b_70118))})})}), ({ const Value t156203[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_70116, undefined, t156203, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_70114))))}; invoke(t156201, NM(246), SITE(105068), t156202, uint32_t(3)); }); });
(void)({ const Value t156204 = P14_70115; ({ const Value t156205[] = {listed({listed({Value((-0.2)), Value((1.3 + b_70118))}), listed({Value((-0.2)), Value((1.92 + b_70118))}), listed({Value(0.12), Value((1.94 + b_70118))}), listed({Value(0.18), Value((1.3 + b_70118))})}), ({ const Value t156206[] = {({ Value t156208 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t156208, Jmod(double(i32(num(({ Value t156207 = get(q2_70104, NM(110), SITE(105069)); add(t156207, Value(j_70110)); }))) & i32(255.0)), 3.0)); })}; call(f3_70116, undefined, t156206, uint32_t(1)); })}; invoke(t156204, NM(245), SITE(105070), t156205, uint32_t(2)); }); });
(void)({ const Value t156209 = P14_70115; ({ const Value t156210[] = {Value(0.0), Value((2.1 + b_70118)), Value(0.13), ({ const Value t156211[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70116, undefined, t156211, uint32_t(1)); })}; invoke(t156209, NM(231), SITE(105071), t156210, uint32_t(4)); }); });
(void)({ const Value t156212 = P14_70115; ({ const Value t156213[] = {listed({listed({Value((-0.15)), Value((2.08 + b_70118))}), listed({Value((-0.13)), Value((2.28 + b_70118))}), listed({Value(0.13), Value((2.28 + b_70118))}), listed({Value(0.15), Value((2.1 + b_70118))})}), ({ const Value t156214[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_70116, undefined, t156214, uint32_t(1)); })}; invoke(t156212, NM(245), SITE(105072), t156213, uint32_t(2)); }); });
(void)({ const Value t156215 = P14_70115; ({ const Value t156216[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_70118))}), listed({Value(0.5), Value((1.5 + b_70118))})})}), ({ const Value t156217[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_70116, undefined, t156217, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_70114))))}; invoke(t156215, NM(246), SITE(105073), t156216, uint32_t(3)); }); });
}
}
(void)({ const Value t156218 = a2_70117; set(get(K_70103, NM(128), SITE(105074)), NM(45), t156218, SITE(105075)); t156218; });
}
} }
return undefined;
}
// rift 77222
Value w11433(const Call& c) { Globals& G = *now_; (void)c;     Value X_70394 = c[0]; Value z_70395 = c[1]; Value base10_70396 = c[2]; Value k_70397 = c[3]; Value sd_70398 = c[4]; 
Value n3_70399 = ({ const Value t156911[] = {sd_70398, k_70397, X_70394, z_70395}; call(G.roll_2354, undefined, t156911, uint32_t(4)); }); double h4_70400 = ({ double t156916 = (num(base10_70396) - ({ double t156913 = G.LAKE_2358; (t156913 * num(({ const Value t156912[] = {z_70395, Value(90.0), Value(900.0)}; call(G.ease_223, undefined, t156912, uint32_t(3)); }))); })); (t156916 + (less(z_70395, Value(700.0), 0) ? ({ double t156915 = (2.6 * num(n3_70399)); (t156915 * num(({ const Value t156914[] = {z_70395, Value(45.0), Value(160.0)}; call(G.ease_223, undefined, t156914, uint32_t(3)); }))); }) : (3.0 * num(n3_70399)))); });
if (less(z_70395, Value(3400.0), 0)) {
return Value(h4_70400);
}
Value w_70401 = ({ const Value t156917[] = {sd_70398, add(k_70397, Value(300.0)), Value((num(X_70394) / ((num(z_70395) * 0.3) + 900.0)))}; call(G.noise_225, undefined, t156917, uint32_t(3)); }); Value cut3_70402 = ({ const Value t156918[] = {sd_70398, add(k_70397, Value(320.0)), Value((num(X_70394) / ((num(z_70395) * 0.06) + 260.0)))}; call(G.noise_225, undefined, t156918, uint32_t(3)); }); Value step4_70403 = ({ const Value t156919[] = {({ const Value t156920[] = {sd_70398, add(k_70397, Value(330.0)), Value((num(X_70394) / 5200.0))}; call(G.noise_225, undefined, t156920, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_223, undefined, t156919, uint32_t(3)); }); double wall4_70404 = (less(z_70395, Value(6500.0), 0) ? 0.0 : (less(z_70395, Value(12000.0), 0) ? (num(step4_70403) * ({ double t156923 = (470.0 + (60.0 * num(({ const Value t156921[] = {cut3_70402, Value((-0.1)), Value(0.2)}; call(G.ease_223, undefined, t156921, uint32_t(3)); })))); (t156923 - (210.0 * num(({ const Value t156922[] = {Value((-num(cut3_70402))), Value(0.3), Value(0.5)}; call(G.ease_223, undefined, t156922, uint32_t(3)); })))); })) : ({ double t156926 = (1120.0 - (160.0 * num(({ const Value t156924[] = {Value((-num(cut3_70402))), Value(0.25), Value(0.5)}; call(G.ease_223, undefined, t156924, uint32_t(3)); })))); (t156926 + (70.0 * num(({ const Value t156925[] = {cut3_70402, Value(0.1), Value(0.2)}; call(G.ease_223, undefined, t156925, uint32_t(3)); })))); }))); double cone5_70405 = ((less(z_70395, Value(6000.0), 1) && less(z_70395, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_70394) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t156928 = (h4_70400 + Jmax((wall4_70404 * ({ double t156927 = (0.92 + (0.16 * num(w_70401))); (t156927 + (0.06 * num(n3_70399))); })), cone5_70405)); (t156928 + (less(z_70395, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_70399))) : 0.0)); }));
}
// pounding 78512
Value w11528(const Call& c) { Globals& G = *now_; (void)c;     Value K_71065 = c[0]; Value q2_71066 = c[1]; Value T4_71067 = c[2]; 
Value P14_71068 = ({ const Value t158929[] = {K_71065, get(T4_71067, NM(7), SITE(106708)), get(T4_71067, NM(8), SITE(106709)), get(T4_71067, NM(235), SITE(106710)), get(T4_71067, NM(239), SITE(106711))}; call(G.pen5_2238, undefined, t158929, uint32_t(5)); }); Value f3_71069 = get(T4_71067, NM(161), SITE(106712)); double w_71070 = (num(get(K_71065, NM(123), SITE(106713))) * 4.4);
(void)({ const Value t158930 = P14_71068; ({ const Value t158931[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t158932[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_71069, undefined, t158932, uint32_t(1)); })}; invoke(t158930, NM(245), SITE(106714), t158931, uint32_t(2)); }); });
for (Walk t158933(listed({Value((-1.0)), Value(1.0)})); t158933.next();) { Value d_71071 = t158933.now();
{
double u_71072 = ((std::sin((w_71070 + (less(d_71071, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t158934 = K_71065; ({ const Value t158935[] = {({ Value t158936 = get(q2_71066, NM(77), SITE(106715)); add(t158936, Value((num(d_71071) * 0.8))); }), get(q2_71066, NM(108), SITE(106716)), ({ Obj* t158937 = object(3); copyInto(t158937, ({ const Value t158938 = K_71065; ({ const Value t158939[] = {add(get(q2_71066, NM(110), SITE(106717)), d_71071)}; invoke(t158938, NM(353), SITE(106718), t158939, uint32_t(1)); }); })); t158937->put(NM(113), TX(625)); t158937->put(NM(114), Value((-num(d_71071)))); Value{t158937}; })}; invoke(t158934, NM(125), SITE(106719), t158935, uint32_t(3)); }); });
(void)({ const Value t158940 = P14_71068; ({ const Value t158941[] = {listed({listed({listed({Value((num(d_71071) * 0.1)), Value((0.5 + (0.5 * u_71072)))}), listed({Value((num(d_71071) * 0.26)), Value((1.9 + (0.5 * u_71072)))})})}), ({ const Value t158942[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_71069, undefined, t158942, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_71067, NM(235), SITE(106720))))))}; invoke(t158940, NM(246), SITE(106721), t158941, uint32_t(3)); }); });
Value c0_71073 = ({ const Value t158943[] = {({ Value t158944 = G.STRONG_2149; element(t158944, Jmod(double(i32(num(add(add(get(q2_71066, NM(110), SITE(106722)), d_71071), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_71069, undefined, t158943, uint32_t(1)); });
(void)({ const Value t158945 = P14_71068; ({ const Value t158946[] = {listed({listed({Value(((num(d_71071) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_71071) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_71071) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_71071) * 0.8) + 0.2)), Value(1.0)})}), c0_71073}; invoke(t158945, NM(245), SITE(106723), t158946, uint32_t(2)); }); });
}
}
(void)({ const Value t158947 = P14_71068; ({ const Value t158948[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t158949[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_71069, undefined, t158949, uint32_t(1)); })}; invoke(t158947, NM(245), SITE(106724), t158948, uint32_t(2)); }); });
{ double e_71074 = 0.0;
for (; (e_71074 < 3.0); (e_71074 = (e_71074 + 1.0))) {
(void)({ const Value t158951 = K_71065; ({ const Value t158952[] = {TX(1028), ({ Value t158953 = add(get(q2_71066, NM(77), SITE(106725)), Value(2.0)); add(t158953, Value((e_71074 * 0.7))); }), Value((num(get(q2_71066, NM(108), SITE(106726))) - 0.2)), made(SHAPE(1795), {Value((truthy(double(i32(e_71074) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t158954 = get(K_71065, NM(123), SITE(106727)); add(t158954, Value(e_71074)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t158955 = listed({TX(8111), TX(8112), TX(7963)}); element(t158955, e_71074); })})}; invoke(t158951, NM(944), SITE(106728), t158952, uint32_t(4)); }); });
} }
return undefined;
}
// stream2 78665
Value w11556(const Call& c) { Globals& G = *now_; (void)c;     Value X_71222 = c[0]; Value z_71223 = c[1]; Value base10_71224 = c[2]; Value k_71225 = c[3]; Value sd_71226 = c[4]; Value w_71227 = c[5]; Value land_71228 = c[6]; 
if (less(z_71223, Value(45.0), 0)) {
return base10_71224;
}
double T4_71229 = 0.0;
if (less(z_71223, Value(200.0), 0)) {
{
(void)({ const Value t159247 = land_71228; ({ const Value t159248[] = {X_71222, Value(1000000000.0), Value(0.0)}; invoke(t159247, NM(342), SITE(106904), t159248, uint32_t(3)); }); });
for (Walk t159249(get(land_71228, NM(178), SITE(106905))); t159249.next();) { Value i_71235 = t159249.now();
if (truthy(({ const Value t159250 = G.DRY2_2395; ({ const Value t159251[] = {get(i_71235, NM(85), SITE(106906))}; invoke(t159250, NM(57), SITE(106907), t159251, uint32_t(1)); }); }))) {
(void)(T4_71229 = ({ double t159253 = T4_71229; Jmax(t159253, (1.0 - num(({ const Value t159252[] = {Value(std::fabs((num(X_71222) - num(get(i_71235, NM(77), SITE(106908)))))), Value(70.0), Value(170.0)}; call(G.ease_223, undefined, t159252, uint32_t(3)); })))); }));
}
}
}
}
double bend3_71230 = (34.0 * num(({ const Value t159254[] = {sd_71226, Value(615.0), Value((num(X_71222) / 1500.0))}; call(G.noise_225, undefined, t159254, uint32_t(3)); }))); Value n3_71231 = ({ const Value t159255[] = {sd_71226, k_71225, X_71222, z_71223}; call(G.roll2_2390, undefined, t159255, uint32_t(4)); }); double a2_71232 = (84.0 + (bend3_71230 * 0.4)); double b_71233 = (330.0 + (bend3_71230 * 2.4)); Value bank7_71234 = ({ const Value t159256[] = {({ const Value t159257[] = {base10_71224, Value((G.RIVER3_2394 - 3.0)), Value(Jpow(num(({ const Value t159258[] = {z_71223, Value(45.0), Value(a2_71232)}; call(G.ease_223, undefined, t159258, uint32_t(3)); })), 0.55))}; call(G.mix3_221, undefined, t159257, uint32_t(3)); }), ({ const Value t159259[] = {Value((num(base10_71224) - (1.2 * num(({ const Value t159260[] = {z_71223, Value(45.0), Value(60.0)}; call(G.ease_223, undefined, t159260, uint32_t(3)); }))))), Value((G.RIVER3_2394 - 3.0)), ({ const Value t159261[] = {z_71223, Value(86.0), Value(126.0)}; call(G.ease_223, undefined, t159261, uint32_t(3)); })}; call(G.mix3_221, undefined, t159259, uint32_t(3)); }), Value(T4_71229)}; call(G.mix3_221, undefined, t159256, uint32_t(3)); });
if (less(z_71223, Value(b_71233), 0)) {
return bank7_71234;
}
return Value(({ double t159269 = (G.RIVER3_2394 + 1.2); Jmax(t159269, ({ double t159268 = ({ double t159265 = ({ double t159262 = (G.RIVER3_2394 + 2.6); (t159262 + (1.4 * num(n3_71231))); }); (t159265 + ({ Value t159264 = ({ const Value t159263[] = {z_71223, Value(420.0), Value(2600.0)}; call(G.ease_223, undefined, t159263, uint32_t(3)); }); (num(t159264) * (24.0 + (40.0 * num(n3_71231)))); })); }); (t159268 + ({ Value t159267 = ({ const Value t159266[] = {z_71223, Value(3000.0), Value(16000.0)}; call(G.ease_223, undefined, t159266, uint32_t(3)); }); (num(t159267) * (150.0 + (260.0 * num(n3_71231)))); })); })); }));
}
// r 80394
Value f11674(double n3_71577, Value sd_71566, Box* f3_71572, Box* e_71573) { Globals& G = *now_; 
return ({ const Value t160128[] = {sd_71566, ({ double t160129 = (num(f3_71572->v) * 20.0); add(Value(t160129), e_71573->v); }), Value(n3_71577)}; call(G.hash_224, undefined, t160128, uint32_t(3)); });
}
// species 81021
Value w11715(const Call& c) { (void)c;     Value r_71689 = c[0]; 
return (less(r_71689, Value(0.4), 0) ? listed({TX(106), Value(8.0), Value(15.0)}) : (less(r_71689, Value(0.6), 0) ? listed({TX(8149), Value(2.4), Value(4.6)}) : (less(r_71689, Value(0.8), 0) ? listed({TX(8146), Value(6.0), Value(11.0)}) : listed({TX(1036), Value(2.4), Value(4.0)}))));
}
// park 81328
Value w11735(const Call& c) { (void)c;     Value K_71741 = c[0]; Value o_71742 = c[1]; Value z_71743 = c[2]; Value H6_71744 = c[3]; 
return ({ const Value t160297 = K_71741; ({ const Value t160298[] = {({ Obj* t160299 = object(2); copyInto(t160299, o_71742); t160299->put(NM(1391), Value(equal(Value(kindOf(get(o_71742, NM(135), SITE(107474)))), TX(1754)))); Value{t160299}; }), z_71743, H6_71744}; invoke(t160297, NM(1473), SITE(107475), t160298, uint32_t(3)); }); });
}
// function 82336
Value w11809(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_72247 = c.fn->held_()[0]; const Value w_72248 = c.fn->held_()[1]; const Value h4_72249 = c.fn->held_()[2];  Value u_72250 = c[0]; 
return listed({listed({Value((num(a2_72247) - (num(w_72248) * num(({ const Value t161728[] = {Value(0.6), Value(0.16), u_72250}; call(G.mix3_221, undefined, t161728, uint32_t(3)); }))))), Value((num(({ const Value t161729[] = {Value(2.6), Value(5.6), u_72250}; call(G.mix3_221, undefined, t161729, uint32_t(3)); })) * num(h4_72249)))}), listed({add(a2_72247, Value((num(w_72248) * num(({ const Value t161730[] = {Value(0.6), Value(0.16), u_72250}; call(G.mix3_221, undefined, t161730, uint32_t(3)); }))))), Value((num(({ const Value t161731[] = {Value(2.6), Value(5.6), u_72250}; call(G.mix3_221, undefined, t161731, uint32_t(3)); })) * num(h4_72249)))})});
}
// shade 83567
Value w11917(const Call& c) { (void)c;      
return undefined;
}
// function 84513
Value w11966(const Call& c) { (void)c;     Value __73313 = c[0]; Value e_73314 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_73314) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_73314) * 3.4)))})});
}
// barnrow 84832
Value w11994(const Call& c) { Globals& G = *now_; (void)c;     Value K_73503 = c[0]; Value i_73504 = c[1]; Value T4_73505 = c[2]; 
Value P14_73506 = ({ const Value t165493[] = {K_73503, T4_73505}; call(G.P04_2540, undefined, t165493, uint32_t(2)); }); const Value t165494 = T4_73505; needObject(t165494); Value mat5_73507 = get(t165494, NM(240), SITE(110532)); Value r_73508 = get(t165494, NM(126), SITE(110533)); double k_73509 = Jmod(num(get(i_73504, NM(106), SITE(110534))), 3.0); Value wall4_73510 = ({ const Value t165495[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_73509)}; call(mat5_73507, undefined, t165495, uint32_t(1)); }); Value roof4_73511 = ({ const Value t165496[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_73509)}; call(mat5_73507, undefined, t165496, uint32_t(1)); }); Value trim_73512 = ({ const Value t165497[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_73509)}; call(mat5_73507, undefined, t165497, uint32_t(1)); });
(void)({ const Value t165498 = P14_73506; ({ const Value t165499[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall4_73510}; invoke(t165498, NM(82), SITE(110535), t165499, uint32_t(5)); }); });
(void)({ const Value t165500 = P14_73506; ({ const Value t165501[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof4_73511}; invoke(t165500, NM(245), SITE(110536), t165501, uint32_t(2)); }); });
for (Walk t165502(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t165502.next();) { Value x_73514 = t165502.now();
{
(void)({ const Value t165503 = P14_73506; ({ const Value t165504[] = {Value((num(x_73514) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall4_73510}; invoke(t165503, NM(82), SITE(110537), t165504, uint32_t(5)); }); });
(void)({ const Value t165505 = P14_73506; ({ const Value t165506[] = {listed({listed({listed({Value((num(x_73514) - 1.1)), Value(8.0)}), listed({add(x_73514, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_73514) - 1.1)), Value(8.6)}), listed({add(x_73514, Value(1.1)), Value(8.6)})})}), trim_73512, Value(1.0)}; invoke(t165505, NM(246), SITE(110538), t165506, uint32_t(3)); }); });
(void)({ const Value t165507 = P14_73506; ({ const Value t165508[] = {listed({listed({Value((num(x_73514) - 2.1)), Value(9.4)}), listed({x_73514, Value(11.3)}), listed({add(x_73514, Value(2.1)), Value(9.4)})}), roof4_73511}; invoke(t165507, NM(245), SITE(110539), t165508, uint32_t(2)); }); });
}
}
(void)({ const Value t165509 = P14_73506; ({ const Value t165510[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t165511[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_73507, undefined, t165511, uint32_t(1)); }), Value(1.2)}; invoke(t165509, NM(246), SITE(110540), t165510, uint32_t(3)); }); });
(void)({ const Value t165512 = P14_73506; ({ const Value t165513[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t165514 = K_73503; ({ const Value t165515[] = {({ const Value t165516 = K_73503; ({ const Value t165517[] = {({ const Value t165518 = get(K_73503, NM(171), SITE(110541)); ({ const Value t165519[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t165518, NM(267), SITE(110542), t165519, uint32_t(1)); }); }), G.WARM16_2533, Value((0.5 * num(get(get(K_73503, NM(171), SITE(110543)), NM(203), SITE(110544)))))}; invoke(t165516, NM(234), SITE(110545), t165517, uint32_t(3)); }); })}; invoke(t165514, NM(233), SITE(110546), t165515, uint32_t(1)); }); })}; invoke(t165512, NM(82), SITE(110547), t165513, uint32_t(5)); }); });
{ double e_73515 = 0.0;
for (; (e_73515 < 14.0); (e_73515 = (e_73515 + 1.0))) {
{
double x_73516 = ({ double t165521 = ((-30.6) + (e_73515 * 4.5)); (t165521 + ((e_73515 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_73516 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t165522 = P14_73506; ({ const Value t165523[] = {Value((x_73516 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_73512}; invoke(t165522, NM(82), SITE(110548), t165523, uint32_t(5)); }); });
(void)({ const Value t165524 = P14_73506; ({ const Value t165525[] = {Value((x_73516 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t165526[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_73507, undefined, t165526, uint32_t(1)); })}; invoke(t165524, NM(82), SITE(110549), t165525, uint32_t(5)); }); });
if (((less(({ const Value t165527[] = {Value(e_73515)}; call(r_73508, undefined, t165527, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_73503, NM(121), SITE(110550)), NM(122), SITE(110551)), Value(6.0), 1)) && less(get(get(K_73503, NM(121), SITE(110552)), NM(122), SITE(110553)), Value(20.0), 0))) {
{
Value n3_73517 = ({ const Value t165528[] = {({ Value t165530 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t165530, double(i32((num(({ const Value t165529[] = {Value((e_73515 + 20.0))}; call(r_73508, undefined, t165529, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_73507, undefined, t165528, uint32_t(1)); }); double d_73518 = (less(({ const Value t165531[] = {Value((e_73515 + 40.0))}; call(r_73508, undefined, t165531, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t165532 = P14_73506; ({ const Value t165533[] = {listed({listed({Value((x_73516 - (0.3 * d_73518))), Value(1.3)}), listed({Value((x_73516 - (0.1 * d_73518))), Value(2.3)}), listed({Value((x_73516 + (0.2 * d_73518))), Value(2.5)}), listed({Value((x_73516 + (0.8 * d_73518))), Value(1.9)}), listed({Value((x_73516 + (0.7 * d_73518))), Value(1.7)}), listed({Value((x_73516 + (0.3 * d_73518))), Value(1.8)}), listed({Value((x_73516 + (0.4 * d_73518))), Value(1.3)})}), n3_73517}; invoke(t165532, NM(245), SITE(110554), t165533, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t165534 = P14_73506; ({ const Value t165535[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_73512, Value(false)}; invoke(t165534, NM(82), SITE(110555), t165535, uint32_t(6)); }); });
(void)({ const Value t165536[] = {K_73503, P14_73506, ({ const Value t165537 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t165538[] = {Value(function(w11995, "", 1, {}, 2))}; invoke(t165537, NM(16), SITE(110556), t165538, uint32_t(1)); }); }), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165536, uint32_t(6)); });
(void)({ Value t165540 = get(i_73504, NM(106), SITE(110557)); f2910(K_73503, P14_73506, Value((-42.0)), Value(13.0), t165540, ({ const Value t165539[] = {G.OAK_2537}; call(mat5_73507, undefined, t165539, uint32_t(1)); }), TX(2050)); });
(void)({ Value t165542 = add(get(i_73504, NM(106), SITE(110558)), Value(3.0)); f2910(K_73503, P14_73506, Value(43.0), Value(15.0), t165542, ({ const Value t165541[] = {G.OAK_2537}; call(mat5_73507, undefined, t165541, uint32_t(1)); }), TX(2050)); });
Value t2_73513 = ({ const Value t165543[] = {K_73503, ({ const Value t165544 = P14_73506; ({ const Value t165545[] = {Value(0.0)}; invoke(t165544, NM(83), SITE(110559), t165545, uint32_t(1)); }); }), ({ const Value t165546 = P14_73506; ({ const Value t165547[] = {Value((-0.1))}; invoke(t165546, NM(241), SITE(110560), t165547, uint32_t(1)); }); }), get(P14_73506, NM(235), SITE(110561)), get(P14_73506, NM(239), SITE(110562))}; call(G.pen5_2238, undefined, t165543, uint32_t(5)); });
{ double e_73520 = 0.0;
for (; (e_73520 < 4.0); (e_73520 = (e_73520 + 1.0))) {
(void)({ const Value t165549 = t2_73513; ({ const Value t165550[] = {Value((33.8 + (e_73520 * 1.4))), Value((double(i32(e_73520) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t165551[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_73507, undefined, t165551, uint32_t(1)); })}; invoke(t165549, NM(82), SITE(110563), t165550, uint32_t(5)); }); });
} }
(void)({ const Value t165552 = K_73503; ({ const Value t165553[] = {add(get(i_73504, NM(77), SITE(110564)), Value(5.0)), Value((num(get(i_73504, NM(108), SITE(110565))) - 1.0)), ({ Obj* t165554 = object(3); copyInto(t165554, ({ const Value t165555 = K_73503; ({ const Value t165556[] = {get(i_73504, NM(106), SITE(110566))}; invoke(t165555, NM(353), SITE(110567), t165556, uint32_t(1)); }); })); t165554->put(NM(113), TX(625)); t165554->put(NM(114), Value(1.0)); Value{t165554}; })}; invoke(t165552, NM(125), SITE(110568), t165553, uint32_t(3)); }); });
(void)({ const Value t165557 = K_73503; ({ const Value t165558[] = {TX(977), add(get(i_73504, NM(77), SITE(110569)), Value(9.0)), Value((num(get(i_73504, NM(108), SITE(110570))) - 1.6)), made(SHAPE(1617), {Value((-1.0)), Value(0.0), ({ Value t165559 = listed({TX(7412), TX(7413), TX(8247)}); element(t165559, Jmod(num(get(i_73504, NM(106), SITE(110571))), 3.0)); }), TX(570), get(K_73503, NM(123), SITE(110572))})}; invoke(t165557, NM(944), SITE(110573), t165558, uint32_t(4)); }); });
return undefined;
}
// otters 85576
Value w12073(const Call& c) { Globals& G = *now_; (void)c;     Value K_74050 = c[0]; Value q2_74051 = c[1]; Value T4_74052 = c[2]; 
Value lev_74053 = ({ const Value t167273[] = {K_74050, get(q2_74051, NM(77), SITE(111484))}; call(G.levOf_2569, undefined, t167273, uint32_t(2)); }); Value P14_74054 = ({ const Value t167274[] = {K_74050, get(T4_74052, NM(7), SITE(111485)), ({ const Value t167275 = K_74050; ({ const Value t167276[] = {lev_74053, get(q2_74051, NM(108), SITE(111486))}; invoke(t167275, NM(297), SITE(111487), t167276, uint32_t(2)); }); }), get(T4_74052, NM(235), SITE(111488)), get(T4_74052, NM(239), SITE(111489))}; call(G.pen5_2238, undefined, t167274, uint32_t(5)); }); Value f3_74055 = get(T4_74052, NM(161), SITE(111490));
(void)({ const Value t167277 = P14_74054; ({ const Value t167278[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t167279[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_74055, undefined, t167279, uint32_t(1)); })}; invoke(t167277, NM(245), SITE(111491), t167278, uint32_t(2)); }); });
{ double e_74056 = 0.0;
for (; (e_74056 < 3.0); (e_74056 = (e_74056 + 1.0))) {
{
double w_74057 = ({ double t167281 = (num(get(K_74050, NM(123), SITE(111492))) * 0.8); (t167281 + (e_74056 * 2.0)); }); double a2_74058 = (((-1.5) + (e_74056 * 1.4)) + (0.3 * std::sin(w_74057))); double up6_74059 = (0.1 * Jmax(0.0, std::sin((w_74057 * 1.7)))); double b_74060 = (0.3 + (e_74056 * 0.03)); double d_74061 = (truthy(double(i32(e_74056) & i32(1.0))) ? (-1.0) : 1.0); Value c0_74063 = ({ const Value t167282[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_74055, undefined, t167282, uint32_t(1)); });
(void)({ const Value t167283 = P14_74054; ({ const Value t167284[] = {listed({listed({Value(f12074((-0.5), a2_74058, d_74061)), Value(b_74060)}), listed({Value(f12074((-0.44), a2_74058, d_74061)), Value(((b_74060 + 0.3) + up6_74059)), Value(f12074(0.1, a2_74058, d_74061)), Value(((b_74060 + 0.3) + up6_74059))}), listed({Value(f12074(0.4, a2_74058, d_74061)), Value(((b_74060 + 0.5) + up6_74059)), Value(f12074(0.56, a2_74058, d_74061)), Value(((b_74060 + 0.4) + up6_74059))}), listed({Value(f12074(0.7, a2_74058, d_74061)), Value((b_74060 + 0.3)), Value(f12074(0.5, a2_74058, d_74061)), Value((b_74060 + 0.2))}), listed({Value(f12074(0.3, a2_74058, d_74061)), Value(b_74060)})}), c0_74063}; invoke(t167283, NM(481), SITE(111493), t167284, uint32_t(2)); }); });
(void)({ const Value t167285 = P14_74054; ({ const Value t167286[] = {listed({listed({listed({Value(f12074((-0.46), a2_74058, d_74061)), Value((b_74060 + 0.08))}), listed({Value(f12074((-1.0), a2_74058, d_74061)), Value((b_74060 - 0.04))})})}), c0_74063, Value(Jmax(1.2, (0.1 * num(get(P14_74054, NM(235), SITE(111494))))))}; invoke(t167285, NM(246), SITE(111495), t167286, uint32_t(3)); }); });
(void)({ const Value t167287 = P14_74054; ({ const Value t167288[] = {listed({listed({Value(f12074(0.4, a2_74058, d_74061)), Value(((b_74060 + 0.3) + up6_74059))}), listed({Value(f12074(0.66, a2_74058, d_74061)), Value(((b_74060 + 0.36) + up6_74059))}), listed({Value(f12074(0.52, a2_74058, d_74061)), Value((b_74060 + 0.18))})}), ({ const Value t167289[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_74055, undefined, t167289, uint32_t(1)); }), Value(false)}; invoke(t167287, NM(481), SITE(111496), t167288, uint32_t(3)); }); });
}
} }
return undefined;
}
// front2 86081
Value w12125(const Call& c) { Globals& G = *now_; (void)c;     Value K_74329 = c[0]; 
Value sd_74330 = get(get(K_74329, NM(119), SITE(111921)), NM(106), SITE(111922)); double z_74331 = 60.0;
(void)({ const Value t168005[] = {K_74329, Value(64.0), Value(G.BLOCK_2595), Value(function(w12126, "", 2, {K_74329, sd_74330}, 2))}; call(G.each3_2602, undefined, t168005, uint32_t(4)); });
(void)({ const Value t168006[] = {K_74329, Value(z_74331), Value(18.0), Value(function(w12127, "", 3, {sd_74330, K_74329, Value(z_74331)}, 2))}; call(G.each3_2602, undefined, t168006, uint32_t(4)); });
return undefined;
}
// function 86908
Value w12189(const Call& c) { (void)c;     Value e_74467 = c[0]; 
return Value(less(get(get(e_74467, NM(120), SITE(112066)), NM(103), SITE(112067)), Value(0.3), 0));
}
// function 87091
Value w12200(const Call& c) { (void)c;     Value p_74495 = c[0]; 
return add(({ const Value t168284 = Value((std::floor((num(p_74495) * 190.0)) / 100.0)); ({ const Value t168285[] = {Value(2.0)}; invoke(t168284, NM(174), SITE(112112), t168285, uint32_t(1)); }); }), TX(13));
}
// sport 88266
Value w12325(const Call& c) { (void)c;     Value r_75137 = c[0]; 
return Value((8.0 + (2.4 * num(r_75137))));
}
// top 88900
Value w12407(const Call& c) { (void)c;   const Value h4_75435 = c.fn->held_()[0];  Value z_75442 = c[0]; 
return Value(({ Value t170207 = get(h4_75435, NM(428), SITE(113181)); (num(t170207) * (1.0 - (0.28 * Jpow((num(z_75442) / num(get(h4_75435, NM(127), SITE(113182)))), 2.0)))); }));
}
// may 90527
Value w12458(const Call& c) { (void)c;   const Value h4_75570 = c.fn->held_()[0]; const Value w_75559 = c.fn->held_()[1];  Value X_75574 = c[0]; Value z_75575 = c[1]; 
return Value((f3021(h4_75570, X_75574, z_75575, get(w_75559, NM(106), SITE(113366))) - 10.0));
}
// r 91725
Value f12528(double n4_75822, Value i_75810) { Globals& G = *now_; 
return ({ const Value t171015[] = {get(i_75810, NM(106), SITE(113662)), Value(n4_75822)}; call(G.hash_224, undefined, t171015, uint32_t(2)); });
}
// function 91757
Value w12530(const Call& c) { Globals& G = *now_; (void)c;   const Value k_75833 = c.fn->held_()[0]; const double wm_75835 = num(c.fn->held_()[1]); const double hm_75834 = num(c.fn->held_()[2]); Box* e_75828 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B12_75836 = c[0]; 
return ({ const Value t171021 = G.TOWER2_2697; const Value t171022 = element(t171021, k_75833); ({ const Value t171023[] = {B12_75836, Value(wm_75835), Value(hm_75834), Value((11.0 + Jmod(num(e_75828->v), 5.0)))}; call(t171022, t171021, t171023, uint32_t(4)); }); });
}
// function 92353
Value w12564(const Call& c) { (void)c;     Value v_76120 = c[0]; 
return Value((num(v_76120) * 0.86));
}
// B7 93626
Value w12661(const Call& c) { (void)c;     Value w_76669 = c[0]; Value d_76670 = c[1]; Value h4_76671 = c[2]; Value m3_76672 = restArgs(c, 3); 
return made(SHAPE(1781), {listed({w_76669, d_76670, h4_76671}), m3_76672});
}
// cornershrineOr 95520
Value w12808(const Call& c) { (void)c;     Value K_77394 = c[0]; Value P14_77395 = c[1]; Value r_77396 = c[2]; Value i_77397 = c[3]; Value G16_77398 = c[4]; Value X_77399 = c[5]; 
return (less(({ const Value t174578[] = {Value(9.0)}; call(r_77396, undefined, t174578, uint32_t(1)); }), Value(0.7), 0) ? f3477(K_77394, P14_77395, 0.4, (num(G16_77398) - 0.8), std::fabs(num(i_77397))) : f3490(K_77394, P14_77395, 0.3, (num(G16_77398) - 0.6), std::fabs(num(i_77397)), X_77399));
}
// shoji 96014
Value w12818(const Call& c) { Globals& G = *now_; (void)c;     Value K_77416 = c[0]; Value P14_77417 = c[1]; Value a2_77418 = c[2]; Value b_77419 = c[3]; Value w_77420 = c[4]; Value h4_77421 = c[5]; Value n3_77422 = c[6]; Value s2_77423 = c[7]; Value wood4_77424 = c[8]; 
Value on13_77425 = ({ const Value t174596[] = {K_77416, ({ const Value t174597[] = {s2_77423, Value(3.0)}; call(G.hash_224, undefined, t174597, uint32_t(2)); }), Value(0.35)}; call(G.windows2_2963, undefined, t174596, uint32_t(3)); });
(void)({ const Value t174598 = P14_77417; ({ const Value t174599[] = {a2_77418, b_77419, w_77420, h4_77421, ({ const Value t174600 = K_77416; ({ const Value t174601[] = {({ const Value t174602 = K_77416; ({ const Value t174603[] = {({ const Value t174604 = get(K_77416, NM(171), SITE(115637)); ({ const Value t174605[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t174604, NM(267), SITE(115638), t174605, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_77425)))}; invoke(t174602, NM(234), SITE(115639), t174603, uint32_t(3)); }); })}; invoke(t174600, NM(233), SITE(115640), t174601, uint32_t(1)); }); })}; invoke(t174598, NM(82), SITE(115641), t174599, uint32_t(5)); }); });
if (less(get(P14_77417, NM(235), SITE(115642)), Value(2.4), 0)) {
return undefined;
}
Value l_77426 = Value(array());
{ double e_77427 = 0.0;
for (; less(Value(e_77427), n3_77422, 2); (e_77427 = (e_77427 + 1.0))) {
(void)({ const Value t174607 = l_77426; ({ const Value t174608[] = {listed({listed({add(a2_77418, Value(((num(w_77420) * e_77427) / num(n3_77422)))), b_77419}), listed({add(a2_77418, Value(((num(w_77420) * e_77427) / num(n3_77422)))), add(b_77419, h4_77421)})})}; invoke(t174607, NM(2), SITE(115643), t174608, uint32_t(1)); }); });
} }
{ double e_77428 = 1.0;
for (; (e_77428 < 3.0); (e_77428 = (e_77428 + 1.0))) {
(void)({ const Value t174610 = l_77426; ({ const Value t174611[] = {listed({listed({a2_77418, add(b_77419, Value(((num(h4_77421) * e_77428) / 3.0)))}), listed({add(a2_77418, w_77420), add(b_77419, Value(((num(h4_77421) * e_77428) / 3.0)))})})}; invoke(t174610, NM(2), SITE(115644), t174611, uint32_t(1)); }); });
} }
(void)({ const Value t174612 = P14_77417; ({ const Value t174613[] = {l_77426, wood4_77424, Value(Jmax(0.7, (0.06 * num(get(P14_77417, NM(235), SITE(115645))))))}; invoke(t174612, NM(246), SITE(115646), t174613, uint32_t(3)); }); });
if (less(on13_77425, Value(0.1), 1)) {
(void)({ const Value t174614[] = {K_77416, P14_77417, a2_77418, b_77419, w_77420, h4_77421, G.WARM22_2943, Value((0.22 * num(on13_77425)))}; call(G.halo4_2967, undefined, t174614, uint32_t(8)); });
}
return undefined;
}
// waterfall 97293
Value w12873(const Call& c) { Globals& G = *now_; (void)c;     Value K_77818 = c[0]; Value i_77819 = c[1]; Value T4_77820 = c[2]; 
Value P14_77821 = ({ const Value t175556[] = {K_77818, T4_77820}; call(G.at6_3069, undefined, t175556, uint32_t(2)); }); const Value t175557 = K_77818; needObject(t175557); Value c2_77822 = get(t175557, NM(128), SITE(116133)); Value L3_77823 = get(t175557, NM(171), SITE(116134)); Value q2_77824 = get(T4_77820, NM(240), SITE(116135)); double H6_77825 = (34.0 + (26.0 * num(({ const Value t175558 = T4_77820; ({ const Value t175559[] = {Value(1.0)}; invoke(t175558, NM(126), SITE(116136), t175559, uint32_t(1)); }); })))); double W8_77826 = (5.0 + (4.0 * num(({ const Value t175560 = T4_77820; ({ const Value t175561[] = {Value(2.0)}; invoke(t175560, NM(126), SITE(116137), t175561, uint32_t(1)); }); })))); Value white2_77827 = ({ const Value t175562 = K_77818; ({ const Value t175563[] = {({ const Value t175564 = K_77818; ({ const Value t175565[] = {get(i_77819, NM(108), SITE(116138)), ({ const Value t175566 = get(K_77818, NM(171), SITE(116139)); ({ const Value t175567[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t175566, NM(267), SITE(116140), t175567, uint32_t(1)); }); })}; invoke(t175564, NM(284), SITE(116141), t175565, uint32_t(2)); }); }), Value(0.92)}; invoke(t175562, NM(233), SITE(116142), t175563, uint32_t(2)); }); });
(void)({ const Value t175568 = P14_77821; ({ const Value t175569[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H6_77825 * 0.3)), Value((-40.0)), Value((H6_77825 * 0.62))}), listed({Value((-20.0)), Value((H6_77825 * 1.16)), Value((-4.0)), Value((H6_77825 * 1.12))}), listed({Value(16.0), Value((H6_77825 * 1.2)), Value(40.0), Value((H6_77825 * 0.6))}), listed({Value(54.0), Value((H6_77825 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t175570[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_77824, undefined, t175570, uint32_t(1)); })}; invoke(t175568, NM(481), SITE(116143), t175569, uint32_t(2)); }); });
{ double e_77829 = 0.0;
for (; (e_77829 < 26.0); (e_77829 = (e_77829 + 1.0))) {
{
double x_77830 = ((-66.0) + (e_77829 * 5.3));
if ((std::fabs(x_77830) > 17.0)) {
(void)({ const Value t175572[] = {K_77818, P14_77821, Value(x_77830), Value((10.0 + (7.0 * num(({ const Value t175573 = T4_77820; ({ const Value t175574[] = {Value((60.0 + e_77829))}; invoke(t175573, NM(126), SITE(116144), t175574, uint32_t(1)); }); }))))), (truthy(Jmod(e_77829, 3.0)) ? TX(2330) : TX(8537)), ({ const Value t175575[] = {({ Value t175576 = get(i_77819, NM(106), SITE(116145)); add(t175576, Value(e_77829)); }), Value(6.0)}; call(G.mod2_3016, undefined, t175575, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H6_77825 * 1.02) * std::exp((-Jpow((x_77830 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t175577 = T4_77820; ({ const Value t175578[] = {Value((90.0 + e_77829))}; invoke(t175577, NM(126), SITE(116146), t175578, uint32_t(1)); }); }))))))}; call(G.grow2_3003, undefined, t175572, uint32_t(8)); });
}
}
} }
(void)({ const Value t175579 = P14_77821; ({ const Value t175580[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H6_77825 * 0.4))}), listed({Value((-12.0)), Value((H6_77825 * 0.8))}), listed({Value((-6.0)), Value((H6_77825 + 3.0))}), listed({Value(7.0), Value((H6_77825 + 4.0))}), listed({Value(14.0), Value((H6_77825 * 0.82))}), listed({Value(17.0), Value((H6_77825 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t175581[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_77824, undefined, t175581, uint32_t(1)); })}; invoke(t175579, NM(245), SITE(116147), t175580, uint32_t(2)); }); });
(void)({ const Value t175582 = P14_77821; ({ const Value t175583[] = {listed({listed({listed({Value((-12.0)), Value((H6_77825 * 0.7))}), listed({Value((-9.0)), Value((H6_77825 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H6_77825 * 0.74))}), listed({Value(10.0), Value((H6_77825 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H6_77825 * 0.4))}), listed({Value((-12.0)), Value((H6_77825 * 0.2))})})}), ({ const Value t175584[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_77824, undefined, t175584, uint32_t(1)); }), Value(1.0)}; invoke(t175582, NM(246), SITE(116148), t175583, uint32_t(3)); }); });
(void)({ const Value t175585 = P14_77821; ({ const Value t175586[] = {listed({listed({Value(((-W8_77826) / 2.0)), Value(H6_77825)}), listed({Value((W8_77826 / 2.0)), Value(H6_77825)}), listed({Value((W8_77826 * 0.62)), Value((H6_77825 * 0.5))}), listed({Value((W8_77826 * 0.8)), Value(0.0)}), listed({Value(((-W8_77826) * 0.8)), Value(0.0)}), listed({Value(((-W8_77826) * 0.56)), Value((H6_77825 * 0.5))})}), white2_77827, Value(false)}; invoke(t175585, NM(245), SITE(116149), t175586, uint32_t(3)); }); });
Value l_77828 = Value(array());
{ double e_77831 = 0.0;
for (; (e_77831 < 16.0); (e_77831 = (e_77831 + 1.0))) {
{
Value u_77832 = ({ Value t175588 = get(K_77818, NM(123), SITE(116150)); double t175589 = e_77831; f58(t175588, 0.5, t175589, Value(16.0), get(i_77819, NM(106), SITE(116151))); }); double x_77833 = (((num(({ const Value t175590 = T4_77820; ({ const Value t175591[] = {Value((20.0 + e_77831))}; invoke(t175590, NM(126), SITE(116152), t175591, uint32_t(1)); }); })) - 0.5) * W8_77826) * 1.1);
(void)({ const Value t175592 = l_77828; ({ const Value t175593[] = {listed({listed({Value(x_77833), Value((H6_77825 * (1.0 - num(u_77832))))}), listed({Value((x_77833 * 1.05)), Value(Jmax(0.0, ((H6_77825 * (1.0 - num(u_77832))) - 4.0)))})})}; invoke(t175592, NM(2), SITE(116153), t175593, uint32_t(1)); }); });
}
} }
(void)({ const Value t175594 = P14_77821; ({ const Value t175595[] = {l_77828, ({ const Value t175596 = K_77818; ({ const Value t175597[] = {({ const Value t175598 = K_77818; ({ const Value t175599[] = {get(i_77819, NM(108), SITE(116154)), ({ const Value t175600 = get(K_77818, NM(171), SITE(116155)); ({ const Value t175601[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t175600, NM(267), SITE(116156), t175601, uint32_t(1)); }); })}; invoke(t175598, NM(284), SITE(116157), t175599, uint32_t(2)); }); }), Value(0.7)}; invoke(t175596, NM(233), SITE(116158), t175597, uint32_t(2)); }); }), Value(1.0)}; invoke(t175594, NM(246), SITE(116159), t175595, uint32_t(3)); }); });
(void)({ const Value t175602[] = {K_77818, P14_77821, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_77819, NM(106), SITE(116160))}; call(G.steam_3011, undefined, t175602, uint32_t(8)); });
{ double e_77834 = 0.0;
for (; (e_77834 < 10.0); (e_77834 = (e_77834 + 1.0))) {
{
double x_77835 = ((e_77834 < 5.0) ? ((-26.0) + (e_77834 * 4.0)) : (10.0 + ((e_77834 - 5.0) * 4.0)));
(void)({ const Value t175604[] = {K_77818, P14_77821, Value(x_77835), Value((8.0 + (6.0 * num(({ const Value t175605 = T4_77820; ({ const Value t175606[] = {Value((40.0 + e_77834))}; invoke(t175605, NM(126), SITE(116161), t175606, uint32_t(1)); }); }))))), (truthy(Jmod(e_77834, 3.0)) ? TX(2330) : TX(2293)), ({ const Value t175607[] = {({ Value t175608 = get(i_77819, NM(106), SITE(116162)); add(t175608, Value(e_77834)); }), Value(6.0)}; call(G.mod2_3016, undefined, t175607, uint32_t(2)); }), null, Value((H6_77825 * (0.1 + (0.72 * ((e_77834 < 5.0) ? (e_77834 / 5.0) : (1.0 - ((e_77834 - 5.0) / 5.0)))))))}; call(G.grow2_3003, undefined, t175604, uint32_t(8)); });
}
} }
if (less(({ const Value t175609 = T4_77820; ({ const Value t175610[] = {Value(5.0)}; invoke(t175609, NM(126), SITE(116163), t175610, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t175611[] = {K_77818, P14_77821, Value(((-W8_77826) - 6.0)), Value(4.0), G.VERM_2947, Value(object())}; call(G.torii_2973, undefined, t175611, uint32_t(6)); });
}
}
return undefined;
}
// kiln 97360
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value K_77869 = c[0]; Value i_77870 = c[1]; Value T4_77871 = c[2]; 
Value P14_77872 = ({ const Value t175693[] = {K_77869, T4_77871}; call(G.at6_3069, undefined, t175693, uint32_t(2)); }); Value f3_77873 = ({ const Value t175694[] = {K_77869}; call(G.near6_2235, undefined, t175694, uint32_t(1)); }); Value s2_77874 = get(i_77870, NM(106), SITE(116204)); double n3_77875 = 6.0;
(void)({ const Value t175695 = P14_77872; ({ const Value t175696[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t175697[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_77873, undefined, t175697, uint32_t(1)); })}; invoke(t175695, NM(481), SITE(116205), t175696, uint32_t(2)); }); });
(void)({ const Value t175698 = P14_77872; ({ const Value t175699[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t175700[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_77873, undefined, t175700, uint32_t(1)); }), Value(1.2)}; invoke(t175698, NM(246), SITE(116206), t175699, uint32_t(3)); }); });
{ double e_77876 = (n3_77875 - 1.0);
for (; (e_77876 >= 0.0); (e_77876 = (e_77876 - 1.0))) {
{
double a2_77877 = ((-9.0) + (e_77876 * 3.6)); double y_77878 = (e_77876 * 1.1);
(void)({ const Value t175702 = P14_77872; ({ const Value t175703[] = {listed({listed({Value((a2_77877 - 2.0)), Value((y_77878 - 1.0))}), listed({Value((a2_77877 - 2.0)), Value((y_77878 + 1.6)), Value((a2_77877 - 1.0)), Value((y_77878 + 2.4))}), listed({Value((a2_77877 + 0.4)), Value((y_77878 + 3.2)), Value((a2_77877 + 1.7)), Value((y_77878 + 2.2))}), listed({Value((a2_77877 + 2.6)), Value((y_77878 + 1.2)), Value((a2_77877 + 2.6)), Value((y_77878 - 1.0))})}), ({ const Value t175704[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_77873, undefined, t175704, uint32_t(1)); })}; invoke(t175702, NM(481), SITE(116207), t175703, uint32_t(2)); }); });
(void)({ const Value t175705 = P14_77872; ({ const Value t175706[] = {listed({listed({Value((a2_77877 - 0.5)), Value((y_77878 - 0.4))}), listed({Value((a2_77877 - 0.5)), Value((y_77878 + 0.8)), Value((a2_77877 + 0.2)), Value((y_77878 + 0.9))}), listed({Value((a2_77877 + 0.9)), Value((y_77878 + 0.8)), Value((a2_77877 + 0.9)), Value((y_77878 - 0.4))})}), ({ const Value t175707 = K_77869; ({ const Value t175708[] = {({ const Value t175709 = K_77869; ({ const Value t175710[] = {({ const Value t175711 = get(K_77869, NM(171), SITE(116208)); ({ const Value t175712[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t175711, NM(267), SITE(116209), t175712, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t175713 = T4_77871; ({ const Value t175714[] = {Value(1.0)}; invoke(t175713, NM(126), SITE(116210), t175714, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t175709, NM(234), SITE(116211), t175710, uint32_t(3)); }); })}; invoke(t175707, NM(233), SITE(116212), t175708, uint32_t(1)); }); })}; invoke(t175705, NM(481), SITE(116213), t175706, uint32_t(2)); }); });
}
} }
(void)({ const Value t175715 = P14_77872; ({ const Value t175716[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t175717[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_77873, undefined, t175717, uint32_t(1)); })}; invoke(t175715, NM(245), SITE(116214), t175716, uint32_t(2)); }); });
(void)({ const Value t175718 = P14_77872; ({ const Value t175719[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t175720[] = {element(G.WOOD4_3058, 0.0)}; call(f3_77873, undefined, t175720, uint32_t(1)); }), Value(1.4)}; invoke(t175718, NM(246), SITE(116215), t175719, uint32_t(3)); }); });
(void)({ const Value t175721 = P14_77872; ({ const Value t175722[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t175723[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_77873, undefined, t175723, uint32_t(1)); })}; invoke(t175721, NM(82), SITE(116216), t175722, uint32_t(5)); }); });
(void)({ const Value t175724[] = {K_77869, P14_77872, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_77874, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3011, undefined, t175724, uint32_t(9)); });
{ double y_77879 = 0.0;
for (; (y_77879 < 3.0); (y_77879 = (y_77879 + 1.0))) {
{
(void)({ const Value t175726 = P14_77872; ({ const Value t175727[] = {Value((-24.0)), Value((0.5 + (y_77879 * 0.9))), Value(9.0), Value(0.1), ({ const Value t175728[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_77873, undefined, t175728, uint32_t(1)); }), Value(false)}; invoke(t175726, NM(82), SITE(116217), t175727, uint32_t(6)); }); });
{ double e_77880 = 0.0;
for (; (e_77880 < 10.0); (e_77880 = (e_77880 + 1.0))) {
(void)({ const Value t175730 = P14_77872; ({ const Value t175731[] = {listed({listed({Value(((-23.7) + (e_77880 * 0.9))), Value((0.6 + (y_77879 * 0.9)))}), listed({Value(((-23.9) + (e_77880 * 0.9))), Value((1.0 + (y_77879 * 0.9))), Value(((-23.5) + (e_77880 * 0.9))), Value((1.15 + (y_77879 * 0.9)))}), listed({Value(((-23.2) + (e_77880 * 0.9))), Value((1.15 + (y_77879 * 0.9)))}), listed({Value(((-22.9) + (e_77880 * 0.9))), Value((1.0 + (y_77879 * 0.9))), Value(((-23.1) + (e_77880 * 0.9))), Value((0.6 + (y_77879 * 0.9)))})}), ({ const Value t175732[] = {({ Value t175735 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t175735, ({ const Value t175733[] = {add(Value(({ double t175734 = (e_77880 * 3.0); (t175734 + y_77879); })), s2_77874), Value(4.0)}; call(G.mod2_3016, undefined, t175733, uint32_t(2)); })); })}; call(f3_77873, undefined, t175732, uint32_t(1)); }), Value(false)}; invoke(t175730, NM(481), SITE(116218), t175731, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// monkeybath 97800
Value w12917(const Call& c) { Globals& G = *now_; (void)c;     Value K_78182 = c[0]; Value i_78183 = c[1]; Value T4_78184 = c[2]; 
Value P14_78185 = ({ const Value t176722[] = {K_78182, T4_78184}; call(G.at6_3069, undefined, t176722, uint32_t(2)); }); Value f3_78186 = ({ const Value t176723[] = {K_78182}; call(G.near6_2235, undefined, t176723, uint32_t(1)); }); Value s2_78187 = get(i_78183, NM(106), SITE(116739));
{ double e_78188 = 0.0;
for (; (e_78188 < 9.0); (e_78188 = (e_78188 + 1.0))) {
(void)({ const Value t176725 = P14_78185; ({ const Value t176726[] = {({ const Value t176727[] = {add(s2_78187, Value(e_78188)), Value(((-6.0) + (e_78188 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_78188 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_2252, undefined, t176727, uint32_t(7)); }), ({ const Value t176728[] = {(truthy(({ const bool t176729 = less(get(K_78182, NM(332), SITE(116740)), Value(0.4), 1); !t176729 ? Value(t176729) : Value(double(i32(e_78188) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_78186, undefined, t176728, uint32_t(1)); })}; invoke(t176725, NM(245), SITE(116741), t176726, uint32_t(2)); }); });
} }
(void)({ const Value t176730 = P14_78185; ({ const Value t176731[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t176732 = K_78182; ({ const Value t176733[] = {({ const Value t176734 = K_78182; ({ const Value t176735[] = {get(get(K_78182, NM(171), SITE(116742)), NM(274), SITE(116743)), ({ const Value t176736 = get(K_78182, NM(171), SITE(116744)); ({ const Value t176737[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t176736, NM(267), SITE(116745), t176737, uint32_t(1)); }); }), Value(0.5)}; invoke(t176734, NM(234), SITE(116746), t176735, uint32_t(3)); }); })}; invoke(t176732, NM(233), SITE(116747), t176733, uint32_t(1)); }); }), Value(false)}; invoke(t176730, NM(245), SITE(116748), t176731, uint32_t(3)); }); });
{ double e_78189 = 0.0;
for (; (e_78189 < 6.0); (e_78189 = (e_78189 + 1.0))) {
{
double a2_78190 = ((-4.0) + (e_78189 * 1.7));
if ((Jmod(e_78189, 3.0) < 2.0)) {
{
(void)({ const Value t176739 = P14_78185; ({ const Value t176740[] = {Value(a2_78190), Value(0.5), Value(0.26), ({ const Value t176741[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_78186, undefined, t176741, uint32_t(1)); })}; invoke(t176739, NM(231), SITE(116749), t176740, uint32_t(4)); }); });
(void)({ const Value t176742 = P14_78185; ({ const Value t176743[] = {Value((a2_78190 + 0.06)), Value(0.5), Value(0.15), ({ const Value t176744[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_78186, undefined, t176744, uint32_t(1)); }), Value(false)}; invoke(t176742, NM(231), SITE(116750), t176743, uint32_t(5)); }); });
}
} else {
(void)({ const Value t176745 = K_78182; ({ const Value t176746[] = {TX(580), add(get(i_78183, NM(77), SITE(116751)), Value(a2_78190)), get(i_78183, NM(108), SITE(116752)), made(SHAPE(1912), {Value((truthy(double(i32(e_78189) & i32(1.0))) ? 1.0 : (-1.0))), TX(8603), TX(8604)})}; invoke(t176745, NM(944), SITE(116753), t176746, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t176747[] = {K_78182, P14_78185, Value((-5.2)), Value(6.2), Value((-0.62)), s2_78187, Value(9.0)}; call(G.rim_3092, undefined, t176747, uint32_t(7)); });
{ double e_78191 = 0.0;
for (; (e_78191 < 3.0); (e_78191 = (e_78191 + 1.0))) {
(void)({ const Value t176749[] = {K_78182, P14_78185, Value(((-3.0) + (e_78191 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_78187, Value(e_78191))}; call(G.steam_3011, undefined, t176749, uint32_t(8)); });
} }
(void)({ const Value t176750[] = {K_78182, P14_78185, listed({listed({Value((-9.0)), Value(9.0), TX(2293)}), listed({Value(9.0), Value(13.0), TX(2330)}), listed({Value(12.0), Value(11.0), TX(2330)})}), s2_78187}; call(G.trees_3074, undefined, t176750, uint32_t(4)); });
return undefined;
}
// function 98359
Value w12975(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78513 = c.fn->held_()[0]; const Value q2_78514 = c.fn->held_()[1]; const Value T4_78515 = c.fn->held_()[2];  Value X_78516 = c[0]; Value d_78517 = c[1]; Value u_78518 = c[2]; 
(void)({ const Value t177554 = K_78513; ({ const Value t177555[] = {X_78516, get(q2_78514, NM(108), SITE(117177)), ({ Obj* t177556 = object(9); copyInto(t177556, ({ const Value t177557 = K_78513; ({ const Value t177558[] = {get(q2_78514, NM(110), SITE(117178))}; invoke(t177557, NM(353), SITE(117179), t177558, uint32_t(1)); }); })); t177556->put(NM(135), Value(0.84)); t177556->put(NM(113), TX(62)); t177556->put(NM(111), ({ const Value t177559[] = {u_78518}; call(G.step3_3113, undefined, t177559, uint32_t(1)); })); t177556->put(NM(114), d_78517); t177556->put(NM(132), TX(8623)); t177556->put(NM(143), Value(2.0)); t177556->put(NM(144), TX(8624)); t177556->put(NM(130), ({ Value t177560 = listed({TX(8625), TX(8626), TX(8627)}); element(t177560, double(i32(Jmod(num(get(q2_78514, NM(110), SITE(117180))), 3.0)) | i32(0.0))); })); Value{t177556}; })}; invoke(t177554, NM(125), SITE(117181), t177555, uint32_t(3)); }); });
Value P14_78519 = ({ const Value t177561[] = {K_78513, ({ const Value t177562 = K_78513; ({ const Value t177563[] = {X_78516, get(q2_78514, NM(108), SITE(117182))}; invoke(t177562, NM(296), SITE(117183), t177563, uint32_t(2)); }); }), ({ const Value t177564 = K_78513; ({ const Value t177565[] = {({ const Value t177566 = get(K_78513, NM(119), SITE(117184)); ({ const Value t177567[] = {X_78516}; invoke(t177566, NM(40), SITE(117185), t177567, uint32_t(1)); }); }), get(q2_78514, NM(108), SITE(117186))}; invoke(t177564, NM(297), SITE(117187), t177565, uint32_t(2)); }); }), get(T4_78515, NM(235), SITE(117188)), get(T4_78515, NM(239), SITE(117189)), d_78517}; call(G.pen6_2953, undefined, t177561, uint32_t(6)); }); Value f3_78520 = ({ const Value t177568[] = {K_78513}; call(G.near6_2235, undefined, t177568, uint32_t(1)); });
(void)({ const Value t177569 = P14_78519; ({ const Value t177570[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t177571[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_78520, undefined, t177571, uint32_t(1)); })}; invoke(t177569, NM(82), SITE(117190), t177570, uint32_t(5)); }); });
(void)({ const Value t177572 = P14_78519; ({ const Value t177573[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t177574[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_78520, undefined, t177574, uint32_t(1)); }), Value(1.0)}; invoke(t177572, NM(246), SITE(117191), t177573, uint32_t(3)); }); });
(void)({ const Value t177575 = P14_78519; ({ const Value t177576[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t177577[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78520, undefined, t177577, uint32_t(1)); }), Value(false)}; invoke(t177575, NM(231), SITE(117192), t177576, uint32_t(5)); }); });
(void)({ const Value t177578 = P14_78519; ({ const Value t177579[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t177580[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78520, undefined, t177580, uint32_t(1)); }), Value(false)}; invoke(t177578, NM(231), SITE(117193), t177579, uint32_t(5)); }); });
return undefined;
}
// resting 99596
Value w13090(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_3137;
}
// beside 100442
Value w13149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79447 = c[0]; Value z_79448 = c[1]; Value s2_79449 = c[2]; 
double l_79450 = 0.0;
{ double e_79451 = 0.0;
for (; (e_79451 < 7.0); (e_79451 = (e_79451 + 1.0))) {
{
Value p_79452 = ({ const Value t179980 = self; ({ const Value t179981[] = {s2_79449, G.P11_3189}; invoke(t179980, NM(53), SITE(118542), t179981, uint32_t(2)); }); }); double c2_79453 = std::cos(num(get(p_79452, NM(95), SITE(118543)))); double n3_79454 = std::sin(num(get(p_79452, NM(95), SITE(118544)))); double dx_79455 = (num(x_79447) - num(get(p_79452, NM(7), SITE(118545)))); double dz_79456 = (num(z_79448) - num(get(p_79452, NM(108), SITE(118546)))); double d_79457 = ((dx_79455 * n3_79454) - (dz_79456 * c2_79453));
(void)(l_79450 = ((dx_79455 * c2_79453) + (dz_79456 * n3_79454)));
if ((std::fabs(d_79457) < 0.01)) {
break;
}
(void)(s2_79449 = ({ Value t179984 = s2_79449; add(t179984, ({ const Value t179982[] = {Value((d_79457 / Jmax(0.12, (1.0 - ({ Value t179983 = get(p_79452, NM(135), SITE(118547)); (num(t179983) * l_79450); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_220, undefined, t179982, uint32_t(3)); })); }));
}
} }
return listed({s2_79449, Value(l_79450)});
}
// dim5 102277
Value w13273(const Call& c) { (void)c;     Value c2_80092 = c[0]; Value k_80093 = c[1]; 
return listed({Value((num(element(c2_80092, 0.0)) * num(k_80093))), Value((num(element(c2_80092, 1.0)) * num(k_80093))), Value((num(element(c2_80092, 2.0)) * num(k_80093)))});
}
// speakers 103038
Value w13320(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80345 = c[0]; Value d_80346 = c[1]; Value t181356 = c[2]; if (t181356.undef()) t181356 = Value(3.0); Value n3_80347 = t181356; 
(void)({ const Value t181357 = self; ({ const Value t181358[] = {X_80345, d_80346}; invoke(t181357, NM(53), SITE(119506), t181358, uint32_t(2)); }); });
{ double i_80348 = 0.0;
for (; less(Value(i_80348), n3_80347, 0); (i_80348 = (i_80348 + 1.0))) {
{
double y_80349 = (i_80348 * 1.02);
(void)({ const Value t181360 = self; ({ const Value t181361[] = {X_80345, add(X_80345, Value(1.2)), d_80346, add(d_80346, Value(0.9)), Value(y_80349), Value((y_80349 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t181360, NM(82), SITE(119507), t181361, uint32_t(7)); }); });
(void)({ const Value t181362 = self; ({ const Value t181363[] = {add(X_80345, Value(0.6)), Value((y_80349 + 0.4)), Value(0.34), Value((num(d_80346) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t181362, NM(231), SITE(119508), t181363, uint32_t(5)); }); });
(void)({ const Value t181364 = self; ({ const Value t181365[] = {add(X_80345, Value(0.6)), Value((y_80349 + 0.82)), Value(0.11), Value((num(d_80346) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t181364, NM(231), SITE(119509), t181365, uint32_t(5)); }); });
}
} }
return undefined;
}
// sheet 103410
Value w13352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80633 = c[0]; Value d_80634 = c[1]; Value w_80635 = c[2]; Value deep4_80636 = c[3]; Value c2_80637 = c[4]; Value t181940 = c[5]; if (t181940.undef()) t181940 = Value(2.3); Value y_80638 = t181940; 
(void)({ const Value t181941 = self; ({ const Value t181942[] = {add(X_80633, Value((num(w_80635) / 2.0))), d_80634}; invoke(t181941, NM(53), SITE(119759), t181942, uint32_t(2)); }); });
Value h4_80639 = listed({y_80638, add(y_80638, Value((0.25 * num(({ const Value t181943 = self; invoke(t181943, NM(126), SITE(119760), nullptr, uint32_t(0)); }))))), add(y_80638, Value(0.5)), add(y_80638, Value(0.35))}); Value bam_80640 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t181944 = self; ({ const Value t181945[] = {X_80633, d_80634, Value(0.0), element(h4_80639, 0.0), Value(0.07), bam_80640}; invoke(t181944, NM(460), SITE(119761), t181945, uint32_t(6)); }); });
(void)({ const Value t181946 = self; ({ const Value t181947[] = {add(X_80633, w_80635), d_80634, Value(0.0), element(h4_80639, 1.0), Value(0.07), bam_80640}; invoke(t181946, NM(460), SITE(119762), t181947, uint32_t(6)); }); });
(void)({ const Value t181948 = self; ({ const Value t181949[] = {X_80633, add(d_80634, deep4_80636), Value(0.0), element(h4_80639, 3.0), Value(0.07), bam_80640}; invoke(t181948, NM(460), SITE(119763), t181949, uint32_t(6)); }); });
(void)({ const Value t181950 = self; ({ const Value t181951[] = {add(X_80633, w_80635), add(d_80634, deep4_80636), Value(0.0), element(h4_80639, 2.0), Value(0.07), bam_80640}; invoke(t181950, NM(460), SITE(119764), t181951, uint32_t(6)); }); });
double m3_80641 = (({ Value t181952 = element(h4_80639, 0.0); Jmin(num(t181952), num(element(h4_80639, 1.0))); }) - 0.22);
(void)({ const Value t181953 = self; ({ const Value t181954[] = {listed({listed({Value((num(X_80633) - 0.15)), element(h4_80639, 0.0), Value((num(d_80634) - 0.1))}), listed({add(X_80633, Value((num(w_80635) / 2.0))), Value(m3_80641), Value((num(d_80634) - 0.15))}), listed({add(X_80633, Value((num(w_80635) / 2.0))), Value((m3_80641 + 0.3)), add(d_80634, deep4_80636)}), listed({Value((num(X_80633) - 0.15)), element(h4_80639, 3.0), add(d_80634, deep4_80636)})}), c2_80637, Value(3.0), Value(1.0)}; invoke(t181953, NM(641), SITE(119765), t181954, uint32_t(4)); }); });
(void)({ const Value t181955 = self; ({ const Value t181956[] = {listed({listed({add(X_80633, Value((num(w_80635) / 2.0))), Value(m3_80641), Value((num(d_80634) - 0.15))}), listed({add(add(X_80633, w_80635), Value(0.15)), element(h4_80639, 1.0), Value((num(d_80634) - 0.1))}), listed({add(add(X_80633, w_80635), Value(0.15)), element(h4_80639, 2.0), add(d_80634, deep4_80636)}), listed({add(X_80633, Value((num(w_80635) / 2.0))), Value((m3_80641 + 0.3)), add(d_80634, deep4_80636)})}), ({ const Value t181957[] = {c2_80637, Value(0.92)}; call(G.dim6_3304, undefined, t181957, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181955, NM(641), SITE(119766), t181956, uint32_t(4)); }); });
(void)({ const Value t181958 = self; ({ const Value t181959[] = {listed({listed({Value((num(X_80633) - 0.15)), Value((num(element(h4_80639, 0.0)) - 0.22)), Value((num(d_80634) - 0.1))}), listed({add(X_80633, Value((num(w_80635) / 2.0))), Value((m3_80641 - 0.16)), Value((num(d_80634) - 0.15))}), listed({add(X_80633, Value((num(w_80635) / 2.0))), Value(m3_80641), Value((num(d_80634) - 0.15))}), listed({Value((num(X_80633) - 0.15)), element(h4_80639, 0.0), Value((num(d_80634) - 0.1))})}), ({ const Value t181960[] = {c2_80637, Value(0.8)}; call(G.dim6_3304, undefined, t181960, uint32_t(2)); })}; invoke(t181958, NM(641), SITE(119767), t181959, uint32_t(2)); }); });
(void)({ const Value t181961 = self; ({ const Value t181962[] = {listed({listed({add(X_80633, Value((num(w_80635) / 2.0))), Value((m3_80641 - 0.16)), Value((num(d_80634) - 0.15))}), listed({add(add(X_80633, w_80635), Value(0.15)), Value((num(element(h4_80639, 1.0)) - 0.2)), Value((num(d_80634) - 0.1))}), listed({add(add(X_80633, w_80635), Value(0.15)), element(h4_80639, 1.0), Value((num(d_80634) - 0.1))}), listed({add(X_80633, Value((num(w_80635) / 2.0))), Value(m3_80641), Value((num(d_80634) - 0.15))})}), ({ const Value t181963[] = {c2_80637, Value(0.76)}; call(G.dim6_3304, undefined, t181963, uint32_t(2)); })}; invoke(t181961, NM(641), SITE(119768), t181962, uint32_t(2)); }); });
return undefined;
}
// function 104136
Value w13419(const Call& c) { (void)c;   Box* X02_81061 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_81067 = c[0]; 
return Value(({ Value t183294 = element(q2_81067, 1.0); less(t183294, X02_81061->v, 1); }));
}
// lat 105846
Value w13531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_81576 = c[0]; Value f3_81577 = c[1]; Value z_81578 = c[2]; 
return Value((less(side7_81576, Value(0.0), 0) ? (30.0 - num(z_81578)) : (num(add(get(f3_81577, NM(1675), SITE(121153)), z_81578)) - 35.6)));
}
// function 106498
Value w13716(const Call& c) { (void)c;   const Value k_82475 = c.fn->held_()[0];  Value p_82489 = c[0]; Value o2_82490 = c[1]; Value y_82491 = c[2]; 
return ({ const Value t185619 = k_82475; ({ const Value t185620[] = {p_82489, o2_82490, Value((num(y_82491) - num(get(p_82489, NM(200), SITE(121860)))))}; invoke(t185619, NM(3133), SITE(121861), t185620, uint32_t(3)); }); });
}
// quad2 106885
Value f13769(Value p_82802, Value q2_82803, Value r_82804, Value w_82805, Value F6_82787) { 
for (Walk t186135(listed({p_82802, q2_82803, r_82804, p_82802, r_82804, w_82805})); t186135.next();) { Value e2_82806 = t186135.now();
(void)({ Arr* t186136 = array(1); spread(t186136, e2_82806); const Value t186136r = call(F6_82787, undefined, t186136->a, uint32_t(t186136->n)); keep(t186136); t186136r; });
}
return undefined;
}
// mesh 106922
Value w13777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82835 = c[0]; Value out10_82836 = c[1]; Value i_82837 = c[2]; 
Value V3_82838 = Value(array()); Value q2_82839 = get(self, NM(551), SITE(122403)); double a2_82840 = ({ Value t186161 = get(i_82837, NM(135), SITE(122404)); (num(t186161) * G.CHUNK_3378); }); double b_82841 = (a2_82840 + G.CHUNK_3378); Value D9_82842 = get(self, NM(860), SITE(122405)); Value put6_82845 = Value(function(w13780, "put6", 5, {D9_82842, V3_82838, self}, 2)); double H6_82846 = 6.2;
for (Walk t186162(({ const Value t186164 = ({ Arr* t186163 = array(1); spread(t186163, get(self, NM(3149), SITE(122406))); Value{t186163}; }); invoke(t186164, NM(201), SITE(122407), nullptr, uint32_t(0)); })); t186162.next();) { Value e_82871 = t186162.now();
if (f13782(get(e_82871, NM(83), SITE(122408)), a2_82840, b_82841)) {
{
Value f3_82872 = f13778(Value(({ Value t186165 = get(e_82871, NM(83), SITE(122409)); (num(t186165) - (num(get(e_82871, NM(767), SITE(122410))) / 2.0)); })), sc_82835, out10_82836); Value g_82873 = f13778(({ Value t186166 = get(e_82871, NM(83), SITE(122411)); add(t186166, Value((num(get(e_82871, NM(767), SITE(122412))) / 2.0))); }), sc_82835, out10_82836);
for (Walk t186167(listed({listed({Value(function(w13783, "", 0, {}, 2)), f3_82872, g_82873, Value((-1.0)), Value(1.0)}), listed({Value(function(w13784, "", 1, {}, 2)), g_82873, f3_82872, Value((-1.0)), Value(1.0)})})); t186167.next();) { const Value t186168 = listOf(t186167.now()); Value o_82875 = element(t186168, 0.0); Value x_82876 = element(t186168, 1.0); Value y_82877 = element(t186168, 2.0); Value m0_82878 = element(t186168, 3.0); Value m1_82879 = element(t186168, 4.0);
(void)({ const Value t186169[] = {get(e_82871, NM(193), SITE(122413)), f13779(x_82876, ({ const Value t186170[] = {x_82876}; call(o_82875, undefined, t186170, uint32_t(1)); }), Value(0.0), out10_82836), f13779(y_82877, ({ const Value t186171[] = {y_82877}; call(o_82875, undefined, t186171, uint32_t(1)); }), Value(0.0), out10_82836), f13779(y_82877, ({ const Value t186172[] = {y_82877}; call(o_82875, undefined, t186172, uint32_t(1)); }), Value(H6_82846), out10_82836), f13779(x_82876, ({ const Value t186173[] = {x_82876}; call(o_82875, undefined, t186173, uint32_t(1)); }), Value(H6_82846), out10_82836), Value(0.92), m0_82878, m1_82879}; call(put6_82845, undefined, t186169, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_82839, NM(56), SITE(122414)), TX(1410))) {
{ double x_82880 = (std::floor((num(get(q2_82839, NM(96), SITE(122415))) / 12.0)) - 1.0);
for (; ({ double t186175 = (x_82880 * 12.0); less(Value(t186175), get(q2_82839, NM(95), SITE(122416)), 3); }); (x_82880 = (x_82880 - 1.0))) {
{
double s2_82881 = (x_82880 * 12.0);
if (!f13782(Value(s2_82881), a2_82840, b_82841)) {
continue;
}
Value f3_82882 = f13778(Value(s2_82881), sc_82835, out10_82836); Value g_82883 = f13778(Value((s2_82881 + 12.0)), sc_82835, out10_82836); Value key7_82884 = add(TX(8772), Value(Jmod((Jmod(x_82880, 6.0) + 6.0), 6.0))); Value d_82885 = ({ const Value t186176 = D9_82842; ({ const Value t186177[] = {key7_82884}; invoke(t186176, NM(176), SITE(122417), t186177, uint32_t(1)); }); });
if (({ Value t186181 = ({ Value t186179; t186179 = ({ const Value t186180 = d_82885; if (t186180.none()) goto L186178; get(t186180, NM(7), SITE(122418)); }); L186178: t186179; }); equal(t186181, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t186182(listed({Value((-8.62)), add(get(f3_82882, NM(1675), SITE(122419)), Value(1.62))})); t186182.next();) { Value o_82886 = t186182.now();
(void)({ const Value t186183[] = {key7_82884, f13779(f3_82882, o_82886, add(Value(H6_82846), element(get(d_82885, NM(82), SITE(122420)), 1.0)), out10_82836), f13779(g_82883, o_82886, add(Value(H6_82846), element(get(d_82885, NM(82), SITE(122421)), 1.0)), out10_82836), f13779(g_82883, o_82886, add(Value(H6_82846), element(get(d_82885, NM(82), SITE(122422)), 3.0)), out10_82836), f13779(f3_82882, o_82886, add(Value(H6_82846), element(get(d_82885, NM(82), SITE(122423)), 3.0)), out10_82836)}; call(put6_82845, undefined, t186183, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t186184 = get(q2_82839, NM(1582), SITE(122424)); ({ const Value t186185[] = {Value(function(w13785, "", 2, {put6_82845, q2_82839, sc_82835, out10_82836, Value(a2_82840), Value(b_82841)}, 2))}; invoke(t186184, NM(21), SITE(122425), t186185, uint32_t(1)); }); });
if (equal(get(q2_82839, NM(56), SITE(122426)), TX(1761))) {
{
Value s2_82897 = (less(get(q2_82839, NM(84), SITE(122429)), Value(0.0), 1) ? Value((num(get(q2_82839, NM(95), SITE(122427))) - 9.3)) : add(get(q2_82839, NM(96), SITE(122428)), Value(9.3)));
if ((f13782(s2_82897, a2_82840, b_82841) && less(get(q2_82839, NM(84), SITE(122430)), Value(0.0), 1))) {
{
Value f3_82898 = f13778(s2_82897, sc_82835, out10_82836); double y_82899 = 7.35;
(void)({ const Value t186186[] = {TX(8773), f13779(f3_82898, Value((-6.5)), Value(y_82899), out10_82836), f13779(f3_82898, Value(1.6), Value(y_82899), out10_82836), f13779(f3_82898, Value(1.6), Value((y_82899 + 1.33)), out10_82836), f13779(f3_82898, Value((-6.5)), Value((y_82899 + 1.33)), out10_82836)}; call(put6_82845, undefined, t186186, uint32_t(5)); });
}
}
}
}
for (Walk t186187(get(self, NM(2185), SITE(122431))); t186187.next();) { Value w_82900 = t186187.now();
if (f13782(get(w_82900, NM(83), SITE(122432)), a2_82840, b_82841)) {
{
Value f3_82901 = f13778(get(w_82900, NM(83), SITE(122433)), sc_82835, out10_82836); Value d_82902 = ({ const Value t186188 = D9_82842; ({ const Value t186189[] = {get(w_82900, NM(193), SITE(122434))}; invoke(t186188, NM(176), SITE(122435), t186189, uint32_t(1)); }); });
if (({ Value t186193 = ({ Value t186191; t186191 = ({ const Value t186192 = d_82902; if (t186192.none()) goto L186190; get(t186192, NM(7), SITE(122436)); }); L186190: t186191; }); equal(t186193, ({ 0.0; undefined; })); })) {
continue;
}
const Value t186194 = listOf(f13779(f3_82901, Value((30.0 - num(get(w_82900, NM(108), SITE(122437))))), Value(0.0), out10_82836)); Value x_82903 = element(t186194, 0.0); Value z_82904 = element(t186194, 2.0); double y_82905 = ({ Value t186195 = get(f3_82901, NM(200), SITE(122438)); (num(t186195) - num(get(out10_82836, NM(8), SITE(122439)))); }); Value u_82906 = Value(function(w13787, "u", 1, {d_82902, self}, 2)); Value v_82907 = Value(function(w13788, "v", 1, {d_82902, self}, 2)); const Value t186196 = listOf(get(d_82902, NM(82), SITE(122440))); Value m0_82908 = element(t186196, 0.0); Value h0_82909 = element(t186196, 1.0); Value m1_82910 = element(t186196, 2.0); Value h1_82911 = element(t186196, 3.0);
for (Walk t186197(listed({listed({m0_82908, h0_82909}), listed({m1_82910, h0_82909}), listed({m1_82910, h1_82911}), listed({m0_82908, h0_82909}), listed({m1_82910, h1_82911}), listed({m0_82908, h1_82911})})); t186197.next();) { const Value t186198 = listOf(t186197.now()); Value m3_82914 = element(t186198, 0.0); Value h4_82915 = element(t186198, 1.0);
(void)({ const Value t186199 = V3_82838; ({ const Value t186200[] = {x_82903, add(Value(y_82905), h4_82915), z_82904, ({ const Value t186201[] = {m3_82914}; call(u_82906, undefined, t186201, uint32_t(1)); }), ({ const Value t186202[] = {h4_82915}; call(v_82907, undefined, t186202, uint32_t(1)); }), ({ const Value t186203 = m3_82914; truthy(t186203) ? t186203 : Value(0.001); }), Value(1.0)}; invoke(t186199, NM(2), SITE(122441), t186200, uint32_t(7)); }); });
}
}
}
}
return V3_82838;
}
// function 108495
Value w13868(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83104 = c.fn->held_()[0]; const Value Q2_83103 = c.fn->held_()[1]; const Value dt_83098 = c.fn->held_()[2];  Value i_83112 = c[0]; 
return ({ const Value t186592[] = {element(get(P14_83104, NM(182), SITE(122736)), i_83112), element(get(Q2_83103, NM(182), SITE(122737)), i_83112), Value(f13866(11.0, dt_83098))}; call(G.mix8_3442, undefined, t186592, uint32_t(3)); });
}
// nevada 110160
Value w13918(const Call& c) { (void)c;     Value R3_83329 = c[0]; 
return (truthy(get(R3_83329, NM(1537), SITE(123115))) ? ({ Arr* t187185 = array(3); t187185->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t187185, (truthy(({ const bool t187186 = less(get(R3_83329, NM(1537), SITE(123111)), Value(1800.0), 2); t187186 ? Value(t187186) : get(R3_83329, NM(414), SITE(123112)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t187185, (truthy(({ const bool t187187 = less(get(R3_83329, NM(1537), SITE(123113)), Value(900.0), 2); t187187 ? Value(t187187) : get(R3_83329, NM(414), SITE(123114)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t187185}; }) : null);
}
// band5 111986
Value f14210(Value y02_84975, Value y12_84976, Value c3_84977, Value i_84922, Value L3_84934, Value o2_84966, Value o_84965, Value kw_84930, Value p_84964, Value out10_84923) { 
return (less(get(i_84922, NM(84), SITE(126400)), Value(0.0), 0) ? ({ const Value t190470 = L3_84934; ({ const Value t190471[] = {f14208(o2_84966, y02_84975, p_84964, out10_84923), f14208(o_84965, y02_84975, p_84964, out10_84923), f14208(o_84965, y12_84976, p_84964, out10_84923), f14208(o2_84966, y12_84976, p_84964, out10_84923), c3_84977, kw_84930}; invoke(t190470, NM(1623), SITE(126398), t190471, uint32_t(6)); }); }) : ({ const Value t190472 = L3_84934; ({ const Value t190473[] = {f14208(o_84965, y02_84975, p_84964, out10_84923), f14208(o2_84966, y02_84975, p_84964, out10_84923), f14208(o2_84966, y12_84976, p_84964, out10_84923), f14208(o_84965, y12_84976, p_84964, out10_84923), c3_84977, kw_84930}; invoke(t190472, NM(1623), SITE(126399), t190473, uint32_t(6)); }); }));
}
// move 112386
Value w14241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85131 = c[0]; Value ds_85132 = c[1]; Value dt_85133 = c[2]; Value a2_85134 = c[3]; 
double z_85135 = Jmax(600.0, (num(get(e_85131, NM(108), SITE(126998))) - num(ds_85132))); Value d_85136 = ({ const Value t190991[] = {Value((num(get(e_85131, NM(1383), SITE(126999))) - num(a2_85134)))}; call(G.wrap_3590, undefined, t190991, uint32_t(1)); });
if ((std::fabs(num(d_85136)) < 1.45)) {
(void)({ const Value t190992 = e_85131; const Value t190994 = get(t190992, NM(1383), SITE(127000)); const Value t190995 = add(t190994, Value((num(d_85136) * ((num(get(e_85131, NM(108), SITE(127001))) / z_85135) - 1.0)))); set(t190992, NM(1383), t190995, SITE(127002)); t190995; });
}
(void)({ const Value t190996 = e_85131; const Value t190998 = get(t190996, NM(1383), SITE(127003)); const double t190999 = (num(t190998) - ((num(({ const Value t191003 = ({ Value t191001; t191001 = ({ const Value t191002 = get(self, NM(1254), SITE(127004)); if (t191002.none()) goto L191000; element(t191002, 0.0); }); L191000: t191001; }); truthy(t191003) ? t191003 : Value(0.0); })) * num(dt_85133)) / z_85135)); set(t190996, NM(1383), Value(t190999), SITE(127005)); t190999; });
(void)({ const double t191004 = z_85135; set(e_85131, NM(108), Value(t191004), SITE(127006)); t191004; });
(void)({ const Value t191005 = e_85131; const Value t191007 = get(t191005, NM(77), SITE(127007)); const Value t191008 = add(t191007, ds_85132); set(t191005, NM(77), t191008, SITE(127008)); t191008; });
return undefined;
}
// l 112579
Value w14267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85251 = c[0]; Value t191334 = c[1]; if (t191334.undef()) t191334 = Value(0.5); Value w_85252 = t191334; Value t191335 = c[2]; if (t191335.undef()) t191335 = TX(2498); Value col_85253 = t191335; Value t191336 = c[3]; if (t191336.undef()) t191336 = Value(0.8); Value a2_85254 = t191336; 
if (truthy(({ const Value t191338 = ({ const Value t191337 = get(self, NM(1164), SITE(127304)); !truthy(t191337) ? t191337 : get(self, NM(133), SITE(127305)); }); !truthy(t191338) ? t191338 : element(G.FOLD_3608, col_85253); }))) {
{
Value c2_85255 = get(self, NM(128), SITE(127306));
(void)({ const Value t191339 = c2_85255; invoke(t191339, NM(31), SITE(127307), nullptr, uint32_t(0)); });
(void)({ const Value t191340 = c2_85255; ({ const Value t191341[] = {get(self, NM(133), SITE(127308))}; invoke(t191340, NM(290), SITE(127309), t191341, uint32_t(1)); }); });
(void)({ const Value t191342 = self; ({ const Value t191343[] = {element(({ const Value t191344[] = {d_85251}; call(G.path3_3603, undefined, t191344, uint32_t(1)); }), 0.0), w_85252, col_85253, a2_85254}; invoke(t191342, NM(48), SITE(127310), t191343, uint32_t(4)); }); });
(void)({ const Value t191345 = c2_85255; invoke(t191345, NM(38), SITE(127311), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t191346 = self; ({ const Value t191347[] = {element(({ const Value t191348[] = {d_85251}; call(G.path3_3603, undefined, t191348, uint32_t(1)); }), 0.0), w_85252, col_85253, a2_85254}; invoke(t191346, NM(48), SITE(127312), t191347, uint32_t(4)); }); });
}
return undefined;
}
// seat 113945
Value w14322(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85472 = c[0]; Value x_85473 = c[1]; Value y_85474 = c[2]; Value t191704 = c[3]; if (t191704.undef()) t191704 = Value(1.0); Value s2_85475 = t191704; Value t191705 = c[4]; if (t191705.undef()) t191705 = Value(0.45); Value a2_85476 = t191705; 
return ({ const Value t191706 = P14_85472; ({ const Value t191707[] = {({ const Value t191708[] = {listed({Value((num(x_85473) - (11.0 * num(s2_85475)))), Value((num(y_85474) - (14.0 * num(s2_85475)))), Value(3.0)}), listed({add(x_85473, Value((11.0 * num(s2_85475)))), Value((num(y_85474) - (14.0 * num(s2_85475)))), Value(3.0)}), listed({add(x_85473, Value((9.0 * num(s2_85475)))), add(y_85474, Value((7.0 * num(s2_85475)))), Value(5.0)}), listed({Value((num(x_85473) - (9.0 * num(s2_85475)))), add(y_85474, Value((7.0 * num(s2_85475)))), Value(5.0)})}; call(G.pp_3624, undefined, t191708, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_85476}; invoke(t191706, NM(96), SITE(127482), t191707, uint32_t(3)); }); });
}
// nose 114533
Value w14361(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85577 = c[0]; 
(void)({ Value t192123 = ({ const Value t192122[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3624, undefined, t192122, uint32_t(4)); }); f4563(P14_85577, t192123, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192124 = P14_85577; ({ const Value t192125[] = {({ const Value t192126[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3626, undefined, t192126, uint32_t(3)); }), Value(0.5), TX(2525), Value(0.7)}; invoke(t192124, NM(1799), SITE(127607), t192125, uint32_t(4)); }); });
(void)({ const Value t192127 = P14_85577; ({ const Value t192128[] = {TX(1857), ({ const Value t192129[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3624, undefined, t192129, uint32_t(4)); })}; invoke(t192127, NM(257), SITE(127608), t192128, uint32_t(2)); }); });
Value d_85578 = ({ const Value t192130[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192130, uint32_t(7)); });
(void)({ const Value t192131[] = {P14_85577, d_85578, Value(56.0), Value(69.0)}; call(G.hole2_3650, undefined, t192131, uint32_t(4)); });
(void)({ const Value t192132[] = {P14_85577, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2525), Value(0.8)}; call(G.slats_3649, undefined, t192132, uint32_t(8)); });
(void)({ const Value t192133 = P14_85577; ({ const Value t192134[] = {d_85578, Value(1.1), TX(2542), Value(0.8)}; invoke(t192133, NM(183), SITE(127609), t192134, uint32_t(4)); }); });
(void)({ const Value t192135[] = {P14_85577, ({ const Value t192136[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3627, undefined, t192136, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3650, undefined, t192135, uint32_t(4)); });
(void)({ const Value t192137 = P14_85577; ({ const Value t192138[] = {({ const Value t192139[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3626, undefined, t192139, uint32_t(4)); }), TX(1424)}; invoke(t192137, NM(96), SITE(127610), t192138, uint32_t(2)); }); });
(void)f4575(P14_85577, 70.0, 32.0, 3.5);
return undefined;
}
// nose 114847
Value w14385(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85641 = c[0]; 
Value d_85642 = ({ const Value t192405[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx_3625, undefined, t192405, uint32_t(5)); });
(void)({ const Value t192406[] = {P14_85641, d_85642, Value(68.0), Value(88.0)}; call(G.hole2_3650, undefined, t192406, uint32_t(4)); });
(void)({ const Value t192407[] = {P14_85641, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2525), Value(0.7), Value(1.2)}; call(G.slats_3649, undefined, t192407, uint32_t(9)); });
(void)({ Value t192409 = ({ const Value t192408[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx_3625, undefined, t192408, uint32_t(5)); }); f4563(P14_85641, t192409, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t192410 = P14_85641; ({ const Value t192411[] = {TX(1857), ({ const Value t192412[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx_3625, undefined, t192412, uint32_t(5)); })}; invoke(t192410, NM(257), SITE(127689), t192411, uint32_t(2)); }); });
(void)({ const Value t192413 = P14_85641; ({ const Value t192414[] = {d_85642, Value(0.7), TX(2503), Value(1.0)}; invoke(t192413, NM(183), SITE(127690), t192414, uint32_t(4)); }); });
(void)({ const Value t192415 = P14_85641; ({ const Value t192416[] = {({ const Value t192417[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx_3625, undefined, t192417, uint32_t(5)); }), TX(1424)}; invoke(t192415, NM(96), SITE(127691), t192416, uint32_t(2)); }); });
(void)({ const Value t192418[] = {P14_85641, ({ const Value t192419[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan2_3627, undefined, t192419, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_3650, undefined, t192418, uint32_t(4)); });
return undefined;
}
// nose 114940
Value w14391(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85655 = c[0]; 
Value roof4_85656 = ({ const Value t192529[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t192529, uint32_t(7)); });
(void)({ const Value t192530 = P14_85655; ({ const Value t192531[] = {roof4_85656, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t192530, NM(236), SITE(127722), t192531, uint32_t(4)); }); });
(void)({ const Value t192532[] = {P14_85655, ({ const Value t192533[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t192533, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one6_3668, undefined, t192532, uint32_t(5)); });
Value c2_85657 = ({ const Value t192534[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3624, undefined, t192534, uint32_t(8)); });
(void)({ const Value t192535 = P14_85655; ({ const Value t192536[] = {TX(8888), Value(1.4), TX(1424), Value(0.35)}; invoke(t192535, NM(1799), SITE(127723), t192536, uint32_t(4)); }); });
(void)({ const Value t192537 = P14_85655; ({ const Value t192538[] = {c2_85657, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_3633, Value(0.45)}), listed({Value(0.3), G.SH_3633, Value(0.0)})})}; invoke(t192537, NM(236), SITE(127724), t192538, uint32_t(4)); }); });
(void)({ Value t192539 = listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4583(P14_85655, t192539, TX(12), made(SHAPE(2049), {Value(174.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t192540 = P14_85655; ({ const Value t192541[] = {({ const Value t192542[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3627, undefined, t192542, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192540, NM(236), SITE(127725), t192541, uint32_t(4)); }); });
(void)({ const Value t192543[] = {P14_85655, TX(8889), TX(8890)}; call(G.line5_3648, undefined, t192543, uint32_t(3)); });
(void)({ const Value t192544[] = {P14_85655, Value(90.0)}; call(G.vanface_3678, undefined, t192544, uint32_t(2)); });
(void)({ const Value t192545[] = {P14_85655, ({ const Value t192546[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192546, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3650, undefined, t192545, uint32_t(4)); });
(void)({ const Value t192547[] = {P14_85655, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2542), Value(0.7), Value(1.2)}; call(G.slats_3649, undefined, t192547, uint32_t(9)); });
(void)({ const Value t192548[] = {P14_85655, Value(38.0), Value(70.0), TX(2503), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_6670, undefined, t192548, uint32_t(7)); });
(void)({ const Value t192549[] = {P14_85655, Value(56.0), TX(1830)}; call(G.plate4_6671, undefined, t192549, uint32_t(3)); });
return undefined;
}
// lid 115755
Value w14451(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85793 = c[0]; 
(void)({ const Value t193549 = P14_85793; ({ const Value t193550[] = {({ const Value t193551[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3625, undefined, t193551, uint32_t(4)); }), TX(2555), Value(0.85)}; invoke(t193549, NM(181), SITE(128003), t193550, uint32_t(3)); }); });
return undefined;
}
// first 115797
Value w14457(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85800 = c[0]; 
(void)({ const Value t193599 = P14_85800; ({ const Value t193600[] = {({ const Value t193601[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3627, undefined, t193601, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t193599, NM(181), SITE(128016), t193600, uint32_t(2)); }); });
(void)({ const Value t193602 = P14_85800; ({ const Value t193603[] = {({ const Value t193604[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3627, undefined, t193604, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193602, NM(236), SITE(128017), t193603, uint32_t(4)); }); });
for (Walk t193605(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t193605.next();) { Value x_85801 = t193605.now();
{
(void)({ const Value t193606 = P14_85800; ({ const Value t193607[] = {({ const Value t193608[] = {Value((num(x_85801) - 11.0)), Value(301.0), add(x_85801, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3625, undefined, t193608, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t193606, NM(181), SITE(128018), t193607, uint32_t(2)); }); });
(void)({ const Value t193609 = P14_85800; ({ const Value t193610[] = {({ const Value t193611[] = {Value((num(x_85801) - 11.0)), Value(301.0), add(x_85801, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3625, undefined, t193611, uint32_t(5)); }), Value(0.8), TX(2555), Value(0.8)}; invoke(t193609, NM(183), SITE(128019), t193610, uint32_t(4)); }); });
}
}
return undefined;
}
// back 115879
Value w14466(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85815 = c[0]; 
(void)({ const Value t193700[] = {P14_85815, TX(8947)}; call(G.line5_3648, undefined, t193700, uint32_t(2)); });
(void)({ const Value t193701[] = {P14_85815, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(8832), Value(true), Value(2.4)}; call(G.lam_6667, undefined, t193701, uint32_t(5)); });
(void)({ const Value t193702 = P14_85815; ({ const Value t193703[] = {({ const Value t193704[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan2_3627, undefined, t193704, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t193702, NM(181), SITE(128044), t193703, uint32_t(3)); }); });
(void)({ const Value t193705[] = {P14_85815, Value(77.0)}; call(G.keip_3696, undefined, t193705, uint32_t(2)); });
(void)({ const Value t193706 = P14_85815; ({ const Value t193707[] = {({ const Value t193708[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx_3625, undefined, t193708, uint32_t(5)); }), TX(2503)}; invoke(t193706, NM(181), SITE(128045), t193707, uint32_t(2)); }); });
(void)({ const Value t193709 = P14_85815; ({ const Value t193710[] = {TX(1421), ({ const Value t193711[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx_3625, undefined, t193711, uint32_t(5)); })}; invoke(t193709, NM(257), SITE(128046), t193710, uint32_t(2)); }); });
(void)({ const Value t193712 = P14_85815; ({ const Value t193713[] = {({ const Value t193714[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx_3625, undefined, t193714, uint32_t(5)); }), TX(8806)}; invoke(t193712, NM(96), SITE(128047), t193713, uint32_t(2)); }); });
return undefined;
}
// nose 116050
Value w14477(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85829 = c[0]; 
(void)({ Value t193847 = ({ const Value t193846[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_3624, undefined, t193846, uint32_t(4)); }); f4563(P14_85829, t193847, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t193848 = P14_85829; ({ const Value t193849[] = {TX(1857), ({ const Value t193850[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_3624, undefined, t193850, uint32_t(4)); })}; invoke(t193848, NM(257), SITE(128079), t193849, uint32_t(2)); }); });
Value d_85830 = ({ const Value t193851[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t193851, uint32_t(7)); });
(void)({ const Value t193852[] = {P14_85829, d_85830, Value(62.0), Value(80.0)}; call(G.hole2_3650, undefined, t193852, uint32_t(4)); });
(void)({ const Value t193853[] = {P14_85829, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2542), Value(0.75), Value(1.4)}; call(G.slats_3649, undefined, t193853, uint32_t(9)); });
(void)({ const Value t193854 = P14_85829; ({ const Value t193855[] = {d_85830, Value(1.1), TX(1423), Value(0.8)}; invoke(t193854, NM(183), SITE(128080), t193855, uint32_t(4)); }); });
(void)({ const Value t193856[] = {P14_85829, ({ const Value t193857[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan2_3627, undefined, t193857, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3650, undefined, t193856, uint32_t(4)); });
(void)({ const Value t193858 = P14_85829; ({ const Value t193859[] = {({ const Value t193860[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx_3625, undefined, t193860, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t193858, NM(181), SITE(128081), t193859, uint32_t(2)); }); });
(void)({ const Value t193861 = P14_85829; ({ const Value t193862[] = {({ const Value t193863[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx_3625, undefined, t193863, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t193861, NM(181), SITE(128082), t193862, uint32_t(3)); }); });
(void)f4585(P14_85829);
(void)({ const Value t193864[] = {P14_85829, Value(44.0), TX(2522), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6671, undefined, t193864, uint32_t(5)); });
return undefined;
}
// function 118580
Value w14663(const Call& c) { (void)c;   const Value P14_86323 = c.fn->held_()[0];   
return f4601(P14_86323, 46.0, 58.0, 82.0);
}
// hull5 125049
Value w14956(const Call& c) { Globals& G = *now_; (void)c;     Value p_87912 = c[0]; 
Value e_87913 = element(p_87912, (num(lengthOf(p_87912, SITE(133271))) - 1.0)); Value all6_87914 = ({ Arr* t208873 = array(2); spread(t208873, p_87912); spread(t208873, ({ const Value t208877 = ({ const Value t208876 = ({ const Value t208874 = p_87912; ({ const Value t208875[] = {Value(0.0), Value((-1.0))}; invoke(t208874, NM(211), SITE(133272), t208875, uint32_t(2)); }); }); invoke(t208876, NM(201), SITE(133273), nullptr, uint32_t(0)); }); ({ const Value t208878[] = {Value(function(w14957, "", 1, {}, 2))}; invoke(t208877, NM(16), SITE(133274), t208878, uint32_t(1)); }); })); Value{t208873}; });
if ((std::fabs(num(element(e_87913, 0.0))) > 0.01)) {
(void)({ const Value t208879 = all6_87914; ({ const Value t208880[] = {lengthOf(p_87912, SITE(133275)), Value(0.0), listed({Value((-num(element(e_87913, 0.0)))), element(e_87913, 1.0), element(e_87913, 2.0)})}; invoke(t208879, NM(318), SITE(133276), t208880, uint32_t(3)); }); });
}
Value s2_87915 = element(p_87912, 0.0);
return glue({TX(1643), element(s2_87915, 0.0), TX(1), element(s2_87915, 1.0), ({ const Value t208881[] = {all6_87914}; call(G.seg_3861, undefined, t208881, uint32_t(1)); }), TX(3689)});
}
// rear 125164
Value w14978(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88018 = c[0]; 
(void)({ const Value t209055 = P14_88018; ({ const Value t209056[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t209055, NM(539), SITE(133343), t209056, uint32_t(3)); }); });
(void)({ const Value t209057 = P14_88018; ({ const Value t209058[] = {TX(11516), TX(1424)}; invoke(t209057, NM(181), SITE(133344), t209058, uint32_t(2)); }); });
(void)({ const Value t209059 = P14_88018; ({ const Value t209060[] = {TX(11517), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t209059, NM(181), SITE(133345), t209060, uint32_t(2)); }); });
(void)({ const Value t209061[] = {P14_88018, ({ const Value t209062[] = {G.S31_3880}; call(G.hull5_3862, undefined, t209062, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_3866, undefined, t209061, uint32_t(4)); });
(void)({ const Value t209063[] = {P14_88018, ({ const Value t209064[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_3862, undefined, t209064, uint32_t(1)); }), ({ const Value t209065[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_3862, undefined, t209065, uint32_t(1)); }), Value(91.0), Value(130.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(13.0)})})}; call(G.pane7_3867, undefined, t209063, uint32_t(6)); });
(void)({ const Value t209066 = P14_88018; ({ const Value t209067[] = {({ const Value t209068[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_3862, undefined, t209068, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(1416), Value(0.42)}), listed({Value(0.6), TX(1446), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209066, NM(236), SITE(133346), t209067, uint32_t(4)); }); });
(void)({ const Value t209069 = P14_88018; ({ const Value t209070[] = {TX(11518), Value(0.8), TX(2498), Value(0.95)}; invoke(t209069, NM(183), SITE(133347), t209070, uint32_t(4)); }); });
(void)({ const Value t209071 = P14_88018; ({ const Value t209072[] = {TX(11519), Value(0.5), TX(2498), Value(0.75)}; invoke(t209071, NM(1799), SITE(133348), t209072, uint32_t(4)); }); });
(void)({ const Value t209073 = P14_88018; ({ const Value t209074[] = {TX(11520), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t209073, NM(236), SITE(133349), t209074, uint32_t(4)); }); });
(void)({ const Value t209075 = P14_88018; ({ const Value t209076[] = {TX(11521), Value(0.5), TX(2498), Value(0.6)}; invoke(t209075, NM(183), SITE(133350), t209076, uint32_t(4)); }); });
(void)({ const Value t209077 = P14_88018; ({ const Value t209078[] = {({ const Value t209079[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_3864, undefined, t209079, uint32_t(5)); }), TX(1424)}; invoke(t209077, NM(181), SITE(133351), t209078, uint32_t(2)); }); });
(void)({ const Value t209080 = P14_88018; ({ const Value t209081[] = {({ const Value t209082[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_3865, undefined, t209082, uint32_t(3)); }), TX(2542)}; invoke(t209080, NM(181), SITE(133352), t209081, uint32_t(2)); }); });
(void)({ const Value t209083 = P14_88018; ({ const Value t209084[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t209083, NM(570), SITE(133353), t209084, uint32_t(4)); }); });
(void)({ const Value t209085 = P14_88018; ({ const Value t209086[] = {TX(11522), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t209085, NM(96), SITE(133354), t209086, uint32_t(2)); }); });
(void)({ const Value t209087 = P14_88018; ({ const Value t209088[] = {TX(1857), TX(11523)}; invoke(t209087, NM(257), SITE(133355), t209088, uint32_t(2)); }); });
(void)({ const Value t209089 = P14_88018; ({ const Value t209090[] = {TX(46), TX(11524)}; invoke(t209089, NM(257), SITE(133356), t209090, uint32_t(2)); }); });
(void)({ const Value t209091 = P14_88018; ({ const Value t209092[] = {TX(11525), TX(45)}; invoke(t209091, NM(96), SITE(133357), t209092, uint32_t(2)); }); });
(void)({ const Value t209093 = P14_88018; ({ const Value t209094[] = {TX(46), TX(11526)}; invoke(t209093, NM(257), SITE(133358), t209094, uint32_t(2)); }); });
(void)({ const Value t209095 = P14_88018; ({ const Value t209096[] = {TX(2517), TX(11527)}; invoke(t209095, NM(257), SITE(133359), t209096, uint32_t(2)); }); });
for (Walk t209097(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t209097.next();) { Value y_88019 = t209097.now();
(void)({ const Value t209098 = P14_88018; ({ const Value t209099[] = {glue({TX(11528), y_88019, TX(11529), y_88019}), Value(0.25), TX(1424), Value(0.3)}; invoke(t209098, NM(1799), SITE(133360), t209099, uint32_t(4)); }); });
}
(void)({ const Value t209100 = P14_88018; ({ const Value t209101[] = {TX(11530), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t209100, NM(1800), SITE(133361), t209101, uint32_t(4)); }); });
(void)({ const Value t209102 = P14_88018; ({ const Value t209103[] = {TX(11531), Value(0.4), TX(2498), Value(0.6)}; invoke(t209102, NM(1799), SITE(133362), t209103, uint32_t(4)); }); });
(void)({ const Value t209104 = P14_88018; ({ const Value t209105[] = {TX(11532), Value(1.0), TX(2498), Value(0.95)}; invoke(t209104, NM(183), SITE(133363), t209105, uint32_t(4)); }); });
(void)({ const Value t209106 = P14_88018; ({ const Value t209107[] = {({ const Value t209108[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_3862, undefined, t209108, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209106, NM(236), SITE(133364), t209107, uint32_t(4)); }); });
(void)({ const Value t209109 = P14_88018; ({ const Value t209110[] = {({ const Value t209111[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_3862, undefined, t209111, uint32_t(1)); }), TX(1424)}; invoke(t209109, NM(181), SITE(133365), t209110, uint32_t(2)); }); });
(void)({ const Value t209112 = P14_88018; ({ const Value t209113[] = {({ const Value t209114[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_3862, undefined, t209114, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(1.0), TX(1766), Value(0.2)})})}; invoke(t209112, NM(236), SITE(133366), t209113, uint32_t(4)); }); });
(void)({ const Value t209115 = P14_88018; ({ const Value t209116[] = {({ const Value t209117[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_3864, undefined, t209117, uint32_t(5)); }), TX(1424)}; invoke(t209115, NM(181), SITE(133367), t209116, uint32_t(2)); }); });
(void)({ const Value t209118 = P14_88018; ({ const Value t209119[] = {({ const Value t209120[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3864, undefined, t209120, uint32_t(5)); }), TX(1416), Value(0.35)}; invoke(t209118, NM(96), SITE(133368), t209119, uint32_t(3)); }); });
(void)({ const Value t209121 = P14_88018; ({ const Value t209122[] = {({ const Value t209123[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3864, undefined, t209123, uint32_t(5)); }), Value(0.25), TX(2498), Value(0.6)}; invoke(t209121, NM(1799), SITE(133369), t209122, uint32_t(4)); }); });
(void)({ const Value t209124 = P14_88018; ({ const Value t209125[] = {({ const Value t209126[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_3862, undefined, t209126, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(1416), Value(0.7)}), listed({Value(0.6), TX(1446), Value(0.9)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t209124, NM(236), SITE(133370), t209125, uint32_t(4)); }); });
(void)({ const Value t209127 = P14_88018; ({ const Value t209128[] = {TX(11533), Value(0.4), TX(2498), Value(0.5)}; invoke(t209127, NM(183), SITE(133371), t209128, uint32_t(4)); }); });
(void)({ const Value t209129 = P14_88018; ({ const Value t209130[] = {TX(11534), TX(1424)}; invoke(t209129, NM(181), SITE(133372), t209130, uint32_t(2)); }); });
(void)({ const Value t209131 = P14_88018; ({ const Value t209132[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t209131, NM(740), SITE(133373), t209132, uint32_t(5)); }); });
(void)({ const Value t209133 = P14_88018; ({ const Value t209134[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t209133, NM(740), SITE(133374), t209134, uint32_t(5)); }); });
(void)({ const Value t209135 = P14_88018; ({ const Value t209136[] = {TX(11535), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209135, NM(1800), SITE(133375), t209136, uint32_t(4)); }); });
(void)({ const Value t209137 = P14_88018; ({ const Value t209138[] = {({ const Value t209139[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_3862, undefined, t209139, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t209137, NM(236), SITE(133376), t209138, uint32_t(4)); }); });
if (!truthy(get(get(P14_88018, NM(112), SITE(133377)), NM(976), SITE(133378)))) {
{
(void)({ const Value t209140 = P14_88018; ({ const Value t209141[] = {TX(11536), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1446)})})}; invoke(t209140, NM(1800), SITE(133379), t209141, uint32_t(4)); }); });
(void)({ const Value t209142 = P14_88018; ({ const Value t209143[] = {({ const Value t209144[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_3862, undefined, t209144, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.45), TX(1416)}), listed({Value(0.5), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209142, NM(236), SITE(133380), t209143, uint32_t(4)); }); });
(void)({ const Value t209145 = P14_88018; ({ const Value t209146[] = {TX(11537), Value(0.35), TX(1355), Value(0.6)}; invoke(t209145, NM(183), SITE(133381), t209146, uint32_t(4)); }); });
(void)({ const Value t209147 = P14_88018; ({ const Value t209148[] = {TX(11538), Value(0.4), TX(2498), Value(0.8)}; invoke(t209147, NM(183), SITE(133382), t209148, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 128002
Value w15081(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88709 = c[0]; 
(void)({ const Value t213982 = P14_88709; ({ const Value t213983[] = {({ const Value t213984[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t213984, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t213982, NM(183), SITE(135265), t213983, uint32_t(4)); }); });
(void)({ const Value t213985 = P14_88709; ({ const Value t213986[] = {({ const Value t213987[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3832, undefined, t213987, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t213985, NM(183), SITE(135266), t213986, uint32_t(4)); }); });
(void)({ const Value t213988 = P14_88709; ({ const Value t213989[] = {({ const Value t213990[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_3832, undefined, t213990, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t213988, NM(183), SITE(135267), t213989, uint32_t(4)); }); });
for (Walk t213991(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t213991.next();) { const Value t213992 = listOf(t213991.now()); Value x_88711 = element(t213992, 0.0); Value y_88712 = element(t213992, 1.0);
(void)({ const Value t213993 = P14_88709; ({ const Value t213994[] = {glue({TX(1643), Value((num(x_88711) * 6.0)), TX(1), Value(((num(y_88712) * 8.0) + 1.8)), TX(2495), Value((num(x_88711) * (less(y_88712, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_88712) * 17.0) + 2.0)), TX(2495), Value((num(x_88711) * (less(y_88712, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_88712) * 17.0) - 1.6)), TX(2495), Value((num(x_88711) * 7.0)), TX(1), Value(((num(y_88712) * 8.0) - 2.0)), TX(2496)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t213993, NM(181), SITE(135268), t213994, uint32_t(2)); }); });
}
Value H6_88710 = TX(12513);
(void)({ const Value t213995 = P14_88709; ({ const Value t213996[] = {H6_88710, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t213995, NM(181), SITE(135269), t213996, uint32_t(2)); }); });
(void)({ const Value t213997 = P14_88709; ({ const Value t213998[] = {H6_88710, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t213997, NM(236), SITE(135270), t213998, uint32_t(4)); }); });
(void)({ const Value t213999 = P14_88709; ({ const Value t214000[] = {H6_88710, Value(0.4), TX(1424), Value(0.85)}; invoke(t213999, NM(183), SITE(135271), t214000, uint32_t(4)); }); });
(void)({ const Value t214001 = P14_88709; ({ const Value t214002[] = {TX(12514), Value(0.3), TX(1424), Value(0.5)}; invoke(t214001, NM(183), SITE(135272), t214002, uint32_t(4)); }); });
(void)({ const Value t214003 = P14_88709; ({ const Value t214004[] = {({ const Value t214005[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box7_3833, undefined, t214005, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t214003, NM(181), SITE(135273), t214004, uint32_t(2)); }); });
return undefined;
}
// gap2 130406
Value w15171(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89306 = c[0]; Value L3_89307 = c[1]; Value X_89308 = c[2]; Value t218505 = c[3]; if (t218505.undef()) t218505 = Value(object()); const Value t218506 = t218505; needObject(t218506); Value t218507 = get(t218506, NM(3237), SITE(136871)); if (t218507.undef()) t218507 = Value(0.8); Value f0_89309 = t218507; Value t218508 = get(t218506, NM(3238), SITE(136872)); if (t218508.undef()) t218508 = Value(0.74); Value f1_89310 = t218508; Value t218509 = get(t218506, NM(216), SITE(136873)); if (t218509.undef()) t218509 = Value(10.0); Value e_89311 = t218509; Value t218510 = get(t218506, NM(126), SITE(136874)); if (t218510.undef()) t218510 = Value(14.0); Value r_89312 = t218510; Value t218511 = get(t218506, NM(1793), SITE(136875)); if (t218511.undef()) t218511 = Value(4.0); Value bow4_89313 = t218511; Value t218512 = get(t218506, NM(8), SITE(136876)); if (t218512.undef()) t218512 = Value(0.0); Value y_89314 = t218512; Value t218513 = get(t218506, NM(4), SITE(136877)); if (t218513.undef()) t218513 = Value(0.7); Value w_89315 = t218513; Value t218514 = get(t218506, NM(95), SITE(136878)); if (t218514.undef()) t218514 = Value(0.85); Value a2_89316 = t218514; 
double y12_89317 = (num(L3_89307) - num(e_89311)); double x02_89318 = (num(({ const Value t218515[] = {add(y_89314, Value(2.0))}; call(X_89308, undefined, t218515, uint32_t(1)); })) * num(f0_89309)); double x12_89319 = (num(({ const Value t218516[] = {Value((y12_89317 - num(r_89312)))}; call(X_89308, undefined, t218516, uint32_t(1)); })) * num(f1_89310));
(void)({ const Value t218517 = P14_89306; ({ const Value t218518[] = {glue({TX(1643), ({ const Value t218519[] = {Value(x02_89318)}; call(G.N5_3949, undefined, t218519, uint32_t(1)); }), TX(1), y_89314, TX(2519), ({ const Value t218520[] = {Value(x02_89318)}; call(G.N5_3949, undefined, t218520, uint32_t(1)); }), TX(1), ({ const Value t218521[] = {add(y_89314, Value(((y12_89317 - num(y_89314)) * 0.4)))}; call(G.N5_3949, undefined, t218521, uint32_t(1)); }), TX(197), ({ const Value t218522[] = {Value((x12_89319 * 1.01))}; call(G.N5_3949, undefined, t218522, uint32_t(1)); }), TX(1), ({ const Value t218523[] = {Value((y12_89317 - (num(r_89312) * 2.4)))}; call(G.N5_3949, undefined, t218523, uint32_t(1)); }), TX(197), ({ const Value t218524[] = {Value(x12_89319)}; call(G.N5_3949, undefined, t218524, uint32_t(1)); }), TX(1), ({ const Value t218525[] = {Value((y12_89317 - num(r_89312)))}; call(G.N5_3949, undefined, t218525, uint32_t(1)); }), TX(8810), ({ const Value t218526[] = {Value((x12_89319 * 0.985))}; call(G.N5_3949, undefined, t218526, uint32_t(1)); }), TX(1), ({ const Value t218527[] = {Value((y12_89317 - 1.0))}; call(G.N5_3949, undefined, t218527, uint32_t(1)); }), TX(197), ({ const Value t218528[] = {Value((x12_89319 - num(r_89312)))}; call(G.N5_3949, undefined, t218528, uint32_t(1)); }), TX(1), ({ const Value t218529[] = {Value(y12_89317)}; call(G.N5_3949, undefined, t218529, uint32_t(1)); }), TX(8810), ({ const Value t218530[] = {Value((x12_89319 * 0.4))}; call(G.N5_3949, undefined, t218530, uint32_t(1)); }), TX(1), ({ const Value t218531[] = {add(Value(y12_89317), bow4_89313)}; call(G.N5_3949, undefined, t218531, uint32_t(1)); }), TX(2550), ({ const Value t218532[] = {add(Value(y12_89317), bow4_89313)}; call(G.N5_3949, undefined, t218532, uint32_t(1)); })}), w_89315, TX(1424), a2_89316}; invoke(t218517, NM(1799), SITE(136879), t218518, uint32_t(4)); }); });
if (truthy(get(get(P14_89306, NM(112), SITE(136880)), NM(381), SITE(136881)))) {
{
double b_89320 = (num(w_89315) * 0.75);
(void)({ const Value t218533 = P14_89306; ({ const Value t218534[] = {glue({TX(1643), ({ const Value t218535[] = {Value((x02_89318 - b_89320))}; call(G.N5_3949, undefined, t218535, uint32_t(1)); }), TX(1), y_89314, TX(2519), ({ const Value t218536[] = {Value((x02_89318 - b_89320))}; call(G.N5_3949, undefined, t218536, uint32_t(1)); }), TX(1), ({ const Value t218537[] = {add(y_89314, Value(((y12_89317 - num(y_89314)) * 0.4)))}; call(G.N5_3949, undefined, t218537, uint32_t(1)); }), TX(197), ({ const Value t218538[] = {Value(((x12_89319 * 1.01) - b_89320))}; call(G.N5_3949, undefined, t218538, uint32_t(1)); }), TX(1), ({ const Value t218539[] = {Value((y12_89317 - (num(r_89312) * 2.4)))}; call(G.N5_3949, undefined, t218539, uint32_t(1)); }), TX(197), ({ const Value t218540[] = {Value((x12_89319 - b_89320))}; call(G.N5_3949, undefined, t218540, uint32_t(1)); }), TX(1), ({ const Value t218541[] = {Value((y12_89317 - num(r_89312)))}; call(G.N5_3949, undefined, t218541, uint32_t(1)); }), TX(8810), ({ const Value t218542[] = {Value(((x12_89319 * 0.985) - b_89320))}; call(G.N5_3949, undefined, t218542, uint32_t(1)); }), TX(1), ({ const Value t218543[] = {Value(((y12_89317 - 1.0) - b_89320))}; call(G.N5_3949, undefined, t218543, uint32_t(1)); }), TX(197), ({ const Value t218544[] = {Value((x12_89319 - num(r_89312)))}; call(G.N5_3949, undefined, t218544, uint32_t(1)); }), TX(1), ({ const Value t218545[] = {Value((y12_89317 - b_89320))}; call(G.N5_3949, undefined, t218545, uint32_t(1)); }), TX(8810), ({ const Value t218546[] = {Value((x12_89319 * 0.4))}; call(G.N5_3949, undefined, t218546, uint32_t(1)); }), TX(1), ({ const Value t218547[] = {Value((num(add(Value(y12_89317), bow4_89313)) - b_89320))}; call(G.N5_3949, undefined, t218547, uint32_t(1)); }), TX(2550), ({ const Value t218548[] = {Value((num(add(Value(y12_89317), bow4_89313)) - b_89320))}; call(G.N5_3949, undefined, t218548, uint32_t(1)); })}), Value(0.3), TX(1575), Value((truthy(({ const Value t218549[] = {P14_89306}; call(G.pale_3954, undefined, t218549, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t218533, NM(1799), SITE(136882), t218534, uint32_t(4)); }); });
}
}
return listed({Value(x12_89319), Value(y12_89317)});
}
// function 130425
Value w15176(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89343 = c[0]; 
return glue({({ const Value t218615[] = {element(q2_89343, 0.0)}; call(G.N5_3949, undefined, t218615, uint32_t(1)); }), TX(1), ({ const Value t218616[] = {element(q2_89343, 1.0)}; call(G.N5_3949, undefined, t218616, uint32_t(1)); })});
}
// slits 130465
Value w15181(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89369 = c[0]; Value x_89370 = c[1]; Value y02_89371 = c[2]; Value y12_89372 = c[3]; Value w_89373 = c[4]; Value n3_89374 = c[5]; Value t218642 = c[6]; if (t218642.undef()) t218642 = Value(true); Value both_89375 = t218642; Value t218643 = c[7]; if (t218643.undef()) t218643 = Value(0.0); Value slant_89376 = t218643; 
double k_89377 = (((num(y12_89372) - num(y02_89371)) / num(n3_89374)) * 0.52);
{ double i_89378 = 0.0;
for (; less(Value(i_89378), n3_89374, 0); (i_89378 = (i_89378 + 1.0))) {
{
Value y_89379 = add(y02_89371, Value(({ double t218646 = ({ double t218645 = (num(y12_89372) - num(y02_89371)); (t218645 * i_89378); }); (t218646 / Jmax(1.0, (num(n3_89374) - 1.0))); })));
(void)({ const Value t218647[] = {P14_89369, listed({listed({Value((num(x_89370) - num(w_89373))), y_89379}), listed({add(x_89370, w_89373), add(y_89379, slant_89376)}), listed({Value((num(add(x_89370, w_89373)) - 0.8)), add(add(y_89379, slant_89376), Value(k_89377))}), listed({Value(((num(x_89370) - num(w_89373)) + 0.8)), add(y_89379, Value(k_89377))})}), made(SHAPE(2079), {Value(!truthy(both_89375)), Value(Jmin(1.5, (k_89377 * 0.8))), Value(0.5)})}; call(G.hole3_3957, undefined, t218647, uint32_t(3)); });
if (truthy(get(get(P14_89369, NM(112), SITE(136934)), NM(381), SITE(136935)))) {
(void)({ const Value t218648 = P14_89369; const Value t218649 = element(t218648, (truthy(both_89375) ? TX(8814) : TX(3336))); ({ const Value t218650[] = {glue({TX(1643), ({ const Value t218651[] = {Value(((num(x_89370) - num(w_89373)) + 0.8))}; call(G.N5_3949, undefined, t218651, uint32_t(1)); }), TX(1), ({ const Value t218652[] = {add(add(y_89379, Value(k_89377)), Value(0.5))}; call(G.N5_3949, undefined, t218652, uint32_t(1)); }), TX(2495), ({ const Value t218653[] = {Value((num(add(x_89370, w_89373)) - 0.8))}; call(G.N5_3949, undefined, t218653, uint32_t(1)); }), TX(1), ({ const Value t218654[] = {add(add(add(y_89379, slant_89376), Value(k_89377)), Value(0.5))}; call(G.N5_3949, undefined, t218654, uint32_t(1)); })}), Value(Jmin(1.0, (k_89377 * 0.4))), TX(1355), Value(0.8)}; call(t218649, t218648, t218650, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// between4 130478
Value w15186(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89398 = c[0]; Value y02_89399 = c[1]; Value x12_89400 = c[2]; Value y12_89401 = c[3]; Value t218695 = c[4]; if (t218695.undef()) t218695 = Value(0.0); Value b_89402 = t218695; 
return get((G.lane2_3963 = made(SHAPE(2080), {x02_89398, x12_89400, y02_89399, y12_89401, b_89402, glue({({ const Value t218696[] = {x02_89398, y02_89399, x12_89400, y12_89401, b_89402}; call(G.two5_3962, undefined, t218696, uint32_t(5)); }), TX(2495), ({ const Value t218697[] = {Value((-num(x12_89400)))}; call(G.N5_3949, undefined, t218697, uint32_t(1)); }), TX(1), ({ const Value t218698[] = {y12_89401}; call(G.N5_3949, undefined, t218698, uint32_t(1)); }), TX(8810), ({ const Value t218699[] = {Value((((-num(add(x02_89398, x12_89400))) / 2.0) - num(b_89402)))}; call(G.N5_3949, undefined, t218699, uint32_t(1)); }), TX(1), ({ const Value t218700[] = {Value((num(add(y02_89399, y12_89401)) / 2.0))}; call(G.N5_3949, undefined, t218700, uint32_t(1)); }), TX(197), ({ const Value t218701[] = {Value((-num(x02_89398)))}; call(G.N5_3949, undefined, t218701, uint32_t(1)); }), TX(1), ({ const Value t218702[] = {y02_89399}; call(G.N5_3949, undefined, t218702, uint32_t(1)); }), TX(2496)})})), NM(217), SITE(136938));
}
// function 131606
Value w15350(const Call& c) { (void)c;   const Value now4_90077 = c.fn->held_()[0];  const Value t220172 = listOf(c[0]); Value q2_90079 = element(t220172, 1.0); 
return ({ const Value t220173 = get(q2_90079, NM(531), SITE(137685)); !truthy(t220173) ? t220173 : Value(((num(now4_90077) - num(get(q2_90079, NM(1123), SITE(137686)))) > 4000.0)); });
}
// function 131940
Value w15390(const Call& c) { (void)c;     Value a2_90211 = c[0]; Value b_90212 = c[1]; 
return Value(({ Value t220612 = (truthy(get(b_90212, NM(122), SITE(138073))) ? Value(({ Value t220610 = get(b_90212, NM(1134), SITE(138070)); (num(t220610) * Jmin(400.0, num(add(get(b_90212, NM(1813), SITE(138071)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_90212, NM(1813), SITE(138072)))); (num(t220612) - num((truthy(get(a2_90211, NM(122), SITE(138077))) ? Value(({ Value t220611 = get(a2_90211, NM(1134), SITE(138074)); (num(t220611) * Jmin(400.0, num(add(get(a2_90211, NM(1813), SITE(138075)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_90211, NM(1813), SITE(138076)))))); }));
}
// constructor 132980
Value w15471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90825 = c[0]; 
(void)({ const Value t221922 = gl_90825; set(self, NM(312), t221922, SITE(139134)); t221922; });
(void)({ const bool t221923 = false; set(self, NM(101), Value(t221923), SITE(139135)); t221923; });
(void)({ const Value t221924 = made(SHAPE(2137), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3287), t221924, SITE(139136)); t221924; });
return self;
}
// all 133028
Value w15473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90857 = c[0]; Value s2_90858 = c[1]; Value box10_90859 = c[2]; Value from3_90860 = c[3]; Value to_90861 = c[4]; Value wide4_90862 = c[5]; Value thin2_90863 = c[6]; 
const Value t222016 = self; needObject(t222016); Value gl_90864 = get(t222016, NM(312), SITE(139231)); Value S37_90865 = get(t222016, NM(598), SITE(139232)); Value sc_90866 = get(A3_90857, NM(1665), SITE(139233)); Value e_90867 = get(A3_90857, NM(802), SITE(139234)); Value use_90869 = Value(function(w15475, "use", 2, {gl_90864, box10_90859, S37_90865, self}, 2)); Value near13_90870 = ({ const Value t222019 = ({ Arr* t222017 = array(1); spread(t222017, ({ const Value t222018 = get(sc_90866, NM(197), SITE(139235)); invoke(t222018, NM(1294), SITE(139236), nullptr, uint32_t(0)); })); Value{t222017}; }); ({ const Value t222020[] = {Value(function(w15476, "", 1, {from3_90860, to_90861}, 2))}; invoke(t222019, NM(52), SITE(139237), t222020, uint32_t(1)); }); });
(void)({ const Value t222021[] = {TX(13409), made(SHAPE(427), {Value(0.0)})}; call(use_90869, undefined, t222021, uint32_t(2)); });
for (Walk t222022(near13_90870); t222022.next();) { Value q2_90877 = t222022.now();
{
(void)({ const Value t222023 = gl_90864; ({ const Value t222024[] = {TX(2491), f15474(q2_90877, e_90867)}; invoke(t222023, NM(179), SITE(139238), t222024, uint32_t(2)); }); });
(void)({ const Value t222025 = gl_90864; ({ const Value t222026[] = {get(q2_90877, NM(78), SITE(139239))}; invoke(t222025, NM(307), SITE(139240), t222026, uint32_t(1)); }); });
for (Walk t222027(get(q2_90877, NM(440), SITE(139241))); t222027.next();) { Value i_90878 = t222027.now();
if (truthy(({ Value t222029; t222029 = ({ const Value t222030 = i_90878; if (t222030.none()) goto L222028; get(t222030, NM(253), SITE(139242)); }); L222028: t222029; }))) {
(void)({ const Value t222031 = gl_90864; ({ const Value t222032[] = {get(i_90878, NM(253), SITE(139243))}; invoke(t222031, NM(307), SITE(139244), t222032, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_90857, NM(3299), SITE(139245)), NM(802), SITE(139246)))) {
{
(void)({ const Value t222033 = gl_90864; ({ const Value t222034[] = {TX(2491), ({ const Value t222035 = get(get(A3_90857, NM(3299), SITE(139247)), NM(802), SITE(139248)); ({ const Value t222036[] = {Value(function(w15477, "", 2, {e_90867}, 2))}; invoke(t222035, NM(16), SITE(139249), t222036, uint32_t(1)); }); })}; invoke(t222033, NM(179), SITE(139250), t222034, uint32_t(2)); }); });
(void)({ const Value t222037 = gl_90864; ({ const Value t222038[] = {TX(1763), get(get(get(A3_90857, NM(3299), SITE(139251)), NM(171), SITE(139252)), NM(181), SITE(139253)), Value((num(get(get(get(A3_90857, NM(3299), SITE(139254)), NM(171), SITE(139255)), NM(115), SITE(139256))) * 6.0))}; invoke(t222037, NM(787), SITE(139257), t222038, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_90857, NM(4), SITE(139258)), NM(92), SITE(139259)))) {
(void)f4203(A3_90857);
}
(void)({ const Value t222039[] = {TX(13410), made(SHAPE(2138), {Value(0.0)})}; call(use_90869, undefined, t222039, uint32_t(2)); });
for (Walk t222040(near13_90870); t222040.next();) { Value q2_90881 = t222040.now();
{
(void)({ const Value t222041 = gl_90864; ({ const Value t222042[] = {TX(2491), f15474(q2_90881, e_90867)}; invoke(t222041, NM(179), SITE(139260), t222042, uint32_t(2)); }); });
for (Walk t222043(get(q2_90881, NM(440), SITE(139261))); t222043.next();) { Value i_90882 = t222043.now();
if (truthy(({ Value t222045; t222045 = ({ const Value t222046 = i_90882; if (t222046.none()) goto L222044; get(t222046, NM(444), SITE(139262)); }); L222044: t222045; }))) {
(void)({ const Value t222047 = gl_90864; ({ const Value t222048[] = {get(i_90882, NM(444), SITE(139263))}; invoke(t222047, NM(307), SITE(139264), t222048, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t222049 = gl_90864; ({ const Value t222050[] = {TX(2780), Value(1.0)}; invoke(t222049, NM(179), SITE(139265), t222050, uint32_t(2)); }); });
for (Walk t222051(near13_90870); t222051.next();) { Value q2_90883 = t222051.now();
if (truthy(({ const Value t222060 = get(q2_90883, NM(412), SITE(139266)); !truthy(t222060) ? t222060 : ({ const Value t222053 = q2_90883; Value t222052 = get(t222053, NM(1143), SITE(139267)); if (t222052.none()) { t222052 = ({ const Value t222058 = ({ const Value t222054 = get(A3_90857, NM(4), SITE(139269)); ({ const Value t222055[] = {get(q2_90883, NM(77), SITE(139270)), ({ Value t222057 = get(q2_90883, NM(77), SITE(139271)); add(t222057, ({ const Value t222056 = get(q2_90883, NM(58), SITE(139272)); truthy(t222056) ? t222056 : Value(100.0); })); }), TX(56)}; invoke(t222054, NM(74), SITE(139273), t222055, uint32_t(3)); }); }); ({ const Value t222059[] = {Value(function(w15478, "", 1, {}, 2))}; invoke(t222058, NM(55), SITE(139274), t222059, uint32_t(1)); }); }); set(t222053, NM(1143), t222052, SITE(139268)); } t222052; }); }))) {
{
Value o2_90885 = f15474(q2_90883, e_90867);
(void)({ const Value t222061 = gl_90864; ({ const Value t222062[] = {TX(2491), listed({element(o2_90885, 0.0), Value(({ Value t222063 = element(o2_90885, 1.0); (num(t222063) - (truthy(get(gl_90864, NM(345), SITE(139275))) ? 1.2 : 0.35)); })), element(o2_90885, 2.0)})}; invoke(t222061, NM(179), SITE(139276), t222062, uint32_t(2)); }); });
(void)({ const Value t222064 = gl_90864; ({ const Value t222065[] = {get(q2_90883, NM(412), SITE(139277))}; invoke(t222064, NM(307), SITE(139278), t222065, uint32_t(1)); }); });
}
}
}
(void)({ const Value t222066[] = {TX(13411)}; call(use_90869, undefined, t222066, uint32_t(1)); });
for (Walk t222067(near13_90870); t222067.next();) { Value q2_90886 = t222067.now();
{
bool on13_90887 = false;
for (Walk t222068(get(q2_90886, NM(440), SITE(139279))); t222068.next();) { Value i_90888 = t222068.now();
if (truthy(({ const Value t222072 = ({ Value t222070; t222070 = ({ const Value t222071 = i_90888; if (t222071.none()) goto L222069; get(t222071, NM(2550), SITE(139280)); }); L222069: t222070; }); !truthy(t222072) ? t222072 : get(i_90888, NM(122), SITE(139281)); }))) {
{
if (!on13_90887) {
{
(void)({ const Value t222073 = gl_90864; ({ const Value t222074[] = {TX(2491), f15474(q2_90886, e_90867)}; invoke(t222073, NM(179), SITE(139282), t222074, uint32_t(2)); }); });
(void)(on13_90887 = true);
}
}
(void)({ const Value t222075 = gl_90864; ({ const Value t222076[] = {get(i_90888, NM(122), SITE(139283))}; invoke(t222075, NM(917), SITE(139284), t222076, uint32_t(1)); }); });
(void)({ const Value t222077 = gl_90864; ({ const Value t222078[] = {get(i_90888, NM(2550), SITE(139285))}; invoke(t222077, NM(307), SITE(139286), t222078, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_90862)) {
{
for (Walk t222079(near13_90870); t222079.next();) { Value q2_90889 = t222079.now();
if (truthy(({ const Value t222082 = ({ const Value t222080 = get(q2_90889, NM(831), SITE(139287)); !truthy(t222080) ? t222080 : get(q2_90889, NM(3261), SITE(139288)); }); !truthy(t222082) ? t222082 : Value(({ Value t222081 = get(q2_90889, NM(77), SITE(139289)); less(t222081, add(s2_90858, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t222083 = gl_90864; ({ const Value t222084[] = {get(q2_90889, NM(3261), SITE(139290))}; invoke(t222083, NM(917), SITE(139291), t222084, uint32_t(1)); }); });
(void)({ const Value t222085 = gl_90864; ({ const Value t222086[] = {TX(2491), f15474(q2_90889, e_90867)}; invoke(t222085, NM(179), SITE(139292), t222086, uint32_t(2)); }); });
(void)({ const Value t222087 = gl_90864; ({ const Value t222088[] = {get(q2_90889, NM(831), SITE(139293))}; invoke(t222087, NM(307), SITE(139294), t222088, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t222089[] = {TX(13412), made(SHAPE(1437), {thin2_90863})}; call(use_90869, undefined, t222089, uint32_t(2)); });
for (Walk t222090(near13_90870); t222090.next();) { Value q2_90890 = t222090.now();
{
(void)({ const Value t222091 = gl_90864; ({ const Value t222092[] = {TX(2491), f15474(q2_90890, e_90867)}; invoke(t222091, NM(179), SITE(139295), t222092, uint32_t(2)); }); });
if (truthy(get(q2_90890, NM(3167), SITE(139296)))) {
(void)({ const Value t222093 = gl_90864; ({ const Value t222094[] = {get(q2_90890, NM(3167), SITE(139297))}; invoke(t222093, NM(307), SITE(139298), t222094, uint32_t(1)); }); });
}
for (Walk t222095(get(q2_90890, NM(440), SITE(139299))); t222095.next();) { Value i_90891 = t222095.now();
if (truthy(({ Value t222097; t222097 = ({ const Value t222098 = i_90891; if (t222098.none()) goto L222096; get(t222098, NM(1033), SITE(139300)); }); L222096: t222097; }))) {
{
if (truthy(get(i_90891, NM(122), SITE(139301)))) {
(void)({ const Value t222099 = gl_90864; ({ const Value t222100[] = {get(i_90891, NM(122), SITE(139302))}; invoke(t222099, NM(917), SITE(139303), t222100, uint32_t(1)); }); });
}
(void)({ const Value t222101 = gl_90864; ({ const Value t222102[] = {get(i_90891, NM(1033), SITE(139304))}; invoke(t222101, NM(307), SITE(139305), t222102, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_90866, NM(2632), SITE(139306)))) {
{
(void)({ const Value t222103 = gl_90864; ({ const Value t222104[] = {({ const Value t222105 = get(sc_90866, NM(1319), SITE(139307)); ({ const Value t222106[] = {get(sc_90866, NM(2632), SITE(139308))}; invoke(t222105, NM(176), SITE(139309), t222106, uint32_t(1)); }); })}; invoke(t222103, NM(917), SITE(139310), t222104, uint32_t(1)); }); });
for (Walk t222107(({ const Value t222108 = get(sc_90866, NM(618), SITE(139311)); invoke(t222108, NM(1294), SITE(139312), nullptr, uint32_t(0)); })); t222107.next();) { Value q2_90892 = t222107.now();
if (truthy(({ const Value t222110 = ({ const Value t222109 = get(q2_90892, NM(3167), SITE(139313)); !truthy(t222109) ? t222109 : Value(less(add(get(q2_90892, NM(77), SITE(139314)), Value(200.0)), from3_90860, 1)); }); !truthy(t222110) ? t222110 : Value(less(get(q2_90892, NM(77), SITE(139315)), to_90861, 0)); }))) {
{
(void)({ const Value t222111 = gl_90864; ({ const Value t222112[] = {TX(2491), f15474(q2_90892, e_90867)}; invoke(t222111, NM(179), SITE(139316), t222112, uint32_t(2)); }); });
(void)({ const Value t222113 = gl_90864; ({ const Value t222114[] = {get(q2_90892, NM(3167), SITE(139317))}; invoke(t222113, NM(307), SITE(139318), t222114, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t222115 = get(A3_90857, NM(1444), SITE(139319)); ({ const Value t222116[] = {e_90867, Value((truthy(wide4_90862) ? 200.0 : 70.0))}; invoke(t222115, NM(3200), SITE(139320), t222116, uint32_t(2)); }); });
(void)({ const Value t222117 = get(A3_90857, NM(125), SITE(139321)); ({ const Value t222118[] = {e_90867}; invoke(t222117, NM(3200), SITE(139322), t222118, uint32_t(1)); }); });
Value o_90871 = get(A3_90857, NM(977), SITE(139323)); Value l_90872 = (truthy(get(o_90871, NM(844), SITE(139327))) ? ({ Arr* t222119 = array(2); spread(t222119, get(o_90871, NM(183), SITE(139324))); t222119->push(get(o_90871, NM(844), SITE(139325))); Value{t222119}; }) : get(o_90871, NM(183), SITE(139326)));
if (truthy(lengthOf(l_90872, SITE(139328)))) {
{
(void)({ const Value t222120[] = {TX(13413)}; call(use_90869, undefined, t222120, uint32_t(1)); });
for (Walk t222121(l_90872); t222121.next();) { Value q2_90893 = t222121.now();
{
if ((({ Value t222122 = get(q2_90893, NM(217), SITE(139329)); less(t222122, Value((num(from3_90860) - num(s2_90858))), 0); }) || ({ Value t222123 = get(q2_90893, NM(217), SITE(139330)); less(t222123, Value((num(to_90861) - num(s2_90858))), 1); }))) {
continue;
}
Value turn5_90894 = ({ const Value t222124[] = {get(q2_90893, NM(95), SITE(139331)), get(q2_90893, NM(169), SITE(139332)), get(q2_90893, NM(543), SITE(139333))}; call(G.turnOf2_3621, undefined, t222124, uint32_t(3)); });
if (truthy(get(A3_90857, NM(12), SITE(139334)))) {
{ double i_90895 = 0.0;
for (; (i_90895 < 3.0); (i_90895 = (i_90895 + 1.0))) {
(void)({ const Value t222126 = turn5_90894; const Value t222127 = Value(i_90895); const Value t222128 = element(t222126, t222127); const double t222129 = (num(t222128) * (-1.0)); put(t222126, t222127, Value(t222129)); t222129; });
} }
}
(void)({ const Value t222130 = gl_90864; ({ const Value t222131[] = {get(get(q2_90893, NM(221), SITE(139335)), NM(1319), SITE(139336))}; invoke(t222130, NM(917), SITE(139337), t222131, uint32_t(1)); }); });
(void)({ const Value t222132 = gl_90864; ({ const Value t222133[] = {TX(1857), turn5_90894}; invoke(t222132, NM(179), SITE(139338), t222133, uint32_t(2)); }); });
(void)({ const Value t222134 = gl_90864; ({ const Value t222135[] = {TX(13414), ({ const Value t222139 = ({ Value t222137; t222137 = ({ const Value t222138 = get(q2_90893, NM(3083), SITE(139339)); if (t222138.none()) goto L222136; get(t222138, NM(95), SITE(139340)); }); L222136: t222137; }); truthy(t222139) ? t222139 : G.NONE5_4053; })}; invoke(t222134, NM(179), SITE(139341), t222135, uint32_t(2)); }); });
(void)({ const Value t222140 = gl_90864; ({ const Value t222141[] = {TX(13415), ({ const Value t222145 = ({ Value t222143; t222143 = ({ const Value t222144 = get(q2_90893, NM(3083), SITE(139342)); if (t222144.none()) goto L222142; get(t222144, NM(96), SITE(139343)); }); L222142: t222143; }); truthy(t222145) ? t222145 : G.NONE5_4053; })}; invoke(t222140, NM(179), SITE(139344), t222141, uint32_t(2)); }); });
(void)({ const Value t222146 = gl_90864; ({ const Value t222147[] = {TX(2491), f15474(q2_90893, e_90867)}; invoke(t222146, NM(179), SITE(139345), t222147, uint32_t(2)); }); });
(void)({ const Value t222148 = gl_90864; ({ const Value t222149[] = {get(get(q2_90893, NM(221), SITE(139346)), NM(1730), SITE(139347))}; invoke(t222148, NM(307), SITE(139348), t222149, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// place 133205
Value w15489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90948 = c[0]; Value K_90949 = c[1]; Value s2_90950 = c[2]; Value own8_90951 = c[3]; 
Value w_90952 = get(A3_90948, NM(4), SITE(139556)); Value t_90953 = get(A3_90948, NM(1430), SITE(139557)); Value l_90954 = get(self, NM(183), SITE(139558));
(void)({ const double t222358 = 0.0; set(l_90954, NM(54), Value(t222358), SITE(139559)); t222358; });
Value land_90955 = get(get(w_90952, NM(78), SITE(139560)), NM(49), SITE(139561)); Value H6_90956 = Value(function(w15490, "H6", 1, {w_90952}, 2));
Value rolls_90957 = Value(function(w15491, "rolls", 1, {self}, 2));
for (Walk t222359(get(get(self, NM(828), SITE(139562)), NM(183), SITE(139563))); t222359.next();) { Value o_90963 = t222359.now();
{
double d_90964 = (num(get(o_90963, NM(77), SITE(139564))) - num(s2_90950));
if (((d_90964 < (-14.0)) || (d_90964 > 1500.0))) {
continue;
}
(void)({ const Value t222360[] = {o_90963}; call(rolls_90957, undefined, t222360, uint32_t(1)); });
const Value t222362 = listOf(({ const Value t222361[] = {o_90963, land_90955}; call(G.keyOf_4070, undefined, t222361, uint32_t(2)); })); Value key7_90965 = element(t222362, 0.0); Value spec_90966 = element(t222362, 1.0);
Value parts4_90967 = ({ const Value t222363 = get(A3_90948, NM(1665), SITE(139565)); ({ const Value t222364[] = {key7_90965, spec_90966}; invoke(t222363, NM(928), SITE(139566), t222364, uint32_t(2)); }); });
if (!truthy(parts4_90967)) {
continue;
}
Value aside6_90968 = ({ double t222371 = (-(num(({ const Value t222365 = w_90952; ({ const Value t222366[] = {get(o_90963, NM(77), SITE(139567)), get(o_90963, NM(53), SITE(139568)), get(o_90963, NM(114), SITE(139569))}; invoke(t222365, NM(108), SITE(139570), t222366, uint32_t(3)); }); })) - 30.0)); add(Value(t222371), ({ const Value t222370 = ({ Value t222368; t222368 = get(({ const Value t222369 = get(o_90963, NM(1437), SITE(139571)); if (t222369.none()) goto L222367; get(t222369, NM(221), SITE(139572)); }), NM(84), SITE(139573)); L222367: t222368; }); truthy(t222370) ? t222370 : Value(0.0); })); }); Value bad_90969 = ({ Value t222373; t222373 = ({ const Value t222374 = get(o_90963, NM(1437), SITE(139574)); if (t222374.none()) goto L222372; get(t222374, NM(221), SITE(139575)); }); L222372: t222373; }); Value own__90970 = ({ const Value t222376 = o_90963; Value t222375 = get(t222376, NM(3305), SITE(139576)); if (!truthy(t222375)) { t222375 = Value(object()); set(t222376, NM(3305), t222375, SITE(139577)); } t222375; }); Value st4_90971 = ({ const Value t222377[] = {o_90963, Value(function(w15492, "", 0, {o_90963, H6_90956}, 2))}; call(G.sure_4069, undefined, t222377, uint32_t(2)); });
if (!truthy(st4_90971)) {
continue;
}
if (({ Value t222378 = get(own__90970, NM(123), SITE(139578)); !equal(t222378, get(self, NM(123), SITE(139579))); })) {
{
(void)({ const Value t222379 = get(self, NM(123), SITE(139580)); set(own__90970, NM(123), t222379, SITE(139581)); t222379; });
(void)({ Value t222390 = get(o_90963, NM(77), SITE(139582)); Value t222391 = get(o_90963, NM(114), SITE(139583)); double t222392 = (0.28 * num(get(element(parts4_90967, 0.0), NM(58), SITE(139584)))); Value t222393 = get(self, NM(2410), SITE(139585)); double t222394 = ({ double t222384 = ({ double t222383 = Jpow(num(({ const Value t222380 = get(o_90963, NM(167), SITE(139586)); truthy(t222380) ? t222380 : Value(0.0); })), 2.0); (t222383 * num(get(({ const Value t222381 = t_90953; ({ const Value t222382[] = {get(o_90963, NM(77), SITE(139587)), Value(object())}; invoke(t222381, NM(53), SITE(139588), t222382, uint32_t(2)); }); }), NM(135), SITE(139589)))); }); (t222384 * num(get(o_90963, NM(114), SITE(139590)))); }); Value t222395 = ({ const Value t222385 = get(o_90963, NM(95), SITE(139591)); truthy(t222385) ? t222385 : Value(0.0); }); Value t222396 = (truthy(get(o_90963, NM(1391), SITE(139596))) ? ({ const Value t222386 = G.BIKES2_4065; ({ const Value t222387[] = {get(o_90963, NM(135), SITE(139592))}; invoke(t222386, NM(57), SITE(139593), t222387, uint32_t(1)); }); }) : ({ const Value t222388 = G.TWO2_4066; ({ const Value t222389[] = {get(o_90963, NM(135), SITE(139594))}; invoke(t222388, NM(57), SITE(139595), t222389, uint32_t(1)); }); })); f501(own__90970, t222390, aside6_90968, t222391, t222392, t222393, t222394, t222395, t222396, element(parts4_90967, 1.0)); });
if (truthy(get(o_90963, NM(2751), SITE(139597)))) {
{
(void)({ const Value t222397 = own__90970; const Value t222399 = get(t222397, NM(543), SITE(139598)); const Value t222400 = add(t222399, Value(({ double t222401 = (0.09 * num(get(o_90963, NM(2751), SITE(139599)))); (t222401 * num(get(o_90963, NM(114), SITE(139600)))); }))); set(t222397, NM(543), t222400, SITE(139601)); t222400; });
(void)({ const double t222402 = 0.0; set(o_90963, NM(2751), Value(t222402), SITE(139602)); t222402; });
}
}
Value g_90972 = get(o_90963, NM(605), SITE(139603));
if (truthy(({ const Value t222404 = g_90972; !truthy(t222404) ? t222404 : Value(({ Value t222403 = get(g_90972, NM(53), SITE(139604)); equal(t222403, get(get(self, NM(828), SITE(139605)), NM(123), SITE(139606))); })); }))) {
{
(void)({ const Value t222405 = get(g_90972, NM(599), SITE(139607)); set(own__90970, NM(599), t222405, SITE(139608)); t222405; });
(void)({ const Value t222406 = get(g_90972, NM(600), SITE(139609)); set(own__90970, NM(600), t222406, SITE(139610)); t222406; });
(void)({ const Value t222407 = get(g_90972, NM(534), SITE(139611)); set(own__90970, NM(534), t222407, SITE(139612)); t222407; });
}
}
}
}
(void)({ const Value t222408 = parts4_90967; ({ const Value t222409[] = {Value(function(w15493, "", 2, {st4_90971, o_90963, t_90953, aside6_90968, own__90970, l_90954, s2_90950, bad_90969}, 2))}; invoke(t222408, NM(21), SITE(139613), t222409, uint32_t(1)); }); });
}
}
Value G16_90958 = (truthy(({ const bool t222411 = ({ Value t222410 = get(get(self, NM(828), SITE(139616)), NM(183), SITE(139617)); equal(t222410, ({ 0.0; undefined; })); }); t222411 ? Value(t222411) : get(w_90952, NM(92), SITE(139618)); })) ? null : get(get(K_90949, NM(78), SITE(139614)), NM(1397), SITE(139615))); Value here3_90959 = ({ const Value t222416 = G16_90958; !truthy(t222416) ? t222416 : ({ const Value t222414 = ({ const Value t222412 = w_90952; ({ const Value t222413[] = {Value((num(s2_90950) - 260.0)), add(s2_90950, Value(900.0))}; invoke(t222412, NM(74), SITE(139619), t222413, uint32_t(2)); }); }); ({ const Value t222415[] = {Value(function(w15494, "", 1, {}, 2))}; invoke(t222414, NM(52), SITE(139620), t222415, uint32_t(1)); }); }); });
if (truthy(here3_90959)) {
for (Walk t222417(here3_90959); t222417.next();) { Value i_90981 = t222417.now();
for (Walk t222418(({ Arr* t222419 = array(2); spread(t222419, f3914(w_90952, i_90981)); spread(t222419, (equal(get(G16_90958, NM(110), SITE(139622)), i_90981) ? get(G16_90958, NM(183), SITE(139621)) : Value(array()))); Value{t222419}; })); t222418.next();) { Value o_90982 = t222418.now();
{
double d_90983 = (num(get(o_90982, NM(77), SITE(139623))) - num(s2_90950));
if (((d_90983 < (-14.0)) || (d_90983 > 900.0))) {
continue;
}
(void)({ const Value t222420[] = {o_90982}; call(rolls_90957, undefined, t222420, uint32_t(1)); });
const Value t222424 = listOf(({ const Value t222422 = o_90982; Value t222421 = get(t222422, NM(3300), SITE(139624)); if (!truthy(t222421)) { t222421 = ({ const Value t222423[] = {o_90982, land_90955}; call(G.specOf_3984, undefined, t222423, uint32_t(2)); }); set(t222422, NM(3300), t222421, SITE(139625)); } t222421; })); Value key7_90984 = element(t222424, 0.0); Value spec_90985 = element(t222424, 1.0); Value parts4_90986 = ({ const Value t222425 = get(A3_90948, NM(1665), SITE(139626)); ({ const Value t222426[] = {key7_90984, spec_90985}; invoke(t222425, NM(928), SITE(139627), t222426, uint32_t(2)); }); });
if (!truthy(parts4_90986)) {
continue;
}
bool still12_90987 = ((less(get(o_90982, NM(852), SITE(139628)), Value(20.0), 1) && equal(get(o_90982, NM(122), SITE(139629)), Value(99.0))) && !truthy(get(o_90982, NM(2819), SITE(139630)))); Value st4_90988 = ({ const Value t222427[] = {o_90982, Value(function(w15495, "", 0, {o_90982, H6_90956}, 2))}; call(G.sure_4069, undefined, t222427, uint32_t(2)); }); Value lie2_90989 = (still12_90987 ? Value(0.0) : ({ const Value t222428[] = {Value(({ Value t222429 = get(o_90982, NM(77), SITE(139631)); (num(t222429) - num(get(i_90981, NM(77), SITE(139632)))); })), get(o_90982, NM(852), SITE(139633))}; call(G.slope_1009, undefined, t222428, uint32_t(2)); }));
if (truthy(st4_90988)) {
(void)({ const Value t222430 = parts4_90986; ({ const Value t222431[] = {Value(function(w15496, "", 2, {st4_90988, Value(still12_90987), o_90982, t_90953, i_90981, l_90954, s2_90950, H6_90956, lie2_90989, w_90952}, 2))}; invoke(t222430, NM(21), SITE(139634), t222431, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_90952, NM(92), SITE(139635)))) {
(void)({ const Value t222432 = self; ({ const Value t222433[] = {A3_90948, K_90949, s2_90950, H6_90956}; invoke(t222432, NM(1360), SITE(139636), t222433, uint32_t(4)); }); });
}
(void)({ const Value t222434 = l_90954; ({ const Value t222435[] = {Value(function(w15497, "", 2, {}, 2))}; invoke(t222434, NM(67), SITE(139637), t222435, uint32_t(1)); }); });
if (truthy(own8_90951)) {
{
Value W8_90998 = get(own8_90951, NM(1437), SITE(139638)); Value b_90999 = ({ Value t222437; t222437 = ({ const Value t222438 = W8_90998; if (t222438.none()) goto L222436; get(t222438, NM(221), SITE(139639)); }); L222436: t222437; }); Value gone2_91000 = (truthy(({ const Value t222447 = ({ const Value t222446 = ({ const Value t222445 = W8_90998; !truthy(t222445) ? t222445 : ({ Value t222443; t222443 = ({ const Value t222444 = get(W8_90998, NM(509), SITE(139644)); if (t222444.none()) goto L222442; get(t222444, NM(1976), SITE(139645)); }); L222442: t222443; }); }); !truthy(t222446) ? t222446 : get(get(W8_90998, NM(509), SITE(139646)), NM(1656), SITE(139647)); }); !truthy(t222447) ? t222447 : Value(equal(get(get(W8_90998, NM(128), SITE(139648)), NM(56), SITE(139649)), TX(1226))); })) ? ({ const Value t222439 = get(A3_90948, NM(1665), SITE(139640)); ({ const Value t222440[] = {add(get(own8_90951, NM(193), SITE(139641)), TX(1395)), ({ Obj* t222441 = object(2); copyInto(t222441, get(own8_90951, NM(2206), SITE(139642))); t222441->put(NM(540), Value(true)); Value{t222441}; })}; invoke(t222439, NM(928), SITE(139643), t222440, uint32_t(2)); }); }) : null); Value left_91001 = (truthy(({ const Value t222454 = get(own8_90951, NM(1445), SITE(139654)); !truthy(t222454) ? t222454 : ({ const Value t222453 = get(({ Value t222451 = G.ART_1313; element(t222451, get(get(own8_90951, NM(2206), SITE(139655)), NM(1391), SITE(139656))); }), NM(371), SITE(139657)); truthy(t222453) ? t222453 : get(({ Value t222452 = G.ART_1313; element(t222452, get(get(own8_90951, NM(2206), SITE(139658)), NM(1391), SITE(139659))); }), NM(1090), SITE(139660)); }); })) ? ({ const Value t222448 = get(A3_90948, NM(1665), SITE(139650)); ({ const Value t222449[] = {add(get(own8_90951, NM(193), SITE(139651)), TX(1395)), ({ Obj* t222450 = object(2); copyInto(t222450, get(own8_90951, NM(2206), SITE(139652))); t222450->put(NM(540), Value(true)); Value{t222450}; })}; invoke(t222448, NM(928), SITE(139653), t222449, uint32_t(2)); }); }) : null); Value parts4_91002 = ({ const Value t222458 = ({ const Value t222455 = gone2_91000; truthy(t222455) ? t222455 : left_91001; }); truthy(t222458) ? t222458 : ({ const Value t222456 = get(A3_90948, NM(1665), SITE(139661)); ({ const Value t222457[] = {get(own8_90951, NM(193), SITE(139662)), get(own8_90951, NM(2206), SITE(139663))}; invoke(t222456, NM(928), SITE(139664), t222457, uint32_t(2)); }); }); });
if (truthy(({ const Value t222460 = ({ const Value t222459 = W8_90998; !truthy(t222459) ? t222459 : Value(equal(get(get(W8_90998, NM(128), SITE(139665)), NM(56), SITE(139666)), TX(1226))); }); !truthy(t222460) ? t222460 : get(own8_90951, NM(2601), SITE(139667)); }))) {
(void)({ const Value t222461 = get(A3_90948, NM(1665), SITE(139668)); ({ const Value t222462[] = {add(get(own8_90951, NM(193), SITE(139669)), TX(1395)), ({ Obj* t222463 = object(2); copyInto(t222463, get(own8_90951, NM(2206), SITE(139670))); t222463->put(NM(540), Value(true)); Value{t222463}; })}; invoke(t222461, NM(928), SITE(139671), t222462, uint32_t(2)); }); });
}
Value at14_91003 = ({ const Value t222464 = t_90953; ({ const Value t222465[] = {s2_90950, Value(object())}; invoke(t222464, NM(53), SITE(139672), t222465, uint32_t(2)); }); }); double g_91004 = std::atan((({ Value t222466 = f15490(add(s2_90950, Value(1.5)), w_90952); (num(t222466) - num(f15490(Value((num(s2_90950) - 1.5)), w_90952))); }) / 3.0));
(void)({ const Value t222519 = ({ const Value t222518 = parts4_91002; !truthy(t222518) ? t222518 : made(SHAPE(2146), {null, element(parts4_91002, 0.0), Value(0.0), ({ Value t222468; t222468 = ({ const Value t222469 = W8_90998; if (t222469.none()) goto L222467; ({ const Value t222470[] = {element(parts4_91002, 0.0)}; invoke(t222469, NM(3306), SITE(139673), t222470, uint32_t(1)); }); }); L222467: t222468; }), ({ Value t222477 = get(at14_91003, NM(7), SITE(139674)); add(t222477, Value(({ double t222476 = std::cos(num(get(at14_91003, NM(95), SITE(139675)))); (t222476 * num(({ Value t222475 = get(self, NM(84), SITE(139676)); add(t222475, ({ const Value t222474 = ({ Value t222472; t222472 = ({ const Value t222473 = b_90999; if (t222473.none()) goto L222471; get(t222473, NM(84), SITE(139677)); }); L222471: t222472; }); truthy(t222474) ? t222474 : Value(0.0); })); }))); }))); }), ({ Value t222485 = ({ Value t222484 = ({ Value t222479 = get(at14_91003, NM(8), SITE(139678)); add(t222479, ({ const Value t222478 = get(own8_90951, NM(632), SITE(139679)); truthy(t222478) ? t222478 : Value(0.0); })); }); add(t222484, ({ const Value t222483 = ({ Value t222481; t222481 = ({ const Value t222482 = b_90999; if (t222482.none()) goto L222480; get(t222482, NM(632), SITE(139680)); }); L222480: t222481; }); truthy(t222483) ? t222483 : Value(0.0); })); }); add(t222485, get(self, NM(3302), SITE(139681))); }), ({ Value t222492 = get(at14_91003, NM(108), SITE(139682)); add(t222492, Value(({ double t222491 = std::sin(num(get(at14_91003, NM(95), SITE(139683)))); (t222491 * num(({ Value t222490 = get(self, NM(84), SITE(139684)); add(t222490, ({ const Value t222489 = ({ Value t222487; t222487 = ({ const Value t222488 = b_90999; if (t222488.none()) goto L222486; get(t222488, NM(84), SITE(139685)); }); L222486: t222487; }); truthy(t222489) ? t222489 : Value(0.0); })); }))); }))); }), ({ Value t222500 = ({ Value t222495 = ({ Value t222493 = get(at14_91003, NM(95), SITE(139686)); add(t222493, get(self, NM(363), SITE(139687))); }); add(t222495, ({ const Value t222494 = get(own8_90951, NM(1988), SITE(139688)); truthy(t222494) ? t222494 : Value(0.0); })); }); add(t222500, ({ const Value t222499 = ({ Value t222497; t222497 = ({ const Value t222498 = b_90999; if (t222498.none()) goto L222496; get(t222498, NM(599), SITE(139689)); }); L222496: t222497; }); truthy(t222499) ? t222499 : Value(0.0); })); }), ({ Value t222507 = ({ Value t222502 = add(Value(g_91004), get(self, NM(601), SITE(139690))); add(t222502, ({ const Value t222501 = get(own8_90951, NM(169), SITE(139691)); truthy(t222501) ? t222501 : Value(0.0); })); }); add(t222507, ({ const Value t222506 = ({ Value t222504; t222504 = ({ const Value t222505 = b_90999; if (t222505.none()) goto L222503; get(t222505, NM(169), SITE(139692)); }); L222503: t222504; }); truthy(t222506) ? t222506 : Value(0.0); })); }), ({ Value t222515 = ({ Value t222510 = ({ Value t222508 = get(self, NM(543), SITE(139693)); add(t222508, get(self, NM(3301), SITE(139694))); }); add(t222510, ({ const Value t222509 = get(own8_90951, NM(543), SITE(139695)); truthy(t222509) ? t222509 : Value(0.0); })); }); add(t222515, ({ const Value t222514 = ({ Value t222512; t222512 = ({ const Value t222513 = b_90999; if (t222513.none()) goto L222511; get(t222513, NM(543), SITE(139696)); }); L222511: t222512; }); truthy(t222514) ? t222514 : Value(0.0); })); }), ({ const Value t222516 = get(own8_90951, NM(535), SITE(139697)); truthy(t222516) ? t222516 : Value(0.0); }), Value(!!truthy(get(own8_90951, NM(533), SITE(139698)))), ({ const Value t222517 = get(own8_90951, NM(204), SITE(139699)); truthy(t222517) ? t222517 : Value(0.0); })}); }); set(self, NM(844), t222519, SITE(139700)); t222519; });
}
} else {
(void)({ const Value t222520 = null; set(self, NM(844), t222520, SITE(139701)); t222520; });
}
(void)({ const Value t222521 = get(A3_90948, NM(1665), SITE(139702)); invoke(t222521, NM(2217), SITE(139703), nullptr, uint32_t(0)); });
return undefined;
}
// function 134841
Value w15648(const Call& c) { (void)c;     Value t_91902 = c[0]; 
const Value t224989 = listOf(({ const Value t224987 = ({ const Value t224985 = ({ const Value t224983 = t_91902; ({ const Value t224984[] = {TX(1396), TX(2)}; invoke(t224983, NM(1534), SITE(141878), t224984, uint32_t(2)); }); }); ({ const Value t224986[] = {TX(1)}; invoke(t224985, NM(20), SITE(141879), t224986, uint32_t(1)); }); }); ({ const Value t224988[] = {global(NM(1041), SITE(141880))}; invoke(t224987, NM(16), SITE(141881), t224988, uint32_t(1)); }); })); Value x_91903 = element(t224989, 0.0); Value y_91904 = element(t224989, 1.0);
return listed({x_91903, y_91904, ({ const Value t224990 = t_91902; ({ const Value t224991[] = {TX(1396)}; invoke(t224990, NM(1057), SITE(141882), t224991, uint32_t(1)); }); })});
}
// function 134939
Value w15671(const Call& c) { (void)c;   const Value uf_92011 = c.fn->held_()[0];  const Value t225158 = listOf(c[0]); Value u_92019 = element(t225158, 0.0); 
return Value(less(u_92019, uf_92011, 1));
}
// function 134981
Value w15685(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_92080 = c.fn->held_()[0];  Value p_92082 = c[0]; Value i_92083 = c[1]; 
return listed({Value(({ Value t225310 = element(p_92082, 0.0); (num(t225310) * num(get(self, NM(77), SITE(142029)))); })), element(p_92082, 1.0), Value((equal(i_92083, Value(0.0)) || equal(i_92083, Value((num(lengthOf(a2_92080, SITE(142030))) - 1.0)))))});
}
// sail 135004
Value w15689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92090 = c[0]; Value b_92091 = c[1]; Value t225316 = c[2]; if (t225316.undef()) t225316 = TX(2503); Value col_92092 = t225316; 
const Value t225318 = listOf(({ const Value t225317 = get(get(self, NM(551), SITE(142035)), NM(299), SITE(142036)); truthy(t225317) ? t225317 : listed({Value(9.0)}); })); Value wf_92093 = element(t225318, 0.0); double u_92094 = (num(add(element(get(get(self, NM(551), SITE(142037)), NM(188), SITE(142038)), 0.0), wf_92093)) - 0.5); Value fr_92095 = (truthy(get(get(self, NM(551), SITE(142041)), NM(268), SITE(142042))) ? element(get(get(self, NM(551), SITE(142039)), NM(268), SITE(142040)), 0.0) : Value(0.0)); double t_92096 = (num(b_92091) / ({ Value t225319 = element(get(get(self, NM(551), SITE(142043)), NM(13), SITE(142044)), 1.0); (num(t225319) - num(element(get(get(self, NM(551), SITE(142045)), NM(188), SITE(142046)), 1.0))); })); Value e_92097 = ({ const Value t225320 = self; ({ const Value t225321[] = {Value(t_92096), Value(1.0)}; invoke(t225320, NM(857), SITE(142047), t225321, uint32_t(2)); }); }); Value q2_92098 = listed({listed({Value((num(add(Value(u_92094), fr_92095)) - 4.0)), Value((num(({ const Value t225322 = self; ({ const Value t225323[] = {Value((num(add(Value(u_92094), fr_92095)) - 4.0))}; invoke(t225322, NM(13), SITE(142048), t225323, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_92094), fr_92095), a2_92090), Value((num(({ const Value t225324 = self; ({ const Value t225325[] = {add(add(Value(u_92094), fr_92095), a2_92090)}; invoke(t225324, NM(13), SITE(142049), t225325, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_92097, 0.0), fr_92095), Value(0.3)), element(e_92097, 1.0), Value(true)}), listed({Value((num(add(element(e_92097, 0.0), fr_92095)) - 4.0)), element(e_92097, 1.0), Value(true)})}); Value d_92099 = ({ const Value t225326 = self; ({ const Value t225327[] = {q2_92098}; invoke(t225326, NM(221), SITE(142050), t225327, uint32_t(1)); }); });
(void)({ const Value t225328 = get(self, NM(630), SITE(142051)); ({ const Value t225329[] = {d_92099, col_92092}; invoke(t225328, NM(181), SITE(142052), t225329, uint32_t(2)); }); });
(void)({ const Value t225330 = get(self, NM(630), SITE(142053)); ({ const Value t225331[] = {d_92099, Value((num(get(self, NM(77), SITE(142054))) * u_92094)), Value(({ Value t225332 = get(self, NM(77), SITE(142055)); (num(t225332) * num(add(Value(u_92094), a2_92090))); })), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t225330, NM(1798), SITE(142056), t225331, uint32_t(4)); }); });
(void)({ const Value t225333 = get(self, NM(630), SITE(142057)); ({ const Value t225334[] = {d_92099, Value(0.35), TX(1424), Value(0.8)}; invoke(t225333, NM(183), SITE(142058), t225334, uint32_t(4)); }); });
return undefined;
}
// function 136709
Value w15813(const Call& c) { (void)c;   const Value L3_92514 = c.fn->held_()[0];  Value v_92515 = c[0]; 
Value q2_92516 = ({ const Value t227386 = L3_92514; ({ const Value t227387[] = {v_92515}; invoke(t227386, NM(267), SITE(143096), t227387, uint32_t(1)); }); });
return ({ const Value t227388 = q2_92516; ({ const Value t227389[] = {Value(function(w15814, "", 2, {v_92515, L3_92514}, 2))}; invoke(t227388, NM(16), SITE(143097), t227389, uint32_t(1)); }); });
}
// grain 137346
Value w15860(const Call& c) { (void)c;     Value n3_92762 = c[0]; 
(void)(n3_92762 = Value(Jimul(({ Value t228106 = n3_92762; double(i32(num(t228106)) ^ i32(double(u32(num(n3_92762)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_92762 = Value(Jimul(({ Value t228107 = n3_92762; double(i32(num(t228107)) ^ i32(double(u32(num(n3_92762)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t228108 = n3_92762; double(i32(num(t228108)) ^ i32(double(u32(num(n3_92762)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// truck 139979
Value w16049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93885 = c[0]; Value v_93886 = c[1]; 
Value r_93887 = get(self, NM(2090), SITE(146552));
if (!truthy(r_93887)) {
return undefined;
}
Value k_93888 = get(v_93886, NM(135), SITE(146553)); Value y_93889 = get(v_93886, NM(8), SITE(146554)); Value X_93890 = ({ const Value t231520 = v_93886; ({ const Value t231521[] = {get(r_93887, NM(7), SITE(146555))}; invoke(t231520, NM(83), SITE(146556), t231521, uint32_t(1)); }); });
if ((less(X_93890, Value((-20.0)), 0) || ({ double t231522 = (num(X_93890) - (7.0 * num(k_93888))); less(Value(t231522), get(v_93886, NM(4), SITE(146557)), 1); }))) {
return undefined;
}

Value Tn_93893 = ({ const Value t231523 = get(self, NM(284), SITE(146558)); truthy(t231523) ? t231523 : Value(function(w16052, "", 1, {}, 2)); });
(void)({ const Value t231525 = ({ const Value t231524 = get(self, NM(2543), SITE(146559)); truthy(t231524) ? t231524 : G.EDGE4_4244; }); set(x_93885, NM(158), t231525, SITE(146560)); t231525; });
(void)({ const Value t231527 = ({ const Value t231526[] = {TX(13750)}; call(Tn_93893, undefined, t231526, uint32_t(1)); }); set(x_93885, NM(25), t231527, SITE(146561)); t231527; });
(void)({ const double t231528 = 1.2; set(x_93885, NM(162), Value(t231528), SITE(146562)); t231528; });
(void)({ const Value t231529 = x_93885; invoke(t231529, NM(159), SITE(146563), nullptr, uint32_t(0)); });
{ double i_93898 = 0.0;
for (; ({ double t231531 = i_93898; less(Value(t231531), lengthOf(G.TRUCK_4272, SITE(146564)), 0); }); (void)(i_93898 = (i_93898 + 2.0))) {
(void)({ const Value t231532 = x_93885; ({ const Value t231533[] = {Value(f16050(({ Value t231534 = G.TRUCK_4272; element(t231534, i_93898); }), X_93890, k_93888)), Value(f16051(({ Value t231535 = G.TRUCK_4272; element(t231535, (i_93898 + 1.0)); }), y_93889, k_93888))}; invoke(t231532, NM(165), SITE(146565), t231533, uint32_t(2)); }); });
} }
(void)({ const Value t231536 = x_93885; invoke(t231536, NM(164), SITE(146566), nullptr, uint32_t(0)); });
(void)({ const Value t231537 = x_93885; invoke(t231537, NM(161), SITE(146567), nullptr, uint32_t(0)); });
(void)({ const Value t231538 = x_93885; invoke(t231538, NM(163), SITE(146568), nullptr, uint32_t(0)); });
(void)({ const Value t231539 = x_93885; invoke(t231539, NM(159), SITE(146569), nullptr, uint32_t(0)); });
(void)({ const Value t231540 = x_93885; ({ const Value t231541[] = {Value(f16050(Value(3.75), X_93890, k_93888)), Value(f16051(Value(2.1), y_93889, k_93888))}; invoke(t231540, NM(166), SITE(146570), t231541, uint32_t(2)); }); });
(void)({ const Value t231542 = x_93885; ({ const Value t231543[] = {Value(f16050(Value(4.6), X_93890, k_93888)), Value(f16051(Value(2.1), y_93889, k_93888))}; invoke(t231542, NM(165), SITE(146571), t231543, uint32_t(2)); }); });
(void)({ const Value t231544 = x_93885; ({ const Value t231545[] = {Value(f16050(Value(5.02), X_93890, k_93888)), Value(f16051(Value(1.45), y_93889, k_93888))}; invoke(t231544, NM(165), SITE(146572), t231545, uint32_t(2)); }); });
(void)({ const Value t231546 = x_93885; ({ const Value t231547[] = {Value(f16050(Value(3.75), X_93890, k_93888)), Value(f16051(Value(1.45), y_93889, k_93888))}; invoke(t231546, NM(165), SITE(146573), t231547, uint32_t(2)); }); });
(void)({ const Value t231548 = x_93885; invoke(t231548, NM(164), SITE(146574), nullptr, uint32_t(0)); });
(void)({ const Value t231550 = ({ const Value t231549[] = {TX(13751)}; call(Tn_93893, undefined, t231549, uint32_t(1)); }); set(x_93885, NM(25), t231550, SITE(146575)); t231550; });
(void)({ const Value t231551 = x_93885; invoke(t231551, NM(161), SITE(146576), nullptr, uint32_t(0)); });
(void)({ const Value t231552 = x_93885; invoke(t231552, NM(163), SITE(146577), nullptr, uint32_t(0)); });
(void)({ const Value t231554 = ({ const Value t231553[] = {TX(13752)}; call(Tn_93893, undefined, t231553, uint32_t(1)); }); set(x_93885, NM(158), t231554, SITE(146578)); t231554; });
(void)({ const double t231555 = 1.6; set(x_93885, NM(162), Value(t231555), SITE(146579)); t231555; });
(void)({ const Value t231556 = x_93885; invoke(t231556, NM(159), SITE(146580), nullptr, uint32_t(0)); });
(void)({ const Value t231557 = x_93885; ({ const Value t231558[] = {Value(f16050(Value(2.3), X_93890, k_93888)), Value(f16051(Value(1.0), y_93889, k_93888))}; invoke(t231557, NM(166), SITE(146581), t231558, uint32_t(2)); }); });
(void)({ const Value t231559 = x_93885; ({ const Value t231560[] = {Value(f16050(Value(0.15), X_93890, k_93888)), Value(f16051(Value(2.1), y_93889, k_93888))}; invoke(t231559, NM(165), SITE(146582), t231560, uint32_t(2)); }); });
(void)({ const Value t231561 = x_93885; ({ const Value t231562[] = {Value(f16050(Value(1.2), X_93890, k_93888)), Value(f16051(Value(1.0), y_93889, k_93888))}; invoke(t231561, NM(165), SITE(146583), t231562, uint32_t(2)); }); });
(void)({ const Value t231563 = x_93885; ({ const Value t231564[] = {Value(f16050(Value(0.15), X_93890, k_93888)), Value(f16051(Value(2.1), y_93889, k_93888))}; invoke(t231563, NM(166), SITE(146584), t231564, uint32_t(2)); }); });
(void)({ const Value t231565 = x_93885; ({ const Value t231566[] = {Value(f16050(({ const Value t231567[] = {Value(0.15), Value((-0.5)), get(r_93887, NM(3473), SITE(146585))}; call(G.mix13_4204, undefined, t231567, uint32_t(3)); }), X_93890, k_93888)), Value(f16051(({ const Value t231568[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_93887, NM(632), SITE(146586)))))), get(r_93887, NM(3473), SITE(146587))}; call(G.mix13_4204, undefined, t231568, uint32_t(3)); }), y_93889, k_93888))}; invoke(t231565, NM(165), SITE(146588), t231566, uint32_t(2)); }); });
(void)({ const Value t231569 = x_93885; invoke(t231569, NM(163), SITE(146589), nullptr, uint32_t(0)); });
for (Walk t231570(listed({Value(1.25), Value(5.1)})); t231570.next();) { Value q2_93899 = t231570.now();
{
double a2_93900 = f16050(q2_93899, X_93890, k_93888); double b_93901 = f16051(Value(0.42), y_93889, k_93888); double R3_93902 = (0.42 * num(k_93888));
(void)({ const double t231571 = 1.1; set(x_93885, NM(162), Value(t231571), SITE(146590)); t231571; });
(void)({ const Value t231573 = ({ const Value t231572 = get(self, NM(2543), SITE(146591)); truthy(t231572) ? t231572 : G.EDGE4_4244; }); set(x_93885, NM(158), t231573, SITE(146592)); t231573; });
for (Walk t231574(listed({listed({Value(1.0), TX(233)}), listed({Value(0.6), TX(2620)}), listed({Value(0.46), TX(13753)}), listed({Value(0.2), TX(7049)})})); t231574.next();) { const Value t231575 = listOf(t231574.now()); Value m3_93903 = element(t231575, 0.0); Value c2_93904 = element(t231575, 1.0);
{
(void)({ const Value t231577 = ({ const Value t231576[] = {c2_93904}; call(Tn_93893, undefined, t231576, uint32_t(1)); }); set(x_93885, NM(25), t231577, SITE(146593)); t231577; });
(void)({ const Value t231578 = x_93885; invoke(t231578, NM(159), SITE(146594), nullptr, uint32_t(0)); });
(void)({ const Value t231579 = x_93885; ({ const Value t231580[] = {Value(a2_93900), Value(b_93901), Value((R3_93902 * num(m3_93903))), Value(0.0), Value(G.TAU62_4198)}; invoke(t231579, NM(175), SITE(146595), t231580, uint32_t(5)); }); });
(void)({ const Value t231581 = x_93885; invoke(t231581, NM(161), SITE(146596), nullptr, uint32_t(0)); });
if (less(m3_93903, Value(0.5), 1)) {
(void)({ const Value t231582 = x_93885; invoke(t231582, NM(163), SITE(146597), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t231584 = ({ const Value t231583[] = {TX(233)}; call(Tn_93893, undefined, t231583, uint32_t(1)); }); set(x_93885, NM(25), t231584, SITE(146598)); t231584; });
{ double n3_93905 = 0.0;
for (; (n3_93905 < 6.0); (n3_93905 = (n3_93905 + 1.0))) {
{
Value u_93906 = ({ Value t231587 = get(r_93887, NM(4), SITE(146599)); add(t231587, Value((({ double t231586 = n3_93905; (t231586 * G.TAU62_4198); }) / 6.0))); });
(void)({ const Value t231588 = x_93885; invoke(t231588, NM(159), SITE(146600), nullptr, uint32_t(0)); });
(void)({ const Value t231589 = x_93885; ({ const Value t231590[] = {Value((a2_93900 + ((std::cos(num(u_93906)) * R3_93902) * 0.36))), Value((b_93901 + ((std::sin(num(u_93906)) * R3_93902) * 0.36))), Value((R3_93902 * 0.075)), Value(0.0), Value(G.TAU62_4198)}; invoke(t231589, NM(175), SITE(146601), t231590, uint32_t(5)); }); });
(void)({ const Value t231591 = x_93885; invoke(t231591, NM(161), SITE(146602), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_93894 = std::sin((num(get(self, NM(123), SITE(146603))) * 9.0));
(void)({ const Value t231592 = ((s2_93894 > 0.0) ? get(G.C_30, NM(36), SITE(146604)) : TX(13754)); set(x_93885, NM(25), t231592, SITE(146605)); t231592; });
(void)({ const Value t231593 = x_93885; ({ const Value t231594[] = {Value(f16050(Value(4.2), X_93890, k_93888)), Value(f16051(Value(2.38), y_93889, k_93888)), Value((0.3 * num(k_93888))), Value((0.12 * num(k_93888)))}; invoke(t231593, NM(44), SITE(146606), t231594, uint32_t(4)); }); });
if ((s2_93894 > 0.4)) {
{
(void)({ const Value t231595 = get(G.C_30, NM(36), SITE(146607)); set(x_93885, NM(158), t231595, SITE(146608)); t231595; });
(void)({ const double t231596 = 0.5; set(x_93885, NM(45), Value(t231596), SITE(146609)); t231596; });
(void)({ const double t231597 = 1.0; set(x_93885, NM(162), Value(t231597), SITE(146610)); t231597; });
(void)({ const Value t231598 = x_93885; invoke(t231598, NM(159), SITE(146611), nullptr, uint32_t(0)); });
{ double d_93907 = (-1.0);
for (; (d_93907 < 2.0); (void)(d_93907 = (d_93907 + 2.0))) {
{
(void)({ const Value t231600 = x_93885; ({ const Value t231601[] = {Value(({ double t231602 = f16050(Value(4.05), X_93890, k_93888); (t231602 + ((d_93907 * 0.4) * num(k_93888))); })), Value(f16051(Value(2.45), y_93889, k_93888))}; invoke(t231600, NM(166), SITE(146612), t231601, uint32_t(2)); }); });
(void)({ const Value t231603 = x_93885; ({ const Value t231604[] = {Value(({ double t231605 = f16050(Value(4.05), X_93890, k_93888); (t231605 + ((d_93907 * 0.8) * num(k_93888))); })), Value(f16051(Value(2.6), y_93889, k_93888))}; invoke(t231603, NM(165), SITE(146613), t231604, uint32_t(2)); }); });
}
} }
(void)({ const Value t231606 = x_93885; invoke(t231606, NM(163), SITE(146614), nullptr, uint32_t(0)); });
(void)({ const double t231607 = 1.0; set(x_93885, NM(45), Value(t231607), SITE(146615)); t231607; });
}
}
return undefined;
}
// clamp20 140882
Value w16108(const Call& c) { (void)c;     Value x_94430 = c[0]; Value t232804 = c[1]; if (t232804.undef()) t232804 = Value(0.0); Value a2_94431 = t232804; Value t232805 = c[2]; if (t232805.undef()) t232805 = Value(1.0); Value b_94432 = t232805; 
return (less(x_94430, a2_94431, 0) ? a2_94431 : (less(x_94430, b_94432, 1) ? b_94432 : x_94430));
}
// set 141894
Value w16217(const Call& c) { Globals& G = *now_; (void)c;     Value k_94884 = c[0]; Value v_94885 = c[1]; 
return ({ const Value t234326[] = {add(({ const Value t234327[] = {get(G.D7_4335, NM(937), SITE(149226))}; call(G.pre_4331, undefined, t234327, uint32_t(1)); }), k_94884), v_94885}; call(G.write_4329, undefined, t234326, uint32_t(2)); });
}
// chip2 142044
Value w16239(const Call& c) { (void)c;     Value p_94914 = c[0]; 
return glue({TX(13824), (truthy(get(p_94914, NM(13), SITE(149332))) ? glue({TX(13825), get(p_94914, NM(13), SITE(149329)), TX(13826), get(p_94914, NM(128), SITE(149330)), TX(13827)}) : get(p_94914, NM(128), SITE(149331))), TX(13828)});
}
// function 142174
Value w16255(const Call& c) { (void)c;   Box* id_94927 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_94932 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_94931 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_94944 = c.fn->held_()[3];  Value e_94966 = c[0]; 
if (({ Value t234567 = get(e_94966, NM(2355), SITE(149468)); !equal(t234567, id_94927->v); })) {
return undefined;
}
if ((({ Value t234568 = get(e_94966, NM(2444), SITE(149469)); (num(t234568) - num(last4_94932->v)); }) > 90.0)) {
(void)(vx_94931->v = Value(0.0));
}
(void)({ const Value t234569[] = {Value(true)}; call(end_94944, undefined, t234569, uint32_t(1)); });
return undefined;
}
// frame 142373
Value w16289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t234957; t234957 = ({ const Value t234958 = get(self, NM(481), SITE(149904)); if (t234958.none()) goto L234956; ({ const Value t234959[] = {null}; invoke(t234958, NM(307), SITE(149905), t234959, uint32_t(1)); }); }); L234956: t234957; });
return undefined;
}
// function 142442
Value w16295(const Call& c) { (void)c;   const Value d_95072 = c.fn->held_()[0];  Value p_95074 = c[0]; 
return Value(less(p_95074, d_95072, 3));
}
// often 143270
Value w16353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95253 = c[0]; 
(void)({ const Value t235888 = ({ const Value t235886 = get(self, NM(3575), SITE(150725)); ({ const Value t235887[] = {Value(function(w16354, "", 1, {self}, 2))}; invoke(t235886, NM(52), SITE(150726), t235887, uint32_t(1)); }); }); set(self, NM(3575), t235888, SITE(150727)); t235888; });
return ({ const Value t235894 = ({ const Value t235889 = G.FEW3_4375; ({ const Value t235890[] = {Value(function(w16355, "", 1, {self}, 2))}; invoke(t235889, NM(55), SITE(150728), t235890, uint32_t(1)); }); }); truthy(t235894) ? t235894 : Value((({ Value t235893 = get(self, NM(122), SITE(150729)); (num(t235893) - num(({ const Value t235892 = ({ Value t235891 = get(self, NM(2034), SITE(150730)); element(t235891, get(c2_95253, NM(965), SITE(150731))); }); !t235892.none() ? t235892 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 143685
Value w16442(const Call& c) { Globals& G = *now_; (void)c;     Value e_95470 = c[0]; 
return Value((({ double t236788 = ({ Value t236785 = ({ const Value t236783[] = {e_95470, TX(6569), TX(6400), TX(6572)}; call(G.at12_4388, undefined, t236783, uint32_t(4)); }); (num(t236785) * num(({ Value t236784 = get(e_95470, NM(326), SITE(151528)); add(t236784, Value((0.8 * num(get(e_95470, NM(3658), SITE(151529)))))); }))); }); (t236788 * num(add(Value(0.25), ({ const Value t236786 = e_95470; ({ const Value t236787[] = {Value(35.0), Value(130.0)}; invoke(t236786, NM(395), SITE(151530), t236787, uint32_t(2)); }); })))); }) * 0.7));
}
// function 143693
Value w16449(const Call& c) { Globals& G = *now_; (void)c;     Value e_95477 = c[0]; 
return Value(({ double t236844 = ({ Value t236841 = ({ const Value t236839[] = {e_95477, TX(7897)}; call(G.at12_4388, undefined, t236839, uint32_t(2)); }); (num(t236841) * num(({ Value t236840 = get(e_95477, NM(326), SITE(151558)); add(t236840, Value((0.5 * num(get(e_95477, NM(3658), SITE(151559)))))); }))); }); (t236844 * num(({ const Value t236842 = e_95477; ({ const Value t236843[] = {Value(95.0), Value(215.0)}; invoke(t236842, NM(395), SITE(151560), t236843, uint32_t(2)); }); }))); }));
}
// function 143746
Value w16499(const Call& c) { Globals& G = *now_; (void)c;     Value e_95527 = c[0]; 
return Value((({ Value t237176 = ({ const Value t237173[] = {e_95527, TX(14015), TX(14016), TX(14019)}; call(G.at12_4388, undefined, t237173, uint32_t(4)); }); (num(t237176) * num(({ Value t237175 = ({ double t237174 = (0.5 * num(get(e_95527, NM(263), SITE(151714)))); add(Value(t237174), get(e_95527, NM(3658), SITE(151715))); }); add(t237175, Value((0.6 * num(get(e_95527, NM(326), SITE(151716)))))); }))); }) * 0.7));
}
// function 144083
Value w16778(const Call& c) { Globals& G = *now_; (void)c;     Value e_95814 = c[0]; 
return Value(({ double t239013 = ({ double t239011 = ({ Value t239008 = ({ Value t239005 = get(e_95814, NM(326), SITE(152643)); add(t239005, Value((0.7 * num(get(e_95814, NM(3658), SITE(152644)))))); }); (num(t239008) * num(({ const Value t239006 = e_95814; ({ const Value t239007[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t239006, NM(395), SITE(152645), t239007, uint32_t(3)); }); }))); }); (t239011 * num(({ const Value t239009 = e_95814; ({ const Value t239010[] = {TX(2047), TX(14010), TX(52)}; invoke(t239009, NM(53), SITE(152646), t239010, uint32_t(3)); }); }))); }); (t239013 * num(({ const Value t239012[] = {get(e_95814, NM(104), SITE(152647)), Value(14.0), Value(20.0)}; call(G.up4_4408, undefined, t239012, uint32_t(3)); }))); }));
}
// set 144819
Value w16874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240297 = c[0]; if (t240297.undef()) t240297 = Value(object()); const Value t240298 = t240297; needObject(t240298); Value music_96160 = get(t240298, NM(2327), SITE(153864)); Value world_96161 = get(t240298, NM(119), SITE(153865)); Value mic_96162 = get(t240298, NM(723), SITE(153866)); Value volume_96163 = get(t240298, NM(2325), SITE(153867)); 
if (!looseEqual(music_96160, null)) {
(void)({ const Value t240300 = ({ const Value t240299[] = {Value(num(music_96160)), Value(0.0), Value(2.0)}; call(G.lim5_4420, undefined, t240299, uint32_t(3)); }); set(self, NM(2327), t240300, SITE(153868)); t240300; });
}
if (!looseEqual(world_96161, null)) {
(void)({ const Value t240302 = ({ const Value t240301[] = {Value(num(world_96161)), Value(0.0), Value(1.6)}; call(G.lim5_4420, undefined, t240301, uint32_t(3)); }); set(self, NM(119), t240302, SITE(153869)); t240302; });
}
if (!looseEqual(volume_96163, null)) {
(void)({ const Value t240304 = ({ const Value t240303[] = {Value(num(volume_96163)), Value(0.0), Value(1.6)}; call(G.lim5_4420, undefined, t240303, uint32_t(3)); }); set(self, NM(2325), t240304, SITE(153870)); t240304; });
}
if (!looseEqual(mic_96162, null)) {
(void)({ const double t240305 = double(i32(num(mic_96162)) | i32(0.0)); set(self, NM(723), Value(t240305), SITE(153871)); t240305; });
}
if (!truthy(get(self, NM(2327), SITE(153872)))) {
(void)({ const Value t240306 = self; ({ const Value t240307[] = {Value(0.2)}; invoke(t240306, NM(3706), SITE(153873), t240307, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(119), SITE(153874)))) {
{
for (Walk t240308(({ Arr* t240309 = array(1); spread(t240309, get(self, NM(1356), SITE(153875))); Value{t240309}; })); t240308.next();) { Value v_96164 = t240308.now();
(void)({ const Value t240310 = self; ({ const Value t240311[] = {v_96164, Value(0.15)}; invoke(t240310, NM(911), SITE(153876), t240311, uint32_t(2)); }); });
}
(void)({ const Value t240312 = Value(array()); set(self, NM(445), t240312, SITE(153877)); t240312; });
}
}
return undefined;
}
// fadeOut 145019
Value w16893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_96257 = c[0]; Value s2_96258 = c[1]; 
if (truthy(get(b_96257, NM(624), SITE(154221)))) {
{ try {
Value a2_96259 = get(get(self, NM(1986), SITE(154222)), NM(3619), SITE(154223));
(void)({ const Value t240703 = get(get(b_96257, NM(624), SITE(154224)), NM(624), SITE(154225)); ({ const Value t240704[] = {Value(0.0), a2_96259, Value((num(s2_96258) / 3.0))}; invoke(t240703, NM(3621), SITE(154226), t240704, uint32_t(3)); }); });
(void)({ const Value t240705 = get(b_96257, NM(843), SITE(154227)); ({ const Value t240706[] = {add(a2_96259, Value((num(s2_96258) * 1.6)))}; invoke(t240705, NM(942), SITE(154228), t240706, uint32_t(1)); }); });
}
 catch (Thrown& t240702) { (void)t240702; 
} }
}
return undefined;
}
// gain 145935
Value w16982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(101), SITE(155508))) ? ({ double t242019 = ({ double t242017 = Jpow(num(get(self, NM(422), SITE(155505))), 1.5); (t242017 * num(get(self, NM(2325), SITE(155506)))); }); (t242019 * num(element(({ Value t242018 = G.PLACE3_4439; element(t242018, get(self, NM(723), SITE(155507))); }), 0.0))); }) : 0.0));
}
// local 146194
Value w17019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96750 = c[0]; 
Value l_96751 = ({ Value t242358; t242358 = element(({ const Value t242359 = get(self, NM(630), SITE(155844)); if (t242359.none()) goto L242357; get(t242359, NM(2201), SITE(155845)); }), g_96750); L242357: t242358; });
if (!truthy(l_96751)) {
return null;
}
Value t_96752 = ({ const Value t242360 = global(NM(511), SITE(155846)); invoke(t242360, NM(937), SITE(155847), nullptr, uint32_t(0)); }); Value H6_96753 = get(self, NM(1890), SITE(155848)); Value m3_96754 = ({ Value t242362; t242362 = ({ const Value t242363 = self; const Value t242364 = get(t242363, NM(2005), SITE(155849)); if (t242364.none()) goto L242361; call(t242364, t242363, nullptr, uint32_t(0)); }); L242361: t242362; }); Value lim9_96755 = ({ Value t242365 = G.LIMIT_4453; element(t242365, get(get(self, NM(179), SITE(155850)), NM(1039), SITE(155851))); }); Value ok2_96756 = ({ const Value t242366 = l_96751; ({ const Value t242367[] = {Value(function(w17020, "", 1, {m3_96754}, 2))}; invoke(t242366, NM(52), SITE(155852), t242367, uint32_t(1)); }); }); Value fresh4_96757 = ({ const Value t242368 = ok2_96756; ({ const Value t242369[] = {Value(function(w17021, "", 1, {t_96752, H6_96753}, 2))}; invoke(t242368, NM(52), SITE(155853), t242369, uint32_t(1)); }); });
if (truthy(({ const bool t242372 = !truthy(lengthOf(fresh4_96757, SITE(155854))); !t242372 ? Value(t242372) : ({ const Value t242370 = G.ONCE2_4457; ({ const Value t242371[] = {g_96750}; invoke(t242370, NM(57), SITE(155855), t242371, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_96758 = ({ const Value t242373 = fresh4_96757; ({ const Value t242374[] = {Value(function(w17022, "", 1, {lim9_96755}, 2))}; invoke(t242373, NM(52), SITE(155856), t242374, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_96758, SITE(155857)))) {
(void)(pool4_96758 = (truthy(lengthOf(fresh4_96757, SITE(155862))) ? fresh4_96757 : ({ const Value t242378 = ({ const Value t242376 = ({ const Value t242375 = ok2_96756; invoke(t242375, NM(211), SITE(155858), nullptr, uint32_t(0)); }); ({ const Value t242377[] = {Value(function(w17023, "", 2, {H6_96753}, 2))}; invoke(t242376, NM(67), SITE(155859), t242377, uint32_t(1)); }); }); ({ const Value t242379[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_96756, SITE(155860)))) >> (u32(1.0) & 31))))}; invoke(t242378, NM(211), SITE(155861), t242379, uint32_t(2)); }); })));
}
Value c2_96759 = ({ Value t242382 = pool4_96758; element(t242382, std::floor(({ Value t242381 = ({ const Value t242380 = self; invoke(t242380, NM(1267), SITE(155863), nullptr, uint32_t(0)); }); (num(t242381) * num(lengthOf(pool4_96758, SITE(155864)))); }))); });
if (truthy(c2_96759)) {
{
(void)({ const Value t242383 = t_96752; put(H6_96753, get(c2_96759, NM(49), SITE(155865)), t242383); t242383; });
(void)({ const Value t242384 = self; invoke(t242384, NM(635), SITE(155866), nullptr, uint32_t(0)); });
}
}
return ({ const Value t242385 = c2_96759; truthy(t242385) ? t242385 : null; });
}
// function 146197
Value w17020(const Call& c) { (void)c;   const Value m3_96754 = c.fn->held_()[0];  Value c3_96760 = c[0]; 
return Value(!truthy(({ const Value t242392 = ({ const bool t242389 = equal(get(c3_96760, NM(905), SITE(155867)), TX(2957)); !t242389 ? Value(t242389) : ({ Value t242387; t242387 = ({ const Value t242388 = m3_96754; if (t242388.none()) goto L242386; get(t242388, NM(263), SITE(155868)); }); L242386: t242387; }); }); truthy(t242392) ? t242392 : ({ const Value t242391 = ({ const bool t242390 = equal(get(c3_96760, NM(905), SITE(155869)), TX(8808)); !t242390 ? Value(t242390) : m3_96754; }); !truthy(t242391) ? t242391 : Value(!truthy(get(m3_96754, NM(263), SITE(155870)))); }); })));
}
// function 146258
Value w17036(const Call& c) { (void)c;      
return null;
}
// function 146278
Value w17039(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_96819 = c.fn->held_()[0];   
return ({ const Value t242590 = self; ({ Arr* t242591 = array(2); t242591->push(element(L3_96819, 1.0)); spread(t242591, element(L3_96819, 2.0)); const Value t242591r = invoke(t242590, NM(965), SITE(155996), t242591->a, uint32_t(t242591->n)); keep(t242591); t242591r; }); });
}
// hose 147332
Value w17167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97342 = c[0]; Value before2_97343 = c[1]; 
const Value t244083 = get(self, NM(167), SITE(157233)); needObject(t244083); Value k_97344 = get(t244083, NM(135), SITE(157234)); Value X_97345 = get(t244083, NM(83), SITE(157235)); Value g_97346 = get(get(self, NM(167), SITE(157236)), NM(8), SITE(157237)); Value A3_97347 = ({ Value t244084 = G.ART_1313; element(t244084, get(self, NM(110), SITE(157238))); }); Value E2_97348 = ({ Value t244086; t244086 = ({ const Value t244087 = get(A3_97347, NM(1047), SITE(157239)); if (t244087.none()) goto L244085; element(t244087, 0.0); }); L244085: t244086; });
if ((!truthy(E2_97348) || equal(get(get(self, NM(1983), SITE(157240)), NM(56), SITE(157241)), TX(8788)))) {
return undefined;
}
bool tall2_97349 = less(get(E2_97348, NM(8), SITE(157242)), Value(1.6), 1); bool side7_97350 = (!tall2_97349 && ({ Value t244088 = get(E2_97348, NM(7), SITE(157243)); less(t244088, add(get(A3_97347, NM(534), SITE(157244)), Value(0.5)), 1); })); double shake_97351 = (({ double t244089 = std::sin((num(get(self, NM(123), SITE(157245))) * 47.0)); (t244089 * num(get(self, NM(567), SITE(157246)))); }) * 0.5); double r_97353 = Jmax(5.0, (0.17 * num(k_97344)));
if (truthy(({ const Value t244090[] = {get(self, NM(110), SITE(157247))}; call(G.stubs_1587, undefined, t244090, uint32_t(1)); }))) {
{
if (truthy(before2_97343)) {
return undefined;
}
Value l_97365 = ({ const Value t244091[] = {get(self, NM(110), SITE(157248))}; call(G.pipesOf2_1586, undefined, t244091, uint32_t(1)); }); Value m3_97366 = ({ const Value t244092[] = {Value((num(({ Value t244095 = get(element(l_97365, 0.0), NM(7), SITE(157249)); add(t244095, get(({ const Value t244093 = l_97365; ({ const Value t244094[] = {Value((-1.0))}; invoke(t244093, NM(53), SITE(157250), t244094, uint32_t(1)); }); }), NM(7), SITE(157251))); })) / 2.0))}; call(X_97345, undefined, t244092, uint32_t(1)); }); double y2_97367 = (num(g_97346) - (1.36 * num(k_97344))); double b2_97368 = ({ double t244099 = ((({ Value t244098 = get(({ const Value t244096 = l_97365; ({ const Value t244097[] = {Value((-1.0))}; invoke(t244096, NM(53), SITE(157252), t244097, uint32_t(1)); }); }), NM(7), SITE(157253)); (num(t244098) - num(get(element(l_97365, 0.0), NM(7), SITE(157254)))); }) / 2.0) * num(k_97344)); (t244099 + (0.16 * num(k_97344))); });
(void)f17168(Value(function(w17170, "", 0, {x_97342, m3_97366, Value(y2_97367), k_97344, Value(shake_97351)}, 2)), (r_97353 * 1.3), x_97342, k_97344);
(void)({ const Value t244100 = TX(3882); set(x_97342, NM(25), t244100, SITE(157255)); t244100; });
(void)({ const Value t244101 = G.INK7_4466; set(x_97342, NM(158), t244101, SITE(157256)); t244101; });
(void)({ const double t244102 = 1.0; set(x_97342, NM(162), Value(t244102), SITE(157257)); t244102; });
(void)({ const Value t244103 = x_97342; invoke(t244103, NM(159), SITE(157258), nullptr, uint32_t(0)); });
(void)({ const Value t244104 = x_97342; ({ const Value t244105[] = {Value((num(m3_97366) - b2_97368)), Value(y2_97367)}; invoke(t244104, NM(166), SITE(157259), t244105, uint32_t(2)); }); });
(void)({ const Value t244106 = x_97342; ({ const Value t244107[] = {Value((num(m3_97366) - b2_97368)), Value((y2_97367 - (0.06 * num(k_97344))))}; invoke(t244106, NM(165), SITE(157260), t244107, uint32_t(2)); }); });
(void)({ const Value t244108 = x_97342; ({ const Value t244109[] = {Value((num(m3_97366) - (0.14 * num(k_97344)))), Value((y2_97367 - (0.36 * num(k_97344))))}; invoke(t244108, NM(165), SITE(157261), t244109, uint32_t(2)); }); });
(void)({ const Value t244110 = x_97342; ({ const Value t244111[] = {add(m3_97366, Value((0.14 * num(k_97344)))), Value((y2_97367 - (0.36 * num(k_97344))))}; invoke(t244110, NM(165), SITE(157262), t244111, uint32_t(2)); }); });
(void)({ const Value t244112 = x_97342; ({ const Value t244113[] = {add(m3_97366, Value(b2_97368)), Value((y2_97367 - (0.06 * num(k_97344))))}; invoke(t244112, NM(165), SITE(157263), t244113, uint32_t(2)); }); });
(void)({ const Value t244114 = x_97342; ({ const Value t244115[] = {add(m3_97366, Value(b2_97368)), Value(y2_97367)}; invoke(t244114, NM(165), SITE(157264), t244115, uint32_t(2)); }); });
(void)({ const Value t244116 = x_97342; invoke(t244116, NM(164), SITE(157265), nullptr, uint32_t(0)); });
(void)({ const Value t244117 = x_97342; invoke(t244117, NM(161), SITE(157266), nullptr, uint32_t(0)); });
(void)({ const Value t244118 = x_97342; invoke(t244118, NM(163), SITE(157267), nullptr, uint32_t(0)); });
(void)({ const Value t244119 = TX(14171); set(x_97342, NM(25), t244119, SITE(157268)); t244119; });
(void)({ const Value t244120 = x_97342; ({ const Value t244121[] = {Value((num(m3_97366) - b2_97368)), Value((y2_97367 - (0.06 * num(k_97344)))), Value((2.0 * b2_97368)), Value((0.06 * num(k_97344)))}; invoke(t244120, NM(44), SITE(157269), t244121, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side7_97350), before2_97343)) {
return undefined;
}
if (side7_97350) {
{
double d_97369 = (({ Value t244122 = get(E2_97348, NM(7), SITE(157270)); less(t244122, add(get(element(get(A3_97347, NM(580), SITE(157271)), 0.0), NM(126), SITE(157272)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_97370 = ({ Value t244124 = ({ const Value t244123[] = {get(E2_97348, NM(7), SITE(157273))}; call(X_97345, undefined, t244123, uint32_t(1)); }); (num(t244124) - ((0.1 * d_97369) * num(k_97344))); }); double y2_97371 = (num(g_97346) - (num(get(E2_97348, NM(8), SITE(157274))) * num(k_97344)));
(void)f17168(Value(function(w17171, "", 0, {x_97342, Value(a3_97370), Value(d_97369), k_97344, Value(y2_97371), Value(shake_97351), g_97346}, 2)), (r_97353 * 0.85), x_97342, k_97344);
(void)f17169(Value(a3_97370), y2_97371, ((d_97369 > 0.0) ? 0.0 : M_PI), x_97342, k_97344, r_97353);
(void)({ const Value t244125 = TX(13753); set(x_97342, NM(25), t244125, SITE(157275)); t244125; });
(void)({ const Value t244126 = G.INK7_4466; set(x_97342, NM(158), t244126, SITE(157276)); t244126; });
(void)({ const Value t244127 = x_97342; invoke(t244127, NM(159), SITE(157277), nullptr, uint32_t(0)); });
(void)({ const Value t244128 = x_97342; ({ const Value t244129[] = {Value((a3_97370 - (((d_97369 > 0.0) ? 0.5 : (-0.22)) * num(k_97344)))), Value((num(g_97346) - (0.05 * num(k_97344)))), Value((0.28 * num(k_97344))), Value((0.06 * num(k_97344)))}; invoke(t244128, NM(214), SITE(157278), t244129, uint32_t(4)); }); });
(void)({ const Value t244130 = x_97342; invoke(t244130, NM(161), SITE(157279), nullptr, uint32_t(0)); });
(void)({ const Value t244131 = x_97342; invoke(t244131, NM(163), SITE(157280), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_97349) {
{
Value a3_97372 = ({ const Value t244132[] = {get(E2_97348, NM(7), SITE(157281))}; call(X_97345, undefined, t244132, uint32_t(1)); }); double y2_97373 = (num(g_97346) - (num(add(get(E2_97348, NM(8), SITE(157282)), Value(0.14))) * num(k_97344)));
(void)f17168(Value(function(w17172, "", 0, {x_97342, a3_97372, Value(y2_97373), k_97344, Value(shake_97351)}, 2)), (r_97353 * 1.3), x_97342, k_97344);
(void)f17169(a3_97372, y2_97373, ((-M_PI) / 2.0), x_97342, k_97344, r_97353);
return undefined;
}
}
double a2_97355 = ({ Value t244135 = ({ const Value t244133[] = {Value(({ Value t244134 = get(E2_97348, NM(7), SITE(157283)); Jmin(num(t244134), num(get(A3_97347, NM(534), SITE(157284)))); }))}; call(X_97345, undefined, t244133, uint32_t(1)); }); (num(t244135) - (0.1 * num(k_97344))); }); double y_97356 = (num(g_97346) - (num(get(E2_97348, NM(8), SITE(157285))) * num(k_97344))); double b_97357 = (a2_97355 - (0.72 * num(k_97344)));
(void)f17168(Value(function(w17173, "", 0, {x_97342, Value(a2_97355), k_97344, Value(y_97356), Value(b_97357), Value(shake_97351)}, 2)), r_97353, x_97342, k_97344);
(void)({ const Value t244136 = G.STEEL9_4469; set(x_97342, NM(158), t244136, SITE(157286)); t244136; });
(void)({ const double t244137 = Jmax(1.2, (0.035 * num(k_97344))); set(x_97342, NM(162), Value(t244137), SITE(157287)); t244137; });
(void)({ const Value t244138 = x_97342; invoke(t244138, NM(159), SITE(157288), nullptr, uint32_t(0)); });
(void)({ const Value t244139 = x_97342; ({ const Value t244140[] = {Value((a2_97355 - (0.17 * num(k_97344)))), Value((y_97356 + (0.05 * num(k_97344))))}; invoke(t244139, NM(166), SITE(157289), t244140, uint32_t(2)); }); });
(void)({ const Value t244141 = x_97342; ({ const Value t244142[] = {Value((a2_97355 - (0.17 * num(k_97344)))), Value((num(g_97346) - 1.0))}; invoke(t244141, NM(165), SITE(157290), t244142, uint32_t(2)); }); });
(void)({ const Value t244143 = x_97342; ({ const Value t244144[] = {Value((a2_97355 - (0.32 * num(k_97344)))), Value((num(g_97346) - 1.0))}; invoke(t244143, NM(166), SITE(157291), t244144, uint32_t(2)); }); });
(void)({ const Value t244145 = x_97342; ({ const Value t244146[] = {Value((a2_97355 - (0.02 * num(k_97344)))), Value((num(g_97346) - 1.0))}; invoke(t244145, NM(165), SITE(157292), t244146, uint32_t(2)); }); });
(void)({ const Value t244147 = x_97342; invoke(t244147, NM(163), SITE(157293), nullptr, uint32_t(0)); });
(void)f17169(Value(a2_97355), y_97356, 0.0, x_97342, k_97344, r_97353);
return undefined;
}
// hand7 147589
Value f17180(double u_97443, double l_97444, double w_97445, Value c2_97446, Value x_97435, Value a2_97436, Value b_97437, Value r_97438) { Globals& G = *now_; if (missing(c2_97446)) c2_97446 = G.INK7_4466; 
(void)({ const Value t244435 = c2_97446; set(x_97435, NM(158), t244435, SITE(157483)); t244435; });
(void)({ const double t244436 = w_97445; set(x_97435, NM(162), Value(t244436), SITE(157484)); t244436; });
(void)({ const Value t244437 = x_97435; invoke(t244437, NM(159), SITE(157485), nullptr, uint32_t(0)); });
(void)({ const Value t244438 = x_97435; ({ const Value t244439[] = {a2_97436, b_97437}; invoke(t244438, NM(166), SITE(157486), t244439, uint32_t(2)); }); });
(void)({ const Value t244440 = x_97435; ({ const Value t244441[] = {add(a2_97436, Value(((std::sin((u_97443 * G.TAU65_4464)) * l_97444) * num(r_97438)))), Value((num(b_97437) - ((std::cos((u_97443 * G.TAU65_4464)) * l_97444) * num(r_97438))))}; invoke(t244440, NM(165), SITE(157487), t244441, uint32_t(2)); }); });
(void)({ const Value t244442 = x_97435; invoke(t244442, NM(163), SITE(157488), nullptr, uint32_t(0)); });
return undefined;
}
// rings 147817
Value w17194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t244778 = !equal(get(self, NM(1167), SITE(157804)), Value(false)); !t244778 ? Value(t244778) : get(self, NM(3768), SITE(157805)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// hz 148197
Value f17258(Value d_97849, Value here3_97812) { Globals& G = *now_; 
return ({ const Value t245627[] = {Value((1.0 - std::exp(({ double t245628 = ((-3.912) * num(add(Value(G.Z02_4485), d_97849))); (t245628 / num(get(here3_97812, NM(184), SITE(158539)))); }))))}; call(G.clamp4_220, undefined, t245627, uint32_t(1)); });
}
Value w17258(const Call& c) { (void)c; const Value here3_97812 = c.fn->held_()[0]; return Value(f17258(c[0], here3_97812)); }
// function 150138
Value w17460(const Call& c) { (void)c;   const Value soft9_98651 = c.fn->held_()[0]; const Value x_98628 = c.fn->held_()[1]; const double n3_98798 = num(c.fn->held_()[2]); const Value range3_98679 = c.fn->held_()[3]; const double e_98653 = num(c.fn->held_()[4]); const double y2_98791 = num(c.fn->held_()[5]); Box* X_98800 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_98667 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_98668 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_98670 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L3_98792 = c.fn->held_()[10]; const double gap3_98799 = num(c.fn->held_()[11]);  const Value t248417 = listOf(c[0]); Value s2_98809 = element(t248417, 0.0); Value c2_98810 = element(t248417, 3.0); Value sign4_98811 = element(t248417, 4.0); Value k_98812 = c[1]; 
(void)({ const Value t248419 = ({ const Value t248418 = c2_98810; truthy(t248418) ? t248418 : soft9_98651; }); set(x_98628, NM(25), t248419, SITE(161646)); t248419; });
if (truthy(({ const bool t248421 = equal(k_98812, Value(n3_98798)); !t248421 ? Value(t248421) : ({ const double t248420 = n3_98798; truthy(t248420) ? Value(t248420) : Value(equal(s2_98809, range3_98679)); }); }))) {
{
(void)({ const Value t248422 = TX(9); set(x_98628, NM(28), t248422, SITE(161647)); t248422; });
(void)({ const Value t248423 = x_98628; ({ const Value t248424[] = {s2_98809, Value(e_98653), Value(y2_98791)}; invoke(t248423, NM(29), SITE(161648), t248424, uint32_t(3)); }); });
(void)({ const Value t248425 = TX(12); set(x_98628, NM(28), t248425, SITE(161649)); t248425; });
}
} else {
{
if (truthy(({ const Value t248426 = sign4_98811; !truthy(t248426) ? t248426 : s2_98809; }))) {
(void)({ const Value t248427[] = {X_98800->v, Value(y2_98791)}; call(sign4_98811, undefined, t248427, uint32_t(2)); });
}
if (truthy(({ const Value t248428 = pour_98667->v; !truthy(t248428) ? t248428 : Value(equal(s2_98809, fuel2_98668->v)); }))) {
{
(void)({ const Value t248429[] = {X_98800->v, Value(y2_98791)}; call(level2_98670->v, undefined, t248429, uint32_t(2)); });
(void)({ const Value t248430 = TX(14295); set(x_98628, NM(25), t248430, SITE(161650)); t248430; });
}
}
(void)({ const Value t248431 = x_98628; ({ const Value t248432[] = {s2_98809, ({ Value t248433 = X_98800->v; add(t248433, Value((truthy(sign4_98811) ? 16.0 : 0.0))); }), Value(y2_98791)}; invoke(t248431, NM(29), SITE(161651), t248432, uint32_t(3)); }); });
}
}
(void)(X_98800->v = ({ Value t248434 = X_98800->v; add(t248434, add(f17455(element(L3_98792, k_98812), x_98628), Value(gap3_98799))); }));
return undefined;
}
// Y 150381
Value f17480(double v2_98883, double top2_98858, double foot8_98859) { Globals& G = *now_; 
return ({ const Value t248708[] = {Value(top2_98858), Value(foot8_98859), Value(v2_98883)}; call(G.mix16_4540, undefined, t248708, uint32_t(3)); });
}
// tease 151570
Value w17580(const Call& c) { (void)c;      
return TX(14487);
}
// log 151714
Value w17623(const Call& c) { Globals& G = *now_; (void)c;     Value x_99106 = c[0]; Value k_99107 = c[1]; 
return (equal(k_99107, TX(38)) ? glue({TX(14664), G.FOOT2_4571, TX(14665)}) : glue({TX(14666), k_99107, TX(2755), (equal(k_99107, TX(2482)) ? TX(14667) : TX(14668))}));
}
// act 151802
Value w17650(const Call& c) { (void)c;     Value x_99133 = c[0]; 
(void)({ const double t249212 = 1.0; set(get(x_99133, NM(181), SITE(162360)), NM(1996), Value(t249212), SITE(162361)); t249212; });
return undefined;
}
// function 152307
Value w17797(const Call& c) { (void)c;     Value x_99273 = c[0]; 
return get(get(x_99273, NM(181), SITE(162578)), NM(1996), SITE(162579));
}
// function 152338
Value w17820(const Call& c) { (void)c;     Value x_99297 = c[0]; 
return ({ const Value t249352 = ({ Value t249350; t249350 = ({ const Value t249351 = get(x_99297, NM(181), SITE(162634)); if (t249351.none()) goto L249349; get(t249351, NM(1996), SITE(162635)); }); L249349: t249350; }); !truthy(t249352) ? t249352 : Value(less(get(x_99297, NM(115), SITE(162636)), Value(13.0), 1)); });
}
// odoCurve 152872
Value w17884(const Call& c) { Globals& G = *now_; (void)c;     Value i_99417 = c[0]; Value km_99418 = c[1]; 
Value c2_99419 = element(G.CARS4_4610, i_99417); double f3_99420 = (less(get(c2_99419, NM(395), SITE(162726)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_99420 + ((1.0 - f3_99420) * std::exp(({ double t249521 = (-num(km_99418)); (t249521 / num(({ const Value t249520 = ({ Value t249519 = made(SHAPE(2455), {Value(900000.0), Value(40000.0)}); element(t249519, get(c2_99419, NM(56), SITE(162727))); }); truthy(t249520) ? t249520 : Value(100000.0); }))); })))));
}
// mixWear 152921
Value w17894(const Call& c) { (void)c;     Value car3_99443 = c[0]; 
return Value((!truthy(get(car3_99443, NM(585), SITE(162759))) ? 1.0 : (!truthy(get(get(car3_99443, NM(585), SITE(162757)), NM(1213), SITE(162758))) ? 1.6 : (equal(get(get(car3_99443, NM(585), SITE(162755)), NM(135), SITE(162756)), TX(14565)) ? 1.35 : 0.8))));
}
// function 153724
Value w18110(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99746 = c[0]; 
return Value(less(get(element(G.FAULTS_4632, f3_99746), NM(525), SITE(163246)), Value(0.1), 1));
}
// function 155699
Value w18340(const Call& c) { (void)c;     Value x_100302 = c[0]; 
return get(get(x_100302, NM(551), SITE(165299)), NM(525), SITE(165300));
}
// function 155746
Value w18371(const Call& c) { (void)c;   const Value c2_100346 = c.fn->held_()[0]; const Value now4_100347 = c.fn->held_()[1]; const Value s2_100344 = c.fn->held_()[2];  Value p_100355 = c[0]; 
return ({ Value t252651 = get(p_100355, NM(128), SITE(165443)); f18368(t252651, get(p_100355, NM(115), SITE(165444)), c2_100346, now4_100347, s2_100344); });
}
// tick 155956
Value w18442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253131 = get(self, NM(3520), SITE(165982)); needObject(t253131); Value S37_100498 = get(t253131, NM(598), SITE(165983)); Value host4_100499 = get(t253131, NM(2187), SITE(165984)); Value r_100500 = get(S37_100498, NM(1781), SITE(165985)); Value t_100501 = get(host4_100499, NM(937), SITE(165986));
if ((!truthy(r_100500) || ({ Value t253132 = get(t_100501, NM(2375), SITE(165987)); equal(t253132, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t253133 = self; ({ const Value t253134[] = {r_100500, t_100501}; invoke(t253133, NM(2273), SITE(165988), t253134, uint32_t(2)); }); });
if ((less(get(t_100501, NM(2317), SITE(165989)), Value(0.0), 1) && less(get(t_100501, NM(1824), SITE(165990)), Value(5.0), 1))) {
{
({ const Value t253135 = r_100500; const Value t253137 = get(t253135, NM(115), SITE(165991)); const double t253138 = (num(t253137) + 1.0); set(t253135, NM(115), Value(t253138), SITE(165992)); t253138; });
if (({ Value t253139 = get(t_100501, NM(0), SITE(165993)); less(t253139, Value((num(get(t_100501, NM(1839), SITE(165994))) * 0.82)), 1); })) {
({ const Value t253140 = r_100500; const Value t253142 = get(t253140, NM(1305), SITE(165995)); const double t253143 = (num(t253142) + 1.0); set(t253140, NM(1305), Value(t253143), SITE(165996)); t253143; });
}
}
}
if (truthy(({ const bool t253146 = ((!truthy(get(r_100500, NM(2383), SITE(165997))) && !truthy(get(r_100500, NM(2337), SITE(165998)))) && less(get(t_100501, NM(1753), SITE(165999)), Value(1.0), 0)); !t253146 ? Value(t253146) : ({ const Value t253144 = self; ({ const Value t253145[] = {r_100500, t_100501}; invoke(t253144, NM(479), SITE(166000), t253145, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t253147 = true; set(r_100500, NM(2383), Value(t253147), SITE(166001)); t253147; });
(void)({ const Value t253148 = get(self, NM(3520), SITE(166002)); ({ const Value t253149[] = {TX(16155), TX(4960), Value(9000.0)}; invoke(t253148, NM(965), SITE(166003), t253149, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_100500, NM(412), SITE(166004))) && !truthy(get(r_100500, NM(2887), SITE(166005)))) && !truthy(get(r_100500, NM(2337), SITE(166006)))) && less(get(t_100501, NM(1753), SITE(166007)), Value(1.0), 3)) && (({ Value t253151 = ({ const Value t253150 = global(NM(1026), SITE(166008)); invoke(t253150, NM(937), SITE(166009), nullptr, uint32_t(0)); }); (num(t253151) - num(get(S37_100498, NM(2321), SITE(166010)))); }) > 600.0))) {
{
(void)({ const bool t253152 = true; set(r_100500, NM(2887), Value(t253152), SITE(166011)); t253152; });
(void)({ Value t253154; t253154 = ({ const Value t253155 = r_100500; const Value t253156 = get(t253155, NM(2784), SITE(166012)); if (t253156.none()) goto L253153; call(t253156, t253155, nullptr, uint32_t(0)); }); L253153: t253154; });
}
}
if (truthy(({ const Value t253159 = get(r_100500, NM(1897), SITE(166013)); !truthy(t253159) ? t253159 : Value((({ Value t253158 = ({ const Value t253157 = global(NM(1026), SITE(166014)); invoke(t253157, NM(937), SITE(166015), nullptr, uint32_t(0)); }); (num(t253158) - num(get(S37_100498, NM(2321), SITE(166016)))); }) > 1500.0)); }))) {
(void)({ const Value t253160 = self; ({ const Value t253161[] = {r_100500, t_100501}; invoke(t253160, NM(1967), SITE(166017), t253161, uint32_t(2)); }); });
}
return undefined;
}
// function 156702
Value w18497(const Call& c) { Globals& G = *now_; (void)c;     Value p3_100623 = c[0]; 
return ({ const Value t253499[] = {p3_100623, listed({listed({TX(16189), Value(0.15), Value(0.12)}), listed({TX(16190), Value(0.055), Value(0.062), TX(7070)})})}; call(G.plate2_1538, undefined, t253499, uint32_t(2)); });
}
// cat 156819
Value w18534(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_6842;
}
// set 156834
Value w18540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100700 = c[0]; Value coat3_100701 = c[1]; Value t253669 = c[2]; if (t253669.undef()) t253669 = Value(object()); Value info_100702 = t253669; 
(void)({ const Value t253670 = i_100700; set(self, NM(110), t253670, SITE(166688)); t253670; });
(void)({ const Value t253671 = coat3_100701; set(self, NM(1019), t253671, SITE(166689)); t253671; });
(void)({ const Value t253672 = get(self, NM(1144), SITE(166690)); ({ const Value t253673[] = {i_100700, ({ Obj* t253674 = object(2); copyInto(t253674, info_100702); t253674->put(NM(1430), null); Value{t253674}; })}; invoke(t253672, NM(2310), SITE(166691), t253673, uint32_t(2)); }); });
(void)({ const double t253675 = 0.0; set(get(self, NM(1144), SITE(166692)), NM(422), Value(t253675), SITE(166693)); t253675; });
(void)({ const Value t253676 = f5296(i_100700, get(self, NM(1144), SITE(166694))); set(self, NM(236), t253676, SITE(166695)); t253676; });
return self;
}
// function 156881
Value w18543(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_100716 = c.fn->held_()[0]; const Value i_100709 = c.fn->held_()[1]; const Value s2_100705 = c.fn->held_()[2]; const Value n3_100715 = c.fn->held_()[3];  Value p2_100717 = c[0]; 
return ({ const Value t253756[] = {p2_100717, ({ Obj* t253757 = object(6); t253757->put(NM(126), Value((num(get(w_100716, NM(206), SITE(166785))) * 0.72))); t253757->put(NM(1023), Value((num(get(w_100716, NM(126), SITE(166786))) * 0.98))); t253757->put(NM(535), get(({ const Value t253758[] = {i_100709, get(self, NM(1019), SITE(166787))}; call(G.paintOf2_1261, undefined, t253758, uint32_t(2)); }), NM(535), SITE(166788))); t253757->put(NM(1118), Value(0.0)); t253757->put(NM(1069), Value(equal(get(get(self, NM(236), SITE(166789)), NM(56), SITE(166790)), TX(1226)))); copyInto(t253757, ({ const Value t253762 = ({ Value t253760; t253760 = ({ const Value t253761 = get(s2_100705, NM(2238), SITE(166791)); if (t253761.none()) goto L253759; element(t253761, n3_100715); }); L253759: t253760; }); truthy(t253762) ? t253762 : Value(0.0); })); Value{t253757}; })}; call(G.hub_1505, undefined, t253756, uint32_t(2)); });
}
// ALWAYS 157394
Value w18609(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_5006;
}
// raised2 158375
Value w18742(const Call& c) { Globals& G = *now_; (void)c;     Value G16_101239 = c[0]; 
return ({ Obj* t255025 = object(5); copyInto(t255025, G16_101239); t255025->put(NM(2176), ({ Value t255026 = get(G16_101239, NM(2176), SITE(167779)); add(t255026, Value(G.DECK3_4953)); })); t255025->put(NM(428), ({ Value t255027 = get(G16_101239, NM(428), SITE(167780)); add(t255027, Value(G.DECK3_4953)); })); t255025->put(NM(528), ({ Value t255028 = get(G16_101239, NM(528), SITE(167781)); add(t255028, Value(G.DECK3_4953)); })); t255025->put(NM(359), get(G16_101239, NM(359), SITE(167782))); Value{t255025}; });
}
// at 158533
Value w18779(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101320 = c.fn->held_()[0]; const Value t0_101321 = c.fn->held_()[1]; const double x_101319 = num(c.fn->held_()[2]);  Value t_101322 = c[0]; 
return made(SHAPE(2575), {({ const Value t255224 = w_101320; ({ const Value t255225[] = {t_101322}; invoke(t255224, NM(53), SITE(167912), t255225, uint32_t(1)); }); }), made(SHAPE(2581), {Value((less(t_101322, add(t0_101321, Value(1.6)), 0) && less(t_101322, Value(0.1), 1)))}), (truthy(({ const Value t255226[] = {t_101322, t0_101321, add(t0_101321, Value(2.0))}; call(G.on4_4947, undefined, t255226, uint32_t(3)); })) ? listed({Value(function(w18780, "", 1, {Value(x_101319)}, 2))}) : Value(array()))});
}
// HALF 158646
Value w18835(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_5017);
}
// function 159041
Value w18864(const Call& c) { (void)c;     Value c2_101407 = c[0]; 
return ({ const Value t255473 = c2_101407; ({ const Value t255474[] = {TX(4079), Value(function(w18865, "", 1, {c2_101407}, 2))}; invoke(t255473, NM(2207), SITE(168103), t255474, uint32_t(2)); }); });
}
// function 160015
Value w18982(const Call& c) { (void)c;   const Value a2_101719 = c.fn->held_()[0]; const Value t_101716 = c.fn->held_()[1]; const Value run9_101718 = c.fn->held_()[2]; const Value t1_101715 = c.fn->held_()[3];  Value p_101720 = c[0]; 
return ({ const Value t256389 = p_101720; ({ const Value t256390[] = {a2_101719, Value(0.0), Value(function(w18983, "", 1, {t_101716, run9_101718}, 2)), Value(0.0), Value((less(t_101716, t1_101715, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t256389, NM(431), SITE(168799), t256390, uint32_t(6)); }); });
}
// function 160050
Value w18990(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101743 = c[0]; 
const Value t256459 = c2_101743; needObject(t256459); Value P14_101744 = get(t256459, NM(630), SITE(168839)); Value w_101745 = ({ const Value t256460[] = {TX(2873), get(P14_101744, NM(447), SITE(168840)), made(SHAPE(887), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t256460, uint32_t(3)); }); double x_101746 = (num(get(get(get(P14_101744, NM(53), SITE(168841)), NM(3939), SITE(168842)), NM(7), SITE(168843))) - 0.22);
(void)({ const Value t256463 = ({ const Value t256461 = w_101745; ({ const Value t256462[] = {Value(x_101746), Value(1.1)}; invoke(t256461, NM(916), SITE(168844), t256462, uint32_t(2)); }); }); ({ const Value t256464[] = {Value(1.0)}; invoke(t256463, NM(641), SITE(168845), t256464, uint32_t(1)); }); });
Value t0_101747 = get(w_101745, NM(122), SITE(168846));
(void)({ const Value t256473 = ({ const Value t256471 = ({ const Value t256469 = ({ const Value t256467 = ({ const Value t256465 = w_101745; ({ const Value t256466[] = {TX(180), Value(3.6)}; invoke(t256465, NM(920), SITE(168847), t256466, uint32_t(2)); }); }); ({ const Value t256468[] = {TX(762), Value(1.2)}; invoke(t256467, NM(920), SITE(168848), t256468, uint32_t(2)); }); }); ({ const Value t256470[] = {TX(674), Value(2.6), made(SHAPE(107), {TX(623), TX(16434)})}; invoke(t256469, NM(920), SITE(168849), t256470, uint32_t(3)); }); }); ({ const Value t256472[] = {get(P14_101744, NM(447), SITE(168850)), Value(1.1)}; invoke(t256471, NM(916), SITE(168851), t256472, uint32_t(2)); }); }); invoke(t256473, NM(75), SITE(168852), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_101745, NM(122), SITE(168853)), Value(array()), listed({listed({add(t0_101747, Value(0.2)), TX(931), Value(2.0), Value(0.9)}), listed({add(t0_101747, Value(3.5)), TX(16360), Value(2.0), Value(0.9)})}), Value(function(w18991, "at", 1, {w_101745, t0_101747}, 2))});
}
// state 160476
Value w19072(const Call& c) { (void)c;      
return made(SHAPE(1565), {Value(0.0)});
}
// story2 162594
Value w19330(const Call& c) { Globals& G = *now_; (void)c;     Value id_102619 = c[0]; Value c2_102620 = c[1]; 
return ({ Obj* t258531 = object(2); t258531->put(NM(49), id_102619); copyInto(t258531, ({ const Value t258532 = element(G.STORIES3_5172, id_102619); const Value t258533 = element(t258532, Value(1.0)); ({ const Value t258534[] = {c2_102620}; call(t258533, t258532, t258534, uint32_t(1)); }); })); Value{t258531}; });
}
// function 163374
Value w19414(const Call& c) { (void)c;     Value l_102873 = c[0]; 
return element(l_102873, 2.0);
}
// function 163877
Value w19501(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103159 = c[0]; 
return ({ const Value t260512[] = {p3_103159, TX(16744)}; call(G.brick_1554, undefined, t260512, uint32_t(2)); });
}
// job 163998
Value w19534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103208 = c[0]; Value was_103209 = c[1]; Value next3_103210 = c[2]; 
Value gone2_103211 = ({ const Value t260702 = get(was_103209, NM(1389), SITE(172376)); ({ const Value t260703[] = {Value(function(w19535, "", 1, {next3_103210}, 2))}; invoke(t260702, NM(355), SITE(172377), t260703, uint32_t(1)); }); }); Value m3_103212 = get(get(self, NM(360), SITE(172378)), NM(2621), SITE(172379));
if (truthy(({ const Value t260704 = gone2_103211; !truthy(t260704) ? t260704 : Value(!truthy(get(m3_103212, NM(457), SITE(172380)))); }))) {
{
(void)({ const Value t260706 = made(SHAPE(1039), {get(gone2_103211, NM(110), SITE(172381)), ({ const Value t260705[] = {gone2_103211}; call(G.coatOf_4689, undefined, t260705, uint32_t(1)); })}); set(m3_103212, NM(457), t260706, SITE(172382)); t260706; });
(void)({ const Value t260707 = get(self, NM(360), SITE(172383)); invoke(t260707, NM(31), SITE(172384), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t260714 = ({ const Value t260709 = ({ const bool t260708 = equal(element(a2_103208, 0.0), TX(2415)); !t260708 ? Value(t260708) : get(was_103209, NM(1988), SITE(172385)); }); !truthy(t260709) ? t260709 : Value(!truthy(get(get(was_103209, NM(1988), SITE(172386)), NM(412), SITE(172387)))); }); !truthy(t260714) ? t260714 : ({ Value t260711; t260711 = ({ const Value t260712 = get(get(was_103209, NM(1988), SITE(172388)), NM(1907), SITE(172389)); if (t260712.none()) goto L260710; ({ const Value t260713[] = {Value(function(w19537, "", 1, {}, 2))}; invoke(t260712, NM(55), SITE(172390), t260713, uint32_t(1)); }); }); L260710: t260711; }); }))) {
{
(void)({ const Value t260715 = (truthy(get(get(was_103209, NM(1988), SITE(172397)), NM(2118), SITE(172398))) ? TX(16762) : (truthy(get(get(was_103209, NM(1988), SITE(172395)), NM(2002), SITE(172396))) ? glue({get(get(was_103209, NM(1988), SITE(172391)), NM(2002), SITE(172392)), TX(16763), (less(get(get(was_103209, NM(1988), SITE(172393)), NM(2002), SITE(172394)), Value(1.0), 1) ? TX(7885) : TX(2))}) : TX(16764))); set(m3_103212, NM(1269), t260715, SITE(172399)); t260715; });
(void)({ const Value t260716 = get(self, NM(360), SITE(172400)); invoke(t260716, NM(31), SITE(172401), nullptr, uint32_t(0)); });
}
}
Value own8_103213 = ({ const Value t260717 = self; ({ const Value t260718[] = {a2_103208, was_103209, next3_103210}; invoke(t260717, NM(1829), SITE(172402), t260718, uint32_t(3)); }); });
if (!equal(own8_103213, ({ 0.0; undefined; }))) {
return own8_103213;
}
Value id_103214 = (equal(element(a2_103208, 0.0), TX(2623)) ? element(a2_103208, 2.0) : element(a2_103208, 1.0)); Value b_103215 = ({ const Value t260719 = get(was_103209, NM(1389), SITE(172403)); ({ const Value t260720[] = {Value(function(w19538, "", 1, {id_103214}, 2))}; invoke(t260719, NM(355), SITE(172404), t260720, uint32_t(1)); }); }); Value c2_103216 = ({ const Value t260721 = get(next3_103210, NM(1389), SITE(172405)); ({ const Value t260722[] = {Value(function(w19539, "", 1, {id_103214}, 2))}; invoke(t260721, NM(355), SITE(172406), t260722, uint32_t(1)); }); }); Value spare4_103217 = ({ const bool t260726 = equal(element(a2_103208, 0.0), TX(2858)); !t260726 ? Value(t260726) : ({ Value t260724; t260724 = ({ const Value t260725 = b_103215; if (t260725.none()) goto L260723; get(t260725, NM(1909), SITE(172407)); }); L260723: t260724; }); }); Value act5_103218 = (truthy(spare4_103217) ? f5859(listed({TX(625), id_103214, get(get(b_103215, NM(1909), SITE(172408)), NM(85), SITE(172409))})) : f5859(a2_103208));
if ((!truthy(act5_103218) || !truthy(c2_103216))) {
return null;
}
Value who4_103219 = (truthy(spare4_103217) ? TX(2873) : ({ const Value t260728 = ({ const Value t260727[] = {a2_103208}; call(G.whoFor_5160, undefined, t260727, uint32_t(1)); }); truthy(t260728) ? t260728 : null; })); Value room8_103220 = ({ const Value t260729 = self; ({ const Value t260730[] = {who4_103219}; invoke(t260729, NM(53), SITE(172410), t260730, uint32_t(1)); }); });
return ({ const Value t260731 = self; ({ const Value t260732[] = {next3_103210, id_103214, room8_103220, act5_103218, made(SHAPE(2675), {(equal(element(a2_103208, 0.0), TX(2623)) ? element(a2_103208, 1.0) : element(a2_103208, 2.0)), (equal(element(a2_103208, 0.0), TX(766)) ? ({ const Value t260733[] = {b_103215}; call(G.coatOf_4689, undefined, t260733, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_103208, 0.0), TX(4527)) ? Value(num(element(a2_103208, 2.0))) : ({ 0.0; undefined; })), ((equal(who4_103219, TX(2873)) && !equal(({ const Value t260734[] = {room8_103220}; call(G.HOST_5214, undefined, t260734, uint32_t(1)); }), who4_103219)) ? who4_103219 : null), Value((equal(who4_103219, TX(2877)) && ({ Value t260737 = ({ const Value t260735[] = {c2_103216}; call(G.loose2_5220, undefined, t260735, uint32_t(1)); }); less(t260737, ({ const Value t260736[] = {b_103215}; call(G.loose2_5220, undefined, t260736, uint32_t(1)); }), 1); }))), Value(function(w19540, "engine", 1, {next3_103210, c2_103216, self}, 2))})}; invoke(t260731, NM(888), SITE(172411), t260732, uint32_t(5)); }); });
}
// function 164010
Value w19538(const Call& c) { (void)c;   const Value id_103214 = c.fn->held_()[0];  Value c3_103224 = c[0]; 
return Value(({ Value t260741 = get(c3_103224, NM(49), SITE(172418)); equal(t260741, Value(num(id_103214))); }));
}
// play 164015
Value w19541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_103227 = c[0]; Value id_103228 = c[1]; Value room8_103229 = c[2]; Value act5_103230 = c[3]; Value o_103231 = c[4]; 
return ({ const Value t260748 = global(NM(50), SITE(172422)); ({ const Value t260749[] = {Value(function(w19542, "", 0, {room8_103229, next3_103227, id_103228, act5_103230, o_103231, self}, 2)), made(SHAPE(2676), {Value(num(id_103228)), room8_103229, act5_103230, o_103231})}; invoke(t260748, NM(427), SITE(172423), t260749, uint32_t(2)); }); });
}
// function 164738
Value w19655(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103519 = c[0]; 
(void)({ const Value t261383 = e_103519; invoke(t261383, NM(3566), SITE(172950), nullptr, uint32_t(0)); });
if (truthy(({ const Value t261388 = ({ const Value t261384 = get(e_103519, NM(3542), SITE(172951)); ({ const Value t261385[] = {TX(13830)}; invoke(t261384, NM(3543), SITE(172952), t261385, uint32_t(1)); }); }); truthy(t261388) ? t261388 : ({ const Value t261386 = get(e_103519, NM(3542), SITE(172953)); ({ const Value t261387[] = {TX(16754)}; invoke(t261386, NM(3543), SITE(172954), t261387, uint32_t(1)); }); }); }))) {
(void)({ const Value t261389 = self; invoke(t261389, NM(831), SITE(172955), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 166524
Value w19890(const Call& c) { (void)c;     Value k_104551 = c[0]; 
return listed({k_104551, listed({TX(17151), TX(3697)})});
}
// make6 166693
Value f19912(Value w_104593, double d_104592, double h4_104594) { 
Value c2_104596 = ({ const Value t264192 = global(NM(5), SITE(175038)); ({ const Value t264193[] = {TX(18)}; invoke(t264192, NM(39), SITE(175039), t264193, uint32_t(1)); }); });
(void)({ const double t264194 = Jround((num(w_104593) * d_104592)); set(c2_104596, NM(27), Value(t264194), SITE(175040)); t264194; });
(void)({ const double t264195 = Jround((h4_104594 * d_104592)); set(c2_104596, NM(40), Value(t264195), SITE(175041)); t264195; });
return c2_104596;
}
// make6 167138
Value f19969(double w_104804, double h4_104805) { 
Value c2_104813 = ({ const Value t264858 = global(NM(5), SITE(175497)); ({ const Value t264859[] = {TX(18)}; invoke(t264858, NM(39), SITE(175498), t264859, uint32_t(1)); }); });
(void)({ const double t264860 = w_104804; set(c2_104813, NM(27), Value(t264860), SITE(175499)); t264860; });
(void)({ const double t264861 = h4_104805; set(c2_104813, NM(40), Value(t264861), SITE(175500)); t264861; });
return c2_104813;
}
// function 167150
Value w19972(const Call& c) { (void)c;   const Value z_104819 = c.fn->held_()[0];  Value o2_104827 = c[0]; 
return ({ Value t264870 = ({ Value t264869 = element(z_104819, o2_104827); add(t264869, element(z_104819, add(o2_104827, Value(1.0)))); }); add(t264870, element(z_104819, add(o2_104827, Value(2.0)))); });
}
// lit6 167201
Value f19978(Value u_104874, Value v_104875, Value rx_104876, Value ry_104877, Value col_104878, double al_104879, Value y_104866, double X02_104859, Value g_104847, double X_104854, double n3_104862, double Y02_104860, double Y_104855) { 
return ({ double t265025 = ((((X02_104859 + (num(u_104874) * num(g_104847))) - X_104854) / n3_104862) + 1.0); double t265026 = ((((Y02_104860 - (num(v_104875) * num(g_104847))) - Y_104855) / n3_104862) + 1.0); double t265027 = ((num(rx_104876) * num(g_104847)) / n3_104862); f1760(y_104866, Value(t265025), Value(t265026), Value(t265027), Value(((num(ry_104877) * num(g_104847)) / n3_104862)), col_104878, Value(al_104879)); });
}
// function 168274
Value w20142(const Call& c) { (void)c;   const Value t_105435 = c.fn->held_()[0];  Value a2_105438 = c[0]; 
return Value(((less(t_105435, Value((num(a2_105438) - 0.25)), 1) && less(t_105435, add(a2_105438, Value(0.5)), 0)) ? (1.0 - ({ double t266342 = std::fabs((num(t_105435) - num(a2_105438))); (t266342 * (less(t_105435, a2_105438, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// function 168378
Value w20160(const Call& c) { (void)c;   Box* i_105476 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_105474 = c.fn->held_()[1];  Value p2_105477 = c[0]; 
(void)({ const Value t266492 = p2_105477; ({ const Value t266493[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t266495 = listed({TX(16534), TX(4066), TX(17439), TX(17440)}); element(t266495, Jmod(double(i32(num(({ Value t266494 = i_105476->v; add(t266494, Value((num(a2_105474) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t266492, NM(221), SITE(176227), t266493, uint32_t(3)); }); });
return undefined;
}
// function 168469
Value w20176(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105515 = c.fn->held_()[0];  Value p2_105524 = c[0]; 
(void)({ const Value t266630 = p2_105524; ({ const Value t266631[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1738), G.INK20_5408, Value(0.012)}; invoke(t266630, NM(126), SITE(176267), t266631, uint32_t(7)); }); });
(void)({ const Value t266632 = p2_105524; ({ const Value t266633[] = {Value((less(t_105515, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16386), Value(0.0)}; invoke(t266632, NM(126), SITE(176268), t266633, uint32_t(6)); }); });
for (Walk t266634(listed({Value((-0.055)), Value(0.055)})); t266634.next();) { Value a2_105525 = t266634.now();
(void)({ const Value t266635 = p2_105524; ({ const Value t266636[] = {a2_105525, Value(0.018), Value(0.018), TX(1710)}; invoke(t266635, NM(112), SITE(176269), t266636, uint32_t(4)); }); });
}
return undefined;
}
// function 168558
Value w20188(const Call& c) { (void)c;   const Value draw4_105540 = c.fn->held_()[0];  Value p3_105563 = c[0]; 
return ({ const Value t266754[] = {p3_105563}; call(draw4_105540, undefined, t266754, uint32_t(1)); });
}
// function 168653
Value w20207(const Call& c) { Globals& G = *now_; (void)c;   const double W8_105582 = num(c.fn->held_()[0]); const double H6_105583 = num(c.fn->held_()[1]);  Value p3_105600 = c[0]; 
(void)({ const Value t266871 = p3_105600; ({ const Value t266872[] = {TX(17503), Value((W8_105582 / 2.0)), Value((H6_105583 - 0.064)), Value(0.044), TX(17485)}; invoke(t266871, NM(122), SITE(176360), t266872, uint32_t(5)); }); });
(void)({ const Value t266873 = p3_105600; ({ const Value t266874[] = {Value(0.02), Value((H6_105583 - 0.078)), Value((W8_105582 - 0.04)), Value(0.002), TX(17297), Value(0.0)}; invoke(t266873, NM(126), SITE(176361), t266874, uint32_t(6)); }); });
(void)({ const Value t266875 = p3_105600; ({ const Value t266876[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(17504), TX(17297), Value(0.0), Value(0.002)}; invoke(t266875, NM(126), SITE(176362), t266876, uint32_t(8)); }); });
(void)({ const Value t266877 = p3_105600; ({ const Value t266878[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(17505), Value(0.0)}; invoke(t266877, NM(221), SITE(176363), t266878, uint32_t(3)); }); });
(void)({ const Value t266879 = p3_105600; ({ const Value t266880[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(17506), G.INK20_5408, Value(0.0), Value(0.002)}; invoke(t266879, NM(126), SITE(176364), t266880, uint32_t(8)); }); });
(void)({ const Value t266881 = p3_105600; ({ const Value t266882[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17268), G.INK20_5408, Value(0.002)}; invoke(t266881, NM(221), SITE(176365), t266882, uint32_t(4)); }); });
(void)({ const Value t266883 = p3_105600; ({ const Value t266884[] = {TX(17507), Value(0.165), Value(0.1), Value(0.026), TX(17485)}; invoke(t266883, NM(122), SITE(176366), t266884, uint32_t(5)); }); });
(void)({ const Value t266885[] = {p3_105600, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines3_5442, undefined, t266885, uint32_t(5)); });
(void)({ const Value t266886[] = {p3_105600, Value(0.335), Value((H6_105583 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines3_5442, undefined, t266886, uint32_t(5)); });
return undefined;
}
// put 168696
Value w20213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_105611 = c[0]; 
(void)({ const Value t266899 = get(self, NM(82), SITE(176376)); ({ const Value t266900[] = {TX(4815), get(d_105611, NM(37), SITE(176377))}; invoke(t266899, NM(2353), SITE(176378), t266900, uint32_t(2)); }); });
if (({ Value t266904 = ({ Value t266902; t266902 = ({ const Value t266903 = get(self, NM(217), SITE(176379)); if (t266903.none()) goto L266901; get(t266903, NM(193), SITE(176380)); }); L266901: t266902; }); equal(t266904, get(d_105611, NM(193), SITE(176381))); })) {
return undefined;
}
Value E2_105612 = ({ const Value t266909 = ({ const Value t266905 = G.SHOW2_5444; const Value t266906 = element(t266905, ({ const Value t266907[] = {d_105611}; call(G.pick5_5445, undefined, t266907, uint32_t(1)); })); ({ const Value t266908[] = {d_105611}; call(t266906, t266905, t266908, uint32_t(1)); }); }); set(self, NM(426), t266909, SITE(176382)); t266909; }); Value P14_105613 = made(SHAPE(2759), {add(get(E2_105612, NM(75), SITE(176383)), Value(0.5)), ({ const Value t266911 = ({ const Value t266910 = get(E2_105612, NM(2111), SITE(176384)); truthy(t266910) ? t266910 : Value(array()); }); ({ const Value t266912[] = {Value(function(w20214, "", 1, {}, 2))}; invoke(t266911, NM(16), SITE(176385), t266912, uint32_t(1)); }); }), ({ const Value t266913 = get(E2_105612, NM(549), SITE(176386)); truthy(t266913) ? t266913 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t266914 = get(E2_105612, NM(907), SITE(176387)); truthy(t266914) ? t266914 : TX(2873); })})})});
(void)({ const Value t266919 = ({ Arr* t266915 = array(1); spread(t266915, ({ const Value t266916[] = {({ const Value t266917 = get(P14_105613, NM(2111), SITE(176388)); ({ const Value t266918[] = {Value(function(w20215, "", 1, {}, 2))}; invoke(t266917, NM(16), SITE(176389), t266918, uint32_t(1)); }); })}; construct(global(NM(454), SITE(176390)), t266916, uint32_t(1)); })); Value{t266915}; }); set(self, NM(1890), t266919, SITE(176391)); t266919; });
(void)({ const Value t266920 = self; ({ const Value t266921[] = {d_105611, P14_105613, Value(true)}; invoke(t266920, NM(1186), SITE(176392), t266921, uint32_t(3)); }); });
return undefined;
}
// function 168699
Value w20214(const Call& c) { (void)c;     const Value t266922 = listOf(c[0]); Value t_105614 = element(t266922, 0.0); Value n3_105615 = element(t266922, 1.0); Value v_105616 = element(t266922, 2.0); Value s2_105617 = element(t266922, 3.0); Value b_105618 = element(t266922, 4.0); Value till2_105619 = element(t266922, 5.0); 
return listed({t_105614, n3_105615, Value((num(v_105616) - 3.0)), s2_105617, b_105618, till2_105619});
}
// function 169124
Value w20249(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105777 = c.fn->held_()[0];  Value p2_105778 = c[0]; 

(void)({ const Value t267186 = p2_105778; ({ const Value t267187[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f20250(0.35, t_105777)))}), listed({Value(0.68), Value(((-0.05) + f20250(0.7, t_105777)))}), listed({Value(1.0), Value(((-0.12) + f20250(1.0, t_105777)))}), listed({Value(0.68), Value(((-0.2) + f20250(0.7, t_105777)))}), listed({Value(0.32), Value(((-0.27) + f20250(0.35, t_105777)))}), listed({Value(0.0), Value((-0.32))})}), TX(337), G.INK21_5463, Value(0.012)}; invoke(t267186, NM(221), SITE(176594), t267187, uint32_t(4)); }); });
return undefined;
}
// page 169464
Value w20311(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267684[] = {Value(0.62), Value(0.04), Value(function(w20312, "", 3, {}, 2)), made(SHAPE(2773), {Value(function(w20316, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(693), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT2_5506, undefined, t267684, uint32_t(4)); });
}
// function 169545
Value w20327(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106019 = c[0]; 
{ double i_106020 = 0.0;
for (; (i_106020 < 30.0); (i_106020 = (i_106020 + 1.0))) {
{
(void)({ const Value t267846 = p2_106019; ({ const Value t267847[] = {listed({listed({Value((i_106020 * 0.075)), Value(0.025)}), listed({Value(((i_106020 * 0.075) + 0.055)), Value(0.025)})}), TX(4037), Value(0.009)}; invoke(t267846, NM(255), SITE(176914), t267847, uint32_t(3)); }); });
(void)({ const Value t267848 = p2_106019; ({ const Value t267849[] = {Value(((i_106020 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1636), Value(0.005)}; invoke(t267848, NM(112), SITE(176915), t267849, uint32_t(6)); }); });
}
} }
for (Walk t267850(listed({Value(0.42), Value(1.17), Value(1.92)})); t267850.next();) { Value x_106021 = t267850.now();
(void)({ const Value t267851 = p2_106019; ({ const Value t267852[] = {listed({listed({x_106021, Value(0.02)}), listed({add(x_106021, Value(0.03)), Value((-0.03))}), listed({x_106021, Value((-0.045))}), listed({Value((num(x_106021) - 0.03)), Value((-0.03))})}), TX(17588), G.INK21_5463, Value(0.002)}; invoke(t267851, NM(221), SITE(176916), t267852, uint32_t(4)); }); });
}
return undefined;
}
// live 169724
Value w20360(const Call& c) { Globals& G = *now_; (void)c;     Value p_106087 = c[0]; Value t_106088 = c[1]; Value q2_106089 = c[2]; 
(void)({ const Value t268071 = q2_106089; ({ const Value t268072[] = {p_106087, t_106088, TX(3159), Value(3.35), made(SHAPE(2788), {Value((-1.0)), TX(788), TX(58)})}; invoke(t268071, NM(1971), SITE(177006), t268072, uint32_t(5)); }); });
(void)({ const Value t268073 = q2_106089; ({ const Value t268074[] = {p_106087, t_106088, TX(2451), Value(1.35), made(SHAPE(551), {TX(762)})}; invoke(t268073, NM(1971), SITE(177007), t268074, uint32_t(5)); }); });
{ double i_106090 = 0.0;
for (; (i_106090 < 6.0); (i_106090 = (i_106090 + 1.0))) {
{
double u_106091 = Jmod(num(({ double t268077 = (num(t_106088) * 0.7); add(Value(t268077), ({ const Value t268076[] = {Value(i_106090), Value(3.0)}; call(G.hash_224, undefined, t268076, uint32_t(2)); })); })), 1.0);
(void)({ const Value t268078 = p_106087; ({ const Value t268079[] = {Value((2.84 + (0.1 * (num(({ const Value t268080[] = {Value(i_106090), Value(1.0)}; call(G.hash_224, undefined, t268080, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_106091))), Value(0.014), Value(0.014), glue({TX(17711), Value((0.8 * (1.0 - u_106091))), TX(21)}), Value(0.0)}; invoke(t268078, NM(126), SITE(177008), t268079, uint32_t(6)); }); });
}
} }
return undefined;
}
// railheld 169899
Value w20389(const Call& c) { (void)c;      
return f5996(1.0);
}
// pit2 170332
Value w20449(const Call& c) { (void)c;     Value q2_106310 = c[0]; Value s2_106311 = c[1]; 
return Value(({ Value t268809 = get(q2_106310, NM(200), SITE(177314)); (num(t268809) - (0.385 * num(s2_106311))); }));
}
// live 170940
Value w20584(const Call& c) { Globals& G = *now_; (void)c;     Value p_106746 = c[0]; Value t_106747 = c[1]; Value q3_106748 = c[2]; 
Value h4_106749 = get(q3_106748, NM(200), SITE(177805)); bool later_106750 = less(({ Value t269835; t269835 = ({ const Value t269836 = get(q3_106748, NM(217), SITE(177806)); if (t269836.none()) goto L269834; get(t269836, NM(115), SITE(177807)); }); L269834: t269835; }), Value(20.0), 1);
(void)({ const Value t269837 = p_106746; ({ const Value t269838[] = {Value(0.42), Value((num(h4_106749) * 0.13)), Value(0.34), Value((num(h4_106749) * 0.42)), ({ const Value t269839 = p_106746; ({ const Value t269840[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4156)}), listed({Value(0.5), TX(1661)}), listed({Value(1.0), TX(4156)})}; invoke(t269839, NM(236), SITE(177808), t269840, uint32_t(7)); }); }), G.INK21_5463, Value(0.012), Value(0.003)}; invoke(t269837, NM(126), SITE(177809), t269838, uint32_t(8)); }); });
(void)({ const Value t269841 = p_106746; ({ const Value t269842[] = {Value(0.53), Value((num(h4_106749) * 0.24)), Value(0.12), Value((num(h4_106749) * 0.2)), TX(4473), G.INK21_5463, Value(0.01), Value(0.003)}; invoke(t269841, NM(126), SITE(177810), t269842, uint32_t(8)); }); });
(void)({ const Value t269843 = p_106746; ({ const Value t269844[] = {Value(0.59), Value((num(h4_106749) * 0.34)), Value(0.028), TX(3816), G.INK21_5463, Value(0.003)}; invoke(t269843, NM(112), SITE(177811), t269844, uint32_t(6)); }); });
(void)({ const Value t269845 = p_106746; ({ const Value t269846[] = {Value(0.582), Value(((num(h4_106749) * 0.34) + 0.008)), Value(0.008), TX(17997), Value(0.0)}; invoke(t269845, NM(112), SITE(177812), t269846, uint32_t(5)); }); });
for (Walk t269847(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t269847.next();) { const Value t269848 = listOf(t269847.now()); Value a2_106752 = element(t269848, 0.0); Value b_106753 = element(t269848, 1.0);
(void)({ const Value t269849[] = {p_106746, a2_106752, Value((num(h4_106749) * num(b_106753))), Value(0.015)}; call(G.bolt_5520, undefined, t269849, uint32_t(4)); });
}
if (later_106750) {
{
if (!equal(get(q3_106748, NM(917), SITE(177813)), TX(2482))) {
for (Walk t269850(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t269850.next();) { const Value t269851 = listOf(t269850.now()); Value a2_106754 = element(t269851, 0.0); Value s2_106755 = element(t269851, 1.0);
(void)({ const Value t269852 = p_106746; ({ const Value t269853[] = {add(a2_106754, Value(0.02)), Value((num(h4_106749) * 0.82)), Value(function(w20585, "", 1, {}, 2)), Value(0.0), s2_106755}; invoke(t269852, NM(431), SITE(177814), t269853, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r_106751 = (truthy(get(q3_106748, NM(523), SITE(177815))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t269854[] = {Value((num(t_106747) * 2.4))}; call(G.sin11_5466, undefined, t269854, uint32_t(1)); })))));
(void)({ const Value t269855 = p_106746; ({ const Value t269856[] = {Value(0.725), Value((num(h4_106749) * 0.49)), Value(function(w20586, "", 1, {}, 2)), Value(((-0.2) + r_106751))}; invoke(t269855, NM(431), SITE(177816), t269856, uint32_t(4)); }); });
(void)({ const Value t269857 = p_106746; ({ const Value t269858[] = {Value(0.42), Value((num(h4_106749) * 0.6)), Value(0.26), Value(0.035), TX(3845), G.INK21_5463, Value(0.004), Value(0.0025)}; invoke(t269857, NM(126), SITE(177817), t269858, uint32_t(8)); }); });
(void)({ const Value t269859 = p_106746; ({ const Value t269860[] = {Value(0.52), Value(((num(h4_106749) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(17998), G.INK21_5463, Value(0.008), Value(0.002)}; invoke(t269859, NM(126), SITE(177818), t269860, uint32_t(8)); }); });
(void)({ const Value t269861 = p_106746; ({ const Value t269862[] = {Value((0.55 + (0.006 * num(({ const Value t269863[] = {Value((num(t_106747) * 0.8))}; call(G.sin11_5466, undefined, t269863, uint32_t(1)); }))))), Value(((num(h4_106749) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(16753), TX(17999), Value(0.0014)}; invoke(t269861, NM(216), SITE(177819), t269862, uint32_t(7)); }); });
(void)({ const Value t269864[] = {p_106746, t_106747, Value(0.9), h4_106749, Value(34.0)}; call(G.drops_5485, undefined, t269864, uint32_t(5)); });
return undefined;
}
// what 171126
Value w20626(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106875 = c[0]; Value h4_106876 = c[1]; 
return ({ const Value t270124 = p2_106875; ({ const Value t270125[] = {add(element(h4_106876, 0.0), Value(0.06)), Value((num(element(h4_106876, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1661), G.INK21_5463, Value(0.008), Value(0.003)}; invoke(t270124, NM(126), SITE(177942), t270125, uint32_t(8)); }); });
}
// pic 171212
Value w20643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_106921 = c[0]; Value t270225 = c[1]; if (t270225.undef()) t270225 = TX(2); Value here3_106922 = t270225; 
(void)({ const Value t270226 = name_106921; set(self, NM(64), t270226, SITE(178001)); t270226; });
(void)({ const Value t270227 = Value(object()); set(self, NM(457), t270227, SITE(178002)); t270227; });
(void)({ const Value t270231 = ({ const Value t270228[] = {({ const Value t270229 = here3_106922; ({ const Value t270230[] = {TX(197)}; invoke(t270229, NM(20), SITE(178003), t270230, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178004)), t270228, uint32_t(1)); }); set(self, NM(120), t270231, SITE(178005)); t270231; });
(void)({ const Value t270232 = Value(object()); set(self, NM(4012), t270232, SITE(178006)); t270232; });
for (Walk t270233(get(self, NM(120), SITE(178007))); t270233.next();) { Value q2_106923 = t270233.now();
if (({ Value t270235 = ({ const Value t270234[] = {q2_106923}; call(G.LOOK7_5470, undefined, t270234, uint32_t(1)); }); !equal(t270235, get(G.LOOKS4_5170, NM(908), SITE(178008))); })) {
(void)({ Value t270237; t270237 = ({ const Value t270238 = get(self, NM(1033), SITE(178009)); if (t270238.none()) goto L270236; ({ const Value t270239[] = {q2_106923}; invoke(t270238, NM(232), SITE(178010), t270239, uint32_t(1)); }); }); L270236: t270237; });
}
}
(void)({ const Value t270240 = null; set(self, NM(907), t270240, SITE(178011)); t270240; });
(void)({ const Value t270241 = ({ 0.0; undefined; }); set(self, NM(2098), t270241, SITE(178012)); t270241; });
(void)({ const Value t270245 = ({ const Value t270243 = ({ const Value t270242 = element(G.PLACES8_5509, name_106921); truthy(t270242) ? t270242 : get(G.PLACES8_5509, NM(4016), SITE(178013)); }); ({ const Value t270244[] = {made(SHAPE(2856), {get(self, NM(302), SITE(178014)), get(self, NM(917), SITE(178015))})}; call(t270243, undefined, t270244, uint32_t(1)); }); }); set(self, NM(426), t270245, SITE(178016)); t270245; });
(void)({ const double t270247 = (truthy(({ const Value t270246 = get(self, NM(1726), SITE(178017)); truthy(t270246) ? t270246 : get(self, NM(523), SITE(178018)); })) ? 30.0 : 0.0); set(self, NM(122), Value(t270247), SITE(178019)); t270247; });
(void)({ const double t270248 = 0.0; set(self, NM(1858), Value(t270248), SITE(178020)); t270248; });
(void)({ const double t270249 = 0.0; set(self, NM(3616), Value(t270249), SITE(178021)); t270249; });
(void)({ const Value t270254 = made(SHAPE(2855), {Value(0.0), ({ const Value t270252 = ({ const Value t270251 = ({ const Value t270250 = get(get(self, NM(426), SITE(178022)), NM(2111), SITE(178023)); truthy(t270250) ? t270250 : Value(array()); }); invoke(t270251, NM(211), SITE(178024), nullptr, uint32_t(0)); }); ({ const Value t270253[] = {Value(function(w20644, "", 2, {}, 2))}; invoke(t270252, NM(67), SITE(178025), t270253, uint32_t(1)); }); })}); set(self, NM(630), t270254, SITE(178026)); t270254; });
(void)({ const Value t270259 = ({ Arr* t270255 = array(1); spread(t270255, ({ const Value t270256[] = {({ const Value t270257 = get(get(self, NM(630), SITE(178027)), NM(2111), SITE(178028)); ({ const Value t270258[] = {Value(function(w20645, "", 1, {}, 2))}; invoke(t270257, NM(16), SITE(178029), t270258, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178030)), t270256, uint32_t(1)); })); Value{t270255}; }); set(self, NM(1890), t270259, SITE(178031)); t270259; });
(void)({ const Value t270260 = null; set(self, NM(88), t270260, SITE(178032)); t270260; });
(void)({ const bool t270261 = true; set(self, NM(1271), Value(t270261), SITE(178033)); t270261; });
return undefined;
}
// done 171953
Value w20753(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_107136 = c[0]; 
if (truthy(get(get(self, NM(77), SITE(179088)), NM(2030), SITE(179089)))) {
(void)eraseName(get(get(self, NM(77), SITE(179090)), NM(2030), SITE(179091)), NM(1288));
}
Value was_107137 = get(self, NM(77), SITE(179092));
(void)({ const Value t271256 = f5122(get(self, NM(77), SITE(179093)), r_107136); set(self, NM(77), t271256, SITE(179094)); t271256; });
(void)({ const Value t271257 = self; ({ const Value t271258[] = {was_107137}; invoke(t271257, NM(2107), SITE(179095), t271258, uint32_t(1)); }); });
if (truthy(({ const Value t271264 = ({ const Value t271259 = listed({TX(3335), TX(3337)}); ({ const Value t271260[] = {({ Value t271262; t271262 = ({ const Value t271263 = get(get(self, NM(77), SITE(179096)), NM(2030), SITE(179097)); if (t271263.none()) goto L271261; get(t271263, NM(1753), SITE(179098)); }); L271261: t271262; })}; invoke(t271259, NM(277), SITE(179099), t271260, uint32_t(1)); }); }); !truthy(t271264) ? t271264 : Value(!truthy(get(get(get(self, NM(77), SITE(179100)), NM(2030), SITE(179101)), NM(2129), SITE(179102)))); }))) {
(void)({ const Value t271266 = ({ const Value t271265[] = {get(self, NM(77), SITE(179103)), TX(3328)}; call(G.act2_6789, undefined, t271265, uint32_t(2)); }); set(self, NM(77), t271266, SITE(179104)); t271266; });
}
(void)({ const Value t271267 = self; ({ const Value t271268[] = {TX(3018), was_107137, get(self, NM(77), SITE(179105))}; invoke(t271267, NM(1123), SITE(179106), t271268, uint32_t(3)); }); });
(void)({ const Value t271269 = self; invoke(t271269, NM(31), SITE(179107), nullptr, uint32_t(0)); });
return ({ Value t271271; t271271 = ({ const Value t271274 = ({ const Value t271273 = ({ const Value t271272 = get(get(self, NM(77), SITE(179108)), NM(2030), SITE(179109)); truthy(t271272) ? t271272 : get(get(self, NM(77), SITE(179110)), NM(1988), SITE(179111)); }); if (t271273.none()) goto L271270; get(t271273, NM(1976), SITE(179112)); }); if (t271274.none()) goto L271270; get(t271274, NM(37), SITE(179113)); }); L271270: t271271; });
}
// purse 172036
Value w20758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_107152 = get(self, NM(77), SITE(179262));
return glue({TX(18136), (less(get(s2_107152, NM(883), SITE(179263)), Value(0.0), 0) ? TX(18109) : TX(2)), TX(4791), ({ const Value t271373[] = {get(s2_107152, NM(883), SITE(179264))}; call(G.___5540, undefined, t271373, uint32_t(1)); }), TX(18137), get(s2_107152, NM(1952), SITE(179265)), TX(18138), ({ const Value t271376 = ({ const Value t271374 = global(NM(154), SITE(179266)); ({ const Value t271375[] = {made(SHAPE(11), {Value(G.EVENINGS_4594)}), Value(function(w20759, "", 2, {s2_107152}, 2))}; invoke(t271374, NM(100), SITE(179267), t271375, uint32_t(2)); }); }); ({ const Value t271377[] = {TX(2)}; invoke(t271376, NM(17), SITE(179268), t271377, uint32_t(1)); }); }), TX(18139)});
}
// function 172264
Value w20879(const Call& c) { (void)c;   const Value who4_107415 = c.fn->held_()[0];  Value c2_107432 = c[0]; 
return Value((!truthy(get(c2_107432, NM(920), SITE(180135))) || !equal(f20878(get(c2_107432, NM(920), SITE(180136))), who4_107415)));
}
// function 172292
Value w20892(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_107449 = c.fn->held_()[0];  Value c2_107452 = c[0]; 
bool sure3_107453 = ({ Value t272377 = get(self, NM(301), SITE(180270)); equal(t272377, ({ const Value t272375 = global(NM(2594), SITE(180271)); ({ const Value t272376[] = {get(c2_107452, NM(920), SITE(180272))}; invoke(t272375, NM(2595), SITE(180273), t272376, uint32_t(1)); }); })); });
return glue({TX(18208), Value((num(({ const Value t272378 = get(self, NM(74), SITE(180274)); ({ const Value t272379[] = {c2_107452}; invoke(t272378, NM(2), SITE(180275), t272379, uint32_t(1)); }); })) - 1.0)), TX(4833), (sure3_107453 ? TX(14465) : TX(2)), TX(197), (equal(get(c2_107452, NM(852), SITE(180276)), TX(15440)) ? TX(4946) : TX(2)), TX(13916), (truthy(get(c2_107452, NM(852), SITE(180277))) ? TX(13917) : TX(2)), TX(13923), ({ const Value t272380[] = {made(SHAPE(1039), {get(g_107449, NM(3893), SITE(180278)), get(c2_107452, NM(1019), SITE(180279))})}; call(G.pic_5532, undefined, t272380, uint32_t(1)); }), TX(13848), (sure3_107453 ? TX(18382) : ({ const Value t272381[] = {get(c2_107452, NM(1948), SITE(180280))}; call(G.h3_5539, undefined, t272381, uint32_t(1)); })), TX(17031), (truthy(get(c2_107452, NM(852), SITE(180282))) ? ({ const Value t272382[] = {get(c2_107452, NM(852), SITE(180281))}; call(G.h3_5539, undefined, t272382, uint32_t(1)); }) : ({ const Value t272383[] = {c2_107452}; call(G.sum4_5542, undefined, t272383, uint32_t(1)); })), TX(18201)});
}
// far6 173160
Value w20973(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t273003 = element(G.FULL_5631, 0.0); Jmax(num(t273003), num(({ const Value t272997 = global(NM(14), SITE(180837)); ({ Arr* t272998 = array(2); t272998->push(element(G.FULL_5631, 1.0)); spread(t272998, ({ const Value t273001 = listed({({ const Value t272999[] = {TX(4801)}; call(G.__5552, undefined, t272999, uint32_t(1)); }), ({ const Value t273000[] = {TX(4802)}; call(G.__5552, undefined, t273000, uint32_t(1)); })}); ({ const Value t273002[] = {Value(function(w20974, "", 1, {}, 2))}; invoke(t273001, NM(16), SITE(180838), t273002, uint32_t(1)); }); })); const Value t272998r = invoke(t272997, NM(287), SITE(180839), t272998->a, uint32_t(t272998->n)); keep(t272998); t272998r; }); }))); }));
}
// showBuild 173839
Value w21089(const Call& c) { Globals& G = *now_; (void)c;     Value dt_107684 = c[0]; 
Value q2_107685 = ((equal(get(G.S36_5579, NM(322), SITE(181363)), TX(2780)) && equal(get(G.S36_5579, NM(1017), SITE(181364)), TX(2780))) ? ({ const Value t273529 = G.tour_5823; invoke(t273529, NM(1585), SITE(181359), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5579, NM(322), SITE(181361)), TX(38)) && equal(get(G.S36_5579, NM(1017), SITE(181362)), TX(38))) ? ({ const Value t273530 = G.strip4_5571; invoke(t273530, NM(1585), SITE(181360), nullptr, uint32_t(0)); }) : null)); Value r_107686 = ({ const Value t273531 = G.wait3_5749; ({ const Value t273532[] = {q2_107685, dt_107684}; invoke(t273531, NM(397), SITE(181365), t273532, uint32_t(2)); }); }); Value B12_107687 = G.build32_5750;
if (truthy(get(r_107686, NM(1718), SITE(181366)))) {
{
(void)({ const Value t273533 = G.wait3_5749; ({ const Value t273534[] = {TX(18482)}; invoke(t273533, NM(965), SITE(181367), t273534, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t273538 = ({ Value t273536; t273536 = ({ const Value t273537 = q2_107685; if (t273537.none()) goto L273535; get(t273537, NM(2634), SITE(181368)); }); L273535: t273536; }); truthy(t273538) ? t273538 : get(r_107686, NM(1718), SITE(181369)); }))) {
{
(void)({ const Value t273539 = G.tour_5823; ({ const Value t273540[] = {Value(false)}; invoke(t273539, NM(874), SITE(181370), t273540, uint32_t(1)); }); });
(void)({ const Value t273541 = TX(2); set(G.tour_5823, NM(3514), t273541, SITE(181371)); t273541; });
(void)f6062();
}
}
Value k_107688 = (truthy(get(r_107686, NM(921), SITE(181374))) ? add(({ const Value t273542 = Value((num(get(r_107686, NM(135), SITE(181372))) * 100.0)); ({ const Value t273543[] = {Value(1.0)}; invoke(t273542, NM(174), SITE(181373), t273543, uint32_t(1)); }); }), TX(4808)) : TX(2)); Value cls_107689 = (truthy(get(r_107686, NM(1032), SITE(181376))) ? (truthy(get(r_107686, NM(2634), SITE(181375))) ? TX(18483) : TX(3165)) : TX(2));
if (truthy(({ const bool t273545 = ({ Value t273544 = get(B12_107687, NM(37), SITE(181377)); !equal(t273544, get(r_107686, NM(37), SITE(181378))); }); !t273545 ? Value(t273545) : get(r_107686, NM(37), SITE(181379)); }))) {
(void)({ Value t273548 = get(get(B12_107687, NM(324), SITE(181382)), NM(3539), SITE(181383)); ({ const Value t273547 = ({ const Value t273546 = get(r_107686, NM(37), SITE(181380)); set(B12_107687, NM(37), t273546, SITE(181381)); t273546; }); set(t273548, NM(2312), t273547, SITE(181384)); t273547; }); });
}
if (!equal(get(B12_107687, NM(135), SITE(181385)), k_107688)) {
{
(void)({ const Value t273549 = k_107688; set(B12_107687, NM(135), t273549, SITE(181386)); t273549; });
if (truthy(k_107688)) {
(void)({ const Value t273550 = get(get(B12_107687, NM(324), SITE(181387)), NM(22), SITE(181388)); ({ const Value t273551[] = {TX(18484), k_107688}; invoke(t273550, NM(23), SITE(181389), t273551, uint32_t(2)); }); });
}
for (Walk t273552(listed({TX(4855), TX(4856)})); t273552.next();) { Value e_107690 = t273552.now();
{
Value b_107691 = ({ const Value t273553[] = {e_107690}; call(G.__5552, undefined, t273553, uint32_t(1)); });
if (truthy(k_107688)) {
{
(void)({ const double t273554 = 1.0; set(get(b_107691, NM(2359), SITE(181390)), NM(567), Value(t273554), SITE(181391)); t273554; });
(void)({ const Value t273555 = get(b_107691, NM(22), SITE(181392)); ({ const Value t273556[] = {TX(18484), k_107688}; invoke(t273555, NM(23), SITE(181393), t273556, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_107691, NM(2359), SITE(181394)), NM(567));
}
}
}
}
}
if (!equal(get(B12_107687, NM(2053), SITE(181395)), cls_107689)) {
{
(void)({ Value t273559 = get(B12_107687, NM(324), SITE(181397)); ({ const Value t273558 = ({ const Value t273557 = cls_107689; set(B12_107687, NM(2053), t273557, SITE(181396)); t273557; }); set(t273559, NM(2344), t273558, SITE(181398)); t273558; }); });
(void)({ const Value t273560 = get(G.body2_5553, NM(18), SITE(181399)); ({ const Value t273561[] = {TX(18485), Value(!!truthy(cls_107689))}; invoke(t273560, NM(19), SITE(181400), t273561, uint32_t(2)); }); });
}
}
if (truthy(cls_107689)) {
(void)({ const Value t273562[] = {get(B12_107687, NM(324), SITE(181401))}; call(G.atLine_5747, undefined, t273562, uint32_t(1)); });
}
return undefined;
}
// function 174099
Value w21122(const Call& c) { (void)c;     Value d_107725 = c[0]; 
return get(d_107725, NM(64), SITE(181522));
}
// function 174326
Value w21219(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107858 = c[0]; 
return Value(!equal(q2_107858, G.chosen_5793));
}
// function 174859
Value w21306(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t274658 = equal(get(G.S36_5579, NM(1017), SITE(182402)), TX(2780)); !t274658 ? Value(t274658) : call(G.togDemo_5764, undefined, nullptr, uint32_t(0)); });
}
// safely 175448
Value w21354(const Call& c) { Globals& G = *now_; (void)c;     Value f3_107959 = c[0]; 
{ try {
(void)call(f3_107959, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t274774) { (void)t274774; Value e_107960 = t274774.v;
(void)({ const Value t274775 = G.report_203; ({ const Value t274776[] = {TX(18955), ({ const Value t274777 = get(e_107960, NM(1489), SITE(182541)); truthy(t274777) ? t274777 : e_107960; })}; invoke(t274775, NM(2596), SITE(182542), t274776, uint32_t(2)); }); });
if (!truthy(({ const Value t274778 = G.told4_5876; ({ const Value t274779[] = {get(e_107960, NM(2593), SITE(182543))}; invoke(t274778, NM(57), SITE(182544), t274779, uint32_t(1)); }); }))) {
{
(void)({ const Value t274780 = G.told4_5876; ({ const Value t274781[] = {get(e_107960, NM(2593), SITE(182545))}; invoke(t274780, NM(232), SITE(182546), t274781, uint32_t(1)); }); });
(void)({ const Value t274782 = global(NM(2276), SITE(182547)); ({ const Value t274783[] = {({ const Value t274784 = get(e_107960, NM(1489), SITE(182548)); truthy(t274784) ? t274784 : e_107960; })}; invoke(t274782, NM(2597), SITE(182549), t274783, uint32_t(1)); }); });
}
}
for (Walk t274785(listed({G.tour_5823, G.strip4_5571, G.stage_5572})); t274785.next();) { Value q2_107961 = t274785.now();
{ double i_107962 = 0.0;
for (; (i_107962 < 40.0); (i_107962 = (i_107962 + 1.0))) {
(void)({ Value t274788; t274788 = ({ const Value t274790 = ({ const Value t274789 = get(q2_107961, NM(77), SITE(182550)); if (t274789.none()) goto L274787; get(t274789, NM(7), SITE(182551)); }); if (t274790.none()) goto L274787; const Value t274791 = get(t274790, NM(38), SITE(182552)); if (t274791.none()) goto L274787; call(t274791, t274790, nullptr, uint32_t(0)); }); L274787: t274788; });
} }
}
} }
return undefined;
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)f59, "flow.js:11 lone"},
{(const void*)f89, "leafwork.js:18 there2"},
{(const void*)w121, "mould.js:29 fillRect"},
{(const void*)f225, "germanydom.js:35 r"},
{(const void*)f279, "germanyland.js:85 gab"},
{(const void*)f295, "germanyland.js:144 fronts2"}, {(const void*)w295, "germanyland.js:144 fronts2"},
{(const void*)w309, "road.js:65 trend"},
{(const void*)w370, "road.js:27 function"},
{(const void*)w414, "road.js:181 function"},
{(const void*)f448, "road.js:220 heavens"},
{(const void*)w496, "roadcars.js:166 function"},
{(const void*)f503, "roadsolid.js:20 bodies"},
{(const void*)f517, "massif.js:26 belt2"},
{(const void*)f541, "figure.js:161 leg3"},
{(const void*)w703, "fauna.js:294 function"},
{(const void*)w791, "stationroom.js:98 function"},
{(const void*)f837, "roadstop.js:192 P14"},
{(const void*)f876, "restplace.js:54 restCard"},
{(const void*)w1057, "stationlocal.js:146 n"},
{(const void*)w1114, "stationwild.js:19 function"},
{(const void*)g1154, "stationwild.js:36 function"}, {(const void*)w1154, "stationwild.js:36 function"},
{(const void*)w1267, "stationrest.js:54 function"},
{(const void*)g1292, "stationrest.js:63 function"}, {(const void*)w1292, "stationrest.js:63 function"},
{(const void*)w1433, "stationmoon.js:30 function"},
{(const void*)w1449, "stationmoon.js:33 function"},
{(const void*)w1488, "stationlife.js:235 function"},
{(const void*)w1524, "carlines.js:79 function"},
{(const void*)f1740, "clouds.js:244 lowFog"},
{(const void*)f1744, "clouds.js:257 top2"},
{(const void*)f1748, "weather.js:202 liveAt"},
{(const void*)w1779, "shopwrecks.js:36 function"},
{(const void*)w1834, "groundwork.js:25 function"},
{(const void*)f2122, "roadview.js:581 flush2"},
{(const void*)f2227, "roadview.js:170 beamOf"},
{(const void*)f2228, "roadview.js:171 now4"}, {(const void*)w2228, "roadview.js:171 now4"},
{(const void*)w2242, "roadview.js:183 keep"},
{(const void*)w2252, "roadview.js:185 function"},
{(const void*)w2283, "roadview.js:281 little"},
{(const void*)w2340, "roadview.js:786 function"},
{(const void*)f2346, "roadview.js:797 near13"},
{(const void*)w2353, "roadview.js:803 function"},
{(const void*)f2453, "nevadaland.js:35 to"},
{(const void*)w2518, "nevadaland.js:157 function"},
{(const void*)w2521, "nevadaland.js:162 function"},
{(const void*)f2541, "nevadacanyon.js:37 top2"},
{(const void*)f2547, "nevadacanyon.js:34 wall4"},
{(const void*)w2652, "africaview.js:133 function"},
{(const void*)f2746, "asiaview.js:147 r"},
{(const void*)f2794, "asiaplaces.js:59 open11"},
{(const void*)w2827, "asiaplaces.js:135 function"},
{(const void*)f2856, "africaplaces.js:76 r"}, {(const void*)w2856, "africaplaces.js:76 r"},
{(const void*)f2903, "floridaview.js:100 r"},
{(const void*)w2993, "grains.js:7 fly2"},
{(const void*)f3081, "mooncity.js:93 street4"},
{(const void*)w3114, "mooncity.js:113 function"},
{(const void*)f3164, "mooncity.js:177 r"},
{(const void*)f3181, "mooncity.js:188 r"},
{(const void*)f3194, "mooncity.js:202 apron"}, {(const void*)w3194, "mooncity.js:202 apron"},
{(const void*)f3212, "mooncity.js:231 r"},
{(const void*)f3223, "mooncity.js:246 census"},
{(const void*)w3224, "mooncity.js:247 PX"},
{(const void*)f3242, "moonsky.js:24 r"}, {(const void*)w3242, "moonsky.js:24 r"},
{(const void*)f3256, "moonsky.js:68 h4"},
{(const void*)f3317, "moonrest.js:31 leg3"},
{(const void*)f3524, "japantokyo.js:217 area5"},
{(const void*)f3693, "gallery.js:7 bank5"},
{(const void*)f3716, "portal.js:33 wet7"},
{(const void*)f3718, "portal.js:34 Q2"},
{(const void*)w3742, "borewall.js:16 function"},
{(const void*)f3825, "sites.js:312 each4"},
{(const void*)f3828, "sites.js:312 along3"},
{(const void*)f3851, "sites.js:335 ww"},
{(const void*)f4167, "meet.js:16 arena"}, {(const void*)w4167, "meet.js:16 arena"},
{(const void*)f4194, "meet.js:35 h4"},
{(const void*)f4258, "tokyo.js:34 far7"}, {(const void*)w4258, "tokyo.js:34 far7"},
{(const void*)w4352, "skin.js:35 function"},
{(const void*)f4381, "solid.js:21 plain8"},
{(const void*)f4449, "solid.js:71 us_"},
{(const void*)f4605, "traffic.js:519 stripes22"},
{(const void*)f4617, "traffic.js:678 brush"},
{(const void*)w4773, "rival.js:13 function"},
{(const void*)f4796, "stage.js:18 print"},
{(const void*)f4818, "builder.js:63 over21"},
{(const void*)f4851, "builder.js:134 wonder"}, {(const void*)w4851, "builder.js:134 wonder"},
{(const void*)f5068, "career.js:533 clear2"},
{(const void*)w5072, "career.js:650 act2"},
{(const void*)w5104, "career.js:728 function"},
{(const void*)w5162, "career.js:886 function"},
{(const void*)w5216, "career.js:1058 function"},
{(const void*)w5431, "shopollie.js:161 at"},
{(const void*)f5434, "shopdrive.js:17 plan6"}, {(const void*)w5434, "shopdrive.js:17 plan6"},
{(const void*)w5480, "shophome.js:17 function"},
{(const void*)w5537, "shophome.js:72 function"},
{(const void*)w5595, "shopshed.js:145 function"},
{(const void*)f5635, "shopshed.js:214 cooks"}, {(const void*)w5635, "shopshed.js:214 cooks"},
{(const void*)w5653, "shopshed.js:231 view"},
{(const void*)w5683, "shopshed.js:263 function"},
{(const void*)w5687, "shopshed.js:263 function"},
{(const void*)f5734, "shoppaint.js:10 passes"},
{(const void*)w5739, "shoppaint.js:31 view"},
{(const void*)w5833, "shopacts.js:123 function"},
{(const void*)w6038, "main.js:184 function"},
{(const void*)w6232, "draw.js:248 set"},
{(const void*)f6243, "draw.js:259 val"},
{(const void*)w6337, "dials2.js:212 back"},
{(const void*)w6444, "dials.js:6 clamp2"},
{(const void*)w6457, "dials.js:39 text"},
{(const void*)w6471, "dials.js:73 function"},
{(const void*)w6676, "dials.js:427 cell"},
{(const void*)w6733, "dials.js:547 ink"},
{(const void*)w6852, "clocks.js:261 function"},
{(const void*)f6863, "clocks.js:275 w"},
{(const void*)w6901, "report.js:18 function"},
{(const void*)w6934, "ready.js:7 span"},
{(const void*)w7034, "flow.js:5 frac"},
{(const void*)w7115, "water.js:42 wide"},
{(const void*)w7119, "water.js:51 make"},
{(const void*)w7124, "water.js:59 sight"},
{(const void*)w7125, "water.js:60 list"},
{(const void*)w7147, "germanyview.js:6 function"},
{(const void*)w7162, "germanyview.js:73 hallig"},
{(const void*)f7243, "germanydom.js:40 h4"},
{(const void*)f7274, "germanydom.js:81 at14"},
{(const void*)f7306, "alpsview.js:47 H6"}, {(const void*)w7306, "alpsview.js:47 H6"},
{(const void*)f7318, "alpsview.js:63 way3"},
{(const void*)w7321, "alpsview.js:71 skislope"},
{(const void*)w7370, "alpsview.js:143 function"},
{(const void*)w7375, "alpsview.js:148 skiers"},
{(const void*)w7407, "germanysights.js:26 furnace"},
{(const void*)w7430, "germanysights.js:83 fairycastle"},
{(const void*)w7437, "germanysights.js:97 conveyor"},
{(const void*)w7512, "germanyland.js:47 slew"},
{(const void*)w7542, "germanyland.js:109 function"},
{(const void*)w7618, "germanylittles.js:54 function"},
{(const void*)w7732, "roadcars.js:171 function"},
{(const void*)w7987, "traffic.js:31 home"},
{(const void*)w8105, "figure.js:81 hold"},
{(const void*)w8137, "figure.js:113 itch"},
{(const void*)w8200, "wildkin.js:92 function"},
{(const void*)w8201, "wildkin.js:92 function"},
{(const void*)w8333, "stationroom.js:52 function"},
{(const void*)w8420, "stationlocal.js:9 function"},
{(const void*)g8558, "stationplays.js:118 function"}, {(const void*)w8558, "stationplays.js:118 function"},
{(const void*)w8616, "stationlife.js:91 half"},
{(const void*)w8656, "stationlife.js:136 function"},
{(const void*)w8951, "carart.js:1269 arc"},
{(const void*)w8976, "carart.js:1330 rubyOf"},
{(const void*)w8984, "carart.js:1333 lowOf"},
{(const void*)w8985, "carart.js:1333 function"},
{(const void*)f9006, "carart.js:1343 on13"},
{(const void*)w9436, "weatherview.js:67 fronts"},
{(const void*)w9488, "shopthings.js:23 w"},
{(const void*)w9592, "shopwrecks.js:6 function"},
{(const void*)w9727, "stills.js:20 clear"},
{(const void*)w9868, "alpsvillage.js:5 function"},
{(const void*)w9990, "alpsregions.js:40 species"},
{(const void*)w10005, "alpslittles.js:8 heap2"},
{(const void*)w10044, "alpslittles.js:75 icerink"},
{(const void*)w10099, "nevadaview.js:19 tube3"},
{(const void*)w10108, "nevadaview.js:30 saguaro"},
{(const void*)w10114, "nevadaview.js:36 head3"},
{(const void*)w10201, "nevadaview.js:271 tortoise"},
{(const void*)w10345, "nevadacanyon.js:9 strat"},
{(const void*)w10365, "lap.js:4 lap"},
{(const void*)w10525, "nevadalittles.js:12 one4"},
{(const void*)w10537, "nevadalittles.js:23 flock"},
{(const void*)w10550, "nevadalittles.js:42 stargazers"},
{(const void*)w10654, "nevadalittles.js:171 irrigator"},
{(const void*)f10725, "nevadacity.js:114 raft"},
{(const void*)w10965, "africaview.js:32 function"},
{(const void*)w11136, "asiaview.js:10 pane3"},
{(const void*)w11140, "asiaview.js:12 area"},
{(const void*)w11142, "asiaview.js:14 curve"},
{(const void*)w11191, "asiaview.js:188 plant4"},
{(const void*)w11200, "asiaview.js:207 waterfall"},
{(const void*)f11224, "asiaview.js:273 sail2"},
{(const void*)w11333, "asiaplaces.js:161 function"},
{(const void*)w11339, "asiaplaces.js:168 function"},
{(const void*)w11358, "asiaplaces.js:187 function"},
{(const void*)w11393, "asiaplaces.js:225 horsemen"},
{(const void*)w11433, "africaplaces.js:25 rift"},
{(const void*)w11528, "africaplaces.js:221 pounding"},
{(const void*)w11556, "africa.js:20 stream2"},
{(const void*)f11674, "asiabazaar.js:76 r"},
{(const void*)w11715, "asia.js:86 species"},
{(const void*)w11735, "floridaview.js:14 park"},
{(const void*)w11809, "floridaview.js:185 function"},
{(const void*)w11917, "floridaview.js:353 shade"},
{(const void*)w11966, "floridaplaces.js:158 function"},
{(const void*)w11994, "floridaplaces.js:188 barnrow"},
{(const void*)w12073, "floridaplaces.js:262 otters"},
{(const void*)w12125, "floridacity.js:43 front2"},
{(const void*)w12189, "florida.js:99 function"},
{(const void*)w12200, "florida.js:155 function"},
{(const void*)w12325, "moontown.js:45 sport"},
{(const void*)w12407, "mooncity.js:15 top"},
{(const void*)w12458, "mooncity.js:241 may"},
{(const void*)f12528, "moonsights.js:9 r"},
{(const void*)w12530, "moonsights.js:11 function"},
{(const void*)w12564, "moonstation.js:52 function"},
{(const void*)w12661, "dreamview.js:196 B7"},
{(const void*)w12808, "japantokyo.js:158 cornershrineOr"},
{(const void*)w12818, "japantowns.js:6 shoji"},
{(const void*)w12873, "japanplaces.js:41 waterfall"},
{(const void*)w12878, "japanplaces.js:45 kiln"},
{(const void*)w12917, "japanplaces.js:84 monkeybath"},
{(const void*)w12975, "japanlittles.js:62 function"},
{(const void*)w13090, "japanview.js:37 resting"},
{(const void*)w13149, "track.js:32 beside"},
{(const void*)w13273, "bridges.js:5 dim5"},
{(const void*)w13320, "sites.js:65 speakers"},
{(const void*)w13352, "sites.js:113 sheet"},
{(const void*)w13419, "sites.js:216 function"},
{(const void*)w13531, "moon.js:35 lat"},
{(const void*)w13716, "moon.js:162 function"},
{(const void*)f13769, "moon.js:224 quad2"},
{(const void*)w13777, "moon.js:237 mesh"},
{(const void*)w13868, "lineup.js:35 function"},
{(const void*)w13918, "skyline.js:6 nevada"},
{(const void*)f14210, "scene.js:326 band5"},
{(const void*)w14241, "sky.js:50 move"},
{(const void*)w14267, "pen.js:28 l"},
{(const void*)w14322, "traffic.js:23 seat"},
{(const void*)w14361, "traffic.js:131 nose"},
{(const void*)w14385, "traffic.js:182 nose"},
{(const void*)w14391, "traffic.js:192 nose"},
{(const void*)w14451, "traffic.js:288 lid"},
{(const void*)w14457, "traffic.js:293 first"},
{(const void*)w14466, "traffic.js:308 back"},
{(const void*)w14477, "traffic.js:325 nose"},
{(const void*)w14663, "traffic.js:653 function"},
{(const void*)w14956, "icons.js:4 hull5"},
{(const void*)w14978, "icons.js:56 rear"},
{(const void*)w15081, "cars3.js:330 draw"},
{(const void*)w15171, "hoods.js:9 gap2"},
{(const void*)w15176, "hoods.js:16 function"},
{(const void*)w15181, "hoods.js:22 slits"},
{(const void*)w15186, "hoods.js:29 between4"},
{(const void*)w15350, "mirror.js:21 function"},
{(const void*)w15390, "herd.js:23 function"},
{(const void*)w15471, "sunmap.js:8 constructor"},
{(const void*)w15473, "sunmap.js:21 all"},
{(const void*)w15489, "others.js:36 place"},
{(const void*)w15648, "room.js:10 function"},
{(const void*)w15671, "room.js:36 function"},
{(const void*)w15685, "room.js:52 function"},
{(const void*)w15689, "room.js:60 sail"},
{(const void*)w15813, "cab.js:44 function"},
{(const void*)w15860, "heat.js:4 grain"},
{(const void*)w16049, "scene.js:651 truck"},
{(const void*)w16108, "ride.js:6 clamp20"},
{(const void*)w16217, "profile.js:8 set"},
{(const void*)w16239, "garage.js:16 chip2"},
{(const void*)w16255, "garage.js:41 function"},
{(const void*)w16289, "garage.js:89 frame"},
{(const void*)w16295, "ground.js:37 function"},
{(const void*)w16353, "crowd.js:227 often"},
{(const void*)w16442, "surroundlife.js:38 function"},
{(const void*)w16449, "surroundlife.js:46 function"},
{(const void*)w16499, "surroundlife.js:98 function"},
{(const void*)w16778, "surround.js:166 function"},
{(const void*)w16874, "station.js:40 set"},
{(const void*)w16893, "station.js:88 fadeOut"},
{(const void*)w16982, "radio.js:30 gain"},
{(const void*)w17019, "announcer.js:46 local"},
{(const void*)w17020, "announcer.js:47 function"},
{(const void*)w17036, "announcer.js:64 function"},
{(const void*)w17039, "announcer.js:65 function"},
{(const void*)w17167, "stage.js:142 hose"},
{(const void*)f17180, "stage.js:164 hand7"},
{(const void*)w17194, "venue.js:33 rings"},
{(const void*)f17258, "venue.js:121 hz"}, {(const void*)w17258, "venue.js:121 hz"},
{(const void*)w17460, "tour.js:231 function"},
{(const void*)f17480, "hello.js:30 Y"},
{(const void*)w17580, "story.js:100 tease"},
{(const void*)w17623, "story.js:179 log"},
{(const void*)w17650, "story.js:235 act"},
{(const void*)w17797, "story.js:484 function"},
{(const void*)w17820, "story.js:516 function"},
{(const void*)w17884, "career.js:206 odoCurve"},
{(const void*)w17894, "career.js:230 mixWear"},
{(const void*)w18110, "career.js:557 function"},
{(const void*)w18340, "career.js:1016 function"},
{(const void*)w18371, "career.js:1036 function"},
{(const void*)w18442, "careerrun.js:54 tick"},
{(const void*)w18497, "shoprudy.js:61 function"},
{(const void*)w18534, "shopmarta.js:1 cat"},
{(const void*)w18540, "shopcar.js:6 set"},
{(const void*)w18543, "shopcar.js:13 function"},
{(const void*)w18609, "shopollie.js:1 ALWAYS"},
{(const void*)w18742, "shopollie.js:136 raised2"},
{(const void*)w18779, "shopollie.js:182 at"},
{(const void*)w18835, "shopdrive.js:1 HALF"},
{(const void*)w18864, "shopdrive.js:60 function"},
{(const void*)w18982, "shophome.js:130 function"},
{(const void*)w18990, "shophome.js:133 function"},
{(const void*)w19072, "shopshed.js:66 state"},
{(const void*)w19330, "shoplife.js:81 story2"},
{(const void*)w19414, "shop.js:30 function"},
{(const void*)w19501, "shop.js:112 function"},
{(const void*)w19534, "shopview.js:33 job"},
{(const void*)w19538, "shopview.js:37 function"},
{(const void*)w19541, "shopview.js:40 play"},
{(const void*)w19655, "shopfilm.js:37 function"},
{(const void*)w19890, "tin.js:12 function"},
{(const void*)f19912, "tin.js:54 make6"},
{(const void*)f19969, "lastweek.js:51 make6"},
{(const void*)w19972, "lastweek.js:54 function"},
{(const void*)f19978, "lastweek.js:65 lit6"},
{(const void*)w20142, "weekcard.js:150 function"},
{(const void*)w20160, "weekcard.js:164 function"},
{(const void*)w20176, "weekcard.js:175 function"},
{(const void*)w20188, "weekcard.js:182 function"},
{(const void*)w20207, "weekcard.js:192 function"},
{(const void*)w20213, "weekcard.js:200 put"},
{(const void*)w20214, "weekcard.js:200 function"},
{(const void*)w20249, "storyart.js:32 function"},
{(const void*)w20311, "storyart.js:90 page"},
{(const void*)w20327, "storyart.js:94 function"},
{(const void*)w20360, "storyart.js:110 live"},
{(const void*)w20389, "storyart.js:124 railheld"},
{(const void*)w20449, "storyart.js:157 pit2"},
{(const void*)w20584, "storyart.js:213 live"},
{(const void*)w20626, "storyart.js:228 what"},
{(const void*)w20643, "storyart.js:246 pic"},
{(const void*)w20753, "careerview.js:124 done"},
{(const void*)w20758, "careerview.js:137 purse"},
{(const void*)w20879, "careerview.js:257 function"},
{(const void*)w20892, "careerview.js:268 function"},
{(const void*)w20973, "main.js:205 far6"},
{(const void*)w21089, "main.js:306 showBuild"},
{(const void*)w21122, "main.js:353 function"},
{(const void*)w21219, "main.js:424 function"},
{(const void*)w21306, "main.js:500 function"},
{(const void*)w21354, "main.js:621 safely"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
