#include "game.hpp"
// function 522
Value w4(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_6229 = truthy(c.fn->held_()[0]); const Value b_6228 = c.fn->held_()[1]; const Value a2_6227 = c.fn->held_()[2];  Value i_6230 = c[0]; 
return ({ const Value t45 = ({ const Value t37 = G.HARD_55; ({ const Value t38[] = {get(i_6230, NM(9), SITE(14))}; invoke(t37, NM(10), SITE(15), t38, uint32_t(1)); }); }); !truthy(t45) ? t45 : (all6_6229 ? Value((({ Value t39 = get(i_6230, NM(0), SITE(16)); less(t39, add(b_6228, Value(260.0)), 0); }) && ({ Value t42 = ({ Value t41 = get(i_6230, NM(0), SITE(17)); add(t41, ({ const Value t40 = get(i_6230, NM(11), SITE(18)); truthy(t40) ? t40 : Value(0.0); })); }); less(t42, Value((num(a2_6227) - 260.0)), 1); }))) : ({ const Value t43 = listed({a2_6227, b_6228}); ({ const Value t44[] = {Value(function(w5, "", 1, {i_6230}, 2))}; invoke(t43, NM(8), SITE(19), t44, uint32_t(1)); }); })); });
}
// r 10450
Value f188(double n4_7761, double i_7753) { Globals& G = *now_; 
return ({ const Value t2521[] = {Value(i_7753), Value(n4_7761), Value(31.0)}; call(G.hash_29, undefined, t2521, uint32_t(3)); });
}
// shopfront 14712
Value f239(Value K_8204, Value P14_8205, double w_8206, double sign4_8207, Value r_8208) { Globals& G = *now_; 
const Value t3615 = K_8204; needObject(t3615); Value L2_8209 = get(t3615, NM(190), SITE(2338)); Value css11_8210 = get(t3615, NM(188), SITE(2339)); Value mixc12_8211 = get(t3615, NM(189), SITE(2340)); Value t_8212 = element(G.STREET_475, Jmod((Jmod(sign4_8207, 15.0) + 15.0), 15.0)); double open__8213 = ({ Value t3621 = ({ const Value t3616 = L2_8209; ({ const Value t3617[] = {({ const Value t3618[] = {Value(14.0)}; call(r_8208, undefined, t3618, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t3616, NM(171), SITE(2341), t3617, uint32_t(4)); }); }); (num(t3621) * ((({ Value t3620 = get(K_8204, NM(68), SITE(2342)); less(t3620, add(Value(21.0), ({ const Value t3619[] = {Value(15.0)}; call(r_8208, undefined, t3619, uint32_t(1)); })), 1); }) || less(get(K_8204, NM(68), SITE(2343)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_8214 = ({ Value t3623 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t3623, double(i32((num(({ const Value t3622[] = {Value(16.0)}; call(r_8208, undefined, t3622, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t3624 = P14_8205; ({ const Value t3625[] = {Value(0.3), Value(0.3), Value((w_8206 - 0.6)), Value(2.7), ({ const Value t3626[] = {({ const Value t3627[] = {({ const Value t3628 = L2_8209; ({ const Value t3629[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t3628, NM(229), SITE(2344), t3629, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__8213))}; call(mixc12_8211, undefined, t3627, uint32_t(3)); })}; call(css11_8210, undefined, t3626, uint32_t(1)); })}; invoke(t3624, NM(204), SITE(2345), t3625, uint32_t(5)); }); });
(void)({ const Value t3630 = P14_8205; ({ const Value t3631[] = {listed({listed({listed({Value((w_8206 * 0.34)), Value(0.3)}), listed({Value((w_8206 * 0.34)), Value(3.0)})}), listed({listed({Value((w_8206 * 0.7)), Value(0.3)}), listed({Value((w_8206 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t3630, NM(205), SITE(2346), t3631, uint32_t(3)); }); });
(void)({ const Value t3632 = P14_8205; ({ const Value t3633[] = {Value(((w_8206 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t3632, NM(204), SITE(2347), t3633, uint32_t(5)); }); });
(void)({ const Value t3634 = P14_8205; ({ const Value t3635[] = {Value((-0.1)), Value(3.0), Value((w_8206 + 0.2)), Value(1.25), q2_8214}; invoke(t3634, NM(204), SITE(2348), t3635, uint32_t(5)); }); });
(void)({ const Value t3636 = P14_8205; ({ const Value t3637[] = {t_8212, Value((w_8206 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_8206 * 0.9) / num(lengthOf(t_8212, SITE(2349)))) * 1.9))), (less(get(L2_8209, NM(179), SITE(2350)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t3636, NM(60), SITE(2351), t3637, uint32_t(5)); }); });
(void)({ const Value t3638 = P14_8205; ({ const Value t3639[] = {Value((w_8206 / 2.0)), Value(1.6), Value((w_8206 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__8213))}; invoke(t3638, NM(219), SITE(2352), t3639, uint32_t(5)); }); });
return undefined;
}
// trend 16655
Value w257(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_8414 = c.fn->held_()[0]; const Value Ha_8348 = c.fn->held_()[1]; const double a2_8416 = num(c.fn->held_()[2]); const Value Hb_8349 = c.fn->held_()[3]; const Value L2_8347 = c.fn->held_()[4]; const double b_8417 = num(c.fn->held_()[5]);  Value x2_8419 = c[0]; 
return ({ Value t4233 = add(V3_8414, Value(({ double t4230 = (num(Ha_8348) - num(V3_8414)); (t4230 * (1.0 - num(({ const Value t4229[] = {x2_8419, Value(0.0), Value(a2_8416)}; call(G.ease_28, undefined, t4229, uint32_t(3)); })))); }))); add(t4233, Value(({ double t4232 = (num(Hb_8349) - num(V3_8414)); (t4232 * (1.0 - num(({ const Value t4231[] = {Value((num(L2_8347) - num(x2_8419))), Value(0.0), Value(b_8417)}; call(G.ease_28, undefined, t4231, uint32_t(3)); })))); }))); });
}
// joint3 16623
Value f337(Value c2_8725, Box* levels_8286, Box* wished_8299, Box* REG_8278, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275) { 
return ({ Value t4571 = f332(get(c2_8725, NM(327), SITE(2953)), levels_8286, wished_8299, REG_8278, journeys9_8285, JOURNEYS_8279, seed2_8275); element(t4571, get(c2_8725, NM(78), SITE(2954))); });
}
// height 17006
Value f355(Value s2_8758, Box* find_8315, Box* here3_8314, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275, Box* N8_8293, Box* chapters_8287, Box* build7_8311) { 
Value c2_8759 = f353(s2_8758, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311);
return element(({ const Value t4616 = c2_8759; ({ const Value t4617[] = {Value((num(s2_8758) - num(get(c2_8759, NM(324), SITE(2983)))))}; invoke(t4616, NM(401), SITE(2984), t4617, uint32_t(1)); }); }), 0.0);
}
Value w355(const Call& c) { (void)c; Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f355(c[0], find_8315, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311)); }
// massif 21366
Value f453(Value K_9415, double n3_9416, Value z_9417, Value row7_9418, double i0_9419, double N8_9420, Value x02_9421, double SP_9422, Value Y_9423, Value bot_9424) { Globals& G = *now_; 
const Value t5993 = K_9415; needObject(t5993); Value c2_9425 = get(t5993, NM(99), SITE(4107)); Value css11_9426 = get(t5993, NM(188), SITE(4108)); Value mixc12_9427 = get(t5993, NM(189), SITE(4109)); Value L2_9428 = get(t5993, NM(190), SITE(4110)); Value world_9429 = get(t5993, NM(90), SITE(4111)); Value M6_9430 = get(get(world_9429, NM(62), SITE(4112)), NM(572), SITE(4113)); Value R3_9431 = get(row7_9418, NM(65), SITE(4114)); double g_9432 = ({ double t5995 = ({ Value t5994 = get(R3_9431, NM(192), SITE(4115)); (num(t5994) * num(get(K_9415, NM(154), SITE(4116)))); }); (t5995 / num(add(z_9417, get(K_9415, NM(249), SITE(4117))))); }); Value sd_9433 = get(world_9429, NM(72), SITE(4118)); Value air_9436 = ({ const Value t5996[] = {Value(({ double t6004 = (num(({ const Value t5997 = K_9415; ({ const Value t5998[] = {Value(({ double t6001 = (num(z_9417) * num(({ const Value t5999 = get(M6_9430, NM(149), SITE(4119)); truthy(t5999) ? t5999 : Value(0.5); }))); (t6001 * (1.0 - (0.55 * num(({ const Value t6000[] = {get(get(K_9415, NM(91), SITE(4120)), NM(338), SITE(4121)), Value(1100.0), Value(2100.0)}; call(G.ease_28, undefined, t6000, uint32_t(3)); }))))); }))}; invoke(t5997, NM(256), SITE(4122), t5998, uint32_t(1)); }); })) * 0.9); (t6004 + ({ double t6003 = (0.08 + (0.1 * num(get(L2_9428, NM(223), SITE(4123))))); (t6003 * num(({ const Value t6002[] = {z_9417, Value(1000.0), Value(20000.0)}; call(G.ease_28, undefined, t6002, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t5996, uint32_t(1)); });
Value snow2_9439 = get(K_9415, NM(201), SITE(4124)); double cap3_9440 = Jmin(num(snow2_9439), num(({ const Value t6005 = get(get(world_9429, NM(62), SITE(4125)), NM(576), SITE(4126)); truthy(t6005) ? t6005 : Value(9000000000.0); }))); Value rockc_9441 = (truthy(get(M6_9430, NM(308), SITE(4129))) ? ({ const Value t6006 = M6_9430; ({ const Value t6007[] = {({ const Value t6008[] = {sd_9433, Value(1300.0), Value(std::floor((num(get(K_9415, NM(81), SITE(4127))) / 30000.0)))}; call(G.hash_29, undefined, t6008, uint32_t(3)); })}; invoke(t6006, NM(308), SITE(4128), t6007, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_9442 = ({ const Value t6009[] = {({ const Value t6010[] = {get(L2_9428, NM(62), SITE(4130)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t6011 = (0.22 + (0.16 * num(get(L2_9428, NM(291), SITE(4131))))); (t6011 + (0.62 * num(get(L2_9428, NM(223), SITE(4132))))); }))}; call(mixc12_9427, undefined, t6010, uint32_t(3)); }), get(L2_9428, NM(305), SITE(4133)), Value((num(air_9436) * 0.8))}; call(mixc12_9427, undefined, t6009, uint32_t(3)); }); double low9_9443 = (num(get(get(get(K_9415, NM(287), SITE(4134)), NM(222), SITE(4135)), NM(290), SITE(4136))) / 0.01745); double glow3_9444 = ({ Value t6021 = get(L2_9428, NM(577), SITE(4137)); (num(t6021) * num(({ const Value t6012[] = {Value(0.64), Value(1.0), ({ const Value t6013[] = {Value(std::fabs(({ double t6020 = std::sin((({ Value t6016 = get(get(get(K_9415, NM(287), SITE(4138)), NM(222), SITE(4139)), NM(293), SITE(4140)); (num(t6016) - num(({ const Value t6014 = world_9429; ({ const Value t6015[] = {get(K_9415, NM(81), SITE(4141))}; invoke(t6014, NM(384), SITE(4142), t6015, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t6020, std::cos((({ Value t6019 = get(get(get(K_9415, NM(287), SITE(4143)), NM(222), SITE(4144)), NM(293), SITE(4145)); (num(t6019) - num(({ const Value t6017 = world_9429; ({ const Value t6018[] = {get(K_9415, NM(81), SITE(4146))}; invoke(t6017, NM(384), SITE(4147), t6018, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_28, undefined, t6013, uint32_t(3)); })}; call(G.mix_26, undefined, t6012, uint32_t(3)); }))); }); double rimG_9445 = (num(get(L2_9428, NM(577), SITE(4148))) - glow3_9444); Value fire4_9446 = get(L2_9428, NM(578), SITE(4149)); Value line8_9447 = ({ const Value t6022[] = {Value((num(get(M6_9430, NM(221), SITE(4150))) - 900.0)), add(get(R3_9431, NM(401), SITE(4151)), Value(250.0)), ({ const Value t6023[] = {Value((-low9_9443)), Value((-4.5)), Value(4.4)}; call(G.ease_28, undefined, t6023, uint32_t(3)); })}; call(G.mix_26, undefined, t6022, uint32_t(3)); });
(void)f457(c2_9425, Y_9423, N8_9420, bot_9424, x02_9421, SP_9422);
(void)({ const Value t6025 = ({ const Value t6024[] = {f456(rockc_9441, mixc12_9427, L2_9428, air_9436)}; call(css11_9426, undefined, t6024, uint32_t(1)); }); set(c2_9425, NM(49), t6025, SITE(4152)); t6025; });
(void)({ const Value t6026 = c2_9425; invoke(t6026, NM(134), SITE(4153), nullptr, uint32_t(0)); });

if (less(snow2_9439, Value(900.0), 1)) {
{
if (!equal(get(M6_9430, NM(579), SITE(4154)), Value(false))) {
(void)({ Value t6027 = add(get(M6_9430, NM(221), SITE(4155)), Value(420.0)); f459(t6027, 190.0, 1320.0, f456(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc12_9427, L2_9428, air_9436), MISSING, bot_9424, K_9415, c2_9425, N8_9420, i0_9419, sd_9433, n3_9416, Y_9423, SP_9422, css11_9426, g_9432, x02_9421); });
}
(void)({ Value t6029 = add(get(M6_9430, NM(221), SITE(4156)), Value(190.0)); f459(t6029, 170.0, 1350.0, f456(({ const Value t6028 = get(M6_9430, NM(580), SITE(4157)); truthy(t6028) ? t6028 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc12_9427, L2_9428, air_9436), MISSING, bot_9424, K_9415, c2_9425, N8_9420, i0_9419, sd_9433, n3_9416, Y_9423, SP_9422, css11_9426, g_9432, x02_9421); });
}
}
if (less(get(R3_9431, NM(401), SITE(4158)), Value((cap3_9440 - 200.0)), 1)) {
{
(void)({ const Value t6030 = c2_9425; invoke(t6030, NM(132), SITE(4159), nullptr, uint32_t(0)); });
(void)({ const Value t6031 = c2_9425; ({ const Value t6032[] = {f455(0.0, x02_9421, SP_9422), element(Y_9423, 0.0)}; invoke(t6031, NM(139), SITE(4160), t6032, uint32_t(2)); }); });
{ double i_9485 = 1.0;
for (; (i_9485 < N8_9420); (i_9485 = (i_9485 + 1.0))) {
(void)({ const Value t6034 = c2_9425; ({ const Value t6035[] = {f455(i_9485, x02_9421, SP_9422), element(Y_9423, i_9485)}; invoke(t6034, NM(138), SITE(4161), t6035, uint32_t(2)); }); });
} }
bool deep4_9484 = less(snow2_9439, Value(1700.0), 0);
{ double i_9486 = (N8_9420 - 1.0);
for (; (i_9486 >= 0.0); (i_9486 = (i_9486 - 1.0))) {
{
double j_9487 = (i0_9419 + i_9486); double l_9488 = f454(Value(({ double t6039 = (cap3_9440 + (170.0 * num(({ const Value t6037[] = {sd_9433, Value((1380.0 + n3_9416)), Value((j_9487 / 5.1))}; call(G.noise_30, undefined, t6037, uint32_t(3)); })))); (t6039 + ((num(({ const Value t6038[] = {sd_9433, Value((1400.0 + n3_9416)), Value(j_9487)}; call(G.hash_29, undefined, t6038, uint32_t(3)); })) - 0.55) * (deep4_9484 ? 160.0 : 420.0))); })), K_9415, g_9432);
(void)({ const Value t6040 = c2_9425; ({ const Value t6041[] = {f455(i_9486, x02_9421, SP_9422), Value(({ Value t6042 = element(Y_9423, i_9486); Jmax(num(t6042), (deep4_9484 ? l_9488 : Jmin(l_9488, num(add(element(Y_9423, i_9486), Value(30.0)))))); }))}; invoke(t6040, NM(138), SITE(4162), t6041, uint32_t(2)); }); });
}
} }
(void)({ const Value t6043 = c2_9425; invoke(t6043, NM(137), SITE(4163), nullptr, uint32_t(0)); });
(void)({ const Value t6050 = ({ const Value t6044[] = {({ const Value t6045[] = {({ const Value t6046[] = {white2_9442, ({ const Value t6047[] = {({ const Value t6048 = L2_9428; ({ const Value t6049[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t6048, NM(281), SITE(4164), t6049, uint32_t(1)); }); }), get(L2_9428, NM(305), SITE(4165)), air_9436}; call(mixc12_9427, undefined, t6047, uint32_t(3)); }), Value((0.5 * num(get(L2_9428, NM(581), SITE(4166)))))}; call(mixc12_9427, undefined, t6046, uint32_t(3)); }), get(L2_9428, NM(238), SITE(4167)), Value((0.2 * num(get(L2_9428, NM(581), SITE(4168)))))}; call(mixc12_9427, undefined, t6045, uint32_t(3)); }), Value(0.96)}; call(css11_9426, undefined, t6044, uint32_t(2)); }); set(c2_9425, NM(49), t6050, SITE(4169)); t6050; });
(void)({ const Value t6051 = c2_9425; invoke(t6051, NM(134), SITE(4170), nullptr, uint32_t(0)); });
if ((glow3_9444 > 0.002)) {
{
(void)({ const Value t6052 = f458(((0.8 * glow3_9444) * (1.0 - (0.45 * num(air_9436)))), undefined, fire4_9446, line8_9447, c2_9425, css11_9426, K_9415, g_9432); set(c2_9425, NM(49), t6052, SITE(4171)); t6052; });
(void)({ const Value t6053 = c2_9425; invoke(t6053, NM(134), SITE(4172), nullptr, uint32_t(0)); });
}
}
if ((rimG_9445 > 0.01)) {
{
Value q2_9489 = ({ const Value t6054 = c2_9425; ({ const Value t6055[] = {get(get(K_9415, NM(204), SITE(4173)), NM(0), SITE(4174)), Value(0.0), get(K_9415, NM(264), SITE(4175)), Value(0.0)}; invoke(t6054, NM(225), SITE(4176), t6055, uint32_t(4)); }); }); Value col_9490 = ({ const Value t6056[] = {({ const Value t6057 = L2_9428; ({ const Value t6058[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t6057, NM(281), SITE(4177), t6058, uint32_t(1)); }); }), get(L2_9428, NM(305), SITE(4178)), Value((0.25 + (0.5 * num(air_9436))))}; call(mixc12_9427, undefined, t6056, uint32_t(3)); });
{ double i_9491 = 0.0;
for (; (i_9491 <= 8.0); (i_9491 = (i_9491 + 1.0))) {
{
double d2_9492 = (({ double t6063 = ({ Value t6061 = ({ const Value t6060[] = {get(get(K_9415, NM(204), SITE(4179)), NM(0), SITE(4180)), get(K_9415, NM(264), SITE(4181)), Value((i_9491 / 8.0))}; call(G.mix_26, undefined, t6060, uint32_t(3)); }); (num(t6061) - num(get(K_9415, NM(582), SITE(4182)))); }); (t6063 / ({ Value t6062 = get(K_9415, NM(264), SITE(4183)); (num(t6062) - num(get(get(K_9415, NM(204), SITE(4184)), NM(0), SITE(4185)))); })); }) / 0.26);
(void)({ const Value t6064 = q2_9489; ({ const Value t6065[] = {Value((i_9491 / 8.0)), ({ const Value t6066[] = {col_9490, Value((Jmin(0.62, (1.9 * rimG_9445)) * std::exp(((-d2_9492) * d2_9492))))}; call(css11_9426, undefined, t6066, uint32_t(2)); })}; invoke(t6064, NM(226), SITE(4186), t6065, uint32_t(2)); }); });
}
} }
(void)({ const Value t6067 = q2_9489; set(c2_9425, NM(49), t6067, SITE(4187)); t6067; });
(void)({ const Value t6068 = c2_9425; invoke(t6068, NM(134), SITE(4188), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow3_9444 > 0.002)) {
{
(void)f457(c2_9425, Y_9423, N8_9420, bot_9424, x02_9421, SP_9422);
(void)({ const Value t6069 = f458(((glow3_9444 * 0.27) * (1.0 - (0.5 * num(air_9436)))), undefined, fire4_9446, line8_9447, c2_9425, css11_9426, K_9415, g_9432); set(c2_9425, NM(49), t6069, SITE(4189)); t6069; });
(void)({ const Value t6070 = c2_9425; invoke(t6070, NM(134), SITE(4190), nullptr, uint32_t(0)); });
}
}
double d_9450 = ({ Value t6073 = get(get(get(K_9415, NM(287), SITE(4191)), NM(222), SITE(4192)), NM(293), SITE(4193)); (num(t6073) - (num(({ const Value t6071 = world_9429; ({ const Value t6072[] = {get(K_9415, NM(81), SITE(4194))}; invoke(t6071, NM(384), SITE(4195), t6072, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double side7_9451 = ((std::sin(d_9450) >= 0.0) ? (-1.0) : 1.0); double hard_9452 = ({ double t6075 = ({ double t6074 = (0.22 + ((0.78 * num(get(L2_9428, NM(222), SITE(4196)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_9450)))))); (t6074 * (0.25 + (0.75 * num(get(L2_9428, NM(223), SITE(4197)))))); }); Jmax(t6075, (0.95 * num(get(L2_9428, NM(577), SITE(4198))))); }); Value dark4_9453 = ({ const Value t6076[] = {({ const Value t6077[] = {get(L2_9428, NM(62), SITE(4199)), get(L2_9428, NM(38), SITE(4200)), Value(0.35)}; call(mixc12_9427, undefined, t6077, uint32_t(3)); }), get(L2_9428, NM(305), SITE(4201)), air_9436}; call(mixc12_9427, undefined, t6076, uint32_t(3)); }); Value S110_9454 = Value(array()); Value G14_9455 = get(R3_9431, NM(267), SITE(4202)); double a2_9456 = (std::floor(((i0_9419 * num(get(row7_9418, NM(193), SITE(4203)))) / num(G14_9455))) - 1.0); double b_9457 = (std::ceil((((i0_9419 + N8_9420) * num(get(row7_9418, NM(193), SITE(4204)))) / num(G14_9455))) + 1.0);
(void)({ const Value t6078 = c2_9425; invoke(t6078, NM(132), SITE(4205), nullptr, uint32_t(0)); });
{ double e_9493 = a2_9456;
for (; (e_9493 <= b_9457); (e_9493 = (e_9493 + 1.0))) {
{
Value p_9494 = ({ const Value t6080 = row7_9418; ({ const Value t6081[] = {Value(e_9493)}; invoke(t6080, NM(393), SITE(4206), t6081, uint32_t(1)); }); }); double j_9495 = (Jround(({ Value t6082 = get(p_9494, NM(76), SITE(4207)); (num(t6082) / num(get(row7_9418, NM(193), SITE(4208)))); })) - i0_9419);
if (((j_9495 < 1.0) || (j_9495 > (N8_9420 - 2.0)))) {
{
if (((j_9495 < (-14.0)) || (j_9495 > (N8_9420 + 14.0)))) {
continue;
}
}
}
Value px3_9496 = f455(j_9495, x02_9421, SP_9422); double py2_9497 = ({ Value t6086 = get(K_9415, NM(574), SITE(4209)); (num(t6086) - (({ Value t6085 = ({ const Value t6083 = row7_9418; ({ const Value t6084[] = {Value((i0_9419 + j_9495))}; invoke(t6083, NM(6), SITE(4210), t6084, uint32_t(1)); }); }); (num(t6085) - num(get(K_9415, NM(575), SITE(4211)))); }) * g_9432)); }); double len_9498 = Jmax(9.0, ({ double t6088 = ((({ Value t6087 = get(p_9494, NM(155), SITE(4212)); (num(t6087) - num(get(R3_9431, NM(161), SITE(4213)))); }) * g_9432) * 0.8); Jmin(t6088, (num(bot_9424) - py2_9497)); })); double w_9499 = (({ Value t6089 = ((side7_9451 < 0.0) ? get(p_9494, NM(156), SITE(4214)) : get(p_9494, NM(97), SITE(4215))); (num(t6089) / num(get(row7_9418, NM(193), SITE(4216)))); }) * SP_9422);
double end_9500 = 1.0;
double reach5_9501 = Jmax(2.0, Jround(((w_9499 * 0.62) / SP_9422)));
(void)({ const Value t6090 = c2_9425; ({ const Value t6091[] = {px3_9496, Value(py2_9497)}; invoke(t6090, NM(139), SITE(4217), t6091, uint32_t(2)); }); });
while (((end_9500 < reach5_9501) && ({ double t6092 = f460((end_9500 + 1.0), K_9415, row7_9418, i0_9419, j_9495, side7_9451, g_9432); (t6092 >= (f460(end_9500, K_9415, row7_9418, i0_9419, j_9495, side7_9451, g_9432) - 1.2)); }))) {
{
(void)({ const Value t6093 = c2_9425; ({ const Value t6094[] = {add(px3_9496, Value(((side7_9451 * end_9500) * SP_9422))), Value(f460(end_9500, K_9415, row7_9418, i0_9419, j_9495, side7_9451, g_9432))}; invoke(t6093, NM(138), SITE(4218), t6094, uint32_t(2)); }); });
(end_9500 = (end_9500 + 1.0));
}
}
(void)({ const Value t6095 = c2_9425; ({ const Value t6096[] = {add(px3_9496, Value(((side7_9451 * end_9500) * SP_9422))), Value(f460(end_9500, K_9415, row7_9418, i0_9419, j_9495, side7_9451, g_9432))}; invoke(t6095, NM(138), SITE(4219), t6096, uint32_t(2)); }); });
(void)({ const Value t6097 = c2_9425; ({ const Value t6098[] = {add(px3_9496, Value((((side7_9451 * end_9500) * SP_9422) * 0.86))), Value((f460(end_9500, K_9415, row7_9418, i0_9419, j_9495, side7_9451, g_9432) + (len_9498 * 0.34)))}; invoke(t6097, NM(138), SITE(4220), t6098, uint32_t(2)); }); });
double lean5_9503 = (((num(({ const Value t6099[] = {sd_9433, Value((1420.0 + n3_9416)), Value(e_9493)}; call(G.hash_29, undefined, t6099, uint32_t(3)); })) - 0.5) * w_9499) * 0.34);
{ double q2_9505 = 5.0;
for (; (q2_9505 >= 1.0); (q2_9505 = (q2_9505 - 1.0))) {
{
double u_9506 = (q2_9505 / 5.0);
(void)({ const Value t6101 = c2_9425; ({ const Value t6102[] = {add(({ Value t6103 = add(px3_9496, Value((lean5_9503 * u_9506))); add(t6103, Value((((side7_9451 * (truthy(double(i32(q2_9505) & i32(1.0))) ? 0.05 : (-0.03))) * w_9499) * (1.2 - u_9506)))); }), Value((((side7_9451 * w_9499) * 0.1) * u_9506))), Value((py2_9497 + ((len_9498 * u_9506) * (0.93 + (0.1 * num(({ const Value t6104[] = {sd_9433, Value((1430.0 + q2_9505)), Value(e_9493)}; call(G.hash_29, undefined, t6104, uint32_t(3)); })))))))}; invoke(t6101, NM(138), SITE(4221), t6102, uint32_t(2)); }); });
}
} }
(void)({ const Value t6105 = c2_9425; invoke(t6105, NM(137), SITE(4222), nullptr, uint32_t(0)); });
(void)({ const Value t6106 = S110_9454; ({ const Value t6107[] = {px3_9496, Value(py2_9497), Value(len_9498), Value(w_9499), Value(lean5_9503), Value(e_9493), Value(f460(2.0, K_9415, row7_9418, i0_9419, j_9495, side7_9451, g_9432))}; invoke(t6106, NM(5), SITE(4223), t6107, uint32_t(7)); }); });
}
} }
(void)({ const Value t6109 = ({ const Value t6108[] = {dark4_9453, Value((0.62 * hard_9452))}; call(css11_9426, undefined, t6108, uint32_t(2)); }); set(c2_9425, NM(49), t6109, SITE(4224)); t6109; });
(void)({ const Value t6110 = c2_9425; invoke(t6110, NM(134), SITE(4225), nullptr, uint32_t(0)); });
if (less(z_9417, Value(20000.0), 0)) {
{
(void)({ const Value t6111 = c2_9425; invoke(t6111, NM(132), SITE(4226), nullptr, uint32_t(0)); });
{ double i_9507 = 0.0;
for (; ({ double t6113 = i_9507; less(Value(t6113), lengthOf(S110_9454, SITE(4227)), 0); }); (void)(i_9507 = (i_9507 + 7.0))) {
{
const Value t6116 = listOf(({ const Value t6114 = S110_9454; ({ const Value t6115[] = {Value(i_9507), Value((i_9507 + 7.0))}; invoke(t6114, NM(187), SITE(4228), t6115, uint32_t(2)); }); })); Value px3_9508 = element(t6116, 0.0); Value py2_9509 = element(t6116, 1.0); Value len_9510 = element(t6116, 2.0); Value w_9511 = element(t6116, 3.0); Value lean5_9512 = element(t6116, 4.0); Value e_9513 = element(t6116, 5.0);
{ double q2_9514 = 0.0;
for (; (q2_9514 < 5.0); (q2_9514 = (q2_9514 + 1.0))) {
{
Value r_9515 = ({ const Value t6118[] = {sd_9433, Value((1440.0 + q2_9514)), e_9513, Value(n3_9416)}; call(G.hash_29, undefined, t6118, uint32_t(4)); }); double o_9516 = ({ double t6119 = (((q2_9514 - 2.0) * num(w_9511)) * 0.17); (t6119 + (((num(r_9515) - 0.5) * num(w_9511)) * 0.08)); }); double k_9517 = Jround(((num(add(px3_9508, Value(o_9516))) - num(x02_9421)) / SP_9422));
if ((((k_9517 < 1.0) || (k_9517 > (N8_9420 - 2.0))) || !truthy(q2_9514))) {
continue;
}
double Y02_9518 = ({ double t6120 = (Jmax(num(element(Y_9423, k_9517)), num(py2_9509)) + 1.0); (t6120 + (3.0 * num(r_9515))); }); double l_9519 = (num(len_9510) * (0.22 + (0.3 * num(r_9515)))); double s1_9520 = ((Jsign((o_9516 + 0.01)) * 0.16) * l_9519);
(void)({ const Value t6121 = c2_9425; ({ const Value t6122[] = {add(px3_9508, Value(o_9516)), Value(Y02_9518)}; invoke(t6121, NM(139), SITE(4229), t6122, uint32_t(2)); }); });
(void)({ const Value t6123 = c2_9425; ({ const Value t6124[] = {add(add(add(px3_9508, Value(o_9516)), Value(s1_9520)), Value(((l_9519 * 0.1) * side7_9451))), Value((Y02_9518 + (l_9519 * 0.55)))}; invoke(t6123, NM(138), SITE(4230), t6124, uint32_t(2)); }); });
(void)({ const Value t6125 = c2_9425; ({ const Value t6126[] = {add(add(px3_9508, Value(o_9516)), Value((s1_9520 * 1.6))), Value((Y02_9518 + l_9519))}; invoke(t6125, NM(138), SITE(4231), t6126, uint32_t(2)); }); });
(void)({ const Value t6127 = c2_9425; ({ const Value t6128[] = {add(add(add(px3_9508, Value(o_9516)), Value((s1_9520 * 1.1))), Value(((side7_9451 * l_9519) * 0.3))), Value((Y02_9518 + (l_9519 * 0.62)))}; invoke(t6127, NM(138), SITE(4232), t6128, uint32_t(2)); }); });
(void)({ const Value t6129 = c2_9425; invoke(t6129, NM(137), SITE(4233), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6131 = ({ const Value t6130[] = {dark4_9453, Value((0.42 * hard_9452))}; call(css11_9426, undefined, t6130, uint32_t(2)); }); set(c2_9425, NM(49), t6131, SITE(4234)); t6131; });
(void)({ const Value t6132 = c2_9425; invoke(t6132, NM(134), SITE(4235), nullptr, uint32_t(0)); });
}
}
if ((less(snow2_9439, Value(2400.0), 0) && less(z_9417, Value(20000.0), 0))) {
{
(void)({ const Value t6133 = c2_9425; invoke(t6133, NM(132), SITE(4236), nullptr, uint32_t(0)); });
{ double i_9521 = 0.0;
for (; ({ double t6135 = i_9521; less(Value(t6135), lengthOf(S110_9454, SITE(4237)), 0); }); (void)(i_9521 = (i_9521 + 7.0))) {
{
const Value t6138 = listOf(({ const Value t6136 = S110_9454; ({ const Value t6137[] = {Value(i_9521), Value((i_9521 + 7.0))}; invoke(t6136, NM(187), SITE(4238), t6137, uint32_t(2)); }); })); Value px3_9522 = element(t6138, 0.0); Value py2_9523 = element(t6138, 1.0); Value len_9524 = element(t6138, 2.0); Value w_9525 = element(t6138, 3.0); Value e_9526 = element(t6138, 5.0);
{ double q2_9527 = 0.0;
for (; (q2_9527 < 7.0); (q2_9527 = (q2_9527 + 1.0))) {
{
Value r_9528 = ({ const Value t6140[] = {sd_9433, Value((1460.0 + q2_9527)), e_9526, Value(n3_9416)}; call(G.hash_29, undefined, t6140, uint32_t(4)); }); double o_9529 = ({ double t6141 = ((((num(r_9528) - 0.42) * num(w_9525)) * 0.5) * side7_9451); (t6141 + (((q2_9527 - 3.0) * num(w_9525)) * 0.1)); }); double k_9530 = Jround(((num(add(px3_9522, Value(o_9529))) - num(x02_9421)) / SP_9422));
if (((k_9530 < 1.0) || (k_9530 > (N8_9420 - 2.0)))) {
continue;
}
Value h22_9531 = ({ const Value t6142[] = {sd_9433, Value((1470.0 + q2_9527)), e_9526, Value(n3_9416)}; call(G.hash_29, undefined, t6142, uint32_t(4)); }); double Y02_9532 = ({ double t6143 = Jmax(num(element(Y_9423, k_9530)), num(py2_9523)); (t6143 + (num(len_9524) * (0.05 + (0.3 * num(h22_9531))))); }); double l_9533 = (num(len_9524) * (0.16 + (0.26 * num(r_9528)))); double a3_9534 = (Jsign((o_9529 + 0.01)) * (0.25 + (0.5 * num(h22_9531)))); double b2_9535 = (0.8 + (1.5 * num(({ const Value t6144[] = {sd_9433, Value((1475.0 + q2_9527)), e_9526, Value(n3_9416)}; call(G.hash_29, undefined, t6144, uint32_t(4)); })))); Value x_9536 = add(px3_9522, Value(o_9529));
(void)({ const Value t6145 = c2_9425; ({ const Value t6146[] = {x_9536, Value(Y02_9532)}; invoke(t6145, NM(139), SITE(4239), t6146, uint32_t(2)); }); });
(void)({ const Value t6147 = c2_9425; ({ const Value t6148[] = {add(add(x_9536, Value(((a3_9534 * l_9533) * 0.45))), Value(b2_9535)), Value((Y02_9532 + (l_9533 * 0.4)))}; invoke(t6147, NM(138), SITE(4240), t6148, uint32_t(2)); }); });
(void)({ const Value t6149 = c2_9425; ({ const Value t6150[] = {add(add(x_9536, Value(((a3_9534 * l_9533) * 0.5))), Value((b2_9535 * 0.3))), Value((Y02_9532 + (l_9533 * 0.62)))}; invoke(t6149, NM(138), SITE(4241), t6150, uint32_t(2)); }); });
(void)({ const Value t6151 = c2_9425; ({ const Value t6152[] = {add(add(x_9536, Value(((a3_9534 * l_9533) * 0.95))), Value((b2_9535 * 0.6))), Value((Y02_9532 + l_9533))}; invoke(t6151, NM(138), SITE(4242), t6152, uint32_t(2)); }); });
(void)({ const Value t6153 = c2_9425; ({ const Value t6154[] = {Value((num(add(x_9536, Value(((a3_9534 * l_9533) * 0.42)))) - (b2_9535 * 0.5))), Value((Y02_9532 + (l_9533 * 0.72)))}; invoke(t6153, NM(138), SITE(4243), t6154, uint32_t(2)); }); });
(void)({ const Value t6155 = c2_9425; ({ const Value t6156[] = {Value((num(add(x_9536, Value(((a3_9534 * l_9533) * 0.2)))) - (b2_9535 * 0.4))), Value((Y02_9532 + (l_9533 * 0.35)))}; invoke(t6155, NM(138), SITE(4244), t6156, uint32_t(2)); }); });
(void)({ const Value t6157 = c2_9425; invoke(t6157, NM(137), SITE(4245), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6159 = ({ const Value t6158[] = {f456(rockc_9441, mixc12_9427, L2_9428, air_9436), Value(0.8)}; call(css11_9426, undefined, t6158, uint32_t(2)); }); set(c2_9425, NM(49), t6159, SITE(4246)); t6159; });
(void)({ const Value t6160 = c2_9425; invoke(t6160, NM(134), SITE(4247), nullptr, uint32_t(0)); });
}
}
if (less(z_9417, Value(12000.0), 0)) {
{
Value w_9537 = ({ const Value t6161 = get(M6_9430, NM(583), SITE(4248)); truthy(t6161) ? t6161 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t6163 = get(M6_9430, NM(221), SITE(4249)); f459(t6163, 150.0, 1500.0, f456((less(snow2_9439, Value(1500.0), 0) ? ({ const Value t6162[] = {w_9537, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc12_9427, undefined, t6162, uint32_t(3)); }) : w_9537), mixc12_9427, L2_9428, air_9436), 0.42, bot_9424, K_9415, c2_9425, N8_9420, i0_9419, sd_9433, n3_9416, Y_9423, SP_9422, css11_9426, g_9432, x02_9421); });
}
}
(void)({ const Value t6164 = c2_9425; invoke(t6164, NM(132), SITE(4250), nullptr, uint32_t(0)); });
(void)({ const Value t6165 = c2_9425; ({ const Value t6166[] = {f455(0.0, x02_9421, SP_9422), element(Y_9423, 0.0)}; invoke(t6165, NM(139), SITE(4251), t6166, uint32_t(2)); }); });
{ double i_9538 = 1.0;
for (; (i_9538 < N8_9420); (i_9538 = (i_9538 + 1.0))) {
(void)({ const Value t6168 = c2_9425; ({ const Value t6169[] = {f455(i_9538, x02_9421, SP_9422), element(Y_9423, i_9538)}; invoke(t6168, NM(138), SITE(4252), t6169, uint32_t(2)); }); });
} }
(void)({ const Value t6172 = ({ const Value t6170[] = {({ const Value t6171[] = {get(K_9415, NM(195), SITE(4253)), get(L2_9428, NM(305), SITE(4254)), Value(Jmin(0.9, num(add(air_9436, Value(0.08)))))}; call(mixc12_9427, undefined, t6171, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L2_9428, NM(179), SITE(4255))))))}; call(css11_9426, undefined, t6170, uint32_t(2)); }); set(c2_9425, NM(131), t6172, SITE(4256)); t6172; });
(void)({ const double t6173 = 0.8; set(c2_9425, NM(135), Value(t6173), SITE(4257)); t6173; });
(void)({ const Value t6174 = c2_9425; invoke(t6174, NM(136), SITE(4258), nullptr, uint32_t(0)); });
if (((rimG_9445 > 0.01) && less(get(R3_9431, NM(401), SITE(4259)), Value((cap3_9440 - 200.0)), 1))) {
{
Value q2_9539 = ({ const Value t6175 = c2_9425; ({ const Value t6176[] = {get(get(K_9415, NM(204), SITE(4260)), NM(0), SITE(4261)), Value(0.0), get(K_9415, NM(264), SITE(4262)), Value(0.0)}; invoke(t6175, NM(225), SITE(4263), t6176, uint32_t(4)); }); });
{ double i_9540 = 0.0;
for (; (i_9540 <= 6.0); (i_9540 = (i_9540 + 1.0))) {
{
double d2_9541 = (({ double t6181 = ({ Value t6179 = ({ const Value t6178[] = {get(get(K_9415, NM(204), SITE(4264)), NM(0), SITE(4265)), get(K_9415, NM(264), SITE(4266)), Value((i_9540 / 6.0))}; call(G.mix_26, undefined, t6178, uint32_t(3)); }); (num(t6179) - num(get(K_9415, NM(582), SITE(4267)))); }); (t6181 / ({ Value t6180 = get(K_9415, NM(264), SITE(4268)); (num(t6180) - num(get(get(K_9415, NM(204), SITE(4269)), NM(0), SITE(4270)))); })); }) / 0.38);
(void)({ const Value t6182 = q2_9539; ({ const Value t6183[] = {Value((i_9540 / 6.0)), ({ const Value t6184[] = {({ const Value t6185[] = {fire4_9446, get(L2_9428, NM(207), SITE(4271)), Value(0.6)}; call(mixc12_9427, undefined, t6185, uint32_t(3)); }), Value((((2.0 * rimG_9445) * (1.0 - (0.4 * num(air_9436)))) * (0.12 + (0.88 * std::exp(((-d2_9541) * d2_9541))))))}; call(css11_9426, undefined, t6184, uint32_t(2)); })}; invoke(t6182, NM(226), SITE(4272), t6183, uint32_t(2)); }); });
}
} }
(void)({ const Value t6186 = q2_9539; set(c2_9425, NM(131), t6186, SITE(4273)); t6186; });
(void)({ const double t6187 = 1.2; set(c2_9425, NM(135), Value(t6187), SITE(4274)); t6187; });
(void)({ const Value t6188 = c2_9425; invoke(t6188, NM(136), SITE(4275), nullptr, uint32_t(0)); });
}
}
{
double y02_9542 = Jmin(num(bot_9424), ({ double t6189 = f454(Value((num(get(M6_9430, NM(221), SITE(4276))) - 300.0)), K_9415, g_9432); Jmax(t6189, (num(get(K_9415, NM(574), SITE(4277))) - 14.0)); })); double y12_9543 = Jmax((y02_9542 + 10.0), num(add(get(K_9415, NM(574), SITE(4278)), Value(6.0)))); Value q2_9544 = ({ const Value t6190 = c2_9425; ({ const Value t6191[] = {Value(0.0), Value(y02_9542), Value(0.0), Value(y12_9543)}; invoke(t6190, NM(225), SITE(4279), t6191, uint32_t(4)); }); }); double a3_9545 = ({ Value t6194 = ({ const Value t6192[] = {Value(({ double t6193 = (0.1 + (0.5 * num(air_9436))); (t6193 + (0.4 * num(get(get(K_9415, NM(91), SITE(4280)), NM(337), SITE(4281))))); }))}; call(G.clamp_25, undefined, t6192, uint32_t(1)); }); (num(t6194) * (less(z_9417, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t6195 = q2_9544; ({ const Value t6196[] = {Value(0.0), ({ const Value t6197[] = {get(L2_9428, NM(305), SITE(4282)), Value(0.0)}; call(css11_9426, undefined, t6197, uint32_t(2)); })}; invoke(t6195, NM(226), SITE(4283), t6196, uint32_t(2)); }); });
(void)({ const Value t6198 = q2_9544; ({ const Value t6199[] = {Value(1.0), ({ const Value t6200[] = {get(L2_9428, NM(305), SITE(4284)), Value(a3_9545)}; call(css11_9426, undefined, t6200, uint32_t(2)); })}; invoke(t6198, NM(226), SITE(4285), t6199, uint32_t(2)); }); });
(void)f457(c2_9425, Y_9423, N8_9420, bot_9424, x02_9421, SP_9422);
(void)({ const Value t6201 = q2_9544; set(c2_9425, NM(49), t6201, SITE(4286)); t6201; });
(void)({ const Value t6202 = c2_9425; invoke(t6202, NM(134), SITE(4287), nullptr, uint32_t(0)); });
}
double day17_9458 = std::floor(num(({ Value t6203 = get(world_9429, NM(320), SITE(4288)); add(t6203, Value((num(get(get(K_9415, NM(92), SITE(4289)), NM(93), SITE(4290))) / 24.0))); }))); bool calm2_9459 = (({ Value t6205 = ({ const Value t6204[] = {sd_9433, Value(1520.0), Value(day17_9458)}; call(G.hash_29, undefined, t6204, uint32_t(3)); }); less(t6205, Value((less(snow2_9439, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K_9415, NM(91), SITE(4291)), NM(159), SITE(4292)), Value(0.55), 0));
if (((calm2_9459 && less(get(get(K_9415, NM(91), SITE(4293)), NM(338), SITE(4294)), Value(1500.0), 1)) && less(z_9417, Value(20000.0), 0))) {
{
double l_9546 = f454(Value(1180.0), K_9415, g_9432); Value f3_9547 = ({ const Value t6206[] = {get(get(K_9415, NM(91), SITE(4295)), NM(338), SITE(4296)), Value(1500.0), Value(1720.0)}; call(G.ease_28, undefined, t6206, uint32_t(3)); });
if (less(Value(l_9546), bot_9424, 0)) {
{
(void)({ const Value t6207 = c2_9425; invoke(t6207, NM(132), SITE(4297), nullptr, uint32_t(0)); });
(void)({ const Value t6208 = c2_9425; ({ const Value t6209[] = {f455(0.0, x02_9421, SP_9422), bot_9424}; invoke(t6208, NM(139), SITE(4298), t6209, uint32_t(2)); }); });
{ double i_9548 = 0.0;
for (; (i_9548 < N8_9420); (i_9548 = (i_9548 + 1.0))) {
{
double j_9549 = (i0_9419 + i_9548);
(void)({ const Value t6211 = c2_9425; ({ const Value t6212[] = {f455(i_9548, x02_9421, SP_9422), Value(({ double t6215 = (l_9546 - (1.6 * num(({ const Value t6213[] = {sd_9433, Value((1530.0 + n3_9416)), Value((j_9549 / 3.7))}; call(G.noise_30, undefined, t6213, uint32_t(3)); })))); (t6215 - (2.4 * num(({ const Value t6214[] = {sd_9433, Value((1534.0 + n3_9416)), Value((j_9549 / 13.0))}; call(G.noise_30, undefined, t6214, uint32_t(3)); })))); }))}; invoke(t6211, NM(138), SITE(4299), t6212, uint32_t(2)); }); });
}
} }
(void)({ const Value t6216 = c2_9425; ({ const Value t6217[] = {f455((N8_9420 - 1.0), x02_9421, SP_9422), bot_9424}; invoke(t6216, NM(138), SITE(4300), t6217, uint32_t(2)); }); });
(void)({ const Value t6218 = c2_9425; invoke(t6218, NM(137), SITE(4301), nullptr, uint32_t(0)); });
(void)({ const Value t6222 = ({ const Value t6219[] = {({ const Value t6220[] = {get(L2_9428, NM(305), SITE(4302)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t6221 = (0.18 + (0.5 * num(get(L2_9428, NM(223), SITE(4303))))); (t6221 + (0.1 * num(get(L2_9428, NM(291), SITE(4304))))); }))}; call(mixc12_9427, undefined, t6220, uint32_t(3)); }), Value((0.8 * num(f3_9547)))}; call(css11_9426, undefined, t6219, uint32_t(2)); }); set(c2_9425, NM(49), t6222, SITE(4305)); t6222; });
(void)({ const Value t6223 = c2_9425; invoke(t6223, NM(134), SITE(4306), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L2_9428, NM(321), SITE(4307)), Value(1.0), 0) && less(z_9417, Value(12000.0), 0))) {
{
{ double e_9550 = a2_9456;
for (; (e_9550 <= b_9457); (e_9550 = (e_9550 + 1.0))) {
if (less(({ const Value t6225[] = {sd_9433, Value((1540.0 + n3_9416)), Value(e_9550)}; call(G.hash_29, undefined, t6225, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_9551 = (std::floor(({ double t6229 = ({ double t6227 = (num(({ const Value t6226[] = {sd_9433, Value((1541.0 + n3_9416)), Value(e_9550)}; call(G.hash_29, undefined, t6226, uint32_t(3)); })) * num(G14_9455)); (t6227 / num(get(row7_9418, NM(193), SITE(4308)))); }); (t6229 + ({ double t6228 = (e_9550 * num(G14_9455)); (t6228 / num(get(row7_9418, NM(193), SITE(4309)))); })); })) - i0_9419);
if (((j_9551 < 1.0) || (j_9551 > (N8_9420 - 2.0)))) {
continue;
}
Value q2_9552 = ({ Value t6231 = add(element(Y_9423, j_9551), Value(4.0)); add(t6231, Value((9.0 * num(({ const Value t6230[] = {sd_9433, Value((1542.0 + n3_9416)), Value(e_9550)}; call(G.hash_29, undefined, t6230, uint32_t(3)); }))))); });
if (less(q2_9552, add(get(K_9415, NM(574), SITE(4310)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t6236 = ({ const Value t6232[] = {get(K_9415, NM(584), SITE(4311)), Value((0.8 * num(({ const Value t6233 = L2_9428; ({ const Value t6234[] = {({ const Value t6235[] = {sd_9433, Value((1545.0 + n3_9416)), Value(e_9550)}; call(G.hash_29, undefined, t6235, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t6233, NM(171), SITE(4312), t6234, uint32_t(4)); }); }))))}; call(css11_9426, undefined, t6232, uint32_t(2)); }); set(c2_9425, NM(49), t6236, SITE(4313)); t6236; });
(void)({ const Value t6237 = c2_9425; ({ const Value t6238[] = {f455(j_9551, x02_9421, SP_9422), q2_9552, Value(1.3), Value(1.3)}; invoke(t6237, NM(235), SITE(4314), t6238, uint32_t(4)); }); });
if ((less(snow2_9439, Value(1500.0), 0) && less(({ const Value t6239[] = {sd_9433, Value(1543.0), Value(e_9550), Value(n3_9416)}; call(G.hash_29, undefined, t6239, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_9553 = Jmod(num(({ double t6241 = (num(get(K_9415, NM(94), SITE(4315))) * 0.012); add(Value(t6241), ({ const Value t6240[] = {sd_9433, Value(1544.0), Value(e_9550)}; call(G.hash_29, undefined, t6240, uint32_t(3)); })); })), 1.0); double v_9554 = ((u_9553 < 0.5) ? (u_9553 * 2.0) : (2.0 - (u_9553 * 2.0)));
(void)({ const Value t6243 = ({ const Value t6242[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L2_9428, NM(292), SITE(4316)))))}; call(css11_9426, undefined, t6242, uint32_t(2)); }); set(c2_9425, NM(49), t6243, SITE(4317)); t6243; });
(void)({ const Value t6244 = c2_9425; ({ const Value t6245[] = {add(add(f455(j_9551, x02_9421, SP_9422), Value(12.0)), Value((16.0 * v_9554))), Value((num(add(q2_9552, Value(8.0))) - (9.0 * v_9554))), Value(1.8), Value(1.3)}; invoke(t6244, NM(235), SITE(4318), t6245, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 22015
Value w485(const Call& c) { (void)c;   const Value kit5_9649 = c.fn->held_()[0]; const Value o_9619 = c.fn->held_()[1]; const Value Lh_9658 = c.fn->held_()[2];   
return f493(kit5_9649, get(o_9619, NM(618), SITE(4614)), Lh_9658, true, undefined);
}
// rag 22393
Value w524(const Call& c) { (void)c;   const Value area5_9770 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3]; const Value o_9773 = c.fn->held_()[4];   
return ({ const Value t7087[] = {listed({listed({Value((num(x_9775) - 0.02)), add(y_9776, Value(0.06))}), listed({add(x_9775, Value(0.1)), add(y_9776, Value(0.04))}), listed({add(x_9775, Value(0.08)), Value((num(y_9776) - 0.1))}), listed({Value((num(x_9775) - 0.03)), Value((num(y_9776) - 0.08))})}), ({ const Value t7088[] = {({ const Value t7089 = get(o_9773, NM(121), SITE(4818)); truthy(t7089) ? t7089 : TX(354); })}; call(tint4_9767, undefined, t7088, uint32_t(1)); })}; call(area5_9770, undefined, t7087, uint32_t(2)); });
}
// st5 23059
Value f598(Value l_10012, double w_10013, double w2_10014, bool near11_9865, double m3_9858, Box* c2_9849, bool close3_9866, Value q2_9855, Value rings3_10008) { Globals& G = *now_; if (missing(w2_10014)) w2_10014 = (w_10013 * 0.35); 
double n3_10015 = (near11_9865 ? 7.0 : 4.0); Value pts3_10017 = Value(array()); Value ws_10018 = Value(array());
{ double i_10021 = 0.0;
for (; (i_10021 <= n3_10015); (i_10021 = (i_10021 + 1.0))) {
{
(void)({ const Value t7968 = pts3_10017; ({ const Value t7969[] = {f599((i_10021 / n3_10015), l_10012)}; invoke(t7968, NM(5), SITE(5169), t7969, uint32_t(1)); }); });
(void)({ const Value t7970 = ws_10018; ({ const Value t7971[] = {Value((num(({ const Value t7972[] = {({ const Value t7973[] = {Value(w_10013), Value(w2_10014), Value((i_10021 / n3_10015))}; call(G.mix_26, undefined, t7973, uint32_t(3)); }), Value((0.9 / m3_9858))}; call(G.max3_691, undefined, t7972, uint32_t(2)); })) / 2.0))}; invoke(t7970, NM(5), SITE(5170), t7971, uint32_t(1)); }); });
}
} }
(void)f588(c2_9849->v, pts3_10017, ws_10018);
if ((((close3_9866 && !truthy(get(q2_9855, NM(724), SITE(5171)))) && !equal(get(q2_9855, NM(753), SITE(5172)), TX(464))) && !equal(get(q2_9855, NM(753), SITE(5173)), TX(433)))) {
{ double i_10022 = 1.0;
for (; (i_10022 < 8.0); (i_10022 = (i_10022 + 1.0))) {
{
double t_10023 = (i_10022 / 9.0); Value p_10024 = f599(t_10023, l_10012); double r_10025 = (num(({ const Value t7975[] = {Value(w_10013), Value(w2_10014), Value(t_10023)}; call(G.mix_26, undefined, t7975, uint32_t(3)); })) * 0.42);
(void)({ const Value t7976 = rings3_10008; ({ const Value t7977[] = {listed({Value((num(element(p_10024, 0.0)) - r_10025)), Value((num(element(p_10024, 1.0)) - (r_10025 * 0.4))), add(element(p_10024, 0.0), Value(r_10025)), add(element(p_10024, 1.0), Value((r_10025 * 0.4)))})}; invoke(t7976, NM(5), SITE(5174), t7977, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// function 23831
Value w627(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_9875 = c.fn->held_()[0]; Box* c2_9849 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_9855 = c.fn->held_()[2]; const bool fine_9864 = truthy(c.fn->held_()[3]); const Value white2_10165 = c.fn->held_()[4]; const Value o_9854 = c.fn->held_()[5]; const Value pat_9873 = c.fn->held_()[6]; const Value other2_9874 = c.fn->held_()[7]; const Value pale2_9877 = c.fn->held_()[8]; const Value base9_9872 = c.fn->held_()[9]; const bool near11_9865 = truthy(c.fn->held_()[10]); const Value suit2_9869 = c.fn->held_()[11];   
(void)({ const Value t8798 = hcol_9875; set(c2_9849->v, NM(49), t8798, SITE(5765)); t8798; });
(void)({ const Value t8799 = c2_9849->v; ({ const Value t8800[] = {get(q2_9855, NM(176), SITE(5766))}; invoke(t8799, NM(134), SITE(5767), t8800, uint32_t(1)); }); });
if (fine_9864) {
{
(void)({ const Value t8801 = c2_9849->v; invoke(t8801, NM(54), SITE(5768), nullptr, uint32_t(0)); });
(void)({ const Value t8802 = c2_9849->v; ({ const Value t8803[] = {get(q2_9855, NM(176), SITE(5769))}; invoke(t8802, NM(254), SITE(5770), t8803, uint32_t(1)); }); });
Value dk_10189 = ({ const Value t8804[] = {hcol_9875, TX(427), Value(0.72)}; call(G.blend2_702, undefined, t8804, uint32_t(3)); });
if (truthy(white2_10165)) {
{
(void)({ Value t8808 = c2_9849->v; ({ const Value t8807 = (truthy(get(o_9854, NM(255), SITE(5772))) ? ({ const Value t8805 = o_9854; ({ const Value t8806[] = {white2_10165}; invoke(t8805, NM(255), SITE(5771), t8806, uint32_t(1)); }); }) : white2_10165); set(t8808, NM(49), t8807, SITE(5773)); t8807; }); });
(void)({ const Value t8809 = c2_9849->v; invoke(t8809, NM(132), SITE(5774), nullptr, uint32_t(0)); });
(void)({ const Value t8810 = c2_9849->v; ({ const Value t8811[] = {Value(0.06), Value(0.14)}; invoke(t8810, NM(139), SITE(5775), t8811, uint32_t(2)); }); });
(void)({ const Value t8812 = c2_9849->v; ({ const Value t8813[] = {Value(0.36), Value(0.06)}; invoke(t8812, NM(138), SITE(5776), t8813, uint32_t(2)); }); });
(void)({ const Value t8814 = c2_9849->v; ({ const Value t8815[] = {Value(0.34), Value((-0.02))}; invoke(t8814, NM(138), SITE(5777), t8815, uint32_t(2)); }); });
(void)({ const Value t8816 = c2_9849->v; ({ const Value t8817[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t8816, NM(322), SITE(5778), t8817, uint32_t(4)); }); });
(void)({ const Value t8818 = c2_9849->v; invoke(t8818, NM(137), SITE(5779), nullptr, uint32_t(0)); });
(void)({ const Value t8819 = c2_9849->v; invoke(t8819, NM(134), SITE(5780), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_9873, TX(433)) && less(element(({ const Value t8820[] = {hcol_9875}; call(G.rgb_700, undefined, t8820, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t8821 = other2_9874; set(c2_9849->v, NM(49), t8821, SITE(5781)); t8821; });
(void)({ const Value t8822 = c2_9849->v; invoke(t8822, NM(132), SITE(5782), nullptr, uint32_t(0)); });
(void)({ const Value t8823 = c2_9849->v; ({ const Value t8824[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8823, NM(133), SITE(5783), t8824, uint32_t(7)); }); });
(void)({ const Value t8825 = c2_9849->v; invoke(t8825, NM(134), SITE(5784), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8826 = get(q2_9855, NM(754), SITE(5785)); truthy(t8826) ? t8826 : get(q2_9855, NM(162), SITE(5786)); }))) {
{
(void)({ Value t8829 = c2_9849->v; ({ const Value t8828 = (truthy(get(q2_9855, NM(162), SITE(5787))) ? pale2_9877 : ((equal(pat_9873, TX(433)) || equal(pat_9873, TX(440))) ? ({ const Value t8827[] = {pale2_9877, TX(454), Value(0.45)}; call(G.blend2_702, undefined, t8827, uint32_t(3)); }) : dk_10189)); set(t8829, NM(49), t8828, SITE(5788)); t8828; }); });
(void)({ const Value t8830 = c2_9849->v; invoke(t8830, NM(132), SITE(5789), nullptr, uint32_t(0)); });
(void)({ const Value t8831 = c2_9849->v; ({ const Value t8832[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8831, NM(133), SITE(5790), t8832, uint32_t(7)); }); });
(void)({ const Value t8833 = c2_9849->v; invoke(t8833, NM(134), SITE(5791), nullptr, uint32_t(0)); });
if (truthy(get(q2_9855, NM(162), SITE(5792)))) {
{
(void)({ const Value t8834 = c2_9849->v; invoke(t8834, NM(132), SITE(5793), nullptr, uint32_t(0)); });
(void)({ const Value t8835 = c2_9849->v; ({ const Value t8836[] = {element(get(q2_9855, NM(772), SITE(5794)), 0.0), element(get(q2_9855, NM(772), SITE(5795)), 1.0), Value(0.034), Value(0.0), Value(G.TAU15_687)}; invoke(t8835, NM(146), SITE(5796), t8836, uint32_t(5)); }); });
(void)({ const Value t8837 = c2_9849->v; invoke(t8837, NM(134), SITE(5797), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t8838 = equal(pat_9873, TX(494)); t8838 ? Value(t8838) : get(q2_9855, NM(636), SITE(5798)); }))) {
{
(void)({ const Value t8839 = dk_10189; set(c2_9849->v, NM(49), t8839, SITE(5799)); t8839; });
(void)({ const Value t8840 = c2_9849->v; invoke(t8840, NM(132), SITE(5800), nullptr, uint32_t(0)); });
(void)({ const Value t8841 = c2_9849->v; ({ const Value t8842[] = {Value((-0.04)), Value(0.02)}; invoke(t8841, NM(139), SITE(5801), t8842, uint32_t(2)); }); });
(void)({ const Value t8843 = c2_9849->v; ({ const Value t8844[] = {Value(0.09), Value(0.075)}; invoke(t8843, NM(138), SITE(5802), t8844, uint32_t(2)); }); });
(void)({ const Value t8845 = c2_9849->v; ({ const Value t8846[] = {Value(0.3), Value((-0.03))}; invoke(t8845, NM(138), SITE(5803), t8846, uint32_t(2)); }); });
(void)({ const Value t8847 = c2_9849->v; ({ const Value t8848[] = {Value(0.24), Value((-0.06))}; invoke(t8847, NM(138), SITE(5804), t8848, uint32_t(2)); }); });
(void)({ const Value t8849 = c2_9849->v; ({ const Value t8850[] = {Value(0.08), Value(0.0)}; invoke(t8849, NM(138), SITE(5805), t8850, uint32_t(2)); }); });
(void)({ const Value t8851 = c2_9849->v; invoke(t8851, NM(137), SITE(5806), nullptr, uint32_t(0)); });
(void)({ const Value t8852 = c2_9849->v; invoke(t8852, NM(134), SITE(5807), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9855, NM(636), SITE(5808)))) {
{
(void)({ const Value t8853 = pale2_9877; set(c2_9849->v, NM(49), t8853, SITE(5809)); t8853; });
(void)({ const Value t8854 = c2_9849->v; invoke(t8854, NM(132), SITE(5810), nullptr, uint32_t(0)); });
(void)({ const Value t8855 = c2_9849->v; ({ const Value t8856[] = {Value(0.0), Value((-0.14))}; invoke(t8855, NM(139), SITE(5811), t8856, uint32_t(2)); }); });
(void)({ const Value t8857 = c2_9849->v; ({ const Value t8858[] = {Value(0.3), Value((-0.12))}; invoke(t8857, NM(138), SITE(5812), t8858, uint32_t(2)); }); });
(void)({ const Value t8859 = c2_9849->v; ({ const Value t8860[] = {Value(0.28), Value((-0.05))}; invoke(t8859, NM(138), SITE(5813), t8860, uint32_t(2)); }); });
(void)({ const Value t8861 = c2_9849->v; ({ const Value t8862[] = {Value(0.06), Value((-0.05))}; invoke(t8861, NM(138), SITE(5814), t8862, uint32_t(2)); }); });
(void)({ const Value t8863 = c2_9849->v; invoke(t8863, NM(137), SITE(5815), nullptr, uint32_t(0)); });
(void)({ const Value t8864 = c2_9849->v; invoke(t8864, NM(134), SITE(5816), nullptr, uint32_t(0)); });
}
}
if (equal(pat_9873, TX(511))) {
{
(void)({ const Value t8865 = dk_10189; set(c2_9849->v, NM(49), t8865, SITE(5817)); t8865; });
(void)({ const Value t8866 = c2_9849->v; invoke(t8866, NM(132), SITE(5818), nullptr, uint32_t(0)); });
(void)({ const Value t8867 = c2_9849->v; ({ const Value t8868[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8867, NM(133), SITE(5819), t8868, uint32_t(7)); }); });
(void)({ const Value t8869 = c2_9849->v; invoke(t8869, NM(134), SITE(5820), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8873 = ({ const Value t8872 = ({ const bool t8871 = (((equal(pat_9873, TX(441)) || equal(pat_9873, TX(442))) || equal(pat_9873, TX(495))) || equal(pat_9873, TX(496))); t8871 ? Value(t8871) : ({ const bool t8870 = equal(pat_9873, TX(477)); !t8870 ? Value(t8870) : get(q2_9855, NM(732), SITE(5821)); }); }); truthy(t8872) ? t8872 : Value(equal(pat_9873, TX(443))); }); truthy(t8873) ? t8873 : Value(equal(pat_9873, TX(435))); }))) {
{
(void)({ const Value t8874 = other2_9874; set(c2_9849->v, NM(49), t8874, SITE(5822)); t8874; });
(void)({ const Value t8875 = c2_9849->v; invoke(t8875, NM(132), SITE(5823), nullptr, uint32_t(0)); });
(void)({ const Value t8876 = c2_9849->v; ({ const Value t8877[] = {Value((-0.1)), Value((-0.16))}; invoke(t8876, NM(139), SITE(5824), t8877, uint32_t(2)); }); });
(void)({ const Value t8878 = c2_9849->v; ({ const Value t8879[] = {Value(0.45), Value((-0.1))}; invoke(t8878, NM(138), SITE(5825), t8879, uint32_t(2)); }); });
(void)({ const Value t8880 = c2_9849->v; ({ const Value t8881[] = {Value(0.42), Value(0.02)}; invoke(t8880, NM(138), SITE(5826), t8881, uint32_t(2)); }); });
(void)({ const Value t8882 = c2_9849->v; ({ const Value t8883[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t8882, NM(322), SITE(5827), t8883, uint32_t(4)); }); });
(void)({ const Value t8884 = c2_9849->v; invoke(t8884, NM(137), SITE(5828), nullptr, uint32_t(0)); });
(void)({ const Value t8885 = c2_9849->v; invoke(t8885, NM(134), SITE(5829), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_9873, TX(443)) || equal(pat_9873, TX(497)))) {
{
(void)({ Value t8888 = c2_9849->v; ({ const Value t8887 = ({ const Value t8886[] = {base9_9872, TX(427), Value(0.8)}; call(G.blend2_702, undefined, t8886, uint32_t(3)); }); set(t8888, NM(49), t8887, SITE(5830)); t8887; }); });
(void)({ const Value t8889 = c2_9849->v; invoke(t8889, NM(132), SITE(5831), nullptr, uint32_t(0)); });
(void)({ const Value t8890 = c2_9849->v; ({ const Value t8891[] = {Value(0.12), Value((equal(pat_9873, TX(497)) ? 0.02 : 0.06)), Value((equal(pat_9873, TX(497)) ? 0.12 : 0.1)), Value((equal(pat_9873, TX(497)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU15_687)}; invoke(t8890, NM(133), SITE(5832), t8891, uint32_t(7)); }); });
(void)({ const Value t8892 = c2_9849->v; invoke(t8892, NM(134), SITE(5833), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t8893 = equal(pat_9873, TX(509)); t8893 ? Value(t8893) : get(q2_9855, NM(774), SITE(5834)); }))) {
{
(void)({ Value t8896 = c2_9849->v; ({ const Value t8895 = ({ const Value t8894[] = {base9_9872, TX(427), Value(0.7)}; call(G.blend2_702, undefined, t8894, uint32_t(3)); }); set(t8896, NM(49), t8895, SITE(5835)); t8895; }); });
(void)({ const Value t8897 = c2_9849->v; invoke(t8897, NM(132), SITE(5836), nullptr, uint32_t(0)); });
(void)({ const Value t8898 = c2_9849->v; ({ const Value t8899[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8898, NM(133), SITE(5837), t8899, uint32_t(7)); }); });
(void)({ const Value t8900 = c2_9849->v; invoke(t8900, NM(134), SITE(5838), nullptr, uint32_t(0)); });
}
}
if (equal(pat_9873, TX(512))) {
{
(void)({ const Value t8901 = other2_9874; set(c2_9849->v, NM(131), t8901, SITE(5839)); t8901; });
(void)({ const double t8902 = 0.018; set(c2_9849->v, NM(135), Value(t8902), SITE(5840)); t8902; });
(void)({ const Value t8903 = c2_9849->v; invoke(t8903, NM(132), SITE(5841), nullptr, uint32_t(0)); });
for (Walk t8904(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t8904.next();) { Value e_10191 = t8904.now();
{
(void)({ const Value t8905 = c2_9849->v; ({ const Value t8906[] = {e_10191, Value(0.26)}; invoke(t8905, NM(139), SITE(5842), t8906, uint32_t(2)); }); });
(void)({ const Value t8907 = c2_9849->v; ({ const Value t8908[] = {add(e_10191, Value(0.02)), Value(0.16)}; invoke(t8907, NM(138), SITE(5843), t8908, uint32_t(2)); }); });
}
}
(void)({ const Value t8909 = c2_9849->v; ({ const Value t8910[] = {Value(0.02), Value(0.03)}; invoke(t8909, NM(139), SITE(5844), t8910, uint32_t(2)); }); });
(void)({ const Value t8911 = c2_9849->v; ({ const Value t8912[] = {Value((-0.12)), Value(0.0)}; invoke(t8911, NM(138), SITE(5845), t8912, uint32_t(2)); }); });
(void)({ const Value t8913 = c2_9849->v; invoke(t8913, NM(136), SITE(5846), nullptr, uint32_t(0)); });
}
}
if (equal(pat_9873, TX(492))) {
{
(void)({ const Value t8914 = other2_9874; set(c2_9849->v, NM(49), t8914, SITE(5847)); t8914; });
(void)({ const Value t8915 = c2_9849->v; invoke(t8915, NM(132), SITE(5848), nullptr, uint32_t(0)); });
(void)({ const Value t8916 = c2_9849->v; ({ const Value t8917[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8916, NM(133), SITE(5849), t8917, uint32_t(7)); }); });
(void)({ const Value t8918 = c2_9849->v; invoke(t8918, NM(134), SITE(5850), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8919 = get(q2_9855, NM(744), SITE(5851)); !truthy(t8919) ? t8919 : Value(!equal(pat_9873, TX(425))); }))) {
{
(void)({ Value t8922 = c2_9849->v; ({ const Value t8921 = ({ const Value t8920[] = {hcol_9875, TX(513), Value(0.25)}; call(G.blend2_702, undefined, t8920, uint32_t(3)); }); set(t8922, NM(49), t8921, SITE(5852)); t8921; }); });
(void)({ const Value t8923 = c2_9849->v; ({ const Value t8924[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t8923, NM(235), SITE(5853), t8924, uint32_t(4)); }); });
}
}
Value G14_10190 = ({ const Value t8925 = c2_9849->v; ({ const Value t8926[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t8925, NM(225), SITE(5854), t8926, uint32_t(4)); }); });
(void)({ const Value t8927 = G14_10190; ({ const Value t8928[] = {Value(0.0), TX(514)}; invoke(t8927, NM(226), SITE(5855), t8928, uint32_t(2)); }); });
(void)({ const Value t8929 = G14_10190; ({ const Value t8930[] = {Value(0.5), TX(444)}; invoke(t8929, NM(226), SITE(5856), t8930, uint32_t(2)); }); });
(void)({ const Value t8931 = G14_10190; ({ const Value t8932[] = {Value(1.0), TX(515)}; invoke(t8931, NM(226), SITE(5857), t8932, uint32_t(2)); }); });
(void)({ const Value t8933 = G14_10190; set(c2_9849->v, NM(49), t8933, SITE(5858)); t8933; });
(void)({ const Value t8934 = c2_9849->v; ({ const Value t8935[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t8934, NM(235), SITE(5859), t8935, uint32_t(4)); }); });
(void)({ const Value t8936 = c2_9849->v; invoke(t8936, NM(61), SITE(5860), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8937 = get(q2_9855, NM(724), SITE(5861)); !truthy(t8937) ? t8937 : Value(fine_9864); }))) {
{
(void)({ const Value t8938 = c2_9849->v; invoke(t8938, NM(132), SITE(5862), nullptr, uint32_t(0)); });
(void)f607(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_9849);
(void)({ Value t8941 = c2_9849->v; ({ const Value t8940 = ({ const Value t8939[] = {hcol_9875, TX(479), Value(0.13)}; call(G.blend2_702, undefined, t8939, uint32_t(3)); }); set(t8941, NM(49), t8940, SITE(5863)); t8940; }); });
(void)({ const Value t8942 = c2_9849->v; invoke(t8942, NM(134), SITE(5864), nullptr, uint32_t(0)); });
if (near11_9865) {
{
(void)({ const Value t8943 = c2_9849->v; invoke(t8943, NM(132), SITE(5865), nullptr, uint32_t(0)); });
{ double i_10192 = 0.0;
for (; (i_10192 < 12.0); (i_10192 = (i_10192 + 1.0))) {
{
double X_10193 = ((-0.14) + (0.24 * num(({ const Value t8945[] = {Value(i_10192), Value(93.0)}; call(G.hash_29, undefined, t8945, uint32_t(2)); })))); double Y_10194 = (0.06 + (0.13 * num(({ const Value t8946[] = {Value(i_10192), Value(94.0)}; call(G.hash_29, undefined, t8946, uint32_t(2)); }))));
(void)({ const Value t8947 = c2_9849->v; ({ const Value t8948[] = {Value(X_10193), Value(Y_10194)}; invoke(t8947, NM(139), SITE(5866), t8948, uint32_t(2)); }); });
(void)({ const Value t8949 = c2_9849->v; ({ const Value t8950[] = {Value((X_10193 + 0.03)), Value((Y_10194 + 0.01)), Value((X_10193 + 0.045)), Value((Y_10194 - 0.015))}; invoke(t8949, NM(322), SITE(5867), t8950, uint32_t(4)); }); });
}
} }
(void)({ const Value t8951 = TX(516); set(c2_9849->v, NM(131), t8951, SITE(5868)); t8951; });
(void)({ const double t8952 = 0.012; set(c2_9849->v, NM(135), Value(t8952), SITE(5869)); t8952; });
(void)({ const Value t8953 = c2_9849->v; invoke(t8953, NM(136), SITE(5870), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t8954 = get(q2_9855, NM(744), SITE(5871)); !truthy(t8954) ? t8954 : Value(fine_9864); }))) {
{
(void)({ const Value t8955 = base9_9872; set(c2_9849->v, NM(49), t8955, SITE(5872)); t8955; });
(void)({ const Value t8956 = c2_9849->v; invoke(t8956, NM(132), SITE(5873), nullptr, uint32_t(0)); });
for (Walk t8957(({ Arr* t8959 = array(4); t8959->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t8959->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t8959->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t8959, (truthy(get(q2_9855, NM(778), SITE(5874))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t8959}; })); t8957.next();) { const Value t8958 = listOf(t8957.now()); Value X_10195 = element(t8958, 0.0); Value Y_10196 = element(t8958, 1.0); Value r_10197 = element(t8958, 2.0);
{
(void)({ const Value t8960 = c2_9849->v; ({ const Value t8961[] = {add(X_10195, r_10197), Y_10196}; invoke(t8960, NM(139), SITE(5875), t8961, uint32_t(2)); }); });
(void)({ const Value t8962 = c2_9849->v; ({ const Value t8963[] = {X_10195, Y_10196, r_10197, Value(0.0), Value(G.TAU15_687)}; invoke(t8962, NM(146), SITE(5876), t8963, uint32_t(5)); }); });
}
}
(void)({ const Value t8964 = c2_9849->v; invoke(t8964, NM(134), SITE(5877), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8965 = get(q2_9855, NM(749), SITE(5878)); !truthy(t8965) ? t8965 : Value(!truthy(suit2_9869)); }))) {
{
(void)({ const Value t8966 = base9_9872; set(c2_9849->v, NM(49), t8966, SITE(5879)); t8966; });
(void)({ const Value t8967 = c2_9849->v; invoke(t8967, NM(132), SITE(5880), nullptr, uint32_t(0)); });
for (Walk t8968(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t8968.next();) { const Value t8969 = listOf(t8968.now()); Value X_10198 = element(t8969, 0.0); Value Y_10199 = element(t8969, 1.0); Value r_10200 = element(t8969, 2.0);
{
(void)({ const Value t8970 = c2_9849->v; ({ const Value t8971[] = {add(X_10198, r_10200), Y_10199}; invoke(t8970, NM(139), SITE(5881), t8971, uint32_t(2)); }); });
(void)({ const Value t8972 = c2_9849->v; ({ const Value t8973[] = {X_10198, Y_10199, r_10200, Value(0.0), Value(G.TAU15_687)}; invoke(t8972, NM(146), SITE(5882), t8973, uint32_t(5)); }); });
}
}
(void)({ const Value t8974 = c2_9849->v; invoke(t8974, NM(134), SITE(5883), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// nk 24261
Value f638(Value q2_10215, Value eat_10254, Value fly3_10228, Value N1_10285, Value ends4_10287, Value H5_10218, Value c2_10209, Value a2_10243, Value b_10244, Value bx2_10241, Value ct_10250, Value st4_10251, double by2_10248) { Globals& G = *now_; 
double e_10348 = (truthy(({ const Value t9661 = get(q2_10215, NM(790), SITE(6247)); !truthy(t9661) ? t9661 : Value(less(eat_10254, Value(0.5), 0)); })) ? (1.0 - num(fly3_10228)) : 0.0); Value mxx_10349 = ({ const Value t9662[] = {element(N1_10285, 0.0), element(ends4_10287, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9662, uint32_t(3)); }); Value myy_10350 = ({ const Value t9663[] = {element(N1_10285, 1.0), element(ends4_10287, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9663, uint32_t(3)); }); Value p_10351 = (truthy(({ const Value t9670 = get(q2_10215, NM(790), SITE(6248)); !truthy(t9670) ? t9670 : Value(less(eat_10254, Value(0.5), 0)); })) ? listed({N1_10285, listed({({ Value t9664 = element(N1_10285, 0.0); add(t9664, Value(((((0.13 * e_10348) + (0.06 * num(fly3_10228))) * num(H5_10218)) * 0.9))); }), ({ const Value t9665[] = {element(N1_10285, 1.0), element(ends4_10287, 1.0), ({ const Value t9666[] = {Value((-0.12)), Value(0.22), Value(e_10348)}; call(G.mix_26, undefined, t9666, uint32_t(3)); })}; call(G.mix_26, undefined, t9665, uint32_t(3)); })}), listed({Value(({ double t9667 = (num(mxx_10349) - ((0.05 * num(H5_10218)) * e_10348)); (t9667 - ((0.02 * num(fly3_10228)) * num(H5_10218))); })), ({ const Value t9668[] = {element(N1_10285, 1.0), element(ends4_10287, 1.0), Value(0.62)}; call(G.mix_26, undefined, t9668, uint32_t(3)); })}), ends4_10287}) : listed({N1_10285, listed({add(mxx_10349, Value(({ double t9669 = (0.035 * num(H5_10218)); (t9669 * (1.0 - num(fly3_10228))); }))), myy_10350}), ends4_10287}));
(void)({ Value t9678 = ({ Arr* t9671 = array(2); t9671->push(f632(Value((num(a2_10243) * 0.2)), Value(0.0), bx2_10241, ct_10250, st4_10251, by2_10248)); spread(t9671, p_10351); Value{t9671}; }); f588(c2_10209, t9678, ({ Arr* t9672 = array(4); t9672->push(Value((num(b_10244) * 0.8))); t9672->push(({ const Value t9673[] = {Value((num(get(q2_10215, NM(86), SITE(6249))) * 1.7)), Value((num(b_10244) * 0.5))}; call(G.max3_691, undefined, t9673, uint32_t(2)); })); spread(t9672, ({ const Value t9676 = ({ const Value t9674 = p_10351; ({ const Value t9675[] = {Value(2.0)}; invoke(t9674, NM(187), SITE(6250), t9675, uint32_t(1)); }); }); ({ const Value t9677[] = {Value(function(w639, "", 0, {q2_10215}, 2))}; invoke(t9676, NM(41), SITE(6251), t9677, uint32_t(1)); }); })); t9672->push(Value((num(get(q2_10215, NM(86), SITE(6252))) * 0.95))); Value{t9672}; })); });
return undefined;
}
// ring 24594
Value w644(const Call& c) { (void)c;   const bool fine_10401 = truthy(c.fn->held_()[0]); const Value al_10398 = c.fn->held_()[1]; const double edge5_10402 = num(c.fn->held_()[2]); Box* c2_10388 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_10392 = c.fn->held_()[4]; const double lw_10399 = num(c.fn->held_()[5]);   
if (!fine_10401) {
return undefined;
}
(void)({ Value t9729 = c2_10388->v; ({ const double t9728 = (num(al_10398) * edge5_10402); set(t9729, NM(151), Value(t9728), SITE(6282)); t9728; }); });
(void)({ Value t9732 = c2_10388->v; ({ const Value t9731 = ({ const Value t9730 = get(o_10392, NM(195), SITE(6283)); truthy(t9730) ? t9730 : TX(548); }); set(t9732, NM(131), t9731, SITE(6284)); t9731; }); });
(void)({ const double t9733 = (lw_10399 * 2.0); set(c2_10388->v, NM(135), Value(t9733), SITE(6285)); t9733; });
(void)({ const Value t9734 = c2_10388->v; invoke(t9734, NM(136), SITE(6286), nullptr, uint32_t(0)); });
(void)({ const Value t9735 = al_10398; set(c2_10388->v, NM(151), t9735, SITE(6287)); t9735; });
return undefined;
}
// look 25987
Value f685(Value o_10819, Value U2_10820, Value mid6_10821, Value things20_10822, Value far6_10823, double back4_10824, Value tightest_10825, Value rec_10826, Value thin2_10827) { Globals& G = *now_; if (missing(far6_10823)) far6_10823 = Value(60.0); if (missing(back4_10824)) back4_10824 = 0.0; if (missing(rec_10826)) rec_10826 = null; if (missing(thin2_10827)) thin2_10827 = Value(false); 
Value q2_10828 = G.probe_834; Value w_10829 = ({ const Value t11108[] = {o_10819}; call(G.width_827, undefined, t11108, uint32_t(1)); }); Value me_10830 = made(SHAPE(77), {Value(0.0), Value(0.0), Value((num(get(o_10819, NM(11), SITE(7131))) / 2.0)), Value((num(w_10829) / 2.0)), Value(1.0), Value(0.0)});
Value u0_10832 = ({ const Value t11109 = get(o_10819, NM(818), SITE(7132)); !t11109.none() ? t11109 : get(o_10819, NM(820), SITE(7133)); });
(void)({ const Value t11110 = get(o_10819, NM(81), SITE(7134)); set(q2_10828, NM(81), t11110, SITE(7135)); t11110; });
(void)({ const Value t11111 = u0_10832; set(q2_10828, NM(818), t11111, SITE(7136)); t11111; });
(void)({ const Value t11113 = ({ const Value t11112 = get(o_10819, NM(819), SITE(7137)); truthy(t11112) ? t11112 : Value(0.0); }); set(q2_10828, NM(819), t11113, SITE(7138)); t11113; });
if (truthy(back4_10824)) {
(void)f684(q2_10828, u0_10832, Value((-back4_10824)), Value(1.0), get(o_10819, NM(11), SITE(7139)), undefined, undefined);
}
Value from3_10833 = get(q2_10828, NM(81), SITE(7140));
(void)f686(q2_10828, me_10830, mid6_10821);
Value l_10834 = Value(array());
for (Walk t11114(things20_10822); t11114.next();) { Value t_10838 = t11114.now();
{
if ((({ Value t11116 = add(({ Value t11115 = get(get(t_10838, NM(204), SITE(7141)), NM(0), SITE(7142)); add(t11115, get(get(t_10838, NM(204), SITE(7143)), NM(100), SITE(7144))); }), Value(1.0)); less(t11116, Value(((num(from3_10833) - (num(get(o_10819, NM(11), SITE(7145))) / 2.0)) - 0.5)), 0); }) || ({ double t11119 = ({ Value t11117 = get(get(t_10838, NM(204), SITE(7146)), NM(0), SITE(7147)); (num(t11117) - num(get(get(t_10838, NM(204), SITE(7148)), NM(100), SITE(7149)))); }); less(Value(t11119), ({ Value t11118 = add(from3_10833, far6_10823); add(t11118, get(o_10819, NM(11), SITE(7150))); }), 1); }))) {
continue;
}
for (Walk t11120((truthy(get(t_10838, NM(59), SITE(7154))) ? (truthy(({ const bool t11125 = less(({ const Value t11124 = get(o_10819, NM(821), SITE(7152)); truthy(t11124) ? t11124 : get(o_10819, NM(822), SITE(7153)); }), Value(7.0), 1); t11125 ? Value(t11125) : thin2_10827; })) ? ({ const Value t11122 = G.SOFT_833; ({ const Value t11123[] = {Value(1.0)}; invoke(t11122, NM(187), SITE(7151), t11123, uint32_t(1)); }); }) : G.SOFT_833) : (truthy(thin2_10827) ? G.THIN3_831 : G.HARD2_832))); t11120.next();) { const Value t11121 = listOf(t11120.now()); Value m3_10839 = element(t11121, 0.0); Value n3_10840 = element(t11121, 1.0);
if (!f683(me_10830, get(t_10838, NM(204), SITE(7155)), m3_10839, n3_10840)) {
{
(void)({ const Value t11126 = l_10834; ({ const Value t11127[] = {listed({t_10838, m3_10839, n3_10840})}; invoke(t11126, NM(5), SITE(7156), t11127, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_10835 = 0.0; Value done2_10836 = undefined;
if (truthy(rec_10826)) {
(void)({ const Value t11128 = rec_10826; ({ const Value t11129[] = {made(SHAPE(78), {({ Obj* t11130 = object(1); copyInto(t11130, me_10830); Value{t11130}; }), Value(0.0)})}; invoke(t11128, NM(5), SITE(7157), t11129, uint32_t(1)); }); });
}
while (less(Value(gone2_10835), far6_10823, 0)) {
{
double ds_10841 = ((gone2_10835 < 12.0) ? 0.15 : ((gone2_10835 < 20.0) ? 0.4 : 1.0));
(void)({ Value t11132 = ({ const Value t11131[] = {Value(1.5), get(o_10819, NM(141), SITE(7158))}; call(G.max5_812, undefined, t11131, uint32_t(2)); }); f684(q2_10828, U2_10820, Value(ds_10841), t11132, get(o_10819, NM(11), SITE(7159)), Value(2.5), tightest_10825); });
(void)(gone2_10835 = (gone2_10835 + ds_10841));
(void)f686(q2_10828, me_10830, mid6_10821);
for (Walk t11133(l_10834); t11133.next();) { const Value t11134 = listOf(t11133.now()); Value t_10842 = element(t11134, 0.0); Value m3_10843 = element(t11134, 1.0); Value n3_10844 = element(t11134, 2.0);
if (f683(me_10830, get(t_10842, NM(204), SITE(7160)), m3_10843, n3_10844)) {
return made(SHAPE(79), {Value((gone2_10835 - ds_10841)), t_10842, get(q2_10828, NM(818), SITE(7161)), U2_10820, done2_10836, get(q2_10828, NM(81), SITE(7162))});
}
}
if (({ Value t11135 = done2_10836; equal(t11135, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t11139 = rec_10826; !truthy(t11139) ? t11139 : Value(({ double t11138 = gone2_10835; less(Value(t11138), add(get(({ const Value t11136 = rec_10826; ({ const Value t11137[] = {Value((-1.0))}; invoke(t11136, NM(6), SITE(7163), t11137, uint32_t(1)); }); }), NM(6), SITE(7164)), Value(0.7)), 1); })); }))) {
(void)({ const Value t11140 = rec_10826; ({ const Value t11141[] = {made(SHAPE(78), {({ Obj* t11142 = object(1); copyInto(t11142, me_10830); Value{t11142}; }), Value(gone2_10835)})}; invoke(t11140, NM(5), SITE(7165), t11141, uint32_t(1)); }); });
}
if (truthy(({ const Value t11143[] = {Value((num(get(q2_10828, NM(818), SITE(7166))) - num(U2_10820))), get(q2_10828, NM(819), SITE(7167))}; call(G.inLane_835, undefined, t11143, uint32_t(2)); }))) {
{
(void)(done2_10836 = Value(gone2_10835));
if (truthy(rec_10826)) {
{
(void)({ const Value t11144 = rec_10826; ({ const Value t11145[] = {made(SHAPE(78), {({ Obj* t11146 = object(1); copyInto(t11146, me_10830); Value{t11146}; }), Value(gone2_10835)})}; invoke(t11144, NM(5), SITE(7168), t11145, uint32_t(1)); }); });
(void)({ const Value t11147 = get(q2_10828, NM(81), SITE(7169)); set(rec_10826, NM(82), t11147, SITE(7170)); t11147; });
}
}
}
}
}
}
}
}
return made(SHAPE(79), {far6_10823, null, get(q2_10828, NM(818), SITE(7171)), U2_10820, done2_10836, get(q2_10828, NM(81), SITE(7172))});
}
// function 26889
Value w758(const Call& c) { (void)c;   const Value look7_11234 = c.fn->held_()[0]; const Value own8_11235 = c.fn->held_()[1]; const Value K_11219 = c.fn->held_()[2]; const Value i_11220 = c.fn->held_()[3]; const Value B8_11249 = c.fn->held_()[4]; const Value T4_11237 = c.fn->held_()[5]; const Value box10_11233 = c.fn->held_()[6];   
return ({ const Value t12087 = ({ const Value t12086 = get(look7_11234, NM(209), SITE(7759)); truthy(t12086) ? t12086 : get(own8_11235, NM(209), SITE(7760)); }); ({ const Value t12088[] = {K_11219, i_11220, B8_11249, T4_11237, box10_11233}; call(t12087, undefined, t12088, uint32_t(5)); }); });
}
// function 27553
Value w788(const Call& c) { (void)c;   const Value look7_11369 = c.fn->held_()[0]; const Value P14_11370 = c.fn->held_()[1]; const Value x_11399 = c.fn->held_()[2]; const Value r_11371 = c.fn->held_()[3]; const Value q2_11400 = c.fn->held_()[4]; const Value i_11358 = c.fn->held_()[5];  Value K2_11403 = c[0]; Value B8_11404 = c[1]; 
return f811(B8_11404, look7_11369, P14_11370, x_11399, f777(add(Value(20.0), q2_11400), i_11358));
}
// function 27741
Value w816(const Call& c) { (void)c;     Value v_11536 = c[0]; 
return Value((num(v_11536) * 0.75));
}
// playground 27748
Value f817(Value K_11537, Value B8_11538, Value P14_11539, Value r_11540) { Globals& G = *now_; 
Value wood4_11541 = ({ const Value t12770[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P14_11539, undefined, t12770, uint32_t(1)); }); Value red_11542 = ({ const Value t12771[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P14_11539, undefined, t12771, uint32_t(1)); }); double a2_11543 = ({ double t12778 = std::sin((num(get(K_11537, NM(94), SITE(8221))) * 1.9)); (t12778 * num(({ const Value t12772[] = {Value((num(({ const Value t12777 = ({ const Value t12776 = ({ Value t12774; t12774 = ({ const Value t12775 = get(get(K_11537, NM(91), SITE(8222)), NM(237), SITE(8223)); if (t12775.none()) goto L12773; get(t12775, NM(867), SITE(8224)); }); L12773: t12774; }); !t12776.none() ? t12776 : get(get(K_11537, NM(91), SITE(8225)), NM(237), SITE(8226)); }); !t12777.none() ? t12777 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp_25, undefined, t12772, uint32_t(3)); }))); });
(void)({ const Value t12779 = B8_11538; ({ const Value t12780[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B8_11538, NM(191), SITE(8227)))))), Value(1.0), wood4_11541}; invoke(t12779, NM(205), SITE(8228), t12780, uint32_t(4)); }); });
for (Walk t12781(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t12781.next();) { const Value t12782 = listOf(t12781.now()); Value x_11544 = element(t12782, 0.0); Value k_11545 = element(t12782, 1.0);
{
Value X_11546 = add(x_11544, Value((1.7 * std::sin((a2_11543 * num(k_11545)))))); double Y_11547 = (2.2 - (1.7 * std::cos((a2_11543 * num(k_11545)))));
(void)({ const Value t12783 = B8_11538; ({ const Value t12784[] = {listed({listed({listed({Value((num(x_11544) - 0.14)), Value(2.2)}), listed({Value((num(X_11546) - 0.14)), Value(Y_11547)})}), listed({listed({add(x_11544, Value(0.14)), Value(2.2)}), listed({add(X_11546, Value(0.14)), Value(Y_11547)})})}), Value(1.0), Value(0.8)}; invoke(t12783, NM(205), SITE(8229), t12784, uint32_t(3)); }); });
(void)({ const Value t12785 = B8_11538; ({ const Value t12786[] = {Value((num(X_11546) - 0.22)), Value((Y_11547 - 0.04)), Value(0.44), Value(0.07), red_11542}; invoke(t12785, NM(227), SITE(8230), t12786, uint32_t(5)); }); });
}
}
(void)({ const Value t12787 = B8_11538; ({ const Value t12788[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_11541, Value(false)}; invoke(t12787, NM(227), SITE(8231), t12788, uint32_t(6)); }); });
(void)({ const Value t12789 = B8_11538; ({ const Value t12790[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_11541, Value(false)}; invoke(t12789, NM(227), SITE(8232), t12790, uint32_t(6)); }); });
(void)({ const Value t12791 = B8_11538; ({ const Value t12792[] = {({ const Value t12793 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t12794[] = {Value(function(w818, "", 1, {}, 2))}; invoke(t12793, NM(41), SITE(8233), t12794, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t12791, NM(205), SITE(8234), t12792, uint32_t(3)); }); });
(void)({ const Value t12795 = B8_11538; ({ const Value t12796[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_11542}; invoke(t12795, NM(242), SITE(8235), t12796, uint32_t(2)); }); });
(void)({ r_11540; undefined; });
return undefined;
}
// function 28251
Value w865(const Call& c) { (void)c;     Value a2_11670 = c[0]; 
return ({ const Value t13589 = a2_11670; ({ const Value t13590[] = {TX(711), Value(3.3)}; invoke(t13589, NM(890), SITE(8637), t13590, uint32_t(2)); }); });
}
// function 28417
Value w897(const Call& c) { (void)c;   const Value S37_11730 = c.fn->held_()[0];  Value b_11733 = c[0]; Value i_11734 = c[1]; 
return ({ const Value t13958 = b_11733; ({ const Value t13959[] = {({ Value t13960 = add(get(S37_11730, NM(0), SITE(8879)), Value(1.2)); add(t13960, Value((num(i_11734) * 0.7))); }), get(S37_11730, NM(74), SITE(8880)), made(SHAPE(179), {Value(true)})}; invoke(t13958, NM(886), SITE(8881), t13959, uint32_t(3)); }); });
}
// function 28821
Value w962(const Call& c) { (void)c;   const Value S37_11864 = c.fn->held_()[0];  Value d_11870 = c[0]; 
return ({ const Value t14798 = Value(function(w963, "", 0, {d_11870, S37_11864}, 0)); call(t14798, undefined, nullptr, uint32_t(0)); });
}
// function 28878
Value w972(const Call& c) { (void)c;   Box* i_11887 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11888 = c[0]; 
return ({ const Value t14937 = a2_11888; ({ const Value t14938[] = {(truthy(Jmod(num(i_11887->v), 2.0)) ? TX(955) : TX(954)), Value(8.0)}; invoke(t14937, NM(890), SITE(9580), t14938, uint32_t(2)); }); });
}
// function 29302
Value w1041(const Call& c) { (void)c;     Value b_12031 = c[0]; 
return ({ const Value t15930 = b_12031; ({ const Value t15931[] = {TX(712), Value(2.5)}; invoke(t15930, NM(890), SITE(10195), t15931, uint32_t(2)); }); });
}
// function 29490
static Sleeper g1058(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12082 = c[0]; 
Value v_12083 = (co_await Each{({ const Value t16343 = S37_12082; ({ const Value t16344[] = {made(SHAPE(218), {TX(1089)})}; invoke(t16343, NM(898), SITE(10474), t16344, uint32_t(1)); }); })});
if (!truthy(v_12083)) {
co_return undefined;
}
Value a2_12084 = ({ const Value t16345 = v_12083; ({ const Value t16346[] = {TX(665)}; invoke(t16345, NM(892), SITE(10475), t16346, uint32_t(1)); }); });
(void)({ const Value t16347 = S37_12082; ({ const Value t16348[] = {({ const Value t16349 = a2_12084; ({ const Value t16350[] = {Value(16.0)}; invoke(t16349, NM(331), SITE(10476), t16350, uint32_t(1)); }); })}; invoke(t16347, NM(283), SITE(10477), t16348, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16351 = S37_12082; ({ const Value t16352[] = {Value(9.0)}; invoke(t16351, NM(822), SITE(10478), t16352, uint32_t(1)); }); })});
Value off3_12085 = ({ const Value t16353 = S37_12082; ({ const Value t16354[] = {TX(1109), v_12083, Value((-12.0))}; invoke(t16353, NM(905), SITE(10479), t16354, uint32_t(3)); }); }); Value b_12086 = ({ const Value t16355 = S37_12082; ({ const Value t16356[] = {TX(1110), get(v_12083, NM(0), SITE(10480)), Value((num(get(v_12083, NM(74), SITE(10481))) - 0.1)), made(SHAPE(224), {Value(((num(get(v_12083, NM(11), SITE(10482))) / 2.0) - 0.3))})}; invoke(t16355, NM(895), SITE(10483), t16356, uint32_t(4)); }); }); Value n3_12087 = ({ const Value t16357 = S37_12082; ({ const Value t16358[] = {TX(665), ({ const Value t16359 = S37_12082; ({ const Value t16360[] = {TX(35), TX(32)}; invoke(t16359, NM(887), SITE(10484), t16360, uint32_t(2)); }); })}; invoke(t16357, NM(888), SITE(10485), t16358, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16361 = n3_12087; ({ const Value t16362[] = {Value((num(get(v_12083, NM(508), SITE(10486))) - 1.5)), get(v_12083, NM(77), SITE(10487))}; invoke(t16361, NM(886), SITE(10488), t16362, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16363 = n3_12087; ({ const Value t16364[] = {TX(761), Value(4.0)}; invoke(t16363, NM(890), SITE(10489), t16364, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16365 = n3_12087; ({ const Value t16366[] = {TX(773), Value(2.0)}; invoke(t16365, NM(890), SITE(10490), t16366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16367 = S37_12082; ({ const Value t16368[] = {Value(function(w1059, "", 0, {a2_12084}, 2)), Value(40.0)}; invoke(t16367, NM(903), SITE(10491), t16368, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16369 = a2_12084; ({ const Value t16370[] = {add(get(v_12083, NM(0), SITE(10492)), Value(0.6)), get(v_12083, NM(77), SITE(10493)), made(SHAPE(179), {Value(true)})}; invoke(t16369, NM(886), SITE(10494), t16370, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16371 = a2_12084; ({ const Value t16372[] = {TX(452), Value(1.2), made(SHAPE(171), {Value((-1.0))})}; invoke(t16371, NM(890), SITE(10495), t16372, uint32_t(3)); }); })});
(void)call(off3_12085, undefined, nullptr, uint32_t(0));
(void)({ const bool t16373 = true; set(b_12086, NM(896), Value(t16373), SITE(10496)); t16373; });
(void)({ const Value t16374 = S37_12082; ({ const Value t16375[] = {TX(1111), Value((-14.0)), v_12083}; invoke(t16374, NM(870), SITE(10497), t16375, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16376 = S37_12082; ({ const Value t16377[] = {({ const Value t16378 = a2_12084; ({ const Value t16379[] = {TX(773), Value(2.0)}; invoke(t16378, NM(890), SITE(10498), t16379, uint32_t(2)); }); }), ({ const Value t16380 = n3_12087; ({ const Value t16381[] = {TX(922), Value(2.0)}; invoke(t16380, NM(890), SITE(10499), t16381, uint32_t(2)); }); })}; invoke(t16376, NM(232), SITE(10500), t16377, uint32_t(2)); }); })});
(void)({ const Value t16382 = S37_12082; ({ const Value t16383[] = {({ const Value t16384 = n3_12087; invoke(t16384, NM(892), SITE(10501), nullptr, uint32_t(0)); })}; invoke(t16382, NM(283), SITE(10502), t16383, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16385 = v_12083; ({ const Value t16386[] = {a2_12084}; invoke(t16385, NM(899), SITE(10503), t16386, uint32_t(1)); }); })});
(void)({ const Value t16387 = v_12083; invoke(t16387, NM(900), SITE(10504), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16388 = S37_12082; ({ const Value t16389[] = {Value(1.4)}; invoke(t16388, NM(822), SITE(10505), t16389, uint32_t(1)); }); })});
(void)({ const Value t16390 = v_12083; invoke(t16390, NM(901), SITE(10506), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1058(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1058(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29761
static Sleeper g1099(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12163 = c[0]; 
Value v_12164 = (co_await Each{({ const Value t16867 = S37_12163; ({ const Value t16868[] = {made(SHAPE(218), {TX(1089)})}; invoke(t16867, NM(898), SITE(10864), t16868, uint32_t(1)); }); })});
if (!truthy(v_12164)) {
co_return undefined;
}
Value a2_12165 = ({ const Value t16869 = v_12164; ({ const Value t16870[] = {TX(665)}; invoke(t16869, NM(892), SITE(10865), t16870, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16871 = a2_12165; ({ const Value t16872[] = {add(get(v_12164, NM(508), SITE(10866)), Value(0.5)), get(v_12164, NM(77), SITE(10867))}; invoke(t16871, NM(886), SITE(10868), t16872, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16873 = a2_12165; ({ const Value t16874[] = {TX(638), Value(12.0), made(SHAPE(198), {TX(1063), Value((-1.0))})}; invoke(t16873, NM(890), SITE(10869), t16874, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16875 = a2_12165; ({ const Value t16876[] = {({ const Value t16877[] = {S37_12163}; call(G.door_922, undefined, t16877, uint32_t(1)); }), get(G.Z_938, NM(310), SITE(10870))}; invoke(t16875, NM(886), SITE(10871), t16876, uint32_t(2)); }); })});
(void)({ const Value t16878 = S37_12163; ({ const Value t16879[] = {TX(1117), Value((-20.0)), a2_12165}; invoke(t16878, NM(870), SITE(10872), t16879, uint32_t(3)); }); });
Value buy2_12166 = ({ const Value t16880 = S37_12163; ({ const Value t16881[] = {({ const Value t16882 = a2_12165; ({ const Value t16883[] = {Value(60.0)}; invoke(t16882, NM(331), SITE(10873), t16883, uint32_t(1)); }); })}; invoke(t16880, NM(283), SITE(10874), t16881, uint32_t(1)); }); });
Value t_12167 = ({ const Value t16884 = S37_12163; ({ const Value t16885[] = {({ Obj* t16886 = object(4); copyInto(t16886, ({ const Value t16887 = S37_12163; ({ const Value t16888[] = {TX(1118)}; invoke(t16887, NM(877), SITE(10875), t16888, uint32_t(1)); }); })); t16886->put(NM(636), Value(0.0)); t16886->put(NM(115), Value(1.0)); t16886->put(NM(116), TX(1124)); Value{t16886}; }), TX(35)}; invoke(t16884, NM(888), SITE(10876), t16885, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16889 = t_12167; ({ const Value t16890[] = {Value((num(get(v_12164, NM(508), SITE(10877))) - 1.4)), get(v_12164, NM(77), SITE(10878)), made(SHAPE(169), {Value(1.0)})}; invoke(t16889, NM(886), SITE(10879), t16890, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16891 = t_12167; ({ const Value t16892[] = {TX(47), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t16891, NM(890), SITE(10880), t16892, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16893 = t_12167; ({ const Value t16894[] = {TX(166), Value(1.4), made(SHAPE(171), {Value(1.0)})}; invoke(t16893, NM(890), SITE(10881), t16894, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16895 = v_12164; ({ const Value t16896[] = {t_12167}; invoke(t16895, NM(899), SITE(10882), t16896, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16897 = S37_12163; ({ const Value t16898[] = {Value(0.6)}; invoke(t16897, NM(822), SITE(10883), t16898, uint32_t(1)); }); })});
(void)({ const Value t16899 = v_12164; invoke(t16899, NM(900), SITE(10884), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16900 = S37_12163; ({ const Value t16901[] = {Value(1.1)}; invoke(t16900, NM(822), SITE(10885), t16901, uint32_t(1)); }); })});
(void)({ const Value t16902 = S37_12163; ({ const Value t16903[] = {TX(1125), Value((-12.0)), v_12164}; invoke(t16902, NM(870), SITE(10886), t16903, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16904 = S37_12163; ({ const Value t16905[] = {Value(1.0)}; invoke(t16904, NM(822), SITE(10887), t16905, uint32_t(1)); }); })});
(void)({ const Value t16906 = v_12164; invoke(t16906, NM(922), SITE(10888), nullptr, uint32_t(0)); });
(void)({ const bool t16907 = true; set(buy2_12166, NM(825), Value(t16907), SITE(10889)); t16907; });
Value LR_12168 = get(get(S37_12163, NM(839), SITE(10890)), NM(392), SITE(10891));
if (truthy(LR_12168)) {
(void)({ const Value t16910 = ({ const Value t16908 = get(LR_12168, NM(524), SITE(10892)); ({ const Value t16909[] = {Value(function(w1100, "", 1, {a2_12165}, 2))}; invoke(t16908, NM(4), SITE(10893), t16909, uint32_t(1)); }); }); set(LR_12168, NM(524), t16910, SITE(10894)); t16910; });
}
(void)({ const bool t16911 = false; set(a2_12165, NM(919), Value(t16911), SITE(10895)); t16911; });
(void)({ const Value t16912 = ({ 0.0; undefined; }); set(a2_12165, NM(10), t16912, SITE(10896)); t16912; });
(void)({ const double t16913 = 0.0; set(a2_12165, NM(117), Value(t16913), SITE(10897)); t16913; });
if (!truthy(get(a2_12165, NM(404), SITE(10898)))) {
{
(void)({ const Value t16915 = ({ const Value t16914[] = {S37_12163}; call(G.door_922, undefined, t16914, uint32_t(1)); }); set(a2_12165, NM(0), t16915, SITE(10899)); t16915; });
(void)({ const Value t16916 = get(G.Z_938, NM(79), SITE(10900)); set(a2_12165, NM(74), t16916, SITE(10901)); t16916; });
}
}
(void)({ const Value t16917 = S37_12163; ({ const Value t16918[] = {TX(1034), Value((-8.0)), a2_12165}; invoke(t16917, NM(870), SITE(10902), t16918, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16919 = a2_12165; ({ const Value t16920[] = {add(({ const Value t16921[] = {S37_12163}; call(G.door_922, undefined, t16921, uint32_t(1)); }), Value(5.0)), get(G.Z_938, NM(79), SITE(10903)), made(SHAPE(179), {Value(true)})}; invoke(t16919, NM(886), SITE(10904), t16920, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16922 = a2_12165; ({ const Value t16923[] = {TX(907), Value(2.5)}; invoke(t16922, NM(890), SITE(10905), t16923, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16924 = a2_12165; ({ const Value t16925[] = {TX(904), Value(2.4)}; invoke(t16924, NM(890), SITE(10906), t16925, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16926 = a2_12165; ({ const Value t16927[] = {TX(716), Value(6.0), made(SHAPE(92), {TX(46)})}; invoke(t16926, NM(890), SITE(10907), t16927, uint32_t(3)); }); })});
Value c2_12169 = ({ const Value t16932 = ({ const Value t16928 = S37_12163; ({ const Value t16929[] = {Value(0.7)}; invoke(t16928, NM(571), SITE(10908), t16929, uint32_t(1)); }); }); !truthy(t16932) ? t16932 : (co_await Each{({ const Value t16930[] = {S37_12163, Value((num(({ const Value t16931[] = {S37_12163}; call(G.door_922, undefined, t16931, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_5353, undefined, t16930, uint32_t(3)); })}); });
if (truthy(c2_12169)) {
{
Value p_12171 = ({ const Value t16933 = c2_12169; ({ const Value t16934[] = {({ const Value t16935 = S37_12163; invoke(t16935, NM(920), SITE(10909), nullptr, uint32_t(0)); })}; invoke(t16933, NM(892), SITE(10910), t16934, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16936 = S37_12163; ({ const Value t16937[] = {({ const Value t16938 = p_12171; ({ const Value t16939[] = {Value((num(get(a2_12165, NM(0), SITE(10911))) - 0.9)), get(G.Z_938, NM(79), SITE(10912)), made(SHAPE(179), {Value(true)})}; invoke(t16938, NM(886), SITE(10913), t16939, uint32_t(3)); }); }), ({ const Value t16940 = a2_12165; ({ const Value t16941[] = {TX(743), Value(3.0)}; invoke(t16940, NM(890), SITE(10914), t16941, uint32_t(2)); }); })}; invoke(t16936, NM(232), SITE(10915), t16937, uint32_t(2)); }); })});
(void)({ const double t16942 = (-1.0); set(a2_12165, NM(85), Value(t16942), SITE(10916)); t16942; });
(void)(co_await Each{({ const Value t16943 = S37_12163; ({ const Value t16944[] = {({ const Value t16945 = p_12171; ({ const Value t16946[] = {TX(901), Value(6.0), made(SHAPE(198), {TX(674), Value(1.0)})}; invoke(t16945, NM(890), SITE(10917), t16946, uint32_t(3)); }); }), ({ const Value t16947 = a2_12165; ({ const Value t16948[] = {TX(904), Value(6.0)}; invoke(t16947, NM(890), SITE(10918), t16948, uint32_t(2)); }); })}; invoke(t16943, NM(232), SITE(10919), t16944, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16949 = a2_12165; ({ const Value t16950[] = {TX(452), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t16949, NM(890), SITE(10920), t16950, uint32_t(3)); }); })});
(void)({ const Value t16951 = S37_12163; ({ const Value t16952[] = {({ const Value t16953 = Value(function(w1101, "", 0, {a2_12165, c2_12169}, 0)); call(t16953, undefined, nullptr, uint32_t(0)); })}; invoke(t16951, NM(283), SITE(10921), t16952, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16954 = c2_12169; ({ const Value t16955[] = {p_12171}; invoke(t16954, NM(899), SITE(10922), t16955, uint32_t(1)); }); })});
(void)({ const Value t16956 = c2_12169; invoke(t16956, NM(900), SITE(10923), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16957 = S37_12163; ({ const Value t16958[] = {Value(2.0)}; invoke(t16957, NM(822), SITE(10924), t16958, uint32_t(1)); }); })});
(void)({ const Value t16959 = S37_12163; ({ const Value t16960[] = {TX(718), Value((-10.0)), c2_12169}; invoke(t16959, NM(870), SITE(10925), t16960, uint32_t(3)); }); });
(void)({ const Value t16961 = c2_12169; invoke(t16961, NM(922), SITE(10926), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t16962 = a2_12165; ({ const Value t16963[] = {Value(1.0)}; invoke(t16962, NM(892), SITE(10927), t16963, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1099(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1099(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29885
static Sleeper g1104(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12185 = c[0]; 
Value a2_12186 = ({ const Value t17099 = S37_12185; ({ const Value t17100[] = {TX(699), TX(35)}; invoke(t17099, NM(888), SITE(11024), t17100, uint32_t(2)); }); }); Value D9_12187 = ({ const Value t17101[] = {S37_12185}; call(G.door_922, undefined, t17101, uint32_t(1)); });
(void)(co_await Each{({ const Value t17102 = a2_12186; ({ const Value t17103[] = {Value(16.0), made(SHAPE(228), {Value(false)})}; invoke(t17102, NM(331), SITE(11025), t17103, uint32_t(2)); }); })});
(void)({ const double t17104 = 1.0; set(a2_12186, NM(117), Value(t17104), SITE(11026)); t17104; });
(void)(co_await Each{({ const Value t17105 = a2_12186; ({ const Value t17106[] = {D9_12187, get(G.Z_938, NM(79), SITE(11027)), made(SHAPE(179), {Value(true)})}; invoke(t17105, NM(886), SITE(11028), t17106, uint32_t(3)); }); })});
(void)({ const Value t17107 = S37_12185; ({ const Value t17108[] = {TX(1120), Value((-20.0)), a2_12186}; invoke(t17107, NM(870), SITE(11029), t17108, uint32_t(3)); }); });
Value b_12188 = ({ const Value t17109 = S37_12185; ({ const Value t17110[] = {TX(888), TX(668)}; invoke(t17109, NM(888), SITE(11030), t17110, uint32_t(2)); }); });
(void)({ const Value t17111 = TX(609); set(b_12188, NM(10), t17111, SITE(11031)); t17111; });
(void)({ const Value t17112 = S37_12185; ({ const Value t17113[] = {TX(1034), Value((-8.0)), b_12188}; invoke(t17112, NM(870), SITE(11032), t17113, uint32_t(3)); }); });
{ Box* i_12189 = box(Value(0.0));
for (bool t17114 = false;; t17114 = true) { if (t17114) { i_12189 = box(i_12189->v); (i_12189->v = Value((num(i_12189->v) + 1.0)));
 } if (!less(i_12189->v, Value(3.0), 0)) break;
{
Value x_12190 = add(D9_12187, Value((truthy(double(i32(num(i_12189->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t17115 = S37_12185; ({ const Value t17116[] = {({ const Value t17117 = a2_12186; ({ const Value t17118[] = {x_12190, get(G.Z_938, NM(79), SITE(11033)), made(SHAPE(179), {Value(true)})}; invoke(t17117, NM(886), SITE(11034), t17118, uint32_t(3)); }); }), ({ const Value t17119 = Value(function(w1105, "", 0, {S37_12185, b_12188, x_12190, Value(reinterpret_cast<uint64_t>(i_12189), 0)}, 0)); call(t17119, undefined, nullptr, uint32_t(0)); })}; invoke(t17115, NM(232), SITE(11035), t17116, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t17120 = S37_12185; ({ const Value t17121[] = {Value(0.5)}; invoke(t17120, NM(571), SITE(11036), t17121, uint32_t(1)); }); }))) {
{
(void)({ const Value t17122 = S37_12185; ({ const Value t17123[] = {TX(948), Value((-12.0)), a2_12186}; invoke(t17122, NM(870), SITE(11037), t17123, uint32_t(3)); }); });
(void)({ const double t17124 = 0.0; set(a2_12186, NM(117), Value(t17124), SITE(11038)); t17124; });
(void)({ const Value t17125 = S37_12185; ({ const Value t17126[] = {TX(675), add(get(a2_12186, NM(0), SITE(11039)), Value(0.4)), get(G.Z_938, NM(79), SITE(11040)), Value(60.0)}; invoke(t17125, NM(901), SITE(11041), t17126, uint32_t(4)); }); });
(void)({ const Value t17127 = S37_12185; ({ const Value t17128[] = {TX(675), add(get(a2_12186, NM(0), SITE(11042)), Value(0.7)), get(G.Z_938, NM(79), SITE(11043)), Value(60.0)}; invoke(t17127, NM(901), SITE(11044), t17128, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t17129 = a2_12186; ({ const Value t17130[] = {TX(986), Value(1.6)}; invoke(t17129, NM(890), SITE(11045), t17130, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17131 = S37_12185; ({ const Value t17132[] = {({ const Value t17133 = a2_12186; ({ const Value t17134[] = {TX(771), Value(3.0)}; invoke(t17133, NM(890), SITE(11046), t17134, uint32_t(2)); }); }), ({ const Value t17135 = b_12188; ({ const Value t17136[] = {TX(743), Value(3.0)}; invoke(t17135, NM(890), SITE(11047), t17136, uint32_t(2)); }); })}; invoke(t17131, NM(232), SITE(11048), t17132, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17137 = a2_12186; ({ const Value t17138[] = {TX(1040), Value(3.0)}; invoke(t17137, NM(890), SITE(11049), t17138, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17139 = b_12188; ({ const Value t17140[] = {TX(452), Value(1.6)}; invoke(t17139, NM(890), SITE(11050), t17140, uint32_t(2)); }); })});
(void)({ const Value t17141 = S37_12185; ({ const Value t17142[] = {({ const Value t17143 = a2_12186; invoke(t17143, NM(420), SITE(11051), nullptr, uint32_t(0)); })}; invoke(t17141, NM(283), SITE(11052), t17142, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17144 = b_12188; invoke(t17144, NM(420), SITE(11053), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t17145 = a2_12186; ({ const Value t17146[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17145, NM(892), SITE(11054), t17146, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17147 = b_12188; ({ const Value t17148[] = {TX(1021), Value(3.0)}; invoke(t17147, NM(890), SITE(11055), t17148, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17149 = b_12188; ({ const Value t17150[] = {TX(904), Value(2.4)}; invoke(t17149, NM(890), SITE(11056), t17150, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17151 = b_12188; invoke(t17151, NM(420), SITE(11057), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1104(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1104(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30150
static Sleeper g1132(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12241 = c.fn->held_()[0]; const Value D9_12239 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17753 = a2_12241; ({ const Value t17754[] = {add(D9_12239, Value(0.4)), Value(25.6), made(SHAPE(227), {Value(true), Value(true)})}; invoke(t17753, NM(886), SITE(11487), t17754, uint32_t(3)); }); })});
(void)({ const double t17755 = (-1.0); set(a2_12241, NM(85), Value(t17755), SITE(11488)); t17755; });
(void)({ const Value t17757 = ({ const Value t17756 = TX(907); set(a2_12241, NM(433), t17756, SITE(11489)); t17756; }); set(a2_12241, NM(84), t17757, SITE(11490)); t17757; });
co_return undefined;
}
Value w1132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31252
static Sleeper g1258(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12596 = c[0]; 
Value T4_12597 = ({ const Value t19928 = get(S37_12596, NM(839), SITE(12904)); ({ const Value t19929[] = {S37_12596, get(S37_12596, NM(0), SITE(12905))}; invoke(t19928, NM(926), SITE(12906), t19929, uint32_t(2)); }); });
if (!truthy(T4_12597)) {
co_return undefined;
}
Value a2_12598 = ({ const Value t19930 = S37_12596; ({ const Value t19931[] = {({ const Value t19932 = S37_12596; ({ const Value t19933[] = {TX(670), TX(867), TX(653), TX(699), TX(16)}; invoke(t19932, NM(887), SITE(12907), t19933, uint32_t(5)); }); }), ({ const Value t19934 = S37_12596; ({ const Value t19935[] = {TX(35), TX(32)}; invoke(t19934, NM(887), SITE(12908), t19935, uint32_t(2)); }); })}; invoke(t19930, NM(888), SITE(12909), t19931, uint32_t(2)); }); }); const Value t19937 = listOf(({ const Value t19936[] = {T4_12597}; call(G.seats_926, undefined, t19936, uint32_t(1)); })); Value q2_12599 = element(t19937, 0.0);
(void)({ const Value t19938 = ({ 0.0; undefined; }); set(a2_12598, NM(10), t19938, SITE(12910)); t19938; });
(void)(co_await Each{({ const Value t19939 = a2_12598; ({ const Value t19940[] = {element(q2_12599, 0.0), element(q2_12599, 1.0), G.slow_932}; invoke(t19939, NM(886), SITE(12911), t19940, uint32_t(3)); }); })});
(void)({ const Value t19941 = element(q2_12599, 2.0); set(a2_12598, NM(85), t19941, SITE(12912)); t19941; });
Value k_12600 = ({ const Value t19942 = S37_12596; ({ const Value t19943[] = {TX(1254), Value((num(get(T4_12597, NM(0), SITE(12913))) - 0.2)), Value((G.TZ_897 - 0.06)), made(SHAPE(193), {Value(0.77), ({ const Value t19944 = S37_12596; ({ const Value t19945[] = {TX(1255), TX(1256), TX(1228)}; invoke(t19944, NM(887), SITE(12914), t19945, uint32_t(3)); }); })})}; invoke(t19942, NM(895), SITE(12915), t19943, uint32_t(4)); }); });
(void)({ const Value t19947 = ({ const Value t19946 = TX(847); set(a2_12598, NM(84), t19946, SITE(12916)); t19946; }); set(a2_12598, NM(433), t19947, SITE(12917)); t19947; });
{ double i_12601 = 0.0;
for (; ({ double t19951 = i_12601; less(Value(t19951), ({ const Value t19949 = S37_12596; ({ const Value t19950[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t19949, NM(887), SITE(12918), t19950, uint32_t(3)); }); }), 0); }); (i_12601 = (i_12601 + 1.0))) {
{
Value p_12602 = ({ const Value t19952 = S37_12596; ({ const Value t19953[] = {TX(1149), TX(990), TX(847), TX(991), ((i_12601 > 3.0) ? TX(992) : TX(847))}; invoke(t19952, NM(887), SITE(12919), t19953, uint32_t(5)); }); });
(void)({ const bool t19954 = equal(p_12602, TX(990)); set(k_12600, NM(919), Value(t19954), SITE(12920)); t19954; });
(void)(co_await Each{({ const Value t19955 = a2_12598; ({ const Value t19956[] = {p_12602, (equal(p_12602, TX(992)) ? ({ const Value t19957 = S37_12596; ({ const Value t19958[] = {Value(10.0), Value(20.0)}; invoke(t19957, NM(86), SITE(12921), t19958, uint32_t(2)); }); }) : ({ const Value t19959 = S37_12596; ({ const Value t19960[] = {Value(4.0), Value(9.0)}; invoke(t19959, NM(86), SITE(12922), t19960, uint32_t(2)); }); })), made(SHAPE(95), {(equal(p_12602, TX(1149)) ? TX(657) : (equal(p_12602, TX(990)) ? TX(675) : (equal(p_12602, TX(991)) ? TX(46) : ({ 0.0; undefined; })))), get(k_12600, NM(121), SITE(12923))})}; invoke(t19955, NM(890), SITE(12924), t19956, uint32_t(3)); }); })});
(void)({ const bool t19961 = false; set(k_12600, NM(919), Value(t19961), SITE(12925)); t19961; });
}
} }
(void)({ const double t19962 = 0.0; set(a2_12598, NM(433), Value(t19962), SITE(12926)); t19962; });
(void)({ const bool t19963 = true; set(k_12600, NM(896), Value(t19963), SITE(12927)); t19963; });
(void)(co_await Each{({ const Value t19964 = a2_12598; ({ const Value t19965[] = {TX(711), Value(3.0)}; invoke(t19964, NM(890), SITE(12928), t19965, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19966 = a2_12598; ({ const Value t19967[] = {Value(0.0), G.slow_932}; invoke(t19966, NM(892), SITE(12929), t19967, uint32_t(2)); }); })});
co_return undefined;
}
Value w1258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31454
Value w1282(const Call& c) { (void)c;     Value a2_12665 = c[0]; 
return ({ const Value t20448 = a2_12665; ({ const Value t20449[] = {Value((-1.0)), made(SHAPE(169), {Value(1.2)})}; invoke(t20448, NM(892), SITE(13214), t20449, uint32_t(2)); }); });
}
// bound 32920
static Sleeper g1313(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12791 = c[0]; Value a2_12792 = c[1]; Value x_12793 = c[2]; Value t21278 = c[3]; if (t21278.undef()) t21278 = Value(0.34); Value high4_12794 = t21278; 
double d_12795 = (less(x_12793, get(a2_12792, NM(0), SITE(13757)), 1) ? 1.0 : (-1.0));
(void)({ const double t21279 = d_12795; set(a2_12792, NM(85), Value(t21279), SITE(13758)); t21279; });
while ((((num(x_12793) - num(get(a2_12792, NM(0), SITE(13759)))) * d_12795) > 0.05)) {
{
{ double n3_12800 = 0.0;
for (; truthy(({ const bool t21284 = (n3_12800 < 600.0); !t21284 ? Value(t21284) : ({ const Value t21281 = get(S37_12791, NM(839), SITE(13760)); ({ const Value t21282[] = {({ Value t21283 = get(a2_12792, NM(0), SITE(13761)); add(t21283, Value((d_12795 * Jmin(1.8, (std::fabs((num(x_12793) - num(get(a2_12792, NM(0), SITE(13762))))) + 0.3))))); }), get(a2_12792, NM(74), SITE(13763)), get(a2_12792, NM(0), SITE(13764)), get(a2_12792, NM(74), SITE(13765))}; invoke(t21281, NM(909), SITE(13766), t21282, uint32_t(4)); }); }); })); (n3_12800 = (n3_12800 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_12796 = 0.0;
Value x02_12797 = get(a2_12792, NM(0), SITE(13767)); double w_12798 = Jmin(1.5, std::fabs((num(x_12793) - num(x02_12797)))); double T4_12799 = (2.0 * std::sqrt(((2.0 * num(high4_12794)) / 1.62)));
(void)({ const Value t21285 = TX(931); set(a2_12792, NM(84), t21285, SITE(13768)); t21285; });
while ((t_12796 < 1.0)) {
{
(void)(t_12796 = Jmin(1.0, ({ double t21286 = t_12796; (t21286 + (num((co_await Rest{undefined})) / T4_12799)); })));
(void)({ const Value t21287 = add(x02_12797, Value(((d_12795 * w_12798) * t_12796))); set(a2_12792, NM(0), t21287, SITE(13769)); t21287; });
(void)({ const double t21290 = ({ double t21289 = ({ double t21288 = (4.0 * num(high4_12794)); (t21288 * t_12796); }); (t21289 * (1.0 - t_12796)); }); set(a2_12792, NM(603), Value(t21290), SITE(13770)); t21290; });
}
}
(void)({ const double t21291 = 0.0; set(a2_12792, NM(603), Value(t21291), SITE(13771)); t21291; });
(void)({ const Value t21292 = TX(48); set(a2_12792, NM(84), t21292, SITE(13772)); t21292; });
(void)(co_await Each{({ const Value t21293 = S37_12791; ({ const Value t21294[] = {Value(0.16)}; invoke(t21293, NM(822), SITE(13773), t21294, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1313(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1313(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33387
Value w1391(const Call& c) { (void)c;   const Value P14_12977 = c.fn->held_()[0]; const Value l_12979 = c.fn->held_()[1];  Value x_12993 = c[0]; Value q2_12994 = c[1]; 
if (less(f1390(add(Value(50.0), q2_12994), P14_12977), Value(0.16), 3)) {
(void)({ Value t22306 = add(x_12993, Value((1.6 * (num(f1390(add(Value(80.0), q2_12994), P14_12977)) - 0.5)))); f1389(TX(243), t22306, Value((27.2 - (1.2 * num(f1390(add(Value(90.0), q2_12994), P14_12977))))), 0.22, 0.2, undefined, l_12979); });
}
return undefined;
}
// deepOurs 33543
Value f1407(Value x_13120, Value z_13121, Value L2_13071, Value w_13084, Value d_13085) { Globals& G = *now_; 
return ({ const Value t22543[] = {L2_13071, x_13120, z_13121, Value((num(w_13084) * 0.5)), Value((num(d_13085) * 0.6))}; call(G.deepIn_969, undefined, t22543, uint32_t(5)); });
}
// function 34616
Value w1414(const Call& c) { (void)c;      
return undefined;
}
// function 36089
Value w1437(const Call& c) { (void)c;   const Value C3_13221 = c.fn->held_()[0]; const Value c2_13212 = c.fn->held_()[1]; const Value q2_13218 = c.fn->held_()[2];   
(void)({ const Value t23069 = get(C3_13221, NM(154), SITE(15126)); set(c2_13212, NM(49), t23069, SITE(15127)); t23069; });
(void)({ const Value t23070 = c2_13212; ({ const Value t23071[] = {get(q2_13218, NM(169), SITE(15128))}; invoke(t23070, NM(134), SITE(15129), t23071, uint32_t(1)); }); });
return undefined;
}
// function 37343
Value w1452(const Call& c) { (void)c;     Value l_13437 = c[0]; 
return Value(less(lengthOf(l_13437, SITE(15489)), Value(2.0), 1));
}
// function 40763
Value w1503(const Call& c) { (void)c;     Value q2_13956 = c[0]; 
return get(q2_13956, NM(99), SITE(16086));
}
// windows 40829
Value f1506(Value p_13981, Value q2_13982, Value spec_13983, Value bare6_13984) { Globals& G = *now_; 
const Value t24447 = listOf(({ const Value t24445 = spec_13983; ({ const Value t24446[] = {TX(470)}; invoke(t24445, NM(45), SITE(16090), t24446, uint32_t(1)); }); })); Value a2_13985 = element(t24447, 0.0); Value b_13986 = element(t24447, 1.0); const Value t24452 = listOf(({ const Value t24450 = ({ const Value t24448 = a2_13985; ({ const Value t24449[] = {TX(1371)}; invoke(t24448, NM(45), SITE(16091), t24449, uint32_t(1)); }); }); ({ const Value t24451[] = {Value(function(w1507, "", 1, {}, 2))}; invoke(t24450, NM(41), SITE(16092), t24451, uint32_t(1)); }); })); Value head5_13987 = element(t24452, 0.0); Value sp_13988 = tail(t24452, 1); const Value t24457 = listOf(({ const Value t24455 = ({ const Value t24453 = head5_13987; ({ const Value t24454[] = {regex(TX(1372), "")}; invoke(t24453, NM(45), SITE(16093), t24454, uint32_t(1)); }); }); ({ const Value t24456[] = {global(NM(1012), SITE(16094))}; invoke(t24455, NM(41), SITE(16095), t24456, uint32_t(1)); }); })); Value n3_13989 = element(t24457, 0.0); Value r0_13990 = element(t24457, 1.0); Value r12_13991 = element(t24457, 2.0); Value t24458 = element(t24457, 3.0); if (t24458.undef()) t24458 = Value(0.0); Value turn4_13992 = t24458; Value S37_13993 = ({ const Value t24459 = sp_13988; ({ const Value t24460[] = {Value(function(w1508, "", 1, {}, 2))}; invoke(t24459, NM(41), SITE(16096), t24460, uint32_t(1)); }); }); Value L2_13994 = Value(array());
{ double i_14010 = 0.0;
for (; less(Value(i_14010), n3_13989, 0); (i_14010 = (i_14010 + 1.0))) {
for (Walk t24462(S37_13993); t24462.next();) { Value s2_14011 = t24462.now();
(void)({ const Value t24463 = L2_13994; ({ const Value t24464[] = {({ Obj* t24465 = object(2); copyInto(t24465, s2_14011); t24465->put(NM(93), Value(({ double t24468 = (({ Value t24467 = ({ double t24466 = i_14010; add(Value(t24466), get(s2_14011, NM(6), SITE(16097))); }); (num(t24467) * G.TAU21_1091); }) / num(n3_13989)); (t24468 + ((num(turn4_13992) * G.TAU21_1091) / 360.0)); }))); Value{t24465}; })}; invoke(t24463, NM(5), SITE(16098), t24464, uint32_t(1)); }); });
}
} }


(void)({ const Value t24469 = L2_13994; ({ const Value t24470[] = {Value(function(w1513, "", 2, {L2_13994, r12_13991, p_13981, q2_13982, r0_13990}, 2))}; invoke(t24469, NM(12), SITE(16099), t24470, uint32_t(1)); }); });
if (truthy(bare6_13984)) {
return undefined;
}
(void)({ const Value t24471 = p_13981; ({ const Value t24472[] = {Value(0.11), Value(0.0)}; invoke(t24471, NM(139), SITE(16100), t24472, uint32_t(2)); }); });
(void)({ const Value t24473 = p_13981; ({ const Value t24474[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU21_1091)}; invoke(t24473, NM(146), SITE(16101), t24474, uint32_t(5)); }); });
Value o_13999 = ({ const Value t24481 = ({ const Value t24479 = ({ const Value t24477 = ({ const Value t24476 = ({ const Value t24475 = b_13986; truthy(t24475) ? t24475 : TX(26); }); invoke(t24476, NM(1025), SITE(16102), nullptr, uint32_t(0)); }); ({ const Value t24478[] = {regex(TX(1372), "")}; invoke(t24477, NM(45), SITE(16103), t24478, uint32_t(1)); }); }); ({ const Value t24480[] = {global(NM(476), SITE(16104))}; invoke(t24479, NM(4), SITE(16105), t24480, uint32_t(1)); }); }); ({ const Value t24482[] = {global(NM(1012), SITE(16106))}; invoke(t24481, NM(41), SITE(16107), t24482, uint32_t(1)); }); });
{ double i_14062 = 0.0;
for (; ({ double t24484 = i_14062; less(Value(t24484), lengthOf(o_13999, SITE(16108)), 0); }); (void)(i_14062 = (i_14062 + 3.0))) {
{ double j_14063 = 0.0;
for (; ({ double t24486 = j_14063; less(Value(t24486), element(o_13999, i_14062), 0); }); (j_14063 = (j_14063 + 1.0))) {
{
double t_14064 = ({ double t24489 = ({ double t24488 = ({ double t24487 = (j_14063 + 0.5); (t24487 * G.TAU21_1091); }); (t24488 / num(element(o_13999, i_14062))); }); (t24489 + ((num(turn4_13992) * G.TAU21_1091) / 360.0)); }); double x_14065 = (num(element(o_13999, (i_14062 + 1.0))) * std::cos(t_14064)); double y_14066 = (num(element(o_13999, (i_14062 + 1.0))) * std::sin(t_14064));
(void)({ const Value t24490 = p_13981; ({ const Value t24491[] = {add(Value(x_14065), element(o_13999, (i_14062 + 2.0))), Value(y_14066)}; invoke(t24490, NM(139), SITE(16109), t24491, uint32_t(2)); }); });
(void)({ const Value t24492 = p_13981; ({ const Value t24493[] = {Value(x_14065), Value(y_14066), element(o_13999, (i_14062 + 2.0)), Value(0.0), Value(G.TAU21_1091)}; invoke(t24492, NM(146), SITE(16110), t24493, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 42428
Value w1617(const Call& c) { (void)c;     Value t_14650 = c[0]; 
return ({ const Value t26539[] = {element(({ const Value t26540 = t_14650; ({ const Value t26541[] = {TX(25)}; invoke(t26540, NM(45), SITE(17620), t26541, uint32_t(1)); }); }), 1.0)}; call(global(NM(1045), SITE(17619)), undefined, t26539, uint32_t(1)); });
}
// function 42598
Value w1626(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14710 = c.fn->held_()[0];  Value X_14739 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t26856[] = {sd_14710, Value(1013.0), Value((num(X_14739) / 7.0))}; call(G.noise_30, undefined, t26856, uint32_t(3)); })))));
}
// in2 43943
double f1735(Value q2_15421) { Globals& G = *now_; 
return (num(({ const Value t27752[] = {q2_15421}; call(G.base_39, undefined, t27752, uint32_t(1)); })) - 2.0);
}
// function 43945
Value w1738(const Call& c) { (void)c;   const Value Q_15287 = c.fn->held_()[0];  Value i_15424 = c[0]; 
return Value(f1735(element(Q_15287, i_15424)));
}
// function 43968
Value w1746(const Call& c) { (void)c;     Value q2_15442 = c[0]; 
return Value((f1735(q2_15442) - 0.5));
}
// function 51369
Value w1948(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33544 = c2_17118->v; invoke(t33544, NM(134), SITE(21699), nullptr, uint32_t(0)); });
}
// shade8 52036
Value f1987(Value x2_18292, Value y2_18293, Value W6_18294, Box* L2_17171, Box* SOFT7_17174, Box* c2_17118, double m3_18278) { Globals& G = *now_; 
if (less(get(L2_17171->v, NM(222), SITE(22359)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t34705 = c2_17118->v; ({ const Value t34704 = ({ const Value t34701[] = {G.BLACK6_1389, ({ const Value t34702[] = {Value(({ double t34703 = (0.3 * num(get(L2_17171->v, NM(222), SITE(22360)))); (t34703 * num(get(SOFT7_17174->v, NM(162), SITE(22361)))); })), Value(5.0)}; call(G.each_240, undefined, t34702, uint32_t(2)); })}; call(G.css_1312, undefined, t34701, uint32_t(2)); }); set(t34705, NM(49), t34704, SITE(22362)); t34704; }); });
{ double e_18295 = 0.0;
for (; (e_18295 < 5.0); (e_18295 = (e_18295 + 1.0))) {
{
double k2_18296 = (0.55 + (0.2 * e_18295));
(void)({ const Value t34707 = c2_17118->v; invoke(t34707, NM(132), SITE(22363), nullptr, uint32_t(0)); });
(void)({ const Value t34708 = c2_17118->v; ({ const Value t34709[] = {x2_18292, y2_18293, Value(((num(W6_18294) * m3_18278) * k2_18296)), Value((Jmax(1.0, ((num(W6_18294) * m3_18278) * 0.09)) * k2_18296)), Value(0.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t34708, NM(133), SITE(22364), t34709, uint32_t(7)); }); });
(void)({ const Value t34710 = c2_17118->v; invoke(t34710, NM(134), SITE(22365), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w1987(const Call& c) { (void)c; Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT7_17174 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_18278 = num(c.fn->held_()[3]); return Value(f1987(c[0], c[1], c[2], L2_17171, SOFT7_17174, c2_17118, m3_18278)); }
// street9 52873
Value f2048(Value t_18702, Box* X02_17246, Box* X12_17247, Box* f3_17139, Box* dz_17131, Box* smear_17212, Box* near11_17254, Box* PX_17150, Box* PY_17151, Value world_17120, Box* L2_17171, Box* glare_17186, Box* c2_17118, Box* thick_17188, Box* line8_17207, Box* mo_17125, Box* carX_17145, Box* s2_17141, Box* yh_17147, Box* H0_17144, Box* keep4_17222, Box* big3_17215, Box* turn4_17135, Box* sunX_17156, Box* view10_17152, Box* along3_17319, Box* inTunnel_17228, Value box10_17119, Box* right_17149, Box* land_17136, Value st4_17121, Box* v_17128, Box* vel_17127, Box* k_17138, Box* bot_17148, Box* pale2_17206, Box* white2_17165, Box* here3_17142, Box* time_17133, Box* sky2_17153, Box* lamps3_17184, Box* lampK_17181, Box* win3_17191, Box* hour_17187, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* RG_17132, Box* now3_17193, Box* own8_17126, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* tone3_17211, Box* across2_17280, Box* airy2_17209, Box* frost_17201, Box* dry6_17202, Box* ground4_17204, Box* rock2_17205, Box* ride4_17354, Box* veh_17356, Box* folk3_17312, Box* lives_17308, Box* herd_17316, Box* animal_17314, Box* stroll2_17313, Box* looks_17311, Box* dust2_17317, Box* blinkOn_17318, Box* headlamp_17358, Box* clearOf_17261, Box* kit__17218) { Globals& G = *now_; 
{ Box* X_18703 = box(Value((std::ceil((({ Value t35649 = add(get(t_18702, NM(81), SITE(22876)), Value(20.0)); Jmax(num(t35649), (num(X02_17246->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t35648 = false;; t35648 = true) { if (t35648) { X_18703 = box(X_18703->v); (void)(X_18703->v = add(X_18703->v, Value(35.0)));
 } if (!({ Value t35651 = X_18703->v; less(t35651, Value(({ double t35650 = (num(get(t_18702, NM(82), SITE(22877))) - 20.0); Jmin(t35650, num(add(X12_17247->v, Value(14.0)))); })), 0); })) break;
{
Value z_18704 = add(f2137(X_18703->v, world_17120), Value(1.3)); double m3_18705 = (num(f3_17139->v) / num(add(z_18704, dz_17131->v))); double up6_18706 = 8.0; double soft9_18707 = ((num(smear_17212->v) * m3_18705) * 0.35); double q2_18708 = (1.0 / (1.0 + (soft9_18707 / 14.0)));
if (truthy(({ const Value t35652 = near11_17254->v; ({ const Value t35653[] = {Value(function(w2049, "", 1, {Value(reinterpret_cast<uint64_t>(X_18703), 0)}, 2))}; invoke(t35652, NM(8), SITE(22878), t35653, uint32_t(1)); }); }))) {
continue;
}
Value x_18709 = f2094(X_18703->v, z_18704, carX_17145, s2_17141, f3_17139, dz_17131); double y_18710 = f2095(({ const Value t35654 = world_17120; ({ const Value t35655[] = {X_18703->v}; invoke(t35654, NM(338), SITE(22879), t35655, uint32_t(1)); }); }), z_18704, yh_17147, H0_17144, f3_17139, dz_17131); double top2_18711 = (y_18710 - (up6_18706 * m3_18705));
Value on13_18712 = ({ const Value t35656[] = {L2_17171->v, ({ const Value t35657[] = {get(world_17120, NM(72), SITE(22880)), Value(1400.0), Value(Jround((num(X_18703->v) / 35.0)))}; call(G.hash_29, undefined, t35657, uint32_t(3)); })}; call(G.street_1351, undefined, t35656, uint32_t(2)); }); double fall2_18713 = (num(on13_18712) * (0.12 + (0.88 * num(glare_17186->v))));
if (less(on13_18712, Value(0.01), 1)) {
{
double R3_18715 = (13.0 * m3_18705); Value g_18716 = ({ const Value t35658 = c2_17118->v; ({ const Value t35659[] = {x_18709, Value(y_18710), Value(0.0), x_18709, Value(y_18710), Value(R3_18715)}; invoke(t35658, NM(236), SITE(22881), t35659, uint32_t(6)); }); });
(void)({ const Value t35660 = g_18716; ({ const Value t35661[] = {Value(0.0), ({ const Value t35662[] = {G.WARM7_1385, Value((0.24 * fall2_18713))}; call(G.css_1312, undefined, t35662, uint32_t(2)); })}; invoke(t35660, NM(226), SITE(22882), t35661, uint32_t(2)); }); });
(void)({ const Value t35663 = g_18716; ({ const Value t35664[] = {Value(0.5), ({ const Value t35665[] = {G.WARM7_1385, Value((0.08 * fall2_18713))}; call(G.css_1312, undefined, t35665, uint32_t(2)); })}; invoke(t35663, NM(226), SITE(22883), t35664, uint32_t(2)); }); });
(void)({ const Value t35666 = g_18716; ({ const Value t35667[] = {Value(1.0), ({ const Value t35668[] = {G.WARM7_1385, Value(0.0)}; call(G.css_1312, undefined, t35668, uint32_t(2)); })}; invoke(t35666, NM(226), SITE(22884), t35667, uint32_t(2)); }); });
(void)({ const Value t35669 = c2_17118->v; invoke(t35669, NM(54), SITE(22885), nullptr, uint32_t(0)); });
(void)({ const Value t35670 = c2_17118->v; ({ const Value t35671[] = {Value(0.0), Value(y_18710)}; invoke(t35670, NM(153), SITE(22886), t35671, uint32_t(2)); }); });
(void)({ const Value t35672 = c2_17118->v; ({ const Value t35673[] = {Value(1.0), Value(0.22)}; invoke(t35672, NM(128), SITE(22887), t35673, uint32_t(2)); }); });
(void)({ const Value t35674 = c2_17118->v; ({ const Value t35675[] = {Value(0.0), Value((-y_18710))}; invoke(t35674, NM(153), SITE(22888), t35675, uint32_t(2)); }); });
(void)({ const Value t35676 = g_18716; set(c2_17118->v, NM(49), t35676, SITE(22889)); t35676; });
(void)({ const Value t35677 = c2_17118->v; ({ const Value t35678[] = {Value((num(x_18709) - R3_18715)), Value((y_18710 - R3_18715)), Value((R3_18715 * 2.0)), Value((R3_18715 * 2.0))}; invoke(t35677, NM(235), SITE(22890), t35678, uint32_t(4)); }); });
(void)({ const Value t35679 = c2_17118->v; invoke(t35679, NM(61), SITE(22891), nullptr, uint32_t(0)); });
(void)({ Value t35680 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); Value t35681 = G.WARM7_1385; f1863(t35680, x_18709, (top2_18711 + 2.0), y_18710, (0.5 * m3_18705), ((6.0 * m3_18705) + soft9_18707), t35681, (((0.02 + (0.42 * num(thick_17188->v))) * fall2_18713) * q2_18708)); });
}
}
(void)({ Value t35685 = c2_17118->v; ({ const Value t35684 = ({ const Value t35682[] = {({ const Value t35683[] = {line8_17207->v, G.WHITE8_1386, Value(0.15)}; call(G.mixc_1313, undefined, t35683, uint32_t(3)); }), Value((0.8 * q2_18708))}; call(G.css_1312, undefined, t35682, uint32_t(2)); }); set(t35685, NM(131), t35684, SITE(22892)); t35684; }); });
(void)({ const double t35686 = (1.5 + (soft9_18707 * 0.3)); set(c2_17118->v, NM(135), Value(t35686), SITE(22893)); t35686; });
(void)({ const Value t35687 = c2_17118->v; invoke(t35687, NM(132), SITE(22894), nullptr, uint32_t(0)); });
(void)({ const Value t35688 = c2_17118->v; ({ const Value t35689[] = {x_18709, Value(y_18710)}; invoke(t35688, NM(139), SITE(22895), t35689, uint32_t(2)); }); });
(void)({ const Value t35690 = c2_17118->v; ({ const Value t35691[] = {x_18709, Value((top2_18711 + 1.0))}; invoke(t35690, NM(138), SITE(22896), t35691, uint32_t(2)); }); });
(void)({ const Value t35692 = c2_17118->v; invoke(t35692, NM(136), SITE(22897), nullptr, uint32_t(0)); });
(void)({ Value t35698 = c2_17118->v; ({ const Value t35697 = ({ const Value t35693[] = {({ const Value t35694[] = {line8_17207->v, ({ const Value t35695[] = {G.WARM7_1385, G.WHITE8_1386, Value(0.35)}; call(G.mixc_1313, undefined, t35695, uint32_t(3)); }), on13_18712}; call(G.mixc_1313, undefined, t35694, uint32_t(3)); }), ({ const Value t35696[] = {Value(q2_18708), Value((0.45 + (0.55 * q2_18708))), on13_18712}; call(G.mix_26, undefined, t35696, uint32_t(3)); })}; call(G.css_1312, undefined, t35693, uint32_t(2)); }); set(t35698, NM(49), t35697, SITE(22898)); t35697; }); });
(void)({ const Value t35699 = c2_17118->v; ({ const Value t35700[] = {Value(((num(x_18709) - (0.7 * m3_18705)) - (soft9_18707 / 2.0))), Value(top2_18711), Value(((1.4 * m3_18705) + soft9_18707)), Value(2.4)}; invoke(t35699, NM(235), SITE(22899), t35700, uint32_t(4)); }); });
if (less(on13_18712, Value(0.01), 1)) {
(void)({ Value t35701 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); f1862(t35701, x_18709, top2_18711, (7.0 * m3_18705), G.WARM7_1385, ((0.75 * fall2_18713) * q2_18708)); });
}
if (less(on13_18712, Value(0.05), 1)) {
(void)({ Value t35703; t35703 = ({ const Value t35704 = mo_17125->v; if (t35704.none()) goto L35702; ({ const Value t35705[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), x_18709, Value((top2_18711 + 1.2)), Value(m3_18705), G.WARM7_1385, on13_18712}; invoke(t35704, NM(217), SITE(22900), t35705, uint32_t(6)); }); }); L35702: t35703; });
}
}
} }
return undefined;
}
// shadow3 53081
Value f2060(Value x_18797, double y_18798, double W6_18799, Value z_18800, Value dir_18801, Box* f3_17139, Box* dz_17131, Value world_17120, Box* L2_17171, Box* bore_17178, Box* SOFT7_17174, Box* onGround_17177, Box* s2_17141, Box* carX_17145, Box* PX_17150, Box* PY_17151, Box* c2_17118, Box* yh_17147, Box* H0_17144) { Globals& G = *now_; if (missing(dir_18801)) dir_18801 = Value(1.0); 
double m3_18802 = (num(f3_17139->v) / num(add(z_18800, dz_17131->v))); double bareAir_18803 = (truthy(get(get(world_17120, NM(62), SITE(23087)), NM(1308), SITE(23088))) ? 1.0 : 0.0); double sun_18804 = ({ double t35969 = ({ Value t35967 = get(L2_17171->v, NM(246), SITE(23089)); (num(t35967) * (1.0 - num(bore_17178->v))); }); (t35969 * (truthy(bareAir_18803) ? 0.8 : ({ double t35968 = (0.3 + (0.1 * num(get(L2_17171->v, NM(222), SITE(23090))))); (t35968 * (1.0 - (0.3 * num(get(L2_17171->v, NM(1288), SITE(23091)))))); }))); });
if ((sun_18804 > 0.01)) {
{
Value D__18805 = ({ const Value t35970 = f60(get(L2_17171->v, NM(1004), SITE(23092)), Value(6.0)); set(G.drawRoad_5474, NM(1425), t35970, SITE(23093)); t35970; }); double high4_18806 = (((W6_18799 / m3_18802) > 7.0) ? 3.4 : 1.3); double half5_18807 = (num(get(SOFT7_17174->v, NM(160), SITE(23094))) * 0.5); Value cells3_18808 = ({ const Value t35971[] = {Value(({ double t35974 = (truthy(get(get(world_17120, NM(62), SITE(23095)), NM(1308), SITE(23096))) ? 1.0 : 4.0); Jmax(t35974, (num(({ Value t35973 = get(SOFT7_17174->v, NM(161), SITE(23097)); add(t35973, Value(({ double t35972 = (num(get(SOFT7_17174->v, NM(160), SITE(23098))) * high4_18806); (t35972 * Jhypot(1.0, num(get(D__18805, NM(156), SITE(23099))))); }))); })) * m3_18802)); }))}; call(G.rings_239, undefined, t35971, uint32_t(1)); });
for (Walk t35975(cells3_18808); t35975.next();) { Value e_18809 = t35975.now();
{
Value p_18810 = f66(({ const Value t35979 = ({ Value t35976 = add(s2_17141->v, Value(((num(x_18797) - num(carX_17145->v)) / m3_18802))); double t35977 = (7.0 - num(dz_17131->v)); double t35978 = (num(e_18809) * half5_18807); f70(D__18805, onGround_17177->v, t35976, z_18800, (W6_18799 / m3_18802), dir_18801, t35977, t35978, (num(e_18809) * num(get(SOFT7_17174->v, NM(161), SITE(23100))))); }); ({ const Value t35980[] = {Value(function(w2061, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0)}, 2))}; invoke(t35979, NM(41), SITE(23101), t35980, uint32_t(1)); }); })); double dy_18811 = (num(({ const Value t35981 = p_18810; ({ const Value t35982[] = {Value(function(w2062, "", 2, {}, 2)), Value(y_18798)}; invoke(t35981, NM(473), SITE(23102), t35982, uint32_t(2)); }); })) - y_18798); Value A4_18812 = ({ const Value t35983[] = {Value(({ double t35987 = (sun_18804 * num(({ const Value t35984[] = {Value(0.6), Value(1.0), Value(({ Value t35986 = get(D__18805, NM(156), SITE(23103)); (num(t35986) / num(({ const Value t35985 = get(get(L2_17171->v, NM(1004), SITE(23104)), NM(11), SITE(23105)); truthy(t35985) ? t35985 : Value(1.0); }))); }))}; call(G.mix_26, undefined, t35984, uint32_t(3)); }))); (t35987 * num(get(SOFT7_17174->v, NM(162), SITE(23106)))); })), lengthOf(cells3_18808, SITE(23107))}; call(G.each_240, undefined, t35983, uint32_t(2)); }); Value long3_18813 = ({ const Value t35988[] = {Value(dy_18811), Value(4.0), Value(22.0)}; call(G.ease_28, undefined, t35988, uint32_t(3)); }); Value col_18814 = ({ const Value t35989[] = {G.BLACK6_1389, get(L2_17171->v, NM(62), SITE(23108)), Value((0.35 * num(long3_18813)))}; call(G.mixc_1313, undefined, t35989, uint32_t(3)); });
if (less(long3_18813, Value(0.0), 1)) {
{
Value g_18818 = ({ const Value t35990 = c2_17118->v; ({ const Value t35991[] = {Value(0.0), Value(y_18798), Value(0.0), Value((y_18798 + dy_18811))}; invoke(t35990, NM(225), SITE(23109), t35991, uint32_t(4)); }); });
(void)({ const Value t35992 = g_18818; ({ const Value t35993[] = {Value(0.0), ({ const Value t35994[] = {col_18814, A4_18812}; call(G.css_1312, undefined, t35994, uint32_t(2)); })}; invoke(t35992, NM(226), SITE(23110), t35993, uint32_t(2)); }); });
(void)({ const Value t35995 = g_18818; ({ const Value t35996[] = {Value(0.55), ({ const Value t35997[] = {col_18814, Value((num(A4_18812) * (1.0 - (0.35 * num(long3_18813)))))}; call(G.css_1312, undefined, t35997, uint32_t(2)); })}; invoke(t35995, NM(226), SITE(23111), t35996, uint32_t(2)); }); });
(void)({ const Value t35998 = g_18818; ({ const Value t35999[] = {Value(1.0), ({ const Value t36000[] = {col_18814, Value((num(A4_18812) * (1.0 - (0.8 * num(long3_18813)))))}; call(G.css_1312, undefined, t36000, uint32_t(2)); })}; invoke(t35998, NM(226), SITE(23112), t35999, uint32_t(2)); }); });
(void)({ const Value t36001 = g_18818; set(c2_17118->v, NM(49), t36001, SITE(23113)); t36001; });
}
} else {
(void)({ Value t36004 = c2_17118->v; ({ const Value t36003 = ({ const Value t36002[] = {G.BLACK6_1389, A4_18812}; call(G.css_1312, undefined, t36002, uint32_t(2)); }); set(t36004, NM(49), t36003, SITE(23114)); t36003; }); });
}
(void)({ const Value t36005 = c2_17118->v; invoke(t36005, NM(132), SITE(23115), nullptr, uint32_t(0)); });
(void)({ const Value t36006 = p_18810; ({ const Value t36007[] = {Value(function(w2063, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2))}; invoke(t36006, NM(12), SITE(23116), t36007, uint32_t(1)); }); });
(void)({ const Value t36008 = c2_17118->v; invoke(t36008, NM(137), SITE(23117), nullptr, uint32_t(0)); });
(void)({ const Value t36009 = c2_17118->v; invoke(t36009, NM(134), SITE(23118), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t36013 = c2_17118->v; ({ const Value t36012 = ({ const Value t36010[] = {G.BLACK6_1389, ({ const Value t36011[] = {Value((0.3 + (0.16 * num(get(L2_17171->v, NM(222), SITE(23119)))))), Value(6.0)}; call(G.each_240, undefined, t36011, uint32_t(2)); })}; call(G.css_1312, undefined, t36010, uint32_t(2)); }); set(t36013, NM(49), t36012, SITE(23120)); t36012; }); });
{ double e_18821 = 0.0;
for (; (e_18821 < 6.0); (e_18821 = (e_18821 + 1.0))) {
{
double k2_18822 = ({ double t36015 = ((e_18821 - 2.5) / 2.5); (t36015 * (1.0 - ((0.85 * bareAir_18803) * num(get(L2_17171->v, NM(246), SITE(23121)))))); });
(void)({ const Value t36016 = c2_17118->v; invoke(t36016, NM(132), SITE(23122), nullptr, uint32_t(0)); });
(void)({ const Value t36017 = c2_17118->v; ({ const Value t36018[] = {add(x_18797, Value((W6_18799 * 0.02))), Value((y_18798 + 1.0)), Value((W6_18799 * (0.49 + (0.055 * k2_18822)))), Value(((Jmax(1.6, (m3_18802 * 0.2)) * (1.0 + (0.75 * k2_18822))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t36017, NM(133), SITE(23123), t36018, uint32_t(7)); }); });
(void)({ const Value t36019 = c2_17118->v; invoke(t36019, NM(134), SITE(23124), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// fan3 49891
Value f2098(Value x_19100, Value y_19101, Value ux_19102, Value uy_19103, Value most_19104, Box* facing_17158, Box* sunX_17156, Box* yh_17147) { Globals& G = *now_; 
return ((less(facing_17158->v, Value(0.0), 1) && less(uy_19103, Value(0.0), 1)) ? ({ const Value t36686[] = {ux_19102, ({ const Value t36687[] = {Value(({ double t36688 = (num(uy_19103) * (num(x_19100) - num(sunX_17156->v))); (t36688 / Jmax(6.0, (num(y_19101) - num(yh_17147->v)))); })), Value((-num(most_19104))), most_19104}; call(G.clamp_25, undefined, t36687, uint32_t(3)); }), facing_17158->v}; call(G.mix_26, undefined, t36686, uint32_t(3)); }) : ux_19102);
}
// function 49895
Value w2100(const Call& c) { Globals& G = *now_; (void)c;     Value d_19106 = c[0]; 
return Value((num(d_19106) - ({ double t36690 = G.TAU30_1375; (t36690 * Jround((num(d_19106) / G.TAU30_1375))); })));
}
// keep 49925
Value w2120(const Call& c) { (void)c;   Box* K_19139 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_19142 = c[0]; Value x_19143 = c[1]; Value y_19144 = c[2]; Value m3_19145 = c[3]; Value b_19146 = c[4]; Value f4_19147 = c[5]; Value mk_19148 = c[6]; 
return ({ const Value t36738[] = {K_19139->v, ({ Value t36740; t36740 = ({ const Value t36741 = mk_19148; if (t36741.none()) goto L36739; ({ const Value t36742[] = {K_19139->v}; call(t36741, undefined, t36742, uint32_t(1)); }); }); L36739: t36740; })}; call(f4_19147, undefined, t36738, uint32_t(2)); });
}
// turn5 50000
Value f2134(Value az_19200, Value el2_19201, Box* view10_17152, Value st4_17121, Box* w_17123, Box* f3_17139, Value cx_19193, Box* yh_17147) { Globals& G = *now_; 
double d_19202 = (num(az_19200) - num(view10_17152->v));
(void)(d_19202 = ({ double t36799 = d_19202; (t36799 - ({ double t36798 = G.TAU30_1375; (t36798 * Jround(({ double t36797 = d_19202; (t36797 / G.TAU30_1375); }))); })); }));
return (truthy(get(st4_17121, NM(40), SITE(23566))) ? (({ double t36800 = std::fabs(d_19202); (t36800 > (((num(w_17123->v) / 2.0) / num(f3_17139->v)) + 0.6)); }) ? null : listed({add(cx_19193, Value((num(f3_17139->v) * d_19202))), Value((num(yh_17147->v) - (num(f3_17139->v) * std::tan(num(el2_19201))))), Value(d_19202)})) : ((std::fabs(d_19202) > 1.25) ? null : listed({add(cx_19193, Value((num(f3_17139->v) * std::tan(d_19202)))), Value((num(yh_17147->v) - ({ double t36801 = (num(f3_17139->v) * std::tan(num(el2_19201))); (t36801 / std::cos(d_19202)); }))), Value(d_19202)})));
}
Value w2134(const Call& c) { (void)c; Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_17121 = c.fn->held_()[1]; Box* w_17123 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_19193 = c.fn->held_()[4]; Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2134(c[0], c[1], view10_17152, st4_17121, w_17123, f3_17139, cx_19193, yh_17147)); }
// blocked 50400
bool f2145(Value X_19263, Box* tunnels_17256, Box* stations_17257) { 
for (Walk t36947(tunnels_17256->v); t36947.next();) { Value i_19264 = t36947.now();
if ((less(X_19263, Value((num(get(i_19264, NM(81), SITE(23664))) - 6.0)), 1) && less(X_19263, add(get(i_19264, NM(82), SITE(23665)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t36948(stations_17257->v); t36948.next();) { Value i_19265 = t36948.now();
if ((std::fabs((num(X_19263) - num(get(i_19265, NM(81), SITE(23666))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2145(const Call& c) { (void)c; Box* tunnels_17256 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_17257 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2145(c[0], tunnels_17256, stations_17257)); }
// path4 57051
Value f2276(double up6_20035, Box* pen__20031, Value N8_20000, Value i0_19999, Value dx_20002, Value c2_20007, Value x02_20001, Value SP_20003, Value Y_20004, double m3_20029, Value K_19996) { 
(void)(pen__20031->v = Value(false));
{ double i_20036 = 0.0;
for (; less(Value(i_20036), N8_20000, 0); (i_20036 = (i_20036 + 1.0))) {
{
if (!f2274((num(add(i0_19999, Value(i_20036))) * num(dx_20002)), K_19996)) {
{
(void)(pen__20031->v = Value(false));
continue;
}
}
(void)({ const Value t38286 = c2_20007; const Value t38287 = element(t38286, (truthy(pen__20031->v) ? TX(87) : TX(88))); ({ const Value t38288[] = {add(x02_20001, Value((i_20036 * num(SP_20003)))), Value((num(element(Y_20004, i_20036)) - (up6_20035 * m3_20029)))}; call(t38287, t38286, t38288, uint32_t(2)); }); });
(void)(pen__20031->v = Value(true));
}
} }
return undefined;
}
// hut4 58727
Value f2336(Value K_20513, Value x_20514, Value y_20515, Value m3_20516, Value o_20517) { Globals& G = *now_; 
const Value t39185 = K_20513; needObject(t39185); Value c2_20518 = get(t39185, NM(99), SITE(25161)); Value css11_20519 = get(t39185, NM(188), SITE(25162)); Value mixc12_20520 = get(t39185, NM(189), SITE(25163)); Value L2_20521 = get(t39185, NM(190), SITE(25164)); Value R3_20523 = get(({ const Value t39186 = get(K_20513, NM(90), SITE(25165)); ({ const Value t39187[] = {get(o_20517, NM(76), SITE(25166)), Value(12.0)}; invoke(t39186, NM(6), SITE(25167), t39187, uint32_t(2)); }); }), NM(348), SITE(25168));
(void)({ const Value t39192 = ({ const Value t39188[] = {({ const Value t39189[] = {get(K_20513, NM(195), SITE(25169)), get(L2_20521, NM(238), SITE(25170)), ({ const Value t39190 = K_20513; ({ const Value t39191[] = {get(o_20517, NM(74), SITE(25171))}; invoke(t39190, NM(256), SITE(25172), t39191, uint32_t(1)); }); })}; call(mixc12_20520, undefined, t39189, uint32_t(3)); }), Value(0.5)}; call(css11_20519, undefined, t39188, uint32_t(2)); }); set(c2_20518, NM(131), t39192, SITE(25173)); t39192; });
(void)({ const double t39193 = 0.7; set(c2_20518, NM(135), Value(t39193), SITE(25174)); t39193; });
Value W6_20529 = undefined;
if ((equal(R3_20523, TX(1763)) || equal(R3_20523, TX(15)))) {
{
(void)(W6_20529 = Value((15.0 + (5.0 * num(f2337(2.0, K_20513, o_20517))))));
bool two6_20538 = less(f2337(3.0, K_20513, o_20517), Value(0.5), 0); double H5_20539 = (two6_20538 ? 5.8 : 3.0); Value wall4_20540 = ({ Value t39194 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t39194, double(i32((num(f2337(4.0, K_20513, o_20517)) * 4.0)) | i32(0.0))); }); Value tile_20541 = ({ Value t39195 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t39195, double(i32((num(f2337(5.0, K_20513, o_20517)) * 3.0)) | i32(0.0))); });
(void)({ Value t39196 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H5_20539)}), listed({W6_20529, Value(H5_20539)}), listed({W6_20529, Value((-1.0))})}); f2342(t39196, f2338(wall4_20540, css11_20519, mixc12_20520, K_20513, o_20517, L2_20521), c2_20518, o_20517, x_20514, m3_20516, y_20515); });
(void)({ Value t39197 = listed({listed({Value((-0.7)), Value(H5_20539)}), listed({Value(2.4), Value((H5_20539 + 2.0))}), listed({Value((num(W6_20529) - 2.4)), Value((H5_20539 + 2.0))}), listed({add(W6_20529, Value(0.7)), Value(H5_20539)})}); f2342(t39197, f2339(tile_20541, K_20513, css11_20519, mixc12_20520, o_20517, L2_20521), c2_20518, o_20517, x_20514, m3_20516, y_20515); });
if (two6_20538) {
{
(void)({ Value t39198 = listed({listed({W6_20529, Value((-1.0))}), listed({W6_20529, Value(2.8)}), listed({add(W6_20529, Value(6.0)), Value(2.8)}), listed({add(W6_20529, Value(6.0)), Value((-1.0))})}); f2342(t39198, f2338(wall4_20540, css11_20519, mixc12_20520, K_20513, o_20517, L2_20521), c2_20518, o_20517, x_20514, m3_20516, y_20515); });
(void)({ Value t39199 = listed({listed({W6_20529, Value(2.8)}), listed({W6_20529, Value(4.2)}), listed({add(W6_20529, Value(5.0)), Value(4.2)}), listed({add(W6_20529, Value(6.6)), Value(2.8)})}); f2342(t39199, f2339(tile_20541, K_20513, css11_20519, mixc12_20520, o_20517, L2_20521), c2_20518, o_20517, x_20514, m3_20516, y_20515); });
}
}
(void)({ Value t39200 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W6_20529, Value(9.0)), Value(1.2)}), listed({add(W6_20529, Value(9.0)), Value((-1.0))})}); f2342(t39200, f2338(listed({Value(188.0), Value(164.0), Value(136.0)}), css11_20519, mixc12_20520, K_20513, o_20517, L2_20521), c2_20518, o_20517, x_20514, m3_20516, y_20515); });
}
} else {
if ((equal(R3_20523, TX(1764)) || equal(R3_20523, TX(1765)))) {
{
(void)(W6_20529 = Value((9.0 + (4.0 * num(f2337(2.0, K_20513, o_20517))))));
Value log_20542 = ({ Value t39201 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t39201, double(i32((num(f2337(3.0, K_20513, o_20517)) * 3.0)) | i32(0.0))); });
(void)({ Value t39202 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W6_20529) / 2.0)), Value((3.0 + (num(W6_20529) * 0.42)))}), listed({W6_20529, Value(3.0)}), listed({W6_20529, Value((-1.0))})}); f2342(t39202, f2338(log_20542, css11_20519, mixc12_20520, K_20513, o_20517, L2_20521), c2_20518, o_20517, x_20514, m3_20516, y_20515); });
(void)({ Value t39203 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W6_20529) / 2.0)), Value((3.9 + (num(W6_20529) * 0.42)))}), listed({add(W6_20529, Value(1.0)), Value(2.4)}), listed({Value((num(W6_20529) / 2.0)), Value((3.0 + (num(W6_20529) * 0.42)))})}); f2342(t39203, f2339(listed({Value(92.0), Value(104.0), Value(92.0)}), K_20513, css11_20519, mixc12_20520, o_20517, L2_20521), c2_20518, o_20517, x_20514, m3_20516, y_20515); });
(void)({ Value t39204 = listed({listed({Value((num(W6_20529) * 0.68)), Value(4.0)}), listed({Value((num(W6_20529) * 0.68)), Value((4.6 + (num(W6_20529) * 0.34)))}), listed({Value((num(W6_20529) * 0.8)), Value((4.6 + (num(W6_20529) * 0.34)))}), listed({Value((num(W6_20529) * 0.8)), Value(4.0)})}); f2342(t39204, f2338(listed({Value(140.0), Value(134.0), Value(126.0)}), css11_20519, mixc12_20520, K_20513, o_20517, L2_20521), c2_20518, o_20517, x_20514, m3_20516, y_20515); });
}
} else {
if (equal(R3_20523, TX(1766))) {
{
(void)(W6_20529 = Value((12.0 + (3.0 * num(f2337(2.0, K_20513, o_20517))))));
(void)({ Value t39206 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W6_20529, Value(3.4)}), listed({W6_20529, Value((-0.6))})}); f2342(t39206, f2338(({ Value t39205 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t39205, double(i32((num(f2337(3.0, K_20513, o_20517)) * 3.0)) | i32(0.0))); }), css11_20519, mixc12_20520, K_20513, o_20517, L2_20521), c2_20518, o_20517, x_20514, m3_20516, y_20515); });
(void)({ Value t39208 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W6_20529) - 2.0)), Value(6.0)}), listed({add(W6_20529, Value(0.6)), Value(3.3)})}); f2342(t39208, f2339(({ Value t39207 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t39207, double(i32((num(f2337(4.0, K_20513, o_20517)) * 3.0)) | i32(0.0))); }), K_20513, css11_20519, mixc12_20520, o_20517, L2_20521), c2_20518, o_20517, x_20514, m3_20516, y_20515); });
if (less(f2337(5.0, K_20513, o_20517), Value(0.7), 0)) {
{
(void)({ Value t39209 = listed({listed({add(W6_20529, Value(5.0)), Value((-0.6))}), listed({add(W6_20529, Value(5.0)), Value(5.0)}), listed({add(W6_20529, Value(11.0)), Value(8.6)}), listed({add(W6_20529, Value(17.0)), Value(5.0)}), listed({add(W6_20529, Value(17.0)), Value((-0.6))})}); f2342(t39209, f2338((less(f2337(6.0, K_20513, o_20517), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css11_20519, mixc12_20520, K_20513, o_20517, L2_20521), c2_20518, o_20517, x_20514, m3_20516, y_20515); });
(void)({ Value t39210 = listed({listed({add(W6_20529, Value(4.4)), Value(4.7)}), listed({add(W6_20529, Value(11.0)), Value(9.2)}), listed({add(W6_20529, Value(17.6)), Value(4.7)}), listed({add(W6_20529, Value(11.0)), Value(8.4)})}); f2342(t39210, f2339(listed({Value(150.0), Value(146.0), Value(138.0)}), K_20513, css11_20519, mixc12_20520, o_20517, L2_20521), c2_20518, o_20517, x_20514, m3_20516, y_20515); });
}
}
}
} else {
if (equal(R3_20523, TX(1767))) {
{
(void)(W6_20529 = Value((7.0 + (3.0 * num(f2337(2.0, K_20513, o_20517))))));
Value wall4_20543 = ({ Value t39211 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t39211, double(i32((num(f2337(3.0, K_20513, o_20517)) * 4.0)) | i32(0.0))); });
(void)({ Value t39212 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W6_20529) / 2.0)), Value(5.2)}), listed({W6_20529, Value(3.0)}), listed({W6_20529, Value((-2.0))})}); f2342(t39212, f2338(wall4_20543, css11_20519, mixc12_20520, K_20513, o_20517, L2_20521), c2_20518, o_20517, x_20514, m3_20516, y_20515); });
(void)({ Value t39213 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W6_20529) / 2.0)), Value(5.7)}), listed({add(W6_20529, Value(0.6)), Value(2.7)}), listed({Value((num(W6_20529) / 2.0)), Value(5.1)})}); f2342(t39213, f2339(listed({Value(134.0), Value(112.0), Value(98.0)}), K_20513, css11_20519, mixc12_20520, o_20517, L2_20521), c2_20518, o_20517, x_20514, m3_20516, y_20515); });
}
} else {
{
(void)(W6_20529 = Value((12.0 + (5.0 * num(f2337(2.0, K_20513, o_20517))))));
(void)({ Value t39215 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W6_20529, Value(2.7)}), listed({W6_20529, Value((-0.6))})}); f2342(t39215, f2338(({ Value t39214 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t39214, double(i32((num(f2337(3.0, K_20513, o_20517)) * 3.0)) | i32(0.0))); }), css11_20519, mixc12_20520, K_20513, o_20517, L2_20521), c2_20518, o_20517, x_20514, m3_20516, y_20515); });
(void)({ Value t39217 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W6_20529) - 1.0)), Value(3.6)}), listed({add(W6_20529, Value(0.5)), Value(2.7)})}); f2342(t39217, f2339(({ Value t39216 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t39216, double(i32((num(f2337(4.0, K_20513, o_20517)) * 2.0)) | i32(0.0))); }), K_20513, css11_20519, mixc12_20520, o_20517, L2_20521), c2_20518, o_20517, x_20514, m3_20516, y_20515); });
}
}
}
}
}
if (less(get(o_20517, NM(180), SITE(25175)), Value(0.01), 1)) {
{
Value s2_20544 = ({ const Value t39218[] = {Value((1.4 * num(m3_20516))), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t39218, uint32_t(3)); });
(void)({ const Value t39220 = ({ const Value t39219[] = {G.WARM3_262, get(o_20517, NM(180), SITE(25176))}; call(css11_20519, undefined, t39219, uint32_t(2)); }); set(c2_20518, NM(49), t39220, SITE(25177)); t39220; });
(void)({ const Value t39221 = c2_20518; ({ const Value t39222[] = {f2340(Value((num(W6_20529) * 0.2)), x_20514, m3_20516), Value(f2341(Value(2.2), y_20515, m3_20516)), s2_20544, s2_20544}; invoke(t39221, NM(235), SITE(25178), t39222, uint32_t(4)); }); });
if (less(f2337(8.0, K_20513, o_20517), Value(0.6), 0)) {
(void)({ const Value t39223 = c2_20518; ({ const Value t39224[] = {f2340(Value((num(W6_20529) * 0.6)), x_20514, m3_20516), Value(f2341(Value(2.2), y_20515, m3_20516)), s2_20544, s2_20544}; invoke(t39223, NM(235), SITE(25179), t39224, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2336(const Call& c) { (void)c;  return Value(f2336(c[0], c[1], c[2], c[3], c[4])); }
// haul 61627
Value f2404(Value P14_20939, Value x_20940, double y_20941, double d_20942, bool full_20943) { 
Value q2_20944 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_20943) {
(void)({ const Value t40149 = P14_20939; ({ const Value t40150[] = {f2405(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_20940, d_20942, y_20941), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t40149, NM(203), SITE(25726), t40150, uint32_t(2)); }); });
}
(void)({ const Value t40151 = P14_20939; ({ const Value t40152[] = {f2405(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_20940, d_20942, y_20941), q2_20944}; invoke(t40151, NM(203), SITE(25727), t40152, uint32_t(2)); }); });
(void)({ const Value t40153 = P14_20939; ({ const Value t40154[] = {f2405(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_20940, d_20942, y_20941), q2_20944}; invoke(t40153, NM(203), SITE(25728), t40154, uint32_t(2)); }); });
(void)({ const Value t40155 = P14_20939; ({ const Value t40156[] = {f2405(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_20940, d_20942, y_20941), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t40155, NM(203), SITE(25729), t40156, uint32_t(2)); }); });
(void)({ const Value t40157 = P14_20939; ({ const Value t40158[] = {f2405(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_20940, d_20942, y_20941), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t40157, NM(203), SITE(25730), t40158, uint32_t(3)); }); });
for (Walk t40159(listed({Value((-3.6)), Value(3.8)})); t40159.next();) { Value a2_20949 = t40159.now();
{
(void)({ const Value t40160 = P14_20939; ({ const Value t40161[] = {add(x_20940, Value((num(a2_20949) * d_20942))), Value((y_20941 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t40160, NM(207), SITE(25731), t40161, uint32_t(4)); }); });
(void)({ const Value t40162 = P14_20939; ({ const Value t40163[] = {add(x_20940, Value((num(a2_20949) * d_20942))), Value((y_20941 + 1.75)), Value(0.8), q2_20944}; invoke(t40162, NM(207), SITE(25732), t40163, uint32_t(4)); }); });
}
}
(void)({ const Value t40164 = P14_20939; ({ const Value t40165[] = {add(x_20940, Value((6.4 * d_20942))), Value((y_20941 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t40164, NM(217), SITE(25733), t40165, uint32_t(4)); }); });
(void)({ const Value t40166 = P14_20939; ({ const Value t40167[] = {add(x_20940, Value((7.4 * d_20942))), Value((y_20941 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t40166, NM(219), SITE(25734), t40167, uint32_t(5)); }); });
return undefined;
}
// function 63571
Value w2410(const Call& c) { (void)c;   const double a2_20963 = num(c.fn->held_()[0]); const double w_20964 = num(c.fn->held_()[1]); const double h4_20965 = num(c.fn->held_()[2]);  Value u_20982 = c[0]; 
return listed({Value((a2_20963 + (w_20964 * num(u_20982)))), Value(((h4_20965 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_20982) * M_PI) * 3.0))))))});
}
// function 63595
Value w2415(const Call& c) { (void)c;     Value a2_21009 = c[0]; Value b_21010 = c[1]; 
return Value(({ Value t40395 = lengthOf(b_21010, SITE(25848)); (num(t40395) - num(lengthOf(a2_21009, SITE(25849)))); }));
}
// mat5 66159
Value f2491(Value q2_21463, Value K_21452, Value z_21459) { 
return ({ const Value t41377 = K_21452; ({ const Value t41378[] = {({ const Value t41379 = K_21452; ({ const Value t41380[] = {({ const Value t41381 = K_21452; ({ const Value t41382[] = {z_21459, ({ const Value t41383 = get(K_21452, NM(190), SITE(26481)); ({ const Value t41384[] = {q2_21463}; invoke(t41383, NM(229), SITE(26482), t41384, uint32_t(1)); }); })}; invoke(t41381, NM(248), SITE(26483), t41382, uint32_t(2)); }); }), get(get(K_21452, NM(190), SITE(26484)), NM(62), SITE(26485)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_21452, NM(190), SITE(26486)), NM(223), SITE(26487)))))))}; invoke(t41379, NM(189), SITE(26488), t41380, uint32_t(3)); }); })}; invoke(t41377, NM(188), SITE(26489), t41378, uint32_t(1)); }); });
}
Value w2491(const Call& c) { (void)c; const Value K_21452 = c.fn->held_()[0]; const Value z_21459 = c.fn->held_()[1]; return Value(f2491(c[0], K_21452, z_21459)); }
// r 67732
Value f2567(Value e_22091, Value sd_22080, Value n3_22066, Box* i_22084) { Globals& G = *now_; 
return ({ const Value t42565[] = {sd_22080, add(Value((1920.0 + (num(n3_22066) * 20.0))), e_22091), i_22084->v}; call(G.hash_29, undefined, t42565, uint32_t(3)); });
}
Value w2567(const Call& c) { (void)c; const Value sd_22080 = c.fn->held_()[0]; const Value n3_22066 = c.fn->held_()[1]; Box* i_22084 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2567(c[0], sd_22080, n3_22066, i_22084)); }
// function 72051
Value w2721(const Call& c) { (void)c;   const double X_23491 = num(c.fn->held_()[0]); const double G14_23469 = num(c.fn->held_()[1]);  Value q2_23497 = c[0]; 
return Value(((equal(get(q2_23497, NM(9), SITE(28944)), TX(97)) && less(Value(X_23491), add(get(q2_23497, NM(81), SITE(28945)), Value(62.0)), 1)) && ((X_23491 + G14_23469) < (num(get(q2_23497, NM(82), SITE(28946))) - 82.0))));
}
// function 76040
Value w2746(const Call& c) { (void)c;     Value b_23711 = c[0]; 
return ({ const Value t46089 = get(b_23711, NM(425), SITE(29241)); !truthy(t46089) ? t46089 : Value(less(get(b_23711, NM(11), SITE(29242)), Value(1450.0), 1)); });
}
// tube5 83492
Value f2911(Value K_25152, Value Q_25153, double z_25154, double H5_25155, Value o_25156) { Globals& G = *now_; if (missing(o_25156)) o_25156 = Value(object()); 
if (truthy(get(K_25152, NM(1557), SITE(31137)))) {
{
(void)({ const Value t49255 = K_25152; ({ const Value t49256[] = {TX(1971), made(SHAPE(449), {Value(z_25154), Value(H5_25155), ({ const Value t49257 = get(o_25156, NM(184), SITE(31138)); truthy(t49257) ? t49257 : Value(2.0); })})}; invoke(t49255, NM(1557), SITE(31139), t49256, uint32_t(2)); }); });
return undefined;
}
}
const Value t49258 = K_25152; needObject(t49258); Value c2_25157 = get(t49258, NM(99), SITE(31140)); Value f3_25158 = get(t49258, NM(154), SITE(31141)); Value dz_25159 = get(t49258, NM(249), SITE(31142)); Value time_25160 = get(t49258, NM(94), SITE(31143)); const Value t49260 = listOf(({ const Value t49259[] = {K_25152, Value(z_25154), Value(30.0)}; call(G.span3_2414, undefined, t49259, uint32_t(3)); })); Value x02_25161 = element(t49260, 0.0); Value x12_25162 = element(t49260, 1.0); double a2_25163 = Jmax(num(x02_25161), num(({ const Value t49261 = Q_25153; ({ const Value t49262[] = {Value(z_25154)}; invoke(t49261, NM(100), SITE(31144), t49262, uint32_t(1)); }); }))); double b_25164 = Jmin(num(x12_25162), num(({ const Value t49263 = Q_25153; ({ const Value t49264[] = {Value(z_25154)}; invoke(t49263, NM(169), SITE(31145), t49264, uint32_t(1)); }); })));
if ((b_25164 <= a2_25163)) {
return undefined;
}
double m3_25165 = (num(f3_25158) / num(add(Value(z_25154), dz_25159))); double G14_25166 = 46.0; Value st4_25169 = ({ const Value t49265 = K_25152; ({ const Value t49266[] = {({ const Value t49267 = get(K_25152, NM(190), SITE(31146)); ({ const Value t49268[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t49267, NM(229), SITE(31147), t49268, uint32_t(1)); }); }), get(get(K_25152, NM(190), SITE(31148)), NM(62), SITE(31149)), Value(0.15)}; invoke(t49265, NM(189), SITE(31150), t49266, uint32_t(3)); }); });
(void)({ const Value t49269 = c2_25157; invoke(t49269, NM(132), SITE(31151), nullptr, uint32_t(0)); });
{ double X_25176 = (std::ceil((a2_25163 / G14_25166)) * G14_25166);
for (; (X_25176 < b_25164); (void)(X_25176 = (X_25176 + G14_25166))) {
{
Value x_25177 = ({ const Value t49271 = K_25152; ({ const Value t49272[] = {Value(X_25176), Value(z_25154)}; invoke(t49271, NM(260), SITE(31152), t49272, uint32_t(2)); }); }); Value Y_25178 = ({ const Value t49273 = K_25152; ({ const Value t49274[] = {({ const Value t49275 = Q_25153; ({ const Value t49276[] = {Value(X_25176)}; invoke(t49275, NM(336), SITE(31153), t49276, uint32_t(1)); }); }), Value(z_25154)}; invoke(t49273, NM(261), SITE(31154), t49274, uint32_t(2)); }); });
(void)({ const Value t49277 = c2_25157; ({ const Value t49278[] = {x_25177, f2912(X_25176, (-0.4), K_25152, Q_25153, H5_25155, z_25154)}; invoke(t49277, NM(139), SITE(31155), t49278, uint32_t(2)); }); });
(void)({ const Value t49279 = c2_25157; ({ const Value t49280[] = {x_25177, Y_25178}; invoke(t49279, NM(138), SITE(31156), t49280, uint32_t(2)); }); });
(void)({ const Value t49281 = c2_25157; ({ const Value t49282[] = {Value((num(x_25177) - (4.0 * m3_25165))), f2912(X_25176, (-0.4), K_25152, Q_25153, H5_25155, z_25154)}; invoke(t49281, NM(139), SITE(31157), t49282, uint32_t(2)); }); });
(void)({ const Value t49283 = c2_25157; ({ const Value t49284[] = {x_25177, f2912(X_25176, (-4.0), K_25152, Q_25153, H5_25155, z_25154)}; invoke(t49283, NM(138), SITE(31158), t49284, uint32_t(2)); }); });
(void)({ const Value t49285 = c2_25157; ({ const Value t49286[] = {add(x_25177, Value((4.0 * m3_25165))), f2912(X_25176, (-0.4), K_25152, Q_25153, H5_25155, z_25154)}; invoke(t49285, NM(138), SITE(31159), t49286, uint32_t(2)); }); });
}
} }
(void)({ const Value t49289 = ({ const Value t49287 = K_25152; ({ const Value t49288[] = {st4_25169}; invoke(t49287, NM(188), SITE(31160), t49288, uint32_t(1)); }); }); set(c2_25157, NM(131), t49289, SITE(31161)); t49289; });
(void)({ const double t49290 = Jmax(1.0, (0.9 * m3_25165)); set(c2_25157, NM(135), Value(t49290), SITE(31162)); t49290; });
(void)({ const Value t49291 = c2_25157; invoke(t49291, NM(136), SITE(31163), nullptr, uint32_t(0)); });
(void)f2913(1.7, (4.4 * m3_25165), ({ const Value t49292 = K_25152; ({ const Value t49293[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K_25152, NM(190), SITE(31164)), NM(179), SITE(31165))))))}; invoke(t49292, NM(188), SITE(31166), t49293, uint32_t(2)); }); }), c2_25157, K_25152, a2_25163, z_25154, G14_25166, b_25164, Q_25153, H5_25155);
for (Walk t49294(({ const Value t49296[] = {Q_25153, Value(z_25154), time_25160, ({ const Value t49297 = get(o_25156, NM(184), SITE(31169)); truthy(t49297) ? t49297 : Value(2.0); })}; call(G.tubesAt_2418, undefined, t49296, uint32_t(4)); })); t49294.next();) { const Value t49295 = t49294.now(); needObject(t49295); Value X_25179 = get(t49295, NM(76), SITE(31167)); Value d_25180 = get(t49295, NM(755), SITE(31168));
{
{ double e_25181 = 0.0;
for (; (e_25181 < 5.0); (e_25181 = (e_25181 + 1.0))) {
{
double xa_25182 = ((num(X_25179) - ((num(d_25180) * e_25181) * 13.4)) - 6.4); double xb_25183 = (xa_25182 + 12.8);
if (((xb_25183 < a2_25163) || (xa_25182 > b_25164))) {
continue;
}
Value p_25184 = ({ const Value t49299 = K_25152; ({ const Value t49300[] = {Value(Jmax(a2_25163, xa_25182)), Value(z_25154)}; invoke(t49299, NM(260), SITE(31170), t49300, uint32_t(2)); }); }); Value q2_25185 = ({ const Value t49301 = K_25152; ({ const Value t49302[] = {Value(Jmin(b_25164, xb_25183)), Value(z_25154)}; invoke(t49301, NM(260), SITE(31171), t49302, uint32_t(2)); }); }); Value Y_25186 = f2912(xa_25182, 0.2, K_25152, Q_25153, H5_25155, z_25154);
(void)({ const Value t49309 = ({ const Value t49303 = K_25152; ({ const Value t49304[] = {({ const Value t49305 = K_25152; ({ const Value t49306[] = {({ const Value t49307 = get(K_25152, NM(190), SITE(31172)); ({ const Value t49308[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t49307, NM(229), SITE(31173), t49308, uint32_t(1)); }); }), G.WHITE18_2411, Value(0.2)}; invoke(t49305, NM(189), SITE(31174), t49306, uint32_t(3)); }); })}; invoke(t49303, NM(188), SITE(31175), t49304, uint32_t(1)); }); }); set(c2_25157, NM(49), t49309, SITE(31176)); t49309; });
(void)({ const Value t49310 = c2_25157; ({ const Value t49311[] = {p_25184, Value((num(Y_25186) - (3.0 * m3_25165))), Value((num(q2_25185) - num(p_25184))), Value((3.0 * m3_25165))}; invoke(t49310, NM(235), SITE(31177), t49311, uint32_t(4)); }); });
(void)({ const Value t49314 = ({ const Value t49312 = K_25152; ({ const Value t49313[] = {G.WARM17_2357, Value(0.95)}; invoke(t49312, NM(188), SITE(31178), t49313, uint32_t(2)); }); }); set(c2_25157, NM(49), t49314, SITE(31179)); t49314; });
(void)({ const Value t49315 = c2_25157; ({ const Value t49316[] = {add(p_25184, Value(1.0)), Value((num(Y_25186) - (2.3 * m3_25165))), Value(((num(q2_25185) - num(p_25184)) - 2.0)), Value((1.1 * m3_25165))}; invoke(t49315, NM(235), SITE(31180), t49316, uint32_t(4)); }); });
}
} }
}
}
(void)f2913(3.9, 0.9, ({ const Value t49317 = K_25152; ({ const Value t49318[] = {({ const Value t49319 = K_25152; ({ const Value t49320[] = {st4_25169, G.WHITE18_2411, Value(0.3)}; invoke(t49319, NM(189), SITE(31181), t49320, uint32_t(3)); }); }), Value(0.8)}; invoke(t49317, NM(188), SITE(31182), t49318, uint32_t(2)); }); }), c2_25157, K_25152, a2_25163, z_25154, G14_25166, b_25164, Q_25153, H5_25155);
(void)f2913((-0.3), Jmax(1.0, (0.8 * m3_25165)), ({ const Value t49321 = K_25152; ({ const Value t49322[] = {st4_25169}; invoke(t49321, NM(188), SITE(31183), t49322, uint32_t(1)); }); }), c2_25157, K_25152, a2_25163, z_25154, G14_25166, b_25164, Q_25153, H5_25155);
return undefined;
}
// function 83669
Value w2929(const Call& c) { (void)c;     Value v_25308 = c[0]; 
return Value((num(v_25308) * 0.55));
}
// G14 84657
Value f3041(double X_25951, Value world_25939) { 
return ({ const Value t51332 = world_25939; ({ const Value t51333[] = {Value(X_25951)}; invoke(t51332, NM(338), SITE(32358), t51333, uint32_t(1)); }); });
}
// function 84944
Value w3081(const Call& c) { (void)c;     Value q2_26162 = c[0]; 
return q2_26162;
}
// slab 85968
Value f3138(Value K_26679, Value q2_26680, Value S37_26681, double k_26682) { Globals& G = *now_; 
Value X_26683 = element(get(q2_26680, NM(1547), SITE(33307)), k_26682); Value o_26684 = element(get(S37_26681, NM(80), SITE(33308)), k_26682); const Value t52835 = K_26679; needObject(t52835); Value c2_26685 = get(t52835, NM(99), SITE(33309)); const Value t52837 = ({ const Value t52836[] = {K_26679, X_26683}; call(G.quadOf_2508, undefined, t52836, uint32_t(2)); }); needObject(t52837); Value p_26686 = get(t52837, NM(571), SITE(33310)); Value quad_26687 = get(t52837, NM(1588), SITE(33311)); double s2_26688 = (less(get(K_26679, NM(81), SITE(33312)), X_26683, 1) ? G.T2_2509 : (-G.T2_2509)); Value inner2_26689 = (truthy(get(q2_26680, NM(77), SITE(33314))) ? Value(equal(({ const Value t52838[] = {q2_26680, Value(Jmin((num(get(q2_26680, NM(1548), SITE(33313))) - 1.0), k_26682))}; call(G.role_2492, undefined, t52838, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face4_26690 = (truthy(inner2_26689) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_26691 = (G.HALF3_2483 * num(o_26684)); double z1_26692 = (num(G.Z1_2481) - 0.5);
(void)({ const Value t52839 = c2_26685; invoke(t52839, NM(54), SITE(33315), nullptr, uint32_t(0)); });
(void)({ const Value t52840 = c2_26685; invoke(t52840, NM(132), SITE(33316), nullptr, uint32_t(0)); });
(void)({ const Value t52841 = c2_26685; ({ Arr* t52842 = array(1); spread(t52842, ({ const Value t52843[] = {G.Z0_2480, Value(0.0), Value(s2_26688)}; call(p_26686, undefined, t52843, uint32_t(3)); })); const Value t52842r = invoke(t52841, NM(139), SITE(33317), t52842->a, uint32_t(t52842->n)); keep(t52842); t52842r; }); });
(void)({ const Value t52844 = c2_26685; ({ Arr* t52845 = array(1); spread(t52845, ({ const Value t52846[] = {Value(z1_26692), Value(0.0), Value(s2_26688)}; call(p_26686, undefined, t52846, uint32_t(3)); })); const Value t52845r = invoke(t52844, NM(138), SITE(33318), t52845->a, uint32_t(t52845->n)); keep(t52845); t52845r; }); });
(void)({ const Value t52847 = c2_26685; ({ Arr* t52848 = array(1); spread(t52848, ({ const Value t52849[] = {Value(z1_26692), Value(G.H3_2482), Value(s2_26688)}; call(p_26686, undefined, t52849, uint32_t(3)); })); const Value t52848r = invoke(t52847, NM(138), SITE(33319), t52848->a, uint32_t(t52848->n)); keep(t52848); t52848r; }); });
(void)({ const Value t52850 = c2_26685; ({ Arr* t52851 = array(1); spread(t52851, ({ const Value t52852[] = {G.Z0_2480, Value(G.H3_2482), Value(s2_26688)}; call(p_26686, undefined, t52852, uint32_t(3)); })); const Value t52851r = invoke(t52850, NM(138), SITE(33320), t52851->a, uint32_t(t52851->n)); keep(t52851); t52851r; }); });
(void)({ const Value t52853 = c2_26685; invoke(t52853, NM(137), SITE(33321), nullptr, uint32_t(0)); });
(void)({ const Value t52854 = c2_26685; invoke(t52854, NM(254), SITE(33322), nullptr, uint32_t(0)); });
for (Walk t52855(listed({listed({Value((-up6_26691)), Value(0.0)}), listed({Value((G.HALF3_2483 + up6_26691)), Value(1.0)})})); t52855.next();) { const Value t52856 = listOf(t52855.now()); Value y_26693 = element(t52856, 0.0); Value e_26694 = element(t52856, 1.0);
{
(void)({ const Value t52857[] = {G.Z0_2480, Value(z1_26692), y_26693, add(y_26693, Value(G.HALF3_2483)), ({ const Value t52858[] = {K_26679, face4_26690, Value((0.8 * num(({ const Value t52859[] = {K_26679}; call(G.soft5_2489, undefined, t52859, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52858, uint32_t(3)); }), Value(s2_26688)}; call(quad_26687, undefined, t52857, uint32_t(6)); });
(void)({ const Value t52860[] = {G.Z0_2480, Value(z1_26692), (truthy(e_26694) ? y_26693 : Value((num(add(y_26693, Value(G.HALF3_2483))) - 0.16))), (truthy(e_26694) ? add(y_26693, Value(0.16)) : add(y_26693, Value(G.HALF3_2483))), ({ const Value t52861[] = {K_26679, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit3_2490, undefined, t52861, uint32_t(3)); }), Value(s2_26688), Value(s2_26688), Value(0.0)}; call(quad_26687, undefined, t52860, uint32_t(8)); });
Value h4_26695 = (truthy(e_26694) ? add(y_26693, Value(0.3)) : Value((num(add(y_26693, Value(G.HALF3_2483))) - 0.75)));
{ double i_26696 = 0.0;
for (; (i_26696 < 9.0); (i_26696 = (i_26696 + 1.0))) {
{
Value a2_26697 = ({ const Value t52863[] = {G.Z0_2480, Value(z1_26692), Value((i_26696 / 9.0))}; call(G.mix_26, undefined, t52863, uint32_t(3)); }); Value b_26698 = ({ const Value t52864[] = {G.Z0_2480, Value(z1_26692), Value(((i_26696 + 0.5) / 9.0))}; call(G.mix_26, undefined, t52864, uint32_t(3)); }); Value g_26699 = ({ const Value t52865[] = {G.Z0_2480, Value(z1_26692), Value(Jmin(1.0, ((i_26696 + 0.75) / 9.0)))}; call(G.mix_26, undefined, t52865, uint32_t(3)); }); Value d_26700 = ({ const Value t52866[] = {G.Z0_2480, Value(z1_26692), Value(((i_26696 + 0.25) / 9.0))}; call(G.mix_26, undefined, t52866, uint32_t(3)); });
(void)({ const Value t52867 = c2_26685; invoke(t52867, NM(132), SITE(33323), nullptr, uint32_t(0)); });
(void)({ const Value t52868 = c2_26685; ({ Arr* t52869 = array(1); spread(t52869, ({ const Value t52870[] = {a2_26697, h4_26695, Value(s2_26688)}; call(p_26686, undefined, t52870, uint32_t(3)); })); const Value t52869r = invoke(t52868, NM(139), SITE(33324), t52869->a, uint32_t(t52869->n)); keep(t52869); t52869r; }); });
(void)({ const Value t52871 = c2_26685; ({ Arr* t52872 = array(1); spread(t52872, ({ const Value t52873[] = {b_26698, h4_26695, Value(s2_26688)}; call(p_26686, undefined, t52873, uint32_t(3)); })); const Value t52872r = invoke(t52871, NM(138), SITE(33325), t52872->a, uint32_t(t52872->n)); keep(t52872); t52872r; }); });
(void)({ const Value t52874 = c2_26685; ({ Arr* t52875 = array(1); spread(t52875, ({ const Value t52876[] = {g_26699, add(h4_26695, Value(0.45)), Value(s2_26688)}; call(p_26686, undefined, t52876, uint32_t(3)); })); const Value t52875r = invoke(t52874, NM(138), SITE(33326), t52875->a, uint32_t(t52875->n)); keep(t52875); t52875r; }); });
(void)({ const Value t52877 = c2_26685; ({ Arr* t52878 = array(1); spread(t52878, ({ const Value t52879[] = {d_26700, add(h4_26695, Value(0.45)), Value(s2_26688)}; call(p_26686, undefined, t52879, uint32_t(3)); })); const Value t52878r = invoke(t52877, NM(138), SITE(33327), t52878->a, uint32_t(t52878->n)); keep(t52878); t52878r; }); });
(void)({ const Value t52880 = c2_26685; invoke(t52880, NM(137), SITE(33328), nullptr, uint32_t(0)); });
(void)({ const Value t52883 = ({ const Value t52881[] = {K_26679, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t52882[] = {K_26679}; call(G.soft5_2489, undefined, t52882, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52881, uint32_t(3)); }); set(c2_26685, NM(49), t52883, SITE(33329)); t52883; });
(void)({ const Value t52884 = c2_26685; invoke(t52884, NM(134), SITE(33330), nullptr, uint32_t(0)); });
}
} }
for (Walk t52885(listed({Value(0.9), Value(1.5), Value(2.1)})); t52885.next();) { Value r_26701 = t52885.now();
{
Value hh_26702 = (truthy(e_26694) ? add(add(y_26693, r_26701), Value(0.2)) : Value(((num(add(y_26693, Value(G.HALF3_2483))) - num(r_26701)) - 0.4)));
(void)({ const Value t52886[] = {G.Z0_2480, Value(z1_26692), hh_26702, add(hh_26702, Value(0.14)), ({ const Value t52887[] = {K_26679, ({ const Value t52888 = face4_26690; ({ const Value t52889[] = {Value(function(w3139, "", 1, {}, 2))}; invoke(t52888, NM(41), SITE(33331), t52889, uint32_t(1)); }); }), Value(0.8)}; call(G.lit3_2490, undefined, t52887, uint32_t(3)); }), Value(s2_26688), Value(s2_26688), Value(0.3)}; call(quad_26687, undefined, t52886, uint32_t(8)); });
}
}
}
}
(void)({ const Value t52891 = ({ const Value t52890[] = {K_26679, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit3_2490, undefined, t52890, uint32_t(3)); }); set(c2_26685, NM(49), t52891, SITE(33332)); t52891; });
for (Walk t52892(listed({Value(((G.HALF3_2483 + up6_26691) + 0.5)), Value(((G.HALF3_2483 + up6_26691) + 2.2)), Value(((G.HALF3_2483 - up6_26691) - 0.6))})); t52892.next();) { Value y_26704 = t52892.now();
{
const Value t52894 = listOf(({ const Value t52893[] = {Value(z1_26692), y_26704, Value(s2_26688)}; call(p_26686, undefined, t52893, uint32_t(3)); })); Value x_26705 = element(t52894, 0.0); Value yy_26706 = element(t52894, 1.0);
(void)({ const Value t52895 = c2_26685; invoke(t52895, NM(132), SITE(33333), nullptr, uint32_t(0)); });
(void)({ const Value t52896 = c2_26685; ({ const Value t52897[] = {x_26705, yy_26706, Value(Jmax(1.0, ({ double t52898 = (0.16 * num(get(K_26679, NM(154), SITE(33334)))); (t52898 / num(add(Value(z1_26692), get(K_26679, NM(249), SITE(33335))))); }))), Value(0.0), Value(7.0)}; invoke(t52896, NM(146), SITE(33336), t52897, uint32_t(5)); }); });
(void)({ const Value t52899 = c2_26685; invoke(t52899, NM(134), SITE(33337), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52900 = c2_26685; invoke(t52900, NM(61), SITE(33338), nullptr, uint32_t(0)); });
return undefined;
}
// function 89177
Value w3267(const Call& c) { (void)c;   const double G14_27631 = num(c.fn->held_()[0]); const Value s2_27642 = c.fn->held_()[1];  Value p_27655 = c[0]; Value q2_27656 = c[1]; 
return Value(({ double t54865 = std::fabs(((num(add(q2_27656, Value(0.5))) * G14_27631) - num(s2_27642))); (t54865 - std::fabs(((num(add(p_27655, Value(0.5))) * G14_27631) - num(s2_27642)))); }));
}
// half5 89475
Value f3286(double h4_27845) { Globals& G = *now_; 
return ((h4_27845 < 300.0) ? ({ const Value t55265[] = {Value(34.0), Value(15.0), Value(Jpow((h4_27845 / 300.0), 0.7))}; call(G.mix_26, undefined, t55265, uint32_t(3)); }) : ((h4_27845 < 497.0) ? ({ const Value t55266[] = {Value(15.0), Value(9.0), Value(((h4_27845 - 300.0) / 197.0))}; call(G.mix_26, undefined, t55266, uint32_t(3)); }) : ({ const Value t55267[] = {Value(4.0), Value(1.6), Value(((h4_27845 - 497.0) / 137.0))}; call(G.mix_26, undefined, t55267, uint32_t(3)); })));
}
// back4 89970
double f3346(double Zf_28163) { 
return Zf_28163;
}
Value w3346(const Call& c) { (void)c; const double Zf_28163 = num(c.fn->held_()[0]); return Value(f3346(Zf_28163)); }
// dome2 90289
Value f3368(Value K_28430, Value on13_28431) { Globals& G = *now_; 
const Value t56850 = K_28430; needObject(t56850); Value c2_28432 = get(t56850, NM(99), SITE(35558)); Value L2_28433 = get(t56850, NM(190), SITE(35559)); double a2_28434 = ({ double t56854 = ({ Value t56852 = get(L2_28433, NM(179), SITE(35560)); (num(t56852) * num(({ const Value t56851[] = {on13_28431}; call(G.clamp_25, undefined, t56851, uint32_t(1)); }))); }); (t56854 * ({ double t56853 = (0.5 + (0.5 * num(get(get(K_28430, NM(91), SITE(35561)), NM(159), SITE(35562))))); (t56853 + (0.3 * num(get(get(K_28430, NM(91), SITE(35563)), NM(69), SITE(35564))))); })); });
if ((a2_28434 < 0.03)) {
return undefined;
}
Value y_28435 = add(get(K_28430, NM(574), SITE(35565)), Value(10.0)); double h4_28436 = (num(get(get(K_28430, NM(204), SITE(35566)), NM(155), SITE(35567))) * 0.44); Value g_28437 = ({ const Value t56855 = c2_28432; ({ const Value t56856[] = {Value(0.0), y_28435, Value(0.0), Value((num(y_28435) - h4_28436))}; invoke(t56855, NM(225), SITE(35568), t56856, uint32_t(4)); }); }); Value neon_28438 = ({ const Value t56857 = get(K_28430, NM(90), SITE(35569)); ({ const Value t56858[] = {get(K_28430, NM(81), SITE(35570)), Value(function(w3369, "", 1, {}, 2))}; invoke(t56857, NM(266), SITE(35571), t56858, uint32_t(2)); }); }); Value q2_28439 = ({ const Value t56859 = K_28430; ({ const Value t56860[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_28438)))}; invoke(t56859, NM(189), SITE(35572), t56860, uint32_t(3)); }); });
(void)({ const Value t56861 = g_28437; ({ const Value t56862[] = {Value(0.0), ({ const Value t56863 = K_28430; ({ const Value t56864[] = {q2_28439, Value((0.6 * a2_28434))}; invoke(t56863, NM(188), SITE(35573), t56864, uint32_t(2)); }); })}; invoke(t56861, NM(226), SITE(35574), t56862, uint32_t(2)); }); });
(void)({ const Value t56865 = g_28437; ({ const Value t56866[] = {Value(0.35), ({ const Value t56867 = K_28430; ({ const Value t56868[] = {({ const Value t56869 = K_28430; ({ const Value t56870[] = {q2_28439, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t56869, NM(189), SITE(35575), t56870, uint32_t(3)); }); }), Value((0.3 * a2_28434))}; invoke(t56867, NM(188), SITE(35576), t56868, uint32_t(2)); }); })}; invoke(t56865, NM(226), SITE(35577), t56866, uint32_t(2)); }); });
(void)({ const Value t56871 = g_28437; ({ const Value t56872[] = {Value(1.0), ({ const Value t56873 = K_28430; ({ const Value t56874[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t56873, NM(188), SITE(35578), t56874, uint32_t(2)); }); })}; invoke(t56871, NM(226), SITE(35579), t56872, uint32_t(2)); }); });
(void)({ const Value t56875 = g_28437; set(c2_28432, NM(49), t56875, SITE(35580)); t56875; });
(void)({ const Value t56876 = c2_28432; ({ const Value t56877[] = {get(get(K_28430, NM(204), SITE(35581)), NM(0), SITE(35582)), Value((num(y_28435) - h4_28436)), get(get(K_28430, NM(204), SITE(35583)), NM(32), SITE(35584)), Value(h4_28436)}; invoke(t56876, NM(235), SITE(35585), t56877, uint32_t(4)); }); });
return undefined;
}
// machiya 90542
Value f3395(Value K_28575, Value P14_28576, double a2_28577, double w_28578, double s2_28579, Value X_28580, Value o_28581) { Globals& G = *now_; if (missing(o_28581)) o_28581 = Value(object()); 
Value f3_28582 = ({ const Value t57206[] = {K_28575}; call(G.near6_1913, undefined, t57206, uint32_t(1)); }); Value wood4_28584 = ({ const Value t57207[] = {({ Value t57208 = G.WOOD2_2732; element(t57208, double(i32((num(f3396(1.0, s2_28579)) * 3.0)) | i32(0.0))); })}; call(f3_28582, undefined, t57207, uint32_t(1)); }); Value tile_28585 = ({ const Value t57209[] = {({ Value t57210 = G.TILE5_2731; element(t57210, double(i32((num(f3396(2.0, s2_28579)) * 3.0)) | i32(0.0))); })}; call(f3_28582, undefined, t57209, uint32_t(1)); }); double y12_28586 = 2.85; double y2_28587 = (5.1 + (0.5 * num(f3396(3.0, s2_28579)))); Value t_28588 = ({ const Value t57211[] = {K_28575}; call(G.hourOf_2628, undefined, t57211, uint32_t(1)); }); bool open10_28589 = (less(t_28588, Value(8.0), 1) && less(t_28588, Value(21.5), 0)); Value wall4_28590 = ({ const Value t57212[] = {({ Value t57213 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t57213, double(i32((num(f3396(4.0, s2_28579)) * 4.0)) | i32(0.0))); })}; call(f3_28582, undefined, t57212, uint32_t(1)); });
(void)({ const Value t57214 = P14_28576; ({ const Value t57215[] = {Value((a2_28577 + 0.06)), Value(0.0), Value((w_28578 - 0.12)), Value(y2_28587), wall4_28590}; invoke(t57214, NM(204), SITE(35788), t57215, uint32_t(5)); }); });
(void)({ const Value t57216 = P14_28576; ({ const Value t57217[] = {Value((a2_28577 + 0.06)), Value(0.0), Value((w_28578 - 0.12)), Value(y12_28586), wood4_28584}; invoke(t57216, NM(204), SITE(35789), t57217, uint32_t(5)); }); });
double d_28591 = (a2_28577 + (w_28578 * (less(f3396(5.0, s2_28579), Value(0.5), 0) ? 0.1 : 0.66))); double l0_28592 = (less(f3396(5.0, s2_28579), Value(0.5), 0) ? (a2_28577 + (w_28578 * 0.38)) : (a2_28577 + 0.3));
(void)({ const Value t57218[] = {K_28575, P14_28576, Value(l0_28592), Value(0.55), Value((w_28578 * 0.52)), Value(1.75), wood4_28584, Value(s2_28579)}; call(G.lattice2_2736, undefined, t57218, uint32_t(8)); });
(void)({ const Value t57219 = P14_28576; ({ const Value t57220[] = {Value(d_28591), Value(0.0), Value((w_28578 * 0.24)), Value(2.1), ({ const Value t57221 = K_28575; ({ const Value t57222[] = {({ const Value t57223 = K_28575; ({ const Value t57224[] = {({ const Value t57225 = get(K_28575, NM(190), SITE(35790)); ({ const Value t57226[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t57225, NM(229), SITE(35791), t57226, uint32_t(1)); }); }), G.WARM21_2620, Value(((open10_28589 ? 0.8 : 0.1) * num(({ const Value t57227[] = {K_28575}; call(G.eve3_2639, undefined, t57227, uint32_t(1)); }))))}; invoke(t57223, NM(189), SITE(35792), t57224, uint32_t(3)); }); })}; invoke(t57221, NM(188), SITE(35793), t57222, uint32_t(1)); }); })}; invoke(t57219, NM(204), SITE(35794), t57220, uint32_t(5)); }); });
if ((open10_28589 && less(f3396(6.0, s2_28579), Value(0.8), 0))) {
(void)({ const Value t57228[] = {K_28575, P14_28576, Value((d_28591 - 0.1)), Value(2.25), Value(((w_28578 * 0.24) + 0.2)), Value(0.9), ({ Value t57229 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t57229, double(i32((num(f3396(7.0, s2_28579)) * 4.0)) | i32(0.0))); }), (less(f3396(8.0, s2_28579), Value(0.6), 0) ? ({ const Value t57230[] = {listed({TX(2128), TX(2129), TX(2130), TX(2131), TX(2132)}), Value((num(f3396(8.0, s2_28579)) / 0.6))}; call(G.pickOf2_2694, undefined, t57230, uint32_t(2)); }) : null)}; call(G.noren_2653, undefined, t57228, uint32_t(8)); });
}
(void)({ const Value t57231 = P14_28576; ({ const Value t57232[] = {listed({listed({Value((a2_28577 - 0.25)), Value((y12_28586 - 0.05))}), listed({Value((a2_28577 + 0.1)), Value((y12_28586 + 0.7))}), listed({Value(((a2_28577 + w_28578) - 0.1)), Value((y12_28586 + 0.7))}), listed({Value(((a2_28577 + w_28578) + 0.25)), Value((y12_28586 - 0.05))})}), tile_28585}; invoke(t57231, NM(203), SITE(35795), t57232, uint32_t(2)); }); });
if (less(get(P14_28576, NM(191), SITE(35796)), Value(4.0), 1)) {
{
Value l_28595 = Value(array());
{ double e_28596 = 0.3;
for (; (e_28596 < w_28578); (void)(e_28596 = (e_28596 + 0.42))) {
(void)({ const Value t57234 = l_28595; ({ const Value t57235[] = {listed({listed({Value((a2_28577 + e_28596)), Value(y12_28586)}), listed({Value((a2_28577 + e_28596)), Value((y12_28586 + 0.66))})})}; invoke(t57234, NM(5), SITE(35797), t57235, uint32_t(1)); }); });
} }
(void)({ const Value t57236 = P14_28576; ({ const Value t57237[] = {l_28595, ({ const Value t57238[] = {K_28575, Value(0.14)}; call(G.shade7_2647, undefined, t57238, uint32_t(2)); }), Value(0.7)}; invoke(t57236, NM(205), SITE(35798), t57237, uint32_t(3)); }); });
}
}
Value u_28593 = f3396(9.0, s2_28579);
if (less(u_28593, Value(0.5), 0)) {
(void)({ const Value t57239[] = {K_28575, P14_28576, Value((a2_28577 + (w_28578 * 0.16))), Value((y12_28586 + 1.05)), Value((w_28578 * 0.68)), Value(0.7), ({ const Value t57240[] = {G.PLASTER3_2733}; call(f3_28582, undefined, t57240, uint32_t(1)); }), Value((s2_28579 + 9.0)), Value(0.3)}; call(G.lattice2_2736, undefined, t57239, uint32_t(9)); });
} else {
{
(void)({ const Value t57241[] = {K_28575, P14_28576, Value((a2_28577 + (w_28578 * 0.14))), Value((y12_28586 + 0.95)), Value((w_28578 * 0.72)), Value(1.05), Value(6.0), Value((s2_28579 + 9.0)), wood4_28584}; call(G.shoji_2735, undefined, t57241, uint32_t(9)); });
(void)({ const Value t57242 = P14_28576; ({ const Value t57243[] = {({ Arr* t57244 = array(2); t57244->push(listed({listed({Value((a2_28577 + (w_28578 * 0.1))), Value((y12_28586 + 1.15))}), listed({Value((a2_28577 + (w_28578 * 0.9))), Value((y12_28586 + 1.15))})})); spread(t57244, ({ const Value t57245 = global(NM(126), SITE(35799)); ({ const Value t57246[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w3397, "", 2, {Value(a2_28577), Value(w_28578), Value(y12_28586)}, 2))}; invoke(t57245, NM(127), SITE(35800), t57246, uint32_t(2)); }); })); Value{t57244}; }), wood4_28584, Value(1.0)}; invoke(t57242, NM(205), SITE(35801), t57243, uint32_t(3)); }); });
}
}
(void)({ const Value t57247[] = {K_28575, P14_28576, Value((a2_28577 + (w_28578 / 2.0))), Value((w_28578 - 0.1)), Value(y2_28587), Value(1.9), tile_28585, made(SHAPE(529), {TX(140), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_2648, undefined, t57247, uint32_t(8)); });
if (less(f3396(10.0, s2_28579), Value(0.55), 0)) {
(void)({ const Value t57248 = P14_28576; ({ const Value t57249[] = {listed({listed({Value((a2_28577 + 0.3)), Value(0.0)}), listed({Value((a2_28577 + 0.36)), Value(0.9), Value((a2_28577 + 0.75)), Value(1.05)}), listed({Value((l0_28592 + (w_28578 * 0.5))), Value(1.05)}), listed({Value(((l0_28592 + (w_28578 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t57250[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_28582, undefined, t57250, uint32_t(1)); })}; invoke(t57248, NM(456), SITE(35802), t57249, uint32_t(2)); }); });
}
if ((less(f3396(10.0, s2_28579), Value(0.55), 0) && less(get(P14_28576, NM(191), SITE(35803)), Value(5.0), 1))) {
(void)({ const Value t57251 = P14_28576; ({ const Value t57252[] = {({ const Value t57253 = global(NM(126), SITE(35804)); ({ const Value t57254[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w3398, "", 2, {Value(a2_28577), Value(w_28578)}, 2))}; invoke(t57253, NM(127), SITE(35805), t57254, uint32_t(2)); }); }), ({ const Value t57255[] = {K_28575, Value(0.2)}; call(G.shade7_2647, undefined, t57255, uint32_t(2)); }), Value(0.8)}; invoke(t57251, NM(205), SITE(35806), t57252, uint32_t(3)); }); });
}
if (less(f3396(11.0, s2_28579), Value(0.6), 0)) {
(void)({ const Value t57256[] = {K_28575, P14_28576, Value(((d_28591 + (w_28578 * 0.12)) + (less(f3396(5.0, s2_28579), Value(0.5), 0) ? (w_28578 * 0.2) : ((-w_28578) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t57257[] = {listed({TX(2128), TX(2098), TX(2133), TX(26)}), f3396(12.0, s2_28579)}; call(G.pickOf2_2694, undefined, t57257, uint32_t(2)); }), (less(f3396(12.0, s2_28579), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3396(12.0, s2_28579), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_2652, undefined, t57256, uint32_t(9)); });
}
if ((open10_28589 && less(f3396(13.0, s2_28579), Value(0.55), 0))) {
(void)({ const Value t57258[] = {K_28575, P14_28576, Value((a2_28577 + (w_28578 * (less(f3396(5.0, s2_28579), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_28586 + 0.82)), Value((w_28578 * 0.22)), Value(1.1), ({ const Value t57259[] = {get(G.WORD_2636, NM(359), SITE(35807)), Value(s2_28579)}; call(G.turnOf_2691, undefined, t57259, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(510), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate2_2645, undefined, t57258, uint32_t(9)); });
}
if ((!equal(get(o_28581, NM(217), SITE(35808)), Value(false)) && less(({ const Value t57260[] = {K_28575}; call(G.eve3_2639, undefined, t57260, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t57261[] = {K_28575, ({ const Value t57262 = P14_28576; ({ const Value t57263[] = {Value((d_28591 + (w_28578 * 0.12)))}; invoke(t57262, NM(76), SITE(35809), t57263, uint32_t(1)); }); }), ({ const Value t57264 = P14_28576; ({ const Value t57265[] = {Value(1.2)}; invoke(t57264, NM(198), SITE(35810), t57265, uint32_t(1)); }); }), Value((3.0 * num(get(P14_28576, NM(191), SITE(35811))))), G.WARM21_2620, Value(((0.4 * num(({ const Value t57266[] = {K_28575}; call(G.eve3_2639, undefined, t57266, uint32_t(1)); }))) * (open10_28589 ? 1.0 : 0.2)))}; call(G.glow2_1917, undefined, t57261, uint32_t(6)); });
}
return undefined;
}
// function 90637
Value w3405(const Call& c) { Globals& G = *now_; (void)c;     Value K2_28649 = c[0]; Value P14_28650 = c[1]; Value r_28651 = c[2]; Value i_28652 = c[3]; Value G14_28653 = c[4]; Value X_28654 = c[5]; 
double n3_28655 = std::fabs(num(i_28652));
if (less(({ const Value t57421[] = {Value(1.0)}; call(r_28651, undefined, t57421, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t57422[] = {K2_28649, P14_28650, Value((num(G14_28653) * 0.4)), Value(7.0), TX(2150), ({ const Value t57423[] = {Value(n3_28655), Value(6.0)}; call(G.mod2_2693, undefined, t57423, uint32_t(2)); })}; call(G.grow2_2680, undefined, t57422, uint32_t(6)); });
(void)({ const Value t57424[] = {K2_28649, P14_28650, Value((num(G14_28653) * 0.78)), Value(2.0)}; call(G.lantern_2737, undefined, t57424, uint32_t(4)); });
(void)({ const Value t57425 = P14_28650; ({ const Value t57426[] = {({ Arr* t57427 = array(3); t57427->push(listed({listed({Value(0.0), Value(0.5)}), listed({G14_28653, Value(0.5)})})); t57427->push(listed({listed({Value(0.0), Value(1.0)}), listed({G14_28653, Value(1.0)})})); spread(t57427, ({ const Value t57428 = global(NM(126), SITE(35851)); ({ const Value t57429[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w3406, "", 2, {G14_28653}, 2))}; invoke(t57428, NM(127), SITE(35852), t57429, uint32_t(2)); }); })); Value{t57427}; }), ({ const Value t57431 = ({ const Value t57430[] = {K2_28649}; call(G.near6_1913, undefined, t57430, uint32_t(1)); }); ({ const Value t57432[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t57431, undefined, t57432, uint32_t(1)); }); }), Value(1.3)}; invoke(t57425, NM(205), SITE(35853), t57426, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t57433[] = {Value(1.0)}; call(r_28651, undefined, t57433, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t57434[] = {K2_28649, P14_28650, Value(0.6), Value((num(G14_28653) - 1.4)), Value(n3_28655)}; call(G.storehouse_2742, undefined, t57434, uint32_t(5)); });
} else {
(void)f3399(K2_28649, P14_28650, 0.2, (num(G14_28653) - 0.5), n3_28655, X_28654);
}
}
return undefined;
}
// belltower 90989
Value f3426(Value K_28825, Value P14_28826, double x_28827, Value s2_28828) { Globals& G = *now_; 
Value f3_28829 = ({ const Value t57991[] = {K_28825}; call(G.near6_1913, undefined, t57991, uint32_t(1)); }); Value wood4_28830 = ({ const Value t57992[] = {element(G.WOOD2_2732, 1.0)}; call(f3_28829, undefined, t57992, uint32_t(1)); });
(void)({ const Value t57993 = P14_28826; ({ const Value t57994[] = {Value((x_28827 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t57995[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_28829, undefined, t57995, uint32_t(1)); })}; invoke(t57993, NM(204), SITE(36097), t57994, uint32_t(5)); }); });
(void)({ const Value t57996 = P14_28826; ({ const Value t57997[] = {listed({listed({listed({Value((x_28827 - 2.2)), Value(0.8)}), listed({Value((x_28827 - 1.8)), Value(4.2)})}), listed({listed({Value((x_28827 + 2.2)), Value(0.8)}), listed({Value((x_28827 + 1.8)), Value(4.2)})}), listed({listed({Value((x_28827 - 2.0)), Value(3.6)}), listed({Value((x_28827 + 2.0)), Value(3.6)})})}), wood4_28830, Value(Jmax(1.4, (0.3 * num(get(P14_28826, NM(191), SITE(36098))))))}; invoke(t57996, NM(205), SITE(36099), t57997, uint32_t(3)); }); });
(void)({ const Value t57998 = P14_28826; ({ const Value t57999[] = {listed({listed({Value((x_28827 - 0.75)), Value(1.7)}), listed({Value((x_28827 - 0.7)), Value(3.0), Value((x_28827 - 0.4)), Value(3.4)}), listed({Value(x_28827), Value(3.6), Value((x_28827 + 0.4)), Value(3.4)}), listed({Value((x_28827 + 0.7)), Value(3.0), Value((x_28827 + 0.75)), Value(1.7)})}), ({ const Value t58000[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_28829, undefined, t58000, uint32_t(1)); })}; invoke(t57998, NM(456), SITE(36100), t57999, uint32_t(2)); }); });
double u_28831 = Jmod(num(({ double t58002 = (num(get(K_28825, NM(94), SITE(36101))) / 24.0); add(Value(t58002), ({ const Value t58001[] = {s2_28828, Value(3.0)}; call(G.hash_29, undefined, t58001, uint32_t(2)); })); })), 1.0); double sw_28832 = ((u_28831 < 0.05) ? (std::sin(((u_28831 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t58003 = P14_28826; ({ const Value t58004[] = {listed({listed({listed({Value(((x_28827 - 2.6) + sw_28832)), Value(2.2)}), listed({Value(((x_28827 - 1.2) + sw_28832)), Value(2.2)})})}), ({ const Value t58005[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_28829, undefined, t58005, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_28826, NM(191), SITE(36102))))))}; invoke(t58003, NM(205), SITE(36103), t58004, uint32_t(3)); }); });
(void)({ const Value t58006[] = {K_28825, P14_28826, Value(x_28827), Value(4.4), Value(4.1), Value(2.1), ({ const Value t58007[] = {({ Value t58009 = G.TILE5_2731; element(t58009, ({ const Value t58008[] = {s2_28828, Value(3.0)}; call(G.mod2_2693, undefined, t58008, uint32_t(2)); })); })}; call(f3_28829, undefined, t58007, uint32_t(1)); }), made(SHAPE(519), {Value(1.1)})}; call(G.roof2_2648, undefined, t58006, uint32_t(8)); });
return undefined;
}
// function 95287
Value w3511(const Call& c) { (void)c;   const double n3_29507 = num(c.fn->held_()[0]); const Value top2_29504 = c.fn->held_()[1];  Value __29516 = c[0]; Value i_29517 = c[1]; 
double v_29518 = 1000000000.0;
{ Value e_29519 = i_29517;
for (; ({ Value t59733 = e_29519; less(t59733, add(i_29517, Value(n3_29507)), 0); }); (e_29519 = Value((num(e_29519) + 1.0)))) {
(void)(v_29518 = ({ double t59735 = v_29518; Jmin(t59735, num(element(top2_29504, ({ Value t59734 = e_29519; Jmin(num(t59734), (num(lengthOf(top2_29504, SITE(36988))) - 1.0)); })))); }));
} }
return Value(v_29518);
}
// function 97744
Value w3565(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_29953 = c.fn->held_()[0]; const Value L2_29956 = c.fn->held_()[1]; const Value roofs_29958 = c.fn->held_()[2];  Value r_29966 = c[0]; Value i_29967 = c[1]; 
Value up6_29968 = ({ const Value t60628[] = {get(r_29966, NM(571), SITE(37519)), ({ Value t60629 = get(r_29966, NM(598), SITE(37520)); add(t60629, Value((0.16 * num(get(r_29966, NM(155), SITE(37521)))))); })}; call(G.span5_2980, undefined, t60628, uint32_t(2)); });
if (truthy(({ const Value t60643 = ({ const Value t60639 = ({ const Value t60638 = ({ const Value t60637 = ({ const Value t60636 = ({ const Value t60635 = ({ const Value t60634 = ({ const bool t60631 = (({ Value t60630 = get(r_29966, NM(38), SITE(37522)); less(t60630, Value((0.3 * num(get(r_29966, NM(423), SITE(37523))))), 0); }) && less(get(r_29966, NM(32), SITE(37524)), Value(5.0), 1)); !t60631 ? Value(t60631) : up6_29968; }); !truthy(t60634) ? t60634 : Value(({ double t60633 = ({ Value t60632 = element(up6_29968, 1.0); (num(t60632) - num(element(up6_29968, 0.0))); }); (t60633 > (0.985 * num(get(r_29966, NM(32), SITE(37525))))); })); }); truthy(t60635) ? t60635 : get(r_29966, NM(841), SITE(37526)); }); truthy(t60636) ? t60636 : get(r_29966, NM(1634), SITE(37527)); }); truthy(t60637) ? t60637 : Value(less(get(r_29966, NM(32), SITE(37528)), Value(1.8), 0)); }); truthy(t60638) ? t60638 : Value(less(get(r_29966, NM(155), SITE(37529)), Value(0.7), 0)); }); truthy(t60639) ? t60639 : Value(less(get(r_29966, NM(598), SITE(37530)), Value(1.3), 0)); }); truthy(t60643) ? t60643 : Value(({ Value t60642 = get(r_29966, NM(134), SITE(37531)); less(t60642, Value(((({ Value t60640 = get(r_29966, NM(155), SITE(37532)); less(t60640, get(r_29966, NM(32), SITE(37533)), 1); }) && ({ Value t60641 = get(r_29966, NM(38), SITE(37534)); less(t60641, Value((0.2 * num(get(r_29966, NM(423), SITE(37535))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean5_29969 = ({ Value t60644 = get(r_29966, NM(38), SITE(37536)); less(t60644, Value((num(get(r_29966, NM(423), SITE(37537))) * 0.985)), 0); }); bool flat9_29970 = (equal(lengthOf(get(r_29966, NM(571), SITE(37538)), SITE(37539)), Value(4.0)) && less(get(r_29966, NM(134), SITE(37540)), Value(0.97), 1)); Value told4_29971 = ({ Value t60646; t60646 = ({ const Value t60647 = get(notes_29953, NM(1625), SITE(37541)); if (t60647.none()) goto L60645; ({ const Value t60648[] = {Value(function(w3566, "", 1, {r_29966}, 2))}; invoke(t60647, NM(8), SITE(37542), t60648, uint32_t(1)); }); }); L60645: t60646; });
Value best2_29972 = null; double d_29973 = 0.95;
if (((((lean5_29969 && ({ Value t60649 = get(r_29966, NM(155), SITE(37543)); less(t60649, Value((0.5 * num(get(r_29966, NM(32), SITE(37544))))), 1); })) && less(get(r_29966, NM(134), SITE(37545)), Value(0.7), 1)) && !truthy(({ const Value t60650[] = {r_29966}; call(G.taper2_2990, undefined, t60650, uint32_t(1)); }))) || ((({ Value t60651 = get(r_29966, NM(155), SITE(37546)); less(t60651, Value((1.6 * num(get(r_29966, NM(32), SITE(37547))))), 1); }) && ({ Value t60652 = get(r_29966, NM(38), SITE(37548)); less(t60652, Value((0.3 * num(get(r_29966, NM(423), SITE(37549))))), 1); })) && less(get(r_29966, NM(32), SITE(37550)), Value(6.0), 1)))) {
return undefined;
}
{ double e_29976 = Jmax(0.0, (num(i_29967) - 60.0));
for (; ({ double t60655 = e_29976; (t60655 < ({ Value t60654 = lengthOf(L2_29956, SITE(37551)); Jmin(num(t60654), num(add(i_29967, Value(7.0)))); })); }); (e_29976 = (e_29976 + 1.0))) {
{
Value q2_29977 = element(L2_29956, e_29976);
if (((equal(Value(e_29976), i_29967) || !f3564(q2_29977)) || less(get(q2_29977, NM(155), SITE(37552)), Value(1.5), 0))) {
continue;
}
Value g_29978 = ({ const Value t60656[] = {Value(({ Value t60657 = get(q2_29977, NM(599), SITE(37553)); (num(t60657) - num(get(r_29966, NM(598), SITE(37554)))); }))}; call(G.abs10_2978, undefined, t60656, uint32_t(1)); });
if (((((lean5_29969 && ({ Value t60658 = get(r_29966, NM(38), SITE(37555)); less(t60658, Value((0.3 * num(get(r_29966, NM(423), SITE(37556))))), 0); })) && less(lengthOf(get(r_29966, NM(571), SITE(37557)), SITE(37558)), Value(6.0), 0)) && less(get(r_29966, NM(32), SITE(37559)), Value(3.5), 1)) && less(({ const Value t60659[] = {get(q2_29977, NM(99), SITE(37560)), get(r_29966, NM(99), SITE(37561))}; call(G.far4_2984, undefined, t60659, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t60660 = get(r_29966, NM(761), SITE(37562)); equal(t60660, ({ 0.0; undefined; })); })) {
(void)({ const Value t60662 = ({ const Value t60661[] = {r_29966}; call(G.curled_2988, undefined, t60661, uint32_t(1)); }); set(r_29966, NM(761), t60662, SITE(37563)); t60662; });
}
if (truthy(({ const Value t60673 = ({ const Value t60669 = ({ const Value t60668 = ({ const Value t60666 = ({ const Value t60665 = ({ const Value t60664 = ({ const Value t60663 = get(r_29966, NM(761), SITE(37564)); !truthy(t60663) ? t60663 : Value(lean5_29969); }); !truthy(t60664) ? t60664 : Value(less(get(q2_29977, NM(32), SITE(37565)), Value(4.5), 1)); }); !truthy(t60665) ? t60665 : Value(less(get(q2_29977, NM(598), SITE(37566)), Value(1.35), 0)); }); !truthy(t60666) ? t60666 : Value(less(get(q2_29977, NM(134), SITE(37567)), Value(0.9), 1)); }); !truthy(t60668) ? t60668 : Value(less(({ const Value t60667[] = {get(q2_29977, NM(99), SITE(37568)), get(r_29966, NM(99), SITE(37569))}; call(G.far4_2984, undefined, t60667, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t60669) ? t60669 : Value(less(g_29978, Value(d_29973), 2)); }); !truthy(t60673) ? t60673 : Value(({ Value t60672 = ({ const Value t60670[] = {get(q2_29977, NM(297), SITE(37570)), get(q2_29977, NM(597), SITE(37571)), get(r_29966, NM(297), SITE(37572)), get(r_29966, NM(597), SITE(37573))}; call(G.cross2_2987, undefined, t60670, uint32_t(4)); }); less(t60672, Value((0.85 * ({ Value t60671 = get(q2_29977, NM(32), SITE(37574)); Jmax(num(t60671), num(get(r_29966, NM(32), SITE(37575)))); }))), 1); })); }))) {
{
(void)({ const double t60674 = 1.0; set(r_29966, NM(1643), Value(t60674), SITE(37576)); t60674; });
(void)(best2_29972 = null);
break;
}
}
if (((less(g_29978, Value(d_29973), 1) || ({ Value t60677 = ({ const Value t60675[] = {get(q2_29977, NM(297), SITE(37577)), get(q2_29977, NM(597), SITE(37578)), get(r_29966, NM(297), SITE(37579)), get(r_29966, NM(597), SITE(37580))}; call(G.cross2_2987, undefined, t60675, uint32_t(4)); }); less(t60677, Value((0.72 * ({ Value t60676 = get(q2_29977, NM(32), SITE(37581)); Jmax(num(t60676), num(get(r_29966, NM(32), SITE(37582)))); }))), 0); })) || ({ Value t60678 = get(q2_29977, NM(599), SITE(37583)); less(t60678, Value((num(get(r_29966, NM(599), SITE(37584))) - 0.4)), 1); }))) {
continue;
}
if ((flat9_29970 && ((less(({ const Value t60679[] = {get(q2_29977, NM(99), SITE(37585)), get(r_29966, NM(99), SITE(37586))}; call(G.far4_2984, undefined, t60679, uint32_t(2)); }), Value(26.0), 0) || less(get(r_29966, NM(155), SITE(37587)), Value(1.1), 0)) || ({ Value t60680 = get(r_29966, NM(155), SITE(37588)); less(t60680, Value((num(get(q2_29977, NM(32), SITE(37589))) * 0.5)), 1); })))) {
continue;
}
if ((!lean5_29969 && !flat9_29970)) {
continue;
}
if (truthy(({ const Value t60682 = told4_29971; !truthy(t60682) ? t60682 : Value((flat9_29970 || less(({ const Value t60681[] = {get(q2_29977, NM(99), SITE(37590)), get(r_29966, NM(99), SITE(37591))}; call(G.far4_2984, undefined, t60681, uint32_t(2)); }), Value(34.0), 0))); }))) {
{
(void)({ const double t60683 = 1.0; set(r_29966, NM(1638), Value(t60683), SITE(37592)); t60683; });
(void)(best2_29972 = null);
break;
}
}
(void)(d_29973 = (num(g_29978) - (less(Value(e_29976), i_29967, 0) ? 0.05 : 0.0)));
(void)(best2_29972 = q2_29977);
}
} }
if (truthy(({ const Value t60686 = best2_29972; !truthy(t60686) ? t60686 : Value(!truthy(({ const Value t60684 = roofs_29958; ({ const Value t60685[] = {best2_29972}; invoke(t60684, NM(10), SITE(37593), t60685, uint32_t(1)); }); }))); }))) {
{
Value n3_29979 = lengthOf(({ const Value t60687 = L2_29956; ({ const Value t60688[] = {Value(function(w3567, "", 1, {r_29966}, 2))}; invoke(t60687, NM(4), SITE(37594), t60688, uint32_t(1)); }); }), SITE(37595));
if ((flat9_29970 && less(n3_29979, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t60689 = roofs_29958; ({ const Value t60690[] = {best2_29972, r_29966}; invoke(t60689, NM(150), SITE(37596), t60690, uint32_t(2)); }); });
(void)({ const Value t60691 = best2_29972; set(r_29966, NM(1637), t60691, SITE(37597)); t60691; });
}
}
return undefined;
}
// function 98077
Value w3592(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30102 = c.fn->held_()[0];  Value q2_30104 = c[0]; 
return Value(({ Value t61012 = ({ const Value t61011[] = {get(q2_30104, NM(297), SITE(38018)), get(q2_30104, NM(597), SITE(38019)), get(s2_30102, NM(297), SITE(38020)), get(s2_30102, NM(597), SITE(38021))}; call(G.cross2_2987, undefined, t61011, uint32_t(4)); }); less(t61012, Value((0.6 * num(get(s2_30102, NM(32), SITE(38022))))), 1); }));
}
// function 98275
Value w3626(const Call& c) { (void)c;   const Value p_30256 = c.fn->held_()[0]; const Value q2_30257 = c.fn->held_()[1];  Value y2_30282 = c[0]; 
return listed({y2_30282, Value(f3625(y2_30282, p_30256, q2_30257))});
}
// function 98350
Value w3646(const Call& c) { (void)c;     Value q2_30370 = c[0]; 
return get(q2_30370, NM(297), SITE(38331));
}
// big3 101898
bool f3847(Value n3_31608, Value d_31588) { 
return (({ double t63344 = std::fabs(num(element(element(d_31588, 0.0), n3_31608))); double t63345 = std::fabs(num(element(element(d_31588, 1.0), n3_31608))); Jmax(Jmax(t63344, t63345), std::fabs(num(element(element(d_31588, 2.0), n3_31608)))); }) > 1.5);
}
// outline 102010
Value f3874(Value side7_31715, double high4_31716, Value c2_31717, double S37_31718, double kS_31719, double y02_31720, Value pipe6_31721) { Globals& G = *now_; 
double k_31722 = Jmin(2.0, (1400.0 / num(get(side7_31715, NM(11), SITE(39626))))); double W6_31723 = (std::ceil((num(get(side7_31715, NM(11), SITE(39627))) * k_31722)) + 8.0); double H5_31724 = (truthy(get(side7_31715, NM(1115), SITE(39628))) ? (std::ceil(((high4_31716 + 60.0) * k_31722)) + 4.0) : (std::floor(((y02_31720 / kS_31719) * k_31722)) + 2.0)); Value d_31725 = ({ const Value t63393[] = {Value((W6_31723 * H5_31724))}; construct(global(NM(1144), SITE(39629)), t63393, uint32_t(1)); });
Value a4_31726 = undefined;
if (truthy(get(side7_31715, NM(1115), SITE(39630)))) {
{
Value q2_31729 = ({ const Value t63394[] = {Value(W6_31723), Value(H5_31724)}; call(G.sheet5_3152, undefined, t63394, uint32_t(2)); });
(void)({ const Value t63395 = q2_31729; ({ const Value t63396[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H5_31724 - 2.0))}; invoke(t63395, NM(1008), SITE(39631), t63396, uint32_t(6)); }); });
(void)({ const Value t63397 = side7_31715; ({ const Value t63398[] = {q2_31729, Value(k_31722)}; invoke(t63397, NM(271), SITE(39632), t63398, uint32_t(2)); }); });
(void)(a4_31726 = get(({ const Value t63399 = q2_31729; ({ const Value t63400[] = {Value(0.0), Value(0.0), Value(W6_31723), Value(H5_31724)}; invoke(t63399, NM(1009), SITE(39633), t63400, uint32_t(4)); }); }), NM(594), SITE(39634)));
{ double i_31730 = 0.0;
for (; ({ double t63402 = i_31730; less(Value(t63402), lengthOf(d_31725, SITE(39635)), 0); }); (i_31730 = (i_31730 + 1.0))) {
(void)({ double t63405 = i_31730; ({ const Value t63404 = ({ Value t63403 = a4_31726; element(t63403, ((i_31730 * 4.0) + 3.0)); }); put(d_31725, Value(t63405), t63404); t63404; }); });
} }
}
} else {
{
(void)(a4_31726 = get(({ const Value t63406 = c2_31717; ({ const Value t63407[] = {Value(0.0), Value(0.0), Value(S37_31718), Value((std::ceil(y02_31720) + 1.0))}; invoke(t63406, NM(1009), SITE(39636), t63407, uint32_t(4)); }); }), NM(594), SITE(39637)));
Value xs_31731 = ({ const Value t63408 = global(NM(126), SITE(39638)); ({ const Value t63409[] = {made(SHAPE(9), {Value(W6_31723)}), Value(function(w3875, "", 2, {Value(k_31722), Value(kS_31719), Value(S37_31718)}, 2))}; invoke(t63408, NM(127), SITE(39639), t63409, uint32_t(2)); }); });
{ double y_31734 = 0.0;
for (; (y_31734 < H5_31724); (y_31734 = (y_31734 + 1.0))) {
{
double Y_31735 = (num(({ const Value t63411[] = {Value(std::floor((y02_31720 - ((((H5_31724 - 2.5) - y_31734) / k_31722) * kS_31719)))), Value(0.0), Value(std::ceil(y02_31720))}; call(G.clamp_25, undefined, t63411, uint32_t(3)); })) * S37_31718);
{ double x_31736 = 0.0;
for (; (x_31736 < W6_31723); (x_31736 = (x_31736 + 1.0))) {
(void)({ double t63416 = ({ double t63414 = (y_31734 * W6_31723); (t63414 + x_31736); }); ({ const Value t63415 = ({ Value t63413 = a4_31726; element(t63413, ((num(add(Value(Y_31735), element(xs_31731, x_31736))) * 4.0) + 3.0)); }); put(d_31725, Value(t63416), t63415); t63415; }); });
} }
}
} }
}
}
Value top2_31727 = Value(array()); Value low9_31728 = Value(array());
{ double x_31737 = 0.0;
for (; (x_31737 < W6_31723); (x_31737 = (x_31737 + 1.0))) {
{
Value runs4_31738 = Value(array());
double a2_31739 = (-1.0);
{ double y_31741 = 0.0;
for (; (y_31741 <= H5_31724); (y_31741 = (y_31741 + 1.0))) {
{
bool on13_31742 = ((y_31741 < H5_31724) && less(element(d_31725, ({ double t63419 = (y_31741 * W6_31723); (t63419 + x_31737); })), Value(150.0), 1));
if ((on13_31742 && (a2_31739 < 0.0))) {
(void)(a2_31739 = y_31741);
}
if ((!on13_31742 && (a2_31739 >= 0.0))) {
{
if ((({ double t63420 = y_31741; (t63420 - a2_31739); }) > 2.0)) {
(void)({ const Value t63421 = runs4_31738; ({ const Value t63422[] = {listed({Value(a2_31739), Value(y_31741)})}; invoke(t63421, NM(5), SITE(39640), t63422, uint32_t(1)); }); });
}
(void)(a2_31739 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs4_31738, SITE(39641)), Value(1.0), 1) && (f3876(({ const Value t63423 = runs4_31738; ({ const Value t63424[] = {Value((-1.0))}; invoke(t63423, NM(6), SITE(39642), t63424, uint32_t(1)); }); }), k_31722) < 9.0)) && (f3876(element(runs4_31738, 0.0), k_31722) > 3.0)) && less(Value((((H5_31724 - 2.0) - num(element(({ const Value t63425 = runs4_31738; ({ const Value t63426[] = {Value((-1.0))}; invoke(t63425, NM(6), SITE(39643), t63426, uint32_t(1)); }); }), 0.0))) / k_31722)), pipe6_31721, 0)) && (({ Value t63431 = element(({ const Value t63427 = runs4_31738; ({ const Value t63428[] = {Value((-1.0))}; invoke(t63427, NM(6), SITE(39644), t63428, uint32_t(1)); }); }), 0.0); (num(t63431) - num(element(({ const Value t63429 = runs4_31738; ({ const Value t63430[] = {Value((-2.0))}; invoke(t63429, NM(6), SITE(39645), t63430, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_31722)))) {
(void)({ const Value t63432 = runs4_31738; invoke(t63432, NM(178), SITE(39646), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs4_31738, SITE(39647)), Value(1.0), 1) && (f3876(element(runs4_31738, 1.0), k_31722) > 9.0)) && (({ Value t63433 = element(element(runs4_31738, 0.0), 1.0); (num(t63433) - num(element(element(runs4_31738, 0.0), 0.0))); }) < (15.0 * k_31722))) && (({ Value t63434 = element(element(runs4_31738, 1.0), 0.0); (num(t63434) - num(element(element(runs4_31738, 0.0), 1.0))); }) > (2.5 * k_31722)))) {
(void)({ const Value t63435 = runs4_31738; invoke(t63435, NM(200), SITE(39648), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs4_31738, SITE(39649)))) {
{
(void)({ const Value t63436 = top2_31727; ({ const Value t63437[] = {Value(0.0)}; invoke(t63436, NM(5), SITE(39650), t63437, uint32_t(1)); }); });
(void)({ const Value t63438 = low9_31728; ({ const Value t63439[] = {Value(0.0)}; invoke(t63438, NM(5), SITE(39651), t63439, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t63440 = top2_31727; ({ const Value t63441[] = {Value((((H5_31724 - 2.0) - num(element(element(runs4_31738, 0.0), 0.0))) / k_31722))}; invoke(t63440, NM(5), SITE(39652), t63441, uint32_t(1)); }); });
(void)({ const Value t63442 = low9_31728; ({ const Value t63443[] = {Value((((H5_31724 - 2.0) - num(element(({ const Value t63444 = runs4_31738; ({ const Value t63445[] = {Value((-1.0))}; invoke(t63444, NM(6), SITE(39653), t63445, uint32_t(1)); }); }), 1.0))) / k_31722))}; invoke(t63442, NM(5), SITE(39654), t63443, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(578), {Value(function(w3877, "at", 1, {Value(k_31722), Value(W6_31723), top2_31727, low9_31728}, 2)), Value(function(w3878, "fine", 1, {Value(k_31722), Value(W6_31723), Value(H5_31724), top2_31727, d_31725}, 2)), Value(function(w3881, "inside", 3, {Value(H5_31724), Value(k_31722), Value(W6_31723), d_31725}, 2))});
}
// tile 102121
Value f3892(double q2_31834, double r_31835, Value f3_31836, Value lit6_31837, Value n3_31838, double tw_31795, double sideY_31794, double th_31796, Value c2_31798, Value E2_31780, Value body3_31781, Value cut3_31801, double kE_31797, Box* more7_31784, Box* trim_31782, Value note2_31802, Value wheels2_31804, Value wheelsF_31805) { Globals& G = *now_; 
double x_31839 = (q2_31834 * tw_31795); double y_31840 = (sideY_31794 + (r_31835 * th_31796));
(void)({ const Value t64104 = c2_31798; invoke(t64104, NM(54), SITE(40021), nullptr, uint32_t(0)); });
(void)({ const Value t64105 = c2_31798; ({ const Value t64106[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t64105, NM(1008), SITE(40022), t64106, uint32_t(6)); }); });
(void)({ const Value t64107 = c2_31798; invoke(t64107, NM(132), SITE(40023), nullptr, uint32_t(0)); });
(void)({ const Value t64108 = c2_31798; ({ const Value t64109[] = {Value(x_31839), Value(y_31840), Value(tw_31795), Value(th_31796)}; invoke(t64108, NM(227), SITE(40024), t64109, uint32_t(4)); }); });
(void)({ const Value t64110 = c2_31798; invoke(t64110, NM(254), SITE(40025), nullptr, uint32_t(0)); });
if (!truthy(get(E2_31780, NM(605), SITE(40026)))) {
{
(void)({ const Value t64114 = ({ const Value t64111[] = {({ const Value t64112 = body3_31781; ({ const Value t64113[] = {Value(function(w3893, "", 1, {}, 2))}; invoke(t64112, NM(41), SITE(40027), t64113, uint32_t(1)); }); })}; call(G.css4_3153, undefined, t64111, uint32_t(1)); }); set(c2_31798, NM(49), t64114, SITE(40028)); t64114; });
if (!truthy(cut3_31801)) {
(void)({ const Value t64115 = c2_31798; ({ const Value t64116[] = {Value(x_31839), Value(y_31840), Value(tw_31795), Value(th_31796)}; invoke(t64115, NM(235), SITE(40029), t64116, uint32_t(4)); }); });
} else {
{
(void)({ const Value t64117 = c2_31798; invoke(t64117, NM(132), SITE(40030), nullptr, uint32_t(0)); });
Value s2_31845 = get(E2_31780, NM(1695), SITE(40031)); Value l_31846 = ({ Arr* t64118 = array(2); t64118->push(listed({add(element(element(s2_31845, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_31845, 0.0), 1.0)) - 3.0))})); spread(t64118, ({ const Value t64119 = s2_31845; ({ const Value t64120[] = {Value(function(w3896, "", 2, {s2_31845}, 2))}; invoke(t64119, NM(41), SITE(40032), t64120, uint32_t(1)); }); })); Value{t64118}; });
(void)({ const Value t64121 = l_31846; ({ const Value t64122[] = {Value(function(w3897, "", 2, {c2_31798, Value(x_31839), Value(tw_31795), Value(kE_31797), Value(y_31840), Value(th_31796)}, 2))}; invoke(t64121, NM(12), SITE(40033), t64122, uint32_t(1)); }); });
for (Walk t64123(({ const Value t64126 = ({ const Value t64125 = l_31846; invoke(t64125, NM(187), SITE(40034), nullptr, uint32_t(0)); }); invoke(t64126, NM(177), SITE(40035), nullptr, uint32_t(0)); })); t64123.next();) { const Value t64124 = listOf(t64123.now()); Value a2_31855 = element(t64124, 0.0); Value b_31856 = element(t64124, 1.0);
(void)({ const Value t64127 = c2_31798; ({ const Value t64128[] = {Value(f3894(Value((-num(a2_31855))), x_31839, tw_31795, kE_31797)), Value(f3895(b_31856, y_31840, th_31796, kE_31797))}; invoke(t64127, NM(138), SITE(40036), t64128, uint32_t(2)); }); });
}
(void)({ const Value t64129 = c2_31798; invoke(t64129, NM(137), SITE(40037), nullptr, uint32_t(0)); });
(void)({ const Value t64130 = c2_31798; invoke(t64130, NM(134), SITE(40038), nullptr, uint32_t(0)); });
(void)({ const Value t64131 = c2_31798; invoke(t64131, NM(132), SITE(40039), nullptr, uint32_t(0)); });
(void)({ const Value t64132 = c2_31798; ({ const Value t64133[] = {Value(x_31839), Value(y_31840), Value(tw_31795), Value(th_31796)}; invoke(t64132, NM(227), SITE(40040), t64133, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t64134 = c2_31798; ({ const Value t64135[] = {Value(kE_31797), Value(0.0), Value(0.0), Value((-kE_31797)), Value((x_31839 + (tw_31795 / 2.0))), Value(((y_31840 + th_31796) - 2.0))}; invoke(t64134, NM(1008), SITE(40041), t64135, uint32_t(6)); }); });
Value P14_31841 = ({ const Value t64136[] = {c2_31798, ({ Obj* t64137 = object(6); copyInto(t64137, more7_31784->v); t64137->put(NM(31), body3_31781); t64137->put(NM(1025), trim_31782->v); t64137->put(NM(180), lit6_31837); t64137->put(NM(451), n3_31838); t64137->put(NM(946), Value(1.0)); Value{t64137}; })}; construct(G.Pen2_3148, t64136, uint32_t(2)); });
if (truthy(n3_31838)) {
{
Value o_31857 = ({ const Value t64138 = get(P14_31841, NM(513), SITE(40042)); ({ const Value t64139[] = {P14_31841}; invoke(t64138, NM(1704), SITE(40043), t64139, uint32_t(1)); }); }); Value l_31858 = (equal(n3_31838, note2_31802) ? wheels2_31804 : wheelsF_31805);
(void)({ const Value t64140 = Value(function(w3898, "", 0, {l_31858, o_31857}, 2)); set(P14_31841, NM(513), t64140, SITE(40044)); t64140; });
}
}
(void)({ const Value t64141 = f3_31836; ({ const Value t64142[] = {E2_31780, P14_31841}; invoke(t64141, NM(272), SITE(40045), t64142, uint32_t(2)); }); });
(void)({ const Value t64143 = c2_31798; invoke(t64143, NM(61), SITE(40046), nullptr, uint32_t(0)); });
return undefined;
}
// topH 102253
Value w3910(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_31902 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_31903 = num(c.fn->held_()[1]); const double zH_31810 = num(c.fn->held_()[2]); const Value Ol_31799 = c.fn->held_()[3]; Box* a2_31904 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_31930 = c[0]; 
double v_31931 = (num(z_31930) - num(z0_31902->v));
if (((v_31931 >= n3_31903) || less(z_31930, Value((zH_31810 - 6.0)), 0))) {
return null;
}
if ((v_31931 <= 0.0)) {
return ({ const Value t64208 = Ol_31799; ({ const Value t64209[] = {z_31930}; invoke(t64208, NM(801), SITE(40073), t64209, uint32_t(1)); }); });
}
double i_31932 = std::floor(v_31931);
return ({ const Value t64210[] = {element(a2_31904->v, i_31932), element(a2_31904->v, (i_31932 + 1.0)), Value((v_31931 - i_31932))}; call(G.mix_26, undefined, t64210, uint32_t(3)); });
}
// function 102508
Value w3975(const Call& c) { (void)c;   const Value a2_32236 = c.fn->held_()[0];  Value q2_32244 = c[0]; 
return Value(std::fabs(({ Value t64504 = element(q2_32244, 1.0); (num(t64504) - num(get(a2_32236, NM(97), SITE(40188)))); })));
}
// lam 102794
Value w4026(const Call& c) { Globals& G = *now_; (void)c;     Value P14_32548 = c[0]; const Value t64629 = listOf(c[1]); Value a2_32549 = element(t64629, 0.0); Value b_32550 = element(t64629, 1.0); Value c2_32551 = element(t64629, 2.0); Value d_32552 = element(t64629, 3.0); Value parts3_32553 = c[2]; Value t64630 = c[3]; if (t64630.undef()) t64630 = Value(false); Value up6_32554 = t64630; Value t64631 = c[4]; if (t64631.undef()) t64631 = Value(1.2); Value r_32555 = t64631; Value t64632 = c[5]; if (t64632.undef()) t64632 = TX(1408); Value house7_32556 = t64632; 
(void)({ const Value t64633 = P14_32548; ({ const Value t64634[] = {({ Arr* t64635 = array(1); spread(t64635, ({ const Value t64636 = listed({a2_32549, b_32550, c2_32551, d_32552}); ({ const Value t64637[] = {Value(function(w4027, "", 1, {r_32555}, 2))}; invoke(t64636, NM(41), SITE(40244), t64637, uint32_t(1)); }); })); const Value t64635r = call(G.pp_3161, undefined, t64635->a, uint32_t(t64635->n)); keep(t64635); t64635r; }), house7_32556}; invoke(t64633, NM(169), SITE(40245), t64634, uint32_t(2)); }); });
(void)({ const Value t64638 = P14_32548; ({ const Value t64639[] = {({ Arr* t64640 = array(1); spread(t64640, ({ const Value t64641 = listed({a2_32549, b_32550, c2_32551, d_32552}); ({ const Value t64642[] = {Value(function(w4028, "", 1, {r_32555}, 2))}; invoke(t64641, NM(41), SITE(40246), t64642, uint32_t(1)); }); })); const Value t64640r = call(G.pp_3161, undefined, t64640->a, uint32_t(t64640->n)); keep(t64640); t64640r; }), Value(1.7), house7_32556, Value(1.0)}; invoke(t64638, NM(1709), SITE(40247), t64639, uint32_t(4)); }); });
Value l_32557 = ({ const Value t64645 = ({ const Value t64643 = parts3_32553; ({ const Value t64644[] = {TX(183)}; invoke(t64643, NM(45), SITE(40248), t64644, uint32_t(1)); }); }); ({ const Value t64646[] = {Value(function(w4029, "", 1, {}, 2))}; invoke(t64645, NM(41), SITE(40249), t64646, uint32_t(1)); }); }); Value all6_32558 = ({ const Value t64647 = l_32557; ({ const Value t64648[] = {Value(function(w4030, "", 2, {}, 2)), Value(0.0)}; invoke(t64647, NM(473), SITE(40250), t64648, uint32_t(2)); }); });
double t_32560 = 0.0;
for (Walk t64649(l_32557); t64649.next();) { const Value t64650 = listOf(t64649.now()); Value k_32568 = element(t64650, 0.0); Value n3_32569 = element(t64650, 1.0);
{
double t0_32570 = ({ double t64651 = t_32560; (t64651 + (truthy(t_32560) ? 0.012 : 0.0)); }); double t1_32571 = (t_32560 = ({ double t64652 = t_32560; (t64652 + (num(n3_32569) / num(all6_32558))); })); Value q2_32572 = (truthy(up6_32554) ? listed({f4031(0.0, t0_32570, a2_32549, b_32550, d_32552, c2_32551), f4031(1.0, t0_32570, a2_32549, b_32550, d_32552, c2_32551), f4031(1.0, t1_32571, a2_32549, b_32550, d_32552, c2_32551), f4031(0.0, t1_32571, a2_32549, b_32550, d_32552, c2_32551)}) : listed({f4031(t0_32570, 0.0, a2_32549, b_32550, d_32552, c2_32551), f4031(t1_32571, 0.0, a2_32549, b_32550, d_32552, c2_32551), f4031(t1_32571, 1.0, a2_32549, b_32550, d_32552, c2_32551), f4031(t0_32570, 1.0, a2_32549, b_32550, d_32552, c2_32551)})); Value e_32573 = ({ Arr* t64653 = array(1); spread(t64653, ({ const Value t64654 = q2_32572; ({ const Value t64655[] = {Value(function(w4032, "", 1, {r_32555}, 2))}; invoke(t64654, NM(41), SITE(40251), t64655, uint32_t(1)); }); })); const Value t64653r = call(G.pp_3161, undefined, t64653->a, uint32_t(t64653->n)); keep(t64653); t64653r; });
if (equal(k_32568, TX(1356))) {
continue;
}
(void)({ const Value t64656 = P14_32548; ({ const Value t64657[] = {k_32568, e_32573}; invoke(t64656, NM(217), SITE(40252), t64657, uint32_t(2)); }); });
if (truthy(({ const Value t64658[] = {P14_32548}; call(G.dim4_3171, undefined, t64658, uint32_t(1)); }))) {
{
double y02_32575 = num(({ const Value t64659 = global(NM(39), SITE(40253)); ({ Arr* t64660 = array(1); spread(t64660, ({ const Value t64661 = q2_32572; ({ const Value t64662[] = {Value(function(w4033, "", 1, {}, 2))}; invoke(t64661, NM(41), SITE(40254), t64662, uint32_t(1)); }); })); const Value t64660r = invoke(t64659, NM(251), SITE(40255), t64660->a, uint32_t(t64660->n)); keep(t64660); t64660r; }); })); double y12_32576 = num(({ const Value t64663 = global(NM(39), SITE(40256)); ({ Arr* t64664 = array(1); spread(t64664, ({ const Value t64665 = q2_32572; ({ const Value t64666[] = {Value(function(w4034, "", 1, {}, 2))}; invoke(t64665, NM(41), SITE(40257), t64666, uint32_t(1)); }); })); const Value t64664r = invoke(t64663, NM(252), SITE(40258), t64664->a, uint32_t(t64664->n)); keep(t64664); t64664r; }); }));
(void)({ const Value t64667 = P14_32548; ({ const Value t64668[] = {e_32573, Value(y02_32575), Value(y12_32576), listed({listed({Value(0.0), TX(1408), Value(0.32)}), listed({Value(0.45), TX(1408), Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t64667, NM(1710), SITE(40259), t64668, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 102804
Value w4033(const Call& c) { (void)c;     Value p_32577 = c[0]; 
return element(p_32577, 1.0);
}
// rl 102809
Value f4035(Value P14_32579, Value kind3_32580, Value x_32581, double y_32582, double r_32583, Value rim4_32584, Value col_32585) { Globals& G = *now_; if (missing(rim4_32584)) rim4_32584 = TX(1407); 
(void)({ const Value t64680 = P14_32579; ({ const Value t64681[] = {({ const Value t64682[] = {x_32581, Value(y_32582), Value((r_32583 + 1.4))}; call(G.ov_3163, undefined, t64682, uint32_t(3)); }), rim4_32584}; invoke(t64680, NM(169), SITE(40261), t64681, uint32_t(2)); }); });
(void)({ const Value t64683 = P14_32579; ({ const Value t64684[] = {({ const Value t64685[] = {x_32581, Value(y_32582), Value((r_32583 + 1.4))}; call(G.ov_3163, undefined, t64685, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t64683, NM(1709), SITE(40262), t64684, uint32_t(4)); }); });
Value e_32586 = ({ const Value t64686[] = {x_32581, Value(y_32582), Value(r_32583)}; call(G.ov_3163, undefined, t64686, uint32_t(3)); });
(void)({ const Value t64687 = P14_32579; ({ const Value t64688[] = {kind3_32580, e_32586, col_32585}; invoke(t64687, NM(217), SITE(40263), t64688, uint32_t(3)); }); });
if (truthy(({ const Value t64689[] = {P14_32579}; call(G.dim4_3171, undefined, t64689, uint32_t(1)); }))) {
(void)({ const Value t64690 = P14_32579; ({ const Value t64691[] = {e_32586, Value((y_32582 - r_32583)), Value((y_32582 + r_32583)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t64690, NM(1710), SITE(40264), t64691, uint32_t(4)); }); });
}
return undefined;
}
// at11 107738
Value f4093(double i_32870, Value shut3_32864, Value p_32863, Value n3_32865) { 
return (truthy(shut3_32864) ? element(p_32863, Jmod(num(add(Value(i_32870), n3_32865)), num(n3_32865))) : element(p_32863, i_32870));
}
// function 120714
Value w4121(const Call& c) { (void)c;     Value d_32991 = c[0]; 
return listed({add(get(d_32991, NM(81), SITE(40860)), Value(40.0)), Value((num(get(d_32991, NM(82), SITE(40861))) - 40.0))});
}
// roof3 125493
Value f4137(Value P14_33091, Value i_33092, double room7_33093, Value side7_33094) { 
double e_33095 = 47.4; double s2_33096 = (equal(side7_33094, TX(32)) ? 1.0 : (-1.0)); double y_33097 = (e_33095 + 2.6);
if ((room7_33093 < (e_33095 - 1.0))) {
return undefined;
}

(void)({ const Value t66066 = P14_33091; ({ const Value t66067[] = {glue({TX(2377), Value((e_33095 - 0.5)), TX(2378), Value((e_33095 + 0.4)), TX(2379), Value((e_33095 + 0.6)), TX(2380), Value((e_33095 + 0.6)), TX(2381), Value((e_33095 + 0.6)), TX(2382), Value((e_33095 + 0.4)), TX(2383), Value((e_33095 - 0.5)), TX(2297)}), Value((e_33095 - 1.0)), Value((e_33095 + 34.0)), listed({listed({Value(0.0), TX(2304)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t66066, NM(192), SITE(40946), t66067, uint32_t(4)); }); });
for (Walk t66068(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t66068.next();) { const Value t66069 = listOf(t66068.now()); Value a2_33101 = element(t66069, 0.0); Value b_33102 = element(t66069, 1.0);
{
Value v_33103 = f4138(a2_33101, b_33102, s2_33096, y_33097);
(void)({ const Value t66070 = P14_33091; ({ const Value t66071[] = {v_33103, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t66070, NM(154), SITE(40947), t66071, uint32_t(2)); }); });
(void)({ const Value t66072 = P14_33091; ({ const Value t66073[] = {v_33103, Value(y_33097), Value((y_33097 + 14.0)), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.16), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.34)})})}; invoke(t66072, NM(192), SITE(40948), t66073, uint32_t(4)); }); });
(void)({ const Value t66074 = P14_33091; ({ const Value t66075[] = {v_33103, Value(0.5), TX(1408), Value(0.75)}; invoke(t66074, NM(156), SITE(40949), t66075, uint32_t(4)); }); });
(void)({ const Value t66076 = P14_33091; ({ const Value t66077[] = {glue({TX(2295), Value(((num(a2_33101) - 3.0) * s2_33096)), TX(25), Value((y_33097 + 1.5)), TX(2296), Value((num(add(b_33102, Value(3.0))) * s2_33096)), TX(25), Value((y_33097 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t66076, NM(156), SITE(40950), t66077, uint32_t(4)); }); });
(void)({ const Value t66078 = P14_33091; ({ const Value t66079[] = {glue({TX(2295), Value(((num(a2_33101) - 6.0) * s2_33096)), TX(25), Value((y_33097 + 13.4)), TX(2296), Value((num(add(b_33102, Value(6.0))) * s2_33096)), TX(25), Value((y_33097 + 13.4))}), Value(0.9), TX(1408), Value(0.6)}; invoke(t66078, NM(156), SITE(40951), t66079, uint32_t(4)); }); });
}
}
return undefined;
}
// moment 138750
Value f4252(Value t_33855) { Globals& G = *now_; 
(void)(t_33855 = Value(({ Value t67786 = t_33855; Jmod(num(t67786), G.ROUND_4117); })));
double turn4_33856 = (21.0 * num(({ double t67793 = ({ double t67791 = ({ Value t67789 = ({ const Value t67787[] = {Value(0.7), Value(1.25), t_33855}; call(G.ease12_4115, undefined, t67787, uint32_t(3)); }); (num(t67789) - num(({ const Value t67788[] = {Value(2.0), Value(2.5), t_33855}; call(G.ease12_4115, undefined, t67788, uint32_t(3)); }))); }); (t67791 - num(({ const Value t67790[] = {Value(4.2), Value(4.75), t_33855}; call(G.ease12_4115, undefined, t67790, uint32_t(3)); }))); }); add(Value(t67793), ({ const Value t67792[] = {Value(5.5), Value(6.0), t_33855}; call(G.ease12_4115, undefined, t67792, uint32_t(3)); })); }))); double lane3_33857 = ({ Value t67796 = ({ const Value t67794[] = {Value(1.15), Value(2.05), t_33855}; call(G.ease12_4115, undefined, t67794, uint32_t(3)); }); (num(t67796) - num(({ const Value t67795[] = {Value(4.65), Value(5.55), t_33855}; call(G.ease12_4115, undefined, t67795, uint32_t(3)); }))); });
return made(SHAPE(615), {Value(turn4_33856), Value(lane3_33857), Value(((less(t_33855, Value(0.7), 1) && less(t_33855, Value(2.2), 0)) ? 1.0 : ((less(t_33855, Value(4.2), 1) && less(t_33855, Value(5.7), 0)) ? (-1.0) : 0.0)))});
}
// dreamFor 139397
Value f4319(Value s2_34147, Value c2_34148, Box* die2_33895) { 
Value k_34149 = ({ const Value t68349 = f4316(s2_34147, die2_33895); ({ const Value t68350[] = {Value(function(w4320, "", 1, {c2_34148}, 2))}; invoke(t68349, NM(326), SITE(42589), t68350, uint32_t(1)); }); });
return (truthy(({ const Value t68353 = k_34149; !truthy(t68353) ? t68353 : Value(!truthy(({ const Value t68352 = get(get(s2_34147, NM(1815), SITE(42590)), NM(1818), SITE(42591)); !truthy(t68352) ? t68352 : Value(({ Value t68351 = get(get(get(s2_34147, NM(1815), SITE(42592)), NM(1818), SITE(42593)), NM(1), SITE(42594)); !equal(t68351, get(c2_34148, NM(1), SITE(42595))); })); }))); })) ? k_34149 : TX(26));
}
// function 139493
Value w4335(const Call& c) { (void)c;   const Value mine4_34187 = c.fn->held_()[0]; Box* FAULTS2_33879 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_34189 = c[0]; 
return Value(!truthy(f4334(x_34189, FAULTS2_33879)));
}
// function 139517
Value w4339(const Call& c) { (void)c;   const Value eid_34197 = c.fn->held_()[0];  Value x_34201 = c[0]; 
return Value(({ Value t68515 = get(x_34201, NM(1), SITE(42727)); equal(t68515, Value(num(eid_34197))); }));
}
// function 140262
Value w4409(const Call& c) { (void)c;     Value x_34414 = c[0]; Value y_34415 = c[1]; 
return Value(({ const double t69136 = ({ Value t69134 = get(y_34415, NM(1895), SITE(43253)); (num(t69134) - num(get(x_34414, NM(1895), SITE(43254)))); }); truthy(t69136) ? t69136 : ({ Value t69135 = get(y_34415, NM(1926), SITE(43255)); (num(t69135) - num(get(x_34414, NM(1926), SITE(43256)))); }); }));
}
// function 142423
Value w4553(const Call& c) { (void)c;     Value p_34943 = c[0]; 
return Value((less(get(p_34943, NM(2013), SITE(45421)), Value(2.0), 1) || less(get(p_34943, NM(897), SITE(45422)), Value(4.0), 0)));
}
// function 143543
Value w4653(const Call& c) { (void)c;     Value p2_35273 = c[0]; 
return ({ const Value t72201 = p2_35273; ({ const Value t72202[] = {Value(0.26), Value(0.72), Value(function(w4654, "", 1, {}, 2)), Value(0.05)}; invoke(t72201, NM(404), SITE(46080), t72202, uint32_t(4)); }); });
}
// function 143578
Value w4671(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35211 = c.fn->held_()[0];  Value p2_35291 = c[0]; 
(void)({ const Value t72254[] = {p2_35291, made(SHAPE(755), {Value(1.0), ({ const Value t72255 = get(s2_35211, NM(2037), SITE(46106)); !t72255.none() ? t72255 : Value(3.0); })})}; call(G.pizza_3752, undefined, t72254, uint32_t(2)); });
return undefined;
}
// function 144108
Value w4698(const Call& c) { (void)c;   const Value P14_35413 = c.fn->held_()[0];  Value p2_35426 = c[0]; 
const Value t72536 = listOf(listed({get(get(get(P14_35413, NM(6), SITE(46315)), NM(2043), SITE(46316)), NM(32), SITE(46317)), get(get(get(P14_35413, NM(6), SITE(46318)), NM(2043), SITE(46319)), NM(155), SITE(46320))})); Value w_35427 = element(t72536, 0.0); Value h4_35428 = element(t72536, 1.0);
(void)({ const Value t72537 = p2_35426; ({ const Value t72538[] = {Value((-0.04)), Value((-0.04)), add(w_35427, Value(0.08)), add(h4_35428, Value(0.08)), TX(2400)}; invoke(t72537, NM(97), SITE(46321), t72538, uint32_t(5)); }); });
return undefined;
}
// function 145072
Value w4790(const Call& c) { (void)c;   const Value p2_35733 = c.fn->held_()[0]; const double h4_35720 = num(c.fn->held_()[1]); const Value t_35722 = c.fn->held_()[2]; const Value d_35723 = c.fn->held_()[3];  const Value t73285 = listOf(c[0]); Value a2_35739 = element(t73285, 0.0); Value c2_35740 = element(t73285, 1.0); Value n3_35741 = c[1]; 
return ({ const Value t73286 = p2_35733; ({ const Value t73287[] = {a2_35739, Value((h4_35720 * 0.47)), Value(function(w4791, "", 1, {n3_35741, c2_35740, d_35723}, 2)), Value((std::sin(num(add(Value((num(t_35722) * 1.3)), n3_35741))) * 0.1))}; invoke(t73286, NM(404), SITE(46706), t73287, uint32_t(4)); }); });
}
// function 145801
Value w4848(const Call& c) { (void)c;   const Value dim6_35898 = c.fn->held_()[0]; const Value R3_35895 = c.fn->held_()[1];  Value p2_35970 = c[0]; 
(void)({ const Value t73849 = p2_35970; ({ const Value t73850[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t73849, NM(281), SITE(47034), t73850, uint32_t(3)); }); });
for (Walk t73851(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t73851.next();) { const Value t73852 = listOf(t73851.now()); Value a2_35971 = element(t73852, 0.0); Value b_35972 = element(t73852, 1.0);
{
(void)({ const Value t73853 = p2_35970; ({ const Value t73854[] = {a2_35971, b_35972, Value(0.56), Value(0.44), ({ const Value t73855[] = {TX(3839)}; call(dim6_35898, undefined, t73855, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t73853, NM(97), SITE(47035), t73854, uint32_t(7)); }); });
{ double n3_35973 = 0.0;
for (; (n3_35973 < 16.0); (n3_35973 = (n3_35973 + 1.0))) {
{
Value u_35974 = ({ Value t73857 = add(a2_35971, Value(0.04)); add(t73857, Value((num(call(R3_35895, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_35975 = ({ Value t73858 = add(b_35972, Value(0.04)); add(t73858, Value((num(call(R3_35895, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t73859 = p2_35970; ({ const Value t73860[] = {listed({listed({u_35974, v_35975}), listed({add(u_35974, Value(0.08)), add(v_35975, Value((0.02 * (num(call(R3_35895, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t73861[] = {TX(3840)}; call(dim6_35898, undefined, t73861, uint32_t(1)); }), Value(0.006)}; invoke(t73859, NM(156), SITE(47036), t73860, uint32_t(3)); }); });
}
} }
for (Walk t73862(listed({Value(0.17), Value(0.39)})); t73862.next();) { Value e_35976 = t73862.now();
(void)({ const Value t73863 = p2_35970; ({ const Value t73864[] = {listed({listed({add(a2_35971, e_35976), b_35972}), listed({add(a2_35971, e_35976), add(b_35972, Value(0.44))})}), ({ const Value t73865[] = {TX(3781)}; call(dim6_35898, undefined, t73865, uint32_t(1)); }), Value(0.009)}; invoke(t73863, NM(156), SITE(47037), t73864, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 146474
Value w4878(const Call& c) { (void)c;     Value p2_36090 = c[0]; 
return ({ const Value t74382 = p2_36090; ({ const Value t74383[] = {TX(3947), Value(0.0), Value(0.0), Value(0.03), TX(3948)}; invoke(t74382, NM(93), SITE(47294), t74383, uint32_t(5)); }); });
}
// function 147730
Value w4983(const Call& c) { (void)c;   const Value t_36325 = c.fn->held_()[0]; const Value X_36321 = c.fn->held_()[1]; const Value u_36326 = c.fn->held_()[2];  Value p_36330 = c[0]; 
if (less(t_36325, Value(12.2), 1)) {
(void)({ const Value t75141 = p_36330; ({ const Value t75142[] = {add(X_36321, Value(1.5)), Value(0.0), Value(function(w4984, "", 1, {}, 2))}; invoke(t75141, NM(404), SITE(47663), t75142, uint32_t(3)); }); });
} else {
(void)({ const Value t75143 = p_36330; ({ const Value t75144[] = {X_36321, Value(0.19), Value(function(w4985, "", 1, {u_36326, t_36325}, 2))}; invoke(t75143, NM(404), SITE(47664), t75144, uint32_t(3)); }); });
}
return undefined;
}
// function 147965
Value w5033(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36483 = c.fn->held_()[0]; const Value X_36475 = c.fn->held_()[1];  Value p_36497 = c[0]; 
if (less(t_36483, Value(12.0), 1)) {
(void)({ const Value t75402[] = {p_36497, Value(((num(X_36475) - 0.3) - 0.27)), Value((less(t_36483, Value(14.4), 1) ? 1.12 : 1.32)), t_36483}; call(G.baked_4616, undefined, t75402, uint32_t(4)); });
}
return undefined;
}
// painter 148251
Value f5125(Value who4_36774, Value q2_36775, Value t_36776, double v_36777, Value more7_36778) { Globals& G = *now_; 
Value m3_36779 = ({ Obj* t75920 = object(9); t75920->put(NM(877), who4_36774); t75920->put(NM(0), Value(((({ Value t75921 = get(q2_36775, NM(0), SITE(48235)); (num(t75921) - G.GAP4_4630); }) - 0.115) - 0.42))); t75920->put(NM(85), Value(1.0)); t75920->put(NM(84), TX(747)); t75920->put(NM(93), t_36776); t75920->put(NM(10), TX(4176)); t75920->put(NM(79), Value((num(get(q2_36775, NM(0), SITE(48236))) / 0.42))); t75920->put(NM(602), Value((truthy(get(q2_36775, NM(603), SITE(48237))) ? 0.0 : 0.58))); copyInto(t75920, more7_36778); Value{t75920}; });
(void)({ const Value t75922 = made(SHAPE(853), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_36775, NM(603), SITE(48238))) ? 0.06 : 1.15)), Value((truthy(get(q2_36775, NM(603), SITE(48239))) ? 0.0 : (-0.35)))}); set(m3_36779, NM(601), t75922, SITE(48240)); t75922; });
double h4_36780 = ((truthy(get(q2_36775, NM(603), SITE(48241))) ? 0.9 : 0.58) - 0.01); double a2_36781 = ((num(get(get(m3_36779, NM(601), SITE(48242)), NM(607), SITE(48243))) * 0.6) + 0.04); Value k_36782 = ({ const Value t75926 = ({ Value t75924; t75924 = ({ const Value t75925 = more7_36778; if (t75925.none()) goto L75923; get(t75925, NM(107), SITE(48244)); }); L75923: t75924; }); truthy(t75926) ? t75926 : Value(1.0); }); double sx_36783 = (std::sin(a2_36781) * 0.52); double sy_36784 = (h4_36780 + (std::cos(a2_36781) * 0.52));
(void)({ Value t75930 = get(m3_36779, NM(601), SITE(48248)); ({ const Value t75929 = listed({Value(((({ double t75928 = (({ Value t75927 = get(q2_36775, NM(0), SITE(48245)); (num(t75927) - G.GAP4_4630); }) - 0.115); (t75928 - num(get(m3_36779, NM(0), SITE(48246)))); }) / num(k_36782)) - sx_36783)), Value((((num(get(q2_36775, NM(33), SITE(48247))) - 0.03) / num(k_36782)) - sy_36784))}); set(t75930, NM(65), t75929, SITE(48249)); t75929; }); });
return m3_36779;
}
// at 148593
Value w5189(const Call& c) { Globals& G = *now_; (void)c;   const double y02_37059 = num(c.fn->held_()[0]); const Value clear_37060 = c.fn->held_()[1]; const Value c2_37057 = c.fn->held_()[2]; const Value G14_37058 = c.fn->held_()[3]; const Value d_37061 = c.fn->held_()[4]; const Value i_37062 = c.fn->held_()[5];  Value t_37063 = c[0]; 
Value y_37064 = ({ const Value t76424[] = {Value(y02_37059), clear_37060, ({ const Value t76425[] = {t_37063, Value(0.25), Value(2.5)}; call(G.S21_4640, undefined, t76425, uint32_t(3)); })}; call(G.mix27_4636, undefined, t76424, uint32_t(3)); }); double dx_37065 = (1.05 * num(({ const Value t76426[] = {t_37063, Value(2.9), Value(4.3)}; call(G.S21_4640, undefined, t76426, uint32_t(3)); }))); Value h4_37066 = f5184(c2_37057, G14_37058, y_37064, dx_37065, (less(t_37063, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_37063) * 9.0)))) : 0.0)); double swing3_37067 = (less(t_37063, Value(2.9), 1) ? ({ double t76427 = (0.05 * std::sin(((num(t_37063) - 2.9) * 5.0))); (t76427 * std::exp(((-(num(t_37063) - 2.9)) * 0.7))); }) : 0.0); Value m3_37068 = ({ Value t76431 = get(c2_37057, NM(877), SITE(48534)); Value t76432 = listed({listed({Value(0.0), ({ Value t76430 = get(h4_37066, NM(76), SITE(48535)); add(t76430, Value((num(d_37061) * num(({ const Value t76428[] = {Value(0.72), Value(0.62), ({ const Value t76429[] = {t_37063, Value(2.5), Value(2.9)}; call(G.S21_4640, undefined, t76429, uint32_t(3)); })}; call(G.mix27_4636, undefined, t76428, uint32_t(3)); }))))); }), (less(t_37063, Value(2.6), 0) ? TX(190) : TX(908))})}); f4709(t_37063, t76431, t76432, made(SHAPE(171), {Value((-num(d_37061)))})); });
if (less(t_37063, Value(2.6), 0)) {
(void)({ Value t76434 = ({ Value t76433 = get(h4_37066, NM(76), SITE(48536)); add(t76433, Value((num(d_37061) * 0.42))); }); f4710(m3_37068, t76434, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_37063) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t76435 = ((less(t_37063, Value(2.9), 1) && less(t_37063, Value(4.3), 0)) ? Value(((-num(t_37063)) * 6.0)) : ({ 0.0; undefined; })); set(m3_37068, NM(79), t76435, SITE(48537)); t76435; });
if (less(t_37063, Value(4.4), 1)) {
{
(void)({ const Value t76436 = TX(743); set(m3_37068, NM(84), t76436, SITE(48538)); t76436; });
}
}
}
}
return made(SHAPE(888), {made(SHAPE(773), {Value(1.0)}), Value(1.0), listed({TX(778)}), listed({m3_37068}), listed({Value(function(w5190, "", 1, {h4_37066, i_37062, Value(swing3_37067), c2_37057}, 2))}), Value(less(y_37064, Value((num(clear_37060) - 0.02)), 0))});
}
// function 148620
Value w5196(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37072 = c.fn->held_()[0]; const double down5_37084 = num(c.fn->held_()[1]);  Value p3_37093 = c[0]; 
return ({ const Value t76468[] = {p3_37093, made(SHAPE(762), {get(G14_37072, NM(87), SITE(48560)), Value((down5_37084 > 0.5))})}; call(G.gearbox_3735, undefined, t76468, uint32_t(2)); });
}
// at 148674
Value w5214(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37141 = c.fn->held_()[0]; const Value mx_37144 = c.fn->held_()[1]; const Value d_37143 = c.fn->held_()[2]; const Value y_37146 = c.fn->held_()[3]; const bool gas_37145 = truthy(c.fn->held_()[4]);  Value t_37147 = c[0]; 
Value put5_37148 = ({ const Value t76564[] = {t_37147, Value(0.9), Value(1.6)}; call(G.S21_4640, undefined, t76564, uint32_t(3)); }); Value m3_37149 = ({ Value t76565 = get(c2_37141, NM(877), SITE(48602)); Value t76566 = listed({listed({Value(0.0), mx_37144, TX(3795)}), listed({Value(1.65), mx_37144, TX(1091), made(SHAPE(92), {TX(3645)})}), listed({Value(3.2), mx_37144, (equal(get(c2_37141, NM(877), SITE(48603)), TX(2708)) ? TX(797) : TX(3795))})}); f4709(t_37147, t76565, t76566, made(SHAPE(171), {Value((-num(d_37143)))})); }); Value hx7_37150 = ({ const Value t76567[] = {Value((num(mx_37144) - (num(d_37143) * 0.4))), Value((num(mx_37144) - (num(d_37143) * 0.54))), put5_37148}; call(G.mix27_4636, undefined, t76567, uint32_t(3)); }); Value hy2_37151 = ({ const Value t76568[] = {Value(1.34), Value((num(y_37146) - 0.12)), put5_37148}; call(G.mix27_4636, undefined, t76568, uint32_t(3)); });
if (less(t_37147, Value(1.65), 0)) {
(void)f4710(m3_37149, hx7_37150, hy2_37151, made(SHAPE(768), {Value(1.0)}));
} else {
if (less(t_37147, Value(3.2), 0)) {
{
(void)({ const Value t76569 = made(SHAPE(891), {Value(0.6)}); set(m3_37149, NM(601), t76569, SITE(48604)); t76569; });
(void)({ double t76571 = (num(mx_37144) - (num(d_37143) * 0.5)); f4710(m3_37149, Value(t76571), add(y_37146, Value((0.03 * num(({ const Value t76570[] = {t_37147, Value(1.72)}; call(G.swing2_4417, undefined, t76570, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(881), {made(SHAPE(882), {Value(({ Value t76574 = ({ const Value t76572[] = {t_37147, Value(0.06), Value(0.42)}; call(G.S21_4640, undefined, t76572, uint32_t(3)); }); (num(t76574) * (1.0 - num(({ const Value t76573[] = {t_37147, Value(3.5), Value(3.85)}; call(G.S21_4640, undefined, t76573, uint32_t(3)); })))); }))}), listed({m3_37149}), listed({Value(function(w5215, "", 1, {t_37147, hx7_37150, hy2_37151, Value(gas_37145)}, 2))})});
}
// function 148783
Value w5234(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_37226 = c.fn->held_()[0]; const bool a2_37223 = truthy(c.fn->held_()[1]); const Value i1_37208 = c.fn->held_()[2]; const Value t_37222 = c.fn->held_()[3]; const Value i2_37209 = c.fn->held_()[4]; const Value H1_37210 = c.fn->held_()[5]; const Value H22_37214 = c.fn->held_()[6]; const Value c2_37206 = c.fn->held_()[7]; const Value G14_37207 = c.fn->held_()[8];  Value p_37233 = c[0]; 
return ({ const Value t76704 = h4_37226; ({ const Value t76705[] = {p_37233, (a2_37223 ? i1_37208 : (less(t_37222, Value(7.15), 0) ? i2_37209 : ({ 0.0; undefined; }))), made(SHAPE(900), {Value((0.04 * std::sin((num(t_37222) * 4.0)))), (a2_37223 ? H1_37210 : H22_37214), Value(((a2_37223 && equal(get(c2_37206, NM(877), SITE(48691)), TX(2708))) && equal(i1_37208, ({ const Value t76706[] = {get(G14_37207, NM(78), SITE(48692))}; call(G.bodyOf_158, undefined, t76706, uint32_t(1)); }))))})}; invoke(t76704, NM(271), SITE(48693), t76705, uint32_t(3)); }); });
}
// function 151104
Value w5272(const Call& c) { (void)c;     Value m4_37424 = c[0]; 
return listed({Value((num(element(m4_37424, 1.0)) / 100.0)), Value((num(element(m4_37424, 2.0)) / 100.0))});
}
// view 151462
Value w5338(const Call& c) { Globals& G = *now_; (void)c;   const double A3_37688 = num(c.fn->held_()[0]); const double B8_37689 = num(c.fn->held_()[1]); const Value P14_37684 = c.fn->held_()[2]; const Value view10_37690 = c.fn->held_()[3];  Value t_37691 = c[0]; 
return (truthy(({ const Value t77476[] = {t_37691, Value(A3_37688), Value(B8_37689)}; call(G.on11_4753, undefined, t77476, uint32_t(3)); })) ? listed({get(P14_37684, NM(99), SITE(49266)), Value(1.3), Value((({ Value t77475 = get(P14_37684, NM(264), SITE(49267)); (num(t77475) - num(get(P14_37684, NM(37), SITE(49268)))); }) / 1.7))}) : view10_37690);
}
// fit 1392
Value w5610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_38764 = ({ const Value t80964 = get(self, NM(290), SITE(52728)); invoke(t80964, NM(36), SITE(52729), nullptr, uint32_t(0)); }); double d_38765 = ({ Value t80966 = (truthy(get(self, NM(455), SITE(52732))) ? get(get(self, NM(455), SITE(52730)), NM(929), SITE(52731)) : Value(3.0)); Jmin(num(t80966), num(({ const Value t80965 = global(NM(1081), SITE(52733)); truthy(t80965) ? t80965 : Value(1.0); }))); }); double w_38766 = Jround(num(get(r_38764, NM(51), SITE(52734)))); double h4_38767 = Jround(num(get(r_38764, NM(338), SITE(52735))));
if ((!truthy(w_38766) || !truthy(h4_38767))) {
{
(void)({ const double t80968 = ({ const double t80967 = 0.0; set(self, NM(155), Value(t80967), SITE(52736)); t80967; }); set(self, NM(32), Value(t80968), SITE(52737)); t80968; });
return undefined;
}
}
if (((equal(Value(w_38766), get(self, NM(32), SITE(52738))) && equal(Value(h4_38767), get(self, NM(155), SITE(52739)))) && equal(Value(d_38765), get(self, NM(755), SITE(52740))))) {
return undefined;
}
(void)({ const double t80969 = w_38766; set(self, NM(32), Value(t80969), SITE(52741)); t80969; });
(void)({ const double t80970 = h4_38767; set(self, NM(155), Value(t80970), SITE(52742)); t80970; });
(void)({ const double t80971 = d_38765; set(self, NM(755), Value(t80971), SITE(52743)); t80971; });
(void)({ const bool t80972 = true; set(self, NM(2227), Value(t80972), SITE(52744)); t80972; });
(void)({ Value t80974; t80974 = ({ const Value t80975 = self; const Value t80976 = get(t80975, NM(2399), SITE(52745)); if (t80976.none()) goto L80973; call(t80976, t80975, nullptr, uint32_t(0)); }); L80973: t80974; });
return undefined;
}
// live 2831
Value w5768(const Call& c) { (void)c; Value self = c.self;  const Value water5_39179 = c.fn->held_()[0]; const Value oilP2_39177 = c.fn->held_()[1]; const Value fuel2_39180 = c.fn->held_()[2]; const Value TAU84_39184 = c.fn->held_()[3]; const Value clk2_39174 = c.fn->held_()[4]; const Value SOFT7_39191 = c.fn->held_()[5]; const Value clamp50_39176 = c.fn->held_()[6]; const Value U2_39185 = c.fn->held_()[7];  Value p_39597 = c[0]; Value S37_39598 = c[1]; Value D9_39599 = c[2]; Value v_39600 = c[3]; 
Value t_39601 = get(v_39600, NM(93), SITE(54187)); Value N8_39602 = TX(5088); Value d_39603 = construct(global(NM(486), SITE(54188)), nullptr, uint32_t(0));
(void)({ const Value t82980 = listed({({ const Value t82977[] = {t_39601}; call(water5_39179, undefined, t82977, uint32_t(1)); }), ({ const Value t82978[] = {t_39601}; call(oilP2_39177, undefined, t82978, uint32_t(1)); }), ({ const Value t82979[] = {t_39601, D9_39599}; call(fuel2_39180, undefined, t82979, uint32_t(2)); }), Value((truthy(get(t_39601, NM(2178), SITE(54190))) ? 0.56 : (truthy(get(v_39600, NM(171), SITE(54189))) ? 0.36 : 0.5)))}); ({ const Value t82981[] = {Value(function(w5769, "", 2, {p_39597, N8_39602, self}, 2))}; invoke(t82980, NM(12), SITE(54191), t82981, uint32_t(1)); }); });
double h4_39604 = ({ double t82984 = Jmod(num(({ const Value t82982 = d_39603; invoke(t82982, NM(1272), SITE(54192), nullptr, uint32_t(0)); })), 12.0); (t82984 + (num(({ const Value t82983 = d_39603; invoke(t82983, NM(1273), SITE(54193), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_39605 = ({ const Value t82985 = d_39603; invoke(t82985, NM(1273), SITE(54194), nullptr, uint32_t(0)); });
(void)({ const Value t82986 = p_39597; ({ const Value t82987[] = {Value(70.0), Value(6.0), Value((((h4_39604 / 12.0) * num(TAU84_39184)) - (M_PI / 2.0))), TX(4808), Value(8.4), Value(2.0), N8_39602, Value(0.0)}; invoke(t82986, NM(522), SITE(54195), t82987, uint32_t(8)); }); });
(void)({ const Value t82988 = p_39597; ({ const Value t82989[] = {Value(70.0), Value(6.0), Value((((num(m3_39605) / 60.0) * num(TAU84_39184)) - (M_PI / 2.0))), TX(4808), Value(12.6), Value(1.6), N8_39602, Value(0.0)}; invoke(t82988, NM(522), SITE(54196), t82989, uint32_t(8)); }); });
(void)f5707(p_39597, get(v_39600, NM(867), SITE(54197)), Value((-70.0)), Value((-6.0)), 12.0, 3.0, undefined, undefined, SOFT7_39191);
(void)({ Value t82992 = get(v_39600, NM(57), SITE(54198)); f5707(p_39597, t82992, Value(0.0), Value((-8.0)), 13.0, 1.0, ({ const Value t82990 = v_39600; ({ const Value t82991[] = {TX(4787), TX(4807)}; invoke(t82990, NM(196), SITE(54199), t82991, uint32_t(2)); }); }), undefined, SOFT7_39191); });
for (Walk t82993(listed({listed({Value((-70.0)), ({ const Value t82995[] = {Value(((-130.0) + (260.0 * num(f5712(v_39600, f5708(D9_39599), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t82995, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t82996 = p_39597; ({ const Value t82997[] = {S37_39598, get(v_39600, NM(28), SITE(54200))}; invoke(t82996, NM(1353), SITE(54201), t82997, uint32_t(2)); }); })})})); t82993.next();) { const Value t82994 = listOf(t82993.now()); Value X_39608 = element(t82994, 0.0); Value w_39609 = element(t82994, 1.0);
{
(void)({ const Value t82998 = p_39597; ({ const Value t82999[] = {X_39608, Value((-30.0)), w_39609, TX(4884), Value(54.0), Value(3.4), N8_39602, Value(10.0)}; invoke(t82998, NM(522), SITE(54202), t82999, uint32_t(8)); }); });
(void)({ const Value t83000 = p_39597; ({ const Value t83001[] = {X_39608, Value((-30.0)), Value(7.4), TX(5089)}; invoke(t83000, NM(207), SITE(54203), t83001, uint32_t(4)); }); });
(void)({ const Value t83002 = p_39597; ({ const Value t83003[] = {X_39608, Value((-30.0)), Value(3.0), TX(5090)}; invoke(t83002, NM(207), SITE(54204), t83003, uint32_t(4)); }); });
}
}
return undefined;
}
// back 3627
Value w5838(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39174 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1];  Value p_40106 = c[0]; Value S37_40107 = c[1]; Value D9_40108 = c[2]; 
Value Y_40109 = TX(5295); Value st4_40110 = made(SHAPE(997), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t84206 = p_40106; ({ const Value t84207[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(4810), TX(5296), Value(1.4)}; invoke(t84206, NM(204), SITE(54905), t84207, uint32_t(8)); }); });
(void)({ const Value t84208 = p_40106; ({ const Value t84209[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t84210 = p_40106; ({ const Value t84211[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5297), TX(5298), TX(5299)}; invoke(t84210, NM(1031), SITE(54906), t84211, uint32_t(7)); }); }), TX(4815), Value(1.6)}; invoke(t84208, NM(204), SITE(54907), t84209, uint32_t(8)); }); });
(void)({ const Value t84212 = p_40106; ({ const Value t84213[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t84214 = p_40106; ({ const Value t84215[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5297), TX(5298), TX(5299)}; invoke(t84214, NM(1031), SITE(54908), t84215, uint32_t(7)); }); }), TX(4815), Value(1.6)}; invoke(t84212, NM(204), SITE(54909), t84213, uint32_t(8)); }); });
for (Walk t84216(listed({Value((-1.0)), Value(1.0)})); t84216.next();) { Value k_40114 = t84216.now();
{
(void)({ const Value t84217 = p_40106; ({ const Value t84218[] = {Value((num(k_40114) * 74.0)), Value(8.0), Value(53.0), TX(5262)}; invoke(t84217, NM(207), SITE(54910), t84218, uint32_t(4)); }); });
(void)({ const Value t84219 = p_40106; ({ const Value t84220[] = {Value((num(k_40114) * 74.0)), Value(8.0), Value(51.4), TX(5300), TX(5301)}; invoke(t84219, NM(650), SITE(54911), t84220, uint32_t(5)); }); });
(void)({ const Value t84221 = p_40106; ({ const Value t84222[] = {Value((num(k_40114) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5302)}; invoke(t84221, NM(306), SITE(54912), t84222, uint32_t(5)); }); });
(void)({ const Value t84223 = p_40106; ({ const Value t84224[] = {Value((num(k_40114) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_40109}; invoke(t84223, NM(306), SITE(54913), t84224, uint32_t(5)); }); });
(void)({ const Value t84225 = p_40106; ({ const Value t84226[] = {Value((num(k_40114) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_40109}; invoke(t84225, NM(306), SITE(54914), t84226, uint32_t(5)); }); });
}
}
for (Walk t84227(listed({Value((-1.0)), Value(1.0)})); t84227.next();) { Value k_40115 = t84227.now();
{
(void)({ const Value t84228 = p_40106; ({ const Value t84229[] = {Y_40109, Value(0.8), Value(((num(k_40115) * 74.0) - 27.0)), Value(8.0), Value(((num(k_40115) * 74.0) + 27.0)), Value(8.0)}; invoke(t84228, NM(195), SITE(54915), t84229, uint32_t(6)); }); });
(void)({ const Value t84230 = p_40106; ({ const Value t84231[] = {Y_40109, Value(0.8), Value((num(k_40115) * 74.0)), Value((-19.0)), Value((num(k_40115) * 74.0)), Value(35.0)}; invoke(t84230, NM(195), SITE(54916), t84231, uint32_t(6)); }); });
}
}

{ double i_40124 = 0.0;
for (; (i_40124 <= 36.0); (i_40124 = (i_40124 + 1.0))) {
(void)({ double t84234 = (90.0 + ((270.0 * i_40124) / 36.0)); bool t84235 = ({ double t84233 = (i_40124 * 250.0); less(Value(t84233), get(S37_40107, NM(1067), SITE(54917)), 3); }); f5839(74.0, t84234, Value(t84235), (Jmod(i_40124, 12.0) == 0.0), clk2_39174, p_40106, Y_40109); });
} }
{ double i_40125 = 0.0;
for (; (i_40125 <= 9.0); (i_40125 = (i_40125 + 1.0))) {
{
Value g_40126 = ({ const Value t84237[] = {Value((90.0 + (i_40125 * 30.0)))}; call(clk2_39174, undefined, t84237, uint32_t(1)); });
(void)({ const Value t84238 = p_40106; ({ const Value t84239[] = {Value((i_40125 * 10.0)), Value((74.0 + (std::cos(num(g_40126)) * 35.4))), Value((8.0 + (std::sin(num(g_40126)) * 35.4))), Value((truthy(Jmod(i_40125, 3.0)) ? 7.0 : 8.6)), (({ double t84240 = (i_40125 * 1000.0); less(Value(t84240), get(S37_40107, NM(1067), SITE(54918)), 3); }) ? TX(5064) : Y_40109), ({ Obj* t84241 = object(2); copyInto(t84241, st4_40110); t84241->put(NM(2402), Value(15.0)); Value{t84241}; })}; invoke(t84238, NM(2432), SITE(54919), t84239, uint32_t(6)); }); });
}
} }
(void)({ const Value t84242 = p_40106; ({ const Value t84243[] = {TX(5303), Value(74.0), Value((-5.0)), Value(5.0), Y_40109, made(SHAPE(1026), {Value(34.0)})}; invoke(t84242, NM(565), SITE(54920), t84243, uint32_t(6)); }); });
Value top2_40112 = f5711(Value(240.0), U2_39185); double n3_40113 = (num(top2_40112) / 5.0);
{ double i_40127 = 0.0;
for (; (i_40127 <= n3_40113); (i_40127 = (i_40127 + 1.0))) {
(void)({ double t84245 = ((-90.0) + ((270.0 * i_40127) / n3_40113)); f5839((-74.0), t84245, Value(0.0), ((Jmod(i_40127, (n3_40113 / 3.0)) < 0.01) || (Jmod((i_40127 * 5.0), 40.0) == 0.0)), clk2_39174, p_40106, Y_40109); });
} }
{ double i_40128 = 0.0;
for (; ({ double t84247 = i_40128; (t84247 <= (num(top2_40112) / 40.0)); }); (i_40128 = (i_40128 + 1.0))) {
{
Value g_40129 = ({ const Value t84248[] = {Value(((-90.0) + (((270.0 * i_40128) * 40.0) / num(top2_40112))))}; call(clk2_39174, undefined, t84248, uint32_t(1)); });
(void)({ const Value t84249 = p_40106; ({ const Value t84250[] = {Value((i_40128 * 40.0)), Value(((-74.0) + (std::cos(num(g_40129)) * 34.6))), Value((8.0 + (std::sin(num(g_40129)) * 34.6))), Value(8.0), Y_40109, ({ Obj* t84251 = object(2); copyInto(t84251, st4_40110); t84251->put(NM(2402), Value(18.0)); Value{t84251}; })}; invoke(t84249, NM(2432), SITE(54921), t84250, uint32_t(6)); }); });
}
} }
(void)({ const Value t84252 = p_40106; ({ const Value t84253[] = {get(U2_39185, NM(86), SITE(54922)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_40109, made(SHAPE(1026), {Value(26.0)})}; invoke(t84252, NM(565), SITE(54923), t84253, uint32_t(6)); }); });
(void)({ const Value t84254 = get(self, NM(1121), SITE(54924)); ({ const Value t84255[] = {Value(function(w5840, "", 2, {p_40106, clk2_39174, Y_40109}, 2))}; invoke(t84254, NM(12), SITE(54925), t84255, uint32_t(1)); }); });
return undefined;
}
// function 3660
Value w5840(const Call& c) { (void)c;   const Value p_40106 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1]; const Value Y_40109 = c.fn->held_()[2];  const Value t84259 = listOf(c[0]); Value x_40130 = element(t84259, 0.0); Value y_40131 = element(t84259, 1.0); Value n4_40132 = element(t84259, 2.0); Value b_40133 = element(t84259, 3.0); Value i_40134 = c[1]; 
double r_40135 = (less(i_40134, Value(3.0), 1) ? 17.0 : (truthy(i_40134) ? 12.2 : 16.0));
(void)({ const Value t84260 = p_40106; ({ const Value t84261[] = {x_40130, y_40131, Value((r_40135 + 0.8)), TX(5179)}; invoke(t84260, NM(207), SITE(54927), t84261, uint32_t(4)); }); });
(void)({ const Value t84262 = p_40106; ({ const Value t84263[] = {x_40130, y_40131, Value(r_40135), TX(4196), TX(5301)}; invoke(t84262, NM(650), SITE(54928), t84263, uint32_t(5)); }); });
(void)({ const Value t84264 = p_40106; ({ const Value t84265[] = {x_40130, y_40131, Value((r_40135 + 0.3)), Value(0.7), TX(5302)}; invoke(t84264, NM(306), SITE(54929), t84265, uint32_t(5)); }); });
{ double k_40136 = 0.0;
for (; (k_40136 <= 8.0); (k_40136 = (k_40136 + 1.0))) {
{
Value g_40137 = ({ const Value t84267[] = {Value(((-52.0) + (k_40136 * 13.0)))}; call(clk2_39174, undefined, t84267, uint32_t(1)); }); double c2_40138 = std::cos(num(g_40137)); double s2_40139 = std::sin(num(g_40137)); bool h4_40140 = (((!equal(i_40134, Value(0.0)) && !equal(i_40134, Value(2.0))) && (k_40136 == 8.0)) || (equal(i_40134, Value(2.0)) && (k_40136 == 0.0)));
(void)({ const Value t84268 = p_40106; ({ const Value t84269[] = {(h4_40140 ? TX(5304) : Y_40109), Value((truthy(Jmod(k_40136, 4.0)) ? 1.2 : 2.0)), add(x_40130, Value((c2_40138 * (r_40135 - 1.6)))), add(y_40131, Value((s2_40139 * (r_40135 - 1.6)))), add(x_40130, Value((c2_40138 * (r_40135 - (truthy(Jmod(k_40136, 4.0)) ? 3.0 : 4.6))))), add(y_40131, Value((s2_40139 * (r_40135 - (truthy(Jmod(k_40136, 4.0)) ? 3.0 : 4.6)))))}; invoke(t84268, NM(195), SITE(54930), t84269, uint32_t(6)); }); });
}
} }
(void)({ const Value t84270 = p_40106; ({ const Value t84271[] = {n4_40132, x_40130, add(y_40131, Value((r_40135 * 0.6))), Value(((less(i_40134, Value(0.0), 1) && less(i_40134, Value(4.0), 0)) ? 4.2 : 4.8)), Y_40109, made(SHAPE(1034), {Value(3.6), Value((r_40135 * 1.4))})}; invoke(t84270, NM(565), SITE(54931), t84271, uint32_t(6)); }); });
return undefined;
}
// rect 4874
Value w5910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40628 = c[0]; Value t_40629 = c[1]; Value w_40630 = c[2]; Value h4_40631 = c[3]; Value c2_40632 = c[4]; 
(void)({ const Value t85242 = c2_40632; set(get(self, NM(0), SITE(55516)), NM(49), t85242, SITE(55517)); t85242; });
(void)({ const Value t85243 = get(self, NM(0), SITE(55518)); ({ const Value t85244[] = {l_40628, t_40629, w_40630, h4_40631}; invoke(t85243, NM(235), SITE(55519), t85244, uint32_t(4)); }); });
return undefined;
}
// num2 5166
Value w5947(const Call& c) { (void)c;     Value p_40838 = c[0]; Value s2_40839 = c[1]; Value x_40840 = c[2]; Value y_40841 = c[3]; Value h4_40842 = c[4]; Value c2_40843 = c[5]; Value t85626 = c[6]; if (t85626.undef()) t85626 = Value(0.0); Value fit3_40844 = t85626; Value t85627 = c[7]; if (t85627.undef()) t85627 = Value(object()); Value o_40845 = t85627; 
return ({ const Value t85628 = p_40838; ({ const Value t85629[] = {Value(toStr(s2_40839)), x_40840, y_40841, h4_40842, c2_40843, ({ Obj* t85630 = object(3); t85630->put(NM(32), Value(600.0)); t85630->put(NM(2402), fit3_40844); copyInto(t85630, o_40845); Value{t85630}; })}; invoke(t85628, NM(60), SITE(55792), t85629, uint32_t(6)); }); });
}
// front 5890
Value w5998(const Call& c) { Globals& G = *now_; (void)c;     Value p_41125 = c[0]; Value S37_41126 = c[1]; 
Value R3_41127 = get(S37_41126, NM(1067), SITE(56489));
(void)({ const double t86781 = 0.9; set(get(p_41125, NM(0), SITE(56490)), NM(151), Value(t86781), SITE(56491)); t86781; });
(void)({ const Value t86782 = p_41125; ({ const Value t86783[] = {S37_41126, Value((num(R3_41127) * 0.54)), Value((num(R3_41127) * 0.86)), Value(81.6), Value(4.4), TX(5658)}; invoke(t86782, NM(869), SITE(56492), t86783, uint32_t(6)); }); });
(void)({ const Value t86784 = p_41125; ({ const Value t86785[] = {S37_41126, Value((num(R3_41127) * 0.86)), R3_41127, Value(81.6), Value(4.4), TX(5659)}; invoke(t86784, NM(869), SITE(56493), t86785, uint32_t(6)); }); });
Value a2_41128 = ({ const Value t86786 = p_41125; ({ const Value t86787[] = {S37_41126, R3_41127}; invoke(t86786, NM(1353), SITE(56494), t86787, uint32_t(2)); }); }); double c2_41129 = std::cos(num(a2_41128)); double s2_41130 = std::sin(num(a2_41128));
(void)({ const Value t86788 = p_41125; ({ const Value t86789[] = {TX(5660), Value(4.4), Value((c2_41129 * 64.0)), Value((s2_41130 * 64.0)), Value((c2_41129 * 84.0)), Value((s2_41130 * 84.0))}; invoke(t86788, NM(195), SITE(56495), t86789, uint32_t(6)); }); });
Value b_41131 = ({ const Value t86790[] = {Value((-149.0))}; call(G.clk_168, undefined, t86790, uint32_t(1)); }); double d_41132 = std::cos(num(b_41131)); double e_41133 = std::sin(num(b_41131));
(void)({ const Value t86791 = p_41125; ({ const Value t86792[] = {TX(5661), Value(2.6), Value((d_41132 * 78.0)), Value((e_41133 * 78.0)), Value((d_41132 * 92.0)), Value((e_41133 * 92.0))}; invoke(t86791, NM(195), SITE(56496), t86792, uint32_t(6)); }); });
(void)({ const double t86793 = 1.0; set(get(p_41125, NM(0), SITE(56497)), NM(151), Value(t86793), SITE(56498)); t86793; });
return undefined;
}
// low 6338
Value w6036(const Call& c) { (void)c; Value self = c.self;    Value p_41326 = c[0]; Value f3_41327 = c[1]; Value c2_41328 = c[2]; 
Value x_41329 = add(({ const Value t87391 = self; ({ const Value t87392[] = {f3_41327}; invoke(t87391, NM(76), SITE(56876), t87392, uint32_t(1)); }); }), Value(8.0)); Value y_41330 = add(({ const Value t87393 = self; ({ const Value t87394[] = {f3_41327}; invoke(t87393, NM(198), SITE(56877), t87394, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t87395 = p_41326; ({ const Value t87396[] = {listed({Value((num(x_41329) - 4.0)), add(y_41330, Value(1.6)), add(x_41329, Value(4.2)), Value((num(y_41330) - 3.0)), add(x_41329, Value(2.8)), add(y_41330, Value(3.0)), Value((num(x_41329) - 5.4)), add(y_41330, Value(7.6))})}; invoke(t87395, NM(202), SITE(56878), t87396, uint32_t(1)); }); });
(void)({ const Value t87397 = c2_41328; set(get(p_41326, NM(0), SITE(56879)), NM(49), t87397, SITE(56880)); t87397; });
(void)({ const Value t87398 = get(p_41326, NM(0), SITE(56881)); invoke(t87398, NM(134), SITE(56882), nullptr, uint32_t(0)); });
return undefined;
}
// frac 7515
Value w6138(const Call& c) { (void)c;     Value x_41809 = c[0]; 
return Value((num(x_41809) - std::floor(num(x_41809))));
}
// to 7536
Value w6140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_41810 = c[0]; 
double d_41811 = (num(t_41810) - num(({ const Value t88768 = get(self, NM(93), SITE(57935)); !t88768.none() ? t88768 : t_41810; })));
(void)({ const Value t88769 = t_41810; set(self, NM(93), t88769, SITE(57936)); t88769; });
(void)({ const double t88770 = (((d_41811 > 0.0) && (d_41811 < 0.3)) ? d_41811 : 0.0); set(self, NM(2276), Value(t88770), SITE(57937)); t88770; });
({ const Value t88771 = self; const Value t88773 = get(t88771, NM(86), SITE(57938)); const double t88774 = (num(t88773) + 1.0); set(t88771, NM(86), Value(t88774), SITE(57939)); t88774; });
if (less(get(get(self, NM(191), SITE(57940)), NM(148), SITE(57941)), Value(400.0), 1)) {
(void)({ const Value t88775 = get(self, NM(191), SITE(57942)); invoke(t88775, NM(149), SITE(57943), nullptr, uint32_t(0)); });
}
return self;
}
// waterfall 11523
Value w6423(const Call& c) { Globals& G = *now_; (void)c;     Value K_43334 = c[0]; Value i_43335 = c[1]; Value T4_43336 = c[2]; 
const Value t92296 = K_43334; needObject(t92296); Value c2_43337 = get(t92296, NM(99), SITE(60302)); Value css11_43338 = get(t92296, NM(188), SITE(60303)); Value L2_43339 = get(t92296, NM(190), SITE(60304)); const Value t92297 = T4_43336; needObject(t92297); Value m3_43340 = get(t92297, NM(191), SITE(60305)); Value X_43341 = get(t92297, NM(76), SITE(60306)); Value y_43342 = get(t92297, NM(33), SITE(60307)); Value r_43343 = get(t92297, NM(97), SITE(60308)); double h4_43344 = (44.0 + (40.0 * num(({ const Value t92298[] = {Value(1.0)}; call(r_43343, undefined, t92298, uint32_t(1)); })))); double w_43345 = (85.0 + (55.0 * num(({ const Value t92299[] = {Value(2.0)}; call(r_43343, undefined, t92299, uint32_t(1)); })))); Value foot7_43348 = Value(function(w6426, "foot7", 1, {i_43335, K_43334, Value(w_43345)}, 2)); double n3_43349 = 16.0;
Value wood4_43351 = ({ const Value t92300 = T4_43336; ({ const Value t92301[] = {(less(get(K_43334, NM(300), SITE(60309)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(50.0), Value(76.0), Value(54.0)}))}; invoke(t92300, NM(197), SITE(60310), t92301, uint32_t(1)); }); });
(void)({ const Value t92302 = c2_43337; invoke(t92302, NM(132), SITE(60311), nullptr, uint32_t(0)); });
(void)f6427(Value(function(w6428, "", 1, {i_43335, K_43334, Value(w_43345), Value(h4_43344)}, 2)), 1.0, n3_43349, c2_43337, X_43341, w_43345, m3_43340, y_43342);
(void)f6427(Value(function(w6429, "", 1, {K_43334, i_43335, Value(w_43345)}, 2)), (-1.0), n3_43349, c2_43337, X_43341, w_43345, m3_43340, y_43342);
(void)({ const Value t92303 = c2_43337; invoke(t92303, NM(137), SITE(60312), nullptr, uint32_t(0)); });
(void)({ const Value t92304 = wood4_43351; set(c2_43337, NM(49), t92304, SITE(60313)); t92304; });
(void)({ const Value t92305 = c2_43337; invoke(t92305, NM(134), SITE(60314), nullptr, uint32_t(0)); });
(void)({ const Value t92306 = get(T4_43336, NM(195), SITE(60315)); set(c2_43337, NM(131), t92306, SITE(60316)); t92306; });
(void)({ const double t92307 = 0.7; set(c2_43337, NM(135), Value(t92307), SITE(60317)); t92307; });
(void)({ const Value t92308 = c2_43337; invoke(t92308, NM(54), SITE(60318), nullptr, uint32_t(0)); });
(void)({ const Value t92309 = c2_43337; const Value t92311 = get(t92309, NM(151), SITE(60319)); const double t92312 = (num(t92311) * 0.5); set(t92309, NM(151), Value(t92312), SITE(60320)); t92312; });
(void)({ const Value t92313 = c2_43337; invoke(t92313, NM(136), SITE(60321), nullptr, uint32_t(0)); });
(void)({ const Value t92314 = c2_43337; invoke(t92314, NM(61), SITE(60322), nullptr, uint32_t(0)); });
(void)({ const Value t92315 = c2_43337; invoke(t92315, NM(132), SITE(60323), nullptr, uint32_t(0)); });
(void)f6427(Value(function(w6430, "", 1, {foot7_43348, Value(h4_43344), i_43335, K_43334, Value(w_43345)}, 2)), 1.0, n3_43349, c2_43337, X_43341, w_43345, m3_43340, y_43342);
(void)f6427(foot7_43348, (-1.0), n3_43349, c2_43337, X_43341, w_43345, m3_43340, y_43342);
(void)({ const Value t92316 = c2_43337; invoke(t92316, NM(137), SITE(60324), nullptr, uint32_t(0)); });
(void)({ const Value t92319 = ({ const Value t92317 = T4_43336; ({ const Value t92318[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t92317, NM(197), SITE(60325), t92318, uint32_t(1)); }); }); set(c2_43337, NM(49), t92319, SITE(60326)); t92319; });
(void)({ const Value t92320 = c2_43337; invoke(t92320, NM(134), SITE(60327), nullptr, uint32_t(0)); });
(void)({ const Value t92321 = c2_43337; invoke(t92321, NM(54), SITE(60328), nullptr, uint32_t(0)); });
(void)({ const Value t92322 = c2_43337; invoke(t92322, NM(254), SITE(60329), nullptr, uint32_t(0)); });
(void)({ const Value t92328 = ({ const Value t92323[] = {({ const Value t92324 = K_43334; ({ const Value t92325[] = {({ const Value t92326 = L2_43339; ({ const Value t92327[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t92326, NM(229), SITE(60330), t92327, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t92324, NM(189), SITE(60331), t92325, uint32_t(3)); }); }), Value(0.55)}; call(css11_43338, undefined, t92323, uint32_t(2)); }); set(c2_43337, NM(131), t92328, SITE(60332)); t92328; });
(void)({ const double t92329 = Jmax(0.6, (0.5 * num(m3_43340))); set(c2_43337, NM(135), Value(t92329), SITE(60333)); t92329; });
(void)({ const Value t92330 = TX(70); set(c2_43337, NM(129), t92330, SITE(60334)); t92330; });
(void)({ const Value t92331 = c2_43337; invoke(t92331, NM(132), SITE(60335), nullptr, uint32_t(0)); });
{ double e_43369 = 0.0;
for (; (e_43369 < 26.0); (e_43369 = (e_43369 + 1.0))) {
{
double a2_43370 = ((num(({ const Value t92333[] = {Value(3.0), Value(e_43369)}; call(r_43343, undefined, t92333, uint32_t(2)); })) - 0.5) * 2.0); double b_43371 = ({ double t92335 = f6424(Value(a2_43370), h4_43344, i_43335); (t92335 * (0.3 + (0.7 * num(({ const Value t92334[] = {Value(4.0), Value(e_43369)}; call(r_43343, undefined, t92334, uint32_t(2)); }))))); }); double d_43372 = (6.0 + (12.0 * num(({ const Value t92336[] = {Value(5.0), Value(e_43369)}; call(r_43343, undefined, t92336, uint32_t(2)); }))));
double x_43373 = (a2_43370 * w_43345);
(void)({ const Value t92337 = c2_43337; ({ const Value t92338[] = {add(X_43341, Value((x_43373 * num(m3_43340)))), Value((num(y_43342) - (b_43371 * num(m3_43340))))}; invoke(t92337, NM(139), SITE(60336), t92338, uint32_t(2)); }); });
{ double k_43374 = 1.0;
for (; (k_43374 < 4.0); (k_43374 = (k_43374 + 1.0))) {
{
(void)(x_43373 = ({ double t92341 = x_43373; (t92341 + (2.2 * (num(({ const Value t92340[] = {Value((20.0 + k_43374)), Value(e_43369)}; call(r_43343, undefined, t92340, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t92342 = c2_43337; ({ const Value t92343[] = {add(X_43341, Value((x_43373 * num(m3_43340)))), Value((num(y_43342) - ((b_43371 - ((d_43372 * k_43374) / 3.0)) * num(m3_43340))))}; invoke(t92342, NM(138), SITE(60337), t92343, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t92344 = c2_43337; invoke(t92344, NM(136), SITE(60338), nullptr, uint32_t(0)); });
(void)({ const Value t92346 = ({ const Value t92345[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css11_43338, undefined, t92345, uint32_t(2)); }); set(c2_43337, NM(49), t92346, SITE(60339)); t92346; });
{ double e_43375 = 0.0;
for (; (e_43375 < 6.0); (e_43375 = (e_43375 + 1.0))) {
{
double a2_43376 = ({ double t92349 = ((-1.0) + (e_43375 / 3.0)); (t92349 + (0.1 * num(({ const Value t92348[] = {Value(30.0), Value(e_43375)}; call(r_43343, undefined, t92348, uint32_t(2)); })))); }); double b_43377 = f6424(Value(a2_43376), h4_43344, i_43335);
(void)({ const Value t92350 = c2_43337; invoke(t92350, NM(132), SITE(60340), nullptr, uint32_t(0)); });
(void)({ const Value t92351 = c2_43337; ({ const Value t92352[] = {add(X_43341, Value(((a2_43376 * w_43345) * num(m3_43340)))), Value((num(y_43342) - (b_43377 * num(m3_43340))))}; invoke(t92351, NM(139), SITE(60341), t92352, uint32_t(2)); }); });
(void)({ const Value t92353 = c2_43337; ({ const Value t92354[] = {add(X_43341, Value((((a2_43376 * w_43345) + 9.0) * num(m3_43340)))), Value((num(y_43342) - ((b_43377 - 7.0) * num(m3_43340))))}; invoke(t92353, NM(138), SITE(60342), t92354, uint32_t(2)); }); });
(void)({ const Value t92355 = c2_43337; ({ const Value t92356[] = {add(X_43341, Value(((((a2_43376 * w_43345) + 6.0) + (8.0 * num(({ const Value t92357[] = {Value(31.0), Value(e_43375)}; call(r_43343, undefined, t92357, uint32_t(2)); })))) * num(m3_43340)))), add(y_43342, Value((2.0 * num(m3_43340))))}; invoke(t92355, NM(138), SITE(60343), t92356, uint32_t(2)); }); });
(void)({ const Value t92358 = c2_43337; ({ const Value t92359[] = {add(X_43341, Value((((a2_43376 * w_43345) - 4.0) * num(m3_43340)))), add(y_43342, Value((2.0 * num(m3_43340))))}; invoke(t92358, NM(138), SITE(60344), t92359, uint32_t(2)); }); });
(void)({ const Value t92360 = c2_43337; invoke(t92360, NM(137), SITE(60345), nullptr, uint32_t(0)); });
(void)({ const Value t92361 = c2_43337; invoke(t92361, NM(134), SITE(60346), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t92362 = c2_43337; invoke(t92362, NM(61), SITE(60347), nullptr, uint32_t(0)); });
if (less(get(K_43334, NM(300), SITE(60348)), Value(0.4), 1)) {
{
Value Q_43378 = f89(K_43334, T4_43336, undefined); Value l_43379 = Value(array());
{ double e_43380 = 1.0;
for (; (e_43380 < 20.0); (e_43380 = (e_43380 + 1.0))) {
{
double a2_43381 = ((e_43380 / 10.0) - 1.0);
if (({ double t92364 = f6424(Value(a2_43381), h4_43344, i_43335); (t92364 > (f6425(Value(a2_43381), K_43334, i_43335, w_43345) + 9.0)); })) {
(void)({ const Value t92365 = l_43379; ({ const Value t92366[] = {listed({Value((a2_43381 * w_43345)), Value(({ double t92368 = f6424(Value(a2_43381), h4_43344, i_43335); (t92368 + ((11.0 + (7.0 * std::fabs(num(({ const Value t92367[] = {get(i_43335, NM(72), SITE(60349)), Value(9.0), Value((a2_43381 * 9.0))}; call(G.noise_30, undefined, t92367, uint32_t(3)); }))))) * (1.0 - (a2_43381 * a2_43381)))); }))})}; invoke(t92365, NM(5), SITE(60350), t92366, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t92369[] = {K_43334, Q_43378, l_43379, Value(function(w6431, "", 1, {r_43343}, 2))}; call(G.cap_422, undefined, t92369, uint32_t(4)); });
}
}
Value fir2_43352 = get(get(K_43334, NM(239), SITE(60351)), NM(340), SITE(60352));
(void)({ const Value t92370 = c2_43337; invoke(t92370, NM(132), SITE(60353), nullptr, uint32_t(0)); });
{ double e_43383 = 0.0;
for (; (e_43383 < 15.0); (e_43383 = (e_43383 + 1.0))) {
{
double a2_43384 = ({ double t92373 = ((-1.02) + (e_43383 / 7.0)); (t92373 + (0.08 * num(({ const Value t92372[] = {Value(40.0), Value(e_43383)}; call(r_43343, undefined, t92372, uint32_t(2)); })))); });
if ((std::fabs(((a2_43384 * w_43345) - 3.0)) > 11.0)) {
(void)({ const Value t92374 = K_43334; ({ const Value t92375[] = {c2_43337, element(fir2_43352, Jmod(e_43383, 5.0)), add(X_43341, Value(((a2_43384 * w_43345) * num(m3_43340)))), Value((num(y_43342) - ((f6425(Value(a2_43384), K_43334, i_43335, w_43345) - 0.5) * num(m3_43340)))), Value(((9.0 + (9.0 * num(({ const Value t92376[] = {Value(41.0), Value(e_43383)}; call(r_43343, undefined, t92376, uint32_t(2)); })))) * num(m3_43340)))}; invoke(t92374, NM(242), SITE(60354), t92375, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t92377 = wood4_43351; set(c2_43337, NM(49), t92377, SITE(60355)); t92377; });
(void)({ const Value t92378 = c2_43337; invoke(t92378, NM(134), SITE(60356), nullptr, uint32_t(0)); });
(void)({ const Value t92379 = get(T4_43336, NM(195), SITE(60357)); set(c2_43337, NM(131), t92379, SITE(60358)); t92379; });
(void)({ const double t92380 = 0.6; set(c2_43337, NM(135), Value(t92380), SITE(60359)); t92380; });
(void)({ const Value t92381 = c2_43337; invoke(t92381, NM(54), SITE(60360), nullptr, uint32_t(0)); });
(void)({ const Value t92382 = c2_43337; const Value t92384 = get(t92382, NM(151), SITE(60361)); const double t92385 = (num(t92384) * 0.5); set(t92382, NM(151), Value(t92385), SITE(60362)); t92385; });
(void)({ const Value t92386 = c2_43337; invoke(t92386, NM(136), SITE(60363), nullptr, uint32_t(0)); });
(void)({ const Value t92387 = c2_43337; invoke(t92387, NM(61), SITE(60364), nullptr, uint32_t(0)); });
bool ice_43353 = less(get(K_43334, NM(300), SITE(60365)), Value(0.6), 1); double W6_43354 = Jmax(1.6, (3.4 * num(m3_43340))); Value white2_43355 = ({ const Value t92388[] = {({ const Value t92389 = K_43334; ({ const Value t92390[] = {get(L2_43339, NM(238), SITE(60366)), G.WHITE5_408, Value((0.25 + (0.62 * num(get(L2_43339, NM(223), SITE(60367))))))}; invoke(t92389, NM(189), SITE(60368), t92390, uint32_t(3)); }); }), Value((ice_43353 ? 0.95 : 0.85))}; call(css11_43338, undefined, t92388, uint32_t(2)); }); double H5_43356 = f6424(Value(0.0), h4_43344, i_43335); double k__43357 = (W6_43354 / num(m3_43340));
(void)({ const Value t92391 = white2_43355; set(c2_43337, NM(49), t92391, SITE(60369)); t92391; });
(void)f6432((-1.0), (H5_43356 + 0.5), (H5_43356 * 0.5), (k__43357 * 0.4), (k__43357 * 0.9), c2_43337, X_43341, r_43343, m3_43340, y_43342);
(void)({ const Value t92392 = c2_43337; invoke(t92392, NM(132), SITE(60370), nullptr, uint32_t(0)); });
(void)({ const Value t92393 = c2_43337; ({ const Value t92394[] = {add(X_43341, Value((((-1.0) - (k__43357 * 0.5)) * num(m3_43340)))), Value((num(y_43342) - ((H5_43356 * 0.51) * num(m3_43340))))}; invoke(t92393, NM(139), SITE(60371), t92394, uint32_t(2)); }); });
(void)({ const Value t92395 = c2_43337; ({ const Value t92396[] = {add(X_43341, Value((((-1.0) + (k__43357 * 0.5)) * num(m3_43340)))), Value((num(y_43342) - ((H5_43356 * 0.52) * num(m3_43340))))}; invoke(t92395, NM(138), SITE(60372), t92396, uint32_t(2)); }); });
(void)({ const Value t92397 = c2_43337; ({ const Value t92398[] = {add(X_43341, Value(((3.0 + (k__43357 * 0.4)) * num(m3_43340)))), Value((num(y_43342) - ((H5_43356 * 0.485) * num(m3_43340))))}; invoke(t92397, NM(138), SITE(60373), t92398, uint32_t(2)); }); });
(void)({ const Value t92399 = c2_43337; ({ const Value t92400[] = {add(X_43341, Value(((3.0 + (k__43357 * 0.4)) * num(m3_43340)))), Value((num(y_43342) - ((H5_43356 * 0.44) * num(m3_43340))))}; invoke(t92399, NM(138), SITE(60374), t92400, uint32_t(2)); }); });
(void)({ const Value t92401 = c2_43337; ({ const Value t92402[] = {add(X_43341, Value(((3.0 - (k__43357 * 0.4)) * num(m3_43340)))), Value((num(y_43342) - ((H5_43356 * 0.45) * num(m3_43340))))}; invoke(t92401, NM(138), SITE(60375), t92402, uint32_t(2)); }); });
(void)({ const Value t92403 = c2_43337; invoke(t92403, NM(137), SITE(60376), nullptr, uint32_t(0)); });
(void)({ const Value t92404 = c2_43337; invoke(t92404, NM(134), SITE(60377), nullptr, uint32_t(0)); });
(void)f6432(3.0, (H5_43356 * 0.49), 0.0, (k__43357 * 0.7), (k__43357 * 1.7), c2_43337, X_43341, r_43343, m3_43340, y_43342);
if (!ice_43353) {
{
(void)({ const double t92405 = Jmax(0.6, (0.35 * num(m3_43340))); set(c2_43337, NM(135), Value(t92405), SITE(60378)); t92405; });
(void)({ const Value t92409 = ({ const Value t92406[] = {({ const Value t92407 = K_43334; ({ const Value t92408[] = {get(L2_43339, NM(238), SITE(60379)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t92407, NM(189), SITE(60380), t92408, uint32_t(3)); }); }), Value(0.5)}; call(css11_43338, undefined, t92406, uint32_t(2)); }); set(c2_43337, NM(131), t92409, SITE(60381)); t92409; });
(void)({ const Value t92410 = c2_43337; invoke(t92410, NM(132), SITE(60382), nullptr, uint32_t(0)); });
{ double e_43395 = 0.0;
for (; (e_43395 < 9.0); (e_43395 = (e_43395 + 1.0))) {
{
Value q2_43396 = ({ Value t92412 = get(K_43334, NM(94), SITE(60383)); f45(t92412, 0.5, e_43395, Value(9.0), undefined); }); bool lo_43397 = (Jmod(e_43395, 3.0) == 0.0); double b_43398 = (lo_43397 ? (H5_43356 * (1.0 - (0.46 * num(q2_43396)))) : ((H5_43356 * 0.47) * (1.0 - num(q2_43396)))); double a2_43399 = (lo_43397 ? (-1.0) : (3.0 + ({ double t92414 = ((num(({ const Value t92413[] = {Value(52.0), Value(e_43395)}; call(r_43343, undefined, t92413, uint32_t(2)); })) - 0.5) * k__43357); (t92414 * num(add(Value(0.6), q2_43396))); })));
(void)({ const Value t92415 = c2_43337; ({ const Value t92416[] = {add(X_43341, Value((a2_43399 * num(m3_43340)))), Value((num(y_43342) - (b_43398 * num(m3_43340))))}; invoke(t92415, NM(139), SITE(60384), t92416, uint32_t(2)); }); });
(void)({ const Value t92417 = c2_43337; ({ const Value t92418[] = {add(X_43341, Value((a2_43399 * num(m3_43340)))), Value((num(y_43342) - (Jmax(0.0, (b_43398 - (H5_43356 * 0.06))) * num(m3_43340))))}; invoke(t92417, NM(138), SITE(60385), t92418, uint32_t(2)); }); });
}
} }
(void)({ const Value t92419 = c2_43337; invoke(t92419, NM(136), SITE(60386), nullptr, uint32_t(0)); });
Value mist5_43394 = ({ const Value t92420 = K_43334; ({ const Value t92421[] = {get(L2_43339, NM(238), SITE(60387)), G.WHITE5_408, Value(0.6)}; invoke(t92420, NM(189), SITE(60388), t92421, uint32_t(3)); }); });
{ double e_43400 = 0.0;
for (; (e_43400 < 7.0); (e_43400 = (e_43400 + 1.0))) {
{
Value q2_43401 = ({ Value t92423 = get(K_43334, NM(94), SITE(60389)); f45(t92423, 0.16, e_43400, Value(7.0), undefined); }); Value x_43402 = add(X_43341, Value(((3.0 + ((e_43400 - 3.0) * 2.4)) * num(m3_43340)))); double yy_43403 = (num(y_43342) - ((1.0 + (num(q2_43401) * 11.0)) * num(m3_43340))); double R3_43404 = ((3.0 + (num(q2_43401) * 7.0)) * num(m3_43340));
(void)({ double t92424 = (0.3 * std::sin((M_PI * num(q2_43401)))); f52(c2_43337, x_43402, Value(yy_43403), (R3_43404 * 1.4), mist5_43394, Value(t92424), Value(e_43400)); });
}
} }
}
}
return undefined;
}
// top2 11524
double f6424(Value a2_43359, double h4_43344, Value i_43335) { Globals& G = *now_; 
return ((h4_43344 + (7.0 * num(({ const Value t92425[] = {get(i_43335, NM(72), SITE(60390)), Value(3.0), Value((num(a2_43359) * 5.0))}; call(G.noise_30, undefined, t92425, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_43359)), 1.9)));
}
// soil 11524
double f6425(Value a2_43360, Value K_43334, Value i_43335, double w_43345) { 
return ({ Value t92431 = ({ const Value t92426 = get(K_43334, NM(62), SITE(60391)); ({ const Value t92427[] = {({ Value t92428 = get(i_43335, NM(81), SITE(60392)); add(t92428, Value((num(a2_43360) * w_43345))); }), get(i_43335, NM(74), SITE(60393))}; invoke(t92426, NM(6), SITE(60394), t92427, uint32_t(2)); }); }); (num(t92431) - num(({ const Value t92429 = get(K_43334, NM(62), SITE(60395)); ({ const Value t92430[] = {get(i_43335, NM(81), SITE(60396)), get(i_43335, NM(74), SITE(60397))}; invoke(t92429, NM(6), SITE(60398), t92430, uint32_t(2)); }); }))); });
}
// market 12411
Value w6472(const Call& c) { Globals& G = *now_; (void)c;     Value K_43714 = c[0]; Value q2_43715 = c[1]; Value T4_43716 = c[2]; 
const Value t93588 = K_43714; needObject(t93588); Value c2_43717 = get(t93588, NM(99), SITE(61276)); const Value t93589 = T4_43716; needObject(t93589); Value m3_43718 = get(t93589, NM(191), SITE(61277));
{ double j_43719 = 0.0;
for (; (j_43719 < 3.0); (j_43719 = (j_43719 + 1.0))) {
{
const Value t93594 = listOf(({ const Value t93591 = T4_43716; ({ const Value t93592[] = {({ Value t93593 = get(q2_43715, NM(81), SITE(61278)); add(t93593, Value(((j_43719 - 1.0) * 4.4))); })}; invoke(t93591, NM(6), SITE(61279), t93592, uint32_t(1)); }); })); Value x_43720 = element(t93594, 0.0); Value y_43721 = element(t93594, 1.0); Value a2_43722 = ({ Value t93595 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t93595, j_43719); });
(void)({ const Value t93596 = get(T4_43716, NM(196), SITE(61280)); set(c2_43717, NM(131), t93596, SITE(61281)); t93596; });
(void)({ const double t93597 = 0.8; set(c2_43717, NM(135), Value(t93597), SITE(61282)); t93597; });
(void)({ const Value t93600 = ({ const Value t93598 = T4_43716; ({ const Value t93599[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t93598, NM(134), SITE(61283), t93599, uint32_t(1)); }); }); set(c2_43717, NM(49), t93600, SITE(61284)); t93600; });
(void)({ const Value t93601 = c2_43717; invoke(t93601, NM(132), SITE(61285), nullptr, uint32_t(0)); });
(void)({ const Value t93602 = c2_43717; ({ const Value t93603[] = {Value((num(x_43720) - (1.5 * num(m3_43718)))), Value((num(y_43721) - (0.9 * num(m3_43718)))), Value((3.0 * num(m3_43718))), Value((0.9 * num(m3_43718)))}; invoke(t93602, NM(227), SITE(61286), t93603, uint32_t(4)); }); });
(void)({ const Value t93604 = c2_43717; invoke(t93604, NM(134), SITE(61287), nullptr, uint32_t(0)); });
(void)({ const Value t93605 = c2_43717; invoke(t93605, NM(136), SITE(61288), nullptr, uint32_t(0)); });
{ double e_43723 = 0.0;
for (; (e_43723 < 6.0); (e_43723 = (e_43723 + 1.0))) {
{
(void)({ const Value t93609 = ({ const Value t93607 = T4_43716; ({ const Value t93608[] = {(truthy(double(i32(e_43723) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_43722)}; invoke(t93607, NM(134), SITE(61289), t93608, uint32_t(1)); }); }); set(c2_43717, NM(49), t93609, SITE(61290)); t93609; });
(void)({ const Value t93610 = c2_43717; invoke(t93610, NM(132), SITE(61291), nullptr, uint32_t(0)); });
(void)({ const Value t93611 = c2_43717; ({ const Value t93612[] = {add(x_43720, Value((((-1.6) + (e_43723 * 0.535)) * num(m3_43718)))), Value((num(y_43721) - (2.6 * num(m3_43718))))}; invoke(t93611, NM(139), SITE(61292), t93612, uint32_t(2)); }); });
(void)({ const Value t93613 = c2_43717; ({ const Value t93614[] = {add(x_43720, Value((((-1.6) + ((e_43723 + 1.0) * 0.535)) * num(m3_43718)))), Value((num(y_43721) - (2.6 * num(m3_43718))))}; invoke(t93613, NM(138), SITE(61293), t93614, uint32_t(2)); }); });
(void)({ const Value t93615 = c2_43717; ({ const Value t93616[] = {add(x_43720, Value((((-1.9) + ((e_43723 + 1.0) * 0.635)) * num(m3_43718)))), Value((num(y_43721) - (2.0 * num(m3_43718))))}; invoke(t93615, NM(138), SITE(61294), t93616, uint32_t(2)); }); });
(void)({ const Value t93617 = c2_43717; ({ const Value t93618[] = {add(x_43720, Value((((-1.9) + (e_43723 * 0.635)) * num(m3_43718)))), Value((num(y_43721) - (2.0 * num(m3_43718))))}; invoke(t93617, NM(138), SITE(61295), t93618, uint32_t(2)); }); });
(void)({ const Value t93619 = c2_43717; invoke(t93619, NM(134), SITE(61296), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93620 = c2_43717; invoke(t93620, NM(132), SITE(61297), nullptr, uint32_t(0)); });
(void)({ const Value t93621 = c2_43717; ({ const Value t93622[] = {Value((num(x_43720) - (1.5 * num(m3_43718)))), Value((num(y_43721) - (2.5 * num(m3_43718))))}; invoke(t93621, NM(139), SITE(61298), t93622, uint32_t(2)); }); });
(void)({ const Value t93623 = c2_43717; ({ const Value t93624[] = {Value((num(x_43720) - (1.5 * num(m3_43718)))), y_43721}; invoke(t93623, NM(138), SITE(61299), t93624, uint32_t(2)); }); });
(void)({ const Value t93625 = c2_43717; ({ const Value t93626[] = {add(x_43720, Value((1.5 * num(m3_43718)))), Value((num(y_43721) - (2.5 * num(m3_43718))))}; invoke(t93625, NM(139), SITE(61300), t93626, uint32_t(2)); }); });
(void)({ const Value t93627 = c2_43717; ({ const Value t93628[] = {add(x_43720, Value((1.5 * num(m3_43718)))), y_43721}; invoke(t93627, NM(138), SITE(61301), t93628, uint32_t(2)); }); });
(void)({ const Value t93629 = c2_43717; invoke(t93629, NM(136), SITE(61302), nullptr, uint32_t(0)); });
{ double e_43724 = 0.0;
for (; (e_43724 < 8.0); (e_43724 = (e_43724 + 1.0))) {
{
(void)({ const Value t93635 = ({ const Value t93631 = T4_43716; ({ const Value t93632[] = {({ Value t93634 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t93634, Jmod(({ double t93633 = e_43724; (t93633 + j_43719); }), 3.0)); })}; invoke(t93631, NM(134), SITE(61303), t93632, uint32_t(1)); }); }); set(c2_43717, NM(49), t93635, SITE(61304)); t93635; });
(void)({ const Value t93636 = c2_43717; invoke(t93636, NM(132), SITE(61305), nullptr, uint32_t(0)); });
(void)({ const Value t93637 = c2_43717; ({ const Value t93638[] = {add(x_43720, Value((((-1.2) + (e_43724 * 0.34)) * num(m3_43718)))), Value((num(y_43721) - (0.98 * num(m3_43718)))), Value((0.15 * num(m3_43718))), Value(0.0), Value(G.TAU10_407)}; invoke(t93637, NM(146), SITE(61306), t93638, uint32_t(5)); }); });
(void)({ const Value t93639 = c2_43717; invoke(t93639, NM(134), SITE(61307), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93640 = K_43714; ({ const Value t93641[] = {add(({ Value t93642 = get(q2_43715, NM(81), SITE(61308)); add(t93642, Value(((j_43719 - 1.0) * 4.4))); }), Value(2.2)), get(q2_43715, NM(74), SITE(61309)), ({ Obj* t93643 = object(3); copyInto(t93643, ({ const Value t93644 = K_43714; ({ const Value t93645[] = {({ Value t93646 = get(q2_43715, NM(78), SITE(61310)); add(t93646, Value(j_43719)); })}; invoke(t93644, NM(323), SITE(61311), t93645, uint32_t(1)); }); })); t93643->put(NM(85), Value((-1.0))); t93643->put(NM(84), (truthy(double(i32(j_43719) & i32(1.0))) ? TX(48) : TX(608))); Value{t93643}; })}; invoke(t93640, NM(96), SITE(61312), t93641, uint32_t(3)); }); });
}
} }
return undefined;
}
// smock 13190
Value w6515(const Call& c) { Globals& G = *now_; (void)c;     Value K_44108 = c[0]; Value i_44109 = c[1]; Value T4_44110 = c[2]; 
Value P14_44111 = f89(K_44108, T4_44110, made(SHAPE(1115), {Value(1.0)})); Value w_44112 = (less(({ const Value t94744 = T4_44110; ({ const Value t94745[] = {Value(1.0)}; invoke(t94744, NM(97), SITE(62058), t94745, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_44113 = ({ const Value t94746 = K_44108; ({ const Value t94747[] = {add(TX(6077), get(i_44109, NM(81), SITE(62059))), Value((num(({ const Value t94748[] = {({ const Value t94749 = get(get(K_44108, NM(91), SITE(62060)), NM(285), SITE(62061)); truthy(t94749) ? t94749 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp_25, undefined, t94748, uint32_t(3)); })) * 0.09))}; invoke(t94746, NM(335), SITE(62062), t94747, uint32_t(2)); }); }); bool go4_44114 = less(get(get(K_44108, NM(91), SITE(62063)), NM(70), SITE(62064)), Value((-9.0)), 1);
(void)({ const Value t94750 = P14_44111; ({ const Value t94751[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t94750, NM(204), SITE(62065), t94751, uint32_t(5)); }); });
(void)({ const Value t94752 = P14_44111; ({ const Value t94753[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_44109, NM(72), SITE(62066))}; invoke(t94752, NM(214), SITE(62067), t94753, uint32_t(9)); }); });
(void)({ const Value t94754 = P14_44111; ({ const Value t94755[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t94754, NM(204), SITE(62068), t94755, uint32_t(5)); }); });
(void)({ const Value t94756 = P14_44111; ({ const Value t94757[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_44112}; invoke(t94756, NM(203), SITE(62069), t94757, uint32_t(2)); }); });
(void)({ const Value t94758 = P14_44111; ({ const Value t94759[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t94758, NM(210), SITE(62070), t94759, uint32_t(2)); }); });
(void)({ const Value t94760 = P14_44111; ({ const Value t94761[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t94760, NM(203), SITE(62071), t94761, uint32_t(2)); }); });
if (less(get(K_44108, NM(300), SITE(62072)), Value(0.4), 1)) {
(void)({ const Value t94762 = P14_44111; ({ const Value t94763[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t94764 = P14_44111; ({ const Value t94765[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t94764, NM(209), SITE(62073), t94765, uint32_t(1)); }); }), Value(false)}; invoke(t94762, NM(203), SITE(62074), t94763, uint32_t(3)); }); });
}
(void)({ const Value t94766 = P14_44111; ({ const Value t94767[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_44109, NM(72), SITE(62075)), Value(1.0))}; invoke(t94766, NM(214), SITE(62076), t94767, uint32_t(9)); }); });
(void)({ const Value t94768 = P14_44111; ({ const Value t94769[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_44111, NM(196), SITE(62077)), Value(0.7)}; invoke(t94768, NM(205), SITE(62078), t94769, uint32_t(3)); }); });
Value l_44115 = Value(array()); Value s2_44116 = Value(array());
{ double e_44117 = 0.0;
for (; (e_44117 < 4.0); (e_44117 = (e_44117 + 1.0))) {
{
Value q2_44118 = add((go4_44114 ? t_44113 : Value(0.6)), Value(((e_44117 * M_PI) / 2.0))); double u_44119 = std::cos(num(q2_44118)); double v_44120 = std::sin(num(q2_44118));
(void)({ const Value t94771 = l_44115; ({ const Value t94772[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_44119 * 12.0)), Value((17.0 + (v_44120 * 12.0)))})})}; invoke(t94771, NM(5), SITE(62079), t94772, uint32_t(1)); }); });
{ double k_44121 = 0.0;
for (; (k_44121 <= 6.0); (k_44121 = (k_44121 + 1.0))) {
{
double r_44122 = (2.6 + (k_44121 * 1.55));
(void)({ const Value t94774 = s2_44116; ({ const Value t94775[] = {listed({listed({Value((u_44119 * r_44122)), Value((17.0 + (v_44120 * r_44122)))}), listed({Value(((u_44119 * r_44122) - (v_44120 * 1.9))), Value(((17.0 + (v_44120 * r_44122)) + (u_44119 * 1.9)))})})}; invoke(t94774, NM(5), SITE(62080), t94775, uint32_t(1)); }); });
}
} }
(void)({ const Value t94776 = s2_44116; ({ const Value t94777[] = {listed({listed({Value(((u_44119 * 2.6) - (v_44120 * 1.9))), Value(((17.0 + (v_44120 * 2.6)) + (u_44119 * 1.9)))}), listed({Value(((u_44119 * 11.9) - (v_44120 * 1.9))), Value(((17.0 + (v_44120 * 11.9)) + (u_44119 * 1.9)))})})}; invoke(t94776, NM(5), SITE(62081), t94777, uint32_t(1)); }); });
}
} }
(void)({ const Value t94778 = P14_44111; ({ const Value t94779[] = {s2_44116, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T4_44110, NM(191), SITE(62082))))))}; invoke(t94778, NM(205), SITE(62083), t94779, uint32_t(3)); }); });
(void)({ const Value t94780 = P14_44111; ({ const Value t94781[] = {l_44115, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T4_44110, NM(191), SITE(62084))))))}; invoke(t94780, NM(205), SITE(62085), t94781, uint32_t(3)); }); });
(void)({ const Value t94782 = P14_44111; ({ const Value t94783[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t94782, NM(207), SITE(62086), t94783, uint32_t(4)); }); });
return undefined;
}
// slab 14296
Value w6598(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44790 = c[0]; Value r_44791 = c[1]; Value s2_44792 = c[2]; 
{ double e_44793 = 0.0;
for (; ({ double t96799 = e_44793; (t96799 < (1.0 + double(i32((num(({ const Value t96798[] = {Value(2.0)}; call(r_44791, undefined, t96798, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_44793 = (e_44793 + 1.0))) {
{
double a2_44794 = ((-22.0) + (e_44793 * 24.0)); double f3_44795 = (6.0 + double(i32((num(({ const Value t96800[] = {s2_44792, Value(e_44793)}; call(G.hash_29, undefined, t96800, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_44796 = (16.0 + (5.0 * num(({ const Value t96801[] = {s2_44792, Value(e_44793), Value(1.0)}; call(G.hash_29, undefined, t96801, uint32_t(3)); }))));
(void)({ const Value t96802 = P14_44790; ({ const Value t96803[] = {Value(a2_44794), Value((-1.0)), Value(w_44796), Value(((f3_44795 * 2.9) + 2.0)), ({ Value t96805 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t96805, double(i32((num(({ const Value t96804[] = {s2_44792, Value(e_44793), Value(2.0)}; call(G.hash_29, undefined, t96804, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t96802, NM(204), SITE(63279), t96803, uint32_t(5)); }); });
(void)({ const Value t96806 = P14_44790; ({ const Value t96807[] = {Value((a2_44794 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_44796 / 3.4)) | i32(0.0)))), Value(f3_44795), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_44792, Value((e_44793 * 3.0)))}; invoke(t96806, NM(214), SITE(63280), t96807, uint32_t(9)); }); });
(void)({ const Value t96808 = P14_44790; ({ const Value t96809[] = {Value((a2_44794 + (w_44796 * 0.4))), Value(((f3_44795 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t96808, NM(204), SITE(63281), t96809, uint32_t(5)); }); });
}
} }
return undefined;
}
// glass 14349
Value w6604(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44831 = c[0]; Value r_44832 = c[1]; Value s2_44833 = c[2]; 
{ double e_44834 = 0.0;
for (; (e_44834 < 3.0); (e_44834 = (e_44834 + 1.0))) {
{
double a2_44835 = ((-34.0) + (e_44834 * 24.0)); double f3_44836 = (5.0 + double(i32((num(({ const Value t96881[] = {s2_44833, Value(e_44834)}; call(G.hash_29, undefined, t96881, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_44837 = (17.0 + (4.0 * num(({ const Value t96882[] = {s2_44833, Value(e_44834), Value(2.0)}; call(G.hash_29, undefined, t96882, uint32_t(3)); })))); Value q2_44838 = ({ Value t96883 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t96883, Jmod(num(add(Value(e_44834), s2_44833)), 3.0)); });
(void)({ const Value t96884 = P14_44831; ({ const Value t96885[] = {Value(a2_44835), Value((-1.0)), Value(w_44837), Value(((f3_44836 * 3.6) + 1.0)), q2_44838}; invoke(t96884, NM(204), SITE(63308), t96885, uint32_t(5)); }); });
(void)({ const Value t96886 = P14_44831; ({ const Value t96887[] = {Value((a2_44835 + 0.8)), Value(1.0), Value(5.0), Value(f3_44836), Value((w_44837 / 5.0)), Value(3.6), Value(((w_44837 / 5.0) - 0.9)), Value(2.5), add(s2_44833, Value(e_44834)), made(SHAPE(413), {Value(0.8)})}; invoke(t96886, NM(214), SITE(63309), t96887, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 14439
Value w6630(const Call& c) { (void)c;     Value R3_44933 = c[0]; 
return Value((truthy(get(R3_44933, NM(318), SITE(63441))) ? 1.0 : 0.0));
}
// lorry 17730
Value w6802(const Call& c) { Globals& G = *now_; (void)c;     Value r_45688 = c[0]; 
return listed({G.CAB_565, element(G.TRAILER_572, r_45688)});
}
// function 18535
Value w6842(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45826 = c.fn->held_()[0];  Value o_45831 = c[0]; 
return Value(((((((num(get(o_45831, NM(81), SITE(64926))) - num(s2_45826)) < 130.0) && ((num(get(o_45831, NM(81), SITE(64927))) - num(s2_45826)) > (-70.0))) && !truthy(({ const Value t99260 = G.SILENT_594; ({ const Value t99261[] = {get(o_45831, NM(107), SITE(64928))}; invoke(t99260, NM(10), SITE(64929), t99261, uint32_t(1)); }); }))) && !truthy(get(o_45831, NM(497), SITE(64930)))) && !truthy(get(o_45831, NM(547), SITE(64931)))));
}
// in 18797
Value w6858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_45859 = c[0]; Value b_45860 = c[1]; 
return add(a2_45859, Value(({ double t99322 = (num(b_45860) - num(a2_45859)); (t99322 * num(({ const Value t99321 = self; invoke(t99321, NM(1274), SITE(65013), nullptr, uint32_t(0)); }))); })));
}
// function 19794
Value w6964(const Call& c) { (void)c;   const Value z0_46429 = c.fn->held_()[0]; const Value to_46432 = c.fn->held_()[1]; const Value h4_46428 = c.fn->held_()[2];  Value e_46435 = c[0]; 
return Value((({ Value t100754 = get(e_46435, NM(169), SITE(66490)); less(t100754, Value((Jmin(num(z0_46429), num(to_46432)) - num(h4_46428))), 1); }) && ({ Value t100755 = get(e_46435, NM(100), SITE(66491)); less(t100755, add(Value(Jmax(num(z0_46429), num(to_46432))), h4_46428), 0); })));
}
// P3 21258
Value w7050(const Call& c) { (void)c;     Value t_47077 = c[0]; 
return ({ const Value t102936[] = {t_47077}; construct(global(NM(342), SITE(69078)), t102936, uint32_t(1)); });
}
// kiss 21789
Value w7145(const Call& c) { (void)c;      
return made(SHAPE(1246), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// foot_ 22824
Value w7202(const Call& c) { Globals& G = *now_; (void)c;     Value ph_47360 = c[0]; Value S37_47361 = c[1]; Value duty_47362 = c[2]; Value up6_47363 = c[3]; 
double p_47364 = (num(ph_47360) - num(({ const Value t103402[] = {ph_47360}; call(G.floor_696, undefined, t103402, uint32_t(1)); })));
if (less(Value(p_47364), duty_47362, 0)) {
return listed({Value((num(S37_47361) * (1.0 - ((2.0 * p_47364) / num(duty_47362))))), Value(0.0)});
}
double q2_47365 = ({ double t103403 = (p_47364 - num(duty_47362)); (t103403 / (1.0 - num(duty_47362))); }); double e_47366 = ((q2_47365 * q2_47365) * (3.0 - (2.0 * q2_47365)));
return listed({Value((num(S37_47361) * ((-1.0) + (2.0 * e_47366)))), Value((num(up6_47363) * Jpow(num(({ const Value t103404[] = {Value((q2_47365 * num(G.PI4_697)))}; call(G.sin3_688, undefined, t103404, uint32_t(1)); })), 1.2)))});
}
// function 32253
static Sleeper g7519(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48505 = c[0]; 
Value a2_48506 = ({ const Value t107213 = S37_48505; ({ const Value t107214[] = {({ const Value t107215 = S37_48505; ({ const Value t107216[] = {TX(699), TX(653), TX(867)}; invoke(t107215, NM(887), SITE(72226), t107216, uint32_t(3)); }); }), ({ const Value t107217 = S37_48505; ({ const Value t107218[] = {TX(35), TX(32)}; invoke(t107217, NM(887), SITE(72227), t107218, uint32_t(2)); }); })}; invoke(t107213, NM(888), SITE(72228), t107214, uint32_t(2)); }); }); Value b_48507 = ({ const Value t107219 = S37_48505; ({ const Value t107220[] = {TX(1209), add(get(S37_48505, NM(0), SITE(72229)), Value(0.6)), add(get(S37_48505, NM(74), SITE(72230)), Value(0.05))}; invoke(t107219, NM(895), SITE(72231), t107220, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107221 = a2_48506; ({ const Value t107222[] = {get(S37_48505, NM(0), SITE(72232)), get(S37_48505, NM(74), SITE(72233))}; invoke(t107221, NM(886), SITE(72234), t107222, uint32_t(2)); }); })});
(void)({ const Value t107223 = S37_48505; ({ const Value t107224[] = {TX(1958), Value((-20.0)), a2_48506}; invoke(t107223, NM(870), SITE(72235), t107224, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107225 = a2_48506; ({ const Value t107226[] = {TX(1096), Value(6.0), made(SHAPE(171), {Value(1.0)})}; invoke(t107225, NM(890), SITE(72236), t107226, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107227 = a2_48506; ({ const Value t107228[] = {TX(743), Value(2.0)}; invoke(t107227, NM(890), SITE(72237), t107228, uint32_t(2)); }); })});
(void)({ const Value t107229 = S37_48505; ({ const Value t107230[] = {TX(1958), Value((-20.0)), a2_48506}; invoke(t107229, NM(870), SITE(72238), t107230, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107231 = a2_48506; ({ const Value t107232[] = {TX(1096), Value(5.0), made(SHAPE(171), {Value(1.0)})}; invoke(t107231, NM(890), SITE(72239), t107232, uint32_t(3)); }); })});
if (truthy(({ const Value t107233 = S37_48505; ({ const Value t107234[] = {Value(0.12)}; invoke(t107233, NM(571), SITE(72240), t107234, uint32_t(1)); }); }))) {
{
(void)({ const Value t107235 = S37_48505; ({ const Value t107236[] = {TX(6241), Value((-8.0)), a2_48506}; invoke(t107235, NM(870), SITE(72241), t107236, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107237 = a2_48506; ({ const Value t107238[] = {TX(907), Value(3.0)}; invoke(t107237, NM(890), SITE(72242), t107238, uint32_t(2)); }); })});
}
}
(void)({ const Value t107239 = S37_48505; ({ const Value t107240[] = {({ const Value t107241 = Value(function(w7520, "", 0, {a2_48506, b_48507}, 0)); call(t107241, undefined, nullptr, uint32_t(0)); })}; invoke(t107239, NM(283), SITE(72243), t107240, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107242 = a2_48506; invoke(t107242, NM(892), SITE(72244), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7519(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7519(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32360
static Sleeper g7525(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48523 = c[0]; 
Value a2_48524 = ({ const Value t107441 = S37_48523; ({ const Value t107442[] = {({ const Value t107443 = S37_48523; ({ const Value t107444[] = {TX(670), TX(660), TX(699)}; invoke(t107443, NM(887), SITE(72386), t107444, uint32_t(3)); }); }), ({ const Value t107445 = S37_48523; ({ const Value t107446[] = {TX(35), TX(32)}; invoke(t107445, NM(887), SITE(72387), t107446, uint32_t(2)); }); })}; invoke(t107441, NM(888), SITE(72388), t107442, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107447 = a2_48524; ({ const Value t107448[] = {get(S37_48523, NM(0), SITE(72389)), get(S37_48523, NM(74), SITE(72390))}; invoke(t107447, NM(886), SITE(72391), t107448, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107449 = a2_48524; ({ const Value t107450[] = {TX(1200), Value(3.2)}; invoke(t107449, NM(890), SITE(72392), t107450, uint32_t(2)); }); })});
(void)({ const Value t107451 = a2_48524; ({ const Value t107452[] = {TX(1200), Value((-22.0))}; invoke(t107451, NM(935), SITE(72393), t107452, uint32_t(2)); }); });
(void)({ const Value t107453 = TX(1199); set(a2_48524, NM(433), t107453, SITE(72394)); t107453; });
(void)(co_await Each{({ const Value t107454 = a2_48524; ({ const Value t107455[] = {TX(1130), Value(2.0)}; invoke(t107454, NM(890), SITE(72395), t107455, uint32_t(2)); }); })});
(void)({ const Value t107456 = a2_48524; ({ const Value t107457[] = {TX(988), Value((-24.0))}; invoke(t107456, NM(935), SITE(72396), t107457, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107458 = a2_48524; ({ const Value t107459[] = {TX(1199), ({ const Value t107460 = S37_48523; ({ const Value t107461[] = {Value(20.0), Value(45.0)}; invoke(t107460, NM(86), SITE(72397), t107461, uint32_t(2)); }); })}; invoke(t107458, NM(890), SITE(72398), t107459, uint32_t(2)); }); })});
if (truthy(({ const Value t107462 = S37_48523; ({ const Value t107463[] = {Value(0.5)}; invoke(t107462, NM(571), SITE(72399), t107463, uint32_t(1)); }); }))) {
{
Value f3_48525 = ({ const Value t107464 = S37_48523; ({ const Value t107465[] = {TX(925)}; invoke(t107464, NM(888), SITE(72400), t107465, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107466 = f3_48525; ({ const Value t107467[] = {add(get(S37_48523, NM(0), SITE(72401)), Value(0.8)), get(S37_48523, NM(74), SITE(72402))}; invoke(t107466, NM(886), SITE(72403), t107467, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107468 = f3_48525; ({ const Value t107469[] = {TX(452), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t107468, NM(890), SITE(72404), t107469, uint32_t(3)); }); })});
(void)({ const Value t107470 = S37_48523; ({ const Value t107471[] = {TX(939), Value((-20.0)), f3_48525}; invoke(t107470, NM(870), SITE(72405), t107471, uint32_t(3)); }); });
(void)({ const Value t107472 = S37_48523; ({ const Value t107473[] = {({ const Value t107474 = f3_48525; ({ const Value t107475[] = {Value(0.0), made(SHAPE(179), {Value(true)})}; invoke(t107474, NM(892), SITE(72406), t107475, uint32_t(2)); }); })}; invoke(t107472, NM(283), SITE(72407), t107473, uint32_t(1)); }); });
(void)({ const double t107476 = 0.0; set(a2_48524, NM(433), Value(t107476), SITE(72408)); t107476; });
(void)(co_await Each{({ const Value t107477 = a2_48524; ({ const Value t107478[] = {TX(1130), Value(2.0)}; invoke(t107477, NM(890), SITE(72409), t107478, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107479 = a2_48524; ({ const Value t107480[] = {TX(969), Value(2.0)}; invoke(t107479, NM(890), SITE(72410), t107480, uint32_t(2)); }); })});
}
}
(void)({ const double t107481 = 0.0; set(a2_48524, NM(433), Value(t107481), SITE(72411)); t107481; });
(void)({ const Value t107482 = TX(48); set(a2_48524, NM(84), t107482, SITE(72412)); t107482; });
(void)(co_await Each{({ const Value t107483 = a2_48524; ({ const Value t107484[] = {TX(711), Value(3.0)}; invoke(t107483, NM(890), SITE(72413), t107484, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107485 = a2_48524; invoke(t107485, NM(892), SITE(72414), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7525(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7525(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 34170
Value w7664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_48958 = c[0]; Value guests2_48959 = c[1]; Value t109445 = c[2]; if (t109445.undef()) t109445 = Value(object()); const Value t109446 = t109445; needObject(t109446); Value t109447 = get(t109446, NM(1275), SITE(73904)); if (t109447.undef()) t109447 = get(global(NM(39), SITE(73905)), NM(1275), SITE(73906)); Value random_48960 = t109447; 
(void)({ const Value t109448 = w_48958; set(self, NM(32), t109448, SITE(73907)); t109448; });
(void)({ const Value t109449 = guests2_48959; set(self, NM(1370), t109449, SITE(73908)); t109449; });
(void)({ const Value t109450 = random_48960; set(self, NM(1274), t109450, SITE(73909)); t109450; });
(void)({ const Value t109451 = Value(array()); set(self, NM(2646), t109451, SITE(73910)); t109451; });
(void)({ const Value t109452 = Value(array()); set(self, NM(37), t109452, SITE(73911)); t109452; });
(void)({ const Value t109453 = Value(array()); set(self, NM(892), t109453, SITE(73912)); t109453; });
(void)({ const Value t109454 = construct(global(NM(428), SITE(73913)), nullptr, uint32_t(0)); set(self, NM(2644), t109454, SITE(73914)); t109454; });
(void)({ const double t109455 = 0.0; set(self, NM(2631), Value(t109455), SITE(73915)); t109455; });
(void)({ const double t109456 = 0.0; set(self, NM(93), Value(t109456), SITE(73916)); t109456; });
(void)({ const Value t109457 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(288), t109457, SITE(73917)); t109457; });
(void)({ const Value t109458 = made(SHAPE(1326), {Value(18.0), TX(12)}); set(self, NM(907), t109458, SITE(73918)); t109458; });
(void)({ const Value t109459 = Value(function(w7665, "", 0, {self}, 2)); set(guests2_48959, NM(96), t109459, SITE(73919)); t109459; });
(void)({ const Value t109460 = Value(function(w7668, "", 4, {guests2_48959, self}, 2)); set(guests2_48959, NM(2096), t109460, SITE(73920)); t109460; });
(void)({ const Value t109461 = Value(object()); set(self, NM(1784), t109461, SITE(73921)); t109461; });
(void)({ const Value t109462 = null; set(self, NM(469), t109462, SITE(73922)); t109462; });
(void)({ const Value t109463 = null; set(self, NM(1802), t109463, SITE(73923)); t109463; });
return self;
}
// quiet 34317
Value w7686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t109665 = ({ const Value t109664 = self; invoke(t109664, NM(2131), SITE(74163), nullptr, uint32_t(0)); }); less(t109665, get(self, NM(565), SITE(74164)), 0); }) && less(({ const Value t109666 = self; invoke(t109666, NM(1747), SITE(74165), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// table 34798
Value w7781(const Call& c) { Globals& G = *now_; (void)c;     Value K_49397 = c[0]; Value a2_49398 = c[1]; Value x_49399 = c[2]; Value y_49400 = c[3]; Value m3_49401 = c[4]; Value t_49402 = c[5]; Value line8_49403 = c[6]; 
Value P14_49404 = ({ const Value t110455[] = {K_49397, a2_49398, x_49399, y_49400, m3_49401, line8_49403}; call(G.pen2_997, undefined, t110455, uint32_t(6)); }); Value w_49405 = ({ const Value t110456[] = {({ const Value t110457 = get(a2_49398, NM(121), SITE(74788)); truthy(t110457) ? t110457 : TX(6306); })}; call(t_49402, undefined, t110456, uint32_t(1)); });
(void)({ const Value t110458 = P14_49404; ({ const Value t110459[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_49405}; invoke(t110458, NM(204), SITE(74789), t110459, uint32_t(5)); }); });
(void)({ const Value t110460 = P14_49404; ({ const Value t110461[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_49405, Value(0.07)}; invoke(t110460, NM(195), SITE(74790), t110461, uint32_t(3)); }); });
(void)({ const Value t110462 = P14_49404; ({ const Value t110463[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_49405, Value(0.07)}; invoke(t110462, NM(195), SITE(74791), t110463, uint32_t(3)); }); });
(void)({ const Value t110464 = P14_49404; ({ const Value t110465[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_49405}; invoke(t110464, NM(204), SITE(74792), t110465, uint32_t(5)); }); });
if (truthy(get(a2_49398, NM(931), SITE(74793)))) {
for (Walk t110466(({ const Value t110468 = listed({listed({Value((-0.5)), TX(6307), Value(0.07)}), listed({Value((-0.2)), TX(68), Value(0.14)}), listed({Value(0.05), TX(412), Value(0.09)}), listed({Value(0.3), TX(6308), Value(0.06)}), listed({Value(0.55), TX(6068), Value(0.18)})}); ({ const Value t110469[] = {Value(0.0), get(a2_49398, NM(931), SITE(74794))}; invoke(t110468, NM(187), SITE(74795), t110469, uint32_t(2)); }); })); t110466.next();) { const Value t110467 = listOf(t110466.now()); Value u_49406 = element(t110467, 0.0); Value q2_49407 = element(t110467, 1.0); Value h4_49408 = element(t110467, 2.0);
(void)({ const Value t110470 = P14_49404; ({ const Value t110471[] = {u_49406, Value(0.76), Value(0.14), h4_49408, ({ const Value t110472[] = {q2_49407}; call(t_49402, undefined, t110472, uint32_t(1)); })}; invoke(t110470, NM(204), SITE(74796), t110471, uint32_t(5)); }); });
}
}
return undefined;
}
// come 35177
Value w7835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_49820 = c[0]; Value seen2_49821 = c[1]; 
Value R3_49822 = ({ Value t111114 = get(get(get(self, NM(32), SITE(75164)), NM(62), SITE(75165)), NM(365), SITE(75166)); element(t111114, element(({ const Value t111112 = get(self, NM(32), SITE(75167)); ({ const Value t111113[] = {get(st4_49820, NM(81), SITE(75168))}; invoke(t111112, NM(373), SITE(75169), t111113, uint32_t(1)); }); }), 0.0)); }); Value list4_49823 = ({ const Value t111117 = ({ const Value t111116 = ({ const Value t111115 = get(R3_49822, NM(465), SITE(75170)); truthy(t111115) ? t111115 : get(get(get(self, NM(32), SITE(75171)), NM(62), SITE(75172)), NM(465), SITE(75173)); }); truthy(t111116) ? t111116 : listed({listed({TX(6006), Value(1.0)})}); }); ({ const Value t111118[] = {Value(function(w7836, "", 1, {st4_49820, self}, 2))}; invoke(t111117, NM(4), SITE(75174), t111118, uint32_t(1)); }); });
if ((!truthy(lengthOf(list4_49823, SITE(75175))) || less(lengthOf(get(self, NM(156), SITE(75176)), SITE(75177)), Value(3.0), 1))) {
return undefined;
}
double a2_49824 = ({ Value t111122 = ({ const Value t111119 = self; invoke(t111119, NM(1274), SITE(75178), nullptr, uint32_t(0)); }); (num(t111122) * num(({ const Value t111120 = list4_49823; ({ const Value t111121[] = {Value(function(w7837, "", 2, {}, 2)), Value(0.0)}; invoke(t111120, NM(473), SITE(75179), t111121, uint32_t(2)); }); }))); }); Value k_49825 = element(element(list4_49823, 0.0), 0.0);
for (Walk t111123(list4_49823); t111123.next();) { Value r_49840 = t111123.now();
if (((a2_49824 = ({ double t111124 = a2_49824; (t111124 - num(element(r_49840, 1.0))); })) <= 0.0)) {
{
(void)(k_49825 = element(r_49840, 0.0));
break;
}
}
}
(void)({ const Value t111125 = get(self, NM(1276), SITE(75180)); ({ const Value t111126[] = {k_49825}; invoke(t111125, NM(5), SITE(75181), t111126, uint32_t(1)); }); });
if (({ Value t111129 = lengthOf(get(self, NM(1276), SITE(75182)), SITE(75183)); less(t111129, Value(Jmin(3.0, (num(lengthOf(({ const Value t111128 = ({ const Value t111127 = get(R3_49822, NM(465), SITE(75184)); truthy(t111127) ? t111127 : get(get(get(self, NM(32), SITE(75185)), NM(62), SITE(75186)), NM(465), SITE(75187)); }); truthy(t111128) ? t111128 : Value(array()); }), SITE(75188))) - 1.0))), 1); })) {
(void)({ const Value t111130 = get(self, NM(1276), SITE(75189)); invoke(t111130, NM(200), SITE(75190), nullptr, uint32_t(0)); });
}
Value K_49826 = ({ Value t111131 = G.KIND5_1001; element(t111131, k_49825); }); Value z_49827 = ({ Arr* t111132 = array(2); spread(t111132, get(K_49826, NM(74), SITE(75191))); t111132->push(({ const Value t111133 = self; invoke(t111133, NM(1274), SITE(75192), nullptr, uint32_t(0)); })); const Value t111132r = call(G.mix_26, undefined, t111132->a, uint32_t(t111132->n)); keep(t111132); t111132r; }); Value v_49828 = ({ Arr* t111134 = array(2); spread(t111134, get(K_49826, NM(141), SITE(75193))); t111134->push(({ const Value t111135 = self; invoke(t111135, NM(1274), SITE(75194), nullptr, uint32_t(0)); })); const Value t111134r = call(G.mix_26, undefined, t111134->a, uint32_t(t111134->n)); keep(t111134); t111134r; }); double n3_49829 = Jround(num(({ Arr* t111136 = array(2); spread(t111136, get(K_49826, NM(86), SITE(75195))); t111136->push(Value(Jpow(num(({ const Value t111137 = self; invoke(t111137, NM(1274), SITE(75196), nullptr, uint32_t(0)); })), 1.5))); const Value t111136r = call(G.mix_26, undefined, t111136->a, uint32_t(t111136->n)); keep(t111136); t111136r; }))); Value pad2_49830 = add(({ Value t111140 = ({ const Value t111138 = get(K_49826, NM(430), SITE(75197)); truthy(t111138) ? t111138 : Value(6.0); }); add(t111140, Value((truthy(({ const Value t111139 = get(K_49826, NM(789), SITE(75198)); truthy(t111139) ? t111139 : get(K_49826, NM(195), SITE(75199)); })) ? (n3_49829 * 2.4) : 0.0))); }), Value(8.0)); double dir_49831 = (less(({ const Value t111141 = self; invoke(t111141, NM(1274), SITE(75200), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_49832 = ({ double t111144 = ({ double t111143 = (num(v_49828) * dir_49831); (t111143 - (num(({ const Value t111142 = get(st4_49820, NM(237), SITE(75201)); truthy(t111142) ? t111142 : Value(0.0); })) / 0.72)); }); (t111144 - num(get(st4_49820, NM(141), SITE(75202)))); }); double side7_49833 = ((std::fabs(rel_49832) < 2.0) ? (less(get(st4_49820, NM(141), SITE(75203)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_49832 < 0.0) ? 1.0 : (-1.0)));
Value g_49834 = made(SHAPE(1347), {k_49825, K_49826, z_49827, v_49828, Value(n3_49829), pad2_49830, Value(dir_49831), (truthy(seen2_49821) ? ({ Value t111147 = get(st4_49820, NM(81), SITE(75204)); add(t111147, Value((num(({ const Value t111145[] = {Value((-num(get(st4_49820, NM(37), SITE(75205))))), get(st4_49820, NM(264), SITE(75206)), Value((0.15 + (0.75 * num(({ const Value t111146 = self; invoke(t111146, NM(1274), SITE(75207), nullptr, uint32_t(0)); })))))}; call(G.mix_26, undefined, t111145, uint32_t(3)); })) * num(z_49827)))); }) : ({ Value t111148 = get(st4_49820, NM(81), SITE(75208)); add(t111148, ((side7_49833 > 0.0) ? add(Value((num(get(st4_49820, NM(264), SITE(75209))) * num(z_49827))), pad2_49830) : Value((((-num(get(st4_49820, NM(37), SITE(75210)))) * num(z_49827)) - num(pad2_49830))))); })), ({ Value t111151 = get(st4_49820, NM(575), SITE(75211)); add(t111151, Value((num(z_49827) * num(({ Arr* t111149 = array(2); spread(t111149, get(K_49826, NM(603), SITE(75212))); t111149->push(({ const Value t111150 = self; invoke(t111150, NM(1274), SITE(75213), nullptr, uint32_t(0)); })); const Value t111149r = call(G.mix_26, undefined, t111149->a, uint32_t(t111149->n)); keep(t111149); t111149r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t111152 = self; invoke(t111152, NM(1274), SITE(75214), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t111156 = (16.0 * num(({ const Value t111153 = get(K_49826, NM(959), SITE(75215)); truthy(t111153) ? t111153 : Value(1.0); }))); (t111156 * num(({ const Value t111154[] = {Value(0.8), Value(1.3), ({ const Value t111155 = self; invoke(t111155, NM(1274), SITE(75216), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111154, uint32_t(3)); }))); })), Value((less(({ const Value t111157 = self; invoke(t111157, NM(1274), SITE(75217), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t111158 = self; invoke(t111158, NM(1274), SITE(75218), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(86), SITE(75219)), Value(((num(({ const Value t111159 = self; invoke(t111159, NM(1274), SITE(75220), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach5_49835 = ((num(({ Value t111160 = get(st4_49820, NM(37), SITE(75221)); add(t111160, get(st4_49820, NM(264), SITE(75222))); })) * num(z_49827)) / Jmax(4.0, std::fabs(rel_49832)));
(void)({ const double t111163 = (reach5_49835 * num(({ const Value t111161[] = {Value(0.12), Value(0.4), ({ const Value t111162 = self; invoke(t111162, NM(1274), SITE(75223), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111161, uint32_t(3)); }))); set(g_49834, NM(404), Value(t111163), SITE(75224)); t111163; });
(void)({ const Value t111167 = ({ Value t111166 = get(g_49834, NM(404), SITE(75225)); add(t111166, ({ const Value t111164[] = {Value(14.0), Value(55.0), ({ const Value t111165 = self; invoke(t111165, NM(1274), SITE(75226), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111164, uint32_t(3)); })); }); set(g_49834, NM(892), t111167, SITE(75227)); t111167; });
(void)({ const Value t111168 = get(self, NM(156), SITE(75228)); ({ const Value t111169[] = {g_49834}; invoke(t111168, NM(5), SITE(75229), t111169, uint32_t(1)); }); });
if (truthy(get(K_49826, NM(1982), SITE(75230)))) {
(void)({ const Value t111170 = get(self, NM(1299), SITE(75231)); ({ const Value t111171[] = {made(SHAPE(331), {get(K_49826, NM(1982), SITE(75232)), z_49827, Value((side7_49833 * 0.8))})}; invoke(t111170, NM(5), SITE(75233), t111171, uint32_t(1)); }); });
}
return undefined;
}
// function 36314
Value w7871(const Call& c) { (void)c;     Value a2_50002 = c[0]; Value q2_50003 = c[1]; 
return add(a2_50002, element(q2_50003, 1.0));
}
// function 37436
Value w7905(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_50160 = c.fn->held_()[0];  Value x_50161 = c[0]; 
double i_50162 = 0.0;
while ((({ double t112080 = i_50162; (t112080 < (num(lengthOf(P14_50160, SITE(75976))) - 2.0)); }) && less(x_50161, element(element(P14_50160, (i_50162 + 1.0)), 0.0), 1))) {
(i_50162 = (i_50162 + 1.0));
}
const Value t112081 = listOf(element(P14_50160, i_50162)); Value a2_50163 = element(t112081, 0.0); Value p_50164 = element(t112081, 1.0); const Value t112082 = listOf(element(P14_50160, (i_50162 + 1.0))); Value b_50165 = element(t112082, 0.0); Value q2_50166 = element(t112082, 1.0); Value t_50167 = ({ const Value t112083[] = {Value(({ double t112084 = (num(x_50161) - num(a2_50163)); (t112084 / (num(b_50165) - num(a2_50163))); }))}; call(G.clamp6_1045, undefined, t112083, uint32_t(1)); });
return add(p_50164, Value(({ double t112085 = (((num(q2_50166) - num(p_50164)) * num(t_50167)) * num(t_50167)); (t112085 * (3.0 - (2.0 * num(t_50167)))); })));
}
// by2 43208
Value f8027(Value f3_50690, Value l_50688) { 
return ({ const Value t113136 = l_50688; ({ const Value t113137[] = {f3_50690}; invoke(t113136, NM(4), SITE(76642), t113137, uint32_t(1)); }); });
}
// when 46546
Value w8257(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52144 = c[0]; 
return ({ const Value t116063[] = {get(q2_52144, NM(92), SITE(78336)), Value(0.55), Value(0.9)}; call(G.ease_28, undefined, t116063, uint32_t(3)); });
}
// hitch 47361
Value w8325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52475 = c[0]; Value out7_52476 = c[1]; 
const Value t117294 = K_52475; needObject(t117294); Value here3_52477 = get(t117294, NM(91), SITE(79312));
if (truthy(({ const bool t117295 = !less(get(here3_52477, NM(2694), SITE(79313)), Value(1.4), 1); t117295 ? Value(t117295) : get(K_52475, NM(387), SITE(79314)); }))) {
return undefined;
}
double G14_52478 = 5200.0; Value S37_52479 = get(get(self, NM(32), SITE(79315)), NM(72), SITE(79316));
{ Box* i_52480 = box(Value(std::floor(((num(get(K_52475, NM(88), SITE(79317))) - 5.0) / G14_52478))));
for (bool t117296 = false;; t117296 = true) { if (t117296) { i_52480 = box(i_52480->v); (i_52480->v = Value((num(i_52480->v) + 1.0)));
 } if (!({ Value t117297 = i_52480->v; less(t117297, Value(std::floor((num(add(get(K_52475, NM(89), SITE(79318)), Value(5.0))) / G14_52478))), 2); })) break;
{
double X_52481 = (num(({ Value t117299 = add(i_52480->v, Value(0.2)); add(t117299, Value((0.6 * num(({ const Value t117298[] = {S37_52479, Value(1340.0), i_52480->v}; call(G.hash_29, undefined, t117298, uint32_t(3)); }))))); })) * G14_52478);
if (((((X_52481 < (num(get(K_52475, NM(88), SITE(79319))) - 3.0)) || less(Value(X_52481), add(get(K_52475, NM(89), SITE(79320)), Value(3.0)), 1)) || less(({ const Value t117300[] = {S37_52479, Value(1341.0), i_52480->v}; call(G.hash_29, undefined, t117300, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t117301 = K_52475; ({ const Value t117302[] = {Value(X_52481), Value(40.0)}; invoke(t117301, NM(269), SITE(79321), t117302, uint32_t(2)); }); })))) {
continue;
}
Value z_52482 = add(get(K_52475, NM(1359), SITE(79322)), Value(1.6));
(void)({ const Value t117303 = out7_52476; ({ const Value t117304[] = {listed({z_52482, Value(function(w8326, "", 0, {K_52475, z_52482, here3_52477, Value(X_52481), S37_52479, Value(reinterpret_cast<uint64_t>(i_52480), 0), self}, 2))})}; invoke(t117303, NM(5), SITE(79323), t117304, uint32_t(1)); }); });
}
} }
return undefined;
}
// spotOf 49754
Value w8507(const Call& c) { Globals& G = *now_; (void)c;     Value w_53958 = c[0]; Value s2_53959 = c[1]; Value t_53960 = c[2]; Value d_53961 = c[3]; Value el2_53962 = c[4]; Value here3_53963 = c[5]; 
Value a2_53964 = ({ Value t120004; t120004 = ({ const Value t120006 = get(({ const Value t120005[] = {w_53958}; call(G.heavenOf_1258, undefined, t120005, uint32_t(1)); }), NM(65), SITE(81349)); if (t120006.none()) goto L120003; get(t120006, NM(100), SITE(81350)); }); L120003: t120004; });
if (truthy(({ const Value t120008 = ({ const bool t120007 = !truthy(a2_53964); t120007 ? Value(t120007) : get(get(w_53958, NM(62), SITE(81351)), NM(1308), SITE(81352)); }); truthy(t120008) ? t120008 : Value(less(el2_53962, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark4_53965 = ({ const Value t120009[] = {Value(({ const double t120012 = ({ Value t120010 = get(a2_53964, NM(537), SITE(81353)); Value t120011 = get(a2_53964, NM(146), SITE(81354)); Jmax(Jmax(num(t120010), num(t120011)), (0.8 * num(get(a2_53964, NM(1176), SITE(81355))))); }); truthy(t120012) ? t120012 : 0.0; }))}; call(G.clamp_25, undefined, t120009, uint32_t(1)); }); double back4_53966 = ({ Value t120015 = ({ const Value t120013[] = {Value((-std::cos(num(d_53961)))), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t120013, uint32_t(3)); }); Jmax(Jmax(num(t120015), (0.85 * num(({ const Value t120014[] = {el2_53962, Value(26.0), Value(44.0)}; call(G.ease_28, undefined, t120014, uint32_t(3)); })))), 0.55); });
return Value(({ double t120024 = ({ double t120021 = ({ double t120017 = (num(dark4_53965) * back4_53966); (t120017 * num(({ const Value t120016[] = {el2_53962, Value(3.0), Value(10.0)}; call(G.ease_28, undefined, t120016, uint32_t(3)); }))); }); (t120021 * num(({ const Value t120018[] = {({ const Value t120019[] = {get(w_53958, NM(72), SITE(81356)), Value(884.0), Value(({ double t120020 = (num(s2_53959) / 7000.0); (t120020 + (num(t_53960) * 0.8)); }))}; call(G.noise_30, undefined, t120019, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_28, undefined, t120018, uint32_t(3)); }))); }); (t120024 * (1.0 - num(({ const Value t120022[] = {({ const Value t120023 = get(here3_53963, NM(69), SITE(81357)); truthy(t120023) ? t120023 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t120022, uint32_t(3)); })))); }));
}
// prickly 56719
Value w8825(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55584 = c[0]; 
Value m3_55585 = Value(array());
for (Walk t123860(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t123860.next();) { Value d_55598 = t123860.now();
(void)({ double t123862 = (num(d_55598) * 0.22); double t123863 = (num(d_55598) * 0.5); double t123864 = (0.22 + (0.06 * num(({ const Value t123861[] = {s2_55584, add(d_55598, Value(5.0))}; call(G.hash_29, undefined, t123861, uint32_t(2)); })))); f8826(t123862, 0.0, t123863, t123864, (truthy(d_55598) ? 1.0 : 2.0), m3_55585, s2_55584); });
}
return ({ const Value t123865[] = {({ const Value t123866[] = {m3_55585}; call(G.many_1575, undefined, t123866, uint32_t(1)); }), Value(0.62)}; call(G.low3_1576, undefined, t123865, uint32_t(2)); });
}
// function 58356
Value w8962(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_56359 = c.fn->held_()[0]; const Value b_56360 = c.fn->held_()[1];  Value doy_56361 = c[0]; 
double on13_56362 = ({ Value t126297 = ({ const Value t126295[] = {doy_56361, Value(254.0), Value(272.0)}; call(G.ease_28, undefined, t126295, uint32_t(3)); }); (num(t126297) * (1.0 - num(({ const Value t126296[] = {doy_56361, Value(292.0), Value(308.0)}; call(G.ease_28, undefined, t126296, uint32_t(3)); })))); }); Value off3_56363 = ({ Value t126300 = ({ const Value t126298[] = {doy_56361, Value(292.0), Value(308.0)}; call(G.ease_28, undefined, t126298, uint32_t(3)); }); add(t126300, Value((1.0 - num(({ const Value t126299[] = {doy_56361, Value(120.0), Value(150.0)}; call(G.ease_28, undefined, t126299, uint32_t(3)); }))))); }); Value dry6_56364 = ({ const Value t126301 = a2_56359; ({ const Value t126302[] = {Value(function(w8963, "", 2, {}, 2))}; invoke(t126301, NM(41), SITE(85273), t126302, uint32_t(1)); }); });
return ({ const Value t126303 = a2_56359; ({ const Value t126304[] = {Value(function(w8964, "", 2, {dry6_56364, off3_56363, b_56360, Value(on13_56362)}, 2))}; invoke(t126303, NM(41), SITE(85274), t126304, uint32_t(1)); }); });
}
// runs 58489
Value w8996(const Call& c) { (void)c;     Value N8_56511 = c[0]; Value on13_56512 = c[1]; Value f3_56513 = c[2]; 
double a2_56514 = (-1.0);
{ double i_56515 = 0.0;
for (; less(Value(i_56515), N8_56511, 2); (i_56515 = (i_56515 + 1.0))) {
{
Value q2_56516 = ({ const bool t126443 = less(Value(i_56515), N8_56511, 0); !t126443 ? Value(t126443) : ({ const Value t126442[] = {Value(i_56515)}; call(on13_56512, undefined, t126442, uint32_t(1)); }); });
if (truthy(({ const Value t126444 = q2_56516; !truthy(t126444) ? t126444 : Value((a2_56514 < 0.0)); }))) {
(void)(a2_56514 = i_56515);
}
if (truthy(({ const Value t126445 = q2_56516; truthy(t126445) ? t126445 : Value((a2_56514 < 0.0)); }))) {
continue;
}
if ((({ double t126446 = i_56515; (t126446 - a2_56514); }) > 2.0)) {
(void)({ const Value t126447[] = {Value(a2_56514), Value((i_56515 - 1.0))}; call(f3_56513, undefined, t126447, uint32_t(2)); });
}
(void)(a2_56514 = (-1.0));
}
} }
return undefined;
}
// floors 58792
Value w9006(const Call& c) { Globals& G = *now_; (void)c;     Value K_56553 = c[0]; Value P14_56554 = c[1]; Value a2_56555 = c[2]; Value b_56556 = c[3]; Value w_56557 = c[4]; Value h4_56558 = c[5]; Value t126521 = c[6]; if (t126521.undef()) t126521 = Value(3.5); Value fl_56559 = t126521; 
if ((({ Value t126522 = get(P14_56554, NM(191), SITE(85326)); (num(t126522) * num(fl_56559)); }) < 1.6)) {
(void)(fl_56559 = Value((num(fl_56559) * 2.0)));
}
Value l_56560 = Value(array());
{ Value y_56561 = add(b_56556, fl_56559);
for (; ({ Value t126525 = y_56561; less(t126525, Value((num(add(b_56556, h4_56558)) - 1.0)), 0); }); (void)(y_56561 = ({ Value t126523 = y_56561; add(t126523, fl_56559); }))) {
(void)({ const Value t126526 = l_56560; ({ const Value t126527[] = {listed({listed({a2_56555, y_56561}), listed({add(a2_56555, w_56557), y_56561})})}; invoke(t126526, NM(5), SITE(85327), t126527, uint32_t(1)); }); });
} }
(void)({ const Value t126528 = P14_56554; ({ const Value t126529[] = {l_56560, ({ const Value t126530 = K_56553; ({ const Value t126531[] = {G.BLACK2_263, Value((0.2 * (0.4 + (0.6 * num(get(get(K_56553, NM(190), SITE(85328)), NM(223), SITE(85329)))))))}; invoke(t126530, NM(188), SITE(85330), t126531, uint32_t(2)); }); }), Value(0.7)}; invoke(t126528, NM(205), SITE(85331), t126529, uint32_t(3)); }); });
return undefined;
}
// function 58987
Value w9017(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56604 = c.fn->held_()[0]; const Value T4_56603 = c.fn->held_()[1]; const Value town2_56600 = c.fn->held_()[2];  Value K2_56605 = c[0]; Value P14_56606 = c[1]; 
if (truthy(({ const bool t126597 = (Jmod(num(({ Value t126594 = get(p_56604, NM(78), SITE(85388)); add(t126594, get(T4_56603, NM(192), SITE(85389))); })), 3.0) == 2.0); t126597 ? Value(t126597) : ({ const Value t126596 = town2_56600; !truthy(t126596) ? t126596 : ({ const Value t126595[] = {K2_56605, get(p_56604, NM(76), SITE(85390))}; call(G.atSign_1671, undefined, t126595, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t126598 = P14_56606; ({ const Value t126599[] = {Value(0.0), Value(0.0), Value(1.6), TX(77), get(p_56604, NM(78), SITE(85391))}; invoke(t126598, NM(221), SITE(85392), t126599, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t126600[] = {P14_56606, Value(0.0), Value((-0.1)), Value(({ double t126601 = (truthy(town2_56600) ? 10.0 : 8.0); (t126601 + (3.0 * num(get(p_56604, NM(155), SITE(85393))))); })), Value(double(i32(num(({ Value t126602 = get(p_56604, NM(78), SITE(85394)); add(t126602, get(T4_56603, NM(192), SITE(85395))); }))) & i32(15.0)))}; call(G.palm_1452, undefined, t126600, uint32_t(5)); });
if (truthy(({ const Value t126604 = ({ const Value t126603 = town2_56600; !truthy(t126603) ? t126603 : Value(less(get(get(K2_56605, NM(190), SITE(85396)), NM(179), SITE(85397)), Value(0.02), 1)); }); !truthy(t126604) ? t126604 : Value(!truthy(get(get(K2_56605, NM(92), SITE(85398)), NM(1311), SITE(85399)))); }))) {
(void)({ const Value t126605[] = {K2_56605, P14_56606, Value(function(w9018, "", 2, {p_56604, T4_56603}, 2))}; call(G.alive_1366, undefined, t126605, uint32_t(3)); });
}
return undefined;
}
// rim 59738
Value w9065(const Call& c) { Globals& G = *now_; (void)c;     Value X_56704 = c[0]; Value z_56705 = c[1]; Value base9_56706 = c[2]; Value k_56707 = c[3]; Value sd_56708 = c[4]; 
if (less(z_56705, Value(55.0), 0)) {
return base9_56706;
}
Value e_56709 = ({ const Value t126742[] = {sd_56708, X_56704}; call(G.edge3_1696, undefined, t126742, uint32_t(2)); }); Value top2_56710 = (less(z_56705, Value(300.0), 0) ? base9_56706 : Value((num(base9_56706) - 3.0))); double low9_56711 = (G.RIM2_1689 - num(top2_56710));
if (less(z_56705, e_56709, 0)) {
return Value(({ Value t126747 = add(base9_56706, Value(({ double t126744 = (0.4 + (0.012 * (num(z_56705) - 53.0))); (t126744 * num(({ const Value t126743[] = {sd_56708, k_56707, Value((num(X_56704) / 60.0))}; call(G.noise_30, undefined, t126743, uint32_t(3)); }))); }))); (num(t126747) - ({ double t126746 = (num(z_56705) * 0.055); (t126746 * num(({ const Value t126745[] = {Value((num(z_56705) - num(e_56709))), Value((-34.0)), Value(0.0)}; call(G.ease_28, undefined, t126745, uint32_t(3)); }))); })); }));
}
if (less(z_56705, Value(5000.0), 0)) {
{
double at11_56712 = (less(z_56705, Value(100.0), 0) ? 0.0 : (less(z_56705, Value(1000.0), 0) ? 1.0 : 2.0)); double w_56713 = ((num(z_56705) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at11_56712))) + 220.0); double q2_56714 = ({ double t126752 = ({ double t126750 = (Jpow(num(({ const Value t126748[] = {sd_56708, add(Value(1964.0), k_56707), Value((num(X_56704) / w_56713))}; call(G.ridge2_1694, undefined, t126748, uint32_t(3)); })), 1.5) * 0.8); (t126750 + (0.24 * num(({ const Value t126749[] = {sd_56708, add(Value(1970.0), k_56707), Value((num(X_56704) / (w_56713 * 0.3)))}; call(G.ridge2_1694, undefined, t126749, uint32_t(3)); })))); }); (t126752 + (0.05 * num(({ const Value t126751[] = {sd_56708, add(Value(1975.0), k_56707), Value((num(X_56704) / (w_56713 * 0.08)))}; call(G.noise_30, undefined, t126751, uint32_t(3)); })))); }); double u_56715 = (less(z_56705, Value(100.0), 0) ? (-0.4) : (less(z_56705, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_56714)) : (less(z_56705, Value(2000.0), 0) ? (0.1 + (0.95 * q2_56714)) : (0.28 + (0.72 * q2_56714)))));
return Value(((num(({ const Value t126753[] = {Value(u_56715)}; call(G.strat_1693, undefined, t126753, uint32_t(1)); })) - low9_56711) - ((u_56715 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_56705, Value(9000.0), 0)) {
{
double q2_56716 = ({ double t126758 = ({ double t126756 = (Jpow(num(({ const Value t126754[] = {sd_56708, Value(1980.0), Value((num(X_56704) / 3300.0))}; call(G.ridge2_1694, undefined, t126754, uint32_t(3)); })), 1.4) * 0.62); (t126756 + (0.34 * num(({ const Value t126755[] = {sd_56708, Value(1981.0), Value((num(X_56704) / 1250.0))}; call(G.ridge2_1694, undefined, t126755, uint32_t(3)); })))); }); (t126758 + (0.1 * num(({ const Value t126757[] = {sd_56708, Value(1982.0), Value((num(X_56704) / 420.0))}; call(G.ridge2_1694, undefined, t126757, uint32_t(3)); })))); });
return ({ const Value t126759[] = {Value((0.12 + (0.82 * q2_56716)))}; call(G.strat_1693, undefined, t126759, uint32_t(1)); });
}
}
if (less(z_56705, Value(20000.0), 0)) {
{
double q2_56717 = (0.5 + (0.5 * num(({ const Value t126760[] = {sd_56708, Value(1983.0), Value((num(X_56704) / 5200.0))}; call(G.noise_30, undefined, t126760, uint32_t(3)); })))); double g_56718 = ({ double t126763 = (num(({ const Value t126761[] = {sd_56708, Value(1984.0), Value((num(X_56704) / 1700.0))}; call(G.ridge2_1694, undefined, t126761, uint32_t(3)); })) * 0.5); (t126763 + (0.5 * num(({ const Value t126762[] = {sd_56708, Value(1985.0), Value((num(X_56704) / 620.0))}; call(G.ridge2_1694, undefined, t126762, uint32_t(3)); })))); });
return ({ Value t126766 = ({ const Value t126764[] = {Value(((0.74 + (0.42 * q2_56717)) - (0.3 * (1.0 - g_56718))))}; call(G.strat_1693, undefined, t126764, uint32_t(1)); }); add(t126766, ({ const Value t126765[] = {z_56705}; call(G.dip_1695, undefined, t126765, uint32_t(1)); })); });
}
}
return Value(({ double t126770 = ({ double t126768 = (G.RIM2_1689 + 262.0); (t126768 + (40.0 * num(({ const Value t126767[] = {sd_56708, Value(1986.0), Value((num(X_56704) / 16000.0))}; call(G.noise_30, undefined, t126767, uint32_t(3)); })))); }); (t126770 + (12.0 * num(({ const Value t126769[] = {sd_56708, Value(1987.0), Value((num(X_56704) / 3000.0))}; call(G.noise_30, undefined, t126769, uint32_t(3)); })))); }));
}
// tint 61684
Value w9240(const Call& c) { (void)c;   const Value K_57741 = c.fn->held_()[0]; const Value z_57742 = c.fn->held_()[1];  Value q2_57748 = c[0]; 
return (equal(element(q2_57748, 0.0), TX(1325)) ? ({ const Value t129532 = K_57741; ({ const Value t129533[] = {({ const Value t129534 = K_57741; ({ const Value t129535[] = {({ const Value t129536 = K_57741; ({ const Value t129537[] = {z_57742, ({ const Value t129538 = get(K_57741, NM(190), SITE(87178)); ({ const Value t129539[] = {({ const Value t129540 = K_57741; ({ const Value t129541[] = {q2_57748}; invoke(t129540, NM(1440), SITE(87179), t129541, uint32_t(1)); }); })}; invoke(t129538, NM(229), SITE(87180), t129539, uint32_t(1)); }); })}; invoke(t129536, NM(248), SITE(87181), t129537, uint32_t(2)); }); }), get(get(K_57741, NM(190), SITE(87182)), NM(62), SITE(87183)), Value((0.3 * num(get(get(K_57741, NM(190), SITE(87184)), NM(179), SITE(87185)))))}; invoke(t129534, NM(189), SITE(87186), t129535, uint32_t(3)); }); })}; invoke(t129532, NM(188), SITE(87187), t129533, uint32_t(1)); }); }) : q2_57748);
}
// function 61960
Value w9278(const Call& c) { (void)c;   const Value K_57950 = c.fn->held_()[0]; const Value q2_57951 = c.fn->held_()[1];  Value X_57957 = c[0]; 
return ({ const Value t129976 = get(K_57950, NM(62), SITE(87490)); ({ const Value t129977[] = {X_57957, get(q2_57951, NM(74), SITE(87491))}; invoke(t129976, NM(6), SITE(87492), t129977, uint32_t(2)); }); });
}
// bison 62680
Value w9357(const Call& c) { Globals& G = *now_; (void)c;     Value K_58392 = c[0]; Value q2_58393 = c[1]; Value T4_58394 = c[2]; 
(void)({ const Value t131046[] = {K_58392, q2_58393, TX(458), Value((5.0 + double(i32((num(({ const Value t131047 = T4_58394; ({ const Value t131048[] = {Value(1.0)}; invoke(t131047, NM(97), SITE(88137), t131048, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1553), {listed({TX(7108), TX(7109)}), TX(7110)})}; call(G.flock_1753, undefined, t131046, uint32_t(6)); });
return undefined;
}
// people4 62904
Value w9385(const Call& c) { (void)c;     Value K_58539 = c[0]; Value i_58540 = c[1]; Value z_58541 = c[2]; Value l_58542 = c[3]; 
if (((less(get(get(K_58539, NM(91), SITE(88394)), NM(69), SITE(88395)), Value(0.3), 1) && !truthy(get(({ Value t131440 = get(K_58539, NM(344), SITE(88396)); element(t131440, get(K_58539, NM(345), SITE(88397))); }), NM(66), SITE(88398)))) || (less(get(get(K_58539, NM(190), SITE(88399)), NM(321), SITE(88400)), Value((-6.0)), 0) && !truthy(get(({ Value t131441 = get(K_58539, NM(344), SITE(88401)); element(t131441, get(K_58539, NM(345), SITE(88402))); }), NM(66), SITE(88403)))))) {
return undefined;
}
(void)({ const Value t131442 = l_58542; ({ const Value t131443[] = {Value(function(w9386, "", 2, {K_58539, i_58540, z_58541}, 2))}; invoke(t131442, NM(12), SITE(88404), t131443, uint32_t(1)); }); });
return undefined;
}
// leg3 63152
Value f9406(double s2_58711, Value P14_58701, Value K_58698, Value i_58699, Value q2_58703) { Globals& G = *now_; 
Value o_58712 = ({ const Value t131906[] = {Value(8.0), Value(function(w9407, "", 1, {Value(s2_58711)}, 2))}; call(G.ring_1768, undefined, t131906, uint32_t(2)); }); Value n3_58713 = ({ const Value t131907[] = {Value(8.0), Value(function(w9408, "", 1, {Value(s2_58711)}, 2))}; call(G.ring_1768, undefined, t131907, uint32_t(2)); });
(void)({ const Value t131908 = P14_58701; ({ const Value t131909[] = {({ Arr* t131910 = array(2); spread(t131910, o_58712); spread(t131910, ({ const Value t131912 = ({ const Value t131911 = n3_58713; invoke(t131911, NM(187), SITE(88672), nullptr, uint32_t(0)); }); invoke(t131912, NM(177), SITE(88673), nullptr, uint32_t(0)); })); Value{t131910}; }), ({ const Value t131913 = K_58698; ({ const Value t131914[] = {({ const Value t131915 = K_58698; ({ const Value t131916[] = {({ const Value t131917 = K_58698; ({ const Value t131918[] = {get(i_58699, NM(74), SITE(88674)), ({ const Value t131919 = get(K_58698, NM(190), SITE(88675)); ({ const Value t131920[] = {q2_58703}; invoke(t131919, NM(229), SITE(88676), t131920, uint32_t(1)); }); })}; invoke(t131917, NM(248), SITE(88677), t131918, uint32_t(2)); }); }), get(get(K_58698, NM(190), SITE(88678)), NM(62), SITE(88679)), Value(0.3)}; invoke(t131915, NM(189), SITE(88680), t131916, uint32_t(3)); }); }), Value(0.34)}; invoke(t131913, NM(188), SITE(88681), t131914, uint32_t(2)); }); }), Value(false)}; invoke(t131908, NM(203), SITE(88682), t131909, uint32_t(3)); }); });
(void)({ const Value t131921 = P14_58701; ({ const Value t131922[] = {o_58712, n3_58713, Value(9.0), q2_58703, Value(1.0)}; invoke(t131921, NM(216), SITE(88683), t131922, uint32_t(5)); }); });
return undefined;
}
// h4 63484
Value f9436(double q2_58932, Value i_58908, Box* e_58928, Value z_58914) { Globals& G = *now_; 
return ({ const Value t132544[] = {get(i_58908, NM(72), SITE(89045)), e_58928->v, add(add(Value(q2_58932), z_58914), Value(40.0))}; call(G.hash_29, undefined, t132544, uint32_t(3)); });
}
// camel 64288
Value w9480(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59130 = c[0]; 
Value L2_59132 = Value(array()); Value W6_59133 = listed({({ const Value t132810[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_1794, undefined, t132810, uint32_t(6)); })}); double n3_59134 = 5.0;
{ double i_59136 = 0.0;
for (; (i_59136 < n3_59134); (i_59136 = (i_59136 + 1.0))) {
{
double u_59137 = (((i_59136 / (n3_59134 - 1.0)) * 2.0) - 1.0); double x_59138 = (u_59137 * 0.56); double y_59139 = ((0.66 + (0.16 * (1.0 - (u_59137 * u_59137)))) + (0.06 * num(f9481((4.0 + i_59136), s2_59130))));
(void)({ const Value t132812 = W6_59133; ({ const Value t132813[] = {({ const Value t132814[] = {Value(0.05), Value(0.28), Value((x_59138 * 0.5)), Value((y_59139 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_1794, undefined, t132814, uint32_t(6)); }), ({ const Value t132815[] = {Value((x_59138 * 0.5)), Value((y_59139 - 0.2)), Value(x_59138), Value(y_59139), Value(0.02), Value(0.008)}; call(G.stick2_1794, undefined, t132815, uint32_t(6)); })}; invoke(t132812, NM(5), SITE(89186), t132813, uint32_t(2)); }); });
(void)({ const Value t132816 = L2_59132; ({ const Value t132817[] = {({ const Value t132818[] = {Value(({ double t132819 = (num(s2_59130) * 9.0); (t132819 + i_59136); })), Value(x_59138), Value((y_59139 - 0.04)), Value((0.25 + (0.06 * num(f9481((20.0 + i_59136), s2_59130))))), Value((0.2 + (0.06 * num(f9481((30.0 + i_59136), s2_59130)))))}; call(G.cushion_1796, undefined, t132818, uint32_t(5)); })}; invoke(t132816, NM(5), SITE(89187), t132817, uint32_t(1)); }); });
}
} }
return ({ const Value t132820[] = {({ const Value t132821[] = {L2_59132, W6_59133}; call(G.many2_1793, undefined, t132821, uint32_t(2)); }), G.flat3_1798}; call(G.far3_1797, undefined, t132820, uint32_t(2)); });
}
// function 64419
Value w9506(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59260 = c[0]; 
return ({ const Value t132968[] = {s2_59260, made(SHAPE(1561), {Value(0.3), Value(0.44)})}; call(G.round6_1801, undefined, t132968, uint32_t(2)); });
}
// sacks 64671
Value w9541(const Call& c) { (void)c;     Value c2_59344 = c[0]; Value a2_59345 = c[1]; Value b_59346 = c[2]; Value y_59347 = c[3]; 
{ double r_59348 = 0.0;
for (; (r_59348 < 3.0); (r_59348 = (r_59348 + 1.0))) {
{ Value x_59349 = add(a2_59345, Value((r_59348 * 0.22)));
for (; ({ Value t133124 = x_59349; less(t133124, Value(({ double t133123 = (num(b_59346) - 0.4); (t133123 - (r_59348 * 0.2)); })), 0); }); (void)(x_59349 = add(x_59349, Value(0.56)))) {
{
Value Y_59350 = add(y_59347, Value((r_59348 * 0.24)));
(void)({ const Value t133125 = c2_59344; ({ const Value t133126[] = {add(x_59349, Value(0.06)), Y_59350}; invoke(t133125, NM(139), SITE(89274), t133126, uint32_t(2)); }); });
(void)({ const Value t133127 = c2_59344; ({ const Value t133128[] = {Value((num(x_59349) - 0.03)), add(Y_59350, Value(0.12)), add(x_59349, Value(0.08)), add(Y_59350, Value(0.24))}; invoke(t133127, NM(322), SITE(89275), t133128, uint32_t(4)); }); });
(void)({ const Value t133129 = c2_59344; ({ const Value t133130[] = {add(x_59349, Value(0.48)), add(Y_59350, Value(0.24))}; invoke(t133129, NM(138), SITE(89276), t133130, uint32_t(2)); }); });
(void)({ const Value t133131 = c2_59344; ({ const Value t133132[] = {add(x_59349, Value(0.58)), add(Y_59350, Value(0.12)), add(x_59349, Value(0.48)), Y_59350}; invoke(t133131, NM(322), SITE(89277), t133132, uint32_t(4)); }); });
(void)({ const Value t133133 = c2_59344; invoke(t133133, NM(137), SITE(89278), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// zebras 64762
Value w9555(const Call& c) { Globals& G = *now_; (void)c;     Value K_59414 = c[0]; Value q2_59415 = c[1]; Value T4_59416 = c[2]; 
(void)f2459(K_59414, q2_59415, T4_59416, TX(1329), ({ const Value t133191[] = {T4_59416, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_1837, undefined, t133191, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// bikeman 64945
Value w9601(const Call& c) { (void)c;     Value K_59598 = c[0]; Value q2_59599 = c[1]; Value T4_59600 = c[2]; 
double far6_59601 = 90.0; double v_59602 = 4.2; double u_59603 = Jmod(num(({ double t133531 = ((num(get(K_59598, NM(94), SITE(89528))) * v_59602) / far6_59601); add(Value(t133531), ({ const Value t133529 = T4_59600; ({ const Value t133530[] = {Value(1.0)}; invoke(t133529, NM(97), SITE(89529), t133530, uint32_t(1)); }); })); })), 2.0); double dir_59604 = ((u_59603 < 1.0) ? 1.0 : (-1.0)); double a2_59605 = (((u_59603 < 1.0) ? u_59603 : (2.0 - u_59603)) * far6_59601); Value k_59606 = ({ const Value t133532 = T4_59600; ({ const Value t133533[] = {Value(2.0)}; invoke(t133532, NM(97), SITE(89530), t133533, uint32_t(1)); }); });
(void)({ double t133534 = (num(add(get(q2_59599, NM(81), SITE(89531)), Value(a2_59605))) - (far6_59601 / 2.0)); Value t133535 = get(q2_59599, NM(74), SITE(89532)); Value t133536 = Value(function(w9602, "", 1, {k_59606, T4_59600}, 2)); f2464(K_59598, t133534, t133535, dir_59604, a2_59605, t133536, get(q2_59599, NM(78), SITE(89533))); });
return undefined;
}
// herd 65489
Value f9670(Value l_59978, Value T4_59973, Value K_59971, Value i_59972) { 
return ({ const Value t134705 = l_59978; ({ const Value t134706[] = {Value(function(w9671, "", 2, {T4_59973, K_59971, i_59972}, 2))}; invoke(t134705, NM(12), SITE(90284), t134706, uint32_t(1)); }); });
}
// function 65492
Value w9672(const Call& c) { (void)c;   const Value T4_59973 = c.fn->held_()[0]; const Value K_59971 = c.fn->held_()[1]; const Value i_59972 = c.fn->held_()[2];   
return f9670(listed({listed({TX(7189), Value((-20.0)), Value(1.0)}), listed({TX(7189), Value((-15.0)), Value(1.0)}), listed({TX(1022), Value(20.0), Value((-1.0))}), listed({TX(1078), Value(32.0), Value((-1.0))})}), T4_59973, K_59971, i_59972);
}
// domes 65629
Value w9688(const Call& c) { Globals& G = *now_; (void)c;     Value K_60060 = c[0]; Value i_60061 = c[1]; Value T4_60062 = c[2]; 
Value P14_60063 = ({ const Value t135023[] = {K_60060, i_60061, T4_60062}; call(G.at5_1856, undefined, t135023, uint32_t(3)); }); double n3_60064 = (3.0 + double(i32((num(({ const Value t135024 = T4_60062; ({ const Value t135025[] = {Value(1.0)}; invoke(t135024, NM(97), SITE(90512), t135025, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_60065 = 1.5;
{ double e_60066 = 0.0;
for (; (e_60066 < n3_60064); (e_60066 = (e_60066 + 1.0))) {
{
double x_60067 = ({ double t135029 = ((e_60066 - (n3_60064 / 2.0)) * 34.0); (t135029 + (10.0 * num(({ const Value t135027 = T4_60062; ({ const Value t135028[] = {Value((e_60066 + 4.0))}; invoke(t135027, NM(97), SITE(90513), t135028, uint32_t(1)); }); })))); }); double R3_60068 = ((6.0 + (5.0 * num(({ const Value t135030 = T4_60062; ({ const Value t135031[] = {Value((e_60066 + 9.0))}; invoke(t135030, NM(97), SITE(90514), t135031, uint32_t(1)); }); })))) * k_60065); Value l_60069 = Value(array());
{ double q2_60070 = 0.0;
for (; (q2_60070 <= 10.0); (q2_60070 = (q2_60070 + 1.0))) {
{
double a2_60071 = (M_PI * (1.0 - (q2_60070 / 10.0)));
(void)({ const Value t135033 = l_60069; ({ const Value t135034[] = {listed({Value((x_60067 + (std::cos(a2_60071) * R3_60068))), Value(((R3_60068 * 0.7) + (std::sin(a2_60071) * R3_60068)))})}; invoke(t135033, NM(5), SITE(90515), t135034, uint32_t(1)); }); });
}
} }
(void)({ const Value t135035 = P14_60063; ({ const Value t135036[] = {Value((x_60067 - (R3_60068 * 0.96))), Value((-4.0)), Value((R3_60068 * 1.92)), Value(((R3_60068 * 0.7) + 4.0)), ({ const Value t135037 = T4_60062; ({ const Value t135038[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t135037, NM(197), SITE(90516), t135038, uint32_t(1)); }); }), Value(false)}; invoke(t135035, NM(204), SITE(90517), t135036, uint32_t(6)); }); });
(void)({ const Value t135039 = P14_60063; ({ const Value t135040[] = {l_60069, ({ const Value t135041 = T4_60062; ({ const Value t135042[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t135041, NM(197), SITE(90518), t135042, uint32_t(1)); }); }), Value(false)}; invoke(t135039, NM(203), SITE(90519), t135040, uint32_t(3)); }); });
(void)({ const Value t135043 = P14_60063; ({ const Value t135044[] = {({ Arr* t135045 = array(4); t135045->push(listed({Value((x_60067 + (R3_60068 * 0.3))), Value((-4.0))})); t135045->push(listed({Value((x_60067 + (R3_60068 * 0.3))), Value((R3_60068 * 0.7))})); spread(t135045, ({ const Value t135046 = l_60069; ({ const Value t135047[] = {Value(function(w9689, "", 1, {Value(x_60067), Value(R3_60068)}, 2))}; invoke(t135046, NM(4), SITE(90520), t135047, uint32_t(1)); }); })); t135045->push(listed({Value((x_60067 + (R3_60068 * 0.96))), Value((-4.0))})); Value{t135045}; }), ({ const Value t135048[] = {K_60060}; call(G.SKIRT_1853, undefined, t135048, uint32_t(1)); }), Value(false)}; invoke(t135043, NM(203), SITE(90521), t135044, uint32_t(3)); }); });
(void)({ const Value t135049 = P14_60063; ({ const Value t135050[] = {listed({listed({listed({Value(x_60067), Value((R3_60068 * 0.75))}), listed({Value(x_60067), Value((R3_60068 * 1.7))})})}), ({ const Value t135051[] = {K_60060}; call(G.SKIRT_1853, undefined, t135051, uint32_t(1)); }), Value(0.8)}; invoke(t135049, NM(205), SITE(90522), t135050, uint32_t(3)); }); });
(void)({ const Value t135052[] = {K_60060, ({ const Value t135053 = get(K_60060, NM(190), SITE(90523)); ({ const Value t135054[] = {({ const Value t135055 = T4_60062; ({ const Value t135056[] = {Value((e_60066 + 30.0))}; invoke(t135055, NM(97), SITE(90524), t135056, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t135053, NM(171), SITE(90525), t135054, uint32_t(4)); }); }), Value(function(w9690, "", 0, {P14_60063, Value(x_60067), Value(R3_60068), K_60060}, 2))}; call(G.show_1821, undefined, t135052, uint32_t(3)); });
}
} }
return undefined;
}
// function 66604
Value w9765(const Call& c) { (void)c;   const Value K2_60486 = c.fn->held_()[0]; const Value X_60483 = c.fn->held_()[1]; const Value z_60484 = c.fn->held_()[2]; const Value o_60485 = c.fn->held_()[3];   
return ({ const Value t136344 = K2_60486; ({ const Value t136345[] = {X_60483, z_60484, o_60485}; invoke(t136344, NM(96), SITE(91423), t136345, uint32_t(3)); }); });
}
// bigmarket 68819
Value w9946(const Call& c) { Globals& G = *now_; (void)c;     Value K_61459 = c[0]; Value i_61460 = c[1]; Value T4_61461 = c[2]; 
const Value t139053 = T4_61461; needObject(t139053); Value r_61462 = get(t139053, NM(97), SITE(93058)); Value P14_61463 = ({ const Value t139054[] = {K_61459, i_61460, T4_61461, Value(22.0)}; call(G.street2_1964, undefined, t139054, uint32_t(4)); }); Value mat5_61464 = ({ const Value t139055[] = {K_61459}; call(G.near6_1913, undefined, t139055, uint32_t(1)); }); const Value t139056 = K_61459; needObject(t139056); Value c2_61465 = get(t139056, NM(99), SITE(93059)); Value L2_61466 = get(t139056, NM(190), SITE(93060));
(void)({ const double t139057 = 0.9; set(c2_61465, NM(135), Value(t139057), SITE(93061)); t139057; });
(void)({ const Value t139058 = P14_61463; ({ const Value t139059[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t139060[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_61464, undefined, t139060, uint32_t(1)); })}; invoke(t139058, NM(456), SITE(93062), t139059, uint32_t(2)); }); });
(void)({ const Value t139061 = P14_61463; ({ const Value t139062[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t139063 = K_61459; ({ const Value t139064[] = {({ const Value t139065 = K_61459; ({ const Value t139066[] = {({ const Value t139067 = L2_61466; ({ const Value t139068[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t139067, NM(229), SITE(93063), t139068, uint32_t(1)); }); }), G.WARM11_1907, Value((0.5 * num(get(L2_61466, NM(179), SITE(93064)))))}; invoke(t139065, NM(189), SITE(93065), t139066, uint32_t(3)); }); })}; invoke(t139063, NM(188), SITE(93066), t139064, uint32_t(1)); }); })}; invoke(t139061, NM(204), SITE(93067), t139062, uint32_t(5)); }); });
{ double e_61467 = 0.0;
for (; (e_61467 < 9.0); (e_61467 = (e_61467 + 1.0))) {
(void)({ const Value t139070 = P14_61463; ({ const Value t139071[] = {Value(((-18.0) + (e_61467 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t139072[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_61464, undefined, t139072, uint32_t(1)); })}; invoke(t139070, NM(204), SITE(93068), t139071, uint32_t(5)); }); });
} }
(void)({ const Value t139073 = P14_61463; ({ const Value t139074[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t139075[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_61464, undefined, t139075, uint32_t(1)); })}; invoke(t139073, NM(204), SITE(93069), t139074, uint32_t(5)); }); });
(void)({ const Value t139076 = P14_61463; ({ const Value t139077[] = {TX(7281), Value(0.0), Value(8.85), Value(1.5), ({ const Value t139078 = K_61459; ({ const Value t139079[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t139078, NM(188), SITE(93070), t139079, uint32_t(2)); }); })}; invoke(t139076, NM(60), SITE(93071), t139077, uint32_t(5)); }); });
{ double e_61468 = 0.0;
for (; (e_61468 < 8.0); (e_61468 = (e_61468 + 1.0))) {
{
double a2_61469 = ((-17.0) + (e_61468 * 4.4)); Value q2_61470 = ({ const Value t139081[] = {({ Value t139082 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(92.0), Value(140.0), Value(92.0)})}); element(t139082, Jmod(e_61468, 4.0)); })}; call(mat5_61464, undefined, t139081, uint32_t(1)); });
(void)({ const Value t139083 = P14_61463; ({ const Value t139084[] = {listed({listed({Value(a2_61469), Value(2.6)}), listed({Value((a2_61469 + 0.5)), Value(3.3)}), listed({Value((a2_61469 + 3.3)), Value(3.3)}), listed({Value((a2_61469 + 3.8)), Value(2.6)})}), q2_61470}; invoke(t139083, NM(203), SITE(93072), t139084, uint32_t(2)); }); });
(void)({ const Value t139085 = P14_61463; ({ const Value t139086[] = {Value((a2_61469 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t139087[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_61464, undefined, t139087, uint32_t(1)); })}; invoke(t139085, NM(204), SITE(93073), t139086, uint32_t(5)); }); });
{ double k_61471 = 0.0;
for (; (k_61471 < 5.0); (k_61471 = (k_61471 + 1.0))) {
(void)({ const Value t139089 = P14_61463; ({ const Value t139090[] = {Value(((a2_61469 + 0.7) + (k_61471 * 0.55))), Value(0.95), Value(0.26), ({ const Value t139091[] = {({ Value t139093 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(132.0), Value(160.0), Value(74.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t139093, Jmod(({ double t139092 = e_61468; (t139092 + k_61471); }), 4.0)); })}; call(mat5_61464, undefined, t139091, uint32_t(1)); }), Value(false)}; invoke(t139089, NM(207), SITE(93074), t139090, uint32_t(5)); }); });
} }
if (less(get(L2_61466, NM(179), SITE(93075)), Value(0.01), 1)) {
(void)({ const Value t139094[] = {K_61459, P14_61463, listed({listed({Value((a2_61469 + 1.8)), Value(2.5)})}), G.WARM11_1907, Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t139094, uint32_t(6)); });
}
}
} }
{ double e_61472 = 0.0;
for (; (e_61472 < 5.0); (e_61472 = (e_61472 + 1.0))) {
(void)({ const Value t139096[] = {K_61459, Value(({ double t139099 = ({ double t139097 = (num(get(i_61460, NM(81), SITE(93076))) - 15.0); (t139097 + (e_61472 * 7.0)); }); (t139099 + (2.0 * num(({ const Value t139098[] = {Value(e_61472)}; call(r_61462, undefined, t139098, uint32_t(1)); })))); })), Value((num(get(i_61460, NM(74), SITE(93077))) - 1.6)), Value(({ double t139100 = Jmod(num(get(i_61460, NM(72), SITE(93078))), 50.0); (t139100 + e_61472); })), made(SHAPE(175), {Value((truthy(double(i32(e_61472) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_61472, 2.0)) ? ({ 0.0; undefined; }) : TX(606))})}; call(G.farmer_1959, undefined, t139096, uint32_t(5)); });
} }
return undefined;
}
// gable 70855
Value f10066(double a2_62393, double w_62394, double y_62395, double h4_62396, Value P14_62386, Value wall4_62388, double k_62385, Value beam2_62389, Value T4_62383, Value roof4_62390, Value K_62381, Value r_62384) { Globals& G = *now_; 
(void)({ const Value t141763 = P14_62386; ({ const Value t141764[] = {listed({listed({Value((a2_62393 - w_62394)), Value(y_62395)}), listed({Value((a2_62393 - w_62394)), Value((y_62395 + 3.2))}), listed({Value(a2_62393), Value(((y_62395 + 3.2) + h4_62396))}), listed({Value((a2_62393 + w_62394)), Value((y_62395 + 3.2))}), listed({Value((a2_62393 + w_62394)), Value(y_62395)})}), wall4_62388}; invoke(t141763, NM(203), SITE(94795), t141764, uint32_t(2)); }); });
if (!(k_62385 == 1.0)) {
(void)({ const Value t141765 = P14_62386; ({ const Value t141766[] = {listed({listed({listed({Value((a2_62393 - w_62394)), Value((y_62395 + 3.2))}), listed({Value((a2_62393 + w_62394)), Value((y_62395 + 3.2))})}), listed({listed({Value((a2_62393 - (w_62394 * 0.5))), Value(y_62395)}), listed({Value((a2_62393 - (w_62394 * 0.5))), Value(((y_62395 + 3.2) + (h4_62396 * 0.5)))})}), listed({listed({Value((a2_62393 + (w_62394 * 0.5))), Value(y_62395)}), listed({Value((a2_62393 + (w_62394 * 0.5))), Value(((y_62395 + 3.2) + (h4_62396 * 0.5)))})}), listed({listed({Value(a2_62393), Value((y_62395 + 3.2))}), listed({Value(a2_62393), Value(((y_62395 + 3.2) + h4_62396))})}), listed({listed({Value((a2_62393 - w_62394)), Value((y_62395 + 1.0))}), listed({Value((a2_62393 - (w_62394 * 0.5))), Value((y_62395 + 3.2))})}), listed({listed({Value((a2_62393 + w_62394)), Value((y_62395 + 1.0))}), listed({Value((a2_62393 + (w_62394 * 0.5))), Value((y_62395 + 3.2))})})}), beam2_62389, Value(Jmax(1.0, (0.18 * num(get(T4_62383, NM(191), SITE(94796))))))}; invoke(t141765, NM(205), SITE(94797), t141766, uint32_t(3)); }); });
}
(void)({ const Value t141767 = P14_62386; ({ const Value t141768[] = {listed({listed({listed({Value(((a2_62393 - w_62394) - 0.7)), Value((y_62395 + 2.6))}), listed({Value(a2_62393), Value(((y_62395 + 3.4) + h4_62396))}), listed({Value(((a2_62393 + w_62394) + 0.7)), Value((y_62395 + 2.6))})})}), roof4_62390, Value(Jmax(1.6, (0.5 * num(get(T4_62383, NM(191), SITE(94798))))))}; invoke(t141767, NM(205), SITE(94799), t141768, uint32_t(3)); }); });
(void)({ const Value t141769 = P14_62386; ({ const Value t141770[] = {Value((a2_62393 - 0.8)), Value((y_62395 + 0.8)), Value(1.6), Value(1.6), ({ const Value t141771[] = {K_62381, ({ const Value t141772[] = {Value(double(i32((30.0 + a2_62393)) | i32(0.0)))}; call(r_62384, undefined, t141772, uint32_t(1)); })}; call(G.pane3_1915, undefined, t141771, uint32_t(2)); })}; invoke(t141769, NM(204), SITE(94800), t141770, uint32_t(5)); }); });
return undefined;
}
// function 72842
Value w10230(const Call& c) { (void)c;   const double n3_63609 = num(c.fn->held_()[0]); const Value K_63603 = c.fn->held_()[1]; const Value q2_63604 = c.fn->held_()[2]; const double dir_63606 = num(c.fn->held_()[3]); const Value u_63607 = c.fn->held_()[4]; const Value S37_63610 = c.fn->held_()[5];   
{ double j_63611 = 0.0;
for (; (j_63611 < n3_63609); (j_63611 = (j_63611 + 1.0))) {
(void)({ const Value t145242 = K_63603; ({ const Value t145243[] = {({ Value t145244 = get(q2_63604, NM(81), SITE(96874)); add(t145244, Value((dir_63606 * (num(u_63607) - (j_63611 * 1.5))))); }), ({ Value t145245 = get(q2_63604, NM(74), SITE(96875)); add(t145245, Value((double(i32(j_63611) & i32(1.0)) * 0.8))); }), ({ Obj* t145246 = object(7); copyInto(t145246, ({ const Value t145247 = K_63603; ({ const Value t145248[] = {({ Value t145249 = get(q2_63604, NM(78), SITE(96876)); add(t145249, Value(j_63611)); })}; invoke(t145247, NM(323), SITE(96877), t145248, uint32_t(1)); }); })); t145246->put(NM(102), element(S37_63610, Jmod(double(i32(num(({ Value t145250 = get(q2_63604, NM(78), SITE(96878)); add(t145250, Value(j_63611)); }))) & i32(255.0)), 5.0))); t145246->put(NM(103), TX(960)); t145246->put(NM(85), Value(dir_63606)); t145246->put(NM(79), Value(({ double t145251 = (num(u_63607) * 2.4); (t145251 + (j_63611 * 0.6)); }))); t145246->put(NM(304), Value(true)); t145246->put(NM(107), Value(0.98)); Value{t145246}; })}; invoke(t145242, NM(96), SITE(96879), t145243, uint32_t(3)); }); });
} }
return undefined;
}
// species 75386
Value w10426(const Call& c) { (void)c;     Value r_64288 = c[0]; 
return (less(r_64288, Value(0.5), 0) ? listed({TX(6750), Value(7.0), Value(12.0)}) : (less(r_64288, Value(0.7), 0) ? listed({TX(1017), Value(2.4), Value(4.0)}) : listed({TX(7391), Value(7.0), Value(12.0)})));
}
// species 75617
Value w10431(const Call& c) { (void)c;     Value r_64293 = c[0]; 
return (less(r_64293, Value(0.5), 0) ? listed({TX(6750), Value(7.0), Value(12.0)}) : listed({TX(7391), Value(7.0), Value(12.0)}));
}
// boat2 75709
Value w10440(const Call& c) { (void)c;     Value K_64314 = c[0]; Value P14_64315 = c[1]; Value a2_64316 = c[2]; Value w_64317 = c[3]; Value col_64318 = c[4]; Value t146733 = c[5]; if (t146733.undef()) t146733 = Value(object()); Value o_64319 = t146733; 
double h4_64320 = ((num(({ const Value t146734 = get(o_64319, NM(401), SITE(97725)); truthy(t146734) ? t146734 : Value(0.8); })) * num(w_64317)) * 0.13);
(void)({ const Value t146735 = P14_64315; ({ const Value t146736[] = {listed({listed({Value((num(a2_64316) - (num(w_64317) / 2.0))), Value(0.1)}), listed({Value((num(a2_64316) - (num(w_64317) * 0.52))), Value((h4_64320 * 0.95))}), listed({add(a2_64316, Value((num(w_64317) * 0.1))), Value(h4_64320), add(a2_64316, Value((num(w_64317) * 0.52))), Value((h4_64320 * 1.45))}), listed({add(a2_64316, Value((num(w_64317) * 0.44))), Value((h4_64320 * 0.4)), add(a2_64316, Value((num(w_64317) * 0.34))), Value(0.02)}), listed({a2_64316, Value((-0.06)), Value((num(a2_64316) - (num(w_64317) / 2.0))), Value(0.1)})}), col_64318}; invoke(t146735, NM(456), SITE(97726), t146736, uint32_t(2)); }); });
(void)({ const Value t146737 = P14_64315; ({ const Value t146738[] = {listed({listed({listed({Value((num(a2_64316) - (num(w_64317) * 0.51))), Value((h4_64320 * 0.62))}), listed({add(a2_64316, Value((num(w_64317) * 0.1))), Value((h4_64320 * 0.66))}), listed({add(a2_64316, Value((num(w_64317) * 0.47))), Value((h4_64320 * 1.02))})})}), ({ const Value t146739 = K_64314; ({ const Value t146740[] = {({ const Value t146741 = K_64314; ({ const Value t146742[] = {({ const Value t146743 = get(K_64314, NM(190), SITE(97727)); ({ const Value t146744[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t146743, NM(229), SITE(97728), t146744, uint32_t(1)); }); }), get(get(K_64314, NM(190), SITE(97729)), NM(62), SITE(97730)), Value(0.15)}; invoke(t146741, NM(189), SITE(97731), t146742, uint32_t(3)); }); }), Value(0.8)}; invoke(t146739, NM(188), SITE(97732), t146740, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P14_64315, NM(191), SITE(97733))))))}; invoke(t146737, NM(205), SITE(97734), t146738, uint32_t(3)); }); });
if (less(get(P14_64315, NM(191), SITE(97735)), Value(3.0), 1)) {
(void)({ const Value t146745 = P14_64315; ({ const Value t146746[] = {listed({listed({Value((num(a2_64316) - (num(w_64317) * 0.52))), Value((h4_64320 * 0.4))}), listed({Value((num(a2_64316) - (num(w_64317) * 0.57))), Value((h4_64320 * 0.4))}), listed({Value((num(a2_64316) - (num(w_64317) * 0.57))), Value((h4_64320 * 1.4))}), listed({Value((num(a2_64316) - (num(w_64317) * 0.52))), Value((h4_64320 * 1.35))})}), ({ const Value t146747 = K_64314; ({ const Value t146748[] = {({ const Value t146749 = K_64314; ({ const Value t146750[] = {({ const Value t146751 = get(K_64314, NM(190), SITE(97736)); ({ const Value t146752[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t146751, NM(229), SITE(97737), t146752, uint32_t(1)); }); }), get(get(K_64314, NM(190), SITE(97738)), NM(62), SITE(97739)), Value(0.15)}; invoke(t146749, NM(189), SITE(97740), t146750, uint32_t(3)); }); })}; invoke(t146747, NM(188), SITE(97741), t146748, uint32_t(1)); }); }), Value(false)}; invoke(t146745, NM(203), SITE(97742), t146746, uint32_t(3)); }); });
}
return undefined;
}
// sabal 75771
Value w10452(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64372 = c[0]; 
double lean5_64373 = ((num(({ const Value t146816[] = {s2_64372, Value(1.0)}; call(G.hash_29, undefined, t146816, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_64374 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_64373 + 0.02)), Value(0.8)}), listed({Value((lean5_64373 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_64375 = listed({bark2_64374});
{ double i_64377 = 0.0;
for (; (i_64377 < 13.0); (i_64377 = (i_64377 + 1.0))) {
{
Value a2_64378 = ({ Value t146820 = ({ const Value t146818[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_64377 / 12.0))}; call(G.mix_26, undefined, t146818, uint32_t(3)); }); add(t146820, Value((0.12 * (num(({ const Value t146819[] = {s2_64372, Value(i_64377)}; call(G.hash_29, undefined, t146819, uint32_t(2)); })) - 0.5)))); }); double L2_64379 = (0.17 + (0.05 * num(({ const Value t146821[] = {s2_64372, Value(i_64377), Value(3.0)}; call(G.hash_29, undefined, t146821, uint32_t(3)); })))); double x_64380 = (lean5_64373 + ((std::cos(num(a2_64378)) * L2_64379) * 0.55)); double y_64381 = (0.8 + ((std::sin(num(a2_64378)) * L2_64379) * 0.55)); Value fan3_64382 = listed({listed({Value(lean5_64373), Value(0.8)})});
{ double e_64383 = 0.0;
for (; (e_64383 <= 6.0); (e_64383 = (e_64383 + 1.0))) {
{
Value b_64384 = add(a2_64378, Value(((e_64383 - 3.0) * 0.2))); double r_64385 = (L2_64379 * (truthy(double(i32(e_64383) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t146823 = fan3_64382; ({ const Value t146824[] = {listed({Value((x_64380 + ((std::cos(num(b_64384)) * r_64385) * 0.6))), Value(((y_64381 + ((std::sin(num(b_64384)) * r_64385) * 0.6)) - ((0.02 * std::fabs((e_64383 - 3.0))) * 0.3)))})}; invoke(t146823, NM(5), SITE(97801), t146824, uint32_t(1)); }); });
}
} }
(void)({ const Value t146825 = m3_64375; ({ const Value t146826[] = {fan3_64382}; invoke(t146825, NM(5), SITE(97802), t146826, uint32_t(1)); }); });
}
} }
Value g_64376 = ({ const Value t146827[] = {m3_64375}; call(G.many3_1926, undefined, t146827, uint32_t(1)); });
(void)({ const Value t146828 = bark2_64374; set(g_64376, NM(185), t146828, SITE(97803)); t146828; });
(void)({ const double t146829 = 14.0; set(g_64376, NM(1392), Value(t146829), SITE(97804)); t146829; });
(void)({ const Value t146830 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_64373 - 0.02)), Value(0.66)}), listed({Value((lean5_64373 - 0.16)), Value(0.7)}), listed({Value((lean5_64373 - 0.18)), Value(0.86)}), listed({Value(lean5_64373), Value(1.0)}), listed({Value((lean5_64373 + 0.18)), Value(0.87)}), listed({Value((lean5_64373 + 0.16)), Value(0.7)}), listed({Value((lean5_64373 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_64376, NM(305), t146830, SITE(97805)); t146830; });
return g_64376;
}
// add4 75905
Value w10473(const Call& c) { Globals& G = *now_; (void)c;     Value name_64457 = c[0]; Value q2_64458 = c[1]; Value can5_64459 = c[2]; 
for (Walk t146970(listed({TX(555), TX(6149), TX(1340), TX(6150), TX(2069), TX(6151), TX(6152)})); t146970.next();) { Value k_64460 = t146970.now();
if (equal(Value(kindOf(element(q2_64458, k_64460))), TX(86))) {
(void)({ const Value t146972 = ({ const Value t146971[] = {element(q2_64458, k_64460)}; call(G.P26_2145, undefined, t146971, uint32_t(1)); }); put(q2_64458, k_64460, t146972); t146972; });
}
}
(void)({ const Value t146974 = G.CARS_574; const Value t146975 = name_64457; Value t146973 = element(t146974, t146975); if (!truthy(t146973)) { t146973 = q2_64458; put(t146974, t146975, t146973); } t146973; });
(void)({ const Value t146977 = G.CAN_606; const Value t146978 = name_64457; Value t146976 = element(t146977, t146978); if (!truthy(t146976)) { t146976 = can5_64459; put(t146977, t146978, t146976); } t146976; });
return undefined;
}
// springpool 79342
Value w10715(const Call& c) { Globals& G = *now_; (void)c;     Value K_66169 = c[0]; Value i_66170 = c[1]; Value T4_66171 = c[2]; 
const Value t152197 = K_66169; needObject(t152197); Value c2_66172 = get(t152197, NM(99), SITE(100969)); Value L2_66173 = get(t152197, NM(190), SITE(100970)); Value css11_66174 = get(t152197, NM(188), SITE(100971)); Value mixc12_66175 = get(t152197, NM(189), SITE(100972)); const Value t152198 = T4_66171; needObject(t152198); Value r_66176 = get(t152198, NM(97), SITE(100973)); Value X_66177 = get(i_66170, NM(81), SITE(100974)); double zf_66178 = 122.0; double zn_66179 = 58.0; Value sd_66180 = get(get(K_66169, NM(90), SITE(100975)), NM(72), SITE(100976)); Value H5_66181 = ({ const Value t152199[] = {K_66169, X_66177}; call(G.levOf_2246, undefined, t152199, uint32_t(2)); }); Value at11_66182 = Value(function(w10716, "at11", 2, {K_66169, X_66177, H5_66181}, 2));
Value y02_66185 = element(({ const Value t152200[] = {Value(0.0), Value(zf_66178)}; call(at11_66182, undefined, t152200, uint32_t(2)); }), 1.0); Value y12_66186 = element(({ const Value t152201[] = {Value(0.0), Value(zn_66179)}; call(at11_66182, undefined, t152201, uint32_t(2)); }), 1.0); Value sky2_66187 = (truthy(get(L2_66173, NM(287), SITE(100980))) ? ({ const Value t152202[] = {get(L2_66173, NM(238), SITE(100977)), get(L2_66173, NM(38), SITE(100978)), Value(0.3)}; call(mixc12_66175, undefined, t152202, uint32_t(3)); }) : get(L2_66173, NM(238), SITE(100979)));
(void)f10718(1.06, c2_66172, at11_66182, sd_66180, i_66170, zn_66179, zf_66178);
(void)({ const Value t152205 = ({ const Value t152203 = T4_66171; ({ const Value t152204[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t152203, NM(197), SITE(100981), t152204, uint32_t(1)); }); }); set(c2_66172, NM(49), t152205, SITE(100982)); t152205; });
(void)({ const Value t152206 = c2_66172; invoke(t152206, NM(134), SITE(100983), nullptr, uint32_t(0)); });
(void)f10718(1.0, c2_66172, at11_66182, sd_66180, i_66170, zn_66179, zf_66178);
Value g_66188 = ({ const Value t152207 = c2_66172; ({ const Value t152208[] = {Value(0.0), y02_66185, Value(0.0), y12_66186}; invoke(t152207, NM(225), SITE(100984), t152208, uint32_t(4)); }); });
(void)({ const Value t152209 = g_66188; ({ const Value t152210[] = {Value(0.0), ({ const Value t152211[] = {({ const Value t152212[] = {({ const Value t152213[] = {({ const Value t152214 = L2_66173; ({ const Value t152215[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t152214, NM(229), SITE(100985), t152215, uint32_t(1)); }); }), sky2_66187, Value(0.22)}; call(mixc12_66175, undefined, t152213, uint32_t(3)); }), get(L2_66173, NM(62), SITE(100986)), Value(0.12)}; call(mixc12_66175, undefined, t152212, uint32_t(3)); })}; call(css11_66174, undefined, t152211, uint32_t(1)); })}; invoke(t152209, NM(226), SITE(100987), t152210, uint32_t(2)); }); });
(void)({ const Value t152216 = g_66188; ({ const Value t152217[] = {Value(1.0), ({ const Value t152218[] = {({ const Value t152219[] = {({ const Value t152220 = L2_66173; ({ const Value t152221[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t152220, NM(229), SITE(100988), t152221, uint32_t(1)); }); }), sky2_66187, Value(0.14)}; call(mixc12_66175, undefined, t152219, uint32_t(3)); })}; call(css11_66174, undefined, t152218, uint32_t(1)); })}; invoke(t152216, NM(226), SITE(100989), t152217, uint32_t(2)); }); });
(void)({ const Value t152222 = g_66188; set(c2_66172, NM(49), t152222, SITE(100990)); t152222; });
(void)({ const Value t152223 = c2_66172; invoke(t152223, NM(134), SITE(100991), nullptr, uint32_t(0)); });
const Value t152225 = listOf(({ const Value t152224[] = {Value(4.0), Value(88.0)}; call(at11_66182, undefined, t152224, uint32_t(2)); })); Value cx_66189 = element(t152225, 0.0); Value cy_66190 = element(t152225, 1.0); double m3_66191 = ({ Value t152226 = get(K_66169, NM(154), SITE(100992)); (num(t152226) / num(add(Value(88.0), get(K_66169, NM(249), SITE(100993))))); });
for (Walk t152227(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t152227.next();) { const Value t152228 = listOf(t152227.now()); Value k_66201 = element(t152228, 0.0); Value q2_66202 = element(t152228, 1.0); Value a2_66203 = element(t152228, 2.0);
{
(void)({ const Value t152229 = c2_66172; invoke(t152229, NM(132), SITE(100994), nullptr, uint32_t(0)); });
(void)({ const Value t152230 = c2_66172; ({ const Value t152231[] = {cx_66189, cy_66190, Value(((25.0 * num(k_66201)) * m3_66191)), Value(((({ double t152232 = ((4.6 * num(k_66201)) * m3_66191); (t152232 * (num(y12_66186) - num(y02_66185))); }) / (30.0 * m3_66191)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t152230, NM(133), SITE(100995), t152231, uint32_t(7)); }); });
(void)({ const Value t152237 = ({ const Value t152233[] = {({ const Value t152234[] = {({ const Value t152235 = L2_66173; ({ const Value t152236[] = {q2_66202}; invoke(t152235, NM(229), SITE(100996), t152236, uint32_t(1)); }); }), get(L2_66173, NM(62), SITE(100997)), Value(0.1)}; call(mixc12_66175, undefined, t152234, uint32_t(3)); }), a2_66203}; call(css11_66174, undefined, t152233, uint32_t(2)); }); set(c2_66172, NM(49), t152237, SITE(100998)); t152237; });
(void)({ const Value t152238 = c2_66172; invoke(t152238, NM(134), SITE(100999), nullptr, uint32_t(0)); });
}
}
{ double e_66204 = 0.0;
for (; (e_66204 < 7.0); (e_66204 = (e_66204 + 1.0))) {
{
const Value t152244 = listOf(({ const Value t152240[] = {Value(((num(({ const Value t152241[] = {Value(e_66204)}; call(r_66176, undefined, t152241, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t152242[] = {Value((zn_66179 + 12.0)), Value((zf_66178 - 16.0)), ({ const Value t152243[] = {Value((e_66204 + 10.0))}; call(r_66176, undefined, t152243, uint32_t(1)); })}; call(G.mix_26, undefined, t152242, uint32_t(3)); })}; call(at11_66182, undefined, t152240, uint32_t(2)); })); Value px3_66205 = element(t152244, 0.0); Value py2_66206 = element(t152244, 1.0);
(void)({ const Value t152247 = ({ const Value t152245[] = {({ const Value t152246[] = {get(L2_66173, NM(195), SITE(101000)), G.WHITE16_2209, Value((0.5 * num(get(L2_66173, NM(223), SITE(101001)))))}; call(mixc12_66175, undefined, t152246, uint32_t(3)); }), Value(((0.3 * num(get(L2_66173, NM(223), SITE(101002)))) + 0.05))}; call(css11_66174, undefined, t152245, uint32_t(2)); }); set(c2_66172, NM(49), t152247, SITE(101003)); t152247; });
(void)({ const Value t152248 = c2_66172; ({ const Value t152249[] = {add(px3_66205, Value((2.0 * std::sin(({ double t152250 = (num(get(K_66169, NM(94), SITE(101004))) * 0.7); (t152250 + e_66204); }))))), py2_66206, Value((9.0 + (9.0 * num(({ const Value t152251[] = {Value((e_66204 + 20.0))}; call(r_66176, undefined, t152251, uint32_t(1)); }))))), Value(0.9)}; invoke(t152248, NM(235), SITE(101005), t152249, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t152254 = (less(({ const Value t152252[] = {K_66169}; call(G.doyOf2_2220, undefined, t152252, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t152253[] = {K_66169}; call(G.doyOf2_2220, undefined, t152253, uint32_t(1)); }), Value(320.0), 1)); t152254 ? Value(t152254) : Value(double(i32(num(get(i_66170, NM(72), SITE(101006)))) & i32(1.0))); }))) {
{ double e_66207 = 0.0;
for (; (e_66207 < 3.0); (e_66207 = (e_66207 + 1.0))) {
{
double z_66208 = (74.0 + (e_66207 * 13.0)); const Value t152259 = listOf(({ const Value t152256[] = {({ Value t152258 = get(K_66169, NM(94), SITE(101007)); add(t152258, Value((num(({ const Value t152257[] = {Value((30.0 + e_66207))}; call(r_66176, undefined, t152257, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2186, undefined, t152256, uint32_t(3)); })); Value u_66209 = element(t152259, 0.0); Value dir_66210 = element(t152259, 1.0); const Value t152261 = listOf(({ const Value t152260[] = {add(Value(((-8.0) + (e_66207 * 11.0))), u_66209), Value(z_66208)}; call(at11_66182, undefined, t152260, uint32_t(2)); })); Value x_66211 = element(t152261, 0.0); Value y_66212 = element(t152261, 1.0);
(void)({ double t152263 = ({ Value t152262 = get(K_66169, NM(154), SITE(101008)); (num(t152262) / num(add(Value(z_66208), get(K_66169, NM(249), SITE(101009))))); }); f2838(K_66169, x_66211, y_66212, t152263, dir_66210, (1.0 - (0.28 * double((e_66207 == 2.0)))), T4_66171); });
}
} }
}
Value P14_66192 = ({ Arr* t152264 = array(4); t152264->push(K_66169); spread(t152264, ({ const Value t152265[] = {Value(26.0), Value(70.0)}; call(at11_66182, undefined, t152265, uint32_t(2)); })); t152264->push(Value(({ Value t152266 = get(K_66169, NM(154), SITE(101010)); (num(t152266) / num(add(Value(70.0), get(K_66169, NM(249), SITE(101011))))); }))); t152264->push(get(T4_66171, NM(195), SITE(101012))); const Value t152264r = call(G.pen4_1916, undefined, t152264->a, uint32_t(t152264->n)); keep(t152264); t152264r; });
(void)({ const Value t152267 = P14_66192; ({ const Value t152268[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t152269 = T4_66171; ({ const Value t152270[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t152269, NM(197), SITE(101013), t152270, uint32_t(1)); }); })}; invoke(t152267, NM(204), SITE(101014), t152268, uint32_t(5)); }); });
(void)({ const Value t152271 = P14_66192; ({ const Value t152272[] = {({ Arr* t152273 = array(5); t152273->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t152273->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t152273->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t152273, ({ const Value t152274[] = {P14_66192, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2257, undefined, t152274, uint32_t(6)); })); t152273->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t152273}; }), ({ const Value t152275 = T4_66171; ({ const Value t152276[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t152275, NM(197), SITE(101015), t152276, uint32_t(1)); }); }), Value(1.2)}; invoke(t152271, NM(205), SITE(101016), t152272, uint32_t(3)); }); });
if (truthy(({ const Value t152277[] = {K_66169}; call(G.day13_2222, undefined, t152277, uint32_t(1)); }))) {
{
{ double e_66213 = 0.0;
for (; (e_66213 < 4.0); (e_66213 = (e_66213 + 1.0))) {
(void)({ const Value t152279[] = {K_66169, P14_66192, Value(((-4.0) + (e_66213 * 2.7))), Value(0.7), ({ const Value t152280 = T4_66171; ({ const Value t152281[] = {({ Value t152283 = G.SHADE_2149; element(t152283, Jmod(num(({ double t152282 = e_66213; add(Value(t152282), get(i_66170, NM(72), SITE(101017))); })), 6.0)); })}; invoke(t152280, NM(197), SITE(101018), t152281, uint32_t(1)); }); }), ({ const Value t152284 = T4_66171; ({ const Value t152285[] = {({ Value t152286 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t152286, double(i32(e_66213) & i32(1.0))); })}; invoke(t152284, NM(197), SITE(101019), t152285, uint32_t(1)); }); }), Value(double(i32(e_66213) & i32(1.0)))}; call(G.body_2227, undefined, t152279, uint32_t(7)); });
} }
{ double e_66214 = 0.0;
for (; (e_66214 < 5.0); (e_66214 = (e_66214 + 1.0))) {
{
double z_66215 = (68.0 + (e_66214 * 8.0)); const Value t152291 = listOf(({ const Value t152288[] = {Value(({ double t152290 = ((-28.0) + (e_66214 * 9.0)); (t152290 + (2.0 * std::sin(({ double t152289 = (num(get(K_66169, NM(94), SITE(101020))) * 0.3); (t152289 + e_66214); })))); })), Value(z_66215)}; call(at11_66182, undefined, t152288, uint32_t(2)); })); Value x_66216 = element(t152291, 0.0); Value y_66217 = element(t152291, 1.0); double q2_66218 = ({ Value t152292 = get(K_66169, NM(154), SITE(101021)); (num(t152292) / num(add(Value(z_66215), get(K_66169, NM(249), SITE(101022))))); });
(void)({ const Value t152295 = ({ const Value t152293 = T4_66171; ({ const Value t152294[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t152293, NM(197), SITE(101023), t152294, uint32_t(1)); }); }); set(c2_66172, NM(49), t152295, SITE(101024)); t152295; });
(void)({ const Value t152296 = c2_66172; invoke(t152296, NM(132), SITE(101025), nullptr, uint32_t(0)); });
(void)({ const Value t152297 = c2_66172; ({ const Value t152298[] = {x_66216, Value((num(y_66217) - (0.2 * q2_66218))), Value((0.17 * q2_66218)), Value(0.0), Value(G.TAU40_2208)}; invoke(t152297, NM(146), SITE(101026), t152298, uint32_t(5)); }); });
(void)({ const Value t152299 = c2_66172; invoke(t152299, NM(134), SITE(101027), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_66214) & i32(1.0)))) {
{
(void)({ const Value t152303 = ({ const Value t152300 = T4_66171; ({ const Value t152301[] = {({ Value t152302 = G.SHADE_2149; element(t152302, Jmod(e_66214, 6.0)); })}; invoke(t152300, NM(197), SITE(101028), t152301, uint32_t(1)); }); }); set(c2_66172, NM(49), t152303, SITE(101029)); t152303; });
(void)({ const Value t152304 = c2_66172; invoke(t152304, NM(132), SITE(101030), nullptr, uint32_t(0)); });
(void)({ const Value t152305 = c2_66172; ({ const Value t152306[] = {add(x_66216, Value((0.8 * q2_66218))), y_66217, Value((0.62 * q2_66218)), Value((0.16 * q2_66218)), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t152305, NM(133), SITE(101031), t152306, uint32_t(7)); }); });
(void)({ const Value t152307 = c2_66172; invoke(t152307, NM(134), SITE(101032), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// function 79822
Value w10771(const Call& c) { (void)c;     Value x_66548 = c[0]; 
return f10768(listed({listed({add(x_66548, Value(0.5)), Value(0.4)}), listed({add(x_66548, Value(0.5)), Value(13.0)})}));
}
// shade 80421
Value w10832(const Call& c) { (void)c;      
return undefined;
}
// front2 80496
Value w10838(const Call& c) { Globals& G = *now_; (void)c;     Value K_66932 = c[0]; 
Value sd_66933 = get(get(K_66932, NM(90), SITE(102233)), NM(72), SITE(102234)); double z_66934 = 60.0;
(void)({ const Value t154499[] = {K_66932, Value(64.0), Value(G.BLOCK_2272), Value(function(w10839, "", 2, {K_66932, sd_66933}, 2))}; call(G.each3_2279, undefined, t154499, uint32_t(4)); });
(void)({ const Value t154500[] = {K_66932, Value(z_66934), Value(18.0), Value(function(w10840, "", 3, {sd_66933, K_66932, Value(z_66934)}, 2))}; call(G.each3_2279, undefined, t154500, uint32_t(4)); });
return undefined;
}
// function 80790
Value w10868(const Call& c) { (void)c;     Value e_67036 = c[0]; 
return Value(less(get(get(e_67036, NM(91), SITE(102338)), NM(69), SITE(102339)), Value(0.3), 0));
}
// function 80872
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value e_67042 = c[0]; 
return ({ const Value t154715 = ({ const Value t154714[] = {e_67042}; call(G.fair3_2294, undefined, t154714, uint32_t(1)); }); !truthy(t154715) ? t154715 : Value((less(get(e_67042, NM(301), SITE(102345)), Value(290.0), 1) || less(get(e_67042, NM(301), SITE(102346)), Value(150.0), 0))); });
}
// R3 82216
double f10988(double u_67412, Value w_67402) { 
return ({ double t155301 = (num(w_67402) / 2.0); (t155301 - ((num(w_67402) * 0.34) * Jpow(u_67412, 1.3))); });
}
// lamp4 82840
Value w11062(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67824 = c[0]; Value x_67825 = c[1]; Value y_67826 = c[2]; Value t156190 = c[3]; if (t156190.undef()) t156190 = Value(2.2); Value r_67827 = t156190; Value t156191 = c[4]; if (t156191.undef()) t156191 = Value(0.5); Value a2_67828 = t156191; 
if (less(get(get(get(E2_67824, NM(956), SITE(103115)), NM(190), SITE(103116)), NM(179), SITE(103117)), Value(0.03), 1)) {
(void)({ const Value t156192[] = {get(E2_67824, NM(956), SITE(103118)), ({ const Value t156193 = get(E2_67824, NM(601), SITE(103119)); ({ const Value t156194[] = {x_67825}; invoke(t156193, NM(76), SITE(103120), t156194, uint32_t(1)); }); }), ({ const Value t156195 = get(E2_67824, NM(601), SITE(103121)); ({ const Value t156196[] = {y_67826}; invoke(t156195, NM(198), SITE(103122), t156196, uint32_t(1)); }); }), Value((num(r_67827) * num(get(E2_67824, NM(191), SITE(103123))))), G.WARM17_2357, Value((num(a2_67828) * num(get(get(get(E2_67824, NM(956), SITE(103124)), NM(190), SITE(103125)), NM(179), SITE(103126)))))}; call(G.glow2_1917, undefined, t156192, uint32_t(6)); });
}
return undefined;
}
// up2 83331
Value w11131(const Call& c) { (void)c;     Value K_68063 = c[0]; Value z_68064 = c[1]; 
return Value((std::ceil(((({ double t156716 = ({ double t156715 = ({ Value t156714 = get(K_68063, NM(574), SITE(103510)); (num(t156714) - num(get(get(K_68063, NM(204), SITE(103511)), NM(33), SITE(103512)))); }); (t156715 * num(add(z_68064, get(K_68063, NM(249), SITE(103513))))); }); (t156716 / num(get(K_68063, NM(154), SITE(103514)))); }) + 12.0) / 24.0)) * 24.0));
}
// look 83987
Value w11147(const Call& c) { (void)c;     Value id_68117 = c[0]; 
return ({ Obj* t156850 = object(8); copyInto(t156850, f2916(id_68117)); t156850->put(NM(107), Value(1.0)); t156850->put(NM(623), (truthy(Jmod(num(id_68117), 2.0)) ? TX(1314) : TX(7744))); t156850->put(NM(110), Value(0.0)); t156850->put(NM(103), (truthy(Jmod(num(id_68117), 2.0)) ? TX(7745) : TX(7746))); t156850->put(NM(115), Value(4.0)); t156850->put(NM(116), (truthy(Jmod(num(id_68117), 3.0)) ? TX(2047) : TX(7747))); t156850->put(NM(117), Value(0.0)); Value{t156850}; });
}
// panelAt 85641
Value w11211(const Call& c) { Globals& G = *now_; (void)c;     Value q2_68325 = c[0]; Value i_68326 = c[1]; Value j_68327 = c[2]; 
Value u_68328 = ({ const Value t157304[] = {q2_68325, i_68326}; call(G.role_2492, undefined, t157304, uint32_t(2)); }); Value l_68329 = element(G.ORDER_2502, u_68328); double n3_68330 = Jround(({ double t157307 = ({ Value t157306 = ({ Value t157305 = get(q2_68325, NM(1547), SITE(103849)); element(t157305, add(i_68326, Value(1.0))); }); (num(t157306) - num(element(get(q2_68325, NM(1547), SITE(103850)), i_68326))); }); (t157307 / G.P12_2488); })); bool back4_68331 = less(get(q2_68325, NM(77), SITE(103851)), Value(0.0), 0);
Value k_68332 = element(l_68329, ({ Value t157308 = (back4_68331 ? Value(((n3_68330 - 1.0) - num(j_68327))) : j_68327); Jmod(num(t157308), num(lengthOf(l_68329, SITE(103852)))); }));
if ((equal(k_68332, TX(148)) && !equal(get(q2_68325, NM(9), SITE(103853)), TX(1394)))) {
(void)(k_68332 = (truthy(Jmod(num(j_68327), 2.0)) ? TX(2043) : TX(2045)));
}
return k_68332;
}
// pts 87711
Value w11347(const Call& c) { (void)c;     Value sd_69119 = c[0]; Value n3_69120 = c[1]; Value k_69121 = c[2]; 
return ({ const Value t159497 = global(NM(126), SITE(105127)); ({ const Value t159498[] = {made(SHAPE(9), {n3_69120}), Value(function(w11348, "", 2, {n3_69120, sd_69119, k_69121}, 2))}; invoke(t159497, NM(127), SITE(105128), t159498, uint32_t(2)); }); });
}
// function 87711
Value w11348(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_69120 = c.fn->held_()[0]; const Value sd_69119 = c.fn->held_()[1]; const Value k_69121 = c.fn->held_()[2];  Value __69122 = c[0]; Value e_69123 = c[1]; 
double a2_69124 = ({ double t159499 = (num(e_69123) / num(n3_69120)); (t159499 * G.TAU49_2562); }); double r_69125 = (0.78 + (0.34 * num(({ const Value t159500[] = {sd_69119, e_69123, k_69121}; call(G.hash_29, undefined, t159500, uint32_t(3)); }))));
return listed({Value((std::cos(a2_69124) * r_69125)), Value(((std::sin(a2_69124) * r_69125) * 0.86))});
}
// function 87998
Value w11371(const Call& c) { (void)c;     Value s2_69267 = c[0]; 
return f3224(add(s2_69267, Value(60.0)), 1.05);
}
// nanohana 88329
Value w11398(const Call& c) { Globals& G = *now_; (void)c;     Value d_69361 = c[0]; 
return ({ const Value t160013[] = {d_69361, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_2631, undefined, t160013, uint32_t(5)); });
}
// function 88392
Value w11422(const Call& c) { (void)c;     Value v_69417 = c[0]; 
return Value(double(i32(num(v_69417)) >> (u32(3.0) & 31)));
}
// setHall 90358
Value w11526(const Call& c) { Globals& G = *now_; (void)c;     Value f3_70015 = c[0]; 
(void)(G.hall_2729 = f3_70015);
return undefined;
}
// lovehotel 91634
Value w11577(const Call& c) { Globals& G = *now_; (void)c;     Value K_70386 = c[0]; Value i_70387 = c[1]; Value T4_70388 = c[2]; 
Value P14_70389 = ({ const Value t161970[] = {K_70386, T4_70388}; call(G.at6_2743, undefined, t161970, uint32_t(2)); }); Value f3_70390 = ({ const Value t161971[] = {K_70386}; call(G.near6_1913, undefined, t161971, uint32_t(1)); }); Value s2_70391 = get(i_70387, NM(72), SITE(106413)); Value q2_70392 = ({ Value t161973 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t161973, ({ const Value t161972[] = {s2_70391, Value(3.0)}; call(G.mod2_2693, undefined, t161972, uint32_t(2)); })); }); Value wall4_70393 = ({ const Value t161974[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_70390, undefined, t161974, uint32_t(1)); }); Value top2_70394 = ({ const Value t161975[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_70390, undefined, t161975, uint32_t(1)); });
(void)({ const Value t161976 = P14_70389; ({ const Value t161977[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall4_70393}; invoke(t161976, NM(204), SITE(106414), t161977, uint32_t(5)); }); });
(void)({ const Value t161978[] = {K_70386, P14_70389, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_70391, made(SHAPE(515), {Value(0.34), Value(0.5)})}; call(G.panes4_2646, undefined, t161978, uint32_t(10)); });
for (Walk t161979(listed({Value((-13.0)), Value(13.0)})); t161979.next();) { Value x_70395 = t161979.now();
{
(void)({ const Value t161980 = P14_70389; ({ const Value t161981[] = {Value((num(x_70395) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall4_70393}; invoke(t161980, NM(204), SITE(106415), t161981, uint32_t(5)); }); });
(void)({ const Value t161982 = P14_70389; ({ const Value t161983[] = {listed({listed({Value((num(x_70395) - 3.0)), Value(17.0)}), listed({x_70395, Value(24.0)}), listed({add(x_70395, Value(3.0)), Value(17.0)})}), top2_70394}; invoke(t161982, NM(203), SITE(106416), t161983, uint32_t(2)); }); });
}
}
(void)({ const Value t161984 = P14_70389; ({ const Value t161985[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall4_70393}; invoke(t161984, NM(204), SITE(106417), t161985, uint32_t(5)); }); });
(void)({ const Value t161986 = P14_70389; ({ const Value t161987[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top2_70394}; invoke(t161986, NM(203), SITE(106418), t161987, uint32_t(2)); }); });
{ double e_70396 = 0.0;
for (; (e_70396 < 8.0); (e_70396 = (e_70396 + 1.0))) {
(void)({ const Value t161989 = P14_70389; ({ const Value t161990[] = {Value(((-12.0) + (e_70396 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall4_70393, Value(false)}; invoke(t161989, NM(204), SITE(106419), t161990, uint32_t(6)); }); });
} }
(void)({ const Value t161991[] = {K_70386, P14_70389, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(7826), q2_70392, Value(object())}; call(G.plate2_2645, undefined, t161991, uint32_t(9)); });
(void)({ const Value t161992[] = {K_70386, P14_70389, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_70392, Value(1.4)}; call(G.tube4_1918, undefined, t161992, uint32_t(5)); });
return undefined;
}
// function 92732
Value w11682(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71104 = c.fn->held_()[0]; const Value q2_71105 = c.fn->held_()[1]; const bool small9_71107 = truthy(c.fn->held_()[2]);  Value X_71109 = c[0]; Value j_71110 = c[1]; Value dir_71111 = c[2]; Value u_71112 = c[3]; 
return ({ const Value t164018 = K_71104; ({ const Value t164019[] = {X_71109, ({ Value t164020 = get(q2_71105, NM(74), SITE(107478)); add(t164020, Value((0.3 * double(i32(num(j_71110)) & i32(1.0))))); }), (small9_71107 ? ({ Obj* t164021 = object(8); copyInto(t164021, ({ const Value t164022 = K_71104; ({ const Value t164023[] = {add(get(q2_71105, NM(78), SITE(107479)), j_71110)}; invoke(t164022, NM(323), SITE(107480), t164023, uint32_t(1)); }); })); t164021->put(NM(107), Value(0.68)); t164021->put(NM(85), dir_71111); t164021->put(NM(79), Value((num(({ const Value t164024[] = {u_71112}; call(G.step2_2787, undefined, t164024, uint32_t(1)); })) / 0.68))); t164021->put(NM(115), Value(1.0)); t164021->put(NM(116), TX(7868)); t164021->put(NM(10), TX(60)); t164021->put(NM(119), ({ Value t164025 = listed({TX(7869), TX(7870), TX(7871), TX(7872)}); element(t164025, Jmod(num(j_71110), 4.0)); })); Value{t164021}; }) : ({ Obj* t164026 = object(4); copyInto(t164026, ({ const Value t164027[] = {K_71104, get(q2_71105, NM(78), SITE(107481)), j_71110}; call(G.uni_2788, undefined, t164027, uint32_t(3)); })); t164026->put(NM(107), Value(0.94)); t164026->put(NM(85), dir_71111); t164026->put(NM(79), add(({ const Value t164028[] = {u_71112}; call(G.step2_2787, undefined, t164028, uint32_t(1)); }), j_71110)); Value{t164026}; }))}; invoke(t164018, NM(96), SITE(107482), t164019, uint32_t(3)); }); });
}
// fieldshrine 92858
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K_71199 = c[0]; Value q2_71200 = c[1]; Value T4_71201 = c[2]; 
Value P14_71202 = ({ const Value t164330[] = {K_71199, T4_71201}; call(G.at7_2782, undefined, t164330, uint32_t(2)); }); Value f3_71203 = ({ const Value t164331[] = {K_71199}; call(G.near6_1913, undefined, t164331, uint32_t(1)); });
(void)({ const Value t164332[] = {K_71199, P14_71202, Value((-1.6)), Value(8.0), TX(2118), ({ const Value t164333[] = {get(q2_71200, NM(78), SITE(107653)), Value(6.0)}; call(G.mod2_2693, undefined, t164333, uint32_t(2)); })}; call(G.grow2_2680, undefined, t164332, uint32_t(6)); });
(void)({ const Value t164334[] = {K_71199, P14_71202, Value(2.4), Value(6.0), TX(7786), ({ const Value t164335[] = {add(get(q2_71200, NM(78), SITE(107654)), Value(1.0)), Value(6.0)}; call(G.mod2_2693, undefined, t164335, uint32_t(2)); })}; call(G.grow2_2680, undefined, t164334, uint32_t(6)); });
(void)({ const Value t164336[] = {K_71199, P14_71202, Value((-0.6)), Value(2.4), G.VERM_2624, Value(object())}; call(G.torii_2650, undefined, t164336, uint32_t(6)); });
(void)({ const Value t164337 = P14_71202; ({ const Value t164338[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t164339[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_71203, undefined, t164339, uint32_t(1)); })}; invoke(t164337, NM(204), SITE(107655), t164338, uint32_t(5)); }); });
(void)({ const Value t164340 = P14_71202; ({ const Value t164341[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t164342[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_71203, undefined, t164342, uint32_t(1)); })}; invoke(t164340, NM(204), SITE(107656), t164341, uint32_t(5)); }); });
(void)({ const Value t164343 = P14_71202; ({ const Value t164344[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t164345[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_71203, undefined, t164345, uint32_t(1)); })}; invoke(t164343, NM(203), SITE(107657), t164344, uint32_t(2)); }); });
return undefined;
}
// boars 93413
Value w11754(const Call& c) { Globals& G = *now_; (void)c;     Value K_71616 = c[0]; Value q2_71617 = c[1]; Value T4_71618 = c[2]; 
(void)({ const Value t165581[] = {K_71616, get(q2_71617, NM(81), SITE(108388)), get(q2_71617, NM(74), SITE(108389)), get(q2_71617, NM(78), SITE(108390)), Value(30.0), Value(0.9), Value(object()), Value(function(w11755, "", 3, {K_71616, q2_71617}, 2))}; call(G.goes_2747, undefined, t165581, uint32_t(8)); });
return undefined;
}
// constructor 94718
Value w11848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_71995 = c[0]; 
(void)({ const Value t166295 = w_71995; set(self, NM(32), t166295, SITE(108727)); t166295; });
(void)({ const Value t166296 = self; ({ const Value t166297[] = {Value(0.0)}; invoke(t166296, NM(2871), SITE(108728), t166297, uint32_t(1)); }); });
return self;
}
// function 95069
Value w11875(const Call& c) { (void)c;   const Value k2_72111 = c.fn->held_()[0]; const Value ox2_72109 = c.fn->held_()[1]; const Value m4_72108 = c.fn->held_()[2];  Value X_72120 = c[0]; 
return Value((((num(X_72120) / num(k2_72111)) - num(ox2_72109)) / num(m4_72108)));
}
// about2 95594
double f11911(Value i_72259, Value G14_72246) { 
Value a2_72260 = Value(0.0); double n4_72261 = 0.0;
{ double e_72262 = (-8.0);
for (; (e_72262 <= 8.0); (e_72262 = (e_72262 + 1.0))) {
if (({ Value t166862 = element(G14_72246, add(i_72259, Value(e_72262))); !equal(t166862, ({ 0.0; undefined; })); })) {
{
(void)(a2_72260 = ({ Value t166863 = a2_72260; add(t166863, element(G14_72246, add(i_72259, Value(e_72262)))); }));
(n4_72261 = (n4_72261 + 1.0));
}
}
} }
return ({ Value t166864 = a2_72260; (num(t166864) / n4_72261); });
}
// B7 95890
Value w11953(const Call& c) { Globals& G = *now_; (void)c;     Value v_72542 = c[0]; 
return ({ const Value t167183[] = {Value(0.0), ({ const Value t167184[] = {Value(255.0), Value(Jround(num(v_72542)))}; call(G.min10_2909, undefined, t167184, uint32_t(2)); })}; call(G.max10_2910, undefined, t167183, uint32_t(2)); });
}
// kit 96523
Value w12009(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_72823 = c[0]; 
Box* k_72824 = box(null);
{ try {
(void)({ const Value t167678 = get(self, NM(92), SITE(109787)); ({ const Value t167679[] = {s2_72823, Value(function(w12010, "", 1, {Value(reinterpret_cast<uint64_t>(k_72824), 0)}, 2))}; invoke(t167678, NM(2875), SITE(109788), t167679, uint32_t(2)); }); });
}
 catch (Thrown& t167677) { (void)t167677; 
} }
return k_72824->v;
}
// function 96609
Value w12025(const Call& c) { (void)c;   const Value s2_72866 = c.fn->held_()[0];  Value h4_72869 = c[0]; 
return Value((less(s2_72866, add(get(h4_72869, NM(100), SITE(109873)), Value(3.0)), 1) && less(s2_72866, Value((num(get(h4_72869, NM(169), SITE(109874))) - 1.0)), 0)));
}
// ground 97061
Value w12145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73482 = c[0]; Value l_73483 = c[1]; Value st4_73484 = c[2]; Value rows2_73485 = c[3]; Value deep4_73486 = c[4]; Value U2_73487 = c[5]; Value stopNear_73488 = c[6]; Value clip2_73489 = c[7]; 
const Value t168646 = k_73482; needObject(t168646); Value band5_73490 = get(t168646, NM(537), SITE(110331)); Value F6_73491 = get(t168646, NM(247), SITE(110332)); Value fine_73492 = get(t168646, NM(801), SITE(110333));
for (Walk t168647(listed({Value((-1.0)), Value(1.0)})); t168647.next();) { Value side7_73493 = t168647.now();
{
Value o_73494 = Value(function(w12146, "o", 1, {clip2_73489, side7_73493, k_73482}, 2)); Value pave2_73495 = get(st4_73484, NM(1571), SITE(110334)); Value lawn_73496 = ({ const Value t168648 = get(st4_73484, NM(854), SITE(110335)); truthy(t168648) ? t168648 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two6_73497 = ({ const Value t168649 = get(st4_73484, NM(1570), SITE(110336)); truthy(t168649) ? t168649 : lawn_73496; });
(void)({ const Value t168650[] = {l_73483, f12146(Value(35.6), clip2_73489, side7_73493, k_73482), Value(0.0), f12146(Value(36.0), clip2_73489, side7_73493, k_73482), Value(0.0), f12149(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_73493, stopNear_73488), add(U2_73487, Value(3.0))}; call(band5_73490, undefined, t168650, uint32_t(7)); });
(void)({ const Value t168651[] = {l_73483, f12146(Value(36.0), clip2_73489, side7_73493, k_73482), Value(0.0), f12146(Value(36.0), clip2_73489, side7_73493, k_73482), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_73487, Value(3.0))}; call(band5_73490, undefined, t168651, uint32_t(7)); });
(void)({ const Value t168652[] = {l_73483, f12146(Value(36.0), clip2_73489, side7_73493, k_73482), Value(0.1), f12146(Value(43.0), clip2_73489, side7_73493, k_73482), Value(0.1), f12149(pave2_73495, side7_73493, stopNear_73488), add(U2_73487, Value(5.0))}; call(band5_73490, undefined, t168652, uint32_t(7)); });
(void)({ const Value t168653[] = {l_73483, f12146(Value(43.0), clip2_73489, side7_73493, k_73482), Value(0.1), f12146(Value(50.5), clip2_73489, side7_73493, k_73482), Value(0.1), f12149(pave2_73495, side7_73493, stopNear_73488), add(U2_73487, Value(5.0))}; call(band5_73490, undefined, t168653, uint32_t(7)); });
(void)({ const Value t168654[] = {l_73483, f12146(Value(50.5), clip2_73489, side7_73493, k_73482), Value(0.1), f12146(Value(53.0), clip2_73489, side7_73493, k_73482), Value(0.08), f12149(two6_73497, side7_73493, stopNear_73488), add(U2_73487, Value((truthy(get(st4_73484, NM(1570), SITE(110337))) ? 5.0 : 0.0)))}; call(band5_73490, undefined, t168654, uint32_t(7)); });
(void)({ const Value t168655[] = {l_73483, f12146(Value(53.0), clip2_73489, side7_73493, k_73482), Value(0.08), f12146(Value(61.5), clip2_73489, side7_73493, k_73482), Value(0.02), f12149(lawn_73496, side7_73493, stopNear_73488), add(U2_73487, Value(((({ Value t168660 = ({ const Value t168656 = global(NM(39), SITE(110338)); ({ Arr* t168657 = array(1); spread(t168657, lawn_73496); const Value t168657r = invoke(t168656, NM(252), SITE(110339), t168657->a, uint32_t(t168657->n)); keep(t168657); t168657r; }); }); (num(t168660) - num(({ const Value t168658 = global(NM(39), SITE(110340)); ({ Arr* t168659 = array(1); spread(t168659, lawn_73496); const Value t168659r = invoke(t168658, NM(251), SITE(110341), t168659->a, uint32_t(t168659->n)); keep(t168659); t168659r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band5_73490, undefined, t168655, uint32_t(7)); });
(void)({ const Value t168661[] = {l_73483, f12146(Value(61.5), clip2_73489, side7_73493, k_73482), Value(0.02), f12146(Value(62.0), clip2_73489, side7_73493, k_73482), Value((-0.3)), lawn_73496, U2_73487}; call(band5_73490, undefined, t168661, uint32_t(7)); });
Value z_73499 = Value(62.0);
for (Walk t168662(rows2_73485); t168662.next();) { const Value t168663 = listOf(t168662.now()); Value z1_73508 = element(t168663, 0.0); Value q2_73509 = element(t168663, 1.0);
{
if (less(z1_73508, z_73499, 2)) {
continue;
}
double n3_73510 = (truthy(fine_73492) ? Jmax(1.0, Jround(((num(z1_73508) - num(z_73499)) / 60.0))) : 1.0);
if (truthy(q2_73509)) {
{ double e_73511 = 0.0;
for (; (e_73511 < n3_73510); (e_73511 = (e_73511 + 1.0))) {
(void)({ const Value t168665[] = {l_73483, f12146(({ const Value t168666[] = {z_73499, z1_73508, Value((e_73511 / n3_73510))}; call(G.mix_26, undefined, t168666, uint32_t(3)); }), clip2_73489, side7_73493, k_73482), Value((-0.3)), f12146(({ const Value t168667[] = {z_73499, z1_73508, Value(((e_73511 + 1.0) / n3_73510))}; call(G.mix_26, undefined, t168667, uint32_t(3)); }), clip2_73489, side7_73493, k_73482), Value((-0.3)), q2_73509, U2_73487}; call(band5_73490, undefined, t168665, uint32_t(7)); });
} }
} else {
(void)({ const Value t168668 = self; ({ const Value t168669[] = {k_73482, l_73483, o_73494, z_73499, z1_73508, U2_73487}; invoke(t168668, NM(1582), SITE(110342), t168669, uint32_t(6)); }); });
}
(void)(z_73499 = z1_73508);
if (less(z1_73508, deep4_73486, 3)) {
break;
}
}
}
(void)({ F6_73491; undefined; });
}
}
return undefined;
}
// free 97357
Value w12237(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_73900 = c.fn->held_()[0];   
return ({ const Value t169181 = get(self, NM(278), SITE(110742)); ({ const Value t169182[] = {t_73900}; invoke(t169181, NM(896), SITE(110743), t169182, uint32_t(1)); }); });
}
// one7 97553
Value f12257(Value c3_74000, double n4_74001, Value d_73994) { Globals& G = *now_; 
(void)({ Value t169423 = get(c3_74000, NM(1461), SITE(111022)); ({ const Value t169422 = get(d_73994, NM(736), SITE(111021)); set(t169423, NM(51), t169422, SITE(111023)); t169422; }); });
(void)({ Value t169425 = get(c3_74000, NM(1461), SITE(111025)); ({ const Value t169424 = get(d_73994, NM(176), SITE(111024)); set(t169425, NM(338), t169424, SITE(111026)); t169424; }); });
(void)({ const Value t169426 = c3_74000; ({ const Value t169427[] = {get(d_73994, NM(524), SITE(111027)), Value(0.0), Value(0.0), Value((-num(get(d_73994, NM(524), SITE(111028))))), Value(({ double t169428 = (-num(element(get(d_73994, NM(204), SITE(111029)), 0.0))); (t169428 * num(get(d_73994, NM(524), SITE(111030)))); })), Value(({ Value t169429 = element(get(d_73994, NM(204), SITE(111031)), 3.0); (num(t169429) * num(get(d_73994, NM(524), SITE(111032)))); }))}; invoke(t169426, NM(1008), SITE(111033), t169427, uint32_t(6)); }); });
{ try {
(void)({ const Value t169431 = d_73994; ({ const Value t169432[] = {({ const Value t169433[] = {c3_74000, Value(n4_74001), Value((1.0 / num(get(d_73994, NM(524), SITE(111034)))))}; construct(G.Brush_2367, t169433, uint32_t(3)); })}; invoke(t169431, NM(229), SITE(111035), t169432, uint32_t(1)); }); });
}
 catch (Thrown& t169430) { (void)t169430; 
} }
return undefined;
}
// area4 97689
Value w12286(const Call& c) { (void)c;     Value p_74169 = c[0]; 
double a2_74170 = 0.0;
{ double i_74171 = 0.0; double j_74172 = (num(lengthOf(p_74169, SITE(111184))) - 1.0);
for (; ({ double t169594 = i_74171; less(Value(t169594), lengthOf(p_74169, SITE(111185)), 0); }); (void)(j_74172 = ({ const double t169592 = i_74171; i_74171 = (t169592 + 1.0); t169592; }))) {
(void)(a2_74170 = ({ double t169598 = a2_74170; (t169598 + ({ double t169597 = ({ Value t169595 = element(element(p_74169, j_74172), 0.0); (num(t169595) * num(element(element(p_74169, i_74171), 1.0))); }); (t169597 - ({ Value t169596 = element(element(p_74169, i_74171), 0.0); (num(t169596) * num(element(element(p_74169, j_74172), 1.0))); })); })); }));
} }
return Value((a2_74170 / 2.0));
}
// middle 98003
Value w12299(const Call& c) { Globals& G = *now_; (void)c;     Value p_74218 = c[0]; 
double a2_74219 = 0.0; double x_74220 = 0.0;
{ double i_74221 = 0.0; double j_74222 = (num(lengthOf(p_74218, SITE(111230))) - 1.0);
for (; ({ double t169672 = i_74221; less(Value(t169672), lengthOf(p_74218, SITE(111231)), 0); }); (void)(j_74222 = ({ const double t169670 = i_74221; i_74221 = (t169670 + 1.0); t169670; }))) {
{
double k_74223 = ({ double t169675 = ({ Value t169673 = element(element(p_74218, j_74222), 0.0); (num(t169673) * num(element(element(p_74218, i_74221), 1.0))); }); (t169675 - ({ Value t169674 = element(element(p_74218, i_74221), 0.0); (num(t169674) * num(element(element(p_74218, j_74222), 1.0))); })); });
(void)(a2_74219 = (a2_74219 + k_74223));
(void)(x_74220 = ({ double t169677 = x_74220; (t169677 + (num(({ Value t169676 = element(element(p_74218, j_74222), 0.0); add(t169676, element(element(p_74218, i_74221), 0.0)); })) * k_74223)); }));
}
} }
return (less(({ const Value t169679[] = {Value(a2_74219)}; call(G.abs10_2978, undefined, t169679, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_74218, 0.0), 0.0) : Value(({ double t169678 = (x_74220 / 3.0); (t169678 / a2_74219); })));
}
// call 99151
Value w12348(const Call& c) { Globals& G = *now_; (void)c;     Value pos_74331 = c[0]; Value phase2_74332 = c[1]; 
return (less(phase2_74332, Value(1.0), 3) ? TX(2278) : (less(pos_74331, Value(G.WIDE7_3034), 3) ? TX(643) : (less(pos_74331, Value((-G.EARLY_3035)), 3) ? TX(2277) : (less(pos_74331, Value((-1.5)), 1) ? TX(659) : TX(1332)))));
}
// wallAt 99341
Value w12364(const Call& c) { (void)c;     Value c2_74376 = c[0]; Value u_74377 = c[1]; 
return Value(({ Value t169948 = ({ Value t169946 = get(c2_74376, NM(192), SITE(111420)); add(t169946, Value((0.28 * Jmin(1.0, (num(u_74377) / Jmax(0.02, num(get(c2_74376, NM(798), SITE(111421))))))))); }); Jmax(Jmax(num(t169948), (({ Value t169947 = get(c2_74376, NM(193), SITE(111422)); (num(t169947) - num(get(c2_74376, NM(154), SITE(111423)))); }) + 0.08)), 0.0); }));
}
// boards9 99787
Value w12378(const Call& c) { (void)c;     Value m3_74474 = c[0]; Value a2_74475 = c[1]; Value b_74476 = c[2]; 
Value l_74477 = Value(array());
{ double X_74478 = 100.0;
for (; ({ double t170260 = X_74478; (t170260 < (num(get(m3_74474, NM(1668), SITE(111563))) - 20.0)); }); (void)(X_74478 = (X_74478 + 100.0))) {
(void)({ const Value t170261 = l_74477; ({ const Value t170262[] = {listed({Value(X_74478), add(Value(X_74478), TX(1586)), Value(0.0)})}; invoke(t170261, NM(5), SITE(111564), t170262, uint32_t(1)); }); });
} }
for (Walk t170263(listed({Value(100.0), Value(50.0)})); t170263.next();) { Value q2_74479 = t170263.now();
if (({ double t170264 = (num(get(m3_74474, NM(82), SITE(111565))) - num(q2_74479)); less(Value(t170264), add(get(m3_74474, NM(1668), SITE(111566)), Value(20.0)), 1); })) {
(void)({ const Value t170265 = l_74477; ({ const Value t170266[] = {listed({Value((num(get(m3_74474, NM(82), SITE(111567))) - num(q2_74479))), add(q2_74479, TX(1586)), Value(1.0)})}; invoke(t170265, NM(5), SITE(111568), t170266, uint32_t(1)); }); });
}
}
return ({ const Value t170267 = l_74477; ({ const Value t170268[] = {Value(function(w12379, "", 1, {m3_74474, a2_74475, b_74476}, 2))}; invoke(t170267, NM(4), SITE(111569), t170268, uint32_t(1)); }); });
}
// function 100541
Value w12480(const Call& c) { (void)c;   Box* X_74962 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_74964 = c[0]; 
return Value((({ Value t171351 = X_74962->v; less(t171351, get(t_74964, NM(81), SITE(112518)), 1); }) && ({ Value t171352 = X_74962->v; less(t171352, get(t_74964, NM(82), SITE(112519)), 0); })));
}
// function 101177
Value w12584(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_75666 = c[0]; 
return ({ const Value t172612 = self; ({ const Value t172613[] = {k_75666, Value(G.PIECE_3101), Value(10.0), G.NEARD_3110, Value(true)}; invoke(t172612, NM(2961), SITE(113873), t172613, uint32_t(5)); }); });
}
// gx 101680
Value w12639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75904 = c[0]; Value x02_75905 = c[1]; Value x12_75906 = c[2]; Value stops2_75907 = c[3]; 
(void)({ const Value t173330 = self; ({ const Value t173331[] = {element(({ const Value t173332[] = {d_75904}; call(G.path3_3142, undefined, t173332, uint32_t(1)); }), 0.0), ({ const Value t173333 = get(self, NM(99), SITE(114622)); ({ const Value t173334[] = {x02_75905, Value(0.0), x12_75906, Value(0.0)}; invoke(t173333, NM(225), SITE(114623), t173334, uint32_t(4)); }); }), stops2_75907}; invoke(t173330, NM(2997), SITE(114624), t173331, uint32_t(3)); }); });
return undefined;
}
// ov 102734
Value w12672(const Call& c) { Globals& G = *now_; (void)c;     Value x_76031 = c[0]; Value y_76032 = c[1]; Value a2_76033 = c[2]; Value t173519 = c[3]; if (t173519.undef()) t173519 = a2_76033; Value b_76034 = t173519; 
return glue({TX(2295), ({ const Value t173520[] = {Value((num(x_76031) - num(a2_76033)))}; call(G.N4_3159, undefined, t173520, uint32_t(1)); }), TX(25), ({ const Value t173521[] = {y_76032}; call(G.N4_3159, undefined, t173521, uint32_t(1)); }), TX(8018), ({ const Value t173522[] = {a2_76033}; call(G.N4_3159, undefined, t173522, uint32_t(1)); }), TX(25), ({ const Value t173523[] = {b_76034}; call(G.N4_3159, undefined, t173523, uint32_t(1)); }), TX(6193), ({ const Value t173524[] = {Value((2.0 * num(a2_76033)))}; call(G.N4_3159, undefined, t173524, uint32_t(1)); }), TX(8019), ({ const Value t173525[] = {a2_76033}; call(G.N4_3159, undefined, t173525, uint32_t(1)); }), TX(25), ({ const Value t173526[] = {b_76034}; call(G.N4_3159, undefined, t173526, uint32_t(1)); }), TX(6193), ({ const Value t173527[] = {Value(((-2.0) * num(a2_76033)))}; call(G.N4_3159, undefined, t173527, uint32_t(1)); }), TX(8020)});
}
// function 103595
Value w12740(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76236 = c.fn->held_()[0];   
return ({ const Value t174217 = P14_76236; ({ const Value t174218[] = {({ const Value t174219[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx_3162, undefined, t174219, uint32_t(4)); }), TX(1408), Value(0.55)}; invoke(t174217, NM(154), SITE(114919), t174218, uint32_t(3)); }); });
}
// back 103934
Value w12763(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76300 = c[0]; 
(void)({ const Value t174632 = P14_76300; ({ const Value t174633[] = {({ const Value t174634[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx_3162, undefined, t174634, uint32_t(4)); }), TX(1408), Value(0.35)}; invoke(t174632, NM(154), SITE(115028), t174633, uint32_t(3)); }); });
(void)({ const Value t174635[] = {P14_76300, ({ const Value t174636[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan_3164, undefined, t174636, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one5_3205, undefined, t174635, uint32_t(5)); });
(void)({ const Value t174637 = P14_76300; ({ const Value t174638[] = {({ const Value t174639[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan_3164, undefined, t174639, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t174637, NM(154), SITE(115029), t174638, uint32_t(3)); }); });
(void)({ const Value t174640[] = {P14_76300, ({ const Value t174641[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx_3162, undefined, t174641, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one5_3205, undefined, t174640, uint32_t(5)); });
(void)({ const Value t174642[] = {P14_76300, ({ const Value t174643[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx_3162, undefined, t174643, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one5_3205, undefined, t174642, uint32_t(5)); });
(void)({ const Value t174644 = P14_76300; ({ const Value t174645[] = {({ const Value t174646[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx_3162, undefined, t174646, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t174644, NM(156), SITE(115030), t174645, uint32_t(4)); }); });
(void)({ const Value t174647 = P14_76300; ({ const Value t174648[] = {({ const Value t174649[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx_3162, undefined, t174649, uint32_t(5)); }), TX(2304)}; invoke(t174647, NM(154), SITE(115031), t174648, uint32_t(2)); }); });
(void)({ const Value t174650[] = {P14_76300, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(8103), Value(true), Value(1.4)}; call(G.lam_5900, undefined, t174650, uint32_t(5)); });
(void)({ const Value t174651[] = {P14_76300, Value(34.0), Value(47.0), TX(2318), Value(73.0), Value(64.0)}; call(G.bump2_5903, undefined, t174651, uint32_t(6)); });
(void)({ const Value t174652 = P14_76300; ({ const Value t174653[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t174652, NM(542), SITE(115032), t174653, uint32_t(4)); }); });
(void)({ const Value t174654 = P14_76300; ({ const Value t174655[] = {({ const Value t174656[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx_3162, undefined, t174656, uint32_t(5)); }), G.KEI_3181}; invoke(t174654, NM(154), SITE(115033), t174655, uint32_t(2)); }); });
(void)({ const Value t174657 = P14_76300; ({ const Value t174658[] = {TX(1405), ({ const Value t174659[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx_3162, undefined, t174659, uint32_t(5)); })}; invoke(t174657, NM(217), SITE(115034), t174658, uint32_t(2)); }); });
return undefined;
}
// nose 104665
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76417 = c[0]; 
(void)({ const Value t175567[] = {P14_76417, ({ const Value t175568[] = {G.TROL_3231}; call(G.shell2_3167, undefined, t175568, uint32_t(1)); }), Value(function(w12825, "", 0, {P14_76417}, 2))}; call(G.inside7_3169, undefined, t175567, uint32_t(3)); });
(void)({ const Value t175569 = P14_76417; ({ const Value t175570[] = {({ const Value t175571[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3162, undefined, t175571, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t175569, NM(154), SITE(115288), t175570, uint32_t(2)); }); });
(void)({ const Value t175572 = P14_76417; ({ const Value t175573[] = {({ const Value t175574[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3162, undefined, t175574, uint32_t(5)); }), Value(1.2), TX(2349), Value(0.9)}; invoke(t175572, NM(156), SITE(115289), t175573, uint32_t(4)); }); });
(void)({ Value t175575 = listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}); f4056(P14_76417, t175575, TX(35), made(SHAPE(1865), {Value(194.0), Value(60.0), Value(1.1)})); });
(void)({ const Value t175576 = P14_76417; ({ const Value t175577[] = {({ const Value t175578[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3162, undefined, t175578, uint32_t(4)); }), TX(1430)}; invoke(t175576, NM(169), SITE(115290), t175577, uint32_t(2)); }); });
(void)({ const Value t175579 = P14_76417; ({ const Value t175580[] = {({ const Value t175581[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3162, undefined, t175581, uint32_t(4)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t175579, NM(1709), SITE(115291), t175580, uint32_t(4)); }); });
(void)({ const Value t175582 = P14_76417; ({ const Value t175583[] = {({ const Value t175584[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3163, undefined, t175584, uint32_t(3)); }), TX(2349)}; invoke(t175582, NM(154), SITE(115292), t175583, uint32_t(2)); }); });
(void)({ const Value t175585 = P14_76417; ({ const Value t175586[] = {({ const Value t175587[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3163, undefined, t175587, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t175585, NM(156), SITE(115293), t175586, uint32_t(4)); }); });
(void)({ const Value t175588 = P14_76417; ({ const Value t175589[] = {({ const Value t175590[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3163, undefined, t175590, uint32_t(3)); }), TX(1591)}; invoke(t175588, NM(154), SITE(115294), t175589, uint32_t(2)); }); });
(void)({ const Value t175591 = P14_76417; ({ const Value t175592[] = {({ const Value t175593[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3163, undefined, t175593, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175591, NM(192), SITE(115295), t175592, uint32_t(4)); }); });
(void)f4035(P14_76417, TX(166), Value(82.0), 80.0, 9.0, TX(1407), undefined);
(void)({ const Value t175594 = P14_76417; ({ const Value t175595[] = {TX(1711), ({ const Value t175596[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov_3163, undefined, t175596, uint32_t(3)); })}; invoke(t175594, NM(217), SITE(115296), t175595, uint32_t(2)); }); });
for (Walk t175597(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t175597.next();) { Value x_76418 = t175597.now();
(void)({ const Value t175598 = P14_76417; ({ const Value t175599[] = {({ const Value t175600[] = {Value((num(x_76418) - 12.0)), Value(56.0), add(x_76418, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx_3162, undefined, t175600, uint32_t(5)); }), Value(0.9), TX(2349), Value(0.6)}; invoke(t175598, NM(156), SITE(115297), t175599, uint32_t(4)); }); });
}
(void)({ const Value t175601 = P14_76417; ({ const Value t175602[] = {({ const Value t175603[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_3161, undefined, t175603, uint32_t(4)); }), TX(2304)}; invoke(t175601, NM(154), SITE(115298), t175602, uint32_t(2)); }); });
{ double x_76419 = 8.0;
for (; (x_76419 < 100.0); (void)(x_76419 = (x_76419 + 14.0))) {
(void)({ const Value t175605 = P14_76417; ({ const Value t175606[] = {glue({TX(2295), Value(x_76419), TX(8149), Value((x_76419 + 1.0)), TX(8150)}), Value(2.0), TX(2349), Value(0.55)}; invoke(t175605, NM(1709), SITE(115299), t175606, uint32_t(4)); }); });
} }
(void)({ const Value t175607[] = {P14_76417, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2304)}; call(G.ears2_3178, undefined, t175607, uint32_t(6)); });
return undefined;
}
// back 105508
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76546 = c[0]; 
(void)({ const Value t176270 = P14_76546; ({ const Value t176271[] = {TX(8191), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t176270, NM(154), SITE(115491), t176271, uint32_t(2)); }); });
for (Walk t176272(listed({Value(40.0), Value(84.0)})); t176272.next();) { Value x_76549 = t176272.now();
(void)({ const Value t176273 = P14_76546; ({ const Value t176274[] = {glue({TX(2295), x_76549, TX(8192), Value((num(x_76549) - 4.0)), TX(8193), add(x_76549, Value(5.0)), TX(8194), x_76549, TX(8195)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t176273, NM(1709), SITE(115492), t176274, uint32_t(4)); }); });
}
double y02_76547 = 98.0; double y12_76548 = 254.0;
{ double i_76550 = 0.0;
for (; (i_76550 < 6.0); (i_76550 = (i_76550 + 1.0))) {
{
Value y_76551 = ({ const Value t176276[] = {Value(y02_76547), Value(y12_76548), Value((i_76550 / 6.0))}; call(G.I_3160, undefined, t176276, uint32_t(3)); }); Value d_76552 = ({ const Value t176277[] = {Value((-114.0)), add(y_76551, Value(1.5)), Value(114.0), add(y_76551, Value(24.0)), Value(1.0)}; call(G.bx_3162, undefined, t176277, uint32_t(5)); });
(void)({ const Value t176278 = P14_76546; ({ const Value t176279[] = {d_76552, (truthy(Jmod(i_76550, 2.0)) ? TX(1430) : TX(1339))}; invoke(t176278, NM(154), SITE(115493), t176279, uint32_t(2)); }); });
(void)({ const Value t176280 = P14_76546; ({ const Value t176281[] = {d_76552, y_76551, add(y_76551, Value(24.0)), listed({listed({Value(0.0), TX(1408), Value(0.32)}), listed({Value(0.3), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t176280, NM(192), SITE(115494), t176281, uint32_t(4)); }); });
}
} }
for (Walk t176282(listed({Value(0.0), Value(78.0), Value(114.0)})); t176282.next();) { Value x_76553 = t176282.now();
(void)({ const Value t176283 = P14_76546; ({ const Value t176284[] = {({ const Value t176285[] = {Value((num(x_76553) - (truthy(x_76553) ? 4.0 : 0.0))), Value(y02_76547), add(x_76553, Value(4.0)), Value(y12_76548), Value(1.0)}; call(G.bx_3162, undefined, t176285, uint32_t(5)); }), TX(2349)}; invoke(t176283, NM(169), SITE(115495), t176284, uint32_t(2)); }); });
}
for (Walk t176286(listed({Value(40.0)})); t176286.next();) { Value x_76554 = t176286.now();
{
(void)({ const Value t176287 = P14_76546; ({ const Value t176288[] = {({ const Value t176289[] = {x_76554, Value(176.0), Value(16.0)}; call(G.ov_3163, undefined, t176289, uint32_t(3)); }), TX(2349)}; invoke(t176287, NM(169), SITE(115496), t176288, uint32_t(2)); }); });
(void)({ const Value t176290 = P14_76546; ({ const Value t176291[] = {({ const Value t176292[] = {x_76554, Value(176.0), Value(10.0)}; call(G.ov_3163, undefined, t176292, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t176290, NM(169), SITE(115497), t176291, uint32_t(2)); }); });
(void)({ const Value t176293 = P14_76546; ({ const Value t176294[] = {({ const Value t176295[] = {x_76554, Value(176.0), Value(4.0)}; call(G.ov_3163, undefined, t176295, uint32_t(3)); }), TX(2349)}; invoke(t176293, NM(169), SITE(115498), t176294, uint32_t(2)); }); });
}
}
(void)f4073(P14_76546, 96.0, made(SHAPE(1875), {Value(116.0), TX(16)}));
{ double x_76555 = 12.0;
for (; (x_76555 < 110.0); (void)(x_76555 = (x_76555 + 24.0))) {
(void)({ const Value t176297 = P14_76546; ({ const Value t176298[] = {({ const Value t176299[] = {Value(x_76555), Value(91.0), Value(2.6)}; call(G.ov_3163, undefined, t176299, uint32_t(3)); }), ((Jmod(x_76555, 48.0) == 12.0) ? TX(1410) : TX(22))}; invoke(t176297, NM(169), SITE(115499), t176298, uint32_t(2)); }); });
} }
return undefined;
}
// draw 108277
Value w13084(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77115 = c[0]; 
(void)({ const Value t179985 = P14_77115; ({ const Value t179986[] = {({ const Value t179987[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring3_3294, undefined, t179987, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t179985, NM(156), SITE(116709), t179986, uint32_t(4)); }); });
(void)({ const Value t179988 = P14_77115; ({ const Value t179989[] = {({ const Value t179990[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3294, undefined, t179990, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t179988, NM(156), SITE(116710), t179989, uint32_t(4)); }); });
(void)({ const Value t179991 = P14_77115; ({ const Value t179992[] = {({ const Value t179993[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring3_3294, undefined, t179993, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t179991, NM(156), SITE(116711), t179992, uint32_t(4)); }); });
(void)({ const Value t179994 = P14_77115; ({ const Value t179995[] = {({ const Value t179996[] = {TX(8618)}; call(G.s_3291, undefined, t179996, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t179994, NM(169), SITE(116712), t179995, uint32_t(2)); }); });
(void)({ const Value t179997 = P14_77115; ({ const Value t179998[] = {({ const Value t179999[] = {TX(8619)}; call(G.s_3291, undefined, t179999, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t179997, NM(169), SITE(116713), t179998, uint32_t(2)); }); });
Value H5_77116 = ({ const Value t180000[] = {TX(8620)}; call(G.m_3292, undefined, t180000, uint32_t(1)); });
(void)({ const Value t180001 = P14_77115; ({ const Value t180002[] = {H5_77116, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t180001, NM(154), SITE(116714), t180002, uint32_t(2)); }); });
(void)({ const Value t180003 = P14_77115; ({ const Value t180004[] = {H5_77116, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t180003, NM(192), SITE(116715), t180004, uint32_t(4)); }); });
(void)({ const Value t180005 = P14_77115; ({ const Value t180006[] = {H5_77116, Value(0.35), TX(1408), Value(0.8)}; invoke(t180005, NM(156), SITE(116716), t180006, uint32_t(4)); }); });
(void)({ const Value t180007 = P14_77115; ({ const Value t180008[] = {({ const Value t180009[] = {TX(8621)}; call(G.s_3291, undefined, t180009, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t180007, NM(156), SITE(116717), t180008, uint32_t(4)); }); });
return undefined;
}
// hat2 110068
Value w13170(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77716 = c[0]; Value y_77717 = c[1]; Value front5_77718 = c[2]; Value peak3_77719 = c[3]; 
if (truthy(get(get(P14_77716, NM(80), SITE(117964)), NM(514), SITE(117965)))) {
return undefined;
}
Value c2_77720 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_77721 = ({ const Value t183629[] = {glue({TX(8626), Value((num(y_77717) - 13.4)), TX(9269), Value((num(y_77717) - 13.0)), TX(9270), Value((num(y_77717) - 10.0)), TX(9271), Value((num(y_77717) - 3.0)), TX(9272), add(y_77717, Value(4.0)), TX(2347), add(y_77717, Value(11.0)), TX(9273), add(y_77717, Value(14.0)), TX(2344), add(y_77717, Value(14.8))})}; call(G.half2_3316, undefined, t183629, uint32_t(1)); });
(void)({ const Value t183630 = P14_77716; ({ const Value t183631[] = {d_77721, c2_77720}; invoke(t183630, NM(154), SITE(117966), t183631, uint32_t(2)); }); });
(void)({ const Value t183632 = P14_77716; ({ const Value t183633[] = {d_77721, Value((num(y_77717) - 13.0)), add(y_77717, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t183632, NM(192), SITE(117967), t183633, uint32_t(4)); }); });
(void)({ const Value t183634 = P14_77716; ({ const Value t183635[] = {d_77721, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t183634, NM(1708), SITE(117968), t183635, uint32_t(4)); }); });
(void)({ const Value t183636 = P14_77716; ({ const Value t183637[] = {d_77721, Value(0.4), TX(1408), Value(0.6)}; invoke(t183636, NM(156), SITE(117969), t183637, uint32_t(4)); }); });
if (!truthy(front5_77718)) {
{
(void)({ const Value t183638 = P14_77716; ({ const Value t183639[] = {({ const Value t183640[] = {glue({TX(8626), Value((num(y_77717) - 13.6)), TX(9269), Value((num(y_77717) - 13.2)), TX(9270), Value((num(y_77717) - 10.2)), TX(9274), Value((num(y_77717) - 10.6)), TX(2344), Value((num(y_77717) - 11.6))})}; call(G.half2_3316, undefined, t183640, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t183638, NM(154), SITE(117970), t183639, uint32_t(3)); }); });
return undefined;
}
}
Value v_77722 = ({ const Value t183641[] = {glue({TX(8626), Value((num(y_77717) - 5.4)), TX(9275), Value((num(y_77717) - 5.0)), TX(9276), Value((num(y_77717) - 3.0)), TX(9277), add(y_77717, Value(1.0)), TX(9276), add(y_77717, Value(5.4)), TX(9275), add(y_77717, Value(7.0)), TX(2344), add(y_77717, Value(7.4))})}; call(G.half2_3316, undefined, t183641, uint32_t(1)); });
(void)({ const Value t183642 = P14_77716; ({ const Value t183643[] = {v_77722, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t183642, NM(154), SITE(117971), t183643, uint32_t(2)); }); });
(void)({ const Value t183644 = P14_77716; ({ const Value t183645[] = {v_77722, Value((num(y_77717) - 5.0)), add(y_77717, Value(7.4)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t183644, NM(192), SITE(117972), t183645, uint32_t(4)); }); });
(void)({ const Value t183646 = P14_77716; ({ const Value t183647[] = {v_77722, Value(0.5), TX(1408), Value(0.7)}; invoke(t183646, NM(156), SITE(117973), t183647, uint32_t(4)); }); });
(void)({ const Value t183648 = P14_77716; ({ const Value t183649[] = {({ const Value t183650[] = {glue({TX(8626), Value((num(y_77717) - 10.4)), TX(9278), Value((num(y_77717) - 10.2)), TX(9279), Value((num(y_77717) - 8.8)), TX(2344), Value((num(y_77717) - 8.6))})}; call(G.half2_3316, undefined, t183650, uint32_t(1)); }), TX(1408), Value(0.7)}; invoke(t183648, NM(154), SITE(117974), t183649, uint32_t(3)); }); });
if (truthy(peak3_77719)) {
{
Value q2_77723 = ({ const Value t183651[] = {glue({TX(8626), add(y_77717, Value(5.4)), TX(9280), add(y_77717, Value(4.4)), TX(9281), add(y_77717, Value(5.6)), TX(9282), add(y_77717, Value(9.0)), TX(9283), add(y_77717, Value(12.0)), TX(2344), add(y_77717, Value(13.0))})}; call(G.half2_3316, undefined, t183651, uint32_t(1)); });
(void)({ const Value t183652 = P14_77716; ({ const Value t183653[] = {q2_77723, c2_77720}; invoke(t183652, NM(154), SITE(117975), t183653, uint32_t(2)); }); });
(void)({ const Value t183654 = P14_77716; ({ const Value t183655[] = {q2_77723, add(y_77717, Value(4.0)), add(y_77717, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t183654, NM(192), SITE(117976), t183655, uint32_t(4)); }); });
(void)({ const Value t183656 = P14_77716; ({ const Value t183657[] = {q2_77723, Value(0.4), TX(1408), Value(0.6)}; invoke(t183656, NM(156), SITE(117977), t183657, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 110523
Value w13184(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77823 = c[0]; 
Value b_77824 = ({ const Value t184563[] = {TX(9460)}; call(G.shut_3318, undefined, t184563, uint32_t(1)); });
(void)({ const Value t184564 = P14_77823; ({ const Value t184565[] = {b_77824, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t184564, NM(192), SITE(118284), t184565, uint32_t(4)); }); });
(void)({ const Value t184566 = P14_77823; ({ const Value t184567[] = {({ const Value t184568[] = {TX(9461)}; call(G.run4_3319, undefined, t184568, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t184566, NM(156), SITE(118285), t184567, uint32_t(4)); }); });
(void)({ const Value t184569 = P14_77823; ({ const Value t184570[] = {({ const Value t184571[] = {TX(9462)}; call(G.run4_3319, undefined, t184571, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t184569, NM(156), SITE(118286), t184570, uint32_t(4)); }); });
(void)({ const Value t184572 = P14_77823; ({ const Value t184573[] = {({ const Value t184574[] = {TX(9463)}; call(G.run4_3319, undefined, t184574, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t184572, NM(156), SITE(118287), t184573, uint32_t(4)); }); });
for (Walk t184575(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t184575.next();) { Value y_77825 = t184575.now();
(void)({ const Value t184576 = P14_77823; ({ const Value t184577[] = {glue({TX(9464), y_77825, TX(9465)}), Value(0.45), TX(1408), Value(0.8)}; invoke(t184576, NM(156), SITE(118288), t184577, uint32_t(4)); }); });
}
return undefined;
}
// rear 110619
Value w13187(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77846 = c[0]; 
(void)({ const Value t184748 = P14_77846; ({ const Value t184749[] = {({ const Value t184750[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box5_3321, undefined, t184750, uint32_t(4)); }), TX(1408)}; invoke(t184748, NM(154), SITE(118342), t184749, uint32_t(2)); }); });
(void)({ const Value t184751 = P14_77846; ({ const Value t184752[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t184751, NM(513), SITE(118343), t184752, uint32_t(3)); }); });
(void)({ const Value t184753 = P14_77846; ({ const Value t184754[] = {({ const Value t184755[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box5_3321, undefined, t184755, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t184753, NM(192), SITE(118344), t184754, uint32_t(4)); }); });
(void)({ const Value t184756 = P14_77846; ({ const Value t184757[] = {({ const Value t184758[] = {G.E56r_3350}; call(G.half2_3316, undefined, t184758, uint32_t(1)); }), TX(2304)}; invoke(t184756, NM(154), SITE(118345), t184757, uint32_t(2)); }); });
(void)({ const Value t184759 = P14_77846; ({ const Value t184760[] = {({ const Value t184761[] = {TX(9481)}; call(G.half2_3316, undefined, t184761, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t184759, NM(192), SITE(118346), t184760, uint32_t(4)); }); });
(void)({ const Value t184762 = P14_77846; ({ const Value t184763[] = {({ const Value t184764[] = {TX(9482)}; call(G.arch_3317, undefined, t184764, uint32_t(1)); }), Value(0.5), TX(2318), Value(0.5)}; invoke(t184762, NM(156), SITE(118347), t184763, uint32_t(4)); }); });
(void)({ const Value t184765 = P14_77846; ({ const Value t184766[] = {({ const Value t184767[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box5_3321, undefined, t184767, uint32_t(5)); }), TX(1408)}; invoke(t184765, NM(154), SITE(118348), t184766, uint32_t(2)); }); });
(void)({ const Value t184768 = P14_77846; ({ const Value t184769[] = {({ const Value t184770[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box5_3321, undefined, t184770, uint32_t(5)); }), TX(1408)}; invoke(t184768, NM(154), SITE(118349), t184769, uint32_t(2)); }); });
(void)({ const Value t184771 = P14_77846; ({ const Value t184772[] = {({ const Value t184773[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box5_3321, undefined, t184773, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t184771, NM(192), SITE(118350), t184772, uint32_t(4)); }); });
(void)({ const Value t184774 = P14_77846; ({ const Value t184775[] = {({ const Value t184776[] = {TX(9483)}; call(G.shut_3318, undefined, t184776, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t184774, NM(1710), SITE(118351), t184775, uint32_t(4)); }); });
(void)({ const Value t184777 = P14_77846; ({ const Value t184778[] = {({ const Value t184779[] = {TX(9484)}; call(G.run4_3319, undefined, t184779, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t184777, NM(1709), SITE(118352), t184778, uint32_t(4)); }); });
(void)({ const Value t184780 = P14_77846; ({ const Value t184781[] = {({ const Value t184782[] = {TX(9485)}; call(G.half2_3316, undefined, t184782, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t184780, NM(192), SITE(118353), t184781, uint32_t(4)); }); });
Value b_77847 = ({ const Value t184783[] = {TX(9486)}; call(G.half2_3316, undefined, t184783, uint32_t(1)); });
(void)({ const Value t184784 = P14_77846; ({ const Value t184785[] = {b_77847}; invoke(t184784, NM(154), SITE(118354), t184785, uint32_t(1)); }); });
(void)({ const Value t184786 = P14_77846; ({ const Value t184787[] = {b_77847, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.2), TX(1621), Value(0.4)}), listed({Value(0.42), TX(1621), Value(0.05)}), listed({Value(0.6), TX(1339), Value(0.0)}), listed({Value(0.82), TX(1339), Value(0.1)}), listed({Value(0.9), TX(1339), Value(0.42)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t184786, NM(192), SITE(118355), t184787, uint32_t(4)); }); });
(void)({ const Value t184788 = P14_77846; ({ const Value t184789[] = {b_77847, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1621), Value(0.65)}), listed({Value(0.08), TX(1621), Value(0.25)}), listed({Value(0.2), TX(1621), Value(0.0)}), listed({Value(0.8), TX(1621), Value(0.0)}), listed({Value(0.92), TX(1621), Value(0.25)}), listed({Value(1.0), TX(1621), Value(0.65)})})}; invoke(t184788, NM(1708), SITE(118356), t184789, uint32_t(4)); }); });
(void)({ const Value t184790 = P14_77846; ({ const Value t184791[] = {({ const Value t184792[] = {TX(9487)}; call(G.half2_3316, undefined, t184792, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(1400), Value(0.34)}), listed({Value(0.75), TX(1400), Value(0.12)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t184790, NM(192), SITE(118357), t184791, uint32_t(4)); }); });
(void)({ const Value t184793 = P14_77846; ({ const Value t184794[] = {({ const Value t184795[] = {TX(9488)}; call(G.arch_3317, undefined, t184795, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.28)}; invoke(t184793, NM(156), SITE(118358), t184794, uint32_t(4)); }); });
(void)({ const Value t184796 = P14_77846; ({ const Value t184797[] = {({ const Value t184798[] = {TX(9489)}; call(G.run4_3319, undefined, t184798, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t184796, NM(1709), SITE(118359), t184797, uint32_t(4)); }); });
(void)({ const Value t184799 = P14_77846; ({ const Value t184800[] = {({ const Value t184801[] = {TX(9490)}; call(G.run4_3319, undefined, t184801, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t184799, NM(1709), SITE(118360), t184800, uint32_t(4)); }); });
(void)({ const Value t184802 = P14_77846; ({ const Value t184803[] = {({ const Value t184804[] = {TX(9491)}; call(G.half2_3316, undefined, t184804, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t184802, NM(192), SITE(118361), t184803, uint32_t(4)); }); });
(void)({ const Value t184805 = P14_77846; ({ const Value t184806[] = {({ const Value t184807[] = {TX(9492)}; call(G.arch_3317, undefined, t184807, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.85)}; invoke(t184805, NM(156), SITE(118362), t184806, uint32_t(4)); }); });
(void)({ const Value t184808 = P14_77846; ({ const Value t184809[] = {({ const Value t184810[] = {TX(9493)}; call(G.arch_3317, undefined, t184810, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t184808, NM(156), SITE(118363), t184809, uint32_t(4)); }); });
(void)({ const Value t184811 = P14_77846; ({ const Value t184812[] = {({ const Value t184813[] = {TX(9494)}; call(G.arch_3317, undefined, t184813, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.3)}; invoke(t184811, NM(156), SITE(118364), t184812, uint32_t(4)); }); });
(void)({ const Value t184814 = P14_77846; ({ const Value t184815[] = {({ const Value t184816[] = {TX(9495)}; call(G.half2_3316, undefined, t184816, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.12)})})}; invoke(t184814, NM(192), SITE(118365), t184815, uint32_t(4)); }); });
(void)({ const Value t184817 = P14_77846; ({ const Value t184818[] = {({ const Value t184819[] = {TX(9496)}; call(G.half2_3316, undefined, t184819, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1621), Value(0.12)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t184817, NM(192), SITE(118366), t184818, uint32_t(4)); }); });
(void)({ const Value t184820 = P14_77846; ({ const Value t184821[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t184820, NM(542), SITE(118367), t184821, uint32_t(4)); }); });
(void)({ const Value t184822 = P14_77846; ({ const Value t184823[] = {({ const Value t184824[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov2_3320, undefined, t184824, uint32_t(3)); }), TX(2304)}; invoke(t184822, NM(154), SITE(118368), t184823, uint32_t(2)); }); });
(void)({ const Value t184825 = P14_77846; ({ const Value t184826[] = {({ const Value t184827[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box5_3321, undefined, t184827, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t184825, NM(154), SITE(118369), t184826, uint32_t(3)); }); });
(void)({ const Value t184828 = P14_77846; ({ const Value t184829[] = {TX(1405), ({ const Value t184830[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box5_3321, undefined, t184830, uint32_t(5)); }), TX(8035)}; invoke(t184828, NM(217), SITE(118370), t184829, uint32_t(3)); }); });
Value L2_77848 = TX(9497);
(void)({ const Value t184831 = P14_77846; ({ const Value t184832[] = {({ const Value t184833[] = {TX(9498)}; call(G.shut_3318, undefined, t184833, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t184831, NM(169), SITE(118371), t184832, uint32_t(3)); }); });
(void)({ const Value t184834 = P14_77846; ({ const Value t184835[] = {TX(23), ({ const Value t184836[] = {L2_77848}; call(G.shut_3318, undefined, t184836, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t184834, NM(217), SITE(118372), t184835, uint32_t(3)); }); });
(void)({ const Value t184837 = P14_77846; ({ const Value t184838[] = {TX(1711), ({ const Value t184839[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov2_3320, undefined, t184839, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t184837, NM(217), SITE(118373), t184838, uint32_t(3)); }); });
(void)({ const Value t184840 = P14_77846; ({ const Value t184841[] = {TX(2329), ({ const Value t184842[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov2_3320, undefined, t184842, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t184840, NM(217), SITE(118374), t184841, uint32_t(3)); }); });
(void)({ const Value t184843 = P14_77846; ({ const Value t184844[] = {({ const Value t184845[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov2_3320, undefined, t184845, uint32_t(4)); }), Value(0.5), TX(1408), Value(0.5)}; invoke(t184843, NM(1709), SITE(118375), t184844, uint32_t(4)); }); });
(void)({ const Value t184846 = P14_77846; ({ const Value t184847[] = {({ const Value t184848[] = {L2_77848}; call(G.shut_3318, undefined, t184848, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t184846, NM(1710), SITE(118376), t184847, uint32_t(4)); }); });
(void)({ const Value t184849 = P14_77846; ({ const Value t184850[] = {({ const Value t184851[] = {TX(9499)}; call(G.shut_3318, undefined, t184851, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t184849, NM(169), SITE(118377), t184850, uint32_t(2)); }); });
(void)({ const Value t184852 = P14_77846; ({ const Value t184853[] = {({ const Value t184854[] = {TX(9500)}; call(G.shut_3318, undefined, t184854, uint32_t(1)); }), TX(1408)}; invoke(t184852, NM(154), SITE(118378), t184853, uint32_t(2)); }); });
(void)({ const Value t184855 = P14_77846; ({ const Value t184856[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t184855, NM(709), SITE(118379), t184856, uint32_t(5)); }); });
(void)({ const Value t184857 = P14_77846; ({ const Value t184858[] = {({ const Value t184859[] = {TX(9501)}; call(G.run4_3319, undefined, t184859, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.75)}; invoke(t184857, NM(1709), SITE(118380), t184858, uint32_t(4)); }); });
(void)({ const Value t184860 = P14_77846; ({ const Value t184861[] = {({ const Value t184862[] = {TX(9502)}; call(G.run4_3319, undefined, t184862, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184860, NM(1709), SITE(118381), t184861, uint32_t(4)); }); });
return undefined;
}
// side4 113953
Value w13331(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78579 = c[0]; Value d_78580 = c[1]; Value x02_78581 = c[2]; Value x12_78582 = c[3]; Value stops2_78583 = c[4]; 
(void)({ const Value t190934 = P14_78579; ({ const Value t190935[] = {d_78580, x02_78581, x12_78582, stops2_78583}; invoke(t190934, NM(1708), SITE(120583), t190935, uint32_t(4)); }); });
(void)({ const Value t190936 = P14_78579; ({ const Value t190937[] = {({ const Value t190938[] = {d_78580}; call(G.mir_3407, undefined, t190938, uint32_t(1)); }), Value((-num(x02_78581))), Value((-num(x12_78582))), stops2_78583}; invoke(t190936, NM(1708), SITE(120584), t190937, uint32_t(4)); }); });
return undefined;
}
// front 115031
Value w13376(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78828 = c[0]; 
Value roof4_78829 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t192823 = P14_78828; ({ const Value t192824[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t192823, NM(513), SITE(121298), t192824, uint32_t(3)); }); });
(void)({ const Value t192825 = P14_78828; ({ const Value t192826[] = {TX(11092), TX(1408)}; invoke(t192825, NM(154), SITE(121299), t192826, uint32_t(2)); }); });
Value G14_78830 = ({ const Value t192827[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3400, undefined, t192827, uint32_t(1)); });
(void)({ const Value t192828[] = {P14_78828, G14_78830, Value(54.0), Value(160.0), made(SHAPE(594), {Value(0.4)})}; call(G.shell3_3404, undefined, t192828, uint32_t(5)); });
Value c2_78831 = ({ const Value t192829[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_3400, undefined, t192829, uint32_t(1)); });
(void)({ const Value t192830 = P14_78828; ({ const Value t192831[] = {c2_78831, roof4_78829}; invoke(t192830, NM(154), SITE(121300), t192831, uint32_t(2)); }); });
(void)({ const Value t192832 = P14_78828; ({ const Value t192833[] = {c2_78831, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.3), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t192832, NM(192), SITE(121301), t192833, uint32_t(4)); }); });
(void)({ const Value t192834 = P14_78828; ({ const Value t192835[] = {c2_78831, Value(0.5), TX(1408), Value(0.8)}; invoke(t192834, NM(156), SITE(121302), t192835, uint32_t(4)); }); });
(void)({ const Value t192836[] = {P14_78828, ({ const Value t192837[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_3400, undefined, t192837, uint32_t(1)); }), ({ const Value t192838[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_3400, undefined, t192838, uint32_t(1)); }), Value(107.0), Value(142.0), listed({listed({Value(14.0), Value(107.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t192836, uint32_t(6)); });
(void)({ const Value t192839 = P14_78828; ({ const Value t192840[] = {TX(11093), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t192839, NM(156), SITE(121303), t192840, uint32_t(4)); }); });
(void)({ const Value t192841 = P14_78828; ({ const Value t192842[] = {TX(11094), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t192841, NM(156), SITE(121304), t192842, uint32_t(4)); }); });
(void)({ const Value t192843 = P14_78828; ({ const Value t192844[] = {({ const Value t192845[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3402, undefined, t192845, uint32_t(5)); }), TX(1430)}; invoke(t192843, NM(154), SITE(121305), t192844, uint32_t(2)); }); });
(void)({ const Value t192846 = P14_78828; ({ const Value t192847[] = {({ const Value t192848[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3402, undefined, t192848, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t192846, NM(156), SITE(121306), t192847, uint32_t(4)); }); });
(void)({ const Value t192849 = P14_78828; ({ const Value t192850[] = {TX(11095), Value(0.5), TX(1407), Value(0.8)}; invoke(t192849, NM(156), SITE(121307), t192850, uint32_t(4)); }); });
Value w_78832 = TX(11096);
(void)({ const Value t192851 = P14_78828; ({ const Value t192852[] = {w_78832, TX(1430)}; invoke(t192851, NM(169), SITE(121308), t192852, uint32_t(2)); }); });
(void)({ const Value t192853[] = {P14_78828, w_78832, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.22), TX(1621), Value(0.25)}), listed({Value(0.5), TX(1339), Value(0.15)}), listed({Value(0.72), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; call(G.side4_3408, undefined, t192853, uint32_t(5)); });
(void)({ const Value t192854 = P14_78828; ({ const Value t192855[] = {w_78832, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.35), TX(1621), Value(0.1)}), listed({Value(0.6), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t192854, NM(1710), SITE(121309), t192855, uint32_t(4)); }); });
(void)({ const Value t192856 = P14_78828; ({ const Value t192857[] = {w_78832, Value(0.5), TX(2299), Value(0.7)}; invoke(t192856, NM(1709), SITE(121310), t192857, uint32_t(4)); }); });
Value b_78833 = ({ const Value t192858[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_3400, undefined, t192858, uint32_t(1)); });
(void)({ const Value t192859 = P14_78828; ({ const Value t192860[] = {b_78833, TX(1430)}; invoke(t192859, NM(154), SITE(121311), t192860, uint32_t(2)); }); });
(void)({ const Value t192861 = P14_78828; ({ const Value t192862[] = {b_78833, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.2), TX(1400), Value(0.5)}), listed({Value(0.32), TX(1339), Value(0.15)}), listed({Value(0.5), TX(1339), Value(0.05)}), listed({Value(0.68), TX(1339), Value(0.15)}), listed({Value(0.8), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t192861, NM(1708), SITE(121312), t192862, uint32_t(4)); }); });
(void)({ const Value t192863 = P14_78828; ({ const Value t192864[] = {b_78833, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(0.2), TX(1400), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t192863, NM(192), SITE(121313), t192864, uint32_t(4)); }); });
(void)({ const Value t192865 = P14_78828; ({ const Value t192866[] = {b_78833, Value(0.55), TX(2299), Value(0.8)}; invoke(t192865, NM(156), SITE(121314), t192866, uint32_t(4)); }); });
for (Walk t192867(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t192867.next();) { const Value t192868 = listOf(t192867.now()); Value a2_78837 = element(t192868, 0.0); Value c1_78838 = element(t192868, 1.0); Value y_78839 = element(t192868, 2.0);
(void)({ const Value t192869 = P14_78828; ({ const Value t192870[] = {glue({TX(2295), a2_78837, TX(11097), Value((num(a2_78837) - 1.0)), TX(11098), add(c1_78838, Value(1.0)), TX(9335), c1_78838, TX(25), y_78839}), Value(0.7), ((equal(a2_78837, Value(13.0)) || equal(a2_78837, Value(30.0))) ? TX(1339) : TX(1621)), Value(0.6)}; invoke(t192869, NM(1709), SITE(121315), t192870, uint32_t(4)); }); });
}
(void)({ const Value t192871 = P14_78828; ({ const Value t192872[] = {TX(11099), Value(0.5), TX(1339), Value(0.5)}; invoke(t192871, NM(156), SITE(121316), t192872, uint32_t(4)); }); });
(void)({ const Value t192873 = P14_78828; ({ const Value t192874[] = {TX(11100), Value(0.4), TX(1339), Value(0.5)}; invoke(t192873, NM(1709), SITE(121317), t192874, uint32_t(4)); }); });
Value f3_78834 = TX(11101); Value i_78835 = TX(11102);
(void)({ const Value t192875 = P14_78828; ({ const Value t192876[] = {f3_78834, TX(1407)}; invoke(t192875, NM(154), SITE(121318), t192876, uint32_t(2)); }); });
(void)({ const Value t192877 = P14_78828; ({ const Value t192878[] = {f3_78834, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t192877, NM(192), SITE(121319), t192878, uint32_t(4)); }); });
(void)({ const Value t192879 = P14_78828; ({ const Value t192880[] = {f3_78834, Value(0.4), TX(1408), Value(0.7)}; invoke(t192879, NM(156), SITE(121320), t192880, uint32_t(4)); }); });
(void)({ const Value t192881 = P14_78828; ({ const Value t192882[] = {i_78835, TX(1408)}; invoke(t192881, NM(154), SITE(121321), t192882, uint32_t(2)); }); });
for (Walk t192883(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t192883.next();) { const Value t192884 = listOf(t192883.now()); Value y_78840 = element(t192884, 0.0); Value x_78841 = element(t192884, 1.0);
{
(void)({ const Value t192885 = P14_78828; ({ const Value t192886[] = {glue({TX(2295), Value((-num(x_78841))), TX(25), y_78840, TX(2296), x_78841, TX(25), y_78840}), Value(1.0), TX(2336), Value(1.0)}; invoke(t192885, NM(156), SITE(121322), t192886, uint32_t(4)); }); });
(void)({ const Value t192887 = P14_78828; ({ const Value t192888[] = {glue({TX(2295), Value((-num(x_78841))), TX(25), Value((num(y_78840) - 0.5)), TX(2296), x_78841, TX(25), Value((num(y_78840) - 0.5))}), Value(0.3), TX(1408), Value(0.6)}; invoke(t192887, NM(156), SITE(121323), t192888, uint32_t(4)); }); });
}
}
(void)({ const Value t192889 = P14_78828; ({ const Value t192890[] = {TX(11103), Value(0.8), TX(2336), Value(0.9)}; invoke(t192889, NM(1709), SITE(121324), t192890, uint32_t(4)); }); });
(void)({ const Value t192891 = P14_78828; ({ const Value t192892[] = {TX(11104), TX(2317)}; invoke(t192891, NM(169), SITE(121325), t192892, uint32_t(2)); }); });
(void)({ const Value t192893 = P14_78828; ({ const Value t192894[] = {TX(11105), Value(0.4), TX(1408), Value(0.7)}; invoke(t192893, NM(1709), SITE(121326), t192894, uint32_t(4)); }); });
(void)({ const Value t192895[] = {P14_78828, Value(49.6), Value(81.4), Value(7.4), TX(166)}; call(G.glassRound_3410, undefined, t192895, uint32_t(5)); });
(void)({ const Value t192896 = P14_78828; ({ const Value t192897[] = {({ const Value t192898[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_3403, undefined, t192898, uint32_t(3)); }), TX(1408), Value(0.5)}; invoke(t192896, NM(169), SITE(121327), t192897, uint32_t(3)); }); });
(void)({ const Value t192899 = P14_78828; ({ const Value t192900[] = {({ const Value t192901[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_3403, undefined, t192901, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t192899, NM(169), SITE(121328), t192900, uint32_t(2)); }); });
(void)({ const Value t192902 = P14_78828; ({ const Value t192903[] = {TX(1711), ({ const Value t192904[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_3403, undefined, t192904, uint32_t(3)); })}; invoke(t192902, NM(217), SITE(121329), t192903, uint32_t(2)); }); });
(void)({ const Value t192905 = P14_78828; ({ const Value t192906[] = {({ const Value t192907[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_3403, undefined, t192907, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t192905, NM(1709), SITE(121330), t192906, uint32_t(4)); }); });
(void)({ const Value t192908 = P14_78828; ({ const Value t192909[] = {TX(11106), TX(1551), Value(0.5)}; invoke(t192908, NM(169), SITE(121331), t192909, uint32_t(3)); }); });
Value m3_78836 = TX(11107);
(void)({ const Value t192910 = P14_78828; ({ const Value t192911[] = {m3_78836, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t192910, NM(154), SITE(121332), t192911, uint32_t(2)); }); });
(void)({ const Value t192912 = P14_78828; ({ const Value t192913[] = {m3_78836, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t192912, NM(192), SITE(121333), t192913, uint32_t(4)); }); });
(void)({ const Value t192914 = P14_78828; ({ const Value t192915[] = {m3_78836, Value(0.45), TX(1408), Value(0.7)}; invoke(t192914, NM(156), SITE(121334), t192915, uint32_t(4)); }); });
(void)({ const Value t192916 = P14_78828; ({ const Value t192917[] = {({ const Value t192918[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3403, undefined, t192918, uint32_t(3)); }), TX(2317)}; invoke(t192916, NM(169), SITE(121335), t192917, uint32_t(2)); }); });
(void)({ const Value t192919 = P14_78828; ({ const Value t192920[] = {({ const Value t192921[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3403, undefined, t192921, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.7)}; invoke(t192919, NM(1709), SITE(121336), t192920, uint32_t(4)); }); });
(void)({ const Value t192922 = P14_78828; ({ const Value t192923[] = {TX(11108), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t192922, NM(169), SITE(121337), t192923, uint32_t(2)); }); });
(void)({ const Value t192924 = P14_78828; ({ const Value t192925[] = {TX(11108), Value(0.4), TX(1408), Value(0.7)}; invoke(t192924, NM(1709), SITE(121338), t192925, uint32_t(4)); }); });
(void)({ const Value t192926 = P14_78828; ({ const Value t192927[] = {({ const Value t192928[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_3402, undefined, t192928, uint32_t(5)); }), TX(1408)}; invoke(t192926, NM(169), SITE(121339), t192927, uint32_t(2)); }); });
(void)({ const Value t192929 = P14_78828; ({ const Value t192930[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t192929, NM(542), SITE(121340), t192930, uint32_t(4)); }); });
return undefined;
}
// draw 117297
Value w13452(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79458 = c[0]; 
for (Walk t196760(listed({Value((-1.0)), Value(1.0)})); t196760.next();) { Value s2_79461 = t196760.now();
{
Value d_79462 = glue({TX(2295), Value((num(s2_79461) * 9.6)), TX(11883), Value((num(s2_79461) * 13.4)), TX(11884), Value((num(s2_79461) * 14.4)), TX(11885), Value((num(s2_79461) * 11.6)), TX(11886)});
(void)({ const Value t196761 = P14_79458; ({ const Value t196762[] = {d_79462, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t196761, NM(154), SITE(122841), t196762, uint32_t(2)); }); });
(void)({ const Value t196763 = P14_79458; ({ const Value t196764[] = {d_79462, Value(0.3), TX(2299), Value(0.8)}; invoke(t196763, NM(156), SITE(122842), t196764, uint32_t(4)); }); });
}
}
Value R3_79459 = TX(11887);
(void)({ const Value t196765 = P14_79458; ({ const Value t196766[] = {R3_79459, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t196765, NM(156), SITE(122843), t196766, uint32_t(4)); }); });
{
Value c2_79463 = get(P14_79458, NM(99), SITE(122844));
(void)({ const Value t196767 = c2_79463; invoke(t196767, NM(54), SITE(122845), nullptr, uint32_t(0)); });
(void)({ Value t196769; t196769 = ({ const Value t196770 = c2_79463; const Value t196771 = get(t196770, NM(1093), SITE(122846)); if (t196771.none()) goto L196768; ({ const Value t196772[] = {listed({Value(0.55), Value(0.55)})}; call(t196771, t196770, t196772, uint32_t(1)); }); }); L196768: t196769; });
(void)({ const Value t196773 = P14_79458; ({ const Value t196774[] = {R3_79459, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t196773, NM(156), SITE(122847), t196774, uint32_t(4)); }); });
(void)({ const Value t196775 = c2_79463; invoke(t196775, NM(61), SITE(122848), nullptr, uint32_t(0)); });
}
(void)({ const Value t196776 = P14_79458; ({ const Value t196777[] = {TX(11888), Value(0.5), TX(1551), Value(0.5)}; invoke(t196776, NM(156), SITE(122849), t196777, uint32_t(4)); }); });
for (Walk t196778(listed({Value((-1.0)), Value(1.0)})); t196778.next();) { Value s2_79464 = t196778.now();
{
Value G14_79466 = glue({TX(2295), f13453(listed({listed({Value(11.0), Value(11.0)})}), s2_79464), TX(2312), f13453(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_79464), TX(2312), f13453(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_79464), TX(2296), f13453(listed({listed({Value(12.6), Value((-7.4))})}), s2_79464), TX(2312), f13453(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_79464), TX(2312), f13453(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_79464), TX(2312), f13453(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_79464), TX(2297)});
(void)({ const Value t196779 = P14_79458; ({ const Value t196780[] = {G14_79466, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t196779, NM(154), SITE(122850), t196780, uint32_t(2)); }); });
(void)({ const Value t196781 = P14_79458; ({ const Value t196782[] = {G14_79466, Value(({ double t196783 = (num(s2_79464) * 8.0); Jmin(t196783, (num(s2_79464) * 18.5)); })), Value(({ double t196784 = (num(s2_79464) * 8.0); Jmax(t196784, (num(s2_79464) * 18.5)); })), (less(s2_79464, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.08)}), listed({Value(1.0), TX(1408), Value(0.4)})}) : listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.4), TX(1551), Value(0.08)}), listed({Value(1.0), TX(1408), Value(0.3)})}))}; invoke(t196781, NM(1708), SITE(122851), t196782, uint32_t(4)); }); });
(void)({ const Value t196785 = P14_79458; ({ const Value t196786[] = {G14_79466, Value(0.3), TX(1408), Value(0.7)}; invoke(t196785, NM(156), SITE(122852), t196786, uint32_t(4)); }); });
}
}
Value F6_79460 = TX(11889);
(void)({ const Value t196787 = P14_79458; ({ const Value t196788[] = {F6_79460, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t196787, NM(192), SITE(122853), t196788, uint32_t(4)); }); });
(void)({ const Value t196789 = P14_79458; ({ const Value t196790[] = {F6_79460, Value(0.3), TX(2299), Value(0.7)}; invoke(t196789, NM(156), SITE(122854), t196790, uint32_t(4)); }); });
(void)({ const Value t196791 = P14_79458; ({ const Value t196792[] = {({ const Value t196793[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box6_3371, undefined, t196793, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t196791, NM(154), SITE(122855), t196792, uint32_t(2)); }); });
(void)({ const Value t196794 = P14_79458; ({ const Value t196795[] = {({ const Value t196796[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_3370, undefined, t196796, uint32_t(3)); }), TX(1408)}; invoke(t196794, NM(154), SITE(122856), t196795, uint32_t(2)); }); });
(void)({ const Value t196797 = P14_79458; ({ const Value t196798[] = {({ const Value t196799[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3370, undefined, t196799, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t196797, NM(154), SITE(122857), t196798, uint32_t(2)); }); });
(void)({ const Value t196800 = P14_79458; ({ const Value t196801[] = {({ const Value t196802[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3370, undefined, t196802, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t196800, NM(192), SITE(122858), t196801, uint32_t(4)); }); });
(void)({ const Value t196803 = P14_79458; ({ const Value t196804[] = {({ const Value t196805[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_3370, undefined, t196805, uint32_t(4)); }), TX(1407)}; invoke(t196803, NM(154), SITE(122859), t196804, uint32_t(2)); }); });
(void)({ const Value t196806 = P14_79458; ({ const Value t196807[] = {({ const Value t196808[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_3370, undefined, t196808, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t196806, NM(154), SITE(122860), t196807, uint32_t(2)); }); });
for (Walk t196809(listed({Value((-8.9)), Value(8.9)})); t196809.next();) { Value x_79470 = t196809.now();
{
(void)({ const Value t196810 = P14_79458; ({ const Value t196811[] = {({ const Value t196812[] = {x_79470, Value(0.9), Value(1.45)}; call(G.ell_3370, undefined, t196812, uint32_t(3)); }), TX(1408)}; invoke(t196810, NM(154), SITE(122861), t196811, uint32_t(2)); }); });
(void)({ const Value t196813 = P14_79458; ({ const Value t196814[] = {({ const Value t196815[] = {x_79470, Value(0.9), Value(1.45)}; call(G.ell_3370, undefined, t196815, uint32_t(3)); }), Value(0.25), TX(2336), Value(0.7)}; invoke(t196813, NM(156), SITE(122862), t196814, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 118246
Value w13487(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79645 = c[0]; 
(void)({ const Value t198654[] = {P14_79645, Value(1.4), Value(24.6)}; call(G.stalks_3330, undefined, t198654, uint32_t(3)); });
Value c2_79646 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t198655(listed({Value((-1.0)), Value(1.0)})); t198655.next();) { Value k_79647 = t198655.now();
(void)({ const Value t198656[] = {P14_79645, listed({listed({Value((num(k_79647) * 4.0)), Value(0.4)}), listed({Value((num(k_79647) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_79646}; call(G.spoke2_3328, undefined, t198656, uint32_t(5)); });
}
(void)({ const Value t198657[] = {P14_79645, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_79646}; call(G.spoke2_3328, undefined, t198657, uint32_t(5)); });
(void)({ const Value t198658[] = {P14_79645, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_3327, undefined, t198658, uint32_t(4)); });
(void)({ const Value t198659 = P14_79645; ({ const Value t198660[] = {({ const Value t198661[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3320, undefined, t198661, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t198659, NM(192), SITE(123482), t198660, uint32_t(4)); }); });
(void)({ const Value t198662 = P14_79645; ({ const Value t198663[] = {({ const Value t198664[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3320, undefined, t198664, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t198662, NM(156), SITE(123483), t198663, uint32_t(4)); }); });
{ double k_79648 = 0.0;
for (; (k_79648 < 6.0); (k_79648 = (k_79648 + 1.0))) {
(void)({ const Value t198666 = P14_79645; ({ const Value t198667[] = {({ const Value t198668[] = {Value((5.2 * std::cos((k_79648 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_79648 * 1.047))))), Value(0.5)}; call(G.ov2_3320, undefined, t198668, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t198666, NM(154), SITE(123484), t198667, uint32_t(2)); }); });
} }
(void)({ const Value t198669 = P14_79645; ({ const Value t198670[] = {({ const Value t198671[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov2_3320, undefined, t198671, uint32_t(3)); }), TX(1408)}; invoke(t198669, NM(154), SITE(123485), t198670, uint32_t(2)); }); });
(void)({ const Value t198672 = P14_79645; ({ const Value t198673[] = {({ const Value t198674[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3320, undefined, t198674, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t198672, NM(154), SITE(123486), t198673, uint32_t(2)); }); });
(void)({ const Value t198675 = P14_79645; ({ const Value t198676[] = {({ const Value t198677[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3320, undefined, t198677, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t198675, NM(192), SITE(123487), t198676, uint32_t(4)); }); });
return undefined;
}
// born 120103
Value w13625(const Call& c) { (void)c;      
return ({ const Value t201796[] = {({ const Value t201797[] = {TX(12612), TX(12613)}; construct(global(NM(3011), SITE(124650)), t201797, uint32_t(2)); }), made(SHAPE(1921), {TX(12614)})}; construct(global(NM(3012), SITE(124651)), t201796, uint32_t(2)); });
}
// levelName 120451
Value w13655(const Call& c) { Globals& G = *now_; (void)c;     Value level2_80488 = c[0]; Value r_80489 = c[1]; 
return ({ Value t202159 = get(element(G.LEVELS3_3523, level2_80488), NM(18), SITE(124998)); add(t202159, (truthy(lengthOf(({ const Value t202158[] = {level2_80488, r_80489}; call(G.changed_3524, undefined, t202158, uint32_t(2)); }), SITE(124999))) ? TX(12618) : TX(26))); });
}
// paint 120590
Value w13677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_80573 = c[0]; Value q2_80574 = c[1]; 
Value c2_80575 = get(self, NM(99), SITE(125194)); double px3_80576 = (num(get(q2_80574, NM(1723), SITE(125195))) * 1.1); double size2_80577 = ((px3_80576 > 220.0) ? 512.0 : ((px3_80576 > 90.0) ? 256.0 : 128.0)); Value old2_80578 = get(get(K_80573, NM(99), SITE(125196)), NM(1461), SITE(125197));
if (((!truthy(get(q2_80574, NM(93), SITE(125198))) || less(get(get(q2_80574, NM(93), SITE(125199)), NM(32), SITE(125200)), Value(size2_80577), 0)) || less(get(get(q2_80574, NM(93), SITE(125201)), NM(32), SITE(125202)), Value((size2_80577 * 2.0)), 1))) {
{
if (truthy(get(q2_80574, NM(93), SITE(125203)))) {
(void)({ const Value t202382 = get(self, NM(445), SITE(125204)); ({ const Value t202383[] = {get(q2_80574, NM(93), SITE(125205))}; invoke(t202382, NM(5), SITE(125206), t202383, uint32_t(1)); }); });
}
(void)({ const Value t202386 = ({ const Value t202384 = self; ({ const Value t202385[] = {Value(size2_80577)}; invoke(t202384, NM(1172), SITE(125207), t202385, uint32_t(1)); }); }); set(q2_80574, NM(93), t202386, SITE(125208)); t202386; });
}
}
Value S37_80579 = get(get(q2_80574, NM(93), SITE(125209)), NM(32), SITE(125210)); double M6_80580 = (num(S37_80579) / ({ Value t202388 = get(q2_80574, NM(263), SITE(125211)); Jmax(num(t202388), num(({ Value t202387 = get(q2_80574, NM(603), SITE(125212)); add(t202387, get(q2_80574, NM(730), SITE(125213))); }))); })); Value z_80581 = ({ const Value t202389 = get(q2_80574, NM(2892), SITE(125214)); !t202389.none() ? t202389 : get(q2_80574, NM(74), SITE(125215)); }); Value X_80582 = ({ const Value t202390 = get(q2_80574, NM(2891), SITE(125216)); !t202390.none() ? t202390 : get(q2_80574, NM(76), SITE(125217)); }); double m3_80583 = ({ Value t202392 = get(K_80573, NM(154), SITE(125218)); (num(t202392) / num(add(z_80581, ({ const Value t202391 = get(K_80573, NM(249), SITE(125219)); truthy(t202391) ? t202391 : Value(0.0); })))); }); double k_80584 = (M6_80580 / m3_80583); Value C3_80585 = get(K_80573, NM(99), SITE(125220));
if (!equal(get(old2_80578, NM(51), SITE(125221)), Value(512.0))) {
(void)({ const double t202394 = ({ const double t202393 = 512.0; set(old2_80578, NM(338), Value(t202393), SITE(125222)); t202393; }); set(old2_80578, NM(51), Value(t202394), SITE(125223)); t202394; });
}
(void)({ const Value t202395 = C3_80585; invoke(t202395, NM(54), SITE(125224), nullptr, uint32_t(0)); });
(void)({ const Value t202396 = C3_80585; ({ const Value t202397[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t202396, NM(1008), SITE(125225), t202397, uint32_t(6)); }); });
(void)({ const Value t202398 = C3_80585; ({ const Value t202399[] = {Value(0.0), Value(0.0), S37_80579, S37_80579}; invoke(t202398, NM(1687), SITE(125226), t202399, uint32_t(4)); }); });
Value x_80586 = ({ const Value t202400 = K_80573; ({ const Value t202401[] = {X_80582, z_80581}; invoke(t202400, NM(260), SITE(125227), t202401, uint32_t(2)); }); }); Value y_80587 = ({ const Value t202402 = K_80573; ({ const Value t202403[] = {({ const Value t202404[] = {K_80573, X_80582}; call(G.A__3532, undefined, t202404, uint32_t(2)); }), z_80581}; invoke(t202402, NM(261), SITE(125228), t202403, uint32_t(2)); }); });
(void)({ const Value t202405 = C3_80585; ({ const Value t202406[] = {Value(k_80584), Value(0.0), Value(0.0), Value(k_80584), Value(({ double t202407 = (num(S37_80579) / 2.0); (t202407 - (num(x_80586) * k_80584)); })), Value(({ double t202408 = (num(S37_80579) - (num(get(q2_80574, NM(730), SITE(125229))) * M6_80580)); (t202408 - (num(y_80587) * k_80584)); }))}; invoke(t202405, NM(1008), SITE(125230), t202406, uint32_t(6)); }); });
{ Finally fin_202409([&] {
(void)({ const Value t202410 = C3_80585; invoke(t202410, NM(61), SITE(125231), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t202411 = q2_80574; invoke(t202411, NM(229), SITE(125232), nullptr, uint32_t(0)); });
}
}
(void)({ c2_80575; undefined; });
(void)({ const double t202412 = M6_80580; set(q2_80574, NM(1122), Value(t202412), SITE(125233)); t202412; });
(void)({ const Value t202413 = get(q2_80574, NM(730), SITE(125234)); set(q2_80574, NM(3021), t202413, SITE(125235)); t202413; });
(void)({ const double t202414 = 0.0; set(q2_80574, NM(1143), Value(t202414), SITE(125236)); t202414; });
if (equal(S37_80579, Value(512.0))) {
(void)({ const Value t202415 = get(self, NM(278), SITE(125237)); ({ const Value t202416[] = {get(q2_80574, NM(93), SITE(125238)), old2_80578}; invoke(t202415, NM(134), SITE(125239), t202416, uint32_t(2)); }); });
} else {
{
Value o_80588 = get(get(self, NM(99), SITE(125240)), NM(1461), SITE(125241));
if (!equal(get(o_80588, NM(51), SITE(125242)), S37_80579)) {
(void)({ const Value t202418 = ({ const Value t202417 = S37_80579; set(o_80588, NM(338), t202417, SITE(125243)); t202417; }); set(o_80588, NM(51), t202418, SITE(125244)); t202418; });
} else {
(void)({ const Value t202419 = get(self, NM(99), SITE(125245)); ({ const Value t202420[] = {Value(0.0), Value(0.0), S37_80579, S37_80579}; invoke(t202419, NM(1687), SITE(125246), t202420, uint32_t(4)); }); });
}
(void)({ const Value t202421 = get(self, NM(99), SITE(125247)); ({ const Value t202422[] = {old2_80578, Value(0.0), Value(0.0)}; invoke(t202421, NM(152), SITE(125248), t202422, uint32_t(3)); }); });
(void)({ const Value t202423 = get(self, NM(278), SITE(125249)); ({ const Value t202424[] = {get(q2_80574, NM(93), SITE(125250)), o_80588}; invoke(t202423, NM(134), SITE(125251), t202424, uint32_t(2)); }); });
}
}
return undefined;
}
// M4 121484
Value w13746(const Call& c) { (void)c;      
return ({ const Value t203539[] = {Value(16.0)}; construct(global(NM(485), SITE(126118)), t203539, uint32_t(1)); });
}
// constructor 121512
Value w13747(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81104 = c[0]; 
(void)({ const Value t203540 = gl_81104; set(self, NM(278), t203540, SITE(126119)); t203540; });
(void)({ const bool t203541 = false; set(self, NM(171), Value(t203541), SITE(126120)); t203541; });
(void)({ const Value t203542 = made(SHAPE(1935), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3046), t203542, SITE(126121)); t203542; });
return self;
}
// door 124558
Value w14068(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82838 = c[0]; 
(void)({ const Value t208219 = D9_82838; ({ const Value t208220[] = {TX(12847), Value(0.3), G.STITCH_3656, Value(0.75)}; invoke(t208219, NM(156), SITE(129983), t208220, uint32_t(4)); }); });
(void)({ const Value t208221 = D9_82838; ({ const Value t208222[] = {TX(12848), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t208221, NM(154), SITE(129984), t208222, uint32_t(2)); }); });
(void)({ const Value t208223 = D9_82838; ({ const Value t208224[] = {TX(12848), Value(0.4), TX(1408), Value(0.7)}; invoke(t208223, NM(306), SITE(129985), t208224, uint32_t(4)); }); });
(void)({ const Value t208225 = D9_82838; ({ const Value t208226[] = {TX(12849), Value(0.3), G.STITCH_3656, Value(0.6)}; invoke(t208225, NM(156), SITE(129986), t208226, uint32_t(4)); }); });
(void)({ const Value t208227 = D9_82838; ({ const Value t208228[] = {({ const Value t208229 = D9_82838; ({ const Value t208230[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t208229, NM(204), SITE(129987), t208230, uint32_t(5)); }); }), TX(1408)}; invoke(t208227, NM(154), SITE(129988), t208228, uint32_t(2)); }); });
(void)({ const Value t208231 = D9_82838; ({ const Value t208232[] = {TX(12850), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t208231, NM(192), SITE(129989), t208232, uint32_t(3)); }); });
(void)({ const Value t208233 = D9_82838; ({ const Value t208234[] = {TX(12851), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t208233, NM(154), SITE(129990), t208234, uint32_t(4)); }); });
(void)({ const Value t208235 = D9_82838; ({ const Value t208236[] = {TX(12852), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t208235, NM(156), SITE(129991), t208236, uint32_t(5)); }); });
return undefined;
}
// turbo 126576
Value w14299(const Call& c) { Globals& G = *now_; (void)c;     Value p_83431 = c[0]; Value t210265 = c[1]; if (t210265.undef()) t210265 = Value(object()); Value s2_83432 = t210265; 
Value C3_83433 = (truthy(get(s2_83432, NM(1313), SITE(131264))) ? TX(2402) : TX(13040)); Value H5_83434 = (truthy(get(s2_83432, NM(1313), SITE(131265))) ? TX(13041) : G.RUST3_3716);
(void)({ const Value t210266 = p_83431; ({ const Value t210267[] = {TX(13042), H5_83434}; invoke(t210266, NM(755), SITE(131266), t210267, uint32_t(2)); }); });
(void)({ const Value t210268 = p_83431; ({ const Value t210269[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(13043)}; invoke(t210268, NM(80), SITE(131267), t210269, uint32_t(4)); }); });
(void)({ const Value t210270 = p_83431; ({ const Value t210271[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(2407)}; invoke(t210270, NM(97), SITE(131268), t210271, uint32_t(5)); }); });
(void)({ const Value t210272 = p_83431; ({ const Value t210273[] = {Value(0.085), Value(0.1), Value(0.085), C3_83433}; invoke(t210272, NM(80), SITE(131269), t210273, uint32_t(4)); }); });
(void)({ const Value t210274 = p_83431; ({ const Value t210275[] = {Value(0.085), Value(0.1), Value(0.045), TX(2400)}; invoke(t210274, NM(80), SITE(131270), t210275, uint32_t(4)); }); });
(void)({ const Value t210276 = p_83431; ({ const Value t210277[] = {Value(0.085), Value(0.1), Value(function(w14300, "", 1, {}, 2)), ({ const Value t210278 = get(s2_83432, NM(505), SITE(131271)); truthy(t210278) ? t210278 : Value(0.0); })}; invoke(t210276, NM(404), SITE(131272), t210277, uint32_t(4)); }); });
(void)({ const Value t210279 = p_83431; ({ const Value t210280[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C3_83433}; invoke(t210279, NM(571), SITE(131273), t210280, uint32_t(2)); }); });
return undefined;
}
// C3 127205
Value f14388(Value a2_83695, Value b_83696, bool late_83692) { 
return (late_83692 ? b_83696 : a2_83695);
}
// flatDrop 128426
Value w14490(const Call& c) { Globals& G = *now_; (void)c;     Value i_84113 = c[0]; Value at11_84114 = c[1]; 
Value w_84115 = ({ Value t211953 = get(element(G.ART_1119, i_84113), NM(552), SITE(132192)); element(t211953, (truthy(at11_84114) ? (num(lengthOf(get(element(G.ART_1119, i_84113), NM(552), SITE(132193)), SITE(132194))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t211954 = get(w_84115, NM(97), SITE(132195)); (num(t211954) - num(get(w_84115, NM(182), SITE(132196)))); }) - 0.045)));
}
// function 128836
Value w14526(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_84309 = truthy(c.fn->held_()[0]);   
if (lid6_84309) {
(void)({ const double t212772 = 1.0; set(self, NM(3187), Value(t212772), SITE(132822)); t212772; });
}
(void)({ const double t212773 = Jmax(num(get(self, NM(879), SITE(132823))), 1.0); set(self, NM(879), Value(t212773), SITE(132824)); t212773; });
return undefined;
}
// function 130151
Value w14598(const Call& c) { (void)c;   const Value t_84935 = c.fn->held_()[0];  Value i_84936 = c[0]; 
return ({ const Value t214814 = ({ const Value t214812 = Value(Jmin(255.0, (Jround((num(({ const Value t214809[] = {({ const Value t214810 = t_84935; ({ const Value t214811[] = {i_84936, add(i_84936, Value(2.0))}; invoke(t214810, NM(187), SITE(134665), t214811, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(134664)), undefined, t214809, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t214813[] = {Value(16.0)}; invoke(t214812, NM(954), SITE(134666), t214813, uint32_t(1)); }); }); ({ const Value t214815[] = {Value(2.0), TX(33)}; invoke(t214814, NM(955), SITE(134667), t214815, uint32_t(2)); }); });
}
// waits 131178
Value w14682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t216247; t216247 = ({ const Value t216248 = get(self, NM(3277), SITE(136057)); if (t216248.none()) goto L216246; get(t216248, NM(3278), SITE(136058)); }); L216246: t216247; }))) {
return made(SHAPE(2024), {get(get(self, NM(3277), SITE(136059)), NM(3278), SITE(136060))});
}
return ((!truthy(get(self, NM(2235), SITE(136064))) || !truthy(get(self, NM(2017), SITE(136065)))) ? null : (truthy(get(self, NM(1441), SITE(136063))) ? ({ const Value t216249 = get(self, NM(1441), SITE(136061)); invoke(t216249, NM(1550), SITE(136062), nullptr, uint32_t(0)); }) : made(SHAPE(1923), {G.START_17})));
}
// function 131329
Value w14696(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_85599 = c.fn->held_()[0]; const Value x_85564 = c.fn->held_()[1]; const Value X_85595 = c.fn->held_()[2]; const Value w_85565 = c.fn->held_()[3]; const Value end_85568 = c.fn->held_()[4]; const double k_85593 = num(c.fn->held_()[5]); const double m0_85618 = num(c.fn->held_()[6]); const double eye3_85594 = num(c.fn->held_()[7]); const double thin2_85616 = num(c.fn->held_()[8]); const Value smear_85615 = c.fn->held_()[9]; const Value FIN_85567 = c.fn->held_()[10];  Value y_85623 = c[0]; Value l_85624 = c[1]; 
(void)({ const Value t216745 = (truthy(ve_85599) ? ({ const Value t216744[] = {get(get(ve_85599, NM(956), SITE(136621)), NM(162), SITE(136622)), Value((truthy(l_85624) ? 0.45 : 0.7))}; call(G.css_1312, undefined, t216744, uint32_t(2)); }) : (truthy(l_85624) ? TX(317) : TX(4725))); set(x_85564, NM(49), t216745, SITE(136623)); t216745; });
(void)({ const Value t216746 = x_85564; ({ const Value t216747[] = {Value(Jmax(0.0, f14694(Value((-G.BACK3_3919)), eye3_85594, k_85593))), y_85623, Value(({ double t216748 = Jmin(num(w_85565), f14694(end_85568, eye3_85594, k_85593)); (t216748 - Jmax(0.0, f14694(Value((-G.BACK3_3919)), eye3_85594, k_85593))); })), Value(1.0)}; invoke(t216746, NM(235), SITE(136624), t216747, uint32_t(4)); }); });
if ((f14694(Value((-7.0)), eye3_85594, k_85593) > 0.0)) {
{
(void)({ const Value t216749 = TX(13311); set(x_85564, NM(49), t216749, SITE(136625)); t216749; });
(void)({ const Value t216750 = x_85564; ({ const Value t216751[] = {Value(f14694(Value((-13.0)), eye3_85594, k_85593)), add(y_85623, Value(1.0)), Value((6.0 * k_85593)), Value(3.0)}; invoke(t216750, NM(235), SITE(136626), t216751, uint32_t(4)); }); });
{ double q2_85625 = 0.0;
for (; (q2_85625 < 4.0); (q2_85625 = (q2_85625 + 1.0))) {
{
(void)({ const Value t216753 = TX(13312); set(x_85564, NM(49), t216753, SITE(136627)); t216753; });
(void)({ const Value t216754 = x_85564; ({ const Value t216755[] = {Value(f14694(Value(((-12.6) + (q2_85625 * 1.5))), eye3_85594, k_85593)), add(y_85623, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_85625) & i32(1.0)))) * k_85593)), Value(1.0)}; invoke(t216754, NM(235), SITE(136628), t216755, uint32_t(4)); }); });
}
} }
}
}
{ double m3_85626 = m0_85618;
for (; ({ double t216757 = m3_85626; (t216757 < ((eye3_85594 + (num(w_85565) / k_85593)) + 5.0)); }); (void)(m3_85626 = (m3_85626 + 5.0))) {
if ((({ double t216758 = m3_85626; (t216758 >= (-G.BACK3_3919)); }) && less(Value(m3_85626), end_85568, 2))) {
{
bool big3_85627 = (Jmod(m3_85626, 20.0) == 0.0);
(void)({ const Value t216760 = (truthy(ve_85599) ? ({ const Value t216759[] = {get(get(ve_85599, NM(956), SITE(136629)), NM(162), SITE(136630)), Value((big3_85627 ? 0.9 : 0.4))}; call(G.css_1312, undefined, t216759, uint32_t(2)); }) : (big3_85627 ? TX(2512) : TX(317))); set(x_85564, NM(49), t216760, SITE(136631)); t216760; });
(void)({ const double t216761 = thin2_85616; set(x_85564, NM(151), Value(t216761), SITE(136632)); t216761; });
(void)({ const Value t216762 = x_85564; ({ const Value t216763[] = {Value(({ double t216764 = f14694(Value(m3_85626), eye3_85594, k_85593); (t216764 - (num(smear_85615) / 2.0)); })), add(y_85623, Value(1.0)), add(Value(1.0), smear_85615), Value((big3_85627 ? 7.0 : 4.0))}; invoke(t216762, NM(235), SITE(136633), t216763, uint32_t(4)); }); });
(void)({ const double t216765 = 1.0; set(x_85564, NM(151), Value(t216765), SITE(136634)); t216765; });
if (truthy(({ const bool t216766 = (((big3_85627 && (Jmod(m3_85626, 100.0) == 0.0)) && (m3_85626 > 0.0)) && less(Value(m3_85626), FIN_85567, 0)); !t216766 ? Value(t216766) : l_85624; }))) {
{
(void)({ const Value t216768 = ({ const Value t216767[] = {Value(11.0)}; call(G.F_114, undefined, t216767, uint32_t(1)); }); set(x_85564, NM(48), t216768, SITE(136635)); t216768; });
if (truthy(ve_85599)) {
(void)({ const Value t216769 = ve_85599; ({ const Value t216770[] = {x_85564, add(Value(m3_85626), TX(1586)), Value((f14694(Value(m3_85626), eye3_85594, k_85593) + 4.0)), Value((num(y_85623) - 4.0)), get(G.C_113, NM(59), SITE(136636))}; invoke(t216769, NM(60), SITE(136637), t216770, uint32_t(5)); }); });
} else {
{
(void)({ const Value t216771 = get(G.C_113, NM(210), SITE(136638)); set(x_85564, NM(49), t216771, SITE(136639)); t216771; });
(void)({ const Value t216772 = x_85564; ({ const Value t216773[] = {add(Value(m3_85626), TX(1586)), Value((f14694(Value(m3_85626), eye3_85594, k_85593) + 4.0)), Value((num(y_85623) - 4.0))}; invoke(t216772, NM(53), SITE(136640), t216773, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// function 131476
Value w14699(const Call& c) { (void)c;      
return Value(0.7);
}
// at8 132113
Value w14804(const Call& c) { (void)c;     Value a2_85916 = c[0]; Value k_85917 = c[1]; 
if (less(k_85917, Value(0.0), 2)) {
return element(a2_85916, 0.0);
}
double n3_85918 = (num(lengthOf(a2_85916, SITE(137478))) - 1.0);
if (less(k_85917, Value(n3_85918), 3)) {
return element(a2_85916, n3_85918);
}
double i_85919 = double(i32(num(k_85917)) | i32(0.0));
return ({ Value t217580 = element(a2_85916, i_85919); add(t217580, Value(({ double t217579 = ({ Value t217578 = element(a2_85916, (i_85919 + 1.0)); (num(t217578) - num(element(a2_85916, i_85919))); }); (t217579 * (num(k_85917) - i_85919)); }))); });
}
// again 132524
Value w14828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t217864 = self; invoke(t217864, NM(1313), SITE(137737), nullptr, uint32_t(0)); });
(void)({ const double t217865 = 0.0; set(self, NM(1999), Value(t217865), SITE(137738)); t217865; });
(void)({ const double t217866 = 0.0; set(self, NM(3335), Value(t217866), SITE(137739)); t217866; });
(void)({ const Value t217869 = ({ const Value t217867 = get(self, NM(418), SITE(137740)); ({ const Value t217868[] = {Value(function(w14829, "", 1, {}, 2))}; invoke(t217867, NM(4), SITE(137741), t217868, uint32_t(1)); }); }); set(self, NM(418), t217869, SITE(137742)); t217869; });
double one7_85975 = 0.0;
for (Walk t217870(({ Arr* t217871 = array(1); spread(t217871, get(self, NM(1323), SITE(137743))); Value{t217871}; })); t217870.next();) { Value v_85977 = t217870.now();
if ((({ Value t217872 = get(v_85977, NM(479), SITE(137744)); (num(t217872) - num(get(self, NM(93), SITE(137745)))); }) > 2.5)) {
(void)({ const Value t217873 = self; ({ const Value t217874[] = {v_85977, Value((truthy(({ const double t217875 = one7_85975; one7_85975 = (t217875 + 1.0); t217875; })) ? 0.9 : 2.5))}; invoke(t217873, NM(881), SITE(137746), t217874, uint32_t(2)); }); });
}
}
return undefined;
}
// function 132662
Value w14837(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_86002 = c[0]; 
return ({ const Value t218049 = get(v_86002, NM(184), SITE(137908)); !truthy(t218049) ? t218049 : Value((({ Value t218048 = get(self, NM(93), SITE(137909)); (num(t218048) - num(get(v_86002, NM(127), SITE(137910)))); }) < 1.6)); });
}
// function 133382
Value w14989(const Call& c) { Globals& G = *now_; (void)c;     Value e_86350 = c[0]; 
return Value((({ Value t219670 = ({ Value t219667 = ({ const Value t219664 = e_86350; ({ const Value t219665[] = {TX(13515)}; invoke(t219664, NM(6), SITE(139235), t219665, uint32_t(1)); }); }); add(t219667, ({ const Value t219666[] = {e_86350, TX(13516)}; call(G.at9_3983, undefined, t219666, uint32_t(2)); })); }); (num(t219670) * num(({ Value t219669 = ({ Value t219668 = get(e_86350, NM(223), SITE(139236)); add(t219668, get(e_86350, NM(3417), SITE(139237))); }); add(t219669, Value((0.2 * num(get(e_86350, NM(292), SITE(139238)))))); }))); }) * 0.7));
}
// function 133411
Value w15015(const Call& c) { Globals& G = *now_; (void)c;     Value e_86376 = c[0]; 
return Value((({ Value t219820 = ({ const Value t219817[] = {e_86376, TX(13529), TX(1760), TX(13530), TX(13531), TX(7442)}; call(G.at9_3983, undefined, t219817, uint32_t(6)); }); (num(t219820) * num(({ Value t219819 = ({ double t219818 = (0.7 * num(get(e_86376, NM(223), SITE(139310)))); add(Value(t219818), get(e_86376, NM(3417), SITE(139311))); }); add(t219819, Value((0.5 * num(get(e_86376, NM(292), SITE(139312)))))); }))); }) * 0.9));
}
// function 133490
Value w15089(const Call& c) { Globals& G = *now_; (void)c;     Value e_86450 = c[0]; 
return Value(({ double t220410 = ({ double t220407 = ({ Value t220405 = ({ Value t220404 = ({ const Value t220401[] = {e_86450, TX(104), TX(6085), TX(138)}; call(G.at9_3983, undefined, t220401, uint32_t(4)); }); add(t220404, ({ const Value t220402 = e_86450; ({ const Value t220403[] = {TX(5980), Value(3000.0)}; invoke(t220402, NM(2053), SITE(139568), t220403, uint32_t(2)); }); })); }); (num(t220405) * (equal(get(e_86450, NM(1789), SITE(139569)), Value(6.0)) ? 1.0 : 0.0)); }); (t220407 * num(({ const Value t220406[] = {e_86450, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_3984, undefined, t220406, uint32_t(4)); }))); }); (t220410 * (1.0 - num(({ const Value t220408 = e_86450; ({ const Value t220409[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t220408, NM(368), SITE(139570), t220409, uint32_t(3)); }); })))); }));
}
// function 133545
Value w15134(const Call& c) { (void)c;     Value e_86498 = c[0]; 
return Value(1.0);
}
// recall 134889
Value w15424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87173 = c[0]; 
(void)({ const Value t223591 = get(self, NM(3462), SITE(142069)); ({ const Value t223592[] = {k_87173}; invoke(t223591, NM(5), SITE(142070), t223592, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3462), SITE(142071)), SITE(142072)), Value(2.0), 1)) {
(void)({ const Value t223593 = get(self, NM(3462), SITE(142073)); invoke(t223593, NM(200), SITE(142074), nullptr, uint32_t(0)); });
}
return undefined;
}
// ctxOk 134997
Value w15443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t223759; t223759 = ({ const Value t223760 = get(self, NM(155), SITE(142235)); if (t223760.none()) goto L223758; get(t223760, NM(3377), SITE(142236)); }); L223758: t223759; })) && !equal(get(get(get(self, NM(155), SITE(142237)), NM(3377), SITE(142238)), NM(494), SITE(142239)), TX(4274))));
}
// function 137357
Value w15663(const Call& c) { (void)c;   const Value q__88368 = c.fn->held_()[0];  Value p_88377 = c[0]; 
return ({ const Value t227162 = p_88377; ({ const Value t227163[] = {q__88368}; invoke(t227162, NM(41), SITE(145273), t227163, uint32_t(1)); }); });
}
// function 138111
Value w15724(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_88618 = c[0]; 
return ({ const Value t227962 = ({ const Value t227959 = m3_88618; invoke(t227959, NM(3279), SITE(146173), nullptr, uint32_t(0)); }); !truthy(t227962) ? t227962 : ({ const Value t227960 = m3_88618; ({ const Value t227961[] = {Value(!!truthy(get(get(self, NM(150), SITE(146174)), NM(2235), SITE(146175))))}; invoke(t227960, NM(483), SITE(146176), t227961, uint32_t(1)); }); }); });
}
// rest3 138114
Value w15726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_88619 = get(self, NM(1441), SITE(146177));
(void)({ const Value t227963 = null; set(self, NM(1441), t227963, SITE(146178)); t227963; });
(void)({ Value t227965; t227965 = ({ const Value t227966 = r_88619; if (t227966.none()) goto L227964; invoke(t227966, NM(82), SITE(146179), nullptr, uint32_t(0)); }); L227964: t227965; });
return undefined;
}
// load 138120
Value w15727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t227968 = ({ const Value t227967 = get(self, NM(2235), SITE(146180)); !truthy(t227967) ? t227967 : Value(!truthy(get(self, NM(1441), SITE(146181)))); }); !truthy(t227968) ? t227968 : Value(!truthy(get(self, NM(2511), SITE(146182)))); }))) {
(void)({ const Value t227973 = ({ const Value t227971 = ({ const Value t227969 = global(NM(1742), SITE(146183)); ({ const Value t227970[] = {G.ride_exports_3527}; invoke(t227969, NM(1743), SITE(146184), t227970, uint32_t(1)); }); }); ({ const Value t227972[] = {Value(function(w15728, "", 1, {self}, 2)), Value(function(w15729, "", 1, {self}, 2))}; invoke(t227971, NM(1224), SITE(146185), t227972, uint32_t(2)); }); }); set(self, NM(2511), t227973, SITE(146186)); t227973; });
}
return undefined;
}
// clutch2 138927
Value w15812(const Call& c) { (void)c;     Value v_88972 = c[0]; 
return Value((less(v_88972, Value(0.2), 0) ? (num(v_88972) * 2.25) : (less(v_88972, Value(0.85), 0) ? (0.45 + (((num(v_88972) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_88972) - 0.85) / 0.75)))));
}
// quick 140640
Value w15994(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89348 = c[0]; 
Value c2_89349 = element(get(s2_89348, NM(1363), SITE(148204)), 0.0);
if (!truthy(c2_89349)) {
return ({ const Value t229990 = G.GOALS_4295; ({ const Value t229991[] = {s2_89348}; invoke(t229990, NM(1003), SITE(148205), t229991, uint32_t(1)); }); });
}
Value t_89350 = ({ const Value t229992[] = {Value((({ Value t229994 = ({ const Value t229993[] = {c2_89349}; call(G.expected_4240, undefined, t229993, uint32_t(1)); }); Jmin(num(t229994), f4396(c2_89349, undefined, undefined)); }) * 0.985))}; call(G.r2_4147, undefined, t229992, uint32_t(1)); });
return made(SHAPE(2239), {TX(2942), get(c2_89349, NM(78), SITE(148206)), t_89350, Value(1.0), glue({TX(13866), ({ const Value t229995[] = {t_89350}; call(G.sec4_4152, undefined, t229995, uint32_t(1)); }), TX(13867), ({ const Value t229996[] = {get(c2_89349, NM(78), SITE(148207))}; call(G.ours2_4170, undefined, t229996, uint32_t(1)); })})});
}
// function 142770
Value w16319(const Call& c) { (void)c;   const Value c2_89935 = c.fn->held_()[0];  Value x_89979 = c[0]; 
return Value(!truthy(element(get(c2_89935, NM(1915), SITE(150344)), x_89979)));
}
// function 142783
Value w16326(const Call& c) { (void)c;   const Value c2_89987 = c.fn->held_()[0]; const Value now3_89988 = c.fn->held_()[1]; const Value s2_89985 = c.fn->held_()[2];  Value p_89992 = c[0]; Value n3_89993 = c[1]; 
return f16325(n3_89993, get(p_89992, NM(86), SITE(150372)), c2_89987, now3_89988, s2_89985);
}
// tick 142926
Value w16383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232756 = get(self, NM(3285), SITE(150822)); needObject(t232756); Value S37_90100 = get(t232756, NM(616), SITE(150823)); Value host4_90101 = get(t232756, NM(2052), SITE(150824)); Value r_90102 = get(S37_90100, NM(2158), SITE(150825)); Value t_90103 = get(host4_90101, NM(907), SITE(150826));
if ((!truthy(r_90102) || ({ Value t232757 = get(t_90103, NM(2242), SITE(150827)); equal(t232757, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t232758 = self; ({ const Value t232759[] = {r_90102, t_90103}; invoke(t232758, NM(2147), SITE(150828), t232759, uint32_t(2)); }); });
if ((less(get(t_90103, NM(2178), SITE(150829)), Value(0.0), 1) && less(get(t_90103, NM(1739), SITE(150830)), Value(5.0), 1))) {
{
({ const Value t232760 = r_90102; const Value t232762 = get(t232760, NM(86), SITE(150831)); const double t232763 = (num(t232762) + 1.0); set(t232760, NM(86), Value(t232763), SITE(150832)); t232763; });
if (({ Value t232764 = get(t_90103, NM(28), SITE(150833)); less(t232764, Value((num(get(t_90103, NM(1749), SITE(150834))) * 0.82)), 1); })) {
({ const Value t232765 = r_90102; const Value t232767 = get(t232765, NM(1127), SITE(150835)); const double t232768 = (num(t232767) + 1.0); set(t232765, NM(1127), Value(t232768), SITE(150836)); t232768; });
}
}
}
if (truthy(({ const bool t232771 = ((!truthy(get(r_90102, NM(3643), SITE(150837))) && !truthy(get(r_90102, NM(2201), SITE(150838)))) && less(get(t_90103, NM(1681), SITE(150839)), Value(1.0), 0)); !t232771 ? Value(t232771) : ({ const Value t232769 = self; ({ const Value t232770[] = {r_90102, t_90103}; invoke(t232769, NM(454), SITE(150840), t232770, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t232772 = true; set(r_90102, NM(3643), Value(t232772), SITE(150841)); t232772; });
(void)({ const Value t232773 = get(self, NM(3285), SITE(150842)); ({ const Value t232774[] = {TX(14552), TX(4575), Value(9000.0)}; invoke(t232773, NM(935), SITE(150843), t232774, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_90102, NM(385), SITE(150844))) && !truthy(get(r_90102, NM(3644), SITE(150845)))) && !truthy(get(r_90102, NM(2201), SITE(150846)))) && less(get(t_90103, NM(1681), SITE(150847)), Value(1.0), 3)) && (({ Value t232776 = ({ const Value t232775 = global(NM(997), SITE(150848)); invoke(t232775, NM(907), SITE(150849), nullptr, uint32_t(0)); }); (num(t232776) - num(get(S37_90100, NM(2182), SITE(150850)))); }) > 600.0))) {
{
(void)({ const bool t232777 = true; set(r_90102, NM(3644), Value(t232777), SITE(150851)); t232777; });
(void)({ Value t232779; t232779 = ({ const Value t232780 = r_90102; const Value t232781 = get(t232780, NM(3638), SITE(150852)); if (t232781.none()) goto L232778; call(t232781, t232780, nullptr, uint32_t(0)); }); L232778: t232779; });
}
}
if (truthy(({ const Value t232784 = get(r_90102, NM(1791), SITE(150853)); !truthy(t232784) ? t232784 : Value((({ Value t232783 = ({ const Value t232782 = global(NM(997), SITE(150854)); invoke(t232782, NM(907), SITE(150855), nullptr, uint32_t(0)); }); (num(t232783) - num(get(S37_90100, NM(2182), SITE(150856)))); }) > 1500.0)); }))) {
(void)({ const Value t232785 = self; ({ const Value t232786[] = {r_90102, t_90103}; invoke(t232785, NM(1863), SITE(150857), t232786, uint32_t(2)); }); });
}
return undefined;
}
// factors 143020
Value w16395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_90135 = get(get(get(self, NM(3285), SITE(150999)), NM(616), SITE(151000)), NM(2158), SITE(151001)); Value d_90136 = (truthy(({ const Value t232893 = ({ const Value t232892 = r_90135; !truthy(t232892) ? t232892 : Value(!truthy(get(r_90135, NM(385), SITE(151004)))); }); !truthy(t232893) ? t232893 : get(get(r_90135, NM(304), SITE(151005)), NM(1968), SITE(151006)); })) ? ({ const Value t232890 = self; ({ const Value t232891[] = {get(r_90135, NM(304), SITE(151002))}; invoke(t232890, NM(822), SITE(151003), t232891, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_90135) ? listed({listed({Value(52.0), get(get(r_90135, NM(898), SITE(151007)), NM(1366), SITE(151008))}), listed({Value(53.0), get(get(r_90135, NM(898), SITE(151009)), NM(433), SITE(151010))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_90136))))}), listed({Value(76.0), ({ const Value t232894 = get(get(r_90135, NM(898), SITE(151011)), NM(753), SITE(151012)); truthy(t232894) ? t232894 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// function 143732
Value w16461(const Call& c) { (void)c;     Value c2_90270 = c[0]; 
(void)({ const Value t233212 = c2_90270; ({ const Value t233213[] = {TX(3509), Value(function(w16462, "", 1, {c2_90270}, 2))}; invoke(t233212, NM(2073), SITE(151409), t233213, uint32_t(2)); }); });
return undefined;
}
// function 143842
Value w16484(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_90318 = c.fn->held_()[0]; const Value i_90311 = c.fn->held_()[1]; const Value s2_90307 = c.fn->held_()[2]; const Value n3_90317 = c.fn->held_()[3];  Value p2_90319 = c[0]; 
return ({ const Value t233362[] = {p2_90319, ({ Obj* t233363 = object(6); t233363->put(NM(97), Value((num(get(w_90318, NM(182), SITE(151597))) * 0.72))); t233363->put(NM(994), Value((num(get(w_90318, NM(97), SITE(151598))) * 0.98))); t233363->put(NM(510), get(({ const Value t233364[] = {i_90311, get(self, NM(990), SITE(151599))}; call(G.paintOf2_1073, undefined, t233364, uint32_t(2)); }), NM(510), SITE(151600))); t233363->put(NM(1089), Value(0.0)); t233363->put(NM(1041), Value(equal(get(get(self, NM(192), SITE(151601)), NM(9), SITE(151602)), TX(1209)))); copyInto(t233363, ({ const Value t233368 = ({ Value t233366; t233366 = ({ const Value t233367 = get(s2_90307, NM(2109), SITE(151603)); if (t233367.none()) goto L233365; element(t233367, n3_90317); }); L233365: t233366; }); truthy(t233368) ? t233368 : Value(0.0); })); Value{t233363}; })}; call(G.hub_3726, undefined, t233362, uint32_t(2)); });
}
// cat2 144708
Value w16615(const Call& c) { (void)c;     Value p_90623 = c[0]; Value t_90624 = c[1]; Value t234118 = c[2]; if (t234118.undef()) t234118 = Value(object()); Value s2_90625 = t234118; 
Value f3_90626 = TX(14687); Value d_90627 = TX(14688); double br_90628 = (std::sin((num(t_90624) * 1.7)) * 0.006); double ear_90629 = ((Jmod(num(t_90624), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_90625, NM(735), SITE(152187)))) {
{
(void)({ const Value t234119 = p_90623; ({ const Value t234120[] = {glue({TX(14689), Value((0.06 + (0.03 * std::sin((num(t_90624) * 1.6)))))}), Value(0.0), f3_90626, Value(0.035)}; invoke(t234119, NM(755), SITE(152188), t234120, uint32_t(4)); }); });
(void)({ const Value t234121 = p_90623; ({ const Value t234122[] = {TX(14690), f3_90626}; invoke(t234121, NM(755), SITE(152189), t234122, uint32_t(2)); }); });
(void)({ const Value t234123 = p_90623; ({ const Value t234124[] = {Value((-0.03)), Value(0.34), Value(function(w16616, "", 1, {t_90624, f3_90626, d_90627, Value(ear_90629)}, 2))}; invoke(t234123, NM(404), SITE(152190), t234124, uint32_t(3)); }); });
(void)({ const Value t234125 = p_90623; ({ const Value t234126[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(14691), Value(0.0)}; invoke(t234125, NM(97), SITE(152191), t234126, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t234127 = p_90623; ({ const Value t234128[] = {glue({TX(14692), Value((0.2 + br_90628)), TX(3445), Value((0.25 + br_90628)), TX(14693)}), f3_90626}; invoke(t234127, NM(755), SITE(152192), t234128, uint32_t(2)); }); });
for (Walk t234129(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t234129.next();) { const Value t234130 = listOf(t234129.now()); Value a2_90631 = element(t234130, 0.0); Value b_90632 = element(t234130, 1.0);
(void)({ const Value t234131 = p_90623; ({ const Value t234132[] = {listed({listed({a2_90631, add(b_90632, Value(br_90628))}), listed({add(a2_90631, Value(0.015)), Value((num(b_90632) - 0.07))})}), d_90627, Value(0.014)}; invoke(t234131, NM(156), SITE(152193), t234132, uint32_t(3)); }); });
}
(void)({ const Value t234133 = p_90623; ({ const Value t234134[] = {glue({TX(14694), Value(((-0.02) + (truthy(get(s2_90625, NM(2075), SITE(152194))) ? (0.02 * std::sin((num(t_90624) * 9.0))) : 0.0))), TX(14695)}), Value(0.0), f3_90626, Value(0.045)}; invoke(t234133, NM(755), SITE(152195), t234134, uint32_t(4)); }); });
(void)({ const Value t234135 = p_90623; ({ const Value t234136[] = {TX(14696), Value(0.0), TX(14691), Value(0.045)}; invoke(t234135, NM(755), SITE(152196), t234136, uint32_t(4)); }); });
(void)({ const Value t234137 = p_90623; ({ const Value t234138[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_90625, NM(603), SITE(152197))) ? 0.07 : 0.0))), Value(function(w16617, "", 1, {t_90624, f3_90626, d_90627, s2_90625, Value(ear_90629)}, 2))}; invoke(t234137, NM(404), SITE(152198), t234138, uint32_t(3)); }); });
return undefined;
}
// posts2 144997
Value w16627(const Call& c) { Globals& G = *now_; (void)c;     Value p_90664 = c[0]; Value R3_90665 = c[1]; Value deck3_90666 = c[2]; Value near11_90667 = c[3]; Value t234226 = c[4]; if (t234226.undef()) t234226 = Value(0.0); Value t_90668 = t234226; 
for (Walk t234227(listed({Value((-1.0)), Value(1.0)})); t234227.next();) { Value d_90669 = t234227.now();
{
double a2_90670 = (num(d_90669) * num(add(R3_90665, Value(0.13))));
(void)({ const Value t234228 = p_90664; ({ const Value t234229[] = {Value(a2_90670), Value(0.16), Value(0.4)}; invoke(t234228, NM(281), SITE(152250), t234229, uint32_t(3)); }); });
(void)({ const Value t234230 = p_90664; ({ const Value t234231[] = {Value((a2_90670 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near11_90667) ? TX(14717) : TX(14718))}; invoke(t234230, NM(97), SITE(152251), t234231, uint32_t(5)); }); });
(void)({ const Value t234232 = p_90664; ({ const Value t234233[] = {Value((a2_90670 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near11_90667) ? ({ const Value t234234 = p_90664; ({ const Value t234235[] = {Value((a2_90670 - 0.08)), Value(0.0), Value((a2_90670 + 0.08)), Value(0.0), listed({Value(0.0), TX(14719)}), listed({Value(0.4), TX(14720)}), listed({Value(1.0), TX(14721)})}; invoke(t234234, NM(192), SITE(152252), t234235, uint32_t(7)); }); }) : TX(14722))}; invoke(t234232, NM(97), SITE(152253), t234233, uint32_t(5)); }); });
if (truthy(near11_90667)) {
{
(void)({ const Value t234236 = p_90664; ({ const Value t234237[] = {Value((a2_90670 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(14723), Value(0.0)}; invoke(t234236, NM(97), SITE(152254), t234237, uint32_t(6)); }); });
{ double n3_90671 = 0.0;
for (; (n3_90671 < 26.0); (n3_90671 = (n3_90671 + 1.0))) {
{
double y_90672 = (0.12 + Jmod(({ double t234239 = (n3_90671 * 0.08); (t234239 + (num(deck3_90666) * 1.7)); }), 2.04));
(void)({ const Value t234240 = p_90664; ({ const Value t234241[] = {listed({listed({Value((a2_90670 - 0.02)), Value(y_90672)}), listed({Value((a2_90670 + 0.02)), Value((y_90672 + 0.03))})}), TX(14648), Value(0.01)}; invoke(t234240, NM(156), SITE(152255), t234241, uint32_t(3)); }); });
}
} }
(void)({ const Value t234242 = p_90664; ({ const Value t234243[] = {Value((a2_90670 - 0.1)), Value((num(deck3_90666) - 0.15)), Value(0.2), Value(0.17), TX(14708), Value(1.0), Value(0.015)}; invoke(t234242, NM(97), SITE(152256), t234243, uint32_t(7)); }); });
(void)({ const Value t234244 = p_90664; ({ const Value t234245[] = {Value(a2_90670), Value(2.24), Value(0.02), G.BRASS_4456}; invoke(t234244, NM(80), SITE(152257), t234245, uint32_t(4)); }); });
}
}
}
}
if (truthy(near11_90667)) {
{
(void)({ const Value t234246 = p_90664; ({ const Value t234247[] = {Value((num(add(R3_90665, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(13117)}; invoke(t234246, NM(97), SITE(152258), t234247, uint32_t(5)); }); });
(void)({ const Value t234248 = p_90664; ({ const Value t234249[] = {TX(14724), add(R3_90665, Value(0.13)), Value(1.555), Value(0.034), TX(3537)}; invoke(t234248, NM(93), SITE(152259), t234249, uint32_t(5)); }); });
(void)({ const Value t234250 = p_90664; ({ const Value t234251[] = {TX(14725), add(R3_90665, Value(0.13)), Value(1.515), Value(0.034), TX(3781)}; invoke(t234250, NM(93), SITE(152260), t234251, uint32_t(5)); }); });
(void)({ const Value t234252 = p_90664; ({ const Value t234253[] = {Value((((-num(R3_90665)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5058)}; invoke(t234252, NM(97), SITE(152261), t234253, uint32_t(5)); }); });
(void)({ const Value t234254 = p_90664; ({ const Value t234255[] = {Value(((-num(R3_90665)) - 0.13)), Value(1.365), Value(0.014), TX(3974), Value(0.0)}; invoke(t234254, NM(80), SITE(152262), t234255, uint32_t(5)); }); });
(void)({ const Value t234256 = p_90664; ({ const Value t234257[] = {Value(((-num(R3_90665)) - 0.13)), Value(1.315), Value(0.014), TX(3609), Value(0.0)}; invoke(t234256, NM(80), SITE(152263), t234257, uint32_t(5)); }); });
}
}
return undefined;
}
// lift 145615
Value w16784(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_4524;
}
// function 146088
Value w16821(const Call& c) { (void)c;     Value c2_91062 = c[0]; 
if (truthy(({ const Value t235217 = ({ const Value t235215 = listed({TX(1823), TX(3064)}); ({ const Value t235216[] = {get(get(c2_91062, NM(601), SITE(153054)), NM(897), SITE(153055))}; invoke(t235215, NM(241), SITE(153056), t235216, uint32_t(1)); }); }); truthy(t235217) ? t235217 : get(get(c2_91062, NM(81), SITE(153057)), NM(463), SITE(153058)); }))) {
return undefined;
}
{ Box* n3_91063 = box(Value(0.0));
for (bool t235218 = false;; t235218 = true) { if (t235218) { n3_91063 = box(n3_91063->v); (n3_91063->v = Value((num(n3_91063->v) + 1.0)));
 } if (!less(n3_91063->v, Value(4.0), 0)) break;
{
Value u_91064 = ({ Value t235219 = get(c2_91062, NM(93), SITE(153059)); f45(t235219, 0.08, num(n3_91063->v), Value(4.0), undefined); });
(void)({ const Value t235220 = get(c2_91062, NM(571), SITE(153060)); ({ const Value t235221[] = {({ const Value t235222 = c2_91062; ({ const Value t235223[] = {add(get(get(c2_91062, NM(601), SITE(153061)), NM(37), SITE(153062)), Value(0.55))}; invoke(t235222, NM(76), SITE(153063), t235223, uint32_t(1)); }); }), Value(({ Value t235225 = get(get(c2_91062, NM(2067), SITE(153064)), NM(799), SITE(153065)); (num(t235225) - ({ double t235224 = (1.95 + (num(u_91064) * 1.5)); (t235224 * num(get(get(c2_91062, NM(2067), SITE(153066)), NM(107), SITE(153067)))); })); })), Value(function(w16822, "", 1, {u_91064, c2_91062, Value(reinterpret_cast<uint64_t>(n3_91063), 0)}, 2))}; invoke(t235220, NM(6), SITE(153068), t235221, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 146780
Value w16891(const Call& c) { (void)c;     Value c2_91246 = c[0]; 
return ({ const Value t235785 = c2_91246; ({ const Value t235786[] = {TX(619), Value(function(w16892, "", 1, {c2_91246}, 2))}; invoke(t235785, NM(2073), SITE(153410), t235786, uint32_t(2)); }); });
}
// things 147118
Value w16978(const Call& c) { (void)c;      
return Value(array());
}
// function 147597
Value w17033(const Call& c) { Globals& G = *now_; (void)c;   const Value what_91619 = c.fn->held_()[0]; const Value t_91616 = c.fn->held_()[1];  Value p2_91624 = c[0]; 
(void)({ const Value t236929[] = {p2_91624, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_3741, undefined, t236929, uint32_t(3)); });
(void)({ const Value t236930[] = {p2_91624, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_3741, undefined, t236930, uint32_t(3)); });
(void)({ const Value t236931 = p2_91624; ({ const Value t236932[] = {Value(0.0), Value((-1.38)), Value(function(w17034, "", 1, {what_91619}, 2)), Value((0.04 * std::sin((num(t_91616) * 2.2))))}; invoke(t236931, NM(404), SITE(154175), t236932, uint32_t(4)); }); });
return undefined;
}
// screen4 147625
Value w17037(const Call& c) { Globals& G = *now_; (void)c;     Value G14_91644 = c[0]; 
return ({ const Value t236966 = G.screens_4599; const Value t236967 = get(G14_91644, NM(78), SITE(154187)); Value t236965 = element(t236966, t236967); if (!truthy(t236965)) { t236965 = ({ const Value t236968 = Value(function(w17038, "", 0, {G14_91644}, 2)); call(t236968, undefined, nullptr, uint32_t(0)); }); put(t236966, t236967, t236965); } t236965; });
}
// function 148809
Value w17122(const Call& c) { Globals& G = *now_; (void)c;     Value t_91866 = c[0]; 
return Value((num(t_91866) - G.HALF7_4655));
}
// at 149240
Value w17172(const Call& c) { (void)c;   const Value w_91973 = c.fn->held_()[0]; const Value c2_91972 = c.fn->held_()[1];  Value t_91974 = c[0]; 
Value m3_91975 = ({ const Value t237555 = w_91973; ({ const Value t237556[] = {t_91974}; invoke(t237555, NM(6), SITE(154583), t237556, uint32_t(1)); }); });
if (less(t_91974, Value(7.0), 0)) {
(void)({ Value t237558 = get(m3_91975, NM(601), SITE(154584)); ({ const double t237557 = (0.55 + (0.2 * std::sin((num(t_91974) * 1.6)))); set(t237558, NM(608), Value(t237557), SITE(154585)); t237557; }); });
}
return made(SHAPE(2395), {m3_91975, made(SHAPE(2396), {Value(less(t_91974, Value(6.6), 1))}), (less(t_91974, Value(6.6), 0) ? listed({add(get(get(c2_91972, NM(601), SITE(154586)), NM(420), SITE(154587)), Value(0.2)), Value(1.75)}) : null)});
}
// season4 149523
Value w17268(const Call& c) { (void)c;     Value w_92213 = c[0]; 
double m3_92214 = std::floor((((num(({ const Value t238132 = w_92213; truthy(t238132) ? t238132 : Value(1.0); })) - 1.0) / 20.0) * 12.0));
return (((m3_92214 < 2.0) || (m3_92214 > 10.0)) ? TX(3775) : ((m3_92214 < 5.0) ? TX(3776) : ((m3_92214 < 8.0) ? TX(3777) : TX(3773))));
}
// tune 150017
Value w17323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92357 = c[0]; Value b_92358 = c[1]; 
return undefined;
Value f3_92359 = ({ const Value t238591 = b_92358; ({ const Value t238592[] = {Value(0.0)}; invoke(t238591, NM(3501), SITE(155465), t238592, uint32_t(1)); }); }); double n3_92360 = double(i32((num(get(b_92358, NM(3499), SITE(155466))) * 0.003)) | i32(0.0)); Value e_92361 = Value(array());
Box* top2_92362 = box(Value(0.0));
{ double i_92367 = 0.0;
for (; ({ double t238594 = (i_92367 + n3_92360); less(Value(t238594), lengthOf(f3_92359, SITE(155467)), 2); }); (void)(i_92367 = (i_92367 + n3_92360))) {
{
double s2_92368 = 0.0;
{ double j_92369 = i_92367;
for (; ({ double t238596 = j_92369; (t238596 < (i_92367 + n3_92360)); }); (j_92369 = (j_92369 + 1.0))) {
(void)(s2_92368 = ({ double t238598 = s2_92368; (t238598 + ({ Value t238597 = element(f3_92359, j_92369); (num(t238597) * num(element(f3_92359, j_92369))); })); }));
} }
(void)({ const Value t238599 = e_92361; ({ const Value t238600[] = {Value(s2_92368)}; invoke(t238599, NM(5), SITE(155468), t238600, uint32_t(1)); }); });
if (({ double t238601 = s2_92368; less(Value(t238601), top2_92362->v, 1); })) {
(void)(top2_92362->v = Value(s2_92368));
}
}
} }
double at11_92363 = (num(({ const Value t238602 = e_92361; ({ const Value t238603[] = {Value(function(w17324, "", 1, {Value(reinterpret_cast<uint64_t>(top2_92362), 0)}, 2))}; invoke(t238602, NM(475), SITE(155469), t238603, uint32_t(1)); }); })) * 0.003); Value d_92364 = ({ double t238606 = (at11_92363 - num(get(({ const Value t238604 = self; ({ const Value t238605[] = {k_92357}; invoke(t238604, NM(3707), SITE(155470), t238605, uint32_t(1)); }); }), NM(155), SITE(155471)))); add(Value(t238606), get(self, NM(894), SITE(155472))); });
if ((std::fabs(num(d_92364)) < 0.1)) {
(void)({ const Value t238607 = get(self, NM(1887), SITE(155473)); ({ const Value t238608[] = {d_92364}; invoke(t238607, NM(5), SITE(155474), t238608, uint32_t(1)); }); });
}
Value l_92365 = ({ const Value t238610 = ({ Arr* t238609 = array(1); spread(t238609, get(self, NM(1887), SITE(155475))); Value{t238609}; }); ({ const Value t238611[] = {Value(function(w17325, "", 2, {}, 2))}; invoke(t238610, NM(21), SITE(155476), t238611, uint32_t(1)); }); }); Value m3_92366 = ({ const Value t238612 = element(l_92365, double(i32(num(lengthOf(l_92365, SITE(155477)))) >> (u32(1.0) & 31))); truthy(t238612) ? t238612 : Value(0.0); });
(void)({ const Value t238613 = ((std::fabs(num(m3_92366)) > 0.006) ? m3_92366 : Value(0.0)); set(self, NM(894), t238613, SITE(155478)); t238613; });
}
// sound 150901
Value w17458(const Call& c) { (void)c;   const Value snd_92780 = c.fn->held_()[0];  Value q2_92783 = restArgs(c, 0); 
return ({ const Value t240184 = snd_92780; ({ Arr* t240185 = array(1); spread(t240185, q2_92783); const Value t240185r = invoke(t240184, NM(857), SITE(157059), t240185->a, uint32_t(t240185->n)); keep(t240185); t240185r; }); });
}
// function 151080
Value w17499(const Call& c) { (void)c;   const Value f3_92872 = c.fn->held_()[0];  Value x_92873 = c[0]; 
return Value(equal(get(x_92873, NM(154), SITE(157369)), f3_92872));
}
// function 151808
Value w17615(const Call& c) { (void)c;   const Value o_93141 = c.fn->held_()[0];  Value x_93142 = c[0]; Value k_93143 = c[1]; 
return f628(x_93142, TX(1009), Value(0.0), Value(0.0), k_93143, ({ Obj* t241126 = object(2); t241126->put(NM(32), Value(1.0)); copyInto(t241126, o_93141); Value{t241126}; }));
}
// function 152489
Value w17707(const Call& c) { (void)c;     Value p2_93587 = c[0]; 
(void)({ const Value t242189 = p2_93587; ({ const Value t242190[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t242189, NM(280), SITE(158443), t242190, uint32_t(5)); }); });
(void)({ const Value t242191 = p2_93587; ({ const Value t242192[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t242191, NM(280), SITE(158444), t242192, uint32_t(6)); }); });
(void)({ const Value t242193 = p2_93587; ({ const Value t242194[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t242193, NM(280), SITE(158445), t242194, uint32_t(5)); }); });
return undefined;
}
// function 153453
Value w17826(const Call& c) { (void)c;     Value k_94135 = c[0]; 
return listed({k_94135, listed({TX(15554), TX(15555)})});
}
// function 153858
Value w17885(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W6_94313 = num(c.fn->held_()[0]); const double H5_94314 = num(c.fn->held_()[1]); const double r_94315 = num(c.fn->held_()[2]); const Value q2_94305 = c.fn->held_()[3]; const Value tip2_94312 = c.fn->held_()[4]; const Value arm3_94306 = c.fn->held_()[5];  Value p3_94319 = c[0]; 
(void)({ const Value t244139 = p3_94319; ({ const Value t244140[] = {Value(W6_94313), Value(0.0), Value(function(w17886, "", 1, {Value(W6_94313), Value(H5_94314), Value(r_94315), q2_94305, tip2_94312, arm3_94306, self}, 2)), Value((((-num(tip2_94312)) * M_PI) / 2.0))}; invoke(t244139, NM(404), SITE(160071), t244140, uint32_t(4)); }); });
return undefined;
}
// calendar 154041
Value w17901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94363 = c[0]; 
const Value t244322 = listOf(G.CAL_4890); Value a2_94364 = element(t244322, 0.0); Value y_94365 = element(t244322, 1.0); Value w_94366 = element(t244322, 2.0); Value raced_94367 = ({ const Value t244323[] = {get(get(self, NM(755), SITE(160216)), NM(2145), SITE(160217))}; construct(global(NM(428), SITE(160218)), t244323, uint32_t(1)); });
(void)({ const Value t244324 = p_94363; ({ const Value t244325[] = {add(a2_94364, Value(0.005)), Value((num(y_94365) - 0.006)), w_94366, Value((1.42 * num(w_94366))), TX(15486), Value(0.0)}; invoke(t244324, NM(97), SITE(160219), t244325, uint32_t(6)); }); });
(void)({ const Value t244326 = p_94363; ({ const Value t244327[] = {a2_94364, y_94365, Value(function(w17902, "", 1, {raced_94367, self}, 2)), Value(0.0), w_94366}; invoke(t244326, NM(404), SITE(160220), t244327, uint32_t(5)); }); });
{ double n3_94374 = 0.0;
for (; ({ double t244330 = n3_94374; (t244330 < ({ double t244329 = G.WEEKS2_4894; (t244329 - G.LEFT3_4895); })); }); (n3_94374 = (n3_94374 + 1.0))) {
(void)({ const Value t244331 = self; ({ const Value t244332[] = {p_94363, Value(n3_94374), Value(1.0)}; invoke(t244331, NM(442), SITE(160221), t244332, uint32_t(3)); }); });
} }
return undefined;
}
// bands 154201
Value w17924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94514 = c[0]; Value a2_94515 = c[1]; Value b_94516 = c[2]; Value sway_94517 = c[3]; 
double n3_94518 = Jmin(10.0, num(lengthOf(get(get(self, NM(755), SITE(160366)), NM(2145), SITE(160367)), SITE(160368))));
(void)({ const Value t244612 = p_94514; ({ const Value t244613[] = {a2_94515, b_94516, Value(function(w17925, "", 1, {Value(n3_94518)}, 2)), sway_94517}; invoke(t244612, NM(404), SITE(160369), t244613, uint32_t(4)); }); });
return undefined;
}
// back 155119
Value w18065(const Call& c) { Globals& G = *now_; (void)c;     Value p_94982 = c[0]; Value w_94983 = c[1]; Value h4_94984 = c[2]; 
(void)({ const Value t245750[] = {p_94982, Value((-0.1)), add(w_94983, Value(0.2)), h4_94984, TX(15801)}; call(G.block5_4926, undefined, t245750, uint32_t(5)); });
(void)({ const Value t245751 = p_94982; ({ const Value t245752[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(15802), G.INK21_4904}; invoke(t245751, NM(97), SITE(160874), t245752, uint32_t(6)); }); });
(void)({ const Value t245753 = p_94982; ({ const Value t245754[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(15803), Value(0.0)}; invoke(t245753, NM(97), SITE(160875), t245754, uint32_t(6)); }); });
for (Walk t245755(listed({Value(0.86), Value(1.32)})); t245755.next();) { Value y_94985 = t245755.now();
{
(void)({ const Value t245756 = p_94982; ({ const Value t245757[] = {Value(0.2), y_94985, Value(2.9), Value(0.04), TX(15804)}; invoke(t245756, NM(97), SITE(160876), t245757, uint32_t(5)); }); });
for (Walk t245758(listed({Value(0.4), Value(2.8)})); t245758.next();) { Value a2_94986 = t245758.now();
(void)({ const Value t245759 = p_94982; ({ const Value t245760[] = {listed({listed({a2_94986, y_94985}), listed({add(a2_94986, Value(0.04)), y_94985}), listed({add(a2_94986, Value(0.04)), Value((num(y_94985) - 0.14))})}), TX(13058)}; invoke(t245759, NM(571), SITE(160877), t245760, uint32_t(2)); }); });
}
}
}
{ double i_94987 = 0.0;
for (; (i_94987 < 17.0); (i_94987 = (i_94987 + 1.0))) {
{
double r_94988 = ((i_94987 > 8.0) ? 1.0 : 0.0); double a2_94989 = (0.28 + ((i_94987 - (r_94988 * 9.0)) * (truthy(r_94988) ? 0.35 : 0.31))); double H5_94990 = (0.17 + (0.07 * num(({ const Value t245762[] = {Value(2.0), Value(i_94987)}; call(G.hash_29, undefined, t245762, uint32_t(2)); })))); double y_94991 = (truthy(r_94988) ? 1.36 : 0.9);
(void)({ const Value t245763 = p_94982; ({ const Value t245764[] = {Value(a2_94989), Value(y_94991), Value(0.19), Value(H5_94990), ({ const Value t245765 = p_94982; ({ const Value t245766[] = {Value(a2_94989), Value(0.0), Value((a2_94989 + 0.19)), Value(0.0), listed({Value(0.0), TX(4971)}), listed({Value(0.35), ({ Value t245768 = listed({TX(15673), TX(15805), TX(15806), TX(15807), TX(15808)}); element(t245768, double(i32((num(({ const Value t245767[] = {Value(i_94987), Value(6.0)}; call(G.hash_29, undefined, t245767, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(15809)})}; invoke(t245765, NM(192), SITE(160878), t245766, uint32_t(7)); }); }), G.INK21_4904, Value(0.012)}; invoke(t245763, NM(97), SITE(160879), t245764, uint32_t(7)); }); });
(void)({ const Value t245769 = p_94982; ({ const Value t245770[] = {Value((a2_94989 + 0.02)), Value((y_94991 + (H5_94990 * 0.32))), Value(0.15), Value((H5_94990 * 0.34)), TX(15810), Value(0.0)}; invoke(t245769, NM(97), SITE(160880), t245770, uint32_t(6)); }); });
(void)({ const Value t245771 = p_94982; ({ const Value t245772[] = {Value((a2_94989 - 0.005)), Value(((y_94991 + H5_94990) - 0.03)), Value(0.2), Value(0.035), TX(3877), G.INK21_4904, Value(0.008)}; invoke(t245771, NM(97), SITE(160881), t245772, uint32_t(7)); }); });
}
} }
(void)({ const Value t245773 = p_94982; ({ const Value t245774[] = {Value(3.45), Value(0.95), Value(function(w18066, "", 1, {}, 2))}; invoke(t245773, NM(404), SITE(160882), t245774, uint32_t(3)); }); });
(void)({ const Value t245775[] = {p_94982, w_94983, TX(15811), Value(0.08)}; call(G.tarmac2_4925, undefined, t245775, uint32_t(4)); });
(void)({ const Value t245776 = p_94982; ({ const Value t245777[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(13058), G.INK21_4904}; invoke(t245776, NM(97), SITE(160883), t245777, uint32_t(6)); }); });
(void)({ const Value t245778 = p_94982; ({ const Value t245779[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(15812), Value(0.0)}; invoke(t245778, NM(97), SITE(160884), t245779, uint32_t(6)); }); });
(void)({ const Value t245780 = p_94982; ({ const Value t245781[] = {Value(5.2), Value(0.98), Value(function(w18068, "", 1, {}, 2))}; invoke(t245780, NM(404), SITE(160885), t245781, uint32_t(3)); }); });
return undefined;
}
// function 155146
Value w18070(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95000 = c[0]; 
(void)({ const Value t245802 = p2_95000; ({ const Value t245803[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t245802, NM(281), SITE(160892), t245803, uint32_t(3)); }); });
(void)({ const Value t245804[] = {p2_95000, Value(1.0)}; call(G.lying2_3723, undefined, t245804, uint32_t(2)); });
return undefined;
}
// function 155244
Value w18090(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95026 = c.fn->held_()[0];  Value p2_95034 = c[0]; 
(void)({ const Value t245960 = p2_95034; ({ const Value t245961[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t245960, NM(281), SITE(160945), t245961, uint32_t(3)); }); });
(void)({ const Value t245962 = p2_95034; ({ const Value t245963[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(2407), G.INK21_4904, Value(0.03)}; invoke(t245962, NM(97), SITE(160946), t245963, uint32_t(7)); }); });
(void)({ const Value t245964 = p2_95034; ({ const Value t245965[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(2406)}; invoke(t245964, NM(97), SITE(160947), t245965, uint32_t(5)); }); });
(void)({ const Value t245966 = p2_95034; ({ const Value t245967[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(2406), Value(0.03)}; invoke(t245966, NM(146), SITE(160948), t245967, uint32_t(7)); }); });
(void)({ const Value t245968 = p2_95034; ({ const Value t245969[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_95026, Value(2.3), 1) ? TX(15737) : TX(3781)), Value(0.0)}; invoke(t245968, NM(80), SITE(160949), t245969, uint32_t(5)); }); });
(void)({ const Value t245970 = p2_95034; ({ const Value t245971[] = {TX(15836), Value(0.0), TX(4810), Value(0.03)}; invoke(t245970, NM(755), SITE(160950), t245971, uint32_t(4)); }); });
return undefined;
}
// began 155999
Value w18217(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(81), SITE(161701)), NM(1899), SITE(161702)))) {
(void)({ const bool t246962 = true; set(get(get(self, NM(81), SITE(161703)), NM(1899), SITE(161704)), NM(1108), Value(t246962), SITE(161705)); t246962; });
}
(void)({ const Value t246963 = self; invoke(t246963, NM(54), SITE(161706), nullptr, uint32_t(0)); });
return undefined;
}
// function 156152
Value w18265(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95419 = c[0]; 
return ({ const Value t247366 = self; ({ const Value t247367[] = {c2_95419}; invoke(t247366, NM(1345), SITE(162174), t247367, uint32_t(1)); }); });
}
// box10 156229
Value w18302(const Call& c) { (void)c;   const Value on13_95503 = c.fn->held_()[0];  Value x_95507 = c[0]; const Value t247592 = listOf(c[1]); Value y_95508 = element(t247592, 0.0); Value hh_95509 = element(t247592, 1.0); Value id_95510 = c[2]; Value t_95511 = c[3]; 
return glue({TX(4483), x_95507, TX(4484), y_95508, TX(16093), hh_95509, TX(16094), (truthy(({ const Value t247596 = on13_95503; ({ const Value t247597[] = {id_95510}; invoke(t247596, NM(241), SITE(162373), t247597, uint32_t(1)); }); })) ? TX(2241) : (truthy(({ const Value t247595 = ({ const Value t247593 = on13_95503; ({ const Value t247594[] = {TX(2288)}; invoke(t247593, NM(241), SITE(162372), t247594, uint32_t(1)); }); }); !truthy(t247595) ? t247595 : Value(equal(id_95510, TX(555))); })) ? TX(2987) : TX(26))), TX(4487), (truthy(t_95511) ? glue({TX(16095), add(x_95507, Value(15.0)), TX(4484), add(add(y_95508, Value((num(hh_95509) / 2.0))), Value(3.0)), TX(4447), (truthy(({ const Value t247598 = on13_95503; ({ const Value t247599[] = {id_95510}; invoke(t247598, NM(241), SITE(162374), t247599, uint32_t(1)); }); })) ? TX(2241) : TX(26)), TX(4410), t_95511, TX(16096)}) : TX(26))});
}
// feel 156233
Value w18303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_95512 = c[0]; 
Value n3_95513 = ({ const Value t247600[] = {made(SHAPE(693), {get(f3_95512, NM(141), SITE(162375))})}; call(G.feelAt_4261, undefined, t247600, uint32_t(1)); }); Value l_95514 = element(G.FEEL_4260, n3_95513); Value x_95515 = ({ Value t247601 = G.FEEL_4260; element(t247601, add(n3_95513, Value(1.0))); }); double up6_95516 = (looseEqual(get(f3_95512, NM(1205), SITE(162378)), null) ? 0.0 : ({ double t247602 = std::floor(num(get(f3_95512, NM(141), SITE(162376)))); (t247602 - std::floor(num(get(f3_95512, NM(1205), SITE(162377))))); }));
return glue({TX(16097), ((up6_95516 > 0.0) ? glue({TX(16098), Value(up6_95516), TX(15956)}) : TX(26)), TX(16099), Value(std::floor(num(get(f3_95512, NM(141), SITE(162379))))), TX(16100), ({ const Value t247603[] = {get(l_95514, NM(370), SITE(162380))}; call(G.h3_4949, undefined, t247603, uint32_t(1)); }), TX(16101), (looseEqual(get(f3_95512, NM(1205), SITE(162381)), null) ? TX(26) : TX(2671)), TX(16102), get(f3_95512, NM(141), SITE(162382)), TX(16103), (looseEqual(get(f3_95512, NM(1205), SITE(162384)), null) ? TX(26) : glue({TX(16104), get(f3_95512, NM(1205), SITE(162383)), TX(16103)})), ({ const Value t247608 = ({ const Value t247606 = ({ const Value t247604 = G.FEEL_4260; ({ const Value t247605[] = {Value(1.0)}; invoke(t247604, NM(187), SITE(162385), t247605, uint32_t(1)); }); }); ({ const Value t247607[] = {Value(function(w18304, "", 1, {}, 2))}; invoke(t247606, NM(41), SITE(162386), t247607, uint32_t(1)); }); }); ({ const Value t247609[] = {TX(26)}; invoke(t247608, NM(42), SITE(162387), t247609, uint32_t(1)); }); }), TX(16105), ({ const Value t247610[] = {get(l_95514, NM(1873), SITE(162388))}; call(G.h3_4949, undefined, t247610, uint32_t(1)); }), TX(4445), (truthy(x_95515) ? glue({TX(16106), get(x_95515, NM(6), SITE(162389)), TX(16107), ({ const Value t247611[] = {({ Value t247615 = ({ const Value t247612 = element(get(x_95515, NM(1873), SITE(162390)), 0.0); invoke(t247612, NM(1872), SITE(162391), nullptr, uint32_t(0)); }); add(t247615, ({ const Value t247613 = get(x_95515, NM(1873), SITE(162392)); ({ const Value t247614[] = {Value(1.0)}; invoke(t247613, NM(187), SITE(162393), t247614, uint32_t(1)); }); })); })}; call(G.h3_4949, undefined, t247611, uint32_t(1)); }), TX(4445)}) : TX(26)), TX(4396)});
}
// function 156249
Value w18312(const Call& c) { Globals& G = *now_; (void)c;     const Value t247658 = listOf(c[0]); Value n3_95532 = element(t247658, 0.0); Value y_95533 = element(t247658, 1.0); 
return glue({TX(16118), (truthy(y_95533) ? TX(2241) : TX(26)), TX(4410), ({ const Value t247659[] = {n3_95532}; call(G.h3_4949, undefined, t247659, uint32_t(1)); }), TX(4414)});
}
// function 157198
Value w18422(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5059 = Value(0.0));
(void)({ const Value t248411[] = {Value(false)}; call(G.power_5065, undefined, t248411, uint32_t(1)); });
return undefined;
}
// weak 157249
Value w18430(const Call& c) { Globals& G = *now_; (void)c;      
return Value((({ Value t248439 = get(({ Value t248437 = G.cars5_4962; element(t248437, get(G.S36_4984, NM(78), SITE(163196))); }), NM(1741), SITE(163197)); (num(t248439) / num(get(get(({ Value t248438 = G.cars5_4962; element(t248438, get(G.S36_4984, NM(78), SITE(163198))); }), NM(1175), SITE(163199)), NM(2384), SITE(163200)))); }) < 0.04));
}
// sound 157686
Value w18557(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t249053[] = {made(SHAPE(2563), {({ Obj* t249054 = object(1); copyInto(t249054, G.MIX2_4980); Value{t249054}; }), Value(0.9), Value(0.0), ({ Obj* t249055 = object(1); copyInto(t249055, G.TALKS_4983); Value{t249055}; }), Value(0.0)})}; call(G.put4_5140, undefined, t249053, uint32_t(1)); });
(void)({ const Value t249056 = G.pa_4966; ({ const Value t249057[] = {get(G.S36_4984, NM(2193), SITE(163806))}; invoke(t249056, NM(2230), SITE(163807), t249057, uint32_t(1)); }); });
(void)f5385();
return undefined;
}
// main 157724
Value w18570(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249118 = ({ const Value t249115 = ({ const Value t249112 = ({ const Value t249111 = ({ const Value t249110 = ({ const Value t249109 = ({ const Value t249108 = ({ const Value t249107 = ({ const bool t249106 = equal(get(G.S36_4984, NM(395), SITE(163839)), Value(1.0)); !t249106 ? Value(t249106) : ({ const Value t249105 = G.isStd_5145; invoke(t249105, NM(2184), SITE(163840), nullptr, uint32_t(0)); }); }); !truthy(t249107) ? t249107 : Value(equal(get(G.S36_4984, NM(2189), SITE(163841)), Value(0.9))); }); !truthy(t249108) ? t249108 : Value(!truthy(get(G.S36_4984, NM(692), SITE(163842)))); }); !truthy(t249109) ? t249109 : Value(equal(get(G.S36_4984, NM(1300), SITE(163843)), Value(2.0))); }); !truthy(t249110) ? t249110 : Value(!truthy(get(get(G.S36_4984, NM(1003), SITE(163844)), NM(830), SITE(163845)))); }); !truthy(t249111) ? t249111 : Value(!truthy(get(get(G.S36_4984, NM(1003), SITE(163846)), NM(3787), SITE(163847)))); }); !truthy(t249112) ? t249112 : Value(!truthy(get(get(G.S36_4984, NM(1003), SITE(163848)), NM(3788), SITE(163849)))); }); !truthy(t249115) ? t249115 : ({ const Value t249113 = G.TOUCH_5142; ({ const Value t249114[] = {Value(function(w18571, "", 1, {}, 2))}; invoke(t249113, NM(268), SITE(163850), t249114, uint32_t(1)); }); }); }); !truthy(t249118) ? t249118 : ({ const Value t249116 = listed({TX(13704), TX(13702), TX(2289)}); ({ const Value t249117[] = {Value(function(w18572, "", 1, {}, 2))}; invoke(t249116, NM(268), SITE(163851), t249117, uint32_t(1)); }); }); });
}
// function 157778
Value w18587(const Call& c) { Globals& G = *now_; (void)c;     Value code_95865 = c[0]; 
Value m3_95866 = ({ Obj* t249361 = object(1); copyInto(t249361, get(G.pad_5175, NM(41), SITE(164066))); Value{t249361}; }); Value other2_95867 = ({ const Value t249364 = ({ const Value t249362 = global(NM(2), SITE(164067)); ({ const Value t249363[] = {m3_95866}; invoke(t249362, NM(415), SITE(164068), t249363, uint32_t(1)); }); }); ({ const Value t249365[] = {Value(function(w18588, "", 1, {m3_95866, code_95865}, 2))}; invoke(t249364, NM(326), SITE(164069), t249365, uint32_t(1)); }); });
if (truthy(other2_95867)) {
(void)({ const Value t249372 = ({ const Value t249371 = ({ Arr* t249366 = array(2); spread(t249366, ({ const Value t249368 = ({ const Value t249367[] = {element(m3_95866, other2_95867)}; call(G.codes_4122, undefined, t249367, uint32_t(1)); }); ({ const Value t249369[] = {Value(function(w18589, "", 1, {code_95865}, 2))}; invoke(t249368, NM(4), SITE(164070), t249369, uint32_t(1)); }); })); spread(t249366, ({ const Value t249370[] = {element(m3_95866, G.asking_5124)}; call(G.codes_4122, undefined, t249370, uint32_t(1)); })); Value{t249366}; }); invoke(t249371, NM(42), SITE(164071), nullptr, uint32_t(0)); }); put(m3_95866, other2_95867, t249372); t249372; });
}
(void)({ const Value t249373 = code_95865; put(m3_95866, G.asking_5124, t249373); t249373; });
(void)(G.asking_5124 = null);
(void)({ const Value t249374[] = {made(SHAPE(2567), {m3_95866})}; call(G.padPut_5139, undefined, t249374, uint32_t(1)); });
if (equal(G.sheet8_5110, TX(16272))) {
(void)f5419(G.sheet8_5110, Value(true));
}
return undefined;
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)w4, "roadshape.js:52 function"},
{(const void*)f188, "germanydom.js:35 r"},
{(const void*)f239, "germanyland.js:132 shopfront"},
{(const void*)w257, "road.js:65 trend"},
{(const void*)f337, "road.js:46 joint3"},
{(const void*)f355, "road.js:166 height"}, {(const void*)w355, "road.js:166 height"},
{(const void*)f453, "massif.js:21 massif"},
{(const void*)w485, "figure.js:159 function"},
{(const void*)w524, "figure.js:195 rag"},
{(const void*)f598, "fauna.js:159 st5"},
{(const void*)w627, "fauna.js:232 function"},
{(const void*)f638, "fauna.js:294 nk"},
{(const void*)w644, "wildkin.js:17 ring"},
{(const void*)f685, "roadyard.js:42 look"},
{(const void*)w758, "roadstop.js:56 function"},
{(const void*)w788, "restplace.js:40 function"},
{(const void*)w816, "restplace.js:77 function"},
{(const void*)f817, "restplace.js:79 playground"},
{(const void*)w865, "stationlocal.js:70 function"},
{(const void*)w897, "stationlocal.js:94 function"},
{(const void*)w962, "stationlocal.js:131 function"},
{(const void*)w972, "stationlocal.js:137 function"},
{(const void*)w1041, "stationwild.js:19 function"},
{(const void*)g1058, "stationwild.js:28 function"}, {(const void*)w1058, "stationwild.js:28 function"},
{(const void*)g1099, "stationwild.js:47 function"}, {(const void*)w1099, "stationwild.js:47 function"},
{(const void*)g1104, "stationwild.js:50 function"}, {(const void*)w1104, "stationwild.js:50 function"},
{(const void*)g1132, "stationwild.js:57 function"}, {(const void*)w1132, "stationwild.js:57 function"},
{(const void*)g1258, "stationmoonrest.js:22 function"}, {(const void*)w1258, "stationmoonrest.js:22 function"},
{(const void*)w1282, "stationmoonrest.js:38 function"},
{(const void*)g1313, "stationmoon.js:9 bound"}, {(const void*)w1313, "stationmoon.js:9 bound"},
{(const void*)w1391, "stationway.js:22 function"},
{(const void*)f1407, "stationway.js:58 deepOurs"},
{(const void*)w1414, "stationlife.js:230 function"},
{(const void*)w1437, "africabeasts.js:107 function"},
{(const void*)w1452, "carforms.js:384 function"},
{(const void*)w1503, "carart.js:1195 function"},
{(const void*)f1506, "carart.js:1216 windows"},
{(const void*)w1617, "carart.js:1463 function"},
{(const void*)w1626, "roadcut.js:18 function"},
{(const void*)f1735, "roadpaint.js:81 in2"},
{(const void*)w1738, "roadpaint.js:81 function"},
{(const void*)w1746, "roadpaint.js:83 function"},
{(const void*)w1948, "roadview.js:404 function"},
{(const void*)f1987, "roadview.js:467 shade8"}, {(const void*)w1987, "roadview.js:467 shade8"},
{(const void*)f2048, "roadview.js:598 street9"},
{(const void*)f2060, "roadview.js:622 shadow3"},
{(const void*)f2098, "roadview.js:152 fan3"},
{(const void*)w2100, "roadview.js:156 function"},
{(const void*)w2120, "roadview.js:172 keep"},
{(const void*)f2134, "roadview.js:184 turn5"}, {(const void*)w2134, "roadview.js:184 turn5"},
{(const void*)f2145, "roadview.js:253 blocked"}, {(const void*)w2145, "roadview.js:253 blocked"},
{(const void*)f2276, "nevadaview.js:113 path4"},
{(const void*)f2336, "nevadaland.js:85 hut4"}, {(const void*)w2336, "nevadaland.js:85 hut4"},
{(const void*)f2404, "nevadasights.js:168 haul"},
{(const void*)w2410, "nevadacity.js:127 function"},
{(const void*)w2415, "nevadacity.js:132 function"},
{(const void*)f2491, "africaview.js:100 mat5"}, {(const void*)w2491, "africaview.js:100 mat5"},
{(const void*)f2567, "asiaview.js:109 r"}, {(const void*)w2567, "asiaview.js:109 r"},
{(const void*)w2721, "africaplaces.js:104 function"},
{(const void*)w2746, "floridaview.js:85 function"},
{(const void*)f2911, "mooncity.js:52 tube5"},
{(const void*)w2929, "mooncity.js:82 function"},
{(const void*)f3041, "mooncity.js:199 G14"},
{(const void*)w3081, "mooncity.js:248 function"},
{(const void*)f3138, "moonlockview.js:99 slab"},
{(const void*)w3267, "japantokyo.js:15 function"},
{(const void*)f3286, "japantokyo.js:76 half5"},
{(const void*)f3346, "japantokyo.js:175 back4"}, {(const void*)w3346, "japantokyo.js:175 back4"},
{(const void*)f3368, "japantokyo.js:214 dome2"},
{(const void*)f3395, "japantowns.js:28 machiya"},
{(const void*)w3405, "japantowns.js:40 function"},
{(const void*)f3426, "japansights.js:54 belltower"},
{(const void*)w3511, "stamps.js:59 function"},
{(const void*)w3565, "form3.js:19 function"},
{(const void*)w3592, "form3.js:78 function"},
{(const void*)w3626, "form3.js:137 function"},
{(const void*)w3646, "form3.js:114 function"},
{(const void*)f3847, "skin.js:28 big3"},
{(const void*)f3874, "solid.js:15 outline"},
{(const void*)f3892, "solid.js:34 tile"},
{(const void*)w3910, "solid.js:46 topH"},
{(const void*)w3975, "solid.js:82 function"},
{(const void*)w4026, "traffic.js:26 lam"},
{(const void*)w4033, "traffic.js:28 function"},
{(const void*)f4035, "traffic.js:31 rl"},
{(const void*)f4093, "eight.js:6 at11"},
{(const void*)w4121, "moonview.js:38 function"},
{(const void*)f4137, "sides.js:14 roof3"},
{(const void*)f4252, "hello.js:6 moment"},
{(const void*)f4319, "builder.js:16 dreamFor"},
{(const void*)w4335, "builder.js:41 function"},
{(const void*)w4339, "builder.js:45 function"},
{(const void*)w4409, "career.js:268 function"},
{(const void*)w4553, "career.js:806 function"},
{(const void*)w4653, "shoprudy.js:36 function"},
{(const void*)w4671, "shoprudy.js:41 function"},
{(const void*)w4698, "shopmarta.js:19 function"},
{(const void*)w4790, "shopollie.js:92 function"},
{(const void*)w4848, "shopdrive.js:39 function"},
{(const void*)w4878, "shophome.js:50 function"},
{(const void*)w4983, "shopshed.js:145 function"},
{(const void*)w5033, "shopshed.js:219 function"},
{(const void*)f5125, "shoppaint.js:18 painter"},
{(const void*)w5189, "shopacts.js:65 at"},
{(const void*)w5196, "shopacts.js:76 function"},
{(const void*)w5214, "shopacts.js:103 at"},
{(const void*)w5234, "shopacts.js:152 function"},
{(const void*)w5272, "shopdeal.js:26 function"},
{(const void*)w5338, "shopbig.js:41 view"},
{(const void*)w5610, "draw.js:45 fit"},
{(const void*)w5768, "dials2.js:164 live"},
{(const void*)w5838, "dials2.js:336 back"},
{(const void*)w5840, "dials2.js:342 function"},
{(const void*)w5910, "dials.js:64 rect"},
{(const void*)w5947, "dials.js:124 num2"},
{(const void*)w5998, "dials.js:263 front"},
{(const void*)w6036, "dials.js:334 low"},
{(const void*)w6138, "flow.js:5 frac"},
{(const void*)w6140, "flow.js:21 to"},
{(const void*)w6423, "alpsview.js:77 waterfall"},
{(const void*)f6424, "alpsview.js:78 top2"},
{(const void*)f6425, "alpsview.js:78 soil"},
{(const void*)w6472, "alpsview.js:151 market"},
{(const void*)w6515, "germanysights.js:71 smock"},
{(const void*)w6598, "germanyland.js:38 slab"},
{(const void*)w6604, "germanyland.js:44 glass"},
{(const void*)w6630, "germanyland.js:67 function"},
{(const void*)w6802, "roadcars.js:68 lorry"},
{(const void*)w6842, "roadhorn.js:67 function"},
{(const void*)w6858, "roadfast.js:12 in"},
{(const void*)w6964, "roadroom.js:52 function"},
{(const void*)w7050, "roadlife.js:4 P3"},
{(const void*)w7145, "figure.js:95 kiss"},
{(const void*)w7202, "fauna.js:111 foot_"},
{(const void*)g7519, "stationplays.js:87 function"}, {(const void*)w7519, "stationplays.js:87 function"},
{(const void*)g7525, "stationplays.js:91 function"}, {(const void*)w7525, "stationplays.js:91 function"},
{(const void*)w7664, "stationlife.js:124 constructor"},
{(const void*)w7686, "stationlife.js:149 quiet"},
{(const void*)w7781, "stationlife.js:254 table"},
{(const void*)w7835, "roadsky.js:40 come"},
{(const void*)w7871, "roadherd.js:22 function"},
{(const void*)w7905, "bodylight.js:6 function"},
{(const void*)f8027, "roadage.js:53 by2"},
{(const void*)w8257, "wild.js:15 when"},
{(const void*)w8325, "wild.js:139 hitch"},
{(const void*)w8507, "roadview.js:123 spotOf"},
{(const void*)w8825, "nevadaview.js:33 prickly"},
{(const void*)w8962, "nevadaland.js:6 function"},
{(const void*)w8996, "nevadaland.js:38 runs"},
{(const void*)w9006, "nevadaland.js:99 floors"},
{(const void*)w9017, "nevadaland.js:139 function"},
{(const void*)w9065, "nevadacanyon.js:14 rim"},
{(const void*)w9240, "nevadalittles.js:14 tint"},
{(const void*)w9278, "nevadalittles.js:63 function"},
{(const void*)w9357, "nevadalittles.js:159 bison"},
{(const void*)w9385, "nevadacity.js:7 people4"},
{(const void*)f9406, "nevadacity.js:51 leg3"},
{(const void*)f9436, "nevadacity.js:110 h4"},
{(const void*)w9480, "africaplants.js:17 camel"},
{(const void*)w9506, "africaplants.js:32 function"},
{(const void*)w9541, "africahouses.js:59 sacks"},
{(const void*)w9555, "africalittles.js:31 zebras"},
{(const void*)w9601, "africalittles.js:60 bikeman"},
{(const void*)f9670, "africaview.js:29 herd"},
{(const void*)w9672, "africaview.js:29 function"},
{(const void*)w9688, "africaview.js:44 domes"},
{(const void*)w9765, "stalls.js:22 function"},
{(const void*)w9946, "asiaview.js:287 bigmarket"},
{(const void*)f10066, "asiaplaces.js:184 gable"},
{(const void*)w10230, "africaplaces.js:205 function"},
{(const void*)w10426, "asia.js:81 species"},
{(const void*)w10431, "asia.js:106 species"},
{(const void*)w10440, "floridaview.js:8 boat2"},
{(const void*)w10452, "floridaview.js:21 sabal"},
{(const void*)w10473, "floridaview.js:46 add4"},
{(const void*)w10715, "floridaplaces.js:197 springpool"},
{(const void*)w10771, "floridaplaces.js:240 function"},
{(const void*)w10832, "floridacity.js:25 shade"},
{(const void*)w10838, "floridacity.js:43 front2"},
{(const void*)w10868, "florida.js:41 function"},
{(const void*)w10874, "florida.js:51 function"},
{(const void*)f10988, "moonstamp.js:60 R3"},
{(const void*)w11062, "moontown.js:72 lamp4"},
{(const void*)w11131, "mooncity.js:27 up2"},
{(const void*)w11147, "mooncity.js:123 look"},
{(const void*)w11211, "moonlockview.js:34 panelAt"},
{(const void*)w11347, "dreamview.js:128 pts"},
{(const void*)w11348, "dreamview.js:128 function"},
{(const void*)w11371, "dreamview.js:186 function"},
{(const void*)w11398, "japankit.js:15 nanohana"},
{(const void*)w11422, "japankit.js:47 function"},
{(const void*)w11526, "japantokyo.js:225 setHall"},
{(const void*)w11577, "japanplaces.js:37 lovehotel"},
{(const void*)w11682, "japanlittles.js:61 function"},
{(const void*)w11693, "japanlittles.js:72 fieldshrine"},
{(const void*)w11754, "japanlittles.js:133 boars"},
{(const void*)w11848, "track.js:6 constructor"},
{(const void*)w11875, "stamps.js:24 function"},
{(const void*)f11911, "rails.js:14 about2"},
{(const void*)w11953, "mend.js:4 B7"},
{(const void*)w12009, "close.js:41 kit"},
{(const void*)w12025, "moon.js:26 function"},
{(const void*)w12145, "moon.js:126 ground"},
{(const void*)w12237, "moon.js:170 free"},
{(const void*)f12257, "moon.js:205 one7"},
{(const void*)w12286, "form3.js:7 area4"},
{(const void*)w12299, "form3.js:65 middle"},
{(const void*)w12348, "lineup.js:25 call"},
{(const void*)w12364, "loose.js:27 wallAt"},
{(const void*)w12378, "meet.js:49 boards9"},
{(const void*)w12480, "scene.js:114 function"},
{(const void*)w12584, "scene.js:241 function"},
{(const void*)w12639, "pen.js:25 gx"},
{(const void*)w12672, "traffic.js:10 ov"},
{(const void*)w12740, "traffic.js:172 function"},
{(const void*)w12763, "traffic.js:222 back"},
{(const void*)w12824, "traffic.js:295 nose"},
{(const void*)w12881, "traffic.js:420 back"},
{(const void*)w13084, "eight.js:215 draw"},
{(const void*)w13170, "young.js:37 hat2"},
{(const void*)w13184, "young.js:188 bonnet"},
{(const void*)w13187, "young.js:217 rear"},
{(const void*)w13331, "icons.js:15 side4"},
{(const void*)w13376, "icons.js:472 front"},
{(const void*)w13452, "cars3.js:456 draw"},
{(const void*)w13487, "cars2.js:327 draw"},
{(const void*)w13625, "mirror.js:3 born"},
{(const void*)w13655, "rules.js:39 levelName"},
{(const void*)w13677, "herd.js:32 paint"},
{(const void*)w13746, "gl.js:188 M4"},
{(const void*)w13747, "sunmap.js:8 constructor"},
{(const void*)w14068, "eight.js:20 door"},
{(const void*)w14299, "shopthings.js:86 turbo"},
{(const void*)f14388, "shopwrecks.js:74 C3"},
{(const void*)w14490, "scene.js:261 flatDrop"},
{(const void*)w14526, "scene.js:394 function"},
{(const void*)w14598, "scene.js:654 function"},
{(const void*)w14682, "strip.js:19 waits"},
{(const void*)w14696, "strip.js:48 function"},
{(const void*)w14699, "strip.js:66 function"},
{(const void*)w14804, "rival.js:3 at8"},
{(const void*)w14828, "crowd.js:99 again"},
{(const void*)w14837, "crowd.js:140 function"},
{(const void*)w14989, "surroundlife.js:79 function"},
{(const void*)w15015, "surroundlife.js:107 function"},
{(const void*)w15089, "surroundlife.js:185 function"},
{(const void*)w15134, "surroundlife.js:210 function"},
{(const void*)w15424, "station.js:137 recall"},
{(const void*)w15443, "station.js:158 ctxOk"},
{(const void*)w15663, "venue.js:63 function"},
{(const void*)w15724, "tour.js:54 function"},
{(const void*)w15726, "tour.js:55 rest3"},
{(const void*)w15727, "tour.js:56 load"},
{(const void*)w15812, "pad.js:22 clutch2"},
{(const void*)w15994, "career.js:424 quick"},
{(const void*)w16319, "career.js:932 function"},
{(const void*)w16326, "career.js:939 function"},
{(const void*)w16383, "careerrun.js:44 tick"},
{(const void*)w16395, "careerrun.js:71 factors"},
{(const void*)w16461, "shoprudy.js:71 function"},
{(const void*)w16484, "shopcar.js:13 function"},
{(const void*)w16615, "shopollie.js:41 cat2"},
{(const void*)w16627, "shopollie.js:82 posts2"},
{(const void*)w16784, "shopdrive.js:1 lift"},
{(const void*)w16821, "shopdrive.js:65 function"},
{(const void*)w16891, "shophome.js:93 function"},
{(const void*)w16978, "shopshed.js:5 things"},
{(const void*)w17033, "shopshed.js:94 function"},
{(const void*)w17037, "shopshed.js:101 screen4"},
{(const void*)w17122, "shopacts.js:169 function"},
{(const void*)w17172, "shoplife.js:27 at"},
{(const void*)w17268, "shoplife.js:67 season4"},
{(const void*)w17323, "shopsound.js:36 tune"},
{(const void*)w17458, "shopview.js:18 sound"},
{(const void*)w17499, "shopdeal.js:16 function"},
{(const void*)w17615, "firstplaces.js:12 function"},
{(const void*)w17707, "firstplaces.js:163 function"},
{(const void*)w17826, "tin.js:12 function"},
{(const void*)w17885, "tin.js:108 function"},
{(const void*)w17901, "lastweek.js:40 calendar"},
{(const void*)w17924, "lastweek.js:79 bands"},
{(const void*)w18065, "weekcard.js:139 back"},
{(const void*)w18070, "weekcard.js:140 function"},
{(const void*)w18090, "weekcard.js:153 function"},
{(const void*)w18217, "careerview.js:122 began"},
{(const void*)w18265, "careerview.js:175 function"},
{(const void*)w18302, "careerview.js:216 box10"},
{(const void*)w18303, "careerview.js:220 feel"},
{(const void*)w18312, "careerview.js:229 function"},
{(const void*)w18422, "main.js:233 function"},
{(const void*)w18430, "main.js:239 weak"},
{(const void*)w18557, "main.js:346 sound"},
{(const void*)w18570, "main.js:350 main"},
{(const void*)w18587, "main.js:363 function"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
