#include "game.hpp"
// camera 8405
Value w82(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value area5_6523 = c.fn->held_()[3];   
(void)({ double t940 = (num(x_6528) - 0.02); double t941 = (num(y_6529) - 0.02); f62(Value(t940), Value(t941), 0.13, 0.09, ({ const Value t939[] = {TX(46)}; call(tint4_6520, undefined, t939, uint32_t(1)); }), undefined, area5_6523); });
(void)({ Value t943 = add(x_6528, Value(0.11)); f62(t943, y_6529, 0.05, 0.05, ({ const Value t942[] = {TX(94)}; call(tint4_6520, undefined, t942, uint32_t(1)); }), Value(false), area5_6523); });
return undefined;
}
// handfan 8517
Value w113(const Call& c) { (void)c;   const Value area5_6523 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value it_6530 = c.fn->held_()[3];   
(void)({ const Value t1055[] = {listed({listed({x_6528, y_6529}), listed({add(x_6528, Value(0.2)), add(y_6529, Value(0.14))}), listed({add(x_6528, Value(0.06)), add(y_6529, Value(0.24))}), listed({Value((num(x_6528) - 0.06)), add(y_6529, Value(0.2))})}), it_6530}; call(area5_6523, undefined, t1055, uint32_t(2)); });
return undefined;
}
// r 12409
Value f334(double n3_8162, Value o_8143) { Globals& G = *now_; 
return ({ const Value t4120[] = {get(o_8143, NM(296), SITE(2486)), Value(n3_8162)}; call(G.hash_28, undefined, t4120, uint32_t(2)); });
}
// function 13040
Value w342(const Call& c) { (void)c;      
return Value(0.0);
}
// gallery 14005
Value f349(Value K_8270, Value g_8271, Value after_8272) { Globals& G = *now_; 
const Value t4369 = K_8270; needObject(t4369); Value c2_8273 = get(t4369, NM(127), SITE(2668)); Value css11_8274 = get(t4369, NM(359), SITE(2669)); Value mixc12_8275 = get(t4369, NM(360), SITE(2670)); Value L2_8276 = get(t4369, NM(97), SITE(2671)); Value world_8277 = get(t4369, NM(308), SITE(2672)); Value PX_8278 = get(t4369, NM(419), SITE(2673)); Value PY_8279 = get(t4369, NM(420), SITE(2674)); Value f3_8280 = get(t4369, NM(101), SITE(2675)); Value dz_8281 = get(t4369, NM(409), SITE(2676)); double a2_8282 = ({ Value t4370 = get(g_8271, NM(283), SITE(2677)); Jmax(num(t4370), num(get(K_8270, NM(306), SITE(2678)))); }); double b_8283 = ({ Value t4371 = get(g_8271, NM(85), SITE(2679)); Jmin(num(t4371), num(get(K_8270, NM(307), SITE(2680)))); }); Value XS_8284 = ((b_8283 > a2_8282) ? ({ const Value t4372 = K_8270; ({ const Value t4373[] = {Value(a2_8282), Value(b_8283), Value(4.0)}; invoke(t4372, NM(482), SITE(2681), t4373, uint32_t(3)); }); }) : Value(array())); double n3_8285 = (num(lengthOf(XS_8284, SITE(2682))) - 1.0); Value con_8287 = ({ const Value t4374 = L2_8276; ({ const Value t4375[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t4374, NM(393), SITE(2683), t4375, uint32_t(1)); }); });
if (truthy(({ const bool t4376 = (b_8283 <= a2_8282); !t4376 ? Value(t4376) : after_8272; }))) {
return undefined;
}

if (!truthy(after_8272)) {
{
double z_8302 = 80.0; double m4_8303 = (num(f3_8280) / num(add(Value(z_8302), dz_8281))); double A3_8304 = (num(get(g_8271, NM(283), SITE(2684))) - 110.0); Value B8_8305 = add(get(g_8271, NM(85), SITE(2685)), Value(110.0)); Value sd_8306 = get(world_8277, NM(296), SITE(2686)); double xa_8308 = Jmax(A3_8304, (({ Value t4378 = get(K_8270, NM(283), SITE(2687)); (num(t4378) - (({ Value t4377 = get(K_8270, NM(283), SITE(2688)); (num(t4377) - num(get(K_8270, NM(306), SITE(2689)))); }) * 1.7)); }) - 30.0)); double xb_8309 = Jmin(num(B8_8305), num(add(({ Value t4380 = get(K_8270, NM(283), SITE(2690)); add(t4380, Value((({ Value t4379 = get(K_8270, NM(307), SITE(2691)); (num(t4379) - num(get(K_8270, NM(283), SITE(2692)))); }) * 1.7))); }), Value(30.0)))); double nn_8310 = Jmax(4.0, std::ceil(((xb_8309 - xa_8308) / 5.0)));
if ((xb_8309 <= xa_8308)) {
return undefined;
}
(void)({ const Value t4381 = c2_8273; invoke(t4381, NM(148), SITE(2693), nullptr, uint32_t(0)); });
{ double i_8314 = 0.0;
for (; (i_8314 <= nn_8310); (i_8314 = (i_8314 + 1.0))) {
{
double X_8315 = (xa_8308 + (((xb_8309 - xa_8308) * i_8314) / nn_8310));
(void)({ const Value t4383 = c2_8273; ({ const Value t4384[] = {({ const Value t4385[] = {Value(X_8315), Value(z_8302)}; call(PX_8278, undefined, t4385, uint32_t(2)); }), ({ const Value t4386[] = {({ Value t4387 = f350(Value(X_8315), world_8277); add(t4387, Value(f352(X_8315, A3_8304, g_8271, B8_8305, sd_8306))); }), Value(z_8302)}; call(PY_8279, undefined, t4386, uint32_t(2)); })}; invoke(t4383, NM(62), SITE(2694), t4384, uint32_t(2)); }); });
}
} }
for (Walk t4388(listed({Value(xb_8309), Value(xa_8308)})); t4388.next();) { Value X_8316 = t4388.now();
(void)({ const Value t4389 = c2_8273; ({ const Value t4390[] = {({ const Value t4391[] = {X_8316, Value(z_8302)}; call(PX_8278, undefined, t4391, uint32_t(2)); }), ({ const Value t4392[] = {Value((num(f350(X_8316, world_8277)) - 4.4)), Value(z_8302)}; call(PY_8279, undefined, t4392, uint32_t(2)); })}; invoke(t4389, NM(62), SITE(2695), t4390, uint32_t(2)); }); });
}
(void)({ const Value t4393 = c2_8273; invoke(t4393, NM(158), SITE(2696), nullptr, uint32_t(0)); });
(void)({ const Value t4395 = ({ const Value t4394[] = {get(K_8270, NM(479), SITE(2697))}; call(css11_8274, undefined, t4394, uint32_t(1)); }); set(c2_8273, NM(49), t4395, SITE(2698)); t4395; });
(void)({ const Value t4396 = c2_8273; invoke(t4396, NM(74), SITE(2699), nullptr, uint32_t(0)); });
(void)({ const Value t4399 = ({ const Value t4397[] = {({ const Value t4398[] = {get(K_8270, NM(92), SITE(2700)), get(K_8270, NM(479), SITE(2701)), Value(0.35)}; call(mixc12_8275, undefined, t4398, uint32_t(3)); }), Value(0.8)}; call(css11_8274, undefined, t4397, uint32_t(2)); }); set(c2_8273, NM(146), t4399, SITE(2702)); t4399; });
(void)({ const double t4400 = 0.9; set(c2_8273, NM(147), Value(t4400), SITE(2703)); t4400; });
(void)({ const Value t4401 = c2_8273; invoke(t4401, NM(150), SITE(2704), nullptr, uint32_t(0)); });
Value S37_8311 = made(SHAPE(32), {listed({construct(global(NM(485), SITE(2705)), nullptr, uint32_t(0)), (less(get(K_8270, NM(445), SITE(2706)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(485), SITE(2707)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G14_8312 = 6.5;
{ double i_8317 = std::floor((xa_8308 / G14_8312));
for (; ((i_8317 * G14_8312) < xb_8309); (i_8317 = (i_8317 + 1.0))) {
{
double X_8318 = (({ double t4404 = i_8317; (t4404 + (0.7 * num(({ const Value t4403[] = {sd_8306, Value(852.0), Value(i_8317)}; call(G.hash_28, undefined, t4403, uint32_t(3)); })))); }) * G14_8312); double up6_8319 = f352(X_8318, A3_8304, g_8271, B8_8305, sd_8306); Value q2_8320 = ({ const Value t4405[] = {sd_8306, Value(853.0), Value(i_8317)}; call(G.hash_28, undefined, t4405, uint32_t(3)); });
if (((up6_8319 < 5.0) || less(q2_8320, Value(0.62), 1))) {
continue;
}
Value k_8321 = (less(q2_8320, Value(0.42), 0) ? TX(246) : TX(251)); Value l_8322 = ({ Value t4407 = ({ Value t4406 = get(K_8270, NM(400), SITE(2708)); element(t4406, (equal(k_8321, TX(246)) ? TX(288) : k_8321)); }); element(t4407, double(i32(i_8317) & i32(3.0))); }); double T4_8323 = ((equal(k_8321, TX(246)) ? (5.0 + (5.0 * num(({ const Value t4408[] = {sd_8306, Value(854.0), Value(i_8317)}; call(G.hash_28, undefined, t4408, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t4409[] = {sd_8306, Value(854.0), Value(i_8317)}; call(G.hash_28, undefined, t4409, uint32_t(3)); }))))) * m4_8303); double u_8324 = (0.45 + (0.55 * num(({ const Value t4410[] = {sd_8306, Value(855.0), Value(i_8317)}; call(G.hash_28, undefined, t4410, uint32_t(3)); }))));
(void)({ const Value t4411 = K_8270; ({ const Value t4412[] = {element(element(S37_8311, k_8321), 0.0), l_8322, ({ const Value t4413[] = {Value(X_8318), Value(z_8302)}; call(PX_8278, undefined, t4413, uint32_t(2)); }), add(({ const Value t4414[] = {add(f350(Value(X_8318), world_8277), Value((up6_8319 * u_8324))), Value(z_8302)}; call(PY_8279, undefined, t4414, uint32_t(2)); }), Value(2.0)), Value(T4_8323)}; invoke(t4411, NM(402), SITE(2709), t4412, uint32_t(5)); }); });
}
} }
for (Keys t4415(S37_8311); t4415.next();) { Value k_8325 = t4415.now();
{
(void)({ const Value t4420 = ({ const Value t4416[] = {({ const Value t4417[] = {({ const Value t4418 = L2_8276; ({ const Value t4419[] = {element(element(S37_8311, k_8325), 1.0)}; invoke(t4418, NM(393), SITE(2710), t4419, uint32_t(1)); }); }), get(L2_8276, NM(287), SITE(2711)), Value((0.5 * (1.0 - num(get(L2_8276, NM(389), SITE(2712))))))}; call(mixc12_8275, undefined, t4417, uint32_t(3)); })}; call(css11_8274, undefined, t4416, uint32_t(1)); }); set(c2_8273, NM(49), t4420, SITE(2713)); t4420; });
(void)({ const Value t4421 = c2_8273; ({ const Value t4422[] = {element(element(S37_8311, k_8325), 0.0)}; invoke(t4421, NM(74), SITE(2714), t4422, uint32_t(1)); }); });
(void)({ const double t4423 = 0.7; set(c2_8273, NM(147), Value(t4423), SITE(2715)); t4423; });
(void)({ const Value t4425 = ({ const Value t4424[] = {get(K_8270, NM(92), SITE(2716)), Value(0.3)}; call(css11_8274, undefined, t4424, uint32_t(2)); }); set(c2_8273, NM(146), t4425, SITE(2717)); t4425; });
(void)({ const Value t4426 = c2_8273; ({ const Value t4427[] = {element(element(S37_8311, k_8325), 0.0)}; invoke(t4426, NM(150), SITE(2718), t4427, uint32_t(1)); }); });
}
}
if ((b_8283 <= a2_8282)) {
return undefined;
}
(void)f351(37.0, 0.0, 37.0, 5.4, ({ const Value t4428[] = {con_8287, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc12_8275, undefined, t4428, uint32_t(3)); }), undefined, c2_8273, n3_8285, XS_8284, PX_8278, PY_8279, css11_8274, K_8270, world_8277);
(void)f351(37.0, 5.4, 27.6, 5.3, ({ const Value t4429[] = {con_8287, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc12_8275, undefined, t4429, uint32_t(3)); }), Value(false), c2_8273, n3_8285, XS_8284, PX_8278, PY_8279, css11_8274, K_8270, world_8277);
if (less(get(L2_8276, NM(79), SITE(2719)), Value(0.01), 1)) {
{
(void)({ const Value t4431 = ({ const Value t4430[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L2_8276, NM(79), SITE(2720)))))}; call(css11_8274, undefined, t4430, uint32_t(2)); }); set(c2_8273, NM(49), t4431, SITE(2721)); t4431; });
{ double X_8326 = (std::ceil((a2_8282 / 12.0)) * 12.0);
for (; (X_8326 < b_8283); (void)(X_8326 = (X_8326 + 12.0))) {
(void)({ const Value t4433 = c2_8273; ({ const Value t4434[] = {({ const Value t4435[] = {Value(X_8326), Value(34.0)}; call(PX_8278, undefined, t4435, uint32_t(2)); }), ({ const Value t4436[] = {add(f350(Value(X_8326), world_8277), Value(5.1)), Value(34.0)}; call(PY_8279, undefined, t4436, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t4433, NM(73), SITE(2722), t4434, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f351(27.4, 5.3, 27.4, 6.3, con_8287, undefined, c2_8273, n3_8285, XS_8284, PX_8278, PY_8279, css11_8274, K_8270, world_8277);
(void)f351(27.4, 6.3, 40.0, 8.2, (less(get(K_8270, NM(445), SITE(2726)), Value(0.2), 1) ? ({ const Value t4437[] = {get(L2_8276, NM(287), SITE(2723)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L2_8276, NM(389), SITE(2724))))))}; call(mixc12_8275, undefined, t4437, uint32_t(3)); }) : ({ const Value t4438 = L2_8276; ({ const Value t4439[] = {listed({Value(104.0), Value(116.0), Value(70.0)})}; invoke(t4438, NM(393), SITE(2725), t4439, uint32_t(1)); }); })), undefined, c2_8273, n3_8285, XS_8284, PX_8278, PY_8279, css11_8274, K_8270, world_8277);
double m3_8289 = (num(f3_8280) / num(add(Value(27.4), dz_8281))); double blur3_8290 = ((num(get(K_8270, NM(486), SITE(2727))) * m3_8289) * 0.5);
(void)({ const Value t4443 = ({ const Value t4440[] = {({ const Value t4441[] = {con_8287, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc12_8275, undefined, t4441, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t4442[] = {Value((blur3_8290 / 20.0))}; call(G.clamp_24, undefined, t4442, uint32_t(1)); })))))}; call(css11_8274, undefined, t4440, uint32_t(2)); }); set(c2_8273, NM(49), t4443, SITE(2728)); t4443; });
(void)({ const Value t4444 = get(K_8270, NM(365), SITE(2729)); set(c2_8273, NM(146), t4444, SITE(2730)); t4444; });
(void)({ const double t4445 = 0.8; set(c2_8273, NM(147), Value(t4445), SITE(2731)); t4445; });
{ double X_8327 = (std::ceil((a2_8282 / 7.0)) * 7.0);
for (; (X_8327 <= b_8283); (void)(X_8327 = (X_8327 + 7.0))) {
{
Value x_8328 = ({ const Value t4447[] = {Value(X_8327), Value(27.4)}; call(PX_8278, undefined, t4447, uint32_t(2)); }); Value y_8329 = ({ const Value t4448[] = {f350(Value(X_8327), world_8277), Value(27.4)}; call(PY_8279, undefined, t4448, uint32_t(2)); }); double w_8330 = ((0.42 * m3_8289) + blur3_8290);
(void)({ const Value t4449 = c2_8273; invoke(t4449, NM(148), SITE(2732), nullptr, uint32_t(0)); });
(void)({ const Value t4450 = c2_8273; ({ const Value t4451[] = {Value((num(x_8328) - (w_8330 / 2.0))), Value((num(y_8329) - (5.3 * m3_8289))), Value(w_8330), Value((5.3 * m3_8289))}; invoke(t4450, NM(391), SITE(2733), t4451, uint32_t(4)); }); });
(void)({ const Value t4452 = c2_8273; invoke(t4452, NM(74), SITE(2734), nullptr, uint32_t(0)); });
if ((blur3_8290 < 5.0)) {
(void)({ const Value t4453 = c2_8273; invoke(t4453, NM(150), SITE(2735), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w349(const Call& c) { (void)c;  return Value(f349(c[0], c[1], c[2])); }
// blend3 18305
Value f489(Value s2_9026, Box* find_8581, Box* EDGE4_8584, Box* here3_8580, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541, Box* N8_8559, Box* chapters_8553, Box* build7_8577) { Globals& G = *now_; 
Value c2_9027 = f486(s2_9026, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577); double a2_9028 = (num(s2_9026) - num(get(c2_9027, NM(467), SITE(3619)))); double b_9029 = (num(get(c2_9027, NM(85), SITE(3620))) - num(s2_9026));
if (less(Value(a2_9028), EDGE4_8584->v, 0)) {
return listed({get(c2_9027, NM(291), SITE(3621)), get(f457(c2_9027, journeys9_8551, JOURNEYS_8545, seed2_8541), NM(291), SITE(3622)), Value((0.5 - (0.5 * num(({ const Value t5842[] = {Value((a2_9028 / num(EDGE4_8584->v)))}; call(G.S_26, undefined, t5842, uint32_t(1)); })))))});
}
if (less(Value(b_9029), EDGE4_8584->v, 0)) {
return listed({get(c2_9027, NM(291), SITE(3623)), get(f456(c2_9027, journeys9_8551, JOURNEYS_8545, seed2_8541), NM(291), SITE(3624)), Value((0.5 - (0.5 * num(({ const Value t5843[] = {Value((b_9029 / num(EDGE4_8584->v)))}; call(G.S_26, undefined, t5843, uint32_t(1)); })))))});
}
return listed({get(c2_9027, NM(291), SITE(3625)), get(c2_9027, NM(291), SITE(3626)), Value(0.0)});
}
Value w489(const Call& c) { (void)c; Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE4_8584 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f489(c[0], find_8581, EDGE4_8584, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577)); }
// on 24850
Value w653(const Call& c) { (void)c;   Box* c2_10437 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_10455 = c[0]; 
(void)(c2_10437->v = x2_10455);
return undefined;
}
// neck 25009
Value f663(Box* c2_10468, double walks_10474, double bob_10493, Value eat_10484, Box* N8_10497, Value B8_10488) { Globals& G = *now_; 
(void)({ const Value t10234 = c2_10468->v; invoke(t10234, NM(148), SITE(6576), nullptr, uint32_t(0)); });
if (truthy(walks_10474)) {
(void)({ Value t10237 = c2_10468->v; Value t10238 = listed({listed({Value(0.12), Value((0.37 + bob_10493))}), listed({Value(0.215), add(({ const Value t10235[] = {Value(0.42), Value(0.34), eat_10484}; call(G.mix_25, undefined, t10235, uint32_t(3)); }), Value(bob_10493))}), listed({add(element(N8_10497->v, 0.0), Value(0.012)), Value(({ Value t10236 = add(element(N8_10497->v, 1.0), Value(0.06)); (num(t10236) - (0.05 * num(eat_10484))); }))})}); f598(t10237, t10238, listed({Value(0.05), Value((0.072 * num(B8_10488))), Value(0.058)})); });
} else {
(void)({ Value t10239 = c2_10468->v; Value t10240 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_10497->v, 0.0), Value(0.004)), add(element(N8_10497->v, 1.0), Value(0.07))})}); f598(t10239, t10240, listed({Value(0.07), Value((0.08 * num(B8_10488))), Value(0.064)})); });
}
return undefined;
}
// function 28570
Value w883(const Call& c) { (void)c;   const Value L2_11732 = c.fn->held_()[0];  Value a2_11737 = c[0]; Value i_11738 = c[1]; 
return ({ const Value t13923 = element(element(L2_11732, i_11738), 0.0); set(a2_11737, NM(10), t13923, SITE(8862)); t13923; });
}
// function 28825
Value w922(const Call& c) { (void)c;     Value S38_11817 = c[0]; 
return ({ Obj* t14445 = object(5); copyInto(t14445, ({ const Value t14446 = S38_11817; ({ const Value t14447[] = {({ const Value t14448 = S38_11817; ({ const Value t14449[] = {TX(16), TX(683)}; invoke(t14448, NM(896), SITE(9228), t14449, uint32_t(2)); }); })}; invoke(t14446, NM(886), SITE(9229), t14447, uint32_t(1)); }); })); t14445->put(NM(176), Value(1.0)); t14445->put(NM(183), Value(2.0)); t14445->put(NM(168), TX(1019)); t14445->put(NM(135), Value(1.0)); Value{t14445}; });
}
// function 28980
static Sleeper g949(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11869 = c[0]; 
Value l_11870 = ({ const Value t14753[] = {S37_11869, listed({TX(729), TX(897), TX(684)}), Value(3.0)}; call(G.group_943, undefined, t14753, uint32_t(3)); });
(void)(co_await Each{({ const Value t14754 = S37_11869; ({ Arr* t14755 = array(1); spread(t14755, ({ const Value t14756 = l_11870; ({ const Value t14757[] = {Value(function(w950, "", 2, {S37_11869}, 2))}; invoke(t14756, NM(41), SITE(9451), t14757, uint32_t(1)); }); })); const Value t14755r = invoke(t14754, NM(396), SITE(9452), t14755->a, uint32_t(t14755->n)); keep(t14755); t14755r; }); })});
(void)({ const double t14758 = (-1.0); set(element(l_11870, 0.0), NM(121), Value(t14758), SITE(9453)); t14758; });
(void)({ const double t14759 = 1.0; set(element(l_11870, 1.0), NM(121), Value(t14759), SITE(9454)); t14759; });
{ double r_11873 = 0.0;
for (; (r_11873 < 4.0); (r_11873 = (r_11873 + 1.0))) {
{
Value s2_11874 = element(l_11870, Jmod(r_11873, 3.0));
(void)(co_await Each{({ const Value t14761 = S37_11869; ({ Arr* t14762 = array(1); spread(t14762, ({ const Value t14763 = l_11870; ({ const Value t14764[] = {Value(function(w951, "", 1, {s2_11874, S37_11869}, 2))}; invoke(t14763, NM(41), SITE(9455), t14764, uint32_t(1)); }); })); const Value t14762r = invoke(t14761, NM(396), SITE(9456), t14762->a, uint32_t(t14762->n)); keep(t14762); t14762r; }); })});
if (truthy(({ const Value t14765 = S37_11869; ({ const Value t14766[] = {Value(0.6)}; invoke(t14765, NM(702), SITE(9457), t14766, uint32_t(1)); }); }))) {
(void)({ const Value t14767 = S37_11869; ({ const Value t14768[] = {({ const Value t14769 = S37_11869; ({ const Value t14770[] = {TX(944), TX(1045)}; invoke(t14769, NM(896), SITE(9458), t14770, uint32_t(2)); }); }), Value((-18.0)), element(l_11870, Jmod((r_11873 + 1.0), 3.0))}; invoke(t14767, NM(879), SITE(9459), t14768, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t14771 = S37_11869; ({ const Value t14772[] = {TX(976), Value((-16.0)), element(l_11870, 1.0)}; invoke(t14771, NM(879), SITE(9460), t14772, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14773 = S37_11869; ({ Arr* t14774 = array(1); spread(t14774, ({ const Value t14775 = l_11870; ({ const Value t14776[] = {Value(function(w952, "", 1, {}, 2))}; invoke(t14775, NM(41), SITE(9461), t14776, uint32_t(1)); }); })); const Value t14774r = invoke(t14773, NM(396), SITE(9462), t14774->a, uint32_t(t14774->n)); keep(t14774); t14774r; }); })});
(void)(co_await Each{({ const Value t14777 = S37_11869; ({ Arr* t14778 = array(1); spread(t14778, ({ const Value t14779 = l_11870; ({ const Value t14780[] = {Value(function(w953, "", 1, {}, 2))}; invoke(t14779, NM(41), SITE(9463), t14780, uint32_t(1)); }); })); const Value t14778r = invoke(t14777, NM(396), SITE(9464), t14778->a, uint32_t(t14778->n)); keep(t14778); t14778r; }); })});
co_return undefined;
}
Value w949(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g949(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28997
Value w956(const Call& c) { (void)c;   const Value S37_11878 = c.fn->held_()[0];  Value a2_11881 = c[0]; Value i_11882 = c[1]; 
return ({ const Value t14812 = a2_11881; ({ const Value t14813[] = {Value(({ double t14814 = (num(get(S37_11878, NM(0), SITE(9482))) - 1.4); (t14814 + (num(i_11882) * 1.4)); })), get(S37_11878, NM(298), SITE(9483))}; invoke(t14812, NM(895), SITE(9484), t14813, uint32_t(2)); }); });
}
// function 29163
Value w984(const Call& c) { (void)c;     Value a2_11939 = c[0]; 
return ({ const Value t15171 = a2_11939; ({ const Value t15172[] = {Value(1.0)}; invoke(t15171, NM(901), SITE(9739), t15172, uint32_t(1)); }); });
}
// function 29423
static Sleeper g1027(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12030 = c[0]; 
const Value t15774 = listOf(({ const Value t15773[] = {S37_12030, TX(684), Value(2.0)}; call(G.group_943, undefined, t15773, uint32_t(3)); })); Value a2_12031 = element(t15774, 0.0); Value b_12032 = element(t15774, 1.0);
(void)(co_await Each{({ const Value t15775 = S37_12030; ({ const Value t15776[] = {({ const Value t15777 = a2_12031; ({ const Value t15778[] = {add(get(S37_12030, NM(0), SITE(10130)), Value(0.5)), get(S37_12030, NM(298), SITE(10131)), made(SHAPE(171), {Value(0.8)})}; invoke(t15777, NM(895), SITE(10132), t15778, uint32_t(3)); }); }), ({ const Value t15779 = b_12032; ({ const Value t15780[] = {Value((num(get(S37_12030, NM(0), SITE(10133))) - 0.5)), get(S37_12030, NM(298), SITE(10134)), made(SHAPE(171), {Value(0.8)})}; invoke(t15779, NM(895), SITE(10135), t15780, uint32_t(3)); }); })}; invoke(t15775, NM(396), SITE(10136), t15776, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15781[] = {S37_12030, a2_12031, b_12032, Value(14.0)}; call(G.chat_5344, undefined, t15781, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15782 = S37_12030; ({ const Value t15783[] = {({ const Value t15784 = a2_12031; ({ const Value t15785[] = {Value(1.0), made(SHAPE(171), {Value(0.8)})}; invoke(t15784, NM(901), SITE(10137), t15785, uint32_t(2)); }); }), ({ const Value t15786 = b_12032; ({ const Value t15787[] = {Value((-1.0)), made(SHAPE(171), {Value(0.8)})}; invoke(t15786, NM(901), SITE(10138), t15787, uint32_t(2)); }); })}; invoke(t15782, NM(396), SITE(10139), t15783, uint32_t(2)); }); })});
co_return undefined;
}
Value w1027(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1027(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29535
Value w1043(const Call& c) { (void)c;     Value a2_12066 = c[0]; 
return ({ const Value t16036 = a2_12066; ({ const Value t16037[] = {TX(801), Value(1.8), made(SHAPE(173), {Value(1.0)})}; invoke(t16036, NM(899), SITE(10277), t16037, uint32_t(3)); }); });
}
// function 29575
Value w1049(const Call& c) { (void)c;     Value b_12078 = c[0]; 
return Value(({ const double t16155 = (-1.0); set(b_12078, NM(121), Value(t16155), SITE(10349)); t16155; }));
}
// function 29937
Value w1096(const Call& c) { (void)c;   const Value R3_12183 = c.fn->held_()[0];  Value a2_12195 = c[0]; Value i_12196 = c[1]; 
(void)({ const Value t17060 = (truthy(i_12196) ? Value((-num(get(get(R3_12183, NM(702), SITE(10983)), NM(283), SITE(10984))))) : get(get(R3_12183, NM(702), SITE(10985)), NM(283), SITE(10986))); set(a2_12195, NM(121), t17060, SITE(10987)); t17060; });
(void)({ const Value t17062 = ({ const Value t17061 = (truthy(i_12196) ? TX(484) : TX(1151)); set(a2_12195, NM(574), t17061, SITE(10988)); t17061; }); set(a2_12195, NM(94), t17062, SITE(10989)); t17062; });
return undefined;
}
// function 31340
Value w1248(const Call& c) { (void)c;     Value a2_12569 = c[0]; 
return ({ const Value t19780 = a2_12569; ({ const Value t19781[] = {Value((-1.0))}; invoke(t19780, NM(901), SITE(12820), t19781, uint32_t(1)); }); });
}
// function 31749
Value w1295(const Call& c) { (void)c;     Value a2_12721 = c[0]; 
return ({ const Value t20731 = a2_12721; ({ const Value t20732[] = {TX(742), Value(2.4)}; invoke(t20731, NM(899), SITE(13403), t20732, uint32_t(2)); }); });
}
// put5 38598
Value f1502(double dy_13903, double w_13904, Value col_13905, double a2_13906, Value A3_13892, Value c2_13890, Value tone3_13893, Value l_13896, Value n3_13898) { if (missing(a2_13906)) a2_13906 = 1.0; 
(void)({ const double t24468 = (num(A3_13892) * a2_13906); set(c2_13890, NM(72), Value(t24468), SITE(16062)); t24468; });
(void)({ const Value t24470 = ({ const Value t24469[] = {col_13905}; call(tone3_13893, undefined, t24469, uint32_t(1)); }); set(c2_13890, NM(146), t24470, SITE(16063)); t24470; });
(void)({ const double t24471 = w_13904; set(c2_13890, NM(147), Value(t24471), SITE(16064)); t24471; });
(void)f1501(dy_13903, c2_13890, l_13896, n3_13898);
(void)({ const Value t24472 = c2_13890; invoke(t24472, NM(150), SITE(16065), nullptr, uint32_t(0)); });
return undefined;
}
// at11 41030
Value f1511(double i2_13996, Value loop2_13989, Value pts3_13988, Value n3_13990) { 
return (truthy(loop2_13989) ? element(pts3_13988, Jmod(num(add(Value(i2_13996), n3_13990)), num(n3_13990))) : element(pts3_13988, i2_13996));
}
// hatOf 41623
Value f1579(Value P14_14346, Value tone3_14347, Value d_14336) { 
return (truthy(P14_14346) ? ({ const Value t25533[] = {({ const Value t25534 = get(d_14336, NM(183), SITE(16844)); truthy(t25534) ? t25534 : TX(1458); })}; call(tone3_14347, undefined, t25533, uint32_t(1)); }) : ({ const Value t25535 = get(d_14336, NM(183), SITE(16845)); truthy(t25535) ? t25535 : TX(1481); }));
}
// tint3 45155
Value w1788(const Call& c) { Globals& G = *now_; (void)c;     Value a2_15936 = c[0]; Value b_15937 = c[1]; Value u_15938 = c[2]; Value dst_15939 = c[3]; Value lut_15940 = c[4]; const Value t28670 = c[5]; needObject(t28670); Value lx2_15941 = get(t28670, NM(1156), SITE(18786)); Value ly2_15942 = get(t28670, NM(1157), SITE(18787)); Value lz_15943 = get(t28670, NM(1158), SITE(18788)); Value t28671 = get(t28670, NM(1123), SITE(18789)); if (t28671.undef()) t28671 = Value(1.0); Value own8_15944 = t28671; Value t28672 = get(t28670, NM(353), SITE(18790)); if (t28672.undef()) t28672 = Value(0.0); Value rim4_15945 = t28672; Value t28673 = get(t28670, NM(1159), SITE(18791)); if (t28673.undef()) t28673 = Value(0.5); Value amb_15946 = t28673; Value t28674 = get(t28670, NM(720), SITE(18792)); if (t28674.undef()) t28674 = Value(0.5); Value gain2_15947 = t28674; Value t28675 = get(t28670, NM(457), SITE(18793)); if (t28675.undef()) t28675 = Value(1.0); Value thin2_15948 = t28675; Value from3_15949 = c[6]; Value to_15950 = c[7]; 
double amp_15951 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_15948)))); double U2_15952 = (truthy(b_15937) ? double(i32((num(u_15938) * 256.0)) | i32(0.0)) : 0.0); double V3_15953 = (256.0 - U2_15952); double kx2_15954 = ((num(lx2_15941) * num(gain2_15947)) * 2.0); double ky2_15955 = ((num(ly2_15942) * num(gain2_15947)) * 2.0); double kz_15956 = ((num(lz_15943) * num(gain2_15947)) * 2.0); double k0_15957 = (num(amb_15946) * 256.0); Value ko_15958 = own8_15944; Value kr_15959 = rim4_15945;
{ double i_15960 = (num(from3_15949) * 4.0); double e_15961 = (num(to_15950) * 4.0);
for (; (i_15960 < e_15961); (void)(i_15960 = (i_15960 + 4.0))) {
{
Value A3_15962 = element(a2_15936, i_15960); Value x_15963 = element(a2_15936, (i_15960 + 1.0)); Value y_15964 = element(a2_15936, (i_15960 + 2.0)); Value o_15965 = element(a2_15936, (i_15960 + 3.0));
if (truthy(U2_15952)) {
{
(void)(A3_15962 = Value(double(i32(({ double t28677 = (num(A3_15962) * V3_15953); (t28677 + (num(element(b_15937, i_15960)) * U2_15952)); })) >> (u32(8.0) & 31))));
(void)(x_15963 = Value(double(i32(({ double t28678 = (num(x_15963) * V3_15953); (t28678 + (num(element(b_15937, (i_15960 + 1.0))) * U2_15952)); })) >> (u32(8.0) & 31))));
(void)(y_15964 = Value(double(i32(({ double t28679 = (num(y_15964) * V3_15953); (t28679 + (num(element(b_15937, (i_15960 + 2.0))) * U2_15952)); })) >> (u32(8.0) & 31))));
(void)(o_15965 = Value(double(i32(({ double t28680 = (num(o_15965) * V3_15953); (t28680 + (num(element(b_15937, (i_15960 + 3.0))) * U2_15952)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_15962)) {
{
(void)({ const double t28681 = 0.0; put(dst_15939, Value((i_15960 + 3.0)), Value(t28681)); t28681; });
continue;
}
}
(void)({ double t28689 = (i_15960 + 3.0); ({ const Value t28688 = (less(A3_15962, Value(250.0), 1) ? A3_15962 : ({ Value t28687 = A3_15962; add(t28687, Value(({ double t28686 = (num(({ Value t28683 = G.GRAIN_30; element(t28683, double(i32(({ double t28682 = (double(i32(i_15960) >> (u32(2.0) & 31)) * 5.0); (t28682 + (double(i32(i_15960) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t28686 * num((less(({ Value t28685 = A3_15962; add(t28685, A3_15962); }), Value(amp_15951), 0) ? ({ Value t28684 = A3_15962; add(t28684, A3_15962); }) : Value(amp_15951)))); }))); })); put(dst_15939, Value(t28689), t28688); t28688; }); });
(void)(x_15963 = Value((num(x_15963) - 128.0)));
(void)(y_15964 = Value((num(y_15964) - 128.0)));
Value n3_15966 = ({ Value t28691 = G.NZ_1234; element(t28691, ({ double t28690 = (num((less(y_15964, Value(0.0), 0) ? Value((-num(y_15964))) : y_15964)) * 129.0); add(Value(t28690), (less(x_15963, Value(0.0), 0) ? Value((-num(x_15963))) : x_15963)); })); });
double v_15967 = double(i32(({ double t28695 = ({ double t28694 = ({ double t28693 = ({ double t28692 = (k0_15957 + (num(x_15963) * kx2_15954)); (t28692 + (num(y_15964) * ky2_15955)); }); (t28693 + (num(n3_15966) * kz_15956)); }); (t28694 - (num(o_15965) * num(ko_15958))); }); (t28695 + ((255.0 - num(A3_15962)) * num(kr_15959))); })) | i32(0.0));
(void)(v_15967 = ((v_15967 < 0.0) ? 0.0 : ((v_15967 > 255.0) ? 255.0 : v_15967)));
(void)(v_15967 = (v_15967 * 3.0));
(void)({ double t28697 = i_15960; ({ const Value t28696 = element(lut_15940, v_15967); put(dst_15939, Value(t28697), t28696); t28696; }); });
(void)({ double t28699 = (i_15960 + 1.0); ({ const Value t28698 = element(lut_15940, (v_15967 + 1.0)); put(dst_15939, Value(t28699), t28698); t28698; }); });
(void)({ double t28701 = (i_15960 + 2.0); ({ const Value t28700 = element(lut_15940, (v_15967 + 2.0)); put(dst_15939, Value(t28701), t28700); t28700; }); });
}
} }
return undefined;
}
// function 46035
Value w1804(const Call& c) { (void)c;   const Value a2_16277 = c.fn->held_()[0];  Value q2_16316 = c[0]; 
return Value((equal(get(q2_16316, NM(9), SITE(19236)), TX(1614)) && less(get(a2_16277, NM(1189), SITE(19237)), Value(0.015), 1)));
}
// paintSky 49169
Value f1867(Value c2_16972, Value L2_16973, Value x_16974, Value y_16975, Value w_16976, double h4_16977, Value fine_16978) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return undefined;
}
Value k_16979 = ({ const Value t30560 = G.cans_1380; ({ const Value t30561[] = {get(L2_16973, NM(1291), SITE(19699))}; invoke(t30560, NM(325), SITE(19700), t30561, uint32_t(1)); }); });
if (!truthy(k_16979)) {
(void)({ const Value t30562 = G.cans_1380; ({ const Value t30563[] = {get(L2_16973, NM(1291), SITE(19701)), (k_16979 = Value(object()))}; invoke(t30562, NM(328), SITE(19702), t30563, uint32_t(2)); }); });
}
double W6_16980 = (truthy(fine_16978) ? Jmax(1.0, Jround(num(w_16976))) : (G.TX_1366 * 6.0)); double H5_16981 = (truthy(fine_16978) ? Jmax(1.0, Jround(h4_16977)) : (G.TY_1367 * 6.0));
Value q2_16982 = (truthy(fine_16978) ? get(k_16979, NM(810), SITE(19703)) : get(k_16979, NM(1148), SITE(19704)));
if (((!truthy(q2_16982) || !equal(get(q2_16982, NM(746), SITE(19705)), Value(W6_16980))) || !equal(get(q2_16982, NM(349), SITE(19706)), Value(H5_16981)))) {
{
const Value t30564 = f1790(Value(W6_16980), Value(H5_16981), undefined, undefined); needObject(t30564); Value el2_16984 = get(t30564, NM(188), SITE(19707)); Value g_16985 = get(t30564, NM(362), SITE(19708));
(void)(q2_16982 = made(SHAPE(329), {el2_16984, g_16985, Value(W6_16980), Value(H5_16981), ({ const Value t30565 = g_16985; ({ const Value t30566[] = {Value(W6_16980), Value(H5_16981)}; invoke(t30565, NM(723), SITE(19709), t30566, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_16978)) {
(void)({ Value t30568 = k_16979; ({ const Value t30567 = q2_16982; set(t30568, NM(810), t30567, SITE(19710)); t30567; }); });
} else {
(void)({ Value t30570 = k_16979; ({ const Value t30569 = q2_16982; set(t30570, NM(1148), t30569, SITE(19711)); t30569; }); });
}
}
}
if (!truthy(get(q2_16982, NM(1164), SITE(19712)))) {
return undefined;
}
if ((({ Value t30571 = get(q2_16982, NM(304), SITE(19713)); !equal(t30571, get(L2_16973, NM(304), SITE(19714))); }) || ({ Value t30572 = get(L2_16973, NM(304), SITE(19715)); equal(t30572, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t30574 = q2_16982; ({ const Value t30573 = get(L2_16973, NM(304), SITE(19716)); set(t30574, NM(304), t30573, SITE(19717)); t30573; }); });
(void)({ Value t30575 = get(L2_16973, NM(1291), SITE(19718)); f1865(t30575, get(get(q2_16982, NM(1164), SITE(19719)), NM(724), SITE(19720)), W6_16980, H5_16981); });
if (truthy(get(q2_16982, NM(440), SITE(19721)))) {
(void)({ const Value t30576 = ({ Value t30580 = get(q2_16982, NM(435), SITE(19726)); f1790(Value(W6_16980), Value(H5_16981), t30580, get(q2_16982, NM(362), SITE(19727))); }); const Value t30577 = t30576; needObject(t30577); ({ const Value t30578 = get(t30577, NM(188), SITE(19722)); set(q2_16982, NM(435), t30578, SITE(19723)); t30578; }); ({ const Value t30579 = get(t30577, NM(362), SITE(19724)); set(q2_16982, NM(362), t30579, SITE(19725)); t30579; }); t30576; });
}
(void)({ const bool t30581 = true; set(q2_16982, NM(440), Value(t30581), SITE(19728)); t30581; });
(void)({ const Value t30582 = get(q2_16982, NM(362), SITE(19729)); ({ const Value t30583[] = {get(q2_16982, NM(1164), SITE(19730)), Value(0.0), Value(0.0)}; invoke(t30582, NM(725), SITE(19731), t30583, uint32_t(3)); }); });
}
}
(void)({ const bool t30584 = true; set(c2_16972, NM(1169), Value(t30584), SITE(19732)); t30584; });
if (truthy(fine_16978)) {
{
(void)({ const Value t30585 = c2_16972; ({ const Value t30586[] = {get(q2_16982, NM(435), SITE(19733)), x_16974, y_16975, w_16976, Value(h4_16977)}; invoke(t30585, NM(329), SITE(19734), t30586, uint32_t(5)); }); });
return undefined;
}
}
Value n3_16983 = ({ const bool t30588 = equal(get(c2_16972, NM(72), SITE(19735)), Value(1.0)); !t30588 ? Value(t30588) : ({ const Value t30587[] = {c2_16972}; call(G.speck_1382, undefined, t30587, uint32_t(1)); }); });
if (truthy(n3_16983)) {
{
Value m3_16986 = ({ Value t30590; t30590 = ({ const Value t30591 = c2_16972; const Value t30592 = get(t30591, NM(1299), SITE(19736)); if (t30592.none()) goto L30589; call(t30592, t30591, nullptr, uint32_t(0)); }); L30589: t30590; });
if (truthy(({ const Value t30596 = ({ Value t30594; t30594 = ({ const Value t30595 = m3_16986; if (t30595.none()) goto L30593; get(t30595, NM(80), SITE(19737)); }); L30593: t30594; }); !truthy(t30596) ? t30596 : get(n3_16983, NM(1017), SITE(19738)); }))) {
(void)({ const Value t30597 = n3_16983; ({ const Value t30598[] = {made(SHAPE(330), {Value((1.0 / num(get(m3_16986, NM(80), SITE(19739))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_16986, NM(285), SITE(19740))))), Value(0.0), Value(0.0)})}; invoke(t30597, NM(1017), SITE(19741), t30598, uint32_t(1)); }); });
}
(void)({ const Value t30599 = n3_16983; set(c2_16972, NM(49), t30599, SITE(19742)); t30599; });
(void)({ const Value t30600 = c2_16972; ({ const Value t30601[] = {x_16974, y_16975, w_16976, Value(h4_16977)}; invoke(t30600, NM(73), SITE(19743), t30601, uint32_t(4)); }); });
(void)({ const double t30602 = (254.0 / 255.0); set(c2_16972, NM(72), Value(t30602), SITE(19744)); t30602; });
}
}
(void)({ const Value t30603 = c2_16972; ({ const Value t30604[] = {get(q2_16982, NM(435), SITE(19745)), Value(0.5), Value(0.5), Value((W6_16980 - 1.0)), Value((H5_16981 - 1.0)), x_16974, y_16975, w_16976, Value(h4_16977)}; invoke(t30603, NM(329), SITE(19746), t30604, uint32_t(9)); }); });
if (truthy(n3_16983)) {
(void)({ const double t30605 = 1.0; set(c2_16972, NM(72), Value(t30605), SITE(19747)); t30605; });
}
return undefined;
}
// rested 52239
Value f1988(Value a2_18293, Value b_18294, Value side7_18295, Box* land_17185, Box* L2_17220, Box* white2_17214, Box* here3_17191, Box* bare6_17211, Box* autumn2_17210, Box* sunEl_17203, Box* doy_17209) { 
Value out8_18296 = Value(array());
for (Walk t34625(({ const Value t34627 = get(land_17185->v, NM(301), SITE(22335)); ({ const Value t34628[] = {a2_18293, b_18294, side7_18295}; invoke(t34627, NM(1410), SITE(22336), t34628, uint32_t(3)); }); })); t34625.next();) { const Value t34626 = t34625.now(); needObject(t34626); Value q2_18297 = get(t34626, NM(659), SITE(22334));
if (truthy(({ const Value t34632 = q2_18297; !truthy(t34632) ? t34632 : ({ const bool t34631 = !truthy(get(q2_18297, NM(884), SITE(22337))); t34631 ? Value(t34631) : ({ const Value t34629 = q2_18297; ({ const Value t34630[] = {made(SHAPE(376), {get(L2_17220->v, NM(79), SITE(22338)), white2_17214->v, here3_17191->v, Value((1.0 - num(bare6_17211->v))), autumn2_17210->v, sunEl_17203->v, doy_17209->v})}; invoke(t34629, NM(884), SITE(22339), t34630, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t34633 = out8_18296; ({ const Value t34634[] = {q2_18297}; invoke(t34633, NM(5), SITE(22340), t34634, uint32_t(1)); }); });
}
}
return out8_18296;
}
Value w1988(const Call& c) { (void)c; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f1988(c[0], c[1], c[2], land_17185, L2_17220, white2_17214, here3_17191, bare6_17211, autumn2_17210, sunEl_17203, doy_17209)); }
// put5 52312
Value f1998(Value n3_18346, Value x2_18347, Value y2_18348, Value col_18349, Value o_18350, Box* c2_17167, double m3_18327, Value ink_18330, Value fill_18331, Box* tone3_17260, Value z_18324, Box* L2_17220, Box* ground4_17253, Box* airy2_17258, Value st4_17170, Box* here3_17191) { if (missing(o_18350)) o_18350 = Value(object()); 
return ({ Value t34942 = c2_17167->v; f582(t34942, n3_18346, x2_18347, y2_18348, Value(m3_18327), ({ Obj* t34941 = object(4); t34941->put(NM(92), ink_18330); t34941->put(NM(74), f1996(col_18349, undefined, tone3_17260, z_18324, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191)); t34941->put(NM(32), Value(1.0)); copyInto(t34941, o_18350); Value{t34941}; })); });
}
Value w1998(const Call& c) { (void)c; Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_18327 = num(c.fn->held_()[1]); const Value ink_18330 = c.fn->held_()[2]; const Value fill_18331 = c.fn->held_()[3]; Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_18324 = c.fn->held_()[5]; Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_17170 = c.fn->held_()[9]; Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f1998(c[0], c[1], c[2], c[3], c[4], c2_17167, m3_18327, ink_18330, fill_18331, tone3_17260, z_18324, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191)); }
// veh_ 53432
Value f2079(Value o_18905, Value z_18906, Value H5_18907, Value beam2_18908, Box* f3_17188, Box* dz_17180, Box* tone3_17260, Box* L2_17220, Box* airy2_17258, Box* pale2_17255, Box* time_17182, Box* c2_17167, Box* PX_17199, Box* PY_17200, Box* mo_17174, Value world_17169, Box* need3_17228, Box* carX_17194, Box* s2_17190, Box* yh_17196, Box* H0_17193, Box* inTunnel_17277, Box* facing_17207, Box* sunX_17205, Box* w_17172, Box* near11_17303, Box* keep4_17271, Box* big3_17264, Box* turn4_17184, Box* view10_17201, Box* along3_17368, Value box10_17168, Box* right_17198, Box* land_17185, Value st4_17170, Box* v_17177, Box* vel_17176, Box* k_17187, Box* bot_17197, Box* X02_17295, Box* X12_17296, Box* line8_17256, Box* white2_17214, Box* here3_17191, Box* sky2_17202, Box* lamps3_17233, Box* lampK_17230, Box* glare_17235, Box* thick_17237, Box* win3_17240, Box* hour_17236, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* RG_17181, Box* now3_17242, Box* own8_17175, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* across2_17329, Box* frost_17250, Box* dry6_17251, Box* ground4_17253, Box* rock2_17254, Box* smear_17261, Box* ride4_17403, Box* veh_17405, Box* folk3_17361, Box* lives_17357, Box* herd_17365, Box* animal_17363, Box* stroll2_17362, Box* looks_17360, Box* dust2_17366, Box* blinkOn_17367, Box* headlamp_17407, Box* clearOf_17310, Box* kit__17267) { Globals& G = *now_; if (missing(beam2_18908)) beam2_18908 = Value(less(f2115(o_18905, L2_17220, world_17169, need3_17228), Value(0.5), 1)); 
double m3_18909 = (num(f3_17188->v) / num(add(z_18906, dz_17180->v))); Value own__18911 = f2080(get(o_18905, NM(393), SITE(23357)), tone3_17260, z_18906, L2_17220, o_18905, ground4_17253, airy2_17258, st4_17170, here3_17191); Value ink_18913 = ({ const Value t36355[] = {f2081(({ const Value t36356[] = {own__18911, f2080(TX(1568), tone3_17260, z_18906, L2_17220, o_18905, ground4_17253, airy2_17258, st4_17170, here3_17191)}; call(G.edgeOf_1458, undefined, t36356, uint32_t(2)); }), L2_17220, z_18906, airy2_17258, st4_17170, here3_17191), Value(0.95)}; call(G.css_1335, undefined, t36355, uint32_t(2)); }); Value metal_18914 = ({ const Value t36357[] = {f2081(({ const Value t36358[] = {f2080(TX(1562), tone3_17260, z_18906, L2_17220, o_18905, ground4_17253, airy2_17258, st4_17170, here3_17191), G.WHITE8_1409, Value((0.22 * num(get(L2_17220->v, NM(389), SITE(23358)))))}; call(G.mixc_1336, undefined, t36358, uint32_t(3)); }), L2_17220, z_18906, airy2_17258, st4_17170, here3_17191), Value(0.9)}; call(G.css_1335, undefined, t36357, uint32_t(2)); }); Value foot7_18915 = ({ const Value t36359[] = {f2081(({ const Value t36360[] = {own__18911, G.BLACK6_1412, Value(0.72)}; call(G.mixc_1336, undefined, t36360, uint32_t(3)); }), L2_17220, z_18906, airy2_17258, st4_17170, here3_17191), Value(0.95)}; call(G.css_1335, undefined, t36359, uint32_t(2)); }); Value pen7_18916 = ({ const Value t36361[] = {f2081(({ const Value t36362[] = {({ const Value t36363[] = {pale2_17255->v, G.WHITE8_1409, Value(0.3)}; call(G.mixc_1336, undefined, t36363, uint32_t(3)); }), get(L2_17220->v, NM(287), SITE(23359)), Value((0.5 * num(get(L2_17220->v, NM(79), SITE(23360)))))}; call(G.mixc_1336, undefined, t36362, uint32_t(3)); }), L2_17220, z_18906, airy2_17258, st4_17170, here3_17191), Value(0.95)}; call(G.css_1335, undefined, t36361, uint32_t(2)); }); Value body3_18917 = ({ const Value t36364[] = {own__18911}; call(G.css_1335, undefined, t36364, uint32_t(1)); }); bool on13_18918 = less(get(o_18905, NM(647), SITE(23361)), Value(0.3), 1); Value wink_18919 = ({ const Value t36367 = get(o_18905, NM(675), SITE(23362)); truthy(t36367) ? t36367 : ({ const Value t36366 = get(o_18905, NM(496), SITE(23363)); !truthy(t36366) ? t36366 : Value((Jmod(num(add(time_17182->v, Value((num(({ const Value t36365 = get(o_18905, NM(1), SITE(23364)); truthy(t36365) ? t36365 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_18920 = ({ const Value t36368 = get(o_18905, NM(677), SITE(23365)); !truthy(t36368) ? t36368 : Value((Jmod((num(time_17182->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_18905, NM(1373), SITE(23366)))) {
{
Value q2_18929 = ({ Value t36369 = G.ART_1142; element(t36369, get(o_18905, NM(88), SITE(23367))); }); Value x_18930 = f2104(get(o_18905, NM(283), SITE(23368)), z_18906, carX_17194, s2_17190, f3_17188, dz_17180); double y_18931 = f2105(({ const Value t36370[] = {get(o_18905, NM(283), SITE(23369))}; call(H5_18907, undefined, t36370, uint32_t(1)); }), z_18906, yh_17196, H0_17193, f3_17188, dz_17180); double g_18932 = (({ Value t36373 = ({ const Value t36371[] = {add(get(o_18905, NM(283), SITE(23370)), Value(1.0))}; call(H5_18907, undefined, t36371, uint32_t(1)); }); (num(t36373) - num(({ const Value t36372[] = {Value((num(get(o_18905, NM(283), SITE(23371))) - 1.0))}; call(H5_18907, undefined, t36372, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t36374 = c2_17167->v; invoke(t36374, NM(54), SITE(23372), nullptr, uint32_t(0)); });
(void)({ const Value t36375 = c2_17167->v; ({ const Value t36376[] = {x_18930, Value(y_18931)}; invoke(t36375, NM(120), SITE(23373), t36376, uint32_t(2)); }); });
(void)({ const Value t36377 = c2_17167->v; ({ const Value t36378[] = {Value((-std::atan(g_18932)))}; invoke(t36377, NM(124), SITE(23374), t36378, uint32_t(1)); }); });
double sh2_18933 = ((({ double t36380 = (-num(get(o_18905, NM(121), SITE(23375)))); (t36380 * num(({ Value t36379 = get(q2_18929, NM(646), SITE(23376)); add(t36379, get(q2_18929, NM(171), SITE(23377))); }))); }) / 2.0) * m3_18909);
(void)({ Value t36390 = c2_17167->v; Value t36391 = get(o_18905, NM(88), SITE(23378)); f1568(t36390, t36391, Value(sh2_18933), Value(0.0), Value(m3_18909), made(SHAPE(388), {get(o_18905, NM(121), SITE(23379)), f2076(get(o_18905, NM(283), SITE(23380)), x_18930, undefined, inTunnel_17277, L2_17220, facing_17207, sunX_17205, w_17172, near11_17303, world_17169), pen7_18916, ({ const Value t36382 = o_18905; Value t36381 = get(t36382, NM(999), SITE(23381)); if (!truthy(t36381)) { t36381 = ({ const Value t36383[] = {get(o_18905, NM(88), SITE(23383)), ({ const Value t36384 = get(o_18905, NM(1), SITE(23384)); truthy(t36384) ? t36384 : Value(0.0); })}; call(G.other_1103, undefined, t36383, uint32_t(2)); }); set(t36382, NM(999), t36381, SITE(23382)); } t36381; }), Value(function(w2084, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17260), 0), z_18906, Value(reinterpret_cast<uint64_t>(L2_17220), 0), o_18905, Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), st4_17170, Value(reinterpret_cast<uint64_t>(here3_17191), 0)}, 2)), Value(({ Value t36386 = get(o_18905, NM(652), SITE(23385)); (num(t36386) / num(({ const Value t36385 = get(element(get(q2_18929, NM(683), SITE(23386)), 0.0), NM(313), SITE(23387)); truthy(t36385) ? t36385 : Value(0.33); }))); })), (truthy(mo_17174->v) ? ({ const Value t36387 = mo_17174->v; ({ const Value t36388[] = {get(o_18905, NM(321), SITE(23388)), get(element(get(q2_18929, NM(683), SITE(23389)), 0.0), NM(313), SITE(23390))}; invoke(t36387, NM(1436), SITE(23391), t36388, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t36389 = beam2_18908; truthy(t36389) ? t36389 : flash4_18920; }), Value(on13_18918), Value(true), Value(1.0)})); });
if (truthy(wink_18919)) {
for (Walk t36392(listed({get(q2_18929, NM(646), SITE(23392)), get(q2_18929, NM(171), SITE(23393))})); t36392.next();) { Value e_18935 = t36392.now();
{
double X_18936 = ({ double t36393 = (sh2_18933 + ((num(get(o_18905, NM(121), SITE(23394))) * num(e_18935)) * m3_18909)); (t36393 - (num((less(e_18935, Value(0.0), 1) ? get(o_18905, NM(121), SITE(23395)) : Value((-num(get(o_18905, NM(121), SITE(23396))))))) * 2.0)); });
(void)f559(c2_17167->v, Value(X_18936), Value(((-0.68) * m3_18909)), Jmax((0.22 * m3_18909), 6.0), TX(400));
(void)({ const Value t36394 = TX(401); set(c2_17167->v, NM(49), t36394, SITE(23397)); t36394; });
(void)({ const Value t36395 = c2_17167->v; ({ const Value t36396[] = {Value((X_18936 - 1.5)), Value((((-0.68) * m3_18909) - 1.4)), Value(3.0), Value(2.8)}; invoke(t36395, NM(73), SITE(23398), t36396, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_18920)) {
{
(void)({ Value t36399 = c2_17167->v; f559(t36399, Value(({ double t36398 = (sh2_18933 + (({ Value t36397 = get(o_18905, NM(121), SITE(23399)); (num(t36397) * num(get(q2_18929, NM(646), SITE(23400)))); }) * m3_18909)); (t36398 - num(get(o_18905, NM(121), SITE(23401)))); })), Value(((-0.7) * m3_18909)), Jmax((0.55 * m3_18909), 13.0), TX(402)); });
(void)({ const Value t36400 = TX(403); set(c2_17167->v, NM(49), t36400, SITE(23402)); t36400; });
(void)({ const Value t36401 = c2_17167->v; ({ const Value t36402[] = {Value(({ double t36404 = ((sh2_18933 + (({ Value t36403 = get(o_18905, NM(121), SITE(23403)); (num(t36403) * num(get(q2_18929, NM(646), SITE(23404)))); }) * m3_18909)) - 2.0); (t36404 - num(get(o_18905, NM(121), SITE(23405)))); })), Value(((-0.72) * m3_18909)), Value(4.0), Value(4.0)}; invoke(t36401, NM(73), SITE(23406), t36402, uint32_t(4)); }); });
}
}
(void)({ const Value t36405 = c2_17167->v; invoke(t36405, NM(61), SITE(23407), nullptr, uint32_t(0)); });
(void)f2082(q2_18929, c2_17167, o_18905, PX_17199, z_18906, PY_17200, H5_18907, m3_18909, L2_17220, time_17182, ink_18913, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193, tone3_17260, ground4_17253, airy2_17258, st4_17170, here3_17191);
return undefined;
}
}
Value T__18922 = (less(z_18906, Value(52.0), 1) ? null : ({ Value t36406 = get(o_18905, NM(283), SITE(23408)); f2076(t36406, f2104(get(o_18905, NM(283), SITE(23409)), z_18906, carX_17194, s2_17190, f3_17188, dz_17180), undefined, inTunnel_17277, L2_17220, facing_17207, sunX_17205, w_17172, near11_17303, world_17169); }));
(void)({ Value t36422 = c2_17167->v; Value t36423 = ({ Obj* t36407 = object(20); copyInto(t36407, o_18905); t36407->put(NM(432), ({ const Value t36410 = ({ const Value t36408 = f2081(f2080(TX(1733), tone3_17260, z_18906, L2_17220, o_18905, ground4_17253, airy2_17258, st4_17170, here3_17191), L2_17220, z_18906, airy2_17258, st4_17170, here3_17191); ({ const Value t36409[] = {Value(function(w2086, "", 1, {}, 2))}; invoke(t36408, NM(41), SITE(23410), t36409, uint32_t(1)); }); }); ({ const Value t36411[] = {TX(25)}; invoke(t36410, NM(42), SITE(23411), t36411, uint32_t(1)); }); })); t36407->put(NM(665), f2085(own__18911, T__18922, L2_17220, z_18906, airy2_17258, st4_17170, here3_17191, tone3_17260, o_18905, ground4_17253)); t36407->put(NM(666), (truthy(get(o_18905, NM(911), SITE(23413))) ? f2085(f2080(get(o_18905, NM(911), SITE(23412)), tone3_17260, z_18906, L2_17220, o_18905, ground4_17253, airy2_17258, st4_17170, here3_17191), T__18922, L2_17220, z_18906, airy2_17258, st4_17170, here3_17191, tone3_17260, o_18905, ground4_17253) : null)); t36407->put(NM(437), get(L2_17220->v, NM(79), SITE(23414))); t36407->put(NM(408), Value(function(w2087, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17260), 0), z_18906, Value(reinterpret_cast<uint64_t>(L2_17220), 0), o_18905, Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), st4_17170, Value(reinterpret_cast<uint64_t>(here3_17191), 0)}, 2))); t36407->put(NM(92), ink_18913); t36407->put(NM(662), metal_18914); t36407->put(NM(335), foot7_18915); t36407->put(NM(74), body3_18917); t36407->put(NM(664), ({ const Value t36412[] = {f2080(({ const Value t36413 = get(o_18905, NM(911), SITE(23415)); truthy(t36413) ? t36413 : get(o_18905, NM(393), SITE(23416)); }), tone3_17260, z_18906, L2_17220, o_18905, ground4_17253, airy2_17258, st4_17170, here3_17191)}; call(G.css_1335, undefined, t36412, uint32_t(1)); })); t36407->put(NM(79), ({ const Value t36414[] = {({ const Value t36415[] = {({ const Value t36416 = L2_17220->v; ({ const Value t36417[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t36416, NM(393), SITE(23417), t36417, uint32_t(1)); }); }), G.BLACK6_1412, Value(0.3)}; call(G.mixc_1336, undefined, t36415, uint32_t(3)); })}; call(G.css_1335, undefined, t36414, uint32_t(1)); })); t36407->put(NM(392), ({ const Value t36418[] = {({ const Value t36419[] = {G.BLACK6_1412, get(L2_17220->v, NM(399), SITE(23418)), Value(({ double t36421 = (0.12 + (0.1 * num(get(L2_17220->v, NM(389), SITE(23419))))); (t36421 + (truthy(({ const Value t36420 = beam2_18908; !truthy(t36420) ? t36420 : Value(equal(get(o_18905, NM(88), SITE(23420)), TX(1734))); })) ? 0.3 : 0.0)); }))}; call(G.mixc_1336, undefined, t36419, uint32_t(3)); })}; call(G.css_1335, undefined, t36418, uint32_t(1)); })); t36407->put(NM(32), Value((less(z_18906, Value(52.0), 1) ? 0.8 : 1.1))); t36407->put(NM(373), beam2_18908); t36407->put(NM(647), Value(on13_18918)); t36407->put(NM(677), flash4_18920); t36407->put(NM(675), wink_18919); t36407->put(NM(644), Value((std::fabs(num(get(o_18905, NM(321), SITE(23421)))) * 0.03))); t36407->put(NM(90), time_17182->v); Value{t36407}; }); Value t36424 = Value(function(w2088, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17199), 0), z_18906, Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0)}, 2)); f560(t36422, t36423, t36424, Value(function(w2089, "", 1, {Value(reinterpret_cast<uint64_t>(PY_17200), 0), z_18906, Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0)}, 2)), m3_18909, H5_18907); });
(void)f2082(null, c2_17167, o_18905, PX_17199, z_18906, PY_17200, H5_18907, m3_18909, L2_17220, time_17182, ink_18913, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193, tone3_17260, ground4_17253, airy2_17258, st4_17170, here3_17191);
(void)({ Value t36426; t36426 = ({ const Value t36427 = get(world_17169, NM(287), SITE(23422)); const Value t36428 = get(t36427, NM(1423), SITE(23423)); if (t36428.none()) goto L36425; ({ const Value t36429[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), o_18905, z_18906, H5_18907}; call(t36428, t36427, t36429, uint32_t(4)); }); }); L36425: t36426; });
return undefined;
}
// keep 50192
Value w2130(const Call& c) { (void)c;   Box* K_19188 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_19191 = c[0]; Value x_19192 = c[1]; Value y_19193 = c[2]; Value m3_19194 = c[3]; Value b_19195 = c[4]; Value f4_19196 = c[5]; Value mk_19197 = c[6]; 
return ({ const Value t36968[] = {K_19188->v, ({ Value t36970; t36970 = ({ const Value t36971 = mk_19197; if (t36971.none()) goto L36969; ({ const Value t36972[] = {K_19188->v}; call(t36971, undefined, t36972, uint32_t(1)); }); }); L36969: t36970; })}; call(f4_19196, undefined, t36968, uint32_t(2)); });
}
// function 53872
Value w2210(const Call& c) { (void)c;   const Value T5_19567 = c.fn->held_()[0]; const double y_19560 = num(c.fn->held_()[1]); const double up6_19569 = num(c.fn->held_()[2]);  Value a2_19591 = c[0]; 
return ({ const Value t37432 = listed({get(T5_19567, NM(728), SITE(24029)), get(T5_19567, NM(729), SITE(24030))}); ({ const Value t37433[] = {Value(function(w2211, "", 1, {Value(y_19560), Value(up6_19569), a2_19591}, 2))}; invoke(t37432, NM(41), SITE(24031), t37433, uint32_t(1)); }); });
}
// area5 55414
Value f2274(Value p_19993, Value f3_19994, double S03_19968, Value S110_19969, double step3_19972, Value P14_19966, Value at11_19967, Value V3_19971) { Globals& G = *now_; 
Value a2_19995 = Value(1000000000000.0); Value b_19996 = Value((-1000000000000.0));
for (Walk t38066(p_19993); t38066.next();) { Value q2_20000 = t38066.now();
{
(void)(a2_19995 = ({ const Value t38067[] = {a2_19995, element(q2_20000, 0.0)}; call(G.min10_1517, undefined, t38067, uint32_t(2)); }));
(void)(b_19996 = ({ const Value t38068[] = {b_19996, element(q2_20000, 0.0)}; call(G.max10_1518, undefined, t38068, uint32_t(2)); }));
}
}
(void)(a2_19995 = ({ const Value t38069[] = {a2_19995, Value(S03_19968)}; call(G.max10_1518, undefined, t38069, uint32_t(2)); }));
(void)(b_19996 = ({ const Value t38070[] = {b_19996, S110_19969}; call(G.min10_1517, undefined, t38070, uint32_t(2)); }));
if ((({ Value t38071 = b_19996; (num(t38071) - num(a2_19995)); }) < 0.02)) {
return undefined;
}
Value S37_19997 = listed({a2_19995, b_19996});
for (Walk t38072(p_19993); t38072.next();) { Value q2_20001 = t38072.now();
if ((({ Value t38073 = element(q2_20001, 0.0); less(t38073, a2_19995, 1); }) && ({ Value t38074 = element(q2_20001, 0.0); less(t38074, b_19996, 0); }))) {
(void)({ const Value t38075 = S37_19997; ({ const Value t38076[] = {element(q2_20001, 0.0)}; invoke(t38075, NM(5), SITE(24424), t38076, uint32_t(1)); }); });
}
}
{ double s2_20002 = (num(({ const Value t38078[] = {Value((num(a2_19995) / step3_19972))}; call(G.ceil_1520, undefined, t38078, uint32_t(1)); })) * step3_19972);
for (; ({ double t38079 = s2_20002; less(Value(t38079), b_19996, 0); }); (void)(s2_20002 = (s2_20002 + step3_19972))) {
if (({ double t38080 = s2_20002; less(Value(t38080), a2_19995, 1); })) {
(void)({ const Value t38081 = S37_19997; ({ const Value t38082[] = {Value(s2_20002)}; invoke(t38081, NM(5), SITE(24425), t38082, uint32_t(1)); }); });
}
} }
(void)({ const Value t38083 = S37_19997; ({ const Value t38084[] = {Value(function(w2275, "", 2, {}, 2))}; invoke(t38083, NM(21), SITE(24426), t38084, uint32_t(1)); }); });
Value c2_19999 = f2272(f3_19994, undefined);
{ double i_20014 = 1.0;
for (; ({ double t38086 = i_20014; less(Value(t38086), lengthOf(S37_19997, SITE(24427)), 0); }); (i_20014 = (i_20014 + 1.0))) {
{
Value s2_20015 = element(S37_19997, (i_20014 - 1.0)); Value e_20016 = element(S37_19997, i_20014);
if (((num(e_20016) - num(s2_20015)) < 0.001)) {
continue;
}
Value g_20017 = ({ const Value t38087[] = {Value(0.0005), Value(((num(e_20016) - num(s2_20015)) / 4.0))}; call(G.min10_1517, undefined, t38087, uint32_t(2)); }); Value q2_20018 = f2276(add(s2_20015, g_20017), p_19993); Value r_20019 = f2276(Value((num(e_20016) - num(g_20017))), p_19993);
if ((!truthy(q2_20018) || !truthy(r_20019))) {
continue;
}
Value l0_20020 = f2270(s2_20015, element(q2_20018, 0.0), P14_19966, S03_19968, step3_19972, at11_19967); Value l1_20021 = f2270(s2_20015, element(q2_20018, 1.0), P14_19966, S03_19968, step3_19972, at11_19967); Value r0_20022 = f2270(e_20016, element(r_20019, 0.0), P14_19966, S03_19968, step3_19972, at11_19967); Value r12_20023 = f2270(e_20016, element(r_20019, 1.0), P14_19966, S03_19968, step3_19972, at11_19967);
for (Walk t38088(listed({l1_20021, l0_20020, r0_20022, l1_20021, r0_20022, r12_20023})); t38088.next();) { Value v_20024 = t38088.now();
(void)f2271(v_20024, 0.0, 0.0, 0.0, c2_19999, V3_19971);
}
}
} }
return undefined;
}
// t 55485
Value f2281(Value x_20074, Value q2_20064) { 
double u_20075 = ({ double t38140 = (num(x_20074) - num(get(q2_20064, NM(702), SITE(24436)))); (t38140 / ({ Value t38139 = get(q2_20064, NM(313), SITE(24437)); (num(t38139) - num(get(q2_20064, NM(702), SITE(24438)))); })); });
return ({ Value t38142 = get(q2_20064, NM(1120), SITE(24439)); add(t38142, Value((({ Value t38141 = get(q2_20064, NM(1125), SITE(24440)); (num(t38141) - num(get(q2_20064, NM(1120), SITE(24441)))); }) * u_20075))); });
}
// function 55754
Value w2297(const Call& c) { (void)c;     Value q2_20264 = c[0]; 
return Value(equal(Value(kindOf(element(q2_20264, 0.0))), TX(40)));
}
// function 59843
Value w2469(const Call& c) { (void)c;     Value v_21721 = c[0]; 
return Value((num(v_21721) * 0.8));
}
// function 61040
Value w2563(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_22362 = c.fn->held_()[0];  Value e_22365 = c[0]; 
return ({ Obj* t43397 = object(3); copyInto(t43397, e_22365); t43397->put(NM(255), ({ const Value t43398[] = {Value(((num(get(e_22365, NM(6), SITE(27417))) - num(s2_22362)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp_24, undefined, t43398, uint32_t(3)); })); t43397->put(NM(880), Value(({ Value t43399 = get(e_22365, NM(880), SITE(27418)); (num(t43399) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_22365, NM(6), SITE(27419))) - num(s2_22362)))) / 8.0)))); }))); Value{t43397}; });
}
// t 62839
Value f2615(Value q2_22775, Value K_22765, Value n3_22773) { Globals& G = *now_; 
Value v_22776 = ({ const Value t44246[] = {q2_22775}; call(G.hx5_1858, undefined, t44246, uint32_t(1)); });
return ({ const Value t44247 = K_22765; ({ const Value t44248[] = {({ const Value t44249 = K_22765; ({ const Value t44250[] = {({ const Value t44251 = K_22765; ({ const Value t44252[] = {({ const Value t44253 = get(K_22765, NM(97), SITE(28003)); ({ const Value t44254[] = {v_22776}; invoke(t44253, NM(393), SITE(28004), t44254, uint32_t(1)); }); }), listed({Value(((num(element(v_22776, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_22776, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_22776, 2.0)) * 0.68) + 3.0))}), n3_22773}; invoke(t44251, NM(360), SITE(28005), t44252, uint32_t(3)); }); }), get(get(K_22765, NM(97), SITE(28006)), NM(287), SITE(28007)), Value(0.06)}; invoke(t44249, NM(360), SITE(28008), t44250, uint32_t(3)); }); })}; invoke(t44247, NM(359), SITE(28009), t44248, uint32_t(1)); }); });
}
Value w2615(const Call& c) { (void)c; const Value K_22765 = c.fn->held_()[0]; const Value n3_22773 = c.fn->held_()[1]; return Value(f2615(c[0], K_22765, n3_22773)); }
// function 63159
Value w2651(const Call& c) { (void)c;   const Value K_22856 = c.fn->held_()[0]; const Value Q_22857 = c.fn->held_()[1]; const double S37_22872 = num(c.fn->held_()[2]); const Value st4_22858 = c.fn->held_()[3];   
return f2620(K_22856, Q_22857, 51.0, 1.15, 9.0, (0.5 * S37_22872), 1.0, st4_22858);
}
// G14 63857
Value f2730(Value X_23457, Value world_23443) { 
return ({ const Value t46022 = world_23443; ({ const Value t46023[] = {X_23457}; invoke(t46022, NM(481), SITE(29019), t46023, uint32_t(1)); }); });
}
// PX 64183
Value w2770(const Call& c) { (void)c;     Value X_23692 = c[0]; 
return X_23692;
}
// function 64322
Value w2794(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t46705[] = {Value(0.014)}; call(G.space_1919, undefined, t46705, uint32_t(1)); });
}
// W6 66021
Value f2863(double y_24432, double w0_24423, double w1_24424, Value h4_24425) { Globals& G = *now_; 
return ({ const Value t47998[] = {Value(w0_24423), Value(w1_24424), Value((y_24432 / num(h4_24425)))}; call(G.mix_25, undefined, t47998, uint32_t(3)); });
}
// function 67150
Value w2903(const Call& c) { (void)c;   const Value K_24707 = c.fn->held_()[0]; const Value w_24716 = c.fn->held_()[1];   
return f2915(K_24707, w_24716);
}
// function 68685
Value w2939(const Call& c) { (void)c;   const Value base9_24928 = c.fn->held_()[0];  Value s2_24932 = c[0]; 
return Value(!truthy(({ const Value t49300 = base9_24928; ({ const Value t49301[] = {s2_24932}; invoke(t49300, NM(10), SITE(31300), t49301, uint32_t(1)); }); })));
}
// push 68791
Value f2946(Value s2_24985, Value x_24986, double d_24987) { 
(void)({ const Value t49452 = ({ const Value t49450 = get(s2_24985, NM(702), SITE(31466)); ({ const Value t49451[] = {Value(function(w2947, "", 1, {x_24986, Value(d_24987)}, 2))}; invoke(t49450, NM(41), SITE(31467), t49451, uint32_t(1)); }); }); set(s2_24985, NM(702), t49452, SITE(31468)); t49452; });
return undefined;
}
// fr 70251
Value f3140(Value q2_26003, Value sc_25951) { 
return ({ const Value t51063 = sc_25951; ({ const Value t51064[] = {q2_26003, Value(0.8)}; invoke(t51063, NM(405), SITE(32659), t51064, uint32_t(2)); }); });
}
// h4 73758
Value f3192(double n3_26385, Value i_26336, Box* j_26373) { Globals& G = *now_; 
return ({ const Value t51696[] = {get(i_26336, NM(296), SITE(33069)), j_26373->v, Value(n3_26385)}; call(G.hash_28, undefined, t51696, uint32_t(3)); });
}
// function 77997
Value w3340(const Call& c) { Globals& G = *now_; (void)c;   const Value i_27352 = c.fn->held_()[0];  Value K3_27396 = c[0]; Value P15_27397 = c[1]; 
return ({ const Value t53741 = P15_27397; ({ const Value t53742[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t53743 = K3_27396; ({ const Value t53744[] = {({ const Value t53745 = K3_27396; ({ const Value t53746[] = {({ const Value t53747 = get(K3_27396, NM(97), SITE(34304)); ({ const Value t53748[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t53747, NM(393), SITE(34305), t53748, uint32_t(1)); }); }), ({ const Value t53749[] = {K3_27396, Value(double(i32(num(i_27352)) & i32(7.0))), Value(11.0)}; call(G.hue_2452, undefined, t53749, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_27396, NM(97), SITE(34306)), NM(79), SITE(34307))))))}; invoke(t53745, NM(360), SITE(34308), t53746, uint32_t(3)); }); })}; invoke(t53743, NM(359), SITE(34309), t53744, uint32_t(1)); }); })}; invoke(t53741, NM(259), SITE(34310), t53742, uint32_t(5)); }); });
}
// function 86449
Value w3539(const Call& c) { Globals& G = *now_; (void)c;   const double a2_28856 = num(c.fn->held_()[0]); const double b_28857 = num(c.fn->held_()[1]); const double h4_28858 = num(c.fn->held_()[2]);  Value __28862 = c[0]; Value e_28863 = c[1]; 
return listed({listed({({ const Value t56875[] = {Value(a2_28856), Value(b_28857), Value((num(add(e_28863, Value(1.0))) / 9.0))}; call(G.mix_25, undefined, t56875, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t56876[] = {Value(a2_28856), Value(b_28857), Value((num(add(e_28863, Value(1.0))) / 9.0))}; call(G.mix_25, undefined, t56876, uint32_t(3)); }), Value((h4_28858 + 0.1))})});
}
// mat5 88099
Value f3585(Value q2_29299, Value K_29286, Value z_29294) { 
return ({ const Value t57665 = K_29286; ({ const Value t57666[] = {({ const Value t57667 = K_29286; ({ const Value t57668[] = {({ const Value t57669 = K_29286; ({ const Value t57670[] = {z_29294, ({ const Value t57671 = get(K_29286, NM(97), SITE(36709)); ({ const Value t57672[] = {q2_29299}; invoke(t57671, NM(393), SITE(36710), t57672, uint32_t(1)); }); })}; invoke(t57669, NM(408), SITE(36711), t57670, uint32_t(2)); }); }), get(get(K_29286, NM(97), SITE(36712)), NM(287), SITE(36713)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_29286, NM(97), SITE(36714)), NM(389), SITE(36715)))))))}; invoke(t57667, NM(360), SITE(36716), t57668, uint32_t(3)); }); })}; invoke(t57665, NM(359), SITE(36717), t57666, uint32_t(1)); }); });
}
Value w3585(const Call& c) { (void)c; const Value K_29286 = c.fn->held_()[0]; const Value z_29294 = c.fn->held_()[1]; return Value(f3585(c[0], K_29286, z_29294)); }
// shoals 92152
Value f3618(Value K_29528) { Globals& G = *now_; 
const Value t58289 = K_29528; needObject(t58289); Value c2_29529 = get(t58289, NM(127), SITE(36990)); Value css11_29530 = get(t58289, NM(359), SITE(36991)); Value mixc12_29531 = get(t58289, NM(360), SITE(36992)); Value L2_29532 = get(t58289, NM(97), SITE(36993)); Value PX_29533 = get(t58289, NM(419), SITE(36994)); Value PY_29534 = get(t58289, NM(420), SITE(36995)); Value f3_29535 = get(t58289, NM(101), SITE(36996)); Value dz_29536 = get(t58289, NM(409), SITE(36997)); Value box10_29537 = get(t58289, NM(259), SITE(36998)); Value right_29538 = get(t58289, NM(422), SITE(36999)); Value sd_29539 = get(get(K_29528, NM(308), SITE(37000)), NM(296), SITE(37001));
if (less(get(L2_29532, NM(389), SITE(37002)), Value(0.02), 0)) {
return undefined;
}
Value pale2_29540 = ({ const Value t58290[] = {({ const Value t58291 = L2_29532; ({ const Value t58292[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t58291, NM(393), SITE(37003), t58292, uint32_t(1)); }); }), get(L2_29532, NM(399), SITE(37004)), Value(0.25)}; call(mixc12_29531, undefined, t58290, uint32_t(3)); }); Value dark4_29541 = ({ const Value t58293[] = {({ const Value t58294 = L2_29532; ({ const Value t58295[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t58294, NM(393), SITE(37005), t58295, uint32_t(1)); }); }), get(L2_29532, NM(287), SITE(37006)), Value(0.2)}; call(mixc12_29531, undefined, t58293, uint32_t(3)); });
{ Box* e_29542 = box(Value(0.0));
for (bool t58296 = false;; t58296 = true) { if (t58296) { e_29542 = box(e_29542->v); (e_29542->v = Value((num(e_29542->v) + 1.0)));
 } if (!less(e_29542->v, Value(7.0), 0)) break;
{
double z_29543 = (150.0 * Jpow(1.42, num(e_29542->v))); double G14_29544 = (z_29543 * 0.95); double m3_29545 = (num(f3_29535) / num(add(Value(z_29543), dz_29536))); Value y_29546 = ({ const Value t58297[] = {Value(0.0), Value(z_29543)}; call(PY_29534, undefined, t58297, uint32_t(2)); });
if ((less(y_29546, get(K_29528, NM(417), SITE(37007)), 1) || less(y_29546, add(get(K_29528, NM(705), SITE(37008)), Value(2.0)), 0))) {
continue;
}
{ Box* i_29547 = box(Value(std::floor((((({ Value t58300 = get(box10_29537, NM(0), SITE(37009)); (num(t58300) - num(({ const Value t58299[] = {Value(0.0), Value(z_29543)}; call(PX_29533, undefined, t58299, uint32_t(2)); }))); }) / m3_29545) - G14_29544) / G14_29544))));
for (bool t58298 = false;; t58298 = true) { if (t58298) { i_29547 = box(i_29547->v); (i_29547->v = Value((num(i_29547->v) + 1.0)));
 } if (!({ Value t58302 = i_29547->v; less(t58302, Value(((((num(right_29538) - num(({ const Value t58301[] = {Value(0.0), Value(z_29543)}; call(PX_29533, undefined, t58301, uint32_t(2)); }))) / m3_29545) + G14_29544) / G14_29544)), 2); })) break;
{

if (less(f3619(0.0, sd_29539, e_29542, i_29547), Value(0.62), 1)) {
continue;
}
double X_29549 = (num(({ Value t58303 = i_29547->v; add(t58303, f3619(1.0, sd_29539, e_29542, i_29547)); })) * G14_29544); double a2_29550 = ({ double t58307 = ({ double t58306 = ({ Value t58304 = get(L2_29532, NM(389), SITE(37010)); (num(t58304) * (less(f3619(2.0, sd_29539, e_29542, i_29547), Value(0.55), 0) ? 0.3 : 0.26)); }); (t58306 * num(({ const Value t58305[] = {K_29528, Value(X_29549), TX(337)}; call(G.share4_2896, undefined, t58305, uint32_t(3)); }))); }); (t58307 * (1.0 - (0.5 * num(get(get(K_29528, NM(309), SITE(37011)), NM(333), SITE(37012)))))); });
if ((a2_29550 < 0.02)) {
continue;
}
Value x_29551 = ({ const Value t58308[] = {Value(X_29549), Value(z_29543)}; call(PX_29533, undefined, t58308, uint32_t(2)); }); double w_29552 = ((G14_29544 * m3_29545) * (0.3 + (0.4 * num(f3619(3.0, sd_29539, e_29542, i_29547))))); double h4_29553 = Jmax(1.0, ({ double t58310 = (num(({ const Value t58309[] = {Value(0.0), Value((z_29543 * 0.86))}; call(PY_29534, undefined, t58309, uint32_t(2)); })) - num(y_29546)); (t58310 * (0.5 + (0.7 * num(f3619(4.0, sd_29539, e_29542, i_29547))))); }));
(void)({ const Value t58312 = ({ const Value t58311[] = {(less(f3619(2.0, sd_29539, e_29542, i_29547), Value(0.55), 0) ? pale2_29540 : dark4_29541), Value(a2_29550)}; call(css11_29530, undefined, t58311, uint32_t(2)); }); set(c2_29529, NM(49), t58312, SITE(37013)); t58312; });
(void)({ const Value t58313 = c2_29529; invoke(t58313, NM(148), SITE(37014), nullptr, uint32_t(0)); });
(void)({ const Value t58314 = c2_29529; ({ const Value t58315[] = {x_29551, y_29546, Value(w_29552), Value(h4_29553), Value(0.0), Value(0.0), Value(G.TAU52_2859)}; invoke(t58314, NM(170), SITE(37015), t58315, uint32_t(7)); }); });
(void)({ const Value t58316 = c2_29529; ({ const Value t58317[] = {add(x_29551, Value((w_29552 * (0.5 - num(f3619(5.0, sd_29539, e_29542, i_29547)))))), add(y_29546, Value((h4_29553 * 0.5))), Value((w_29552 * 0.7)), Value((h4_29553 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU52_2859)}; invoke(t58316, NM(170), SITE(37016), t58317, uint32_t(7)); }); });
(void)({ const Value t58318 = c2_29529; invoke(t58318, NM(74), SITE(37017), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// coastline 92203
Value f3622(Value K_29583, Value n3_29584, Value z_29585, Value i0_29586, Value N8_29587, Value x02_29588, Value dx_29589, Value SP_29590, Value Y_29591) { Globals& G = *now_; 
const Value t58384 = K_29583; needObject(t58384); Value c2_29592 = get(t58384, NM(127), SITE(37063)); Value css11_29593 = get(t58384, NM(359), SITE(37064)); Value mixc12_29594 = get(t58384, NM(360), SITE(37065)); Value L2_29595 = get(t58384, NM(97), SITE(37066)); Value f3_29596 = get(t58384, NM(101), SITE(37067)); Value dz_29597 = get(t58384, NM(409), SITE(37068)); Value land_29598 = get(t58384, NM(287), SITE(37069)); Value world_29599 = get(t58384, NM(308), SITE(37070)); Value PY_29600 = get(t58384, NM(420), SITE(37071)); double m3_29601 = (num(f3_29596) / num(add(z_29585, dz_29597))); double G14_29602 = (less(z_29585, Value(5000.0), 1) ? 90.0 : 62.0); Value col_29603 = ({ const Value t58385 = K_29583; ({ const Value t58386[] = {z_29585, ({ const Value t58387 = L2_29595; ({ const Value t58388[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t58387, NM(393), SITE(37072), t58388, uint32_t(1)); }); })}; invoke(t58385, NM(408), SITE(37073), t58386, uint32_t(2)); }); }); Value side7_29604 = ({ const Value t58389[] = {col_29603, get(L2_29595, NM(287), SITE(37074)), Value(0.28)}; call(mixc12_29594, undefined, t58389, uint32_t(3)); }); Value one7_29605 = Value(array()); Value two6_29606 = Value(array()); Value lit6_29607 = listed({Value(array()), Value(array()), Value(array())}); double a2_29608 = std::floor(((num(i0_29586) * num(dx_29589)) / G14_29602)); double b_29609 = std::ceil(((num(add(i0_29586, N8_29587)) * num(dx_29589)) / G14_29602));
{ Box* i_29611 = box(Value(a2_29608));
for (bool t58390 = false;; t58390 = true) { if (t58390) { i_29611 = box(i_29611->v); (i_29611->v = Value((num(i_29611->v) + 1.0)));
 } if (!less(i_29611->v, Value(b_29609), 2)) break;
{
double X_29613 = (num(i_29611->v) * G14_29602);
if ((((less(f3623(0.0, world_29599, n3_29584, i_29611), Value(0.72), 1) || (less(({ const Value t58391[] = {K_29583, Value(X_29613), TX(337)}; call(G.share4_2896, undefined, t58391, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t58392[] = {K_29583, TX(253)}; call(G.either2_2895, undefined, t58392, uint32_t(2)); })))) || less(({ const Value t58393[] = {K_29583, Value(X_29613), TX(2132)}; call(G.share4_2896, undefined, t58393, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t58394[] = {K_29583, Value(X_29613), TX(2134)}; call(G.share4_2896, undefined, t58394, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_29614 = ({ Value t58397 = get(element(get(land_29598, NM(704), SITE(37075)), n3_29584), NM(103), SITE(37076)); element(t58397, ({ const Value t58395 = land_29598; ({ const Value t58396[] = {n3_29584, f3_29596, Value(Jround((X_29613 / num(dx_29589))))}; invoke(t58395, NM(1353), SITE(37077), t58396, uint32_t(3)); }); })); });
if (less(h0_29614, Value(1.0), 0)) {
continue;
}
double much2_29615 = (0.3 + (0.9 * num(({ const Value t58398[] = {({ const Value t58399[] = {get(world_29599, NM(296), SITE(37078)), Value(1669.0), Value((X_29613 / 2600.0))}; call(G.noise_29, undefined, t58399, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_27, undefined, t58398, uint32_t(3)); })))); double w_29616 = ((18.0 + (26.0 * num(f3623(1.0, world_29599, n3_29584, i_29611)))) * m3_29601); double h4_29617 = ((16.0 + ((95.0 * Jpow(num(f3623(2.0, world_29599, n3_29584, i_29611)), 1.6)) * much2_29615)) * m3_29601); Value x_29618 = ({ const Value t58400 = K_29583; ({ const Value t58401[] = {Value(X_29613), z_29585}; invoke(t58400, NM(419), SITE(37079), t58401, uint32_t(2)); }); }); Value y_29619 = ({ const Value t58402[] = {h0_29614, z_29585}; call(PY_29600, undefined, t58402, uint32_t(2)); });
if ((h4_29617 < 2.0)) {
continue;
}
(void)({ const Value t58403 = (less(f3623(3.0, world_29599, n3_29584, i_29611), Value(0.5), 0) ? one7_29605 : two6_29606); ({ const Value t58404[] = {listed({x_29618, y_29619, Value(w_29616), Value(h4_29617)})}; invoke(t58403, NM(5), SITE(37080), t58404, uint32_t(1)); }); });
if (less(get(L2_29595, NM(79), SITE(37081)), Value(0.02), 1)) {
{ double e_29621 = 0.0;
for (; (e_29621 < Jmin(9.0, ((h4_29617 * w_29616) / 26.0))); (e_29621 = (e_29621 + 1.0))) {
{
Value g_29622 = ({ const Value t58406[] = {i_29611->v, Value(e_29621), n3_29584}; call(G.hash_28, undefined, t58406, uint32_t(3)); }); Value on13_29623 = (less(g_29622, Value(0.55), 0) ? ({ const Value t58407 = L2_29595; ({ const Value t58408[] = {g_29622, ({ const Value t58409[] = {i_29611->v, Value(e_29621), Value(5.0)}; call(G.hash_28, undefined, t58409, uint32_t(3)); })}; invoke(t58407, NM(395), SITE(37082), t58408, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_29623, Value(0.06), 1)) {
(void)({ const Value t58410 = element(lit6_29607, Jmin(2.0, double(i32((num(on13_29623) * 3.0)) | i32(0.0)))); ({ const Value t58411[] = {({ Value t58413 = add(x_29618, Value(1.0)); add(t58413, Value(((w_29616 - 2.0) * num(({ const Value t58412[] = {i_29611->v, Value(e_29621), Value(7.0)}; call(G.hash_28, undefined, t58412, uint32_t(3)); }))))); }), Value(({ double t58415 = ((num(y_29619) - h4_29617) + 1.0); (t58415 + ((h4_29617 - 2.0) * num(({ const Value t58414[] = {i_29611->v, Value(e_29621), Value(8.0)}; call(G.hash_28, undefined, t58414, uint32_t(3)); })))); }))}; invoke(t58410, NM(5), SITE(37083), t58411, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_29610 = ({ Arr* t58416 = array(2); spread(t58416, one7_29605); spread(t58416, two6_29606); Value{t58416}; });
if (!truthy(lengthOf(all6_29610, SITE(37084)))) {
return undefined;
}
for (Walk t58417(listed({listed({one7_29605, col_29603}), listed({two6_29606, ({ const Value t58419[] = {col_29603, get(L2_29595, NM(399), SITE(37085)), Value(0.2)}; call(mixc12_29594, undefined, t58419, uint32_t(3)); })})})); t58417.next();) { const Value t58418 = listOf(t58417.now()); Value l_29624 = element(t58418, 0.0); Value q2_29625 = element(t58418, 1.0);
{
(void)({ const Value t58420 = c2_29592; invoke(t58420, NM(148), SITE(37086), nullptr, uint32_t(0)); });
for (Walk t58421(l_29624); t58421.next();) { const Value t58422 = listOf(t58421.now()); Value x_29626 = element(t58422, 0.0); Value y_29627 = element(t58422, 1.0); Value w_29628 = element(t58422, 2.0); Value h4_29629 = element(t58422, 3.0);
(void)({ const Value t58423 = c2_29592; ({ const Value t58424[] = {x_29626, Value((num(y_29627) - num(h4_29629))), w_29628, add(h4_29629, Value(1.0))}; invoke(t58423, NM(391), SITE(37087), t58424, uint32_t(4)); }); });
}
(void)({ const Value t58426 = ({ const Value t58425[] = {q2_29625}; call(css11_29593, undefined, t58425, uint32_t(1)); }); set(c2_29592, NM(49), t58426, SITE(37088)); t58426; });
(void)({ const Value t58427 = c2_29592; invoke(t58427, NM(74), SITE(37089), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58428 = c2_29592; invoke(t58428, NM(148), SITE(37090), nullptr, uint32_t(0)); });
for (Walk t58429(all6_29610); t58429.next();) { const Value t58430 = listOf(t58429.now()); Value x_29630 = element(t58430, 0.0); Value y_29631 = element(t58430, 1.0); Value w_29632 = element(t58430, 2.0); Value h4_29633 = element(t58430, 3.0);
(void)({ const Value t58431 = c2_29592; ({ const Value t58432[] = {add(x_29630, Value((num(w_29632) * 0.72))), Value((num(y_29631) - num(h4_29633))), Value((num(w_29632) * 0.28)), h4_29633}; invoke(t58431, NM(391), SITE(37091), t58432, uint32_t(4)); }); });
}
(void)({ const Value t58434 = ({ const Value t58433[] = {side7_29604, Value(0.8)}; call(css11_29593, undefined, t58433, uint32_t(2)); }); set(c2_29592, NM(49), t58434, SITE(37092)); t58434; });
(void)({ const Value t58435 = c2_29592; invoke(t58435, NM(74), SITE(37093), nullptr, uint32_t(0)); });
if (less(z_29585, Value(5000.0), 0)) {
{
(void)({ const Value t58436 = c2_29592; invoke(t58436, NM(148), SITE(37094), nullptr, uint32_t(0)); });
for (Walk t58437(all6_29610); t58437.next();) { const Value t58438 = listOf(t58437.now()); Value x_29634 = element(t58438, 0.0); Value y_29635 = element(t58438, 1.0); Value w_29636 = element(t58438, 2.0); Value h4_29637 = element(t58438, 3.0);
{
(void)({ const Value t58439 = c2_29592; ({ const Value t58440[] = {x_29634, y_29635}; invoke(t58439, NM(149), SITE(37095), t58440, uint32_t(2)); }); });
(void)({ const Value t58441 = c2_29592; ({ const Value t58442[] = {x_29634, Value((num(y_29635) - num(h4_29637)))}; invoke(t58441, NM(62), SITE(37096), t58442, uint32_t(2)); }); });
(void)({ const Value t58443 = c2_29592; ({ const Value t58444[] = {add(x_29634, w_29636), Value((num(y_29635) - num(h4_29637)))}; invoke(t58443, NM(62), SITE(37097), t58444, uint32_t(2)); }); });
(void)({ const Value t58445 = c2_29592; ({ const Value t58446[] = {add(x_29634, w_29636), y_29635}; invoke(t58445, NM(62), SITE(37098), t58446, uint32_t(2)); }); });
}
}
(void)({ const double t58447 = 0.7; set(c2_29592, NM(147), Value(t58447), SITE(37099)); t58447; });
(void)({ const Value t58452 = ({ const Value t58448[] = {({ const Value t58449[] = {get(K_29583, NM(92), SITE(37100)), get(L2_29595, NM(399), SITE(37101)), Value((0.3 + (0.7 * num(({ const Value t58450 = K_29583; ({ const Value t58451[] = {z_29585}; invoke(t58450, NM(415), SITE(37102), t58451, uint32_t(1)); }); })))))}; call(mixc12_29594, undefined, t58449, uint32_t(3)); }), Value(0.55)}; call(css11_29593, undefined, t58448, uint32_t(2)); }); set(c2_29592, NM(146), t58452, SITE(37103)); t58452; });
(void)({ const Value t58453 = c2_29592; invoke(t58453, NM(150), SITE(37104), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58454 = lit6_29607; ({ const Value t58455[] = {Value(function(w3624, "", 2, {c2_29592, css11_29593, mixc12_29594}, 2))}; invoke(t58454, NM(12), SITE(37105), t58455, uint32_t(1)); }); });
return undefined;
}
// function 94824
Value w3703(const Call& c) { (void)c;   const double a2_30401 = num(c.fn->held_()[0]); const double b_30402 = num(c.fn->held_()[1]);  Value __30403 = c[0]; Value e_30404 = c[1]; 
return listed({listed({Value((a2_30401 + ((num(e_30404) * (b_30402 - a2_30401)) / 14.0))), Value(3.3)}), listed({Value((a2_30401 + ((num(e_30404) * (b_30402 - a2_30401)) / 14.0))), Value(4.2)})});
}
// r 96637
Value f3722(double n4_30576, Value sd_30566, Value b_30565) { Globals& G = *now_; 
return ({ const Value t60543[] = {sd_30566, Value((2740.0 + n4_30576)), b_30565}; call(G.hash_28, undefined, t60543, uint32_t(3)); });
}
// function 103185
Value w3910(const Call& c) { (void)c;     Value v_31899 = c[0]; 
return Value((num(v_31899) * 0.5));
}
// bare6 103241
Value f3919(Value z_31925, Value Ol_31856, Value len_31848) { Globals& G = *now_; 
return element(({ const Value t64267 = Ol_31856; ({ const Value t64268[] = {({ const Value t64269[] = {z_31925, Value(1.0), Value((num(len_31848) - 1.0))}; call(G.clamp_24, undefined, t64269, uint32_t(3)); })}; invoke(t64267, NM(6), SITE(40114), t64268, uint32_t(1)); }); }), 0.0);
}
// sheetOf2 103493
Value f3971(Value q2_32216, Value sx_32217, double i_32218, double j_32219, double M6_32059, Value kind3_32076, Value skin2_32075, Value E2_31837, Box* trim_31839, Value bay4_32056, Value Hd_31865, double zH_31867, Value uH_31872, Value V3_31884, Value len_31848, double kS_31850, double S37_31842, double sideY_31851, double TT_31844, double tw_31852, double kE_31854, double th_31853) { 
if ((j_32219 >= M6_32059)) {
return f3964(q2_32216, element(kind3_32076, i_32218), sx_32217, E2_31837, trim_31839, bay4_32056, Hd_31865, zH_31867, uH_31872, V3_31884, len_31848, kS_31850, S37_31842, sideY_31851, TT_31844, tw_31852, kE_31854, th_31853);
}
const Value t64538 = listOf(f3837(q2_32216, Value(function(w3972, "", 1, {skin2_32075}, 2)))); Value a2_32220 = element(t64538, 0.0); Value r_32221 = element(t64538, 1.0);
(void)f3964(a2_32220, Value(1.0), sx_32217, E2_31837, trim_31839, bay4_32056, Hd_31865, zH_31867, uH_31872, V3_31884, len_31848, kS_31850, S37_31842, sideY_31851, TT_31844, tw_31852, kE_31854, th_31853);
if (!truthy(r_32221)) {
return undefined;
}
(void)({ const Value t64539 = ({ Value t64541 = r_32221; f3837(t64541, Value(function(w3973, "", 1, {skin2_32075}, 2))); }); const Value t64540 = listOf(t64539); a2_32220 = element(t64540, 0.0); r_32221 = element(t64540, 1.0); t64539; });
(void)f3964(a2_32220, Value(2.0), sx_32217, E2_31837, trim_31839, bay4_32056, Hd_31865, zH_31867, uH_31872, V3_31884, len_31848, kS_31850, S37_31842, sideY_31851, TT_31844, tw_31852, kE_31854, th_31853);
if (!truthy(r_32221)) {
return undefined;
}
(void)({ const Value t64542 = ({ Value t64544 = r_32221; f3837(t64544, Value(function(w3974, "", 1, {skin2_32075}, 2))); }); const Value t64543 = listOf(t64542); a2_32220 = element(t64543, 0.0); r_32221 = element(t64543, 1.0); t64542; });
(void)({ Value t64545 = a2_32220; f3964(t64545, element(kind3_32076, i_32218), sx_32217, E2_31837, trim_31839, bay4_32056, Hd_31865, zH_31867, uH_31872, V3_31884, len_31848, kS_31850, S37_31842, sideY_31851, TT_31844, tw_31852, kE_31854, th_31853); });
(void)f3964(r_32221, Value(3.0), sx_32217, E2_31837, trim_31839, bay4_32056, Hd_31865, zH_31867, uH_31872, V3_31884, len_31848, kS_31850, S37_31842, sideY_31851, TT_31844, tw_31852, kE_31854, th_31853);
return undefined;
}
// function 103526
Value w3982(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_32054 = c.fn->held_()[0]; const Value l_32251 = c.fn->held_()[1];  Value y_32252 = c[0]; 
Value v_32253 = ({ const Value t64573[] = {Value((num(y_32252) - num(base9_32054))), Value(0.0), Value((num(lengthOf(l_32251, SITE(40233))) - 1.0))}; call(G.clamp_24, undefined, t64573, uint32_t(3)); }); double a2_32254 = std::floor(num(v_32253)); double b_32255 = Jmin((num(lengthOf(l_32251, SITE(40234))) - 1.0), (a2_32254 + 1.0));
return ((equal(element(l_32251, a2_32254), null) || equal(element(l_32251, b_32255), null)) ? null : ((std::fabs(({ Value t64575 = element(l_32251, a2_32254); (num(t64575) - num(element(l_32251, b_32255))); })) > 4.0) ? element(l_32251, a2_32254) : ({ const Value t64574[] = {element(l_32251, a2_32254), element(l_32251, b_32255), Value((num(v_32253) - a2_32254))}; call(G.mix_25, undefined, t64574, uint32_t(3)); })));
}
// m4 103707
Value f4022(Value p_32525, Value s2_32520) { 
return listed({Value((num(s2_32520) * num(element(p_32525, 0.0)))), element(p_32525, 1.0), element(p_32525, 2.0)});
}
Value w4022(const Call& c) { (void)c; const Value s2_32520 = c.fn->held_()[0]; return Value(f4022(c[0], s2_32520)); }
// cabface 106299
Value f4089(Value P14_32792, Value q2_32793) { Globals& G = *now_; 
const Value t65393 = q2_32793; needObject(t65393); Value x_32794 = get(t65393, NM(0), SITE(40592)); Value foot7_32795 = get(t65393, NM(335), SITE(40593)); Value scr_32796 = get(t65393, NM(1716), SITE(40594)); Value c2_32797 = ({ const Value t65395 = get(q2_32793, NM(1725), SITE(40595)); truthy(t65395) ? t65395 : ({ const Value t65394[] = {listed({Value(((-num(x_32794)) + 3.0)), foot7_32795, Value(4.0)}), listed({Value((num(x_32794) - 3.0)), foot7_32795, Value(4.0)}), listed({x_32794, add(foot7_32795, Value(24.0)), Value(8.0)}), listed({x_32794, Value((num(element(scr_32796, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_32794) - 5.0)), add(element(scr_32796, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_32794) - 13.0)), get(q2_32793, NM(38), SITE(40596)), Value(12.0)}), listed({Value(((-num(x_32794)) + 13.0)), get(q2_32793, NM(38), SITE(40597)), Value(12.0)}), listed({Value(((-num(x_32794)) + 5.0)), add(element(scr_32796, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_32794))), Value((num(element(scr_32796, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_32794))), add(foot7_32795, Value(24.0)), Value(8.0)})}; call(G.pp_3203, undefined, t65394, uint32_t(10)); }); }); Value col_32798 = ({ const Value t65396 = get(q2_32793, NM(393), SITE(40598)); truthy(t65396) ? t65396 : TX(1457); });
if (!equal(get(q2_32793, NM(1725), SITE(40599)), Value(0.0))) {
{
(void)({ const Value t65397 = P14_32792; ({ const Value t65398[] = {c2_32797, col_32798}; invoke(t65397, NM(101), SITE(40600), t65398, uint32_t(2)); }); });
(void)({ const Value t65399 = P14_32792; ({ const Value t65400[] = {c2_32797, foot7_32795, get(q2_32793, NM(38), SITE(40601)), listed({listed({Value(0.0), G.SH_3212, Value(0.5)}), listed({Value(0.3), G.SH_3212, Value(0.05)}), listed({Value(0.42), G.SH_3212, Value(0.0)}), listed({Value(0.8), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t65399, NM(362), SITE(40602), t65400, uint32_t(4)); }); });
(void)({ const Value t65401 = P14_32792; ({ const Value t65402[] = {c2_32797, Value((-num(x_32794))), x_32794, listed({listed({Value(0.0), G.SH_3212, Value(0.4)}), listed({Value(0.08), G.SH_3212, Value(0.08)}), listed({Value(0.16), G.SH_3212, Value(0.0)}), listed({Value(0.84), G.SH_3212, Value(0.0)}), listed({Value(0.92), G.SH_3212, Value(0.08)}), listed({Value(1.0), G.SH_3212, Value(0.4)})})}; invoke(t65401, NM(1709), SITE(40603), t65402, uint32_t(4)); }); });
(void)({ const Value t65403 = P14_32792; ({ const Value t65404[] = {c2_32797, Value(0.6), TX(2299), Value(0.6)}; invoke(t65403, NM(330), SITE(40604), t65404, uint32_t(4)); }); });
}
}
(void)({ const Value t65405 = P14_32792; ({ const Value t65406[] = {({ const Value t65407[] = {Value((num(element(scr_32796, 0.0)) - 13.0)), Value((num(element(scr_32796, 1.0)) - 1.0)), Value((num(element(scr_32796, 0.0)) - 1.0)), add(element(scr_32796, 1.0), Value(1.0)), Value(3.0)}; call(G.pan_3206, undefined, t65407, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t65405, NM(101), SITE(40605), t65406, uint32_t(3)); }); });
(void)({ Value t65412 = ({ const Value t65408 = get(q2_32793, NM(301), SITE(40606)); truthy(t65408) ? t65408 : TX(35); }); f4073(P14_32792, scr_32796, t65412, made(SHAPE(598), {({ const Value t65410 = get(q2_32793, NM(781), SITE(40607)); !t65410.none() ? t65410 : ({ const Value t65409[] = {element(scr_32796, 0.0), element(scr_32796, 2.0), Value(0.5)}; call(G.I_3202, undefined, t65409, uint32_t(3)); }); }), Value((num(element(scr_32796, 1.0)) * 0.56)), ({ const Value t65411 = get(q2_32793, NM(1689), SITE(40608)); truthy(t65411) ? t65411 : Value(1.15); }), Value(0.0), Value(2.4)})); });
if (truthy(get(q2_32793, NM(45), SITE(40609)))) {
(void)({ const Value t65413 = P14_32792; ({ const Value t65414[] = {glue({TX(2313), element(scr_32796, 0.0), TX(2316), element(scr_32796, 2.0)}), Value(2.6), TX(1435), Value(1.0)}; invoke(t65413, NM(330), SITE(40610), t65414, uint32_t(4)); }); });
}
for (Walk t65415(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t65415.next();) { Value a2_32805 = t65415.now();
(void)({ const Value t65416 = P14_32792; ({ const Value t65417[] = {glue({TX(2295), ({ const Value t65418[] = {Value((num(element(scr_32796, 1.0)) * num(a2_32805)))}; call(G.N4_3201, undefined, t65418, uint32_t(1)); }), TX(25), Value((num(element(scr_32796, 0.0)) - 5.0)), TX(2296), ({ const Value t65419[] = {Value(({ Value t65420 = element(scr_32796, 1.0); (num(t65420) * num(add(a2_32805, Value(0.52)))); }))}; call(G.N4_3201, undefined, t65419, uint32_t(1)); }), TX(25), add(element(scr_32796, 0.0), Value(3.0))}), Value(1.2), TX(1435), Value(0.95)}; invoke(t65416, NM(330), SITE(40611), t65417, uint32_t(4)); }); });
}
if (truthy(get(q2_32793, NM(1726), SITE(40612)))) {
{
const Value t65421 = listOf(get(q2_32793, NM(1726), SITE(40613))); Value y02_32806 = element(t65421, 0.0); Value y12_32807 = element(t65421, 1.0); Value w0_32808 = element(t65421, 2.0); Value w1_32809 = element(t65421, 3.0); Value t65422 = element(t65421, 4.0); if (t65422.undef()) t65422 = Value(4.0); Value n3_32810 = t65422; Value d_32811 = ({ const Value t65423[] = {y02_32806, w0_32808, y12_32807, w1_32809, Value(5.0)}; call(G.pan_3206, undefined, t65423, uint32_t(5)); });
(void)({ const Value t65424[] = {P14_32792, d_32811, y02_32806, y12_32807}; call(G.hole2_3229, undefined, t65424, uint32_t(4)); });
{ double i_32812 = 0.0;
for (; less(Value(i_32812), n3_32810, 0); (i_32812 = (i_32812 + 1.0))) {
{
Value y_32813 = ({ const Value t65426[] = {y02_32806, y12_32807, Value(((i_32812 + 0.5) / num(n3_32810)))}; call(G.I_3202, undefined, t65426, uint32_t(3)); }); double h4_32814 = (((num(y12_32807) - num(y02_32806)) / num(n3_32810)) * 0.3); double w_32815 = (num(({ const Value t65427[] = {w0_32808, w1_32809, Value(((i_32812 + 0.5) / num(n3_32810)))}; call(G.I_3202, undefined, t65427, uint32_t(3)); })) - 3.0); Value b_32816 = ({ const Value t65428[] = {Value((-w_32815)), Value((num(y_32813) - h4_32814)), Value(w_32815), add(y_32813, Value(h4_32814)), Value(1.5)}; call(G.bx_3204, undefined, t65428, uint32_t(5)); });
(void)({ const Value t65429 = P14_32792; ({ const Value t65430[] = {b_32816, ({ const Value t65431 = get(q2_32793, NM(1727), SITE(40614)); truthy(t65431) ? t65431 : TX(2304); })}; invoke(t65429, NM(101), SITE(40615), t65430, uint32_t(2)); }); });
(void)({ const Value t65432 = P14_32792; ({ const Value t65433[] = {b_32816, Value((num(y_32813) - h4_32814)), add(y_32813, Value(h4_32814)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t65432, NM(362), SITE(40616), t65433, uint32_t(4)); }); });
}
} }
(void)({ const Value t65434 = P14_32792; ({ const Value t65435[] = {d_32811, Value(0.8), TX(1435), Value(0.7)}; invoke(t65434, NM(330), SITE(40617), t65435, uint32_t(4)); }); });
}
}
const Value t65436 = listOf(get(q2_32793, NM(1060), SITE(40618))); Value b0_32799 = element(t65436, 0.0); Value b1_32800 = element(t65436, 1.0); Value t65437 = element(t65436, 2.0); if (t65437.undef()) t65437 = TX(2304); Value kind3_32801 = t65437; Value B8_32802 = ({ const Value t65438[] = {Value(((-num(x_32794)) - 1.0)), b0_32799, add(x_32794, Value(1.0)), b1_32800, Value(6.0)}; call(G.bx_3204, undefined, t65438, uint32_t(5)); }); const Value t65439 = listOf(element(G.COLB_3217, kind3_32801)); Value lo_32803 = element(t65439, 0.0); Value hi_32804 = element(t65439, 1.0);
if (equal(kind3_32801, TX(1457))) {
(void)({ const Value t65440 = P14_32792; ({ const Value t65441[] = {B8_32802, col_32798}; invoke(t65440, NM(101), SITE(40619), t65441, uint32_t(2)); }); });
} else {
(void)({ const Value t65442 = P14_32792; ({ const Value t65443[] = {B8_32802, lo_32803}; invoke(t65442, NM(101), SITE(40620), t65443, uint32_t(2)); }); });
}
(void)({ const Value t65444 = P14_32792; ({ const Value t65445[] = {B8_32802, b0_32799, b1_32800, (equal(kind3_32801, TX(1434)) ? listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.35), TX(1435), Value(0.1)}), listed({Value(0.55), hi_32804, Value(0.9)}), listed({Value(0.8), hi_32804, Value(0.2)}), listed({Value(1.0), TX(1578), Value(0.8)})}) : listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.5), TX(1435), Value(0.05)}), listed({Value(0.8), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.2)})}))}; invoke(t65444, NM(362), SITE(40621), t65445, uint32_t(4)); }); });
(void)({ const Value t65446 = P14_32792; ({ const Value t65447[] = {B8_32802, Value((-num(x_32794))), x_32794, listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.08), TX(1435), Value(0.0)}), listed({Value(0.92), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.4)})})}; invoke(t65446, NM(1709), SITE(40622), t65447, uint32_t(4)); }); });
(void)({ const Value t65448 = P14_32792; ({ const Value t65449[] = {B8_32802, Value(0.6), TX(1435), Value(0.6)}; invoke(t65448, NM(330), SITE(40623), t65449, uint32_t(4)); }); });
(void)({ const Value t65450 = q2_32793; ({ const Value t65451[] = {P14_32792}; invoke(t65450, NM(384), SITE(40624), t65451, uint32_t(1)); }); });
if (!equal(get(q2_32793, NM(1718), SITE(40625)), Value(0.0))) {
(void)({ const Value t65452[] = {P14_32792, add(b0_32799, Value(9.0)), ({ const Value t65453 = get(q2_32793, NM(1718), SITE(40626)); truthy(t65453) ? t65453 : TX(1712); })}; call(G.plate3_5877, undefined, t65452, uint32_t(3)); });
}
if (truthy(get(q2_32793, NM(1728), SITE(40627)))) {
{
Value d_32817 = ({ const Value t65454[] = {Value((num(element(scr_32796, 2.0)) - 12.0)), add(element(scr_32796, 1.0), Value(1.0)), add(element(scr_32796, 2.0), Value(8.0)), Value((num(element(scr_32796, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan_3206, undefined, t65454, uint32_t(7)); });
(void)({ const Value t65455 = P14_32792; ({ const Value t65456[] = {d_32817, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t65455, NM(101), SITE(40628), t65456, uint32_t(3)); }); });
(void)({ const Value t65457 = P14_32792; ({ const Value t65458[] = {d_32817, Value((num(element(scr_32796, 2.0)) - 12.0)), add(element(scr_32796, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t65457, NM(362), SITE(40629), t65458, uint32_t(4)); }); });
}
}
return undefined;
}
// lug 107389
Value f4097(Value P14_32856, double x_32857, double r_32858, double w_32859, Value small9_32860) { Globals& G = *now_; 
Value d_32861 = ({ const Value t65640[] = {Value((x_32857 - (w_32859 / 2.0))), Value(0.0), Value((x_32857 + (w_32859 / 2.0))), Value((2.0 * r_32858)), Value((w_32859 * 0.22))}; call(G.bx_3204, undefined, t65640, uint32_t(5)); });
(void)({ const Value t65641 = P14_32856; ({ const Value t65642[] = {d_32861, TX(2338)}; invoke(t65641, NM(343), SITE(40696), t65642, uint32_t(2)); }); });
double n3_32862 = (truthy(small9_32860) ? 9.0 : 11.0);
{ double i_32863 = 0.0;
for (; (i_32863 < n3_32862); (i_32863 = (i_32863 + 1.0))) {
{
Value y_32864 = ({ const Value t65644[] = {Value(4.0), Value(((2.0 * r_32858) - 8.0)), Value((i_32863 / (n3_32862 - 1.0)))}; call(G.I_3202, undefined, t65644, uint32_t(3)); }); double k_32865 = (std::cos((((num(y_32864) / r_32858) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t65645 = P14_32856; ({ const Value t65646[] = {glue({TX(2295), Value(((x_32857 - (w_32859 / 2.0)) + 1.0)), TX(25), ({ const Value t65647[] = {Value((num(y_32864) - (k_32865 * 0.2)))}; call(G.N4_3201, undefined, t65647, uint32_t(1)); }), TX(2296), Value((x_32857 - 1.0)), TX(25), ({ const Value t65648[] = {add(y_32864, Value(k_32865))}; call(G.N4_3201, undefined, t65648, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t65645, NM(1710), SITE(40697), t65646, uint32_t(4)); }); });
(void)({ const Value t65649 = P14_32856; ({ const Value t65650[] = {glue({TX(2295), Value(((x_32857 + (w_32859 / 2.0)) - 1.0)), TX(25), ({ const Value t65651[] = {Value(((num(y_32864) - (k_32865 * 0.2)) + 3.0))}; call(G.N4_3201, undefined, t65651, uint32_t(1)); }), TX(2296), Value((x_32857 + 1.0)), TX(25), ({ const Value t65652[] = {add(add(y_32864, Value(k_32865)), Value(3.0))}; call(G.N4_3201, undefined, t65652, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t65649, NM(1710), SITE(40698), t65650, uint32_t(4)); }); });
}
} }
(void)({ const Value t65653 = P14_32856; ({ const Value t65654[] = {d_32861, Value(0.0), Value((2.0 * r_32858)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.4), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.1)})})}; invoke(t65653, NM(1711), SITE(40699), t65654, uint32_t(4)); }); });
return undefined;
}
// glyph 131042
double f4191(Value x_33557, Value i_33558, double px3_33559, Value py2_33560, double k_33561, Value dist_33562, Value o_33563) { Globals& G = *now_; if (missing(o_33563)) o_33563 = Value(object()); 
Value a2_33564 = element(G.ART_1142, i_33558); Value q2_33565 = ({ const Value t67295 = get(a2_33564, NM(1740), SITE(41589)); !t67295.none() ? t67295 : get(a2_33564, NM(646), SITE(41590)); }); Value nose_33566 = add(q2_33565, Value(({ double t67297 = (num(get(a2_33564, NM(646), SITE(41591))) - num(q2_33565)); (t67297 * num(({ const Value t67296 = get(o_33563, NM(980), SITE(41592)); truthy(t67296) ? t67296 : Value(0.0); }))); })));
(void)({ double t67299 = (px3_33559 - (num(nose_33566) * k_33561)); f1568(x_33557, i_33558, Value(t67299), py2_33560, Value(k_33561), ({ Obj* t67298 = object(2); t67298->put(NM(652), Value((num(dist_33562) / num(get(element(get(a2_33564, NM(683), SITE(41593)), 0.0), NM(313), SITE(41594)))))); copyInto(t67298, o_33563); Value{t67298}; })); });
return (num(lengthOf(a2_33564, SITE(41595))) * k_33561);
}
// function 132049
Value w4214(const Call& c) { (void)c;   const Value g_33639 = c.fn->held_()[0];  Value v_33653 = c[0]; Value i_33654 = c[1]; 
return Value((num(element(g_33639, i_33654)) - num(v_33653)));
}
// bodily 139067
bool f4313(Value x_34098, Box* FAULTS2_33818) { 
return equal(get(element(FAULTS2_33818->v, get(x_34098, NM(101), SITE(42596))), NM(1694), SITE(42597)), TX(1457));
}
Value w4313(const Call& c) { (void)c; Box* FAULTS2_33818 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4313(c[0], FAULTS2_33818)); }
// function 139434
Value w4358(const Call& c) { (void)c;   Box* GEAR2_33819 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_34213 = c[0]; 
return ({ const Value t68697 = get(element(GEAR2_33819->v, k_34213), NM(18), SITE(42905)); invoke(t68697, NM(1872), SITE(42906), nullptr, uint32_t(0)); });
}
// function 141341
Value w4473(const Call& c) { (void)c;     Value g_34609 = c[0]; 
return add(TX(3034), g_34609);
}
// enter 141390
Value f4479(Value s2_34628, Value key7_34629, Value ref_34630, double cover3_34631) { Globals& G = *now_; 
(void)({ const Value t70062[] = {s2_34628}; call(G.free2_4282, undefined, t70062, uint32_t(1)); });
Value m3_34632 = f4474(s2_34628, key7_34629, ref_34630);
(void)({ const Value t70063[] = {Value(!truthy(get(m3_34632, NM(829), SITE(44080)))), get(m3_34632, NM(829), SITE(44081))}; call(G.need2_4281, undefined, t70063, uint32_t(2)); });
Value q2_34633 = get(m3_34632, NM(659), SITE(44082));
(void)({ const Value t70064[] = {({ const bool t70065 = !truthy(get(m3_34632, NM(1964), SITE(44083))); t70065 ? Value(t70065) : Value(cover3_34631); }), TX(3056)}; call(G.need2_4281, undefined, t70064, uint32_t(2)); });
if (truthy(({ const double t70069 = cover3_34631; !truthy(t70069) ? Value(t70069) : ({ Value t70067; t70067 = ({ const Value t70068 = get(m3_34632, NM(907), SITE(44084)); if (t70068.none()) goto L70066; get(t70068, NM(1818), SITE(44085)); }); L70066: t70067; }); }))) {
(void)({ const Value t70070[] = {TX(3057)}; call(G.stop_4280, undefined, t70070, uint32_t(1)); });
}
if (truthy(({ const Value t70072 = ({ const double t70071 = cover3_34631; !truthy(t70071) ? Value(t70071) : get(m3_34632, NM(907), SITE(44086)); }); !truthy(t70072) ? t70072 : Value(!truthy(get(get(m3_34632, NM(907), SITE(44087)), NM(1842), SITE(44088)))); }))) {
{
(void)({ const Value t70073[] = {Value(({ Value t70075 = get(s2_34628, NM(1894), SITE(44089)); less(t70075, ({ const Value t70074[] = {s2_34628}; call(G.stamp2_4217, undefined, t70074, uint32_t(1)); }), 2); })), TX(3058)}; call(G.need2_4281, undefined, t70073, uint32_t(2)); });
(void)({ const Value t70076[] = {s2_34628, ({ Value t70078 = get(m3_34632, NM(1963), SITE(44090)); add(t70078, ({ const Value t70077[] = {s2_34628, get(m3_34632, NM(907), SITE(44091))}; call(G.premiumOf_4296, undefined, t70077, uint32_t(2)); })); })}; call(G.cash_4284, undefined, t70076, uint32_t(2)); });
}
}
if (truthy(get(q2_34633, NM(887), SITE(44092)))) {
(void)({ const Value t70079[] = {Value(less(get(s2_34628, NM(18), SITE(44093)), Value(50.0), 3)), TX(3059)}; call(G.need2_4281, undefined, t70079, uint32_t(2)); });
}
if (equal(get(q2_34633, NM(389), SITE(44094)), TX(2985))) {
{
(void)({ const Value t70080[] = {s2_34628}; call(G.evening_4283, undefined, t70080, uint32_t(1)); });
(void)({ const bool t70081 = true; set(s2_34628, NM(1888), Value(t70081), SITE(44095)); t70081; });
}
} else {
(void)({ const bool t70082 = true; set(s2_34628, NM(1889), Value(t70082), SITE(44096)); t70082; });
}
Value e_34634 = ({ const Value t70099 = made(SHAPE(703), {key7_34629, get(q2_34633, NM(9), SITE(44097)), get(q2_34633, NM(18), SITE(44098)), get(q2_34633, NM(1925), SITE(44099)), get(q2_34633, NM(1960), SITE(44100)), (truthy(get(m3_34632, NM(1962), SITE(44101))) ? TX(3060) : ref_34630), get(q2_34633, NM(1308), SITE(44102)), Value(!!truthy(get(q2_34633, NM(1920), SITE(44103)))), Value(!!truthy(get(q2_34633, NM(59), SITE(44104)))), Value(!!truthy(get(q2_34633, NM(276), SITE(44105)))), Value(!!truthy(get(q2_34633, NM(1294), SITE(44106)))), get(q2_34633, NM(939), SITE(44107)), Value(0.0), get(q2_34633, NM(1958), SITE(44108)), ({ const Value t70083 = get(q2_34633, NM(1431), SITE(44109)); truthy(t70083) ? t70083 : Value(0.0); }), ({ const Value t70084 = get(q2_34633, NM(1882), SITE(44110)); truthy(t70084) ? t70084 : Value(array()); }), ({ const Value t70085 = get(q2_34633, NM(1959), SITE(44111)); truthy(t70085) ? t70085 : Value(0.0); }), ({ const Value t70086 = get(q2_34633, NM(104), SITE(44112)); truthy(t70086) ? t70086 : Value(0.0); }), ({ const Value t70087 = get(q2_34633, NM(1415), SITE(44113)); truthy(t70087) ? t70087 : Value(1.0); }), ({ const Value t70091 = ({ Value t70089; t70089 = ({ const Value t70090 = get(m3_34632, NM(907), SITE(44114)); if (t70090.none()) goto L70088; get(t70090, NM(302), SITE(44115)); }); L70088: t70089; }); !t70091.none() ? t70091 : get(q2_34633, NM(887), SITE(44116)); }), ({ const Value t70092 = get(q2_34633, NM(1428), SITE(44117)); truthy(t70092) ? t70092 : TX(26); }), (truthy(get(m3_34632, NM(907), SITE(44122))) ? ({ const Value t70094 = ({ Value t70093 = get(get(s2_34628, NM(1802), SITE(44118)), NM(1908), SITE(44119)); element(t70093, get(get(m3_34632, NM(907), SITE(44120)), NM(302), SITE(44121))); }); !t70094.none() ? t70094 : Value(99.0); }) : Value(99.0)), TX(3061), TX(26), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_34629, TX(3025)) || equal(get(q2_34633, NM(9), SITE(44123)), TX(3020)))), ({ const Value t70098 = ({ Value t70096; t70096 = ({ const Value t70097 = get(m3_34632, NM(1962), SITE(44124)); if (t70097.none()) goto L70095; get(t70097, NM(14), SITE(44125)); }); L70095: t70096; }); truthy(t70098) ? t70098 : Value(0.0); }), Value(0.0)}); set(s2_34628, NM(1899), t70099, SITE(44126)); t70099; });
if (truthy(get(m3_34632, NM(1962), SITE(44127)))) {
{
(void)({ const Value t70100 = get(m3_34632, NM(907), SITE(44128)); set(e_34634, NM(887), t70100, SITE(44129)); t70100; });
(void)({ const Value t70101 = get(get(m3_34632, NM(1962), SITE(44130)), NM(1623), SITE(44131)); set(e_34634, NM(933), t70101, SITE(44132)); t70101; });
(void)({ const Value t70102 = Value(array()); set(s2_34628, NM(1897), t70102, SITE(44133)); t70102; });
}
}
if (truthy(get(q2_34633, NM(887), SITE(44134)))) {
{
(void)({ const Value t70105 = ({ Obj* t70103 = object(3); copyInto(t70103, ({ const Value t70104[] = {s2_34628, made(SHAPE(679), {Value(0.0), Value(0.0)})}; call(G.lent_4305, undefined, t70104, uint32_t(2)); })); t70103->put(NM(302), get(q2_34633, NM(887), SITE(44135))); t70103->put(NM(1824), made(SHAPE(669), {TX(2797), Value(95.0)})); Value{t70103}; }); set(e_34634, NM(887), t70105, SITE(44136)); t70105; });
(void)({ const Value t70106 = TX(3060); set(e_34634, NM(1965), t70106, SITE(44137)); t70106; });
(void)({ const bool t70107 = true; set(e_34634, NM(1012), Value(t70107), SITE(44138)); t70107; });
}
}
Value car3_34635 = ({ const Value t70108[] = {s2_34628}; call(G.carOf_4295, undefined, t70108, uint32_t(1)); });
if (truthy(({ const bool t70109 = !truthy(get(e_34634, NM(14), SITE(44139))); !t70109 ? Value(t70109) : get(q2_34633, NM(1881), SITE(44140)); }))) {
(void)f4379(s2_34628, Value((-num(get(q2_34633, NM(1881), SITE(44141))))), TX(3062));
}
if (truthy(({ const Value t70111 = ({ const double t70110 = cover3_34631; !truthy(t70110) ? Value(t70110) : Value(!truthy(get(car3_34635, NM(1842), SITE(44142)))); }); !truthy(t70111) ? t70111 : Value(!truthy(get(e_34634, NM(887), SITE(44143)))); }))) {
{
Value p_34636 = ({ const Value t70112[] = {s2_34628, car3_34635}; call(G.premiumOf_4296, undefined, t70112, uint32_t(2)); });
(void)f4379(s2_34628, Value((-num(p_34636))), TX(3063));
(void)({ const Value t70113 = p_34636; set(e_34634, NM(825), t70113, SITE(44144)); t70113; });
(void)({ const Value t70115 = ({ const Value t70114[] = {s2_34628, car3_34635}; call(G.riskOf_4297, undefined, t70114, uint32_t(2)); }); set(e_34634, NM(1123), t70115, SITE(44145)); t70115; });
(void)({ const Value t70117 = ({ const Value t70116[] = {Value((f4383(car3_34635) * 0.84))}; call(G.round52_4125, undefined, t70116, uint32_t(1)); }); set(e_34634, NM(1972), t70117, SITE(44146)); t70117; });
}
}
if (!truthy(get(e_34634, NM(887), SITE(44147)))) {
{
Value went_34637 = ({ const Value t70118[] = {s2_34628, q2_34633, car3_34635}; call(G.isThere_4302, undefined, t70118, uint32_t(3)); });
if (truthy(({ const Value t70119 = get(q2_34633, NM(1961), SITE(44148)); !truthy(t70119) ? t70119 : Value(!truthy(went_34637)); }))) {
(void)f4379(s2_34628, Value((-num(get(q2_34633, NM(1961), SITE(44149))))), TX(3051));
}
if (!truthy(went_34637)) {
(void)f4379(s2_34628, Value((-num(({ const Value t70120[] = {q2_34633, car3_34635}; call(G.tripFuel_4303, undefined, t70120, uint32_t(2)); })))), TX(17));
}
}
}
if (truthy(get(q2_34633, NM(1920), SITE(44150)))) {
{
(void)({ const Value t70125 = ({ const Value t70121[] = {({ Value t70124 = ({ const Value t70122[] = {car3_34635, get(q2_34633, NM(1308), SITE(44151))}; call(G.expected_4214, undefined, t70122, uint32_t(2)); }); add(t70124, Value((less(lengthOf(({ const Value t70123[] = {car3_34635, get(q2_34633, NM(1308), SITE(44152))}; call(G.lastRuns_4213, undefined, t70123, uint32_t(2)); }), SITE(44153)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_4121, undefined, t70121, uint32_t(1)); }); set(e_34634, NM(1921), t70125, SITE(44154)); t70125; });
if (truthy(get(q2_34633, NM(1032), SITE(44155)))) {
(void)({ const Value t70127 = ({ const Value t70126[] = {get(e_34634, NM(1921), SITE(44156)), get(q2_34633, NM(1032), SITE(44157)), get(q2_34633, NM(717), SITE(44158))}; call(G.clamp28_4120, undefined, t70126, uint32_t(3)); }); set(e_34634, NM(1921), t70127, SITE(44159)); t70127; });
}
}
}
if (equal(get(q2_34633, NM(9), SITE(44160)), TX(543))) {
{
(void)({ const Value t70132 = ({ const Value t70128[] = {s2_34628, ({ Arr* t70129 = array(2); t70129->push(TX(2701)); spread(t70129, ({ const Value t70130 = f4392(s2_34628, get(q2_34633, NM(1925), SITE(44161))); ({ const Value t70131[] = {Value(0.0), Value(15.0)}; invoke(t70130, NM(358), SITE(44162), t70131, uint32_t(2)); }); })); Value{t70129}; })}; call(G.shuffle_4132, undefined, t70128, uint32_t(2)); }); set(e_34634, NM(1969), t70132, SITE(44163)); t70132; });
for (Walk t70133(({ const Value t70134 = global(NM(2), SITE(44164)); ({ const Value t70135[] = {G.CLASSES_4161}; invoke(t70134, NM(557), SITE(44165), t70135, uint32_t(1)); }); })); t70133.next();) { Value c2_34638 = t70133.now();
if (!equal(c2_34638, get(q2_34633, NM(1925), SITE(44166)))) {
(void)({ Value t70137 = add(TX(3064), c2_34638); ({ const Value t70136 = f4398(s2_34628, c2_34638); put(e_34634, t70137, t70136); t70136; }); });
}
}
for (Walk t70138(get(e_34634, NM(1969), SITE(44167))); t70138.next();) { Value id_34639 = t70138.now();
(void)({ const Value t70139[] = {s2_34628, get(q2_34633, NM(1925), SITE(44168)), id_34639, Value(16.0)}; call(G.score_4225, undefined, t70139, uint32_t(4)); });
}
}
}
if (equal(get(q2_34633, NM(9), SITE(44169)), TX(3002))) {
{
Value l_34640 = ({ const Value t70152 = ({ const Value t70140[] = {s2_34628, ({ const Value t70150 = ({ Arr* t70141 = array(1); spread(t70141, ({ const Value t70142[] = {({ Arr* t70143 = array(3); spread(t70143, ({ const Value t70144 = global(NM(2), SITE(44170)); ({ const Value t70145[] = {G.RIVALS_4178}; invoke(t70144, NM(557), SITE(44171), t70145, uint32_t(1)); }); })); spread(t70143, ({ const Value t70146 = get(get(s2_34628, NM(1835), SITE(44172)), NM(1973), SITE(44173)); ({ const Value t70147[] = {Value(function(w4480, "", 1, {}, 2))}; invoke(t70146, NM(41), SITE(44174), t70147, uint32_t(1)); }); })); spread(t70143, ({ const Value t70148 = get(get(s2_34628, NM(1835), SITE(44175)), NM(276), SITE(44176)); ({ const Value t70149[] = {Value(function(w4481, "", 1, {}, 2))}; invoke(t70148, NM(41), SITE(44177), t70149, uint32_t(1)); }); })); Value{t70143}; })}; construct(global(NM(161), SITE(44178)), t70142, uint32_t(1)); })); Value{t70141}; }); ({ const Value t70151[] = {Value(function(w4482, "", 1, {s2_34628}, 2))}; invoke(t70150, NM(4), SITE(44179), t70151, uint32_t(1)); }); })}; call(G.shuffle_4132, undefined, t70140, uint32_t(2)); }); ({ const Value t70153[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_34633, NM(939), SITE(44180)))) - 1.0))}; invoke(t70152, NM(358), SITE(44181), t70153, uint32_t(2)); }); });
while (({ Value t70154 = lengthOf(l_34640, SITE(44182)); less(t70154, Value((Jpow(2.0, num(get(q2_34633, NM(939), SITE(44183)))) - 1.0)), 0); })) {
{
Value n3_34644 = glue({({ const Value t70155[] = {s2_34628, G.FIRST4_4181}; call(G.pick4_4129, undefined, t70155, uint32_t(2)); }), TX(335), ({ const Value t70156[] = {s2_34628, G.LAST_4182}; call(G.pick4_4129, undefined, t70156, uint32_t(2)); })});
if (truthy(({ const Value t70157 = l_34640; ({ const Value t70158[] = {n3_34644}; invoke(t70157, NM(401), SITE(44184), t70158, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t70159 = l_34640; ({ const Value t70160[] = {n3_34644}; invoke(t70159, NM(5), SITE(44185), t70160, uint32_t(1)); }); });
(void)({ Value t70171 = ({ const Value t70169 = e_34634; Value t70168 = get(t70169, NM(1378), SITE(44189)); if (!truthy(t70168)) { t70168 = Value(object()); set(t70169, NM(1378), t70168, SITE(44190)); } t70168; }); ({ const Value t70170 = made(SHAPE(704), {n3_34644, ({ const Value t70161[] = {s2_34628, ({ const Value t70162 = get(G.LOCALCARS_4183, NM(1973), SITE(44186)); ({ const Value t70163[] = {get(G.LOCALCARS_4183, NM(276), SITE(44187))}; invoke(t70162, NM(503), SITE(44188), t70163, uint32_t(1)); }); })}; call(G.pick4_4129, undefined, t70161, uint32_t(2)); }), ({ const Value t70164[] = {({ const Value t70165[] = {s2_34628, Value(0.05), Value(0.1)}; call(G.between5_4130, undefined, t70165, uint32_t(3)); })}; call(G.r3_4122, undefined, t70164, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t70166[] = {({ const Value t70167[] = {s2_34628, Value(0.99), Value(1.03)}; call(G.between5_4130, undefined, t70167, uint32_t(3)); })}; call(G.r3_4122, undefined, t70166, uint32_t(1)); }), Value(0.01)}); put(t70171, n3_34644, t70170); t70170; }); });
}
}
(void)({ const Value t70174 = ({ const Value t70172[] = {s2_34628, ({ Arr* t70173 = array(2); t70173->push(TX(2701)); spread(t70173, l_34640); Value{t70173}; })}; call(G.shuffle_4132, undefined, t70172, uint32_t(2)); }); set(e_34634, NM(1969), t70174, SITE(44191)); t70174; });
}
}
if (equal(get(q2_34633, NM(341), SITE(44192)), TX(2997))) {
(void)({ const Value t70181 = ({ Arr* t70175 = array(2); t70175->push(TX(2701)); spread(t70175, ({ const Value t70179 = ({ const Value t70177 = ({ const Value t70176[] = {s2_34628, get(get(s2_34628, NM(1835), SITE(44193)), NM(1974), SITE(44194))}; call(G.shuffle_4132, undefined, t70176, uint32_t(2)); }); ({ const Value t70178[] = {Value(0.0), Value(3.0)}; invoke(t70177, NM(358), SITE(44195), t70178, uint32_t(2)); }); }); ({ const Value t70180[] = {Value(function(w4483, "", 1, {}, 2))}; invoke(t70179, NM(41), SITE(44196), t70180, uint32_t(1)); }); })); Value{t70175}; }); set(e_34634, NM(1969), t70181, SITE(44197)); t70181; });
} else {
if (equal(get(q2_34633, NM(9), SITE(44198)), TX(2796))) {
{
Value c2_34646 = ({ const Value t70182[] = {s2_34628}; call(G.classFor_4270, undefined, t70182, uint32_t(1)); }); Value l_34647 = ({ const Value t70188 = ({ const Value t70183[] = {s2_34628, ({ const Value t70186 = ({ const Value t70184 = global(NM(2), SITE(44199)); ({ const Value t70185[] = {G.RIVALS_4178}; invoke(t70184, NM(557), SITE(44200), t70185, uint32_t(1)); }); }); ({ const Value t70187[] = {Value(function(w4484, "", 1, {s2_34628}, 2))}; invoke(t70186, NM(4), SITE(44201), t70187, uint32_t(1)); }); })}; call(G.shuffle_4132, undefined, t70183, uint32_t(2)); }); ({ const Value t70189[] = {Value(0.0), Value(4.0)}; invoke(t70188, NM(358), SITE(44202), t70189, uint32_t(2)); }); });
(void)({ const Value t70197 = ({ const Value t70190[] = {s2_34628, ({ const Value t70195 = ({ Arr* t70191 = array(3); t70191->push(TX(2701)); spread(t70191, l_34647); spread(t70191, ({ const Value t70193 = ({ const Value t70192[] = {s2_34628, element(get(s2_34628, NM(1835), SITE(44203)), c2_34646)}; call(G.shuffle_4132, undefined, t70192, uint32_t(2)); }); ({ const Value t70194[] = {Value(function(w4485, "", 1, {}, 2))}; invoke(t70193, NM(41), SITE(44204), t70194, uint32_t(1)); }); })); Value{t70191}; }); ({ const Value t70196[] = {Value(0.0), Value(8.0)}; invoke(t70195, NM(358), SITE(44205), t70196, uint32_t(2)); }); })}; call(G.shuffle_4132, undefined, t70190, uint32_t(2)); }); set(e_34634, NM(1969), t70197, SITE(44206)); t70197; });
}
}
}
if (equal(get(q2_34633, NM(9), SITE(44207)), TX(2925))) {
{
Value l_34650 = ({ const Value t70203 = ({ const Value t70198[] = {s2_34628, ({ const Value t70201 = ({ const Value t70199 = global(NM(2), SITE(44208)); ({ const Value t70200[] = {G.RIVALS_4178}; invoke(t70199, NM(557), SITE(44209), t70200, uint32_t(1)); }); }); ({ const Value t70202[] = {Value(function(w4486, "", 1, {q2_34633, s2_34628}, 2))}; invoke(t70201, NM(4), SITE(44210), t70202, uint32_t(1)); }); })}; call(G.shuffle_4132, undefined, t70198, uint32_t(2)); }); ({ const Value t70204[] = {Value(0.0), Value(4.0)}; invoke(t70203, NM(358), SITE(44211), t70204, uint32_t(2)); }); }); Value names6_34651 = ({ const Value t70206 = ({ const Value t70205[] = {s2_34628, get(get(s2_34628, NM(1835), SITE(44212)), NM(276), SITE(44213))}; call(G.shuffle_4132, undefined, t70205, uint32_t(2)); }); ({ const Value t70207[] = {Value(function(w4487, "", 1, {}, 2))}; invoke(t70206, NM(41), SITE(44214), t70207, uint32_t(1)); }); });
(void)({ const Value t70209 = ({ Arr* t70208 = array(2); t70208->push(TX(2701)); spread(t70208, l_34650); Value{t70208}; }); set(e_34634, NM(1969), t70209, SITE(44215)); t70209; });
while (less(lengthOf(get(e_34634, NM(1969), SITE(44216)), SITE(44217)), Value(8.0), 0)) {
{
Value n3_34654 = element(names6_34651, lengthOf(get(e_34634, NM(1969), SITE(44218)), SITE(44219)));
(void)({ const Value t70210 = get(e_34634, NM(1969), SITE(44220)); ({ const Value t70211[] = {n3_34654}; invoke(t70210, NM(5), SITE(44221), t70211, uint32_t(1)); }); });
(void)({ Value t70221 = ({ const Value t70219 = e_34634; Value t70218 = get(t70219, NM(1975), SITE(44225)); if (!truthy(t70218)) { t70218 = Value(object()); set(t70219, NM(1975), t70218, SITE(44226)); } t70218; }); ({ const Value t70220 = (equal(get(q2_34633, NM(1960), SITE(44224)), TX(2996)) ? ({ const Value t70212[] = {s2_34628, car3_34635}; call(G.otherBuilder_4306, undefined, t70212, uint32_t(2)); }) : made(SHAPE(705), {({ const Value t70213[] = {s2_34628, ({ const Value t70214 = get(q2_34633, NM(1371), SITE(44222)); ({ const Value t70215[] = {Value(function(w4488, "", 1, {q2_34633}, 2))}; invoke(t70214, NM(4), SITE(44223), t70215, uint32_t(1)); }); })}; call(G.pick4_4129, undefined, t70213, uint32_t(2)); }), ({ const Value t70216[] = {({ const Value t70217[] = {s2_34628, Value(0.97), Value(1.03)}; call(G.between5_4130, undefined, t70217, uint32_t(3)); })}; call(G.r3_4122, undefined, t70216, uint32_t(1)); })})); put(t70221, n3_34654, t70220); t70220; }); });
}
}
(void)({ const Value t70223 = ({ const Value t70222[] = {s2_34628, get(e_34634, NM(1969), SITE(44227))}; call(G.shuffle_4132, undefined, t70222, uint32_t(2)); }); set(e_34634, NM(1969), t70223, SITE(44228)); t70223; });
}
}
if (equal(get(q2_34633, NM(9), SITE(44229)), TX(3020))) {
{
(void)({ const Value t70225 = ({ Obj* t70224 = object(1); copyInto(t70224, get(q2_34633, NM(362), SITE(44230))); Value{t70224}; }); set(e_34634, NM(362), t70225, SITE(44231)); t70225; });
(void)({ const Value t70226 = get(get(q2_34633, NM(362), SITE(44232)), NM(1623), SITE(44233)); set(e_34634, NM(1967), t70226, SITE(44234)); t70226; });
(void)({ const Value t70227 = get(get(q2_34633, NM(362), SITE(44235)), NM(909), SITE(44236)); set(e_34634, NM(903), t70227, SITE(44237)); t70227; });
(void)({ const Value t70230 = ({ const Value t70228 = get(s2_34628, NM(1825), SITE(44238)); ({ const Value t70229[] = {Value(function(w4489, "", 1, {q2_34633}, 2))}; invoke(t70228, NM(4), SITE(44239), t70229, uint32_t(1)); }); }); set(s2_34628, NM(1825), t70230, SITE(44240)); t70230; });
(void)({ const Value t70231 = listed({TX(2701), get(e_34634, NM(1967), SITE(44241))}); set(e_34634, NM(1969), t70231, SITE(44242)); t70231; });
}
}
if (equal(get(q2_34633, NM(9), SITE(44243)), TX(2934))) {
{
(void)({ const Value t70234 = listed({TX(2701), add(TX(3065), ({ const Value t70232[] = {({ const Value t70233[] = {get(q2_34633, NM(887), SITE(44244))}; call(G.foeOf_4300, undefined, t70233, uint32_t(1)); })}; call(G.carName_4141, undefined, t70232, uint32_t(1)); }))}); set(e_34634, NM(1969), t70234, SITE(44245)); t70234; });
(void)({ const Value t70236 = ({ const Value t70235[] = {get(q2_34633, NM(887), SITE(44246))}; call(G.foeOf_4300, undefined, t70235, uint32_t(1)); }); set(e_34634, NM(1976), t70236, SITE(44247)); t70236; });
}
}
if (equal(get(q2_34633, NM(9), SITE(44248)), TX(3009))) {
{
(void)({ const Value t70245 = ({ const Value t70244 = ({ Value t70238; t70238 = ({ const Value t70240 = ({ Value t70239 = get(s2_34628, NM(989), SITE(44249)); element(t70239, glue({get(car3_34635, NM(302), SITE(44250)), TX(2621), get(q2_34633, NM(1308), SITE(44251))})); }); if (t70240.none()) goto L70237; get(t70240, NM(1919), SITE(44252)); }); L70237: t70238; }); !t70244.none() ? t70244 : ({ const Value t70241[] = {Value((num(({ Value t70243 = get(({ Value t70242 = G.T3_4140; element(t70242, get(car3_34635, NM(302), SITE(44253))); }), NM(1774), SITE(44254)); element(t70243, get(q2_34633, NM(1308), SITE(44255))); })) * 0.99))}; call(G.r3_4122, undefined, t70241, uint32_t(1)); }); }); set(e_34634, NM(733), t70245, SITE(44256)); t70245; });
}
}
if (truthy(({ const Value t70246 = listed({TX(543), TX(2925), TX(3002), TX(2796)}); ({ const Value t70247[] = {get(q2_34633, NM(9), SITE(44257))}; invoke(t70246, NM(401), SITE(44258), t70247, uint32_t(1)); }); }))) {
(void)({ const Value t70248[] = {s2_34628, Value((less(get(s2_34628, NM(18), SITE(44259)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known2_4195, undefined, t70248, uint32_t(2)); });
}
if (truthy(get(q2_34633, NM(939), SITE(44260)))) {
(void)f4490(s2_34628);
}
return undefined;
}
// won 141565
Value f4506(Value s2_34716) { 
return ({ const bool t70435 = equal(({ Value t70430; t70430 = ({ const Value t70431 = get(s2_34716, NM(1899), SITE(44477)); if (t70431.none()) goto L70429; get(t70431, NM(1622), SITE(44478)); }); L70429: t70430; }), TX(3078)); t70435 ? Value(t70435) : ({ Value t70433; t70433 = ({ const Value t70434 = get(s2_34716, NM(1899), SITE(44479)); if (t70434.none()) goto L70432; get(t70434, NM(1989), SITE(44480)); }); L70432: t70433; }); });
}
// function 143777
Value w4687(const Call& c) { (void)c;   const Value P14_35352 = c.fn->held_()[0];  Value p2_35368 = c[0]; 
return ({ const Value t72501 = p2_35368; ({ const Value t72502[] = {Value((-0.05)), Value(0.0), add(get(get(get(P14_35352, NM(6), SITE(46305)), NM(642), SITE(46306)), NM(32), SITE(46307)), Value(0.1)), Value(0.05), TX(3618)}; invoke(t72501, NM(313), SITE(46308), t72502, uint32_t(5)); }); });
}
// function 144995
Value w4796(const Call& c) { (void)c;   const Value t_35713 = c.fn->held_()[0];  Value p3_35730 = c[0]; 
(void)({ const Value t73331 = p3_35730; ({ const Value t73332[] = {Value(0.0), Value(0.0), Value(function(w4797, "", 1, {t_35713}, 2)), Value(0.0), Value(1.1)}; invoke(t73331, NM(546), SITE(46757), t73332, uint32_t(5)); }); });
(void)({ const Value t73333 = p3_35730; ({ const Value t73334[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t73333, NM(78), SITE(46758), t73334, uint32_t(5)); }); });
return undefined;
}
// function 146291
Value w4900(const Call& c) { (void)c;     Value p3_36082 = c[0]; 
(void)({ const Value t74522 = p3_36082; ({ const Value t74523[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(3755), Value(1.0), Value(0.008)}; invoke(t74522, NM(313), SITE(47365), t74523, uint32_t(7)); }); });
(void)({ const Value t74524 = p3_36082; ({ const Value t74525[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(2393), Value(1.0), Value(0.008)}; invoke(t74524, NM(313), SITE(47366), t74525, uint32_t(7)); }); });
(void)({ const Value t74526 = p3_36082; ({ const Value t74527[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(3993), Value(0.0)}; invoke(t74526, NM(313), SITE(47367), t74527, uint32_t(6)); }); });
return undefined;
}
// function 147339
Value w4947(const Call& c) { (void)c;   const Value t_36223 = c.fn->held_()[0]; const Value X_36218 = c.fn->held_()[1]; const Value u_36224 = c.fn->held_()[2];  Value p_36228 = c[0]; 
if (less(t_36223, Value(12.9), 1)) {
(void)({ const Value t74923 = p_36228; ({ const Value t74924[] = {add(X_36218, Value(1.35)), Value(0.0), Value(function(w4948, "", 1, {}, 2))}; invoke(t74923, NM(546), SITE(47574), t74924, uint32_t(3)); }); });
} else {
(void)({ const Value t74925 = p_36228; ({ const Value t74926[] = {X_36218, Value(0.122), Value(function(w4949, "", 1, {u_36224, t_36223}, 2))}; invoke(t74925, NM(546), SITE(47575), t74926, uint32_t(3)); }); });
}
return undefined;
}
// leaves3 147650
Value f5029(Value c2_36457, Value d_36458) { 
const Value t75387 = c2_36457; needObject(t75387); Value P14_36459 = get(t75387, NM(99), SITE(47868)); Value G14_36460 = get(t75387, NM(540), SITE(47869)); Value X_36461 = add(get(G14_36460, NM(646), SITE(47870)), Value(0.42)); double t0_36462 = 5.0; double t1_36463 = 5.55; double len_36464 = 15.0; double x02_36465 = (num(get(G14_36460, NM(171), SITE(47871))) - 0.3); double mid6_36466 = (num(add(add(Value((num(get(G14_36460, NM(171), SITE(47872))) - 1.2)), X_36461), Value(1.1))) / 2.0);
return made(SHAPE(804), {Value(len_36464), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len_36464 - 0.1)), Value(function(w5030, "view", 1, {Value(mid6_36466), G14_36460}, 2)), listed({listed({Value(1.4), TX(2596), TX(4113)}), listed({Value(9.4), TX(2596), TX(4114)})}), listed({listed({Value(0.8), TX(4115), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4115), Value(0.0), Value(0.3)}), listed({Value((t0_36462 - 0.5)), TX(4116), Value(4.0), Value(0.4), Value((t0_36462 - 0.2))}), listed({Value(t0_36462), TX(1417), Value(5.0), Value(0.3)}), listed({Value(t1_36463), TX(4117), Value(4.0), Value(0.7)}), listed({Value((t1_36463 + 0.02)), TX(3647), Value(2.0), Value(0.7)})}), Value(function(w5031, "at", 1, {Value(t0_36462), Value(t1_36463), X_36461, d_36458, G14_36460, Value(x02_36465)}, 0))});
}
Value w5029(const Call& c) { (void)c;  return Value(f5029(c[0], c[1])); }
// caught 147756
Value f5069(Value c2_36576) { Globals& G = *now_; 
const Value t75592 = c2_36576; needObject(t75592); Value P14_36577 = get(t75592, NM(99), SITE(48023)); Value G14_36578 = get(t75592, NM(540), SITE(48024)); double hit2_36579 = 1.3; double len_36582 = 13.6; Value d_36583 = ({ const Value t75593[] = {TX(4126), Value((num(get(G14_36578, NM(127), SITE(48025))) - 0.25)), made(SHAPE(832), {Value(4.0), Value(1.0), made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4397, t75593, uint32_t(3)); });
(void)({ const Value t75602 = ({ const Value t75600 = ({ const Value t75598 = ({ const Value t75596 = ({ const Value t75594 = d_36583; ({ const Value t75595[] = {Value((num(get(G14_36578, NM(171), SITE(48026))) - 0.45)), Value(0.9)}; invoke(t75594, NM(895), SITE(48027), t75595, uint32_t(2)); }); }); ({ const Value t75597[] = {Value(1.0)}; invoke(t75596, NM(117), SITE(48028), t75597, uint32_t(1)); }); }); ({ const Value t75599[] = {TX(208), Value(0.8)}; invoke(t75598, NM(899), SITE(48029), t75599, uint32_t(2)); }); }); ({ const Value t75601[] = {TX(686), Value(40.0), made(SHAPE(94), {TX(638)})}; invoke(t75600, NM(899), SITE(48030), t75601, uint32_t(3)); }); }); invoke(t75602, NM(85), SITE(48031), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(len_36582), listed({Value(9.6)}), Value(function(w5072, "view", 1, {P14_36577, G14_36578}, 2)), Value(array()), listed({listed({Value(0.0), TX(4128), Value(0.0), Value(0.6), Value((hit2_36579 + 1.26))}), listed({Value((hit2_36579 + 0.02)), TX(4116), Value(5.0), Value(0.1), Value((hit2_36579 + 0.88))}), listed({Value((hit2_36579 + 0.02)), TX(4129), Value(4.0), Value(0.15)}), listed({Value((hit2_36579 + 0.9)), TX(3647), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(976), Value(3.0)})}), Value(function(w5073, "at", 1, {P14_36577, G14_36578, Value(hit2_36579), d_36583}, 0))});
}
Value w5069(const Call& c) { (void)c;  return Value(f5069(c[0])); }
// function 147879
Value w5110(const Call& c) { (void)c;   const Value c2_36688 = c.fn->held_()[0];  Value q2_36693 = c[0]; 
return Value(({ Value t75877 = get(q2_36693, NM(1), SITE(48200)); equal(t75877, ({ Value t75875; t75875 = ({ const Value t75876 = c2_36688; if (t75876.none()) goto L75874; get(t75876, NM(1), SITE(48201)); }); L75874: t75875; })); }));
}
// at 147959
Value w5117(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36729 = c.fn->held_()[0]; const double D9_36734 = num(c.fn->held_()[1]); const double A3_36731 = num(c.fn->held_()[2]); const Value px3_36737 = c.fn->held_()[3]; const Value from3_36728 = c.fn->held_()[4]; const Value way2_36735 = c.fn->held_()[5]; const double B8_36732 = num(c.fn->held_()[6]); const double C3_36733 = num(c.fn->held_()[7]); const Value col_36730 = c.fn->held_()[8]; const Value drip2_36738 = c.fn->held_()[9]; const double dy_36739 = num(c.fn->held_()[10]);  Value t_36741 = c[0]; 
Value sheet9_36742 = Value(function(w5118, "sheet9", 1, {G14_36729, t_36741, Value(D9_36734), Value(A3_36731)}, 2));
if (less(t_36741, Value(A3_36731), 0)) {
{
Value n3_36756 = ({ const Value t75900[] = {Value((num(t_36741) / 0.82))}; call(G.clamp38_4599, undefined, t75900, uint32_t(1)); }); Value m4_36757 = ({ Value t75901 = listed({listed({Value(0.0), px3_36737, TX(3792)})}); f4697(t_36741, TX(2705), t75901, made(SHAPE(173), {Value((-1.0))})); });
(void)({ double t75904 = ({ double t75902 = (num(px3_36737) - 0.5); (t75902 + (0.1 * std::sin((num(t_36741) * 11.0)))); }); double t75905 = ({ double t75903 = (truthy(get(G14_36729, NM(1148), SITE(48258))) ? 0.62 : (num(get(G14_36729, NM(543), SITE(48257))) * 0.8)); (t75903 + (0.05 * std::sin((num(t_36741) * 7.0)))); }); f4698(m4_36757, Value(t75904), Value(t75905), made(SHAPE(853), {Value(1.0), Value(0.12)})); });
return made(SHAPE(854), {made(SHAPE(855), {made(SHAPE(856), {from3_36728, Value(array()), made(SHAPE(857), {add(Value(0.25), n3_36756), Value(1.0)})})}), made(SHAPE(858), {null}), listed({sheet9_36742}), listed({m4_36757})});
}
}
if (less(t_36741, Value(D9_36734), 0)) {
{
Value q2_36758 = ({ Obj* t75906 = object(2); copyInto(t75906, ({ const Value t75907 = way2_36735; ({ const Value t75908[] = {t_36741}; invoke(t75907, NM(6), SITE(48259), t75908, uint32_t(1)); }); })); t75906->put(NM(89), t_36741); Value{t75906}; }); Value m4_36759 = f5113(TX(2705), q2_36758, t_36741, 0.0, made(SHAPE(859), {Value(1.0), TX(4130)})); Value go4_36760 = ({ const Value t75911 = ({ const Value t75909[] = {t_36741, Value((A3_36731 + 0.06)), Value((B8_36732 - 0.02))}; call(G.on7_4602, undefined, t75909, uint32_t(3)); }); truthy(t75911) ? t75911 : ({ const Value t75910[] = {t_36741, Value((C3_36733 + 0.06)), Value((D9_36734 - 0.04))}; call(G.on7_4602, undefined, t75910, uint32_t(3)); }); });
return made(SHAPE(860), {made(SHAPE(855), {made(SHAPE(856), {from3_36728, get(q2_36758, NM(816), SITE(48260)), made(SHAPE(857), {Value(2.0), Value(1.0)})})}), made(SHAPE(861), {Value(true), null}), listed({sheet9_36742}), listed({m4_36759}), listed({({ const Value t75912[] = {m4_36759, Value((num(get(G14_36729, NM(171), SITE(48261))) - 2.4)), Value(0.3), TX(4177)}; call(G.hose_4609, undefined, t75912, uint32_t(4)); })}), (truthy(go4_36760) ? ({ const Value t75913[] = {q2_36758, col_36730, Value(false)}; call(G.mist4_4608, undefined, t75913, uint32_t(3)); }) : null)});
}
}
double u_36743 = (num(t_36741) - D9_36734); Value run9_36744 = ({ const Value t75914[] = {Value(u_36743), Value(0.1), Value(1.0)}; call(G.S20_4601, undefined, t75914, uint32_t(3)); }); Value m3_36745 = ({ Value t75915 = listed({listed({Value(0.0), add(drip2_36738, Value(0.72)), TX(3644), made(SHAPE(94), {TX(792)})}), listed({Value(0.62), add(drip2_36738, Value(0.72)), TX(999)})}); f4697(Value(u_36743), TX(2705), t75915, made(SHAPE(862), {Value((-1.0)), Value(0.0)})); });
if ((u_36743 < 0.55)) {
(void)f4698(m3_36745, add(drip2_36738, Value(0.2)), Value((dy_36739 + 0.12)), undefined);
}
Value deep4_36746 = glue({TX(42), ({ const Value t75917 = ({ const Value t75916[] = {col_36730}; call(G.rgb7_4606, undefined, t75916, uint32_t(1)); }); ({ const Value t75918[] = {Value(function(w5120, "", 1, {}, 2))}; invoke(t75917, NM(41), SITE(48262), t75918, uint32_t(1)); }); }), TX(4178)}); Value lit6_36747 = glue({TX(42), ({ const Value t75920 = ({ const Value t75919[] = {col_36730}; call(G.rgb7_4606, undefined, t75919, uint32_t(1)); }); ({ const Value t75921[] = {Value(function(w5121, "", 1, {}, 2))}; invoke(t75920, NM(41), SITE(48263), t75921, uint32_t(1)); }); }), TX(4179)});
return made(SHAPE(863), {made(SHAPE(855), {made(SHAPE(856), {from3_36728, null, made(SHAPE(857), {Value(2.0), Value(1.0)})})}), listed({sheet9_36742}), listed({m3_36745}), listed({Value(function(w5122, "", 1, {Value(dy_36739), run9_36744, G14_36729, drip2_36738, deep4_36746, lit6_36747}, 2))})});
}
// at 148292
Value w5187(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37035 = c.fn->held_()[0]; const Value c2_37034 = c.fn->held_()[1]; const Value mx_37037 = c.fn->held_()[2]; const Value d_37036 = c.fn->held_()[3]; const double gx_37038 = num(c.fn->held_()[4]);  Value t_37039 = c[0]; 
Value out7_37040 = ({ const Value t76439[] = {t_37039, Value(0.75), Value(1.2)}; call(G.S21_4614, undefined, t76439, uint32_t(3)); }); Value away3_37041 = ({ const Value t76440[] = {t_37039, Value(2.0), Value(2.35)}; call(G.S21_4614, undefined, t76440, uint32_t(3)); }); Value put5_37042 = ({ const Value t76441[] = {t_37039, Value(2.75), Value(3.15)}; call(G.S21_4614, undefined, t76441, uint32_t(3)); }); Value y_37043 = get(G14_37035, NM(2040), SITE(48546)); Value m3_37044 = ({ Value t76442 = get(c2_37034, NM(886), SITE(48547)); Value t76443 = listed({listed({Value(0.0), mx_37037, TX(1121)}), listed({Value(0.7), mx_37037, TX(3792)}), listed({Value(2.35), mx_37037, TX(3792)}), listed({Value(3.15), mx_37037, TX(1121)}), listed({Value(4.0), mx_37037, TX(4075)})}); f4697(t_37039, t76442, t76443, made(SHAPE(173), {Value((-num(d_37036)))})); }); Value hy2_37045 = (less(t_37039, Value(2.35), 0) ? ({ const Value t76444[] = {Value((num(y_37043) - 0.1)), Value(1.36), out7_37040}; call(G.mix26_4610, undefined, t76444, uint32_t(3)); }) : ({ const Value t76445[] = {Value(1.36), Value((num(y_37043) - 0.1)), put5_37042}; call(G.mix26_4610, undefined, t76445, uint32_t(3)); })); Value hx7_37046 = ({ const Value t76446[] = {Value((gx_37038 - (num(d_37036) * 0.06))), Value((num(mx_37037) - (num(d_37036) * 0.44))), (less(t_37039, Value(2.35), 0) ? out7_37040 : Value((1.0 - num(put5_37042))))}; call(G.mix26_4610, undefined, t76446, uint32_t(3)); });
if ((less(t_37039, Value(0.7), 1) && less(t_37039, Value(3.15), 0))) {
(void)({ Value t76447 = add(hx7_37046, Value((num(d_37036) * 0.03))); Value t76448 = add(hy2_37045, Value(0.02)); f4698(m3_37044, t76447, t76448, made(SHAPE(766), {Value(1.0)})); });
} else {
{
(void)({ const Value t76449 = made(SHAPE(889), {Value(0.6)}); set(m3_37044, NM(99), t76449, SITE(48548)); t76449; });
(void)f4698(m3_37044, Value(gx_37038), add(y_37043, Value((less(t_37039, Value(4.0), 0) ? (0.035 * num(({ const Value t76450[] = {t_37039, Value((less(t_37039, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_4391, undefined, t76450, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t76451 = TX(3642); set(m3_37044, NM(10), t76451, SITE(48549)); t76451; });
}
}
return made(SHAPE(879), {made(SHAPE(880), {Value(({ Value t76454 = ({ const Value t76452[] = {t_37039, Value(0.08), Value(0.38)}; call(G.S21_4614, undefined, t76452, uint32_t(3)); }); (num(t76454) * (less(t_37039, Value(4.1), 1) ? (1.0 - num(({ const Value t76453[] = {t_37039, Value(4.1), Value(4.45)}; call(G.S21_4614, undefined, t76453, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_37044}), listed({Value(function(w5188, "", 1, {t_37039, hx7_37046, hy2_37045}, 2))})});
}
// fit2 148336
Value f5201(Value c2_37080) { Globals& G = *now_; 
const Value t76519 = c2_37080; needObject(t76519); Value G14_37081 = get(t76519, NM(540), SITE(48580)); Value d_37082 = ({ const Value t76520[] = {G14_37081}; call(G.side6_4621, undefined, t76520, uint32_t(1)); }); Value mx_37083 = ({ const Value t76521[] = {G14_37081}; call(G.lean3_4622, undefined, t76521, uint32_t(1)); }); bool gas_37084 = equal(get(c2_37080, NM(1321), SITE(48581)), TX(4230)); Value y_37085 = get(G14_37081, NM(2040), SITE(48582));
if (truthy(({ const bool t76522 = gas_37084; !t76522 ? Value(t76522) : get(G14_37081, NM(835), SITE(48583)); }))) {
return f5197(c2_37080);
}
return made(SHAPE(758), {TX(4227), listed({Value((num(mx_37083) - (num(d_37082) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_37080, NM(886), SITE(48584)), TX(4227)})}), ({ Arr* t76523 = array(3); t76523->push(listed({Value(0.06), TX(4226)})); spread(t76523, ({ const Value t76524[] = {({ const Value t76525[] = {Value(1.72), Value(3.2)}; call(G.backs2_4392, undefined, t76525, uint32_t(2)); }), TX(3642)}; call(G.cue_4396, undefined, t76524, uint32_t(2)); })); t76523->push(listed({Value(3.83), TX(4220)})); Value{t76523}; }), Value(function(w5202, "at", 1, {c2_37080, mx_37083, d_37082, y_37085, Value(gas_37084)}, 0))});
}
Value w5201(const Call& c) { (void)c;  return Value(f5201(c[0])); }
// function 148347
Value w5204(const Call& c) { (void)c;   const bool gas_37084 = truthy(c.fn->held_()[0]);  Value p2_37092 = c[0]; 
if (gas_37084) {
{
(void)({ const Value t76539 = p2_37092; ({ const Value t76540[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t76541 = p2_37092; ({ const Value t76542[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4228)}), listed({Value(0.6), TX(2502)}), listed({Value(1.0), TX(4229)})}; invoke(t76541, NM(362), SITE(48589), t76542, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t76539, NM(313), SITE(48590), t76540, uint32_t(7)); }); });
(void)({ const Value t76543 = p2_37092; ({ const Value t76544[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3547)}; invoke(t76543, NM(313), SITE(48591), t76544, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t76545 = p2_37092; ({ const Value t76546[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(2397), Value(1.0), Value(0.015)}; invoke(t76545, NM(313), SITE(48592), t76546, uint32_t(7)); }); });
(void)({ const Value t76547 = p2_37092; ({ const Value t76548[] = {Value(0.03), Value(0.005), Value(0.03), TX(70)}; invoke(t76547, NM(133), SITE(48593), t76548, uint32_t(4)); }); });
(void)({ const Value t76549 = p2_37092; ({ const Value t76550[] = {TX(4231), Value(0.0), TX(3685), Value(0.014)}; invoke(t76549, NM(285), SITE(48594), t76550, uint32_t(4)); }); });
}
}
return undefined;
}
// seeded2 149271
Value f5249(double s2_37312_p) { Box* s2_37312 = box(Value(s2_37312_p)); 
return Value(function(w5250, "", 0, {Value(reinterpret_cast<uint64_t>(s2_37312), 0)}, 2));
}
// round12 150909
Value f5267(Value c2_37390, Value d_37391) { Globals& G = *now_; 
const Value t77038 = c2_37390; needObject(t77038); Value P14_37392 = get(t77038, NM(99), SITE(48935)); Value G14_37393 = get(t77038, NM(540), SITE(48936)); Value q2_37394 = ({ Value t77039 = G.SELLERS_4708; element(t77039, get(d_37391, NM(320), SITE(48937))); }); Value a2_37395 = ({ const Value t77040[] = {P14_37392}; call(G.spot4_4710, undefined, t77040, uint32_t(1)); }); Value f3_37396 = get(G14_37393, NM(473), SITE(48938)); Value e_37397 = ({ const Value t77041[] = {G14_37393}; call(G.pipe5_4703, undefined, t77041, uint32_t(1)); }); Value y_37398 = ({ const Value t77042[] = {TX(2701), add(a2_37395, Value(0.1))}; construct(G.Way2_4397, t77042, uint32_t(2)); }); Value X_37399 = add(({ Value t77043 = get(f3_37396, NM(0), SITE(48939)); add(t77043, get(f3_37396, NM(313), SITE(48940))); }), Value(0.2));
(void)({ const Value t77050 = ({ const Value t77048 = ({ const Value t77046 = ({ const Value t77044 = y_37398; ({ const Value t77045[] = {Value((-1.0))}; invoke(t77044, NM(117), SITE(48941), t77045, uint32_t(1)); }); }); ({ const Value t77047[] = {TX(773), Value(0.7)}; invoke(t77046, NM(899), SITE(48942), t77047, uint32_t(2)); }); }); ({ const Value t77049[] = {X_37399, Value(1.1)}; invoke(t77048, NM(895), SITE(48943), t77049, uint32_t(2)); }); }); ({ const Value t77051[] = {Value((-1.0))}; invoke(t77050, NM(117), SITE(48944), t77051, uint32_t(1)); }); });
Value kick_37400 = add(get(y_37398, NM(89), SITE(48945)), Value(0.45));
(void)({ const Value t77068 = ({ const Value t77066 = ({ const Value t77064 = ({ const Value t77062 = ({ const Value t77060 = ({ const Value t77058 = ({ const Value t77056 = ({ const Value t77054 = ({ const Value t77052 = y_37398; ({ const Value t77053[] = {TX(776), Value(1.2)}; invoke(t77052, NM(899), SITE(48946), t77053, uint32_t(2)); }); }); ({ const Value t77055[] = {TX(208), Value(0.5)}; invoke(t77054, NM(899), SITE(48947), t77055, uint32_t(2)); }); }); ({ const Value t77057[] = {TX(800), Value(2.2)}; invoke(t77056, NM(899), SITE(48948), t77057, uint32_t(2)); }); }); ({ const Value t77059[] = {get(G14_37393, NM(127), SITE(48949)), Value(1.2)}; invoke(t77058, NM(895), SITE(48950), t77059, uint32_t(2)); }); }); ({ const Value t77061[] = {Value((-1.0))}; invoke(t77060, NM(117), SITE(48951), t77061, uint32_t(1)); }); }); ({ const Value t77063[] = {TX(799), Value(1.7)}; invoke(t77062, NM(899), SITE(48952), t77063, uint32_t(2)); }); }); ({ const Value t77065[] = {add(get(e_37397, NM(0), SITE(48953)), Value(0.35)), Value(1.3)}; invoke(t77064, NM(895), SITE(48954), t77065, uint32_t(2)); }); }); ({ const Value t77067[] = {Value((-1.0))}; invoke(t77066, NM(117), SITE(48955), t77067, uint32_t(1)); }); }); ({ const Value t77069[] = {TX(800), Value(2.3)}; invoke(t77068, NM(899), SITE(48956), t77069, uint32_t(2)); }); });
Value back4_37401 = get(y_37398, NM(89), SITE(48957));
(void)({ const Value t77078 = ({ const Value t77076 = ({ const Value t77074 = ({ const Value t77072 = ({ const Value t77070 = y_37398; ({ const Value t77071[] = {TX(208), Value(0.6)}; invoke(t77070, NM(899), SITE(48958), t77071, uint32_t(2)); }); }); ({ const Value t77073[] = {a2_37395, Value(1.6)}; invoke(t77072, NM(895), SITE(48959), t77073, uint32_t(2)); }); }); ({ const Value t77075[] = {Value(1.0)}; invoke(t77074, NM(117), SITE(48960), t77075, uint32_t(1)); }); }); ({ const Value t77077[] = {TX(952), Value(3.4)}; invoke(t77076, NM(899), SITE(48961), t77077, uint32_t(2)); }); }); invoke(t77078, NM(85), SITE(48962), nullptr, uint32_t(0)); });
Value A3_37402 = add(kick_37400, Value(1.6)); Value B8_37403 = add(A3_37402, Value(3.0)); Value C3_37404 = add(B8_37403, Value(2.7)); Value D9_37405 = add(C3_37404, Value(2.7)); Value len_37406 = add(D9_37405, Value(3.2)); double sill3_37407 = Jmax(0.5, num(add(get(G14_37393, NM(642), SITE(48963)), Value(0.28))));
return made(SHAPE(795), {len_37406, listed({A3_37402, B8_37403, C3_37404, D9_37405}), Value(function(w5268, "view", 1, {A3_37402, B8_37403, f3_37396, G14_37393, C3_37404, Value(sill3_37407), D9_37405, e_37397, P14_37392}, 2)), listed({listed({add(kick_37400, Value(0.5)), get(q2_37394, NM(886), SITE(48964)), get(q2_37394, NM(1), SITE(48965))})}), ({ Arr* t77079 = array(4); t77079->push(listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), len_37406})); t77079->push(listed({kick_37400, TX(4129), Value(0.0), Value(0.6)})); spread(t77079, (truthy(get(q2_37394, NM(2139), SITE(48966))) ? listed({listed({kick_37400, TX(1235), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t77079, (truthy(get(q2_37394, NM(1631), SITE(48967))) ? listed({listed({kick_37400, TX(978), Value(0.0), Value(0.5), add(kick_37400, Value(1.2))})}) : Value(array()))); Value{t77079}; }), Value(function(w5269, "at", 1, {D9_37405, y_37398, back4_37401, a2_37395, q2_37394, kick_37400, c2_37390, G14_37393, d_37391, A3_37402, B8_37403, f3_37396}, 0))});
}
// function 151188
Value w5338(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37650 = c.fn->held_()[0]; const double B8_37646 = num(c.fn->held_()[1]); const Value d_37639 = c.fn->held_()[2];  Value p3_37671 = c[0]; 
return ({ const Value t77500[] = {p3_37671, Value(0.46), made(SHAPE(932), {Value(less(t_37650, Value(B8_37646), 1)), Value(toStr(get(d_37639, NM(304), SITE(49287))))})}; call(G.trophy_4730, undefined, t77500, uint32_t(3)); });
}
// go4 153140
Value w5355(const Call& c) { (void)c;   Box* t_37738 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H5_37730 = c.fn->held_()[1];  Value x_37741 = c[0]; Value y_37742 = c[1]; Value hold4_37743 = c[2]; Value t77676 = c[3]; if (t77676.undef()) t77676 = Value(0.4); Value s2_37744 = t77676; 
(void)(t_37738->v = add(t_37738->v, s2_37744));
(void)({ const Value t77677 = H5_37730; ({ const Value t77678[] = {listed({t_37738->v, x_37741, y_37742, hold4_37743})}; invoke(t77677, NM(5), SITE(49445), t77678, uint32_t(1)); }); });
return undefined;
}
// function 86
Value w5462(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_38045 = c[0]; 
return ({ const Value t79387 = self; ({ const Value t79388[] = {TX(4563), t_38045}; invoke(t79387, NM(2314), SITE(51370), t79388, uint32_t(2)); }); });
}
// edges 1051
Value w5565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38560 = c[0]; 
Value e_38561 = get(self, NM(334), SITE(52353));
if (less(e_38561, Value(0.02), 0)) {
return undefined;
}
const Value t80561 = K_38560; needObject(t80561); Value c2_38562 = get(t80561, NM(127), SITE(52354)); Value f3_38563 = get(t80561, NM(101), SITE(52355)); Value dz_38564 = get(t80561, NM(409), SITE(52356)); Value PX_38565 = get(t80561, NM(419), SITE(52357)); Value world_38566 = get(t80561, NM(308), SITE(52358)); Value s2_38567 = get(t80561, NM(283), SITE(52359)); Value L2_38568 = get(t80561, NM(97), SITE(52360)); Value css11_38569 = get(t80561, NM(359), SITE(52361)); Value mixc12_38570 = get(t80561, NM(360), SITE(52362)); Value bot_38571 = get(t80561, NM(417), SITE(52363)); Value box10_38572 = get(t80561, NM(259), SITE(52364)); Value right_38573 = get(t80561, NM(422), SITE(52365)); Value yh_38574 = get(t80561, NM(705), SITE(52366)); double w_38575 = (num(right_38573) - num(get(box10_38572, NM(0), SITE(52367)))); double B8_38576 = Jmin(110.0, (w_38575 * 0.2)); Value leaf4_38577 = (truthy(get(get(K_38560, NM(309), SITE(52376)), NM(569), SITE(52377))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t80562[] = {({ const Value t80563 = L2_38568; ({ const Value t80564[] = {({ const Value t80565 = K_38560; ({ const Value t80566[] = {({ const Value t80570 = ({ const Value t80567 = K_38560; ({ const Value t80568[] = {get(({ Value t80569 = get(K_38560, NM(487), SITE(52368)); element(t80569, get(get(K_38560, NM(309), SITE(52369)), NM(491), SITE(52370))); }), NM(1386), SITE(52371))}; invoke(t80567, NM(916), SITE(52372), t80568, uint32_t(1)); }); }); truthy(t80570) ? t80570 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t80565, NM(463), SITE(52373), t80566, uint32_t(1)); }); })}; invoke(t80563, NM(393), SITE(52374), t80564, uint32_t(1)); }); }), get(L2_38568, NM(287), SITE(52375)), Value(0.2)}; call(mixc12_38570, undefined, t80562, uint32_t(3)); })); double sm_38578 = (std::fabs(num(get(K_38560, NM(321), SITE(52378)))) * 0.06);
for (Walk t80571(listed({Value(0.0), Value(1.0)})); t80571.next();) { Value sd_38579 = t80571.now();
{
Value x02_38580 = (truthy(sd_38579) ? right_38573 : get(box10_38572, NM(0), SITE(52379))); Value x12_38581 = (truthy(sd_38579) ? Value((num(right_38573) - B8_38576)) : add(get(box10_38572, NM(0), SITE(52380)), Value(B8_38576)));
for (Walk t80572(listed({Value(0.0), Value(1.0)})); t80572.next();) { Value pass2_38582 = t80572.now();
{
Value g_38583 = ({ const Value t80573 = c2_38562; ({ const Value t80574[] = {x02_38580, Value(0.0), x12_38581, Value(0.0)}; invoke(t80573, NM(66), SITE(52381), t80574, uint32_t(4)); }); }); Value col_38584 = (truthy(pass2_38582) ? ({ const Value t80575[] = {leaf4_38577, G.WHITE_65, Value(((0.22 * num(get(L2_38568, NM(389), SITE(52382)))) + 0.06))}; call(mixc12_38570, undefined, t80575, uint32_t(3)); }) : ({ const Value t80576[] = {leaf4_38577, G.BLACK_64, Value(0.6)}; call(mixc12_38570, undefined, t80576, uint32_t(3)); }));
(void)({ const Value t80577 = g_38583; ({ const Value t80578[] = {Value(0.0), ({ const Value t80579[] = {col_38584, Value((0.34 * num(e_38561)))}; call(css11_38569, undefined, t80579, uint32_t(2)); })}; invoke(t80577, NM(68), SITE(52383), t80578, uint32_t(2)); }); });
(void)({ const Value t80580 = g_38583; ({ const Value t80581[] = {Value(1.0), ({ const Value t80582[] = {col_38584, Value(0.0)}; call(css11_38569, undefined, t80582, uint32_t(2)); })}; invoke(t80580, NM(68), SITE(52384), t80581, uint32_t(2)); }); });
(void)({ const Value t80583 = g_38583; set(c2_38562, NM(146), t80583, SITE(52385)); t80583; });
(void)({ const double t80584 = (truthy(pass2_38582) ? 1.2 : 2.0); set(c2_38562, NM(147), Value(t80584), SITE(52386)); t80584; });
(void)({ const Value t80585 = c2_38562; invoke(t80585, NM(148), SITE(52387), nullptr, uint32_t(0)); });
{ Value n3_38585 = pass2_38582;
for (; less(n3_38585, Value(22.0), 0); (void)(n3_38585 = add(n3_38585, Value(2.0)))) {
{
Value y_38586 = ({ const Value t80587[] = {add(yh_38574, Value(10.0)), bot_38571, Value(({ double t80589 = (num(add(n3_38585, Value(0.5))) / 22.0); (t80589 + (0.02 * num(({ const Value t80588[] = {Value(5.0), n3_38585}; call(G.hash_28, undefined, t80588, uint32_t(2)); })))); }))}; call(G.mix_25, undefined, t80587, uint32_t(3)); }); double z_38587 = Jmax(9.0, (({ double t80590 = (4.6 * num(f3_38563)); (t80590 / (num(y_38586) - num(yh_38574))); }) - num(dz_38564))); double m3_38588 = (num(f3_38563) / num(add(Value(z_38587), dz_38564))); double gap3_38589 = (7.0 + (sm_38578 * 1.6)); double i0_38590 = (std::floor((num(add(s2_38567, Value((truthy(sd_38579) ? ((num(x12_38581) - num(({ const Value t80591[] = {s2_38567, Value(z_38587)}; call(PX_38565, undefined, t80591, uint32_t(2)); }))) / m3_38588) : ((num(x02_38580) - num(({ const Value t80592[] = {s2_38567, Value(z_38587)}; call(PX_38565, undefined, t80592, uint32_t(2)); }))) / m3_38588))))) / gap3_38589)) - 1.0);
{ double i_38591 = i0_38590;
for (; (i_38591 <= ((i0_38590 + std::ceil(((B8_38576 / m3_38588) / gap3_38589))) + 2.0)); (i_38591 = (i_38591 + 1.0))) {
{
Value r_38592 = ({ const Value t80594[] = {get(world_38566, NM(296), SITE(52388)), add(Value(1560.0), n3_38585), Value(i_38591)}; call(G.hash_28, undefined, t80594, uint32_t(3)); });
if (less(r_38592, Value(0.7), 1)) {
continue;
}
double X_38593 = (({ double t80595 = i_38591; (t80595 + (num(r_38592) / 0.7)); }) * gap3_38589); Value a2_38594 = ({ const Value t80596[] = {Value(X_38593), Value(z_38587)}; call(PX_38565, undefined, t80596, uint32_t(2)); }); Value b_38595 = add(a2_38594, Value(((1.5 + (sm_38578 * (0.5 + (0.7 * num(({ const Value t80597[] = {get(world_38566, NM(296), SITE(52389)), Value((1561.0 + (30.0 * num(n3_38585)))), Value(i_38591)}; call(G.hash_28, undefined, t80597, uint32_t(3)); })))))) * m3_38588))); double d_38596 = ({ Value t80602 = ({ const Value t80598 = world_38566; ({ const Value t80599[] = {Value(X_38593)}; invoke(t80598, NM(481), SITE(52390), t80599, uint32_t(1)); }); }); (num(t80602) - num(({ const Value t80600 = world_38566; ({ const Value t80601[] = {s2_38567}; invoke(t80600, NM(481), SITE(52391), t80601, uint32_t(1)); }); }))); }); double yy_38597 = (num(y_38586) - (d_38596 * m3_38588));
if (less(Value(yy_38597), add(yh_38574, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t80603 = c2_38562; ({ const Value t80604[] = {({ const Value t80605[] = {a2_38594, Value(Jmin(num(x02_38580), num(x12_38581))), Value(Jmax(num(x02_38580), num(x12_38581)))}; call(G.clamp_24, undefined, t80605, uint32_t(3)); }), Value(yy_38597)}; invoke(t80603, NM(149), SITE(52392), t80604, uint32_t(2)); }); });
(void)({ const Value t80606 = c2_38562; ({ const Value t80607[] = {({ const Value t80608[] = {b_38595, Value(Jmin(num(x02_38580), num(x12_38581))), Value(Jmax(num(x02_38580), num(x12_38581)))}; call(G.clamp_24, undefined, t80608, uint32_t(3)); }), Value(yy_38597)}; invoke(t80606, NM(62), SITE(52393), t80607, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t80609 = c2_38562; invoke(t80609, NM(150), SITE(52394), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// tail 1080
Value w5566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38598 = c[0]; Value x_38599 = c[1]; Value y_38600 = c[2]; Value k_38601 = c[3]; Value len_38602 = c[4]; Value dark4_38603 = c[5]; 
if (!truthy(get(self, NM(965), SITE(52395)))) {
return undefined;
}
const Value t80610 = get(self, NM(965), SITE(52396)); needObject(t80610); Value css11_38604 = get(t80610, NM(359), SITE(52397)); Value RED18_38605 = get(t80610, NM(1303), SITE(52398));
double n3_38606 = ({ double t80611 = (num(get(self, NM(5), SITE(52399))) * 0.6); (t80611 + (num(get(get(self, NM(441), SITE(52400)), NM(0), SITE(52401))) * 0.7)); }); double l_38607 = ({ double t80615 = ({ double t80614 = (({ Value t80612 = get(self, NM(1435), SITE(52402)); (num(t80612) * std::fabs(num(get(self, NM(321), SITE(52403))))); }) * num(k_38601)); (t80614 * ((0.1 * num(({ const Value t80613[] = {Value(std::fabs(num(get(self, NM(321), SITE(52404))))), Value(40.0), Value(80.0)}; call(G.ease_27, undefined, t80613, uint32_t(3)); }))) + (0.55 * n3_38606))); }); (t80615 * (truthy(dark4_38603) ? 1.0 : 0.55)); });
if (((l_38607 < 4.0) || less(get(self, NM(321), SITE(52405)), Value(1.0), 0))) {
return undefined;
}
Value g_38608 = ({ const Value t80616 = c2_38598; ({ const Value t80617[] = {Value((num(x_38599) - ((num(len_38602) * 0.49) * num(k_38601)))), Value(0.0), Value(((num(x_38599) - ((num(len_38602) * 0.49) * num(k_38601))) - l_38607)), Value(0.0)}; invoke(t80616, NM(66), SITE(52406), t80617, uint32_t(4)); }); });
(void)({ const Value t80618 = g_38608; ({ const Value t80619[] = {Value(0.0), ({ const Value t80620[] = {RED18_38605, Value((truthy(dark4_38603) ? 0.7 : 0.38))}; call(css11_38604, undefined, t80620, uint32_t(2)); })}; invoke(t80618, NM(68), SITE(52407), t80619, uint32_t(2)); }); });
(void)({ const Value t80621 = g_38608; ({ const Value t80622[] = {Value(1.0), ({ const Value t80623[] = {RED18_38605, Value(0.0)}; call(css11_38604, undefined, t80623, uint32_t(2)); })}; invoke(t80621, NM(68), SITE(52408), t80622, uint32_t(2)); }); });
(void)({ const Value t80624 = g_38608; set(c2_38598, NM(49), t80624, SITE(52409)); t80624; });
(void)({ const Value t80625 = c2_38598; ({ const Value t80626[] = {Value(((num(x_38599) - ((num(len_38602) * 0.49) * num(k_38601))) - l_38607)), Value((num(y_38600) - (0.8 * num(k_38601)))), Value(l_38607), Value(1.8)}; invoke(t80625, NM(73), SITE(52410), t80626, uint32_t(4)); }); });
return undefined;
}
// at 1172
Value w5578(const Call& c) { (void)c;     Value xs_38650 = c[0]; Value ys_38651 = c[1]; Value x_38652 = c[2]; 
if (less(x_38652, element(xs_38650, 0.0), 2)) {
return element(ys_38651, 0.0);
}
{ double i_38654 = 1.0;
for (; ({ double t80691 = i_38654; less(Value(t80691), lengthOf(xs_38650, SITE(52478)), 0); }); (i_38654 = (i_38654 + 1.0))) {
if (less(x_38652, element(xs_38650, i_38654), 2)) {
return ({ Value t80696 = element(ys_38651, (i_38654 - 1.0)); add(t80696, Value(({ double t80695 = ({ double t80693 = ({ Value t80692 = element(ys_38651, i_38654); (num(t80692) - num(element(ys_38651, (i_38654 - 1.0)))); }); (t80693 * (num(x_38652) - num(element(xs_38650, (i_38654 - 1.0))))); }); (t80695 / ({ Value t80694 = element(xs_38650, i_38654); (num(t80694) - num(element(xs_38650, (i_38654 - 1.0)))); })); }))); });
}
} }
double n3_38653 = (num(lengthOf(xs_38650, SITE(52479))) - 1.0);
return Value(Jmax(0.0, num(({ Value t80701 = element(ys_38651, n3_38653); add(t80701, Value(({ double t80700 = ({ double t80698 = ({ Value t80697 = element(ys_38651, n3_38653); (num(t80697) - num(element(ys_38651, (n3_38653 - 1.0)))); }); (t80698 * (num(x_38652) - num(element(xs_38650, n3_38653)))); }); (t80700 / ({ Value t80699 = element(xs_38650, n3_38653); (num(t80699) - num(element(xs_38650, (n3_38653 - 1.0)))); })); }))); }))));
}
// function 1613
Value w5623(const Call& c) { Globals& G = *now_; (void)c;   const Value out7_38792 = c.fn->held_()[0]; const Value cw_38790 = c.fn->held_()[1]; const double pad2_38793 = num(c.fn->held_()[2]); const Value row7_38791 = c.fn->held_()[3]; const double base9_38798 = num(c.fn->held_()[4]); const Value small9_38796 = c.fn->held_()[5]; const double foot7_38797 = num(c.fn->held_()[6]);  Value b_38799 = c[0]; 
for (Walk t81192(out7_38792); t81192.next();) { Value i_38800 = t81192.now();
{
double px3_38801 = ((num(get(i_38800, NM(368), SITE(52972))) * num(cw_38790)) + pad2_38793); double W6_38802 = (num(cw_38790) - (pad2_38793 * 2.0)); Value y_38803 = get(i_38800, NM(33), SITE(52973));
if (truthy(get(i_38800, NM(304), SITE(52974)))) {
{
(void)({ const Value t81193[] = {b_38799, get(i_38800, NM(304), SITE(52975)), Value(px3_38801), Value((num(add(y_38803, Value((num(row7_38791) * 0.72)))) - 6.0)), Value(12.0), get(G.C_112, NM(60), SITE(52976)), TX(35), Value(600.0)}; call(G.label_129, undefined, t81193, uint32_t(8)); });
continue;
}
}
(void)({ const Value t81194[] = {b_38799, element(get(i_38800, NM(127), SITE(52977)), 1.0), Value(px3_38801), Value((num(add(y_38803, row7_38791)) - base9_38798)), small9_38796, get(G.C_112, NM(376), SITE(52978))}; call(G.label_129, undefined, t81194, uint32_t(6)); });
(void)({ const Value t81196 = ({ const Value t81195[] = {Value(Jmin(11.0, num(small9_38796))), Value(500.0)}; call(G.F_113, undefined, t81195, uint32_t(2)); }); set(b_38799, NM(48), t81196, SITE(52979)); t81196; });
(void)({ const Value t81197 = get(G.C_112, NM(376), SITE(52980)); set(b_38799, NM(49), t81197, SITE(52981)); t81197; });
(void)({ const Value t81198 = TX(32); set(b_38799, NM(52), t81198, SITE(52982)); t81198; });
(void)({ const Value t81199 = b_38799; ({ const Value t81200[] = {element(get(i_38800, NM(127), SITE(52983)), 2.0), Value((px3_38801 + W6_38802)), Value((num(add(y_38803, row7_38791)) - base9_38798))}; invoke(t81199, NM(53), SITE(52984), t81200, uint32_t(3)); }); });
(void)({ const Value t81201 = TX(35); set(b_38799, NM(52), t81201, SITE(52985)); t81201; });
(void)({ const Value t81202 = get(G.C_112, NM(92), SITE(52986)); set(b_38799, NM(49), t81202, SITE(52987)); t81202; });
(void)({ const Value t81203 = b_38799; ({ const Value t81204[] = {Value(px3_38801), Value((num(add(y_38803, row7_38791)) - foot7_38797)), Value(W6_38802), Value(2.0)}; invoke(t81203, NM(73), SITE(52988), t81204, uint32_t(4)); }); });
{ double k_38804 = 0.0;
for (; (k_38804 <= 10.0); (k_38804 = (k_38804 + 1.0))) {
{
(void)({ const Value t81206 = (truthy(Jmod(k_38804, 5.0)) ? TX(4713) : TX(4714)); set(b_38799, NM(49), t81206, SITE(52989)); t81206; });
(void)({ const Value t81207 = b_38799; ({ const Value t81208[] = {Value((px3_38801 + (((W6_38802 - 1.0) * k_38804) / 10.0))), Value(((num(add(y_38803, row7_38791)) - foot7_38797) + 2.0)), Value(1.0), Value((truthy(Jmod(k_38804, 5.0)) ? 1.0 : 2.0))}; invoke(t81207, NM(73), SITE(52990), t81208, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// pos 1635
double f5624(Value q2_38825, Value low9_38812, Value top2_38809, double W6_38817) { Globals& G = *now_; 
return (num(({ const Value t81209[] = {Value(({ double t81210 = (num(q2_38825) - num(low9_38812)); (t81210 / (num(top2_38809) - num(low9_38812))); }))}; call(G.clamp2_116, undefined, t81209, uint32_t(1)); })) * W6_38817);
}
// function 1716
Value w5644(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const double ch2_38854 = num(c.fn->held_()[0]); const double fs_38857 = num(c.fn->held_()[1]); const Value cw_38853 = c.fn->held_()[2]; const Value row7_38852 = c.fn->held_()[3]; const Value h4_38850 = c.fn->held_()[4]; const double L2_38851 = num(c.fn->held_()[5]); const Value w_38849 = c.fn->held_()[6]; const double y02_38855 = num(c.fn->held_()[7]);  Value b_38871 = c[0]; 
return ({ const Value t81309 = get(self, NM(127), SITE(53088)); ({ const Value t81310[] = {Value(function(w5645, "", 2, {Value(ch2_38854), b_38871, Value(fs_38857), cw_38853, row7_38852, h4_38850, Value(L2_38851), w_38849, Value(y02_38855)}, 2))}; invoke(t81309, NM(12), SITE(53089), t81310, uint32_t(1)); }); });
}
// function 1958
Value w5678(const Call& c) { (void)c;   const Value b_39033 = c.fn->held_()[0]; const Value X_39028 = c.fn->held_()[1]; const Value Y_39040 = c.fn->held_()[2]; const Value ys2_39047 = c.fn->held_()[3];  Value r_39051 = c[0]; Value i_39052 = c[1]; 
return (truthy(i_39052) ? ({ const Value t81703 = b_39033; ({ const Value t81704[] = {({ const Value t81705[] = {r_39051}; call(X_39028, undefined, t81705, uint32_t(1)); }), ({ const Value t81706[] = {element(ys2_39047, i_39052)}; call(Y_39040, undefined, t81706, uint32_t(1)); })}; invoke(t81703, NM(62), SITE(53419), t81704, uint32_t(2)); }); }) : ({ const Value t81707 = b_39033; ({ const Value t81708[] = {({ const Value t81709[] = {r_39051}; call(X_39028, undefined, t81709, uint32_t(1)); }), ({ const Value t81710[] = {element(ys2_39047, i_39052)}; call(Y_39040, undefined, t81710, uint32_t(1)); })}; invoke(t81707, NM(149), SITE(53420), t81708, uint32_t(2)); }); }));
}
// live 2198
Value w5709(const Call& c) { (void)c;   const Value fuel2_39107 = c.fn->held_()[0]; const Value water5_39106 = c.fn->held_()[1]; const Value DIN3_39113 = c.fn->held_()[2]; const Value num22_39110 = c.fn->held_()[3]; const Value U2_39112 = c.fn->held_()[4]; const Value clk2_39101 = c.fn->held_()[5]; const Value clamp50_39103 = c.fn->held_()[6];  Value p_39235 = c[0]; Value S37_39236 = c[1]; Value D9_39237 = c[2]; Value v_39238 = c[3]; 
Value t_39239 = get(v_39238, NM(89), SITE(53626)); Value R3_39240 = TX(4846);
(void)({ const Value t82017 = p_39235; ({ const Value t82018[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t82019[] = {t_39239, D9_39237}; call(fuel2_39107, undefined, t82019, uint32_t(2)); }), R3_39240}; invoke(t82017, NM(2435), SITE(53627), t82018, uint32_t(7)); }); });
(void)({ const Value t82020 = p_39235; ({ const Value t82021[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t82022[] = {t_39239}; call(water5_39106, undefined, t82022, uint32_t(1)); }), R3_39240}; invoke(t82020, NM(2435), SITE(53628), t82021, uint32_t(7)); }); });
(void)({ const Value t82023 = p_39235; ({ const Value t82024[] = {get(v_39238, NM(57), SITE(53629)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t82025 = v_39238; ({ const Value t82026[] = {TX(4847), TX(4848)}; invoke(t82025, NM(365), SITE(53630), t82026, uint32_t(2)); }); }), ({ Obj* t82027 = object(2); copyInto(t82027, DIN3_39113); t82027->put(NM(2399), Value(20.0)); Value{t82027}; })}; invoke(t82023, NM(2429), SITE(53631), t82024, uint32_t(6)); }); });
(void)({ const Value t82028[] = {p_39235, get(v_39238, NM(876), SITE(53632)), Value((-90.0)), Value(28.0), Value(19.0), TX(4847), Value(44.0)}; call(num22_39110, undefined, t82028, uint32_t(7)); });
(void)({ const Value t82029 = p_39235; ({ const Value t82030[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(4849), ({ const Value t82031 = get(v_39238, NM(84), SITE(53633)); !truthy(t82031) ? t82031 : Value(!truthy(get(t_39239, NM(2178), SITE(53634)))); }), TX(4850)}; invoke(t82029, NM(383), SITE(53635), t82030, uint32_t(6)); }); });
if (truthy(get(v_39238, NM(84), SITE(53636)))) {
(void)({ const Value t82032 = p_39235; ({ const Value t82033[] = {glue({Value(Jround(num(({ const Value t82034 = U2_39112; ({ const Value t82035[] = {TX(4561), ({ const Value t82036 = get(t_39239, NM(2179), SITE(53637)); !t82036.none() ? t82036 : Value(20.0); })}; invoke(t82034, NM(424), SITE(53638), t82035, uint32_t(2)); }); })))), TX(4851)}), Value(77.0), Value(79.0), Value(9.0), TX(4847), made(SHAPE(1026), {Value(1.0), Value(100.0)})}; invoke(t82032, NM(60), SITE(53639), t82033, uint32_t(6)); }); });
}
for (Walk t82037(listed({listed({Value((-90.0)), ({ const Value t82039[] = {Value(((-126.0) + (252.0 * num(f5696(v_39238, f5692(D9_39237), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t82039, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t82040 = p_39235; ({ const Value t82041[] = {S37_39236, get(v_39238, NM(28), SITE(53640))}; invoke(t82040, NM(1361), SITE(53641), t82041, uint32_t(2)); }); })})})); t82037.next();) { const Value t82038 = listOf(t82037.now()); Value x_39241 = element(t82038, 0.0); Value w_39242 = element(t82038, 1.0);
{
(void)({ const Value t82042 = p_39235; ({ const Value t82043[] = {x_39241, Value((-14.0)), w_39242, TX(945), Value(57.0), Value(3.0), R3_39240, Value(0.0)}; invoke(t82042, NM(657), SITE(53642), t82043, uint32_t(8)); }); });
(void)({ const Value t82044 = p_39235; ({ const Value t82045[] = {x_39241, Value((-14.0)), Value(10.5), TX(4852)}; invoke(t82044, NM(130), SITE(53643), t82045, uint32_t(4)); }); });
(void)({ const Value t82046 = p_39235; ({ const Value t82047[] = {x_39241, Value((-14.0)), Value(10.5), Value(1.0), TX(4853)}; invoke(t82046, NM(450), SITE(53644), t82047, uint32_t(5)); }); });
}
}
return undefined;
}
// bowl 4927
Value w5904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40600 = c[0]; Value py2_40601 = c[1]; Value r_40602 = c[2]; Value c0_40603 = c[3]; Value c1_40604 = c[4]; 
Value g_40605 = ({ const Value t85235 = get(self, NM(0), SITE(55511)); ({ const Value t85236[] = {px3_40600, Value((num(py2_40601) - (num(r_40602) * 0.3))), Value((num(r_40602) * 0.1)), px3_40600, py2_40601, r_40602}; invoke(t85235, NM(282), SITE(55512), t85236, uint32_t(6)); }); });
(void)({ const Value t85237 = g_40605; ({ const Value t85238[] = {Value(0.0), c0_40603}; invoke(t85237, NM(68), SITE(55513), t85238, uint32_t(2)); }); });
(void)({ const Value t85239 = g_40605; ({ const Value t85240[] = {Value(1.0), c1_40604}; invoke(t85239, NM(68), SITE(55514), t85240, uint32_t(2)); }); });
(void)({ const Value t85241 = self; ({ const Value t85242[] = {px3_40600, py2_40601, r_40602, g_40605}; invoke(t85241, NM(130), SITE(55515), t85242, uint32_t(4)); }); });
return undefined;
}
// back 6309
Value w6014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41235 = c[0]; Value S37_41236 = c[1]; 
(void)({ const Value t87290 = p_41235; ({ const Value t87291[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(4874), TX(5142), Value(1.4)}; invoke(t87290, NM(402), SITE(56802), t87291, uint32_t(5)); }); });
(void)({ const Value t87292 = p_41235; ({ const Value t87293[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(5761), TX(3534)}; invoke(t87292, NM(402), SITE(56803), t87293, uint32_t(4)); }); });
(void)({ const Value t87294[] = {Value(34.0), Value(function(w6015, "", 2, {p_41235, S37_41236, self}, 2))}; call(G.rowOf_195, undefined, t87294, uint32_t(2)); });
(void)({ const Value t87295[] = {Value(20.0), Value(function(w6016, "", 2, {p_41235, self}, 2))}; call(G.rowOf_195, undefined, t87295, uint32_t(2)); });
double n3_41237 = ({ Value t87296 = get(S37_41236, NM(412), SITE(56804)); (num(t87296) / num(get(S37_41236, NM(2451), SITE(56805)))); });
Value e_41238 = ({ const Value t87297 = p_41235; ({ const Value t87298[] = {S37_41236, Value((206.0 / n3_41237)), Value(10.0)}; invoke(t87297, NM(426), SITE(56806), t87298, uint32_t(3)); }); });
{ Value i_41243 = Value(0.0);
for (; less(i_41243, Value(n3_41237), 2); (void)(i_41243 = add(i_41243, e_41238))) {
{
double f3_41244 = (num(i_41243) / n3_41237); bool r_41245 = ({ double t87301 = ({ Value t87300 = i_41243; (num(t87300) * num(get(S37_41236, NM(2451), SITE(56807)))); }); less(Value(t87301), get(S37_41236, NM(278), SITE(56808)), 3); });
(void)({ const Value t87302 = p_41235; ({ const Value t87303[] = {Value(({ double t87305 = ({ Value t87304 = i_41243; (num(t87304) * num(get(S37_41236, NM(2451), SITE(56809)))); }); (t87305 / num(get(S37_41236, NM(2432), SITE(56810)))); })), Value((num(({ const Value t87306 = self; ({ const Value t87307[] = {Value(f3_41244)}; invoke(t87306, NM(300), SITE(56811), t87307, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t87308 = self; ({ const Value t87309[] = {Value(f3_41244)}; invoke(t87308, NM(367), SITE(56812), t87309, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_41237))), (r_41245 ? TX(4915) : TX(5762)), ({ Obj* t87310 = object(2); copyInto(t87310, G.SQUARE_189); t87310->put(NM(2422), Value(0.2)); Value{t87310}; })}; invoke(t87302, NM(2429), SITE(56813), t87303, uint32_t(6)); }); });
}
} }
(void)({ const Value t87311 = p_41235; ({ const Value t87312[] = {add(TX(4862), get(S37_41236, NM(2432), SITE(56814))), Value((-88.0)), Value(78.0), Value(7.6), TX(5763)}; invoke(t87311, NM(696), SITE(56815), t87312, uint32_t(5)); }); });
return undefined;
}
// function 6313
Value w6016(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41235 = c.fn->held_()[0];  Value i_41241 = c[0]; Value f3_41242 = c[1]; 
return ({ const Value t87316 = self; ({ const Value t87317[] = {p_41235, f3_41242, TX(5766)}; invoke(t87316, NM(565), SITE(56819), t87317, uint32_t(3)); }); });
}
// draw 7039
Value w6105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_41602 = c[0]; Value o_41603 = c[1]; Value dt_41604 = c[2]; 
if (truthy(({ const Value t88368 = get(self, NM(907), SITE(57527)); !truthy(t88368) ? t88368 : Value((({ Value t88366 = get(self, NM(440), SITE(57528)); !equal(t88366, get(self, NM(668), SITE(57529))); }) || ({ Value t88367 = get(self, NM(2460), SITE(57530)); !equal(t88367, get(self, NM(297), SITE(57531))); }))); }))) {
(void)({ const Value t88369 = self; ({ const Value t88370[] = {get(self, NM(907), SITE(57532)), get(self, NM(2459), SITE(57533))}; invoke(t88369, NM(2170), SITE(57534), t88370, uint32_t(2)); }); });
}
Value x_41605 = ({ const Value t88371 = get(self, NM(283), SITE(57535)); invoke(t88371, NM(1201), SITE(57536), nullptr, uint32_t(0)); });
if ((!truthy(x_41605) || !truthy(get(self, NM(907), SITE(57537))))) {
return undefined;
}
Value D9_41606 = get(self, NM(285), SITE(57538)); Value S37_41607 = get(self, NM(131), SITE(57539)); Value red_41608 = get(S37_41607, NM(278), SITE(57540)); Value want_41609 = ({ const Value t88372 = get(o_41603, NM(46), SITE(57541)); truthy(t88372) ? t88372 : TX(1364); }); bool help_41610 = (!equal(get(o_41603, NM(77), SITE(57542)), Value(false)) && !equal(want_41609, TX(2984))); Value kind3_41611 = (!help_41610 ? TX(2984) : (equal(want_41609, TX(1364)) ? get(D9_41606, NM(1123), SITE(57543)) : want_41609)); bool row7_41612 = (!equal(kind3_41611, TX(2984)) && !equal(kind3_41611, TX(1433))); Value best2_41613 = (less(get(t_41602, NM(2254), SITE(57545)), Value(0.0), 1) ? get(t_41602, NM(2254), SITE(57544)) : Value((num(red_41608) * 0.985)));
if ((!equal(get(self, NM(1353), SITE(57546)), Value(row7_41612)) || ({ Value t88373 = get(self, NM(1213), SITE(57547)); !equal(t88373, get(self, NM(492), SITE(57548))); }))) {
{
(void)({ const bool t88374 = row7_41612; set(self, NM(1353), Value(t88374), SITE(57549)); t88374; });
(void)({ const Value t88375 = get(self, NM(492), SITE(57550)); set(self, NM(1213), t88375, SITE(57551)); t88375; });
(void)({ const bool t88376 = true; set(get(self, NM(283), SITE(57552)), NM(2228), Value(t88376), SITE(57553)); t88376; });
}
}
Value L2_41614 = ({ const Value t88377 = self; ({ const Value t88378[] = {Value(row7_41612)}; invoke(t88377, NM(906), SITE(57554), t88378, uint32_t(1)); }); }); Value p_41615 = ({ const Value t88379[] = {x_41605, get(L2_41614, NM(88), SITE(57555))}; construct(G.Pen_173, t88379, uint32_t(2)); }); bool on13_41616 = !!truthy(get(t_41602, NM(1374), SITE(57556)));
(void)({ const Value t88380 = get(self, NM(283), SITE(57557)); ({ const Value t88381[] = {Value(function(w6106, "", 1, {L2_41614, D9_41606, S37_41607, self}, 2))}; invoke(t88380, NM(2407), SITE(57558), t88381, uint32_t(1)); }); });
if ((on13_41616 && !truthy(get(self, NM(84), SITE(57559))))) {
(void)({ const double t88382 = 1.5; set(self, NM(2411), Value(t88382), SITE(57560)); t88382; });
}
(void)({ const bool t88383 = on13_41616; set(self, NM(84), Value(t88383), SITE(57561)); t88383; });
if (less(get(self, NM(2411), SITE(57562)), Value(0.0), 1)) {
(void)({ const Value t88384 = self; const Value t88386 = get(t88384, NM(2411), SITE(57563)); const double t88387 = (num(t88386) - num(dt_41604)); set(t88384, NM(2411), Value(t88387), SITE(57564)); t88387; });
}
double sw_41617 = (less(get(self, NM(2411), SITE(57566)), Value(0.3), 1) ? std::sin(({ Value t88389 = ({ const Value t88388[] = {Value(((1.5 - num(get(self, NM(2411), SITE(57565)))) / 1.2))}; call(G.clamp3_164, undefined, t88388, uint32_t(1)); }); (num(t88389) * G.PI_162); })) : 0.0); double aim2_41618 = ({ Value t88391 = ({ const Value t88390 = get(t_41602, NM(28), SITE(57567)); truthy(t88390) ? t88390 : Value(0.0); }); Jmax(num(t88391), (sw_41617 * num(get(S37_41607, NM(412), SITE(57568))))); }); bool test_41619 = (on13_41616 && less(get(self, NM(2411), SITE(57569)), Value(0.55), 1));
if (equal(Value(kindOf(get(D9_41606, NM(2424), SITE(57570)))), TX(1608))) {
{
if (({ Value t88396 = ({ const Value t88392 = self; const Value t88394 = get(t88392, NM(2456), SITE(57571)); const Value t88395 = add(t88394, dt_41604); set(t88392, NM(2456), t88395, SITE(57572)); t88395; }); less(t88396, Value(((1.0 / num(get(D9_41606, NM(2424), SITE(57573)))) - 0.002)), 3); })) {
{
(void)({ const double t88397 = 0.0; set(self, NM(2456), Value(t88397), SITE(57574)); t88397; });
(void)({ const double t88398 = aim2_41618; set(self, NM(1424), Value(t88398), SITE(57575)); t88398; });
}
}
(void)({ const Value t88399 = get(self, NM(1424), SITE(57576)); set(self, NM(304), t88399, SITE(57577)); t88399; });
}
} else {
if (less(dt_41604, Value(0.12), 1)) {
{
(void)({ const double t88400 = aim2_41618; set(self, NM(304), Value(t88400), SITE(57578)); t88400; });
(void)({ const double t88401 = 0.0; set(self, NM(2458), Value(t88401), SITE(57579)); t88401; });
}
} else {
{
const Value t88404 = listOf(({ const Value t88403 = ({ Value t88402 = G.MOVE_197; element(t88402, get(D9_41606, NM(2424), SITE(57580))); }); truthy(t88403) ? t88403 : get(G.MOVE_197, NM(529), SITE(57581)); })); Value q2_41629 = element(t88404, 0.0); Value z_41630 = element(t88404, 1.0); Value wob_41631 = element(t88404, 2.0); double m3_41632 = std::ceil((num(dt_41604) / 0.006)); double e_41633 = (num(dt_41604) / m3_41632);
{ double i_41634 = 0.0;
for (; (i_41634 < m3_41632); (i_41634 = (i_41634 + 1.0))) {
{
(void)({ const Value t88406 = self; const Value t88408 = get(t88406, NM(2458), SITE(57582)); const Value t88409 = add(t88408, Value((({ double t88412 = ({ double t88410 = (num(q2_41629) * num(q2_41629)); (t88410 * (aim2_41618 - num(get(self, NM(304), SITE(57583))))); }); (t88412 - ({ double t88411 = ((2.0 * num(z_41630)) * num(q2_41629)); (t88411 * num(get(self, NM(2458), SITE(57584)))); })); }) * e_41633))); set(t88406, NM(2458), t88409, SITE(57585)); t88409; });
(void)({ const Value t88413 = self; const Value t88415 = get(t88413, NM(304), SITE(57586)); const Value t88416 = add(t88415, Value((num(get(self, NM(2458), SITE(57587))) * e_41633))); set(t88413, NM(304), t88416, SITE(57588)); t88416; });
}
} }
if (!(std::fabs(num(get(self, NM(304), SITE(57589)))) < 1000000.0)) {
{
(void)({ const double t88417 = aim2_41618; set(self, NM(304), Value(t88417), SITE(57590)); t88417; });
(void)({ const double t88418 = 0.0; set(self, NM(2458), Value(t88418), SITE(57591)); t88418; });
}
}
(void)({ const Value t88420 = add(({ const Value t88419 = get(self, NM(1151), SITE(57592)); truthy(t88419) ? t88419 : Value(0.0); }), dt_41604); set(self, NM(1151), t88420, SITE(57593)); t88420; });
(void)({ const double t88426 = (truthy(({ const Value t88425 = wob_41631; !truthy(t88425) ? t88425 : get(t_41602, NM(2178), SITE(57598)); })) ? ({ double t88424 = ({ double t88422 = ((num(wob_41631) * num(get(S37_41607, NM(412), SITE(57594)))) * 0.0028); (t88422 * ({ double t88421 = std::sin((num(get(self, NM(1151), SITE(57595))) * 41.0)); (t88421 + std::sin((num(get(self, NM(1151), SITE(57596))) * 67.0))); })); }); (t88424 * num(({ const Value t88423[] = {Value((1.4 - ((aim2_41618 / num(get(S37_41607, NM(278), SITE(57597)))) * 1.6)))}; call(G.clamp3_164, undefined, t88423, uint32_t(1)); }))); }) : 0.0); set(self, NM(2461), Value(t88426), SITE(57599)); t88426; });
}
}
}
double rpm_41620 = Jmax(0.0, num(({ Value t88428 = get(self, NM(304), SITE(57600)); add(t88428, ({ const Value t88427 = get(self, NM(2461), SITE(57601)); truthy(t88427) ? t88427 : Value(0.0); })); })));
if (less(Value(rpm_41620), get(self, NM(535), SITE(57602)), 1)) {
{
(void)({ const double t88429 = rpm_41620; set(self, NM(535), Value(t88429), SITE(57603)); t88429; });
(void)({ const double t88430 = 1.4; set(self, NM(2457), Value(t88430), SITE(57604)); t88430; });
}
} else {
if ((({ const Value t88431 = self; const Value t88433 = get(t88431, NM(2457), SITE(57605)); const double t88434 = (num(t88433) - num(dt_41604)); set(t88431, NM(2457), Value(t88434), SITE(57606)); t88434; }) < 0.0)) {
(void)({ const Value t88435 = self; const Value t88437 = get(t88435, NM(535), SITE(57607)); const Value t88438 = add(t88437, Value(({ double t88439 = (rpm_41620 - num(get(self, NM(535), SITE(57608)))); (t88439 * Jmin(1.0, (num(dt_41604) * 3.0))); }))); set(t88435, NM(535), t88438, SITE(57609)); t88438; });
}
}
(void)({ const Value t88440 = self; const Value t88442 = get(t88440, NM(478), SITE(57610)); const Value t88443 = add(t88442, Value(((({ double t88445 = Jmin(((num(({ const Value t88444 = get(t_41602, NM(28), SITE(57611)); truthy(t88444) ? t88444 : Value(0.0); })) / 60.0) * num(dt_41604)), 0.4); (t88445 * G.TAU3_163); }) / 40.0) * 6.0))); set(t88440, NM(478), t88443, SITE(57612)); t88443; });
(void)({ const Value t88446 = self; const Value t88448 = get(t88446, NM(813), SITE(57613)); const Value t88449 = add(t88448, dt_41604); set(t88446, NM(813), t88449, SITE(57614)); t88449; });
bool flash4_41621 = (Jmod(double(i32((num(get(self, NM(813), SITE(57615))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_41622 = ({ const Value t88450 = get(get(self, NM(907), SITE(57616)), NM(904), SITE(57617)); !truthy(t88450) ? t88450 : Value(equal(get(t_41602, NM(57), SITE(57618)), Value((-1.0)))); }); Value dark4_41623 = ({ const bool t88452 = !on13_41616; !t88452 ? Value(t88452) : ({ const Value t88451 = get(D9_41606, NM(2462), SITE(57619)); truthy(t88451) ? t88451 : get(D9_41606, NM(1845), SITE(57620)); }); });
Value gear_41624 = (equal(get(t_41602, NM(57), SITE(57625)), Value((-1.0))) ? (truthy(get(get(self, NM(907), SITE(57621)), NM(904), SITE(57622))) ? TX(1451) : TX(38)) : (!truthy(get(t_41602, NM(57), SITE(57624))) ? TX(39) : Value(toStr(get(t_41602, NM(57), SITE(57623)))))); double speed_41625 = (truthy(prop2_41622) ? (Jround((num(({ const Value t88453 = get(self, NM(736), SITE(57626)); ({ const Value t88454[] = {TX(1606), ({ const Value t88455 = get(t_41602, NM(28), SITE(57627)); truthy(t88455) ? t88455 : Value(0.0); }), get(S37_41607, NM(412), SITE(57628)), Value(0.0)}; invoke(t88453, NM(6), SITE(57629), t88454, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t88456 = get(self, NM(736), SITE(57630)); ({ const Value t88457[] = {TX(1631), Value(({ Value t88459 = ({ const Value t88458 = get(t_41602, NM(1739), SITE(57631)); truthy(t88458) ? t88458 : Value(0.0); }); (num(t88459) * num(get(G.U_106, NM(88), SITE(57632)))); })), Value(300.0), Value(0.0)}; invoke(t88456, NM(6), SITE(57633), t88457, uint32_t(4)); }); })))));
Value Q_41626 = ({ const Value t88461 = self; Value t88460 = get(t88461, NM(659), SITE(57634)); if (!truthy(t88460)) { t88460 = Value(object()); set(t88461, NM(659), t88460, SITE(57635)); } t88460; });
for (Walk t88462(listed({listed({TX(4690), Value(0.0), Value(9.0)}), listed({TX(4688), Value(20.0), Value(5.0)}), listed({TX(4692), Value(20.0), Value(5.0)}), listed({TX(4681), Value(0.0), Value(4.0)}), listed({TX(1224), Value(0.0), Value(22.0)}), listed({TX(4501), Value((-1.0)), Value(22.0)})})); t88462.next();) { const Value t88463 = listOf(t88462.now()); Value k0_41635 = element(t88463, 0.0); Value rest5_41636 = element(t88463, 1.0); Value q2_41637 = element(t88463, 2.0);
{
Value to_41638 = (on13_41616 ? ({ const Value t88464 = element(t_41602, k0_41635); !t88464.none() ? t88464 : rest5_41636; }) : rest5_41636);
(void)({ const Value t88468 = (({ Value t88467 = element(Q_41626, k0_41635); equal(t88467, ({ 0.0; undefined; })); }) ? to_41638 : ({ Value t88466 = element(Q_41626, k0_41635); add(t88466, Value(({ double t88465 = (num(to_41638) - num(element(Q_41626, k0_41635))); (t88465 * Jmin(1.0, (num(dt_41604) * num(q2_41637)))); }))); })); put(Q_41626, k0_41635, t88468); t88468; });
}
}
Value v_41627 = made(SHAPE(1098), {({ Obj* t88469 = object(3); copyInto(t88469, t_41602); copyInto(t88469, Q_41626); t88469->put(NM(653), (on13_41616 ? ({ const Value t88470 = get(t_41602, NM(653), SITE(57636)); truthy(t88470) ? t88470 : Value(0.0); }) : Value(0.0))); Value{t88469}; }), dt_41604, Value(on13_41616), Value((test_41619 && !!truthy(get(D9_41606, NM(2462), SITE(57637))))), Value(rpm_41620), Value((rpm_41620 > (num(red_41608) * 1.005))), Value(std::fabs(num(({ const Value t88471 = get(t_41602, NM(1739), SITE(57638)); truthy(t88471) ? t88471 : Value(0.0); })))), (truthy(dark4_41623) ? TX(26) : (truthy(({ const bool t88472 = test_41619; !t88472 ? Value(t88472) : get(D9_41606, NM(2462), SITE(57639)); })) ? TX(4764) : gear_41624)), (truthy(dark4_41623) ? TX(26) : (truthy(({ const bool t88473 = test_41619; !t88473 ? Value(t88473) : get(D9_41606, NM(2462), SITE(57640)); })) ? TX(5927) : Value(speed_41625))), (truthy(prop2_41622) ? TX(4702) : get(G.U_106, NM(304), SITE(57641))), (truthy(dark4_41623) ? TX(26) : (truthy(({ const bool t88476 = test_41619; !t88476 ? Value(t88476) : get(D9_41606, NM(2462), SITE(57645)); })) ? TX(5928) : Value((Jround((num(({ const Value t88474 = get(self, NM(736), SITE(57642)); ({ const Value t88475[] = {TX(4721), Value(rpm_41620), get(S37_41607, NM(412), SITE(57643)), Value(0.0)}; invoke(t88474, NM(6), SITE(57644), t88475, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w6107, "ink", 2, {t_41602}, 2)), Value(function(w6108, "lit", 1, {Value(on13_41616), Value(test_41619), Value(rpm_41620)}, 2)), Value((equal(kind3_41611, TX(1433)) && (test_41619 || (on13_41616 && ({ Value t88477 = get(t_41602, NM(28), SITE(57646)); less(t88477, Value((num(best2_41613) * 0.985)), 1); }))))), (equal(kind3_41611, TX(1433)) ? (test_41619 ? Value(1.0) : ({ const Value t88478[] = {Value((((num(get(t_41602, NM(28), SITE(57647))) / num(best2_41613)) - 0.8) / 0.185))}; call(G.clamp3_164, undefined, t88478, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t88479 = x_41605; invoke(t88479, NM(54), SITE(57648), nullptr, uint32_t(0)); });
(void)({ const Value t88480 = x_41605; ({ const Value t88481[] = {get(L2_41614, NM(1036), SITE(57649)), get(L2_41614, NM(1035), SITE(57650))}; invoke(t88480, NM(120), SITE(57651), t88481, uint32_t(2)); }); });
(void)({ const Value t88482 = x_41605; ({ const Value t88483[] = {get(L2_41614, NM(88), SITE(57652)), get(L2_41614, NM(88), SITE(57653))}; invoke(t88482, NM(122), SITE(57654), t88483, uint32_t(2)); }); });
(void)({ const Value t88484 = self; ({ const Value t88485[] = {p_41615, D9_41606, S37_41607, t_41602, o_41603, Value(rpm_41620), Value(on13_41616)}; invoke(t88484, NM(989), SITE(57655), t88485, uint32_t(7)); }); });
(void)({ const Value t88486 = get(D9_41606, NM(766), SITE(57656)); ({ const Value t88487[] = {D9_41606, p_41615, S37_41607, self, v_41627}; invoke(t88486, NM(63), SITE(57657), t88487, uint32_t(5)); }); });
(void)({ Value t88489; t88489 = ({ const Value t88490 = get(D9_41606, NM(473), SITE(57658)); if (t88490.none()) goto L88488; ({ const Value t88491[] = {D9_41606, p_41615, S37_41607, self}; invoke(t88490, NM(63), SITE(57659), t88491, uint32_t(4)); }); }); L88488: t88489; });
(void)({ const Value t88492 = x_41605; invoke(t88492, NM(61), SITE(57660), nullptr, uint32_t(0)); });
if (row7_41612) {
(void)({ const Value t88493 = self; ({ const Value t88494[] = {x_41605, L2_41614, kind3_41611, D9_41606, (test_41619 ? Value(1.0) : ({ const Value t88495[] = {Value((((num(get(t_41602, NM(28), SITE(57661))) / num(best2_41613)) - 0.74) / 0.245))}; call(G.clamp3_164, undefined, t88495, uint32_t(1)); })), Value((!test_41619 && ({ Value t88496 = get(t_41602, NM(28), SITE(57662)); less(t88496, Value((num(best2_41613) * 0.985)), 1); }))), Value(flash4_41621), Value(on13_41616)}; invoke(t88493, NM(26), SITE(57663), t88494, uint32_t(8)); }); });
}
(void)({ const bool t88497 = ((less(get(get(self, NM(283), SITE(57664)), NM(103), SITE(57665)), Value(140.0), 0) || less(get(G.EYE_142, NM(84), SITE(57666)), Value(0.5), 1)) || less(get(G.HUD_139, NM(1476), SITE(57667)), Value(0.0), 1)); set(self, NM(2409), Value(t88497), SITE(57668)); t88497; });
if ((!truthy(get(self, NM(2409), SITE(57669))) || less(get(t_41602, NM(1780), SITE(57670)), Value(99.5), 0))) {
(void)({ const Value t88498 = self; ({ const Value t88499[] = {x_41605, Value(({ Value t88500 = get(L2_41614, NM(1036), SITE(57671)); (num(t88500) - num(get(L2_41614, NM(458), SITE(57672)))); })), get(L2_41614, NM(38), SITE(57673)), TX(4716), ({ const Value t88501 = get(t_41602, NM(1780), SITE(57674)); !t88501.none() ? t88501 : Value(100.0); }), Value(0.0)}; invoke(t88498, NM(2410), SITE(57675), t88499, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2409), SITE(57676))) || less(get(t_41602, NM(1800), SITE(57677)), Value(99.5), 0))) {
(void)({ const Value t88502 = self; ({ const Value t88503[] = {x_41605, ({ Value t88504 = get(L2_41614, NM(1036), SITE(57678)); add(t88504, get(L2_41614, NM(458), SITE(57679))); }), get(L2_41614, NM(38), SITE(57680)), TX(4717), ({ const Value t88505 = get(t_41602, NM(1800), SITE(57681)); !t88505.none() ? t88505 : Value(100.0); }), Value(1.0)}; invoke(t88502, NM(2410), SITE(57682), t88503, uint32_t(6)); }); });
}
(void)({ const Value t88506 = self; ({ const Value t88507[] = {x_41605, t_41602, L2_41614, Value(less(get(self, NM(2411), SITE(57683)), Value(0.0), 1))}; invoke(t88506, NM(384), SITE(57684), t88507, uint32_t(4)); }); });
(void)({ const Value t88508 = self; ({ const Value t88509[] = {x_41605, t_41602, L2_41614}; invoke(t88508, NM(633), SITE(57685), t88509, uint32_t(3)); }); });
return undefined;
}
// less 7398
Value w6125(const Call& c) { Globals& G = *now_; (void)c;     Value W6_41739 = c[0]; 
return Value((G.up_231 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t88721 = (2.0 * num(W6_41739)); (t88721 / num(get(G.S2_209, NM(64), SITE(57910)))); }))))));
}
// bend 7737
Value w6179(const Call& c) { Globals& G = *now_; (void)c;     Value t_41858 = c[0]; 
return made(SHAPE(1109), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t88881[] = {Value((num(t_41858) * 2.0))}; call(G.sin_238, undefined, t88881, uint32_t(1)); })))))});
}
// pray 7886
Value w6267(const Call& c) { Globals& G = *now_; (void)c;     Value t_41961 = c[0]; 
return made(SHAPE(1141), {Value(0.3), Value((0.9 * num(({ const Value t89062[] = {t_41961, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_249, undefined, t89062, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// KEEP 8970
Value w6304(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_3896);
}
// snowOn 9817
Value w6341(const Call& c) { (void)c;     Value K_42154 = c[0]; 
return (less(get(K_42154, NM(445), SITE(58112)), Value(0.4), 1) ? ({ const Value t89328 = K_42154; ({ const Value t89329[] = {({ const Value t89330 = K_42154; ({ const Value t89331[] = {get(get(K_42154, NM(97), SITE(58106)), NM(287), SITE(58107)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_42154, NM(97), SITE(58108)), NM(389), SITE(58109))))))}; invoke(t89330, NM(360), SITE(58110), t89331, uint32_t(3)); }); })}; invoke(t89328, NM(359), SITE(58111), t89329, uint32_t(1)); }); }) : null);
}
// windowsLit 11615
Value w6467(const Call& c) { (void)c;     Value K_42900 = c[0]; 
return ({ const Value t91148 = K_42900; ({ const Value t91149[] = {({ const Value t91150 = K_42900; ({ const Value t91151[] = {({ const Value t91152 = get(K_42900, NM(97), SITE(59304)); ({ const Value t91153[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t91152, NM(393), SITE(59305), t91153, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t91154 = get(K_42900, NM(97), SITE(59306)); ({ const Value t91155[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t91154, NM(84), SITE(59307), t91155, uint32_t(4)); }); }))))}; invoke(t91150, NM(360), SITE(59308), t91151, uint32_t(3)); }); })}; invoke(t91148, NM(359), SITE(59309), t91149, uint32_t(1)); }); });
}
// function 12770
Value w6561(const Call& c) { (void)c;   const Value c2_43448 = c.fn->held_()[0];  Value p_43466 = c[0]; 
return ({ const Value t92553 = c2_43448; ({ const Value t92554[] = {({ Value t92555 = element(p_43466, 0.0); add(t92555, Value((num(element(p_43466, 2.0)) / 2.0))); }), element(p_43466, 1.0)}; invoke(t92553, NM(62), SITE(60280), t92554, uint32_t(2)); }); });
}
// function 14752
Value w6671(const Call& c) { (void)c;     const Value t95559 = listOf(c[0]); Value a2_44413 = element(t95559, 0.0); Value b_44414 = element(t95559, 1.0); 
return listed({a2_44413, Value((num(b_44414) - 7.0))});
}
// function 15209
Value w6704(const Call& c) { Globals& G = *now_; (void)c;     Value K_44676 = c[0]; Value i_44677 = c[1]; Value T4_44678 = c[2]; 
Value P14_44679 = f228(K_44676, T4_44678, made(SHAPE(1192), {Value(1.0), Value((less(({ const Value t96401 = T4_44678; ({ const Value t96402[] = {Value(1.0)}; invoke(t96401, NM(313), SITE(62884), t96402, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44680 = ({ Value t96405 = G.PALE_480; element(t96405, double(i32((num(({ const Value t96403 = T4_44678; ({ const Value t96404[] = {Value(2.0)}; invoke(t96403, NM(313), SITE(62885), t96404, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof4_44681 = (less(({ const Value t96406 = T4_44678; ({ const Value t96407[] = {Value(3.0)}; invoke(t96406, NM(313), SITE(62886), t96407, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_344 : G.SLATE_343); double w_44682 = (9.0 + (2.0 * num(({ const Value t96408 = T4_44678; ({ const Value t96409[] = {Value(4.0)}; invoke(t96408, NM(313), SITE(62887), t96409, uint32_t(1)); }); })))); bool cap3_44683 = less(({ const Value t96410 = T4_44678; ({ const Value t96411[] = {Value(5.0)}; invoke(t96410, NM(313), SITE(62888), t96411, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t96412 = P14_44679; ({ const Value t96413[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t96414 = T4_44678; ({ const Value t96415[] = {Value(6.0)}; invoke(t96414, NM(313), SITE(62889), t96415, uint32_t(1)); }); }))))), TX(51), Value(Jmod(num(get(i_44677, NM(296), SITE(62890))), 5.0))}; invoke(t96412, NM(387), SITE(62891), t96413, uint32_t(5)); }); });
(void)({ const Value t96416 = P14_44679; ({ const Value t96417[] = {Value(0.0), Value((-0.3)), Value(w_44682), Value(4.4), Value(4.0), wall4_44680, roof4_44681, Value(0.0)}; invoke(t96416, NM(169), SITE(62892), t96417, uint32_t(8)); }); });
(void)({ const Value t96418 = P14_44679; ({ const Value t96419[] = {listed({listed({Value((w_44682 - 0.2)), Value((-0.3))}), listed({Value((w_44682 - 0.2)), Value(3.8)}), listed({Value((w_44682 + 2.4)), Value(3.4)}), listed({Value((w_44682 + 3.0)), Value((-0.3))})}), wall4_44680}; invoke(t96418, NM(129), SITE(62893), t96419, uint32_t(2)); }); });
(void)({ const Value t96420 = P14_44679; ({ const Value t96421[] = {listed({listed({Value((w_44682 - 0.4)), Value(3.7)}), listed({Value((w_44682 - 0.2)), Value(6.6)}), listed({Value((w_44682 + 1.4)), Value(5.4)}), listed({Value((w_44682 + 3.3)), Value(3.2)})}), ({ const Value t96422 = P14_44679; ({ const Value t96423[] = {roof4_44681}; invoke(t96422, NM(375), SITE(62894), t96423, uint32_t(1)); }); })}; invoke(t96420, NM(129), SITE(62895), t96421, uint32_t(2)); }); });
(void)({ const Value t96424 = P14_44679; ({ const Value t96425[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall4_44680}; invoke(t96424, NM(259), SITE(62896), t96425, uint32_t(5)); }); });
(void)({ const Value t96426 = P14_44679; ({ const Value t96427[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t96426, NM(259), SITE(62897), t96427, uint32_t(6)); }); });
if (cap3_44683) {
(void)({ const Value t96428 = P14_44679; ({ const Value t96429[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t96430 = P14_44679; ({ const Value t96431[] = {G.COPPER2_477}; invoke(t96430, NM(375), SITE(62898), t96431, uint32_t(1)); }); })}; invoke(t96428, NM(129), SITE(62899), t96429, uint32_t(2)); }); });
} else {
(void)({ const Value t96432 = P14_44679; ({ const Value t96433[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t96434 = P14_44679; ({ const Value t96435[] = {G.SLATE_343}; invoke(t96434, NM(375), SITE(62900), t96435, uint32_t(1)); }); })}; invoke(t96432, NM(129), SITE(62901), t96433, uint32_t(2)); }); });
}
(void)({ const Value t96436 = P14_44679; ({ const Value t96437[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P14_44679, NM(365), SITE(62902)), Value(1.0)}; invoke(t96436, NM(372), SITE(62903), t96437, uint32_t(3)); }); });
(void)({ const Value t96438 = P14_44679; ({ const Value t96439[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t96438, NM(129), SITE(62904), t96439, uint32_t(2)); }); });
(void)({ const Value t96440 = P14_44679; ({ const Value t96441[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_44682 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_44677, NM(296), SITE(62905)), made(SHAPE(525), {Value(1.0), Value(0.5)})}; invoke(t96440, NM(380), SITE(62906), t96441, uint32_t(10)); }); });
(void)({ const Value t96442 = P14_44679; ({ const Value t96443[] = {Value((w_44682 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t96444 = T4_44678; ({ const Value t96445[] = {Value(7.0)}; invoke(t96444, NM(313), SITE(62907), t96445, uint32_t(1)); }); }))))), TX(51), Value((2.0 + Jmod(num(get(i_44677, NM(296), SITE(62908))), 3.0)))}; invoke(t96442, NM(387), SITE(62909), t96443, uint32_t(5)); }); });
(void)({ const Value t96446 = P14_44679; ({ const Value t96447[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t96446, NM(259), SITE(62910), t96447, uint32_t(6)); }); });
(void)({ const Value t96448 = P14_44679; ({ const Value t96449[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t96448, NM(259), SITE(62911), t96449, uint32_t(6)); }); });
(void)({ const Value t96450 = P14_44679; ({ const Value t96451[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t96450, NM(259), SITE(62912), t96451, uint32_t(6)); }); });
(void)({ const Value t96452 = P14_44679; ({ const Value t96453[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_44682), Value(4.0)}), listed({Value(w_44682), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t96452, NM(378), SITE(62913), t96453, uint32_t(3)); }); });
return undefined;
}
// sandstone 15348
Value w6716(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44756 = c[0]; Value X_44757 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t96712[] = {sd_44756, Value(1424.0), Value((num(X_44757) / 1800.0))}; call(G.noise_29, undefined, t96712, uint32_t(3)); })))));
}
// lignite 15392
Value w6724(const Call& c) { Globals& G = *now_; (void)c;     Value X_44807 = c[0]; Value z_44808 = c[1]; Value base9_44809 = c[2]; Value k_44810 = c[3]; Value sd_44811 = c[4]; 
Value P14_44812 = ({ const Value t96780[] = {sd_44811, X_44807}; call(G.pit_488, undefined, t96780, uint32_t(2)); }); Value R3_44813 = ({ const Value t96781[] = {sd_44811, add(Value(1430.0), k_44810), Value((num(X_44807) / ((num(z_44808) * 0.9) + 300.0)))}; call(G.noise_29, undefined, t96781, uint32_t(3)); }); Value q2_44814 = ({ const Value t96782[] = {sd_44811, add(Value(1440.0), k_44810), Value((num(X_44807) / ((num(z_44808) * 0.2) + 60.0)))}; call(G.noise_29, undefined, t96782, uint32_t(3)); }); Value flat9_44815 = ({ Value t96784 = ({ Value t96783 = add(base9_44809, Value((5.0 * num(R3_44813)))); add(t96783, Value((1.6 * num(q2_44814)))); }); add(t96784, Value((less(z_44808, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_44808, Value(62.0), 0)) {
return Value(({ double t96785 = (num(base9_44809) - (2.0 * num(P14_44812))); (t96785 + (0.5 * num(q2_44814))); }));
}
if (less(z_44808, Value(80.0), 0)) {
return Value(({ double t96786 = (num(base9_44809) - (6.0 * num(P14_44812))); (t96786 + (0.5 * num(q2_44814))); }));
}
double d_44816 = (less(z_44808, Value(100.0), 0) ? (-9.0) : (less(z_44808, Value(160.0), 0) ? (-14.0) : (less(z_44808, Value(300.0), 0) ? (-26.0) : (less(z_44808, Value(500.0), 0) ? (-50.0) : (less(z_44808, Value(1000.0), 0) ? (-98.0) : (less(z_44808, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R3_44813))) : (14.0 + (20.0 * num(R3_44813)))))))));
return ({ const Value t96787[] = {flat9_44815, ({ Value t96788 = add(base9_44809, Value(d_44816)); add(t96788, Value((1.4 * num(q2_44814)))); }), P14_44812}; call(G.mix_25, undefined, t96787, uint32_t(3)); });
}
// function 15738
Value w6772(const Call& c) { (void)c;   const Value barns_45095 = c.fn->held_()[0]; const Value gate3_45097 = c.fn->held_()[1]; const Value pane9_45096 = c.fn->held_()[2];  const Value t97393 = listOf(c[0]); Value a2_45098 = element(t97393, 0.0); Value w_45099 = element(t97393, 1.0); Value H5_45100 = element(t97393, 2.0); Value R3_45101 = element(t97393, 3.0); Value e_45102 = c[1]; 
if (truthy(({ const Value t97394 = e_45102; !truthy(t97394) ? t97394 : barns_45095; }))) {
{
(void)({ const Value t97395 = gate3_45097; ({ const Value t97396[] = {listed({add(a2_45098, Value((num(w_45099) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_45099) * 0.4))), Value(Jmin(3.6, (num(H5_45100) - 0.8)))})}; invoke(t97395, NM(5), SITE(63456), t97396, uint32_t(1)); }); });
if (less(w_45099, Value(10.0), 1)) {
(void)({ const Value t97397 = pane9_45096; ({ const Value t97398[] = {listed({add(a2_45098, Value((num(w_45099) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_45098, Value((num(w_45099) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t97397, NM(5), SITE(63457), t97398, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_45103 = Jmax(2.0, Jround((num(w_45099) / 2.9))); double d_45104 = (num(w_45099) / n3_45103); double q2_45105 = double(i32((n3_45103 / 2.0)) | i32(0.0));
{ double g_45106 = 0.0;
for (; (g_45106 < n3_45103); (g_45106 = (g_45106 + 1.0))) {
{
Value u_45107 = add(a2_45098, Value((d_45104 * (g_45106 + 0.5))));
if ((g_45106 == q2_45105)) {
(void)({ const Value t97400 = gate3_45097; ({ const Value t97401[] = {listed({Value((num(u_45107) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t97400, NM(5), SITE(63458), t97401, uint32_t(1)); }); });
} else {
(void)({ const Value t97402 = pane9_45096; ({ const Value t97403[] = {listed({Value((num(u_45107) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t97402, NM(5), SITE(63459), t97403, uint32_t(1)); }); });
}
{ double b_45108 = 3.5;
for (; less(Value((b_45108 + 1.6)), H5_45100, 0); (void)(b_45108 = (b_45108 + 2.8))) {
(void)({ const Value t97405 = pane9_45096; ({ const Value t97406[] = {listed({Value((num(u_45107) - 0.5)), Value(b_45108), Value(1.0), Value(1.2)})}; invoke(t97405, NM(5), SITE(63460), t97406, uint32_t(1)); }); });
} }
}
} }
if (less(R3_45101, Value(3.6), 1)) {
(void)({ const Value t97407 = pane9_45096; ({ const Value t97408[] = {listed({Value((num(add(a2_45098, Value((num(w_45099) / 2.0)))) - 0.5)), add(H5_45100, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t97407, NM(5), SITE(63461), t97408, uint32_t(1)); }); });
}
return undefined;
}
// r 16092
Value w6779(const Call& c) { (void)c;   const Value h4_45138 = c.fn->held_()[0];   
return h4_45138;
}
// flash 19808
Value w6979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_45972 = get(self, NM(807), SITE(64894)); Value s2_45973 = get(T4_45972, NM(283), SITE(64895));
(void)({ const double t99529 = Jmin(6.0, num(add(get(self, NM(2051), SITE(64896)), Value(1.0)))); set(self, NM(2051), Value(t99529), SITE(64897)); t99529; });
if (less(get(self, NM(2051), SITE(64898)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t99530 = self; ({ const Value t99531[] = {Value(true)}; invoke(t99530, NM(631), SITE(64899), t99531, uint32_t(1)); }); });
double n3_45974 = 0.0;
for (Walk t99532(get(T4_45972, NM(330), SITE(64900))); t99532.next();) { Value o_45975 = t99532.now();
{
double d_45976 = (num(get(o_45975, NM(283), SITE(64901))) - num(s2_45973));
if (truthy(({ const Value t99538 = ({ const Value t99536 = ({ const Value t99533 = get(o_45975, NM(636), SITE(64902)); truthy(t99533) ? t99533 : get(o_45975, NM(679), SITE(64903)); }); truthy(t99536) ? t99536 : ({ const Value t99534 = G.SILENT_637; ({ const Value t99535[] = {get(o_45975, NM(88), SITE(64904))}; invoke(t99534, NM(10), SITE(64905), t99535, uint32_t(1)); }); }); }); truthy(t99538) ? t99538 : Value(!truthy((less(get(o_45975, NM(121), SITE(64907)), Value(0.0), 0) ? Value(((d_45976 > 12.0) && (d_45976 < 150.0))) : ({ const Value t99537 = get(o_45975, NM(638), SITE(64906)); !truthy(t99537) ? t99537 : Value((std::fabs(d_45976) < 25.0)); })))); }))) {
continue;
}
if (((n3_45974 < 2.0) && ({ Value t99541 = ({ const Value t99539 = self; invoke(t99539, NM(1282), SITE(64908), nullptr, uint32_t(0)); }); less(t99541, ({ const Value t99540 = get(get(get(self, NM(1129), SITE(64909)), NM(1790), SITE(64910)), NM(813), SITE(64911)); !t99540.none() ? t99540 : Value(0.22); }), 0); }))) {
{
(n3_45974 = (n3_45974 + 1.0));
(void)({ const Value t99542 = get(self, NM(1837), SITE(64912)); ({ const Value t99543[] = {made(SHAPE(1234), {o_45975, Value((0.4 + (0.7 * num(({ const Value t99544 = self; invoke(t99544, NM(1282), SITE(64913), nullptr, uint32_t(0)); }))))), Value(function(w6980, "do", 1, {}, 2))})}; invoke(t99542, NM(5), SITE(64914), t99543, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// cop 20063
Value w6993(const Call& c) { (void)c;     Value T4_46010 = c[0]; 
return made(SHAPE(1236), {element(element(get(get(T4_46010, NM(2515), SITE(64989)), NM(1371), SITE(64990)), 0.0), 0.0), get(get(T4_46010, NM(2515), SITE(64991)), NM(494), SITE(64992)), get(get(T4_46010, NM(2515), SITE(64993)), NM(26), SITE(64994)), Value(true), ({ const Value t99602 = ({ Value t99601 = made(SHAPE(1237), {TX(6158), TX(6159), TX(422), TX(6160), TX(6160), TX(6161), TX(6160)}); element(t99601, get(get(T4_46010, NM(2515), SITE(64995)), NM(494), SITE(64996))); }); truthy(t99602) ? t99602 : TX(6162); })});
}
// function 20622
Value w7058(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46318 = c.fn->held_()[0]; const Value v_46319 = c.fn->held_()[1];  Value o2_46333 = c[0]; 
return Value((((less(get(o2_46333, NM(121), SITE(65940)), Value(0.0), 0) && !truthy(get(o2_46333, NM(636), SITE(65941)))) && less(get(o2_46333, NM(283), SITE(65942)), s2_46318, 1)) && ({ double t100497 = (num(get(o2_46333, NM(283), SITE(65943))) - num(s2_46318)); (t100497 < ({ double t100496 = G.FAR_668; (t100496 + (num(v_46319) * 0.3)); })); })));
}
// way 21523
Value w7145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46801 = c[0]; Value t_46802 = c[1]; Value me_46803 = c[2]; Value W6_46804 = c[3]; Value t101646 = c[4]; if (t101646.undef()) t101646 = Value(false); Value ask2_46805 = t101646; 
Value S37_46806 = get(self, NM(131), SITE(67117)); Value l_46807 = ({ const Value t101647 = S37_46806; ({ const Value t101648[] = {o_46801, t_46802, me_46803, W6_46804}; invoke(t101647, NM(303), SITE(67118), t101648, uint32_t(4)); }); }); Value a2_46808 = ({ const Value t101649 = S37_46806; ({ const Value t101650[] = {o_46801, t_46802, me_46803, W6_46804, l_46807}; invoke(t101649, NM(469), SITE(67119), t101650, uint32_t(5)); }); });
if (truthy(({ const Value t101651 = a2_46808; !truthy(t101651) ? t101651 : Value(!truthy(get(a2_46808, NM(2569), SITE(67120)))); }))) {
return a2_46808;
}
if (truthy(ask2_46805)) {
return ({ const Value t101654 = a2_46808; truthy(t101654) ? t101654 : ({ const Value t101652 = S37_46806; ({ const Value t101653[] = {o_46801, t_46802, me_46803, W6_46804, l_46807}; invoke(t101652, NM(13), SITE(67121), t101653, uint32_t(5)); }); }); });
}
Value c2_46809 = ({ const bool t101657 = less(t_46802, Value(1.6), 0); !t101657 ? Value(t101657) : ({ const Value t101655 = S37_46806; ({ const Value t101656[] = {o_46801, t_46802, me_46803, W6_46804}; invoke(t101655, NM(2583), SITE(67122), t101656, uint32_t(4)); }); }); });
return ({ const Value t101670 = ({ const Value t101669 = ({ const Value t101665 = ({ const Value t101662 = ({ const Value t101658 = c2_46809; truthy(t101658) ? t101658 : a2_46808; }); truthy(t101662) ? t101662 : ({ const bool t101661 = less(t_46802, Value(1.6), 0); !t101661 ? Value(t101661) : ({ const Value t101659 = S37_46806; ({ const Value t101660[] = {o_46801, t_46802, me_46803, W6_46804}; invoke(t101659, NM(109), SITE(67123), t101660, uint32_t(4)); }); }); }); }); truthy(t101665) ? t101665 : ({ const Value t101663 = S37_46806; ({ const Value t101664[] = {o_46801, t_46802, me_46803, W6_46804, l_46807}; invoke(t101663, NM(13), SITE(67124), t101664, uint32_t(5)); }); }); }); truthy(t101669) ? t101669 : ({ const bool t101668 = less(t_46802, Value(1.6), 0); !t101668 ? Value(t101668) : ({ const Value t101666 = S37_46806; ({ const Value t101667[] = {o_46801, t_46802, me_46803, W6_46804, Value(true)}; invoke(t101666, NM(109), SITE(67125), t101667, uint32_t(5)); }); }); }); }); truthy(t101670) ? t101670 : null; });
}
// coat 26425
Value w7323(const Call& c) { Globals& G = *now_; (void)c;     Value id_47809 = c[0]; 
return made(SHAPE(1285), {({ const Value t104294[] = {({ const Value t104295 = G.KIDS_869; ({ const Value t104296[] = {G.TOPS_867}; invoke(t104295, NM(503), SITE(69798), t104296, uint32_t(1)); }); }), id_47809, Value(8120.0)}; call(G.q_872, undefined, t104294, uint32_t(3)); }), ({ const Value t104297[] = {G.BOOTS_870, id_47809, Value(8121.0)}; call(G.q_872, undefined, t104297, uint32_t(3)); }), ({ const Value t104298[] = {G.PACKS_871, id_47809, Value(8122.0)}; call(G.q_872, undefined, t104298, uint32_t(3)); }), (less(({ const Value t104299[] = {id_47809, Value(8123.0)}; call(G.hash_28, undefined, t104299, uint32_t(2)); }), Value(0.5), 0) ? TX(647) : Value(0.0))});
}
// face 26427
Value w7327(const Call& c) { Globals& G = *now_; (void)c;   const Value K_47812 = c.fn->held_()[0];  Value v_47815 = c[0]; 
return ({ const Value t104311 = K_47812; ({ const Value t104312[] = {({ const Value t104313 = K_47812; ({ const Value t104314[] = {({ const Value t104315 = K_47812; ({ const Value t104316[] = {({ const Value t104317 = get(K_47812, NM(97), SITE(69812)); ({ const Value t104318[] = {({ const Value t104319[] = {v_47815}; call(G.hx2_876, undefined, t104319, uint32_t(1)); })}; invoke(t104317, NM(393), SITE(69813), t104318, uint32_t(1)); }); }), get(get(K_47812, NM(97), SITE(69814)), NM(287), SITE(69815)), Value(0.1)}; invoke(t104315, NM(360), SITE(69816), t104316, uint32_t(3)); }); }), ({ const Value t104320 = K_47812; ({ const Value t104321[] = {({ const Value t104322[] = {v_47815}; call(G.hx2_876, undefined, t104322, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t104320, NM(360), SITE(69817), t104321, uint32_t(3)); }); }), get(get(K_47812, NM(97), SITE(69818)), NM(79), SITE(69819))}; invoke(t104313, NM(360), SITE(69820), t104314, uint32_t(3)); }); })}; invoke(t104311, NM(359), SITE(69821), t104312, uint32_t(1)); }); });
}
// back 34324
Value w7656(const Call& c) { (void)c; Value self = c.self;  const Value g_48874 = c.fn->held_()[0];   
return Value(({ Value t109261 = get(self, NM(0), SITE(73742)); (num(t109261) - ({ double t109260 = (num(get(g_48874, NM(11), SITE(73743))) / 2.0); (t109260 * num(({ const Value t109259 = get(g_48874, NM(121), SITE(73744)); truthy(t109259) ? t109259 : Value(1.0); }))); })); }));
}
// direct 34649
Value w7702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_49007 = c[0]; 
Value N8_49008 = get(self, NM(609), SITE(74233)); Value R3_49009 = get(self, NM(1282), SITE(74234)); Value E2_49010 = get(self, NM(595), SITE(74235)); Value G14_49011 = get(self, NM(1378), SITE(74236)); double k_49013 = std::sqrt(num(E2_49010));
Value M6_49014 = get(self, NM(1909), SITE(74237));
if ((!truthy(M6_49014) || (({ const Value t109755 = M6_49014; const Value t109757 = get(t109755, NM(89), SITE(74238)); const double t109758 = (num(t109757) - num(dt_49007)); set(t109755, NM(89), Value(t109758), SITE(74239)); t109758; }) < 0.0))) {
(void)(M6_49014 = ({ const Value t109760 = (truthy(({ const Value t109759 = M6_49014; !truthy(t109759) ? t109759 : Value(!truthy(get(M6_49014, NM(736), SITE(74240)))); })) ? made(SHAPE(1338), {Value(true), Value((f7703(35.0, 100.0, R3_49009) / k_49013))}) : made(SHAPE(1339), {Value(false), Value((f7703(60.0, 150.0, R3_49009) * k_49013)), Value((less(E2_49010, Value(0.3), 0) ? 1.0 : ((less(E2_49010, Value(0.8), 1) && less(call(R3_49009, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(1909), t109760, SITE(74241)); t109760; }));
}
{ double i_49020 = 1.0;
for (; (i_49020 < 4.0); (i_49020 = (i_49020 + 1.0))) {
(void)({ const Value t109762 = N8_49008; const Value t109763 = Value(i_49020); const Value t109764 = element(t109762, t109763); const double t109765 = (num(t109764) - (num(dt_49007) * (0.4 + (0.6 * num(E2_49010))))); put(t109762, t109763, Value(t109765)); t109765; });
} }
Value on13_49015 = ({ const Value t109766 = self; invoke(t109766, NM(2131), SITE(74242), nullptr, uint32_t(0)); }); bool full_49016 = (less(on13_49015, get(self, NM(696), SITE(74243)), 3) || ({ Value t109768 = ({ const Value t109767 = self; invoke(t109767, NM(1747), SITE(74244), nullptr, uint32_t(0)); }); less(t109768, Value((2.0 + (5.0 * num(E2_49010)))), 1); }));
(void)({ const Value t109769 = self; const Value t109771 = get(t109769, NM(425), SITE(74245)); const double t109772 = (num(t109771) - (num(dt_49007) * (truthy(on13_49015) ? 1.0 : 1.7))); set(t109769, NM(425), Value(t109772), SITE(74246)); t109772; });
(void)({ const double t109773 = (3.1 / Jpow(num(E2_49010), 0.8)); set(G14_49011, NM(637), Value(t109773), SITE(74247)); t109773; });
(void)({ const double t109774 = (less(E2_49010, Value(0.7), 1) ? 3.0 : 2.0); set(G14_49011, NM(938), Value(t109774), SITE(74248)); t109774; });
(void)({ const bool t109775 = (full_49016 || less(get(self, NM(425), SITE(74249)), Value(0.0), 1)); set(G14_49011, NM(2242), Value(t109775), SITE(74250)); t109775; });
if (truthy(({ const Value t109776 = get(G14_49011, NM(2242), SITE(74251)); truthy(t109776) ? t109776 : get(G14_49011, NM(2523), SITE(74252)); }))) {
return undefined;
}
Value odd3_49017 = ({ const Value t109777 = get(self, NM(2644), SITE(74253)); ({ const Value t109778[] = {Value(function(w7704, "", 1, {}, 2))}; invoke(t109777, NM(8), SITE(74254), t109778, uint32_t(1)); }); });
{ double r_49022 = 3.0;
for (; (r_49022 >= 0.0); (r_49022 = (r_49022 - 1.0))) {
{
if (truthy(({ const Value t109782 = ({ const double t109780 = r_49022; !truthy(t109780) ? Value(t109780) : Value(less(element(N8_49008, r_49022), Value(0.0), 1)); }); truthy(t109782) ? t109782 : ({ const bool t109781 = (r_49022 > 1.0); !t109781 ? Value(t109781) : odd3_49017; }); }))) {
continue;
}
Value p_49023 = ({ const Value t109783 = self; ({ const Value t109784[] = {Value(r_49022)}; invoke(t109783, NM(896), SITE(74255), t109784, uint32_t(1)); }); });
if (!truthy(p_49023)) {
{
if (truthy(r_49022)) {
(void)({ const double t109785 = 6.0; put(N8_49008, Value(r_49022), Value(t109785)); t109785; });
}
continue;
}
}
if (truthy(r_49022)) {
(void)({ double t109788 = r_49022; ({ const Value t109787 = ({ Value t109786 = listed({Value(0.0), Value(f7703(110.0, 230.0, R3_49009)), Value(f7703(290.0, 560.0, R3_49009)), Value(f7703(760.0, 1300.0, R3_49009))}); element(t109786, r_49022); }); put(N8_49008, Value(t109788), t109787); t109787; }); });
}
(void)({ const double t109789 = ((truthy(get(M6_49014, NM(736), SITE(74256))) ? f7703(25.0, 65.0, R3_49009) : f7703(13.0, 40.0, R3_49009)) / k_49013); set(self, NM(425), Value(t109789), SITE(74257)); t109789; });
(void)({ const bool t109790 = true; set(G14_49011, NM(2242), Value(t109790), SITE(74258)); t109790; });
(void)({ const Value t109791 = self; ({ const Value t109792[] = {p_49023, get(p_49023, NM(803), SITE(74259))}; invoke(t109791, NM(866), SITE(74260), t109792, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t109793 = 5.0; set(self, NM(425), Value(t109793), SITE(74261)); t109793; });
return undefined;
}
// grill 35374
Value w7838(const Call& c) { Globals& G = *now_; (void)c;     Value K_49771 = c[0]; Value a2_49772 = c[1]; Value x_49773 = c[2]; Value y_49774 = c[3]; Value m3_49775 = c[4]; Value t_49776 = c[5]; Value line8_49777 = c[6]; 
Value P14_49778 = ({ const Value t111016[] = {K_49771, a2_49772, x_49773, y_49774, m3_49775, line8_49777}; call(G.pen2_1020, undefined, t111016, uint32_t(6)); });
(void)({ const Value t111017 = P14_49778; ({ const Value t111018[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t111019[] = {TX(1887)}; call(t_49776, undefined, t111019, uint32_t(1)); })}; invoke(t111017, NM(92), SITE(75071), t111018, uint32_t(2)); }); });
(void)({ const Value t111020 = P14_49778; ({ const Value t111021[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t111022[] = {TX(1887)}; call(t_49776, undefined, t111022, uint32_t(1)); })}; invoke(t111020, NM(92), SITE(75072), t111021, uint32_t(2)); }); });
(void)({ const Value t111023 = P14_49778; ({ const Value t111024[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t111025[] = {TX(6245)}; call(t_49776, undefined, t111025, uint32_t(1)); })}; invoke(t111023, NM(402), SITE(75073), t111024, uint32_t(2)); }); });
{ double i_49779 = 0.0;
for (; (i_49779 < 4.0); (i_49779 = (i_49779 + 1.0))) {
(void)({ const Value t111027 = P14_49778; ({ const Value t111028[] = {Value(((-0.26) + (i_49779 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t111029[] = {TX(6322)}; call(t_49776, undefined, t111029, uint32_t(1)); }), Value(false)}; invoke(t111027, NM(259), SITE(75074), t111028, uint32_t(6)); }); });
} }
(void)({ const Value t111030 = G.THINGS_1023; ({ const Value t111031[] = {K_49771, made(SHAPE(1347), {Value(0.9), Value(0.25), Value(1.0)}), x_49773, y_49774, m3_49775, t_49776}; invoke(t111030, NM(386), SITE(75075), t111031, uint32_t(6)); }); });
return undefined;
}
// draw 38285
Value w7936(const Call& c) { (void)c;     Value x_50283 = c[0]; Value w_50284 = c[1]; Value h4_50285 = c[2]; 
double s2_50286 = (num(h4_50285) * 0.075);
{ double j_50287 = (std::ceil(((num(h4_50285) / s2_50286) / 0.55)) + 1.0);
for (; (j_50287 >= (-1.0)); (j_50287 = (j_50287 - 1.0))) {
{ double i_50288 = (-1.0);
for (; ({ double t112361 = i_50288; (t112361 < ((num(w_50284) / s2_50286) + 1.0)); }); (i_50288 = (i_50288 + 1.0))) {
{
double X_50289 = ({ double t112362 = (i_50288 * s2_50286); (t112362 + (truthy(Jmod(j_50287, 2.0)) ? (s2_50286 / 2.0) : 0.0)); }); double Y_50290 = ((j_50287 * s2_50286) * 0.55); double t_50291 = (X_50289 / num(w_50284)); Value g_50292 = ({ const Value t112363 = x_50283; ({ const Value t112364[] = {Value((X_50289 - (s2_50286 / 2.0))), Value(0.0), Value((X_50289 + (s2_50286 / 2.0))), Value(0.0)}; invoke(t112363, NM(66), SITE(76113), t112364, uint32_t(4)); }); });
(void)({ const Value t112365 = g_50292; ({ const Value t112366[] = {Value(0.0), glue({TX(6406), Value((165.0 - (60.0 * t_50291))), TX(6407)})}; invoke(t112365, NM(68), SITE(76114), t112366, uint32_t(2)); }); });
(void)({ const Value t112367 = g_50292; ({ const Value t112368[] = {Value(0.6), glue({TX(6406), Value((155.0 - (60.0 * t_50291))), TX(6408)})}; invoke(t112367, NM(68), SITE(76115), t112368, uint32_t(2)); }); });
(void)({ const Value t112369 = g_50292; ({ const Value t112370[] = {Value(1.0), glue({TX(6406), Value((150.0 - (60.0 * t_50291))), TX(6409)})}; invoke(t112369, NM(68), SITE(76116), t112370, uint32_t(2)); }); });
(void)({ const Value t112371 = g_50292; set(x_50283, NM(49), t112371, SITE(76117)); t112371; });
(void)({ const Value t112372 = x_50283; invoke(t112372, NM(148), SITE(76118), nullptr, uint32_t(0)); });
(void)({ const Value t112373 = x_50283; ({ const Value t112374[] = {Value(X_50289), Value(Y_50290), Value((s2_50286 * 0.56)), Value(0.0), Value(7.0)}; invoke(t112373, NM(162), SITE(76119), t112374, uint32_t(5)); }); });
(void)({ const Value t112375 = x_50283; invoke(t112375, NM(74), SITE(76120), nullptr, uint32_t(0)); });
(void)({ const Value t112376 = TX(6410); set(x_50283, NM(146), t112376, SITE(76121)); t112376; });
(void)({ const double t112377 = 1.0; set(x_50283, NM(147), Value(t112377), SITE(76122)); t112377; });
(void)({ const Value t112378 = x_50283; invoke(t112378, NM(150), SITE(76123), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// HAT 41404
Value w7973(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t112671 = G.hat_1132; if (t112671.none()) { t112671 = ({ const Value t112672[] = {TX(6420)}; call(G.make3_1126, undefined, t112672, uint32_t(1)); }); G.hat_1132 = t112671; } t112671; });
}
// function 43552
Value w8058(const Call& c) { Globals& G = *now_; (void)c;   const Value w_50714 = c.fn->held_()[0];  Value X_50741 = c[0]; 
return Value(({ Value t113330 = ({ const Value t113327[] = {({ const Value t113328 = w_50714; ({ const Value t113329[] = {X_50741}; invoke(t113328, NM(305), SITE(76760), t113329, uint32_t(1)); }); })}; call(G.farOf_42, undefined, t113327, uint32_t(1)); }); (num(t113330) - G.OURS_32); }));
}
// someLane 43610
double f8077(Value X_50823, Value u_50824, Value w_50765) { Globals& G = *now_; 
const Value t113489 = listOf(f8076(X_50823, w_50765)); Value n3_50825 = element(t113489, 0.0); Value m3_50826 = element(t113489, 1.0); Value q2_50827 = element(t113489, 2.0); double k_50828 = ((num(u_50824) * num(({ Value t113490 = add(n3_50825, m3_50826); add(t113490, Value((0.7 * num(n3_50825)))); }))) - 0.7);
return (((k_50828 < 0.0) || (k_50828 < 1.0)) ? 0.0 : (less(Value(k_50828), n3_50825, 0) ? ({ double t113492 = G.LANE_31; (t113492 * num(({ const Value t113491[] = {Value(k_50828)}; call(G.floor4_1172, undefined, t113491, uint32_t(1)); }))); }) : ({ double t113498 = ({ Value t113494 = ({ const Value t113493[] = {q2_50827}; call(G.base_38, undefined, t113493, uint32_t(1)); }); (num(t113494) - G.OURS_32); }); (t113498 + ({ double t113497 = G.LANE_31; (t113497 * num(({ const Value t113495[] = {Value((num(m3_50826) - 1.0)), ({ const Value t113496[] = {Value((k_50828 - num(n3_50825)))}; call(G.floor4_1172, undefined, t113496, uint32_t(1)); })}; call(G.min9_1174, undefined, t113495, uint32_t(2)); }))); })); })));
}
Value w8077(const Call& c) { (void)c; const Value w_50765 = c.fn->held_()[0]; return Value(f8077(c[0], c[1], w_50765)); }
// function 43833
Value w8110(const Call& c) { (void)c;   const Value area5_51035 = c.fn->held_()[0]; const Value k_51033 = c.fn->held_()[1];  Value p_51055 = c[0]; 
return ({ const Value t113910[] = {p_51055, ({ const Value t113911 = get(k_51033, NM(91), SITE(76939)); ({ const Value t113912[] = {Value(function(w8111, "", 2, {}, 2))}; invoke(t113911, NM(41), SITE(76940), t113912, uint32_t(1)); }); }), made(SHAPE(186), {Value(2.0)})}; call(area5_51035, undefined, t113910, uint32_t(3)); });
}
// function 43918
Value w8129(const Call& c) { (void)c;     Value p_51147 = c[0]; Value q3_51148 = c[1]; 
return (({ double t114035 = ({ Value t114033 = get(q3_51148, NM(343), SITE(77011)); (num(t114033) - num(get(q3_51148, NM(80), SITE(77012)))); }); (t114035 > ({ Value t114034 = get(p_51147, NM(343), SITE(77013)); (num(t114034) - num(get(p_51147, NM(80), SITE(77014)))); })); }) ? q3_51148 : p_51147);
}
// function 44839
Value w8157(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_51355 = num(c.fn->held_()[0]); const Value W6_51350 = c.fn->held_()[1]; const Value s2_51354 = c.fn->held_()[2]; const Value ph_51352 = c.fn->held_()[3]; const Value bow4_51356 = c.fn->held_()[4]; const Value tilt2_51357 = c.fn->held_()[5]; const Value steps3_51358 = c.fn->held_()[6];  Value x_51359 = c[0]; Value y_51360 = c[1]; 
double u_51361 = ({ double t114319 = (num(x_51359) - mid6_51355); (t114319 / (num(W6_51350) * 0.5)); }); Value m3_51362 = ({ const Value t114320[] = {add(Value((num(x_51359) * 0.22)), s2_51354), Value(({ double t114321 = (num(y_51360) * 0.3); (t114321 + (num(ph_51352) * 0.01)); }))}; call(G.fb_1219, undefined, t114320, uint32_t(2)); }); Value n3_51363 = ({ const Value t114322[] = {({ Value t114323 = add(Value((num(x_51359) * 0.9)), s2_51354); add(t114323, Value((0.2 * num(m3_51362)))); }), Value((num(y_51360) * 1.1))}; call(G.fb_1219, undefined, t114322, uint32_t(2)); }); Value f3_51364 = ({ const Value t114324[] = {Value(({ double t114325 = (num(x_51359) * 2.6); (t114325 + (0.3 * num(n3_51363))); })), add(Value((num(y_51360) * 2.2)), s2_51354)}; call(G.fb_1219, undefined, t114324, uint32_t(2)); }); Value e_51365 = ({ const Value t114326[] = {Value((num(x_51359) * 6.5)), add(Value((num(y_51360) * 4.0)), s2_51354)}; call(G.fb_1219, undefined, t114326, uint32_t(2)); }); double base9_51366 = ({ double t114328 = ({ double t114327 = (0.44 - (num(bow4_51356) * Jpow(std::fabs(u_51361), 1.7))); (t114327 + (num(tilt2_51357) * u_51361)); }); (t114328 + (0.05 * num(m3_51362))); }); double rag_51367 = ({ double t114333 = ({ double t114330 = ({ double t114329 = (0.044 * num(n3_51363)); (t114329 + (0.04 * num(f3_51364))); }); (t114330 + (0.008 * num(e_51365))); }); (t114333 * (1.0 + (1.1 * num(({ const Value t114331[] = {Value((0.5 + (1.6 * num(({ const Value t114332[] = {add(Value((num(x_51359) * 0.35)), s2_51354), Value(3.3)}; call(G.fb_1219, undefined, t114332, uint32_t(2)); })))))}; call(G.clamp_24, undefined, t114331, uint32_t(1)); }))))); }); double d_51368 = ((num(y_51360) - base9_51366) - rag_51367); Value t_51369 = ({ const Value t114334[] = {Value(((num(y_51360) - base9_51366) / Jmax(0.1, (0.92 - base9_51366))))}; call(G.clamp_24, undefined, t114334, uint32_t(1)); }); double w_51370 = ({ double t114336 = ({ double t114335 = (((num(steps3_51358) * M_PI) * 2.0) * Jpow(num(t_51369), 0.8)); (t114335 + (1.8 * num(m3_51362))); }); (t114336 + (0.8 * num(n3_51363))); }); double step3_51371 = (0.5 + (0.5 * std::sin(w_51370)));
(void)(G.A_1221 = Value((({ Value t114340 = ({ const Value t114337[] = {Value(d_51368), Value((-0.03)), Value(0.06)}; call(G.ease_27, undefined, t114337, uint32_t(3)); }); (num(t114340) * (1.0 - num(({ const Value t114338[] = {({ Value t114339 = add(y_51360, Value((0.1 * num(m3_51362)))); add(t114339, Value((0.05 * num(n3_51363)))); }), Value(0.62), Value(0.98)}; call(G.ease_27, undefined, t114338, uint32_t(3)); })))); }) * (0.8 + (0.2 * step3_51371)))));
(void)(G.A_1221 = Value(({ Value t114346 = G.A_1221; Jmax(num(t114346), ({ double t114345 = ({ double t114343 = (0.3 * num(({ const Value t114341[] = {Value(d_51368), Value((-0.16)), Value(0.02)}; call(G.ease_27, undefined, t114341, uint32_t(3)); }))); (t114343 * num(({ const Value t114342[] = {Value((0.4 + (1.6 * num(f3_51364))))}; call(G.clamp_24, undefined, t114342, uint32_t(1)); }))); }); (t114345 * (1.0 - num(({ const Value t114344[] = {y_51360, Value(0.5), Value(0.9)}; call(G.ease_27, undefined, t114344, uint32_t(3)); })))); })); })));
(void)(G.H2_1222 = Value(({ double t114348 = ({ double t114347 = ((0.055 * step3_51371) * (1.0 - (0.5 * num(t_51369)))); (t114347 + (0.02 * num(n3_51363))); }); (t114348 + (0.012 * num(f3_51364))); })));
(void)(G.O_1223 = ({ const Value t114349[] = {Value(({ double t114353 = (({ double t114352 = (1.05 - (0.8 * num(({ const Value t114350[] = {t_51369, Value(0.06), Value(0.4)}; call(G.ease_27, undefined, t114350, uint32_t(3)); })))); (t114352 + (0.5 * num(({ const Value t114351[] = {t_51369, Value(0.5), Value(1.0)}; call(G.ease_27, undefined, t114351, uint32_t(3)); })))); }) + (0.2 * (0.5 - step3_51371))); (t114353 + (0.12 * num(n3_51363))); }))}; call(G.clamp_24, undefined, t114349, uint32_t(1)); }));
return undefined;
}
// ac 45000
Value w8177(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51597 = c[0]; Value ph_51598 = c[1]; Value r_51599 = c[2]; 
Value a2_51600 = ({ const Value t114612[] = {Value((-0.9)), Value(0.9)}; call(r_51599, undefined, t114612, uint32_t(2)); }); double ca_51601 = std::cos(num(a2_51600)); double sa_51602 = std::sin(num(a2_51600)); Value k_51603 = ({ const Value t114613[] = {Value(4.2), Value(6.0)}; call(r_51599, undefined, t114613, uint32_t(2)); }); Value s0_51604 = ({ const Value t114614[] = {s2_51597, Value(7.0)}; call(G.hash_28, undefined, t114614, uint32_t(2)); }); Value s1_51605 = ({ const Value t114615[] = {s2_51597, Value(8.0)}; call(G.hash_28, undefined, t114615, uint32_t(2)); });
return Value(function(w8178, "", 3, {s0_51604, s1_51605, ph_51598, Value(ca_51601), Value(sa_51602), k_51603}, 2));
}
// things 47950
Value w8360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52646 = c[0]; 
if (truthy(get(self, NM(1321), SITE(79675)))) {
{
(void)({ const bool t117741 = false; set(self, NM(1321), Value(t117741), SITE(79676)); t117741; });
Value W6_52647 = get(self, NM(1019), SITE(79677));
(void)({ const Value t117742 = W6_52647; ({ const Value t117743[] = {K_52646, get(self, NM(2272), SITE(79678))}; invoke(t117742, NM(512), SITE(79679), t117743, uint32_t(2)); }); });
if (truthy(lengthOf(get(W6_52647, NM(1307), SITE(79680)), SITE(79681)))) {
(void)({ const Value t117746 = ({ const Value t117745 = get(K_52646, NM(287), SITE(79684)); Value t117744 = get(t117745, NM(1307), SITE(79682)); if (!truthy(t117744)) { t117744 = Value(array()); set(t117745, NM(1307), t117744, SITE(79683)); } t117744; }); ({ Arr* t117747 = array(1); spread(t117747, ({ const Value t117748 = get(W6_52647, NM(1307), SITE(79685)); ({ const Value t117749[] = {Value(0.0)}; invoke(t117748, NM(87), SITE(79686), t117749, uint32_t(1)); }); })); const Value t117747r = invoke(t117746, NM(5), SITE(79687), t117747->a, uint32_t(t117747->n)); keep(t117747); t117747r; }); });
}
}
}
return ({ const Value t117750 = get(self, NM(1019), SITE(79688)); ({ const Value t117751[] = {K_52646}; invoke(t117750, NM(1334), SITE(79689), t117751, uint32_t(1)); }); });
}
// drops 48468
Value w8406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53144 = c[0]; Value A3_53145 = c[1]; 
const Value t118634 = K_53144; needObject(t118634); Value c2_53146 = get(t118634, NM(127), SITE(80486)); Value box10_53147 = get(t118634, NM(259), SITE(80487)); Value t118635 = get(t118634, NM(32), SITE(80488)); if (t118635.undef()) t118635 = get(box10_53147, NM(32), SITE(80489)); Value w_53148 = t118635; Value css11_53149 = get(t118634, NM(359), SITE(80490)); Value mixc12_53150 = get(t118634, NM(360), SITE(80491)); Value L2_53151 = get(t118634, NM(97), SITE(80492)); Value here3_53152 = get(t118634, NM(309), SITE(80493)); Value f3_53153 = get(t118634, NM(101), SITE(80494)); Value dz_53154 = get(t118634, NM(409), SITE(80495)); Value vel_53155 = get(t118634, NM(1381), SITE(80496)); Value WHITE30_53156 = get(t118634, NM(1001), SITE(80497)); Value LAMP6_53157 = get(t118634, NM(1301), SITE(80498)); Value PX_53158 = get(t118634, NM(419), SITE(80499)); Value PY_53159 = get(t118634, NM(420), SITE(80500)); Value world_53160 = get(t118634, NM(308), SITE(80501)); Value time_53161 = get(t118634, NM(90), SITE(80502)); Value v_53162 = get(t118634, NM(321), SITE(80503)); Value r_53163 = get(here3_53152, NM(293), SITE(80504)); Value q2_53164 = get(here3_53152, NM(865), SITE(80505)); Value W__53165 = get(box10_53147, NM(32), SITE(80506)); Value H5_53166 = get(box10_53147, NM(103), SITE(80507)); double big3_53167 = ({ double t118636 = std::sqrt(((num(W__53165) * num(H5_53166)) / 100000.0)); (t118636 * num(get(self, NM(872), SITE(80508)))); });
(void)({ w_53148; undefined; });
(void)({ v_53162; undefined; });
Value own8_53168 = ({ const Value t118637 = get(get(K_53144, NM(310), SITE(80509)), NM(321), SITE(80510)); truthy(t118637) ? t118637 : Value(0.0); }); Value speed_53169 = ({ Value t118640 = ({ const Value t118638 = self; ({ const Value t118639[] = {own8_53168}; invoke(t118638, NM(1102), SITE(80511), t118639, uint32_t(1)); }); }); add(t118640, get(here3_53152, NM(398), SITE(80512))); }); double climb_53170 = (num(own8_53168) * num(({ const Value t118641 = get(here3_53152, NM(506), SITE(80513)); truthy(t118641) ? t118641 : Value(0.0); }))); Value sky2_53171 = ({ const Value t118642 = self; ({ const Value t118643[] = {K_53144}; invoke(t118642, NM(2737), SITE(80514), t118643, uint32_t(1)); }); });
(void)({ vel_53155; undefined; });
(void)({ W__53165; undefined; });
if (less(q2_53164, Value(0.97), 0)) {
{
double a2_53175 = (num(r_53163) * (1.0 - num(q2_53164))); double fall2_53176 = 8.5; Value expo_53177 = ({ const Value t118646 = ({ const Value t118644[] = {Value((1.15 * num(({ const Value t118645 = get(self, NM(934), SITE(80515)); truthy(t118645) ? t118645 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp_24, undefined, t118644, uint32_t(3)); }); set(self, NM(2738), t118646, SITE(80516)); t118646; });
for (Walk t118647(listed({listed({Value(((40.0 + (200.0 * a2_53175)) * big3_53167)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_53175)) * big3_53167) * num(({ const Value t118649[] = {Value(a2_53175), Value(0.0), Value(0.5)}; call(G.ease_27, undefined, t118649, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_53175))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_53175)) * big3_53167) * num(({ const Value t118650[] = {Value(a2_53175), Value(0.1), Value(0.6)}; call(G.ease_27, undefined, t118650, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_53175))), Value(1.3)})})); t118647.next();) { const Value t118648 = listOf(t118647.now()); Value n4_53180 = element(t118648, 0.0); Value z0_53181 = element(t118648, 1.0); Value z1_53182 = element(t118648, 2.0); Value al_53183 = element(t118648, 3.0); Value lw_53184 = element(t118648, 4.0);
{
(void)({ const Value t118651 = c2_53146; invoke(t118651, NM(148), SITE(80517), nullptr, uint32_t(0)); });
double N8_53185 = Jround((num(n4_53180) * num(({ const Value t118652 = sky2_53171; ({ const Value t118653[] = {Value((num(add(z0_53181, z1_53182)) / 2.0))}; invoke(t118652, NM(1559), SITE(80518), t118653, uint32_t(1)); }); }))));
{ double i_53186 = 0.0;
for (; (i_53186 < N8_53185); (i_53186 = (i_53186 + 1.0))) {
{
double k_53187 = (0.78 + (0.44 * num(({ const Value t118655[] = {Value(14.0), Value(i_53186), z0_53181}; call(G.hash_28, undefined, t118655, uint32_t(3)); })))); Value p_53188 = ({ const Value t118656 = sky2_53171; ({ const Value t118657[] = {add(z0_53181, Value(({ double t118659 = (num(z1_53182) - num(z0_53181)); (t118659 * num(({ const Value t118658[] = {Value(12.0), Value(i_53186), z0_53181}; call(G.hash_28, undefined, t118658, uint32_t(3)); }))); }))), ({ const Value t118660[] = {Value(13.0), Value(i_53186), z0_53181}; call(G.hash_28, undefined, t118660, uint32_t(3)); }), add(Value((i_53186 * 200.0)), z0_53181), Value(k_53187), Value(0.0), Value(0.0)}; invoke(t118656, NM(6), SITE(80519), t118657, uint32_t(6)); }); });
if (!truthy(p_53188)) {
continue;
}
double dx_53189 = ({ double t118661 = (num(speed_53169) * num(expo_53177)); (t118661 * num(get(p_53188, NM(361), SITE(80520)))); }); double dy_53190 = ({ double t118662 = (((fall2_53176 * k_53187) + climb_53170) * num(expo_53177)); (t118662 * num(get(p_53188, NM(361), SITE(80521)))); }); Value q3_53191 = ({ const Value t118663[] = {Value(dx_53189), Value(dy_53190), Value(84.0)}; call(G.cut_1318, undefined, t118663, uint32_t(3)); });
(void)({ const Value t118664 = c2_53146; ({ const Value t118665[] = {get(p_53188, NM(0), SITE(80522)), get(p_53188, NM(33), SITE(80523))}; invoke(t118664, NM(149), SITE(80524), t118665, uint32_t(2)); }); });
(void)({ const Value t118666 = c2_53146; ({ const Value t118667[] = {({ Value t118668 = get(p_53188, NM(0), SITE(80525)); add(t118668, Value((dx_53189 * num(q3_53191)))); }), Value(({ Value t118669 = get(p_53188, NM(33), SITE(80526)); (num(t118669) - (dy_53190 * num(q3_53191))); }))}; invoke(t118666, NM(62), SITE(80527), t118667, uint32_t(2)); }); });
}
} }
(void)({ const Value t118672 = ({ const Value t118670[] = {({ const Value t118671[] = {get(L2_53151, NM(92), SITE(80528)), WHITE30_53156, Value(0.4)}; call(mixc12_53150, undefined, t118671, uint32_t(3)); }), Value((num(al_53183) * (0.65 + (0.5 * a2_53175))))}; call(css11_53149, undefined, t118670, uint32_t(2)); }); set(c2_53146, NM(146), t118672, SITE(80529)); t118672; });
(void)({ const Value t118673 = lw_53184; set(c2_53146, NM(147), t118673, SITE(80530)); t118673; });
(void)({ const Value t118674 = c2_53146; invoke(t118674, NM(150), SITE(80531), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_53145, NM(384), SITE(80532)), Value(0.02), 1) && less(get(L2_53151, NM(79), SITE(80533)), Value(0.02), 1))) {
{
double n4_53192 = Jround((230.0 * a2_53175)); Value X_53193 = ({ Value t118675 = get(K_53144, NM(824), SITE(80534)); add(t118675, Value((num(get(A3_53145, NM(11), SITE(80535))) * 0.5))); }); double G14_53194 = 22.0; double U2_53195 = 3.2;
(void)({ const Value t118676 = c2_53146; invoke(t118676, NM(148), SITE(80536), nullptr, uint32_t(0)); });
{ double i_53196 = 0.0;
for (; (i_53196 < n4_53192); (i_53196 = (i_53196 + 1.0))) {
{
const Value t118680 = listOf(({ const Value t118678[] = {({ const Value t118679[] = {Value(15.0), Value(i_53196)}; call(G.hash_28, undefined, t118679, uint32_t(2)); }), Value(G14_53194), add(get(self, NM(1205), SITE(80537)), X_53193)}; call(G.pass_1316, undefined, t118678, uint32_t(3)); })); Value d_53197 = element(t118680, 0.0); Value j_53198 = element(t118680, 1.0); double k_53199 = (0.78 + (0.44 * num(({ const Value t118681[] = {Value(16.0), Value(i_53196)}; call(G.hash_28, undefined, t118681, uint32_t(2)); })))); const Value t118684 = listOf(({ const Value t118682[] = {({ const Value t118683[] = {Value(17.0), Value(i_53196), j_53198}; call(G.hash_28, undefined, t118683, uint32_t(3)); }), Value(U2_53195), Value((num(get(self, NM(1819), SITE(80538))) * k_53199))}; call(G.pass_1316, undefined, t118682, uint32_t(3)); })); Value u_53200 = element(t118684, 0.0);
if (((less(d_53197, Value(0.3), 0) || ({ Value t118687 = ({ const Value t118685[] = {Value(19.0), Value(i_53196)}; call(G.hash_28, undefined, t118685, uint32_t(2)); }); less(t118687, ({ const Value t118686[] = {d_53197, Value(5.0), Value(G14_53194)}; call(G.ease_27, undefined, t118686, uint32_t(3)); }), 0); })) || less(u_53200, Value((0.7 + (0.1 * num(d_53197)))), 1))) {
continue;
}
Value z_53201 = ({ Value t118689 = get(A3_53145, NM(1380), SITE(80539)); add(t118689, Value((3.0 * (num(({ const Value t118688[] = {Value(18.0), Value(i_53196)}; call(G.hash_28, undefined, t118688, uint32_t(2)); })) - 0.5)))); }); double m3_53202 = (num(f3_53153) / num(add(z_53201, dz_53154))); Value x_53203 = ({ const Value t118690[] = {add(X_53193, d_53197), z_53201}; call(PX_53158, undefined, t118690, uint32_t(2)); }); Value y_53204 = ({ const Value t118691[] = {add(({ const Value t118692 = world_53160; ({ const Value t118693[] = {add(X_53193, d_53197)}; invoke(t118692, NM(481), SITE(80540), t118693, uint32_t(1)); }); }), u_53200), z_53201}; call(PY_53159, undefined, t118691, uint32_t(2)); }); double dx_53205 = ((num(speed_53169) * 0.014) * m3_53202); double dy_53206 = (((fall2_53176 * k_53199) * 0.014) * m3_53202); Value q3_53207 = ({ const Value t118694[] = {Value(dx_53205), Value(dy_53206), Value(15.0)}; call(G.cut_1318, undefined, t118694, uint32_t(3)); });
(void)({ const Value t118695 = c2_53146; ({ const Value t118696[] = {x_53203, y_53204}; invoke(t118695, NM(149), SITE(80541), t118696, uint32_t(2)); }); });
(void)({ const Value t118697 = c2_53146; ({ const Value t118698[] = {add(x_53203, Value((dx_53205 * num(q3_53207)))), Value((num(y_53204) - (dy_53206 * num(q3_53207))))}; invoke(t118697, NM(62), SITE(80542), t118698, uint32_t(2)); }); });
}
} }
(void)({ const Value t118701 = ({ const Value t118699[] = {LAMP6_53157, Value(({ double t118700 = (0.5 * num(get(L2_53151, NM(79), SITE(80543)))); (t118700 * Jmin(1.0, num(get(A3_53145, NM(384), SITE(80544))))); }))}; call(css11_53149, undefined, t118699, uint32_t(2)); }); set(c2_53146, NM(146), t118701, SITE(80545)); t118701; });
(void)({ const double t118702 = 1.0; set(c2_53146, NM(147), Value(t118702), SITE(80546)); t118702; });
(void)({ const Value t118703 = c2_53146; invoke(t118703, NM(150), SITE(80547), nullptr, uint32_t(0)); });
}
}
double P14_53178 = (((num(w_53148) * 62.0) / num(f3_53153)) + 6.0); double n3_53179 = Jround((((74.0 * a2_53175) * big3_53167) * Jmax(1.0, (P14_53178 / ({ Value t118704 = get(K_53144, NM(307), SITE(80548)); (num(t118704) - num(get(K_53144, NM(306), SITE(80549)))); })))));
if ((n3_53179 > 2.0)) {
{
(void)({ const Value t118705 = c2_53146; invoke(t118705, NM(148), SITE(80550), nullptr, uint32_t(0)); });
{ double i_53208 = 0.0;
for (; (i_53208 < n3_53179); (i_53208 = (i_53208 + 1.0))) {
{
Value u_53209 = ({ double t118708 = (num(time_53161) * 7.0); add(Value(t118708), ({ const Value t118707[] = {Value(18.0), Value(i_53208)}; call(G.hash_28, undefined, t118707, uint32_t(2)); })); }); double j_53210 = std::floor(num(u_53209)); double e_53211 = (num(u_53209) - j_53210); double z_53212 = (27.0 + (8.4 * num(({ const Value t118709[] = {Value(19.0), Value(i_53208), Value(j_53210)}; call(G.hash_28, undefined, t118709, uint32_t(3)); })))); Value X_53213 = ({ Value t118712 = get(K_53144, NM(306), SITE(80551)); add(t118712, Value(Jmod((Jmod(({ double t118711 = (num(({ const Value t118710[] = {Value(20.0), Value(i_53208), Value(j_53210)}; call(G.hash_28, undefined, t118710, uint32_t(3)); })) * P14_53178); (t118711 - num(get(K_53144, NM(306), SITE(80552)))); }), P14_53178) + P14_53178), P14_53178))); }); Value x_53214 = ({ const Value t118713[] = {X_53213, Value(z_53212)}; call(PX_53158, undefined, t118713, uint32_t(2)); }); Value y_53215 = (truthy(get(K_53144, NM(538), SITE(80556))) ? ({ const Value t118714[] = {element(get(K_53144, NM(538), SITE(80553)), 1.0), element(get(K_53144, NM(538), SITE(80554)), 0.0), Value(((z_53212 - 27.0) / 8.4))}; call(G.mix_25, undefined, t118714, uint32_t(3)); }) : ({ const Value t118715[] = {({ const Value t118716 = world_53160; ({ const Value t118717[] = {X_53213}; invoke(t118716, NM(481), SITE(80555), t118717, uint32_t(1)); }); }), Value(z_53212)}; call(PY_53159, undefined, t118715, uint32_t(2)); }));
(void)({ const Value t118718 = c2_53146; ({ const Value t118719[] = {Value((num(x_53214) - (1.6 * e_53211))), Value((num(y_53215) - (1.8 * e_53211)))}; invoke(t118718, NM(149), SITE(80557), t118719, uint32_t(2)); }); });
(void)({ const Value t118720 = c2_53146; ({ const Value t118721[] = {Value((num(x_53214) - 0.4)), y_53215}; invoke(t118720, NM(62), SITE(80558), t118721, uint32_t(2)); }); });
(void)({ const Value t118722 = c2_53146; ({ const Value t118723[] = {add(x_53214, Value((1.6 * e_53211))), Value((num(y_53215) - (1.8 * e_53211)))}; invoke(t118722, NM(62), SITE(80559), t118723, uint32_t(2)); }); });
}
} }
(void)({ const Value t118726 = ({ const Value t118724[] = {({ const Value t118725[] = {get(L2_53151, NM(92), SITE(80560)), WHITE30_53156, Value(0.5)}; call(mixc12_53150, undefined, t118725, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_53175))))}; call(css11_53149, undefined, t118724, uint32_t(2)); }); set(c2_53146, NM(146), t118726, SITE(80561)); t118726; });
(void)({ const double t118727 = 0.7; set(c2_53146, NM(147), Value(t118727), SITE(80562)); t118727; });
(void)({ const Value t118728 = c2_53146; invoke(t118728, NM(150), SITE(80563), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_53164, Value(0.03), 1)) {
{
double a2_53216 = (num(r_53163) * num(q2_53164)); Value st4_53217 = get(here3_53152, NM(1195), SITE(80564)); Value expo_53218 = ({ const Value t118731 = ({ const Value t118729[] = {Value((1.05 * num(({ const Value t118730 = get(self, NM(934), SITE(80565)); truthy(t118730) ? t118730 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_53217)))), Value(0.036)}; call(G.clamp_24, undefined, t118729, uint32_t(3)); }); set(self, NM(2738), t118731, SITE(80566)); t118731; }); double fall2_53219 = (less(q2_53164, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_53164)) * num(st4_53217))) : 8.5);
Value snow2_53220 = ({ const Value t118732[] = {({ const Value t118733[] = {get(L2_53151, NM(399), SITE(80567)), WHITE30_53156, Value(0.5)}; call(mixc12_53150, undefined, t118733, uint32_t(3)); }), WHITE30_53156, Value((0.3 + (0.5 * num(get(L2_53151, NM(389), SITE(80568))))))}; call(mixc12_53150, undefined, t118732, uint32_t(3)); }); double lit6_53221 = (0.55 + (0.45 * Jmax(num(get(L2_53151, NM(389), SITE(80569))), 0.4)));
(void)({ const Value t118734 = TX(51); set(c2_53146, NM(126), t118734, SITE(80570)); t118734; });
for (Walk t118735(listed({listed({Value(((60.0 + (270.0 * a2_53216)) * big3_53167)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_53216)) * big3_53167)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_53216)) * big3_53167)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t118735.next();) { const Value t118736 = listOf(t118735.now()); Value n3_53222 = element(t118736, 0.0); Value z0_53223 = element(t118736, 1.0); Value z1_53224 = element(t118736, 2.0); Value size2_53225 = element(t118736, 3.0); Value al_53226 = element(t118736, 4.0);
{
double N8_53227 = Jround((num(n3_53222) * num(({ const Value t118737 = sky2_53171; ({ const Value t118738[] = {Value((num(add(z0_53223, z1_53224)) / 2.0))}; invoke(t118737, NM(1559), SITE(80571), t118738, uint32_t(1)); }); })))); double len_53228 = ({ double t118739 = ((Jhypot(num(speed_53169), (fall2_53219 + climb_53170)) * num(expo_53218)) * num(f3_53153)); (t118739 / num(add(Value((num(add(z0_53223, z1_53224)) / 2.0)), dz_53154))); });
{ double e_53229 = 0.0;
for (; (e_53229 < 3.0); (e_53229 = (e_53229 + 1.0))) {
{
double w2_53230 = (num(size2_53225) * num(({ Value t118741 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t118741, e_53229); })));
(void)({ const Value t118742 = c2_53146; invoke(t118742, NM(148), SITE(80572), nullptr, uint32_t(0)); });
{ double i_53231 = e_53229;
for (; (i_53231 < N8_53227); (void)(i_53231 = (i_53231 + 3.0))) {
{
Value k_53232 = ({ Value t118746 = ({ Value t118744 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t118744, e_53229); }); add(t118746, Value((0.2 * (num(({ const Value t118745[] = {Value(35.0), Value(i_53231)}; call(G.hash_28, undefined, t118745, uint32_t(2)); })) - 0.5)))); }); Value p_53233 = ({ const Value t118747 = sky2_53171; ({ const Value t118748[] = {add(z0_53223, Value(({ double t118750 = (num(z1_53224) - num(z0_53223)); (t118750 * num(({ const Value t118749[] = {Value(32.0), Value(i_53231), z0_53223}; call(G.hash_28, undefined, t118749, uint32_t(3)); }))); }))), ({ const Value t118751[] = {Value(33.0), Value(i_53231), z0_53223}; call(G.hash_28, undefined, t118751, uint32_t(3)); }), add(add(Value((i_53231 * 200.0)), z0_53223), Value(7.0)), k_53232, Value((std::sin(({ double t118753 = (num(time_53161) * (0.8 + (0.6 * num(({ const Value t118752[] = {Value(36.0), Value(i_53231)}; call(G.hash_28, undefined, t118752, uint32_t(2)); }))))); (t118753 + i_53231); })) * 0.5)), Value((std::sin(({ double t118755 = (num(time_53161) * (0.7 + (0.5 * num(({ const Value t118754[] = {Value(37.0), Value(i_53231)}; call(G.hash_28, undefined, t118754, uint32_t(2)); }))))); (t118755 + (i_53231 * 1.7)); })) * 0.3))}; invoke(t118747, NM(6), SITE(80573), t118748, uint32_t(6)); }); });
if (!truthy(p_53233)) {
continue;
}
double dx_53234 = ({ double t118756 = (num(speed_53169) * num(expo_53218)); (t118756 * num(get(p_53233, NM(361), SITE(80574)))); }); double dy_53235 = ({ double t118757 = (((fall2_53219 * num(k_53232)) + climb_53170) * num(expo_53218)); (t118757 * num(get(p_53233, NM(361), SITE(80575)))); }); Value l_53236 = ({ const Value t118758[] = {Value(dx_53234), Value(dy_53235), Value(42.0)}; call(G.cut_1318, undefined, t118758, uint32_t(3)); });
(void)({ const Value t118759 = c2_53146; ({ const Value t118760[] = {Value((num(get(p_53233, NM(0), SITE(80576))) - 0.01)), get(p_53233, NM(33), SITE(80577))}; invoke(t118759, NM(149), SITE(80578), t118760, uint32_t(2)); }); });
(void)({ const Value t118761 = c2_53146; ({ const Value t118762[] = {({ Value t118763 = get(p_53233, NM(0), SITE(80579)); add(t118763, Value((dx_53234 * num(l_53236)))); }), Value(({ Value t118764 = get(p_53233, NM(33), SITE(80580)); (num(t118764) - (dy_53235 * num(l_53236))); }))}; invoke(t118761, NM(62), SITE(80581), t118762, uint32_t(2)); }); });
}
} }
(void)({ const Value t118767 = ({ const Value t118765[] = {snow2_53220, Value(({ double t118766 = (num(al_53226) * lit6_53221); (t118766 * f8407(w2_53230, len_53228)); }))}; call(css11_53149, undefined, t118765, uint32_t(2)); }); set(c2_53146, NM(146), t118767, SITE(80582)); t118767; });
(void)({ const double t118768 = w2_53230; set(c2_53146, NM(147), Value(t118768), SITE(80583)); t118768; });
(void)({ const Value t118769 = c2_53146; invoke(t118769, NM(150), SITE(80584), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t118770 = TX(678); set(c2_53146, NM(126), t118770, SITE(80585)); t118770; });
if ((less(get(A3_53145, NM(384), SITE(80586)), Value(0.02), 1) && less(get(L2_53151, NM(79), SITE(80587)), Value(0.02), 1))) {
{
double n3_53237 = Jround((260.0 * a2_53216)); Value X02_53238 = ({ Value t118771 = get(K_53144, NM(824), SITE(80588)); add(t118771, Value((num(get(A3_53145, NM(11), SITE(80589))) * 0.5))); }); double G14_53239 = 26.0; double U2_53240 = 3.4; double trail3_53241 = ({ double t118772 = (num(speed_53169) * num(expo_53218)); (t118772 * num(get(A3_53145, NM(824), SITE(80590)))); });
(void)({ const Value t118773 = TX(51); set(c2_53146, NM(126), t118773, SITE(80591)); t118773; });
for (Walk t118774(listed({Value(0.0), Value(1.0)})); t118774.next();) { Value far6_53242 = t118774.now();
{
(void)({ const Value t118775 = c2_53146; invoke(t118775, NM(148), SITE(80592), nullptr, uint32_t(0)); });
{ double i_53244 = 0.0;
for (; (i_53244 < n3_53237); (i_53244 = (i_53244 + 1.0))) {
{
const Value t118781 = listOf(({ const Value t118777[] = {({ const Value t118778[] = {Value(15.0), Value(i_53244)}; call(G.hash_28, undefined, t118778, uint32_t(2)); }), Value(G14_53239), add(Value(({ Value t118780 = get(self, NM(1205), SITE(80593)); (num(t118780) - (std::sin(({ double t118779 = (num(time_53161) * 1.1); (t118779 + i_53244); })) * 0.3)); })), X02_53238)}; call(G.pass_1316, undefined, t118777, uint32_t(3)); })); Value d_53245 = element(t118781, 0.0); Value j_53246 = element(t118781, 1.0);
if ((({ bool t118782 = less(d_53245, Value(11.0), 1); !(t118782 == !!truthy(far6_53242)); }) || less(d_53245, Value(0.3), 0))) {
continue;
}
if (({ Value t118785 = ({ const Value t118783[] = {Value(19.0), Value(i_53244)}; call(G.hash_28, undefined, t118783, uint32_t(2)); }); less(t118785, Value((0.5 * num(({ const Value t118784[] = {d_53245, Value(3.0), Value(24.0)}; call(G.ease_27, undefined, t118784, uint32_t(3)); })))), 0); })) {
continue;
}
double k_53247 = (0.8 + (0.4 * num(({ const Value t118786[] = {Value(18.0), Value(i_53244)}; call(G.hash_28, undefined, t118786, uint32_t(2)); })))); const Value t118789 = listOf(({ const Value t118787[] = {({ const Value t118788[] = {Value(17.0), Value(i_53244), j_53246}; call(G.hash_28, undefined, t118788, uint32_t(3)); }), Value(U2_53240), Value((num(get(self, NM(1819), SITE(80594))) * k_53247))}; call(G.pass_1316, undefined, t118787, uint32_t(3)); })); Value u_53248 = element(t118789, 0.0);
if (less(u_53248, Value((0.75 + (0.1 * num(d_53245)))), 1)) {
continue;
}
Value z_53249 = ({ Value t118791 = get(A3_53145, NM(1380), SITE(80595)); add(t118791, Value((3.0 * (num(({ const Value t118790[] = {Value(16.0), Value(i_53244)}; call(G.hash_28, undefined, t118790, uint32_t(2)); })) - 0.5)))); }); double m3_53250 = (num(f3_53153) / num(add(z_53249, dz_53154))); Value x_53251 = ({ const Value t118792[] = {add(X02_53238, d_53245), z_53249}; call(PX_53158, undefined, t118792, uint32_t(2)); }); Value y_53252 = ({ const Value t118793[] = {add(({ const Value t118794 = world_53160; ({ const Value t118795[] = {add(X02_53238, d_53245)}; invoke(t118794, NM(481), SITE(80596), t118795, uint32_t(1)); }); }), u_53248), z_53249}; call(PY_53159, undefined, t118793, uint32_t(2)); });
double dx_53253 = ((num(speed_53169) * num(expo_53218)) * m3_53250); double dy_53254 = (((fall2_53219 * k_53247) * num(expo_53218)) * m3_53250); Value l_53255 = ({ const Value t118796[] = {Value(dx_53253), Value(dy_53254), Value(26.0)}; call(G.cut_1318, undefined, t118796, uint32_t(3)); });
(void)({ const Value t118797 = c2_53146; ({ const Value t118798[] = {Value((num(x_53251) - 0.01)), y_53252}; invoke(t118797, NM(149), SITE(80597), t118798, uint32_t(2)); }); });
(void)({ const Value t118799 = c2_53146; ({ const Value t118800[] = {add(x_53251, Value((dx_53253 * num(l_53255)))), Value((num(y_53252) - (dy_53254 * num(l_53255))))}; invoke(t118799, NM(62), SITE(80598), t118800, uint32_t(2)); }); });
}
} }
double w2_53243 = (truthy(far6_53242) ? 0.8 : 1.15);
(void)({ const Value t118806 = ({ const Value t118801[] = {({ const Value t118802[] = {LAMP6_53157, WHITE30_53156, Value(0.35)}; call(mixc12_53150, undefined, t118802, uint32_t(3)); }), Value(({ double t118805 = ({ double t118804 = ({ double t118803 = (truthy(far6_53242) ? 0.55 : 0.95); (t118803 * num(get(L2_53151, NM(79), SITE(80599)))); }); (t118804 * Jmin(1.0, num(get(A3_53145, NM(384), SITE(80600))))); }); (t118805 * f8407(w2_53243, trail3_53241)); }))}; call(css11_53149, undefined, t118801, uint32_t(2)); }); set(c2_53146, NM(146), t118806, SITE(80601)); t118806; });
(void)({ const double t118807 = w2_53243; set(c2_53146, NM(147), Value(t118807), SITE(80602)); t118807; });
(void)({ const Value t118808 = c2_53146; invoke(t118808, NM(150), SITE(80603), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t118809 = TX(678); set(c2_53146, NM(126), t118809, SITE(80604)); t118809; });
}
}
if (less(st4_53217, Value(0.25), 1)) {
{
Value col_53256 = ({ const Value t118810[] = {get(L2_53151, NM(399), SITE(80605)), WHITE30_53156, Value((0.35 * num(get(L2_53151, NM(389), SITE(80606)))))}; call(mixc12_53150, undefined, t118810, uint32_t(3)); }); double a22_53257 = (a2_53216 * num(({ const Value t118811[] = {st4_53217, Value(0.25), Value(0.8)}; call(G.ease_27, undefined, t118811, uint32_t(3)); })));
{ double i_53258 = 0.0;
for (; (i_53258 < 6.0); (i_53258 = (i_53258 + 1.0))) {
{
double G14_53259 = (70.0 + (40.0 * num(({ const Value t118813[] = {Value(43.0), Value(i_53258)}; call(G.hash_28, undefined, t118813, uint32_t(2)); })))); const Value t118817 = listOf(({ const Value t118814[] = {({ const Value t118815[] = {Value(42.0), Value(i_53258)}; call(G.hash_28, undefined, t118815, uint32_t(2)); }), Value(G14_53259), ({ Value t118816 = get(self, NM(283), SITE(80607)); add(t118816, get(self, NM(1205), SITE(80608))); })}; call(G.pass_1316, undefined, t118814, uint32_t(3)); })); Value d_53260 = element(t118817, 0.0); Value j_53261 = element(t118817, 1.0); double X_53262 = (num(d_53260) - (G14_53259 * 0.4)); double z_53263 = (24.0 + (18.0 * num(({ const Value t118818[] = {Value(41.0), Value(i_53258), j_53261}; call(G.hash_28, undefined, t118818, uint32_t(3)); })))); double m3_53264 = (num(f3_53153) / num(add(Value(z_53263), dz_53154))); Value q3_53265 = ({ const Value t118819[] = {Value(44.0), Value(i_53258), j_53261}; call(G.hash_28, undefined, t118819, uint32_t(3)); });
(void)({ Value t118823 = add(get(A3_53145, NM(1110), SITE(80609)), Value((X_53262 * m3_53264))); Value t118824 = ({ const Value t118820[] = {({ Value t118821 = add(get(here3_53152, NM(481), SITE(80610)), Value(0.3)); add(t118821, Value((0.5 * num(q3_53265)))); }), Value(z_53263)}; call(PY_53159, undefined, t118820, uint32_t(2)); }); double t118825 = ((7.0 + (11.0 * num(q3_53265))) * m3_53264); f1835(c2_53146, t118823, t118824, Value(t118825), Value(((0.6 + (0.8 * num(({ const Value t118822[] = {Value(45.0), Value(i_53258), j_53261}; call(G.hash_28, undefined, t118822, uint32_t(3)); })))) * m3_53264)), col_53256, Value((0.5 * a22_53257))); });
}
} }
}
}
}
}
return undefined;
}
// alive 49270
Value w8453(const Call& c) { (void)c;     Value K_53566 = c[0]; Value P14_53567 = c[1]; Value f3_53568 = c[2]; 
if (truthy(get(K_53566, NM(98), SITE(80861)))) {
(void)({ const Value t119326 = get(K_53566, NM(98), SITE(80862)); ({ const Value t119327[] = {f3_53568}; invoke(t119326, NM(5), SITE(80863), t119327, uint32_t(1)); }); });
} else {
(void)({ const Value t119328[] = {K_53566, P14_53567}; call(f3_53568, undefined, t119328, uint32_t(2)); });
}
return undefined;
}
// at11 49862
Value f8489(double i_53802, double d_53803, double n3_53799, double w_53800, Value s2_53796) { Globals& G = *now_; 
double u_53804 = (i_53802 / n3_53799); double y_53805 = (0.055 + (0.93 * Jpow(u_53804, 0.93)));
return listed({Value(((w_53800 * Jpow((1.0 - u_53804), 0.86)) * (0.78 + (0.44 * num(({ const Value t119863[] = {s2_53796, Value(i_53802), Value(d_53803)}; call(G.hash_28, undefined, t119863, uint32_t(3)); })))))), Value(y_53805)});
}
// function 54615
Value w8572(const Call& c) { (void)c;   const Value size2_54157 = c.fn->held_()[0];  Value t_54159 = c[0]; 
return Value(equal(get(t_54159, NM(32), SITE(81759)), size2_54157));
}
// many 55934
Value w8691(const Call& c) { Globals& G = *now_; (void)c;     Value l_54827 = c[0]; 
return ({ const Value t121625 = global(NM(2), SITE(82585)); ({ const Value t121626[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(465), {({ const Value t121627 = l_54827; ({ const Value t121628[] = {G.turned_1575}; invoke(t121627, NM(41), SITE(82586), t121628, uint32_t(1)); }); })})}; invoke(t121625, NM(542), SITE(82587), t121626, uint32_t(2)); }); });
}
// frond 55959
Value w8695(const Call& c) { Globals& G = *now_; (void)c;     Value x_54860 = c[0]; Value y_54861 = c[1]; Value a2_54862 = c[2]; Value len_54863 = c[3]; Value drop2_54864 = c[4]; Value w_54865 = c[5]; Value t121649 = c[6]; if (t121649.undef()) t121649 = Value(4.0); Value cut3_54866 = t121649; 
Value up6_54867 = Value(array()); Value lo_54868 = Value(array()); double n3_54869 = (truthy(G.FINE_1578) ? 7.0 : 3.0);
{ double i_54870 = 0.0;
for (; (i_54870 <= n3_54869); (i_54870 = (i_54870 + 1.0))) {
{
double u_54871 = (i_54870 / n3_54869); Value px3_54872 = add(x_54860, Value(((std::cos(num(a2_54862)) * num(len_54863)) * u_54871))); double py2_54873 = ({ Value t121651 = add(y_54861, Value(((std::sin(num(a2_54862)) * num(len_54863)) * u_54871))); (num(t121651) - ((num(drop2_54864) * u_54871) * u_54871)); }); double k_54874 = (num(w_54865) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_54871 * 0.95))))));
(void)({ const Value t121652 = up6_54867; ({ const Value t121653[] = {listed({px3_54872, Value((py2_54873 + (k_54874 * 0.35)))})}; invoke(t121652, NM(5), SITE(82590), t121653, uint32_t(1)); }); });
(void)({ const Value t121654 = lo_54868; ({ const Value t121655[] = {listed({px3_54872, Value((py2_54873 - (k_54874 * (truthy(({ const Value t121656 = cut3_54866; !truthy(t121656) ? t121656 : Value(Jmod(i_54870, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t121654, NM(5), SITE(82591), t121655, uint32_t(1)); }); });
}
} }
return ({ Arr* t121657 = array(2); spread(t121657, up6_54867); spread(t121657, ({ const Value t121658 = lo_54868; invoke(t121658, NM(160), SITE(82592), nullptr, uint32_t(0)); })); Value{t121657}; });
}
// banyan 56045
Value w8702(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54932 = c[0]; 
Value m3_54933 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_54935 = 0.0;
for (; (i_54935 < 7.0); (i_54935 = (i_54935 + 1.0))) {
{
double u_54936 = (((i_54935 / 6.0) * 2.0) - 1.0);
(void)({ const Value t121768 = m3_54933; ({ const Value t121769[] = {({ const Value t121770[] = {Value(({ double t121771 = (num(s2_54932) * 13.0); (t121771 + i_54935); })), Value((u_54936 * 0.52)), Value(((0.66 - ((0.12 * u_54936) * u_54936)) + (0.06 * num(({ const Value t121772[] = {s2_54932, Value(i_54935)}; call(G.hash_28, undefined, t121772, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob_1580, undefined, t121770, uint32_t(7)); })}; invoke(t121768, NM(5), SITE(82619), t121769, uint32_t(1)); }); });
}
} }
(void)({ const Value t121773 = m3_54933; ({ const Value t121774[] = {({ const Value t121775[] = {s2_54932, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob_1580, undefined, t121775, uint32_t(7)); })}; invoke(t121773, NM(5), SITE(82620), t121774, uint32_t(1)); }); });
{ double i_54937 = 0.0;
for (; (i_54937 < 10.0); (i_54937 = (i_54937 + 1.0))) {
{
double x_54938 = ((((i_54937 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_54938) > 0.12)) {
(void)({ const Value t121777 = m3_54933; ({ const Value t121778[] = {({ const Value t121779[] = {Value(x_54938), Value(0.55), Value((x_54938 + (0.015 * (num(({ const Value t121780[] = {s2_54932, Value(i_54937), Value(3.0)}; call(G.hash_28, undefined, t121780, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t121782[] = {s2_54932, Value(i_54937), Value(5.0)}; call(G.hash_28, undefined, t121782, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t121781[] = {s2_54932, Value(i_54937), Value(6.0)}; call(G.hash_28, undefined, t121781, uint32_t(3)); })))))), Value(0.006)}; call(G.stick_1577, undefined, t121779, uint32_t(5)); })}; invoke(t121777, NM(5), SITE(82621), t121778, uint32_t(1)); }); });
}
}
} }
Value g_54934 = ({ const Value t121783[] = {m3_54933}; call(G.many_1576, undefined, t121783, uint32_t(1)); });
(void)({ const Value t121784 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(g_54934, NM(356), t121784, SITE(82622)); t121784; });
(void)({ const double t121785 = 24.0; set(g_54934, NM(1400), Value(t121785), SITE(82623)); t121785; });
(void)({ const Value t121786 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_54934, NM(449), t121786, SITE(82624)); t121786; });
return g_54934;
}
// plant 56752
Value w8725(const Call& c) { Globals& G = *now_; (void)c;     Value K_55005 = c[0]; Value P14_55006 = c[1]; Value a2_55007 = c[2]; Value h4_55008 = c[3]; Value s2_55009 = c[4]; Value q2_55010 = c[5]; 
const Value t121936 = K_55005; needObject(t121936); Value c2_55011 = get(t121936, NM(127), SITE(82717)); Value G14_55012 = ({ const Value t121937[] = {s2_55009}; call(G.palm_1582, undefined, t121937, uint32_t(1)); });
(void)({ const Value t121944 = ({ const Value t121938 = K_55005; ({ const Value t121939[] = {({ const Value t121940 = K_55005; ({ const Value t121941[] = {({ const Value t121942 = get(K_55005, NM(97), SITE(82718)); ({ const Value t121943[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t121942, NM(393), SITE(82719), t121943, uint32_t(1)); }); }), get(get(K_55005, NM(97), SITE(82720)), NM(287), SITE(82721)), Value((0.35 * num(get(get(K_55005, NM(97), SITE(82722)), NM(79), SITE(82723)))))}; invoke(t121940, NM(360), SITE(82724), t121941, uint32_t(3)); }); })}; invoke(t121938, NM(359), SITE(82725), t121939, uint32_t(1)); }); }); set(c2_55011, NM(49), t121944, SITE(82726)); t121944; });
(void)f8726(listed({get(G14_55012, NM(356), SITE(82727))}), c2_55011, P14_55006, a2_55007, h4_55008);
(void)({ const Value t121945 = q2_55010; set(c2_55011, NM(49), t121945, SITE(82728)); t121945; });
(void)f8726(({ const Value t121946 = get(G14_55012, NM(355), SITE(82729)); ({ const Value t121947[] = {Value(function(w8727, "", 1, {G14_55012}, 2))}; invoke(t121946, NM(4), SITE(82730), t121947, uint32_t(1)); }); }), c2_55011, P14_55006, a2_55007, h4_55008);
return undefined;
}
// function 56989
Value w8744(const Call& c) { (void)c;   const double a2_55186 = num(c.fn->held_()[0]);  Value y_55187 = c[0]; 
return listed({listed({Value(((a2_55186 - 4.1) + (num(y_55187) * 0.12))), y_55187}), listed({Value(a2_55186), Value((num(y_55187) - 0.4))}), listed({Value(((a2_55186 + 4.1) - (num(y_55187) * 0.12))), y_55187})});
}
// dogs 57639
Value w8789(const Call& c) { Globals& G = *now_; (void)c;     Value K_55642 = c[0]; Value q2_55643 = c[1]; Value T4_55644 = c[2]; 
const Value t123945 = T4_55644; needObject(t123945); Value r_55645 = get(t123945, NM(313), SITE(84017)); Value m3_55646 = get(t123945, NM(361), SITE(84018)); double n3_55647 = (1.0 + double(i32((num(({ const Value t123946[] = {Value(1.0)}; call(r_55645, undefined, t123946, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P14_55648 = ({ const Value t123947[] = {K_55642, get(T4_55644, NM(0), SITE(84019)), get(T4_55644, NM(33), SITE(84020)), m3_55646, get(T4_55644, NM(365), SITE(84021))}; call(G.pen3_1566, undefined, t123947, uint32_t(5)); }); Value f3_55649 = get(T4_55644, NM(74), SITE(84022));
{ double j_55650 = 0.0;
for (; (j_55650 < n3_55647); (j_55650 = (j_55650 + 1.0))) {
{
double u_55651 = Jmod(double(i32(({ double t123950 = (num(({ const Value t123949[] = {Value(8.0)}; call(r_55645, undefined, t123949, uint32_t(1)); })) * 3.0); (t123950 + j_55650); })) | i32(0.0)), 3.0); Value c0_55652 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_55651);
if (less(({ const Value t123951[] = {Value((3.0 + j_55650))}; call(r_55645, undefined, t123951, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_55653 = (j_55650 * 1.6);
(void)({ const Value t123952 = P14_55648; ({ const Value t123953[] = {listed({listed({Value((a2_55653 - 0.5)), Value(0.02)}), listed({Value((a2_55653 - 0.5)), Value(0.34), Value((a2_55653 - 0.1)), Value(0.34)}), listed({Value((a2_55653 + 0.3)), Value(0.32), Value((a2_55653 + 0.38)), Value(0.02)})}), ({ const Value t123954[] = {c0_55652}; call(f3_55649, undefined, t123954, uint32_t(1)); })}; invoke(t123952, NM(596), SITE(84023), t123953, uint32_t(2)); }); });
(void)({ const Value t123955 = P14_55648; ({ const Value t123956[] = {listed({listed({Value((a2_55653 + 0.3)), Value(0.04)}), listed({Value((a2_55653 + 0.4)), Value(0.26), Value((a2_55653 + 0.6)), Value(0.16)}), listed({Value((a2_55653 + 0.74)), Value(0.06)}), listed({Value((a2_55653 + 0.6)), Value(0.0)})}), ({ const Value t123957[] = {c0_55652}; call(f3_55649, undefined, t123957, uint32_t(1)); })}; invoke(t123955, NM(596), SITE(84024), t123956, uint32_t(2)); }); });
(void)({ const Value t123958 = P14_55648; ({ const Value t123959[] = {listed({listed({listed({Value((a2_55653 - 0.48)), Value(0.06)}), listed({Value((a2_55653 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t123960 = (num(get(K_55642, NM(90), SITE(84025))) * 2.0); (t123960 + j_55650); })))))})})}), ({ const Value t123961[] = {c0_55652}; call(f3_55649, undefined, t123961, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_55646))))}; invoke(t123958, NM(372), SITE(84026), t123959, uint32_t(3)); }); });
}
} else {
{
double w_55654 = ({ double t123963 = (num(get(K_55642, NM(90), SITE(84027))) * 0.2); (t123963 + (num(({ const Value t123962[] = {Value(5.0)}; call(r_55645, undefined, t123962, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t123964 = K_55642; ({ const Value t123965[] = {TX(527), ({ Value t123966 = add(get(q2_55643, NM(283), SITE(84028)), Value((std::sin(w_55654) * 3.0))); add(t123966, Value((j_55650 * 1.4))); }), get(q2_55643, NM(298), SITE(84029)), made(SHAPE(385), {Value(((std::cos(w_55654) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_55642, NM(90), SITE(84030))) * 5.0)), element(listed({TX(6490), TX(6491), TX(6492)}), u_55651), Value((num(get(K_55642, NM(90), SITE(84031))) * 5.0))})}; invoke(t123964, NM(923), SITE(84032), t123965, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// r 61726
Value f9126(Value i_57440, Value sd_57431) { Globals& G = *now_; 
return ({ const Value t127414[] = {sd_57431, Value(60.0), i_57440}; call(G.hash_28, undefined, t127414, uint32_t(3)); });
}
// function 62511
Value w9210(const Call& c) { (void)c;   const Value s2_57806 = c.fn->held_()[0];  Value i_57807 = c[0]; 
return ({ const Value t128353[] = {({ const Value t128354 = s2_57806; ({ const Value t128355[] = {i_57807, add(i_57807, Value(2.0))}; invoke(t128354, NM(358), SITE(86636), t128355, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(86635)), undefined, t128353, uint32_t(2)); });
}
// printer 64808
Value w9304(const Call& c) { Globals& G = *now_; (void)c;     Value K_58077 = c[0]; Value i_58078 = c[1]; Value T4_58079 = c[2]; 
Value P14_58080 = ({ const Value t128804[] = {K_58077, i_58078, T4_58079}; call(G.begin_1992, undefined, t128804, uint32_t(3)); }); Value mat5_58081 = ({ const Value t128805[] = {K_58077, T4_58079}; call(G.matOf_2009, undefined, t128805, uint32_t(2)); }); const Value t128806 = K_58077; needObject(t128806); Value c2_58082 = get(t128806, NM(127), SITE(86973)); Value time_58083 = get(t128806, NM(90), SITE(86974)); Value L2_58084 = get(t128806, NM(97), SITE(86975)); Value wall4_58085 = ({ const Value t128807[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_58081, undefined, t128807, uint32_t(1)); }); double C3_58086 = 420.0; double u_58087 = (Jmod(num(add(time_58083, Value(Jmod(num(get(i_58078, NM(296), SITE(86976))), C3_58086)))), C3_58086) / C3_58086); double h4_58088 = (Jmin(1.0, (u_58087 * 1.15)) * 6.4);
for (Walk t128808(listed({Value((-34.0)), Value((-18.0))})); t128808.next();) { Value x_58096 = t128808.now();
{
(void)f9305(x_58096, 7.0, 9.0, c2_58082, P14_58080, wall4_58085, mat5_58081);
(void)({ const Value t128809 = P14_58080; ({ const Value t128810[] = {listed({listed({Value((num(x_58096) - 1.3)), Value(0.0)}), listed({Value((num(x_58096) - 1.3)), Value(2.4), x_58096, Value(2.5)}), listed({add(x_58096, Value(1.3)), Value(2.4), add(x_58096, Value(1.3)), Value(0.0)})}), ({ const Value t128811 = K_58077; ({ const Value t128812[] = {({ const Value t128813 = K_58077; ({ const Value t128814[] = {({ const Value t128815 = mat5_58081; ({ const Value t128816[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t128815, NM(1574), SITE(86977), t128816, uint32_t(1)); }); }), G.WARM9_1802, Value((0.8 * num(get(L2_58084, NM(79), SITE(86978)))))}; invoke(t128813, NM(360), SITE(86979), t128814, uint32_t(3)); }); })}; invoke(t128811, NM(359), SITE(86980), t128812, uint32_t(1)); }); })}; invoke(t128809, NM(596), SITE(86981), t128810, uint32_t(2)); }); });
if (less(get(L2_58084, NM(79), SITE(86982)), Value(0.02), 1)) {
(void)({ const Value t128817[] = {K_58077, ({ const Value t128818 = P14_58080; ({ const Value t128819[] = {x_58096}; invoke(t128818, NM(300), SITE(86983), t128819, uint32_t(1)); }); }), ({ const Value t128820 = P14_58080; ({ const Value t128821[] = {Value(1.4)}; invoke(t128820, NM(367), SITE(86984), t128821, uint32_t(1)); }); }), Value((5.0 * num(get(P14_58080, NM(361), SITE(86985))))), G.WARM9_1802, Value((0.5 * num(get(L2_58084, NM(79), SITE(86986)))))}; call(G.glow_1567, undefined, t128817, uint32_t(6)); });
}
}
}
(void)f9305(Value(6.0), 8.0, h4_58088, c2_58082, P14_58080, wall4_58085, mat5_58081);
double X_58090 = (6.0 + ((7.0 * std::sin((num(time_58083) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_58088 / 7.6), 2.0))))));
(void)({ const Value t128822 = P14_58080; ({ const Value t128823[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t128824[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_58081, undefined, t128824, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_58080, NM(361), SITE(86987))))))}; invoke(t128822, NM(372), SITE(86988), t128823, uint32_t(3)); }); });
(void)({ const Value t128825 = P14_58080; ({ const Value t128826[] = {({ const Value t128827 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t128828[] = {Value(function(w9307, "", 1, {}, 2))}; invoke(t128827, NM(41), SITE(86989), t128828, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t128825, NM(372), SITE(86990), t128826, uint32_t(3)); }); });
(void)({ const Value t128829 = P14_58080; ({ const Value t128830[] = {Value((X_58090 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t128831[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_58081, undefined, t128831, uint32_t(1)); })}; invoke(t128829, NM(259), SITE(86991), t128830, uint32_t(5)); }); });
(void)({ const Value t128832 = P14_58080; ({ const Value t128833[] = {listed({listed({listed({Value(X_58090), Value(9.4)}), listed({Value(X_58090), Value((h4_58088 + 0.3))})})}), ({ const Value t128834[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_58081, undefined, t128834, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P14_58080, NM(361), SITE(86992))))))}; invoke(t128832, NM(372), SITE(86993), t128833, uint32_t(3)); }); });
(void)({ const Value t128837 = ({ const Value t128835 = K_58077; ({ const Value t128836[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t128835, NM(359), SITE(86994), t128836, uint32_t(1)); }); }); set(c2_58082, NM(49), t128837, SITE(86995)); t128837; });
(void)({ const Value t128838 = c2_58082; ({ const Value t128839[] = {Value((num(({ const Value t128840 = P14_58080; ({ const Value t128841[] = {Value(X_58090)}; invoke(t128840, NM(300), SITE(86996), t128841, uint32_t(1)); }); })) - 1.4)), ({ const Value t128842 = P14_58080; ({ const Value t128843[] = {Value((h4_58088 + 0.3))}; invoke(t128842, NM(367), SITE(86997), t128843, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t128838, NM(73), SITE(86998), t128839, uint32_t(4)); }); });
(void)({ const Value t128844[] = {K_58077, ({ const Value t128845 = P14_58080; ({ const Value t128846[] = {Value(X_58090)}; invoke(t128845, NM(300), SITE(86999), t128846, uint32_t(1)); }); }), ({ const Value t128847 = P14_58080; ({ const Value t128848[] = {Value(h4_58088)}; invoke(t128847, NM(367), SITE(87000), t128848, uint32_t(1)); }); }), Value((2.2 * num(get(P14_58080, NM(361), SITE(87001))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow_1567, undefined, t128844, uint32_t(6)); });
(void)({ const Value t128849 = P14_58080; ({ const Value t128850[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t128851[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_58081, undefined, t128851, uint32_t(1)); })}; invoke(t128849, NM(596), SITE(87002), t128850, uint32_t(2)); }); });
(void)({ const Value t128852[] = {K_58077, P14_58080, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_2010, undefined, t128852, uint32_t(6)); });
(void)({ const Value t128853[] = {K_58077, add(get(i_58078, NM(283), SITE(87003)), Value(21.0)), Value((num(get(i_58078, NM(298), SITE(87004))) - 3.0)), made(SHAPE(1529), {Value((-1.0)), TX(640), element(G.HUE_2001, 2.0)})}; call(G.standing_1938, undefined, t128853, uint32_t(4)); });
return undefined;
}
// mat5 65493
Value f9347(Value q2_58424, Value K_58418, Value T4_58421) { 
return ({ const Value t130015 = K_58418; ({ const Value t130016[] = {({ const Value t130017 = T4_58421; ({ const Value t130018[] = {q2_58424}; invoke(t130017, NM(99), SITE(87666), t130018, uint32_t(1)); }); })}; invoke(t130015, NM(359), SITE(87667), t130016, uint32_t(1)); }); });
}
Value w9347(const Call& c) { (void)c; const Value K_58418 = c.fn->held_()[0]; const Value T4_58421 = c.fn->held_()[1]; return Value(f9347(c[0], K_58418, T4_58421)); }
// lit4 66667
Value w9436(const Call& c) { Globals& G = *now_; (void)c;     Value K_58903 = c[0]; Value q2_58904 = c[1]; Value t131186 = c[2]; if (t131186.undef()) t131186 = Value(0.8); Value k_58905 = t131186; Value t131187 = c[3]; if (t131187.undef()) t131187 = null; Value tint4_58906 = t131187; Value t131188 = c[4]; if (t131188.undef()) t131188 = Value(1.0); Value a2_58907 = t131188; 
return ({ const Value t131189 = K_58903; ({ const Value t131190[] = {({ const Value t131191 = K_58903; ({ const Value t131192[] = {G.BLACK12_2026, (truthy(tint4_58906) ? ({ const Value t131193 = q2_58904; ({ const Value t131194[] = {Value(function(w9437, "", 2, {tint4_58906}, 2))}; invoke(t131193, NM(41), SITE(88425), t131194, uint32_t(1)); }); }) : q2_58904), k_58905}; invoke(t131191, NM(360), SITE(88426), t131192, uint32_t(3)); }); }), a2_58907}; invoke(t131189, NM(359), SITE(88427), t131190, uint32_t(2)); }); });
}
// spanIn 66670
Value w9440(const Call& c) { Globals& G = *now_; (void)c;     Value K_58913 = c[0]; Value a2_58914 = c[1]; Value b_58915 = c[2]; 
return Value(((({ Value t131204 = ({ const Value t131202 = K_58913; ({ const Value t131203[] = {b_58915, G.Z1_2022}; invoke(t131202, NM(419), SITE(88431), t131203, uint32_t(2)); }); }); less(t131204, Value((num(get(get(K_58913, NM(259), SITE(88432)), NM(0), SITE(88433))) - 60.0)), 1); }) && ({ Value t131207 = ({ const Value t131205 = K_58913; ({ const Value t131206[] = {a2_58914, G.Z1_2022}; invoke(t131205, NM(419), SITE(88434), t131206, uint32_t(2)); }); }); less(t131207, add(get(K_58913, NM(422), SITE(88435)), Value(60.0)), 0); })) || (({ Value t131210 = ({ const Value t131208 = K_58913; ({ const Value t131209[] = {b_58915, G.Z0_2021}; invoke(t131208, NM(419), SITE(88436), t131209, uint32_t(2)); }); }); less(t131210, Value((num(get(get(K_58913, NM(259), SITE(88437)), NM(0), SITE(88438))) - 60.0)), 1); }) && ({ Value t131213 = ({ const Value t131211 = K_58913; ({ const Value t131212[] = {a2_58914, G.Z0_2021}; invoke(t131211, NM(419), SITE(88439), t131212, uint32_t(2)); }); }); less(t131213, add(get(K_58913, NM(422), SITE(88440)), Value(60.0)), 0); }))));
}
// function 67529
Value w9520(const Call& c) { (void)c;     Value p_59253 = c[0]; Value q2_59254 = c[1]; 
return Value((num(p_59253) - num(q2_59254)));
}
// function 67585
Value w9535(const Call& c) { (void)c;   const Value P14_59310 = c.fn->held_()[0]; Box* j_59313 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_59317 = c[0]; 
return element(({ Value t132021 = ({ const Value t132020[] = {f3_59317}; call(P14_59310, undefined, t132020, uint32_t(1)); }); element(t132021, add(j_59313->v, Value(1.0))); }), 0.0);
}
// function 67841
Value w9609(const Call& c) { (void)c;   const double l_59688 = num(c.fn->held_()[0]);  Value v_59689 = c[0]; 
return Value((num(v_59689) / l_59688));
}
// function 68162
Value w9711(const Call& c) { (void)c;   Box* d_60167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_60168 = c[0]; 
(void)(d_60167->v = get(get(K_60168, NM(97), SITE(89545)), NM(79), SITE(89546)));
return Value(1.0);
}
// function 68479
Value w9757(const Call& c) { (void)c;     Value h4_60402 = c[0]; 
return add(get(h4_60402, NM(1484), SITE(90005)), Value(1.2));
}
// function 70976
Value w9913(const Call& c) { Globals& G = *now_; (void)c;   const Value p_61047 = c.fn->held_()[0];  Value i_61048 = c[0]; 
double d_61049 = std::fabs(({ Value t134875 = get(p_61047, NM(283), SITE(91023)); (num(t134875) - num(get(i_61048, NM(283), SITE(91024)))); }));
return Value((((d_61049 > 103.0) && less(Value(d_61049), add(get(G.STOP_570, NM(320), SITE(91025)), Value(20.0)), 0)) && ({ double t134878 = (({ Value t134877 = ({ const Value t134876[] = {Value(d_61049)}; call(G.slip_571, undefined, t134876, uint32_t(1)); }); (num(t134877) * num(get(G.YARD_839, NM(747), SITE(91026)))); }) - 1.75); less(Value(t134878), add(get(p_61047, NM(1484), SITE(91027)), Value(1.0)), 0); })));
}
// function 72181
Value w10102(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_62225 = c.fn->held_()[0]; const Value S37_62241 = c.fn->held_()[1]; const Value time_62228 = c.fn->held_()[2]; const Value spot6_62229 = c.fn->held_()[3]; const double jr_62242 = num(c.fn->held_()[4]);  Value g_62243 = c[0]; Value k_62244 = c[1]; 
if ((less(g_62243, Value((num(s2_62225) - 4.0)), 0) || less(g_62243, add(s2_62225, Value(900.0)), 1))) {
return undefined;
}
Value o_62245 = element(get(S37_62241, NM(133), SITE(93211)), k_62244); bool move3_62246 = (std::fabs(num(element(get(S37_62241, NM(321), SITE(93212)), k_62244))) > 0.01); double n3_62247 = (less(o_62245, Value(0.97), 1) ? 0.0 : ((move3_62246 || less(o_62245, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_62248 = (!(n3_62247 == 1.0) || (Jmod((num(time_62228) * 3.0), 1.0) < 0.6)); Value C3_62249 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_62247); double near11_62250 = (1.0 - num(({ const Value t137227[] = {Value((num(g_62243) - num(s2_62225))), Value(40.0), Value(300.0)}; call(G.ease_27, undefined, t137227, uint32_t(3)); })));
{ double j_62251 = 0.0;
for (; (j_62251 < 3.0); (j_62251 = (j_62251 + 1.0))) {
{
bool lit6_62252 = ((j_62251 == n3_62247) && on13_62248); Value c2_62253 = ({ Value t137229 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t137229, j_62251); });
(void)({ const Value t137230[] = {Value((num(g_62243) - 1.17)), Value(((j_62251 - 1.0) * 0.58)), Value(5.9), Value((lit6_62252 ? 0.24 : 0.17)), c2_62253, Value((lit6_62252 ? 1.0 : 0.1))}; call(spot6_62229, undefined, t137230, uint32_t(6)); });
(void)({ const Value t137231[] = {Value((num(g_62243) - 1.06)), Value((jr_62242 - 0.02)), Value((2.4 + (j_62251 * 0.56))), Value((lit6_62252 ? 0.22 : 0.15)), c2_62253, Value((lit6_62252 ? 1.0 : 0.1))}; call(spot6_62229, undefined, t137231, uint32_t(6)); });
if (lit6_62252) {
{
(void)({ const Value t137232[] = {Value((num(g_62243) - 1.2)), Value(((j_62251 - 1.0) * 0.58)), Value(5.9), ({ const Value t137233[] = {Value(1.6), Value(0.8), Value(near11_62250)}; call(G.mix_25, undefined, t137233, uint32_t(3)); }), c2_62253, Value(0.5)}; call(spot6_62229, undefined, t137232, uint32_t(6)); });
(void)({ const Value t137234[] = {Value((num(g_62243) - 1.1)), Value((jr_62242 - 0.02)), Value((2.4 + (j_62251 * 0.56))), Value(1.1), c2_62253, Value(0.4)}; call(spot6_62229, undefined, t137234, uint32_t(6)); });
}
}
}
} }
(void)({ C3_62249; undefined; });
return undefined;
}
// scree 72843
Value w10139(const Call& c) { Globals& G = *now_; (void)c;     Value K_62571 = c[0]; Value P14_62572 = c[1]; Value w_62573 = c[2]; Value h4_62574 = c[3]; Value s2_62575 = c[4]; Value t137949 = c[5]; if (t137949.undef()) t137949 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_62576 = t137949; 
Value l_62577 = listed({listed({Value((((-num(w_62573)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_62573)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_62573))), Value((-8.0))})});
{ double e_62578 = 0.0;
for (; (e_62578 <= 16.0); (e_62578 = (e_62578 + 1.0))) {
{
double u_62579 = (e_62578 / 16.0);
(void)({ const Value t137951 = l_62577; ({ const Value t137952[] = {listed({Value(({ double t137953 = (-num(w_62573)); (t137953 + ((2.0 * num(w_62573)) * u_62579)); })), Value(({ double t137955 = (num(h4_62574) * Jpow(std::sin((M_PI * u_62579)), 0.7)); (t137955 * (0.7 + (0.5 * num(({ const Value t137954[] = {s2_62575, Value((70.0 + e_62578))}; call(G.hash_28, undefined, t137954, uint32_t(2)); }))))); }))})}; invoke(t137951, NM(5), SITE(93771), t137952, uint32_t(1)); }); });
}
} }
(void)({ const Value t137956 = l_62577; ({ const Value t137957[] = {listed({w_62573, Value((-8.0))}), listed({add(w_62573, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_62573) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t137956, NM(5), SITE(93772), t137957, uint32_t(3)); }); });
(void)({ const Value t137958 = P14_62572; ({ const Value t137959[] = {l_62577, ({ const Value t137960 = K_62571; ({ const Value t137961[] = {col_62576, Value(0.7)}; invoke(t137960, NM(405), SITE(93773), t137961, uint32_t(2)); }); }), Value(false)}; invoke(t137958, NM(129), SITE(93774), t137959, uint32_t(3)); }); });
return undefined;
}
// isola 72948
Value w10146(const Call& c) { Globals& G = *now_; (void)c;     Value K_62622 = c[0]; Value i_62623 = c[1]; Value T4_62624 = c[2]; 
Value R3_62625 = ({ const Value t138128[] = {K_62622}; call(G.river3_2247, undefined, t138128, uint32_t(1)); });
if (!truthy(R3_62625)) {
return undefined;
}
Value B8_62626 = ({ const Value t138129[] = {get(K_62622, NM(308), SITE(93871)), get(i_62623, NM(283), SITE(93872))}; call(G.far2_388, undefined, t138129, uint32_t(2)); }); double z_62627 = Jmin(470.0, (num(B8_62626) * (0.5 + (0.14 * num(({ const Value t138130 = T4_62624; ({ const Value t138131[] = {Value(6.0)}; invoke(t138130, NM(313), SITE(93873), t138131, uint32_t(1)); }); }))))));
if ((less(B8_62626, Value(420.0), 0) || ({ Value t138134 = ({ const Value t138132 = get(K_62622, NM(287), SITE(93874)); ({ const Value t138133[] = {get(i_62623, NM(283), SITE(93875)), Value(z_62627)}; invoke(t138132, NM(6), SITE(93876), t138133, uint32_t(2)); }); }); less(t138134, Value((num(get(R3_62625, NM(537), SITE(93877))) - 1.0)), 1); }))) {
return undefined;
}
double m3_62628 = ({ Value t138135 = get(K_62622, NM(101), SITE(93878)); (num(t138135) / num(add(Value(z_62627), get(K_62622, NM(409), SITE(93879))))); }); Value P14_62629 = ({ const Value t138136[] = {K_62622, ({ Obj* t138137 = object(4); copyInto(t138137, T4_62624); t138137->put(NM(300), ({ const Value t138138 = K_62622; ({ const Value t138139[] = {get(i_62623, NM(283), SITE(93880)), Value(z_62627)}; invoke(t138138, NM(419), SITE(93881), t138139, uint32_t(2)); }); })); t138137->put(NM(33), ({ const Value t138140 = K_62622; ({ const Value t138141[] = {get(R3_62625, NM(537), SITE(93882)), Value(z_62627)}; invoke(t138140, NM(420), SITE(93883), t138141, uint32_t(2)); }); })); t138137->put(NM(361), Value(m3_62628)); Value{t138137}; }), made(SHAPE(1616), {Value((less(({ const Value t138142 = T4_62624; ({ const Value t138143[] = {Value(1.0)}; invoke(t138142, NM(313), SITE(93884), t138143, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_2258, undefined, t138136, uint32_t(3)); });
(void)({ const Value t138144 = P14_62629; ({ const Value t138145[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE5_2250}; invoke(t138144, NM(129), SITE(93885), t138145, uint32_t(2)); }); });
(void)({ const Value t138146 = P14_62629; ({ const Value t138147[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t138146, NM(259), SITE(93886), t138147, uint32_t(5)); }); });
(void)({ const Value t138148 = P14_62629; ({ const Value t138149[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_62623, NM(296), SITE(93887))}; invoke(t138148, NM(380), SITE(93888), t138149, uint32_t(9)); }); });
(void)({ const Value t138150 = P14_62629; ({ const Value t138151[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t138152 = P14_62629; ({ const Value t138153[] = {G.TERRA_2249}; invoke(t138152, NM(375), SITE(93889), t138153, uint32_t(1)); }); })}; invoke(t138150, NM(129), SITE(93890), t138151, uint32_t(2)); }); });
(void)({ const Value t138154 = P14_62629; ({ const Value t138155[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t138154, NM(259), SITE(93891), t138155, uint32_t(5)); }); });
(void)({ const Value t138156 = P14_62629; ({ const Value t138157[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t138158 = P14_62629; ({ const Value t138159[] = {G.TERRA_2249}; invoke(t138158, NM(375), SITE(93892), t138159, uint32_t(1)); }); })}; invoke(t138156, NM(129), SITE(93893), t138157, uint32_t(2)); }); });
{ double e_62630 = 0.0;
for (; (e_62630 < 5.0); (e_62630 = (e_62630 + 1.0))) {
(void)({ const Value t138161 = P14_62629; ({ const Value t138162[] = {Value((20.0 + (e_62630 * 8.0))), Value((3.0 + (e_62630 * 5.0))), Value((84.0 - (e_62630 * 16.0))), Value(5.0), (truthy(double(i32(e_62630) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t138161, NM(259), SITE(93894), t138162, uint32_t(5)); }); });
} }
{ double e_62631 = 0.0;
for (; (e_62631 < 9.0); (e_62631 = (e_62631 + 1.0))) {
if (!(e_62631 == 4.0)) {
(void)({ const Value t138164[] = {P14_62629, Value((24.0 + (e_62631 * 9.4))), Value((6.0 + (({ double t138165 = e_62631; Jmin(t138165, (8.0 - e_62631)); }) * 5.0))), Value(9.0), Value(e_62631)}; call(G.cypress_2256, undefined, t138164, uint32_t(5)); });
}
} }
(void)({ const Value t138166 = P14_62629; ({ const Value t138167[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t138166, NM(259), SITE(93895), t138167, uint32_t(5)); }); });
(void)({ const Value t138168 = P14_62629; ({ const Value t138169[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(51), Value(1.0)}; invoke(t138168, NM(387), SITE(93896), t138169, uint32_t(5)); }); });
(void)({ const Value t138170 = P14_62629; ({ const Value t138171[] = {Value(4.0), Value(3.0), Value(20.0), TX(51), Value(2.0)}; invoke(t138170, NM(387), SITE(93897), t138171, uint32_t(5)); }); });
(void)({ const Value t138172 = P14_62629; ({ const Value t138173[] = {Value(12.0), Value(3.0), Value(14.0), TX(51), Value(4.0)}; invoke(t138172, NM(387), SITE(93898), t138173, uint32_t(5)); }); });
(void)({ const Value t138174 = P14_62629; ({ const Value t138175[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t138174, NM(378), SITE(93899), t138175, uint32_t(3)); }); });
(void)({ const Value t138176[] = {K_62622, P14_62629, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_351, undefined, t138176, uint32_t(5)); });
return undefined;
}
// mat5 74010
Value f10258(Value q2_63312, Value a2_63313, Value css11_63307, Value mixc12_63308, Value K_63305, Value z_63306, Value L2_63309, double dark4_63310) { if (missing(a2_63313)) a2_63313 = Value(1.0); 
return ({ const Value t139992[] = {({ const Value t139993[] = {({ const Value t139994 = K_63305; ({ const Value t139995[] = {z_63306, ({ const Value t139996 = L2_63309; ({ const Value t139997[] = {q2_63312}; invoke(t139996, NM(393), SITE(95014), t139997, uint32_t(1)); }); })}; invoke(t139994, NM(408), SITE(95015), t139995, uint32_t(2)); }); }), get(L2_63309, NM(287), SITE(95016)), Value(dark4_63310)}; call(mixc12_63308, undefined, t139993, uint32_t(3)); }), a2_63313}; call(css11_63307, undefined, t139992, uint32_t(2)); });
}
Value w10258(const Call& c) { (void)c; const Value css11_63307 = c.fn->held_()[0]; const Value mixc12_63308 = c.fn->held_()[1]; const Value K_63305 = c.fn->held_()[2]; const Value z_63306 = c.fn->held_()[3]; const Value L2_63309 = c.fn->held_()[4]; const double dark4_63310 = num(c.fn->held_()[5]); return Value(f10258(c[0], c[1], css11_63307, mixc12_63308, K_63305, z_63306, L2_63309, dark4_63310)); }
// function 74085
Value w10273(const Call& c) { (void)c;     Value R3_63390 = c[0]; 
return Value((truthy(get(R3_63390, NM(2470), SITE(95143))) ? 1.0 : 0.0));
}
// Pk 74604
Value w10327(const Call& c) { (void)c;     Value K_63538 = c[0]; Value T4_63539 = c[1]; 
return ({ const Value t140390 = global(NM(2), SITE(95317)); ({ const Value t140391[] = {f228(K_63538, T4_63539, undefined), made(SHAPE(519), {K_63538})}; invoke(t140390, NM(542), SITE(95318), t140391, uint32_t(2)); }); });
}
// scooters 74656
Value w10332(const Call& c) { Globals& G = *now_; (void)c;     Value K_63567 = c[0]; Value q2_63568 = c[1]; Value T4_63569 = c[2]; 
Value P14_63570 = f228(K_63567, T4_63569, undefined);
{ double e_63571 = 0.0;
for (; (e_63571 < 4.0); (e_63571 = (e_63571 + 1.0))) {
{
double a2_63572 = ((-4.0) + (e_63571 * 1.9)); Value c2_63573 = ({ Value t140450 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t140450, double(i32(num(({ double t140449 = e_63571; add(Value(t140449), get(q2_63568, NM(302), SITE(95347))); }))) & i32(3.0))); });
for (Walk t140451(listed({Value((-0.55)), Value(0.6)})); t140451.next();) { Value b_63574 = t140451.now();
(void)({ const Value t140452 = P14_63570; ({ const Value t140453[] = {add(Value(a2_63572), b_63574), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t140452, NM(130), SITE(95348), t140453, uint32_t(4)); }); });
}
(void)({ const Value t140454 = P14_63570; ({ const Value t140455[] = {listed({listed({Value((a2_63572 - 0.9)), Value(0.4)}), listed({Value((a2_63572 - 0.75)), Value(0.85)}), listed({Value((a2_63572 - 0.1)), Value(0.8)}), listed({Value((a2_63572 + 0.05)), Value(0.38)}), listed({Value((a2_63572 + 0.35)), Value(0.36)}), listed({Value((a2_63572 + 0.5)), Value(1.02)}), listed({Value((a2_63572 + 0.64)), Value(0.98)}), listed({Value((a2_63572 + 0.55)), Value(0.24)}), listed({Value((a2_63572 - 0.3)), Value(0.22)})}), c2_63573}; invoke(t140454, NM(129), SITE(95349), t140455, uint32_t(2)); }); });
(void)({ const Value t140456 = P14_63570; ({ const Value t140457[] = {listed({listed({Value((a2_63572 - 0.75)), Value(0.85)}), listed({Value((a2_63572 - 0.7)), Value(0.98)}), listed({Value((a2_63572 - 0.05)), Value(0.95)}), listed({Value((a2_63572 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t140456, NM(129), SITE(95350), t140457, uint32_t(2)); }); });
(void)({ const Value t140458 = P14_63570; ({ const Value t140459[] = {listed({listed({listed({Value((a2_63572 + 0.5)), Value(1.02)}), listed({Value((a2_63572 + 0.36)), Value(1.12)})})}), get(P14_63570, NM(365), SITE(95351)), Value(1.1)}; invoke(t140458, NM(372), SITE(95352), t140459, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t140460[] = {K_63567}; call(G.out3_2338, undefined, t140460, uint32_t(1)); }))) {
{
(void)({ const Value t140461[] = {K_63567, q2_63568, Value(4.0), made(SHAPE(177), {Value((-1.0)), TX(638)})}; call(G.one3_2341, undefined, t140461, uint32_t(4)); });
(void)({ const Value t140462[] = {K_63567, q2_63568, Value(4.9), made(SHAPE(1209), {Value((-1.0)), TX(970)}), Value(1.0)}; call(G.one3_2341, undefined, t140462, uint32_t(5)); });
}
}
return undefined;
}
// function 76516
Value w10476(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64335 = c.fn->held_()[0]; const Value i_64336 = c.fn->held_()[1];   
return ({ const Value t142529[] = {K_64335, i_64336, Value(3.0), Value((num(get(i_64336, NM(298), SITE(96545))) - 3.0)), Value(Jmod(num(get(i_64336, NM(296), SITE(96546))), 71.0)), made(SHAPE(1215), {TX(208), TX(639), Value((-1.0))})}; call(G.people2_2402, undefined, t142529, uint32_t(6)); });
}
// d 76654
Value f10495(Value q2_64458, Value K_64442, Value z_64444) { Globals& G = *now_; 
return ({ const Value t142909 = K_64442; ({ const Value t142910[] = {({ const Value t142911 = K_64442; ({ const Value t142912[] = {({ const Value t142913 = K_64442; ({ const Value t142914[] = {({ const Value t142915 = K_64442; ({ const Value t142916[] = {z_64444, ({ const Value t142917 = get(K_64442, NM(97), SITE(96833)); ({ const Value t142918[] = {({ const Value t142919 = K_64442; ({ const Value t142920[] = {q2_64458}; invoke(t142919, NM(1448), SITE(96834), t142920, uint32_t(1)); }); })}; invoke(t142917, NM(393), SITE(96835), t142918, uint32_t(1)); }); })}; invoke(t142915, NM(408), SITE(96836), t142916, uint32_t(2)); }); }), get(get(K_64442, NM(97), SITE(96837)), NM(287), SITE(96838)), Value((0.3 * num(get(get(K_64442, NM(97), SITE(96839)), NM(79), SITE(96840)))))}; invoke(t142913, NM(360), SITE(96841), t142914, uint32_t(3)); }); }), G.BLACK13_2364, Value(0.02)}; invoke(t142911, NM(360), SITE(96842), t142912, uint32_t(3)); }); })}; invoke(t142909, NM(359), SITE(96843), t142910, uint32_t(1)); }); });
}
// post 76696
Value w10502(const Call& c) { (void)c;     Value K_64487 = c[0]; Value P14_64488 = c[1]; Value a2_64489 = c[2]; Value h4_64490 = c[3]; 
double w_64491 = Jmax((1.4 / num(get(P14_64488, NM(361), SITE(96901)))), 0.09);
(void)({ const Value t142994 = P14_64488; ({ const Value t142995[] = {Value((num(a2_64489) - (w_64491 / 2.0))), Value(0.0), Value(w_64491), h4_64490, ({ const Value t142996 = K_64487; ({ const Value t142997[] = {({ const Value t142998 = K_64487; ({ const Value t142999[] = {({ const Value t143000 = get(K_64487, NM(97), SITE(96902)); ({ const Value t143001[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t143000, NM(393), SITE(96903), t143001, uint32_t(1)); }); }), get(get(K_64487, NM(97), SITE(96904)), NM(287), SITE(96905)), Value(0.15)}; invoke(t142998, NM(360), SITE(96906), t142999, uint32_t(3)); }); })}; invoke(t142996, NM(359), SITE(96907), t142997, uint32_t(1)); }); })}; invoke(t142994, NM(259), SITE(96908), t142995, uint32_t(5)); }); });
return undefined;
}
// species 78229
Value w10648(const Call& c) { (void)c;     Value r_65104 = c[0]; 
return (less(r_65104, Value(0.8), 0) ? listed({TX(7187), Value(9.0), Value(16.0)}) : listed({TX(7188), Value(3.0), Value(6.0)}));
}
// ironflower 79172
Value w10705(const Call& c) { Globals& G = *now_; (void)c;     Value K_65325 = c[0]; Value i_65326 = c[1]; Value T4_65327 = c[2]; 
Value P14_65328 = ({ const Value t144660[] = {K_65325, T4_65327}; call(G.kit3_2511, undefined, t144660, uint32_t(2)); }); bool k_65329 = less(({ const Value t144661 = T4_65327; ({ const Value t144662[] = {Value(1.0)}; invoke(t144661, NM(313), SITE(97919), t144662, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t144663 = P14_65328; ({ const Value t144664[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t144663, NM(259), SITE(97920), t144664, uint32_t(5)); }); });
(void)({ const Value t144665 = P14_65328; ({ const Value t144666[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t144665, NM(129), SITE(97921), t144666, uint32_t(2)); }); });
if (k_65329) {
{ double e_65330 = 0.0;
for (; (e_65330 < 7.0); (e_65330 = (e_65330 + 1.0))) {
{
double a2_65331 = ((M_PI * (e_65330 + 0.5)) / 7.0); double u_65332 = std::cos(a2_65331); double v_65333 = std::sin(a2_65331); Value q2_65334 = ({ Value t144668 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t144668, Jmod(e_65330, 3.0)); });
(void)({ const Value t144669 = P14_65328; ({ const Value t144670[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_65332 * 3.4) - (v_65333 * 1.3))), Value(((13.0 + (v_65333 * 3.4)) + (u_65332 * 1.3)))}), listed({Value((u_65332 * 8.0)), Value((13.0 + (v_65333 * 7.4)))}), listed({Value(((u_65332 * 3.4) + (v_65333 * 1.3))), Value(((13.0 + (v_65333 * 3.4)) - (u_65332 * 1.3)))})}), q2_65334}; invoke(t144669, NM(129), SITE(97922), t144670, uint32_t(2)); }); });
}
} }
} else {
for (Walk t144671(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t144671.next();) { const Value t144672 = listOf(t144671.now()); Value a2_65335 = element(t144672, 0.0); Value b_65336 = element(t144672, 1.0); Value h4_65337 = element(t144672, 2.0); Value q2_65338 = element(t144672, 3.0);
{
(void)({ const Value t144673 = P14_65328; ({ const Value t144674[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_65335, b_65336})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P14_65328, NM(361), SITE(97923))))))}; invoke(t144673, NM(372), SITE(97924), t144674, uint32_t(3)); }); });
(void)({ const Value t144675 = P14_65328; ({ const Value t144676[] = {a2_65335, b_65336, h4_65337, q2_65338}; invoke(t144675, NM(130), SITE(97925), t144676, uint32_t(4)); }); });
(void)({ const Value t144677 = P14_65328; ({ const Value t144678[] = {listed({listed({a2_65335, Value((num(b_65336) - (num(h4_65337) * 0.96)))}), listed({add(a2_65335, Value((num(h4_65337) * 0.9))), Value((num(b_65336) - (num(h4_65337) * 0.3)))}), listed({add(a2_65335, Value((num(h4_65337) * 0.7))), add(b_65336, Value((num(h4_65337) * 0.6)))}), listed({add(a2_65335, Value((num(h4_65337) * 0.2))), add(b_65336, Value((num(h4_65337) * 0.2)))})}), Value(0.16)}; invoke(t144677, NM(376), SITE(97926), t144678, uint32_t(2)); }); });
}
}
}
(void)({ const Value t144679[] = {K_65325, i_65326, Value((num(get(i_65326, NM(298), SITE(97927))) - 1.0)), listed({listed({Value((-15.0)), TX(1763), ({ Value t144680 = G.PAINT_2521; element(t144680, Jmod(num(get(i_65326, NM(296), SITE(97928))), 7.0)); })})})}; call(G.cars2_2518, undefined, t144679, uint32_t(4)); });
(void)({ const Value t144681[] = {K_65325, i_65326, Value((num(get(i_65326, NM(298), SITE(97929))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(200), {TX(639), Value(1.0)})}), listed({Value(5.0), made(SHAPE(7), {TX(970), Value((-1.0))})})})}; call(G.people3_2517, undefined, t144681, uint32_t(4)); });
return undefined;
}
// hillletter 80235
Value w10798(const Call& c) { Globals& G = *now_; (void)c;     Value K_65955 = c[0]; Value i_65956 = c[1]; Value T4_65957 = c[2]; 
Value P14_65958 = ({ const Value t146519[] = {K_65955, T4_65957, made(SHAPE(1191), {({ const Value t146520 = K_65955; ({ const Value t146521[] = {Value(0.5), get(T4_65957, NM(361), SITE(99035))}; invoke(t146520, NM(492), SITE(99036), t146521, uint32_t(2)); }); })})}; call(G.kit3_2511, undefined, t146519, uint32_t(3)); }); Value l_65959 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_65963 = 0.0;
for (; (e_65963 <= 24.0); (e_65963 = (e_65963 + 1.0))) {
{
double a2_65964 = ((-264.0) + (e_65963 * 22.0));
(void)({ const Value t146523 = l_65959; ({ const Value t146524[] = {listed({Value(a2_65964), Value(((((100.0 * std::exp((-Jpow(((a2_65964 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_65964 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t146525[] = {get(i_65956, NM(296), SITE(99037)), Value(e_65963)}; call(G.hash_28, undefined, t146525, uint32_t(2)); })))))})}; invoke(t146523, NM(5), SITE(99038), t146524, uint32_t(1)); }); });
}
} }
(void)({ const Value t146526 = l_65959; ({ const Value t146527[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t146526, NM(5), SITE(99039), t146527, uint32_t(1)); }); });
(void)({ const Value t146528 = P14_65958; ({ const Value t146529[] = {l_65959, ({ const Value t146530 = K_65955; ({ const Value t146531[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t146530, NM(405), SITE(99040), t146531, uint32_t(2)); }); })}; invoke(t146528, NM(129), SITE(99041), t146529, uint32_t(2)); }); });
(void)({ const Value t146532[] = {K_65955, P14_65958, l_65959, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade4_2524, undefined, t146532, uint32_t(5)); });
Value q2_65960 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_65961 = Jmod(num(get(i_65956, NM(296), SITE(99042))), 4.0); Value S37_65962 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_65961);
for (Walk t146533(S37_65962); t146533.next();) { Value p_65965 = t146533.now();
(void)({ const Value t146534 = P14_65958; ({ const Value t146535[] = {p_65965, q2_65960, Value(false)}; invoke(t146534, NM(129), SITE(99043), t146535, uint32_t(3)); }); });
}
return undefined;
}
// function 80339
Value w10807(const Call& c) { Globals& G = *now_; (void)c;   const double a2_66028 = num(c.fn->held_()[0]); const double W6_66018 = num(c.fn->held_()[1]);  Value q2_66031 = c[0]; 
return listed({listed({Value((a2_66028 + ((num(q2_66031) * W6_66018) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_66031)) / 6.0)))))}), listed({Value((a2_66028 + (W6_66018 * num(({ const Value t146735[] = {Value((num(q2_66031) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp_24, undefined, t146735, uint32_t(3)); }))))), Value(3.0)})});
}
// yoga 80750
Value w10863(const Call& c) { Globals& G = *now_; (void)c;     Value K_66323 = c[0]; Value q2_66324 = c[1]; Value T4_66325 = c[2]; 
if ((less(get(get(K_66323, NM(309), SITE(99650)), NM(293), SITE(99651)), Value(0.1), 1) || !truthy(({ const Value t147437[] = {K_66323}; call(G.day7_2536, undefined, t147437, uint32_t(1)); })))) {
return undefined;
}
Value P14_66326 = f228(K_66323, T4_66325, undefined);
{ double e_66327 = 0.0;
for (; (e_66327 < 3.0); (e_66327 = (e_66327 + 1.0))) {
{
(void)({ const Value t147439 = P14_66326; ({ const Value t147440[] = {Value(((-3.6) + (e_66327 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t147441 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t147441, e_66327); }), Value(false)}; invoke(t147439, NM(259), SITE(99652), t147440, uint32_t(6)); }); });
(void)({ const Value t147442[] = {K_66323, q2_66324, Value(((-2.7) + (e_66327 * 2.6))), made(SHAPE(7), {({ Value t147444 = listed({TX(1046), TX(394), TX(6618)}); element(t147444, Jmod(({ double t147443 = e_66327; (t147443 + std::fabs(num(get(q2_66324, NM(302), SITE(99653))))); }), 3.0)); }), Value(1.0)}), Value(e_66327)}; call(G.doer_2539, undefined, t147442, uint32_t(5)); });
}
} }
return undefined;
}
// lobe 83057
Value w11063(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67436 = c[0]; Value x_67437 = c[1]; Value y_67438 = c[2]; Value rx_67439 = c[3]; Value ry_67440 = c[4]; Value t150218 = c[5]; if (t150218.undef()) t150218 = Value(14.0); Value n3_67441 = t150218; Value t150219 = c[6]; if (t150219.undef()) t150219 = Value(0.16); Value rough_67442 = t150219; 
Value l_67443 = Value(array());
{ double e_67444 = 0.0;
for (; less(Value(e_67444), n3_67441, 0); (e_67444 = (e_67444 + 1.0))) {
{
double a2_67445 = ({ double t150221 = (e_67444 / num(n3_67441)); (t150221 * G.TAU47_2585); }); double k_67446 = ({ double t150225 = (1.0 - num(rough_67442)); (t150225 + ({ double t150224 = ({ double t150223 = (2.0 * num(rough_67442)); (t150223 * num(({ const Value t150222[] = {s2_67436, Value(e_67444), n3_67441}; call(G.hash_28, undefined, t150222, uint32_t(3)); }))); }); (t150224 * (truthy(double(i32(e_67444) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t150226 = l_67443; ({ const Value t150227[] = {listed({add(x_67437, Value(((std::cos(a2_67445) * num(rx_67439)) * k_67446))), Value(Jmax(0.01, num(add(y_67438, Value(((std::sin(a2_67445) * num(ry_67440)) * k_67446))))))})}; invoke(t150226, NM(5), SITE(101357), t150227, uint32_t(1)); }); });
}
} }
return l_67443;
}
// camel 83264
Value w11097(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150490[] = {Value(6.0), G.camel_2597}; call(G.set6_2586, undefined, t150490, uint32_t(2)); });
}
// function 83264
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67659 = c[0]; 
return ({ const Value t150492[] = {s2_67659, made(SHAPE(1732), {Value(0.3), Value(0.44)})}; call(G.round7_2595, undefined, t150492, uint32_t(2)); });
}
// all3 83290
Value w11126(const Call& c) { (void)c;     Value P14_67694 = c[0]; 
return Value(less(get(P14_67694, NM(361), SITE(101434)), Value(4.2), 1));
}
// sees 83526
Value w11137(const Call& c) { (void)c;     Value K_67757 = c[0]; Value X_67758 = c[1]; Value z_67759 = c[2]; 
Value x_67760 = ({ const Value t150662 = K_67757; ({ const Value t150663[] = {X_67758, z_67759}; invoke(t150662, NM(419), SITE(101482), t150663, uint32_t(2)); }); });
return Value((less(x_67760, Value((num(get(get(K_67757, NM(259), SITE(101483)), NM(0), SITE(101484))) - 60.0)), 1) && less(x_67760, add(get(K_67757, NM(422), SITE(101485)), Value(60.0)), 0)));
}
// hyenas 83671
Value w11171(const Call& c) { Globals& G = *now_; (void)c;     Value K_67896 = c[0]; Value q2_67897 = c[1]; Value T4_67898 = c[2]; 
(void)f3423(K_67896, q2_67897, T4_67898, TX(1108), ({ const Value t150861[] = {T4_67898, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2631, undefined, t150861, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_67899 = 0.0;
for (; (j_67899 < 1.0); (j_67899 = (j_67899 + 1.0))) {
(void)f3429(K_67896, q2_67897, T4_67898, 10.0, 0.8);
} }
return undefined;
}
// each 83689
Value w11178(const Call& c) { (void)c;     Value j_67916 = c[0]; 
return made(SHAPE(1754), {Value(equal(j_67916, Value(0.0)))});
}
// donkeycart 83826
Value w11203(const Call& c) { Globals& G = *now_; (void)c;     Value K_68039 = c[0]; Value q2_68040 = c[1]; Value T4_68041 = c[2]; 
double v_68042 = 1.5; double far6_68043 = 110.0; double u_68044 = Jmod(num(({ double t151196 = ((num(get(K_68039, NM(90), SITE(101810))) * v_68042) / far6_68043); add(Value(t151196), ({ const Value t151194 = T4_68041; ({ const Value t151195[] = {Value(1.0)}; invoke(t151194, NM(313), SITE(101811), t151195, uint32_t(1)); }); })); })), 2.0); double dir_68045 = ((u_68044 < 1.0) ? 1.0 : (-1.0)); double a2_68046 = (((u_68044 < 1.0) ? u_68044 : (2.0 - u_68044)) * far6_68043); double X_68047 = (num(add(get(q2_68040, NM(283), SITE(101812)), Value(a2_68046))) - (far6_68043 / 2.0)); Value P14_68048 = ({ const Value t151197[] = {K_68039, Value(X_68047), get(q2_68040, NM(298), SITE(101813)), get(T4_68041, NM(365), SITE(101814)), Value(dir_68045)}; call(G.spot3_2624, undefined, t151197, uint32_t(5)); }); Value wood4_68049 = ({ const Value t151198 = T4_68041; ({ const Value t151199[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t151198, NM(74), SITE(101815), t151199, uint32_t(1)); }); });
(void)({ const Value t151200 = T4_68041; ({ const Value t151201[] = {({ const Value t151202 = P14_68048; ({ const Value t151203[] = {Value(0.0)}; invoke(t151202, NM(300), SITE(101816), t151203, uint32_t(1)); }); }), ({ const Value t151204 = P14_68048; ({ const Value t151205[] = {Value(0.0)}; invoke(t151204, NM(367), SITE(101817), t151205, uint32_t(1)); }); }), Value(1.6)}; invoke(t151200, NM(82), SITE(101818), t151201, uint32_t(3)); }); });
(void)({ const Value t151206 = K_68039; ({ const Value t151207[] = {TX(7431), Value((X_68047 + (dir_68045 * 2.7))), add(get(q2_68040, NM(298), SITE(101819)), Value(0.5)), made(SHAPE(1762), {Value(dir_68045), Value((a2_68046 + 0.6)), Value((num(get(K_68039, NM(90), SITE(101820))) * 2.0))})}; invoke(t151206, NM(923), SITE(101821), t151207, uint32_t(4)); }); });
(void)({ const Value t151208 = P14_68048; ({ const Value t151209[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_68049, Value(Jmax(1.4, (0.08 * num(get(P14_68048, NM(361), SITE(101822))))))}; invoke(t151208, NM(372), SITE(101823), t151209, uint32_t(3)); }); });
(void)({ const Value t151210 = P14_68048; ({ const Value t151211[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_68049}; invoke(t151210, NM(129), SITE(101824), t151211, uint32_t(2)); }); });
(void)({ const Value t151212 = P14_68048; ({ const Value t151213[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t151214 = K_68039; ({ const Value t151215[] = {G.BLACK14_2620, Value(0.25)}; invoke(t151214, NM(359), SITE(101825), t151215, uint32_t(2)); }); }), Value(0.7)}; invoke(t151212, NM(372), SITE(101826), t151213, uint32_t(3)); }); });
if (less(({ const Value t151216 = T4_68041; ({ const Value t151217[] = {Value(2.0)}; invoke(t151216, NM(313), SITE(101827), t151217, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_68051 = 0.0;
for (; (e_68051 < 3.0); (e_68051 = (e_68051 + 1.0))) {
(void)({ const Value t151219 = P14_68048; ({ const Value t151220[] = {listed({listed({Value(((-1.4) + (e_68051 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_68051 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_68051 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_68051 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_68051 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_68051 * 0.5))), Value(1.12)})}), ({ const Value t151221 = T4_68041; ({ const Value t151222[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t151221, NM(74), SITE(101828), t151222, uint32_t(1)); }); })}; invoke(t151219, NM(129), SITE(101829), t151220, uint32_t(2)); }); });
} }
} else {
{ double e_68052 = 0.0;
for (; (e_68052 < 5.0); (e_68052 = (e_68052 + 1.0))) {
(void)({ const Value t151224 = P14_68048; ({ const Value t151225[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_68052 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_68052 * 0.08)))})})}), ({ const Value t151226 = T4_68041; ({ const Value t151227[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t151226, NM(74), SITE(101830), t151227, uint32_t(1)); }); }), Value(1.6)}; invoke(t151224, NM(372), SITE(101831), t151225, uint32_t(3)); }); });
} }
}
Value S37_68050 = ({ const Value t151228[] = {K_68039, Value((X_68047 + (dir_68045 * 0.7))), get(q2_68040, NM(298), SITE(101832)), get(T4_68041, NM(365), SITE(101833)), Value(dir_68045), ({ const Value t151229 = P14_68048; ({ const Value t151230[] = {Value(0.72)}; invoke(t151229, NM(367), SITE(101834), t151230, uint32_t(1)); }); })}; call(G.spot3_2624, undefined, t151228, uint32_t(6)); });
(void)({ const Value t151231 = K_68039; ({ const Value t151232[] = {get(K_68039, NM(127), SITE(101835)), ({ const Value t151233 = S37_68050; ({ const Value t151234[] = {Value(0.0)}; invoke(t151233, NM(300), SITE(101836), t151234, uint32_t(1)); }); }), ({ const Value t151235 = S37_68050; ({ const Value t151236[] = {Value(0.0)}; invoke(t151235, NM(367), SITE(101837), t151236, uint32_t(1)); }); }), get(S37_68050, NM(361), SITE(101838)), ({ Obj* t151237 = object(5); copyInto(t151237, ({ const Value t151238 = K_68039; ({ const Value t151239[] = {get(q2_68040, NM(302), SITE(101839))}; invoke(t151238, NM(466), SITE(101840), t151239, uint32_t(1)); }); })); t151237->put(NM(121), Value(dir_68045)); t151237->put(NM(92), get(T4_68041, NM(365), SITE(101841))); t151237->put(NM(90), get(K_68039, NM(90), SITE(101842))); t151237->put(NM(94), TX(877)); Value{t151237}; })}; invoke(t151231, NM(1460), SITE(101843), t151232, uint32_t(5)); }); });
(void)({ const Value t151240 = P14_68048; ({ const Value t151241[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t151242 = T4_68041; ({ const Value t151243[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t151242, NM(74), SITE(101844), t151243, uint32_t(1)); }); }), Value(true)}; invoke(t151240, NM(130), SITE(101845), t151241, uint32_t(5)); }); });
(void)({ const Value t151244 = P14_68048; ({ const Value t151245[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t151246 = T4_68041; ({ const Value t151247[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t151246, NM(74), SITE(101846), t151247, uint32_t(1)); }); })}; invoke(t151244, NM(130), SITE(101847), t151245, uint32_t(4)); }); });
(void)({ const Value t151248 = K_68039; ({ const Value t151249[] = {TX(7431), Value((X_68047 + (dir_68045 * 2.6))), Value((num(get(q2_68040, NM(298), SITE(101848))) - 0.5)), made(SHAPE(1763), {Value(dir_68045), Value(a2_68046), Value((num(get(K_68039, NM(90), SITE(101849))) * 2.2)), made(SHAPE(1091), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t151248, NM(923), SITE(101850), t151249, uint32_t(4)); }); });
if (less(({ const Value t151250 = T4_68041; ({ const Value t151251[] = {Value(3.0)}; invoke(t151250, NM(313), SITE(101851), t151251, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t151252 = K_68039; ({ const Value t151253[] = {TX(527), Value((X_68047 - (dir_68045 * 3.0))), get(q2_68040, NM(298), SITE(101852)), made(SHAPE(385), {Value(dir_68045), Value((a2_68046 / 0.3)), TX(7432), Value((num(get(K_68039, NM(90), SITE(101853))) * 5.0))})}; invoke(t151252, NM(923), SITE(101854), t151253, uint32_t(4)); }); });
}
return undefined;
}
// goats 83842
Value w11204(const Call& c) { Globals& G = *now_; (void)c;     Value K_68053 = c[0]; Value q2_68054 = c[1]; Value T4_68055 = c[2]; 
(void)({ const Value t151254 = K_68053; ({ const Value t151255[] = {q2_68054, TX(707), made(SHAPE(1174), {({ const Value t151256[] = {T4_68055, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2631, undefined, t151256, uint32_t(4)); }), Value(11.0)})}; invoke(t151254, NM(1427), SITE(101855), t151255, uint32_t(3)); }); });
if (less(({ const Value t151257 = T4_68055; ({ const Value t151258[] = {Value(5.0)}; invoke(t151257, NM(313), SITE(101856), t151258, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t151259[] = {K_68053, ({ const Value t151260[] = {K_68053, get(q2_68054, NM(302), SITE(101857)), Value((-0.6))}; call(G.day10_2613, undefined, t151260, uint32_t(3)); }), Value(function(w11205, "", 0, {K_68053, q2_68054}, 2))}; call(G.show_2615, undefined, t151259, uint32_t(3)); });
}
return undefined;
}
// function 84301
Value w11261(const Call& c) { (void)c;   const Value K_68348 = c.fn->held_()[0]; const Value i_68349 = c.fn->held_()[1]; const double n3_68351 = num(c.fn->held_()[2]); const Value T4_68350 = c.fn->held_()[3];   
{ double j_68368 = 0.0;
for (; (j_68368 < 4.0); (j_68368 = (j_68368 + 1.0))) {
{
double u_68369 = ({ double t152191 = (num(get(K_68348, NM(90), SITE(102447))) * 0.06); (t152191 + j_68368); });
(void)({ const Value t152192 = K_68348; ({ const Value t152193[] = {({ Value t152195 = add(({ Value t152194 = get(i_68349, NM(283), SITE(102448)); add(t152194, Value(f11258(1.0, n3_68351, T4_68350))); }), Value(4.0)); add(t152195, Value((5.0 * std::sin((u_68369 + (j_68368 * 2.0)))))); }), Value((num(get(i_68349, NM(298), SITE(102449))) - 1.5)), ({ Obj* t152196 = object(4); copyInto(t152196, ({ const Value t152197 = K_68348; ({ const Value t152198[] = {Value(Jmod(num(({ Value t152199 = get(i_68349, NM(296), SITE(102450)); add(t152199, Value(j_68368)); })), 89.0))}; invoke(t152197, NM(466), SITE(102451), t152198, uint32_t(1)); }); })); t152196->put(NM(88), Value(((j_68368 > 1.0) ? 0.66 : 1.0))); t152196->put(NM(121), Value(((std::cos((u_68369 + (j_68368 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t152196->put(NM(93), ((j_68368 > 1.0) ? Value(({ double t152200 = (num(get(K_68348, NM(90), SITE(102452))) * 5.0); (t152200 + j_68368); })) : ({ 0.0; undefined; }))); Value{t152196}; })}; invoke(t152192, NM(312), SITE(102453), t152193, uint32_t(3)); }); });
}
} }
return undefined;
}
// waterhole 84309
Value w11262(const Call& c) { Globals& G = *now_; (void)c;     Value K_68370 = c[0]; Value i_68371 = c[1]; Value T4_68372 = c[2]; 
if (!truthy(({ const Value t152201[] = {K_68370, i_68371, Value((-50.0)), Value(50.0)}; call(G.wide2_2651, undefined, t152201, uint32_t(4)); }))) {
return undefined;
}
const Value t152202 = K_68370; needObject(t152202); Value c2_68373 = get(t152202, NM(127), SITE(102454)); Value y_68374 = add(({ const Value t152203 = get(K_68370, NM(287), SITE(102455)); ({ const Value t152204[] = {get(i_68371, NM(283), SITE(102456)), get(i_68371, NM(298), SITE(102457))}; invoke(t152203, NM(6), SITE(102458), t152204, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t152205 = c2_68373; invoke(t152205, NM(148), SITE(102459), nullptr, uint32_t(0)); });
(void)({ const Value t152206 = c2_68373; ({ const Value t152207[] = {get(T4_68372, NM(300), SITE(102460)), ({ const Value t152208 = K_68370; ({ const Value t152209[] = {y_68374, get(i_68371, NM(298), SITE(102461))}; invoke(t152208, NM(420), SITE(102462), t152209, uint32_t(2)); }); }), Value((40.0 * num(get(T4_68372, NM(361), SITE(102463))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU48_2617)}; invoke(t152206, NM(170), SITE(102464), t152207, uint32_t(7)); }); });
(void)({ const Value t152216 = ({ const Value t152210 = K_68370; ({ const Value t152211[] = {({ const Value t152212 = K_68370; ({ const Value t152213[] = {get(i_68371, NM(298), SITE(102465)), ({ const Value t152214 = get(K_68370, NM(97), SITE(102466)); ({ const Value t152215[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t152214, NM(393), SITE(102467), t152215, uint32_t(1)); }); })}; invoke(t152212, NM(408), SITE(102468), t152213, uint32_t(2)); }); }), Value(0.75)}; invoke(t152210, NM(359), SITE(102469), t152211, uint32_t(2)); }); }); set(c2_68373, NM(49), t152216, SITE(102470)); t152216; });
(void)({ const Value t152217 = c2_68373; invoke(t152217, NM(74), SITE(102471), nullptr, uint32_t(0)); });
(void)({ const Value t152218[] = {K_68370, i_68371, Value((-26.0)), Value(26.0), Value((num(get(i_68371, NM(298), SITE(102472))) - 6.0)), add(get(i_68371, NM(298), SITE(102473)), Value(9.0)), y_68374}; call(G.flatWater_2656, undefined, t152218, uint32_t(7)); });
(void)({ const Value t152219[] = {K_68370, Value(({ Value t152220 = get(T4_68372, NM(300), SITE(102474)); (num(t152220) - (14.0 * num(get(T4_68372, NM(361), SITE(102475))))); })), ({ const Value t152221 = K_68370; ({ const Value t152222[] = {y_68374, get(i_68371, NM(298), SITE(102476))}; invoke(t152221, NM(420), SITE(102477), t152222, uint32_t(2)); }); }), Value((3.0 * num(get(T4_68372, NM(361), SITE(102478)))))}; call(G.ripple_2657, undefined, t152219, uint32_t(4)); });
Value late_68375 = ({ const Value t152223 = get(K_68370, NM(97), SITE(102479)); ({ const Value t152224[] = {({ const Value t152225 = T4_68372; ({ const Value t152226[] = {Value(7.0)}; invoke(t152225, NM(313), SITE(102480), t152226, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t152223, NM(84), SITE(102481), t152224, uint32_t(4)); }); });
(void)({ const Value t152227[] = {K_68370, late_68375, Value(function(w11265, "", 0, {T4_68372, K_68370, i_68371}, 2))}; call(G.show_2615, undefined, t152227, uint32_t(3)); });
(void)({ const Value t152228[] = {K_68370, Value((1.0 - num(late_68375))), Value(function(w11266, "", 0, {T4_68372, K_68370, i_68371}, 2))}; call(G.show_2615, undefined, t152228, uint32_t(3)); });
return undefined;
}
// lodge 84349
Value w11269(const Call& c) { Globals& G = *now_; (void)c;     Value K_68395 = c[0]; Value i_68396 = c[1]; Value T4_68397 = c[2]; 
if (!truthy(({ const Value t152280[] = {K_68395, i_68396, Value((-44.0)), Value(44.0)}; call(G.wide2_2651, undefined, t152280, uint32_t(4)); }))) {
return undefined;
}
Value P14_68398 = ({ const Value t152281[] = {K_68395, i_68396, T4_68397}; call(G.at5_2650, undefined, t152281, uint32_t(3)); }); Value th_68399 = ({ const Value t152282 = T4_68397; ({ const Value t152283[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t152282, NM(366), SITE(102516), t152283, uint32_t(1)); }); }); Value wood4_68400 = ({ const Value t152284 = T4_68397; ({ const Value t152285[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t152284, NM(366), SITE(102517), t152285, uint32_t(1)); }); }); Value n3_68401 = ({ const Value t152286[] = {K_68395, get(i_68396, NM(296), SITE(102518))}; call(G.lamp5_2614, undefined, t152286, uint32_t(2)); });
for (Walk t152287(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t152287.next();) { Value x_68402 = t152287.now();
{
(void)({ const Value t152288 = P14_68398; ({ const Value t152289[] = {Value((num(x_68402) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_68400}; invoke(t152288, NM(259), SITE(102519), t152289, uint32_t(5)); }); });
(void)({ const Value t152290 = P14_68398; ({ const Value t152291[] = {listed({listed({Value((num(x_68402) - 2.5)), Value(0.5)}), listed({Value((num(x_68402) - 2.6)), Value(2.4)}), listed({x_68402, Value(3.7)}), listed({add(x_68402, Value(2.6)), Value(2.4)}), listed({add(x_68402, Value(2.5)), Value(0.5)})}), ({ const Value t152292 = K_68395; ({ const Value t152293[] = {({ const Value t152294 = K_68395; ({ const Value t152295[] = {({ const Value t152296 = K_68395; ({ const Value t152297[] = {({ const Value t152298 = get(K_68395, NM(97), SITE(102520)); ({ const Value t152299[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t152298, NM(393), SITE(102521), t152299, uint32_t(1)); }); }), get(get(K_68395, NM(97), SITE(102522)), NM(287), SITE(102523)), Value((0.16 * (1.0 - num(n3_68401))))}; invoke(t152296, NM(360), SITE(102524), t152297, uint32_t(3)); }); }), G.WARM14_2619, Value((0.55 * num(n3_68401)))}; invoke(t152294, NM(360), SITE(102525), t152295, uint32_t(3)); }); })}; invoke(t152292, NM(359), SITE(102526), t152293, uint32_t(1)); }); })}; invoke(t152290, NM(129), SITE(102527), t152291, uint32_t(2)); }); });
(void)({ const Value t152300 = P14_68398; ({ const Value t152301[] = {listed({listed({Value((num(x_68402) - 0.6)), Value(0.5)}), listed({x_68402, Value(2.6)}), listed({add(x_68402, Value(0.6)), Value(0.5)})}), ({ const Value t152302 = T4_68397; ({ const Value t152303[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t152302, NM(366), SITE(102528), t152303, uint32_t(1)); }); })}; invoke(t152300, NM(129), SITE(102529), t152301, uint32_t(2)); }); });
}
}
(void)({ const Value t152304 = P14_68398; ({ const Value t152305[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_68400}; invoke(t152304, NM(259), SITE(102530), t152305, uint32_t(5)); }); });
(void)({ const Value t152306 = P14_68398; ({ const Value t152307[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t152308 = K_68395; ({ const Value t152309[] = {({ const Value t152310 = K_68395; ({ const Value t152311[] = {({ const Value t152312 = K_68395; ({ const Value t152313[] = {({ const Value t152314 = get(K_68395, NM(97), SITE(102531)); ({ const Value t152315[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t152314, NM(393), SITE(102532), t152315, uint32_t(1)); }); }), get(get(K_68395, NM(97), SITE(102533)), NM(287), SITE(102534)), Value((0.16 * (1.0 - num(n3_68401))))}; invoke(t152312, NM(360), SITE(102535), t152313, uint32_t(3)); }); }), G.WARM14_2619, Value((0.75 * num(n3_68401)))}; invoke(t152310, NM(360), SITE(102536), t152311, uint32_t(3)); }); })}; invoke(t152308, NM(359), SITE(102537), t152309, uint32_t(1)); }); })}; invoke(t152306, NM(259), SITE(102538), t152307, uint32_t(5)); }); });
(void)({ const Value t152316 = P14_68398; ({ const Value t152317[] = {({ const Value t152318 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t152319[] = {Value(function(w11270, "", 1, {}, 2))}; invoke(t152318, NM(41), SITE(102539), t152319, uint32_t(1)); }); }), wood4_68400, Value(Jmax(1.3, (0.24 * num(get(P14_68398, NM(361), SITE(102540))))))}; invoke(t152316, NM(372), SITE(102541), t152317, uint32_t(3)); }); });
(void)({ const Value t152320 = P14_68398; ({ const Value t152321[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th_68399}; invoke(t152320, NM(129), SITE(102542), t152321, uint32_t(2)); }); });
(void)({ const Value t152322 = P14_68398; ({ const Value t152323[] = {({ const Value t152324 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t152325[] = {Value(function(w11271, "", 1, {}, 2))}; invoke(t152324, NM(41), SITE(102543), t152325, uint32_t(1)); }); }), ({ const Value t152326[] = {K_68395}; call(G.SKIRT_2647, undefined, t152326, uint32_t(1)); }), Value(0.8)}; invoke(t152322, NM(372), SITE(102544), t152323, uint32_t(3)); }); });
{ double j_68405 = 0.0;
for (; (j_68405 < 4.0); (j_68405 = (j_68405 + 1.0))) {
(void)({ const Value t152328 = K_68395; ({ const Value t152329[] = {Value(({ double t152330 = (num(get(i_68396, NM(283), SITE(102545))) - 9.0); (t152330 + (j_68405 * 5.0)); })), Value((num(get(i_68396, NM(298), SITE(102546))) - 1.0)), ({ Obj* t152331 = object(5); copyInto(t152331, ({ const Value t152332 = K_68395; ({ const Value t152333[] = {Value(Jmod(num(({ Value t152334 = get(i_68396, NM(296), SITE(102547)); add(t152334, Value(j_68405)); })), 71.0))}; invoke(t152332, NM(466), SITE(102548), t152333, uint32_t(1)); }); })); t152331->put(NM(94), TX(877)); t152331->put(NM(649), TX(939)); t152331->put(NM(183), Value((truthy(double(i32(j_68405) & i32(1.0))) ? 2.0 : 0.0))); t152331->put(NM(168), TX(2081)); Value{t152331}; })}; invoke(t152328, NM(312), SITE(102549), t152329, uint32_t(3)); }); });
} }
(void)({ const Value t152335 = K_68395; ({ const Value t152336[] = {made(SHAPE(534), {TX(375), add(get(i_68396, NM(283), SITE(102550)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(2079), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_68396, NM(298), SITE(102551))) - 2.0)), get(get(K_68395, NM(308), SITE(102552)), NM(481), SITE(102553))}; invoke(t152335, NM(1450), SITE(102554), t152336, uint32_t(3)); }); });
if (less(n3_68401, Value(0.01), 1)) {
for (Walk t152337(listed({Value((-15.0)), Value(15.0)})); t152337.next();) { Value x_68406 = t152337.now();
(void)({ const Value t152338[] = {K_68395, ({ const Value t152339 = P14_68398; ({ const Value t152340[] = {x_68406}; invoke(t152339, NM(300), SITE(102555), t152340, uint32_t(1)); }); }), ({ const Value t152341 = P14_68398; ({ const Value t152342[] = {Value(2.2)}; invoke(t152341, NM(367), SITE(102556), t152342, uint32_t(1)); }); }), Value((3.0 * num(get(P14_68398, NM(361), SITE(102557))))), G.WARM14_2619, Value((0.5 * num(n3_68401)))}; call(G.glow2_2370, undefined, t152338, uint32_t(6)); });
}
}
(void)({ double t152343 = (num(get(i_68396, NM(283), SITE(102558))) - 18.5); Value t152344 = get(i_68396, NM(298), SITE(102559)); Value t152345 = get(i_68396, NM(296), SITE(102560)); f3420(K_68395, TX(54), Value(t152343), t152344, Value(9.0), t152345, get(T4_68397, NM(366), SITE(102561)), undefined, undefined); });
return undefined;
}
// top2 84684
double f11305(double a2_68621, double h4_68613, Value i_68604) { Globals& G = *now_; 
return ((h4_68613 * (1.0 - (0.28 * Jpow(std::fabs(a2_68621), 1.6)))) + (6.0 * num(({ const Value t153137[] = {get(i_68604, NM(296), SITE(103154)), Value(3.0), Value((a2_68621 * 5.0))}; call(G.noise_29, undefined, t153137, uint32_t(3)); }))));
}
// mat5 85332
Value f11335(Value q2_68807, Value K_68793, Value T4_68796) { 
return ({ const Value t153710 = K_68793; ({ const Value t153711[] = {({ const Value t153712 = T4_68796; ({ const Value t153713[] = {q2_68807}; invoke(t153712, NM(99), SITE(103497), t153713, uint32_t(1)); }); })}; invoke(t153710, NM(359), SITE(103498), t153711, uint32_t(1)); }); });
}
// loading 86033
Value w11435(const Call& c) { Globals& G = *now_; (void)c;     Value K_69121 = c[0]; Value i_69122 = c[1]; Value T4_69123 = c[2]; 
Value z_69124 = get(i_69122, NM(298), SITE(104041)); Value mat5_69125 = get(T4_69123, NM(366), SITE(104042)); Value P14_69126 = ({ const Value t154613[] = {K_69121, ({ const Value t154614 = K_69121; ({ const Value t154615[] = {get(i_69122, NM(283), SITE(104043)), z_69124}; invoke(t154614, NM(419), SITE(104044), t154615, uint32_t(2)); }); }), add(({ const Value t154616 = K_69121; ({ const Value t154617[] = {({ const Value t154618 = get(K_69121, NM(287), SITE(104045)); ({ const Value t154619[] = {get(i_69122, NM(283), SITE(104046)), z_69124}; invoke(t154618, NM(6), SITE(104047), t154619, uint32_t(2)); }); }), z_69124}; invoke(t154616, NM(420), SITE(104048), t154617, uint32_t(2)); }); }), Value(1.0)), get(T4_69123, NM(361), SITE(104049)), get(T4_69123, NM(92), SITE(104050))}; call(G.pen5_2369, undefined, t154613, uint32_t(5)); });
if ((({ Value t154622 = ({ const Value t154620 = P14_69126; ({ const Value t154621[] = {Value((-26.0))}; invoke(t154620, NM(300), SITE(104051), t154621, uint32_t(1)); }); }); less(t154622, get(K_69121, NM(422), SITE(104052)), 1); }) || ({ Value t154625 = ({ const Value t154623 = P14_69126; ({ const Value t154624[] = {Value(26.0)}; invoke(t154623, NM(300), SITE(104053), t154624, uint32_t(1)); }); }); less(t154625, get(get(K_69121, NM(259), SITE(104054)), NM(0), SITE(104055)), 0); }))) {
return undefined;
}
(void)({ const Value t154626 = P14_69126; ({ const Value t154627[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t154628[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_69125, undefined, t154628, uint32_t(1)); })}; invoke(t154626, NM(259), SITE(104056), t154627, uint32_t(5)); }); });
(void)({ const Value t154629 = P14_69126; ({ const Value t154630[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t154631[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_69125, undefined, t154631, uint32_t(1)); })}; invoke(t154629, NM(129), SITE(104057), t154630, uint32_t(2)); }); });
{ double e_69127 = 0.0;
for (; (e_69127 < 3.0); (e_69127 = (e_69127 + 1.0))) {
(void)({ const Value t154633 = P14_69126; ({ const Value t154634[] = {Value(((-20.4) + (e_69127 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t154635[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_69125, undefined, t154635, uint32_t(1)); })}; invoke(t154633, NM(259), SITE(104058), t154634, uint32_t(5)); }); });
} }
(void)({ const Value t154636 = P14_69126; ({ const Value t154637[] = {TX(7497), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t154638 = K_69121; ({ const Value t154639[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t154638, NM(359), SITE(104059), t154639, uint32_t(2)); }); })}; invoke(t154636, NM(60), SITE(104060), t154637, uint32_t(5)); }); });
(void)({ Value t154640 = add(get(i_69122, NM(283), SITE(104061)), Value(19.0)); Value t154641 = add(z_69124, Value(2.0)); f3420(K_69121, TX(2083), t154640, t154641, Value(9.0), Value(double(i32(num(get(i_69122, NM(296), SITE(104062)))) & i32(15.0))), mat5_69125, undefined, undefined); });
(void)({ const Value t154642 = K_69121; ({ const Value t154643[] = {made(SHAPE(534), {TX(2359), add(get(i_69122, NM(283), SITE(104063)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(972), Value(0.0), Value(1.0), Value(true)}), Value((num(z_69124) - 0.8)), Value(function(w11436, "", 1, {K_69121, z_69124}, 2))}; invoke(t154642, NM(1450), SITE(104064), t154643, uint32_t(3)); }); });
(void)({ const Value t154644[] = {K_69121, ({ const Value t154645[] = {K_69121, get(i_69122, NM(296), SITE(104065)), Value((-1.0))}; call(G.day10_2613, undefined, t154645, uint32_t(3)); }), Value(function(w11437, "", 0, {P14_69126, mat5_69125, K_69121, i_69122, z_69124}, 2))}; call(G.show_2615, undefined, t154644, uint32_t(3)); });
return undefined;
}
// P0 86077
Value w11438(const Call& c) { Globals& G = *now_; (void)c;     Value K_69135 = c[0]; Value T4_69136 = c[1]; Value t154667 = c[2]; if (t154667.undef()) t154667 = Value(1.0); Value dir_69137 = t154667; Value t154668 = c[3]; if (t154668.undef()) t154668 = Value(1.0); Value up6_69138 = t154668; 
(void)({ const double t154669 = 0.9; set(get(K_69135, NM(127), SITE(104077)), NM(147), Value(t154669), SITE(104078)); t154669; });
return ({ const Value t154670[] = {K_69135, get(T4_69136, NM(300), SITE(104079)), add(get(T4_69136, NM(33), SITE(104080)), up6_69138), get(T4_69136, NM(361), SITE(104081)), get(T4_69136, NM(92), SITE(104082)), dir_69137}; call(G.pen3_1566, undefined, t154670, uint32_t(6)); });
}
// oilpalm 86102
Value w11444(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69160 = c[0]; 
Value bark2_69161 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_69162 = listed({bark2_69161});
{ double i_69164 = 0.0;
for (; (i_69164 < 13.0); (i_69164 = (i_69164 + 1.0))) {
{
double u_69165 = (i_69164 / 12.0); Value a2_69166 = ({ Value t154700 = ({ const Value t154698[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_69165)}; call(G.mix_25, undefined, t154698, uint32_t(3)); }); add(t154700, Value((0.1 * (num(({ const Value t154699[] = {s2_69160, Value(i_69164)}; call(G.hash_28, undefined, t154699, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t154701 = m3_69162; ({ const Value t154702[] = {({ const Value t154703[] = {Value(0.0), Value(0.48), a2_69166, Value((0.5 + (0.08 * num(({ const Value t154704[] = {s2_69160, Value(i_69164), Value(2.0)}; call(G.hash_28, undefined, t154704, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_69166)))))), Value(0.055), Value(4.0)}; call(G.frond_1581, undefined, t154703, uint32_t(7)); })}; invoke(t154701, NM(5), SITE(104101), t154702, uint32_t(1)); }); });
}
} }
Value g_69163 = ({ const Value t154705[] = {m3_69162}; call(G.many_1576, undefined, t154705, uint32_t(1)); });
(void)({ const Value t154706 = bark2_69161; set(g_69163, NM(356), t154706, SITE(104102)); t154706; });
(void)({ const double t154707 = 14.0; set(g_69163, NM(1400), Value(t154707), SITE(104103)); t154707; });
(void)({ const Value t154708 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_69163, NM(449), t154708, SITE(104104)); t154708; });
return g_69163;
}
// gable 87066
Value f11488(double a2_69492, double w_69493, double y_69494, double h4_69495, Value P14_69485, Value wall4_69487, double k_69484, Value beam2_69488, Value T4_69482, Value roof4_69489, Value K_69480, Value r_69483) { Globals& G = *now_; 
(void)({ const Value t155709 = P14_69485; ({ const Value t155710[] = {listed({listed({Value((a2_69492 - w_69493)), Value(y_69494)}), listed({Value((a2_69492 - w_69493)), Value((y_69494 + 3.2))}), listed({Value(a2_69492), Value(((y_69494 + 3.2) + h4_69495))}), listed({Value((a2_69492 + w_69493)), Value((y_69494 + 3.2))}), listed({Value((a2_69492 + w_69493)), Value(y_69494)})}), wall4_69487}; invoke(t155709, NM(129), SITE(104639), t155710, uint32_t(2)); }); });
if (!(k_69484 == 1.0)) {
(void)({ const Value t155711 = P14_69485; ({ const Value t155712[] = {listed({listed({listed({Value((a2_69492 - w_69493)), Value((y_69494 + 3.2))}), listed({Value((a2_69492 + w_69493)), Value((y_69494 + 3.2))})}), listed({listed({Value((a2_69492 - (w_69493 * 0.5))), Value(y_69494)}), listed({Value((a2_69492 - (w_69493 * 0.5))), Value(((y_69494 + 3.2) + (h4_69495 * 0.5)))})}), listed({listed({Value((a2_69492 + (w_69493 * 0.5))), Value(y_69494)}), listed({Value((a2_69492 + (w_69493 * 0.5))), Value(((y_69494 + 3.2) + (h4_69495 * 0.5)))})}), listed({listed({Value(a2_69492), Value((y_69494 + 3.2))}), listed({Value(a2_69492), Value(((y_69494 + 3.2) + h4_69495))})}), listed({listed({Value((a2_69492 - w_69493)), Value((y_69494 + 1.0))}), listed({Value((a2_69492 - (w_69493 * 0.5))), Value((y_69494 + 3.2))})}), listed({listed({Value((a2_69492 + w_69493)), Value((y_69494 + 1.0))}), listed({Value((a2_69492 + (w_69493 * 0.5))), Value((y_69494 + 3.2))})})}), beam2_69488, Value(Jmax(1.0, (0.18 * num(get(T4_69482, NM(361), SITE(104640))))))}; invoke(t155711, NM(372), SITE(104641), t155712, uint32_t(3)); }); });
}
(void)({ const Value t155713 = P14_69485; ({ const Value t155714[] = {listed({listed({listed({Value(((a2_69492 - w_69493) - 0.7)), Value((y_69494 + 2.6))}), listed({Value(a2_69492), Value(((y_69494 + 3.4) + h4_69495))}), listed({Value(((a2_69492 + w_69493) + 0.7)), Value((y_69494 + 2.6))})})}), roof4_69489, Value(Jmax(1.6, (0.5 * num(get(T4_69482, NM(361), SITE(104642))))))}; invoke(t155713, NM(372), SITE(104643), t155714, uint32_t(3)); }); });
(void)({ const Value t155715 = P14_69485; ({ const Value t155716[] = {Value((a2_69492 - 0.8)), Value((y_69494 + 0.8)), Value(1.6), Value(1.6), ({ const Value t155717[] = {K_69480, ({ const Value t155718[] = {Value(double(i32((30.0 + a2_69492)) | i32(0.0)))}; call(r_69483, undefined, t155718, uint32_t(1)); })}; call(G.pane2_1565, undefined, t155717, uint32_t(2)); })}; invoke(t155715, NM(259), SITE(104644), t155716, uint32_t(5)); }); });
return undefined;
}
// faded 89011
Value w11645(const Call& c) { (void)c;     Value K_70664 = c[0]; Value a2_70665 = c[1]; Value f3_70666 = c[2]; 
Value g_70667 = get(get(K_70664, NM(127), SITE(106662)), NM(72), SITE(106663));
(void)({ Value t159106 = get(K_70664, NM(127), SITE(106664)); ({ const double t159105 = (num(g_70667) * num(a2_70665)); set(t159106, NM(72), Value(t159105), SITE(106665)); t159105; }); });
(void)call(f3_70666, undefined, nullptr, uint32_t(0));
(void)({ const Value t159107 = g_70667; set(get(K_70664, NM(127), SITE(106666)), NM(72), t159107, SITE(106667)); t159107; });
return undefined;
}
// species 90467
Value w11738(const Call& c) { (void)c;     Value r_71023 = c[0]; 
return (less(r_71023, Value(0.2), 0) ? listed({TX(7544), Value(1.2), Value(3.0)}) : (less(r_71023, Value(0.5), 0) ? listed({TX(1595), Value(0.5), Value(1.2)}) : (less(r_71023, Value(0.72), 0) ? listed({TX(7460), Value(9.0), Value(16.0)}) : (less(r_71023, Value(0.84), 0) ? listed({TX(7450), Value(1.4), Value(3.0)}) : listed({TX(251), Value(0.6), Value(2.4)})))));
}
// boat2 91920
Value w11862(const Call& c) { (void)c;     Value K_71413 = c[0]; Value P14_71414 = c[1]; Value a2_71415 = c[2]; Value w_71416 = c[3]; Value col_71417 = c[4]; Value t160679 = c[5]; if (t160679.undef()) t160679 = Value(object()); Value o_71418 = t160679; 
double h4_71419 = ((num(({ const Value t160680 = get(o_71418, NM(543), SITE(107569)); truthy(t160680) ? t160680 : Value(0.8); })) * num(w_71416)) * 0.13);
(void)({ const Value t160681 = P14_71414; ({ const Value t160682[] = {listed({listed({Value((num(a2_71415) - (num(w_71416) / 2.0))), Value(0.1)}), listed({Value((num(a2_71415) - (num(w_71416) * 0.52))), Value((h4_71419 * 0.95))}), listed({add(a2_71415, Value((num(w_71416) * 0.1))), Value(h4_71419), add(a2_71415, Value((num(w_71416) * 0.52))), Value((h4_71419 * 1.45))}), listed({add(a2_71415, Value((num(w_71416) * 0.44))), Value((h4_71419 * 0.4)), add(a2_71415, Value((num(w_71416) * 0.34))), Value(0.02)}), listed({a2_71415, Value((-0.06)), Value((num(a2_71415) - (num(w_71416) / 2.0))), Value(0.1)})}), col_71417}; invoke(t160681, NM(596), SITE(107570), t160682, uint32_t(2)); }); });
(void)({ const Value t160683 = P14_71414; ({ const Value t160684[] = {listed({listed({listed({Value((num(a2_71415) - (num(w_71416) * 0.51))), Value((h4_71419 * 0.62))}), listed({add(a2_71415, Value((num(w_71416) * 0.1))), Value((h4_71419 * 0.66))}), listed({add(a2_71415, Value((num(w_71416) * 0.47))), Value((h4_71419 * 1.02))})})}), ({ const Value t160685 = K_71413; ({ const Value t160686[] = {({ const Value t160687 = K_71413; ({ const Value t160688[] = {({ const Value t160689 = get(K_71413, NM(97), SITE(107571)); ({ const Value t160690[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t160689, NM(393), SITE(107572), t160690, uint32_t(1)); }); }), get(get(K_71413, NM(97), SITE(107573)), NM(287), SITE(107574)), Value(0.15)}; invoke(t160687, NM(360), SITE(107575), t160688, uint32_t(3)); }); }), Value(0.8)}; invoke(t160685, NM(359), SITE(107576), t160686, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P14_71414, NM(361), SITE(107577))))))}; invoke(t160683, NM(372), SITE(107578), t160684, uint32_t(3)); }); });
if (less(get(P14_71414, NM(361), SITE(107579)), Value(3.0), 1)) {
(void)({ const Value t160691 = P14_71414; ({ const Value t160692[] = {listed({listed({Value((num(a2_71415) - (num(w_71416) * 0.52))), Value((h4_71419 * 0.4))}), listed({Value((num(a2_71415) - (num(w_71416) * 0.57))), Value((h4_71419 * 0.4))}), listed({Value((num(a2_71415) - (num(w_71416) * 0.57))), Value((h4_71419 * 1.4))}), listed({Value((num(a2_71415) - (num(w_71416) * 0.52))), Value((h4_71419 * 1.35))})}), ({ const Value t160693 = K_71413; ({ const Value t160694[] = {({ const Value t160695 = K_71413; ({ const Value t160696[] = {({ const Value t160697 = get(K_71413, NM(97), SITE(107580)); ({ const Value t160698[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t160697, NM(393), SITE(107581), t160698, uint32_t(1)); }); }), get(get(K_71413, NM(97), SITE(107582)), NM(287), SITE(107583)), Value(0.15)}; invoke(t160695, NM(360), SITE(107584), t160696, uint32_t(3)); }); })}; invoke(t160693, NM(359), SITE(107585), t160694, uint32_t(1)); }); }), Value(false)}; invoke(t160691, NM(129), SITE(107586), t160692, uint32_t(3)); }); });
}
return undefined;
}
// function 91951
Value w11868(const Call& c) { (void)c;   const Value z_71433 = c.fn->held_()[0]; const Value K_71431 = c.fn->held_()[1];  Value X_71439 = c[0]; 
return (less(z_71433, Value(52.0), 0) ? ({ const Value t160715 = get(K_71431, NM(308), SITE(107609)); ({ const Value t160716[] = {X_71439}; invoke(t160715, NM(481), SITE(107610), t160716, uint32_t(1)); }); }) : ({ const Value t160717 = get(K_71431, NM(287), SITE(107611)); ({ const Value t160718[] = {X_71439, z_71433}; invoke(t160717, NM(6), SITE(107612), t160718, uint32_t(2)); }); }));
}
// palmetto 92071
Value w11880(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71526 = c[0]; 
Value m3_71527 = Value(array());
{ double i_71528 = 0.0;
for (; (i_71528 < 6.0); (i_71528 = (i_71528 + 1.0))) {
{
Value a2_71529 = ({ Value t160863 = ({ const Value t160861[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_71528 / 5.0))}; call(G.mix_25, undefined, t160861, uint32_t(3)); }); add(t160863, Value((0.2 * (num(({ const Value t160862[] = {s2_71526, Value(i_71528)}; call(G.hash_28, undefined, t160862, uint32_t(2)); })) - 0.5)))); }); double L2_71530 = (0.5 + (0.24 * num(({ const Value t160864[] = {s2_71526, Value(i_71528), Value(2.0)}; call(G.hash_28, undefined, t160864, uint32_t(3)); })))); double x_71531 = ((std::cos(num(a2_71529)) * L2_71530) * 0.9); double y_71532 = (std::sin(num(a2_71529)) * L2_71530); Value fan3_71533 = listed({listed({Value((x_71531 * 0.9)), Value((y_71532 * 0.9))})});
(void)({ const Value t160865 = m3_71527; ({ const Value t160866[] = {({ const Value t160867[] = {Value(0.0), Value(0.0), Value(x_71531), Value(y_71532), Value(0.012), Value(0.008)}; call(G.stick_1577, undefined, t160867, uint32_t(6)); })}; invoke(t160865, NM(5), SITE(107677), t160866, uint32_t(1)); }); });
{ double e_71534 = 0.0;
for (; (e_71534 <= 8.0); (e_71534 = (e_71534 + 1.0))) {
{
Value b_71535 = add(a2_71529, Value(((e_71534 - 4.0) * 0.32))); double r_71536 = (truthy(double(i32(e_71534) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t160869 = fan3_71533; ({ const Value t160870[] = {listed({Value((x_71531 + (std::cos(num(b_71535)) * r_71536))), Value(Jmax(0.01, (y_71532 + ((std::sin(num(b_71535)) * r_71536) * 0.9))))})}; invoke(t160869, NM(5), SITE(107678), t160870, uint32_t(1)); }); });
}
} }
(void)({ const Value t160871 = m3_71527; ({ const Value t160872[] = {fan3_71533}; invoke(t160871, NM(5), SITE(107679), t160872, uint32_t(1)); }); });
}
} }
return ({ const Value t160873[] = {m3_71527}; call(G.many_1576, undefined, t160873, uint32_t(1)); });
}
// raceboats 92644
Value w11916(const Call& c) { Globals& G = *now_; (void)c;     Value K_71698 = c[0]; Value i_71699 = c[1]; Value T4_71700 = c[2]; 
const Value t161286 = K_71698; needObject(t161286); Value c2_71701 = get(t161286, NM(127), SITE(107893)); Value css11_71702 = get(t161286, NM(359), SITE(107894)); Value L2_71703 = get(t161286, NM(97), SITE(107895)); Value time_71704 = get(t161286, NM(90), SITE(107896)); Value t0_71705 = add(time_71704, Value((num(({ const Value t161287 = T4_71700; ({ const Value t161288[] = {Value(1.0)}; invoke(t161287, NM(313), SITE(107897), t161288, uint32_t(1)); }); })) * 120.0)));
{ double j_71706 = 0.0;
for (; (j_71706 < 3.0); (j_71706 = (j_71706 + 1.0))) {
{
const Value t161293 = listOf(({ const Value t161290[] = {Value(({ double t161292 = (num(t0_71705) - j_71706); (t161292 - (0.4 * std::sin(({ double t161291 = (num(time_71704) * 0.21); (t161291 + (j_71706 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_1551, undefined, t161290, uint32_t(4)); })); Value u_71707 = element(t161293, 0.0); Value off3_71708 = element(t161293, 1.0); Value h4_71709 = element(t161293, 2.0); Value z_71710 = add(Value(({ Value t161294 = get(i_71699, NM(298), SITE(107898)); (num(t161294) * (1.0 - (0.1 * j_71706))); })), off3_71708); double m3_71711 = ({ Value t161295 = get(K_71698, NM(101), SITE(107899)); (num(t161295) / num(add(z_71710, get(K_71698, NM(409), SITE(107900))))); }); Value X_71712 = add(get(i_71699, NM(283), SITE(107901)), u_71707); Value x_71713 = ({ const Value t161296 = K_71698; ({ const Value t161297[] = {X_71712, z_71710}; invoke(t161296, NM(419), SITE(107902), t161297, uint32_t(2)); }); }); double hop2_71714 = (0.5 * std::fabs(std::sin(({ double t161298 = (num(time_71704) * 2.1); (t161298 + (j_71706 * 1.7)); })))); Value P14_71715 = ({ const Value t161299[] = {K_71698, x_71713, Value((num(({ const Value t161300 = K_71698; ({ const Value t161301[] = {Value(0.0), z_71710}; invoke(t161300, NM(420), SITE(107903), t161301, uint32_t(2)); }); })) - (hop2_71714 * m3_71711))), Value((m3_71711 * 1.5)), get(T4_71700, NM(92), SITE(107904)), ({ const Value t161302[] = {h4_71709, Value(0.26)}; call(G.broad_1552, undefined, t161302, uint32_t(2)); })}; call(G.pen3_1566, undefined, t161299, uint32_t(6)); });
if ((less(x_71713, Value((num(get(get(K_71698, NM(259), SITE(107905)), NM(0), SITE(107906))) - 160.0)), 0) || less(x_71713, add(get(K_71698, NM(422), SITE(107907)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t161303 = 0.8; set(c2_71701, NM(147), Value(t161303), SITE(107908)); t161303; });
Value g_71716 = ({ const Value t161304 = c2_71701; ({ const Value t161305[] = {({ const Value t161306 = P14_71715; ({ const Value t161307[] = {Value((-5.0))}; invoke(t161306, NM(300), SITE(107909), t161307, uint32_t(1)); }); }), Value(0.0), ({ const Value t161308 = P14_71715; ({ const Value t161309[] = {Value((-70.0))}; invoke(t161308, NM(300), SITE(107910), t161309, uint32_t(1)); }); }), Value(0.0)}; invoke(t161304, NM(66), SITE(107911), t161305, uint32_t(4)); }); });
(void)({ const Value t161310 = g_71716; ({ const Value t161311[] = {Value(0.0), ({ const Value t161312[] = {({ const Value t161313 = K_71698; ({ const Value t161314[] = {get(L2_71703, NM(92), SITE(107912)), G.WHITE26_2860, Value((0.85 * num(get(L2_71703, NM(389), SITE(107913)))))}; invoke(t161313, NM(360), SITE(107914), t161314, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L2_71703, NM(389), SITE(107915))))))}; call(css11_71702, undefined, t161312, uint32_t(2)); })}; invoke(t161310, NM(68), SITE(107916), t161311, uint32_t(2)); }); });
(void)({ const Value t161315 = g_71716; ({ const Value t161316[] = {Value(1.0), ({ const Value t161317[] = {get(L2_71703, NM(92), SITE(107917)), Value(0.0)}; call(css11_71702, undefined, t161317, uint32_t(2)); })}; invoke(t161315, NM(68), SITE(107918), t161316, uint32_t(2)); }); });
(void)({ const Value t161318 = g_71716; set(c2_71701, NM(49), t161318, SITE(107919)); t161318; });
(void)({ const Value t161319 = c2_71701; invoke(t161319, NM(148), SITE(107920), nullptr, uint32_t(0)); });
(void)({ const Value t161320 = c2_71701; ({ const Value t161321[] = {({ const Value t161322 = P14_71715; ({ const Value t161323[] = {Value((-3.0))}; invoke(t161322, NM(300), SITE(107921), t161323, uint32_t(1)); }); }), ({ const Value t161324 = P14_71715; ({ const Value t161325[] = {Value((-0.4))}; invoke(t161324, NM(367), SITE(107922), t161325, uint32_t(1)); }); })}; invoke(t161320, NM(149), SITE(107923), t161321, uint32_t(2)); }); });
(void)({ const Value t161326 = c2_71701; ({ const Value t161327[] = {({ const Value t161328 = P14_71715; ({ const Value t161329[] = {Value((-12.0))}; invoke(t161328, NM(300), SITE(107924), t161329, uint32_t(1)); }); }), ({ const Value t161330 = P14_71715; ({ const Value t161331[] = {Value(4.4)}; invoke(t161330, NM(367), SITE(107925), t161331, uint32_t(1)); }); }), ({ const Value t161332 = P14_71715; ({ const Value t161333[] = {Value((-26.0))}; invoke(t161332, NM(300), SITE(107926), t161333, uint32_t(1)); }); }), ({ const Value t161334 = P14_71715; ({ const Value t161335[] = {Value(1.6)}; invoke(t161334, NM(367), SITE(107927), t161335, uint32_t(1)); }); })}; invoke(t161326, NM(157), SITE(107928), t161327, uint32_t(4)); }); });
(void)({ const Value t161336 = c2_71701; ({ const Value t161337[] = {({ const Value t161338 = P14_71715; ({ const Value t161339[] = {Value((-70.0))}; invoke(t161338, NM(300), SITE(107929), t161339, uint32_t(1)); }); }), ({ const Value t161340 = P14_71715; ({ const Value t161341[] = {Value(0.2)}; invoke(t161340, NM(367), SITE(107930), t161341, uint32_t(1)); }); })}; invoke(t161336, NM(62), SITE(107931), t161337, uint32_t(2)); }); });
(void)({ const Value t161342 = c2_71701; ({ const Value t161343[] = {({ const Value t161344 = P14_71715; ({ const Value t161345[] = {Value((-70.0))}; invoke(t161344, NM(300), SITE(107932), t161345, uint32_t(1)); }); }), ({ const Value t161346 = P14_71715; ({ const Value t161347[] = {Value((-0.5))}; invoke(t161346, NM(367), SITE(107933), t161347, uint32_t(1)); }); })}; invoke(t161342, NM(62), SITE(107934), t161343, uint32_t(2)); }); });
(void)({ const Value t161348 = c2_71701; invoke(t161348, NM(158), SITE(107935), nullptr, uint32_t(0)); });
(void)({ const Value t161349 = c2_71701; invoke(t161349, NM(74), SITE(107936), nullptr, uint32_t(0)); });
(void)({ const Value t161350 = P14_71715; ({ const Value t161351[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t161352 = T4_71700; ({ const Value t161353[] = {({ Value t161354 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t161354, j_71706); })}; invoke(t161352, NM(366), SITE(107937), t161353, uint32_t(1)); }); })}; invoke(t161350, NM(596), SITE(107938), t161351, uint32_t(2)); }); });
(void)({ const Value t161355 = P14_71715; ({ const Value t161356[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t161357 = T4_71700; ({ const Value t161358[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t161357, NM(366), SITE(107939), t161358, uint32_t(1)); }); })}; invoke(t161355, NM(129), SITE(107940), t161356, uint32_t(2)); }); });
(void)({ const Value t161359 = P14_71715; ({ const Value t161360[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t161361[] = {G.WHITE26_2860, Value(0.7)}; call(css11_71702, undefined, t161361, uint32_t(2)); }), Value(1.0)}; invoke(t161359, NM(372), SITE(107941), t161360, uint32_t(3)); }); });
if (less(get(L2_71703, NM(79), SITE(107942)), Value(0.1), 1)) {
(void)({ const Value t161362[] = {K_71698, P14_71715, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE26_2860}; call(G.lampRow_1616, undefined, t161362, uint32_t(4)); });
}
}
} }
(void)({ const double t161363 = 1.0; set(c2_71701, NM(72), Value(t161363), SITE(107943)); t161363; });
return undefined;
}
// wave 92682
double f11918(double q2_71741, Value time_71723) { 
return (0.35 * std::sin(((q2_71741 * 0.5) + (num(time_71723) * 5.0))));
}
// parasail 92698
Value w11919(const Call& c) { Globals& G = *now_; (void)c;     Value K_71746 = c[0]; Value i_71747 = c[1]; Value T4_71748 = c[2]; 
const Value t161427 = K_71746; needObject(t161427); Value c2_71749 = get(t161427, NM(127), SITE(107994)); Value css11_71750 = get(t161427, NM(359), SITE(107995)); Value L2_71751 = get(t161427, NM(97), SITE(107996)); Value time_71752 = get(t161427, NM(90), SITE(107997)); double a2_71753 = (1.0 - num(({ const Value t161428[] = {get(L2_71751, NM(79), SITE(107998)), Value(0.2), Value(0.6)}; call(G.ease_27, undefined, t161428, uint32_t(3)); })));
if (((a2_71753 < 0.02) || less(get(get(K_71746, NM(309), SITE(107999)), NM(293), SITE(108000)), Value(0.3), 1))) {
return undefined;
}
double q__71754 = ({ double t161431 = (num(time_71752) * 0.045); (t161431 + (num(({ const Value t161429 = T4_71748; ({ const Value t161430[] = {Value(2.0)}; invoke(t161429, NM(313), SITE(108001), t161430, uint32_t(1)); }); })) * 6.0)); }); double u_71755 = (130.0 * std::sin(q__71754)); double lean4_71756 = std::cos(q__71754); double dir_71757 = ((lean4_71756 < 0.0) ? (-1.0) : 1.0); Value z_71758 = get(i_71747, NM(298), SITE(108002)); double m3_71759 = ({ Value t161432 = get(K_71746, NM(101), SITE(108003)); (num(t161432) / num(add(z_71758, get(K_71746, NM(409), SITE(108004))))); }); Value P14_71760 = ({ const Value t161433[] = {K_71746, ({ const Value t161434 = K_71746; ({ const Value t161435[] = {add(get(i_71747, NM(283), SITE(108005)), Value(u_71755)), z_71758}; invoke(t161434, NM(419), SITE(108006), t161435, uint32_t(2)); }); }), ({ const Value t161436 = K_71746; ({ const Value t161437[] = {Value(0.0), z_71758}; invoke(t161436, NM(420), SITE(108007), t161437, uint32_t(2)); }); }), Value((m3_71759 * 1.4)), get(T4_71748, NM(92), SITE(108008)), Value(dir_71757)}; call(G.pen3_1566, undefined, t161433, uint32_t(6)); });
(void)({ const Value t161438 = c2_71749; invoke(t161438, NM(54), SITE(108009), nullptr, uint32_t(0)); });
(void)({ const double t161439 = a2_71753; set(c2_71749, NM(72), Value(t161439), SITE(108010)); t161439; });
(void)({ const double t161440 = 0.9; set(c2_71749, NM(147), Value(t161440), SITE(108011)); t161440; });
(void)({ const Value t161441[] = {K_71746, P14_71760, Value(0.0), Value(9.0), ({ const Value t161442 = T4_71748; ({ const Value t161443[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t161442, NM(366), SITE(108012), t161443, uint32_t(1)); }); }), made(SHAPE(469), {Value(1.0)})}; call(G.boat2_2858, undefined, t161441, uint32_t(6)); });
(void)({ const Value t161444 = P14_71760; ({ const Value t161445[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t161446[] = {G.WHITE26_2860, Value((0.5 * std::fabs(lean4_71756)))}; call(css11_71750, undefined, t161446, uint32_t(2)); }), Value(false)}; invoke(t161444, NM(129), SITE(108013), t161445, uint32_t(3)); }); });
double x_71761 = ((-26.0) * std::fabs(lean4_71756)); double y_71762 = (22.0 + (1.5 * std::sin((num(time_71752) * 0.5))));
(void)({ const Value t161447 = P14_71760; ({ const Value t161448[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_71761), Value(y_71762)})}), listed({listed({Value(x_71761), Value(y_71762)}), listed({Value((x_71761 - 4.6)), Value((y_71762 + 7.0))})}), listed({listed({Value(x_71761), Value(y_71762)}), listed({Value((x_71761 + 4.6)), Value((y_71762 + 7.0))})}), listed({listed({Value(x_71761), Value(y_71762)}), listed({Value(x_71761), Value((y_71762 + 8.4))})})}), ({ const Value t161449[] = {get(K_71746, NM(92), SITE(108014)), Value(0.5)}; call(css11_71750, undefined, t161449, uint32_t(2)); }), Value(0.7)}; invoke(t161447, NM(372), SITE(108015), t161448, uint32_t(3)); }); });
{ double e_71763 = 0.0;
for (; (e_71763 < 6.0); (e_71763 = (e_71763 + 1.0))) {
{

(void)({ const Value t161451 = P14_71760; ({ const Value t161452[] = {listed({f11920(e_71763, x_71761, y_71762), f11920((e_71763 + 0.5), x_71761, y_71762), f11920((e_71763 + 1.0), x_71761, y_71762), listed({Value((x_71761 + (((e_71763 + 1.0) - 3.0) * 1.5))), Value((y_71762 + 7.4))}), listed({Value((x_71761 + ((e_71763 - 3.0) * 1.5))), Value((y_71762 + 7.4))})}), ({ const Value t161453 = T4_71748; ({ const Value t161454[] = {({ Value t161457 = G.SHADE_2867; element(t161457, ((Jmod(num(({ double t161456 = e_71763; add(Value(t161456), get(i_71747, NM(296), SITE(108017))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t161455 = get(i_71747, NM(296), SITE(108016)); add(t161455, Value((double(i32(e_71763) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t161453, NM(366), SITE(108018), t161454, uint32_t(1)); }); }), Value(false)}; invoke(t161451, NM(129), SITE(108019), t161452, uint32_t(3)); }); });
}
} }
(void)({ const Value t161458 = P14_71760; ({ const Value t161459[] = {Value((x_71761 - 0.3)), Value((y_71762 - 1.4)), Value(0.6), Value(1.4), ({ const Value t161460 = T4_71748; ({ const Value t161461[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t161460, NM(366), SITE(108020), t161461, uint32_t(1)); }); }), Value(false)}; invoke(t161458, NM(259), SITE(108021), t161459, uint32_t(6)); }); });
(void)({ const Value t161462 = c2_71749; invoke(t161462, NM(61), SITE(108022), nullptr, uint32_t(0)); });
return undefined;
}
// function 93319
Value w11971(const Call& c) { (void)c;     Value __72181 = c[0]; Value e_72182 = c[1]; 
return listed({Value(((-9.6) + (num(e_72182) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_72182)) & i32(1.0)))))});
}
// swimmer 93381
Value w11975(const Call& c) { Globals& G = *now_; (void)c;     Value K_72199 = c[0]; Value X_72200 = c[1]; Value z_72201 = c[2]; Value seed2_72202 = c[3]; 
double m3_72203 = ({ Value t163060 = get(K_72199, NM(101), SITE(108940)); (num(t163060) / num(add(z_72201, get(K_72199, NM(409), SITE(108941))))); }); Value x_72204 = ({ const Value t163061 = K_72199; ({ const Value t163062[] = {X_72200, z_72201}; invoke(t163061, NM(419), SITE(108942), t163062, uint32_t(2)); }); }); Value y_72205 = ({ const Value t163063 = K_72199; ({ const Value t163064[] = {Value(0.0), z_72201}; invoke(t163063, NM(420), SITE(108943), t163064, uint32_t(2)); }); });
(void)({ Value t163072 = get(K_72199, NM(127), SITE(108950)); ({ const Value t163071 = ({ const Value t163065 = K_72199; ({ const Value t163066[] = {({ const Value t163067 = K_72199; ({ const Value t163068[] = {({ const Value t163069 = get(K_72199, NM(97), SITE(108944)); ({ const Value t163070[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t163069, NM(393), SITE(108945), t163070, uint32_t(1)); }); }), get(get(K_72199, NM(97), SITE(108946)), NM(287), SITE(108947)), Value(0.25)}; invoke(t163067, NM(360), SITE(108948), t163068, uint32_t(3)); }); })}; invoke(t163065, NM(359), SITE(108949), t163066, uint32_t(1)); }); }); set(t163072, NM(49), t163071, SITE(108951)); t163071; }); });
(void)({ const Value t163073 = get(K_72199, NM(127), SITE(108952)); invoke(t163073, NM(148), SITE(108953), nullptr, uint32_t(0)); });
(void)({ const Value t163074 = get(K_72199, NM(127), SITE(108954)); ({ const Value t163075[] = {x_72204, Value((num(y_72205) - (0.2 * m3_72203))), Value(Jmax(1.0, (0.17 * m3_72203))), Value(0.0), Value(G.TAU52_2859)}; invoke(t163074, NM(162), SITE(108955), t163075, uint32_t(5)); }); });
(void)({ const Value t163076 = get(K_72199, NM(127), SITE(108956)); invoke(t163076, NM(74), SITE(108957), nullptr, uint32_t(0)); });
(void)({ Value t163080 = get(K_72199, NM(127), SITE(108961)); ({ const Value t163079 = ({ const Value t163077 = K_72199; ({ const Value t163078[] = {G.WHITE26_2860, Value((0.3 + (0.3 * num(get(get(K_72199, NM(97), SITE(108958)), NM(389), SITE(108959))))))}; invoke(t163077, NM(359), SITE(108960), t163078, uint32_t(2)); }); }); set(t163080, NM(49), t163079, SITE(108962)); t163079; }); });
(void)({ const Value t163081 = get(K_72199, NM(127), SITE(108963)); ({ const Value t163082[] = {Value((num(x_72204) - (0.5 * m3_72203))), y_72205, Value(m3_72203), Value(1.0)}; invoke(t163081, NM(73), SITE(108964), t163082, uint32_t(4)); }); });
(void)({ seed2_72202; undefined; });
return undefined;
}
// caneman 93770
Value w12019(const Call& c) { Globals& G = *now_; (void)c;     Value K_72522 = c[0]; Value q2_72523 = c[1]; Value T4_72524 = c[2]; 
(void)({ const Value t163957 = K_72522; ({ const Value t163958[] = {get(q2_72523, NM(283), SITE(109554)), get(q2_72523, NM(298), SITE(109555)), ({ Obj* t163959 = object(5); copyInto(t163959, ({ const Value t163960 = K_72522; ({ const Value t163961[] = {get(q2_72523, NM(302), SITE(109556))}; invoke(t163960, NM(466), SITE(109557), t163961, uint32_t(1)); }); })); t163959->put(NM(94), TX(877)); t163959->put(NM(649), TX(387)); t163959->put(NM(183), Value(2.0)); t163959->put(NM(168), TX(7470)); Value{t163959}; })}; invoke(t163957, NM(312), SITE(109558), t163958, uint32_t(3)); }); });
Value P14_72525 = ({ const Value t163962[] = {K_72522, T4_72524}; call(G.small6_2872, undefined, t163962, uint32_t(2)); });
(void)({ const Value t163963 = P14_72525; ({ const Value t163964[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T4_72524, NM(365), SITE(109559)), Value(0.9)}; invoke(t163963, NM(372), SITE(109560), t163964, uint32_t(3)); }); });
(void)({ const Value t163965 = P14_72525; ({ const Value t163966[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t163967 = T4_72524; ({ const Value t163968[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t163967, NM(74), SITE(109561), t163968, uint32_t(1)); }); })}; invoke(t163965, NM(259), SITE(109562), t163966, uint32_t(5)); }); });
return undefined;
}
// shade 94198
Value w12052(const Call& c) { (void)c;      
return undefined;
}
// function 94406
Value w12074(const Call& c) { Globals& G = *now_; (void)c;     Value i_72816 = c[0]; 
return listed({get(i_72816, NM(283), SITE(110101)), ({ Value t164757 = G.SHORES_2950; element(t164757, get(i_72816, NM(286), SITE(110102))); })});
}
// padrow 95969
Value w12179(const Call& c) { Globals& G = *now_; (void)c;     Value K_73580 = c[0]; Value i_73581 = c[1]; Value T4_73582 = c[2]; 
Value P14_73583 = ({ const Value t167185[] = {K_73580, T4_73582}; call(G.P04_2935, undefined, t167185, uint32_t(2)); }); const Value t167186 = T4_73582; needObject(t167186); Value mat5_73584 = get(t167186, NM(366), SITE(111335)); Value m3_73585 = get(t167186, NM(361), SITE(111336)); Value r_73586 = get(t167186, NM(313), SITE(111337)); Value st4_73587 = ({ const Value t167187[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_73584, undefined, t167187, uint32_t(1)); }); Value con_73588 = ({ const Value t167188[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_73584, undefined, t167188, uint32_t(1)); });
for (Walk t167189(listed({Value((-150.0)), Value(60.0)})); t167189.next();) { Value x_73589 = t167189.now();
{
(void)({ const Value t167190 = P14_73583; ({ const Value t167191[] = {listed({listed({Value((num(x_73589) - 70.0)), Value(0.0)}), listed({Value((num(x_73589) - 30.0)), Value(11.0)}), listed({add(x_73589, Value(30.0)), Value(11.0)}), listed({add(x_73589, Value(56.0)), Value(0.0)})}), con_73588}; invoke(t167190, NM(129), SITE(111338), t167191, uint32_t(2)); }); });
(void)({ const Value t167192 = P14_73583; ({ const Value t167193[] = {listed({listed({listed({Value((num(x_73589) - 34.0)), Value(6.0)}), listed({Value((num(x_73589) - 34.0)), Value(150.0)})}), listed({listed({add(x_73589, Value(34.0)), Value(6.0)}), listed({add(x_73589, Value(34.0)), Value(150.0)})}), listed({listed({x_73589, Value((150.0 * 0.6))}), listed({x_73589, Value(11.0)})})}), st4_73587, Value(Jmax(1.1, (1.3 * num(m3_73585))))}; invoke(t167192, NM(372), SITE(111339), t167193, uint32_t(3)); }); });
(void)({ const Value t167194 = P14_73583; ({ const Value t167195[] = {listed({listed({listed({Value((num(x_73589) - 34.0)), Value(150.0)}), listed({x_73589, Value((160.0 * 0.75))}), listed({add(x_73589, Value(34.0)), Value(150.0)})})}), st4_73587, Value(0.7)}; invoke(t167194, NM(372), SITE(111340), t167195, uint32_t(3)); }); });
(void)({ const Value t167196 = P14_73583; ({ const Value t167197[] = {({ Arr* t167198 = array(3); t167198->push(listed({listed({Value((num(x_73589) - 12.0)), Value(11.0)}), listed({Value((num(x_73589) - 12.0)), Value(92.0)})})); t167198->push(listed({listed({Value((num(x_73589) - 4.0)), Value(11.0)}), listed({Value((num(x_73589) - 4.0)), Value(92.0)})})); spread(t167198, ({ const Value t167199 = global(NM(319), SITE(111341)); ({ const Value t167200[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w12180, "", 2, {x_73589}, 2))}; invoke(t167199, NM(320), SITE(111342), t167200, uint32_t(2)); }); })); Value{t167198}; }), st4_73587, Value(Jmax(1.0, (0.9 * num(m3_73585))))}; invoke(t167196, NM(372), SITE(111343), t167197, uint32_t(3)); }); });
if (({ bool t167201 = less(x_73589, Value(0.0), 0); (t167201 == !!truthy(double(i32(num(get(i_73581, NM(296), SITE(111344)))) & i32(1.0)))); })) {
{
(void)({ const Value t167202 = P14_73583; ({ const Value t167203[] = {listed({listed({add(x_73589, Value(1.0)), Value(12.0)}), listed({add(x_73589, Value(1.0)), Value(66.0)}), listed({add(x_73589, Value(3.0)), Value(74.0)}), listed({add(x_73589, Value(5.0)), Value(66.0)}), listed({add(x_73589, Value(5.0)), Value(12.0)})}), ({ const Value t167204[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73584, undefined, t167204, uint32_t(1)); })}; invoke(t167202, NM(129), SITE(111345), t167203, uint32_t(2)); }); });
(void)({ const Value t167205 = P14_73583; ({ const Value t167206[] = {add(x_73589, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t167207[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_73584, undefined, t167207, uint32_t(1)); }), Value(false)}; invoke(t167205, NM(259), SITE(111346), t167206, uint32_t(6)); }); });
}
}
(void)({ const Value t167208 = P14_73583; ({ const Value t167209[] = {listed({listed({listed({add(x_73589, Value(62.0)), Value(0.0)}), listed({add(x_73589, Value(62.0)), Value(74.0)})}), listed({listed({add(x_73589, Value(74.0)), Value(0.0)}), listed({add(x_73589, Value(74.0)), Value(74.0)})})}), st4_73587, Value(Jmax(1.0, num(m3_73585)))}; invoke(t167208, NM(372), SITE(111347), t167209, uint32_t(3)); }); });
(void)({ const Value t167210 = P14_73583; ({ const Value t167211[] = {listed({listed({add(x_73589, Value(56.0)), Value(76.0)}), listed({add(x_73589, Value(58.0)), Value(92.0), add(x_73589, Value(68.0)), Value(92.0)}), listed({add(x_73589, Value(78.0)), Value(92.0), add(x_73589, Value(80.0)), Value(76.0)}), listed({add(x_73589, Value(68.0)), Value(70.0), add(x_73589, Value(56.0)), Value(76.0)})}), ({ const Value t167212[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_73584, undefined, t167212, uint32_t(1)); })}; invoke(t167210, NM(596), SITE(111348), t167211, uint32_t(2)); }); });
if (less(get(get(K_73580, NM(97), SITE(111349)), NM(79), SITE(111350)), Value(0.01), 1)) {
(void)({ const Value t167213[] = {K_73580, ({ const Value t167214 = P14_73583; ({ const Value t167215[] = {x_73589}; invoke(t167214, NM(300), SITE(111351), t167215, uint32_t(1)); }); }), ({ const Value t167216 = P14_73583; ({ const Value t167217[] = {Value(40.0)}; invoke(t167216, NM(367), SITE(111352), t167217, uint32_t(1)); }); }), Value((70.0 * num(m3_73585))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_73580, NM(97), SITE(111353)), NM(79), SITE(111354)))))}; call(G.glow_1567, undefined, t167213, uint32_t(6)); });
}
(void)({ const Value t167218[] = {K_73580, P14_73583, listed({listed({Value((num(x_73589) - 34.0)), Value(150.0)}), listed({add(x_73589, Value(34.0)), Value(150.0)}), listed({add(x_73589, Value(68.0)), Value(92.0)})}), G.RED13_2930}; call(G.lampRow_1616, undefined, t167218, uint32_t(4)); });
}
}
return undefined;
}
// boardwalk 96110
Value w12197(const Call& c) { Globals& G = *now_; (void)c;     Value K_73681 = c[0]; Value i_73682 = c[1]; Value T4_73683 = c[2]; 
Value P14_73684 = ({ const Value t167542[] = {K_73681, T4_73683}; call(G.P04_2935, undefined, t167542, uint32_t(2)); }); const Value t167543 = T4_73683; needObject(t167543); Value mat5_73685 = get(t167543, NM(366), SITE(111556)); Value r_73686 = get(t167543, NM(313), SITE(111557)); Value w_73687 = ({ const Value t167544[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_73685, undefined, t167544, uint32_t(1)); });
(void)({ const double t167545 = 0.9; set(get(K_73681, NM(127), SITE(111558)), NM(147), Value(t167545), SITE(111559)); t167545; });
for (Walk t167546(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t167546.next();) { const Value t167547 = listOf(t167546.now()); Value x_73688 = element(t167547, 0.0); Value h4_73689 = element(t167547, 1.0); Value d_73690 = element(t167547, 2.0);
(void)({ Value t167549 = add(get(i_73682, NM(296), SITE(111560)), d_73690); f3641(K_73681, P14_73684, x_73688, h4_73689, t167549, ({ const Value t167548[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_73685, undefined, t167548, uint32_t(1)); }), TX(7782)); });
}
(void)({ const Value t167550 = P14_73684; ({ const Value t167551[] = {({ const Value t167552[] = {P14_73684, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2975, undefined, t167552, uint32_t(6)); }), w_73687, Value(Jmax(1.3, (0.2 * num(get(P14_73684, NM(361), SITE(111561))))))}; invoke(t167550, NM(372), SITE(111562), t167551, uint32_t(3)); }); });
(void)({ const Value t167553 = P14_73684; ({ const Value t167554[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_73687}; invoke(t167553, NM(259), SITE(111563), t167554, uint32_t(5)); }); });
if (truthy(({ const Value t167555[] = {K_73681}; call(G.day13_2940, undefined, t167555, uint32_t(1)); }))) {
{
double n3_73691 = 4.0;
{ double e_73692 = 0.0;
for (; (e_73692 < n3_73691); (e_73692 = (e_73692 + 1.0))) {
{
const Value t167560 = listOf(((e_73692 < 2.0) ? listed({Value(e_73692)}) : ({ const Value t167557[] = {({ Value t167559 = get(K_73681, NM(90), SITE(111564)); add(t167559, Value((num(({ const Value t167558[] = {Value(e_73692)}; call(r_73686, undefined, t167558, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn2_2904, undefined, t167557, uint32_t(3)); }))); Value u_73693 = element(t167560, 0.0); Value a2_73694 = ({ Value t167561 = add(Value((-10.0)), u_73693); add(t167561, Value(((e_73692 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t167562 = P14_73684; ({ const Value t167563[] = {listed({listed({listed({Value((num(a2_73694) - 0.1)), Value(1.05)}), listed({a2_73694, Value(1.8)})}), listed({listed({add(a2_73694, Value(0.12)), Value(1.05)}), listed({a2_73694, Value(1.8)})})}), ({ const Value t167564[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_73685, undefined, t167564, uint32_t(1)); }), Value(1.7)}; invoke(t167562, NM(372), SITE(111565), t167563, uint32_t(3)); }); });
(void)({ const Value t167565 = P14_73684; ({ const Value t167566[] = {Value((num(a2_73694) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t167567[] = {({ Value t167569 = G.SHADE_2867; element(t167569, Jmod(num(({ double t167568 = e_73692; add(Value(t167568), get(i_73682, NM(296), SITE(111566))); })), 6.0)); })}; call(mat5_73685, undefined, t167567, uint32_t(1)); }), Value(false)}; invoke(t167565, NM(259), SITE(111567), t167566, uint32_t(6)); }); });
(void)({ const Value t167570 = P14_73684; ({ const Value t167571[] = {a2_73694, Value(2.72), Value(0.15), ({ const Value t167572[] = {({ Value t167573 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t167573, double(i32(e_73692) & i32(1.0))); })}; call(mat5_73685, undefined, t167572, uint32_t(1)); }), Value(false)}; invoke(t167570, NM(130), SITE(111568), t167571, uint32_t(5)); }); });
(void)({ const Value t167574 = P14_73684; ({ const Value t167575[] = {listed({listed({Value((num(a2_73694) - 0.28)), Value(2.8)}), listed({Value((num(a2_73694) - 0.1)), Value(2.98)}), listed({add(a2_73694, Value(0.12)), Value(2.98)}), listed({add(a2_73694, Value(0.3)), Value(2.8)})}), ({ const Value t167576[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_73685, undefined, t167576, uint32_t(1)); }), Value(false)}; invoke(t167574, NM(129), SITE(111569), t167575, uint32_t(3)); }); });
if ((e_73692 < 2.0)) {
(void)({ const Value t167577 = P14_73684; ({ const Value t167578[] = {listed({listed({listed({add(a2_73694, Value(0.1)), Value(2.4)}), listed({add(a2_73694, Value(0.6)), Value((2.7 + (0.4 * e_73692)))})})}), ({ const Value t167579[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_73685, undefined, t167579, uint32_t(1)); }), Value(1.6)}; invoke(t167577, NM(372), SITE(111570), t167578, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t167580 = P14_73684; ({ const Value t167581[] = {({ Arr* t167582 = array(3); t167582->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t167582->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t167582, ({ const Value t167583[] = {P14_73684, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2975, undefined, t167583, uint32_t(6)); })); Value{t167582}; }), w_73687, Value(1.2)}; invoke(t167580, NM(372), SITE(111571), t167581, uint32_t(3)); }); });
(void)({ const Value t167584 = P14_73684; ({ const Value t167585[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t167586[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_73685, undefined, t167586, uint32_t(1)); })}; invoke(t167584, NM(259), SITE(111572), t167585, uint32_t(5)); }); });
(void)({ const Value t167587 = P14_73684; ({ const Value t167588[] = {TX(7783), Value(23.2), Value(1.9), Value(0.34), ({ const Value t167589 = K_73681; ({ const Value t167590[] = {G.WHITE27_2927, Value(0.9)}; invoke(t167589, NM(359), SITE(111573), t167590, uint32_t(2)); }); })}; invoke(t167587, NM(60), SITE(111574), t167588, uint32_t(5)); }); });
return undefined;
}
// birdwatchers 96215
Value w12210(const Call& c) { Globals& G = *now_; (void)c;     Value K_73767 = c[0]; Value q2_73768 = c[1]; Value T4_73769 = c[2]; 
{ double e_73772 = 0.0;
for (; (e_73772 < 4.0); (e_73772 = (e_73772 + 1.0))) {
(void)({ const Value t167731 = K_73767; ({ const Value t167732[] = {({ Value t167733 = get(q2_73768, NM(283), SITE(111653)); add(t167733, Value((e_73772 * 1.3))); }), ({ Value t167734 = get(q2_73768, NM(298), SITE(111654)); add(t167734, Value((double(i32(e_73772) & i32(1.0)) * 0.5))); }), ({ Obj* t167735 = object(6); copyInto(t167735, ({ const Value t167736 = K_73767; ({ const Value t167737[] = {({ Value t167738 = get(q2_73768, NM(302), SITE(111655)); add(t167738, Value(e_73772)); })}; invoke(t167736, NM(466), SITE(111656), t167737, uint32_t(1)); }); })); t167735->put(NM(121), Value(1.0)); t167735->put(NM(183), Value(1.0)); t167735->put(NM(168), ({ Value t167739 = listed({TX(6975), TX(6067), TX(6977)}); element(t167739, Jmod(e_73772, 3.0)); })); t167735->put(NM(10), ((e_73772 < 3.0) ? TX(639) : ({ 0.0; undefined; }))); t167735->put(NM(115), TX(614)); Value{t167735}; })}; invoke(t167731, NM(312), SITE(111657), t167732, uint32_t(3)); }); });
} }
Value P14_73770 = ({ const Value t167740[] = {K_73767, T4_73769}; call(G.S0_2977, undefined, t167740, uint32_t(2)); }); Value f3_73771 = get(T4_73769, NM(74), SITE(111658));
(void)({ const Value t167741 = P14_73770; ({ const Value t167742[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t167743[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_73771, undefined, t167743, uint32_t(1)); }), Value(1.3)}; invoke(t167741, NM(372), SITE(111659), t167742, uint32_t(3)); }); });
(void)({ const Value t167744 = P14_73770; ({ const Value t167745[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t167746[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_73771, undefined, t167746, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P14_73770, NM(361), SITE(111660))))))}; invoke(t167744, NM(372), SITE(111661), t167745, uint32_t(3)); }); });
return undefined;
}
// bath2 98634
Value w12374(const Call& c) { Globals& G = *now_; (void)c;     Value K_74444 = c[0]; Value i_74445 = c[1]; Value T4_74446 = c[2]; 
return ({ Value t169168 = ({ const Value t169167[] = {K_74444, T4_74446}; call(G.at6_3053, undefined, t169167, uint32_t(2)); }); f3749(K_74444, t169168, 0.0, 12.0, get(i_74445, NM(296), SITE(112440))); });
}
// swanboats 99406
Value w12414(const Call& c) { Globals& G = *now_; (void)c;     Value K_74767 = c[0]; Value i_74768 = c[1]; Value T4_74769 = c[2]; 
{ double e_74770 = 0.0;
for (; (e_74770 < 5.0); (e_74770 = (e_74770 + 1.0))) {
{
const Value t170100 = listOf(({ const Value t170098[] = {({ Value t170099 = get(K_74767, NM(90), SITE(112922)); add(t170099, Value((40.0 * e_74770))); }), Value((0.5 + (0.12 * e_74770))), Value(11.0), Value(2.0)}; call(G.lap_1551, undefined, t170098, uint32_t(4)); })); Value u_74771 = element(t170100, 0.0); Value off3_74772 = element(t170100, 1.0); Value h4_74773 = element(t170100, 2.0); Value z_74774 = add(({ Value t170101 = get(i_74768, NM(298), SITE(112923)); add(t170101, Value((3.0 * e_74770))); }), off3_74772); Value P14_74775 = ({ const Value t170102[] = {K_74767, ({ const Value t170103 = K_74767; ({ const Value t170104[] = {add(({ Value t170105 = get(i_74768, NM(283), SITE(112924)); add(t170105, Value(((e_74770 - 2.0) * 13.0))); }), u_74771), z_74774}; invoke(t170103, NM(419), SITE(112925), t170104, uint32_t(2)); }); }), ({ const Value t170106 = K_74767; ({ const Value t170107[] = {Value(0.0), z_74774}; invoke(t170106, NM(420), SITE(112926), t170107, uint32_t(2)); }); }), Value(({ Value t170108 = get(K_74767, NM(101), SITE(112927)); (num(t170108) / num(add(z_74774, get(K_74767, NM(409), SITE(112928))))); })), get(T4_74769, NM(92), SITE(112929)), ({ const Value t170109[] = {h4_74773, Value(0.5)}; call(G.broad_1552, undefined, t170109, uint32_t(2)); })}; call(G.pen4_1643, undefined, t170102, uint32_t(6)); });
Value q2_74776 = ({ const Value t170110 = T4_74769; ({ const Value t170111[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t170110, NM(366), SITE(112930), t170111, uint32_t(1)); }); });
(void)({ const Value t170112 = P14_74775; ({ const Value t170113[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_74776}; invoke(t170112, NM(596), SITE(112931), t170113, uint32_t(2)); }); });
(void)({ const Value t170114 = P14_74775; ({ const Value t170115[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t170116 = T4_74769; ({ const Value t170117[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t170116, NM(366), SITE(112932), t170117, uint32_t(1)); }); }), Value(false)}; invoke(t170114, NM(129), SITE(112933), t170115, uint32_t(3)); }); });
(void)({ const Value t170118 = P14_74775; ({ const Value t170119[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t170120 = T4_74769; ({ const Value t170121[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t170120, NM(366), SITE(112934), t170121, uint32_t(1)); }); })}; invoke(t170118, NM(259), SITE(112935), t170119, uint32_t(5)); }); });
}
} }
return undefined;
}
// waterwheel 99581
Value w12429(const Call& c) { Globals& G = *now_; (void)c;     Value K_74893 = c[0]; Value i_74894 = c[1]; Value T4_74895 = c[2]; 
Value P14_74896 = ({ const Value t170531[] = {K_74893, T4_74895}; call(G.at6_3053, undefined, t170531, uint32_t(2)); }); Value f3_74897 = ({ const Value t170532[] = {K_74893}; call(G.near6_1563, undefined, t170532, uint32_t(1)); }); const Value t170533 = K_74893; needObject(t170533); Value c2_74898 = get(t170533, NM(127), SITE(113161)); Value a2_74899 = ({ const Value t170534 = K_74893; ({ const Value t170535[] = {add(TX(7448), ({ const Value t170536[] = {get(i_74894, NM(296), SITE(113162)), Value(9.0)}; call(G.mod2_1706, undefined, t170536, uint32_t(2)); })), Value(0.5)}; invoke(t170534, NM(478), SITE(113163), t170535, uint32_t(2)); }); }); double R3_74900 = 2.6;
(void)({ const Value t170537 = P14_74896; ({ const Value t170538[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t170539[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_74897, undefined, t170539, uint32_t(1)); })}; invoke(t170537, NM(259), SITE(113164), t170538, uint32_t(5)); }); });
(void)({ const Value t170540 = P14_74896; ({ const Value t170541[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t170542[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_74897, undefined, t170542, uint32_t(1)); })}; invoke(t170540, NM(259), SITE(113165), t170541, uint32_t(5)); }); });
(void)({ const Value t170543[] = {K_74893, P14_74896, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t170544[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_74897, undefined, t170544, uint32_t(1)); }), get(i_74894, NM(296), SITE(113166))}; call(G.lattice2_3046, undefined, t170543, uint32_t(8)); });
(void)({ const Value t170545[] = {K_74893, P14_74896, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t170546[] = {G.THATCH2_3068}; call(f3_74897, undefined, t170546, uint32_t(1)); }), made(SHAPE(1840), {Value(0.9), Value(1.0)})}; call(G.roof_1661, undefined, t170545, uint32_t(8)); });
(void)({ const Value t170547 = P14_74896; ({ const Value t170548[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t170549[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_74897, undefined, t170549, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P14_74896, NM(361), SITE(113167))))))}; invoke(t170547, NM(372), SITE(113168), t170548, uint32_t(3)); }); });
(void)({ const Value t170551 = ({ const Value t170550[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_74897, undefined, t170550, uint32_t(1)); }); set(c2_74898, NM(146), t170551, SITE(113169)); t170551; });
(void)({ const double t170552 = Jmax(1.4, (0.26 * num(get(P14_74896, NM(361), SITE(113170))))); set(c2_74898, NM(147), Value(t170552), SITE(113171)); t170552; });
(void)({ const Value t170553 = c2_74898; invoke(t170553, NM(148), SITE(113172), nullptr, uint32_t(0)); });
(void)({ const Value t170554 = c2_74898; ({ const Value t170555[] = {({ const Value t170556 = P14_74896; ({ const Value t170557[] = {Value(2.8)}; invoke(t170556, NM(300), SITE(113173), t170557, uint32_t(1)); }); }), ({ const Value t170558 = P14_74896; ({ const Value t170559[] = {Value(2.5)}; invoke(t170558, NM(367), SITE(113174), t170559, uint32_t(1)); }); }), Value((R3_74900 * num(get(P14_74896, NM(361), SITE(113175))))), Value(0.0), Value(G.TAU34_1631)}; invoke(t170554, NM(162), SITE(113176), t170555, uint32_t(5)); }); });
(void)({ const Value t170560 = c2_74898; ({ const Value t170561[] = {({ const Value t170562 = P14_74896; ({ const Value t170563[] = {Value((2.8 + (R3_74900 * 0.8)))}; invoke(t170562, NM(300), SITE(113177), t170563, uint32_t(1)); }); }), ({ const Value t170564 = P14_74896; ({ const Value t170565[] = {Value(2.5)}; invoke(t170564, NM(367), SITE(113178), t170565, uint32_t(1)); }); })}; invoke(t170560, NM(149), SITE(113179), t170561, uint32_t(2)); }); });
(void)({ const Value t170566 = c2_74898; ({ const Value t170567[] = {({ const Value t170568 = P14_74896; ({ const Value t170569[] = {Value(2.8)}; invoke(t170568, NM(300), SITE(113180), t170569, uint32_t(1)); }); }), ({ const Value t170570 = P14_74896; ({ const Value t170571[] = {Value(2.5)}; invoke(t170570, NM(367), SITE(113181), t170571, uint32_t(1)); }); }), Value(((R3_74900 * 0.8) * num(get(P14_74896, NM(361), SITE(113182))))), Value(0.0), Value(G.TAU34_1631)}; invoke(t170566, NM(162), SITE(113183), t170567, uint32_t(5)); }); });
(void)({ const Value t170572 = c2_74898; invoke(t170572, NM(150), SITE(113184), nullptr, uint32_t(0)); });
(void)({ const Value t170573 = P14_74896; ({ const Value t170574[] = {({ const Value t170575 = global(NM(319), SITE(113185)); ({ const Value t170576[] = {made(SHAPE(14), {Value(10.0)}), Value(function(w12430, "", 2, {a2_74899, Value(R3_74900)}, 2))}; invoke(t170575, NM(320), SITE(113186), t170576, uint32_t(2)); }); }), ({ const Value t170577[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_74897, undefined, t170577, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P14_74896, NM(361), SITE(113187))))))}; invoke(t170573, NM(372), SITE(113188), t170574, uint32_t(3)); }); });
{
Value wet6_74903 = ({ const Value t170578 = K_74893; ({ const Value t170579[] = {({ const Value t170580 = get(K_74893, NM(97), SITE(113189)); ({ const Value t170581[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t170580, NM(393), SITE(113190), t170581, uint32_t(1)); }); }), Value(0.62)}; invoke(t170578, NM(359), SITE(113191), t170579, uint32_t(2)); }); }); Value l_74904 = Value(array());
{ double e_74905 = 0.0;
for (; (e_74905 < 14.0); (e_74905 = (e_74905 + 1.0))) {
{
Value u_74906 = ({ Value t170583 = get(K_74893, NM(90), SITE(113192)); double t170584 = e_74905; f22(t170583, 0.5, t170584, Value(14.0), get(i_74894, NM(296), SITE(113193))); }); double g_74907 = ((-1.25) + (2.5 * num(u_74906))); double r_74908 = (R3_74900 * (1.06 + (0.1 * num(({ const Value t170585[] = {Value(e_74905), Value(3.0)}; call(G.hash_28, undefined, t170585, uint32_t(2)); }))))); double x_74909 = (2.8 + (std::cos(g_74907) * r_74908)); double y_74910 = Jmax(0.2, (2.5 - (std::sin(g_74907) * r_74908)));
(void)({ const Value t170586 = l_74904; ({ const Value t170587[] = {listed({listed({Value(x_74909), Value(y_74910)}), listed({Value((x_74909 + 0.02)), Value(Jmax(0.1, (y_74910 - 0.34)))})})}; invoke(t170586, NM(5), SITE(113194), t170587, uint32_t(1)); }); });
}
} }
(void)({ const Value t170588 = P14_74896; ({ const Value t170589[] = {l_74904, wet6_74903, Value(Jmax(1.0, (0.07 * num(get(P14_74896, NM(361), SITE(113195))))))}; invoke(t170588, NM(372), SITE(113196), t170589, uint32_t(3)); }); });
(void)({ const Value t170590 = P14_74896; ({ const Value t170591[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet6_74903}; invoke(t170590, NM(596), SITE(113197), t170591, uint32_t(3)); }); });
(void)({ const Value t170592 = P14_74896; ({ const Value t170593[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t170594[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_74897, undefined, t170594, uint32_t(1)); }), Value(1.3)}; invoke(t170592, NM(372), SITE(113198), t170593, uint32_t(3)); }); });
}
(void)({ const Value t170595 = P14_74896; ({ const Value t170596[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t170597 = K_74893; ({ const Value t170598[] = {({ const Value t170599 = K_74893; ({ const Value t170600[] = {get(get(K_74893, NM(97), SITE(113199)), NM(399), SITE(113200)), ({ const Value t170601 = get(K_74893, NM(97), SITE(113201)); ({ const Value t170602[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t170601, NM(393), SITE(113202), t170602, uint32_t(1)); }); }), Value(0.4)}; invoke(t170599, NM(360), SITE(113203), t170600, uint32_t(3)); }); }), Value(0.9)}; invoke(t170597, NM(359), SITE(113204), t170598, uint32_t(2)); }); }), Value(false)}; invoke(t170595, NM(129), SITE(113205), t170596, uint32_t(3)); }); });
(void)({ const Value t170603[] = {K_74893, P14_74896, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_74894, NM(296), SITE(113206)), Value(9.0)}; call(G.rim_3076, undefined, t170603, uint32_t(7)); });
(void)({ const Value t170604[] = {K_74893, P14_74896, Value(11.4), Value(6.0), TX(2207), ({ const Value t170605[] = {get(i_74894, NM(296), SITE(113207)), Value(6.0)}; call(G.mod2_1706, undefined, t170605, uint32_t(2)); })}; call(G.grow2_1693, undefined, t170604, uint32_t(6)); });
return undefined;
}
// stand3 100127
Value w12479(const Call& c) { Globals& G = *now_; (void)c;     Value K_75214 = c[0]; Value P14_75215 = c[1]; Value w_75216 = c[2]; Value t_75217 = c[3]; Value q2_75218 = c[4]; Value goods_75219 = c[5]; Value s2_75220 = c[6]; Value t171361 = c[7]; if (t171361.undef()) t171361 = Value(1.0); Value open10_75221 = t171361; 
Value f3_75222 = ({ const Value t171362[] = {K_75214}; call(G.near6_1563, undefined, t171362, uint32_t(1)); });
(void)({ const Value t171363 = P14_75215; ({ const Value t171364[] = {listed({listed({listed({Value(((-num(w_75216)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_75216)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_75216) / 2.0)), Value(0.0)}), listed({Value((num(w_75216) / 2.0)), Value(2.4)})})}), ({ const Value t171365[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_75222, undefined, t171365, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P14_75215, NM(361), SITE(113602))))))}; invoke(t171363, NM(372), SITE(113603), t171364, uint32_t(3)); }); });
(void)({ const Value t171366 = P14_75215; ({ const Value t171367[] = {Value(((-num(w_75216)) / 2.0)), Value(0.0), w_75216, Value(0.85), ({ const Value t171368[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_75222, undefined, t171368, uint32_t(1)); })}; invoke(t171366, NM(259), SITE(113604), t171367, uint32_t(5)); }); });
{ double e_75224 = 0.0;
for (; ({ double t171370 = e_75224; (t171370 < Jround((num(w_75216) * 3.0))); }); (e_75224 = (e_75224 + 1.0))) {
(void)({ const Value t171371 = P14_75215; ({ const Value t171372[] = {Value(({ double t171373 = (((-num(w_75216)) / 2.0) + 0.06); (t171373 + (e_75224 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t171374[] = {s2_75220, Value(e_75224)}; call(G.hash_28, undefined, t171374, uint32_t(2)); }))))), ({ const Value t171375[] = {element(goods_75219, ({ double t171376 = e_75224; Jmod(t171376, num(lengthOf(goods_75219, SITE(113605)))); }))}; call(f3_75222, undefined, t171375, uint32_t(1)); }), Value(false)}; invoke(t171371, NM(259), SITE(113606), t171372, uint32_t(6)); }); });
} }
double n3_75223 = Jround((num(w_75216) / 0.5));
{ double e_75225 = 0.0;
for (; (e_75225 < n3_75223); (e_75225 = (e_75225 + 1.0))) {
(void)({ const Value t171378 = P14_75215; ({ const Value t171379[] = {listed({listed({Value(({ double t171381 = (((-num(w_75216)) / 2.0) - 0.2); (t171381 + (({ double t171380 = e_75225; (t171380 * num(add(w_75216, Value(0.4)))); }) / n3_75223)); })), Value(2.05)}), listed({Value(({ double t171382 = ((-num(w_75216)) / 2.0); (t171382 + ((e_75225 * num(w_75216)) / n3_75223)); })), Value(2.62)}), listed({Value(({ double t171383 = ((-num(w_75216)) / 2.0); (t171383 + (((e_75225 + 1.0) * num(w_75216)) / n3_75223)); })), Value(2.62)}), listed({Value(({ double t171385 = (((-num(w_75216)) / 2.0) - 0.2); (t171385 + (({ double t171384 = (e_75225 + 1.0); (t171384 * num(add(w_75216, Value(0.4)))); }) / n3_75223)); })), Value(2.05)})}), ({ const Value t171386[] = {(truthy(double(i32(e_75225) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_75218)}; call(f3_75222, undefined, t171386, uint32_t(1)); }), Value(false)}; invoke(t171378, NM(129), SITE(113607), t171379, uint32_t(3)); }); });
} }
if (truthy(t_75217)) {
(void)({ const Value t171387[] = {K_75214, P14_75215, Value(((-num(w_75216)) * 0.36)), Value(2.62), Value((num(w_75216) * 0.72)), Value(0.56), t_75217, q2_75218, made(SHAPE(420), {open10_75221})}; call(G.plate2_1658, undefined, t171387, uint32_t(9)); });
}
if (less(({ const Value t171388[] = {K_75214}; call(G.eve_1652, undefined, t171388, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t171389[] = {K_75214, ({ const Value t171390 = P14_75215; ({ const Value t171391[] = {Value(0.0)}; invoke(t171390, NM(300), SITE(113608), t171391, uint32_t(1)); }); }), ({ const Value t171392 = P14_75215; ({ const Value t171393[] = {Value(1.6)}; invoke(t171392, NM(367), SITE(113609), t171393, uint32_t(1)); }); }), Value((2.8 * num(get(P14_75215, NM(361), SITE(113610))))), G.WARM8_1633, Value(((0.6 * num(({ const Value t171394[] = {K_75214}; call(G.eve_1652, undefined, t171394, uint32_t(1)); }))) * num(open10_75221)))}; call(G.glow_1567, undefined, t171389, uint32_t(6)); });
}
}
return undefined;
}
// vending 100194
Value w12492(const Call& c) { Globals& G = *now_; (void)c;     Value K_75267 = c[0]; Value q2_75268 = c[1]; Value T4_75269 = c[2]; 
Value P14_75270 = ({ const Value t171476[] = {K_75267, T4_75269}; call(G.at7_3092, undefined, t171476, uint32_t(2)); }); double n3_75271 = (1.0 + double(i32((num(({ const Value t171477 = T4_75269; ({ const Value t171478[] = {Value(1.0)}; invoke(t171477, NM(313), SITE(113641), t171478, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_75272 = ({ const Value t171479[] = {K_75267}; call(G.near6_1563, undefined, t171479, uint32_t(1)); }); const Value t171480 = K_75267; needObject(t171480); Value L2_75273 = get(t171480, NM(97), SITE(113642));
(void)({ const Value t171481 = T4_75269; ({ const Value t171482[] = {get(T4_75269, NM(0), SITE(113643)), get(T4_75269, NM(33), SITE(113644)), Value((n3_75271 * 0.7))}; invoke(t171481, NM(82), SITE(113645), t171482, uint32_t(3)); }); });
(void)({ const Value t171483 = P14_75270; ({ const Value t171484[] = {Value((((-n3_75271) * 0.55) - 0.1)), Value(0.0), Value(((n3_75271 * 1.1) + 0.2)), Value(0.08), ({ const Value t171485[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_75272, undefined, t171485, uint32_t(1)); })}; invoke(t171483, NM(259), SITE(113646), t171484, uint32_t(5)); }); });
{ double e_75274 = 0.0;
for (; (e_75274 < n3_75271); (e_75274 = (e_75274 + 1.0))) {
(void)({ double t171488 = (((-n3_75271) * 0.55) + (e_75274 * 1.1)); f2454(K_75267, P14_75270, Value(t171488), ({ Value t171487 = get(q2_75268, NM(302), SITE(113647)); add(t171487, Value(e_75274)); }), MISSING); });
} }
(void)({ const Value t171489 = P14_75270; ({ const Value t171490[] = {Value(((n3_75271 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t171491[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_75272, undefined, t171491, uint32_t(1)); })}; invoke(t171489, NM(259), SITE(113648), t171490, uint32_t(5)); }); });
(void)({ const Value t171492 = P14_75270; ({ const Value t171493[] = {Value(((n3_75271 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t171494[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_75272, undefined, t171494, uint32_t(1)); }), Value(false)}; invoke(t171492, NM(130), SITE(113649), t171493, uint32_t(5)); }); });
(void)({ const Value t171495 = P14_75270; ({ const Value t171496[] = {Value(((n3_75271 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t171497[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_75272, undefined, t171497, uint32_t(1)); }), Value(false)}; invoke(t171495, NM(130), SITE(113650), t171496, uint32_t(5)); }); });
if (less(({ const Value t171498[] = {K_75267}; call(G.eve_1652, undefined, t171498, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t171499 = get(K_75267, NM(127), SITE(113651)); invoke(t171499, NM(54), SITE(113652), nullptr, uint32_t(0)); });
(void)({ const Value t171500 = get(K_75267, NM(127), SITE(113653)); ({ const Value t171501[] = {({ const Value t171502 = P14_75270; ({ const Value t171503[] = {Value(0.0)}; invoke(t171502, NM(300), SITE(113654), t171503, uint32_t(1)); }); }), ({ const Value t171504 = P14_75270; ({ const Value t171505[] = {Value((-0.05))}; invoke(t171504, NM(367), SITE(113655), t171505, uint32_t(1)); }); })}; invoke(t171500, NM(120), SITE(113656), t171501, uint32_t(2)); }); });
(void)({ const Value t171506 = get(K_75267, NM(127), SITE(113657)); ({ const Value t171507[] = {Value(1.0), Value(0.16)}; invoke(t171506, NM(122), SITE(113658), t171507, uint32_t(2)); }); });
(void)({ const Value t171508[] = {K_75267, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_75270, NM(361), SITE(113659))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t171509[] = {K_75267}; call(G.eve_1652, undefined, t171509, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t171508, uint32_t(6)); });
(void)({ const Value t171510 = get(K_75267, NM(127), SITE(113660)); invoke(t171510, NM(61), SITE(113661), nullptr, uint32_t(0)); });
{ double e_75275 = 0.0;
for (; (e_75275 < 4.0); (e_75275 = (e_75275 + 1.0))) {
{
double a2_75276 = ({ double t171513 = ({ Value t171512 = get(K_75267, NM(90), SITE(113662)); (num(t171512) * (1.7 + (e_75275 * 0.3))); }); (t171513 + (e_75275 * 2.0)); });
(void)({ const Value t171514 = P14_75270; ({ const Value t171515[] = {Value((std::sin(a2_75276) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_75276 * 1.7) + e_75275))))), Value(0.03), ({ const Value t171516 = K_75267; ({ const Value t171517[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t171518[] = {K_75267}; call(G.eve_1652, undefined, t171518, uint32_t(1)); }))))}; invoke(t171516, NM(359), SITE(113663), t171517, uint32_t(2)); }); }), Value(false)}; invoke(t171514, NM(130), SITE(113664), t171515, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t171519 = T4_75269; ({ const Value t171520[] = {Value(3.0)}; invoke(t171519, NM(313), SITE(113665), t171520, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t171521[] = {K_75267}; call(G.hourOf_1641, undefined, t171521, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t171522 = K_75267; ({ const Value t171523[] = {Value((num(get(q2_75268, NM(283), SITE(113666))) - 0.3)), Value((num(get(q2_75268, NM(298), SITE(113667))) - 0.3)), ({ Obj* t171524 = object(3); copyInto(t171524, ({ const Value t171525 = K_75267; ({ const Value t171526[] = {get(q2_75268, NM(302), SITE(113668))}; invoke(t171525, NM(466), SITE(113669), t171526, uint32_t(1)); }); })); t171524->put(NM(94), TX(670)); t171524->put(NM(121), Value(1.0)); Value{t171524}; })}; invoke(t171522, NM(312), SITE(113670), t171523, uint32_t(3)); }); });
}
return undefined;
}
// dry4 101565
Value w12627(const Call& c) { (void)c;     Value e_76094 = c[0]; 
return Value(less(get(get(e_76094, NM(309), SITE(115037)), NM(293), SITE(115038)), Value(0.15), 0));
}
// bay3 101584
Value w12637(const Call& c) { Globals& G = *now_; (void)c;     Value X_76133 = c[0]; Value z_76134 = c[1]; Value base9_76135 = c[2]; Value k_76136 = c[3]; Value sd_76137 = c[4]; 
return Value((less(z_76134, Value(72.0), 0) ? (num(base9_76135) - 1.2) : (less(z_76134, Value(800.0), 0) ? (-8.0) : (less(z_76134, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t173922[] = {sd_76137, add(k_76136, Value(100.0)), X_76133, Value((num(z_76134) * 0.3))}; call(G.ribs2_3142, undefined, t173922, uint32_t(4)); }))))))));
}
// function 103038
Value w12734(const Call& c) { (void)c;   const Value s2_76514 = c.fn->held_()[0];  Value i_76515 = c[0]; 
return ({ const Value t174755[] = {({ const Value t174756 = s2_76514; ({ const Value t174757[] = {i_76515, add(i_76515, Value(2.0))}; invoke(t174756, NM(358), SITE(115737), t174757, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(115736)), undefined, t174755, uint32_t(2)); });
}
// back 105544
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76928 = c[0]; 
Value g_76929 = ({ const Value t176628[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_3206, undefined, t176628, uint32_t(7)); });
(void)({ const Value t176629[] = {P14_76928, g_76929, Value(222.0), Value(294.0), Value(3.0)}; call(G.one5_3247, undefined, t176629, uint32_t(5)); });
(void)({ const Value t176630 = P14_76928; ({ const Value t176631[] = {TX(8150), Value(2.0), TX(1435), Value(0.9)}; invoke(t176630, NM(330), SITE(116275), t176631, uint32_t(4)); }); });
(void)({ const Value t176632[] = {P14_76928, g_76929, Value(function(w12881, "", 0, {P14_76928}, 2))}; call(G.inside7_3211, undefined, t176632, uint32_t(3)); });
(void)({ const Value t176633 = P14_76928; ({ const Value t176634[] = {({ const Value t176635[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx_3204, undefined, t176635, uint32_t(5)); }), Value(0.9), TX(2299), Value(0.7)}; invoke(t176633, NM(330), SITE(116276), t176634, uint32_t(4)); }); });
(void)({ const Value t176636[] = {P14_76928, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents_3267, undefined, t176636, uint32_t(6)); });
(void)({ const Value t176637[] = {P14_76928, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents_3267, undefined, t176637, uint32_t(6)); });
(void)({ const Value t176638 = P14_76928; ({ const Value t176639[] = {TX(8151), Value(0.5), TX(2299), Value(0.5)}; invoke(t176638, NM(330), SITE(116277), t176639, uint32_t(4)); }); });
(void)({ const Value t176640[] = {P14_76928, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(8124), Value(true), Value(1.4), TX(2304)}; call(G.lam_5873, undefined, t176640, uint32_t(6)); });
(void)({ const Value t176641[] = {P14_76928, Value(54.0), Value(74.0), TX(2304), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_5876, undefined, t176641, uint32_t(7)); });
(void)({ const Value t176642[] = {P14_76928, Value(122.0), TX(1712)}; call(G.plate3_5877, undefined, t176642, uint32_t(3)); });
(void)({ const Value t176643 = P14_76928; ({ const Value t176644[] = {({ const Value t176645[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx_3204, undefined, t176645, uint32_t(5)); }), TX(22)}; invoke(t176643, NM(343), SITE(116278), t176644, uint32_t(2)); }); });
(void)({ const Value t176646[] = {P14_76928, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_3248, undefined, t176646, uint32_t(6)); });
(void)({ const Value t176647[] = {P14_76928, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_3219, undefined, t176647, uint32_t(4)); });
return undefined;
}
// back 105933
Value w12914(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76977 = c[0]; 
(void)({ const Value t177048[] = {P14_76977, TX(8168)}; call(G.line5_3227, undefined, t177048, uint32_t(2)); });
(void)({ const Value t177049 = P14_76977; ({ const Value t177050[] = {({ const Value t177051[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan_3206, undefined, t177051, uint32_t(5)); }), TX(1427), Value(0.7)}; invoke(t177049, NM(101), SITE(116384), t177050, uint32_t(3)); }); });
(void)({ const Value t177052[] = {P14_76977, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(8169), Value(true), Value(2.6), TX(8043)}; call(G.lam_5873, undefined, t177052, uint32_t(6)); });
(void)({ const Value t177053 = P14_76977; ({ const Value t177054[] = {TX(1432), ({ const Value t177055[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx_3204, undefined, t177055, uint32_t(5)); })}; invoke(t177053, NM(383), SITE(116385), t177054, uint32_t(2)); }); });
(void)({ const Value t177056 = P14_76977; ({ const Value t177057[] = {({ const Value t177058[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx_3204, undefined, t177058, uint32_t(5)); }), TX(1434), Value(0.8)}; invoke(t177056, NM(101), SITE(116386), t177057, uint32_t(3)); }); });
(void)f4075(P14_76977);
(void)({ const Value t177059[] = {P14_76977, Value(76.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5877, undefined, t177059, uint32_t(5)); });
return undefined;
}
// nose 106230
Value w12941(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77043 = c[0]; 
(void)f4087(P14_77043, 0.0);
(void)({ const Value t177315 = P14_77043; ({ const Value t177316[] = {({ const Value t177317[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx_3204, undefined, t177317, uint32_t(4)); }), TX(2304)}; invoke(t177315, NM(343), SITE(116461), t177316, uint32_t(2)); }); });
return undefined;
}
// bonnet 111762
Value w13266(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78395 = c[0]; 
Value b_78396 = ({ const Value t186257[] = {TX(9533)}; call(G.shut_3360, undefined, t186257, uint32_t(1)); });
(void)({ const Value t186258 = P14_78395; ({ const Value t186259[] = {b_78396, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.6), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t186258, NM(362), SITE(119466), t186259, uint32_t(4)); }); });
(void)({ const Value t186260 = P14_78395; ({ const Value t186261[] = {({ const Value t186262[] = {TX(9534)}; call(G.run4_3361, undefined, t186262, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t186260, NM(330), SITE(119467), t186261, uint32_t(4)); }); });
(void)({ const Value t186263 = P14_78395; ({ const Value t186264[] = {({ const Value t186265[] = {TX(9535)}; call(G.run4_3361, undefined, t186265, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186263, NM(330), SITE(119468), t186264, uint32_t(4)); }); });
(void)({ const Value t186266 = P14_78395; ({ const Value t186267[] = {({ const Value t186268[] = {TX(9536)}; call(G.run4_3361, undefined, t186268, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186266, NM(330), SITE(119469), t186267, uint32_t(4)); }); });
(void)({ const Value t186269 = P14_78395; ({ const Value t186270[] = {({ const Value t186271[] = {TX(9537)}; call(G.shut_3360, undefined, t186271, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t186269, NM(362), SITE(119470), t186270, uint32_t(4)); }); });
return undefined;
}
// function 113430
Value w13328(const Call& c) { (void)c;   const Value w_78680 = c.fn->held_()[0]; const Value p_78674 = c.fn->held_()[1];  Value j_78681 = c[0]; 
return Value((Jround((num(({ const Value t189595 = w_78680; ({ const Value t189596[] = {Value(function(w13329, "", 3, {p_78674, j_78681}, 2)), Value(0.0)}; invoke(t189595, NM(613), SITE(120568), t189596, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// function 114310
Value w13369(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_78890 = c.fn->held_()[0]; const double c2_78892 = num(c.fn->held_()[1]); const double s2_78893 = num(c.fn->held_()[2]);  const Value t191051 = listOf(c[0]); Value r_78898 = element(t191051, 0.0); Value q2_78899 = element(t191051, 1.0); 
return ({ const Value t191052 = P14_78890; ({ const Value t191053[] = {({ Arr* t191054 = array(2); spread(t191054, ({ const Value t191057 = ({ const Value t191055 = f13368(r_78898, 0.0, c2_78892, s2_78893); ({ const Value t191056[] = {TX(25)}; invoke(t191055, NM(45), SITE(121149), t191056, uint32_t(1)); }); }); ({ const Value t191058[] = {global(NM(1021), SITE(121150))}; invoke(t191057, NM(41), SITE(121151), t191058, uint32_t(1)); }); })); t191054->push(q2_78899); const Value t191054r = call(G.ell_3412, undefined, t191054->a, uint32_t(t191054->n)); keep(t191054); t191054r; }), TX(1435)}; invoke(t191052, NM(101), SITE(121152), t191053, uint32_t(2)); }); });
}
// front 114516
Value w13376(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78938 = c[0]; 
Value D9_78939 = ({ const Value t191368[] = {G.F22_3433}; call(G.sym_3410, undefined, t191368, uint32_t(1)); }); Value R3_78940 = ({ const Value t191369[] = {TX(10564)}; call(G.sym_3410, undefined, t191369, uint32_t(1)); });
(void)({ const Value t191370 = P14_78938; ({ const Value t191371[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t191370, NM(650), SITE(121277), t191371, uint32_t(3)); }); });
(void)({ const Value t191372[] = {P14_78938, Value(123.0), Value(14.0), Value(36.0)}; call(G.under5_3416, undefined, t191372, uint32_t(4)); });
(void)({ const Value t191373 = P14_78938; ({ const Value t191374[] = {D9_78939}; invoke(t191373, NM(101), SITE(121278), t191374, uint32_t(1)); }); });
(void)({ const Value t191375[] = {P14_78938, D9_78939, Value(86.0), Value(34.0), Value(182.0)}; call(G.round11_3414, undefined, t191375, uint32_t(5)); });
(void)({ const Value t191376[] = {P14_78938, D9_78939, Value(88.0), Value(104.0), Value(126.0), TX(1368), Value(0.2)}; call(G.band4_3415, undefined, t191376, uint32_t(7)); });
(void)({ const Value t191377 = P14_78938; ({ const Value t191378[] = {R3_78940, TX(2349)}; invoke(t191377, NM(101), SITE(121279), t191378, uint32_t(2)); }); });
(void)({ const Value t191379 = P14_78938; ({ const Value t191380[] = {R3_78940, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.5), TX(1427), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t191379, NM(362), SITE(121280), t191380, uint32_t(4)); }); });
(void)({ const Value t191381 = P14_78938; ({ const Value t191382[] = {TX(10565), Value(0.8), TX(2299), Value(0.6)}; invoke(t191381, NM(330), SITE(121281), t191382, uint32_t(4)); }); });
Value W6_78941 = TX(10566);
(void)({ const Value t191383[] = {P14_78938, W6_78941, TX(10567), Value(133.0), Value(175.0), listed({listed({Value(36.0), Value(146.0), Value(40.0), Value(16.0)})})}; call(G.pane6_3417, undefined, t191383, uint32_t(6)); });
(void)({ const Value t191384 = P14_78938; ({ const Value t191385[] = {W6_78941, Value(0.6), TX(2336), Value(0.7)}; invoke(t191384, NM(330), SITE(121282), t191385, uint32_t(4)); }); });
(void)({ const Value t191386 = P14_78938; ({ const Value t191387[] = {W6_78941, Value(0.25), TX(2299), Value(0.4)}; invoke(t191386, NM(330), SITE(121283), t191387, uint32_t(4)); }); });
(void)({ const Value t191388 = P14_78938; ({ const Value t191389[] = {({ const Value t191390[] = {Value(0.0), Value(167.6), Value(18.0), Value(5.6), Value(1.6)}; call(G.box6_3413, undefined, t191390, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t191388, NM(101), SITE(121284), t191389, uint32_t(3)); }); });
(void)({ const Value t191391 = P14_78938; ({ const Value t191392[] = {TX(10568), Value(0.9), TX(2336), Value(0.95)}; invoke(t191391, NM(330), SITE(121285), t191392, uint32_t(4)); }); });
(void)({ const Value t191393 = P14_78938; ({ const Value t191394[] = {TX(10569), Value(0.9), TX(2336), Value(0.95)}; invoke(t191393, NM(330), SITE(121286), t191394, uint32_t(4)); }); });
for (Walk t191395(listed({Value(11.0), Value(57.0)})); t191395.next();) { Value x_78945 = t191395.now();
(void)({ const Value t191396 = P14_78938; ({ const Value t191397[] = {({ const Value t191398[] = {x_78945, Value(131.6), Value(1.3)}; call(G.ell_3412, undefined, t191398, uint32_t(3)); }), TX(2336)}; invoke(t191396, NM(101), SITE(121287), t191397, uint32_t(2)); }); });
}
(void)({ const Value t191399 = P14_78938; ({ const Value t191400[] = {TX(10570), Value(0.45), TX(2299), Value(0.45)}; invoke(t191399, NM(1710), SITE(121288), t191400, uint32_t(4)); }); });
(void)({ const Value t191401 = P14_78938; ({ const Value t191402[] = {TX(10571), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t191401, NM(362), SITE(121289), t191402, uint32_t(4)); }); });
(void)({ const Value t191403 = P14_78938; ({ const Value t191404[] = {TX(10572), Value(0.45), TX(1427), Value(0.6)}; invoke(t191403, NM(330), SITE(121290), t191404, uint32_t(4)); }); });
(void)({ const Value t191405 = P14_78938; ({ const Value t191406[] = {TX(10573), Value(0.4), TX(1427), Value(0.55)}; invoke(t191405, NM(330), SITE(121291), t191406, uint32_t(4)); }); });
Value G14_78942 = TX(10574);
(void)({ const Value t191407 = P14_78938; ({ const Value t191408[] = {G14_78942}; invoke(t191407, NM(101), SITE(121292), t191408, uint32_t(1)); }); });
(void)({ const Value t191409 = P14_78938; ({ const Value t191410[] = {G14_78942, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(1368), Value(0.2)}), listed({Value(1.0), TX(1427), Value(0.3)})})}; invoke(t191409, NM(362), SITE(121293), t191410, uint32_t(4)); }); });
(void)({ const Value t191411 = P14_78938; ({ const Value t191412[] = {G14_78942, Value(0.8), TX(2336), Value(0.8)}; invoke(t191411, NM(330), SITE(121294), t191412, uint32_t(4)); }); });
(void)({ const Value t191413 = P14_78938; ({ const Value t191414[] = {G14_78942, Value(0.3), TX(2299), Value(0.5)}; invoke(t191413, NM(330), SITE(121295), t191414, uint32_t(4)); }); });
{ double x_78946 = 6.0;
for (; (x_78946 < 58.0); (void)(x_78946 = (x_78946 + 2.3))) {
(void)({ const Value t191416 = P14_78938; ({ const Value t191417[] = {glue({TX(2295), Value(x_78946), TX(10575), Value(x_78946), TX(8164)}), Value(1.2), TX(1435), Value(1.0)}; invoke(t191416, NM(1710), SITE(121296), t191417, uint32_t(4)); }); });
} }
(void)({ const Value t191418 = P14_78938; ({ const Value t191419[] = {({ const Value t191420[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_3412, undefined, t191420, uint32_t(3)); }), TX(1427), Value(0.35)}; invoke(t191418, NM(101), SITE(121297), t191419, uint32_t(3)); }); });
(void)({ const Value t191421 = P14_78938; ({ const Value t191422[] = {({ const Value t191423[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_3412, undefined, t191423, uint32_t(3)); })}; invoke(t191421, NM(101), SITE(121298), t191422, uint32_t(1)); }); });
(void)({ const Value t191424 = P14_78938; ({ const Value t191425[] = {({ const Value t191426[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_3412, undefined, t191426, uint32_t(3)); }), Value(1.6), TX(2336), Value(0.95)}; invoke(t191424, NM(330), SITE(121299), t191425, uint32_t(4)); }); });
(void)({ const Value t191427 = P14_78938; ({ const Value t191428[] = {({ const Value t191429[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_3412, undefined, t191429, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t191427, NM(330), SITE(121300), t191428, uint32_t(4)); }); });
(void)({ const Value t191430 = P14_78938; ({ const Value t191431[] = {({ const Value t191432[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_3412, undefined, t191432, uint32_t(4)); }), TX(1427), Value(0.5)}; invoke(t191430, NM(343), SITE(121301), t191431, uint32_t(3)); }); });
(void)({ const Value t191433 = P14_78938; ({ const Value t191434[] = {({ const Value t191435[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3412, undefined, t191435, uint32_t(3)); }), TX(1434)}; invoke(t191433, NM(343), SITE(121302), t191434, uint32_t(2)); }); });
(void)({ const Value t191436 = P14_78938; ({ const Value t191437[] = {({ const Value t191438[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3412, undefined, t191438, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t191436, NM(1710), SITE(121303), t191437, uint32_t(4)); }); });
(void)({ const Value t191439 = P14_78938; ({ const Value t191440[] = {({ const Value t191441[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_3412, undefined, t191441, uint32_t(3)); }), TX(2318)}; invoke(t191439, NM(343), SITE(121304), t191440, uint32_t(2)); }); });
(void)({ const Value t191442 = P14_78938; ({ const Value t191443[] = {TX(318), ({ const Value t191444[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_3412, undefined, t191444, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t191442, NM(383), SITE(121305), t191443, uint32_t(3)); }); });
{ double x_78947 = 55.6;
for (; (x_78947 < 70.0); (void)(x_78947 = (x_78947 + 1.9))) {
(void)({ const Value t191446 = P14_78938; ({ const Value t191447[] = {glue({TX(2295), Value(x_78947), TX(25), Value((84.0 - std::sqrt((79.0 - Jpow((x_78947 - 62.4), 2.0))))), TX(2296), Value(x_78947), TX(25), Value((84.0 + std::sqrt((79.0 - Jpow((x_78947 - 62.4), 2.0)))))}), Value(0.25), TX(2318), Value(0.6)}; invoke(t191446, NM(1710), SITE(121306), t191447, uint32_t(4)); }); });
} }
Value V3_78943 = ({ const Value t191448[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box6_3413, undefined, t191448, uint32_t(5)); });
(void)({ const Value t191449 = P14_78938; ({ const Value t191450[] = {V3_78943, TX(2336)}; invoke(t191449, NM(343), SITE(121307), t191450, uint32_t(2)); }); });
(void)({ const Value t191451 = P14_78938; ({ const Value t191452[] = {V3_78943, Value(0.35), TX(2299), Value(0.7)}; invoke(t191451, NM(1710), SITE(121308), t191452, uint32_t(4)); }); });
(void)({ const Value t191453 = P14_78938; ({ const Value t191454[] = {TX(1738), ({ const Value t191455[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box6_3413, undefined, t191455, uint32_t(5)); }), TX(1437)}; invoke(t191453, NM(383), SITE(121309), t191454, uint32_t(3)); }); });
{ double x_78948 = 55.0;
for (; (x_78948 < 72.0); (void)(x_78948 = (x_78948 + 2.0))) {
(void)({ const Value t191457 = P14_78938; ({ const Value t191458[] = {glue({TX(2295), Value(x_78948), TX(10576)}), Value(0.25), TX(2299), Value(0.25)}; invoke(t191457, NM(1710), SITE(121310), t191458, uint32_t(4)); }); });
} }
Value K_78944 = ({ const Value t191459[] = {TX(10577)}; call(G.sym_3410, undefined, t191459, uint32_t(1)); });
(void)({ const Value t191460 = P14_78938; ({ const Value t191461[] = {K_78944, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t191460, NM(101), SITE(121311), t191461, uint32_t(2)); }); });
(void)({ const Value t191462 = P14_78938; ({ const Value t191463[] = {K_78944, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2299), Value(0.6)}), listed({Value(0.25), TX(2299), Value(0.22)}), listed({Value(0.5), TX(1578), Value(0.1)}), listed({Value(0.68), TX(1578), Value(0.5)}), listed({Value(0.82), TX(2299), Value(0.05)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t191462, NM(362), SITE(121312), t191463, uint32_t(4)); }); });
(void)({ const Value t191464 = P14_78938; ({ const Value t191465[] = {K_78944, Value(0.4), TX(2299), Value(0.7)}; invoke(t191464, NM(330), SITE(121313), t191465, uint32_t(4)); }); });
(void)({ const Value t191466 = P14_78938; ({ const Value t191467[] = {TX(10578), Value(0.4), TX(2299), Value(0.6)}; invoke(t191466, NM(1710), SITE(121314), t191467, uint32_t(4)); }); });
(void)({ const Value t191468 = P14_78938; ({ const Value t191469[] = {({ const Value t191470[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3413, undefined, t191470, uint32_t(5)); }), TX(1435)}; invoke(t191468, NM(101), SITE(121315), t191469, uint32_t(2)); }); });
(void)({ const Value t191471 = P14_78938; ({ const Value t191472[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t191471, NM(676), SITE(121316), t191472, uint32_t(4)); }); });
return undefined;
}
// dash 114570
Value w13377(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78949 = c[0]; 
(void)({ const Value t191473 = P14_78949; ({ const Value t191474[] = {TX(10579), Value(1.6), TX(1435), Value(1.0)}; invoke(t191473, NM(330), SITE(121317), t191474, uint32_t(4)); }); });
(void)({ const Value t191475 = P14_78949; ({ const Value t191476[] = {TX(10580), Value(0.8), TX(2336), Value(0.95)}; invoke(t191475, NM(330), SITE(121318), t191476, uint32_t(4)); }); });
(void)({ const Value t191477 = P14_78949; ({ const Value t191478[] = {TX(10581), Value(0.8), TX(2336), Value(0.95)}; invoke(t191477, NM(330), SITE(121319), t191478, uint32_t(4)); }); });
(void)({ const Value t191479 = P14_78949; ({ const Value t191480[] = {TX(10582), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t191479, NM(101), SITE(121320), t191480, uint32_t(2)); }); });
(void)({ const Value t191481 = P14_78949; ({ const Value t191482[] = {TX(10583), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t191481, NM(362), SITE(121321), t191482, uint32_t(4)); }); });
(void)({ const Value t191483 = P14_78949; ({ const Value t191484[] = {({ const Value t191485[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box6_3413, undefined, t191485, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t191483, NM(101), SITE(121322), t191484, uint32_t(2)); }); });
(void)({ const Value t191486 = P14_78949; ({ const Value t191487[] = {({ const Value t191488[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box6_3413, undefined, t191488, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t191486, NM(330), SITE(121323), t191487, uint32_t(4)); }); });
(void)({ const Value t191489[] = {P14_78949, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2318)}; call(G.vent3_3438, undefined, t191489, uint32_t(5)); });
(void)({ const Value t191490 = P14_78949; ({ const Value t191491[] = {({ const Value t191492[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box6_3413, undefined, t191492, uint32_t(5)); }), TX(1435)}; invoke(t191490, NM(101), SITE(121324), t191491, uint32_t(2)); }); });
(void)({ const Value t191493 = listed({listed({TX(22), Value(27.6)}), listed({TX(22), Value(29.2)}), listed({TX(1578), Value(30.8)}), listed({TX(1578), Value(32.4)})}); ({ const Value t191494[] = {Value(function(w13378, "", 2, {P14_78949}, 2))}; invoke(t191493, NM(12), SITE(121325), t191494, uint32_t(1)); }); });
(void)({ const Value t191495 = P14_78949; ({ const Value t191496[] = {({ const Value t191497[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box6_3413, undefined, t191497, uint32_t(5)); }), TX(1435)}; invoke(t191495, NM(101), SITE(121326), t191496, uint32_t(2)); }); });
(void)({ const Value t191498 = P14_78949; ({ const Value t191499[] = {({ const Value t191500[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box6_3413, undefined, t191500, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t191498, NM(101), SITE(121327), t191499, uint32_t(2)); }); });
for (Walk t191501(listed({Value(37.8), Value(56.2)})); t191501.next();) { Value x_78954 = t191501.now();
(void)({ const Value t191502 = P14_78949; ({ const Value t191503[] = {({ const Value t191504[] = {x_78954, Value((-26.0)), Value(1.7)}; call(G.ell_3412, undefined, t191504, uint32_t(3)); }), TX(2336)}; invoke(t191502, NM(101), SITE(121328), t191503, uint32_t(2)); }); });
}
Value H5_78950 = TX(10584);
(void)({ const Value t191505 = P14_78949; ({ const Value t191506[] = {H5_78950, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t191505, NM(101), SITE(121329), t191506, uint32_t(2)); }); });
(void)({ const Value t191507 = P14_78949; ({ const Value t191508[] = {H5_78950, Value(0.5), TX(1435), Value(0.8)}; invoke(t191507, NM(330), SITE(121330), t191508, uint32_t(4)); }); });
(void)({ const Value t191509 = P14_78949; ({ const Value t191510[] = {TX(10585), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t191509, NM(101), SITE(121331), t191510, uint32_t(2)); }); });
(void)({ const Value t191511 = P14_78949; ({ const Value t191512[] = {TX(10586)}; invoke(t191511, NM(101), SITE(121332), t191512, uint32_t(1)); }); });
(void)({ const Value t191513 = P14_78949; ({ const Value t191514[] = {TX(10586), TX(1427), Value(0.6)}; invoke(t191513, NM(101), SITE(121333), t191514, uint32_t(3)); }); });
(void)({ const Value t191515 = P14_78949; ({ const Value t191516[] = {TX(10587), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t191515, NM(330), SITE(121334), t191516, uint32_t(4)); }); });
(void)({ const Value t191517[] = {P14_78949, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_3418, undefined, t191517, uint32_t(5)); });
return undefined;
}
// rr 114993
Value w13401(const Call& c) { (void)c;     Value x_79087 = c[0]; Value y_79088 = c[1]; Value w_79089 = c[2]; Value h4_79090 = c[3]; Value t192198 = c[4]; if (t192198.undef()) t192198 = Value(1.0); Value r_79091 = t192198; 
return glue({TX(2295), add(x_79087, r_79091), TX(25), y_79088, TX(2296), Value((num(add(x_79087, w_79089)) - num(r_79091))), TX(25), y_79088, TX(8021), add(x_79087, w_79089), TX(25), y_79088, TX(335), add(x_79087, w_79089), TX(25), add(y_79088, r_79091), TX(2296), add(x_79087, w_79089), TX(25), Value((num(add(y_79088, h4_79090)) - num(r_79091))), TX(8021), add(x_79087, w_79089), TX(25), add(y_79088, h4_79090), TX(335), Value((num(add(x_79087, w_79089)) - num(r_79091))), TX(25), add(y_79088, h4_79090), TX(2296), add(x_79087, r_79091), TX(25), add(y_79088, h4_79090), TX(8021), x_79087, TX(25), add(y_79088, h4_79090), TX(335), x_79087, TX(25), Value((num(add(y_79088, h4_79090)) - num(r_79091))), TX(2296), x_79087, TX(25), add(y_79088, r_79091), TX(8021), x_79087, TX(25), y_79088, TX(335), add(x_79087, r_79091), TX(25), y_79088, TX(2297)});
}
// scales 116821
Value w13481(const Call& c) { (void)c;     Value P14_79568 = c[0]; Value d_79569 = c[1]; Value x02_79570 = c[2]; Value x12_79571 = c[3]; Value y02_79572 = c[4]; Value y12_79573 = c[5]; Value w_79574 = c[6]; Value h4_79575 = c[7]; Value col_79576 = c[8]; Value t195340 = c[9]; if (t195340.undef()) t195340 = Value(0.8); Value a2_79577 = t195340; 
Value c2_79578 = get(P14_79568, NM(127), SITE(122822));
(void)({ const Value t195341 = c2_79578; invoke(t195341, NM(54), SITE(122823), nullptr, uint32_t(0)); });
(void)({ const Value t195342 = c2_79578; ({ const Value t195343[] = {({ const Value t195344[] = {d_79569}; construct(global(NM(485), SITE(122824)), t195344, uint32_t(1)); })}; invoke(t195342, NM(414), SITE(122825), t195343, uint32_t(1)); }); });
{ Value y_79579 = y02_79572; double i_79580 = 0.0;
for (; less(y_79579, y12_79573, 0); (void)(y_79579 = add(y_79579, h4_79575)), (i_79580 = (i_79580 + 1.0))) {
{ Value x_79581 = Value((num(x02_79570) - ((Jmod(i_79580, 2.0) * num(w_79574)) / 2.0)));
for (; less(x_79581, x12_79571, 0); (void)(x_79581 = add(x_79581, w_79574))) {
(void)({ const Value t195347 = P14_79568; ({ const Value t195348[] = {glue({TX(2295), x_79581, TX(25), ({ Value t195349 = y_79579; add(t195349, Value((num(h4_79575) * 0.5))); }), TX(8021), ({ Value t195350 = x_79581; add(t195350, Value((num(w_79574) * 0.5))); }), TX(25), Value(({ Value t195351 = y_79579; (num(t195351) - (num(h4_79575) * 0.55)); })), TX(335), add(x_79581, w_79574), TX(25), ({ Value t195352 = y_79579; add(t195352, Value((num(h4_79575) * 0.5))); })}), Value(0.55), col_79576, a2_79577}; invoke(t195347, NM(330), SITE(122826), t195348, uint32_t(4)); }); });
} }
} }
(void)({ const Value t195353 = c2_79578; invoke(t195353, NM(61), SITE(122827), nullptr, uint32_t(0)); });
return undefined;
}
// rear 119326
Value w13565(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80190 = c[0]; 
(void)({ const Value t199976 = P14_80190; ({ const Value t199977[] = {({ const Value t199978[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box5_3363, undefined, t199978, uint32_t(4)); }), TX(1435)}; invoke(t199976, NM(101), SITE(124538), t199977, uint32_t(2)); }); });
(void)({ const Value t199979 = P14_80190; ({ const Value t199980[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t199979, NM(650), SITE(124539), t199980, uint32_t(3)); }); });
(void)({ const Value t199981[] = {P14_80190, ({ const Value t199982[] = {G.E52r_3508}; call(G.half2_3358, undefined, t199982, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_3365, undefined, t199981, uint32_t(6)); });
Value V3_80191 = ({ const Value t199983[] = {TX(12245)}; call(G.half2_3358, undefined, t199983, uint32_t(1)); });
(void)({ const Value t199984 = P14_80190; ({ const Value t199985[] = {V3_80191, TX(1435)}; invoke(t199984, NM(101), SITE(124540), t199985, uint32_t(2)); }); });
(void)({ const Value t199986 = P14_80190; ({ const Value t199987[] = {({ const Value t199988[] = {TX(12246)}; call(G.half2_3358, undefined, t199988, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t199986, NM(362), SITE(124541), t199987, uint32_t(4)); }); });
(void)({ const Value t199989 = P14_80190; ({ const Value t199990[] = {({ const Value t199991[] = {TX(12247)}; call(G.half2_3358, undefined, t199991, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t199989, NM(101), SITE(124542), t199990, uint32_t(2)); }); });
for (Walk t199992(listed({Value(92.8), Value(93.8)})); t199992.next();) { Value y_80196 = t199992.now();
(void)({ const Value t199993 = P14_80190; ({ const Value t199994[] = {glue({TX(12248), y_80196, TX(12249)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t199993, NM(330), SITE(124543), t199994, uint32_t(4)); }); });
}
(void)({ const Value t199995 = P14_80190; ({ const Value t199996[] = {({ const Value t199997[] = {TX(12250)}; call(G.shut_3360, undefined, t199997, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(1368), Value(0.2)}), listed({Value(0.6), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.45)})})}; invoke(t199995, NM(1711), SITE(124544), t199996, uint32_t(4)); }); });
(void)({ const Value t199998 = P14_80190; ({ const Value t199999[] = {({ const Value t200000[] = {TX(12251)}; call(G.run4_3361, undefined, t200000, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t199998, NM(1710), SITE(124545), t199999, uint32_t(4)); }); });
(void)({ const Value t200001 = P14_80190; ({ const Value t200002[] = {({ const Value t200003[] = {TX(12252)}; call(G.half2_3358, undefined, t200003, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1368), Value(0.45)}), listed({Value(0.45), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1427), Value(0.3)})})}; invoke(t200001, NM(362), SITE(124546), t200002, uint32_t(4)); }); });
for (Walk t200004(listed({Value(1.0)})); t200004.next();) { Value k_80197 = t200004.now();
{
Value d_80198 = ({ const Value t200005[] = {TX(12253)}; call(G.shut_3360, undefined, t200005, uint32_t(1)); });
(void)({ const Value t200006 = P14_80190; ({ const Value t200007[] = {d_80198}; invoke(t200006, NM(343), SITE(124547), t200007, uint32_t(1)); }); });
(void)({ const Value t200008 = P14_80190; ({ const Value t200009[] = {d_80198, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t200008, NM(1711), SITE(124548), t200009, uint32_t(4)); }); });
(void)({ const Value t200010 = P14_80190; ({ const Value t200011[] = {d_80198, Value(0.35), TX(2299), Value(0.6)}; invoke(t200010, NM(1710), SITE(124549), t200011, uint32_t(4)); }); });
(void)({ k_80197; undefined; });
}
}
(void)({ const Value t200012 = P14_80190; ({ const Value t200013[] = {({ const Value t200014[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box5_3363, undefined, t200014, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t200012, NM(101), SITE(124550), t200013, uint32_t(2)); }); });
for (Walk t200015(listed({Value(88.0), Value(89.4), Value(90.8)})); t200015.next();) { Value y_80199 = t200015.now();
(void)({ const Value t200016 = P14_80190; ({ const Value t200017[] = {glue({TX(12254), y_80199, TX(12255)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t200016, NM(330), SITE(124551), t200017, uint32_t(4)); }); });
}
Value K_80192 = ({ const Value t200018[] = {TX(12256)}; call(G.shut_3360, undefined, t200018, uint32_t(1)); });
(void)({ const Value t200019 = P14_80190; ({ const Value t200020[] = {K_80192, TX(1435)}; invoke(t200019, NM(343), SITE(124552), t200020, uint32_t(2)); }); });
{ double i_80200 = 1.0;
for (; (i_80200 < 6.0); (i_80200 = (i_80200 + 1.0))) {
(void)({ const Value t200022 = P14_80190; ({ const Value t200023[] = {glue({TX(2295), Value(((85.0 - (i_80200 * 2.4)) - 0.6)), TX(25), Value((83.6 + (i_80200 * 1.5))), TX(2296), Value((60.0 - (i_80200 * 0.5))), TX(25), Value((85.6 + (i_80200 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t200022, NM(1710), SITE(124553), t200023, uint32_t(4)); }); });
} }
(void)({ const Value t200024 = P14_80190; ({ const Value t200025[] = {K_80192, Value(0.4), TX(2299), Value(0.6)}; invoke(t200024, NM(1710), SITE(124554), t200025, uint32_t(4)); }); });
(void)({ const Value t200026 = P14_80190; ({ const Value t200027[] = {({ const Value t200028[] = {TX(12257)}; call(G.shut_3360, undefined, t200028, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t200026, NM(1711), SITE(124555), t200027, uint32_t(4)); }); });
(void)({ const Value t200029 = P14_80190; ({ const Value t200030[] = {({ const Value t200031[] = {TX(12258)}; call(G.half2_3358, undefined, t200031, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t200029, NM(330), SITE(124556), t200030, uint32_t(4)); }); });
Value A3_80193 = ({ const Value t200032[] = {TX(12259)}; call(G.shut_3360, undefined, t200032, uint32_t(1)); });
(void)({ const Value t200033 = P14_80190; ({ const Value t200034[] = {A3_80193, TX(1435)}; invoke(t200033, NM(343), SITE(124557), t200034, uint32_t(2)); }); });
Value B8_80194 = ({ const Value t200035[] = {TX(12260)}; call(G.shut_3360, undefined, t200035, uint32_t(1)); });
(void)({ const Value t200036 = P14_80190; ({ const Value t200037[] = {B8_80194, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t200036, NM(343), SITE(124558), t200037, uint32_t(2)); }); });
(void)({ const Value t200038 = P14_80190; ({ const Value t200039[] = {B8_80194, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(0.5), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t200038, NM(1711), SITE(124559), t200039, uint32_t(4)); }); });
{ double y_80201 = 56.0;
for (; (y_80201 < 77.0); (void)(y_80201 = (y_80201 + 1.4))) {
(void)({ const Value t200041 = P14_80190; ({ const Value t200042[] = {glue({TX(12261), Value(y_80201), TX(8446), Value(((y_80201 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(1435), Value(0.3)}; invoke(t200041, NM(1710), SITE(124560), t200042, uint32_t(4)); }); });
} }
(void)({ const Value t200043 = P14_80190; ({ const Value t200044[] = {TX(1738), ({ const Value t200045[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box5_3363, undefined, t200045, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t200043, NM(383), SITE(124561), t200044, uint32_t(3)); }); });
(void)({ const Value t200046 = P14_80190; ({ const Value t200047[] = {TX(23), ({ const Value t200048[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box5_3363, undefined, t200048, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t200046, NM(383), SITE(124562), t200047, uint32_t(3)); }); });
(void)({ const Value t200049 = P14_80190; ({ const Value t200050[] = {TX(2329), ({ const Value t200051[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box5_3363, undefined, t200051, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t200049, NM(383), SITE(124563), t200050, uint32_t(3)); }); });
(void)({ const Value t200052 = P14_80190; ({ const Value t200053[] = {({ const Value t200054[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box5_3363, undefined, t200054, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t200052, NM(343), SITE(124564), t200053, uint32_t(2)); }); });
(void)({ const Value t200055 = P14_80190; ({ const Value t200056[] = {({ const Value t200057[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box5_3363, undefined, t200057, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t200055, NM(343), SITE(124565), t200056, uint32_t(2)); }); });
for (Walk t200058(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t200058.next();) { const Value t200059 = listOf(t200058.now()); Value x_80202 = element(t200059, 0.0); Value w_80203 = element(t200059, 1.0);
{
(void)({ const Value t200060 = P14_80190; ({ const Value t200061[] = {({ const Value t200062[] = {x_80202, Value(62.2), w_80203, Value(8.8), Value(0.5)}; call(G.box5_3363, undefined, t200062, uint32_t(5)); }), Value(0.5), TX(1435), Value(0.8)}; invoke(t200060, NM(1710), SITE(124566), t200061, uint32_t(4)); }); });
(void)({ const Value t200063 = P14_80190; ({ const Value t200064[] = {({ const Value t200065[] = {x_80202, Value(62.2), w_80203, Value(8.8), Value(0.5)}; call(G.box5_3363, undefined, t200065, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(0.7), TX(1578), Value(0.06)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t200063, NM(1711), SITE(124567), t200064, uint32_t(4)); }); });
{ double q2_80204 = 1.0;
for (; (q2_80204 < 5.0); (q2_80204 = (q2_80204 + 1.0))) {
(void)({ const Value t200067 = P14_80190; ({ const Value t200068[] = {glue({TX(2295), add(x_80202, Value(((q2_80204 * num(w_80203)) / 5.0))), TX(12262)}), Value(0.2), TX(1435), Value(0.3)}; invoke(t200067, NM(1710), SITE(124568), t200068, uint32_t(4)); }); });
} }
}
}
Value C3_80195 = ({ const Value t200069[] = {TX(12263)}; call(G.half2_3358, undefined, t200069, uint32_t(1)); });
(void)({ const Value t200070 = P14_80190; ({ const Value t200071[] = {C3_80195, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(1427), Value(0.16)}), listed({Value(0.7), TX(1368), Value(0.04)}), listed({Value(1.0), TX(1368), Value(0.2)})})}; invoke(t200070, NM(362), SITE(124569), t200071, uint32_t(4)); }); });
(void)({ const Value t200072 = P14_80190; ({ const Value t200073[] = {C3_80195, Value(0.45), TX(2299), Value(0.7)}; invoke(t200072, NM(330), SITE(124570), t200073, uint32_t(4)); }); });
(void)({ const Value t200074 = P14_80190; ({ const Value t200075[] = {({ const Value t200076[] = {TX(12264)}; call(G.shut_3360, undefined, t200076, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1648), Value(0.65)}), listed({Value(0.6), TX(1427), Value(0.4)}), listed({Value(1.0), TX(1427), Value(0.15)})})}; invoke(t200074, NM(1711), SITE(124571), t200075, uint32_t(4)); }); });
(void)({ const Value t200077 = P14_80190; ({ const Value t200078[] = {({ const Value t200079[] = {TX(12265)}; call(G.shut_3360, undefined, t200079, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.7), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t200077, NM(1711), SITE(124572), t200078, uint32_t(4)); }); });
(void)({ const Value t200080 = P14_80190; ({ const Value t200081[] = {({ const Value t200082[] = {TX(12266)}; call(G.run4_3361, undefined, t200082, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.55)}; invoke(t200080, NM(1710), SITE(124573), t200081, uint32_t(4)); }); });
(void)({ const Value t200083 = P14_80190; ({ const Value t200084[] = {({ const Value t200085[] = {TX(12267)}; call(G.half2_3358, undefined, t200085, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t200083, NM(101), SITE(124574), t200084, uint32_t(2)); }); });
(void)({ const Value t200086 = P14_80190; ({ const Value t200087[] = {({ const Value t200088[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box5_3363, undefined, t200088, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t200086, NM(101), SITE(124575), t200087, uint32_t(2)); }); });
{ double x_80205 = (-18.0);
for (; (x_80205 < 19.0); (void)(x_80205 = (x_80205 + 2.0))) {
(void)({ const Value t200090 = P14_80190; ({ const Value t200091[] = {glue({TX(2295), Value(x_80205), TX(12268)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t200090, NM(330), SITE(124576), t200091, uint32_t(4)); }); });
} }
(void)({ const Value t200092 = P14_80190; ({ const Value t200093[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t200092, NM(676), SITE(124577), t200093, uint32_t(4)); }); });
(void)({ const Value t200094 = P14_80190; ({ const Value t200095[] = {Value(38.4), Value(32.6), Value(4.4)}; invoke(t200094, NM(257), SITE(124578), t200095, uint32_t(3)); }); });
(void)({ const Value t200096 = P14_80190; ({ const Value t200097[] = {Value(28.8), Value(32.0), Value(4.4)}; invoke(t200096, NM(257), SITE(124579), t200097, uint32_t(3)); }); });
return undefined;
}
// draw 120758
Value w13659(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80785 = c[0]; Value L2_80786 = c[1]; Value X_80787 = c[2]; 
Value q2_80788 = ({ const Value t202688[] = {Value((num(L2_80786) * 0.5))}; call(X_80787, undefined, t202688, uint32_t(1)); });
(void)({ const Value t202689 = P14_80785; ({ const Value t202690[] = {({ const Value t202691[] = {Value(((-num(q2_80788)) * 0.05)), Value((num(L2_80786) * 0.36)), Value((num(q2_80788) * 0.05)), Value((num(L2_80786) * 0.56)), Value(3.0)}; call(G.box7_3530, undefined, t202691, uint32_t(5)); }), Value((num(L2_80786) * 0.34)), Value((num(L2_80786) * 0.56)), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(1.0), TX(1435), Value(0.8)})})}; invoke(t202689, NM(362), SITE(125337), t202690, uint32_t(4)); }); });
(void)({ const Value t202692 = P14_80785; ({ const Value t202693[] = {glue({TX(2295), ({ const Value t202694[] = {Value(((-num(q2_80788)) * 0.5))}; call(G.N5_3521, undefined, t202694, uint32_t(1)); }), TX(25), ({ const Value t202695[] = {Value((num(L2_80786) * 0.3))}; call(G.N5_3521, undefined, t202695, uint32_t(1)); }), TX(2296), ({ const Value t202696[] = {Value((num(q2_80788) * 0.5))}; call(G.N5_3521, undefined, t202696, uint32_t(1)); }), TX(25), ({ const Value t202697[] = {Value((num(L2_80786) * 0.3))}; call(G.N5_3521, undefined, t202697, uint32_t(1)); })}), Value(0.5), TX(1435), Value(0.5)}; invoke(t202692, NM(330), SITE(125338), t202693, uint32_t(4)); }); });
for (Walk t202698(listed({Value((-1.0)), Value(1.0)})); t202698.next();) { Value s2_80789 = t202698.now();
{
(void)({ const Value t202699 = P14_80785; ({ const Value t202700[] = {({ const Value t202701[] = {Value((less(s2_80789, Value(0.0), 1) ? (num(q2_80788) * 0.6) : ((-num(q2_80788)) * 0.98))), Value(0.0), Value((less(s2_80789, Value(0.0), 1) ? (num(q2_80788) * 0.98) : ((-num(q2_80788)) * 0.6))), Value((num(L2_80786) * 0.84)), Value(9.0)}; call(G.box7_3530, undefined, t202701, uint32_t(5)); }), Value(0.0), Value((num(L2_80786) * 0.84)), listed({listed({Value(0.0), TX(1578), Value(0.06)}), listed({Value(0.5), TX(1578), Value(0.2)}), listed({Value(1.0), TX(1578), Value(0.04)})})}; invoke(t202699, NM(362), SITE(125339), t202700, uint32_t(4)); }); });
{ double i_80790 = 0.0;
for (; (i_80790 < 6.0); (i_80790 = (i_80790 + 1.0))) {
(void)({ const Value t202703 = P14_80785; ({ const Value t202704[] = {glue({TX(2295), ({ const Value t202705[] = {Value(((num(s2_80789) * num(q2_80788)) * 0.66))}; call(G.N5_3521, undefined, t202705, uint32_t(1)); }), TX(25), ({ const Value t202706[] = {Value((num(L2_80786) * (0.1 + (i_80790 * 0.045))))}; call(G.N5_3521, undefined, t202706, uint32_t(1)); }), TX(2296), ({ const Value t202707[] = {Value(((num(s2_80789) * num(q2_80788)) * 0.93))}; call(G.N5_3521, undefined, t202707, uint32_t(1)); }), TX(25), ({ const Value t202708[] = {Value((num(L2_80786) * (0.095 + (i_80790 * 0.045))))}; call(G.N5_3521, undefined, t202708, uint32_t(1)); })}), Value(1.6), TX(1435), Value(0.6)}; invoke(t202703, NM(330), SITE(125340), t202704, uint32_t(4)); }); });
} }
(void)({ const Value t202709 = P14_80785; ({ const Value t202710[] = {glue({TX(2295), ({ const Value t202711[] = {Value(((num(s2_80789) * num(q2_80788)) * 0.56))}; call(G.N5_3521, undefined, t202711, uint32_t(1)); }), TX(25), ({ const Value t202712[] = {Value((num(L2_80786) * 0.06))}; call(G.N5_3521, undefined, t202712, uint32_t(1)); }), TX(8021), ({ const Value t202713[] = {Value(((num(s2_80789) * num(q2_80788)) * 0.52))}; call(G.N5_3521, undefined, t202713, uint32_t(1)); }), TX(25), ({ const Value t202714[] = {Value((num(L2_80786) * 0.5))}; call(G.N5_3521, undefined, t202714, uint32_t(1)); }), TX(335), ({ const Value t202715[] = {Value(((num(s2_80789) * num(q2_80788)) * 0.44))}; call(G.N5_3521, undefined, t202715, uint32_t(1)); }), TX(25), ({ const Value t202716[] = {Value((num(L2_80786) * 0.86))}; call(G.N5_3521, undefined, t202716, uint32_t(1)); })}), Value(3.4), TX(1435), Value(0.12)}; invoke(t202709, NM(330), SITE(125341), t202710, uint32_t(4)); }); });
}
}
return undefined;
}
// n3 121650
double f13740(double q2_81127, Value time_81107) { 
return ({ double t203814 = (std::sin((num(time_81107) * q2_81127)) * 0.6); (t203814 + (std::sin((((num(time_81107) * q2_81127) * 1.73) + 1.1)) * 0.4)); });
}
// function 121846
Value w13770(const Call& c) { (void)c;   const Value l_81295 = c.fn->held_()[0]; const Value blow3_81301 = c.fn->held_()[1]; const double green4_81303 = num(c.fn->held_()[2]); const Value L2_81284 = c.fn->held_()[3];  Value c2_81316 = c[0]; Value i_81317 = c[1]; 
return ({ const Value t204316 = l_81295; ({ const Value t204317[] = {listed({add(TX(6147), i_81317), Value(((0.0015 + (0.012 * num(blow3_81301))) * green4_81303)), listed({Value(56.0), Value(9.0), Value(56.0)}), Value(0.3), Value(0.8), Value(0.035), Value((1.0 / 90.0)), ({ const Value t204318 = L2_81284; ({ const Value t204319[] = {c2_81316}; invoke(t204318, NM(393), SITE(126872), t204319, uint32_t(1)); }); }), Value(0.95), Value(1.6), Value(1.0)})}; invoke(t204316, NM(5), SITE(126873), t204317, uint32_t(1)); }); });
}
// sc0 121947
Value w13778(const Call& c) { (void)c;     Value A3_81384 = c[0]; 
return ({ const Value t204393 = get(get(A3_81384, NM(1699), SITE(126913)), NM(64), SITE(126914)); invoke(t204393, NM(1122), SITE(126915), nullptr, uint32_t(0)); });
}
// rgb5 122718
Value w13855(const Call& c) { Globals& G = *now_; (void)c;     Value c2_81834 = c[0]; 
if (truthy(({ const Value t205857 = global(NM(319), SITE(128276)); ({ const Value t205858[] = {c2_81834}; invoke(t205857, NM(1661), SITE(128277), t205858, uint32_t(1)); }); }))) {
return c2_81834;
}
Value q2_81835 = ({ const Value t205859 = G.HEX_3594; ({ const Value t205860[] = {c2_81834}; invoke(t205859, NM(325), SITE(128278), t205860, uint32_t(1)); }); });
if (!truthy(q2_81835)) {
(void)({ const Value t205861 = G.HEX_3594; ({ const Value t205862[] = {c2_81834, (q2_81835 = ({ const Value t205863 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t205864[] = {Value(function(w13856, "", 1, {c2_81834}, 2))}; invoke(t205863, NM(41), SITE(128279), t205864, uint32_t(1)); }); }))}; invoke(t205861, NM(328), SITE(128280), t205862, uint32_t(2)); }); });
}
return q2_81835;
}
// v 122740
Value w13865(const Call& c) { Globals& G = *now_; (void)c;     Value t_81847 = c[0]; 
return Value((truthy(get(t_81847, NM(2178), SITE(128293))) ? 13.9 : (truthy(({ const Value t205883[] = {t_81847}; call(G.lit5_3629, undefined, t205883, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// chief 123236
Value w13917(const Call& c) { Globals& G = *now_; (void)c;     Value i_82089 = c[0]; Value C3_82090 = c[1]; 
Value dial_82091 = ({ const Value t206246 = ({ Value t206244; t206244 = ({ const Value t206245 = C3_82090; if (t206245.none()) goto L206243; get(t206245, NM(1921), SITE(128576)); }); L206243: t206244; }); truthy(t206246) ? t206246 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L2_82092 = ({ const Value t206247[] = {i_82089}; call(G.norm2_3622, undefined, t206247, uint32_t(1)); }); Value on13_82093 = ({ const Value t206248 = L2_82092; ({ const Value t206249[] = {Value(function(w13918, "", 1, {}, 2))}; invoke(t206248, NM(614), SITE(128577), t206249, uint32_t(1)); }); });
if ((less(on13_82093, Value(0.0), 3) && !equal(get(element(L2_82092, on13_82093), NM(1852), SITE(128578)), TX(4722)))) {
{
Value c3_82097 = element(L2_82092, on13_82093);
return made(SHAPE(1964), {(truthy(get(c3_82097, NM(650), SITE(128583))) ? ({ Value t206250 = get(get(C3_82090, NM(650), SITE(128579)), NM(0), SITE(128580)); add(t206250, get(c3_82097, NM(0), SITE(128581))); }) : get(c3_82097, NM(0), SITE(128582))), (truthy(get(c3_82097, NM(650), SITE(128588))) ? ({ Value t206251 = get(get(C3_82090, NM(650), SITE(128584)), NM(33), SITE(128585)); add(t206251, get(c3_82097, NM(33), SITE(128586))); }) : get(c3_82097, NM(33), SITE(128587))), Value((({ double t206253 = (truthy(get(c3_82097, NM(650), SITE(128590))) ? 99.0 : (num(get(c3_82097, NM(32), SITE(128589))) / 2.0)); Jmin(t206253, ({ Value t206252 = get(c3_82097, NM(103), SITE(128591)); (num(t206252) * (truthy(get(c3_82097, NM(650), SITE(128592))) ? 1.5 : (equal(i_82089, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_82097, NM(3056), SITE(128593))) ? Value((-1.0)) : on13_82093), get(c3_82097, NM(650), SITE(128594)), Value(1.0)});
}
}
Box* n3_82094 = box(({ const Value t206254 = L2_82092; ({ const Value t206255[] = {Value(function(w13919, "", 1, {}, 2))}; invoke(t206254, NM(614), SITE(128595), t206255, uint32_t(1)); }); }));
if (less(n3_82094->v, Value(0.0), 0)) {
{
Box* best2_82099 = box(Value(INFINITY));
(void)({ const Value t206256 = L2_82092; ({ const Value t206257[] = {Value(function(w13920, "", 2, {dial_82091, Value(reinterpret_cast<uint64_t>(best2_82099), 0), Value(reinterpret_cast<uint64_t>(n3_82094), 0)}, 2))}; invoke(t206256, NM(12), SITE(128596), t206257, uint32_t(1)); }); });
}
}
Value c2_82095 = element(L2_82092, n3_82094->v);
return (!truthy(c2_82095) ? made(SHAPE(1965), {element(dial_82091, 0.0), element(dial_82091, 1.0), element(dial_82091, 2.0), Value((-1.0))}) : made(SHAPE(1966), {(truthy(get(c2_82095, NM(1852), SITE(128598))) ? get(c2_82095, NM(0), SITE(128597)) : element(dial_82091, 0.0)), (truthy(get(c2_82095, NM(1852), SITE(128600))) ? get(c2_82095, NM(33), SITE(128599)) : element(dial_82091, 1.0)), (truthy(get(c2_82095, NM(1852), SITE(128603))) ? Value(({ Value t206259 = get(c2_82095, NM(313), SITE(128601)); Jmax(num(t206259), ({ Value t206258 = element(dial_82091, 2.0); Jmin(num(t206258), (num(get(c2_82095, NM(313), SITE(128602))) * 1.1)); })); })) : element(dial_82091, 2.0)), n3_82094->v, get(c2_82095, NM(650), SITE(128604))}));
}
// mark 123314
Value w13928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82134 = c[0]; Value glow3_82135 = c[1]; 
return ({ Value t206349 = ({ Value t206348 = get(G.U_106, NM(304), SITE(128696)); add(t206348, (truthy(get(self, NM(351), SITE(128697))) ? Value(num(({ const Value t206347[] = {t_82134}; call(G.lit5_3629, undefined, t206347, uint32_t(1)); }))) : TX(26))); }); add(t206349, Value(Jround((num(glow3_82135) * 8.0)))); });
}
// css 125492
Value w14119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_82963 = c[0]; Value t209309 = c[1]; if (t209309.undef()) t209309 = Value(1.0); Value a2_82964 = t209309; 
Value v_82965 = (equal(Value(kindOf(q2_82963)), TX(40)) ? element(get(self, NM(88), SITE(130499)), q2_82963) : q2_82963);
if (!truthy(v_82965)) {
throw Thrown{({ const Value t209310[] = {add(TX(8017), q2_82963)}; call(global(NM(1465), SITE(130500)), undefined, t209310, uint32_t(1)); })};
}
return glue({TX(42), ({ const Value t209313 = ({ const Value t209311 = self; ({ const Value t209312[] = {v_82965}; invoke(t209311, NM(408), SITE(130501), t209312, uint32_t(1)); }); }); ({ const Value t209314[] = {Value(function(w14120, "", 1, {}, 2))}; invoke(t209313, NM(41), SITE(130502), t209314, uint32_t(1)); }); }), TX(25), a2_82964, TX(43)});
}
// brick 126006
Value w14187(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_3763;
}
// function 126647
Value w14298(const Call& c) { (void)c;     Value p2_83415 = c[0]; 
return ({ const Value t210415 = p2_83415; ({ const Value t210416[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(13060), TX(13061)}; invoke(t210415, NM(313), SITE(131307), t210416, uint32_t(6)); }); });
}
// P13 127481
Value w14402(const Call& c) { (void)c;     Value kind3_83795 = c[0]; Value out7_83796 = c[1]; Value sill3_83797 = c[2]; Value top2_83798 = c[3]; Value eng_83799 = c[4]; Value deg_83800 = c[5]; Value hz_83801 = c[6]; Value shake_83802 = c[7]; Value order3_83803 = c[8]; Value more7_83804 = c[9]; 
return ({ Obj* t211302 = object(10); t211302->put(NM(9), kind3_83795); t211302->put(NM(901), out7_83796); t211302->put(NM(642), sill3_83797); t211302->put(NM(38), top2_83798); t211302->put(NM(1805), eng_83799); t211302->put(NM(3167), deg_83800); t211302->put(NM(2404), hz_83801); t211302->put(NM(2078), shake_83802); t211302->put(NM(3168), order3_83803); copyInto(t211302, more7_83804); Value{t211302}; });
}
// billow2 128314
Value w14466(const Call& c) { Globals& G = *now_; (void)c;     Value ty_84006 = c[0]; Value n3_84007 = c[1]; Value t211806 = c[2]; if (t211806.undef()) t211806 = element(element(G.SM_2140, ty_84006), 0.0); Value col_84008 = t211806; 
Value kind3_84009 = add(Value((num(ty_84006) * 4.0)), n3_84007); Value key7_84010 = add(kind3_84009, col_84008);
if (isIn(key7_84010, G.BILLOWS_3866)) {
return element(G.BILLOWS_3866, key7_84010);
}
if (((G.held4_3867 = (G.held4_3867 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_3866 = Value(object()));
(void)(G.held4_3867 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return ({ const Value t211807 = null; put(G.BILLOWS_3866, key7_84010, t211807); t211807; });
}
Value c2_84011 = ({ const Value t211808 = global(NM(30), SITE(132082)); ({ const Value t211809[] = {TX(453)}; invoke(t211808, NM(721), SITE(132083), t211809, uint32_t(1)); }); }); Value g_84012 = ({ const Value t211810 = c2_84011; ({ const Value t211811[] = {TX(454)}; invoke(t211810, NM(722), SITE(132084), t211811, uint32_t(1)); }); }); Value h4_84013 = ({ const Value t211812[] = {({ const Value t211813 = col_84008; ({ const Value t211814[] = {Value(1.0)}; invoke(t211813, NM(358), SITE(132086), t211814, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1083), SITE(132085)), undefined, t211812, uint32_t(2)); }); Value rgb8_84014 = listed({Value(double(i32(num(h4_84013)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_84013)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_84013)) & i32(255.0)))});
(void)({ const double t211816 = ({ const double t211815 = 96.0; set(c2_84011, NM(481), Value(t211815), SITE(132087)); t211815; }); set(c2_84011, NM(51), Value(t211816), SITE(132088)); t211816; });
Box* q2_84015 = box(Value(((num(kind3_84009) * 7.13) + 1.0)));

{ double i_84017 = 0.0;
for (; (i_84017 < 9.0); (i_84017 = (i_84017 + 1.0))) {
{
double a2_84018 = ({ double t211818 = (i_84017 * 2.4); (t211818 + f14467(q2_84015)); }); double d_84019 = (truthy(i_84017) ? (12.0 + (13.0 * f14467(q2_84015))) : 0.0); double X_84020 = (48.0 + (std::cos(a2_84018) * d_84019)); double Y_84021 = (48.0 + (std::sin(a2_84018) * d_84019)); double R3_84022 = (truthy(i_84017) ? (13.0 + (9.0 * f14467(q2_84015))) : 27.0); double up6_84023 = (1.0 + (0.14 * (f14467(q2_84015) - 0.5))); Value G14_84024 = ({ const Value t211819 = g_84012; ({ const Value t211820[] = {Value(X_84020), Value(Y_84021), Value(0.0), Value(X_84020), Value(Y_84021), Value(R3_84022)}; invoke(t211819, NM(282), SITE(132089), t211820, uint32_t(6)); }); }); Value t_84025 = ({ const Value t211823 = ({ const Value t211821 = rgb8_84014; ({ const Value t211822[] = {Value(function(w14468, "", 1, {Value(up6_84023)}, 2))}; invoke(t211821, NM(41), SITE(132090), t211822, uint32_t(1)); }); }); invoke(t211823, NM(42), SITE(132091), nullptr, uint32_t(0)); });
for (Walk t211824(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t211824.next();) { const Value t211825 = listOf(t211824.now()); Value p_84027 = element(t211825, 0.0); Value o_84028 = element(t211825, 1.0);
(void)({ const Value t211826 = G14_84024; ({ const Value t211827[] = {p_84027, glue({TX(42), t_84025, TX(25), o_84028, TX(43)})}; invoke(t211826, NM(68), SITE(132092), t211827, uint32_t(2)); }); });
}
(void)({ const Value t211828 = G14_84024; set(g_84012, NM(49), t211828, SITE(132093)); t211828; });
(void)({ const Value t211829 = g_84012; ({ const Value t211830[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t211829, NM(73), SITE(132094), t211830, uint32_t(4)); }); });
}
} }
return ({ const Value t211831 = c2_84011; put(G.BILLOWS_3866, key7_84010, t211831); t211831; });
}
// hit 128557
Value w14484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_84099 = c[0]; 
if (truthy(({ const Value t212157 = get(self, NM(85), SITE(132446)); !truthy(t212157) ? t212157 : Value((std::fabs(({ Value t212156 = get(self, NM(85), SITE(132447)); (num(t212156) - num(get(self, NM(646), SITE(132448)))); })) < 6.0)); }))) {
(void)({ const Value t212158 = get(self, NM(85), SITE(132449)); set(self, NM(646), t212158, SITE(132450)); t212158; });
}
bool bike_84100 = equal(get(self, NM(9), SITE(132451)), TX(1239));
(void)({ const Value t212161 = ({ Obj* t212159 = object(7); copyInto(t212159, ({ const Value t212160[] = {kmh_84099, get(self, NM(9), SITE(132452))}; call(G.blow_2151, undefined, t212160, uint32_t(2)); })); t212159->put(NM(2692), Value(0.0)); t212159->put(NM(296), listed({call(G.bi_2138, undefined, nullptr, uint32_t(0)), call(G.bi_2138, undefined, nullptr, uint32_t(0)), call(G.bi_2138, undefined, nullptr, uint32_t(0)), call(G.bi_2138, undefined, nullptr, uint32_t(0)), call(G.bi_2138, undefined, nullptr, uint32_t(0)), call(G.bi_2138, undefined, nullptr, uint32_t(0))})); t212159->put(NM(2653), Value(false)); t212159->put(NM(740), Value(false)); t212159->put(NM(696), Value((-1.0))); t212159->put(NM(59), Value((bike_84100 || equal(get(self, NM(9), SITE(132453)), TX(3597))))); Value{t212159}; }); set(self, NM(2003), t212161, SITE(132454)); t212161; });
if (truthy(({ const bool t212162 = bike_84100; !t212162 ? Value(t212162) : get(get(self, NM(2003), SITE(132455)), NM(1838), SITE(132456)); }))) {
(void)({ const Value t212163 = self; invoke(t212163, NM(3208), SITE(132457), nullptr, uint32_t(0)); });
}
return undefined;
}
// piece 129467
Value w14540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84538 = c[0]; Value ox_84539 = c[1]; Value y_84540 = c[2]; Value k_84541 = c[3]; Value o_84542 = c[4]; Value a2_84543 = c[5]; Value b_84544 = c[6]; Value a22_84545 = c[7]; Value b2_84546 = c[8]; Value y02_84547 = c[9]; Value y12_84548 = c[10]; Value h0_84549 = c[11]; Value h1_84550 = c[12]; 
if (((num(b_84544) - num(a2_84543)) < 0.01)) {
return undefined;
}
double sx_84551 = ({ double t213827 = (num(b2_84546) - num(a22_84545)); (t213827 / (num(b_84544) - num(a2_84543))); }); double sh2_84552 = ({ double t213828 = (-(num(h1_84550) - num(h0_84549))); (t213828 / (num(b_84544) - num(a2_84543))); }); Value A3_84553 = add(ox_84539, Value((num(a2_84543) * num(k_84541))));
(void)({ const Value t213829 = x_84538; invoke(t213829, NM(54), SITE(133822), nullptr, uint32_t(0)); });
(void)({ const Value t213830 = x_84538; ({ const Value t213831[] = {Value(sx_84551), Value(sh2_84552), Value(0.0), Value(1.0), Value(({ Value t213832 = add(ox_84539, Value((num(a22_84545) * num(k_84541)))); (num(t213832) - (num(A3_84553) * sx_84551)); })), Value(({ double t213833 = ((-num(h0_84549)) * num(k_84541)); (t213833 - (num(A3_84553) * sh2_84552)); }))}; invoke(t213830, NM(1469), SITE(133823), t213831, uint32_t(6)); }); });
(void)({ const Value t213834 = x_84538; invoke(t213834, NM(148), SITE(133824), nullptr, uint32_t(0)); });
(void)({ const Value t213835 = x_84538; ({ const Value t213836[] = {Value((num(A3_84553) - 0.6)), Value((num(y_84540) - (num(y12_84548) * num(k_84541)))), Value((((num(b_84544) - num(a2_84543)) * num(k_84541)) + 1.2)), Value(({ double t213837 = ((num(y12_84548) - num(y02_84547)) * num(k_84541)); (t213837 + (truthy(y02_84547) ? 0.6 : 6.0)); }))}; invoke(t213835, NM(391), SITE(133825), t213836, uint32_t(4)); }); });
(void)({ const Value t213838 = x_84538; invoke(t213838, NM(414), SITE(133826), nullptr, uint32_t(0)); });
(void)f1568(x_84538, get(self, NM(302), SITE(133827)), ox_84539, y_84540, k_84541, o_84542);
(void)({ const Value t213839 = x_84538; invoke(t213839, NM(61), SITE(133828), nullptr, uint32_t(0)); });
return undefined;
}
// clamp21 131038
Value w14650(const Call& c) { (void)c;     Value x_85418 = c[0]; Value t216091 = c[1]; if (t216091.undef()) t216091 = Value(0.0); Value a2_85419 = t216091; Value t216092 = c[2]; if (t216092.undef()) t216092 = Value(1.0); Value b_85420 = t216092; 
return (less(x_85418, a2_85419, 0) ? a2_85419 : (less(x_85418, b_85420, 1) ? b_85420 : x_85418));
}
// function 131714
Value w14734(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_85691 = c.fn->held_()[0]; const Value cars6_85690 = c.fn->held_()[1];  Value e_85694 = c[0]; 
Value d_85695 = get(e_85694, NM(724), SITE(136862));
if ((({ Value t216997 = get(d_85695, NM(302), SITE(136863)); !equal(t216997, get(self, NM(302), SITE(136864))); }) || ({ Value t216998 = get(d_85695, NM(341), SITE(136865)); !equal(t216998, get(self, NM(341), SITE(136866))); }))) {
return undefined;
}
if (truthy(get(d_85695, NM(834), SITE(136867)))) {
{
(void)({ const Value t216999 = store5_85691; ({ const Value t217000[] = {add(TX(13331), get(d_85695, NM(302), SITE(136868))), made(SHAPE(2056), {get(d_85695, NM(341), SITE(136869)), get(d_85695, NM(1812), SITE(136870))})}; invoke(t216999, NM(328), SITE(136871), t217000, uint32_t(2)); }); });
(void)({ const Value t217001 = null; set(self, NM(766), t217001, SITE(136872)); t217001; });
(void)({ const Value t217002 = get(self, NM(3282), SITE(136873)); invoke(t217002, NM(3302), SITE(136874), nullptr, uint32_t(0)); });
(void)({ const Value t217003 = self; invoke(t217003, NM(3301), SITE(136875), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_85695, NM(1812), SITE(136876)), NM(28), SITE(136877)), SITE(136878)), Value(1.0), 1)) {
{
(void)({ const Value t217004 = get(d_85695, NM(1812), SITE(136879)); set(self, NM(766), t217004, SITE(136880)); t217004; });
(void)({ const Value t217005 = get(self, NM(596), SITE(136881)); ({ const Value t217006[] = {({ const Value t217007 = self; invoke(t217007, NM(907), SITE(136882), nullptr, uint32_t(0)); }), get(element(cars6_85690, get(d_85695, NM(302), SITE(136883))), NM(1812), SITE(136884)), get(d_85695, NM(1812), SITE(136885))}; invoke(t217005, NM(328), SITE(136886), t217006, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 132946
Value w14865(const Call& c) { (void)c;     Value r_86091 = c[0]; 
return (truthy(get(r_86091, NM(1228), SITE(138484))) ? ({ const Value t218626 = r_86091; invoke(t218626, NM(3380), SITE(138483), nullptr, uint32_t(0)); }) : null);
}
// function 132966
Value w14870(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t218666 = false; set(self, NM(3381), Value(t218666), SITE(138521)); t218666; });
return undefined;
}
// function 133343
Value w15016(const Call& c) { (void)c;     Value e_86313 = c[0]; 
return Value((({ double t219863 = ({ Value t219860 = ({ const Value t219856 = e_86313; ({ const Value t219857[] = {TX(13171)}; invoke(t219856, NM(6), SITE(139289), t219857, uint32_t(1)); }); }); (num(t219860) * num(({ const Value t219858 = e_86313; ({ const Value t219859[] = {Value((-3.0)), Value(2.0)}; invoke(t219858, NM(493), SITE(139290), t219859, uint32_t(2)); }); }))); }); (t219863 * num(({ const Value t219861 = e_86313; ({ const Value t219862[] = {Value(52.0), Value(196.0)}; invoke(t219861, NM(510), SITE(139291), t219862, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133523
Value w15134(const Call& c) { (void)c;     Value e_86439 = c[0]; 
return Value((({ double t220583 = ({ Value t220580 = ({ const Value t220576 = e_86439; ({ const Value t220577[] = {TX(343), TX(1681), TX(1735)}; invoke(t220576, NM(6), SITE(139608), t220577, uint32_t(3)); }); }); (num(t220580) * num(({ const Value t220578 = e_86439; ({ const Value t220579[] = {Value(8.0), Value(18.0)}; invoke(t220578, NM(493), SITE(139609), t220579, uint32_t(2)); }); }))); }); (t220583 * num(({ const Value t220581 = e_86439; ({ const Value t220582[] = {Value(50.0), Value(270.0)}; invoke(t220581, NM(510), SITE(139610), t220582, uint32_t(2)); }); }))); }) * 0.45));
}
// function 133554
Value w15164(const Call& c) { (void)c;     Value e_86469 = c[0]; 
return Value(({ double t220812 = ({ Value t220809 = ({ Value t220806 = ({ const Value t220802 = e_86469; ({ const Value t220803[] = {TX(1644)}; invoke(t220802, NM(6), SITE(139732), t220803, uint32_t(1)); }); }); add(t220806, Value((0.3 * num(({ const Value t220804 = e_86469; ({ const Value t220805[] = {TX(1711)}; invoke(t220804, NM(6), SITE(139733), t220805, uint32_t(1)); }); }))))); }); (num(t220809) * num(({ const Value t220807 = e_86469; ({ const Value t220808[] = {Value(0.0), Value(5.0)}; invoke(t220807, NM(493), SITE(139734), t220808, uint32_t(2)); }); }))); }); (t220812 * num(add(Value(0.25), ({ const Value t220810 = e_86469; ({ const Value t220811[] = {Value(60.0), Value(220.0)}; invoke(t220810, NM(510), SITE(139735), t220811, uint32_t(2)); }); })))); }));
}
// function 133642
Value w15256(const Call& c) { (void)c;     Value e_86561 = c[0]; 
return Value(({ Value t221428 = ({ const Value t221426 = e_86561; ({ const Value t221427[] = {TX(337)}; invoke(t221426, NM(6), SITE(140080), t221427, uint32_t(1)); }); }); (num(t221428) * (equal(get(e_86561, NM(491), SITE(140081)), TX(2171)) ? 0.35 : 1.0)); }));
}
// fadeOut 134579
Value w15377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_87010 = c[0]; Value s2_87011 = c[1]; 
if (truthy(get(b_87010, NM(720), SITE(141684)))) {
{ try {
Value a2_87012 = get(get(self, NM(3374), SITE(141685)), NM(3375), SITE(141686));
(void)({ const Value t223173 = get(get(b_87010, NM(720), SITE(141687)), NM(720), SITE(141688)); ({ const Value t223174[] = {Value(0.0), a2_87012, Value((num(s2_87011) / 3.0))}; invoke(t223173, NM(3377), SITE(141689), t223174, uint32_t(3)); }); });
(void)({ const Value t223175 = get(b_87010, NM(823), SITE(141690)); ({ const Value t223176[] = {add(a2_87012, Value((num(s2_87011) * 1.6)))}; invoke(t223175, NM(921), SITE(141691), t223176, uint32_t(1)); }); });
}
 catch (Thrown& t223172) { (void)t223172; 
} }
}
return undefined;
}
// function 135152
Value w15435(const Call& c) { (void)c;   const Value old2_87241 = c.fn->held_()[0]; const Value o2_87242 = c.fn->held_()[1];   
{ try {
(void)({ const Value t224036 = old2_87241; invoke(t224036, NM(3312), SITE(142561), nullptr, uint32_t(0)); });
(void)({ const Value t224037 = o2_87242; invoke(t224037, NM(3312), SITE(142562), nullptr, uint32_t(0)); });
}
 catch (Thrown& t224035) { (void)t224035; 
} }
return undefined;
}
// function 135274
Value w15444(const Call& c) { (void)c;   const Value g_87268 = c.fn->held_()[0]; const Value f3_87269 = c.fn->held_()[1]; const Value f22_87270 = c.fn->held_()[2]; const Value n3_87274 = c.fn->held_()[3]; Box* h4_87275 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t224187(listed({g_87268, f3_87269, f22_87270, n3_87274, h4_87275->v})); t224187.next();) { Value q2_87282 = t224187.now();
{ try {
(void)({ Value t224190; t224190 = ({ const Value t224191 = q2_87282; if (t224191.none()) goto L224189; invoke(t224191, NM(3312), SITE(142701), nullptr, uint32_t(0)); }); L224189: t224190; });
}
 catch (Thrown& t224188) { (void)t224188; 
} }
}
return undefined;
}
// step 135529
Value w15476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_87414 = c[0]; 
if (!equal(on13_87414, Value(!!truthy(get(self, NM(84), SITE(143027)))))) {
{
(void)({ const Value t224545 = on13_87414; set(self, NM(84), t224545, SITE(143028)); t224545; });
(void)({ const Value t224546 = self; ({ const Value t224547[] = {Value((truthy(on13_87414) ? 0.5 : 0.12))}; invoke(t224546, NM(478), SITE(143029), t224547, uint32_t(1)); }); });
(void)({ const Value t224549 = ({ const Value t224548 = self; invoke(t224548, NM(2456), SITE(143030), nullptr, uint32_t(0)); }); set(self, NM(37), t224549, SITE(143031)); t224549; });
}
}
Value ok2_87415 = ({ const Value t224551 = ({ const Value t224550 = get(get(self, NM(103), SITE(143032)), NM(3374), SITE(143033)); !truthy(t224550) ? t224550 : Value(equal(get(get(get(self, NM(103), SITE(143034)), NM(3374), SITE(143035)), NM(633), SITE(143036)), TX(13484))); }); !truthy(t224551) ? t224551 : Value(less(get(self, NM(537), SITE(143037)), Value(0.0), 1)); });
if (truthy(({ const Value t224555 = get(self, NM(916), SITE(143038)); !truthy(t224555) ? t224555 : Value(((!truthy(ok2_87415) || ({ Value t224552 = get(get(self, NM(916), SITE(143039)), NM(3374), SITE(143040)); !equal(t224552, get(get(self, NM(103), SITE(143041)), NM(3374), SITE(143042))); })) || (!truthy(on13_87414) && (({ Value t224554 = ({ const Value t224553 = self; invoke(t224553, NM(2456), SITE(143043), nullptr, uint32_t(0)); }); (num(t224554) - num(get(self, NM(37), SITE(143044)))); }) > 6.0)))); }))) {
return ({ const Value t224556 = self; invoke(t224556, NM(921), SITE(143045), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_87414) || !truthy(ok2_87415)) || ({ Value t224558 = ({ const Value t224557 = self; invoke(t224557, NM(2456), SITE(143046), nullptr, uint32_t(0)); }); less(t224558, get(self, NM(1495), SITE(143047)), 0); }))) {
{
if (truthy(on13_87414)) {
return undefined;
}
(void)({ const double t224562 = ({ Value t224561 = ({ const Value t224559 = get(self, NM(37), SITE(143048)); !t224559.none() ? t224559 : Value(0.0); }); Jmin(num(t224561), num(({ const Value t224560 = self; invoke(t224560, NM(2456), SITE(143049), nullptr, uint32_t(0)); }))); }); set(self, NM(37), Value(t224562), SITE(143050)); t224562; });
return undefined;
}
}
(void)({ const Value t224564 = ({ const Value t224563 = self; invoke(t224563, NM(2456), SITE(143051), nullptr, uint32_t(0)); }); set(self, NM(37), t224564, SITE(143052)); t224564; });
if (!truthy(get(self, NM(303), SITE(143053)))) {
{
(void)({ const Value t224565 = self; invoke(t224565, NM(673), SITE(143054), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_87416 = ({ const Value t224566 = self; invoke(t224566, NM(605), SITE(143055), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(916), SITE(143062))) ? ({ Value t224567 = get(a2_87416, NM(6), SITE(143056)); less(t224567, Value((num(get(get(a2_87416, NM(659), SITE(143057)), NM(283), SITE(143058))) - 3.0)), 0); }) : ({ Value t224568 = get(a2_87416, NM(659), SITE(143059)); !equal(t224568, get(get(self, NM(916), SITE(143060)), NM(659), SITE(143061))); }))) {
(void)({ const Value t224569 = self; ({ const Value t224570[] = {get(a2_87416, NM(659), SITE(143063))}; invoke(t224569, NM(866), SITE(143064), t224570, uint32_t(1)); }); });
}
return undefined;
}
// blower 136780
Value w15604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87987 = c[0]; 
const Value t226180 = get(self, NM(321), SITE(144449)); needObject(t226180); Value k_87988 = get(t226180, NM(88), SITE(144450)); Value X_87989 = get(t226180, NM(300), SITE(144451)); Value g_87990 = get(get(self, NM(321), SITE(144452)), NM(33), SITE(144453)); Value A3_87991 = ({ Value t226181 = G.ART_1142; element(t226181, get(self, NM(302), SITE(144454))); });
if (equal(get(get(self, NM(2108), SITE(144455)), NM(9), SITE(144456)), TX(6681))) {
return undefined;
}
Value l_87992 = ({ Value t226183 = ({ const Value t226182[] = {get(A3_87991, NM(646), SITE(144457))}; call(X_87989, undefined, t226182, uint32_t(1)); }); add(t226183, Value((0.84 * num(k_87988)))); }); double y_87993 = (num(g_87990) - (0.66 * num(k_87988))); double R3_87994 = (0.47 * num(k_87988)); double D9_87995 = (0.42 * num(k_87988)); Value b_87996 = ({ const Value t226184[] = {Value((num(get(self, NM(605), SITE(144458))) * 1.5))}; call(G.clamp22_4038, undefined, t226184, uint32_t(1)); });
(void)({ Value t226185 = add(l_87992, Value((D9_87995 * 0.5))); double t226186 = (0.42 * num(k_87988)); double t226187 = Jmax(2.0, (0.06 * num(k_87988))); f1835(x_87987, t226185, g_87990, Value(t226186), Value(t226187), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t226188 = G.DARK9_4045; set(x_87987, NM(146), t226188, SITE(144459)); t226188; });
(void)({ const double t226189 = Jmax(1.4, (0.05 * num(k_87988))); set(x_87987, NM(147), Value(t226189), SITE(144460)); t226189; });
(void)({ const Value t226190 = x_87987; invoke(t226190, NM(148), SITE(144461), nullptr, uint32_t(0)); });
(void)({ const Value t226191 = x_87987; ({ const Value t226192[] = {add(l_87992, Value((D9_87995 * 0.55))), Value(y_87993)}; invoke(t226191, NM(149), SITE(144462), t226192, uint32_t(2)); }); });
(void)({ const Value t226193 = x_87987; ({ const Value t226194[] = {add(l_87992, Value((0.02 * num(k_87988)))), Value((num(g_87990) - (0.07 * num(k_87988))))}; invoke(t226193, NM(62), SITE(144463), t226194, uint32_t(2)); }); });
(void)({ const Value t226195 = x_87987; ({ const Value t226196[] = {add(l_87992, Value((D9_87995 * 0.55))), Value(y_87993)}; invoke(t226195, NM(149), SITE(144464), t226196, uint32_t(2)); }); });
(void)({ const Value t226197 = x_87987; ({ const Value t226198[] = {add(l_87992, Value((D9_87995 * 1.05))), Value((num(g_87990) - (0.07 * num(k_87988))))}; invoke(t226197, NM(62), SITE(144465), t226198, uint32_t(2)); }); });
(void)({ const Value t226199 = x_87987; invoke(t226199, NM(150), SITE(144466), nullptr, uint32_t(0)); });
(void)({ const Value t226200 = G.INK8_4041; set(x_87987, NM(49), t226200, SITE(144467)); t226200; });
for (Walk t226201(listed({add(l_87992, Value((0.02 * num(k_87988)))), add(l_87992, Value((D9_87995 * 1.05)))})); t226201.next();) { Value q2_87999 = t226201.now();
{
(void)({ const Value t226202 = x_87987; invoke(t226202, NM(148), SITE(144468), nullptr, uint32_t(0)); });
(void)({ const Value t226203 = x_87987; ({ const Value t226204[] = {q2_87999, Value((num(g_87990) - (0.06 * num(k_87988)))), Value((0.055 * num(k_87988))), Value(0.0), Value(G.TAU63_4039)}; invoke(t226203, NM(162), SITE(144469), t226204, uint32_t(5)); }); });
(void)({ const Value t226205 = x_87987; invoke(t226205, NM(74), SITE(144470), nullptr, uint32_t(0)); });
}
}
Value G14_87997 = ({ const Value t226206 = x_87987; ({ const Value t226207[] = {Value(0.0), Value((y_87993 - R3_87994)), Value(0.0), Value((y_87993 + R3_87994))}; invoke(t226206, NM(66), SITE(144471), t226207, uint32_t(4)); }); });
(void)({ const Value t226208 = G14_87997; ({ const Value t226209[] = {Value(0.0), TX(13667)}; invoke(t226208, NM(68), SITE(144472), t226209, uint32_t(2)); }); });
(void)({ const Value t226210 = G14_87997; ({ const Value t226211[] = {Value(0.3), TX(13668)}; invoke(t226210, NM(68), SITE(144473), t226211, uint32_t(2)); }); });
(void)({ const Value t226212 = G14_87997; ({ const Value t226213[] = {Value(1.0), TX(13669)}; invoke(t226212, NM(68), SITE(144474), t226213, uint32_t(2)); }); });
(void)({ const Value t226214 = G14_87997; set(x_87987, NM(49), t226214, SITE(144475)); t226214; });
(void)({ const Value t226215 = G.INK8_4041; set(x_87987, NM(146), t226215, SITE(144476)); t226215; });
(void)({ const double t226216 = 1.0; set(x_87987, NM(147), Value(t226216), SITE(144477)); t226216; });
(void)({ const Value t226217 = x_87987; invoke(t226217, NM(148), SITE(144478), nullptr, uint32_t(0)); });
(void)({ const Value t226218 = x_87987; ({ const Value t226219[] = {l_87992, Value((y_87993 - R3_87994))}; invoke(t226218, NM(149), SITE(144479), t226219, uint32_t(2)); }); });
(void)({ const Value t226220 = x_87987; ({ const Value t226221[] = {add(l_87992, Value(D9_87995)), Value((y_87993 - (R3_87994 * 0.94)))}; invoke(t226220, NM(62), SITE(144480), t226221, uint32_t(2)); }); });
(void)({ const Value t226222 = x_87987; ({ const Value t226223[] = {add(l_87992, Value(D9_87995)), Value(y_87993), Value((0.1 * num(k_87988))), Value((R3_87994 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t226222, NM(170), SITE(144481), t226223, uint32_t(7)); }); });
(void)({ const Value t226224 = x_87987; ({ const Value t226225[] = {l_87992, Value((y_87993 + R3_87994))}; invoke(t226224, NM(62), SITE(144482), t226225, uint32_t(2)); }); });
(void)({ const Value t226226 = x_87987; invoke(t226226, NM(158), SITE(144483), nullptr, uint32_t(0)); });
(void)({ const Value t226227 = x_87987; invoke(t226227, NM(74), SITE(144484), nullptr, uint32_t(0)); });
(void)({ const Value t226228 = x_87987; invoke(t226228, NM(150), SITE(144485), nullptr, uint32_t(0)); });
(void)({ const Value t226229 = TX(1495); set(x_87987, NM(49), t226229, SITE(144486)); t226229; });
(void)({ const Value t226230 = x_87987; ({ const Value t226231[] = {add(l_87992, Value((D9_87995 * 0.42))), Value((y_87993 - (R3_87994 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_87988)))), Value((R3_87994 * 1.94))}; invoke(t226230, NM(73), SITE(144487), t226231, uint32_t(4)); }); });
(void)({ const Value t226232 = x_87987; invoke(t226232, NM(148), SITE(144488), nullptr, uint32_t(0)); });
(void)({ const Value t226233 = x_87987; ({ const Value t226234[] = {l_87992, Value(y_87993), Value((0.13 * num(k_87988))), Value(R3_87994), Value(0.0), Value(0.0), Value(G.TAU63_4039)}; invoke(t226233, NM(170), SITE(144489), t226234, uint32_t(7)); }); });
(void)({ const Value t226235 = TX(5466); set(x_87987, NM(49), t226235, SITE(144490)); t226235; });
(void)({ const Value t226236 = x_87987; invoke(t226236, NM(74), SITE(144491), nullptr, uint32_t(0)); });
(void)({ const Value t226237 = x_87987; invoke(t226237, NM(150), SITE(144492), nullptr, uint32_t(0)); });
(void)({ const Value t226238 = x_87987; invoke(t226238, NM(54), SITE(144493), nullptr, uint32_t(0)); });
(void)({ const Value t226239 = x_87987; invoke(t226239, NM(148), SITE(144494), nullptr, uint32_t(0)); });
(void)({ const Value t226240 = x_87987; ({ const Value t226241[] = {l_87992, Value(y_87993), Value((0.125 * num(k_87988))), Value((R3_87994 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU63_4039)}; invoke(t226240, NM(170), SITE(144495), t226241, uint32_t(7)); }); });
(void)({ const Value t226242 = x_87987; invoke(t226242, NM(414), SITE(144496), nullptr, uint32_t(0)); });
Value whole2_87998 = ({ const Value t226243[] = {Value(((num(get(self, NM(605), SITE(144497))) - 0.1) / 0.34))}; call(G.clamp22_4038, undefined, t226243, uint32_t(1)); });
(void)({ const Value t226244 = glue({TX(13670), Value((1.0 - num(whole2_87998))), TX(43)}); set(x_87987, NM(146), t226244, SITE(144498)); t226244; });
(void)({ const double t226245 = Jmax(2.0, (0.09 * num(k_87988))); set(x_87987, NM(147), Value(t226245), SITE(144499)); t226245; });
(void)({ const Value t226246 = x_87987; invoke(t226246, NM(148), SITE(144500), nullptr, uint32_t(0)); });
if (less(whole2_87998, Value(1.0), 0)) {
{ double n3_88000 = 0.0;
for (; (n3_88000 < 5.0); (n3_88000 = (n3_88000 + 1.0))) {
{
Value u_88001 = ({ Value t226249 = get(self, NM(2016), SITE(144501)); add(t226249, Value((({ double t226248 = n3_88000; (t226248 * G.TAU63_4039); }) / 5.0))); });
(void)({ const Value t226250 = x_87987; ({ const Value t226251[] = {l_87992, Value(y_87993)}; invoke(t226250, NM(149), SITE(144502), t226251, uint32_t(2)); }); });
(void)({ const Value t226252 = x_87987; ({ const Value t226253[] = {add(l_87992, Value(((std::cos(num(u_88001)) * 0.12) * num(k_87988)))), Value((y_87993 + ((std::sin(num(u_88001)) * R3_87994) * 0.9)))}; invoke(t226252, NM(62), SITE(144503), t226253, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t226254 = x_87987; invoke(t226254, NM(150), SITE(144504), nullptr, uint32_t(0)); });
if (truthy(whole2_87998)) {
{
(void)({ const Value t226255 = glue({TX(13670), Value((0.3 * num(whole2_87998))), TX(43)}); set(x_87987, NM(49), t226255, SITE(144505)); t226255; });
(void)({ const Value t226256 = x_87987; ({ const Value t226257[] = {Value((num(l_87992) - R3_87994)), Value((y_87993 - R3_87994)), Value((2.0 * R3_87994)), Value((2.0 * R3_87994))}; invoke(t226256, NM(73), SITE(144506), t226257, uint32_t(4)); }); });
}
}
(void)({ const Value t226258 = x_87987; invoke(t226258, NM(61), SITE(144507), nullptr, uint32_t(0)); });
(void)({ const Value t226259 = TX(13671); set(x_87987, NM(146), t226259, SITE(144508)); t226259; });
(void)({ const double t226260 = 0.7; set(x_87987, NM(147), Value(t226260), SITE(144509)); t226260; });
(void)({ const Value t226261 = x_87987; invoke(t226261, NM(148), SITE(144510), nullptr, uint32_t(0)); });
for (Walk t226262(listed({Value(0.4), Value(0.72), Value(1.0)})); t226262.next();) { Value q2_88002 = t226262.now();
{
(void)({ const Value t226263 = x_87987; ({ const Value t226264[] = {add(l_87992, Value(((0.13 * num(k_87988)) * num(q2_88002)))), Value(y_87993)}; invoke(t226263, NM(149), SITE(144511), t226264, uint32_t(2)); }); });
(void)({ const Value t226265 = x_87987; ({ const Value t226266[] = {l_87992, Value(y_87993), Value(((0.13 * num(k_87988)) * num(q2_88002))), Value((R3_87994 * num(q2_88002))), Value(0.0), Value(0.0), Value(G.TAU63_4039)}; invoke(t226265, NM(170), SITE(144512), t226266, uint32_t(7)); }); });
}
}
(void)({ const Value t226267 = x_87987; invoke(t226267, NM(150), SITE(144513), nullptr, uint32_t(0)); });
(void)({ const Value t226268 = TX(13672); set(x_87987, NM(146), t226268, SITE(144514)); t226268; });
(void)({ const double t226269 = Jmax(1.1, (0.028 * num(k_87988))); set(x_87987, NM(147), Value(t226269), SITE(144515)); t226269; });
for (Walk t226270(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t226270.next();) { const Value t226271 = listOf(t226270.now()); Value q2_88003 = element(t226271, 0.0); Value L2_88004 = element(t226271, 1.0);
{
double y02_88005 = (y_87993 + (num(q2_88003) * R3_87994)); double T4_88006 = ({ Value t226272 = get(self, NM(3511), SITE(144516)); (num(t226272) * (less(q2_88003, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t226273 = x_87987; invoke(t226273, NM(148), SITE(144517), nullptr, uint32_t(0)); });
(void)({ const Value t226274 = x_87987; ({ const Value t226275[] = {Value((num(l_87992) - (0.1 * num(k_87988)))), Value(y02_88005)}; invoke(t226274, NM(149), SITE(144518), t226275, uint32_t(2)); }); });
{ double n3_88007 = 1.0;
for (; (n3_88007 <= 5.0); (n3_88007 = (n3_88007 + 1.0))) {
{
double f3_88008 = (n3_88007 / 5.0); Value flow2_88009 = ({ const Value t226277[] = {Value((num(b_87996) * 2.4))}; call(G.clamp22_4038, undefined, t226277, uint32_t(1)); });
(void)({ const Value t226278 = x_87987; ({ const Value t226279[] = {Value(({ double t226280 = (num(l_87992) - (0.1 * num(k_87988))); (t226280 - (((num(L2_88004) * num(k_87988)) * f3_88008) * num(flow2_88009))); })), Value(({ double t226283 = (y02_88005 + ({ double t226281 = ((num(L2_88004) * num(k_87988)) * f3_88008); (t226281 * (1.0 - num(flow2_88009))); })); (t226283 + ((((({ double t226282 = std::sin(((T4_88006 - (f3_88008 * 5.0)) + (num(q2_88003) * 4.0))); (t226282 + (0.55 * std::sin(num(add(Value(((T4_88006 * 1.73) - (f3_88008 * 8.0))), q2_88003))))); }) * 0.028) * num(k_87988)) * f3_88008) * num(flow2_88009))); }))}; invoke(t226278, NM(62), SITE(144519), t226279, uint32_t(2)); }); });
}
} }
(void)({ const Value t226284 = x_87987; invoke(t226284, NM(150), SITE(144520), nullptr, uint32_t(0)); });
}
}
if (less(b_87996, Value(0.05), 1)) {
{
(void)({ const Value t226285 = TX(51); set(x_87987, NM(126), t226285, SITE(144521)); t226285; });
Value hair_88010 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t226286 = get(self, NM(905), SITE(144522)); f25(t226286, 30.0, 1.15, 611.0, Value(function(w15605, "", 3, {b_87996, l_87992, k_87988, Value(y_87993), Value(R3_87994), hair_88010}, 2))); });
(void)({ const Value t226287 = hair_88010; ({ const Value t226288[] = {Value(function(w15606, "", 2, {b_87996, x_87987, k_87988}, 2))}; invoke(t226287, NM(12), SITE(144523), t226288, uint32_t(1)); }); });
(void)({ const Value t226289 = TX(678); set(x_87987, NM(126), t226289, SITE(144524)); t226289; });
}
}
return undefined;
}
// pools 137297
Value w15642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_88306 = c[0]; Value k_88307 = c[1]; 
const Value t227038 = get(self, NM(965), SITE(145170)); needObject(t227038); Value c2_88308 = get(t227038, NM(127), SITE(145171)); Value lit6_88309 = get(t227038, NM(351), SITE(145172));
if (less(lit6_88309, Value(0.04), 0)) {
return undefined;
}
for (Walk t227039(({ const Value t227041 = get(self, NM(3524), SITE(145173)); truthy(t227041) ? t227041 : Value(array()); })); t227039.next();) { const Value t227040 = listOf(t227039.now()); Value x_88310 = element(t227040, 0.0);
for (Walk t227042(ys_88306); t227042.next();) { const Value t227043 = listOf(t227042.now()); Value y_88311 = element(t227043, 0.0); Value r_88312 = element(t227043, 1.0);
(void)({ double t227044 = (num(r_88312) * num(k_88307)); double t227045 = (0.85 * num(k_88307)); Value t227046 = G.LAMP4_4054; f1835(c2_88308, x_88310, y_88311, Value(t227044), Value(t227045), t227046, Value((0.27 * num(lit6_88309)))); });
}
}
return undefined;
}
// lefty 138028
Value w15707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(2236), SITE(146064))) && !!truthy(get(self, NM(308), SITE(146065)))) && equal(get(get(get(self, NM(308), SITE(146066)), NM(287), SITE(146067)), NM(301), SITE(146068)), TX(35))) && !truthy(get(get(self, NM(308), SITE(146069)), NM(288), SITE(146070)))));
}
// function 138490
Value w15761(const Call& c) { (void)c;     Value a2_88790 = c[0]; Value b_88791 = c[1]; 
return add(a2_88790, b_88791);
}
// step 138889
Value w15811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88900 = c[0]; Value dt_88901 = c[1]; Value t229050 = c[2]; if (t229050.undef()) t229050 = Value(object()); const Value t229051 = t229050; needObject(t229051); Value t229052 = get(t229051, NM(84), SITE(147515)); if (t229052.undef()) t229052 = Value(true); Value on13_88902 = t229052; Value t229053 = get(t229051, NM(527), SITE(147516)); if (t229053.undef()) t229053 = null; Value road6_88903 = t229053; 
(void)({ const Value t229054 = self; const Value t229056 = get(t229054, NM(807), SITE(147517)); const Value t229057 = add(t229056, dt_88901); set(t229054, NM(807), t229057, SITE(147518)); t229057; });
if ((!truthy(get(get(self, NM(253), SITE(147519)), NM(84), SITE(147520))) || !truthy(get(self, NM(1374), SITE(147521))))) {
{
(void)({ const Value t229058 = null; set(self, NM(57), t229058, SITE(147522)); t229058; });
return ({ const Value t229059 = self; ({ const Value t229060[] = {Value(0.0), Value(0.0)}; invoke(t229059, NM(2174), SITE(147523), t229060, uint32_t(2)); }); });
}
}
Value s2_88904 = Value(0.0); Value w_88905 = Value(0.0);
if (truthy(({ const Value t229061 = on13_88902; !truthy(t229061) ? t229061 : t_88900; }))) {
{
double g_88906 = Jround(num(({ const Value t229062 = get(t_88900, NM(57), SITE(147524)); truthy(t229062) ? t229062 : Value(0.0); })));
if ((((!equal(get(self, NM(57), SITE(147525)), null) && !equal(Value(g_88906), get(self, NM(57), SITE(147526)))) && !(g_88906 == 0.0)) && less(get(t_88900, NM(2178), SITE(147527)), Value(0.0), 1))) {
{
double hard_88909 = ({ Value t229069 = ({ const Value t229063[] = {Value(({ Value t229066 = ({ const Value t229064 = get(t_88900, NM(28), SITE(147528)); truthy(t229064) ? t229064 : Value(0.0); }); (num(t229066) / num(({ const Value t229065 = get(t_88900, NM(1749), SITE(147529)); truthy(t229065) ? t229065 : Value(7000.0); }))); }))}; call(G.clamp27_4107, undefined, t229063, uint32_t(1)); }); (num(t229069) * (0.4 + (0.6 * num(({ const Value t229067[] = {({ const Value t229068 = get(t_88900, NM(653), SITE(147530)); truthy(t229068) ? t229068 : Value(0.0); })}; call(G.clamp27_4107, undefined, t229067, uint32_t(1)); }))))); });
(void)({ const Value t229070 = self; ({ const Value t229071[] = {Value((55.0 + (40.0 * hard_88909))), Value((0.22 + (0.5 * hard_88909))), Value((0.15 + (0.3 * hard_88909)))}; invoke(t229070, NM(832), SITE(147531), t229071, uint32_t(3)); }); });
}
}
(void)({ const double t229072 = g_88906; set(self, NM(57), Value(t229072), SITE(147532)); t229072; });
bool go4_88907 = (equal(get(t_88900, NM(1622), SITE(147533)), Value(2.0)) && !equal(get(self, NM(1622), SITE(147534)), Value(2.0)));
(void)({ const Value t229073 = get(t_88900, NM(1622), SITE(147535)); set(self, NM(1622), t229073, SITE(147536)); t229073; });
if (go4_88907) {
(void)({ const Value t229074 = self; ({ const Value t229075[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t229074, NM(832), SITE(147537), t229075, uint32_t(3)); }); });
}
(void)({ const Value t229076 = ({ const Value t229078 = self; ({ const Value t229079[] = {t_88900, dt_88901, road6_88903}; invoke(t229078, NM(3590), SITE(147538), t229079, uint32_t(3)); }); }); const Value t229077 = listOf(t229076); s2_88904 = element(t229077, 0.0); w_88905 = element(t229077, 1.0); t229076; });
(void)({ const Value t229082 = (less(({ Value t229081 = s2_88904; add(t229081, w_88905); }), Value(0.1), 1) ? add(get(self, NM(169), SITE(147539)), dt_88901) : Value(Jmax(0.0, ({ Value t229080 = get(self, NM(169), SITE(147540)); (num(t229080) - (num(dt_88901) * 2.0)); })))); set(self, NM(169), t229082, SITE(147541)); t229082; });
double k_88908 = (1.0 - (0.45 * num(({ const Value t229083[] = {Value(((num(get(self, NM(169), SITE(147542))) - 1.5) / 3.0))}; call(G.clamp27_4107, undefined, t229083, uint32_t(1)); }))));
(void)(s2_88904 = Value((num(s2_88904) * k_88908)));
(void)(w_88905 = Value((num(w_88905) * k_88908)));
}
} else {
(void)({ const Value t229084 = null; set(self, NM(57), t229084, SITE(147543)); t229084; });
}
(void)({ const Value t229087 = ({ const Value t229085 = get(self, NM(2585), SITE(147544)); ({ const Value t229086[] = {Value(function(w15812, "", 1, {self}, 2))}; invoke(t229085, NM(4), SITE(147545), t229086, uint32_t(1)); }); }); set(self, NM(2585), t229087, SITE(147546)); t229087; });
for (Walk t229088(get(self, NM(2585), SITE(147547))); t229088.next();) { Value h4_88911 = t229088.now();
if (({ Value t229089 = get(h4_88911, NM(80), SITE(147548)); less(t229089, get(self, NM(807), SITE(147549)), 2); })) {
{
(void)(s2_88904 = Value(({ Value t229090 = s2_88904; Jmax(num(t229090), num(get(h4_88911, NM(283), SITE(147550)))); })));
(void)(w_88905 = Value(({ Value t229091 = w_88905; Jmax(num(t229091), num(get(h4_88911, NM(32), SITE(147551)))); })));
}
}
}
(void)({ const Value t229092 = self; ({ const Value t229093[] = {({ const Value t229094[] = {Value(({ Value t229095 = s2_88904; (num(t229095) * num(get(self, NM(1374), SITE(147552)))); }))}; call(G.clamp27_4107, undefined, t229094, uint32_t(1)); }), ({ const Value t229096[] = {Value(({ Value t229097 = w_88905; (num(t229097) * num(get(self, NM(1374), SITE(147553)))); }))}; call(G.clamp27_4107, undefined, t229096, uint32_t(1)); })}; invoke(t229092, NM(2174), SITE(147554), t229093, uint32_t(2)); }); });
return undefined;
}
// newPrice 139813
Value w15877(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89043 = c[0]; Value i_89044 = c[1]; 
return ({ const Value t229292[] = {Value((num(({ Value t229295 = ({ Value t229294 = get(element(G.CARS3_4135, i_89044), NM(1878), SITE(147675)); add(t229294, Value((0.14 * num(({ Value t229293 = get(element(G.CARS3_4135, i_89044), NM(1805), SITE(147676)); add(t229293, get(element(G.CARS3_4135, i_89044), NM(259), SITE(147677))); }))))); }); add(t229295, Value((0.2 * num(get(element(G.CARS3_4135, i_89044), NM(1879), SITE(147678)))))); })) * 1.28))}; call(G.round52_4125, undefined, t229292, uint32_t(1)); });
}
// function 140215
Value w15942(const Call& c) { (void)c;     Value x_89157 = c[0]; 
return Value(!equal(x_89157, TX(210)));
}
// fit 140357
Value w15958(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89187 = c[0]; Value c2_89188 = c[1]; 
return ({ const Value t229584 = ({ const Value t229583 = ({ const Value t229582[] = {s2_89187, c2_89188}; call(G.ready5_4215, undefined, t229582, uint32_t(2)); }); !truthy(t229583) ? t229583 : Value(!truthy(get(c2_89188, NM(1818), SITE(147895)))); }); !truthy(t229584) ? t229584 : Value(!truthy(get(c2_89188, NM(1955), SITE(147896)))); });
}
// ok 140364
Value w15976(const Call& c) { (void)c;     Value s2_89199 = c[0]; 
return ({ const Value t229596 = get(s2_89199, NM(1371), SITE(147910)); ({ const Value t229597[] = {Value(function(w15977, "", 1, {s2_89199}, 2))}; invoke(t229596, NM(8), SITE(147911), t229597, uint32_t(1)); }); });
}
// function 140994
Value w16101(const Call& c) { (void)c;   const Value c2_89437 = c.fn->held_()[0];  Value x_89440 = c[0]; 
return Value(!equal(x_89440, c2_89437));
}
// function 142403
Value w16253(const Call& c) { Globals& G = *now_; (void)c;     Value k2_89773 = c[0]; 
return ({ const Value t231863[] = {get(element(G.GEAR_4219, k2_89773), NM(18), SITE(149916)), listed({TX(2520), k2_89773}), made(SHAPE(2263), {get(element(G.GEAR_4219, k2_89773), NM(593), SITE(149917)), ({ const Value t231864 = get(element(G.GEAR_4219, k2_89773), NM(1849), SITE(149918)); truthy(t231864) ? t231864 : Value(0.0); }), glue({TX(14191), get(element(G.GEAR_4219, k2_89773), NM(1922), SITE(149919)), TX(2621)})})}; call(G.ch_4333, undefined, t231863, uint32_t(3)); });
}
// function 142410
Value w16254(const Call& c) { (void)c;     Value x_89774 = c[0]; 
return ({ const Value t231866 = ({ const Value t231865 = get(x_89774, NM(1784), SITE(149920)); truthy(t231865) ? t231865 : get(x_89774, NM(1763), SITE(149921)); }); truthy(t231866) ? t231866 : get(x_89774, NM(1941), SITE(149922)); });
}
// function 142428
Value w16271(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_89799 = c.fn->held_()[0]; const Value c2_89762 = c.fn->held_()[1]; const Value k_89763 = c.fn->held_()[2]; const bool away3_89765 = truthy(c.fn->held_()[3]);  Value h4_89800 = c[0]; 
return ({ const Value t231901[] = {({ Value t231902 = element(made(SHAPE(2296), {TX(14396), TX(14397), TX(14398)}), f3_89799); add(t231902, (equal(h4_89800, TX(2701)) ? TX(26) : TX(14399))); }), listed({TX(4246), get(c2_89762, NM(1), SITE(149988)), f3_89799, h4_89800}), made(SHAPE(642), {({ const Value t231903[] = {get(c2_89762, NM(302), SITE(149989)), h4_89800}; call(G.finalPrice_4288, undefined, t231903, uint32_t(2)); }), Value((equal(h4_89800, TX(2701)) ? 1.0 : 0.0)), (truthy(({ const Value t231906 = ({ const Value t231905 = get(c2_89762, NM(1812), SITE(149991)); !truthy(t231905) ? t231905 : Value(equal(get(k_89763, NM(1811), SITE(149992)), f3_89799)); }); !truthy(t231906) ? t231906 : get(k_89763, NM(720), SITE(149993)); })) ? glue({TX(14400), ({ const Value t231904[] = {get(k_89763, NM(720), SITE(149990))}; call(G.sec4_4126, undefined, t231904, uint32_t(1)); }), TX(3153)}) : TX(14401)), (truthy(({ const bool t231907 = away3_89765; t231907 ? Value(t231907) : get(c2_89762, NM(1804), SITE(149994)); })) ? TX(2631) : TX(26))})}; call(G.ch_4333, undefined, t231901, uint32_t(3)); });
}
// function 142457
Value w16294(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89833 = c.fn->held_()[0];  Value x_89842 = c[0]; 
return made(SHAPE(2301), {TX(2311), get(get(x_89842, NM(907), SITE(150162)), NM(302), SITE(150163)), ({ const Value t232060[] = {get(x_89842, NM(907), SITE(150164))}; call(G.coatOf_4204, undefined, t232060, uint32_t(1)); }), ({ const Value t232061[] = {get(get(x_89842, NM(907), SITE(150165)), NM(302), SITE(150166))}; call(G.carName_4141, undefined, t232061, uint32_t(1)); }), glue({({ const Value t232062[] = {get(x_89842, NM(631), SITE(150167))}; call(G.money_4124, undefined, t232062, uint32_t(1)); }), TX(2677), get(({ Value t232063 = G.CARS3_4135; element(t232063, get(get(x_89842, NM(907), SITE(150168)), NM(302), SITE(150169))); }), NM(510), SITE(150170)), TX(2582), (({ Value t232064 = get(x_89842, NM(631), SITE(150172)); less(t232064, get(s2_89833, NM(861), SITE(150173)), 1); }) ? TX(14418) : get(x_89842, NM(320), SITE(150171)))}), listed({({ const Value t232065[] = {({ const Value t232066[] = {get(get(x_89842, NM(907), SITE(150174)), NM(302), SITE(150175))}; call(G.carName_4141, undefined, t232066, uint32_t(1)); }), listed({TX(3344), get(x_89842, NM(1), SITE(150176))})}; call(G.go_4334, undefined, t232065, uint32_t(2)); })})});
}
// function 142475
Value w16309(const Call& c) { Globals& G = *now_; (void)c;     const Value t232170 = listOf(c[0]); Value k_89865 = element(t232170, 0.0); Value v_89866 = element(t232170, 1.0); 
return listed({({ const Value t232171[] = {k_89865}; call(G.cap2_4188, undefined, t232171, uint32_t(1)); }), ({ const Value t232172[] = {v_89866}; call(G.money_4124, undefined, t232172, uint32_t(1)); })});
}
// hit2 142623
Value w16346(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_89934 = c.fn->held_()[0];  Value k_89949 = c[0]; 
if (truthy(({ const Value t232412 = get(r_89934, NM(1791), SITE(150604)); ({ const Value t232413[] = {k_89949}; invoke(t232412, NM(10), SITE(150605), t232413, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t232414 = get(r_89934, NM(1791), SITE(150606)); ({ const Value t232415[] = {k_89949}; invoke(t232414, NM(573), SITE(150607), t232415, uint32_t(1)); }); });
Value x_89950 = ({ Value t232417; t232417 = ({ const Value t232418 = get(get(r_89934, NM(1559), SITE(150608)), NM(1831), SITE(150609)); if (t232418.none()) goto L232416; ({ const Value t232419[] = {Value(function(w16347, "", 1, {k_89949}, 2))}; invoke(t232418, NM(469), SITE(150610), t232419, uint32_t(1)); }); }); L232416: t232417; });
if (truthy(x_89950)) {
{
(void)({ const bool t232420 = true; set(x_89950, NM(2201), Value(t232420), SITE(150611)); t232420; });
(void)({ const Value t232421 = get(self, NM(3282), SITE(150612)); ({ const Value t232422[] = {get(x_89950, NM(89), SITE(150613)), TX(4563), Value(6000.0)}; invoke(t232421, NM(944), SITE(150614), t232422, uint32_t(3)); }); });
}
}
return undefined;
}
// function 143330
Value w16394(const Call& c) { (void)c;     Value p2_90051 = c[0]; 
(void)({ const Value t232674 = p2_90051; ({ const Value t232675[] = {Value((-0.37)), Value((-0.28)), Value(function(w16395, "", 1, {}, 2))}; invoke(t232674, NM(546), SITE(150973), t232675, uint32_t(3)); }); });
(void)({ const Value t232676 = p2_90051; ({ const Value t232677[] = {Value(0.0), Value(0.0), Value(0.012), TX(2452)}; invoke(t232676, NM(133), SITE(150974), t232677, uint32_t(4)); }); });
return undefined;
}
// function 143573
Value w16446(const Call& c) { (void)c;   const Value B8_90190 = c.fn->held_()[0];  Value a2_90192 = c[0]; Value b_90193 = c[1]; Value i_90194 = c[2]; 
return (({ double t233086 = ({ double t233082 = ({ Value t233080 = element(b_90193, 2.0); (num(t233080) - num(element(b_90193, 0.0))); }); (t233082 * ({ Value t233081 = element(b_90193, 3.0); (num(t233081) - num(element(b_90193, 1.0))); })); }); (t233086 > ({ double t233085 = ({ Value t233083 = element(element(B8_90190, a2_90192), 2.0); (num(t233083) - num(element(element(B8_90190, a2_90192), 0.0))); }); (t233085 * ({ Value t233084 = element(element(B8_90190, a2_90192), 3.0); (num(t233084) - num(element(element(B8_90190, a2_90192), 1.0))); })); })); }) ? i_90194 : a2_90192);
}
// star2 144320
Value w16564(const Call& c) { Globals& G = *now_; (void)c;     Value p_90428 = c[0]; Value t233602 = c[1]; if (t233602.undef()) t233602 = Value(0.0); Value a2_90429 = t233602; 
double R3_90430 = 0.55;
(void)({ const Value t233603 = p_90428; ({ const Value t233604[] = {Value(0.0), Value(0.0), Value(0.3), TX(357)}; invoke(t233603, NM(133), SITE(151823), t233604, uint32_t(4)); }); });
{ double n3_90431 = 0.0;
for (; (n3_90431 < 9.0); (n3_90431 = (n3_90431 + 1.0))) {
(void)({ const Value t233606 = p_90428; ({ const Value t233607[] = {Value(0.0), Value(0.0), Value(function(w16565, "", 1, {Value(R3_90430)}, 2)), add(Value((({ double t233608 = n3_90431; (t233608 * num(G.TAU68_4413)); }) / 9.0)), a2_90429)}; invoke(t233606, NM(546), SITE(151824), t233607, uint32_t(4)); }); });
} }
(void)({ const Value t233609 = p_90428; ({ const Value t233610[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t233611 = p_90428; ({ const Value t233612[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(13010)}), listed({Value(0.5), TX(5704)}), listed({Value(1.0), TX(2410)})}; invoke(t233611, NM(362), SITE(151825), t233612, uint32_t(7)); }); })}; invoke(t233609, NM(133), SITE(151826), t233610, uint32_t(4)); }); });
{ double n3_90435 = 0.0;
for (; (n3_90435 < 9.0); (n3_90435 = (n3_90435 + 1.0))) {
(void)({ const Value t233614 = p_90428; ({ const Value t233615[] = {Value((std::cos((({ double t233616 = n3_90435; (t233616 * num(G.TAU68_4413)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t233617 = n3_90435; (t233617 * num(G.TAU68_4413)); }) / 9.0)) * 0.16)), Value(0.011), TX(13015), Value(0.0)}; invoke(t233614, NM(133), SITE(151827), t233615, uint32_t(5)); }); });
} }
(void)({ const Value t233618 = p_90428; ({ const Value t233619[] = {Value(0.0), Value(0.0), Value(0.09), TX(2394)}; invoke(t233618, NM(133), SITE(151828), t233619, uint32_t(4)); }); });
(void)({ const Value t233620 = p_90428; ({ const Value t233621[] = {Value(0.0), Value(0.0), Value(0.035), TX(13006)}; invoke(t233620, NM(133), SITE(151829), t233621, uint32_t(4)); }); });
return undefined;
}
// RARE 145249
Value w16715(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_4549;
}
// function 145667
Value w16763(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90835 = c.fn->held_()[0];  Value p_90836 = c[0]; 
Value s2_90837 = get(c2_90835, NM(283), SITE(152590)); Value d_90838 = ({ const Value t234650[] = {({ const Value t234651 = get(s2_90837, NM(292), SITE(152591)); !t234651.none() ? t234651 : Value(14.0); })}; call(G.dayOf4_4356, undefined, t234650, uint32_t(1)); }); Value lit6_90839 = ({ const bool t234652 = less(d_90838, Value(0.5), 0); t234652 ? Value(t234652) : get(s2_90837, NM(603), SITE(152592)); }); double j_90840 = (truthy(get(s2_90837, NM(93), SITE(152594))) ? (std::sin((num(get(c2_90835, NM(89), SITE(152593))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t234653 = p_90836; ({ const Value t234654[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit6_90839) ? TX(14749) : TX(14750))}; invoke(t234653, NM(313), SITE(152595), t234654, uint32_t(5)); }); });
(void)({ const Value t234655 = p_90836; ({ const Value t234656[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit6_90839) ? TX(4325) : TX(14751)), Value(0.0)}; invoke(t234655, NM(313), SITE(152596), t234656, uint32_t(6)); }); });
(void)({ const Value t234657 = listed({listed({TX(3783), Value(0.16)}), listed({TX(3565), Value(0.36)}), listed({TX(3540), Value(0.56)}), listed({TX(3993), Value(0.78)}), listed({TX(14666), Value(1.0)})}); ({ const Value t234658[] = {Value(function(w16764, "", 2, {s2_90837, p_90836, Value(j_90840)}, 2))}; invoke(t234657, NM(12), SITE(152597), t234658, uint32_t(1)); }); });
(void)({ const Value t234659 = p_90836; ({ const Value t234660[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit6_90839) ? TX(14752) : TX(14753)), Value(0.0)}; invoke(t234659, NM(313), SITE(152598), t234660, uint32_t(6)); }); });
(void)({ const Value t234661 = p_90836; ({ const Value t234662[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit6_90839) ? TX(14666) : TX(14754)), Value(0.0)}; invoke(t234661, NM(133), SITE(152599), t234662, uint32_t(5)); }); });
(void)({ const Value t234663 = p_90836; ({ const Value t234664[] = {glue({TX(14755), Value(0.3), TX(14756), Value((0.18 + (truthy(get(s2_90837, NM(2097), SITE(152600))) ? 0.1 : 0.0))), TX(14757)}), TX(14758), Value(0.0)}; invoke(t234663, NM(285), SITE(152601), t234664, uint32_t(3)); }); });
(void)({ const Value t234665 = p_90836; ({ const Value t234666[] = {TX(14759), TX(14758), Value(0.0)}; invoke(t234665, NM(285), SITE(152602), t234666, uint32_t(3)); }); });
if (truthy(get(s2_90837, NM(2097), SITE(152603)))) {
{
(void)({ const Value t234667 = p_90836; ({ const Value t234668[] = {TX(14760), TX(3984), G.INK12_4485, Value(0.01)}; invoke(t234667, NM(285), SITE(152604), t234668, uint32_t(4)); }); });
(void)({ const Value t234669 = p_90836; ({ const Value t234670[] = {Value(0.36), Value(0.38), Value(0.1), TX(3853), G.INK12_4485, Value(0.01)}; invoke(t234669, NM(133), SITE(152605), t234670, uint32_t(6)); }); });
(void)({ const Value t234671 = p_90836; ({ const Value t234672[] = {TX(14761), TX(5772), Value(0.0)}; invoke(t234671, NM(285), SITE(152606), t234672, uint32_t(3)); }); });
}
}
(void)({ const Value t234673 = p_90836; ({ const Value t234674[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(3828), Value(0.0)}; invoke(t234673, NM(313), SITE(152607), t234674, uint32_t(6)); }); });
(void)({ const Value t234675 = p_90836; ({ const Value t234676[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4182), Value(0.05)}; invoke(t234675, NM(330), SITE(152608), t234676, uint32_t(3)); }); });
return undefined;
}
// function 146473
Value w16858(const Call& c) { (void)c;     Value c2_91089 = c[0]; 
return ({ const Value t235404 = c2_91089; ({ const Value t235405[] = {TX(3899), Value(function(w16859, "", 1, {c2_91089}, 2))}; invoke(t235404, NM(2073), SITE(153135), t235405, uint32_t(2)); }); });
}
// function 146687
Value w16892(const Call& c) { (void)c;   const Value P14_91178 = c.fn->held_()[0];  Value p_91181 = c[0]; 
return ({ const Value t235671 = p_91181; ({ const Value t235672[] = {add(get(P14_91178, NM(562), SITE(153351)), Value(0.52)), Value(1.5), Value(function(w16893, "", 1, {}, 2))}; invoke(t235671, NM(546), SITE(153352), t235672, uint32_t(3)); }); });
}
// onseat 147485
Value w17039(const Call& c) { (void)c;     Value p_91556 = c[0]; Value x_91557 = c[1]; Value y_91558 = c[2]; Value bottle2_91559 = c[3]; 
(void)({ const Value t236693 = p_91556; ({ const Value t236694[] = {Value((num(x_91557) - 0.9)), Value((num(y_91558) - 0.7)), Value(1.8), Value(1.4), TX(3487), Value(0.0)}; invoke(t236693, NM(313), SITE(153961), t236694, uint32_t(6)); }); });
(void)({ const Value t236695 = p_91556; ({ const Value t236696[] = {x_91557, y_91558, Value(function(w17040, "", 1, {bottle2_91559}, 2))}; invoke(t236695, NM(546), SITE(153962), t236696, uint32_t(3)); }); });
return undefined;
}
// function 148930
Value w17136(const Call& c) { (void)c;     Value c2_91822 = c[0]; 
return get(get(c2_91822, NM(540), SITE(154293)), NM(907), SITE(154294));
}
// function 148931
Value w17137(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91823 = c[0]; 
const Value t237157 = c2_91823; needObject(t237157); Value P14_91824 = get(t237157, NM(99), SITE(154295)); double x_91825 = (num(get(get(get(P14_91824, NM(6), SITE(154296)), NM(496), SITE(154297)), NM(0), SITE(154298))) - 0.3); Value w_91826 = ({ const Value t237158[] = {TX(2705), get(P14_91824, NM(562), SITE(154299)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4397, t237158, uint32_t(3)); }); Value h4_91827 = ({ const Value t237159[] = {TX(2705), get(P14_91824, NM(562), SITE(154300))}; construct(G.Way2_4397, t237159, uint32_t(2)); });
(void)({ const Value t237172 = ({ const Value t237170 = ({ const Value t237168 = ({ const Value t237166 = ({ const Value t237164 = ({ const Value t237162 = ({ const Value t237160 = w_91826; ({ const Value t237161[] = {Value(x_91825)}; invoke(t237160, NM(895), SITE(154301), t237161, uint32_t(1)); }); }); ({ const Value t237163[] = {Value(1.0)}; invoke(t237162, NM(117), SITE(154302), t237163, uint32_t(1)); }); }); ({ const Value t237165[] = {TX(773), Value(1.4)}; invoke(t237164, NM(899), SITE(154303), t237165, uint32_t(2)); }); }); ({ const Value t237167[] = {TX(801), Value(1.6), made(SHAPE(793), {made(SHAPE(1104), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t237166, NM(899), SITE(154304), t237167, uint32_t(3)); }); }); ({ const Value t237169[] = {TX(773), Value(2.0)}; invoke(t237168, NM(899), SITE(154305), t237169, uint32_t(2)); }); }); ({ const Value t237171[] = {get(P14_91824, NM(562), SITE(154306))}; invoke(t237170, NM(895), SITE(154307), t237171, uint32_t(1)); }); }); invoke(t237172, NM(85), SITE(154308), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91826, NM(89), SITE(154309)), listed({listed({Value((((x_91825 - num(get(P14_91824, NM(562), SITE(154310)))) / 1.15) + 3.4)), TX(2705), TX(15044)})}), Value(array()), Value(function(w17138, "at", 1, {w_91826, Value(x_91825), P14_91824}, 2))});
}
// at 149106
Value w17187(const Call& c) { (void)c;   const Value w_91980 = c.fn->held_()[0]; const Value SHUT2_91982 = c.fn->held_()[1]; const Value t0_91981 = c.fn->held_()[2]; const Value x_91979 = c.fn->held_()[3];  Value t_91983 = c[0]; 
Value m3_91984 = ({ const Value t237604 = w_91980; ({ const Value t237605[] = {t_91983}; invoke(t237604, NM(6), SITE(154652), t237605, uint32_t(1)); }); }); bool shut3_91985 = less(t_91983, SHUT2_91982, 3);
if ((equal(get(m3_91984, NM(94), SITE(154653)), TX(799)) && less(t_91983, add(t0_91981, Value(1.0)), 0))) {
(void)({ const Value t237606 = TX(2805); set(m3_91984, NM(10), t237606, SITE(154654)); t237606; });
}
return made(SHAPE(2406), {m3_91984, Value(shut3_91985), listed({Value(function(w17188, "", 1, {x_91979, t_91983, t0_91981, Value(shut3_91985)}, 2))})});
}
// function 149882
Value w17297(const Call& c) { (void)c;      
return Value(0.22);
}
// VOICE3 149899
Value w17300(const Call& c) { Globals& G = *now_; (void)c;     Value room7_92263 = c[0]; 
return (truthy(element(G.OWN9_4595, room7_92263)) ? ({ const Value t238449 = get(element(G.OWN9_4595, room7_92263), NM(1330), SITE(155424)); truthy(t238449) ? t238449 : get(element(G.OWN9_4595, room7_92263), NM(2052), SITE(155425)); }) : room7_92263);
}
// act 149984
Value w17310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92291 = c[0]; Value t238583 = c[1]; if (t238583.undef()) t238583 = Value(object()); Value o_92292 = t238583; 
if (((equal(id_92291, TX(3894)) && equal(get(self, NM(534), SITE(155550)), TX(2705))) && !truthy(({ const Value t238584 = Value(toStr(get(get(self, NM(659), SITE(155551)), NM(999), SITE(155552)))); ({ const Value t238585[] = {TX(4174)}; invoke(t238584, NM(468), SITE(155553), t238585, uint32_t(1)); }); })))) {
(void)({ Value t238589 = get(self, NM(2340), SITE(155560)); ({ const Value t238588 = made(SHAPE(2420), {get(get(self, NM(659), SITE(155554)), NM(302), SITE(155555)), ({ const Value t238586 = get(get(self, NM(659), SITE(155556)), NM(999), SITE(155557)); truthy(t238586) ? t238586 : Value(0.0); }), ({ const Value t238587 = get(get(self, NM(659), SITE(155558)), NM(1319), SITE(155559)); truthy(t238587) ? t238587 : Value(0.0); })}); set(t238589, NM(277), t238588, SITE(155561)); t238588; }); });
}
Value go4_92293 = Value(function(w17311, "go4", 0, {o_92292, self}, 2));
if ((!truthy(get(self, NM(2230), SITE(155562))) || !truthy(get(self, NM(534), SITE(155563))))) {
{
(void)call(go4_92293, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_92294 = f5229(id_92291, ({ Obj* t238590 = object(7); t238590->put(NM(540), get(self, NM(540), SITE(155564))); t238590->put(NM(886), ({ const Value t238591[] = {get(self, NM(534), SITE(155565))}; call(G.HOST_4687, undefined, t238591, uint32_t(1)); })); t238590->put(NM(534), get(self, NM(534), SITE(155566))); t238590->put(NM(1330), ({ const Value t238592[] = {get(self, NM(534), SITE(155567))}; call(G.VOICE3_4688, undefined, t238592, uint32_t(1)); })); t238590->put(NM(659), get(self, NM(659), SITE(155568))); t238590->put(NM(999), ({ const Value t238593 = get(get(self, NM(659), SITE(155569)), NM(999), SITE(155570)); truthy(t238593) ? t238593 : Value(0.0); })); copyInto(t238590, o_92292); Value{t238590}; })); Value week2_92295 = ({ const Value t238594 = get(get(self, NM(659), SITE(155571)), NM(1319), SITE(155572)); truthy(t238594) ? t238594 : Value(0.0); }); bool again3_92296 = equal(({ Value t238597 = ({ const Value t238596 = get(self, NM(2340), SITE(155575)); Value t238595 = get(t238596, NM(3712), SITE(155573)); if (!truthy(t238595)) { t238595 = Value(object()); set(t238596, NM(3712), t238595, SITE(155574)); } t238595; }); element(t238597, add(get(self, NM(534), SITE(155576)), id_92291)); }), week2_92295); bool short_92297 = (!truthy(get(a2_92294, NM(492), SITE(155577))) && (again3_92296 || equal(get(self, NM(2230), SITE(155578)), Value(1.0))));
(void)({ Value t238599 = get(get(self, NM(2340), SITE(155579)), NM(3712), SITE(155580)); ({ const Value t238598 = week2_92295; put(t238599, add(get(self, NM(534), SITE(155581)), id_92291), t238598); t238598; }); });
(void)({ const Value t238600 = self; invoke(t238600, NM(54), SITE(155582), nullptr, uint32_t(0)); });
(void)({ const Value t238601 = null; set(self, NM(1980), t238601, SITE(155583)); t238601; });
(void)({ const Value t238602 = null; set(self, NM(1904), t238602, SITE(155584)); t238602; });
(void)({ const Value t238603 = self; invoke(t238603, NM(107), SITE(155585), nullptr, uint32_t(0)); });
Value lines2_92298 = ({ const Value t238606 = ({ const Value t238604 = get(a2_92294, NM(372), SITE(155586)); ({ const Value t238605[] = {Value(function(w17312, "", 1, {self}, 2))}; invoke(t238604, NM(41), SITE(155587), t238605, uint32_t(1)); }); }); ({ const Value t238607[] = {Value(function(w17313, "", 1, {}, 2))}; invoke(t238606, NM(4), SITE(155588), t238607, uint32_t(1)); }); });
if ((equal(id_92291, TX(2562)) && equal(get(self, NM(534), SITE(155589)), TX(2707)))) {
(void)({ const Value t238608 = lines2_92298; ({ const Value t238609[] = {listed({Value(12.0), TX(955), TX(15085)})}; invoke(t238608, NM(5), SITE(155590), t238609, uint32_t(1)); }); });
}
if (truthy(get(o_92292, NM(657), SITE(155591)))) {
{
Value own8_92303 = ({ const Value t238610 = lines2_92298; ({ const Value t238611[] = {Value(function(w17314, "", 1, {self}, 2))}; invoke(t238610, NM(4), SITE(155592), t238611, uint32_t(1)); }); });
(void)({ const double t238612 = 0.0; set(lines2_92298, NM(7), Value(t238612), SITE(155593)); t238612; });
(void)({ const Value t238613 = lines2_92298; ({ Arr* t238614 = array(1); spread(t238614, own8_92303); const Value t238614r = invoke(t238613, NM(5), SITE(155594), t238614->a, uint32_t(t238614->n)); keep(t238614); t238614r; }); });
}
}
(void)({ const Value t238617 = ({ Obj* t238615 = object(9); copyInto(t238615, a2_92294); t238615->put(NM(657), get(o_92292, NM(657), SITE(155595))); t238615->put(NM(320), (short_92297 ? element(get(a2_92294, NM(1603), SITE(155596)), 0.0) : Value(0.0))); t238615->put(NM(618), (short_92297 ? element(get(a2_92294, NM(1603), SITE(155597)), 1.0) : get(a2_92294, NM(11), SITE(155598)))); t238615->put(NM(372), lines2_92298); t238615->put(NM(827), Value(0.0)); t238615->put(NM(895), go4_92293); t238615->put(NM(37), ({ const bool t238616 = equal(get(self, NM(534), SITE(155599)), TX(2705)); !t238616 ? Value(t238616) : get(o_92292, NM(37), SITE(155600)); })); t238615->put(NM(133), o_92292); Value{t238615}; }); set(self, NM(100), t238617, SITE(155601)); t238617; });
(void)({ Value t238619 = get(self, NM(100), SITE(155604)); ({ const Value t238618 = get(get(self, NM(100), SITE(155602)), NM(320), SITE(155603)); set(t238619, NM(827), t238618, SITE(155605)); t238618; }); });
if (truthy(({ const Value t238620 = get(a2_92294, NM(433), SITE(155606)); !truthy(t238620) ? t238620 : get(self, NM(560), SITE(155607)); }))) {
(void)({ const Value t238621 = global(NM(2), SITE(155608)); ({ const Value t238622[] = {get(self, NM(1313), SITE(155609)), ({ const Value t238623 = self; ({ const Value t238624[] = {get(self, NM(433), SITE(155610))}; invoke(t238623, NM(394), SITE(155611), t238624, uint32_t(1)); }); }), made(SHAPE(268), {Value(true)})}; invoke(t238621, NM(542), SITE(155612), t238622, uint32_t(3)); }); });
}
return get(self, NM(100), SITE(155613));
}
// save 150566
Value w17413(const Call& c) { (void)c;   const Value app_92605 = c.fn->held_()[0];  Value m3_92608 = c[0]; 
return ({ const Value t239749 = get(app_92605, NM(1642), SITE(156730)); ({ const Value t239750[] = {TX(1147), m3_92608}; invoke(t239749, NM(328), SITE(156731), t239750, uint32_t(2)); }); });
}
// function 150570
Value w17419(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_92605 = c.fn->held_()[0];  Value id_92613 = c[0]; 
Value l_92614 = element(G.BY_4635, id_92613);
if (truthy(l_92614)) {
(void)({ Value t239763 = get(self, NM(1956), SITE(156738)); ({ const Value t239762 = element(l_92614, 3.0); set(t239763, NM(2172), t239762, SITE(156739)); t239762; }); });
}
(void)({ Value t239765; t239765 = ({ const Value t239766 = app_92605; const Value t239767 = get(t239766, NM(2193), SITE(156740)); if (t239767.none()) goto L239764; ({ const Value t239768[] = {get(self, NM(474), SITE(156741)), id_92613}; call(t239767, t239766, t239768, uint32_t(2)); }); }); L239764: t239765; });
return undefined;
}
// S35 151045
Value w17508(const Call& c) { Globals& G = *now_; (void)c;     Value t_92827 = c[0]; Value a2_92828 = c[1]; Value b_92829 = c[2]; 
return ({ const Value t240257[] = {Value(({ double t240258 = (num(t_92827) - num(a2_92828)); (t240258 / (num(b_92829) - num(a2_92828))); }))}; call(G.ease21_4724, undefined, t240257, uint32_t(1)); });
}
// truck2 151988
Value w17646(const Call& c) { Globals& G = *now_; (void)c;     Value p_93333 = c[0]; Value o_93334 = c[1]; 
const Value t241467 = o_93334; needObject(t241467); Value lift6_93335 = get(t241467, NM(123), SITE(157928)); Value roll4_93336 = get(t241467, NM(652), SITE(157929)); Value Y_93337 = TX(15332);
(void)({ const Value t241468 = p_93333; ({ const Value t241469[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t241468, NM(82), SITE(157930), t241469, uint32_t(4)); }); });
(void)({ const Value t241470 = p_93333; ({ const Value t241471[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(15333)}; invoke(t241470, NM(313), SITE(157931), t241471, uint32_t(5)); }); });
(void)({ const Value t241472 = p_93333; ({ const Value t241473[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_93335, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_4798, NM(976), SITE(157932)))) + 0.32)), Value((num(lift6_93335) - 0.02))})}), TX(2404), Value(0.1)}; invoke(t241472, NM(381), SITE(157933), t241473, uint32_t(3)); }); });
(void)({ const Value t241474 = p_93333; ({ const Value t241475[] = {Value(((-num(get(G.TRUCK2_4798, NM(976), SITE(157934)))) - 0.36)), Value((num(lift6_93335) - 0.07)), Value(0.7), Value(0.07), TX(15334)}; invoke(t241474, NM(313), SITE(157935), t241475, uint32_t(5)); }); });
(void)({ const Value t241476 = p_93333; ({ const Value t241477[] = {listed({listed({Value(((-num(get(G.TRUCK2_4798, NM(976), SITE(157936)))) + 0.28)), lift6_93335}), listed({Value(((-num(get(G.TRUCK2_4798, NM(976), SITE(157937)))) + 0.36)), add(lift6_93335, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_4798, NM(976), SITE(157938)))) + 0.42)), add(lift6_93335, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_4798, NM(976), SITE(157939)))) + 0.36)), Value((num(lift6_93335) - 0.05))})}), TX(15334)}; invoke(t241476, NM(702), SITE(157940), t241477, uint32_t(2)); }); });
(void)({ const Value t241478 = p_93333; ({ const Value t241479[] = {listed({listed({Value(((-num(get(G.TRUCK2_4798, NM(976), SITE(157941)))) - 0.28)), lift6_93335}), listed({Value(((-num(get(G.TRUCK2_4798, NM(976), SITE(157942)))) - 0.37)), add(lift6_93335, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_4798, NM(976), SITE(157943)))) - 0.42)), add(lift6_93335, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_4798, NM(976), SITE(157944)))) - 0.36)), Value((num(lift6_93335) - 0.05))})}), TX(15334)}; invoke(t241478, NM(702), SITE(157945), t241479, uint32_t(2)); }); });
(void)({ const Value t241480 = p_93333; ({ const Value t241481[] = {TX(15335), Y_93337}; invoke(t241480, NM(285), SITE(157946), t241481, uint32_t(2)); }); });
(void)({ const Value t241482 = p_93333; ({ const Value t241483[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(15336), Value(0.02)}; invoke(t241482, NM(330), SITE(157947), t241483, uint32_t(3)); }); });
for (Walk t241484(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t241484.next();) { const Value t241485 = listOf(t241484.now()); Value a2_93343 = element(t241485, 0.0); Value w_93344 = element(t241485, 1.0);
{
(void)({ const Value t241486 = p_93333; ({ const Value t241487[] = {a2_93343, Value(0.92), w_93344, Value(0.38), TX(15337), TX(15338), Value(0.02), Value(0.012)}; invoke(t241486, NM(313), SITE(157948), t241487, uint32_t(8)); }); });
(void)({ const Value t241488 = p_93333; ({ const Value t241489[] = {Value((num(add(a2_93343, Value((num(w_93344) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(15339), Value(0.0)}; invoke(t241488, NM(313), SITE(157949), t241489, uint32_t(6)); }); });
}
}
(void)({ const Value t241490 = p_93333; ({ const Value t241491[] = {TX(15340), TX(15341), Value(0.0)}; invoke(t241490, NM(285), SITE(157950), t241491, uint32_t(3)); }); });
(void)({ const Value t241492 = p_93333; ({ const Value t241493[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(2404), Value(0.14)}; invoke(t241492, NM(381), SITE(157951), t241493, uint32_t(3)); }); });
(void)({ const Value t241494 = p_93333; ({ const Value t241495[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(5614), Value(0.17)}; invoke(t241494, NM(381), SITE(157952), t241495, uint32_t(3)); }); });
(void)({ const Value t241496 = p_93333; ({ const Value t241497[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5142), Value(0.09)}; invoke(t241496, NM(381), SITE(157953), t241497, uint32_t(3)); }); });
(void)({ const Value t241498 = p_93333; ({ const Value t241499[] = {Value(0.15), Value(2.42), Value(0.1), TX(2404)}; invoke(t241498, NM(133), SITE(157954), t241499, uint32_t(4)); }); });
(void)({ const Value t241500 = p_93333; ({ const Value t241501[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4051), Value(0.022)}; invoke(t241500, NM(330), SITE(157955), t241501, uint32_t(3)); }); });
(void)({ const Value t241502 = p_93333; ({ const Value t241503[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(5614), Value(0.035)}; invoke(t241502, NM(162), SITE(157956), t241503, uint32_t(7)); }); });
(void)({ const Value t241504 = p_93333; ({ const Value t241505[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5142), Value(1.0), Value(0.04)}; invoke(t241504, NM(313), SITE(157957), t241505, uint32_t(7)); }); });
(void)({ const Value t241506 = p_93333; ({ const Value t241507[] = {TX(15342), Y_93337}; invoke(t241506, NM(285), SITE(157958), t241507, uint32_t(2)); }); });
(void)({ const Value t241508 = p_93333; ({ const Value t241509[] = {TX(15343), TX(15344)}; invoke(t241508, NM(285), SITE(157959), t241509, uint32_t(2)); }); });
if (truthy(get(o_93334, NM(1080), SITE(157960)))) {
{
(void)({ const Value t241510 = p_93333; ({ const Value t241511[] = {TX(15345), TX(15316), Value(0.0)}; invoke(t241510, NM(285), SITE(157961), t241511, uint32_t(3)); }); });
(void)({ const Value t241512 = p_93333; ({ const Value t241513[] = {Value(4.24), Value(1.93), Value(0.115), TX(3543), Value(0.0)}; invoke(t241512, NM(133), SITE(157962), t241513, uint32_t(5)); }); });
(void)({ const Value t241514 = p_93333; ({ const Value t241515[] = {TX(15346), TX(15191), Value(0.0)}; invoke(t241514, NM(285), SITE(157963), t241515, uint32_t(3)); }); });
}
}
(void)({ const Value t241516 = p_93333; ({ const Value t241517[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(15347), Value(0.018)}; invoke(t241516, NM(330), SITE(157964), t241517, uint32_t(3)); }); });
(void)({ const Value t241518 = p_93333; ({ const Value t241519[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4022), Value(0.0)}; invoke(t241518, NM(313), SITE(157965), t241519, uint32_t(6)); }); });
(void)({ const Value t241520 = p_93333; ({ const Value t241521[] = {TX(15348), Value(4.4), Value(1.2), Value(0.19), TX(15349)}; invoke(t241520, NM(89), SITE(157966), t241521, uint32_t(5)); }); });
(void)({ const Value t241522 = p_93333; ({ const Value t241523[] = {TX(15350), Value(4.4), Value(1.03), Value(0.11), TX(15349), TX(34), Value(600.0)}; invoke(t241522, NM(89), SITE(157967), t241523, uint32_t(7)); }); });
(void)({ const Value t241524 = p_93333; ({ const Value t241525[] = {TX(15351), TX(15341), Value(0.0)}; invoke(t241524, NM(285), SITE(157968), t241525, uint32_t(3)); }); });
(void)({ const Value t241526 = p_93333; ({ const Value t241527[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(5614), Value(1.0), Value(0.03)}; invoke(t241526, NM(313), SITE(157969), t241527, uint32_t(7)); }); });
(void)({ const Value t241528 = p_93333; ({ const Value t241529[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_93334, NM(26), SITE(157970))) ? TX(15352) : TX(4190)), Value(1.0), Value(0.03)}; invoke(t241528, NM(313), SITE(157971), t241529, uint32_t(7)); }); });
(void)({ const Value t241530 = p_93333; ({ const Value t241531[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(15353), Value(0.0)}; invoke(t241530, NM(313), SITE(157972), t241531, uint32_t(6)); }); });
(void)({ const Value t241532 = p_93333; ({ const Value t241533[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5142)}; invoke(t241532, NM(313), SITE(157973), t241533, uint32_t(5)); }); });
(void)({ const Value t241534 = p_93333; ({ const Value t241535[] = {TX(15354), TX(15355)}; invoke(t241534, NM(285), SITE(157974), t241535, uint32_t(2)); }); });
(void)({ const Value t241536 = p_93333; ({ const Value t241537[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_93334, NM(26), SITE(157975))) ? TX(5345) : TX(3532)), Value(0.0)}; invoke(t241536, NM(313), SITE(157976), t241537, uint32_t(6)); }); });
(void)f17647(get(G.TRUCK2_4798, NM(660), SITE(157977)), Value(1.0), p_93333, roll4_93336);
(void)f17647(get(G.TRUCK2_4798, NM(473), SITE(157978)), undefined, p_93333, roll4_93336);
return undefined;
}
// function 152143
Value w17662(const Call& c) { Globals& G = *now_; (void)c;   const Value o_93408 = c.fn->held_()[0];  Value v_93410 = c[0]; Value i_93411 = c[1]; 
return Value(double(i32(num(({ const Value t241756[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_93411), v_93410, o_93408}; call(G.mix31_4752, undefined, t241756, uint32_t(3)); }))) | i32(0.0)));
}
// function 152226
Value w17673(const Call& c) { (void)c;   const Value f3_93438 = c.fn->held_()[0];  Value __93439 = c[0]; Value i_93440 = c[1]; 
return ({ const Value t241797[] = {Value((num(i_93440) / 69.0))}; call(f3_93438, undefined, t241797, uint32_t(1)); });
}
// function 152229
Value w17677(const Call& c) { Globals& G = *now_; (void)c;   const Value p_93443 = c.fn->held_()[0]; const Value a2_93445 = c.fn->held_()[1]; const Value z_93447 = c.fn->held_()[2]; const Value b_93446 = c.fn->held_()[3]; const Value col_93448 = c.fn->held_()[4]; const Value w_93449 = c.fn->held_()[5];  Value c2_93450 = c[0]; Value n3_93451 = c[1]; 
return ({ const Value t241805[] = {p_93443, ({ const Value t241806 = element(G.HAND2_4825, c2_93450); ({ const Value t241807[] = {Value(function(w17678, "", 1, {a2_93445, n3_93451, z_93447, b_93446}, 2))}; invoke(t241806, NM(41), SITE(158142), t241807, uint32_t(1)); }); }), Value(1.0), col_93448, w_93449}; call(G.inked_4822, undefined, t241805, uint32_t(5)); });
}
// function 153055
Value w17773(const Call& c) { (void)c;   const double w_93911 = num(c.fn->held_()[0]); const double h4_93912 = num(c.fn->held_()[1]); const Value col_93941 = c.fn->held_()[2]; const Value more7_93943 = c.fn->held_()[3]; const Value r_93940 = c.fn->held_()[4];  Value p_93944 = c[0]; 
return ({ const Value t243139 = p_93944; ({ const Value t243140[] = {Value((-0.012)), Value(0.0), Value(function(w17774, "", 1, {Value(w_93911), Value(h4_93912), col_93941, more7_93943}, 2)), r_93940}; invoke(t243139, NM(546), SITE(159317), t243140, uint32_t(4)); }); });
}
// lines 154114
Value w17918(const Call& c) { Globals& G = *now_; (void)c;     Value p_94526 = c[0]; Value a2_94527 = c[1]; Value y_94528 = c[2]; Value w_94529 = c[3]; Value n3_94530 = c[4]; Value t244564 = c[5]; if (t244564.undef()) t244564 = TX(15672); Value c2_94531 = t244564; 
{ double i_94532 = 0.0;
for (; less(Value(i_94532), n3_94530, 0); (i_94532 = (i_94532 + 1.0))) {
(void)({ const Value t244566 = p_94526; ({ const Value t244567[] = {a2_94527, Value((num(y_94528) - (i_94532 * 0.0095))), Value((num(w_94529) * (({ double t244569 = i_94532; (t244569 == (num(n3_94530) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t244568[] = {Value(i_94532), Value(double(i32((num(a2_94527) * 99.0)) | i32(0.0)))}; call(G.hash_28, undefined, t244568, uint32_t(2)); }))))))), Value(0.0034), c2_94531, Value(0.0)}; invoke(t244566, NM(313), SITE(160234), t244567, uint32_t(6)); }); });
} }
return undefined;
}
// function 154413
Value w17961(const Call& c) { (void)c;   const Value q2_94637 = c.fn->held_()[0];  Value p3_94648 = c[0]; 
return ({ Value t244938 = get(get(q2_94637, NM(824), SITE(160390)), NM(302), SITE(160391)); f4139(p3_94648, t244938, made(SHAPE(761), {Value(1.0)})); });
}
// live 154623
Value w17995(const Call& c) { Globals& G = *now_; (void)c;     Value p_94744 = c[0]; Value t_94745 = c[1]; 
(void)({ const Value t245147[] = {p_94744, Value(1.9), TX(732), ({ Obj* t245148 = object(3); t245148->put(NM(89), t_94745); t245148->put(NM(121), Value(1.0)); copyInto(t245148, (less(t_94745, Value(1.8), 0) ? made(SHAPE(793), {made(SHAPE(1104), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t245149[] = {Value((num(t_94745) * 11.0))}; call(G.sin9_4883, undefined, t245149, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_94745, Value(5.4), 0) ? made(SHAPE(559), {TX(742)}) : made(SHAPE(793), {made(SHAPE(1104), {listed({Value(0.34), Value((0.02 + ({ double t245151 = (0.05 * Jmax(0.0, num(({ const Value t245150[] = {Value(((num(t_94745) - 5.4) * 6.0))}; call(G.sin9_4883, undefined, t245150, uint32_t(1)); })))); (t245151 * (less(t_94745, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t245148}; })}; call(G.man2_4888, undefined, t245147, uint32_t(4)); });
(void)({ const Value t245152[] = {p_94744, Value(5.0), Value(0.6)}; call(G.bar2_4905, undefined, t245152, uint32_t(3)); });
(void)({ const Value t245153[] = {p_94744, Value(2.55)}; call(G.till_4906, undefined, t245153, uint32_t(2)); });
(void)({ const Value t245154 = p_94744; ({ const Value t245155[] = {Value(4.1), Value(0.99), Value(function(w17996, "", 1, {}, 2))}; invoke(t245154, NM(546), SITE(160495), t245155, uint32_t(3)); }); });
return undefined;
}
// live 154968
Value w18054(const Call& c) { Globals& G = *now_; (void)c;     Value p_94893 = c[0]; Value t_94894 = c[1]; 
(void)({ const Value t245615 = p_94893; ({ const Value t245616[] = {Value(3.35), Value(0.0), Value(function(w18055, "", 1, {}, 2))}; invoke(t245615, NM(546), SITE(160644), t245616, uint32_t(3)); }); });
(void)({ const Value t245617[] = {p_94893, Value(2.25), TX(15824), ({ Obj* t245618 = object(2); t245618->put(NM(89), t_94894); copyInto(t245618, (less(t_94894, Value(3.4), 0) ? made(SHAPE(559), {TX(773)}) : (less(t_94894, Value(5.8), 0) ? made(SHAPE(2485), {TX(484), made(SHAPE(1104), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t245619[] = {Value((num(t_94894) * 3.0))}; call(G.sin9_4883, undefined, t245619, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(559), {TX(803)})))); Value{t245618}; })}; call(G.man2_4888, undefined, t245617, uint32_t(4)); });
(void)({ const Value t245620[] = {p_94893, Value(7.0), Value((-0.02)), Value(function(w18057, "", 2, {t_94894}, 2))}; call(G.px2_4761, undefined, t245620, uint32_t(4)); });
return undefined;
}
// function 155778
Value w18202(const Call& c) { Globals& G = *now_; (void)c;     Value x_95203 = c[0]; 
return glue({TX(15961), (truthy(get(x_95203, NM(834), SITE(161688))) ? TX(3086) : (truthy(get(x_95203, NM(916), SITE(161687))) ? TX(4551) : TX(26))), TX(15962), (truthy(get(x_95203, NM(834), SITE(161690))) ? TX(3086) : (truthy(get(x_95203, NM(916), SITE(161689))) ? TX(4493) : TX(15963))), TX(4409), (truthy(get(x_95203, NM(834), SITE(161692))) ? TX(15964) : (truthy(get(x_95203, NM(916), SITE(161691))) ? TX(15965) : TX(15966))), TX(15952), ({ const Value t246784[] = {get(x_95203, NM(18), SITE(161693))}; call(G.h3_4923, undefined, t246784, uint32_t(1)); }), TX(15405), (truthy(get(x_95203, NM(834), SITE(161695))) ? TX(26) : ({ const Value t246785[] = {get(x_95203, NM(422), SITE(161694))}; call(G.h3_4923, undefined, t246785, uint32_t(1)); })), TX(15967)});
}
// function 155939
Value w18289(const Call& c) { (void)c;     Value g_95398 = c[0]; 
return get(g_95398, NM(1843), SITE(162310));
}
// function 156680
Value w18350(const Call& c) { (void)c;   Box* id_95483 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_95480 = c.fn->held_()[1]; const Value up6_95482 = c.fn->held_()[2];  Value e_95486 = c[0]; 
if (({ Value t247865 = get(e_95486, NM(2220), SITE(162726)); equal(t247865, id_95483->v); })) {
{
(void)(id_95483->v = null);
(void)({ const Value t247866 = get(el2_95480, NM(43), SITE(162727)); ({ const Value t247867[] = {TX(4423)}; invoke(t247866, NM(2240), SITE(162728), t247867, uint32_t(1)); }); });
(void)({ Value t247869; t247869 = ({ const Value t247870 = up6_95482; if (t247870.none()) goto L247868; call(t247870, undefined, nullptr, uint32_t(0)); }); L247868: t247869; });
}
}
return undefined;
}
// function 157557
Value w18544(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_5114 = Value(0.0));
if (truthy(({ const Value t248896 = G.sheet8_5081; !truthy(t248896) ? t248896 : Value(!equal(G.sheet8_5081, TX(4433))); }))) {
(void)f5406(G.sheet8_5081, Value(true));
}
return undefined;
}
// saved 157758
Value w18571(const Call& c) { Globals& G = *now_; (void)c;     Value i_95704 = c[0]; 
return ({ const Value t248947 = G.store4_3928; ({ const Value t248948[] = {add(TX(13431), i_95704), Value(object())}; invoke(t248947, NM(325), SITE(163764), t248948, uint32_t(2)); }); });
}
// tell 157784
Value w18594(const Call& c) { (void)c;     Value g_95720 = c[0]; 
return f5421(g_95720, undefined, undefined);
}
// function 157921
Value w18632(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_5025, undefined, nullptr, uint32_t(0));
}
// function 157942
Value w18643(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t249151 = !truthy(get(get(G.pad_5144, NM(41), SITE(163919)), NM(1510), SITE(163920))); !t249151 ? Value(t249151) : ({ const Value t249150 = ({ const Value t249148 = get(G.body2_4932, NM(43), SITE(163921)); ({ const Value t249149[] = {TX(4527)}; invoke(t249148, NM(2207), SITE(163922), t249149, uint32_t(1)); }); }); truthy(t249150) ? t249150 : Value((equal(get(G.S36_4958, NM(997), SITE(163923)), TX(15)) && less(call(G.phase_5050, undefined, nullptr, uint32_t(0)), Value(3.0), 3))); }); }))) {
return call(G.again2_5142, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t249152[] = {G.micT_5139}; call(global(NM(1227), SITE(163924)), undefined, t249152, uint32_t(1)); });
(void)(G.micT_5139 = ({ const Value t249153[] = {Value(function(w18644, "", 0, {}, 2)), Value(450.0)}; call(global(NM(1008), SITE(163925)), undefined, t249153, uint32_t(2)); }));
return undefined;
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)w82, "figure.js:193 camera"},
{(const void*)w113, "figure.js:197 handfan"},
{(const void*)f334, "alpsview.js:27 r"},
{(const void*)w342, "alpsview.js:109 function"},
{(const void*)f349, "alpsview.js:178 gallery"}, {(const void*)w349, "alpsview.js:178 gallery"},
{(const void*)f489, "road.js:170 blend3"}, {(const void*)w489, "road.js:170 blend3"},
{(const void*)w653, "wildkin.js:16 on"},
{(const void*)f663, "wildkin.js:53 neck"},
{(const void*)w883, "stationlocal.js:80 function"},
{(const void*)w922, "stationlocal.js:109 function"},
{(const void*)g949, "stationlocal.js:122 function"}, {(const void*)w949, "stationlocal.js:122 function"},
{(const void*)w956, "stationlocal.js:123 function"},
{(const void*)w984, "stationlocal.js:137 function"},
{(const void*)g1027, "stationlocal.js:171 function"}, {(const void*)w1027, "stationlocal.js:171 function"},
{(const void*)w1043, "stationwild.js:17 function"},
{(const void*)w1049, "stationwild.js:19 function"},
{(const void*)w1096, "stationwild.js:39 function"},
{(const void*)w1248, "stationrest.js:71 function"},
{(const void*)w1295, "stationmoonrest.js:40 function"},
{(const void*)f1502, "carpipes.js:44 put5"},
{(const void*)f1511, "carart.js:1192 at11"},
{(const void*)f1579, "carart.js:1345 hatOf"},
{(const void*)w1788, "cloudpaint.js:202 tint3"},
{(const void*)w1804, "clouds.js:193 function"},
{(const void*)f1867, "light.js:170 paintSky"},
{(const void*)f1988, "roadview.js:456 rested"}, {(const void*)w1988, "roadview.js:456 rested"},
{(const void*)f1998, "roadview.js:467 put5"}, {(const void*)w1998, "roadview.js:467 put5"},
{(const void*)f2079, "roadview.js:640 veh_"},
{(const void*)w2130, "roadview.js:172 keep"},
{(const void*)w2210, "roadview.js:707 function"},
{(const void*)f2274, "mend.js:16 area5"},
{(const void*)f2281, "mend.js:21 t"},
{(const void*)w2297, "stop.js:55 function"},
{(const void*)w2469, "japantokyo.js:134 function"},
{(const void*)w2563, "moonlock.js:77 function"},
{(const void*)f2615, "mooncity.js:63 t"}, {(const void*)w2615, "mooncity.js:63 t"},
{(const void*)w2651, "mooncity.js:110 function"},
{(const void*)f2730, "mooncity.js:192 G14"},
{(const void*)w2770, "mooncity.js:247 PX"},
{(const void*)w2794, "moonsky.js:17 function"},
{(const void*)f2863, "dreamview.js:96 W6"},
{(const void*)w2903, "moonlockview.js:90 function"},
{(const void*)w2939, "form3.js:36 function"},
{(const void*)f2946, "form3.js:62 push"},
{(const void*)f3140, "meet.js:16 fr"},
{(const void*)f3192, "alpsvillage.js:42 h4"},
{(const void*)w3340, "nevadaland.js:160 function"},
{(const void*)w3539, "asiaplaces.js:89 function"},
{(const void*)f3585, "africaplaces.js:72 mat5"}, {(const void*)w3585, "africaplaces.js:72 mat5"},
{(const void*)f3618, "floridaview.js:65 shoals"},
{(const void*)f3622, "floridaview.js:76 coastline"},
{(const void*)w3703, "floridaplaces.js:107 function"},
{(const void*)f3722, "floridacity.js:28 r"},
{(const void*)w3910, "solid.js:34 function"},
{(const void*)f3919, "solid.js:39 bare6"},
{(const void*)f3971, "solid.js:71 sheetOf2"},
{(const void*)w3982, "solid.js:72 function"},
{(const void*)f4022, "solid.js:115 m4"}, {(const void*)w4022, "solid.js:115 m4"},
{(const void*)f4089, "traffic.js:382 cabface"},
{(const void*)f4097, "traffic.js:520 lug"},
{(const void*)f4191, "strip.js:8 glyph"},
{(const void*)w4214, "rival.js:13 function"},
{(const void*)f4313, "builder.js:20 bodily"}, {(const void*)w4313, "builder.js:20 bodily"},
{(const void*)w4358, "builder.js:99 function"},
{(const void*)w4473, "career.js:627 function"},
{(const void*)f4479, "career.js:643 enter"},
{(const void*)f4506, "career.js:691 won"},
{(const void*)w4687, "shopmarta.js:19 function"},
{(const void*)w4796, "shopollie.js:132 function"},
{(const void*)w4900, "shophome.js:64 function"},
{(const void*)w4947, "shopshed.js:123 function"},
{(const void*)f5029, "shopshed.js:229 leaves3"}, {(const void*)w5029, "shopshed.js:229 leaves3"},
{(const void*)f5069, "shopshed.js:267 caught"}, {(const void*)w5069, "shopshed.js:267 caught"},
{(const void*)w5110, "shopshed.js:301 function"},
{(const void*)w5117, "shoppaint.js:31 at"},
{(const void*)w5187, "shopacts.js:82 at"},
{(const void*)f5201, "shopacts.js:101 fit2"}, {(const void*)w5201, "shopacts.js:101 fit2"},
{(const void*)w5204, "shopacts.js:105 function"},
{(const void*)f5249, "shopvoice.js:30 seeded2"},
{(const void*)f5267, "shopdeal.js:63 round12"},
{(const void*)w5338, "shopbig.js:54 function"},
{(const void*)w5355, "tin.js:23 go4"},
{(const void*)w5462, "report.js:17 function"},
{(const void*)w5565, "motion.js:132 edges"},
{(const void*)w5566, "motion.js:138 tail"},
{(const void*)w5578, "tune.js:2 at"},
{(const void*)w5623, "draw.js:126 function"},
{(const void*)f5624, "draw.js:131 pos"},
{(const void*)w5644, "draw.js:163 function"},
{(const void*)w5678, "draw.js:232 function"},
{(const void*)w5709, "dials2.js:41 live"},
{(const void*)w5904, "dials.js:71 bowl"},
{(const void*)w6014, "dials.js:331 back"},
{(const void*)w6016, "dials.js:332 function"},
{(const void*)w6105, "dials.js:442 draw"},
{(const void*)w6125, "form.js:21 less"},
{(const void*)w6179, "figure.js:32 bend"},
{(const void*)w6267, "figure.js:121 pray"},
{(const void*)w6304, "ride.js:1 KEEP"},
{(const void*)w6341, "germanykit.js:5 snowOn"},
{(const void*)w6467, "germanydom.js:12 windowsLit"},
{(const void*)w6561, "alpsview.js:73 function"},
{(const void*)w6671, "germanysights.js:97 function"},
{(const void*)w6704, "germanysights.js:155 function"},
{(const void*)w6716, "germanyland.js:6 sandstone"},
{(const void*)w6724, "germanyland.js:15 lignite"},
{(const void*)w6772, "germanyland.js:74 function"},
{(const void*)w6779, "germanyland.js:149 r"},
{(const void*)w6979, "roadhorn.js:62 flash"},
{(const void*)w6993, "roadfast.js:7 cop"},
{(const void*)w7058, "roadclose.js:47 function"},
{(const void*)w7145, "roadhand.js:86 way"},
{(const void*)w7323, "moonsuit.js:17 coat"},
{(const void*)w7327, "moonsuit.js:20 face"},
{(const void*)w7656, "stationlife.js:105 back"},
{(const void*)w7702, "stationlife.js:163 direct"},
{(const void*)w7838, "stationlife.js:260 grill"},
{(const void*)w7936, "paint.js:85 draw"},
{(const void*)w7973, "carart.js:1283 HAT"},
{(const void*)w8058, "roadage.js:78 function"},
{(const void*)f8077, "roadage.js:92 someLane"}, {(const void*)w8077, "roadage.js:92 someLane"},
{(const void*)w8110, "roadage.js:149 function"},
{(const void*)w8129, "roadpaint.js:14 function"},
{(const void*)w8157, "cloudpaint.js:120 function"},
{(const void*)w8177, "cloudpaint.js:165 ac"},
{(const void*)w8360, "weatherview.js:55 things"},
{(const void*)w8406, "weatherview.js:151 drops"},
{(const void*)w8453, "stills.js:10 alive"},
{(const void*)f8489, "roadview.js:96 at11"},
{(const void*)w8572, "herd.js:7 function"},
{(const void*)w8691, "asiaview.js:33 many"},
{(const void*)w8695, "asiaview.js:40 frond"},
{(const void*)w8702, "asiaview.js:48 banyan"},
{(const void*)w8725, "asiaview.js:186 plant"},
{(const void*)w8744, "asiaview.js:231 function"},
{(const void*)w8789, "asiaview.js:316 dogs"},
{(const void*)f9126, "moontown.js:25 r"},
{(const void*)w9210, "mooncity.js:5 function"},
{(const void*)w9304, "moonsights.js:15 printer"},
{(const void*)f9347, "moonstation.js:71 mat5"}, {(const void*)w9347, "moonstation.js:71 mat5"},
{(const void*)w9436, "moonlockview.js:9 lit4"},
{(const void*)w9440, "moonlockview.js:12 spanIn"},
{(const void*)w9520, "moon.js:49 function"},
{(const void*)w9535, "moon.js:65 function"},
{(const void*)w9609, "moon.js:118 function"},
{(const void*)w9711, "moon.js:168 function"},
{(const void*)w9757, "moon.js:228 function"},
{(const void*)w9913, "scene.js:90 function"},
{(const void*)w10102, "moonview.js:96 function"},
{(const void*)w10139, "alpssights.js:25 scree"},
{(const void*)w10146, "alpssights.js:37 isola"},
{(const void*)f10258, "alpsland.js:17 mat5"}, {(const void*)w10258, "alpsland.js:17 mat5"},
{(const void*)w10273, "alpsland.js:29 function"},
{(const void*)w10327, "alpslittles.js:9 Pk"},
{(const void*)w10332, "alpslittles.js:21 scooters"},
{(const void*)w10476, "nevadaview.js:222 function"},
{(const void*)f10495, "nevadaview.js:249 d"},
{(const void*)w10502, "nevadaview.js:256 post"},
{(const void*)w10648, "nevadaregions.js:27 species"},
{(const void*)w10705, "nevadasights.js:31 ironflower"},
{(const void*)w10798, "nevadasights.js:141 hillletter"},
{(const void*)w10807, "nevadasights.js:153 function"},
{(const void*)w10863, "nevadalittles.js:53 yoga"},
{(const void*)w11063, "africaplants.js:5 lobe"},
{(const void*)w11097, "africaplants.js:32 camel"},
{(const void*)w11099, "africaplants.js:32 function"},
{(const void*)w11126, "africahouses.js:12 all3"},
{(const void*)w11137, "africalittles.js:11 sees"},
{(const void*)w11171, "africalittles.js:44 hyenas"},
{(const void*)w11178, "africalittles.js:47 each"},
{(const void*)w11203, "africalittles.js:67 donkeycart"},
{(const void*)w11204, "africalittles.js:68 goats"},
{(const void*)w11261, "africaview.js:26 function"},
{(const void*)w11262, "africaview.js:29 waterhole"},
{(const void*)w11269, "africaview.js:32 lodge"},
{(const void*)f11305, "africaview.js:63 top2"},
{(const void*)f11335, "africaview.js:160 mat5"},
{(const void*)w11435, "africamarket.js:82 loading"},
{(const void*)w11438, "asiaplaces.js:7 P0"},
{(const void*)w11444, "asiaplaces.js:16 oilpalm"},
{(const void*)f11488, "asiaplaces.js:184 gable"},
{(const void*)w11645, "africaplaces.js:196 faded"},
{(const void*)w11738, "africa.js:172 species"},
{(const void*)w11862, "floridaview.js:8 boat2"},
{(const void*)w11868, "floridaview.js:13 function"},
{(const void*)w11880, "floridaview.js:27 palmetto"},
{(const void*)w11916, "floridaview.js:152 raceboats"},
{(const void*)f11918, "floridaview.js:154 wave"},
{(const void*)w11919, "floridaview.js:155 parasail"},
{(const void*)w11971, "floridaview.js:211 function"},
{(const void*)w11975, "floridaview.js:221 swimmer"},
{(const void*)w12019, "floridaview.js:266 caneman"},
{(const void*)w12052, "floridaview.js:350 shade"},
{(const void*)w12074, "floridaplaces.js:29 function"},
{(const void*)w12179, "floridaplaces.js:233 padrow"},
{(const void*)w12197, "floridaplaces.js:247 boardwalk"},
{(const void*)w12210, "floridaplaces.js:264 birdwatchers"},
{(const void*)w12374, "japansights.js:62 bath2"},
{(const void*)w12414, "japanplaces.js:51 swanboats"},
{(const void*)w12429, "japanplaces.js:68 waterwheel"},
{(const void*)w12479, "japanlittles.js:27 stand3"},
{(const void*)w12492, "japanlittles.js:51 vending"},
{(const void*)w12627, "japan.js:4 dry4"},
{(const void*)w12637, "japan.js:15 bay3"},
{(const void*)w12734, "solid.js:4 function"},
{(const void*)w12880, "traffic.js:279 back"},
{(const void*)w12914, "traffic.js:324 back"},
{(const void*)w12941, "traffic.js:374 nose"},
{(const void*)w13266, "young.js:257 bonnet"},
{(const void*)w13328, "street.js:5 function"},
{(const void*)w13369, "street.js:318 function"},
{(const void*)w13376, "street.js:392 front"},
{(const void*)w13377, "street.js:410 dash"},
{(const void*)w13401, "icons.js:6 rr"},
{(const void*)w13481, "cars3.js:36 scales"},
{(const void*)w13565, "cars2.js:337 rear"},
{(const void*)w13659, "hoods.js:92 draw"},
{(const void*)f13740, "others.js:34 n3"},
{(const void*)w13770, "fall.js:17 function"},
{(const void*)w13778, "view.js:4 sc0"},
{(const void*)w13855, "clocks.js:7 rgb5"},
{(const void*)w13865, "clocks.js:21 v"},
{(const void*)w13917, "clocks.js:215 chief"},
{(const void*)w13928, "clocks.js:228 mark"},
{(const void*)w14119, "cab.js:20 css"},
{(const void*)w14187, "shopthings.js:1 brick"},
{(const void*)w14298, "shopthings.js:106 function"},
{(const void*)w14402, "scene.js:21 P13"},
{(const void*)w14466, "scene.js:255 billow2"},
{(const void*)w14484, "scene.js:325 hit"},
{(const void*)w14540, "scene.js:557 piece"},
{(const void*)w14650, "strip.js:4 clamp21"},
{(const void*)w14734, "garage.js:28 function"},
{(const void*)w14865, "crowd.js:260 function"},
{(const void*)w14870, "crowd.js:264 function"},
{(const void*)w15016, "surroundlife.js:133 function"},
{(const void*)w15134, "surround.js:47 function"},
{(const void*)w15164, "surround.js:78 function"},
{(const void*)w15256, "surround.js:165 function"},
{(const void*)w15377, "station.js:88 fadeOut"},
{(const void*)w15435, "station.js:200 function"},
{(const void*)w15444, "station.js:213 function"},
{(const void*)w15476, "radio.js:40 step"},
{(const void*)w15604, "stage.js:146 blower"},
{(const void*)w15642, "venue.js:70 pools"},
{(const void*)w15707, "tour.js:58 lefty"},
{(const void*)w15761, "tour.js:181 function"},
{(const void*)w15811, "rumble.js:26 step"},
{(const void*)w15877, "career.js:203 newPrice"},
{(const void*)w15942, "career.js:379 function"},
{(const void*)w15958, "career.js:444 fit"},
{(const void*)w15976, "career.js:451 ok"},
{(const void*)w16101, "career.js:560 function"},
{(const void*)w16253, "career.js:918 function"},
{(const void*)w16254, "career.js:920 function"},
{(const void*)w16271, "career.js:929 function"},
{(const void*)w16294, "career.js:946 function"},
{(const void*)w16309, "career.js:951 function"},
{(const void*)w16346, "careerrun.js:52 hit2"},
{(const void*)w16394, "shoprudy.js:61 function"},
{(const void*)w16446, "shopcar.js:33 function"},
{(const void*)w16564, "shopollie.js:33 star2"},
{(const void*)w16715, "shophome.js:1 RARE"},
{(const void*)w16763, "shopdrive.js:59 function"},
{(const void*)w16858, "shophome.js:97 function"},
{(const void*)w16892, "shophome.js:134 function"},
{(const void*)w17039, "shopshed.js:177 onseat"},
{(const void*)w17136, "shoplife.js:28 function"},
{(const void*)w17137, "shoplife.js:29 function"},
{(const void*)w17187, "shoplife.js:45 at"},
{(const void*)w17297, "shopsound.js:66 function"},
{(const void*)w17300, "shop.js:10 VOICE3"},
{(const void*)w17310, "shop.js:27 act"},
{(const void*)w17413, "shopview.js:18 save"},
{(const void*)w17419, "shopview.js:18 function"},
{(const void*)w17508, "shopbig.js:4 S35"},
{(const void*)w17646, "firstplaces.js:134 truck2"},
{(const void*)w17662, "firstplaces.js:162 function"},
{(const void*)w17673, "firstevening.js:29 function"},
{(const void*)w17677, "firstevening.js:32 function"},
{(const void*)w17773, "firstevening.js:184 function"},
{(const void*)w17918, "weekcard.js:53 lines"},
{(const void*)w17961, "weekcard.js:99 function"},
{(const void*)w17995, "weekcard.js:120 live"},
{(const void*)w18054, "weekcard.js:163 live"},
{(const void*)w18202, "careerview.js:156 function"},
{(const void*)w18289, "careerview.js:243 function"},
{(const void*)w18350, "main.js:197 function"},
{(const void*)w18544, "main.js:367 function"},
{(const void*)w18571, "main.js:402 saved"},
{(const void*)w18594, "main.js:407 tell"},
{(const void*)w18632, "main.js:429 function"},
{(const void*)w18643, "main.js:430 function"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
