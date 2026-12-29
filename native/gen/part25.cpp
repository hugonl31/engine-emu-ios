#include "game.hpp"
// function 10498
Value w191(const Call& c) { (void)c;     Value v_7754 = c[0]; 
return Value((num(v_7754) * 0.88));
}
// function 14678
Value w237(const Call& c) { (void)c;     Value v_8171 = c[0]; 
return Value((num(v_8171) * 0.85));
}
// function 16584
Value w318(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_8648 = c.fn->held_()[1];  const Value t4510 = listOf(c[0]); Value km_8654 = element(t4510, 1.0); Value i_8655 = c[1]; 
return Value((num(km_8654) * num(({ const Value t4511[] = {Value(0.78), Value(1.28), ({ const Value t4512[] = {seed2_8250->v, Value(21.0), j_8648, i_8655}; call(G.hash_29, undefined, t4512, uint32_t(4)); })}; call(G.mix_26, undefined, t4511, uint32_t(3)); }))));
}
// could 16621
Value f341(Value j_8705, Value key7_8706, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
return ({ const Value t4579 = f316(j_8705, journeys9_8260, JOURNEYS_8254, seed2_8250); ({ const Value t4580[] = {Value(function(w342, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8253), 0), key7_8706}, 2))}; invoke(t4579, NM(4), SITE(2957), t4580, uint32_t(1)); }); });
}
// carried 18010
Value w432(const Call& c) { Globals& G = *now_; (void)c;     Value c2_9208 = c[0]; Value o_9209 = c[1]; const Value t5526 = listOf(c[2]); Value k_9210 = element(t5526, 0.0); Value x_9211 = element(t5526, 1.0); Value y_9212 = element(t5526, 2.0); Value i_9213 = c[3]; Value m3_9214 = c[4]; Value w_9215 = c[5]; Value T4_9216 = c[6]; 
Value q2_9217 = element(G.CARS_574, k_9210); Value col_9218 = ({ Value t5529 = G.LOTS_582; element(t5529, double(i32(({ Value t5528 = ({ const Value t5527[] = {add(Value((double(i32(num(get(o_9209, NM(1), SITE(3716)))) | i32(0.0)) * 9.0)), i_9213), Value(63.0)}; call(G.hashOf_564, undefined, t5527, uint32_t(2)); }); (num(t5528) * num(lengthOf(G.LOTS_582, SITE(3717)))); })) | i32(0.0))); });
(void)({ const Value t5530 = c2_9208; invoke(t5530, NM(54), SITE(3718), nullptr, uint32_t(0)); });
(void)({ const Value t5531 = c2_9208; ({ const Value t5532[] = {x_9211, y_9212}; invoke(t5531, NM(153), SITE(3719), t5532, uint32_t(2)); }); });
Value p_9219 = made(SHAPE(69), {k_9210, i_9213, Value(0.0)});
(void)f403(c2_9208, q2_9217, T4_9216, k_9210);
for (Walk t5533(get(q2_9217, NM(32), SITE(3720))); t5533.next();) { const Value t5534 = listOf(t5533.now()); Value a2_9220 = element(t5534, 0.0); Value r_9221 = element(t5534, 1.0);
(void)f404(c2_9208, p_9219, q2_9217, a2_9220, r_9221, m3_9214, w_9215, T4_9216, TX(256), Value(0.0));
}
(void)({ const Value t5536 = ({ const Value t5535[] = {col_9218}; call(T4_9216, undefined, t5535, uint32_t(1)); }); set(c2_9208, NM(49), t5536, SITE(3721)); t5536; });
(void)({ const Value t5537 = c2_9208; ({ const Value t5538[] = {get(q2_9217, NM(169), SITE(3722))}; invoke(t5537, NM(134), SITE(3723), t5538, uint32_t(1)); }); });
(void)({ const Value t5540 = ({ const Value t5539[] = {TX(236)}; call(T4_9216, undefined, t5539, uint32_t(1)); }); set(c2_9208, NM(131), t5540, SITE(3724)); t5540; });
(void)({ const double t5541 = (num(w_9215) * 0.7); set(c2_9208, NM(135), Value(t5541), SITE(3725)); t5541; });
(void)({ const Value t5542 = c2_9208; ({ const Value t5543[] = {get(q2_9217, NM(169), SITE(3726))}; invoke(t5542, NM(136), SITE(3727), t5543, uint32_t(1)); }); });
if (truthy(get(q2_9217, NM(192), SITE(3728)))) {
{
(void)({ const Value t5545 = ({ const Value t5544[] = {TX(257)}; call(T4_9216, undefined, t5544, uint32_t(1)); }); set(c2_9208, NM(49), t5545, SITE(3729)); t5545; });
(void)({ const Value t5546 = c2_9208; ({ const Value t5547[] = {get(q2_9217, NM(192), SITE(3730))}; invoke(t5546, NM(134), SITE(3731), t5547, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9217, NM(92), SITE(3732)))) {
(void)f417(c2_9208, get(q2_9217, NM(92), SITE(3733)), T4_9216, TX(258), w_9215);
}
if (less(m3_9214, Value(8.0), 1)) {
(void)f406(c2_9208, q2_9217, T4_9216, p_9219);
}
(void)({ const Value t5548 = c2_9208; invoke(t5548, NM(61), SITE(3734), nullptr, uint32_t(0)); });
return undefined;
}
// massif 21362
Value f453(Value K_9390, double n3_9391, Value z_9392, Value row7_9393, double i0_9394, double N8_9395, Value x02_9396, double SP_9397, Value Y_9398, Value bot_9399) { Globals& G = *now_; 
const Value t5993 = K_9390; needObject(t5993); Value c2_9400 = get(t5993, NM(99), SITE(4107)); Value css11_9401 = get(t5993, NM(188), SITE(4108)); Value mixc12_9402 = get(t5993, NM(189), SITE(4109)); Value L2_9403 = get(t5993, NM(190), SITE(4110)); Value world_9404 = get(t5993, NM(90), SITE(4111)); Value M6_9405 = get(get(world_9404, NM(62), SITE(4112)), NM(572), SITE(4113)); Value R3_9406 = get(row7_9393, NM(65), SITE(4114)); double g_9407 = ({ double t5995 = ({ Value t5994 = get(R3_9406, NM(192), SITE(4115)); (num(t5994) * num(get(K_9390, NM(154), SITE(4116)))); }); (t5995 / num(add(z_9392, get(K_9390, NM(249), SITE(4117))))); }); Value sd_9408 = get(world_9404, NM(72), SITE(4118)); Value air_9411 = ({ const Value t5996[] = {Value(({ double t6004 = (num(({ const Value t5997 = K_9390; ({ const Value t5998[] = {Value(({ double t6001 = (num(z_9392) * num(({ const Value t5999 = get(M6_9405, NM(149), SITE(4119)); truthy(t5999) ? t5999 : Value(0.5); }))); (t6001 * (1.0 - (0.55 * num(({ const Value t6000[] = {get(get(K_9390, NM(91), SITE(4120)), NM(338), SITE(4121)), Value(1100.0), Value(2100.0)}; call(G.ease_28, undefined, t6000, uint32_t(3)); }))))); }))}; invoke(t5997, NM(256), SITE(4122), t5998, uint32_t(1)); }); })) * 0.9); (t6004 + ({ double t6003 = (0.08 + (0.1 * num(get(L2_9403, NM(223), SITE(4123))))); (t6003 * num(({ const Value t6002[] = {z_9392, Value(1000.0), Value(20000.0)}; call(G.ease_28, undefined, t6002, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t5996, uint32_t(1)); });
Value snow2_9414 = get(K_9390, NM(201), SITE(4124)); double cap3_9415 = Jmin(num(snow2_9414), num(({ const Value t6005 = get(get(world_9404, NM(62), SITE(4125)), NM(576), SITE(4126)); truthy(t6005) ? t6005 : Value(9000000000.0); }))); Value rockc_9416 = (truthy(get(M6_9405, NM(308), SITE(4129))) ? ({ const Value t6006 = M6_9405; ({ const Value t6007[] = {({ const Value t6008[] = {sd_9408, Value(1300.0), Value(std::floor((num(get(K_9390, NM(81), SITE(4127))) / 30000.0)))}; call(G.hash_29, undefined, t6008, uint32_t(3)); })}; invoke(t6006, NM(308), SITE(4128), t6007, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_9417 = ({ const Value t6009[] = {({ const Value t6010[] = {get(L2_9403, NM(62), SITE(4130)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t6011 = (0.22 + (0.16 * num(get(L2_9403, NM(291), SITE(4131))))); (t6011 + (0.62 * num(get(L2_9403, NM(223), SITE(4132))))); }))}; call(mixc12_9402, undefined, t6010, uint32_t(3)); }), get(L2_9403, NM(305), SITE(4133)), Value((num(air_9411) * 0.8))}; call(mixc12_9402, undefined, t6009, uint32_t(3)); }); double low9_9418 = (num(get(get(get(K_9390, NM(287), SITE(4134)), NM(222), SITE(4135)), NM(290), SITE(4136))) / 0.01745); double glow3_9419 = ({ Value t6021 = get(L2_9403, NM(577), SITE(4137)); (num(t6021) * num(({ const Value t6012[] = {Value(0.64), Value(1.0), ({ const Value t6013[] = {Value(std::fabs(({ double t6020 = std::sin((({ Value t6016 = get(get(get(K_9390, NM(287), SITE(4138)), NM(222), SITE(4139)), NM(293), SITE(4140)); (num(t6016) - num(({ const Value t6014 = world_9404; ({ const Value t6015[] = {get(K_9390, NM(81), SITE(4141))}; invoke(t6014, NM(384), SITE(4142), t6015, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t6020, std::cos((({ Value t6019 = get(get(get(K_9390, NM(287), SITE(4143)), NM(222), SITE(4144)), NM(293), SITE(4145)); (num(t6019) - num(({ const Value t6017 = world_9404; ({ const Value t6018[] = {get(K_9390, NM(81), SITE(4146))}; invoke(t6017, NM(384), SITE(4147), t6018, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_28, undefined, t6013, uint32_t(3)); })}; call(G.mix_26, undefined, t6012, uint32_t(3)); }))); }); double rimG_9420 = (num(get(L2_9403, NM(577), SITE(4148))) - glow3_9419); Value fire4_9421 = get(L2_9403, NM(578), SITE(4149)); Value line8_9422 = ({ const Value t6022[] = {Value((num(get(M6_9405, NM(221), SITE(4150))) - 900.0)), add(get(R3_9406, NM(401), SITE(4151)), Value(250.0)), ({ const Value t6023[] = {Value((-low9_9418)), Value((-4.5)), Value(4.4)}; call(G.ease_28, undefined, t6023, uint32_t(3)); })}; call(G.mix_26, undefined, t6022, uint32_t(3)); });
(void)f457(c2_9400, Y_9398, N8_9395, bot_9399, x02_9396, SP_9397);
(void)({ const Value t6025 = ({ const Value t6024[] = {f456(rockc_9416, mixc12_9402, L2_9403, air_9411)}; call(css11_9401, undefined, t6024, uint32_t(1)); }); set(c2_9400, NM(49), t6025, SITE(4152)); t6025; });
(void)({ const Value t6026 = c2_9400; invoke(t6026, NM(134), SITE(4153), nullptr, uint32_t(0)); });

if (less(snow2_9414, Value(900.0), 1)) {
{
if (!equal(get(M6_9405, NM(579), SITE(4154)), Value(false))) {
(void)({ Value t6027 = add(get(M6_9405, NM(221), SITE(4155)), Value(420.0)); f459(t6027, 190.0, 1320.0, f456(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc12_9402, L2_9403, air_9411), MISSING, bot_9399, K_9390, c2_9400, N8_9395, i0_9394, sd_9408, n3_9391, Y_9398, SP_9397, css11_9401, g_9407, x02_9396); });
}
(void)({ Value t6029 = add(get(M6_9405, NM(221), SITE(4156)), Value(190.0)); f459(t6029, 170.0, 1350.0, f456(({ const Value t6028 = get(M6_9405, NM(580), SITE(4157)); truthy(t6028) ? t6028 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc12_9402, L2_9403, air_9411), MISSING, bot_9399, K_9390, c2_9400, N8_9395, i0_9394, sd_9408, n3_9391, Y_9398, SP_9397, css11_9401, g_9407, x02_9396); });
}
}
if (less(get(R3_9406, NM(401), SITE(4158)), Value((cap3_9415 - 200.0)), 1)) {
{
(void)({ const Value t6030 = c2_9400; invoke(t6030, NM(132), SITE(4159), nullptr, uint32_t(0)); });
(void)({ const Value t6031 = c2_9400; ({ const Value t6032[] = {f455(0.0, x02_9396, SP_9397), element(Y_9398, 0.0)}; invoke(t6031, NM(139), SITE(4160), t6032, uint32_t(2)); }); });
{ double i_9460 = 1.0;
for (; (i_9460 < N8_9395); (i_9460 = (i_9460 + 1.0))) {
(void)({ const Value t6034 = c2_9400; ({ const Value t6035[] = {f455(i_9460, x02_9396, SP_9397), element(Y_9398, i_9460)}; invoke(t6034, NM(138), SITE(4161), t6035, uint32_t(2)); }); });
} }
bool deep4_9459 = less(snow2_9414, Value(1700.0), 0);
{ double i_9461 = (N8_9395 - 1.0);
for (; (i_9461 >= 0.0); (i_9461 = (i_9461 - 1.0))) {
{
double j_9462 = (i0_9394 + i_9461); double l_9463 = f454(Value(({ double t6039 = (cap3_9415 + (170.0 * num(({ const Value t6037[] = {sd_9408, Value((1380.0 + n3_9391)), Value((j_9462 / 5.1))}; call(G.noise_30, undefined, t6037, uint32_t(3)); })))); (t6039 + ((num(({ const Value t6038[] = {sd_9408, Value((1400.0 + n3_9391)), Value(j_9462)}; call(G.hash_29, undefined, t6038, uint32_t(3)); })) - 0.55) * (deep4_9459 ? 160.0 : 420.0))); })), K_9390, g_9407);
(void)({ const Value t6040 = c2_9400; ({ const Value t6041[] = {f455(i_9461, x02_9396, SP_9397), Value(({ Value t6042 = element(Y_9398, i_9461); Jmax(num(t6042), (deep4_9459 ? l_9463 : Jmin(l_9463, num(add(element(Y_9398, i_9461), Value(30.0)))))); }))}; invoke(t6040, NM(138), SITE(4162), t6041, uint32_t(2)); }); });
}
} }
(void)({ const Value t6043 = c2_9400; invoke(t6043, NM(137), SITE(4163), nullptr, uint32_t(0)); });
(void)({ const Value t6050 = ({ const Value t6044[] = {({ const Value t6045[] = {({ const Value t6046[] = {white2_9417, ({ const Value t6047[] = {({ const Value t6048 = L2_9403; ({ const Value t6049[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t6048, NM(281), SITE(4164), t6049, uint32_t(1)); }); }), get(L2_9403, NM(305), SITE(4165)), air_9411}; call(mixc12_9402, undefined, t6047, uint32_t(3)); }), Value((0.5 * num(get(L2_9403, NM(581), SITE(4166)))))}; call(mixc12_9402, undefined, t6046, uint32_t(3)); }), get(L2_9403, NM(238), SITE(4167)), Value((0.2 * num(get(L2_9403, NM(581), SITE(4168)))))}; call(mixc12_9402, undefined, t6045, uint32_t(3)); }), Value(0.96)}; call(css11_9401, undefined, t6044, uint32_t(2)); }); set(c2_9400, NM(49), t6050, SITE(4169)); t6050; });
(void)({ const Value t6051 = c2_9400; invoke(t6051, NM(134), SITE(4170), nullptr, uint32_t(0)); });
if ((glow3_9419 > 0.002)) {
{
(void)({ const Value t6052 = f458(((0.8 * glow3_9419) * (1.0 - (0.45 * num(air_9411)))), undefined, fire4_9421, line8_9422, c2_9400, css11_9401, K_9390, g_9407); set(c2_9400, NM(49), t6052, SITE(4171)); t6052; });
(void)({ const Value t6053 = c2_9400; invoke(t6053, NM(134), SITE(4172), nullptr, uint32_t(0)); });
}
}
if ((rimG_9420 > 0.01)) {
{
Value q2_9464 = ({ const Value t6054 = c2_9400; ({ const Value t6055[] = {get(get(K_9390, NM(204), SITE(4173)), NM(0), SITE(4174)), Value(0.0), get(K_9390, NM(264), SITE(4175)), Value(0.0)}; invoke(t6054, NM(225), SITE(4176), t6055, uint32_t(4)); }); }); Value col_9465 = ({ const Value t6056[] = {({ const Value t6057 = L2_9403; ({ const Value t6058[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t6057, NM(281), SITE(4177), t6058, uint32_t(1)); }); }), get(L2_9403, NM(305), SITE(4178)), Value((0.25 + (0.5 * num(air_9411))))}; call(mixc12_9402, undefined, t6056, uint32_t(3)); });
{ double i_9466 = 0.0;
for (; (i_9466 <= 8.0); (i_9466 = (i_9466 + 1.0))) {
{
double d2_9467 = (({ double t6063 = ({ Value t6061 = ({ const Value t6060[] = {get(get(K_9390, NM(204), SITE(4179)), NM(0), SITE(4180)), get(K_9390, NM(264), SITE(4181)), Value((i_9466 / 8.0))}; call(G.mix_26, undefined, t6060, uint32_t(3)); }); (num(t6061) - num(get(K_9390, NM(582), SITE(4182)))); }); (t6063 / ({ Value t6062 = get(K_9390, NM(264), SITE(4183)); (num(t6062) - num(get(get(K_9390, NM(204), SITE(4184)), NM(0), SITE(4185)))); })); }) / 0.26);
(void)({ const Value t6064 = q2_9464; ({ const Value t6065[] = {Value((i_9466 / 8.0)), ({ const Value t6066[] = {col_9465, Value((Jmin(0.62, (1.9 * rimG_9420)) * std::exp(((-d2_9467) * d2_9467))))}; call(css11_9401, undefined, t6066, uint32_t(2)); })}; invoke(t6064, NM(226), SITE(4186), t6065, uint32_t(2)); }); });
}
} }
(void)({ const Value t6067 = q2_9464; set(c2_9400, NM(49), t6067, SITE(4187)); t6067; });
(void)({ const Value t6068 = c2_9400; invoke(t6068, NM(134), SITE(4188), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow3_9419 > 0.002)) {
{
(void)f457(c2_9400, Y_9398, N8_9395, bot_9399, x02_9396, SP_9397);
(void)({ const Value t6069 = f458(((glow3_9419 * 0.27) * (1.0 - (0.5 * num(air_9411)))), undefined, fire4_9421, line8_9422, c2_9400, css11_9401, K_9390, g_9407); set(c2_9400, NM(49), t6069, SITE(4189)); t6069; });
(void)({ const Value t6070 = c2_9400; invoke(t6070, NM(134), SITE(4190), nullptr, uint32_t(0)); });
}
}
double d_9425 = ({ Value t6073 = get(get(get(K_9390, NM(287), SITE(4191)), NM(222), SITE(4192)), NM(293), SITE(4193)); (num(t6073) - (num(({ const Value t6071 = world_9404; ({ const Value t6072[] = {get(K_9390, NM(81), SITE(4194))}; invoke(t6071, NM(384), SITE(4195), t6072, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double side7_9426 = ((std::sin(d_9425) >= 0.0) ? (-1.0) : 1.0); double hard_9427 = ({ double t6075 = ({ double t6074 = (0.22 + ((0.78 * num(get(L2_9403, NM(222), SITE(4196)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_9425)))))); (t6074 * (0.25 + (0.75 * num(get(L2_9403, NM(223), SITE(4197)))))); }); Jmax(t6075, (0.95 * num(get(L2_9403, NM(577), SITE(4198))))); }); Value dark4_9428 = ({ const Value t6076[] = {({ const Value t6077[] = {get(L2_9403, NM(62), SITE(4199)), get(L2_9403, NM(38), SITE(4200)), Value(0.35)}; call(mixc12_9402, undefined, t6077, uint32_t(3)); }), get(L2_9403, NM(305), SITE(4201)), air_9411}; call(mixc12_9402, undefined, t6076, uint32_t(3)); }); Value S110_9429 = Value(array()); Value G14_9430 = get(R3_9406, NM(267), SITE(4202)); double a2_9431 = (std::floor(((i0_9394 * num(get(row7_9393, NM(193), SITE(4203)))) / num(G14_9430))) - 1.0); double b_9432 = (std::ceil((((i0_9394 + N8_9395) * num(get(row7_9393, NM(193), SITE(4204)))) / num(G14_9430))) + 1.0);
(void)({ const Value t6078 = c2_9400; invoke(t6078, NM(132), SITE(4205), nullptr, uint32_t(0)); });
{ double e_9468 = a2_9431;
for (; (e_9468 <= b_9432); (e_9468 = (e_9468 + 1.0))) {
{
Value p_9469 = ({ const Value t6080 = row7_9393; ({ const Value t6081[] = {Value(e_9468)}; invoke(t6080, NM(393), SITE(4206), t6081, uint32_t(1)); }); }); double j_9470 = (Jround(({ Value t6082 = get(p_9469, NM(76), SITE(4207)); (num(t6082) / num(get(row7_9393, NM(193), SITE(4208)))); })) - i0_9394);
if (((j_9470 < 1.0) || (j_9470 > (N8_9395 - 2.0)))) {
{
if (((j_9470 < (-14.0)) || (j_9470 > (N8_9395 + 14.0)))) {
continue;
}
}
}
Value px3_9471 = f455(j_9470, x02_9396, SP_9397); double py2_9472 = ({ Value t6086 = get(K_9390, NM(574), SITE(4209)); (num(t6086) - (({ Value t6085 = ({ const Value t6083 = row7_9393; ({ const Value t6084[] = {Value((i0_9394 + j_9470))}; invoke(t6083, NM(6), SITE(4210), t6084, uint32_t(1)); }); }); (num(t6085) - num(get(K_9390, NM(575), SITE(4211)))); }) * g_9407)); }); double len_9473 = Jmax(9.0, ({ double t6088 = ((({ Value t6087 = get(p_9469, NM(155), SITE(4212)); (num(t6087) - num(get(R3_9406, NM(161), SITE(4213)))); }) * g_9407) * 0.8); Jmin(t6088, (num(bot_9399) - py2_9472)); })); double w_9474 = (({ Value t6089 = ((side7_9426 < 0.0) ? get(p_9469, NM(156), SITE(4214)) : get(p_9469, NM(97), SITE(4215))); (num(t6089) / num(get(row7_9393, NM(193), SITE(4216)))); }) * SP_9397);
double end_9475 = 1.0;
double reach5_9476 = Jmax(2.0, Jround(((w_9474 * 0.62) / SP_9397)));
(void)({ const Value t6090 = c2_9400; ({ const Value t6091[] = {px3_9471, Value(py2_9472)}; invoke(t6090, NM(139), SITE(4217), t6091, uint32_t(2)); }); });
while (((end_9475 < reach5_9476) && ({ double t6092 = f460((end_9475 + 1.0), K_9390, row7_9393, i0_9394, j_9470, side7_9426, g_9407); (t6092 >= (f460(end_9475, K_9390, row7_9393, i0_9394, j_9470, side7_9426, g_9407) - 1.2)); }))) {
{
(void)({ const Value t6093 = c2_9400; ({ const Value t6094[] = {add(px3_9471, Value(((side7_9426 * end_9475) * SP_9397))), Value(f460(end_9475, K_9390, row7_9393, i0_9394, j_9470, side7_9426, g_9407))}; invoke(t6093, NM(138), SITE(4218), t6094, uint32_t(2)); }); });
(end_9475 = (end_9475 + 1.0));
}
}
(void)({ const Value t6095 = c2_9400; ({ const Value t6096[] = {add(px3_9471, Value(((side7_9426 * end_9475) * SP_9397))), Value(f460(end_9475, K_9390, row7_9393, i0_9394, j_9470, side7_9426, g_9407))}; invoke(t6095, NM(138), SITE(4219), t6096, uint32_t(2)); }); });
(void)({ const Value t6097 = c2_9400; ({ const Value t6098[] = {add(px3_9471, Value((((side7_9426 * end_9475) * SP_9397) * 0.86))), Value((f460(end_9475, K_9390, row7_9393, i0_9394, j_9470, side7_9426, g_9407) + (len_9473 * 0.34)))}; invoke(t6097, NM(138), SITE(4220), t6098, uint32_t(2)); }); });
double lean5_9478 = (((num(({ const Value t6099[] = {sd_9408, Value((1420.0 + n3_9391)), Value(e_9468)}; call(G.hash_29, undefined, t6099, uint32_t(3)); })) - 0.5) * w_9474) * 0.34);
{ double q2_9480 = 5.0;
for (; (q2_9480 >= 1.0); (q2_9480 = (q2_9480 - 1.0))) {
{
double u_9481 = (q2_9480 / 5.0);
(void)({ const Value t6101 = c2_9400; ({ const Value t6102[] = {add(({ Value t6103 = add(px3_9471, Value((lean5_9478 * u_9481))); add(t6103, Value((((side7_9426 * (truthy(double(i32(q2_9480) & i32(1.0))) ? 0.05 : (-0.03))) * w_9474) * (1.2 - u_9481)))); }), Value((((side7_9426 * w_9474) * 0.1) * u_9481))), Value((py2_9472 + ((len_9473 * u_9481) * (0.93 + (0.1 * num(({ const Value t6104[] = {sd_9408, Value((1430.0 + q2_9480)), Value(e_9468)}; call(G.hash_29, undefined, t6104, uint32_t(3)); })))))))}; invoke(t6101, NM(138), SITE(4221), t6102, uint32_t(2)); }); });
}
} }
(void)({ const Value t6105 = c2_9400; invoke(t6105, NM(137), SITE(4222), nullptr, uint32_t(0)); });
(void)({ const Value t6106 = S110_9429; ({ const Value t6107[] = {px3_9471, Value(py2_9472), Value(len_9473), Value(w_9474), Value(lean5_9478), Value(e_9468), Value(f460(2.0, K_9390, row7_9393, i0_9394, j_9470, side7_9426, g_9407))}; invoke(t6106, NM(5), SITE(4223), t6107, uint32_t(7)); }); });
}
} }
(void)({ const Value t6109 = ({ const Value t6108[] = {dark4_9428, Value((0.62 * hard_9427))}; call(css11_9401, undefined, t6108, uint32_t(2)); }); set(c2_9400, NM(49), t6109, SITE(4224)); t6109; });
(void)({ const Value t6110 = c2_9400; invoke(t6110, NM(134), SITE(4225), nullptr, uint32_t(0)); });
if (less(z_9392, Value(20000.0), 0)) {
{
(void)({ const Value t6111 = c2_9400; invoke(t6111, NM(132), SITE(4226), nullptr, uint32_t(0)); });
{ double i_9482 = 0.0;
for (; ({ double t6113 = i_9482; less(Value(t6113), lengthOf(S110_9429, SITE(4227)), 0); }); (void)(i_9482 = (i_9482 + 7.0))) {
{
const Value t6116 = listOf(({ const Value t6114 = S110_9429; ({ const Value t6115[] = {Value(i_9482), Value((i_9482 + 7.0))}; invoke(t6114, NM(187), SITE(4228), t6115, uint32_t(2)); }); })); Value px3_9483 = element(t6116, 0.0); Value py2_9484 = element(t6116, 1.0); Value len_9485 = element(t6116, 2.0); Value w_9486 = element(t6116, 3.0); Value lean5_9487 = element(t6116, 4.0); Value e_9488 = element(t6116, 5.0);
{ double q2_9489 = 0.0;
for (; (q2_9489 < 5.0); (q2_9489 = (q2_9489 + 1.0))) {
{
Value r_9490 = ({ const Value t6118[] = {sd_9408, Value((1440.0 + q2_9489)), e_9488, Value(n3_9391)}; call(G.hash_29, undefined, t6118, uint32_t(4)); }); double o_9491 = ({ double t6119 = (((q2_9489 - 2.0) * num(w_9486)) * 0.17); (t6119 + (((num(r_9490) - 0.5) * num(w_9486)) * 0.08)); }); double k_9492 = Jround(((num(add(px3_9483, Value(o_9491))) - num(x02_9396)) / SP_9397));
if ((((k_9492 < 1.0) || (k_9492 > (N8_9395 - 2.0))) || !truthy(q2_9489))) {
continue;
}
double Y02_9493 = ({ double t6120 = (Jmax(num(element(Y_9398, k_9492)), num(py2_9484)) + 1.0); (t6120 + (3.0 * num(r_9490))); }); double l_9494 = (num(len_9485) * (0.22 + (0.3 * num(r_9490)))); double s1_9495 = ((Jsign((o_9491 + 0.01)) * 0.16) * l_9494);
(void)({ const Value t6121 = c2_9400; ({ const Value t6122[] = {add(px3_9483, Value(o_9491)), Value(Y02_9493)}; invoke(t6121, NM(139), SITE(4229), t6122, uint32_t(2)); }); });
(void)({ const Value t6123 = c2_9400; ({ const Value t6124[] = {add(add(add(px3_9483, Value(o_9491)), Value(s1_9495)), Value(((l_9494 * 0.1) * side7_9426))), Value((Y02_9493 + (l_9494 * 0.55)))}; invoke(t6123, NM(138), SITE(4230), t6124, uint32_t(2)); }); });
(void)({ const Value t6125 = c2_9400; ({ const Value t6126[] = {add(add(px3_9483, Value(o_9491)), Value((s1_9495 * 1.6))), Value((Y02_9493 + l_9494))}; invoke(t6125, NM(138), SITE(4231), t6126, uint32_t(2)); }); });
(void)({ const Value t6127 = c2_9400; ({ const Value t6128[] = {add(add(add(px3_9483, Value(o_9491)), Value((s1_9495 * 1.1))), Value(((side7_9426 * l_9494) * 0.3))), Value((Y02_9493 + (l_9494 * 0.62)))}; invoke(t6127, NM(138), SITE(4232), t6128, uint32_t(2)); }); });
(void)({ const Value t6129 = c2_9400; invoke(t6129, NM(137), SITE(4233), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6131 = ({ const Value t6130[] = {dark4_9428, Value((0.42 * hard_9427))}; call(css11_9401, undefined, t6130, uint32_t(2)); }); set(c2_9400, NM(49), t6131, SITE(4234)); t6131; });
(void)({ const Value t6132 = c2_9400; invoke(t6132, NM(134), SITE(4235), nullptr, uint32_t(0)); });
}
}
if ((less(snow2_9414, Value(2400.0), 0) && less(z_9392, Value(20000.0), 0))) {
{
(void)({ const Value t6133 = c2_9400; invoke(t6133, NM(132), SITE(4236), nullptr, uint32_t(0)); });
{ double i_9496 = 0.0;
for (; ({ double t6135 = i_9496; less(Value(t6135), lengthOf(S110_9429, SITE(4237)), 0); }); (void)(i_9496 = (i_9496 + 7.0))) {
{
const Value t6138 = listOf(({ const Value t6136 = S110_9429; ({ const Value t6137[] = {Value(i_9496), Value((i_9496 + 7.0))}; invoke(t6136, NM(187), SITE(4238), t6137, uint32_t(2)); }); })); Value px3_9497 = element(t6138, 0.0); Value py2_9498 = element(t6138, 1.0); Value len_9499 = element(t6138, 2.0); Value w_9500 = element(t6138, 3.0); Value e_9501 = element(t6138, 5.0);
{ double q2_9502 = 0.0;
for (; (q2_9502 < 7.0); (q2_9502 = (q2_9502 + 1.0))) {
{
Value r_9503 = ({ const Value t6140[] = {sd_9408, Value((1460.0 + q2_9502)), e_9501, Value(n3_9391)}; call(G.hash_29, undefined, t6140, uint32_t(4)); }); double o_9504 = ({ double t6141 = ((((num(r_9503) - 0.42) * num(w_9500)) * 0.5) * side7_9426); (t6141 + (((q2_9502 - 3.0) * num(w_9500)) * 0.1)); }); double k_9505 = Jround(((num(add(px3_9497, Value(o_9504))) - num(x02_9396)) / SP_9397));
if (((k_9505 < 1.0) || (k_9505 > (N8_9395 - 2.0)))) {
continue;
}
Value h22_9506 = ({ const Value t6142[] = {sd_9408, Value((1470.0 + q2_9502)), e_9501, Value(n3_9391)}; call(G.hash_29, undefined, t6142, uint32_t(4)); }); double Y02_9507 = ({ double t6143 = Jmax(num(element(Y_9398, k_9505)), num(py2_9498)); (t6143 + (num(len_9499) * (0.05 + (0.3 * num(h22_9506))))); }); double l_9508 = (num(len_9499) * (0.16 + (0.26 * num(r_9503)))); double a3_9509 = (Jsign((o_9504 + 0.01)) * (0.25 + (0.5 * num(h22_9506)))); double b2_9510 = (0.8 + (1.5 * num(({ const Value t6144[] = {sd_9408, Value((1475.0 + q2_9502)), e_9501, Value(n3_9391)}; call(G.hash_29, undefined, t6144, uint32_t(4)); })))); Value x_9511 = add(px3_9497, Value(o_9504));
(void)({ const Value t6145 = c2_9400; ({ const Value t6146[] = {x_9511, Value(Y02_9507)}; invoke(t6145, NM(139), SITE(4239), t6146, uint32_t(2)); }); });
(void)({ const Value t6147 = c2_9400; ({ const Value t6148[] = {add(add(x_9511, Value(((a3_9509 * l_9508) * 0.45))), Value(b2_9510)), Value((Y02_9507 + (l_9508 * 0.4)))}; invoke(t6147, NM(138), SITE(4240), t6148, uint32_t(2)); }); });
(void)({ const Value t6149 = c2_9400; ({ const Value t6150[] = {add(add(x_9511, Value(((a3_9509 * l_9508) * 0.5))), Value((b2_9510 * 0.3))), Value((Y02_9507 + (l_9508 * 0.62)))}; invoke(t6149, NM(138), SITE(4241), t6150, uint32_t(2)); }); });
(void)({ const Value t6151 = c2_9400; ({ const Value t6152[] = {add(add(x_9511, Value(((a3_9509 * l_9508) * 0.95))), Value((b2_9510 * 0.6))), Value((Y02_9507 + l_9508))}; invoke(t6151, NM(138), SITE(4242), t6152, uint32_t(2)); }); });
(void)({ const Value t6153 = c2_9400; ({ const Value t6154[] = {Value((num(add(x_9511, Value(((a3_9509 * l_9508) * 0.42)))) - (b2_9510 * 0.5))), Value((Y02_9507 + (l_9508 * 0.72)))}; invoke(t6153, NM(138), SITE(4243), t6154, uint32_t(2)); }); });
(void)({ const Value t6155 = c2_9400; ({ const Value t6156[] = {Value((num(add(x_9511, Value(((a3_9509 * l_9508) * 0.2)))) - (b2_9510 * 0.4))), Value((Y02_9507 + (l_9508 * 0.35)))}; invoke(t6155, NM(138), SITE(4244), t6156, uint32_t(2)); }); });
(void)({ const Value t6157 = c2_9400; invoke(t6157, NM(137), SITE(4245), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6159 = ({ const Value t6158[] = {f456(rockc_9416, mixc12_9402, L2_9403, air_9411), Value(0.8)}; call(css11_9401, undefined, t6158, uint32_t(2)); }); set(c2_9400, NM(49), t6159, SITE(4246)); t6159; });
(void)({ const Value t6160 = c2_9400; invoke(t6160, NM(134), SITE(4247), nullptr, uint32_t(0)); });
}
}
if (less(z_9392, Value(12000.0), 0)) {
{
Value w_9512 = ({ const Value t6161 = get(M6_9405, NM(583), SITE(4248)); truthy(t6161) ? t6161 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t6163 = get(M6_9405, NM(221), SITE(4249)); f459(t6163, 150.0, 1500.0, f456((less(snow2_9414, Value(1500.0), 0) ? ({ const Value t6162[] = {w_9512, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc12_9402, undefined, t6162, uint32_t(3)); }) : w_9512), mixc12_9402, L2_9403, air_9411), 0.42, bot_9399, K_9390, c2_9400, N8_9395, i0_9394, sd_9408, n3_9391, Y_9398, SP_9397, css11_9401, g_9407, x02_9396); });
}
}
(void)({ const Value t6164 = c2_9400; invoke(t6164, NM(132), SITE(4250), nullptr, uint32_t(0)); });
(void)({ const Value t6165 = c2_9400; ({ const Value t6166[] = {f455(0.0, x02_9396, SP_9397), element(Y_9398, 0.0)}; invoke(t6165, NM(139), SITE(4251), t6166, uint32_t(2)); }); });
{ double i_9513 = 1.0;
for (; (i_9513 < N8_9395); (i_9513 = (i_9513 + 1.0))) {
(void)({ const Value t6168 = c2_9400; ({ const Value t6169[] = {f455(i_9513, x02_9396, SP_9397), element(Y_9398, i_9513)}; invoke(t6168, NM(138), SITE(4252), t6169, uint32_t(2)); }); });
} }
(void)({ const Value t6172 = ({ const Value t6170[] = {({ const Value t6171[] = {get(K_9390, NM(195), SITE(4253)), get(L2_9403, NM(305), SITE(4254)), Value(Jmin(0.9, num(add(air_9411, Value(0.08)))))}; call(mixc12_9402, undefined, t6171, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L2_9403, NM(179), SITE(4255))))))}; call(css11_9401, undefined, t6170, uint32_t(2)); }); set(c2_9400, NM(131), t6172, SITE(4256)); t6172; });
(void)({ const double t6173 = 0.8; set(c2_9400, NM(135), Value(t6173), SITE(4257)); t6173; });
(void)({ const Value t6174 = c2_9400; invoke(t6174, NM(136), SITE(4258), nullptr, uint32_t(0)); });
if (((rimG_9420 > 0.01) && less(get(R3_9406, NM(401), SITE(4259)), Value((cap3_9415 - 200.0)), 1))) {
{
Value q2_9514 = ({ const Value t6175 = c2_9400; ({ const Value t6176[] = {get(get(K_9390, NM(204), SITE(4260)), NM(0), SITE(4261)), Value(0.0), get(K_9390, NM(264), SITE(4262)), Value(0.0)}; invoke(t6175, NM(225), SITE(4263), t6176, uint32_t(4)); }); });
{ double i_9515 = 0.0;
for (; (i_9515 <= 6.0); (i_9515 = (i_9515 + 1.0))) {
{
double d2_9516 = (({ double t6181 = ({ Value t6179 = ({ const Value t6178[] = {get(get(K_9390, NM(204), SITE(4264)), NM(0), SITE(4265)), get(K_9390, NM(264), SITE(4266)), Value((i_9515 / 6.0))}; call(G.mix_26, undefined, t6178, uint32_t(3)); }); (num(t6179) - num(get(K_9390, NM(582), SITE(4267)))); }); (t6181 / ({ Value t6180 = get(K_9390, NM(264), SITE(4268)); (num(t6180) - num(get(get(K_9390, NM(204), SITE(4269)), NM(0), SITE(4270)))); })); }) / 0.38);
(void)({ const Value t6182 = q2_9514; ({ const Value t6183[] = {Value((i_9515 / 6.0)), ({ const Value t6184[] = {({ const Value t6185[] = {fire4_9421, get(L2_9403, NM(207), SITE(4271)), Value(0.6)}; call(mixc12_9402, undefined, t6185, uint32_t(3)); }), Value((((2.0 * rimG_9420) * (1.0 - (0.4 * num(air_9411)))) * (0.12 + (0.88 * std::exp(((-d2_9516) * d2_9516))))))}; call(css11_9401, undefined, t6184, uint32_t(2)); })}; invoke(t6182, NM(226), SITE(4272), t6183, uint32_t(2)); }); });
}
} }
(void)({ const Value t6186 = q2_9514; set(c2_9400, NM(131), t6186, SITE(4273)); t6186; });
(void)({ const double t6187 = 1.2; set(c2_9400, NM(135), Value(t6187), SITE(4274)); t6187; });
(void)({ const Value t6188 = c2_9400; invoke(t6188, NM(136), SITE(4275), nullptr, uint32_t(0)); });
}
}
{
double y02_9517 = Jmin(num(bot_9399), ({ double t6189 = f454(Value((num(get(M6_9405, NM(221), SITE(4276))) - 300.0)), K_9390, g_9407); Jmax(t6189, (num(get(K_9390, NM(574), SITE(4277))) - 14.0)); })); double y12_9518 = Jmax((y02_9517 + 10.0), num(add(get(K_9390, NM(574), SITE(4278)), Value(6.0)))); Value q2_9519 = ({ const Value t6190 = c2_9400; ({ const Value t6191[] = {Value(0.0), Value(y02_9517), Value(0.0), Value(y12_9518)}; invoke(t6190, NM(225), SITE(4279), t6191, uint32_t(4)); }); }); double a3_9520 = ({ Value t6194 = ({ const Value t6192[] = {Value(({ double t6193 = (0.1 + (0.5 * num(air_9411))); (t6193 + (0.4 * num(get(get(K_9390, NM(91), SITE(4280)), NM(337), SITE(4281))))); }))}; call(G.clamp_25, undefined, t6192, uint32_t(1)); }); (num(t6194) * (less(z_9392, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t6195 = q2_9519; ({ const Value t6196[] = {Value(0.0), ({ const Value t6197[] = {get(L2_9403, NM(305), SITE(4282)), Value(0.0)}; call(css11_9401, undefined, t6197, uint32_t(2)); })}; invoke(t6195, NM(226), SITE(4283), t6196, uint32_t(2)); }); });
(void)({ const Value t6198 = q2_9519; ({ const Value t6199[] = {Value(1.0), ({ const Value t6200[] = {get(L2_9403, NM(305), SITE(4284)), Value(a3_9520)}; call(css11_9401, undefined, t6200, uint32_t(2)); })}; invoke(t6198, NM(226), SITE(4285), t6199, uint32_t(2)); }); });
(void)f457(c2_9400, Y_9398, N8_9395, bot_9399, x02_9396, SP_9397);
(void)({ const Value t6201 = q2_9519; set(c2_9400, NM(49), t6201, SITE(4286)); t6201; });
(void)({ const Value t6202 = c2_9400; invoke(t6202, NM(134), SITE(4287), nullptr, uint32_t(0)); });
}
double day17_9433 = std::floor(num(({ Value t6203 = get(world_9404, NM(320), SITE(4288)); add(t6203, Value((num(get(get(K_9390, NM(92), SITE(4289)), NM(93), SITE(4290))) / 24.0))); }))); bool calm2_9434 = (({ Value t6205 = ({ const Value t6204[] = {sd_9408, Value(1520.0), Value(day17_9433)}; call(G.hash_29, undefined, t6204, uint32_t(3)); }); less(t6205, Value((less(snow2_9414, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K_9390, NM(91), SITE(4291)), NM(159), SITE(4292)), Value(0.55), 0));
if (((calm2_9434 && less(get(get(K_9390, NM(91), SITE(4293)), NM(338), SITE(4294)), Value(1500.0), 1)) && less(z_9392, Value(20000.0), 0))) {
{
double l_9521 = f454(Value(1180.0), K_9390, g_9407); Value f3_9522 = ({ const Value t6206[] = {get(get(K_9390, NM(91), SITE(4295)), NM(338), SITE(4296)), Value(1500.0), Value(1720.0)}; call(G.ease_28, undefined, t6206, uint32_t(3)); });
if (less(Value(l_9521), bot_9399, 0)) {
{
(void)({ const Value t6207 = c2_9400; invoke(t6207, NM(132), SITE(4297), nullptr, uint32_t(0)); });
(void)({ const Value t6208 = c2_9400; ({ const Value t6209[] = {f455(0.0, x02_9396, SP_9397), bot_9399}; invoke(t6208, NM(139), SITE(4298), t6209, uint32_t(2)); }); });
{ double i_9523 = 0.0;
for (; (i_9523 < N8_9395); (i_9523 = (i_9523 + 1.0))) {
{
double j_9524 = (i0_9394 + i_9523);
(void)({ const Value t6211 = c2_9400; ({ const Value t6212[] = {f455(i_9523, x02_9396, SP_9397), Value(({ double t6215 = (l_9521 - (1.6 * num(({ const Value t6213[] = {sd_9408, Value((1530.0 + n3_9391)), Value((j_9524 / 3.7))}; call(G.noise_30, undefined, t6213, uint32_t(3)); })))); (t6215 - (2.4 * num(({ const Value t6214[] = {sd_9408, Value((1534.0 + n3_9391)), Value((j_9524 / 13.0))}; call(G.noise_30, undefined, t6214, uint32_t(3)); })))); }))}; invoke(t6211, NM(138), SITE(4299), t6212, uint32_t(2)); }); });
}
} }
(void)({ const Value t6216 = c2_9400; ({ const Value t6217[] = {f455((N8_9395 - 1.0), x02_9396, SP_9397), bot_9399}; invoke(t6216, NM(138), SITE(4300), t6217, uint32_t(2)); }); });
(void)({ const Value t6218 = c2_9400; invoke(t6218, NM(137), SITE(4301), nullptr, uint32_t(0)); });
(void)({ const Value t6222 = ({ const Value t6219[] = {({ const Value t6220[] = {get(L2_9403, NM(305), SITE(4302)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t6221 = (0.18 + (0.5 * num(get(L2_9403, NM(223), SITE(4303))))); (t6221 + (0.1 * num(get(L2_9403, NM(291), SITE(4304))))); }))}; call(mixc12_9402, undefined, t6220, uint32_t(3)); }), Value((0.8 * num(f3_9522)))}; call(css11_9401, undefined, t6219, uint32_t(2)); }); set(c2_9400, NM(49), t6222, SITE(4305)); t6222; });
(void)({ const Value t6223 = c2_9400; invoke(t6223, NM(134), SITE(4306), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L2_9403, NM(321), SITE(4307)), Value(1.0), 0) && less(z_9392, Value(12000.0), 0))) {
{
{ double e_9525 = a2_9431;
for (; (e_9525 <= b_9432); (e_9525 = (e_9525 + 1.0))) {
if (less(({ const Value t6225[] = {sd_9408, Value((1540.0 + n3_9391)), Value(e_9525)}; call(G.hash_29, undefined, t6225, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_9526 = (std::floor(({ double t6229 = ({ double t6227 = (num(({ const Value t6226[] = {sd_9408, Value((1541.0 + n3_9391)), Value(e_9525)}; call(G.hash_29, undefined, t6226, uint32_t(3)); })) * num(G14_9430)); (t6227 / num(get(row7_9393, NM(193), SITE(4308)))); }); (t6229 + ({ double t6228 = (e_9525 * num(G14_9430)); (t6228 / num(get(row7_9393, NM(193), SITE(4309)))); })); })) - i0_9394);
if (((j_9526 < 1.0) || (j_9526 > (N8_9395 - 2.0)))) {
continue;
}
Value q2_9527 = ({ Value t6231 = add(element(Y_9398, j_9526), Value(4.0)); add(t6231, Value((9.0 * num(({ const Value t6230[] = {sd_9408, Value((1542.0 + n3_9391)), Value(e_9525)}; call(G.hash_29, undefined, t6230, uint32_t(3)); }))))); });
if (less(q2_9527, add(get(K_9390, NM(574), SITE(4310)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t6236 = ({ const Value t6232[] = {get(K_9390, NM(584), SITE(4311)), Value((0.8 * num(({ const Value t6233 = L2_9403; ({ const Value t6234[] = {({ const Value t6235[] = {sd_9408, Value((1545.0 + n3_9391)), Value(e_9525)}; call(G.hash_29, undefined, t6235, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t6233, NM(171), SITE(4312), t6234, uint32_t(4)); }); }))))}; call(css11_9401, undefined, t6232, uint32_t(2)); }); set(c2_9400, NM(49), t6236, SITE(4313)); t6236; });
(void)({ const Value t6237 = c2_9400; ({ const Value t6238[] = {f455(j_9526, x02_9396, SP_9397), q2_9527, Value(1.3), Value(1.3)}; invoke(t6237, NM(235), SITE(4314), t6238, uint32_t(4)); }); });
if ((less(snow2_9414, Value(1500.0), 0) && less(({ const Value t6239[] = {sd_9408, Value(1543.0), Value(e_9525), Value(n3_9391)}; call(G.hash_29, undefined, t6239, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_9528 = Jmod(num(({ double t6241 = (num(get(K_9390, NM(94), SITE(4315))) * 0.012); add(Value(t6241), ({ const Value t6240[] = {sd_9408, Value(1544.0), Value(e_9525)}; call(G.hash_29, undefined, t6240, uint32_t(3)); })); })), 1.0); double v_9529 = ((u_9528 < 0.5) ? (u_9528 * 2.0) : (2.0 - (u_9528 * 2.0)));
(void)({ const Value t6243 = ({ const Value t6242[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L2_9403, NM(292), SITE(4316)))))}; call(css11_9401, undefined, t6242, uint32_t(2)); }); set(c2_9400, NM(49), t6243, SITE(4317)); t6243; });
(void)({ const Value t6244 = c2_9400; ({ const Value t6245[] = {add(add(f455(j_9526, x02_9396, SP_9397), Value(12.0)), Value((16.0 * v_9529))), Value((num(add(q2_9527, Value(8.0))) - (9.0 * v_9529))), Value(1.8), Value(1.3)}; invoke(t6244, NM(235), SITE(4318), t6245, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// stick 22430
Value w536(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
return ({ Value t7135 = listed({listed({Value((num(x_9750) - 0.02)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.1)), Value(0.02)})}); f495(t7135, 0.028, ({ const Value t7134[] = {TX(364)}; call(tint4_9742, undefined, t7134, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// accordion 22518
Value w560(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value L2_9738 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
Value a2_9797 = listed({add(element(S37_9747, 0.0), Value(0.06)), Value((num(element(S37_9747, 1.0)) - 0.44))}); Value W6_9798 = ({ const Value t7236[] = {Value(0.18), Value(({ Value t7237 = element(L2_9738, 0.0); (num(t7237) - num(element(a2_9797, 0.0))); }))}; call(G.max2_671, undefined, t7236, uint32_t(2)); });
{ double i_9799 = 0.0;
for (; (i_9799 < 5.0); (i_9799 = (i_9799 + 1.0))) {
(void)({ Value t7242 = ({ Value t7240 = add(element(a2_9797, 0.0), Value(0.06)); add(t7240, Value((({ double t7239 = i_9799; (t7239 * (num(W6_9798) - 0.06)); }) / 5.0))); }); Value t7243 = add(element(a2_9797, 1.0), Value(0.02)); double t7244 = ((num(W6_9798) - 0.06) / 5.0); f494(t7242, t7243, t7244, 0.3, ({ const Value t7241[] = {(truthy(double(i32(i_9799) & i32(1.0))) ? TX(394) : TX(395))}; call(tint4_9742, undefined, t7241, uint32_t(1)); }), Value(false), area5_9745); });
} }
(void)({ Value t7246 = element(a2_9797, 0.0); Value t7247 = element(a2_9797, 1.0); f494(t7246, t7247, 0.08, 0.34, ({ const Value t7245[] = {TX(63)}; call(tint4_9742, undefined, t7245, uint32_t(1)); }), undefined, area5_9745); });
(void)({ Value t7249 = add(element(a2_9797, 0.0), W6_9798); Value t7250 = element(a2_9797, 1.0); f494(t7249, t7250, 0.08, 0.34, ({ const Value t7248[] = {TX(63)}; call(tint4_9742, undefined, t7248, uint32_t(1)); }), undefined, area5_9745); });
return undefined;
}
// function 23412
Value w620(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_9825 = c.fn->held_()[1]; const Value base9_9847 = c.fn->held_()[2]; const Value other2_9849 = c.fn->held_()[3]; const Value pat_9848 = c.fn->held_()[4]; const bool fine_9839 = truthy(c.fn->held_()[5]); const bool close3_9841 = truthy(c.fn->held_()[6]); const Value id_9836 = c.fn->held_()[7]; const Value given2_9846 = c.fn->held_()[8]; const Value suit2_9844 = c.fn->held_()[9]; const double drop2_9871 = num(c.fn->held_()[10]); const Value q2_9830 = c.fn->held_()[11]; const Value o_9829 = c.fn->held_()[12]; const double m3_9833 = num(c.fn->held_()[13]);   
return ({ const Value t8333[] = {c2_9824->v, glue({name_9825, TX(470), base9_9847, TX(470), other2_9849, TX(470), pat_9848, TX(470), Value(fine_9839), Value(close3_9841), TX(470), Value(Jmod(num(id_9836), 997.0)), TX(470), Value((truthy(given2_9846) ? 1.0 : 0.0)), (truthy(suit2_9844) ? TX(476) : TX(26)), TX(470), ({ const Value t8334 = Value(drop2_9871); ({ const Value t8335[] = {Value(2.0)}; invoke(t8334, NM(145), SITE(5413), t8335, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f618(Value(function(w621, "", 0, {base9_9847, Value(reinterpret_cast<uint64_t>(c2_9824), 0), q2_9830, Value(fine_9839), suit2_9844, pat_9848, other2_9849, id_9836, o_9829, Value(drop2_9871), Value(close3_9841), Value(m3_9833)}, 2)), c2_9824)}; call(G.still3_708, undefined, t8333, uint32_t(4)); });
}
// function 23827
Value w627(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_9850 = c.fn->held_()[0]; Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_9830 = c.fn->held_()[2]; const bool fine_9839 = truthy(c.fn->held_()[3]); const Value white2_10140 = c.fn->held_()[4]; const Value o_9829 = c.fn->held_()[5]; const Value pat_9848 = c.fn->held_()[6]; const Value other2_9849 = c.fn->held_()[7]; const Value pale2_9852 = c.fn->held_()[8]; const Value base9_9847 = c.fn->held_()[9]; const bool near11_9840 = truthy(c.fn->held_()[10]); const Value suit2_9844 = c.fn->held_()[11];   
(void)({ const Value t8798 = hcol_9850; set(c2_9824->v, NM(49), t8798, SITE(5765)); t8798; });
(void)({ const Value t8799 = c2_9824->v; ({ const Value t8800[] = {get(q2_9830, NM(176), SITE(5766))}; invoke(t8799, NM(134), SITE(5767), t8800, uint32_t(1)); }); });
if (fine_9839) {
{
(void)({ const Value t8801 = c2_9824->v; invoke(t8801, NM(54), SITE(5768), nullptr, uint32_t(0)); });
(void)({ const Value t8802 = c2_9824->v; ({ const Value t8803[] = {get(q2_9830, NM(176), SITE(5769))}; invoke(t8802, NM(254), SITE(5770), t8803, uint32_t(1)); }); });
Value dk_10164 = ({ const Value t8804[] = {hcol_9850, TX(427), Value(0.72)}; call(G.blend2_702, undefined, t8804, uint32_t(3)); });
if (truthy(white2_10140)) {
{
(void)({ Value t8808 = c2_9824->v; ({ const Value t8807 = (truthy(get(o_9829, NM(255), SITE(5772))) ? ({ const Value t8805 = o_9829; ({ const Value t8806[] = {white2_10140}; invoke(t8805, NM(255), SITE(5771), t8806, uint32_t(1)); }); }) : white2_10140); set(t8808, NM(49), t8807, SITE(5773)); t8807; }); });
(void)({ const Value t8809 = c2_9824->v; invoke(t8809, NM(132), SITE(5774), nullptr, uint32_t(0)); });
(void)({ const Value t8810 = c2_9824->v; ({ const Value t8811[] = {Value(0.06), Value(0.14)}; invoke(t8810, NM(139), SITE(5775), t8811, uint32_t(2)); }); });
(void)({ const Value t8812 = c2_9824->v; ({ const Value t8813[] = {Value(0.36), Value(0.06)}; invoke(t8812, NM(138), SITE(5776), t8813, uint32_t(2)); }); });
(void)({ const Value t8814 = c2_9824->v; ({ const Value t8815[] = {Value(0.34), Value((-0.02))}; invoke(t8814, NM(138), SITE(5777), t8815, uint32_t(2)); }); });
(void)({ const Value t8816 = c2_9824->v; ({ const Value t8817[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t8816, NM(322), SITE(5778), t8817, uint32_t(4)); }); });
(void)({ const Value t8818 = c2_9824->v; invoke(t8818, NM(137), SITE(5779), nullptr, uint32_t(0)); });
(void)({ const Value t8819 = c2_9824->v; invoke(t8819, NM(134), SITE(5780), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_9848, TX(433)) && less(element(({ const Value t8820[] = {hcol_9850}; call(G.rgb_700, undefined, t8820, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t8821 = other2_9849; set(c2_9824->v, NM(49), t8821, SITE(5781)); t8821; });
(void)({ const Value t8822 = c2_9824->v; invoke(t8822, NM(132), SITE(5782), nullptr, uint32_t(0)); });
(void)({ const Value t8823 = c2_9824->v; ({ const Value t8824[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8823, NM(133), SITE(5783), t8824, uint32_t(7)); }); });
(void)({ const Value t8825 = c2_9824->v; invoke(t8825, NM(134), SITE(5784), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8826 = get(q2_9830, NM(754), SITE(5785)); truthy(t8826) ? t8826 : get(q2_9830, NM(162), SITE(5786)); }))) {
{
(void)({ Value t8829 = c2_9824->v; ({ const Value t8828 = (truthy(get(q2_9830, NM(162), SITE(5787))) ? pale2_9852 : ((equal(pat_9848, TX(433)) || equal(pat_9848, TX(440))) ? ({ const Value t8827[] = {pale2_9852, TX(454), Value(0.45)}; call(G.blend2_702, undefined, t8827, uint32_t(3)); }) : dk_10164)); set(t8829, NM(49), t8828, SITE(5788)); t8828; }); });
(void)({ const Value t8830 = c2_9824->v; invoke(t8830, NM(132), SITE(5789), nullptr, uint32_t(0)); });
(void)({ const Value t8831 = c2_9824->v; ({ const Value t8832[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8831, NM(133), SITE(5790), t8832, uint32_t(7)); }); });
(void)({ const Value t8833 = c2_9824->v; invoke(t8833, NM(134), SITE(5791), nullptr, uint32_t(0)); });
if (truthy(get(q2_9830, NM(162), SITE(5792)))) {
{
(void)({ const Value t8834 = c2_9824->v; invoke(t8834, NM(132), SITE(5793), nullptr, uint32_t(0)); });
(void)({ const Value t8835 = c2_9824->v; ({ const Value t8836[] = {element(get(q2_9830, NM(772), SITE(5794)), 0.0), element(get(q2_9830, NM(772), SITE(5795)), 1.0), Value(0.034), Value(0.0), Value(G.TAU15_687)}; invoke(t8835, NM(146), SITE(5796), t8836, uint32_t(5)); }); });
(void)({ const Value t8837 = c2_9824->v; invoke(t8837, NM(134), SITE(5797), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t8838 = equal(pat_9848, TX(494)); t8838 ? Value(t8838) : get(q2_9830, NM(636), SITE(5798)); }))) {
{
(void)({ const Value t8839 = dk_10164; set(c2_9824->v, NM(49), t8839, SITE(5799)); t8839; });
(void)({ const Value t8840 = c2_9824->v; invoke(t8840, NM(132), SITE(5800), nullptr, uint32_t(0)); });
(void)({ const Value t8841 = c2_9824->v; ({ const Value t8842[] = {Value((-0.04)), Value(0.02)}; invoke(t8841, NM(139), SITE(5801), t8842, uint32_t(2)); }); });
(void)({ const Value t8843 = c2_9824->v; ({ const Value t8844[] = {Value(0.09), Value(0.075)}; invoke(t8843, NM(138), SITE(5802), t8844, uint32_t(2)); }); });
(void)({ const Value t8845 = c2_9824->v; ({ const Value t8846[] = {Value(0.3), Value((-0.03))}; invoke(t8845, NM(138), SITE(5803), t8846, uint32_t(2)); }); });
(void)({ const Value t8847 = c2_9824->v; ({ const Value t8848[] = {Value(0.24), Value((-0.06))}; invoke(t8847, NM(138), SITE(5804), t8848, uint32_t(2)); }); });
(void)({ const Value t8849 = c2_9824->v; ({ const Value t8850[] = {Value(0.08), Value(0.0)}; invoke(t8849, NM(138), SITE(5805), t8850, uint32_t(2)); }); });
(void)({ const Value t8851 = c2_9824->v; invoke(t8851, NM(137), SITE(5806), nullptr, uint32_t(0)); });
(void)({ const Value t8852 = c2_9824->v; invoke(t8852, NM(134), SITE(5807), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9830, NM(636), SITE(5808)))) {
{
(void)({ const Value t8853 = pale2_9852; set(c2_9824->v, NM(49), t8853, SITE(5809)); t8853; });
(void)({ const Value t8854 = c2_9824->v; invoke(t8854, NM(132), SITE(5810), nullptr, uint32_t(0)); });
(void)({ const Value t8855 = c2_9824->v; ({ const Value t8856[] = {Value(0.0), Value((-0.14))}; invoke(t8855, NM(139), SITE(5811), t8856, uint32_t(2)); }); });
(void)({ const Value t8857 = c2_9824->v; ({ const Value t8858[] = {Value(0.3), Value((-0.12))}; invoke(t8857, NM(138), SITE(5812), t8858, uint32_t(2)); }); });
(void)({ const Value t8859 = c2_9824->v; ({ const Value t8860[] = {Value(0.28), Value((-0.05))}; invoke(t8859, NM(138), SITE(5813), t8860, uint32_t(2)); }); });
(void)({ const Value t8861 = c2_9824->v; ({ const Value t8862[] = {Value(0.06), Value((-0.05))}; invoke(t8861, NM(138), SITE(5814), t8862, uint32_t(2)); }); });
(void)({ const Value t8863 = c2_9824->v; invoke(t8863, NM(137), SITE(5815), nullptr, uint32_t(0)); });
(void)({ const Value t8864 = c2_9824->v; invoke(t8864, NM(134), SITE(5816), nullptr, uint32_t(0)); });
}
}
if (equal(pat_9848, TX(511))) {
{
(void)({ const Value t8865 = dk_10164; set(c2_9824->v, NM(49), t8865, SITE(5817)); t8865; });
(void)({ const Value t8866 = c2_9824->v; invoke(t8866, NM(132), SITE(5818), nullptr, uint32_t(0)); });
(void)({ const Value t8867 = c2_9824->v; ({ const Value t8868[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8867, NM(133), SITE(5819), t8868, uint32_t(7)); }); });
(void)({ const Value t8869 = c2_9824->v; invoke(t8869, NM(134), SITE(5820), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8873 = ({ const Value t8872 = ({ const bool t8871 = (((equal(pat_9848, TX(441)) || equal(pat_9848, TX(442))) || equal(pat_9848, TX(495))) || equal(pat_9848, TX(496))); t8871 ? Value(t8871) : ({ const bool t8870 = equal(pat_9848, TX(477)); !t8870 ? Value(t8870) : get(q2_9830, NM(732), SITE(5821)); }); }); truthy(t8872) ? t8872 : Value(equal(pat_9848, TX(443))); }); truthy(t8873) ? t8873 : Value(equal(pat_9848, TX(435))); }))) {
{
(void)({ const Value t8874 = other2_9849; set(c2_9824->v, NM(49), t8874, SITE(5822)); t8874; });
(void)({ const Value t8875 = c2_9824->v; invoke(t8875, NM(132), SITE(5823), nullptr, uint32_t(0)); });
(void)({ const Value t8876 = c2_9824->v; ({ const Value t8877[] = {Value((-0.1)), Value((-0.16))}; invoke(t8876, NM(139), SITE(5824), t8877, uint32_t(2)); }); });
(void)({ const Value t8878 = c2_9824->v; ({ const Value t8879[] = {Value(0.45), Value((-0.1))}; invoke(t8878, NM(138), SITE(5825), t8879, uint32_t(2)); }); });
(void)({ const Value t8880 = c2_9824->v; ({ const Value t8881[] = {Value(0.42), Value(0.02)}; invoke(t8880, NM(138), SITE(5826), t8881, uint32_t(2)); }); });
(void)({ const Value t8882 = c2_9824->v; ({ const Value t8883[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t8882, NM(322), SITE(5827), t8883, uint32_t(4)); }); });
(void)({ const Value t8884 = c2_9824->v; invoke(t8884, NM(137), SITE(5828), nullptr, uint32_t(0)); });
(void)({ const Value t8885 = c2_9824->v; invoke(t8885, NM(134), SITE(5829), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_9848, TX(443)) || equal(pat_9848, TX(497)))) {
{
(void)({ Value t8888 = c2_9824->v; ({ const Value t8887 = ({ const Value t8886[] = {base9_9847, TX(427), Value(0.8)}; call(G.blend2_702, undefined, t8886, uint32_t(3)); }); set(t8888, NM(49), t8887, SITE(5830)); t8887; }); });
(void)({ const Value t8889 = c2_9824->v; invoke(t8889, NM(132), SITE(5831), nullptr, uint32_t(0)); });
(void)({ const Value t8890 = c2_9824->v; ({ const Value t8891[] = {Value(0.12), Value((equal(pat_9848, TX(497)) ? 0.02 : 0.06)), Value((equal(pat_9848, TX(497)) ? 0.12 : 0.1)), Value((equal(pat_9848, TX(497)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU15_687)}; invoke(t8890, NM(133), SITE(5832), t8891, uint32_t(7)); }); });
(void)({ const Value t8892 = c2_9824->v; invoke(t8892, NM(134), SITE(5833), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t8893 = equal(pat_9848, TX(509)); t8893 ? Value(t8893) : get(q2_9830, NM(774), SITE(5834)); }))) {
{
(void)({ Value t8896 = c2_9824->v; ({ const Value t8895 = ({ const Value t8894[] = {base9_9847, TX(427), Value(0.7)}; call(G.blend2_702, undefined, t8894, uint32_t(3)); }); set(t8896, NM(49), t8895, SITE(5835)); t8895; }); });
(void)({ const Value t8897 = c2_9824->v; invoke(t8897, NM(132), SITE(5836), nullptr, uint32_t(0)); });
(void)({ const Value t8898 = c2_9824->v; ({ const Value t8899[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8898, NM(133), SITE(5837), t8899, uint32_t(7)); }); });
(void)({ const Value t8900 = c2_9824->v; invoke(t8900, NM(134), SITE(5838), nullptr, uint32_t(0)); });
}
}
if (equal(pat_9848, TX(512))) {
{
(void)({ const Value t8901 = other2_9849; set(c2_9824->v, NM(131), t8901, SITE(5839)); t8901; });
(void)({ const double t8902 = 0.018; set(c2_9824->v, NM(135), Value(t8902), SITE(5840)); t8902; });
(void)({ const Value t8903 = c2_9824->v; invoke(t8903, NM(132), SITE(5841), nullptr, uint32_t(0)); });
for (Walk t8904(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t8904.next();) { Value e_10166 = t8904.now();
{
(void)({ const Value t8905 = c2_9824->v; ({ const Value t8906[] = {e_10166, Value(0.26)}; invoke(t8905, NM(139), SITE(5842), t8906, uint32_t(2)); }); });
(void)({ const Value t8907 = c2_9824->v; ({ const Value t8908[] = {add(e_10166, Value(0.02)), Value(0.16)}; invoke(t8907, NM(138), SITE(5843), t8908, uint32_t(2)); }); });
}
}
(void)({ const Value t8909 = c2_9824->v; ({ const Value t8910[] = {Value(0.02), Value(0.03)}; invoke(t8909, NM(139), SITE(5844), t8910, uint32_t(2)); }); });
(void)({ const Value t8911 = c2_9824->v; ({ const Value t8912[] = {Value((-0.12)), Value(0.0)}; invoke(t8911, NM(138), SITE(5845), t8912, uint32_t(2)); }); });
(void)({ const Value t8913 = c2_9824->v; invoke(t8913, NM(136), SITE(5846), nullptr, uint32_t(0)); });
}
}
if (equal(pat_9848, TX(492))) {
{
(void)({ const Value t8914 = other2_9849; set(c2_9824->v, NM(49), t8914, SITE(5847)); t8914; });
(void)({ const Value t8915 = c2_9824->v; invoke(t8915, NM(132), SITE(5848), nullptr, uint32_t(0)); });
(void)({ const Value t8916 = c2_9824->v; ({ const Value t8917[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8916, NM(133), SITE(5849), t8917, uint32_t(7)); }); });
(void)({ const Value t8918 = c2_9824->v; invoke(t8918, NM(134), SITE(5850), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8919 = get(q2_9830, NM(744), SITE(5851)); !truthy(t8919) ? t8919 : Value(!equal(pat_9848, TX(425))); }))) {
{
(void)({ Value t8922 = c2_9824->v; ({ const Value t8921 = ({ const Value t8920[] = {hcol_9850, TX(513), Value(0.25)}; call(G.blend2_702, undefined, t8920, uint32_t(3)); }); set(t8922, NM(49), t8921, SITE(5852)); t8921; }); });
(void)({ const Value t8923 = c2_9824->v; ({ const Value t8924[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t8923, NM(235), SITE(5853), t8924, uint32_t(4)); }); });
}
}
Value G14_10165 = ({ const Value t8925 = c2_9824->v; ({ const Value t8926[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t8925, NM(225), SITE(5854), t8926, uint32_t(4)); }); });
(void)({ const Value t8927 = G14_10165; ({ const Value t8928[] = {Value(0.0), TX(514)}; invoke(t8927, NM(226), SITE(5855), t8928, uint32_t(2)); }); });
(void)({ const Value t8929 = G14_10165; ({ const Value t8930[] = {Value(0.5), TX(444)}; invoke(t8929, NM(226), SITE(5856), t8930, uint32_t(2)); }); });
(void)({ const Value t8931 = G14_10165; ({ const Value t8932[] = {Value(1.0), TX(515)}; invoke(t8931, NM(226), SITE(5857), t8932, uint32_t(2)); }); });
(void)({ const Value t8933 = G14_10165; set(c2_9824->v, NM(49), t8933, SITE(5858)); t8933; });
(void)({ const Value t8934 = c2_9824->v; ({ const Value t8935[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t8934, NM(235), SITE(5859), t8935, uint32_t(4)); }); });
(void)({ const Value t8936 = c2_9824->v; invoke(t8936, NM(61), SITE(5860), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8937 = get(q2_9830, NM(724), SITE(5861)); !truthy(t8937) ? t8937 : Value(fine_9839); }))) {
{
(void)({ const Value t8938 = c2_9824->v; invoke(t8938, NM(132), SITE(5862), nullptr, uint32_t(0)); });
(void)f607(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_9824);
(void)({ Value t8941 = c2_9824->v; ({ const Value t8940 = ({ const Value t8939[] = {hcol_9850, TX(479), Value(0.13)}; call(G.blend2_702, undefined, t8939, uint32_t(3)); }); set(t8941, NM(49), t8940, SITE(5863)); t8940; }); });
(void)({ const Value t8942 = c2_9824->v; invoke(t8942, NM(134), SITE(5864), nullptr, uint32_t(0)); });
if (near11_9840) {
{
(void)({ const Value t8943 = c2_9824->v; invoke(t8943, NM(132), SITE(5865), nullptr, uint32_t(0)); });
{ double i_10167 = 0.0;
for (; (i_10167 < 12.0); (i_10167 = (i_10167 + 1.0))) {
{
double X_10168 = ((-0.14) + (0.24 * num(({ const Value t8945[] = {Value(i_10167), Value(93.0)}; call(G.hash_29, undefined, t8945, uint32_t(2)); })))); double Y_10169 = (0.06 + (0.13 * num(({ const Value t8946[] = {Value(i_10167), Value(94.0)}; call(G.hash_29, undefined, t8946, uint32_t(2)); }))));
(void)({ const Value t8947 = c2_9824->v; ({ const Value t8948[] = {Value(X_10168), Value(Y_10169)}; invoke(t8947, NM(139), SITE(5866), t8948, uint32_t(2)); }); });
(void)({ const Value t8949 = c2_9824->v; ({ const Value t8950[] = {Value((X_10168 + 0.03)), Value((Y_10169 + 0.01)), Value((X_10168 + 0.045)), Value((Y_10169 - 0.015))}; invoke(t8949, NM(322), SITE(5867), t8950, uint32_t(4)); }); });
}
} }
(void)({ const Value t8951 = TX(516); set(c2_9824->v, NM(131), t8951, SITE(5868)); t8951; });
(void)({ const double t8952 = 0.012; set(c2_9824->v, NM(135), Value(t8952), SITE(5869)); t8952; });
(void)({ const Value t8953 = c2_9824->v; invoke(t8953, NM(136), SITE(5870), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t8954 = get(q2_9830, NM(744), SITE(5871)); !truthy(t8954) ? t8954 : Value(fine_9839); }))) {
{
(void)({ const Value t8955 = base9_9847; set(c2_9824->v, NM(49), t8955, SITE(5872)); t8955; });
(void)({ const Value t8956 = c2_9824->v; invoke(t8956, NM(132), SITE(5873), nullptr, uint32_t(0)); });
for (Walk t8957(({ Arr* t8959 = array(4); t8959->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t8959->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t8959->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t8959, (truthy(get(q2_9830, NM(778), SITE(5874))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t8959}; })); t8957.next();) { const Value t8958 = listOf(t8957.now()); Value X_10170 = element(t8958, 0.0); Value Y_10171 = element(t8958, 1.0); Value r_10172 = element(t8958, 2.0);
{
(void)({ const Value t8960 = c2_9824->v; ({ const Value t8961[] = {add(X_10170, r_10172), Y_10171}; invoke(t8960, NM(139), SITE(5875), t8961, uint32_t(2)); }); });
(void)({ const Value t8962 = c2_9824->v; ({ const Value t8963[] = {X_10170, Y_10171, r_10172, Value(0.0), Value(G.TAU15_687)}; invoke(t8962, NM(146), SITE(5876), t8963, uint32_t(5)); }); });
}
}
(void)({ const Value t8964 = c2_9824->v; invoke(t8964, NM(134), SITE(5877), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8965 = get(q2_9830, NM(749), SITE(5878)); !truthy(t8965) ? t8965 : Value(!truthy(suit2_9844)); }))) {
{
(void)({ const Value t8966 = base9_9847; set(c2_9824->v, NM(49), t8966, SITE(5879)); t8966; });
(void)({ const Value t8967 = c2_9824->v; invoke(t8967, NM(132), SITE(5880), nullptr, uint32_t(0)); });
for (Walk t8968(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t8968.next();) { const Value t8969 = listOf(t8968.now()); Value X_10173 = element(t8969, 0.0); Value Y_10174 = element(t8969, 1.0); Value r_10175 = element(t8969, 2.0);
{
(void)({ const Value t8970 = c2_9824->v; ({ const Value t8971[] = {add(X_10173, r_10175), Y_10174}; invoke(t8970, NM(139), SITE(5881), t8971, uint32_t(2)); }); });
(void)({ const Value t8972 = c2_9824->v; ({ const Value t8973[] = {X_10173, Y_10174, r_10175, Value(0.0), Value(G.TAU15_687)}; invoke(t8972, NM(146), SITE(5882), t8973, uint32_t(5)); }); });
}
}
(void)({ const Value t8974 = c2_9824->v; invoke(t8974, NM(134), SITE(5883), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wing2 24161
Value f636(bool far6_10292, double L2_10249, double rise_10252, Value S110_10255, Value a2_10218, Value flare_10222, Value ph1_10253, Value ph2_10254, Value w_10202, Value b_10219, Value F6_10257, Value q2_10190, Value S210_10256, Value c2_10184, bool near11_10198, Value back4_10211, bool fine_10197, Value tipc_10212, double lw_10200, Value al_10240, Value line8_10201, Value o_10189) { Globals& G = *now_; 
double e_10293 = (far6_10292 ? (-0.46) : 0.36); double l1_10294 = (L2_10249 * 0.45); double l2_10295 = ((L2_10249 * 0.55) * rise_10252); Value W6_10296 = listed({Value(({ Value t9469 = ({ Value t9468 = element(S110_10255, 0.0); add(t9468, Value((num(({ const Value t9467[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix_26, undefined, t9467, uint32_t(3)); })) * num(a2_10218)))); }); (num(t9469) - ((num(flare_10222) * 0.1) * L2_10249)); })), ({ Value t9473 = element(S110_10255, 1.0); add(t9473, Value((l1_10294 * num(({ Value t9472 = ({ const Value t9470[] = {ph1_10253}; call(G.sin3_688, undefined, t9470, uint32_t(1)); }); add(t9472, Value((num(({ const Value t9471[] = {ph1_10253}; call(G.cos3_689, undefined, t9471, uint32_t(1)); })) * e_10293))); }))))); })}); Value P1_10297 = listed({Value(({ Value t9474 = element(W6_10296, 0.0); (num(t9474) - (l2_10295 * ((0.42 + (0.3 * (1.0 - rise_10252))) - (num(flare_10222) * 0.1)))); })), ({ Value t9478 = element(W6_10296, 1.0); add(t9478, Value((l2_10295 * num(({ Value t9477 = ({ const Value t9475[] = {ph2_10254}; call(G.sin3_688, undefined, t9475, uint32_t(1)); }); add(t9477, Value((num(({ const Value t9476[] = {ph2_10254}; call(G.cos3_689, undefined, t9476, uint32_t(1)); })) * e_10293))); }))))); })});
Value G14_10298 = listed({({ const Value t9479[] = {element(S110_10255, 0.0), element(W6_10296, 0.0), w_10202}; call(G.mix_26, undefined, t9479, uint32_t(3)); }), ({ const Value t9480[] = {Value(({ Value t9481 = element(S110_10255, 1.0); (num(t9481) - (num(b_10219) * 0.2)); })), element(W6_10296, 1.0), w_10202}; call(G.mix_26, undefined, t9480, uint32_t(3)); })}); Value E2_10299 = listed({({ const Value t9482[] = {element(F6_10257, 0.0), element(P1_10297, 0.0), w_10202}; call(G.mix_26, undefined, t9482, uint32_t(3)); }), ({ const Value t9483[] = {element(F6_10257, 1.0), element(P1_10297, 1.0), w_10202}; call(G.mix_26, undefined, t9483, uint32_t(3)); })}); Value ch2_10300 = get(q2_10190, NM(795), SITE(6180)); Value t1_10301 = listed({({ const Value t9484[] = {element(S210_10256, 0.0), Value(({ Value t9485 = element(W6_10296, 0.0); (num(t9485) - (num(ch2_10300) * 0.95)); })), w_10202}; call(G.mix_26, undefined, t9484, uint32_t(3)); }), ({ const Value t9486[] = {element(S210_10256, 1.0), Value(({ Value t9487 = element(W6_10296, 1.0); (num(t9487) - ((l1_10294 * 0.02) * num(w_10202))); })), w_10202}; call(G.mix_26, undefined, t9486, uint32_t(3)); })}); Value t2_10302 = listed({({ const Value t9488[] = {element(F6_10257, 0.0), ({ const Value t9489[] = {Value(({ Value t9490 = element(W6_10296, 0.0); (num(t9490) - (num(ch2_10300) * 0.75)); })), Value(({ Value t9491 = element(P1_10297, 0.0); (num(t9491) - (num(ch2_10300) * 0.25)); })), Value(0.55)}; call(G.mix_26, undefined, t9489, uint32_t(3)); }), w_10202}; call(G.mix_26, undefined, t9488, uint32_t(3)); }), ({ const Value t9492[] = {add(element(F6_10257, 1.0), Value(0.01)), ({ const Value t9493[] = {element(W6_10296, 1.0), element(P1_10297, 1.0), Value(0.55)}; call(G.mix_26, undefined, t9493, uint32_t(3)); }), w_10202}; call(G.mix_26, undefined, t9492, uint32_t(3)); })}); Value root_10303 = listed({Value(({ Value t9494 = element(S210_10256, 0.0); (num(t9494) - ((num(ch2_10300) * 0.15) * num(w_10202))); })), element(S210_10256, 1.0)});
(void)({ const Value t9495 = c2_10184; invoke(t9495, NM(132), SITE(6181), nullptr, uint32_t(0)); });
(void)({ const Value t9496 = c2_10184; ({ Arr* t9497 = array(1); spread(t9497, S110_10255); const Value t9497r = invoke(t9496, NM(139), SITE(6182), t9497->a, uint32_t(t9497->n)); keep(t9497); t9497r; }); });
(void)({ const Value t9498[] = {c2_10184, ({ Value t9500 = ({ const Value t9499[] = {element(S110_10255, 0.0), element(G14_10298, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9499, uint32_t(3)); }); add(t9500, Value((0.06 * num(a2_10218)))); }), ({ const Value t9501[] = {element(S110_10255, 1.0), element(G14_10298, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9501, uint32_t(3)); }), G14_10298}; call(G.curveTo_738, undefined, t9498, uint32_t(4)); });
(void)({ const Value t9502[] = {c2_10184, ({ Value t9504 = ({ const Value t9503[] = {element(G14_10298, 0.0), element(E2_10299, 0.0), Value(0.4)}; call(G.mix_26, undefined, t9503, uint32_t(3)); }); add(t9504, Value(((num(ch2_10300) * 0.14) * num(w_10202)))); }), ({ const Value t9505[] = {element(G14_10298, 1.0), element(E2_10299, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9505, uint32_t(3)); }), E2_10299}; call(G.curveTo_738, undefined, t9502, uint32_t(4)); });
if (truthy(({ const Value t9506 = get(q2_10190, NM(796), SITE(6183)); !truthy(t9506) ? t9506 : Value(near11_10198); }))) {
{
Value d_10305 = listed({Value(({ Value t9507 = element(E2_10299, 0.0); (num(t9507) - num(element(G14_10298, 0.0))); })), Value(({ Value t9508 = element(E2_10299, 1.0); (num(t9508) - num(element(G14_10298, 1.0))); }))});
{ double i_10306 = 1.0;
for (; (i_10306 <= 4.0); (i_10306 = (i_10306 + 1.0))) {
{
double s2_10307 = (1.0 - (i_10306 * 0.16));
(void)({ const Value t9510 = c2_10184; ({ const Value t9511[] = {Value(({ double t9515 = ({ Value t9513 = element(E2_10299, 0.0); (num(t9513) - (({ double t9512 = (num(element(d_10305, 0.0)) * 0.2); (t9512 * i_10306); }) * 0.55)); }); (t9515 - ({ double t9514 = (num(ch2_10300) * 0.1); (t9514 * i_10306); })); })), Value(({ Value t9517 = element(E2_10299, 1.0); (num(t9517) - (({ double t9516 = (num(element(d_10305, 1.0)) * 0.2); (t9516 * i_10306); }) * 0.6)); }))}; invoke(t9510, NM(138), SITE(6184), t9511, uint32_t(2)); }); });
(void)({ const Value t9518 = c2_10184; ({ const Value t9519[] = {Value(({ Value t9522 = ({ Value t9520 = element(G14_10298, 0.0); add(t9520, Value((num(element(d_10305, 0.0)) * (s2_10307 + 0.1)))); }); (num(t9522) - ({ double t9521 = (num(ch2_10300) * 0.2); (t9521 * (i_10306 + 0.3)); })); })), ({ Value t9523 = element(G14_10298, 1.0); add(t9523, Value((num(element(d_10305, 1.0)) * (s2_10307 + 0.06)))); })}; invoke(t9518, NM(138), SITE(6185), t9519, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t9524[] = {c2_10184, Value(({ Value t9526 = ({ const Value t9525[] = {element(E2_10299, 0.0), element(t2_10302, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9525, uint32_t(3)); }); (num(t9526) - (num(ch2_10300) * 0.1)); })), ({ const Value t9527[] = {element(E2_10299, 1.0), element(t2_10302, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9527, uint32_t(3)); }), t2_10302}; call(G.curveTo_738, undefined, t9524, uint32_t(4)); });
(void)({ const Value t9528[] = {c2_10184, Value(({ Value t9530 = ({ const Value t9529[] = {element(t2_10302, 0.0), element(t1_10301, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9529, uint32_t(3)); }); (num(t9530) - (num(ch2_10300) * 0.12)); })), ({ const Value t9531[] = {element(t2_10302, 1.0), element(t1_10301, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9531, uint32_t(3)); }), t1_10301}; call(G.curveTo_738, undefined, t9528, uint32_t(4)); });
(void)({ const Value t9532[] = {c2_10184, Value(({ Value t9534 = ({ const Value t9533[] = {element(t1_10301, 0.0), element(root_10303, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9533, uint32_t(3)); }); (num(t9534) - (num(ch2_10300) * 0.06)); })), ({ const Value t9535[] = {element(t1_10301, 1.0), element(root_10303, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9535, uint32_t(3)); }), root_10303}; call(G.curveTo_738, undefined, t9532, uint32_t(4)); });
(void)({ const Value t9536 = c2_10184; invoke(t9536, NM(137), SITE(6186), nullptr, uint32_t(0)); });
Value col_10304 = (far6_10292 ? ({ const Value t9537[] = {back4_10211, TX(543), Value(0.28)}; call(G.blend2_702, undefined, t9537, uint32_t(3)); }) : back4_10211);
(void)f634(2.0, fine_10197, al_10240, c2_10184, line8_10201, lw_10200);
(void)({ const Value t9538 = col_10304; set(c2_10184, NM(49), t9538, SITE(6187)); t9538; });
(void)({ const Value t9539 = c2_10184; invoke(t9539, NM(134), SITE(6188), nullptr, uint32_t(0)); });
if (fine_10197) {
{
(void)({ const Value t9540 = c2_10184; invoke(t9540, NM(54), SITE(6189), nullptr, uint32_t(0)); });
(void)({ const Value t9541 = c2_10184; invoke(t9541, NM(254), SITE(6190), nullptr, uint32_t(0)); });
Value g_10308 = ({ const Value t9542 = c2_10184; ({ const Value t9543[] = {element(G14_10298, 0.0), element(G14_10298, 1.0), element(E2_10299, 0.0), element(E2_10299, 1.0)}; invoke(t9542, NM(225), SITE(6191), t9543, uint32_t(4)); }); });
(void)({ const Value t9544 = g_10308; ({ const Value t9545[] = {Value(0.0), ({ const Value t9546[] = {tipc_10212, col_10304, Value(1.0)}; call(G.blend2_702, undefined, t9546, uint32_t(3)); })}; invoke(t9544, NM(226), SITE(6192), t9545, uint32_t(2)); }); });
(void)({ const Value t9547 = g_10308; ({ const Value t9548[] = {Value(0.35), col_10304}; invoke(t9547, NM(226), SITE(6193), t9548, uint32_t(2)); }); });
(void)({ const Value t9549 = g_10308; ({ const Value t9550[] = {Value(0.62), (far6_10292 ? ({ const Value t9551[] = {tipc_10212, TX(543), Value(0.2)}; call(G.blend2_702, undefined, t9551, uint32_t(3)); }) : tipc_10212)}; invoke(t9549, NM(226), SITE(6194), t9550, uint32_t(2)); }); });
(void)({ const Value t9552 = g_10308; ({ const Value t9553[] = {Value(1.0), (far6_10292 ? ({ const Value t9554[] = {tipc_10212, TX(543), Value(0.2)}; call(G.blend2_702, undefined, t9554, uint32_t(3)); }) : tipc_10212)}; invoke(t9552, NM(226), SITE(6195), t9553, uint32_t(2)); }); });
if (less(w_10202, Value(0.3), 1)) {
{
(void)({ const Value t9555 = c2_10184; invoke(t9555, NM(132), SITE(6196), nullptr, uint32_t(0)); });
(void)({ const Value t9556 = c2_10184; ({ Arr* t9557 = array(1); spread(t9557, G14_10298); const Value t9557r = invoke(t9556, NM(139), SITE(6197), t9557->a, uint32_t(t9557->n)); keep(t9557); t9557r; }); });
(void)({ const Value t9558 = c2_10184; ({ const Value t9559[] = {add(({ Value t9561 = element(E2_10299, 0.0); add(t9561, Value((({ Value t9560 = element(E2_10299, 0.0); (num(t9560) - num(element(G14_10298, 0.0))); }) * 0.3))); }), ch2_10300), ({ Value t9563 = element(E2_10299, 1.0); add(t9563, Value((({ Value t9562 = element(E2_10299, 1.0); (num(t9562) - num(element(G14_10298, 1.0))); }) * 0.3))); })}; invoke(t9558, NM(138), SITE(6198), t9559, uint32_t(2)); }); });
(void)({ const Value t9564 = c2_10184; ({ const Value t9565[] = {Value(({ Value t9566 = element(E2_10299, 0.0); (num(t9566) - (num(ch2_10300) * 1.5)); })), element(E2_10299, 1.0)}; invoke(t9564, NM(138), SITE(6199), t9565, uint32_t(2)); }); });
(void)({ const Value t9567 = c2_10184; ({ const Value t9568[] = {Value(({ Value t9569 = element(G14_10298, 0.0); (num(t9569) - (num(ch2_10300) * 1.6)); })), element(G14_10298, 1.0)}; invoke(t9567, NM(138), SITE(6200), t9568, uint32_t(2)); }); });
(void)({ const Value t9570 = c2_10184; invoke(t9570, NM(137), SITE(6201), nullptr, uint32_t(0)); });
(void)({ const Value t9571 = g_10308; set(c2_10184, NM(49), t9571, SITE(6202)); t9571; });
(void)({ const Value t9572 = c2_10184; invoke(t9572, NM(134), SITE(6203), nullptr, uint32_t(0)); });
}
}
if ((near11_10198 && less(w_10202, Value(0.5), 1))) {
{
(void)({ const Value t9573 = TX(544); set(c2_10184, NM(131), t9573, SITE(6204)); t9573; });
(void)({ const double t9574 = (lw_10200 * 0.9); set(c2_10184, NM(135), Value(t9574), SITE(6205)); t9574; });
(void)({ const Value t9575 = c2_10184; invoke(t9575, NM(132), SITE(6206), nullptr, uint32_t(0)); });
{ double i_10309 = 1.0;
for (; (i_10309 < 6.0); (i_10309 = (i_10309 + 1.0))) {
{
double s2_10310 = (i_10309 / 6.0);
(void)({ const Value t9577 = c2_10184; ({ const Value t9578[] = {Value(({ Value t9580 = ({ const Value t9579[] = {element(G14_10298, 0.0), element(E2_10299, 0.0), Value(s2_10310)}; call(G.mix_26, undefined, t9579, uint32_t(3)); }); (num(t9580) - (num(ch2_10300) * 0.2)); })), ({ const Value t9581[] = {element(G14_10298, 1.0), element(E2_10299, 1.0), Value(s2_10310)}; call(G.mix_26, undefined, t9581, uint32_t(3)); })}; invoke(t9577, NM(139), SITE(6207), t9578, uint32_t(2)); }); });
(void)({ const Value t9582 = c2_10184; ({ const Value t9583[] = {Value(({ Value t9585 = ({ const Value t9584[] = {element(t1_10301, 0.0), element(E2_10299, 0.0), Value(s2_10310)}; call(G.mix_26, undefined, t9584, uint32_t(3)); }); (num(t9585) - (num(ch2_10300) * 0.2)); })), ({ const Value t9586[] = {element(t1_10301, 1.0), element(E2_10299, 1.0), Value(s2_10310)}; call(G.mix_26, undefined, t9586, uint32_t(3)); })}; invoke(t9582, NM(138), SITE(6208), t9583, uint32_t(2)); }); });
Value X_10311 = ({ const Value t9587[] = {element(S110_10255, 0.0), element(G14_10298, 0.0), Value(s2_10310)}; call(G.mix_26, undefined, t9587, uint32_t(3)); }); Value Y_10312 = ({ const Value t9588[] = {element(S110_10255, 1.0), element(G14_10298, 1.0), Value(s2_10310)}; call(G.mix_26, undefined, t9588, uint32_t(3)); });
(void)({ const Value t9589 = c2_10184; ({ const Value t9590[] = {Value((num(X_10311) - (num(ch2_10300) * 0.4))), Y_10312}; invoke(t9589, NM(139), SITE(6209), t9590, uint32_t(2)); }); });
(void)({ const Value t9591 = c2_10184; ({ const Value t9592[] = {Value((num(X_10311) - (num(ch2_10300) * 1.1))), Y_10312}; invoke(t9591, NM(138), SITE(6210), t9592, uint32_t(2)); }); });
}
} }
(void)({ const Value t9593 = c2_10184; invoke(t9593, NM(136), SITE(6211), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9595 = ({ const Value t9594 = get(q2_10190, NM(794), SITE(6212)); !truthy(t9594) ? t9594 : Value(near11_10198); }); !truthy(t9595) ? t9595 : Value(less(w_10202, Value(0.5), 1)); }))) {
{
(void)({ const Value t9596 = c2_10184; invoke(t9596, NM(132), SITE(6213), nullptr, uint32_t(0)); });
(void)({ const Value t9597 = c2_10184; ({ const Value t9598[] = {({ const Value t9599[] = {element(G14_10298, 0.0), element(E2_10299, 0.0), Value(0.9)}; call(G.mix_26, undefined, t9599, uint32_t(3)); }), ({ const Value t9600[] = {element(G14_10298, 1.0), element(E2_10299, 1.0), Value(0.9)}; call(G.mix_26, undefined, t9600, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU15_687)}; invoke(t9597, NM(146), SITE(6214), t9598, uint32_t(5)); }); });
(void)({ const Value t9601 = f631(TX(545), o_10189); set(c2_10184, NM(49), t9601, SITE(6215)); t9601; });
(void)({ const Value t9602 = c2_10184; invoke(t9602, NM(134), SITE(6216), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9603 = c2_10184; invoke(t9603, NM(61), SITE(6217), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// q2 25248
Value f671(double u_10640, double v_10641, double X_10635, Value dx_10631, double L2_10630, double nx_10633, double w_10637, double Y_10636, Value dy_10632, Value ny_10634) { 
return listed({Value(((X_10635 + ((num(dx_10631) * L2_10630) * u_10640)) + ((nx_10633 * w_10637) * v_10641))), Value(({ double t10638 = (Y_10636 + ((num(dy_10632) * L2_10630) * u_10640)); (t10638 + ((num(ny_10634) * w_10637) * v_10641)); }))});
}
// restFront 27529
Value f776(Value K_11332, Value i_11333) { Globals& G = *now_; 
const Value t12374 = K_11332; needObject(t12374); Value c2_11334 = get(t12374, NM(99), SITE(7976)); Value world_11335 = get(t12374, NM(90), SITE(7977)); Value css11_11336 = get(t12374, NM(188), SITE(7978)); Value mixc12_11337 = get(t12374, NM(189), SITE(7979)); Value L2_11338 = get(t12374, NM(190), SITE(7980)); Value dz_11339 = get(t12374, NM(249), SITE(7981)); Value line8_11340 = get(t12374, NM(195), SITE(7982)); Value ink_11341 = ({ const Value t12375[] = {({ const Value t12376[] = {line8_11340, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc12_11337, undefined, t12376, uint32_t(3)); }), Value(0.9)}; call(css11_11336, undefined, t12375, uint32_t(2)); }); Value box10_11342 = f735(K_11332, i_11333, ink_11341); Value out7_11343 = Value(array()); Value look7_11344 = ({ Obj* t12377 = object(3); copyInto(t12377, ({ const Value t12378[] = {world_11335, i_11333}; call(G.lookOf2_904, undefined, t12378, uint32_t(2)); })); t12377->put(NM(201), get(K_11332, NM(300), SITE(7983))); t12377->put(NM(856), ({ const Value t12379[] = {get(L2_11338, NM(62), SITE(7984)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t12380 = (0.2 + (0.16 * num(get(L2_11338, NM(291), SITE(7985))))); (t12380 + (0.64 * num(get(L2_11338, NM(223), SITE(7986))))); }))}; call(mixc12_11337, undefined, t12379, uint32_t(3)); })); Value{t12377}; }); Value P14_11345 = ({ const Value t12381[] = {K_11332}; call(G.paintOf_907, undefined, t12381, uint32_t(1)); }); Value r_11346 = Value(function(w777, "r", 1, {i_11333}, 2)); Value n3_11347 = get(L2_11338, NM(179), SITE(7987));
Value warm14_11350 = Value(function(w784, "warm14", 0, {css11_11336, n3_11347}, 2));
(void)({ Value t12382 = get(G.WC_898, NM(74), SITE(7988)); double t12383 = (num(get(G.WC_898, NM(100), SITE(7989))) - 1.0); Value t12384 = add(get(G.WC_898, NM(169), SITE(7990)), Value(1.0)); f780(TX(641), t12382, t12383, t12384, 8.0, Value(function(w785, "", 2, {look7_11344, P14_11345, warm14_11350, i_11333}, 2)), 3.2, box10_11342, out7_11343, c2_11334, K_11332, i_11333, ink_11341); });
(void)({ const Value t12385 = G.TABLES_895; ({ const Value t12386[] = {Value(function(w786, "", 2, {look7_11344, P14_11345, r_11346, box10_11342, out7_11343, c2_11334, K_11332, i_11333, ink_11341}, 2))}; invoke(t12385, NM(12), SITE(7991), t12386, uint32_t(1)); }); });
(void)({ const Value t12387 = G.LAMPS_899; ({ const Value t12388[] = {Value(function(w790, "", 2, {P14_11345, css11_11336, mixc12_11337, n3_11347, c2_11334, look7_11344, K_11332, box10_11342, out7_11343}, 2))}; invoke(t12387, NM(12), SITE(7992), t12388, uint32_t(1)); }); });
(void)({ double t12389 = (G.BIN_900 - 0.4); double t12390 = (G.BIN_900 + 1.2); f778(24.5, t12389, Value(t12390), Value(function(w792, "", 1, {P14_11345}, 2)), box10_11342, out7_11343, c2_11334); });
(void)({ double t12391 = (G.BOARD_901 - 1.4); double t12392 = (G.BOARD_901 + 1.4); f780(TX(642), Value(25.4), t12391, Value(t12392), 4.0, Value(function(w793, "", 2, {look7_11344, P14_11345, r_11346}, 2)), MISSING, box10_11342, out7_11343, c2_11334, K_11332, i_11333, ink_11341); });
(void)({ double t12393 = (G.SCOPE_902 - 0.6); double t12394 = (G.SCOPE_902 + 0.6); f778(27.4, t12393, Value(t12394), Value(function(w794, "", 1, {P14_11345}, 2)), box10_11342, out7_11343, c2_11334); });
if (truthy(get(look7_11344, NM(857), SITE(7993)))) {
(void)f778(26.6, (-24.5), Value((-17.0)), Value(function(w795, "", 1, {K_11332, P14_11345, r_11346}, 2)), box10_11342, out7_11343, c2_11334);
}
if (truthy(get(look7_11344, NM(534), SITE(7994)))) {
(void)f778(26.6, (-25.0), Value((-16.8)), Value(function(w796, "", 1, {look7_11344, K_11332, P14_11345, r_11346}, 2)), box10_11342, out7_11343, c2_11334);
}
if (truthy(get(look7_11344, NM(858), SITE(7995)))) {
(void)f778(27.6, (-16.0), Value(6.0), Value(function(w797, "", 1, {P14_11345}, 2)), box10_11342, out7_11343, c2_11334);
}
Value kinds3_11351 = (truthy(get(look7_11344, NM(859), SITE(8003))) ? ({ const Value t12395 = get(look7_11344, NM(859), SITE(7996)); ({ const Value t12396[] = {Value(function(w798, "", 1, {K_11332}, 2))}; invoke(t12395, NM(4), SITE(7997), t12396, uint32_t(1)); }); }) : (truthy(({ Value t12402; t12402 = ({ const Value t12404 = ({ Value t12403 = get(K_11332, NM(344), SITE(8000)); element(t12403, get(K_11332, NM(345), SITE(8001))); }); if (t12404.none()) goto L12401; get(t12404, NM(860), SITE(8002)); }); L12401: t12402; })) ? ({ const Value t12399 = ({ const Value t12397 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t12398[] = {Value(function(w799, "", 2, {K_11332, r_11346, i_11333}, 2))}; invoke(t12397, NM(41), SITE(7998), t12398, uint32_t(1)); }); }); ({ const Value t12400[] = {Value(function(w800, "", 1, {K_11332}, 2))}; invoke(t12399, NM(4), SITE(7999), t12400, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds3_11351, SITE(8004)))) {
(void)({ const Value t12405 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t12406[] = {Value(function(w801, "", 2, {r_11346, look7_11344, kinds3_11351, i_11333, box10_11342, out7_11343, c2_11334, K_11332, ink_11341}, 2))}; invoke(t12405, NM(12), SITE(8005), t12406, uint32_t(1)); }); });
}
return out7_11343;
}
// r 27530
Value f777(Value n4_11352, Value i_11333) { Globals& G = *now_; 
return ({ const Value t12407[] = {({ const Value t12408 = get(i_11333, NM(72), SITE(8006)); truthy(t12408) ? t12408 : Value(1.0); }), n4_11352}; call(G.hash_29, undefined, t12407, uint32_t(2)); });
}
Value w777(const Call& c) { (void)c; const Value i_11333 = c.fn->held_()[0]; return Value(f777(c[0], i_11333)); }
// function 27550
Value w789(const Call& c) { (void)c;   const Value look7_11344 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value x_11374 = c.fn->held_()[2];  Value K2_11380 = c[0]; Value B8_11381 = c[1]; 
return (truthy(get(look7_11344, NM(861), SITE(8026))) ? ({ const Value t12451 = look7_11344; ({ const Value t12452[] = {K2_11380, B8_11381, look7_11344, P14_11345, x_11374, Value(1.0)}; invoke(t12451, NM(861), SITE(8025), t12452, uint32_t(6)); }); }) : f813(B8_11381, look7_11344, P14_11345, x_11374, 1.0));
}
// function 28118
static Sleeper g838(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11588 = c[0]; 
const Value t13282 = listOf(({ const Value t13281[] = {S37_11588, listed({TX(653), TX(660), TX(16)}), Value(2.0)}; call(G.group_920, undefined, t13281, uint32_t(3)); })); Value a2_11589 = element(t13282, 0.0); Value b_11590 = element(t13282, 1.0);
(void)(co_await Each{({ const Value t13283 = S37_11588; ({ const Value t13284[] = {({ const Value t13285 = a2_11589; ({ const Value t13286[] = {add(get(S37_11588, NM(0), SITE(8434)), Value(0.5)), get(S37_11588, NM(74), SITE(8435))}; invoke(t13285, NM(886), SITE(8436), t13286, uint32_t(2)); }); }), ({ const Value t13287 = b_11590; ({ const Value t13288[] = {Value((num(get(S37_11588, NM(0), SITE(8437))) - 0.5)), get(S37_11588, NM(74), SITE(8438))}; invoke(t13287, NM(886), SITE(8439), t13288, uint32_t(2)); }); })}; invoke(t13283, NM(232), SITE(8440), t13284, uint32_t(2)); }); })});
(void)({ const double t13289 = (-1.0); set(a2_11589, NM(85), Value(t13289), SITE(8441)); t13289; });
(void)({ const double t13290 = 1.0; set(b_11590, NM(85), Value(t13290), SITE(8442)); t13290; });
(void)({ const Value t13291 = S37_11588; ({ const Value t13292[] = {TX(912), Value((-20.0)), a2_11589}; invoke(t13291, NM(870), SITE(8443), t13292, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13293 = S37_11588; ({ const Value t13294[] = {({ const Value t13295 = a2_11589; ({ const Value t13296[] = {TX(916), Value(1.0), made(SHAPE(92), {TX(683)})}; invoke(t13295, NM(890), SITE(8444), t13296, uint32_t(3)); }); }), ({ const Value t13297 = b_11590; ({ const Value t13298[] = {TX(916), Value(1.0), made(SHAPE(92), {TX(683)})}; invoke(t13297, NM(890), SITE(8445), t13298, uint32_t(3)); }); })}; invoke(t13293, NM(232), SITE(8446), t13294, uint32_t(2)); }); })});
{ double i_11591 = 0.0;
for (; (i_11591 < 4.0); (i_11591 = (i_11591 + 1.0))) {
{
(void)(co_await Each{({ const Value t13300 = S37_11588; ({ const Value t13301[] = {({ const Value t13302 = a2_11589; ({ const Value t13303[] = {(truthy(double(i32(i_11591) & i32(1.0))) ? TX(712) : TX(655)), ({ const Value t13304 = S37_11588; ({ const Value t13305[] = {Value(3.0), Value(6.0)}; invoke(t13304, NM(86), SITE(8447), t13305, uint32_t(2)); }); }), made(SHAPE(92), {TX(683)})}; invoke(t13302, NM(890), SITE(8448), t13303, uint32_t(3)); }); }), ({ const Value t13306 = b_11590; ({ const Value t13307[] = {(truthy(double(i32(i_11591) & i32(1.0))) ? TX(655) : TX(45)), ({ const Value t13308 = S37_11588; ({ const Value t13309[] = {Value(3.0), Value(6.0)}; invoke(t13308, NM(86), SITE(8449), t13309, uint32_t(2)); }); }), made(SHAPE(92), {TX(683)})}; invoke(t13306, NM(890), SITE(8450), t13307, uint32_t(3)); }); })}; invoke(t13300, NM(232), SITE(8451), t13301, uint32_t(2)); }); })});
if (truthy(({ const Value t13310 = S37_11588; ({ const Value t13311[] = {Value(0.4)}; invoke(t13310, NM(571), SITE(8452), t13311, uint32_t(1)); }); }))) {
(void)({ const Value t13312 = S37_11588; ({ const Value t13313[] = {TX(713), Value((-20.0)), a2_11589}; invoke(t13312, NM(870), SITE(8453), t13313, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t13314 = a2_11589; ({ const Value t13315[] = {TX(655), Value(3.0), made(SHAPE(92), {TX(683)})}; invoke(t13314, NM(890), SITE(8454), t13315, uint32_t(3)); }); })});
(void)({ const Value t13316 = S37_11588; ({ const Value t13317[] = {TX(917), Value((-20.0)), a2_11589}; invoke(t13316, NM(870), SITE(8455), t13317, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13318 = S37_11588; ({ const Value t13319[] = {({ const Value t13320 = a2_11589; ({ const Value t13321[] = {Value(1.0)}; invoke(t13320, NM(892), SITE(8456), t13321, uint32_t(1)); }); }), ({ const Value t13322 = b_11590; ({ const Value t13323[] = {Value((-1.0))}; invoke(t13322, NM(892), SITE(8457), t13323, uint32_t(1)); }); })}; invoke(t13318, NM(232), SITE(8458), t13319, uint32_t(2)); }); })});
co_return undefined;
}
Value w838(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g838(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28286
static Sleeper g871(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11657 = c[0]; 
Value L2_11658 = listed({listed({TX(734), TX(734)}), listed({TX(605), TX(605)}), listed({TX(949), TX(949)})}); Value l_11659 = ({ const Value t13655[] = {S37_11657, Value(function(w872, "", 1, {}, 2)), Value(3.0)}; call(G.group_920, undefined, t13655, uint32_t(3)); });
(void)({ const Value t13656 = l_11659; ({ const Value t13657[] = {Value(function(w873, "", 2, {L2_11658}, 2))}; invoke(t13656, NM(12), SITE(8688), t13657, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13658 = S37_11657; ({ Arr* t13659 = array(1); spread(t13659, ({ const Value t13660 = l_11659; ({ const Value t13661[] = {Value(function(w874, "", 2, {S37_11657}, 2))}; invoke(t13660, NM(41), SITE(8689), t13661, uint32_t(1)); }); })); const Value t13659r = invoke(t13658, NM(232), SITE(8690), t13659->a, uint32_t(t13659->n)); keep(t13659); t13659r; }); })});
(void)({ const Value t13662 = l_11659; ({ const Value t13663[] = {Value(function(w875, "", 2, {L2_11658}, 2))}; invoke(t13662, NM(12), SITE(8691), t13663, uint32_t(1)); }); });
Value o_11660 = ({ const Value t13664 = S37_11657; ({ const Value t13665[] = {TX(950), element(l_11659, 1.0), Value((-12.0))}; invoke(t13664, NM(905), SITE(8692), t13665, uint32_t(3)); }); }); Value c2_11661 = Value(array());
{ Box* i_11669 = box(Value(0.0));
for (bool t13666 = false;; t13666 = true) { if (t13666) { i_11669 = box(i_11669->v); (i_11669->v = Value((num(i_11669->v) + 1.0)));
 } if (!less(i_11669->v, Value(4.0), 0)) break;
(void)({ const Value t13667 = c2_11661; ({ const Value t13668[] = {({ const Value t13669 = S37_11657; ({ const Value t13670[] = {({ const Value t13671 = Value(function(w876, "", 0, {S37_11657, Value(reinterpret_cast<uint64_t>(i_11669), 0)}, 0)); call(t13671, undefined, nullptr, uint32_t(0)); })}; invoke(t13669, NM(283), SITE(8693), t13670, uint32_t(1)); }); })}; invoke(t13667, NM(5), SITE(8694), t13668, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t13672 = S37_11657; ({ const Value t13673[] = {({ const Value t13674 = S37_11657; ({ const Value t13675[] = {Value(40.0), Value(55.0)}; invoke(t13674, NM(86), SITE(8695), t13675, uint32_t(2)); }); })}; invoke(t13672, NM(822), SITE(8696), t13673, uint32_t(1)); }); })});
(void)call(o_11660, undefined, nullptr, uint32_t(0));
(void)({ const Value t13676 = S37_11657; ({ const Value t13677[] = {TX(772), Value((-14.0)), element(l_11659, 0.0)}; invoke(t13676, NM(870), SITE(8697), t13677, uint32_t(3)); }); });
(void)({ const Value t13678 = l_11659; ({ const Value t13679[] = {Value(function(w877, "", 1, {}, 2))}; invoke(t13678, NM(12), SITE(8698), t13679, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13680 = S37_11657; ({ Arr* t13681 = array(1); spread(t13681, ({ const Value t13682 = l_11659; ({ const Value t13683[] = {Value(function(w878, "", 1, {}, 2))}; invoke(t13682, NM(41), SITE(8699), t13683, uint32_t(1)); }); })); const Value t13681r = invoke(t13680, NM(232), SITE(8700), t13681->a, uint32_t(t13681->n)); keep(t13681); t13681r; }); })});
(void)(co_await Each{({ const Value t13684 = S37_11657; ({ const Value t13685[] = {Value(function(w879, "", 0, {c2_11661}, 2)), Value(40.0)}; invoke(t13684, NM(903), SITE(8701), t13685, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13686 = S37_11657; ({ Arr* t13687 = array(1); spread(t13687, ({ const Value t13688 = l_11659; ({ const Value t13689[] = {Value(function(w881, "", 1, {}, 2))}; invoke(t13688, NM(41), SITE(8702), t13689, uint32_t(1)); }); })); const Value t13687r = invoke(t13686, NM(232), SITE(8703), t13687->a, uint32_t(t13687->n)); keep(t13687); t13687r; }); })});
co_return undefined;
}
Value w871(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g871(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ahead 33485
Value w1403(const Call& c) { Globals& G = *now_; (void)c;     Value L2_13046 = c[0]; Value a2_13047 = c[1]; Value X_13048 = c[2]; Value Z5_13049 = c[3]; Value step3_13050 = c[4]; Value t22423 = c[5]; if (t22423.undef()) t22423 = Value(object()); const Value t22424 = t22423; needObject(t22424); Value t22425 = get(t22424, NM(313), SITE(14523)); if (t22425.undef()) t22425 = Value(1.0); Value thin2_13051 = t22425; Value t22426 = get(t22424, NM(826), SITE(14524)); if (t22426.undef()) t22426 = Value(false); Value door4_13052 = t22426; Value t22427 = get(t22424, NM(950), SITE(14525)); if (t22427.undef()) t22427 = Value(false); Value ghost2_13053 = t22427; 
double dx_13054 = (num(X_13048) - num(get(a2_13047, NM(0), SITE(14526)))); double dz_13055 = (num(Z5_13049) - num(get(a2_13047, NM(74), SITE(14527)))); Value D9_13056 = ({ const Value t22429 = ({ const Value t22428[] = {Value(dx_13054), Value(dz_13055)}; call(G.hypot4_958, undefined, t22428, uint32_t(2)); }); truthy(t22429) ? t22429 : Value(0.000001); }); double ux_13057 = (dx_13054 / num(D9_13056)); double uz_13058 = (dz_13055 / num(D9_13056)); const Value t22431 = listOf(({ const Value t22430 = f1387(a2_13047); truthy(t22430) ? t22430 : listed({Value(0.2), Value(0.15)}); })); Value w_13059 = element(t22431, 0.0); Value d_13060 = element(t22431, 1.0); Value near11_13061 = Value(array()); bool rest5_13062 = equal(({ Value t22433; t22433 = ({ const Value t22434 = get(L2_13046, NM(897), SITE(14528)); if (t22434.none()) goto L22432; get(t22434, NM(9), SITE(14529)); }); L22432: t22433; }), TX(18));
if (!truthy(ghost2_13053)) {
for (Walk t22435(f1399(L2_13046)); t22435.next();) { Value b_13072 = t22435.now();
{
Value o_13073 = get(b_13072, NM(100), SITE(14530));
if (truthy(({ const bool t22439 = equal(o_13073, a2_13047); t22439 ? Value(t22439) : ({ const Value t22438 = ({ const Value t22437 = get(o_13073, NM(924), SITE(14531)); !truthy(t22437) ? t22437 : Value(({ Value t22436 = get(o_13073, NM(924), SITE(14532)); equal(t22436, get(a2_13047, NM(924), SITE(14533))); })); }); !truthy(t22438) ? t22438 : Value(!truthy(get(a2_13047, NM(891), SITE(14534)))); }); }))) {
continue;
}
Value mine4_13074 = ({ const Value t22440[] = {a2_13047, o_13073}; call(G.own3_967, undefined, t22440, uint32_t(2)); });
if (truthy(({ const Value t22451 = ({ const Value t22448 = ({ const Value t22446 = ({ const Value t22444 = ({ const Value t22441 = mine4_13074; !truthy(t22441) ? t22441 : get(o_13073, NM(904), SITE(14535)); }); !truthy(t22444) ? t22444 : ({ const Value t22442 = G.WHEELS2_963; ({ const Value t22443[] = {get(o_13073, NM(904), SITE(14536))}; invoke(t22442, NM(10), SITE(14537), t22443, uint32_t(1)); }); }); }); truthy(t22446) ? t22446 : Value((({ Value t22445 = get(o_13073, NM(0), SITE(14538)); (num(t22445) - num(get(a2_13047, NM(0), SITE(14539)))); }) > 3.0)); }); truthy(t22448) ? t22448 : Value((({ Value t22447 = get(a2_13047, NM(0), SITE(14540)); (num(t22447) - num(get(o_13073, NM(0), SITE(14541)))); }) > 3.0)); }); truthy(t22451) ? t22451 : Value(less(({ const Value t22449[] = {Value(({ Value t22450 = get(o_13073, NM(74), SITE(14542)); (num(t22450) - num(get(a2_13047, NM(74), SITE(14543)))); }))}; call(G.abs6_955, undefined, t22449, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W6_13075 = (num(({ Value t22452 = add(w_13059, get(b_13072, NM(32), SITE(14544))); add(t22452, Value((truthy(mine4_13074) ? 0.02 : G.AIR3_966))); })) * num(thin2_13051)); double G14_13076 = (num(({ Value t22453 = add(d_13060, get(b_13072, NM(755), SITE(14545))); add(t22453, Value((truthy(mine4_13074) ? 0.03 : G.AIR3_966))); })) * num(thin2_13051));
if (truthy(({ const Value t22454 = mine4_13074; !truthy(t22454) ? t22454 : Value(!truthy(get(o_13073, NM(904), SITE(14546)))); }))) {
{
(void)(W6_13075 = (W6_13075 * 0.86));
(void)(G14_13076 = (G14_13076 * 0.86));
}
}
Value goal_13077 = ({ const Value t22455[] = {X_13048, Z5_13049, b_13072, get(o_13073, NM(0), SITE(14547)), get(o_13073, NM(74), SITE(14548)), Value(W6_13075), Value(G14_13076)}; call(G.deep_968, undefined, t22455, uint32_t(7)); });
if (less(goal_13077, Value(1.05), 0)) {
{
double k_13080 = std::sqrt((num(goal_13077) / 1.08));
if ((k_13080 < 0.25)) {
continue;
}
(void)(W6_13075 = (W6_13075 * k_13080));
(void)(G14_13076 = (G14_13076 * k_13080));
}
}
Value now3_13078 = ({ const Value t22456[] = {get(a2_13047, NM(0), SITE(14549)), get(a2_13047, NM(74), SITE(14550)), b_13072, get(o_13073, NM(0), SITE(14551)), get(o_13073, NM(74), SITE(14552)), Value(W6_13075), Value(G14_13076)}; call(G.deep_968, undefined, t22456, uint32_t(7)); });
Value v2_13079 = (truthy(({ const bool t22458 = ({ Value t22457 = get(o_13073, NM(79), SITE(14554)); equal(t22457, ({ 0.0; undefined; })); }); t22458 ? Value(t22458) : get(o_13073, NM(904), SITE(14555)); })) ? null : get(o_13073, NM(951), SITE(14553)));
(void)({ const Value t22459 = near11_13061; ({ const Value t22460[] = {listed({get(o_13073, NM(0), SITE(14556)), get(o_13073, NM(74), SITE(14557)), Value(W6_13075), Value(G14_13076), now3_13078, v2_13079})}; invoke(t22459, NM(5), SITE(14558), t22460, uint32_t(1)); }); });
}
}
}
for (Walk t22461(({ const Value t22462 = L2_13046; invoke(t22462, NM(948), SITE(14559), nullptr, uint32_t(0)); })); t22461.next();) { Value s2_13081 = t22461.now();
{
if ((({ Value t22465 = ({ const Value t22463[] = {Value(({ Value t22464 = get(s2_13081, NM(0), SITE(14560)); (num(t22464) - num(get(a2_13047, NM(0), SITE(14561)))); }))}; call(G.abs6_955, undefined, t22463, uint32_t(1)); }); less(t22465, add(Value(3.0), get(s2_13081, NM(32), SITE(14562))), 1); }) || ({ Value t22468 = ({ const Value t22466[] = {Value(({ Value t22467 = get(s2_13081, NM(74), SITE(14563)); (num(t22467) - num(get(a2_13047, NM(74), SITE(14564)))); }))}; call(G.abs6_955, undefined, t22466, uint32_t(1)); }); less(t22468, add(Value(2.5), get(s2_13081, NM(755), SITE(14565))), 1); }))) {
continue;
}
Value W6_13082 = ({ Value t22469 = get(s2_13081, NM(32), SITE(14566)); add(t22469, Value(((num(w_13059) * 0.85) * num(thin2_13051)))); }); Value G14_13083 = ({ Value t22470 = get(s2_13081, NM(755), SITE(14567)); add(t22470, Value(((num(d_13060) * 0.85) * num(thin2_13051)))); });
if (truthy(({ const bool t22471 = equal(get(s2_13081, NM(18), SITE(14568)), TX(641)); t22471 ? Value(t22471) : door4_13052; }))) {
{
if (truthy(door4_13052)) {
continue;
}
}
}
if ((less(({ const Value t22472[] = {Value((num(X_13048) - num(get(s2_13081, NM(0), SITE(14569)))))}; call(G.abs6_955, undefined, t22472, uint32_t(1)); }), W6_13082, 0) && less(({ const Value t22473[] = {Value((num(Z5_13049) - num(get(s2_13081, NM(74), SITE(14570)))))}; call(G.abs6_955, undefined, t22473, uint32_t(1)); }), G14_13083, 0))) {
{
if (!equal(get(s2_13081, NM(18), SITE(14571)), TX(641))) {
continue;
}
}
}
(void)({ const Value t22474 = near11_13061; ({ const Value t22475[] = {listed({get(s2_13081, NM(0), SITE(14572)), get(s2_13081, NM(74), SITE(14573)), W6_13082, G14_13083, Value(0.0), null, Value(((less(({ const Value t22476[] = {Value(({ Value t22477 = get(a2_13047, NM(0), SITE(14574)); (num(t22477) - num(get(s2_13081, NM(0), SITE(14575)))); }))}; call(G.abs6_955, undefined, t22476, uint32_t(1)); }), W6_13082, 0) && less(({ const Value t22478[] = {Value(({ Value t22479 = get(a2_13047, NM(74), SITE(14576)); (num(t22479) - num(get(s2_13081, NM(74), SITE(14577)))); }))}; call(G.abs6_955, undefined, t22478, uint32_t(1)); }), G14_13083, 0)) ? 2.0 : 1.0))})}; invoke(t22474, NM(5), SITE(14578), t22475, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near11_13061, SITE(14579)))) {
{
(void)({ const double t22480 = 0.0; set(a2_13047, NM(77), Value(t22480), SITE(14580)); t22480; });
return listed({Value(ux_13057), Value(uz_13058), Value(0.0)});
}
}

Value v_13064 = ({ const Value t22481 = get(step3_13050, NM(141), SITE(14581)); truthy(t22481) ? t22481 : Value(1.2); }); double lo_13065 = (rest5_13062 ? 9.6 : 9.7); Value hi_13066 = ({ const Value t22482[] = {Value((rest5_13062 ? 28.0 : 24.32)), get(a2_13047, NM(74), SITE(14582)), Z5_13049}; call(G.max7_957, undefined, t22482, uint32_t(3)); }); Value last3_13067 = ({ const Value t22483 = get(a2_13047, NM(77), SITE(14583)); truthy(t22483) ? t22483 : Value(0.0); }); Value order3_13068 = (truthy(last3_13067) ? ({ Arr* t22484 = array(3); t22484->push(Value(0.0)); spread(t22484, ({ const Value t22485 = G.TRY_971; ({ const Value t22486[] = {Value(function(w1405, "", 1, {last3_13067}, 2))}; invoke(t22485, NM(4), SITE(14584), t22486, uint32_t(1)); }); })); spread(t22484, ({ const Value t22487 = G.TRY_971; ({ const Value t22488[] = {Value(function(w1406, "", 1, {last3_13067}, 2))}; invoke(t22487, NM(4), SITE(14585), t22488, uint32_t(1)); }); })); Value{t22484}; }) : G.TRY_971);
Value R3_13070 = ({ const bool t22492 = (!rest5_13062 && !truthy(door4_13052)); !t22492 ? Value(t22492) : ({ Value t22490; t22490 = ({ const Value t22491 = get(L2_13046, NM(897), SITE(14586)); if (t22491.none()) goto L22489; get(t22491, NM(392), SITE(14587)); }); L22489: t22490; }); });
for (Walk t22493(order3_13068); t22493.next();) { Value q2_13099 = t22493.now();
{
Value c2_13100 = ({ const Value t22494[] = {q2_13099}; call(G.cos7_960, undefined, t22494, uint32_t(1)); }); double s2_13101 = (-num(({ const Value t22495[] = {q2_13099}; call(G.sin7_959, undefined, t22495, uint32_t(1)); }))); double vx_13102 = ((ux_13057 * num(c2_13100)) - (uz_13058 * s2_13101)); double vz_13103 = ((ux_13057 * s2_13101) + (uz_13058 * num(c2_13100)));
bool ok2_13104 = true;
for (Walk t22496(G.FAR4_972); t22496.next();) { Value f3_13105 = t22496.now();
{
Value r_13106 = ({ const Value t22497[] = {f3_13105, D9_13056}; call(G.min7_956, undefined, t22497, uint32_t(2)); });
if (truthy(({ const Value t22498 = q2_13099; !truthy(t22498) ? t22498 : Value(less(f3_13105, Value(0.8), 1)); }))) {
break;
}
Value px3_13107 = ({ Value t22499 = get(a2_13047, NM(0), SITE(14588)); add(t22499, Value((vx_13102 * num(r_13106)))); }); Value pz_13108 = ({ Value t22500 = get(a2_13047, NM(74), SITE(14589)); add(t22500, Value((vz_13103 * num(r_13106)))); });
if (truthy(({ const Value t22503 = ({ const Value t22502 = f1408(px3_13107, pz_13108, R3_13070, L2_13046); !truthy(t22502) ? t22502 : Value(!truthy(({ Value t22501 = get(a2_13047, NM(0), SITE(14590)); f1408(t22501, get(a2_13047, NM(74), SITE(14591)), R3_13070, L2_13046); }))); }); !truthy(t22503) ? t22503 : Value(!truthy(f1408(X_13048, Z5_13049, R3_13070, L2_13046))); }))) {
{
(void)(ok2_13104 = false);
break;
}
}
if ((((less(pz_13108, Value(lo_13065), 0) && less(pz_13108, get(a2_13047, NM(74), SITE(14592)), 0)) || (less(pz_13108, hi_13066, 1) && less(pz_13108, get(a2_13047, NM(74), SITE(14593)), 1))) || !f1404(px3_13107, pz_13108, (num(r_13106) / num(v_13064)), near11_13061, a2_13047))) {
{
(void)(ok2_13104 = false);
break;
}
}
if (truthy(({ const Value t22507 = ({ const Value t22506 = ({ const bool t22504 = !truthy(q2_13099); !t22504 ? Value(t22504) : f1407(px3_13107, pz_13108, L2_13046, w_13059, d_13060); }); !truthy(t22506) ? t22506 : Value(!truthy(({ Value t22505 = get(a2_13047, NM(0), SITE(14594)); f1407(t22505, get(a2_13047, NM(74), SITE(14595)), L2_13046, w_13059, d_13060); }))); }); !truthy(t22507) ? t22507 : Value(!truthy(f1407(X_13048, Z5_13049, L2_13046, w_13059, d_13060))); }))) {
{
(void)(ok2_13104 = false);
break;
}
}
if (truthy(({ const Value t22517 = q2_13099; !truthy(t22517) ? t22517 : ({ const Value t22516 = ({ const Value t22512 = ({ const Value t22508 = L2_13046; ({ const Value t22509[] = {px3_13107, pz_13108, get(a2_13047, NM(0), SITE(14596)), get(a2_13047, NM(74), SITE(14597))}; invoke(t22508, NM(909), SITE(14598), t22509, uint32_t(4)); }); }); truthy(t22512) ? t22512 : ({ const Value t22510 = L2_13046; ({ const Value t22511[] = {px3_13107, pz_13108}; invoke(t22510, NM(949), SITE(14599), t22511, uint32_t(2)); }); }); }); truthy(t22516) ? t22516 : ({ const Value t22515 = ({ const Value t22513[] = {L2_13046, px3_13107, pz_13108}; call(G.ours_970, undefined, t22513, uint32_t(3)); }); !truthy(t22515) ? t22515 : Value(!truthy(({ const Value t22514[] = {L2_13046, get(a2_13047, NM(0), SITE(14600)), get(a2_13047, NM(74), SITE(14601))}; call(G.ours_970, undefined, t22514, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_13104 = false);
break;
}
}
if (equal(r_13106, D9_13056)) {
break;
}
}
}
if (ok2_13104) {
{
(void)({ const Value t22521 = (truthy(q2_13099) ? Value(Jsign(num(q2_13099))) : (truthy(({ const Value t22520 = last3_13067; !truthy(t22520) ? t22520 : ({ const Value t22518 = near11_13061; ({ const Value t22519[] = {Value(function(w1409, "", 1, {a2_13047}, 2))}; invoke(t22518, NM(8), SITE(14602), t22519, uint32_t(1)); }); }); })) ? last3_13067 : Value(0.0))); set(a2_13047, NM(77), t22521, SITE(14603)); t22521; });
return listed({Value(vx_13102), Value(vz_13103), q2_13099});
}
}
}
}
return null;
}
// function 41207
Value w1555(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14198 = c.fn->held_()[0];  Value f3_14243 = c[0]; 
Value P14_14244 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14244, get(f3_14243, NM(202), SITE(16391)), ax2_14198, undefined);
return ({ Obj* t24988 = object(2); copyInto(t24988, f3_14243); t24988->put(NM(205), get(P14_14244, NM(232), SITE(16392))); Value{t24988}; });
}
// wash4 41348
Value f1571(Value q2_14350, double al_14351, Value ctx_14255, Value topL_14286, Value footL_14287, Value P14_14272, Value o_14260, Value rgb8_14293, Value lum2_14276, Value base9_14283) { if (missing(al_14351)) al_14351 = 1.0; 
Value g_14352 = ({ const Value t25310 = ctx_14255; ({ const Value t25311[] = {Value(0.0), topL_14286, Value(0.0), footL_14287}; invoke(t25310, NM(225), SITE(16691), t25311, uint32_t(4)); }); }); double z_14353 = (truthy(get(P14_14272, NM(1076), SITE(16692))) ? 0.55 : 1.0);
for (Walk t25312(({ Arr* t25314 = array(8); spread(t25314, (truthy(get(o_14260, NM(1003), SITE(16693))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t25314->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t25314->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t25314->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t25314->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t25314->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t25314->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t25314->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t25314}; })); t25312.next();) { const Value t25313 = listOf(t25312.now()); Value t_14354 = element(t25313, 0.0); Value w_14355 = element(t25313, 1.0); Value v_14356 = element(t25313, 2.0);
(void)({ const Value t25315 = g_14352; ({ const Value t25316[] = {t_14354, (truthy(w_14355) ? glue({TX(73), rgb8_14293, TX(25), Value(({ double t25317 = (num(v_14356) * z_14353); (t25317 * (less(lum2_14276, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(74)}) : glue({TX(238), v_14356, TX(74)}))}; invoke(t25315, NM(226), SITE(16694), t25316, uint32_t(2)); }); });
}
(void)({ const double t25318 = (num(base9_14283) * al_14351); set(ctx_14255, NM(151), Value(t25318), SITE(16695)); t25318; });
(void)({ const Value t25319 = g_14352; set(ctx_14255, NM(49), t25319, SITE(16696)); t25319; });
(void)({ const Value t25320 = ctx_14255; ({ const Value t25321[] = {q2_14350}; invoke(t25320, NM(134), SITE(16697), t25321, uint32_t(1)); }); });
return undefined;
}
// function 41414
Value w1575(const Call& c) { (void)c;     Value h4_14390 = c[0]; 
return ({ const Value t25478[] = {h4_14390, Value(16.0)}; call(global(NM(1075), SITE(16837)), undefined, t25478, uint32_t(2)); });
}
// function 42642
Value w1636(const Call& c) { (void)c;   const double w_14760 = num(c.fn->held_()[0]); const Value c2_14664 = c.fn->held_()[1]; const Value PX_14668 = c.fn->held_()[2]; const Value z_14674 = c.fn->held_()[3]; const Value m3_14675 = c.fn->held_()[4]; const Value PY_14669 = c.fn->held_()[5]; const Value world_14670 = c.fn->held_()[6];  const Value t26887 = listOf(c[0]); Value x_14764 = element(t26887, 0.0); Value v_14765 = element(t26887, 1.0); Value e_14766 = c[1]; 
Value g_14767 = f1629(Value((num(x_14764) - ((w_14760 * num(e_14766)) / 4.0))), v_14765, PX_14668, z_14674, m3_14675, PY_14669, world_14670);
(void)({ const Value t26888 = c2_14664; const Value t26889 = element(t26888, (truthy(e_14766) ? TX(87) : TX(88))); ({ const Value t26890[] = {element(g_14767, 0.0), element(g_14767, 1.0)}; call(t26889, t26888, t26890, uint32_t(2)); }); });
return undefined;
}
// function 42943
Value w1665(const Call& c) { Globals& G = *now_; (void)c;   const Value o_14894 = c.fn->held_()[0]; Box* q2_15033 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_14895 = c.fn->held_()[2];  Value p_15034 = c[0]; Value x_15035 = c[1]; Value y_15036 = c[2]; Value k_15037 = c[3]; 
if ((!equal(get(p_15034, NM(107), SITE(17932)), TX(1570)) || ({ double t27171 = ({ Value t27170 = add(get(p_15034, NM(78), SITE(17933)), Value(3000.0)); Jmod(num(t27170), num(lengthOf(get(o_14894, NM(1107), SITE(17934)), SITE(17935)))); }); !equal(Value(t27171), q2_15033->v); }))) {
return undefined;
}
{ double e_15038 = 0.0;
for (; (e_15038 < 9.0); (e_15038 = (e_15038 + 1.0))) {
{
Value r_15039 = ({ const Value t27173[] = {Value(((0.07 + (0.05 * num(({ const Value t27174[] = {get(p_15034, NM(78), SITE(17936)), Value((110.0 + e_15038))}; call(G.hash_29, undefined, t27174, uint32_t(2)); })))) * num(k_15037))), Value(0.45), Value(1.3)}; call(G.clamp_25, undefined, t27173, uint32_t(3)); }); double d_15040 = (num(({ Value t27177 = ({ const Value t27175[] = {get(p_15034, NM(78), SITE(17937)), Value((80.0 + e_15038))}; call(G.hash_29, undefined, t27175, uint32_t(2)); }); add(t27177, ({ const Value t27176[] = {get(p_15034, NM(78), SITE(17938)), Value((120.0 + e_15038))}; call(G.hash_29, undefined, t27176, uint32_t(2)); })); })) - 1.0); Value X_15041 = add(x_15035, Value(((d_15040 * 3.4) * num(k_15037)))); double Y_15042 = ({ double t27179 = (num(y_15036) - (0.3 * num(k_15037))); (t27179 + ((((num(({ const Value t27178[] = {get(p_15034, NM(78), SITE(17939)), Value((90.0 + e_15038))}; call(G.hash_29, undefined, t27178, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_15040))) * 2.0) * num(k_15037))); });
(void)({ const Value t27180 = c2_14895; ({ const Value t27181[] = {Value((num(X_15041) - num(r_15039))), Value(Y_15042)}; invoke(t27180, NM(139), SITE(17940), t27181, uint32_t(2)); }); });
(void)({ const Value t27182 = c2_14895; ({ const Value t27183[] = {X_15041, Value((Y_15042 - (num(r_15039) * 0.8)))}; invoke(t27182, NM(138), SITE(17941), t27183, uint32_t(2)); }); });
(void)({ const Value t27184 = c2_14895; ({ const Value t27185[] = {add(X_15041, r_15039), Value(Y_15042)}; invoke(t27184, NM(138), SITE(17942), t27185, uint32_t(2)); }); });
(void)({ const Value t27186 = c2_14895; ({ const Value t27187[] = {X_15041, Value((Y_15042 + (num(r_15039) * 0.6)))}; invoke(t27186, NM(138), SITE(17943), t27187, uint32_t(2)); }); });
(void)({ const Value t27188 = c2_14895; invoke(t27188, NM(137), SITE(17944), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 43910
Value w1714(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_15262 = c.fn->held_()[0];  Value i_15354 = c[0]; 
return Value((({ Value t27735 = ({ const Value t27734[] = {element(Q_15262, i_15354)}; call(G.farOf_43, undefined, t27734, uint32_t(1)); }); (num(t27735) - num(get(element(Q_15262, i_15354), NM(305), SITE(18351)))); }) - 0.35));
}
// col 48687
Value f1837(Value x_16744, Value out7_16745, double o_16746, Value SL__16747, Value az_16589, Value angle_16583, double D9_16582) { Globals& G = *now_; if (missing(SL__16747)) SL__16747 = G.SL_1345; 
double da_16748 = ({ double t30160 = std::fabs((num(az_16589) - num(({ const Value t30159[] = {x_16744}; call(angle_16583, undefined, t30159, uint32_t(1)); })))); Jmod(t30160, G.TAU28_1314); });
if ((da_16748 > M_PI)) {
(void)(da_16748 = ({ double t30161 = G.TAU28_1314; (t30161 - da_16748); }));
}
Value i_16749 = ({ const Value t30162[] = {G.VA_1306, Value((da_16748 / D9_16582)), G.W4_1327}; call(G.near4_1326, undefined, t30162, uint32_t(3)); });
{ double v_16750 = 0.0;
for (; ({ double t30164 = v_16750; less(Value(t30164), G.NV_1317, 0); }); (v_16750 = (v_16750 + 1.0))) {
{
double l_16751 = 0.0; double a2_16752 = 0.0; double b_16753 = 0.0;
{ double k_16754 = 0.0;
for (; (k_16754 < 4.0); (k_16754 = (k_16754 + 1.0))) {
{
Value w_16755 = ({ Value t30166 = G.W4_1327; element(t30166, k_16754); });
if (!truthy(w_16755)) {
continue;
}
double j_16756 = (({ double t30168 = (num(add(Value(({ double t30167 = v_16750; (t30167 * num(G.NA_1318)); })), i_16749)) - 1.0); (t30168 + k_16754); }) * 3.0);
(void)(l_16751 = ({ double t30169 = l_16751; (t30169 + (num(w_16755) * num(element(SL__16747, j_16756)))); }));
(void)(a2_16752 = ({ double t30170 = a2_16752; (t30170 + (num(w_16755) * num(element(SL__16747, (j_16756 + 1.0))))); }));
(void)(b_16753 = ({ double t30171 = b_16753; (t30171 + (num(w_16755) * num(element(SL__16747, (j_16756 + 2.0))))); }));
}
} }
(void)({ double t30173 = (o_16746 + (v_16750 * 3.0)); ({ const double t30172 = l_16751; put(out7_16745, Value(t30173), Value(t30172)); t30172; }); });
(void)({ double t30175 = ((o_16746 + (v_16750 * 3.0)) + 1.0); ({ const double t30174 = a2_16752; put(out7_16745, Value(t30175), Value(t30174)); t30174; }); });
(void)({ double t30177 = ((o_16746 + (v_16750 * 3.0)) + 2.0); ({ const double t30176 = b_16753; put(out7_16745, Value(t30177), Value(t30176)); t30176; }); });
}
} }
return undefined;
}
// function 51246
Value w1936(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33435 = c2_17093->v; invoke(t33435, NM(134), SITE(21641), nullptr, uint32_t(0)); });
}
// tone 52214
Value w1998(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18360 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17096 = c.fn->held_()[5]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_18371 = c[0]; 
return ({ const Value t34853[] = {({ const Value t34854[] = {f2114(z_18360, ({ const Value t34855 = L2_17146->v; ({ const Value t34856[] = {v2_18371}; invoke(t34855, NM(229), SITE(22468), t34856, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(22469)), Value((0.35 * num(get(L2_17146->v, NM(179), SITE(22470)))))}; call(G.mixc_1313, undefined, t34854, uint32_t(3)); })}; call(G.css_1312, undefined, t34853, uint32_t(1)); });
}
// function 49918
Value w2124(const Call& c) { (void)c;   const Value q2_19124 = c.fn->held_()[0]; const Value a2_19125 = c.fn->held_()[1];  Value K2_19126 = c[0]; 
return ({ const Value t36745 = K2_19126; const Value t36746 = element(t36745, q2_19124); ({ Arr* t36747 = array(1); spread(t36747, a2_19125); const Value t36747r = call(t36746, t36745, t36747->a, uint32_t(t36747->n)); keep(t36747); t36747r; }); });
}
// Y 58186
Value w2307(const Call& c) { (void)c;   const Value P14_20163 = c.fn->held_()[0];  Value q2_20202 = c[0]; 
return ({ const Value t38803 = P14_20163; ({ const Value t38804[] = {add(q2_20202, Value(0.26))}; invoke(t38803, NM(198), SITE(24915), t38804, uint32_t(1)); }); });
}
// function 58910
Value w2354(const Call& c) { Globals& G = *now_; (void)c;   const Value K_20580 = c.fn->held_()[0];  Value t_20590 = c[0]; 
return ({ const Value t39399[] = {K_20580, t_20590}; call(G.greats_1659, undefined, t39399, uint32_t(2)); });
}
// tiles3 59115
Value f2380(double a2_20721, double b_20722, double W6_20723, double h4_20724, double e_20725, Value P14_20708, Value t_20714) { 
(void)({ const Value t39752 = P14_20708; ({ const Value t39753[] = {listed({listed({Value((a2_20721 - 0.5)), Value(b_20722)}), listed({Value((a2_20721 + e_20725)), Value((b_20722 + h4_20724))}), listed({Value(((a2_20721 + W6_20723) - e_20725)), Value((b_20722 + h4_20724))}), listed({Value(((a2_20721 + W6_20723) + 0.5)), Value(b_20722)})}), ({ const Value t39754 = P14_20708; ({ const Value t39755[] = {t_20714}; invoke(t39754, NM(209), SITE(25476), t39755, uint32_t(1)); }); })}; invoke(t39752, NM(203), SITE(25477), t39753, uint32_t(2)); }); });
if ((less(get(P14_20708, NM(191), SITE(25478)), Value(5.0), 1) && !truthy(get(P14_20708, NM(201), SITE(25479))))) {
(void)({ const Value t39756 = P14_20708; ({ const Value t39757[] = {({ const Value t39758 = global(NM(126), SITE(25480)); ({ const Value t39759[] = {made(SHAPE(9), {Value(4.0)}), Value(function(w2381, "", 2, {Value(a2_20721), Value(e_20725), Value(b_20722), Value(h4_20724), Value(W6_20723)}, 2))}; invoke(t39758, NM(127), SITE(25481), t39759, uint32_t(2)); }); }), ({ const Value t39760 = t_20714; ({ const Value t39761[] = {Value(function(w2382, "", 1, {}, 2))}; invoke(t39760, NM(41), SITE(25482), t39761, uint32_t(1)); }); }), Value(0.7)}; invoke(t39756, NM(205), SITE(25483), t39757, uint32_t(3)); }); });
}
return undefined;
}
// function 66132
Value w2489(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21400 = c.fn->held_()[0]; const Value P14_21422 = c.fn->held_()[1]; const double X_21419 = num(c.fn->held_()[2]); const double z_21411 = num(c.fn->held_()[3]); Box* i_21418 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t41339 = get(K_21400, NM(99), SITE(26452)); invoke(t41339, NM(54), SITE(26453), nullptr, uint32_t(0)); });
(void)({ const Value t41340 = get(K_21400, NM(99), SITE(26454)); ({ const Value t41341[] = {Value(0.0), Value(({ Value t41345 = ({ const Value t41342 = P14_21422; ({ const Value t41343[] = {Value(0.0)}; invoke(t41342, NM(198), SITE(26455), t41343, uint32_t(1)); }); }); (num(t41345) - num(({ const Value t41344[] = {K_21400, Value((X_21419 + 6.0)), Value((z_21411 - 1.0))}; call(G.floor5_1829, undefined, t41344, uint32_t(3)); }))); }))}; invoke(t41340, NM(153), SITE(26456), t41341, uint32_t(2)); }); });
{ double j_21426 = 0.0;
for (; (j_21426 < 3.0); (j_21426 = (j_21426 + 1.0))) {
(void)({ const Value t41347 = K_21400; ({ const Value t41348[] = {Value(((X_21419 + 4.0) + (j_21426 * 1.7))), Value((z_21411 - 1.0)), ({ Obj* t41349 = object(4); copyInto(t41349, ({ const Value t41350 = K_21400; ({ const Value t41351[] = {({ Value t41352 = i_21418->v; add(t41352, Value(j_21426)); })}; invoke(t41350, NM(323), SITE(26457), t41351, uint32_t(1)); }); })); t41349->put(NM(84), TX(847)); t41349->put(NM(512), TX(909)); t41349->put(NM(85), Value((truthy(j_21426) ? (-1.0) : 1.0))); Value{t41349}; })}; invoke(t41347, NM(96), SITE(26458), t41348, uint32_t(3)); }); });
} }
(void)({ const Value t41353 = get(K_21400, NM(99), SITE(26459)); invoke(t41353, NM(61), SITE(26460), nullptr, uint32_t(0)); });
return undefined;
}
// hung 66679
Value f2525(Value S37_21783, double x_21784, double y_21785, double w_21786, double n3_21787, Value cols_21788, double h4_21789) { Globals& G = *now_; if (missing(h4_21789)) h4_21789 = 0.8; 
const Value t41988 = S37_21783; needObject(t41988); Value P14_21790 = get(t41988, NM(601), SITE(26904)); Value mat5_21791 = get(t41988, NM(197), SITE(26905)); Value K_21792 = get(t41988, NM(956), SITE(26906)); Value i_21793 = get(t41988, NM(78), SITE(26907));
{ double e_21794 = 0.0;
for (; (e_21794 < n3_21787); (e_21794 = (e_21794 + 1.0))) {
{
double a2_21795 = ((x_21784 - (w_21786 / 2.0)) + ((w_21786 * (e_21794 + 0.5)) / n3_21787)); double b_21796 = ((w_21786 / n3_21787) * 0.84); double s2_21797 = ({ double t41993 = (0.03 * std::sin(num(add(Value(({ double t41990 = (num(get(K_21792, NM(94), SITE(26908))) * 1.4); (t41990 + e_21794); })), i_21793)))); (t41993 * num(({ const Value t41991[] = {Value((num(({ const Value t41992 = get(get(K_21792, NM(91), SITE(26909)), NM(237), SITE(26910)); truthy(t41992) ? t41992 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp_25, undefined, t41991, uint32_t(3)); }))); }); double hh_21798 = (h4_21789 * (0.8 + (0.35 * num(({ const Value t41994[] = {i_21793, Value(e_21794), Value(7.0)}; call(G.hash_29, undefined, t41994, uint32_t(3)); })))));
(void)({ const Value t41995 = P14_21790; ({ const Value t41996[] = {listed({listed({Value((a2_21795 - (b_21796 / 2.0))), Value(y_21785)}), listed({Value(((a2_21795 - (b_21796 / 2.0)) + s2_21797)), Value((y_21785 - hh_21798))}), listed({Value(((a2_21795 + (b_21796 / 2.0)) + s2_21797)), Value((y_21785 - hh_21798))}), listed({Value((a2_21795 + (b_21796 / 2.0))), Value(y_21785)})}), ({ const Value t41997[] = {element(cols_21788, ({ double t41998 = double(i32(num(add(Value((e_21794 * 3.0)), i_21793))) & i32(1023.0)); Jmod(t41998, num(lengthOf(cols_21788, SITE(26911)))); }))}; call(mat5_21791, undefined, t41997, uint32_t(1)); })}; invoke(t41995, NM(203), SITE(26912), t41996, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 67221
Value w2547(const Call& c) { (void)c;   const double X_21914 = num(c.fn->held_()[0]);  Value q2_21918 = c[0]; 
return Value(((equal(get(q2_21918, NM(9), SITE(27082)), TX(97)) && less(Value(X_21914), add(get(q2_21918, NM(81), SITE(27083)), Value(30.0)), 1)) && (X_21914 < (num(get(q2_21918, NM(82), SITE(27084))) - 40.0))));
}
// put5 67751
Value f2574(Value key7_22118, Value p_22119, Value G14_22098) { 
Value l_22120 = ({ const Value t42671 = G14_22098; ({ const Value t42672[] = {key7_22118}; invoke(t42671, NM(147), SITE(27319), t42672, uint32_t(1)); }); });
if (!truthy(l_22120)) {
(void)({ const Value t42673 = G14_22098; ({ const Value t42674[] = {key7_22118, (l_22120 = Value(array()))}; invoke(t42673, NM(150), SITE(27320), t42674, uint32_t(2)); }); });
}
(void)({ const Value t42675 = l_22120; ({ const Value t42676[] = {p_22119}; invoke(t42675, NM(5), SITE(27321), t42676, uint32_t(1)); }); });
return undefined;
}
// function 70485
Value w2679(const Call& c) { Globals& G = *now_; (void)c;   const double h4_23093 = num(c.fn->held_()[0]); const double D9_23095 = num(c.fn->held_()[1]);  Value __23096 = c[0]; Value e_23097 = c[1]; 
return listed({listed({Value((((-h4_23093) + 2.0) + ((num(e_23097) * (G.STOPS_2009 - 4.0)) / 8.0))), Value((D9_23095 + 1.2))}), listed({Value((((-h4_23093) + 2.0) + ((num(e_23097) * (G.STOPS_2009 - 4.0)) / 8.0))), Value(((D9_23095 + 5.9) + (std::sin(((num(e_23097) / 8.0) * M_PI)) * 1.0)))})});
}
// function 72012
Value w2718(const Call& c) { (void)c;   const double a2_23434 = num(c.fn->held_()[0]);  Value __23436 = c[0]; Value k_23437 = c[1]; 
return listed({listed({Value(((a2_23434 + 0.3) + (num(k_23437) * 0.4))), Value(0.2)}), listed({Value(((a2_23434 + 0.3) + (num(k_23437) * 0.4))), Value(2.6)})});
}
// function 78525
Value w2819(const Call& c) { (void)c;   const double a2_24379 = num(c.fn->held_()[0]); const double b_24380 = num(c.fn->held_()[1]); Box* v_24388 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __24389 = c[0]; Value e_24390 = c[1]; 
return listed({Value(((a2_24379 + 0.5) + ((num(e_24390) * (b_24380 - 1.0)) / 24.0))), Value(({ double t47468 = (7.0 + (num(v_24388->v) * 3.0)); (t47468 + (1.1 * std::sin(num(({ double t47467 = (num(e_24390) * 0.8); add(Value(t47467), v_24388->v); }))))); }))});
}
// y 83374
Value f2904(double X_25058, Value K_25045, Value Q_25046, double drop2_25049, Value z_25047) { 
return ({ const Value t49101 = K_25045; ({ const Value t49102[] = {Value((num(({ const Value t49103 = Q_25046; ({ const Value t49104[] = {Value(X_25058)}; invoke(t49103, NM(336), SITE(31039), t49104, uint32_t(1)); }); })) - drop2_25049)), z_25047}; invoke(t49101, NM(261), SITE(31040), t49102, uint32_t(2)); }); });
}
// function 83906
Value w2959(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const double S37_25311 = num(c.fn->held_()[2]); const Value st4_25297 = c.fn->held_()[3];   
return f2925(K_25295, Q_25296, 39.7, (-2.9), 90.0, (0.5 * S37_25311), 4.0, ({ Obj* t49930 = object(4); copyInto(t49930, st4_25297); t49930->put(NM(304), Value(true)); t49930->put(NM(1566), Value(0.2)); t49930->put(NM(1567), Value(0.1)); Value{t49930}; }));
}
// t 83933
Value f2971(Value q2_25438, Value K_25430) { 
return ({ const Value t49996 = K_25430; ({ const Value t49997[] = {({ const Value t49998 = K_25430; ({ const Value t49999[] = {({ const Value t50000 = get(K_25430, NM(190), SITE(31607)); ({ const Value t50001[] = {q2_25438}; invoke(t50000, NM(229), SITE(31608), t50001, uint32_t(1)); }); }), get(get(K_25430, NM(190), SITE(31609)), NM(62), SITE(31610)), Value(0.1)}; invoke(t49998, NM(189), SITE(31611), t49999, uint32_t(3)); }); })}; invoke(t49996, NM(188), SITE(31612), t49997, uint32_t(1)); }); });
}
// function 84021
Value w2985(const Call& c) { (void)c;   const Value K_25474 = c.fn->held_()[0]; const Value Q_25475 = c.fn->held_()[1]; const Value U2_25476 = c.fn->held_()[2];   
return f2994(K_25474, Q_25475, U2_25476, 58.2);
}
// cave 84593
Value f3034(Value K_25877, Value t_25878) { Globals& G = *now_; 
const Value t51198 = K_25877; needObject(t51198); Value c2_25879 = get(t51198, NM(99), SITE(32266)); Value PX_25880 = get(t51198, NM(260), SITE(32267)); Value PY_25881 = get(t51198, NM(261), SITE(32268)); Value world_25882 = get(t51198, NM(90), SITE(32269)); Value box10_25883 = get(t51198, NM(204), SITE(32270)); Value right_25884 = get(t51198, NM(264), SITE(32271)); Value bot_25885 = get(t51198, NM(258), SITE(32272)); Value X02_25886 = get(t51198, NM(88), SITE(32273)); Value X12_25887 = get(t51198, NM(89), SITE(32274)); double TZ2_25888 = 29.0;
(void)f3040(K_25877, t_25878);
for (Walk t51199(get(t_25878, NM(1348), SITE(32275))); t51199.next();) { Value h4_25889 = t51199.now();
{
if ((({ Value t51200 = get(h4_25889, NM(169), SITE(32276)); less(t51200, Value((num(X02_25886) - 40.0)), 0); }) || ({ Value t51201 = get(h4_25889, NM(100), SITE(32277)); less(t51201, add(X12_25887, Value(40.0)), 1); }))) {
{
if (((({ Value t51202 = get(h4_25889, NM(100), SITE(32278)); (num(t51202) - num(get(K_25877, NM(81), SITE(32279)))); }) > 0.0) && (({ Value t51203 = get(h4_25889, NM(100), SITE(32280)); (num(t51203) - num(get(K_25877, NM(81), SITE(32281)))); }) < 900.0))) {
(void)(void)(({ const Value t51204[] = {world_25882, h4_25889}; call(G.hallPlace_2421, undefined, t51204, uint32_t(2)); })), f3039();
}
continue;
}
}
Value Q_25890 = ({ const Value t51205[] = {world_25882, h4_25889}; call(G.hallPlace_2421, undefined, t51205, uint32_t(2)); });
Value l_25892 = Value(array());
(void)f3036(get(h4_25889, NM(100), SITE(32282)), 1.0, 0.0, l_25892, h4_25889, world_25882);
Value n3_25894 = lengthOf(l_25892, SITE(32283));
(void)f3036(get(h4_25889, NM(169), SITE(32284)), (-1.0), 1.0, l_25892, h4_25889, world_25882);
Value p_25895 = ({ const Value t51212 = ({ Arr* t51206 = array(2); spread(t51206, ({ const Value t51207 = l_25892; ({ const Value t51208[] = {Value(0.0), n3_25894}; invoke(t51207, NM(187), SITE(32285), t51208, uint32_t(2)); }); })); spread(t51206, ({ const Value t51211 = ({ const Value t51209 = l_25892; ({ const Value t51210[] = {n3_25894}; invoke(t51209, NM(187), SITE(32286), t51210, uint32_t(1)); }); }); invoke(t51211, NM(177), SITE(32287), nullptr, uint32_t(0)); })); Value{t51206}; }); ({ const Value t51213[] = {Value(function(w3037, "", 1, {PX_25880, Value(TZ2_25888), PY_25881}, 2))}; invoke(t51212, NM(41), SITE(32288), t51213, uint32_t(1)); }); });
(void)({ const Value t51214 = c2_25879; invoke(t51214, NM(54), SITE(32289), nullptr, uint32_t(0)); });
(void)({ const Value t51215 = c2_25879; invoke(t51215, NM(132), SITE(32290), nullptr, uint32_t(0)); });
(void)({ const Value t51216 = p_25895; ({ const Value t51217[] = {Value(function(w3038, "", 2, {c2_25879}, 2))}; invoke(t51216, NM(12), SITE(32291), t51217, uint32_t(1)); }); });
(void)({ const Value t51218 = c2_25879; invoke(t51218, NM(137), SITE(32292), nullptr, uint32_t(0)); });
(void)({ const Value t51219 = c2_25879; invoke(t51219, NM(254), SITE(32293), nullptr, uint32_t(0)); });
(void)f3000(K_25877, Q_25890);
(void)({ const Value t51220 = c2_25879; invoke(t51220, NM(61), SITE(32294), nullptr, uint32_t(0)); });
for (Walk t51221(listed({listed({Value(1.0), n3_25894}), listed({n3_25894, Value((num(lengthOf(p_25895, SITE(32295))) - 1.0))})})); t51221.next();) { const Value t51222 = listOf(t51221.now()); Value a2_25906 = element(t51222, 0.0); Value b_25907 = element(t51222, 1.0);
{
(void)({ const Value t51223 = c2_25879; invoke(t51223, NM(132), SITE(32296), nullptr, uint32_t(0)); });
{ Value i_25908 = a2_25906;
for (; less(i_25908, b_25907, 0); (i_25908 = Value((num(i_25908) + 1.0)))) {
(void)({ const Value t51225 = c2_25879; ({ const Value t51226[] = {element(element(p_25895, i_25908), 0.0), element(element(p_25895, i_25908), 1.0)}; invoke(t51225, NM(138), SITE(32297), t51226, uint32_t(2)); }); });
} }
(void)({ const Value t51233 = ({ const Value t51227 = K_25877; ({ const Value t51228[] = {({ const Value t51229 = K_25877; ({ const Value t51230[] = {({ const Value t51231 = get(K_25877, NM(190), SITE(32298)); ({ const Value t51232[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t51231, NM(229), SITE(32299), t51232, uint32_t(1)); }); }), get(get(K_25877, NM(190), SITE(32300)), NM(62), SITE(32301)), Value(0.1)}; invoke(t51229, NM(189), SITE(32302), t51230, uint32_t(3)); }); }), Value(0.9)}; invoke(t51227, NM(188), SITE(32303), t51228, uint32_t(2)); }); }); set(c2_25879, NM(131), t51233, SITE(32304)); t51233; });
(void)({ const double t51234 = 2.4; set(c2_25879, NM(135), Value(t51234), SITE(32305)); t51234; });
(void)({ const Value t51235 = c2_25879; invoke(t51235, NM(136), SITE(32306), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_25883; undefined; });
(void)({ right_25884; undefined; });
(void)({ bot_25885; undefined; });
return undefined;
}
Value w3034(const Call& c) { (void)c;  return Value(f3034(c[0], c[1])); }
// fb2 85165
double f3103(double k_26282, double x_26283, double y_26284, Value sd_26275) { Globals& G = *now_; 
double v_26285 = 0.0; double a2_26286 = 0.55;
{ double o_26287 = 0.0;
for (; (o_26287 < 4.0); (o_26287 = (o_26287 + 1.0))) {
{
double q3_26288 = Jpow(2.0, o_26287); double u_26289 = ((std::cos(x_26283) * 2.1) * q3_26288); double z_26290 = ((std::sin(x_26283) * 2.1) * q3_26288);
(void)(v_26285 = ({ double t52042 = v_26285; (t52042 + (({ double t52041 = a2_26286; (t52041 * num(({ Value t52040 = ({ const Value t52038[] = {sd_26275, Value((k_26282 + o_26287)), Value(((u_26289 * 1.7) + ((y_26284 * 2.3) * q3_26288)))}; call(G.noise_30, undefined, t52038, uint32_t(3)); }); add(t52040, ({ const Value t52039[] = {sd_26275, Value(((k_26282 + o_26287) + 9.0)), Value((((z_26290 * 1.9) - ((y_26284 * 1.7) * q3_26288)) + 40.0))}; call(G.noise_30, undefined, t52039, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_26286 = (a2_26286 * 0.5));
}
} }
return v_26285;
}
// section 85868
Value f3126(Value K_26602, Value P14_26603, double a2_26604, double b_26605, double seal_26606) { Globals& G = *now_; if (missing(seal_26606)) seal_26606 = 0.0; 
if (((b_26605 - a2_26604) < 0.02)) {
return undefined;
}
(void)({ const Value t52677 = P14_26603; ({ const Value t52678[] = {Value((-G.T2_2509)), Value(a2_26604), Value((2.0 * G.T2_2509)), Value((b_26605 - a2_26604)), ({ const Value t52679[] = {K_26602, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit3_2490, undefined, t52679, uint32_t(3)); }), Value(true)}; invoke(t52677, NM(204), SITE(33235), t52678, uint32_t(6)); }); });
if (less(get(P14_26603, NM(191), SITE(33236)), Value(9.0), 1)) {
{
Value l_26607 = Value(array());
{ double y_26608 = (std::ceil((a2_26604 / 0.3)) * 0.3);
for (; (y_26608 < (b_26605 - 0.05)); (void)(y_26608 = (y_26608 + 0.3))) {
(void)({ const Value t52681 = l_26607; ({ const Value t52682[] = {listed({listed({Value(((-G.T2_2509) + 0.05)), Value(y_26608)}), listed({Value(0.0), Value(Jmin(b_26605, (y_26608 + 0.14)))}), listed({Value((G.T2_2509 - 0.05)), Value(y_26608)})})}; invoke(t52681, NM(5), SITE(33237), t52682, uint32_t(1)); }); });
} }
(void)({ const Value t52683 = P14_26603; ({ const Value t52684[] = {l_26607, ({ const Value t52685[] = {K_26602, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52685, uint32_t(3)); }), Value(0.8)}; invoke(t52683, NM(205), SITE(33238), t52684, uint32_t(3)); }); });
}
}
if (truthy(seal_26606)) {
(void)({ const Value t52686 = P14_26603; ({ const Value t52687[] = {Value((-G.T2_2509)), Value(((seal_26606 > 0.0) ? (b_26605 - 0.12) : a2_26604)), Value((2.0 * G.T2_2509)), Value(0.12), ({ const Value t52688[] = {K_26602, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit3_2490, undefined, t52688, uint32_t(3)); }), Value(false)}; invoke(t52686, NM(204), SITE(33239), t52687, uint32_t(6)); }); });
}
return undefined;
}
// function 86535
Value w3159(const Call& c) { (void)c;   const Value K_26779 = c.fn->held_()[0]; const Value L2_26784 = c.fn->held_()[1];  Value cc_26792 = c[0]; 
(void)({ const Value t53103 = ({ const Value t53101 = K_26779; ({ const Value t53102[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.8 * num(get(L2_26784, NM(179), SITE(33479)))))}; invoke(t53101, NM(188), SITE(33480), t53102, uint32_t(2)); }); }); set(cc_26792, NM(49), t53103, SITE(33481)); t53103; });
for (Walk t53104(listed({Value((-1.9)), Value((-0.9))})); t53104.next();) { Value x_26793 = t53104.now();
{
(void)({ const Value t53105 = cc_26792; invoke(t53105, NM(132), SITE(33482), nullptr, uint32_t(0)); });
(void)({ const Value t53106 = cc_26792; ({ const Value t53107[] = {x_26793, Value(2.165), Value(0.22), Value(0.0), Value(7.0)}; invoke(t53106, NM(146), SITE(33483), t53107, uint32_t(5)); }); });
(void)({ const Value t53108 = cc_26792; invoke(t53108, NM(134), SITE(33484), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 86918
Value w3163(const Call& c) { (void)c;   const Value a2_26816 = c.fn->held_()[0]; const Value b_26817 = c.fn->held_()[1]; const double H5_26821 = num(c.fn->held_()[2]);  Value u_26824 = c[0]; 
return listed({listed({add(a2_26816, Value(((num(b_26817) - num(a2_26816)) * num(u_26824)))), Value(0.3)}), listed({add(a2_26816, Value(((num(b_26817) - num(a2_26816)) * num(u_26824)))), Value((H5_26821 - 0.12))})});
}
// function 88952
Value w3245(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_27424 = c.fn->held_()[0]; const Value o_27440 = c.fn->held_()[1]; const Value Y_27404 = c.fn->held_()[2]; const Value H22_27417 = c.fn->held_()[3]; const Value c2_27405 = c.fn->held_()[4]; const Value x02_27401 = c.fn->held_()[5]; const Value SP_27403 = c.fn->held_()[6]; const Value sd_27414 = c.fn->held_()[7]; const Value n3_27397 = c.fn->held_()[8]; const Value i0_27399 = c.fn->held_()[9]; const Value dx_27402 = c.fn->held_()[10]; const Value z_27398 = c.fn->held_()[11];  Value l_27443 = c[0]; 
{ double r_27444 = 1.0;
for (; less(Value(r_27444), G14_27424, 0); (r_27444 = (r_27444 + 1.0))) {
{
bool pen__27445 = false;
for (Walk t54534(l_27443); t54534.next();) { Value i_27446 = t54534.now();
{
double v_27447 = (num(({ Value t54535 = add(Value(r_27444), o_27440); add(t54535, Value(f3244(i_27446, sd_27414, n3_27397, i0_27399, dx_27402, z_27398))); })) / num(G14_27424)); Value y_27448 = ({ const Value t54536[] = {element(Y_27404, i_27446), element(H22_27417, i_27446), Value((((v_27447 * v_27447) * 0.45) + (v_27447 * 0.55)))}; call(G.mix_26, undefined, t54536, uint32_t(3)); }); double g_27449 = (({ Value t54537 = element(H22_27417, i_27446); (num(t54537) - num(element(Y_27404, i_27446))); }) / num(G14_27424));
if ((((v_27447 < 0.0) || (v_27447 > 1.0)) || (g_27449 < 1.3))) {
{
(void)(pen__27445 = false);
continue;
}
}
(void)({ const Value t54538 = c2_27405; const Value t54539 = element(t54538, (pen__27445 ? TX(87) : TX(88))); ({ const Value t54540[] = {add(x02_27401, Value((num(i_27446) * num(SP_27403)))), y_27448}; call(t54539, t54538, t54540, uint32_t(2)); }); });
(void)(pen__27445 = true);
}
}
}
} }
return undefined;
}
// plaza 90888
Value f3418(Value K_28738, Value i_28739, Value T4_28740) { Globals& G = *now_; 
Value P14_28741 = ({ const Value t57796[] = {K_28738, T4_28740}; call(G.at6_2743, undefined, t57796, uint32_t(2)); }); Value f3_28742 = ({ const Value t57797[] = {K_28738}; call(G.near6_1913, undefined, t57797, uint32_t(1)); }); const Value t57798 = K_28738; needObject(t57798); Value L2_28743 = get(t57798, NM(190), SITE(36007)); Value s2_28744 = get(i_28739, NM(72), SITE(36008));
(void)({ const Value t57799 = P14_28741; ({ const Value t57800[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t57801[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_28742, undefined, t57801, uint32_t(1)); })}; invoke(t57799, NM(204), SITE(36009), t57800, uint32_t(5)); }); });
(void)({ const Value t57802 = P14_28741; ({ const Value t57803[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t57804 = K_28738; ({ const Value t57805[] = {({ const Value t57806 = K_28738; ({ const Value t57807[] = {({ const Value t57808 = K_28738; ({ const Value t57809[] = {({ const Value t57810 = L2_28743; ({ const Value t57811[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t57810, NM(229), SITE(36010), t57811, uint32_t(1)); }); }), get(L2_28743, NM(238), SITE(36011)), Value(0.35)}; invoke(t57808, NM(189), SITE(36012), t57809, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t57812[] = {K_28738}; call(G.eve3_2639, undefined, t57812, uint32_t(1)); }))))}; invoke(t57806, NM(189), SITE(36013), t57807, uint32_t(3)); }); })}; invoke(t57804, NM(188), SITE(36014), t57805, uint32_t(1)); }); })}; invoke(t57802, NM(204), SITE(36015), t57803, uint32_t(5)); }); });
(void)({ const Value t57813 = P14_28741; ({ const Value t57814[] = {({ const Value t57815 = global(NM(126), SITE(36016)); ({ const Value t57816[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w3419, "", 2, {}, 2))}; invoke(t57815, NM(127), SITE(36017), t57816, uint32_t(2)); }); }), ({ const Value t57817[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_28742, undefined, t57817, uint32_t(1)); }), Value(1.2)}; invoke(t57813, NM(205), SITE(36018), t57814, uint32_t(3)); }); });
(void)({ const Value t57818 = P14_28741; ({ const Value t57819[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t57820[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_28742, undefined, t57820, uint32_t(1)); })}; invoke(t57818, NM(204), SITE(36019), t57819, uint32_t(5)); }); });
(void)({ const Value t57821 = P14_28741; ({ const Value t57822[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t57823 = K_28738; ({ const Value t57824[] = {({ const Value t57825 = K_28738; ({ const Value t57826[] = {({ const Value t57827 = L2_28743; ({ const Value t57828[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t57827, NM(229), SITE(36020), t57828, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t57829[] = {K_28738}; call(G.eve3_2639, undefined, t57829, uint32_t(1)); })))))}; invoke(t57825, NM(189), SITE(36021), t57826, uint32_t(3)); }); })}; invoke(t57823, NM(188), SITE(36022), t57824, uint32_t(1)); }); })}; invoke(t57821, NM(204), SITE(36023), t57822, uint32_t(5)); }); });
const Value t57830 = K_28738; needObject(t57830); Value c2_28745 = get(t57830, NM(99), SITE(36024));
(void)({ const double t57831 = Jmax(2.0, (0.55 * num(get(P14_28741, NM(191), SITE(36025))))); set(c2_28745, NM(135), Value(t57831), SITE(36026)); t57831; });
(void)({ const Value t57833 = ({ const Value t57832[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_28742, undefined, t57832, uint32_t(1)); }); set(c2_28745, NM(131), t57833, SITE(36027)); t57833; });
(void)({ const Value t57834 = c2_28745; invoke(t57834, NM(132), SITE(36028), nullptr, uint32_t(0)); });
(void)({ const Value t57835 = c2_28745; ({ const Value t57836[] = {({ const Value t57837 = P14_28741; ({ const Value t57838[] = {Value((-9.6))}; invoke(t57837, NM(76), SITE(36029), t57838, uint32_t(1)); }); }), ({ const Value t57839 = P14_28741; ({ const Value t57840[] = {Value(2.9)}; invoke(t57839, NM(198), SITE(36030), t57840, uint32_t(1)); }); }), Value((2.3 * num(get(P14_28741, NM(191), SITE(36031))))), Value((2.4 * num(get(P14_28741, NM(191), SITE(36032))))), Value(0.5), Value(0.0), Value(G.TAU50_2618)}; invoke(t57835, NM(133), SITE(36033), t57836, uint32_t(7)); }); });
(void)({ const Value t57841 = c2_28745; invoke(t57841, NM(136), SITE(36034), nullptr, uint32_t(0)); });
(void)({ const double t57842 = 0.9; set(c2_28745, NM(135), Value(t57842), SITE(36035)); t57842; });
(void)({ const Value t57843[] = {K_28738, P14_28741, listed({listed({Value((-19.5)), Value(8.0), TX(2117)}), listed({Value(9.6), Value(7.0), TX(2117)}), listed({Value(14.4), Value(8.4), TX(2117)}), listed({Value(19.6), Value(7.4), TX(2103)})}), s2_28744}; call(G.trees_2748, undefined, t57843, uint32_t(4)); });
for (Walk t57844(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t57844.next();) { Value a2_28749 = t57844.now();
(void)({ const Value t57845 = P14_28741; ({ const Value t57846[] = {Value((num(a2_28749) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t57847[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_28742, undefined, t57847, uint32_t(1)); })}; invoke(t57845, NM(204), SITE(36036), t57846, uint32_t(5)); }); });
}
Value t_28746 = ({ const Value t57848[] = {K_28738}; call(G.hourOf_2628, undefined, t57848, uint32_t(1)); });
if ((less(t_28746, Value(7.0), 1) && less(t_28746, Value(21.0), 0))) {
(void)({ const Value t57849[] = {K_28738, add(get(i_28739, NM(81), SITE(36037)), Value(4.0)), Value((num(get(i_28739, NM(74), SITE(36038))) - 0.6)), Value((4.0 + ((less(t_28746, Value(11.5), 1) && less(t_28746, Value(13.5), 0)) ? 4.0 : 0.0))), s2_28744, Value(26.0), made(SHAPE(534), {TX(2160)})}; call(G.crowd_2745, undefined, t57849, uint32_t(7)); });
}
return undefined;
}
Value w3418(const Call& c) { (void)c;  return Value(f3418(c[0], c[1], c[2])); }
// function 94938
Value w3505(const Call& c) { (void)c; Value self = c.self;  Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_29434 = c[0]; Value y_29435 = c[1]; Value r_29436 = c[2]; Value s2_29437 = c[3]; Value t_29438 = c[4]; Value a2_29439 = c[5]; Value b_29440 = c[6]; Value q2_29441 = c[7]; 
double d_29442 = (num(b_29440) - num(a2_29439));
if (truthy(({ const Value t59660 = q2_29441; !truthy(t59660) ? t59660 : Value((d_29442 > 0.0)); }))) {
(void)(d_29442 = (d_29442 - (2.0 * M_PI)));
}
if ((!truthy(q2_29441) && (d_29442 < 0.0))) {
(void)(d_29442 = (d_29442 + (2.0 * M_PI)));
}
if ((std::fabs(d_29442) > (2.0 * M_PI))) {
(void)(d_29442 = (2.0 * M_PI));
}
double N8_29443 = Jmax(3.0, std::ceil((std::fabs(d_29442) / 0.5))); double ct_29444 = std::cos(num(t_29438)); double st4_29445 = std::sin(num(t_29438));
if (!truthy(cur_29345->v)) {
(void)({ const Value t59661 = subs_29344->v; ({ const Value t59662[] = {(cur_29345->v = Value(array()))}; invoke(t59661, NM(5), SITE(36958), t59662, uint32_t(1)); }); });
}
{ double i_29446 = 0.0;
for (; (i_29446 <= N8_29443); (i_29446 = (i_29446 + 1.0))) {
{
Value e_29447 = add(a2_29439, Value((({ double t59664 = d_29442; (t59664 * i_29446); }) / N8_29443))); double u_29448 = (num(r_29436) * std::cos(num(e_29447))); double v_29449 = (num(s2_29437) * std::sin(num(e_29447)));
(void)({ double t59665 = (num(add(x_29434, Value((u_29448 * ct_29444)))) - (v_29449 * st4_29445)); f3489(self, Value(t59665), add(add(y_29435, Value((u_29448 * st4_29445))), Value((v_29449 * ct_29444))), Value(1.0), cur_29345, subs_29344, M6_29343); });
}
} }
if ((less(r_29436, Value(0.0), 1) && (std::fabs(d_29442) > 6.2))) {
(void)({ const double t59666 = 1.0; set(cur_29345->v, NM(207), Value(t59666), SITE(36959)); t59666; });
}
return undefined;
}
// bounds 95251
Value f3509(Value c2_29457, double W6_29458, double H5_29459) { 
Value d_29460 = ({ const Value t59677[] = {get(get(({ const Value t59678 = c2_29457; ({ const Value t59679[] = {Value(0.0), Value(0.0), Value(W6_29458), Value(H5_29459)}; invoke(t59678, NM(1009), SITE(36964), t59679, uint32_t(4)); }); }), NM(594), SITE(36965)), NM(1626), SITE(36966))}; construct(global(NM(1627), SITE(36967)), t59677, uint32_t(1)); });
double x02_29461 = W6_29458; double x12_29462 = (-1.0); double y02_29463 = H5_29459; double y12_29464 = (-1.0);
{ double y_29465 = 0.0;
for (; (y_29465 < H5_29459); (y_29465 = (y_29465 + 1.0))) {
{ double x_29466 = 0.0; double i_29467 = (y_29465 * W6_29458);
for (; (x_29466 < W6_29458); (x_29466 = (x_29466 + 1.0)), (i_29467 = (i_29467 + 1.0))) {
if ((double(u32(num(element(d_29460, i_29467))) >> (u32(24.0) & 31)) > 24.0)) {
{
if (({ double t59682 = x_29466; (t59682 < x02_29461); })) {
(void)(x02_29461 = x_29466);
}
if (({ double t59683 = x_29466; (t59683 > x12_29462); })) {
(void)(x12_29462 = x_29466);
}
if (({ double t59684 = y_29465; (t59684 < y02_29463); })) {
(void)(y02_29463 = y_29465);
}
if (({ double t59685 = y_29465; (t59685 > y12_29464); })) {
(void)(y12_29464 = y_29465);
}
}
}
} }
} }
return ((x12_29462 < 0.0) ? null : listed({Value(x02_29461), Value(y02_29463), Value(x12_29462), Value(y12_29464)}));
}
// function 97710
Value w3563(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_29929 = c.fn->held_()[0];  Value q2_29936 = c[0]; 
if (truthy(({ const Value t60616 = get(H5_29929, NM(314), SITE(37491)); !truthy(t60616) ? t60616 : Value((({ Value t60614 = get(q2_29936, NM(297), SITE(37492)); less(t60614, add(get(H5_29929, NM(314), SITE(37493)), Value(1.0)), 1); }) || ({ Value t60615 = get(q2_29936, NM(597), SITE(37494)); less(t60615, Value(((-num(get(H5_29929, NM(314), SITE(37495)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t60618 = ({ Value t60617 = get(q2_29936, NM(597), SITE(37496)); (num(t60617) - num(get(q2_29936, NM(297), SITE(37497)))); }); set(q2_29936, NM(32), Value(t60618), SITE(37498)); t60618; });
(void)({ const double t60620 = ({ Value t60619 = get(q2_29936, NM(599), SITE(37499)); (num(t60619) - num(get(q2_29936, NM(598), SITE(37500)))); }); set(q2_29936, NM(155), Value(t60620), SITE(37501)); t60620; });
(void)({ const Value t60623 = ({ const Value t60621[] = {({ const Value t60622[] = {get(q2_29936, NM(571), SITE(37502))}; call(G.area4_2979, undefined, t60622, uint32_t(1)); })}; call(G.abs10_2978, undefined, t60621, uint32_t(1)); }); set(q2_29936, NM(616), t60623, SITE(37503)); t60623; });
(void)({ const double t60626 = ({ Value t60625 = get(q2_29936, NM(616), SITE(37504)); (num(t60625) / Jmax(0.01, ({ Value t60624 = get(q2_29936, NM(32), SITE(37505)); (num(t60624) * num(get(q2_29936, NM(155), SITE(37506)))); }))); }); set(q2_29936, NM(134), Value(t60626), SITE(37507)); t60626; });
return Value((less(get(q2_29936, NM(32), SITE(37508)), Value(0.3), 1) && less(get(q2_29936, NM(155), SITE(37509)), Value(0.3), 1)));
}
// bb 98199
double f3603(Value y_30153, Box* B8_30124, Box* D9_30125, Value o_30139, Value r4_30133, Value rise_30140, Value rear2_30142) { Globals& G = *now_; 
return ({ Value t61289 = add(add(B8_30124->v, D9_30125->v), o_30139); (num(t61289) - (num(({ const Value t61288[] = {Value(((num(y_30153) - num(get(r4_30133, NM(598), SITE(38231)))) / num(rise_30140)))}; call(G.clamp_25, undefined, t61288, uint32_t(1)); })) * num(rear2_30142))); });
}
Value w3603(const Call& c) { (void)c; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_30139 = c.fn->held_()[2]; const Value r4_30133 = c.fn->held_()[3]; const Value rise_30140 = c.fn->held_()[4]; const Value rear2_30142 = c.fn->held_()[5]; return Value(f3603(c[0], B8_30124, D9_30125, o_30139, r4_30133, rise_30140, rear2_30142)); }
// uv 98199
Value f3604(Value x_30154, Value y_30155, Value r4_30133, double g_30145, Value rise_30140) { 
return listed({x_30154, Value((((num(y_30155) - num(get(r4_30133, NM(598), SITE(38232)))) * g_30145) / num(rise_30140)))});
}
Value w3604(const Call& c) { (void)c; const Value r4_30133 = c.fn->held_()[0]; const double g_30145 = num(c.fn->held_()[1]); const Value rise_30140 = c.fn->held_()[2]; return Value(f3604(c[0], c[1], r4_30133, g_30145, rise_30140)); }
// plain8 102056
Value f3882(double w_31737, double h4_31738, double belt2_31739, Value box10_31740) { 
double W6_31741 = (w_31737 / 2.0); Value sec6_31742 = (truthy(box10_31740) ? listed({listed({Value((W6_31741 * 0.8)), Value(26.0)}), listed({Value((W6_31741 * 0.97)), Value(34.0)}), listed({Value(W6_31741), Value(60.0)}), listed({Value(W6_31741), Value((h4_31738 * 0.93))}), listed({Value((W6_31741 * 0.97)), Value((h4_31738 * 0.98))}), listed({Value((W6_31741 * 0.8)), Value(h4_31738)}), listed({Value(0.0), Value(h4_31738)})}) : listed({listed({Value((W6_31741 * 0.78)), Value(16.0)}), listed({Value((W6_31741 * 0.92)), Value(22.0)}), listed({Value(W6_31741), Value(45.0)}), listed({Value((W6_31741 * 0.99)), Value((belt2_31739 * 0.85))}), listed({Value((W6_31741 * 0.93)), Value(belt2_31739)}), listed({Value((W6_31741 * 0.74)), Value((h4_31738 * 0.93))}), listed({Value((W6_31741 * 0.6)), Value((h4_31738 * 0.985))}), listed({Value((W6_31741 * 0.3)), Value(h4_31738)}), listed({Value(0.0), Value(h4_31738)})}));
Value glass3_31744 = glue({TX(2295), Value(((-W6_31741) * 0.68)), TX(25), Value((belt2_31739 + 2.0)), TX(2296), Value(((-W6_31741) * 0.56)), TX(25), Value((h4_31738 * 0.93)), TX(2296), Value((W6_31741 * 0.56)), TX(25), Value((h4_31738 * 0.93)), TX(2296), Value((W6_31741 * 0.68)), TX(25), Value((belt2_31739 + 2.0)), TX(2297)}); double low9_31745 = Jmin(belt2_31739, 100.0);
return made(SHAPE(579), {Value(w_31737), Value(h4_31738), Value(belt2_31739), sec6_31742, (truthy(box10_31740) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w3888, "rear", 1, {box10_31740, glass3_31744, Value(h4_31738), Value(W6_31741), Value(low9_31745), sec6_31742}, 0)), Value(function(w3889, "front", 1, {box10_31740, Value(W6_31741), Value(h4_31738), glass3_31744, Value(low9_31745), sec6_31742}, 0))});
}
// front 102888
Value w4044(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32587 = c.fn->held_()[0]; const Value low9_32591 = c.fn->held_()[1]; const Value s2_32588 = c.fn->held_()[2]; const Value open10_32592 = c.fn->held_()[3]; const double w_32590 = num(c.fn->held_()[4]); const Value near11_32594 = c.fn->held_()[5];  Value P14_32603 = c[0]; 
(void)({ const Value t64815 = P14_32603; ({ const Value t64816[] = {({ Value t64818 = element(get(q2_32587, NM(97), SITE(40329)), 0.0); add(t64818, ({ const Value t64817 = get(q2_32587, NM(1714), SITE(40330)); truthy(t64817) ? t64817 : Value(0.0); })); }), element(get(q2_32587, NM(97), SITE(40331)), 1.0), Value(({ Value t64820 = element(get(q2_32587, NM(97), SITE(40332)), 2.0); (num(t64820) - num(({ const Value t64819 = get(q2_32587, NM(313), SITE(40333)); truthy(t64819) ? t64819 : Value(0.0); }))); }))}; invoke(t64815, NM(513), SITE(40334), t64816, uint32_t(3)); }); });
(void)({ const Value t64821[] = {P14_32603, Value(({ Value t64822 = element(get(q2_32587, NM(97), SITE(40335)), 0.0); (num(t64822) - (num(element(get(q2_32587, NM(97), SITE(40336)), 2.0)) * 0.3)); })), Value((num(low9_32591) - 5.0))}; call(G.below_3176, undefined, t64821, uint32_t(3)); });
(void)({ const Value t64823 = P14_32603; ({ const Value t64824[] = {({ const Value t64825[] = {s2_32588}; call(G.shell2_3167, undefined, t64825, uint32_t(1)); })}; invoke(t64823, NM(154), SITE(40337), t64824, uint32_t(1)); }); });
Value v_32604 = get(q2_32587, NM(1715), SITE(40338)); Value H5_32605 = get(q2_32587, NM(1696), SITE(40339));
if (truthy(H5_32605)) {
{
Value d2_32609 = ({ const Value t64826[] = {element(H5_32605, 0.0), element(H5_32605, 1.0), Value((num(element(v_32604, 0.0)) - 1.0)), element(H5_32605, 2.0), Value(6.0), ({ const Value t64827 = element(H5_32605, 3.0); truthy(t64827) ? t64827 : Value(0.0); }), Value(0.0)}; call(G.pan_3164, undefined, t64826, uint32_t(7)); });
(void)({ const Value t64828 = P14_32603; ({ const Value t64829[] = {d2_32609, element(H5_32605, 0.0), element(v_32604, 0.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(0.25), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t64828, NM(192), SITE(40340), t64829, uint32_t(4)); }); });
(void)({ const Value t64830 = P14_32603; ({ const Value t64831[] = {glue({TX(2295), Value((num(element(H5_32605, 2.0)) - 1.0)), TX(25), Value((num(element(v_32604, 0.0)) - 2.0)), TX(2312), add(element(H5_32605, 2.0), Value(1.0)), TX(25), ({ const Value t64832[] = {({ const Value t64833[] = {element(H5_32605, 0.0), element(v_32604, 0.0), Value(0.6)}; call(G.I_3160, undefined, t64833, uint32_t(3)); })}; call(G.N4_3159, undefined, t64832, uint32_t(1)); }), TX(183), add(element(H5_32605, 1.0), Value(2.0)), TX(25), ({ const Value t64834[] = {({ const Value t64835[] = {element(H5_32605, 0.0), element(v_32604, 0.0), Value(0.4)}; call(G.I_3160, undefined, t64835, uint32_t(3)); })}; call(G.N4_3159, undefined, t64834, uint32_t(1)); }), TX(183), element(H5_32605, 1.0), TX(25), add(element(H5_32605, 0.0), Value(2.0))}), Value(0.5), TX(2299), Value(0.6)}; invoke(t64830, NM(1709), SITE(40341), t64831, uint32_t(4)); }); });
if (!equal(element(H5_32605, 4.0), Value(0.0))) {
(void)({ const Value t64836 = P14_32603; ({ const Value t64837[] = {glue({TX(2295), Value((-num(element(H5_32605, 1.0)))), TX(25), element(H5_32605, 0.0), TX(2314), ({ Value t64839 = element(H5_32605, 0.0); add(t64839, Value((2.0 * num(({ const Value t64838 = element(H5_32605, 3.0); truthy(t64838) ? t64838 : Value(0.0); }))))); }), TX(183), element(H5_32605, 1.0), TX(25), element(H5_32605, 0.0)}), Value(0.5), TX(2299), Value(0.6)}; invoke(t64836, NM(156), SITE(40342), t64837, uint32_t(4)); }); });
}
}
}
bool own8_32606 = equal(({ Value t64841; t64841 = ({ const Value t64842 = get(q2_32587, NM(1716), SITE(40343)); if (t64842.none()) goto L64840; element(t64842, 2.0); }); L64840: t64841; }), TX(1430));
if (own8_32606) {
(void)({ Arr* t64843 = array(2); t64843->push(P14_32603); spread(t64843, get(q2_32587, NM(1716), SITE(40344))); const Value t64843r = call(G.bump2_5881, undefined, t64843->a, uint32_t(t64843->n)); keep(t64843); t64843r; });
}
(void)({ const Value t64844[] = {P14_32603, ({ const Value t64845[] = {s2_32588}; call(G.shell2_3167, undefined, t64845, uint32_t(1)); }), Value(function(w4045, "", 0, {q2_32587, P14_32603}, 2))}; call(G.inside7_3169, undefined, t64844, uint32_t(3)); });
(void)f4022(P14_32603, s2_32588, ({ const Value t64846 = get(q2_32587, NM(107), SITE(40345)); !t64846.none() ? t64846 : Value(1.0); }));
if (truthy(({ const Value t64847 = get(q2_32587, NM(1716), SITE(40346)); !truthy(t64847) ? t64847 : Value(!own8_32606); }))) {
(void)({ Arr* t64848 = array(2); t64848->push(P14_32603); spread(t64848, get(q2_32587, NM(1716), SITE(40347))); const Value t64848r = call(G.bump2_5881, undefined, t64848->a, uint32_t(t64848->n)); keep(t64848); t64848r; });
}
Value d_32607 = ({ Arr* t64849 = array(1); spread(t64849, v_32604); const Value t64849r = call(G.pan_3164, undefined, t64849->a, uint32_t(t64849->n)); keep(t64849); t64849r; }); double at11_32608 = (({ double t64851 = (-num(({ const Value t64850[] = {P14_32603, q2_32587}; call(G.drv_3174, undefined, t64850, uint32_t(2)); }))); (t64851 * num(element(v_32604, 1.0))); }) * 0.47);
if (truthy(open10_32592)) {
{
(void)({ const Value t64852[] = {P14_32603, ({ const Value t64853[] = {Value((-w_32590)), Value((num(element(v_32604, 0.0)) - 1.0)), Value(w_32590), Value(200.0)}; call(G.bx_3162, undefined, t64853, uint32_t(4)); }), Value(function(w4046, "", 0, {P14_32603, v_32604, q2_32587, Value(at11_32608)}, 2))}; call(G.inside7_3169, undefined, t64852, uint32_t(3)); });
(void)({ const Value t64854 = P14_32603; ({ const Value t64855[] = {d_32607, element(v_32604, 0.0), element(v_32604, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3172, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t64854, NM(192), SITE(40348), t64855, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t64858 = element(v_32604, 0.0); Value t64859 = ({ Value t64857 = element(v_32604, 2.0); add(t64857, ({ const Value t64856 = element(v_32604, 6.0); truthy(t64856) ? t64856 : Value(0.0); })); }); f4024(P14_32603, d_32607, t64858, t64859, get(q2_32587, NM(1712), SITE(40349))); });
(void)({ const Value t64860[] = {P14_32603, d_32607, Value(function(w4047, "", 0, {P14_32603, v_32604, Value(at11_32608)}, 2))}; call(G.inside7_3169, undefined, t64860, uint32_t(3)); });
}
}
if (!truthy(open10_32592)) {
(void)({ const Value t64861 = P14_32603; ({ const Value t64862[] = {({ const Value t64863[] = {Value((-7.0)), Value((num(element(v_32604, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_32604, 2.0)) - 5.0)), Value(1.5)}; call(G.bx_3162, undefined, t64863, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t64861, NM(154), SITE(40350), t64862, uint32_t(3)); }); });
}
(void)({ const Value t64864[] = {P14_32603, add(element(v_32604, 0.0), Value(1.4)), element(v_32604, 1.0)}; call(G.wipe2_3179, undefined, t64864, uint32_t(3)); });
(void)({ const Value t64865 = q2_32587; ({ const Value t64866[] = {P14_32603}; invoke(t64865, NM(507), SITE(40351), t64866, uint32_t(1)); }); });
if (!equal(get(q2_32587, NM(1717), SITE(40352)), Value(0.0))) {
(void)({ Arr* t64867 = array(2); t64867->push(P14_32603); spread(t64867, ({ const Value t64875 = get(q2_32587, NM(1717), SITE(40353)); truthy(t64875) ? t64875 : listed({add(({ const Value t64871 = ({ Value t64869; t64869 = ({ const Value t64870 = get(q2_32587, NM(1716), SITE(40354)); if (t64870.none()) goto L64868; element(t64870, 0.0); }); L64868: t64869; }); !t64871.none() ? t64871 : low9_32591; }), Value(8.0)), (equal(({ Value t64873; t64873 = ({ const Value t64874 = get(q2_32587, NM(542), SITE(40355)); if (t64874.none()) goto L64872; element(t64874, 1.0); }); L64872: t64873; }), TX(2315)) ? TX(2315) : TX(1685))}); })); const Value t64867r = call(G.plate3_5882, undefined, t64867->a, uint32_t(t64867->n)); keep(t64867); t64867r; });
}
if (truthy(({ const bool t64876 = !equal(get(q2_32587, NM(1717), SITE(40356)), Value(0.0)); !t64876 ? Value(t64876) : get(q2_32587, NM(255), SITE(40357)); }))) {
(void)({ Arr* t64877 = array(4); t64877->push(P14_32603); spread(t64877, ({ const Value t64878 = get(q2_32587, NM(1717), SITE(40358)); truthy(t64878) ? t64878 : Value(array()); })); t64877->push(Value(0.0)); t64877->push(get(q2_32587, NM(255), SITE(40359))); const Value t64877r = call(G.plate3_5882, undefined, t64877->a, uint32_t(t64877->n)); keep(t64877); t64877r; });
}
if (!equal(get(q2_32587, NM(764), SITE(40360)), Value(0.0))) {
(void)({ Arr* t64879 = array(4); t64879->push(P14_32603); t64879->push(({ const Value t64883 = ({ Value t64881; t64881 = ({ const Value t64882 = get(q2_32587, NM(764), SITE(40361)); if (t64882.none()) goto L64880; element(t64882, 1.0); }); L64880: t64881; }); !t64883.none() ? t64883 : Value((w_32590 - 5.0)); })); t64879->push(near11_32594); spread(t64879, (truthy(get(q2_32587, NM(764), SITE(40365))) ? listed({add(element(get(q2_32587, NM(764), SITE(40362)), 0.0), Value(4.0)), element(get(q2_32587, NM(764), SITE(40363)), 2.0), ({ const Value t64884 = element(get(q2_32587, NM(764), SITE(40364)), 3.0); truthy(t64884) ? t64884 : TX(1430); })}) : listed({Value(17.0), Value(12.0), TX(1430)}))); const Value t64879r = call(G.ears2_3178, undefined, t64879->a, uint32_t(t64879->n)); keep(t64879); t64879r; });
}
(void)({ const Value t64885 = P14_32603; ({ const Value t64886[] = {({ const Value t64887[] = {s2_32588}; call(G.shell2_3167, undefined, t64887, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.55)}; invoke(t64885, NM(156), SITE(40366), t64886, uint32_t(4)); }); });
(void)({ Value t64889; t64889 = ({ const Value t64890 = q2_32587; const Value t64891 = get(t64890, NM(454), SITE(40367)); if (t64891.none()) goto L64888; ({ const Value t64892[] = {P14_32603, Value(0.0)}; call(t64891, t64890, t64892, uint32_t(2)); }); }); L64888: t64889; });
return undefined;
}
// function 103501
Value w4055(const Call& c) { (void)c;   const Value q2_32623 = c.fn->held_()[0]; const Value P14_32631 = c.fn->held_()[1];   
return ({ Value t65039; t65039 = ({ const Value t65040 = q2_32623; const Value t65041 = get(t65040, NM(613), SITE(40439)); if (t65041.none()) goto L65038; ({ const Value t65042[] = {P14_32631}; call(t65041, t65040, t65042, uint32_t(1)); }); }); L65038: t65039; });
}
// programme 135474
Value f4223(Value songs_33723, Value lines2_33724, Value rnd5_33725) { Globals& G = *now_; if (missing(rnd5_33725)) rnd5_33725 = get(global(NM(39), SITE(41756)), NM(1275), SITE(41757)); 

Value l_33727 = null;
{ double i_33742 = 0.0;
for (; ((i_33742 < 200.0) && !truthy(l_33727)); (i_33742 = (i_33742 + 1.0))) {
(void)(l_33727 = f4224(songs_33723, rnd5_33725));
} }
(void)({ Value t67570 = l_33727; if (t67570.none()) { t67570 = ({ const Value t67571[] = {songs_33723, rnd5_33725}; call(G.mix15_4030, undefined, t67571, uint32_t(2)); }); l_33727 = t67570; } t67570; });
if (!truthy(lengthOf(lines2_33724, SITE(41758)))) {
return l_33727;
}
Value blocks3_33728 = Value(array());
{ Box* n3_33743 = box(lengthOf(l_33727, SITE(41759)));
for (bool t67572 = false;; t67572 = true) { if (t67572) { n3_33743 = box(n3_33743->v);  } if (!less(n3_33743->v, Value(0.0), 1)) break;
{
Value g_33744 = ({ const Value t67573 = listed({Value(3.0), Value(4.0)}); ({ const Value t67574[] = {Value(function(w4228, "", 1, {Value(reinterpret_cast<uint64_t>(n3_33743), 0)}, 2))}; invoke(t67573, NM(4), SITE(41760), t67574, uint32_t(1)); }); }); Value k_33745 = (truthy(lengthOf(g_33744, SITE(41762))) ? element(g_33744, double(i32(({ Value t67575 = call(rnd5_33725, undefined, nullptr, uint32_t(0)); (num(t67575) * num(lengthOf(g_33744, SITE(41761)))); })) | i32(0.0))) : n3_33743->v);
(void)({ const Value t67576 = blocks3_33728; ({ const Value t67577[] = {({ const Value t67578 = l_33727; ({ const Value t67579[] = {Value(0.0), k_33745}; invoke(t67578, NM(284), SITE(41763), t67579, uint32_t(2)); }); })}; invoke(t67576, NM(5), SITE(41764), t67577, uint32_t(1)); }); });
(void)(n3_33743->v = Value((num(n3_33743->v) - num(k_33745))));
}
} }
double far6_33729 = Jmin(3.0, (num(lengthOf(lines2_33724, SITE(41765))) - 1.0)); Value said_33730 = Value(array());
{ double i_33747 = 0.0;
for (; ({ double t67581 = i_33747; less(Value(t67581), lengthOf(blocks3_33728, SITE(41766)), 0); }); (i_33747 = (i_33747 + 1.0))) {
{
Value near11_33748 = ({ Arr* t67582 = array(2); spread(t67582, ({ const Value t67583 = said_33730; ({ const Value t67584[] = {Value((-far6_33729))}; invoke(t67583, NM(187), SITE(41767), t67584, uint32_t(1)); }); })); spread(t67582, (({ double t67588 = (i_33747 + far6_33729); less(Value(t67588), lengthOf(blocks3_33728, SITE(41770)), 3); }) ? ({ const Value t67585 = said_33730; ({ const Value t67586[] = {Value(0.0), Value((({ double t67587 = (i_33747 + far6_33729); (t67587 - num(lengthOf(blocks3_33728, SITE(41768)))); }) + 1.0))}; invoke(t67585, NM(187), SITE(41769), t67586, uint32_t(2)); }); }) : Value(array()))); Value{t67582}; }); Value f3_33750 = ({ const Value t67592 = ({ const Value t67590 = ({ const Value t67589[] = {lines2_33724, rnd5_33725}; call(G.mix15_4030, undefined, t67589, uint32_t(2)); }); ({ const Value t67591[] = {Value(function(w4231, "", 1, {Value(far6_33729), near11_33748}, 2))}; invoke(t67590, NM(4), SITE(41771), t67591, uint32_t(1)); }); }); ({ const Value t67593[] = {Value(function(w4232, "", 2, {said_33730}, 2))}; invoke(t67592, NM(21), SITE(41772), t67593, uint32_t(1)); }); });
(void)({ const Value t67594 = said_33730; ({ const Value t67595[] = {({ const Value t67597 = element(f3_33750, 0.0); !t67597.none() ? t67597 : element(lines2_33724, ({ double t67596 = i_33747; Jmod(t67596, num(lengthOf(lines2_33724, SITE(41773)))); })); })}; invoke(t67594, NM(5), SITE(41774), t67595, uint32_t(1)); }); });
}
} }
return ({ const Value t67598 = blocks3_33728; ({ const Value t67599[] = {Value(function(w4233, "", 2, {said_33730}, 2))}; invoke(t67598, NM(447), SITE(41775), t67599, uint32_t(1)); }); });
}
// useCars 139616
Value f4368(Value list4_34234, Value mixed_34235) { Globals& G = *now_; if (missing(mixed_34235)) mixed_34235 = Value(array()); 
(void)(G.T3_4148 = ({ const Value t68737 = global(NM(2), SITE(42943)); ({ const Value t68738[] = {({ const Value t68740 = ({ Arr* t68739 = array(2); spread(t68739, list4_34234); spread(t68739, mixed_34235); Value{t68739}; }); ({ const Value t68741[] = {Value(function(w4369, "", 1, {}, 2))}; invoke(t68740, NM(41), SITE(42944), t68741, uint32_t(1)); }); })}; invoke(t68737, NM(1053), SITE(42945), t68738, uint32_t(1)); }); }));
for (Keys t68742(G.LATER_4144); t68742.next();) { Value i_34240 = t68742.now();
if (truthy(element(G.T3_4148, i_34240))) {
{
(void)({ Value t68744 = G.CARS3_4143; ({ const Value t68743 = element(G.LATER_4144, i_34240); put(t68744, i_34240, t68743); t68743; }); });
Value g_34241 = ({ Value t68746; t68746 = ({ const Value t68748 = ({ Value t68747 = G.GROUPS2_4171; element(t68747, element(G.LATERGROUP_4146, i_34240)); }); if (t68748.none()) goto L68745; get(t68748, NM(1363), SITE(42946)); }); L68745: t68746; });
if (truthy(({ const Value t68751 = g_34241; !truthy(t68751) ? t68751 : Value(!truthy(({ const Value t68749 = g_34241; ({ const Value t68750[] = {Value(num(i_34240))}; invoke(t68749, NM(241), SITE(42947), t68750, uint32_t(1)); }); }))); }))) {
(void)({ const Value t68752 = g_34241; ({ const Value t68753[] = {Value(num(i_34240))}; invoke(t68752, NM(5), SITE(42948), t68753, uint32_t(1)); }); });
}
}
}
}
for (Keys t68754(G.LATERGUESTS_4145); t68754.next();) { Value i_34242 = t68754.now();
if (truthy(element(G.T3_4148, i_34242))) {
(void)({ Value t68756 = G.GUESTS_4147; ({ const Value t68755 = element(G.LATERGUESTS_4145, i_34242); put(t68756, i_34242, t68755); t68755; }); });
}
}
for (Walk t68757(mixed_34235); t68757.next();) { const Value t68758 = t68757.now(); needObject(t68758); Value i_34243 = get(t68758, NM(78), SITE(42949));
{
Value b_34244 = ({ Value t68760 = G.CARS3_4143; element(t68760, ({ const Value t68759[] = {i_34243}; call(G.bodyOf_158, undefined, t68759, uint32_t(1)); })); }); Value k_34245 = ({ const Value t68761[] = {i_34243}; call(G.kitOf_163, undefined, t68761, uint32_t(1)); }); Value q2_34246 = element(G.KITS_161, k_34245); bool d_34247 = !truthy(q2_34246);
if (!truthy(b_34244)) {
continue;
}
double more7_34248 = (truthy(({ Value t68764; t68764 = ({ const Value t68765 = q2_34246; if (t68765.none()) goto L68763; get(t68765, NM(1875), SITE(42951)); }); L68763: t68764; })) ? ((-num(get(b_34244, NM(1874), SITE(42950)))) * 0.4) : (truthy(q2_34246) ? Jround((num(({ const Value t68762[] = {k_34245}; call(G.partsOf_4123, undefined, t68762, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_34249 = ({ Value t68767; t68767 = ({ const Value t68768 = q2_34246; if (t68768.none()) goto L68766; get(t68768, NM(1345), SITE(42952)); }); L68766: t68767; }); bool keep4_34250 = equal(({ Value t68770; t68770 = ({ const Value t68771 = q2_34246; if (t68771.none()) goto L68769; get(t68771, NM(1344), SITE(42953)); }); L68769: t68770; }), i_34243);
(void)({ const Value t68772 = global(NM(2), SITE(42954)); ({ const Value t68773[] = {G.CARS3_4143, i_34243, made(SHAPE(661), {Value(false), Value(true), (d_34247 ? ({ const Value t68774[] = {get(b_34244, NM(1878), SITE(42955)), Value((num(get(b_34244, NM(1874), SITE(42956))) * 0.3)), get(b_34244, NM(1805), SITE(42957)), get(b_34244, NM(204), SITE(42958)), get(b_34244, NM(1879), SITE(42959)), get(b_34244, NM(1807), SITE(42960)), get(b_34244, NM(716), SITE(42961)), Value(9.0), get(b_34244, NM(368), SITE(42962)), get(b_34244, NM(9), SITE(42963)), get(b_34244, NM(1115), SITE(42964)), get(b_34244, NM(1880), SITE(42965)), Value(1.0), Value(0.0)}; call(G.row5_4142, undefined, t68774, uint32_t(14)); }) : ({ const Value t68775[] = {add(get(b_34244, NM(1878), SITE(42966)), Value(more7_34248)), add(get(b_34244, NM(1874), SITE(42967)), Value(more7_34248)), get(x_34249, NM(1805), SITE(42968)), (keep4_34250 ? (truthy(({ Value t68777; t68777 = get(({ const Value t68780 = ({ const Value t68778 = get(q2_34246, NM(589), SITE(42971)); ({ const Value t68779[] = {Value(function(w4373, "", 1, {}, 2))}; invoke(t68778, NM(326), SITE(42972), t68779, uint32_t(1)); }); }); if (t68780.none()) goto L68776; get(t68780, NM(606), SITE(42973)); }), NM(1861), SITE(42974)); L68776: t68777; })) ? Value(Jround((num(get(x_34249, NM(204), SITE(42969))) * 0.6))) : get(b_34244, NM(204), SITE(42970))) : get(x_34249, NM(204), SITE(42975))), get(x_34249, NM(1879), SITE(42976)), get(x_34249, NM(1807), SITE(42977)), get(b_34244, NM(716), SITE(42978)), Value(9.0), get(b_34244, NM(368), SITE(42979)), get(b_34244, NM(9), SITE(42980)), get(b_34244, NM(1115), SITE(42981)), get(x_34249, NM(1880), SITE(42982)), Value(1.0), Value(0.0)}; call(G.row5_4142, undefined, t68775, uint32_t(14)); }))})}; invoke(t68772, NM(1456), SITE(42983), t68773, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_34235, SITE(42984)))) {
(void)({ Value t68786 = G.GROUPS2_4171; ({ const Value t68785 = made(SHAPE(662), {TX(2781), ({ const Value t68783 = ({ const Value t68781 = mixed_34235; ({ const Value t68782[] = {Value(function(w4374, "", 1, {}, 2))}; invoke(t68781, NM(4), SITE(42985), t68782, uint32_t(1)); }); }); ({ const Value t68784[] = {Value(function(w4375, "", 1, {}, 2))}; invoke(t68783, NM(41), SITE(42986), t68784, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t68786, NM(1883), t68785, SITE(42987)); t68785; }); });
}
return undefined;
}
// you 139885
Value f4386(Value k_34318, Value s2_34306, Value out7_34314) { 
if (!truthy(element(get(s2_34306, NM(57), SITE(43170)), k_34318))) {
(void)({ const Value t69012 = out7_34314; ({ const Value t69013[] = {k_34318}; invoke(t69012, NM(5), SITE(43171), t69013, uint32_t(1)); }); });
}
return undefined;
}
// drop2 140109
double f4424(Value f3_34447, Value v_34448, Value start3_34424) { 
return (looseEqual(v_34448, null) ? 0.0 : Jmax(0.0, (num(element(start3_34424, f3_34447)) - num(v_34448))));
}
// function 142173
Value w4550(const Call& c) { (void)c;   const Value s2_34895 = c.fn->held_()[0];  Value c2_34910 = c[0]; 
return ({ Value t71361 = get(s2_34895, NM(1895), SITE(45485)); ({ const Value t71360 = Value(object()); put(t71361, c2_34910, t71360); t71360; }); });
}
// today2 142253
Value f4560(Value s2_34929) { Globals& G = *now_; 
Value refs_34930 = ({ Arr* t71438 = array(3); spread(t71438, ({ const Value t71439 = get(s2_34929, NM(1363), SITE(45550)); ({ const Value t71440[] = {Value(function(w4561, "", 1, {}, 2))}; invoke(t71439, NM(41), SITE(45551), t71440, uint32_t(1)); }); })); spread(t71438, (truthy(get(s2_34929, NM(1890), SITE(45552))) ? listed({TX(3037)}) : Value(array()))); spread(t71438, ({ const Value t71441 = get(s2_34929, NM(1897), SITE(45553)); ({ const Value t71442[] = {Value(function(w4562, "", 2, {}, 2))}; invoke(t71441, NM(41), SITE(45554), t71442, uint32_t(1)); }); })); Value{t71438}; }); Value car3_34931 = ({ const Value t71449 = ({ const Value t71448 = ({ const Value t71447 = get(s2_34929, NM(1890), SITE(45555)); truthy(t71447) ? t71447 : element(({ const Value t71445 = ({ const Value t71443 = get(s2_34929, NM(1363), SITE(45556)); ({ const Value t71444[] = {Value(function(w4563, "", 1, {s2_34929}, 2))}; invoke(t71443, NM(4), SITE(45557), t71444, uint32_t(1)); }); }); ({ const Value t71446[] = {Value(function(w4564, "", 2, {}, 2))}; invoke(t71445, NM(21), SITE(45558), t71446, uint32_t(1)); }); }), 0.0); }); truthy(t71448) ? t71448 : element(get(s2_34929, NM(1363), SITE(45559)), 0.0); }); truthy(t71449) ? t71449 : null; }); Value days_34932 = Value(array()); Value asks_34933 = Value(array());
Value rows2_34934 = ({ const Value t71456 = ({ const Value t71454 = ({ const Value t71452 = ({ const Value t71450 = f4468(s2_34929); ({ const Value t71451[] = {Value(function(w4565, "", 1, {s2_34929}, 2))}; invoke(t71450, NM(41), SITE(45560), t71451, uint32_t(1)); }); }); ({ const Value t71453[] = {global(NM(476), SITE(45561))}; invoke(t71452, NM(4), SITE(45562), t71453, uint32_t(1)); }); }); ({ const Value t71455[] = {Value(function(w4566, "", 1, {refs_34930, s2_34929}, 2))}; invoke(t71454, NM(41), SITE(45563), t71455, uint32_t(1)); }); }); ({ const Value t71457[] = {Value(function(w4574, "", 2, {}, 2))}; invoke(t71456, NM(21), SITE(45564), t71457, uint32_t(1)); }); });
for (Walk t71458(listed({TX(2985), TX(2989)})); t71458.next();) { Value day17_34964 = t71458.now();
{
Value l2_34965 = ({ const Value t71459 = rows2_34934; ({ const Value t71460[] = {Value(function(w4575, "", 1, {day17_34964}, 2))}; invoke(t71459, NM(4), SITE(45565), t71460, uint32_t(1)); }); }); Value row7_34966 = Value(function(w4576, "row7", 1, {s2_34929}, 2)); Value can5_34967 = ({ const Value t71461 = l2_34965; ({ const Value t71462[] = {Value(function(w4577, "", 1, {}, 2))}; invoke(t71461, NM(4), SITE(45566), t71462, uint32_t(1)); }); });
(void)({ const Value t71463 = days_34932; ({ const Value t71464[] = {made(SHAPE(733), {day17_34964, (equal(day17_34964, TX(2985)) ? ({ const Value t71465 = get(s2_34929, NM(1888), SITE(45567)); truthy(t71465) ? t71465 : get(s2_34929, NM(1889), SITE(45568)); }) : get(s2_34929, NM(1889), SITE(45569))), (truthy(element(can5_34967, 0.0)) ? f4576(element(can5_34967, 0.0), s2_34929) : null), ({ const Value t71468 = (truthy(element(can5_34967, 0.0)) ? ({ const Value t71466 = l2_34965; ({ const Value t71467[] = {Value(function(w4578, "", 1, {can5_34967}, 2))}; invoke(t71466, NM(4), SITE(45570), t71467, uint32_t(1)); }); }) : l2_34965); ({ const Value t71469[] = {row7_34966}; invoke(t71468, NM(41), SITE(45571), t71469, uint32_t(1)); }); }), (!truthy(lengthOf(refs_34930, SITE(45574))) ? TX(3335) : (truthy(({ Value t71472; t71472 = ({ const Value t71473 = element(l2_34965, 0.0); if (t71473.none()) goto L71471; get(t71473, NM(820), SITE(45573)); }); L71471: t71472; })) ? ({ const Value t71470[] = {get(element(l2_34965, 0.0), NM(820), SITE(45572))}; call(G.low6_4197, undefined, t71470, uint32_t(1)); }) : TX(3336)))})}; invoke(t71463, NM(5), SITE(45575), t71464, uint32_t(1)); }); });
}
}
if (truthy(get(s2_34929, NM(735), SITE(45576)))) {
(void)({ const Value t71474 = asks_34933; ({ const Value t71475[] = {made(SHAPE(734), {TX(847), get(get(s2_34929, NM(735), SITE(45577)), NM(1829), SITE(45578)), get(get(s2_34929, NM(735), SITE(45579)), NM(60), SITE(45580)), get(element(get(({ const Value t71476 = G.V2_4347; ({ const Value t71477[] = {s2_34929}; invoke(t71476, NM(1789), SITE(45581), t71477, uint32_t(1)); }); }), NM(1847), SITE(45582)), 0.0), NM(1843), SITE(45583))})}; invoke(t71474, NM(5), SITE(45584), t71475, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_34929, NM(1816), SITE(45585)), SITE(45586)))) {
(void)({ const Value t71478 = asks_34933; ({ const Value t71479[] = {({ Obj* t71480 = object(2); t71480->put(NM(9), TX(3337)); copyInto(t71480, ({ const Value t71483 = get(({ const Value t71481 = G.V2_4347; ({ const Value t71482[] = {s2_34929}; invoke(t71481, NM(1789), SITE(45587), t71482, uint32_t(1)); }); }), NM(1847), SITE(45588)); ({ const Value t71484[] = {Value(function(w4579, "", 1, {}, 2))}; invoke(t71483, NM(326), SITE(45589), t71484, uint32_t(1)); }); })); Value{t71480}; })}; invoke(t71478, NM(5), SITE(45590), t71479, uint32_t(1)); }); });
}
Value sat_34935 = element(days_34932, 1.0); bool none2_34936 = (!truthy(lengthOf(get(s2_34929, NM(1363), SITE(45591)), SITE(45592))) && !truthy(get(s2_34929, NM(1890), SITE(45593)))); Value l_34937 = f4452(s2_34929); Value rest5_34938 = ({ const Value t71489 = ({ const Value t71487 = listed({(truthy(lengthOf(get(l_34937, NM(1957), SITE(45598)), SITE(45599))) ? glue({lengthOf(get(l_34937, NM(1957), SITE(45594)), SITE(45595)), TX(2772), (less(lengthOf(get(l_34937, NM(1957), SITE(45596)), SITE(45597)), Value(1.0), 1) ? TX(476) : TX(26)), TX(3338)}) : TX(26)), ({ const Value t71485[] = {({ const Value t71486[] = {s2_34929}; call(G.weekSum_4299, undefined, t71486, uint32_t(1)); })}; call(G.movesText_4202, undefined, t71485, uint32_t(1)); })}); ({ const Value t71488[] = {global(NM(476), SITE(45600))}; invoke(t71487, NM(4), SITE(45601), t71488, uint32_t(1)); }); }); ({ const Value t71490[] = {TX(2677)}; invoke(t71489, NM(42), SITE(45602), t71490, uint32_t(1)); }); }); Value next3_34939 = ({ const Value t71491[] = {(({ Value t71492 = get(s2_34929, NM(1789), SITE(45603)); less(t71492, Value(G.WEEKS_4126), 3); }) ? TX(3339) : TX(3340)), listed({TX(2713)}), ({ Obj* t71493 = object(2); t71493->put(NM(1140), rest5_34938); copyInto(t71493, ({ const Value t71494[] = {({ const Value t71495[] = {({ const Value t71497 = ({ const Value t71496[] = {s2_34929}; call(G.weekSum_4299, undefined, t71496, uint32_t(1)); }); ({ const Value t71498[] = {Value(function(w4580, "", 1, {}, 2))}; invoke(t71497, NM(41), SITE(45604), t71498, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t71495, uint32_t(1)); })}; call(G.net3_4300, undefined, t71494, uint32_t(1)); })); Value{t71493}; })}; call(G.ch_4341, undefined, t71491, uint32_t(3)); });
Value main_34940 = (less(get(s2_34929, NM(852), SITE(45614)), Value(0.0), 0) ? ({ Obj* t71499 = object(2); copyInto(t71499, ({ const Value t71500[] = {TX(3341), listed({TX(2793)})}; call(G.go_4342, undefined, t71500, uint32_t(2)); })); t71499->put(NM(1140), TX(3342)); Value{t71499}; }) : (none2_34936 ? ({ Obj* t71501 = object(2); copyInto(t71501, ({ const Value t71502[] = {TX(3343), listed({TX(3344)})}; call(G.go_4342, undefined, t71502, uint32_t(2)); })); t71501->put(NM(1140), glue({lengthOf(get(s2_34929, NM(1654), SITE(45605)), SITE(45606)), TX(3345)})); Value{t71501}; }) : (truthy(({ const bool t71507 = !truthy(get(sat_34935, NM(825), SITE(45612))); !t71507 ? Value(t71507) : get(sat_34935, NM(1908), SITE(45613)); })) ? ({ Obj* t71503 = object(2); copyInto(t71503, ({ const Value t71504[] = {get(get(sat_34935, NM(1908), SITE(45607)), NM(1844), SITE(45608)), get(get(sat_34935, NM(1908), SITE(45609)), NM(479), SITE(45610))}; call(G.go_4342, undefined, t71504, uint32_t(2)); })); t71503->put(NM(1140), (truthy(({ const Value t71505 = rows2_34934; ({ const Value t71506[] = {Value(function(w4581, "", 1, {}, 2))}; invoke(t71505, NM(8), SITE(45611), t71506, uint32_t(1)); }); })) ? TX(3346) : TX(2989))); Value{t71503}; }) : next3_34939)));
Value best2_34941 = ({ const Value t71508[] = {s2_34929}; call(G.place4_4331, undefined, t71508, uint32_t(1)); }); Value work2_34942 = ({ const Value t71515 = ({ const Value t71513 = get(({ const Value t71511 = get(({ const Value t71509 = G.V2_4347; ({ const Value t71510[] = {s2_34929}; invoke(t71509, NM(1789), SITE(45615), t71510, uint32_t(1)); }); }), NM(1847), SITE(45616)); ({ const Value t71512[] = {Value(function(w4582, "", 1, {}, 2))}; invoke(t71511, NM(326), SITE(45617), t71512, uint32_t(1)); }); }), NM(1843), SITE(45618)); ({ const Value t71514[] = {Value(function(w4583, "", 1, {}, 2))}; invoke(t71513, NM(4), SITE(45619), t71514, uint32_t(1)); }); }); ({ const Value t71516[] = {Value(function(w4584, "", 1, {s2_34929}, 2))}; invoke(t71515, NM(41), SITE(45620), t71516, uint32_t(1)); }); });
return made(SHAPE(735), {car3_34931, (!truthy(car3_34931) ? TX(26) : (equal(get(s2_34929, NM(1890), SITE(45629)), car3_34931) ? TX(3347) : (({ Value t71526 = get(car3_34931, NM(892), SITE(45628)); less(t71526, ({ const Value t71525[] = {s2_34929}; call(G.stamp2_4225, undefined, t71525, uint32_t(1)); }), 1); }) ? TX(3348) : (truthy(get(car3_34931, NM(1804), SITE(45627))) ? TX(3349) : (((less(get(car3_34931, NM(1780), SITE(45624)), Value(0.0), 2) || less(get(car3_34931, NM(1800), SITE(45625)), Value(0.0), 2)) || less(get(car3_34931, NM(1808), SITE(45626)), Value(0.0), 2)) ? TX(3350) : (truthy(lengthOf(({ const Value t71524[] = {car3_34931}; call(G.lastRuns_4221, undefined, t71524, uint32_t(1)); }), SITE(45623))) ? glue({TX(3351), ({ const Value t71517[] = {({ const Value t71518[] = {car3_34931}; call(G.expected_4222, undefined, t71518, uint32_t(1)); })}; call(G.sec4_4134, undefined, t71517, uint32_t(1)); }), TX(2621)}) : ({ const Value t71523 = element(({ const Value t71521 = ({ const Value t71519 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t71520[] = {Value(function(w4585, "", 1, {car3_34931}, 2))}; invoke(t71519, NM(4), SITE(45621), t71520, uint32_t(1)); }); }); ({ const Value t71522[] = {Value(function(w4586, "", 1, {car3_34931}, 2))}; invoke(t71521, NM(41), SITE(45622), t71522, uint32_t(1)); }); }), 0.0); truthy(t71523) ? t71523 : TX(3352); }))))))), ({ const Value t71527 = asks_34933; ({ const Value t71528[] = {Value(function(w4587, "", 1, {s2_34929}, 2))}; invoke(t71527, NM(41), SITE(45630), t71528, uint32_t(1)); }); }), days_34932, work2_34942, get(s2_34929, NM(1817), SITE(45631)), main_34940, ((equal(main_34940, next3_34939) || (none2_34936 && !truthy(lengthOf(get(s2_34929, NM(1654), SITE(45632)), SITE(45633))))) ? null : next3_34939), listed({listed({TX(3344), glue({lengthOf(get(s2_34929, NM(1654), SITE(45634)), SITE(45635)), TX(3353)}), TX(3354)}), listed({TX(3355), TX(3356), TX(3357)}), listed({TX(644), (truthy(best2_34941) ? element(({ const Value t71529 = best2_34941; ({ const Value t71530[] = {TX(183)}; invoke(t71529, NM(45), SITE(45636), t71530, uint32_t(1)); }); }), 0.0) : TX(3358)), TX(3359)}), listed({TX(2793), (truthy(get(s2_34929, NM(1851), SITE(45639))) ? ({ const Value t71531[] = {Value((-num(get(get(s2_34929, NM(1851), SITE(45637)), NM(37), SITE(45638)))))}; call(G.money_4132, undefined, t71531, uint32_t(1)); }) : TX(3360)), TX(3361)}), listed({TX(3362), glue({TX(3363), ({ const Value t71537 = ({ Value t71533; t71533 = ({ const Value t71536 = ({ const Value t71534 = get(s2_34929, NM(1901), SITE(45640)); ({ const Value t71535[] = {Value((-1.0))}; invoke(t71534, NM(6), SITE(45641), t71535, uint32_t(1)); }); }); if (t71536.none()) goto L71532; get(t71536, NM(32), SITE(45642)); }); L71532: t71533; }); !t71537.none() ? t71537 : Value(1.0); })}), TX(3364)})})});
}
// function 142266
Value w4581(const Call& c) { (void)c;     Value r_34974 = c[0]; 
return Value((equal(get(get(r_34974, NM(524), SITE(45699)), NM(9), SITE(45700)), TX(3020)) && !truthy(get(r_34974, NM(820), SITE(45701)))));
}
// function 143250
Value w4649(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35228 = c[0]; 
return ({ const Value t72197[] = {p3_35228, Value(2.0)}; call(G.lying2_3717, undefined, t72197, uint32_t(2)); });
}
// function 143808
Value w4691(const Call& c) { (void)c;   const Value s2_35361 = c.fn->held_()[0];  Value p2_35380 = c[0]; 
return f4694(p2_35380, ({ const Value t72523 = get(s2_35361, NM(2042), SITE(46320)); !t72523.none() ? t72523 : Value(0.4); }));
}
// at 144102
Value w4701(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35432 = num(c.fn->held_()[0]); const double y12_35433 = num(c.fn->held_()[1]); const Value c2_35426 = c.fn->held_()[2]; const Value x_35434 = c.fn->held_()[3]; const double d_35431 = num(c.fn->held_()[4]); const Value X_35430 = c.fn->held_()[5]; const Value up6_35429 = c.fn->held_()[6]; const Value G14_35428 = c.fn->held_()[7]; const bool clu_35435 = truthy(c.fn->held_()[8]);  Value t_35437 = c[0]; 
double v_35438 = ({ Value t72625 = ({ const Value t72621[] = {t_35437, Value(0.85), Value(1.9)}; call(G.S16_4411, undefined, t72621, uint32_t(3)); }); (num(t72625) * ({ double t72624 = (1.0 - (0.5 * num(({ const Value t72622[] = {t_35437, Value(3.34), Value(3.66)}; call(G.S16_4411, undefined, t72622, uint32_t(3)); })))); (t72624 - (0.5 * num(({ const Value t72623[] = {t_35437, Value(3.78), Value(4.12)}; call(G.S16_4411, undefined, t72623, uint32_t(3)); })))); })); }); Value y_35439 = ({ const Value t72626[] = {Value(y02_35432), Value(y12_35433), Value(v_35438)}; call(G.mix20_4408, undefined, t72626, uint32_t(3)); }); Value show3_35440 = ({ const Value t72627[] = {t_35437, Value(1.95), Value(3.25)}; call(G.on3_4412, undefined, t72627, uint32_t(3)); }); Value m3_35441 = ({ const Value t72628[] = {t_35437, get(c2_35426, NM(877), SITE(46390)), x_35434, Value(d_35431), made(SHAPE(92), {((less(t_35437, Value(0.85), 0) || less(t_35437, Value(4.2), 1)) ? TX(3642) : ({ 0.0; undefined; }))})}; call(G.lies2_4418, undefined, t72628, uint32_t(5)); }); Value hx7_35442 = add(X_35430, Value((d_35431 * 0.2))); double hy2_35443 = 0.5;
if (truthy(show3_35440)) {
(void)({ const Value t72629[] = {m3_35441, Value((num(x_35434) - (d_35431 * 0.5))), Value((G.LIE_4413 + 0.34)), Value(1.0)}; call(G.reach4_4414, undefined, t72629, uint32_t(4)); });
} else {
if ((less(t_35437, Value(0.85), 0) || less(t_35437, Value(4.2), 1))) {
(void)({ const Value t72630[] = {m3_35441, add(X_35430, Value((d_35431 * 0.12))), Value(((y02_35432 + 0.06) + (0.03 * num(({ const Value t72631[] = {t_35437, Value((less(t_35437, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4399, undefined, t72631, uint32_t(2)); })))))}; call(G.reach4_4414, undefined, t72630, uint32_t(3)); });
} else {
(void)({ const Value t72632[] = {m3_35441, add(X_35430, Value((d_35431 * 0.22))), Value(({ Value t72633 = add(y_35439, Value(0.2)); Jmin(num(t72633), (G.LIE_4413 + 0.42)); })), Value(1.0)}; call(G.reach4_4414, undefined, t72632, uint32_t(4)); });
}
}
return made(SHAPE(759), {made(SHAPE(235), {up6_35429}), listed({m3_35441}), listed({({ const Value t72634[] = {x_35434, Value(d_35431)}; call(G.board7_4415, undefined, t72634, uint32_t(2)); })}), listed({Value(function(w4702, "", 1, {X_35430, y_35439, Value(v_35438), Value(d_35431), G14_35428, show3_35440, x_35434, Value(clu_35435), t_35437}, 2))})});
}
// function 145372
Value w4816(const Call& c) { (void)c;   const double L2_35848 = num(c.fn->held_()[0]); const Value dim6_35845 = c.fn->held_()[1]; const bool sn_35849 = truthy(c.fn->held_()[2]); const Value d_35844 = c.fn->held_()[3]; const Value R3_35842 = c.fn->held_()[4]; const Value hz_35850 = c.fn->held_()[5];  Value p2_35860 = c[0]; 
Value roofs_35861 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(3812)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(3813)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(3814)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(3812)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(3813)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(3814)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(3812)})});
for (Walk t73598(roofs_35861); t73598.next();) { const Value t73599 = listOf(t73598.now()); Value a2_35863 = element(t73599, 0.0); Value b_35864 = element(t73599, 1.0); Value z_35865 = element(t73599, 2.0); Value c2_35866 = element(t73599, 3.0);
if (less(a2_35863, Value(L2_35848), 0)) {
{
(void)({ const Value t73600 = p2_35860; ({ const Value t73601[] = {a2_35863, Value(0.0), b_35864, Value((num(z_35865) * 0.62)), ({ const Value t73602[] = {c2_35866}; call(dim6_35845, undefined, t73602, uint32_t(1)); }), Value(0.0)}; invoke(t73600, NM(97), SITE(46915), t73601, uint32_t(6)); }); });
(void)({ const Value t73603 = p2_35860; ({ const Value t73604[] = {listed({listed({Value((num(a2_35863) - 0.1)), Value((num(z_35865) * 0.62))}), listed({add(a2_35863, Value((num(b_35864) * 0.5))), z_35865}), listed({add(add(a2_35863, b_35864), Value(0.1)), Value((num(z_35865) * 0.62))})}), ({ const Value t73605[] = {(sn_35849 ? TX(3815) : TX(3816))}; call(dim6_35845, undefined, t73605, uint32_t(1)); }), Value(0.0)}; invoke(t73603, NM(571), SITE(46916), t73604, uint32_t(3)); }); });
{ double n3_35867 = 0.0;
for (; (n3_35867 < 2.0); (n3_35867 = (n3_35867 + 1.0))) {
(void)({ const Value t73607 = p2_35860; ({ const Value t73608[] = {({ Value t73610 = add(a2_35863, Value(0.2)); add(t73610, Value(({ double t73609 = n3_35867; (t73609 * (num(b_35864) - 0.65)); }))); }), Value((num(z_35865) * 0.3)), Value(0.22), Value(0.26), ((less(d_35844, Value(0.5), 0) && less(call(R3_35842, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3482) : ({ const Value t73611[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim6_35845, undefined, t73611, uint32_t(1)); })), Value(0.0)}; invoke(t73607, NM(97), SITE(46917), t73608, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_35862 = (equal(hz_35850, TX(3772)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_35850, TX(3773)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_35850, TX(3770)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_35868 = 0.0;
for (; (a2_35868 < L2_35848); (void)(a2_35868 = (a2_35868 + 0.16))) {
{
double y_35869 = ({ double t73613 = (0.88 + (0.05 * std::sin((a2_35868 * 9.0)))); (t73613 + (0.04 * num(call(R3_35842, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t73614 = p2_35860; ({ const Value t73615[] = {Value(a2_35868), Value((y_35869 - 0.1)), Value(0.14), ({ const Value t73616[] = {({ const Value t73617 = leaf4_35862; ({ const Value t73618[] = {Value(function(w4817, "", 1, {R3_35842}, 2))}; invoke(t73617, NM(41), SITE(46918), t73618, uint32_t(1)); }); })}; call(dim6_35845, undefined, t73616, uint32_t(1)); }), Value(0.0)}; invoke(t73614, NM(80), SITE(46919), t73615, uint32_t(5)); }); });
}
} }
(void)({ const Value t73619 = p2_35860; ({ const Value t73620[] = {Value(0.0), Value(0.0), Value(L2_35848), Value(0.82), ({ const Value t73621[] = {({ const Value t73622 = leaf4_35862; ({ const Value t73623[] = {Value(function(w4818, "", 1, {}, 2))}; invoke(t73622, NM(41), SITE(46920), t73623, uint32_t(1)); }); })}; call(dim6_35845, undefined, t73621, uint32_t(1)); }), Value(0.0)}; invoke(t73619, NM(97), SITE(46921), t73620, uint32_t(6)); }); });
{ double n3_35872 = 0.0;
for (; (n3_35872 < (L2_35848 * 12.0)); (n3_35872 = (n3_35872 + 1.0))) {
(void)({ const Value t73625 = p2_35860; ({ const Value t73626[] = {Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * L2_35848)), Value((0.1 + (num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R3_35842, undefined, nullptr, uint32_t(0)))))), ({ const Value t73627[] = {({ const Value t73628 = leaf4_35862; ({ const Value t73629[] = {Value(function(w4819, "", 1, {R3_35842}, 2))}; invoke(t73628, NM(41), SITE(46922), t73629, uint32_t(1)); }); })}; call(dim6_35845, undefined, t73627, uint32_t(1)); }), Value(0.0)}; invoke(t73625, NM(80), SITE(46923), t73626, uint32_t(5)); }); });
} }
if (sn_35849) {
{ double a2_35874 = 0.0;
for (; (a2_35874 < L2_35848); (void)(a2_35874 = (a2_35874 + 0.16))) {
(void)({ const Value t73631 = p2_35860; ({ const Value t73632[] = {Value(a2_35874), Value((0.86 + (0.05 * std::sin((a2_35874 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t73633[] = {TX(3781)}; call(dim6_35845, undefined, t73633, uint32_t(1)); }), Value(0.0)}; invoke(t73631, NM(586), SITE(46924), t73632, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 146867
Value w4937(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_36197 = c.fn->held_()[0];  Value p2_36199 = c[0]; 
if (equal(n3_36197, Value(0.0))) {
(void)({ const Value t74806 = p2_36199; ({ const Value t74807[] = {({ const Value t74808 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t74809[] = {Value(function(w4938, "", 1, {}, 2))}; invoke(t74808, NM(41), SITE(47525), t74809, uint32_t(1)); }); }), TX(2428), G.INK14_4563, Value(0.004)}; invoke(t74806, NM(571), SITE(47526), t74807, uint32_t(4)); }); });
}
if (equal(n3_36197, Value(1.0))) {
{
(void)({ const Value t74810 = p2_36199; ({ const Value t74811[] = {Value(0.0), Value(0.0), Value(0.022), TX(2403), G.INK14_4563, Value(0.004)}; invoke(t74810, NM(80), SITE(47527), t74811, uint32_t(6)); }); });
(void)({ const Value t74812 = p2_36199; ({ const Value t74813[] = {Value(0.0), Value(0.0), Value(0.009), TX(4060), Value(0.0)}; invoke(t74812, NM(80), SITE(47528), t74813, uint32_t(5)); }); });
}
}
if (equal(n3_36197, Value(2.0))) {
{
(void)({ const Value t74814 = p2_36199; ({ const Value t74815[] = {Value(0.0), Value(0.0), Value(0.022), TX(2427), G.INK14_4563, Value(0.004)}; invoke(t74814, NM(80), SITE(47529), t74815, uint32_t(6)); }); });
(void)({ const Value t74816 = p2_36199; ({ const Value t74817[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4063), Value(0.007)}; invoke(t74816, NM(156), SITE(47530), t74817, uint32_t(3)); }); });
}
}
if (equal(n3_36197, Value(3.0))) {
{
(void)({ const Value t74818 = p2_36199; ({ const Value t74819[] = {Value(0.0), Value(0.0), Value(0.013), TX(4061), G.INK14_4563, Value(0.004)}; invoke(t74818, NM(80), SITE(47531), t74819, uint32_t(6)); }); });
for (Walk t74820(listed({Value((-1.0)), Value(1.0)})); t74820.next();) { Value d_36201 = t74820.now();
(void)({ const Value t74821 = p2_36199; ({ const Value t74822[] = {Value((num(d_36201) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4062), G.INK14_4563, Value(0.004)}; invoke(t74821, NM(586), SITE(47532), t74822, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 147381
Value w4957(const Call& c) { (void)c;   const Value u_36245 = c.fn->held_()[0]; const Value t_36244 = c.fn->held_()[1];  Value p2_36251 = c[0]; 
return f4939(p2_36251, Value(0.74), Value(1.06), u_36245, 1.02, 0.95, t_36244);
}
// x 147741
double f5056(Value t_36560, double hit2_36556) { 
return (less(t_36560, Value(hit2_36556), 0) ? ((-9.5) * Jpow((1.0 - (num(t_36560) / hit2_36556)), 1.5)) : 0.0);
}
// view 147742
Value w5057(const Call& c) { Globals& G = *now_; (void)c;   const double half__36557 = num(c.fn->held_()[0]); const Value P14_36553 = c.fn->held_()[1];  Value t_36561 = c[0]; 
return (less(t_36561, Value(half__36557), 0) ? listed({({ const Value t75544[] = {Value((num(get(P14_36553, NM(99), SITE(47992))) - 0.5)), Value((num(get(P14_36553, NM(99), SITE(47993))) - 0.3)), ({ const Value t75545[] = {t_36561, Value(1.0), Value(4.0)}; call(G.S19_4564, undefined, t75545, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75544, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P14_36553, NM(99), SITE(47994)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// at 150946
Value w5272(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37436 = c.fn->held_()[0]; const Value a2_37428 = c.fn->held_()[1]; const double say5_37429 = num(c.fn->held_()[2]); const Value d_37424 = c.fn->held_()[3]; const bool shut3_37430 = truthy(c.fn->held_()[4]); const Value in__37435 = c.fn->held_()[5]; const Value q2_37427 = c.fn->held_()[6]; const Value c2_37423 = c.fn->held_()[7]; const Value G14_37426 = c.fn->held_()[8]; const Value s2_37434 = c.fn->held_()[9]; const Value P14_37425 = c.fn->held_()[10];  Value t_37437 = c[0]; 
Value m3_37438 = ({ const Value t77124[] = {t_37437, TX(2701), listed({listed({Value(0.0), a2_37428, TX(904)}), listed({Value(2.3), a2_37428, TX(48)}), listed({Value((say5_37429 + 0.8)), a2_37428, (equal(get(d_37424, NM(82), SITE(49012)), TX(4277)) ? TX(797) : (equal(get(d_37424, NM(82), SITE(49011)), TX(2922)) ? TX(969) : TX(907)))}), listed({Value((say5_37429 + 2.8)), a2_37428, (shut3_37430 ? TX(773) : TX(743))})}), made(SHAPE(171), {Value(((less(t_37437, Value(1.0), 0) || (shut3_37430 && less(t_37437, in__37435, 1))) ? (-1.0) : 1.0))})}; call(y_37436, undefined, t77124, uint32_t(4)); }); Value o_37439 = ({ const Value t77125[] = {q2_37427, c2_37423, t_37437, Value(99.0)}; call(G.props_4717, undefined, t77125, uint32_t(4)); }); Value z_37440 = ({ const Value t77126[] = {G14_37426, get(d_37424, NM(191), SITE(49013)), t_37437}; call(G.see2_4722, undefined, t77126, uint32_t(3)); }); Value r_37441 = ({ const Value t77127 = s2_37434; ({ const Value t77128[] = {t_37437}; invoke(t77127, NM(6), SITE(49014), t77128, uint32_t(1)); }); });
if (truthy(({ const Value t77129 = r_37441; !truthy(t77129) ? t77129 : Value(less(t_37437, Value((num(in__37435) - 0.8)), 1)); }))) {
(void)({ const double t77130 = 1.0; set(r_37441, NM(74), Value(t77130), SITE(49015)); t77130; });
}
if ((less(t_37437, Value(1.1), 0) && !shut3_37430)) {
(void)({ double t77132 = (num(get(G14_37426, NM(507), SITE(49016))) - 0.1); f4698(m3_37438, Value(t77132), ({ const Value t77131 = get(G14_37426, NM(2040), SITE(49017)); truthy(t77131) ? t77131 : Value(0.8); }), undefined); });
}
double w_37442 = (shut3_37430 ? (less(t_37437, add(in__37435, Value(0.3)), 0) ? 1.0 : ({ double t77135 = (1.0 - num(({ const Value t77133[] = {t_37437, add(in__37435, Value(0.3)), add(in__37435, Value(2.0))}; call(G.S24_4708, undefined, t77133, uint32_t(3)); }))); Jmax(t77135, (0.16 * num(({ const Value t77134[] = {t_37437, add(in__37435, Value(2.6)), add(in__37435, Value(3.0))}; call(G.S24_4708, undefined, t77134, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(916), {Value(object()), ({ Arr* t77136 = array(3); spread(t77136, get(o_37439, NM(2050), SITE(49018))); spread(t77136, (truthy(r_37441) ? listed({r_37441}) : Value(array()))); t77136->push(m3_37438); Value{t77136}; }), made(SHAPE(917), {Value(w_37442)}), ({ Arr* t77137 = array(2); spread(t77137, (shut3_37430 ? listed({Value(function(w5273, "", 1, {P14_37425, Value(w_37442)}, 2))}) : Value(array()))); spread(t77137, (shut3_37430 ? Value(array()) : get(o_37439, NM(508), SITE(49019)))); Value{t77137}; }), get(z_37440, NM(423), SITE(49020)), ({ Arr* t77138 = array(3); spread(t77138, get(z_37440, NM(454), SITE(49021))); spread(t77138, get(o_37439, NM(330), SITE(49022))); spread(t77138, ((shut3_37430 && less(t_37437, add(in__37435, Value(3.0)), 1)) ? listed({Value(function(w5275, "", 1, {P14_37425, t_37437, in__37435, d_37424}, 2))}) : Value(array()))); Value{t77138}; })});
}
// function 151088
Value w5302(const Call& c) { (void)c;   const Value said_37538 = c.fn->held_()[0]; const Value d_37536 = c.fn->held_()[1];  const Value t77344 = listOf(c[0]); Value t_37539 = element(t77344, 0.0); Value w_37540 = element(t77344, 1.0); Value when_37541 = element(t77344, 2.0); 
return listed({t_37539, w_37540, ({ Value t77345 = get(d_37536, NM(1311), SITE(49193)); f5237(said_37538, w_37540, when_37541, t77345, Value(function(w5303, "", 0, {}, 2))); })});
}
// view 151111
Value w5311(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37563 = c.fn->held_()[0]; const Value a2_37565 = c.fn->held_()[1];  Value t_37572 = c[0]; 
return listed({Value((num(add(add(get(G14_37563, NM(509), SITE(49218)), a2_37565), Value(1.4))) / 2.0)), ({ const Value t77376[] = {Value(1.5), Value(1.2), ({ const Value t77377[] = {t_37572, Value(2.0), Value(5.0)}; call(G.S35_4734, undefined, t77377, uint32_t(3)); })}; call(G.mix30_4731, undefined, t77376, uint32_t(3)); }), Value(1.12)});
}
// keepWear 156157
Value f5371() { Globals& G = *now_; 
Value t_37810 = get(G.host3_4947, NM(907), SITE(49640));
if (truthy(({ const Value t77863 = ({ const Value t77860 = ({ const Value t77858 = ({ const Value t77856 = get(G.S36_4966, NM(2158), SITE(49641)); truthy(t77856) ? t77856 : Value(!equal(get(get(G.S36_4966, NM(2184), SITE(49642)), NM(2185), SITE(49643)), Value(2.0))); }); truthy(t77858) ? t77858 : Value(({ Value t77857 = get(G.S36_4966, NM(2177), SITE(49644)); equal(t77857, ({ 0.0; undefined; })); })); }); truthy(t77860) ? t77860 : Value(({ Value t77859 = get(t_37810, NM(1780), SITE(49645)); equal(t77859, ({ 0.0; undefined; })); })); }); truthy(t77863) ? t77863 : Value((({ Value t77862 = ({ const Value t77861 = global(NM(997), SITE(49646)); invoke(t77861, NM(907), SITE(49647), nullptr, uint32_t(0)); }); (num(t77862) - num(get(G.S36_4966, NM(2182), SITE(49648)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t77865 = get(G.S36_4966, NM(1880), SITE(49653)); Value t77866 = get(G.S36_4966, NM(2177), SITE(49654)); ({ const Value t77864 = listed({Value(Jmax(0.0, num(get(t_37810, NM(1780), SITE(49649))))), Value(Jmax(0.0, num(get(t_37810, NM(1800), SITE(49650))))), get(t_37810, NM(1824), SITE(49651)), Value((less(get(t_37810, NM(1810), SITE(49652)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t77865, t77866, t77864); t77864; }); });
(void)({ const Value t77867 = G.store4_3934; ({ const Value t77868[] = {TX(4352), get(G.S36_4966, NM(1880), SITE(49655))}; invoke(t77867, NM(150), SITE(49656), t77868, uint32_t(2)); }); });
return undefined;
}
Value w5371(const Call& c) { (void)c;  return Value(f5371()); }
// spray 156675
Value f5398(Value v_37898) { Globals& G = *now_; 
(void)(v_37898 = ({ const Value t78202 = v_37898; !truthy(t78202) ? t78202 : call(G.nosOn_5003, undefined, nullptr, uint32_t(0)); }));
if (({ Value t78203 = v_37898; equal(t78203, G.spraying_5005); })) {
return undefined;
}
(void)(G.spraying_5005 = v_37898);
(void)({ const Value t78204 = G.host3_4947; ({ const Value t78205[] = {TX(2552), made(SHAPE(946), {Value(11.0), Value(num(v_37898))})}; invoke(t78204, NM(2174), SITE(50047), t78205, uint32_t(2)); }); });
if (truthy(v_37898)) {
(void)({ const Value t78206[] = {Value(15.0)}; call(G.buzz_4994, undefined, t78206, uint32_t(1)); });
}
return undefined;
}
// constructor 283
Value w5495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79679 = null; set(self, NM(93), t79679, SITE(51661)); t79679; });
(void)({ const double t79680 = 0.0; set(self, NM(2273), Value(t79680), SITE(51662)); t79680; });
(void)({ const double t79681 = 0.0; set(self, NM(1276), Value(t79681), SITE(51663)); t79681; });
(void)({ const double t79682 = 0.0; set(self, NM(601), Value(t79682), SITE(51664)); t79682; });
(void)({ const Value t79683 = Value(array()); set(self, NM(431), t79683, SITE(51665)); t79683; });
(void)({ const double t79684 = 0.0; set(self, NM(863), Value(t79684), SITE(51666)); t79684; });
return self;
}
// function 1375
Value w5593(const Call& c) { (void)c;   const Value F6_38693 = c.fn->held_()[0];  Value id_38697 = c[0]; 
return ({ const Value t80897 = get(F6_38693, NM(596), SITE(52682)); ({ const Value t80898[] = {id_38697}; invoke(t80897, NM(2221), SITE(52683), t80898, uint32_t(1)); }); });
}
// back 2086
Value w5702(const Call& c) { (void)c;   const Value DIN3_39122 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value figured_39138 = c.fn->held_()[2]; const Value LEAN0_39129 = c.fn->held_()[3];  Value p_39195 = c[0]; Value S37_39196 = c[1]; Value D9_39197 = c[2]; 
Value x_39198 = get(p_39195, NM(0), SITE(53528));
(void)({ const Value t81839 = p_39195; ({ const Value t81840[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(4782), TX(205), Value(1.4)}; invoke(t81839, NM(242), SITE(53529), t81840, uint32_t(5)); }); });
(void)({ const Value t81841 = p_39195; ({ const Value t81842[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t81843 = p_39195; ({ const Value t81844[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(4783), TX(4784), TX(4785), TX(4786)}; invoke(t81843, NM(1031), SITE(53530), t81844, uint32_t(8)); }); })}; invoke(t81841, NM(204), SITE(53531), t81842, uint32_t(6)); }); });
(void)({ const Value t81845 = x_39198; invoke(t81845, NM(54), SITE(53532), nullptr, uint32_t(0)); });
(void)({ const Value t81846 = x_39198; invoke(t81846, NM(254), SITE(53533), nullptr, uint32_t(0)); });
{ double i_39199 = 0.0;
for (; (i_39199 < 90.0); (i_39199 = (i_39199 + 1.0))) {
(void)({ const Value t81848 = p_39195; ({ const Value t81849[] = {(truthy(Jmod(i_39199, 3.0)) ? TX(2255) : TX(1463)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_39199 * 2.05))), Value(143.0), Value(((-90.0) + (i_39199 * 2.05)))}; invoke(t81848, NM(195), SITE(53534), t81849, uint32_t(6)); }); });
} }
(void)({ const Value t81850 = x_39198; invoke(t81850, NM(61), SITE(53535), nullptr, uint32_t(0)); });
for (Walk t81851(listed({Value((-69.0)), Value(69.0)})); t81851.next();) { Value m3_39200 = t81851.now();
{
(void)({ const Value t81852 = p_39195; ({ const Value t81853[] = {m3_39200, Value(27.0), Value(68.0), TX(4787)}; invoke(t81852, NM(207), SITE(53536), t81853, uint32_t(4)); }); });
(void)({ const Value t81854 = p_39195; ({ const Value t81855[] = {m3_39200, Value(27.0), Value(66.8), Value(2.6), ({ const Value t81856 = p_39195; ({ const Value t81857[] = {m3_39200, Value(27.0), Value(67.0)}; invoke(t81856, NM(1016), SITE(53537), t81857, uint32_t(3)); }); })}; invoke(t81854, NM(306), SITE(53538), t81855, uint32_t(5)); }); });
(void)({ const Value t81858 = p_39195; ({ const Value t81859[] = {m3_39200, Value(27.0), Value(63.5), TX(2458), TX(4262)}; invoke(t81858, NM(650), SITE(53539), t81859, uint32_t(5)); }); });
}
}
(void)({ const Value t81860 = p_39195; ({ const Value t81861[] = {S37_39196, Value(61.0), made(SHAPE(1020), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4788), TX(4788), TX(4789)}), TX(4790)})}; invoke(t81860, NM(2431), SITE(53540), t81861, uint32_t(3)); }); });
(void)({ const Value t81862 = p_39195; ({ const Value t81863[] = {S37_39196, get(S37_39196, NM(1067), SITE(53541)), get(S37_39196, NM(252), SITE(53542)), Value(61.6), Value(2.4), TX(4790)}; invoke(t81862, NM(869), SITE(53543), t81863, uint32_t(6)); }); });
(void)({ const Value t81864 = p_39195; ({ const Value t81865[] = {S37_39196, Value(42.0), Value(12.5), TX(4788), made(SHAPE(1021), {DIN3_39122, TX(4791)})}; invoke(t81864, NM(2432), SITE(53544), t81865, uint32_t(5)); }); });
(void)({ const Value t81866 = p_39195; ({ const Value t81867[] = {TX(4792), Value((-69.0)), Value(46.0), Value(8.0), TX(4793)}; invoke(t81866, NM(565), SITE(53545), t81867, uint32_t(5)); }); });
(void)({ const Value t81868 = p_39195; ({ const Value t81869[] = {add(TX(4794), get(S37_39196, NM(2433), SITE(53546))), Value((-69.0)), Value(12.0), Value(7.0), TX(4793)}; invoke(t81868, NM(565), SITE(53547), t81869, uint32_t(5)); }); });
(void)f5700(p_39195, 69.0, 27.0, 65.0, f5694(D9_39197), undefined, figured_39138, LEAN0_39129, U2_39121);
(void)({ const Value t81870 = p_39195; ({ const Value t81871[] = {get(U2_39121, NM(86), SITE(53548)), Value(69.0), Value(46.0), Value(8.0), TX(4793)}; invoke(t81870, NM(565), SITE(53549), t81871, uint32_t(5)); }); });
for (Walk t81872(({ const Value t81874 = listed({TX(4751), TX(3546), TX(4752)}); invoke(t81874, NM(3), SITE(53550), nullptr, uint32_t(0)); })); t81872.next();) { const Value t81873 = listOf(t81872.now()); Value i_39201 = element(t81873, 0.0); Value n3_39202 = element(t81873, 1.0);
{
double X_39203 = ((num(i_39201) - 1.0) * 60.0);
(void)({ const Value t81875 = p_39195; ({ const Value t81876[] = {Value(X_39203), Value((-65.0)), Value(22.0), TX(4787)}; invoke(t81875, NM(207), SITE(53551), t81876, uint32_t(4)); }); });
(void)({ const Value t81877 = p_39195; ({ const Value t81878[] = {Value(X_39203), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1022), {Value(4.0), n3_39202, TX(4795), Value(1.4), TX(4788), Value(7.4), Value(0.5), (truthy(i_39201) ? TX(4790) : null)})}; invoke(t81877, NM(1140), SITE(53552), t81878, uint32_t(6)); }); });
}
}
return undefined;
}
// back 2135
Value w5707(const Call& c) { (void)c;   const Value LEAN4_39125 = c.fn->held_()[0];  Value p_39214 = c[0]; Value S37_39215 = c[1]; Value D9_39216 = c[2]; 
(void)({ const Value t81905 = p_39214; ({ const Value t81906[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -106.0, 44.0, -86.0, 150.0, -78.0, 154.0, 70.0, 44.0, 88.0, -56.0, 106.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(4801), TX(4802), Value(1.4)}; invoke(t81905, NM(242), SITE(53567), t81906, uint32_t(5)); }); });
(void)({ const Value t81907 = p_39214; ({ const Value t81908[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(4778)}; invoke(t81907, NM(207), SITE(53568), t81908, uint32_t(4)); }); });
(void)({ const Value t81909 = p_39214; ({ const Value t81910[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(2404)}; invoke(t81909, NM(306), SITE(53569), t81910, uint32_t(5)); }); });
(void)({ const Value t81911 = p_39214; ({ const Value t81912[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(4803), TX(4804)}; invoke(t81911, NM(650), SITE(53570), t81912, uint32_t(5)); }); });
(void)({ const Value t81913 = p_39214; ({ const Value t81914[] = {S37_39215, get(S37_39215, NM(1067), SITE(53571)), get(S37_39215, NM(252), SITE(53572)), Value(87.0), Value(8.0), TX(4805)}; invoke(t81913, NM(869), SITE(53573), t81914, uint32_t(6)); }); });
(void)({ const Value t81915 = p_39214; ({ const Value t81916[] = {S37_39215, Value(91.0), made(SHAPE(1023), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(4806), TX(4806), TX(256)})})}; invoke(t81915, NM(2431), SITE(53574), t81916, uint32_t(3)); }); });
(void)({ const Value t81917 = p_39214; ({ const Value t81918[] = {S37_39215, Value(65.0), Value(14.5), TX(4806), made(SHAPE(1021), {LEAN4_39125, TX(4807)})}; invoke(t81917, NM(2432), SITE(53575), t81918, uint32_t(5)); }); });
(void)({ const Value t81919 = p_39214; ({ const Value t81920[] = {add(add(TX(4794), get(S37_39215, NM(2433), SITE(53576))), TX(4808)), Value((-56.0)), Value(32.0), Value(8.0), TX(4809), made(SHAPE(956), {Value(1.0)})}; invoke(t81919, NM(565), SITE(53577), t81920, uint32_t(6)); }); });
(void)({ const Value t81921 = p_39214; ({ const Value t81922[] = {TX(4810), Value((-56.0)), Value((-30.0)), Value(6.6), TX(4811), made(SHAPE(956), {Value(1.0)})}; invoke(t81921, NM(565), SITE(53578), t81922, uint32_t(6)); }); });
(void)({ const Value t81923 = p_39214; ({ const Value t81924[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(4812), TX(4813)}; invoke(t81923, NM(204), SITE(53579), t81924, uint32_t(7)); }); });
(void)({ const Value t81925 = p_39214; ({ const Value t81926[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4223), TX(4814), Value(1.2)}; invoke(t81925, NM(204), SITE(53580), t81926, uint32_t(8)); }); });
(void)({ const Value t81927 = p_39214; ({ const Value t81928[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(4815), TX(4816)}; invoke(t81927, NM(204), SITE(53581), t81928, uint32_t(7)); }); });
{ double i_39217 = 0.0;
for (; (i_39217 < 5.0); (i_39217 = (i_39217 + 1.0))) {
(void)({ const Value t81930 = p_39214; ({ const Value t81931[] = {Value((58.0 + (i_39217 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(4817)}; invoke(t81930, NM(204), SITE(53582), t81931, uint32_t(6)); }); });
} }
return undefined;
}
// function 3239
Value w5791(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39793 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_39798 = c.fn->held_()[3]; const Value hub2_39799 = c.fn->held_()[4];  Value f3_39800 = c[0]; Value i_39801 = c[1]; 
const Value t83568 = listOf(element(get(self, NM(1121), SITE(54530)), i_39801)); Value x_39802 = element(t83568, 0.0); Value y_39803 = element(t83568, 1.0); double r_39804 = (less(i_39801, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t83569 = p_39793; ({ const Value t83570[] = {x_39802, add(y_39803, Value(6.0)), ({ const Value t83571[] = {Value(((-60.0) + (120.0 * num(({ const Value t83572[] = {f3_39800, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83572, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83571, uint32_t(1)); }), TX(4826), Value(r_39804), Value(2.0), N8_39798, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t83569, NM(522), SITE(54531), t83570, uint32_t(9)); }); });
(void)({ const Value t83573 = p_39793; ({ const Value t83574[] = {x_39802, add(y_39803, Value(6.0)), Value(3.0), hub2_39799}; invoke(t83573, NM(207), SITE(54532), t83574, uint32_t(4)); }); });
return undefined;
}
// max 3259
Value w5792(const Call& c) { (void)c;      
return Value(7000.0);
}
// tape2 3381
Value f5803(Value s2_39899, Value x_39900, Value y_39901, double w_39902, Value p_39892) { if (missing(w_39902)) w_39902 = 40.0; 
(void)({ const Value t83814 = p_39892; ({ const Value t83815[] = {Value((num(x_39900) - (w_39902 / 2.0))), Value((num(y_39901) - 4.6)), Value(w_39902), Value(9.2), Value(1.0), TX(4945), TX(4984), Value(0.5)}; invoke(t83814, NM(204), SITE(54666), t83815, uint32_t(8)); }); });
(void)({ const Value t83816 = p_39892; ({ const Value t83817[] = {s2_39899, x_39900, y_39901, Value(6.0), TX(5234), made(SHAPE(1052), {TX(5235), Value(700.0), Value((w_39902 - 5.0)), Value(5.0)})}; invoke(t83816, NM(565), SITE(54667), t83817, uint32_t(6)); }); });
return undefined;
}
// live 3530
Value w5814(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_39114 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value press3_39117 = c.fn->held_()[4]; const Value fuel2_39116 = c.fn->held_()[5]; const Value clk2_39110 = c.fn->held_()[6]; const Value SANS3_39123 = c.fn->held_()[7]; const Value SOFT7_39127 = c.fn->held_()[8]; const Value U2_39121 = c.fn->held_()[9];  Value p_39981 = c[0]; Value S37_39982 = c[1]; Value D9_39983 = c[2]; Value v_39984 = c[3]; 
Value t_39985 = get(v_39984, NM(93), SITE(54781)); Value N8_39986 = TX(5273); Value hub2_39987 = TX(231);
(void)({ const Value t84015 = listed({({ const Value t84009[] = {t_39985}; call(oilT2_39114, undefined, t84009, uint32_t(1)); }), ({ const Value t84010[] = {t_39985}; call(water5_39115, undefined, t84010, uint32_t(1)); }), ({ const Value t84011[] = {t_39985}; call(oilP2_39113, undefined, t84011, uint32_t(1)); }), ({ const Value t84012[] = {({ const Value t84013[] = {t_39985, D9_39983}; call(press3_39117, undefined, t84013, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp50_39112, undefined, t84012, uint32_t(3)); }), ({ const Value t84014[] = {t_39985, D9_39983}; call(fuel2_39116, undefined, t84014, uint32_t(2)); })}); ({ const Value t84016[] = {Value(function(w5815, "", 2, {p_39981, clk2_39110, clamp50_39112, N8_39986, hub2_39987, self}, 2))}; invoke(t84015, NM(12), SITE(54782), t84016, uint32_t(1)); }); });
(void)({ const Value t84022 = listed({listed({TX(5092), ({ const Value t84017 = get(v_39984, NM(171), SITE(54783)); !truthy(t84017) ? t84017 : Value(!truthy(get(t_39985, NM(2178), SITE(54784)))); })}), listed({TX(5092), ({ const Value t84020 = ({ const Value t84018 = get(v_39984, NM(171), SITE(54785)); !truthy(t84018) ? t84018 : get(t_39985, NM(2178), SITE(54786)); }); !truthy(t84020) ? t84020 : Value(less(({ const Value t84019 = get(t_39985, NM(2419), SITE(54787)); truthy(t84019) ? t84019 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84021 = get(v_39984, NM(171), SITE(54788)); !truthy(t84021) ? t84021 : Value(!!truthy(get(t_39985, NM(2445), SITE(54789)))); })}), listed({TX(5092), Value(!!truthy(get(t_39985, NM(522), SITE(54790))))})}); ({ const Value t84023[] = {Value(function(w5816, "", 2, {p_39981}, 2))}; invoke(t84022, NM(12), SITE(54791), t84023, uint32_t(1)); }); });
(void)f5693(p_39981, get(v_39984, NM(867), SITE(54792)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84024 = p_39981; ({ const Value t84025[] = {get(v_39984, NM(57), SITE(54793)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t84026 = v_39984; ({ const Value t84027[] = {TX(5032), TX(5216)}; invoke(t84026, NM(196), SITE(54794), t84027, uint32_t(2)); }); }), ({ Obj* t84028 = object(2); copyInto(t84028, SANS3_39123); t84028->put(NM(2400), Value(15.0)); Value{t84028}; })}; invoke(t84024, NM(2430), SITE(54795), t84025, uint32_t(6)); }); });
for (Walk t84029(listed({listed({Value((-58.0)), ({ const Value t84031[] = {Value(((-125.0) + (250.0 * num(f5698(v_39984, f5694(D9_39983), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84031, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t84032 = p_39981; ({ const Value t84033[] = {S37_39982, get(v_39984, NM(28), SITE(54796))}; invoke(t84032, NM(1353), SITE(54797), t84033, uint32_t(2)); }); })})})); t84029.next();) { const Value t84030 = listOf(t84029.now()); Value X_39999 = element(t84030, 0.0); Value w_40000 = element(t84030, 1.0);
{
(void)({ const Value t84034 = p_39981; ({ const Value t84035[] = {X_39999, Value(4.0), w_40000, TX(4797), Value(51.0), Value(2.8), N8_39986, Value(0.0)}; invoke(t84034, NM(522), SITE(54798), t84035, uint32_t(8)); }); });
(void)({ const Value t84036 = p_39981; ({ const Value t84037[] = {X_39999, Value(4.0), Value(9.6), hub2_39987}; invoke(t84036, NM(207), SITE(54799), t84037, uint32_t(4)); }); });
(void)({ const Value t84038 = p_39981; ({ const Value t84039[] = {X_39999, Value(4.0), Value(9.6), Value(0.9), TX(5274)}; invoke(t84038, NM(306), SITE(54800), t84039, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3599
Value w5821(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40024 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40029 = c.fn->held_()[3]; const Value hub2_40030 = c.fn->held_()[4];  Value f3_40031 = c[0]; Value i_40032 = c[1]; 
const Value t84139 = listOf(element(get(self, NM(1121), SITE(54864)), i_40032)); Value X_40033 = element(t84139, 0.0); Value y_40034 = element(t84139, 1.0); Value r_40035 = element(t84139, 5.0); double q2_40036 = (num(r_40035) / 26.0);
(void)({ const Value t84140 = p_40024; ({ const Value t84141[] = {X_40033, y_40034, ({ const Value t84142[] = {Value(((-120.0) + (240.0 * num(({ const Value t84143[] = {f3_40031, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84143, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84142, uint32_t(1)); }), TX(4826), Value((21.0 * q2_40036)), Value(2.2), N8_40029, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84140, NM(522), SITE(54865), t84141, uint32_t(9)); }); });
(void)({ const Value t84144 = p_40024; ({ const Value t84145[] = {X_40033, y_40034, Value((5.0 * q2_40036)), hub2_40030}; invoke(t84144, NM(207), SITE(54866), t84145, uint32_t(4)); }); });
(void)({ const Value t84146 = p_40024; ({ const Value t84147[] = {X_40033, y_40034, Value((5.0 * q2_40036)), Value(0.7), TX(5274)}; invoke(t84146, NM(306), SITE(54867), t84147, uint32_t(5)); }); });
return undefined;
}
// figs 4698
Value w5884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_40399 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_40418 = c[0]; Value px3_40419 = c[1]; Value py2_40420 = c[2]; Box* h4_40421 = box(c[3]); Value color_40422 = c[4]; Value t84986 = c[5]; if (t84986.undef()) t84986 = Value(object()); Value st4_40423 = t84986; Value t84987 = c[6]; if (t84987.undef()) t84987 = Value(0.0); Value rot_40424 = t84987; 
(void)(s2_40418 = Value(toStr(s2_40418)));
Value x_40425 = get(self, NM(0), SITE(55355)); const Value t84988 = st4_40423; needObject(t84988); Value t84989 = get(t84988, NM(32), SITE(55356)); if (t84989.undef()) t84989 = Value(0.6); Value w_40426 = t84989; Value t84990 = get(t84988, NM(93), SITE(55357)); if (t84990.undef()) t84990 = Value(0.14); Value t_40427 = t84990; Value t84991 = get(t84988, NM(97), SITE(55358)); if (t84991.undef()) t84991 = Value(1.0); Value r_40428 = t84991; Value t84992 = get(t84988, NM(2423), SITE(55359)); if (t84992.undef()) t84992 = Value(0.0); Value sl_40429 = t84992; Value t84993 = get(t84988, NM(267), SITE(55360)); if (t84993.undef()) t84993 = Value(0.24); Value gap3_40430 = t84993; Value t84994 = get(t84988, NM(565), SITE(55361)); if (t84994.undef()) t84994 = TX(647); Value cap3_40431 = t84994; Value t84995 = get(t84988, NM(2400), SITE(55362)); if (t84995.undef()) t84995 = Value(0.0); Value fit3_40432 = t84995; Value t84996 = get(t84988, NM(1199), SITE(55363)); if (t84996.undef()) t84996 = Value(0.0); Value jit_40433 = t84996; Value t84997 = get(t84988, NM(234), SITE(55364)); if (t84997.undef()) t84997 = Value(0.0); Value al_40434 = t84997;
(void)(h4_40421->v = Value(({ Value t84998 = h4_40421->v; Jmax(num(t84998), (7.0 / num(get(self, NM(107), SITE(55365))))); })));
double G14_40436 = (num(gap3_40430) * num(h4_40421->v));
double total2_40437 = (-G14_40436);
for (Walk t84999(s2_40418); t84999.next();) { Value c2_40445 = t84999.now();
(void)(total2_40437 = ({ double t85000 = total2_40437; (t85000 + (f5885(c2_40445, r_40428, w_40426, h4_40421) + G14_40436)); }));
}
double outer_40438 = ({ double t85001 = total2_40437; (t85001 + (num(t_40427) * num(h4_40421->v))); }); double sx_40439 = (truthy(fit3_40432) ? Jmin(1.0, (num(fit3_40432) / outer_40438)) : 1.0);
(void)({ const Value t85002 = x_40425; invoke(t85002, NM(54), SITE(55366), nullptr, uint32_t(0)); });
(void)({ const Value t85003 = x_40425; ({ const Value t85004[] = {px3_40419, py2_40420}; invoke(t85003, NM(153), SITE(55367), t85004, uint32_t(2)); }); });
if (truthy(rot_40424)) {
(void)({ const Value t85005 = x_40425; ({ const Value t85006[] = {rot_40424}; invoke(t85005, NM(526), SITE(55368), t85006, uint32_t(1)); }); });
}
if (truthy(sl_40429)) {
(void)({ const Value t85007 = x_40425; ({ const Value t85008[] = {Value(1.0), Value(0.0), Value((-num(sl_40429))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t85007, NM(1462), SITE(55369), t85008, uint32_t(6)); }); });
}
(void)({ const Value t85009 = x_40425; ({ const Value t85010[] = {Value(sx_40439), Value(1.0)}; invoke(t85009, NM(128), SITE(55370), t85010, uint32_t(2)); }); });
double p_40440 = (truthy(al_40434) ? (less(al_40434, Value(0.0), 1) ? ({ double t85011 = (-total2_40437); (t85011 - ((num(t_40427) * num(h4_40421->v)) / 2.0)); }) : ((num(t_40427) * num(h4_40421->v)) / 2.0)) : ((-total2_40437) / 2.0));
double p0_40441 = p_40440;
(void)({ const Value t85012 = color_40422; set(x_40425, NM(131), t85012, SITE(55371)); t85012; });
(void)({ const double t85013 = (num(t_40427) * num(h4_40421->v)); set(x_40425, NM(135), Value(t85013), SITE(55372)); t85013; });
(void)({ const Value t85014 = cap3_40431; set(x_40425, NM(130), t85014, SITE(55373)); t85014; });
(void)({ const Value t85015 = ((less(r_40428, Value(0.5), 1) || equal(cap3_40431, TX(70))) ? TX(70) : TX(1326)); set(x_40425, NM(129), t85015, SITE(55374)); t85015; });
(void)({ const double t85016 = 3.0; set(x_40425, NM(2448), Value(t85016), SITE(55375)); t85016; });
(void)({ const Value t85017 = x_40425; invoke(t85017, NM(132), SITE(55376), nullptr, uint32_t(0)); });
double ih_40442 = ({ Value t85018 = h4_40421->v; (num(t85018) * (1.0 - num(t_40427))); }); double T4_40443 = ((-ih_40442) / 2.0);
for (Walk t85019(s2_40418); t85019.next();) { Value c2_40446 = t85019.now();
{
double cw_40447 = f5885(c2_40446, r_40428, w_40426, h4_40421); double L2_40448 = ({ double t85020 = p_40440; (t85020 + ((equal(c2_40446, TX(4313)) && less(r_40428, Value(0.5), 1)) ? ((-cw_40447) * 0.12) : 0.0)); });
for (Walk t85021(({ const Value t85023 = element(G.GL_171, c2_40446); truthy(t85023) ? t85023 : Value(array()); })); t85021.next();) { const Value t85022 = listOf(t85021.now()); Value shut3_40449 = element(t85022, 0.0); Value q2_40450 = tail(t85022, 1);
{
double n3_40451 = (num(lengthOf(q2_40450, SITE(55377))) / 2.0);
(void)({ const Value t85024 = x_40425; ({ const Value t85025[] = {Value(f5886(0.0, L2_40448, q2_40450, cw_40447, jit_40433, px3_40419, h4_40421)), Value(f5887(0.0, T4_40443, q2_40450, ih_40442, jit_40433, py2_40420, h4_40421))}; invoke(t85024, NM(139), SITE(55378), t85025, uint32_t(2)); }); });
{ double i_40456 = 1.0;
for (; (i_40456 < (n3_40451 - 1.0)); (i_40456 = (i_40456 + 1.0))) {
{
if (truthy(element(G.SHARP_172, c2_40446))) {
{
(void)({ const Value t85027 = x_40425; ({ const Value t85028[] = {Value(f5886(i_40456, L2_40448, q2_40450, cw_40447, jit_40433, px3_40419, h4_40421)), Value(f5887(i_40456, T4_40443, q2_40450, ih_40442, jit_40433, py2_40420, h4_40421))}; invoke(t85027, NM(138), SITE(55379), t85028, uint32_t(2)); }); });
continue;
}
}
double a2_40457 = ({ double t85031 = ({ double t85029 = f5886(i_40456, L2_40448, q2_40450, cw_40447, jit_40433, px3_40419, h4_40421); (t85029 - f5886((i_40456 - 1.0), L2_40448, q2_40450, cw_40447, jit_40433, px3_40419, h4_40421)); }); Jhypot(t85031, ({ double t85030 = f5887(i_40456, T4_40443, q2_40450, ih_40442, jit_40433, py2_40420, h4_40421); (t85030 - f5887((i_40456 - 1.0), T4_40443, q2_40450, ih_40442, jit_40433, py2_40420, h4_40421)); })); }); double b_40458 = ({ double t85034 = ({ double t85032 = f5886((i_40456 + 1.0), L2_40448, q2_40450, cw_40447, jit_40433, px3_40419, h4_40421); (t85032 - f5886(i_40456, L2_40448, q2_40450, cw_40447, jit_40433, px3_40419, h4_40421)); }); Jhypot(t85034, ({ double t85033 = f5887((i_40456 + 1.0), T4_40443, q2_40450, ih_40442, jit_40433, py2_40420, h4_40421); (t85033 - f5887(i_40456, T4_40443, q2_40450, ih_40442, jit_40433, py2_40420, h4_40421)); })); }); bool sharp_40459 = (((equal(c2_40446, TX(5230)) && (i_40456 > 3.0)) || ((equal(c2_40446, TX(5230)) && (i_40456 == 3.0)) && less(r_40428, Value(0.5), 0))) || (equal(c2_40446, TX(5153)) && (i_40456 < 3.0)));
(void)({ const Value t85035 = x_40425; ({ const Value t85036[] = {Value(f5886(i_40456, L2_40448, q2_40450, cw_40447, jit_40433, px3_40419, h4_40421)), Value(f5887(i_40456, T4_40443, q2_40450, ih_40442, jit_40433, py2_40420, h4_40421)), Value(f5886((i_40456 + 1.0), L2_40448, q2_40450, cw_40447, jit_40433, px3_40419, h4_40421)), Value(f5887((i_40456 + 1.0), T4_40443, q2_40450, ih_40442, jit_40433, py2_40420, h4_40421)), Value((sharp_40459 ? 0.0 : (num(r_40428) * Jmin(Jmin(Jmin((cw_40447 * 0.5), (ih_40442 * 0.27)), (a2_40457 * 0.98)), (b_40458 * 0.98)))))}; invoke(t85035, NM(2449), SITE(55380), t85036, uint32_t(5)); }); });
}
} }
(void)({ const Value t85037 = x_40425; ({ const Value t85038[] = {Value(f5886((n3_40451 - 1.0), L2_40448, q2_40450, cw_40447, jit_40433, px3_40419, h4_40421)), Value(f5887((n3_40451 - 1.0), T4_40443, q2_40450, ih_40442, jit_40433, py2_40420, h4_40421))}; invoke(t85037, NM(138), SITE(55381), t85038, uint32_t(2)); }); });
if (truthy(shut3_40449)) {
(void)({ const Value t85039 = x_40425; invoke(t85039, NM(137), SITE(55382), nullptr, uint32_t(0)); });
}
}
}
(void)(p_40440 = (p_40440 + (cw_40447 + G14_40436)));
}
}
(void)({ const Value t85040 = x_40425; invoke(t85040, NM(136), SITE(55383), nullptr, uint32_t(0)); });
(void)({ Value t85042; t85042 = ({ const Value t85043 = _Pen_40399->v; const Value t85044 = get(t85043, NM(451), SITE(55384)); if (t85044.none()) goto L85041; ({ const Value t85045[] = {x_40425, s2_40418, Value((p0_40441 - ((num(t_40427) * num(h4_40421->v)) / 2.0))), Value(((-num(h4_40421->v)) / 2.0)), Value(outer_40438), h4_40421->v}; call(t85044, t85043, t85045, uint32_t(6)); }); }); L85041: t85042; });
(void)({ const Value t85046 = x_40425; invoke(t85046, NM(61), SITE(55385), nullptr, uint32_t(0)); });
return Value((outer_40438 * sx_40439));
}
// pos 6122
Value w6002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41161 = c[0]; Value r_41162 = c[1]; 
Value f3_41163 = ({ const Value t87034[] = {Value((num(r_41162) / num(get(S37_41161, NM(252), SITE(56648)))))}; call(G.clamp3_167, undefined, t87034, uint32_t(1)); }); const Value t87037 = listOf(({ const Value t87035 = self; ({ const Value t87036[] = {f3_41163, Value(1.0)}; invoke(t87035, NM(6), SITE(56649), t87036, uint32_t(2)); }); })); Value a2_41164 = element(t87037, 0.0); Value b_41165 = element(t87037, 1.0);
return (less(f3_41163, Value(0.34), 0) ? listed({add(a2_41164, Value(6.0)), add(b_41165, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_41164, Value(3.0)), ({ Value t87038 = add(b_41165, Value(8.0)); add(t87038, Value((num(f3_41163) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// function 6349
Value w6026(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_41274 = num(c.fn->held_()[0]); const Value p_41270 = c.fn->held_()[1];  Value i_41277 = c[0]; Value f3_41278 = c[1]; 
if (less(f3_41278, Value(k_41274), 2)) {
(void)({ const Value t87365 = self; ({ const Value t87366[] = {p_41270, f3_41278, TX(5769)}; invoke(t87365, NM(423), SITE(56867), t87366, uint32_t(3)); }); });
}
return undefined;
}
// back 6407
Value w6031(const Call& c) { Globals& G = *now_; (void)c;     Value p_41299 = c[0]; Value S37_41300 = c[1]; Value D9_41301 = c[2]; 
(void)({ const Value t87423 = p_41299; ({ const Value t87424[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(5785)}; invoke(t87423, NM(306), SITE(56903), t87424, uint32_t(5)); }); });
(void)({ const Value t87425 = p_41299; ({ const Value t87426[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(5786)}; invoke(t87425, NM(306), SITE(56904), t87426, uint32_t(5)); }); });
(void)({ const Value t87427 = p_41299; ({ const Value t87428[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(5787)}; invoke(t87427, NM(306), SITE(56905), t87428, uint32_t(5)); }); });
{ double i_41302 = 0.0;
for (; (i_41302 < 40.0); (i_41302 = (i_41302 + 1.0))) {
{
double a2_41303 = (({ double t87430 = i_41302; (t87430 * G.TAU3_166); }) / 40.0);
(void)({ const Value t87431 = p_41299; ({ const Value t87432[] = {TX(5788), Value(1.0), Value((std::cos(a2_41303) * 89.0)), Value((std::sin(a2_41303) * 89.0)), Value((std::cos(a2_41303) * 99.0)), Value((std::sin(a2_41303) * 99.0))}; invoke(t87431, NM(195), SITE(56906), t87432, uint32_t(6)); }); });
}
} }
for (Walk t87433(listed({Value((-1.0)), Value(1.0)})); t87433.next();) { Value m3_41304 = t87433.now();
(void)({ const Value t87434 = p_41299; ({ const Value t87435[] = {listed({Value((num(m3_41304) * 70.0)), Value((-9.0)), Value((num(m3_41304) * 90.0)), Value((-7.0)), Value((num(m3_41304) * 90.0)), Value(7.0), Value((num(m3_41304) * 70.0)), Value(9.0)}), Value(0.0), TX(5789)}; invoke(t87434, NM(242), SITE(56907), t87435, uint32_t(3)); }); });
}
(void)({ const Value t87436 = p_41299; ({ const Value t87437[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t87438 = p_41299; ({ const Value t87439[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t87438, NM(2443), SITE(56908), t87439, uint32_t(3)); }); })}; invoke(t87436, NM(207), SITE(56909), t87437, uint32_t(4)); }); });
(void)({ const Value t87440 = p_41299; ({ const Value t87441[] = {Value(0.0), Value(0.0), Value(82.5), TX(2477)}; invoke(t87440, NM(207), SITE(56910), t87441, uint32_t(4)); }); });
(void)({ const Value t87442 = p_41299; ({ const Value t87443[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t87444 = p_41299; ({ const Value t87445[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t87444, NM(1016), SITE(56911), t87445, uint32_t(3)); }); })}; invoke(t87442, NM(207), SITE(56912), t87443, uint32_t(4)); }); });
(void)({ const Value t87446 = p_41299; ({ const Value t87447[] = {Value(0.0), Value(4.0), Value(52.0), TX(4804)}; invoke(t87446, NM(207), SITE(56913), t87447, uint32_t(4)); }); });
(void)({ const Value t87448 = p_41299; ({ const Value t87449[] = {S37_41300, Value(51.0), made(SHAPE(1060), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5273), TX(5273), Value(0.0)}), TX(5790)})}; invoke(t87448, NM(2431), SITE(56914), t87449, uint32_t(3)); }); });
(void)({ const Value t87450 = p_41299; ({ const Value t87451[] = {S37_41300, get(S37_41300, NM(1067), SITE(56915)), get(S37_41300, NM(252), SITE(56916)), Value(50.6), Value(2.0), TX(5790)}; invoke(t87450, NM(869), SITE(56917), t87451, uint32_t(6)); }); });
(void)({ const Value t87452 = p_41299; ({ const Value t87453[] = {S37_41300, Value(35.0), Value(11.5), TX(5273), made(SHAPE(1021), {G.SANS_189, TX(5791)})}; invoke(t87452, NM(2432), SITE(56918), t87453, uint32_t(5)); }); });
{ double i_41305 = 0.0;
for (; (i_41305 < 5.0); (i_41305 = (i_41305 + 1.0))) {
{
Value a2_41306 = ({ const Value t87455[] = {Value(((-76.0) + (i_41305 * 38.0)))}; call(G.clk_168, undefined, t87455, uint32_t(1)); });
(void)({ const Value t87456 = p_41299; ({ const Value t87457[] = {Value((std::cos(num(a2_41306)) * 68.0)), Value((4.0 + (std::sin(num(a2_41306)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1088), {Value(4.0), TX(4994), Value(1.0)})}; invoke(t87456, NM(1140), SITE(56919), t87457, uint32_t(6)); }); });
}
} }
(void)({ const Value t87458 = p_41299; ({ const Value t87459[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(4778), TX(5588)}; invoke(t87458, NM(204), SITE(56920), t87459, uint32_t(7)); }); });
(void)({ const Value t87460 = p_41299; ({ const Value t87461[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(4778), TX(5588)}; invoke(t87460, NM(204), SITE(56921), t87461, uint32_t(7)); }); });
return undefined;
}
// cell 8966
Value w6198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_41984 = c[0]; 
Value b_41985 = ({ const Value t89031 = get(self, NM(1573), SITE(58110)); ({ const Value t89032[] = {i_41984}; invoke(t89031, NM(147), SITE(58111), t89032, uint32_t(1)); }); });
if (({ Value t89033 = b_41985; !equal(t89033, ({ 0.0; undefined; })); })) {
return b_41985;
}
Value w_41986 = get(self, NM(32), SITE(58112)); Value sd_41987 = get(w_41986, NM(72), SITE(58113)); Value RG_41989 = get(get(w_41986, NM(62), SITE(58114)), NM(365), SITE(58115));
(void)(b_41985 = null);
{ double t_41991 = 0.0;
for (; ((t_41991 < 7.0) && !truthy(b_41985)); (t_41991 = (t_41991 + 1.0))) {
{
double s2_41992 = ({ Value t89037 = ({ Value t89036 = add(i_41984, Value(0.2)); add(t89036, Value((0.6 * num(({ const Value t89035[] = {sd_41987, Value((2620.0 + t_41991)), i_41984}; call(G.hash_29, undefined, t89035, uint32_t(3)); }))))); }); (num(t89037) * G.CELL2_311); }); const Value t89040 = listOf(({ const Value t89038 = w_41986; ({ const Value t89039[] = {Value(s2_41992)}; invoke(t89038, NM(373), SITE(58116), t89039, uint32_t(1)); }); })); Value ka_41993 = element(t89040, 0.0); Value kb_41994 = element(t89040, 1.0); Value u_41995 = element(t89040, 2.0); Value name_41996 = (less(u_41995, Value(0.5), 1) ? kb_41994 : ka_41993); Value T4_41997 = element(get(self, NM(926), SITE(58117)), name_41996);
if ((!truthy(T4_41997) || ({ Value t89041 = f6199(0.0, sd_41987, i_41984); less(t89041, element(T4_41997, 0.0), 1); }))) {
continue;
}
(void)(b_41985 = ({ const Value t89042 = self; ({ const Value t89043[] = {Value(s2_41992), element(T4_41997, (1.0 + ({ double t89046 = ({ double t89045 = std::floor(({ Value t89044 = f6199(1.0, sd_41987, i_41984); (num(t89044) * (num(lengthOf(T4_41997, SITE(58118))) - 1.0)); })); (t89045 + double(i32(t_41991) >> (u32(1.0) & 31))); }); Jmod(t89046, (num(lengthOf(T4_41997, SITE(58119))) - 1.0)); }))), name_41996, i_41984, Value(t_41991)}; invoke(t89042, NM(998), SITE(58120), t89043, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1573), SITE(58121)), NM(148), SITE(58122)), Value(400.0), 1)) {
(void)({ const Value t89047 = get(self, NM(1573), SITE(58123)); invoke(t89047, NM(149), SITE(58124), nullptr, uint32_t(0)); });
}
(void)({ const Value t89048 = get(self, NM(1573), SITE(58125)); ({ const Value t89049[] = {i_41984, b_41985}; invoke(t89048, NM(150), SITE(58126), t89049, uint32_t(2)); }); });
return b_41985;
}
// ground 9058
Value w6212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_42068 = c[0]; Value z_42069 = c[1]; Value h4_42070 = c[2]; 
if (((({ Value t89189 = get(self, NM(100), SITE(58268)); equal(t89189, ({ 0.0; undefined; })); }) || less(X_42068, get(self, NM(100), SITE(58269)), 0)) || less(X_42068, get(self, NM(169), SITE(58270)), 1))) {
(void)({ const Value t89190 = self; ({ const Value t89191[] = {X_42068, X_42068}; invoke(t89190, NM(83), SITE(58271), t89191, uint32_t(2)); }); });
}
for (Walk t89192(get(self, NM(156), SITE(58272))); t89192.next();) { Value b_42071 = t89192.now();
{
double a2_42072 = ({ double t89193 = std::fabs((num(X_42068) - num(get(b_42071, NM(81), SITE(58273))))); (t89193 / num(get(b_42071, NM(314), SITE(58274)))); });
if (({ double t89195 = (a2_42072 * num(get(b_42071, NM(314), SITE(58275)))); less(Value(t89195), ({ const Value t89194[] = {b_42071}; call(G.wide_316, undefined, t89194, uint32_t(1)); }), 1); })) {
continue;
}
double q2_42073 = (1.0 - num(({ const Value t89196[] = {Value(a2_42072), Value(1.0), Value(1.6)}; call(G.ease_28, undefined, t89196, uint32_t(3)); }))); Value S37_42074 = ({ const Value t89197 = self; ({ const Value t89198[] = {b_42071, X_42068}; invoke(t89197, NM(316), SITE(58276), t89198, uint32_t(2)); }); }); Value n3_42075 = (truthy(S37_42074) ? element(S37_42074, 0.0) : (truthy(get(get(b_42071, NM(107), SITE(58279)), NM(304), SITE(58280))) ? element(({ const Value t89199 = self; ({ const Value t89200[] = {b_42071, X_42068, Value(true)}; invoke(t89199, NM(316), SITE(58277), t89200, uint32_t(3)); }); }), 0.0) : get(b_42071, NM(523), SITE(58278)))); Value F6_42076 = (truthy(S37_42074) ? element(S37_42074, 1.0) : n3_42075); Value L2_42077 = get(b_42071, NM(190), SITE(58281));
if (truthy(({ const Value t89202 = ({ const Value t89201 = S37_42074; !truthy(t89201) ? t89201 : Value(less(z_42069, n3_42075, 3)); }); !truthy(t89202) ? t89202 : Value(less(z_42069, F6_42076, 2)); }))) {
{
(void)(h4_42070 = Value(({ double t89204 = ({ Value t89203 = h4_42070; Jmax(num(t89203), (num(L2_42077) - 9.0)); }); Jmin(t89204, (num(L2_42077) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_42071, NM(107), SITE(58282)), NM(304), SITE(58283))) && !equal(get(b_42071, NM(9), SITE(58284)), TX(1942)))) {
{
double u_42080 = ({ double t89205 = (num(X_42068) - num(get(b_42071, NM(81), SITE(58285)))); (t89205 / num(get(b_42071, NM(314), SITE(58286)))); }); double v_42081 = ({ double t89206 = std::log((num(z_42069) / num(get(b_42071, NM(523), SITE(58287))))); (t89206 / num(get(b_42071, NM(65), SITE(58288)))); }); double e_42082 = Jhypot(u_42080, v_42081); double g_42083 = (({ double t89207 = (u_42080 / num(get(b_42071, NM(314), SITE(58289)))); Jhypot(t89207, (v_42081 / (num(get(b_42071, NM(65), SITE(58290))) * num(z_42069)))); }) / Jmax(e_42082, 0.01)); double d_42084 = Jmax(0.0, ((e_42082 - 1.0) / Jmax(g_42083, 0.000001)));
(void)(h4_42070 = ({ const Value t89208[] = {h4_42070, Value(({ Value t89210 = h4_42070; Jmin(num(t89210), num(add(({ Value t89209 = add(L2_42077, Value((less(z_42069, F6_42076, 1) ? 1.6 : 0.6))); add(t89209, Value((d_42084 * (less(z_42069, get(b_42071, NM(523), SITE(58291)), 1) ? 0.2 : 0.1)))); }), Value(((d_42084 * d_42084) / 700.0))))); })), ({ const Value t89211[] = {z_42069, Value((num(get(b_42071, NM(173), SITE(58292))) * 0.6)), Value((num(get(b_42071, NM(173), SITE(58293))) * 0.95))}; call(G.ease_28, undefined, t89211, uint32_t(3)); })}; call(G.mix_26, undefined, t89208, uint32_t(3)); }));
double D9_42085 = ({ double t89212 = (Jmax(0.0, (a2_42072 - 1.0)) * num(get(b_42071, NM(314), SITE(58294)))); (t89212 + (Jmax(0.0, (num(z_42069) - (3.0 * num(get(b_42071, NM(305), SITE(58295)))))) * 0.12)); });
(void)(h4_42070 = Value(({ Value t89213 = h4_42070; Jmax(num(t89213), ((num(add(L2_42077, Value(0.4))) - (D9_42085 * 0.12)) - ((D9_42085 * D9_42085) / 700.0))); })));
}
}
double away3_42078 = (Jmax(0.0, (a2_42072 - 1.0)) * num(get(b_42071, NM(314), SITE(58296)))); double side7_42079 = ((away3_42078 * 0.22) + ((away3_42078 * away3_42078) / 700.0));
if (less(z_42069, n3_42075, 0)) {
{
Value eye3_42086 = ({ Value t89216 = ({ const Value t89214 = get(self, NM(32), SITE(58297)); ({ const Value t89215[] = {X_42068}; invoke(t89214, NM(338), SITE(58298), t89215, uint32_t(1)); }); }); add(t89216, Value(G.EYE2_310)); }); double cap3_42087 = ({ Value t89218 = add(L2_42077, Value(0.4)); Jmax(num(t89218), ({ double t89217 = ((num(eye3_42086) - (((num(eye3_42086) - num(L2_42077)) * num(z_42069)) / num(n3_42075))) - 0.25); (t89217 - (num(z_42069) * 0.0012)); })); });
(void)(h4_42070 = ({ const Value t89219[] = {h4_42070, Value(Jmin(num(h4_42070), cap3_42087)), Value(q2_42073)}; call(G.mix_26, undefined, t89219, uint32_t(3)); }));
if (truthy(({ const Value t89221 = ({ const Value t89220 = get(get(b_42071, NM(107), SITE(58299)), NM(304), SITE(58300)); !truthy(t89220) ? t89220 : Value(less(z_42069, Value((num(get(b_42071, NM(173), SITE(58301))) * 0.8)), 1)); }); !truthy(t89221) ? t89221 : Value(less(z_42069, Value(60.0), 1)); }))) {
(void)(h4_42070 = ({ const Value t89222[] = {h4_42070, Value(({ Value t89224 = h4_42070; Jmin(num(t89224), num(add(({ Value t89223 = add(L2_42077, Value(0.3)); add(t89223, Value(((num(n3_42075) - num(z_42069)) * 0.03))); }), Value(side7_42079)))); })), ({ const Value t89225[] = {z_42069, Value(60.0), Value(110.0)}; call(G.ease_28, undefined, t89225, uint32_t(3)); })}; call(G.mix_26, undefined, t89222, uint32_t(3)); }));
}
if (truthy(S37_42074)) {
(void)(h4_42070 = Value(({ Value t89226 = h4_42070; Jmax(num(t89226), num(add(L2_42077, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_42071, NM(9), SITE(58302)), TX(1942))) {
{
if (truthy(get(get(b_42071, NM(107), SITE(58303)), NM(304), SITE(58304)))) {
(void)(h4_42070 = ({ const Value t89227[] = {h4_42070, Value(({ Value t89230 = h4_42070; Jmin(num(t89230), num(add(({ Value t89229 = ({ Value t89228 = add(L2_42077, Value(1.6)); add(t89228, Value(((num(z_42069) - num(F6_42076)) * 0.2))); }); add(t89229, Value((Jpow((num(z_42069) - num(F6_42076)), 2.0) / 900.0))); }), Value(side7_42079)))); })), Value(1.0)}; call(G.mix_26, undefined, t89227, uint32_t(3)); }));
}
if (truthy(({ const Value t89231 = get(get(b_42071, NM(107), SITE(58305)), NM(304), SITE(58306)); !truthy(t89231) ? t89231 : Value(less(z_42069, Value((num(F6_42076) * 9.0)), 0)); }))) {
(void)(h4_42070 = ({ const Value t89232[] = {h4_42070, Value(({ Value t89234 = h4_42070; Jmax(num(t89234), num(({ Value t89233 = add(L2_42077, Value(1.0)); add(t89233, Value(Jmin(7.0, ((num(z_42069) - num(F6_42076)) * 0.012)))); }))); })), Value(q2_42073)}; call(G.mix_26, undefined, t89232, uint32_t(3)); }));
}
}
}
}
}
}
return h4_42070;
}
// wet 9088
Value w6213(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_42088 = c[0]; Value z_42089 = c[1]; 
if (((({ Value t89235 = get(self, NM(100), SITE(58307)); equal(t89235, ({ 0.0; undefined; })); }) || less(X_42088, get(self, NM(100), SITE(58308)), 0)) || less(X_42088, get(self, NM(169), SITE(58309)), 1))) {
(void)({ const Value t89236 = self; ({ const Value t89237[] = {X_42088, X_42088}; invoke(t89236, NM(83), SITE(58310), t89237, uint32_t(2)); }); });
}
for (Walk t89238(get(self, NM(156), SITE(58311))); t89238.next();) { Value b_42090 = t89238.now();
{
Value S37_42091 = ({ const Value t89239 = self; ({ const Value t89240[] = {b_42090, X_42088}; invoke(t89239, NM(316), SITE(58312), t89240, uint32_t(2)); }); });
if (truthy(({ const Value t89242 = ({ const Value t89241 = S37_42091; !truthy(t89241) ? t89241 : Value(less(z_42089, Value((num(get(b_42090, NM(173), SITE(58313))) * 0.93)), 1)); }); !truthy(t89242) ? t89242 : Value(less(z_42089, Value((num(element(S37_42091, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// pane 9378
Value w6231(const Call& c) { Globals& G = *now_; (void)c;     Value K_42138 = c[0]; Value h4_42139 = c[1]; 
return ({ const Value t89310 = K_42138; ({ const Value t89311[] = {({ const Value t89312 = K_42138; ({ const Value t89313[] = {({ const Value t89314 = K_42138; ({ const Value t89315[] = {({ const Value t89316 = get(K_42138, NM(190), SITE(58364)); ({ const Value t89317[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t89316, NM(229), SITE(58365), t89317, uint32_t(1)); }); }), get(get(K_42138, NM(190), SITE(58366)), NM(62), SITE(58367)), Value(0.3)}; invoke(t89314, NM(189), SITE(58368), t89315, uint32_t(3)); }); }), G.WARM4_330, Value((0.92 * num(({ const Value t89318 = get(K_42138, NM(190), SITE(58369)); ({ const Value t89319[] = {h4_42139, Value(Jmod((num(h4_42139) * 7.31), 1.0))}; invoke(t89318, NM(231), SITE(58370), t89319, uint32_t(2)); }); }))))}; invoke(t89312, NM(189), SITE(58371), t89313, uint32_t(3)); }); })}; invoke(t89310, NM(188), SITE(58372), t89311, uint32_t(1)); }); });
}
// warm 10870
Value w6358(const Call& c) { (void)c;     Value e_42992 = c[0]; 
return Value(less(get(e_42992, NM(1324), SITE(59779)), Value(0.4), 1));
}
// cap 11719
Value w6424(const Call& c) { (void)c;     Value K_43383 = c[0]; Value P14_43384 = c[1]; Value l_43385 = c[2]; Value down5_43386 = c[3]; 
if (less(lengthOf(l_43385, SITE(60476)), Value(3.0), 0)) {
return undefined;
}
Value low9_43387 = Value(array());
{ double e_43388 = (num(lengthOf(l_43385, SITE(60477))) - 1.0);
for (; (e_43388 >= 0.0); (e_43388 = (e_43388 - 1.0))) {
{
(void)({ const Value t92540 = low9_43387; ({ const Value t92541[] = {listed({element(element(l_43385, e_43388), 0.0), ({ const Value t92542[] = {element(l_43385, e_43388)}; call(down5_43386, undefined, t92542, uint32_t(1)); })})}; invoke(t92540, NM(5), SITE(60478), t92541, uint32_t(1)); }); });
if (truthy(e_43388)) {
{
double a2_43389 = (num(({ Value t92543 = element(element(l_43385, e_43388), 0.0); add(t92543, element(element(l_43385, (e_43388 - 1.0)), 0.0)); })) / 2.0);
double y_43390 = (num(({ Value t92544 = element(element(l_43385, e_43388), 1.0); add(t92544, element(element(l_43385, (e_43388 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t92545 = low9_43387; ({ const Value t92546[] = {listed({Value(a2_43389), Value(Jmin((y_43390 - 3.0), ((num(({ Value t92549 = ({ const Value t92547[] = {element(l_43385, e_43388)}; call(down5_43386, undefined, t92547, uint32_t(1)); }); add(t92549, ({ const Value t92548[] = {element(l_43385, (e_43388 - 1.0))}; call(down5_43386, undefined, t92548, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t92545, NM(5), SITE(60479), t92546, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t92550 = P14_43384; ({ const Value t92551[] = {({ Arr* t92552 = array(2); spread(t92552, l_43385); spread(t92552, low9_43387); Value{t92552}; }), ({ const Value t92553 = K_43383; ({ const Value t92554[] = {({ const Value t92555 = K_43383; ({ const Value t92556[] = {get(get(K_43383, NM(190), SITE(60480)), NM(62), SITE(60481)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_43383, NM(190), SITE(60482)), NM(223), SITE(60483))))))}; invoke(t92555, NM(189), SITE(60484), t92556, uint32_t(3)); }); })}; invoke(t92553, NM(188), SITE(60485), t92554, uint32_t(1)); }); }), Value(false)}; invoke(t92550, NM(203), SITE(60486), t92551, uint32_t(3)); }); });
return undefined;
}
// conveyor 13446
Value w6515(const Call& c) { Globals& G = *now_; (void)c;     Value K_44180 = c[0]; Value i_44181 = c[1]; Value T4_44182 = c[2]; 
Value P14_44183 = f89(K_44180, T4_44182, made(SHAPE(171), {Value((less(({ const Value t95166 = T4_44182; ({ const Value t95167[] = {Value(1.0)}; invoke(t95166, NM(97), SITE(62303), t95167, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_44184 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_44186 = 26.0; double a0_44187 = (-250.0); double a1_44188 = 250.0; Value up6_44189 = Value(array()); Value lo_44190 = Value(array());
{ double e_44192 = 0.0;
for (; (e_44192 <= n3_44186); (e_44192 = (e_44192 + 1.0))) {
{
Value a2_44193 = ({ const Value t95169[] = {Value(a0_44187), Value(a1_44188), Value((e_44192 / n3_44186))}; call(G.mix_26, undefined, t95169, uint32_t(3)); });
(void)({ const Value t95170 = up6_44189; ({ const Value t95171[] = {listed({a2_44193, Value((f6516(a2_44193) + 11.0))})}; invoke(t95170, NM(5), SITE(62304), t95171, uint32_t(1)); }); });
(void)({ const Value t95172 = lo_44190; ({ const Value t95173[] = {listed({a2_44193, Value((f6516(a2_44193) - 3.0))})}; invoke(t95172, NM(5), SITE(62305), t95173, uint32_t(1)); }); });
}
} }
(void)({ const Value t95174 = P14_44183; ({ const Value t95175[] = {up6_44189, lo_44190, Value(40.0), q2_44184, Value(0.9)}; invoke(t95174, NM(216), SITE(62306), t95175, uint32_t(5)); }); });
(void)({ const Value t95176 = P14_44183; ({ const Value t95177[] = {listed({up6_44189, lo_44190, ({ const Value t95178 = up6_44189; ({ const Value t95179[] = {Value(function(w6517, "", 1, {}, 2))}; invoke(t95178, NM(41), SITE(62307), t95179, uint32_t(1)); }); })}), q2_44184, Value(Jmax(1.1, (2.0 * num(get(T4_44182, NM(191), SITE(62308))))))}; invoke(t95176, NM(205), SITE(62309), t95177, uint32_t(3)); }); });
for (Walk t95180(listed({Value((-140.0)), Value(110.0)})); t95180.next();) { Value a2_44196 = t95180.now();
{
(void)({ const Value t95181 = P14_44183; ({ const Value t95182[] = {listed({listed({Value((num(a2_44196) - 24.0)), Value(0.0)}), listed({Value((num(a2_44196) - 4.0)), Value((f6516(a2_44196) - 3.0))})}), listed({listed({add(a2_44196, Value(24.0)), Value(0.0)}), listed({add(a2_44196, Value(4.0)), Value((f6516(a2_44196) - 3.0))})}), Value(5.0), q2_44184, Value(1.2)}; invoke(t95181, NM(216), SITE(62310), t95182, uint32_t(5)); }); });
(void)({ const Value t95183 = P14_44183; ({ const Value t95184[] = {Value((num(a2_44196) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t95183, NM(204), SITE(62311), t95184, uint32_t(5)); }); });
}
}
(void)({ const Value t95185 = P14_44183; ({ const Value t95186[] = {Value(250.0), Value((f6516(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_44184}; invoke(t95185, NM(206), SITE(62312), t95186, uint32_t(6)); }); });
(void)({ const Value t95187 = P14_44183; ({ const Value t95188[] = {Value((a0_44187 - 20.0)), Value((f6516(Value(a0_44187)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t95187, NM(204), SITE(62313), t95188, uint32_t(5)); }); });
(void)({ const Value t95189 = P14_44183; ({ const Value t95190[] = {Value((a0_44187 - 18.0)), Value((f6516(Value(a0_44187)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_44181, NM(72), SITE(62314)), made(SHAPE(408), {Value(1.0)})}; invoke(t95189, NM(214), SITE(62315), t95190, uint32_t(10)); }); });
(void)({ const Value t95191 = P14_44183; ({ const Value t95192[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t95191, NM(203), SITE(62316), t95192, uint32_t(2)); }); });
{ double e_44197 = 0.0;
for (; (e_44197 < 12.0); (e_44197 = (e_44197 + 1.0))) {
(void)({ const Value t95194 = P14_44183; ({ const Value t95195[] = {({ const Value t95196[] = {Value(a0_44187), Value(a1_44188), Value((e_44197 / 11.0))}; call(G.mix_26, undefined, t95196, uint32_t(3)); }), Value((f6516(({ const Value t95197[] = {Value(a0_44187), Value(a1_44188), Value((e_44197 / 11.0))}; call(G.mix_26, undefined, t95197, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t95194, NM(217), SITE(62317), t95195, uint32_t(6)); }); });
} }
(void)({ const Value t95198 = P14_44183; ({ const Value t95199[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95198, NM(217), SITE(62318), t95199, uint32_t(4)); }); });
return undefined;
}
// over3 14408
Value w6602(const Call& c) { (void)c;     Value first3_44820 = c[0]; 
return Value(function(w6603, "", 9, {first3_44820}, 2));
}
// has 14414
Value w6608(const Call& c) { (void)c;     Value R3_44843 = c[0]; 
return get(R3_44843, NM(363), SITE(63395));
}
// function 17721
Value w6787(const Call& c) { Globals& G = *now_; (void)c;     const Value t98775 = listOf(c[0]); Value p_45619 = element(t98775, 0.0); Value col_45620 = element(t98775, 1.0); Value back4_45621 = element(t98775, 2.0); 
return listed({({ const Value t98776[] = {p_45619}; call(G.P2_563, undefined, t98776, uint32_t(1)); }), col_45620, back4_45621});
}
// step 18394
Value w6817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_45699 = c[0]; Value s2_45700 = c[1]; Value v_45701 = c[2]; Value here3_45702 = c[3]; const Value t98964 = c[4]; needObject(t98964); Value off3_45703 = get(t98964, NM(820), SITE(64630)); Value special_45704 = get(t98964, NM(1367), SITE(64631)); Value odd3_45705 = get(t98964, NM(2500), SITE(64632)); Value idler_45706 = get(t98964, NM(2501), SITE(64633)); 
const Value t98965 = self; needObject(t98965); Value Q_45707 = get(t98965, NM(1121), SITE(64634)); Value T4_45708 = get(t98965, NM(798), SITE(64635)); Value t_45709 = get(T4_45708, NM(94), SITE(64636)); double kmh_45710 = (num(v_45701) * 3.6); double me_45711 = (num(get(T4_45708, NM(11), SITE(64637))) / 2.0);
(void)({ const double t98967 = Jmax(0.0, ({ Value t98966 = get(self, NM(1874), SITE(64638)); (num(t98966) - (num(dt_45699) / 13.0)); })); set(self, NM(1874), Value(t98967), SITE(64639)); t98967; });
(void)({ const double t98969 = Jmax(0.0, ({ Value t98968 = get(self, NM(2051), SITE(64640)); (num(t98968) - (num(dt_45699) / 9.0)); })); set(self, NM(2051), Value(t98969), SITE(64641)); t98969; });
{ double i_45716 = (num(lengthOf(get(self, NM(1837), SITE(64642)), SITE(64643))) - 1.0);
for (; (i_45716 >= 0.0); (i_45716 = (i_45716 - 1.0))) {
{
Value q2_45717 = ({ Value t98971 = get(self, NM(1837), SITE(64644)); element(t98971, i_45716); });
if ((({ const Value t98972 = q2_45717; const Value t98974 = get(t98972, NM(93), SITE(64645)); const double t98975 = (num(t98974) - num(dt_45699)); set(t98972, NM(93), Value(t98975), SITE(64646)); t98975; }) <= 0.0)) {
{
(void)({ const Value t98976 = get(self, NM(1837), SITE(64647)); ({ const Value t98977[] = {Value(i_45716), Value(1.0)}; invoke(t98976, NM(284), SITE(64648), t98977, uint32_t(2)); }); });
if (truthy(({ const Value t98978 = get(T4_45708, NM(156), SITE(64649)); ({ const Value t98979[] = {get(q2_45717, NM(80), SITE(64650))}; invoke(t98978, NM(241), SITE(64651), t98979, uint32_t(1)); }); }))) {
(void)({ const Value t98980 = q2_45717; ({ const Value t98981[] = {get(q2_45717, NM(80), SITE(64652))}; invoke(t98980, NM(890), SITE(64653), t98981, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t98983 = self; Value t98982 = get(t98983, NM(2498), SITE(64654)); if (t98982.none()) { t98982 = Value(({ Value t98987 = ({ const Value t98984 = self; invoke(t98984, NM(1274), SITE(64656), nullptr, uint32_t(0)); }); (num(t98987) * num(({ const Value t98985 = self; ({ const Value t98986[] = {get(Q_45707, NM(867), SITE(64657))}; invoke(t98985, NM(822), SITE(64658), t98986, uint32_t(1)); }); }))); })); set(t98983, NM(2498), t98982, SITE(64655)); } t98982; });
(void)({ const Value t98989 = self; Value t98988 = get(t98989, NM(2497), SITE(64659)); if (t98988.none()) { t98988 = Value(({ Value t98993 = ({ const Value t98990 = self; invoke(t98990, NM(1274), SITE(64661), nullptr, uint32_t(0)); }); (num(t98993) * num(({ const Value t98991 = self; ({ const Value t98992[] = {get(Q_45707, NM(2502), SITE(64662))}; invoke(t98991, NM(822), SITE(64663), t98992, uint32_t(1)); }); }))); })); set(t98989, NM(2497), t98988, SITE(64660)); } t98988; });
(void)({ const Value t98995 = self; Value t98994 = get(t98995, NM(2496), SITE(64664)); if (t98994.none()) { t98994 = Value(0.0); set(t98995, NM(2496), t98994, SITE(64665)); } t98994; });
(void)({ const Value t98996 = self; const Value t98998 = get(t98996, NM(2496), SITE(64666)); const double t98999 = (num(t98998) - num(dt_45699)); set(t98996, NM(2496), Value(t98999), SITE(64667)); t98999; });
bool fast_45712 = ((less(Value(kmh_45710), get(get(Q_45707, NM(867), SITE(64668)), NM(2503), SITE(64669)), 1) && !truthy(off3_45703)) && !equal(get(here3_45702, NM(443), SITE(64670)), Value(0.0)));
if (fast_45712) {
(void)({ const Value t99000 = self; const Value t99002 = get(t99000, NM(2498), SITE(64671)); const double t99003 = (num(t99002) - num(dt_45699)); set(t99000, NM(2498), Value(t99003), SITE(64672)); t99003; });
}
Value known4_45713 = ({ const Value t99006 = ({ const Value t99005 = ({ const Value t99004 = special_45704; !truthy(t99004) ? t99004 : Value((kmh_45710 > 25.0)); }); !truthy(t99005) ? t99005 : Value((kmh_45710 < 190.0)); }); !truthy(t99006) ? t99006 : Value(!truthy(off3_45703)); });
if (truthy(known4_45713)) {
(void)({ const Value t99007 = self; const Value t99009 = get(t99007, NM(2497), SITE(64673)); const double t99010 = (num(t99009) - num(dt_45699)); set(t99007, NM(2497), Value(t99010), SITE(64674)); t99010; });
}
Value tear_45714 = ({ const Value t99013 = ({ const Value t99012 = ({ const Value t99011 = get(here3_45702, NM(66), SITE(64675)); !truthy(t99011) ? t99011 : Value(!truthy(off3_45703)); }); !truthy(t99012) ? t99012 : Value(less(get(here3_45702, NM(443), SITE(64676)), Value(0.0), 1)); }); !truthy(t99013) ? t99013 : Value((kmh_45710 > Jmax(75.0, (1.5 * num(get(here3_45702, NM(443), SITE(64677))))))); });
(void)({ const Value t99015 = self; Value t99014 = get(t99015, NM(2504), SITE(64678)); if (t99014.none()) { t99014 = Value((2.0 + (3.0 * num(({ const Value t99016 = self; invoke(t99016, NM(1274), SITE(64680), nullptr, uint32_t(0)); }))))); set(t99015, NM(2504), t99014, SITE(64679)); } t99014; });
if (truthy(tear_45714)) {
(void)({ const Value t99017 = self; const Value t99019 = get(t99017, NM(2504), SITE(64681)); const double t99020 = (num(t99019) - num(dt_45699)); set(t99017, NM(2504), Value(t99020), SITE(64682)); t99020; });
}
Value way2_45715 = ({ const Value t99022 = self; Value t99021 = get(t99022, NM(1204), SITE(64683)); if (t99021.none()) { t99021 = ({ const Value t99023[] = {get(get(Q_45707, NM(867), SITE(64685)), NM(2499), SITE(64686)), ({ const Value t99024 = self; invoke(t99024, NM(1274), SITE(64687), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99023, uint32_t(2)); }); set(t99022, NM(1204), t99021, SITE(64684)); } t99021; });
for (Walk t99025(get(T4_45708, NM(156), SITE(64688))); t99025.next();) { Value o_45718 = t99025.now();
{
if (truthy(({ const Value t99026 = get(o_45718, NM(497), SITE(64689)); truthy(t99026) ? t99026 : get(o_45718, NM(547), SITE(64690)); }))) {
continue;
}
double d_45719 = (num(get(o_45718, NM(81), SITE(64691))) - num(s2_45700)); double rel_45720 = (({ Value t99027 = get(o_45718, NM(141), SITE(64692)); (num(t99027) * num(get(o_45718, NM(85), SITE(64693)))); }) - num(v_45701)); double ttc_45721 = (((rel_45720 * d_45719) < 0.0) ? ((-d_45719) / rel_45720) : 99.0); Value was_45722 = ({ const Value t99028 = get(o_45718, NM(2505), SITE(64694)); !t99028.none() ? t99028 : Value(99.0); });
(void)({ const double t99029 = ttc_45721; set(o_45718, NM(2505), Value(t99029), SITE(64695)); t99029; });
if (truthy(({ const Value t99033 = ({ const Value t99030 = get(T4_45708, NM(2506), SITE(64696)); !truthy(t99030) ? t99030 : Value(less(v_45701, Value(3.0), 1)); }); !truthy(t99033) ? t99033 : Value(!truthy(({ const Value t99031 = G.SILENT_594; ({ const Value t99032[] = {get(o_45718, NM(107), SITE(64697))}; invoke(t99031, NM(10), SITE(64698), t99032, uint32_t(1)); }); }))); }))) {
{
bool first3_45724 = ((({ Value t99034 = get(o_45718, NM(2053), SITE(64699)); equal(t99034, ({ 0.0; undefined; })); }) && (ttc_45721 < 1.7)) && (less(get(o_45718, NM(85), SITE(64700)), Value(0.0), 0) ? (d_45719 > 0.0) : (d_45719 < 0.0)));
if ((first3_45724 || (((less(get(o_45718, NM(85), SITE(64701)), Value(0.0), 1) && (d_45719 < (-4.0))) && (d_45719 > ((-30.0) - (num(v_45701) * 0.5)))) && (({ const double t99037 = (num(({ const Value t99036 = get(o_45718, NM(2053), SITE(64702)); !t99036.none() ? t99036 : Value((0.4 + (2.0 * num(({ const Value t99035 = self; invoke(t99035, NM(1274), SITE(64703), nullptr, uint32_t(0)); }))))); })) - num(dt_45699)); set(o_45718, NM(2053), Value(t99037), SITE(64704)); t99037; }) < 0.0)))) {
{
(void)({ const double t99039 = (9.0 + (22.0 * num(({ const Value t99038 = self; invoke(t99038, NM(1274), SITE(64705), nullptr, uint32_t(0)); })))); set(o_45718, NM(2053), Value(t99039), SITE(64706)); t99039; });
(void)({ const Value t99040 = self; ({ const Value t99041[] = {o_45718, Value(true)}; invoke(t99040, NM(843), SITE(64707), t99041, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t99042 = off3_45703; truthy(t99042) ? t99042 : Value(less(t_45709, get(self, NM(1971), SITE(64708)), 0)); }))) {
continue;
}

if (truthy(({ const Value t99046 = ({ const Value t99044 = ({ const Value t99043 = tear_45714; !truthy(t99043) ? t99043 : Value(less(get(self, NM(2504), SITE(64709)), Value(0.0), 0)); }); !truthy(t99044) ? t99044 : Value(f6818(element(G.LEAD3_604, way2_45715), was_45722, ttc_45721)); }); !truthy(t99046) ? t99046 : Value((less(get(o_45718, NM(85), SITE(64710)), Value(0.0), 0) || less(({ const Value t99045 = self; invoke(t99045, NM(1274), SITE(64711), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t99047 = self; ({ const Value t99048[] = {o_45718, ({ const Value t99049 = self; ({ const Value t99050[] = {way2_45715}; invoke(t99049, NM(1286), SITE(64712), t99050, uint32_t(1)); }); }), TX(97)}; invoke(t99047, NM(2495), SITE(64713), t99048, uint32_t(3)); }); }))) {
{
(void)({ const double t99054 = ({ double t99053 = (4.0 + (9.0 * num(({ const Value t99051 = self; invoke(t99051, NM(1274), SITE(64714), nullptr, uint32_t(0)); })))); (t99053 * num(({ const Value t99052[] = {Value((90.0 / kmh_45710)), Value(0.5), Value(1.2)}; call(G.clamp_25, undefined, t99052, uint32_t(3)); }))); }); set(self, NM(2504), Value(t99054), SITE(64715)); t99054; });
(void)({ const Value t99055 = null; set(self, NM(1204), t99055, SITE(64716)); t99055; });
(void)({ const Value t99056 = add(t_45709, Value(2.5)); set(self, NM(1971), t99056, SITE(64717)); t99056; });
return undefined;
}
}
}
}
if (((((fast_45712 && less(get(self, NM(2498), SITE(64718)), Value(0.0), 0)) && f6818(element(G.LEAD3_604, way2_45715), was_45722, ttc_45721)) && (less(get(o_45718, NM(85), SITE(64719)), Value(0.0), 0) || less(({ const Value t99057 = self; invoke(t99057, NM(1274), SITE(64720), nullptr, uint32_t(0)); }), Value(0.3), 0))) && !truthy(get(here3_45702, NM(66), SITE(64721))))) {
{
if (truthy(({ const Value t99058 = self; ({ const Value t99059[] = {o_45718, way2_45715, TX(4697)}; invoke(t99058, NM(2495), SITE(64722), t99059, uint32_t(3)); }); }))) {
{
(void)({ const Value t99062 = ({ const Value t99060 = self; ({ const Value t99061[] = {get(Q_45707, NM(867), SITE(64723))}; invoke(t99060, NM(822), SITE(64724), t99061, uint32_t(1)); }); }); set(self, NM(2498), t99062, SITE(64725)); t99062; });
(void)({ const Value t99063 = null; set(self, NM(1204), t99063, SITE(64726)); t99063; });
(void)({ const Value t99064 = add(t_45709, Value(20.0)); set(self, NM(1971), t99064, SITE(64727)); t99064; });
return undefined;
}
}
}
}
if ((((((((less(get(self, NM(2496), SITE(64728)), Value(0.0), 0) && !fast_45712) && !equal(get(here3_45702, NM(443), SITE(64729)), Value(0.0))) && less(get(o_45718, NM(85), SITE(64730)), Value(0.0), 1)) && ((-rel_45720) > 30.0)) && (std::fabs(num(({ const Value t99065 = self; ({ const Value t99066[] = {o_45718}; invoke(t99065, NM(77), SITE(64731), t99066, uint32_t(1)); }); }))) < 4.0)) && f6818(Value(0.12), was_45722, ttc_45721)) && ({ Value t99068 = ({ const Value t99067 = self; invoke(t99067, NM(1274), SITE(64732), nullptr, uint32_t(0)); }); less(t99068, get(get(Q_45707, NM(802), SITE(64733)), NM(916), SITE(64734)), 0); }))) {
{
if (truthy(({ const Value t99069 = self; ({ const Value t99070[] = {o_45718, ({ const Value t99071[] = {({ const Value t99072 = get(get(Q_45707, NM(802), SITE(64735)), NM(2499), SITE(64736)); truthy(t99072) ? t99072 : get(Q_45707, NM(2499), SITE(64737)); }), ({ const Value t99073 = self; invoke(t99073, NM(1274), SITE(64738), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99071, uint32_t(2)); }), TX(4585)}; invoke(t99069, NM(2495), SITE(64739), t99070, uint32_t(3)); }); }))) {
{
(void)({ const Value t99076 = ({ const Value t99074 = self; ({ const Value t99075[] = {get(Q_45707, NM(802), SITE(64740))}; invoke(t99074, NM(822), SITE(64741), t99075, uint32_t(1)); }); }); set(self, NM(2496), t99076, SITE(64742)); t99076; });
(void)({ const Value t99077 = add(t_45709, Value(12.0)); set(self, NM(1971), t99077, SITE(64743)); t99077; });
return undefined;
}
}
}
}
if (truthy(({ const Value t99081 = ({ const Value t99079 = ({ const Value t99078 = known4_45713; !truthy(t99078) ? t99078 : Value(less(get(self, NM(2497), SITE(64744)), Value(0.0), 0)); }); !truthy(t99079) ? t99079 : Value(f6818(Value(0.7), was_45722, ttc_45721)); }); !truthy(t99081) ? t99081 : Value(less(({ const Value t99080 = self; invoke(t99080, NM(1274), SITE(64745), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t99082 = self; ({ const Value t99083[] = {o_45718, Value((less(({ const Value t99084 = self; invoke(t99084, NM(1274), SITE(64746), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_601 : G.TAP_598)), TX(6145)}; invoke(t99082, NM(2495), SITE(64747), t99083, uint32_t(3)); }); }))) {
{
if (less(({ const Value t99085 = self; invoke(t99085, NM(1274), SITE(64748), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t99086 = 0.8; set(o_45718, NM(180), Value(t99086), SITE(64749)); t99086; });
}
(void)({ const Value t99089 = ({ const Value t99087 = self; ({ const Value t99088[] = {get(Q_45707, NM(2502), SITE(64750))}; invoke(t99087, NM(822), SITE(64751), t99088, uint32_t(1)); }); }); set(self, NM(2497), t99089, SITE(64752)); t99089; });
(void)({ const Value t99090 = add(t_45709, Value(20.0)); set(self, NM(1971), t99090, SITE(64753)); t99090; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// m3 19809
Value w6954(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_46382 = c.fn->held_()[0]; const Value o_46372 = c.fn->held_()[1]; const Value h4_46384 = c.fn->held_()[2];  Value k_46391 = c[0]; 
return made(SHAPE(1214), {Value(({ double t100746 = (num(get(r_46382, NM(74), SITE(66489))) - num(k_46391)); Jmin(t100746, (num(({ const Value t100744 = self; ({ const Value t100745[] = {o_46372}; invoke(t100744, NM(74), SITE(66490), t100745, uint32_t(1)); }); })) - num(h4_46384))); })), Value(({ Value t100749 = add(get(r_46382, NM(74), SITE(66491)), k_46391); Jmax(num(t100749), num(add(({ const Value t100747 = self; ({ const Value t100748[] = {o_46372}; invoke(t100747, NM(74), SITE(66492), t100748, uint32_t(1)); }); }), h4_46384))); }))});
}
// sitsip 21702
Value w7078(const Call& c) { Globals& G = *now_; (void)c;     Value t_47108 = c[0]; 
Value u_47109 = ({ const Value t103012[] = {t_47108, Value(5.0), Value(2.4)}; call(G.tog_679, undefined, t103012, uint32_t(3)); });
return made(SHAPE(1240), {Value(0.47), Value(0.03), ({ const Value t103013[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_47109}; call(G.mid2_680, undefined, t103013, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_47109)))});
}
// dustoff 21820
Value w7151(const Call& c) { Globals& G = *now_; (void)c;     Value t_47191 = c[0]; 
return made(SHAPE(1244), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t103161[] = {Value((num(t_47191) * 12.0))}; call(G.sin2_668, undefined, t103161, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t103162[] = {Value(((num(t_47191) * 12.0) + 2.0))}; call(G.sin2_668, undefined, t103162, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// function 22842
Value w7194(const Call& c) { Globals& G = *now_; (void)c;     Value __47323 = c[0]; Value i_47324 = c[1]; 
double x_47325 = ({ double t103376 = ((-0.56) + ((0.94 * ({ double t103374 = Jmod(num(i_47324), 10.0); (t103374 + (0.5 * double(i32(num(({ const Value t103373[] = {Value((num(i_47324) / 10.0))}; call(G.floor_696, undefined, t103373, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t103376 + (0.02 * num(({ const Value t103375[] = {Value(3.0), i_47324}; call(G.hash_29, undefined, t103375, uint32_t(2)); })))); }); double y_47326 = ({ double t103379 = (0.92 - (0.085 * num(({ const Value t103377[] = {Value((num(i_47324) / 10.0))}; call(G.floor_696, undefined, t103377, uint32_t(1)); })))); (t103379 + (0.02 * num(({ const Value t103378[] = {Value(4.0), i_47324}; call(G.hash_29, undefined, t103378, uint32_t(2)); })))); }); double r_47327 = (0.013 + (0.006 * num(({ const Value t103380[] = {Value(8.0), i_47324}; call(G.hash_29, undefined, t103380, uint32_t(2)); }))));
return glue({TX(2295), Value((x_47325 - r_47327)), TX(183), Value(y_47326), TX(1417), Value(r_47327), TX(183), Value(r_47327), TX(6182), Value((2.0 * r_47327)), TX(6183), Value(r_47327), TX(183), Value(r_47327), TX(6182), Value(((-2.0) * r_47327)), TX(6184)});
}
// at2 24958
Value w7207(const Call& c) { Globals& G = *now_; (void)c;     Value l_47400 = c[0]; Value x_47401 = c[1]; 
{ double i_47402 = 0.0;
for (; ({ double t103497 = (i_47402 + 1.0); less(Value(t103497), lengthOf(l_47400, SITE(69239)), 0); }); (i_47402 = (i_47402 + 1.0))) {
{
const Value t103498 = listOf(listed({element(l_47400, i_47402), element(l_47400, (i_47402 + 1.0))})); Value a2_47403 = element(t103498, 0.0); Value b_47404 = element(t103498, 1.0);
if (((({ double t103499 = (num(x_47401) - num(element(a2_47403, 0.0))); (t103499 * (num(x_47401) - num(element(b_47404, 0.0)))); }) <= 0.0) && ({ Value t103500 = element(a2_47403, 0.0); !equal(t103500, element(b_47404, 0.0)); }))) {
return ({ const Value t103501[] = {element(a2_47403, 1.0), element(b_47404, 1.0), Value(({ double t103503 = (num(x_47401) - num(element(a2_47403, 0.0))); (t103503 / ({ Value t103502 = element(b_47404, 0.0); (num(t103502) - num(element(a2_47403, 0.0))); })); }))}; call(G.mix_26, undefined, t103501, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// signOff 25677
Value w7234(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47498 = c[0]; Value side7_47499 = c[1]; Value rail2_47500 = c[2]; 
return (truthy(rail2_47500) ? add(({ const Value t103667[] = {q2_47498, side7_47499}; call(G.railOff_797, undefined, t103667, uint32_t(2)); }), Value(0.5)) : add(({ const Value t103668[] = {q2_47498, side7_47499}; call(G.postOff_798, undefined, t103668, uint32_t(2)); }), Value(0.2)));
}
// busy3 26358
Value w7337(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(524), SITE(70067)), SITE(70068)), Value(0.0), 1) || less(get(self, NM(2615), SITE(70069)), Value(0.0), 1)));
}
// breed 31580
Value w7476(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48345 = c[0]; 
return ({ const Value t106481 = S37_48345; ({ const Value t106482[] = {({ const Value t106484 = ({ Value t106483 = G.DOGS2_939; element(t106483, get(get(S37_48345, NM(907), SITE(71689)), NM(62), SITE(71690))); }); truthy(t106484) ? t106484 : get(G.DOGS2_939, NM(511), SITE(71691)); })}; invoke(t106481, NM(887), SITE(71692), t106482, uint32_t(1)); }); });
}
// look 33745
Value w7594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_48715 = c[0]; 
Value X_48716 = (equal(Value(kindOf(at11_48715)), TX(1581)) ? at11_48715 : ({ Value t108777; t108777 = ({ const Value t108778 = at11_48715; if (t108778.none()) goto L108776; get(t108778, NM(0), SITE(73357)); }); L108776: t108777; }));
if ((!equal(X_48716, ({ 0.0; undefined; })) && less(({ const Value t108779[] = {Value((num(X_48716) - num(get(self, NM(0), SITE(73358)))))}; call(G.abs7_975, undefined, t108779, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t108780 = (less(X_48716, get(self, NM(0), SITE(73359)), 0) ? (-1.0) : 1.0); set(self, NM(85), Value(t108780), SITE(73360)); t108780; });
}
return self;
}
// place 33877
Value w7605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73498)), NM(897), SITE(73499));
}
// function 34407
Value w7690(const Call& c) { (void)c;   const Value H5_48992 = c.fn->held_()[0];  Value p_49004 = c[0]; 
return element(H5_48992, get(p_49004, NM(1), SITE(74303)));
}
// glider 35256
Value w7828(const Call& c) { (void)c;     Value c2_49784 = c[0]; Value x_49785 = c[1]; Value y_49786 = c[2]; Value m3_49787 = c[3]; Value d_49788 = c[4]; Value o_49789 = c[5]; 
double k_49790 = Jmax(num(m3_49787), 0.55);
(void)({ const Value t111143 = ({ const Value t111141 = o_49789; ({ const Value t111142[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t111141, NM(199), SITE(75233), t111142, uint32_t(1)); }); }); set(c2_49784, NM(49), t111143, SITE(75234)); t111143; });
(void)({ const Value t111144 = get(o_49789, NM(196), SITE(75235)); set(c2_49784, NM(131), t111144, SITE(75236)); t111144; });
(void)({ const double t111145 = 0.7; set(c2_49784, NM(135), Value(t111145), SITE(75237)); t111145; });
(void)({ const Value t111146 = c2_49784; invoke(t111146, NM(54), SITE(75238), nullptr, uint32_t(0)); });
(void)({ const Value t111147 = c2_49784; ({ const Value t111148[] = {x_49785, y_49786}; invoke(t111147, NM(153), SITE(75239), t111148, uint32_t(2)); }); });
(void)({ const Value t111149 = c2_49784; ({ const Value t111150[] = {Value((num(d_49788) * k_49790)), Value(k_49790)}; invoke(t111149, NM(128), SITE(75240), t111150, uint32_t(2)); }); });
(void)({ const Value t111151 = c2_49784; invoke(t111151, NM(132), SITE(75241), nullptr, uint32_t(0)); });
(void)({ const Value t111152 = c2_49784; ({ const Value t111153[] = {Value(3.2), Value(0.0)}; invoke(t111152, NM(139), SITE(75242), t111153, uint32_t(2)); }); });
(void)({ const Value t111154 = c2_49784; ({ const Value t111155[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t111154, NM(322), SITE(75243), t111155, uint32_t(4)); }); });
(void)({ const Value t111156 = c2_49784; ({ const Value t111157[] = {Value((-3.6)), Value((-0.1))}; invoke(t111156, NM(138), SITE(75244), t111157, uint32_t(2)); }); });
(void)({ const Value t111158 = c2_49784; ({ const Value t111159[] = {Value((-4.0)), Value((-1.3))}; invoke(t111158, NM(138), SITE(75245), t111159, uint32_t(2)); }); });
(void)({ const Value t111160 = c2_49784; ({ const Value t111161[] = {Value((-3.3)), Value((-1.3))}; invoke(t111160, NM(138), SITE(75246), t111161, uint32_t(2)); }); });
(void)({ const Value t111162 = c2_49784; ({ const Value t111163[] = {Value((-2.9)), Value(0.1)}; invoke(t111162, NM(138), SITE(75247), t111163, uint32_t(2)); }); });
(void)({ const Value t111164 = c2_49784; ({ const Value t111165[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t111164, NM(322), SITE(75248), t111165, uint32_t(4)); }); });
(void)({ const Value t111166 = c2_49784; invoke(t111166, NM(134), SITE(75249), nullptr, uint32_t(0)); });
(void)({ const Value t111167 = c2_49784; invoke(t111167, NM(132), SITE(75250), nullptr, uint32_t(0)); });
double w_49791 = (2.0 + (7.0 * num(({ const Value t111168 = get(o_49789, NM(335), SITE(75251)); truthy(t111168) ? t111168 : Value(0.15); }))));
(void)({ const Value t111169 = c2_49784; ({ const Value t111170[] = {Value(0.9), Value((-0.3))}; invoke(t111169, NM(139), SITE(75252), t111170, uint32_t(2)); }); });
(void)({ const Value t111171 = c2_49784; ({ const Value t111172[] = {Value((0.6 - (w_49791 * 0.15))), Value(((-0.3) - (w_49791 * 0.35)))}; invoke(t111171, NM(138), SITE(75253), t111172, uint32_t(2)); }); });
(void)({ const Value t111173 = c2_49784; ({ const Value t111174[] = {Value(0.0), Value((-0.2))}; invoke(t111173, NM(138), SITE(75254), t111174, uint32_t(2)); }); });
(void)({ const Value t111175 = c2_49784; ({ const Value t111176[] = {Value((0.2 + (w_49791 * 0.1))), Value((w_49791 * 0.28))}; invoke(t111175, NM(138), SITE(75255), t111176, uint32_t(2)); }); });
(void)({ const Value t111177 = c2_49784; invoke(t111177, NM(137), SITE(75256), nullptr, uint32_t(0)); });
(void)({ const Value t111178 = c2_49784; invoke(t111178, NM(134), SITE(75257), nullptr, uint32_t(0)); });
(void)({ const Value t111179 = c2_49784; invoke(t111179, NM(61), SITE(75258), nullptr, uint32_t(0)); });
return undefined;
}
// soft2 37428
Value w7889(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50093 = c[0]; Value b_50094 = c[1]; Value v_50095 = c[2]; 
(void)(v_50095 = ({ const Value t112021[] = {Value(({ double t112022 = (num(v_50095) - num(a2_50093)); (t112022 / (num(b_50094) - num(a2_50093))); }))}; call(G.clamp6_1045, undefined, t112021, uint32_t(1)); }));
return Value(({ double t112024 = ({ Value t112023 = v_50095; (num(t112023) * num(v_50095)); }); (t112024 * (3.0 - (2.0 * num(v_50095)))); }));
}
// function 41259
Value w7970(const Call& c) { (void)c;   const Value y_50435 = c.fn->held_()[0]; const Value t_50432 = c.fn->held_()[1];  Value v_50438 = c[0]; Value n3_50439 = c[1]; 
return ({ const Value t112691 = ({ const Value t112689 = Value(Jround(num(add(v_50438, Value(((num(element(y_50435, n3_50439)) - num(v_50438)) * num(t_50432))))))); ({ const Value t112690[] = {Value(16.0)}; invoke(t112689, NM(954), SITE(76283), t112690, uint32_t(1)); }); }); ({ const Value t112692[] = {Value(2.0), TX(33)}; invoke(t112691, NM(955), SITE(76284), t112692, uint32_t(2)); }); });
}
// keep 43189
Value w8009(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_50614 = c[0]; Value k_50615 = c[1]; Value f3_50616 = c[2]; Value most_50617 = c[3]; 
Value v_50618 = ({ const Value t113068 = m3_50614; ({ const Value t113069[] = {k_50615}; invoke(t113068, NM(147), SITE(76597), t113069, uint32_t(1)); }); });
if (({ Value t113070 = v_50618; equal(t113070, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_50614, NM(148), SITE(76598)), most_50617, 1)) {
(void)({ const Value t113071 = m3_50614; invoke(t113071, NM(149), SITE(76599), nullptr, uint32_t(0)); });
}
(void)({ const Value t113072 = m3_50614; ({ const Value t113073[] = {k_50615, (v_50618 = call(f3_50616, undefined, nullptr, uint32_t(0)))}; invoke(t113072, NM(150), SITE(76600), t113073, uint32_t(2)); }); });
}
}
return v_50618;
}
// openOf 44950
Value w8174(const Call& c) { (void)c;     Value a2_51721 = c[0]; 
if (!truthy(a2_51721)) {
return Value(0.0);
}
Value heaps2_51722 = ({ Value t114728 = ({ Value t114727 = ({ Value t114726 = ({ Value t114725 = ({ Value t114724 = ({ double t114723 = (0.55 * num(get(a2_51721, NM(1183), SITE(77010)))); add(Value(t114723), get(a2_51721, NM(1184), SITE(77011))); }); add(t114724, Value((0.8 * num(get(a2_51721, NM(1961), SITE(77012)))))); }); add(t114725, Value((0.6 * num(get(a2_51721, NM(1181), SITE(77013)))))); }); add(t114726, Value((0.4 * num(get(a2_51721, NM(2665), SITE(77014)))))); }); add(t114727, Value((0.3 * num(get(a2_51721, NM(2666), SITE(77015)))))); }); add(t114728, Value((0.25 * num(get(a2_51721, NM(2667), SITE(77016)))))); }); Value shut3_51723 = ({ Value t114734 = ({ Value t114733 = ({ Value t114732 = ({ Value t114731 = ({ Value t114730 = ({ Value t114729 = get(a2_51721, NM(92), SITE(77017)); add(t114729, get(a2_51721, NM(2026), SITE(77018))); }); add(t114730, get(a2_51721, NM(1152), SITE(77019))); }); add(t114731, Value((0.8 * num(get(a2_51721, NM(537), SITE(77020)))))); }); add(t114732, Value((0.7 * num(get(a2_51721, NM(1153), SITE(77021)))))); }); add(t114733, Value((0.5 * num(get(a2_51721, NM(1189), SITE(77022)))))); }); add(t114734, get(a2_51721, NM(2668), SITE(77023))); });
return Value((num(heaps2_51722) / num(add(add(heaps2_51722, Value((1.2 * num(shut3_51723)))), Value(0.12)))));
}
// function 45310
Value w8184(const Call& c) { (void)c;     Value r_51751 = c[0]; Value i_51752 = c[1]; 
(void)({ const Value t114758 = i_51752; set(r_51751, NM(1192), t114758, SITE(77043)); t114758; });
return undefined;
}
// function 47062
Value w8290(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_52265 = truthy(c.fn->held_()[0]); const Value c2_52256 = c.fn->held_()[1]; const double blow3_52267 = num(c.fn->held_()[2]); const Value time_52259 = c.fn->held_()[3]; const Value P14_52261 = c.fn->held_()[4]; const Value here3_52257 = c.fn->held_()[5];   
if (west_52265) {
{
for (Walk t116817(listed({Value(0.0), Value(0.8)})); t116817.next();) { Value X_52297 = t116817.now();
{
(void)({ const Value t116818 = c2_52256; invoke(t116818, NM(54), SITE(78900), nullptr, uint32_t(0)); });
(void)({ const Value t116819 = c2_52256; ({ const Value t116820[] = {X_52297, Value(0.0)}; invoke(t116819, NM(153), SITE(78901), t116820, uint32_t(2)); }); });
(void)({ const Value t116821 = c2_52256; ({ const Value t116822[] = {Value(({ Value t116824 = ({ const Value t116823[] = {Value((blow3_52267 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t116823, uint32_t(3)); }); (num(t116824) * std::fabs(std::sin(num(add(Value((num(time_52259) * 3.0)), X_52297))))); }))}; invoke(t116821, NM(526), SITE(78902), t116822, uint32_t(1)); }); });
(void)({ const Value t116826 = ({ const Value t116825[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P14_52261, undefined, t116825, uint32_t(1)); }); set(c2_52256, NM(49), t116826, SITE(78903)); t116826; });
(void)({ const Value t116827 = c2_52256; invoke(t116827, NM(132), SITE(78904), nullptr, uint32_t(0)); });
(void)({ const Value t116828 = c2_52256; ({ const Value t116829[] = {Value(0.02), Value(0.0)}; invoke(t116828, NM(139), SITE(78905), t116829, uint32_t(2)); }); });
(void)({ const Value t116830 = c2_52256; ({ const Value t116831[] = {Value(0.0), Value(0.5)}; invoke(t116830, NM(138), SITE(78906), t116831, uint32_t(2)); }); });
(void)({ const Value t116832 = c2_52256; invoke(t116832, NM(136), SITE(78907), nullptr, uint32_t(0)); });
(void)({ const Value t116833 = c2_52256; invoke(t116833, NM(132), SITE(78908), nullptr, uint32_t(0)); });
(void)({ const Value t116834 = c2_52256; ({ const Value t116835[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU26_1287)}; invoke(t116834, NM(133), SITE(78909), t116835, uint32_t(7)); }); });
(void)({ const Value t116836 = c2_52256; invoke(t116836, NM(134), SITE(78910), nullptr, uint32_t(0)); });
(void)({ const Value t116837 = c2_52256; invoke(t116837, NM(136), SITE(78911), nullptr, uint32_t(0)); });
(void)({ const Value t116838 = c2_52256; invoke(t116838, NM(132), SITE(78912), nullptr, uint32_t(0)); });
(void)({ const Value t116839 = c2_52256; ({ const Value t116840[] = {Value(0.18), Value(0.7)}; invoke(t116839, NM(139), SITE(78913), t116840, uint32_t(2)); }); });
(void)({ const Value t116841 = c2_52256; ({ const Value t116842[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t116841, NM(322), SITE(78914), t116842, uint32_t(4)); }); });
(void)({ const Value t116843 = c2_52256; ({ const Value t116844[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t116843, NM(322), SITE(78915), t116844, uint32_t(4)); }); });
(void)({ const Value t116845 = c2_52256; invoke(t116845, NM(136), SITE(78916), nullptr, uint32_t(0)); });
(void)({ const Value t116846 = c2_52256; invoke(t116846, NM(61), SITE(78917), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t116847 = self; ({ const Value t116848[] = {c2_52256, P14_52261, Value(0.0), Value(0.9)}; invoke(t116847, NM(2717), SITE(78918), t116848, uint32_t(4)); }); });
if (less(get(here3_52257, NM(2693), SITE(78919)), Value(1.0), 1)) {
{
(void)({ const Value t116851 = ({ const Value t116849[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t116850[] = {get(here3_52257, NM(2693), SITE(78920)), Value(1.0), Value(2.2)}; call(G.ease_28, undefined, t116850, uint32_t(3)); })}; call(P14_52261, undefined, t116849, uint32_t(2)); }); set(c2_52256, NM(49), t116851, SITE(78921)); t116851; });
(void)({ const Value t116852 = c2_52256; invoke(t116852, NM(132), SITE(78922), nullptr, uint32_t(0)); });
(void)({ const Value t116853 = c2_52256; ({ const Value t116854[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t116853, NM(146), SITE(78923), t116854, uint32_t(5)); }); });
(void)({ const Value t116855 = c2_52256; invoke(t116855, NM(134), SITE(78924), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 47309
Value w8309(const Call& c) { (void)c;   const Value time_52387 = c.fn->held_()[0];  Value e_52393 = c[0]; 
return Value((({ double t117202 = (num(time_52387) - num(get(e_52393, NM(1145), SITE(79226)))); less(Value(t117202), get(e_52393, NM(798), SITE(79227)), 0); }) && less(time_52387, get(e_52393, NM(1145), SITE(79228)), 3)));
}
// old 49030
Value w8438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_53550 = c[0]; 
Value a2_53551 = get(e_53550, NM(2743), SITE(80866)); Value b_53552 = get(self, NM(2743), SITE(80867));
{ double i_53553 = 0.0;
for (; ({ double t119303 = i_53553; less(Value(t119303), lengthOf(b_53552, SITE(80868)), 0); }); (i_53553 = (i_53553 + 1.0))) {
if (((({ Value t119304 = element(a2_53551, i_53553); (num(t119304) - num(element(b_53552, i_53553))); }) > 1.2) || (({ Value t119305 = element(b_53552, i_53553); (num(t119305) - num(element(a2_53551, i_53553))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t119306 = get(e_53550, NM(191), SITE(80869)); (num(t119306) / num(get(e_53550, NM(2744), SITE(80870)))); }) - 1.0)) > 0.012));
}
// function 49536
Value w8463(const Call& c) { (void)c;   const double X_53720 = num(c.fn->held_()[0]); const double half5_53724 = num(c.fn->held_()[1]);  Value b2_53726 = c[0]; 
return Value((less(get(b2_53726, NM(173), SITE(81230)), Value(1300.0), 0) && ({ double t119730 = std::fabs((num(get(b2_53726, NM(81), SITE(81231))) - X_53720)); less(Value(t119730), add(get(b2_53726, NM(314), SITE(81232)), Value(half5_53724)), 0); })));
}
// scrub 49669
Value w8478(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53835 = c[0]; 
Value l_53836 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_53837 = 0.0;
for (; (i_53837 <= 12.0); (i_53837 = (i_53837 + 1.0))) {
{
double a2_53838 = ((-1.25) + ((2.5 * i_53837) / 12.0)); double r_53839 = (truthy(double(i32(i_53837) & i32(1.0))) ? 0.52 : (0.85 + (0.3 * num(({ const Value t119859[] = {s2_53835, Value(i_53837)}; call(G.hash_29, undefined, t119859, uint32_t(2)); })))));
(void)({ const Value t119860 = l_53836; ({ const Value t119861[] = {listed({Value(((std::sin(a2_53838) * r_53839) * 1.05)), Value(Jmax(0.02, (std::cos(a2_53838) * r_53839)))})}; invoke(t119860, NM(5), SITE(81276), t119861, uint32_t(1)); }); });
}
} }
(void)({ const Value t119862 = l_53836; ({ const Value t119863[] = {listed({Value(0.1), Value(0.0)})}; invoke(t119862, NM(5), SITE(81277), t119863, uint32_t(1)); }); });
return l_53836;
}
// function 49692
Value w8484(const Call& c) { (void)c;   const Value l_53857 = c.fn->held_()[0];  Value a2_53858 = c[0]; Value p_53859 = c[1]; Value i_53860 = c[2]; 
Value q2_53861 = element(l_53857, ({ Value t119882 = add(i_53860, Value(1.0)); Jmod(num(t119882), num(lengthOf(l_53857, SITE(81284)))); }));
return Value(({ Value t119885 = add(a2_53858, Value(({ Value t119883 = element(p_53859, 0.0); (num(t119883) * num(element(q2_53861, 1.0))); }))); (num(t119885) - ({ Value t119884 = element(q2_53861, 0.0); (num(t119884) * num(element(p_53859, 1.0))); })); }));
}
// function 49754
Value w8495(const Call& c) { (void)c;   Box* l_53903 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_53905 = c[0]; Value z_53906 = c[1]; 
return ({ const Value t120028 = get(get(l_53903->v, NM(555), SITE(81357)), NM(1296), SITE(81358)); ({ const Value t120029[] = {g_53905, z_53906}; invoke(t120028, NM(1387), SITE(81359), t120029, uint32_t(2)); }); });
}
// function 55108
Value w8644(const Call& c) { (void)c;   const Value c2_54829 = c.fn->held_()[0]; const double h4_54830 = num(c.fn->held_()[1]); const double full_54831 = num(c.fn->held_()[2]);  Value p_54832 = c[0]; Value e_54833 = c[1]; 
return ({ const Value t122434 = c2_54829; const Value t122435 = element(t122434, (truthy(e_54833) ? TX(87) : TX(88))); ({ const Value t122436[] = {get(p_54832, NM(0), SITE(82830)), Value(({ Value t122437 = get(p_54832, NM(33), SITE(82831)); (num(t122437) - ((h4_54830 * (0.8 + (0.4 * num(get(p_54832, NM(155), SITE(82832)))))) * (0.4 + (0.6 * full_54831)))); }))}; call(t122435, t122434, t122436, uint32_t(2)); }); });
}
// bikers 56037
Value w8743(const Call& c) { Globals& G = *now_; (void)c;     Value K_55241 = c[0]; Value q2_55242 = c[1]; Value T4_55243 = c[2]; 
if (truthy(({ const bool t123224 = !truthy(({ const Value t123222[] = {K_55241}; call(G.out3_1533, undefined, t123222, uint32_t(1)); })); t123224 ? Value(t123224) : ({ const Value t123223[] = {K_55241}; call(G.snowy3_1535, undefined, t123223, uint32_t(1)); }); }))) {
return undefined;
}
Value P14_55244 = f89(K_55241, T4_55243, undefined);
{ double e_55245 = 0.0;
for (; (e_55245 < 3.0); (e_55245 = (e_55245 + 1.0))) {
{
double a2_55246 = ((-4.0) + (e_55245 * 2.1));
for (Walk t123226(listed({Value((-0.55)), Value(0.55)})); t123226.next();) { Value b_55247 = t123226.now();
(void)({ const Value t123227 = P14_55244; ({ const Value t123228[] = {add(Value(a2_55246), b_55247), Value(0.37), Value(0.36), null}; invoke(t123227, NM(207), SITE(83323), t123228, uint32_t(4)); }); });
}
(void)({ const Value t123229 = P14_55244; ({ const Value t123230[] = {listed({listed({listed({Value((a2_55246 - 0.55)), Value(0.37)}), listed({Value((a2_55246 - 0.15)), Value(0.85)}), listed({Value((a2_55246 + 0.38)), Value(0.85)}), listed({Value(a2_55246), Value(0.4)}), listed({Value((a2_55246 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_55246 + 0.55)), Value(0.37)}), listed({Value((a2_55246 + 0.36)), Value(1.02)}), listed({Value((a2_55246 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_55246), Value(0.4)}), listed({Value((a2_55246 - 0.22)), Value(1.0)})})}), ({ Value t123231 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t123231, e_55245); }), Value(1.3)}; invoke(t123229, NM(205), SITE(83324), t123230, uint32_t(3)); }); });
(void)({ const Value t123232[] = {K_55241, q2_55242, Value((a2_55246 + 0.1)), made(SHAPE(1447), {Value(1.0), Value(1.0), ({ Value t123233 = listed({TX(6035), TX(6602), TX(6583)}); element(t123233, e_55245); }), TX(60)}), Value(e_55245)}; call(G.one3_1536, undefined, t123232, uint32_t(5)); });
}
} }
(void)({ const Value t123234[] = {K_55241, q2_55242, Value(3.0), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(1.0), TX(6608)}), Value(5.0)}; call(G.one3_1536, undefined, t123234, uint32_t(5)); });
return undefined;
}
// day3 56136
Value w8754(const Call& c) { (void)c;     Value e_55300 = c[0]; 
return Value(less(get(e_55300, NM(179), SITE(83436)), Value(0.6), 0));
}
// giant 57600
Value w8862(const Call& c) { Globals& G = *now_; (void)c;     Value K_55843 = c[0]; Value i_55844 = c[1]; Value T4_55845 = c[2]; 
const Value t124859 = T4_55845; needObject(t124859); Value r_55846 = get(t124859, NM(97), SITE(84267)); Value P14_55847 = ({ const Value t124860[] = {K_55843, get(T4_55845, NM(76), SITE(84268)), add(get(T4_55845, NM(33), SITE(84269)), Value(1.0)), Value((num(get(T4_55845, NM(191), SITE(84270))) * 1.02)), get(T4_55845, NM(195), SITE(84271))}; call(G.pen3_1569, undefined, t124860, uint32_t(5)); }); Value mat5_55848 = ({ const Value t124861[] = {K_55843}; call(G.near5_1567, undefined, t124861, uint32_t(1)); }); const Value t124862 = K_55843; needObject(t124862); Value c2_55849 = get(t124862, NM(99), SITE(84272)); Value sh2_55850 = ({ const Value t124863[] = {({ Value t124865 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t124865, double(i32((num(({ const Value t124864[] = {Value(1.0)}; call(r_55846, undefined, t124864, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_55848, undefined, t124863, uint32_t(1)); }); Value jean_55851 = ({ const Value t124866[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_55848, undefined, t124866, uint32_t(1)); }); Value skin2_55852 = ({ const Value t124867[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_55848, undefined, t124867, uint32_t(1)); }); Value tan_55853 = ({ const Value t124868[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_55848, undefined, t124868, uint32_t(1)); });
(void)({ const double t124869 = 1.0; set(c2_55849, NM(135), Value(t124869), SITE(84273)); t124869; });
(void)({ const Value t124870 = P14_55847; ({ const Value t124871[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t124872[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_55848, undefined, t124872, uint32_t(1)); })}; invoke(t124870, NM(204), SITE(84274), t124871, uint32_t(5)); }); });
(void)({ const Value t124873 = P14_55847; ({ const Value t124874[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_55851}; invoke(t124873, NM(203), SITE(84275), t124874, uint32_t(2)); }); });
(void)({ const Value t124875 = P14_55847; ({ const Value t124876[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh2_55850}; invoke(t124875, NM(203), SITE(84276), t124876, uint32_t(2)); }); });
(void)({ const Value t124877 = P14_55847; ({ const Value t124878[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t124879[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_55848, undefined, t124879, uint32_t(1)); })}; invoke(t124877, NM(204), SITE(84277), t124878, uint32_t(5)); }); });
(void)({ const Value t124880 = P14_55847; ({ const Value t124881[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh2_55850, Value(Jmax(2.0, (0.62 * num(get(T4_55845, NM(191), SITE(84278))))))}; invoke(t124880, NM(205), SITE(84279), t124881, uint32_t(3)); }); });
(void)({ const Value t124882 = P14_55847; ({ const Value t124883[] = {Value(0.0), Value(7.5), Value(0.68), skin2_55852, Value(true)}; invoke(t124882, NM(207), SITE(84280), t124883, uint32_t(5)); }); });
(void)({ const Value t124884 = P14_55847; ({ const Value t124885[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_55853}; invoke(t124884, NM(203), SITE(84281), t124885, uint32_t(2)); }); });
if (less(({ const Value t124886[] = {Value(2.0)}; call(r_55846, undefined, t124886, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t124887 = P14_55847; ({ const Value t124888[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t124889[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_55848, undefined, t124889, uint32_t(1)); }), Value(true)}; invoke(t124887, NM(207), SITE(84282), t124888, uint32_t(5)); }); });
(void)({ const Value t124890 = P14_55847; ({ const Value t124891[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t124892[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_55848, undefined, t124892, uint32_t(1)); }), Value(true)}; invoke(t124890, NM(207), SITE(84283), t124891, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t124893 = P14_55847; ({ const Value t124894[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t124895[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_55848, undefined, t124895, uint32_t(1)); })}; invoke(t124893, NM(203), SITE(84284), t124894, uint32_t(2)); }); });
(void)({ const Value t124896 = P14_55847; ({ const Value t124897[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t124898[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_55848, undefined, t124898, uint32_t(1)); })}; invoke(t124896, NM(203), SITE(84285), t124897, uint32_t(2)); }); });
}
}
if (less(get(T4_55845, NM(191), SITE(84286)), Value(4.0), 1)) {
{
(void)({ const Value t124899 = P14_55847; ({ const Value t124900[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t124901 = K_55843; ({ const Value t124902[] = {G.BLACK7_1564, Value(0.7)}; invoke(t124901, NM(188), SITE(84287), t124902, uint32_t(2)); }); }), Value(1.0)}; invoke(t124899, NM(205), SITE(84288), t124900, uint32_t(3)); }); });
}
}
(void)({ const Value t124903 = P14_55847; ({ const Value t124904[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t124905[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_55848, undefined, t124905, uint32_t(1)); })}; invoke(t124903, NM(204), SITE(84289), t124904, uint32_t(5)); }); });
(void)({ const Value t124906 = P14_55847; ({ const Value t124907[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t124908[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_55848, undefined, t124908, uint32_t(1)); })}; invoke(t124906, NM(203), SITE(84290), t124907, uint32_t(2)); }); });
(void)({ const Value t124909 = P14_55847; ({ const Value t124910[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t124911 = K_55843; ({ const Value t124912[] = {({ const Value t124913 = K_55843; ({ const Value t124914[] = {({ const Value t124915 = get(K_55843, NM(190), SITE(84291)); ({ const Value t124916[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t124915, NM(229), SITE(84292), t124916, uint32_t(1)); }); }), G.WARM8_1563, Value((0.8 * num(get(get(K_55843, NM(190), SITE(84293)), NM(179), SITE(84294)))))}; invoke(t124913, NM(189), SITE(84295), t124914, uint32_t(3)); }); })}; invoke(t124911, NM(188), SITE(84296), t124912, uint32_t(1)); }); })}; invoke(t124909, NM(204), SITE(84297), t124910, uint32_t(5)); }); });
(void)({ const Value t124917 = P14_55847; ({ const Value t124918[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t124919[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_55848, undefined, t124919, uint32_t(1)); })}; invoke(t124917, NM(204), SITE(84298), t124918, uint32_t(5)); }); });
(void)({ const Value t124920 = P14_55847; ({ const Value t124921[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t124922[] = {K_55843, Value(0.1)}; call(G.pane2_1568, undefined, t124922, uint32_t(2)); })}; invoke(t124920, NM(204), SITE(84299), t124921, uint32_t(5)); }); });
(void)({ const Value t124923[] = {K_55843, P14_55847, (less(({ const Value t124924[] = {Value(2.0)}; call(r_55846, undefined, t124924, uint32_t(1)); }), Value(0.5), 0) ? TX(6644) : TX(6645)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_1566, NM(864), SITE(84300)), ({ const Value t124925[] = {K_55843, get(i_55844, NM(72), SITE(84301))}; call(G.flick_1573, undefined, t124925, uint32_t(2)); })}; call(G.neonText_1572, undefined, t124923, uint32_t(8)); });
(void)({ const Value t124926[] = {K_55843, Value((1.0 - num(({ const Value t124927[] = {K_55843, ({ const Value t124928[] = {Value(63.0)}; call(r_55846, undefined, t124928, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__1600, undefined, t124927, uint32_t(4)); })))), Value(function(w8863, "", 0, {K_55843, i_55844}, 2))}; call(G.shown_1601, undefined, t124926, uint32_t(3)); });
return undefined;
}
// function 57634
Value w8866(const Call& c) { (void)c;   const Value c2_55858 = c.fn->held_()[0]; const Value P14_55861 = c.fn->held_()[1];  Value p_55867 = c[0]; Value e_55868 = c[1]; 
return ({ const Value t124976 = c2_55858; const Value t124977 = element(t124976, (truthy(e_55868) ? TX(87) : TX(88))); ({ const Value t124978[] = {({ const Value t124979 = P14_55861; ({ const Value t124980[] = {element(p_55867, 0.0)}; invoke(t124979, NM(76), SITE(84344), t124980, uint32_t(1)); }); }), ({ const Value t124981 = P14_55861; ({ const Value t124982[] = {element(p_55867, 1.0)}; invoke(t124981, NM(198), SITE(84345), t124982, uint32_t(1)); }); })}; call(t124977, t124976, t124978, uint32_t(2)); }); });
}
// tiedhorse 57886
Value w8905(const Call& c) { Globals& G = *now_; (void)c;     Value K_56070 = c[0]; Value q2_56071 = c[1]; Value T4_56072 = c[2]; 
Value P14_56073 = ({ const Value t125555[] = {K_56070, q2_56071, T4_56072}; call(G.straight_1605, undefined, t125555, uint32_t(3)); }); Value wood4_56074 = ({ const Value t125556 = T4_56072; ({ const Value t125557[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t125556, NM(134), SITE(84784), t125557, uint32_t(1)); }); });
(void)({ const Value t125558 = P14_56073; ({ const Value t125559[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_56074, Value(Jmax(1.6, (0.1 * num(get(T4_56072, NM(191), SITE(84785))))))}; invoke(t125558, NM(205), SITE(84786), t125559, uint32_t(3)); }); });
{ double j_56075 = 0.0;
for (; ({ double t125563 = j_56075; (t125563 < (1.0 + double(i32((num(({ const Value t125561 = T4_56072; ({ const Value t125562[] = {Value(1.0)}; invoke(t125561, NM(97), SITE(84787), t125562, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_56075 = (j_56075 + 1.0))) {
(void)({ const Value t125564 = K_56070; ({ const Value t125565[] = {TX(1799), Value(({ double t125566 = (num(get(q2_56071, NM(81), SITE(84788))) - 1.2); (t125566 + (j_56075 * 2.6)); })), add(get(q2_56071, NM(74), SITE(84789)), Value(0.4)), made(SHAPE(1470), {Value((truthy(j_56075) ? (-1.0) : 1.0)), Value(0.28), ({ Value t125569 = listed({TX(6663), TX(6664), TX(423)}); element(t125569, double(i32((num(({ const Value t125567 = T4_56072; ({ const Value t125568[] = {Value((2.0 + j_56075))}; invoke(t125567, NM(97), SITE(84790), t125568, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(6666), Value(({ double t125570 = (num(get(K_56070, NM(94), SITE(84791))) * 1.6); (t125570 + j_56075); }))})}; invoke(t125564, NM(914), SITE(84792), t125565, uint32_t(4)); }); });
} }
if (less(({ const Value t125571 = T4_56072; ({ const Value t125572[] = {Value(5.0)}; invoke(t125571, NM(97), SITE(84793), t125572, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t125573 = K_56070; ({ const Value t125574[] = {add(get(q2_56071, NM(81), SITE(84794)), Value(3.0)), get(q2_56071, NM(74), SITE(84795)), ({ Obj* t125575 = object(3); copyInto(t125575, ({ const Value t125576[] = {K_56070, Value(Jmod(num(get(q2_56071, NM(78), SITE(84796))), 61.0))}; call(G.cowboy_1607, undefined, t125576, uint32_t(2)); })); t125575->put(NM(84), TX(48)); t125575->put(NM(85), Value((-1.0))); Value{t125575}; })}; invoke(t125573, NM(96), SITE(84797), t125574, uint32_t(3)); }); });
}
return undefined;
}
// r 58292
Value f8939(double n3_56271, Value i_56261) { Globals& G = *now_; 
return ({ const Value t126150[] = {get(i_56261, NM(72), SITE(85180)), Value(n3_56271)}; call(G.hash_29, undefined, t126150, uint32_t(2)); });
}
// localcasino 60769
Value w9135(const Call& c) { Globals& G = *now_; (void)c;     Value K_57144 = c[0]; Value i_57145 = c[1]; Value T4_57146 = c[2]; 
(void)({ const Value t127879[] = {K_57144, i_57145, Value(function(w9136, "", 0, {K_57144, T4_57146, i_57145}, 2))}; call(G.rooted_1726, undefined, t127879, uint32_t(3)); });
(void)({ const Value t127880[] = {K_57144, i_57145, Value(Jmax(53.0, (num(get(i_57145, NM(74), SITE(86160))) - 5.0))), ({ const Value t127881 = global(NM(126), SITE(86161)); ({ const Value t127882[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w9137, "", 2, {i_57145}, 2))}; invoke(t127881, NM(127), SITE(86162), t127882, uint32_t(2)); }); })}; call(G.cars2_1724, undefined, t127880, uint32_t(4)); });
return undefined;
}
// sternwheeler 61092
Value w9163(const Call& c) { Globals& G = *now_; (void)c;     Value K_57310 = c[0]; Value i_57311 = c[1]; Value T4_57312 = c[2]; 
Value o_57313 = ({ const Value t128438[] = {K_57310, i_57311, T4_57312, Value(2.6), Value(900.0)}; call(G.afloat2_1449, undefined, t128438, uint32_t(5)); });
if (!truthy(o_57313)) {
return undefined;
}
Value P14_57314 = ({ const Value t128439[] = {K_57310, get(o_57313, NM(798), SITE(86527)), made(SHAPE(1437), {get(o_57313, NM(85), SITE(86528)), Value(Jmax(1.0, (1.5 / num(get(o_57313, NM(191), SITE(86529))))))})}; call(G.kit3_1717, undefined, t128439, uint32_t(3)); }); Value W6_57315 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t128440 = P14_57314; ({ const Value t128441[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W6_57315}; invoke(t128440, NM(203), SITE(86530), t128441, uint32_t(2)); }); });
(void)({ const Value t128442 = P14_57314; ({ const Value t128443[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W6_57315}; invoke(t128442, NM(204), SITE(86531), t128443, uint32_t(5)); }); });
(void)({ const Value t128444 = P14_57314; ({ const Value t128445[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W6_57315}; invoke(t128444, NM(204), SITE(86532), t128445, uint32_t(5)); }); });
(void)({ const Value t128446 = P14_57314; ({ const Value t128447[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W6_57315}; invoke(t128446, NM(204), SITE(86533), t128447, uint32_t(5)); }); });
for (Walk t128448(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t128448.next();) { const Value t128449 = listOf(t128448.now()); Value a2_57317 = element(t128449, 0.0); Value b_57318 = element(t128449, 1.0); Value n3_57319 = element(t128449, 2.0);
(void)({ const Value t128450 = P14_57314; ({ const Value t128451[] = {a2_57317, b_57318, n3_57319, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_57311, NM(72), SITE(86534)), n3_57319), made(SHAPE(413), {Value(0.95)})}; invoke(t128450, NM(214), SITE(86535), t128451, uint32_t(10)); }); });
}
for (Walk t128452(listed({Value(4.1), Value(6.5)})); t128452.next();) { Value b_57320 = t128452.now();
(void)({ const Value t128453 = P14_57314; ({ const Value t128454[] = {({ Arr* t128455 = array(3); t128455->push(listed({listed({Value((-16.0)), b_57320}), listed({Value(14.0), b_57320})})); t128455->push(listed({listed({Value((-16.0)), add(b_57320, Value(0.9))}), listed({Value(14.0), add(b_57320, Value(0.9))})})); spread(t128455, ({ const Value t128456 = global(NM(126), SITE(86536)); ({ const Value t128457[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w9164, "", 2, {b_57320}, 2))}; invoke(t128456, NM(127), SITE(86537), t128457, uint32_t(2)); }); })); Value{t128455}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t128453, NM(205), SITE(86538), t128454, uint32_t(3)); }); });
}
for (Walk t128458(listed({Value(1.0), Value(5.0)})); t128458.next();) { Value a2_57323 = t128458.now();
{
(void)({ const Value t128459 = P14_57314; ({ const Value t128460[] = {a2_57323, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t128459, NM(215), SITE(86539), t128460, uint32_t(5)); }); });
(void)({ const Value t128461 = P14_57314; ({ const Value t128462[] = {listed({listed({Value((num(a2_57323) - 0.4)), Value(14.1)}), listed({Value((num(a2_57323) - 0.1)), Value(14.8)}), listed({add(a2_57323, Value(1.2)), Value(14.8)}), listed({add(a2_57323, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t128461, NM(203), SITE(86540), t128462, uint32_t(2)); }); });
}
}
if (less(get(get(K_57310, NM(91), SITE(86541)), NM(69), SITE(86542)), Value(0.5), 0)) {
(void)({ const Value t128463 = P14_57314; ({ const Value t128464[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t128463, NM(220), SITE(86543), t128464, uint32_t(7)); }); });
}
double w_57316 = (num(get(K_57310, NM(94), SITE(86544))) * 1.3);
(void)({ const Value t128465 = P14_57314; ({ const Value t128466[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t128465, NM(207), SITE(86545), t128466, uint32_t(4)); }); });
(void)({ const Value t128467 = P14_57314; ({ const Value t128468[] = {({ const Value t128469 = global(NM(126), SITE(86546)); ({ const Value t128470[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w9165, "", 2, {Value(w_57316)}, 2))}; invoke(t128469, NM(127), SITE(86547), t128470, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t128467, NM(205), SITE(86548), t128468, uint32_t(3)); }); });
{ double e_57326 = 0.0;
for (; (e_57326 < 9.0); (e_57326 = (e_57326 + 1.0))) {
(void)({ const Value t128472 = P14_57314; ({ const Value t128473[] = {Value(((-14.0) + (e_57326 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t128472, NM(217), SITE(86549), t128473, uint32_t(4)); }); });
} }
(void)({ const Value t128474[] = {K_57310, P14_57314, Value((-22.0)), Value(26.0)}; call(G.wake3_1450, undefined, t128474, uint32_t(4)); });
(void)({ const Value t128475[] = {K_57310, P14_57314, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_273, undefined, t128475, uint32_t(5)); });
(void)({ const double t128476 = 1.0; set(get(K_57310, NM(99), SITE(86550)), NM(151), Value(t128476), SITE(86551)); t128476; });
return undefined;
}
// yardsale 62190
Value w9289(const Call& c) { Globals& G = *now_; (void)c;     Value K_58039 = c[0]; Value q2_58040 = c[1]; Value T4_58041 = c[2]; 
Value P14_58042 = f89(K_58039, T4_58041, undefined);
(void)({ const Value t130251[] = {P14_58042, Value((-3.4)), Value(2.4)}; call(G.table5_1751, undefined, t130251, uint32_t(3)); });
(void)({ const Value t130252[] = {P14_58042, Value(0.2), Value(2.4)}; call(G.table5_1751, undefined, t130252, uint32_t(3)); });
{ double e_58043 = 0.0;
for (; (e_58043 < 9.0); (e_58043 = (e_58043 + 1.0))) {
(void)({ const Value t130254 = P14_58042; ({ const Value t130255[] = {Value(({ double t130256 = ((-3.3) + (Jmod(e_58043, 5.0) * 0.46)); (t130256 + ((e_58043 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t130257[] = {Value(e_58043), get(q2_58040, NM(78), SITE(87658))}; call(G.hash_29, undefined, t130257, uint32_t(2)); }))))), ({ Value t130258 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t130258, Jmod(e_58043, 5.0)); }), Value(false)}; invoke(t130254, NM(204), SITE(87659), t130255, uint32_t(6)); }); });
} }
(void)({ const Value t130259 = P14_58042; ({ const Value t130260[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P14_58042, NM(196), SITE(87660)), Value(1.0)}; invoke(t130259, NM(205), SITE(87661), t130260, uint32_t(3)); }); });
{ double e_58044 = 0.0;
for (; (e_58044 < 5.0); (e_58044 = (e_58044 + 1.0))) {
(void)({ const Value t130262 = P14_58042; ({ const Value t130263[] = {Value((3.6 + (e_58044 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t130264 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t130264, e_58044); }), Value(false)}; invoke(t130262, NM(204), SITE(87662), t130263, uint32_t(6)); }); });
} }
(void)({ const Value t130265[] = {P14_58042, TX(7046), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_1749, undefined, t130265, uint32_t(7)); });
if (truthy(({ const Value t130266[] = {K_58039}; call(G.out4_1740, undefined, t130266, uint32_t(1)); }))) {
{ double e_58045 = 0.0;
for (; (e_58045 < 4.0); (e_58045 = (e_58045 + 1.0))) {
(void)({ const Value t130268[] = {K_58039, q2_58040, ({ Value t130269 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t130269, e_58045); }), made(SHAPE(1455), {Value((truthy(double(i32(e_58045) & i32(1.0))) ? (-1.0) : 1.0)), ((e_58045 == 1.0) ? TX(608) : TX(48)), ((e_58045 == 3.0) ? TX(606) : ({ 0.0; undefined; }))}), Value(e_58045)}; call(G.one4_1743, undefined, t130268, uint32_t(5)); });
} }
}
return undefined;
}
// leg3 63137
Value f9392(double s2_58646, Value P14_58636, Value K_58633, Value i_58634, Value q2_58638) { Globals& G = *now_; 
Value o_58647 = ({ const Value t131846[] = {Value(8.0), Value(function(w9393, "", 1, {Value(s2_58646)}, 2))}; call(G.ring_1768, undefined, t131846, uint32_t(2)); }); Value n3_58648 = ({ const Value t131847[] = {Value(8.0), Value(function(w9394, "", 1, {Value(s2_58646)}, 2))}; call(G.ring_1768, undefined, t131847, uint32_t(2)); });
(void)({ const Value t131848 = P14_58636; ({ const Value t131849[] = {({ Arr* t131850 = array(2); spread(t131850, o_58647); spread(t131850, ({ const Value t131852 = ({ const Value t131851 = n3_58648; invoke(t131851, NM(187), SITE(88629), nullptr, uint32_t(0)); }); invoke(t131852, NM(177), SITE(88630), nullptr, uint32_t(0)); })); Value{t131850}; }), ({ const Value t131853 = K_58633; ({ const Value t131854[] = {({ const Value t131855 = K_58633; ({ const Value t131856[] = {({ const Value t131857 = K_58633; ({ const Value t131858[] = {get(i_58634, NM(74), SITE(88631)), ({ const Value t131859 = get(K_58633, NM(190), SITE(88632)); ({ const Value t131860[] = {q2_58638}; invoke(t131859, NM(229), SITE(88633), t131860, uint32_t(1)); }); })}; invoke(t131857, NM(248), SITE(88634), t131858, uint32_t(2)); }); }), get(get(K_58633, NM(190), SITE(88635)), NM(62), SITE(88636)), Value(0.3)}; invoke(t131855, NM(189), SITE(88637), t131856, uint32_t(3)); }); }), Value(0.34)}; invoke(t131853, NM(188), SITE(88638), t131854, uint32_t(2)); }); }), Value(false)}; invoke(t131848, NM(203), SITE(88639), t131849, uint32_t(3)); }); });
(void)({ const Value t131861 = P14_58636; ({ const Value t131862[] = {o_58647, n3_58648, Value(9.0), q2_58638, Value(1.0)}; invoke(t131861, NM(216), SITE(88640), t131862, uint32_t(5)); }); });
return undefined;
}
// mulecorral 63434
Value w9419(const Call& c) { Globals& G = *now_; (void)c;     Value K_58832 = c[0]; Value i_58833 = c[1]; Value T4_58834 = c[2]; 
Value P14_58835 = ({ const Value t132387[] = {K_58832, ({ const Value t132388[] = {K_58832, i_58833, T4_58834}; call(G.atRoad_1761, undefined, t132388, uint32_t(3)); })}; call(G.kit4_1759, undefined, t132387, uint32_t(2)); });
(void)({ const Value t132389 = P14_58835; ({ const Value t132390[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t132389, NM(204), SITE(88938), t132390, uint32_t(5)); }); });
(void)({ const Value t132391 = P14_58835; ({ const Value t132392[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t132393 = P14_58835; ({ const Value t132394[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t132393, NM(209), SITE(88939), t132394, uint32_t(1)); }); })}; invoke(t132391, NM(203), SITE(88940), t132392, uint32_t(2)); }); });
(void)({ const Value t132395 = P14_58835; ({ const Value t132396[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t132395, NM(204), SITE(88941), t132396, uint32_t(5)); }); });
Value l_58836 = Value(array());
for (Walk t132397(listed({Value(0.5), Value(1.0), Value(1.45)})); t132397.next();) { Value b_58837 = t132397.now();
(void)({ const Value t132398 = l_58836; ({ const Value t132399[] = {listed({listed({Value((-10.0)), b_58837}), listed({Value(16.0), b_58837})})}; invoke(t132398, NM(5), SITE(88942), t132399, uint32_t(1)); }); });
}
{ double e_58838 = 0.0;
for (; (e_58838 < 11.0); (e_58838 = (e_58838 + 1.0))) {
(void)({ const Value t132401 = l_58836; ({ const Value t132402[] = {listed({listed({Value(((-10.0) + (e_58838 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_58838 * 2.6))), Value(1.6)})})}; invoke(t132401, NM(5), SITE(88943), t132402, uint32_t(1)); }); });
} }
{ double e_58839 = 0.0;
for (; (e_58839 < 7.0); (e_58839 = (e_58839 + 1.0))) {
{
Value h4_58840 = ({ const Value t132404[] = {get(i_58833, NM(72), SITE(88944)), Value(e_58839)}; call(G.hash_29, undefined, t132404, uint32_t(2)); });
(void)({ const Value t132405 = K_58832; ({ const Value t132406[] = {TX(752), add(Value(({ double t132407 = (num(get(i_58833, NM(81), SITE(88945))) - 7.0); (t132407 + (e_58839 * 3.1)); })), h4_58840), Value((num(get(i_58833, NM(74), SITE(88946))) - 0.1)), made(SHAPE(1557), {Value((less(h4_58840, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t132408[] = {Value(std::sin(({ double t132409 = (num(get(K_58832, NM(94), SITE(88947))) * 0.15); (t132409 + (e_58839 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t132408, uint32_t(3)); }), ({ Value t132410 = get(K_58832, NM(94), SITE(88948)); add(t132410, Value(e_58839)); }), ({ Value t132411 = listed({TX(7011), TX(7129), TX(5990), TX(6670)}); element(t132411, double(i32((num(h4_58840) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t132405, NM(914), SITE(88949), t132406, uint32_t(4)); }); });
}
} }
(void)({ const Value t132412 = P14_58835; ({ const Value t132413[] = {l_58836, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P14_58835, NM(191), SITE(88950))))))}; invoke(t132412, NM(205), SITE(88951), t132413, uint32_t(3)); }); });
{ double e_58841 = 0.0;
for (; (e_58841 < 4.0); (e_58841 = (e_58841 + 1.0))) {
(void)({ const Value t132415 = P14_58835; ({ const Value t132416[] = {listed({listed({Value(((-9.0) + (e_58841 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_58841 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_58841 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_58841 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_58841 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t132415, NM(203), SITE(88952), t132416, uint32_t(2)); }); });
} }
(void)({ const Value t132417 = P14_58835; ({ const Value t132418[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t132417, NM(204), SITE(88953), t132418, uint32_t(5)); }); });
(void)({ const Value t132419[] = {K_58832, i_58833, Value((num(get(i_58833, NM(74), SITE(88954))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1448), {Value(1.0), Value(2.0), TX(7130), TX(608)})}), listed({Value(8.0), made(SHAPE(1445), {Value((-1.0)), Value(2.0), TX(7028)})}), listed({Value(12.0), made(SHAPE(1492), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_1762, undefined, t132419, uint32_t(4)); });
(void)({ const Value t132420 = P14_58835; ({ const Value t132421[] = {Value(22.0), Value(0.0), Value(5.0), TX(94), Value(3.0)}; invoke(t132420, NM(221), SITE(88955), t132421, uint32_t(5)); }); });
return undefined;
}
// camel 64404
Value w9490(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132906[] = {Value(6.0), G.camel_1803}; call(G.set5_1792, undefined, t132906, uint32_t(2)); });
}
// floor5 64444
Value w9517(const Call& c) { (void)c;     Value K_59221 = c[0]; Value X_59222 = c[1]; Value z_59223 = c[2]; 
return ({ Value t132958 = ({ const Value t132952 = K_59221; ({ const Value t132953[] = {(less(z_59223, Value(52.0), 0) ? ({ const Value t132954 = get(K_59221, NM(90), SITE(89184)); ({ const Value t132955[] = {X_59222}; invoke(t132954, NM(338), SITE(89185), t132955, uint32_t(1)); }); }) : ({ const Value t132956 = get(K_59221, NM(62), SITE(89186)); ({ const Value t132957[] = {X_59222, z_59223}; invoke(t132956, NM(6), SITE(89187), t132957, uint32_t(2)); }); })), z_59223}; invoke(t132952, NM(261), SITE(89188), t132953, uint32_t(2)); }); }); add(t132958, Value((less(z_59223, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// add2 64590
Value w9522(const Call& c) { Globals& G = *now_; (void)c;     Value name_59242 = c[0]; Value q2_59243 = c[1]; 
for (Walk t132988(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t132988.next();) { Value k_59244 = t132988.now();
if (equal(Value(kindOf(element(q2_59243, k_59244))), TX(86))) {
(void)({ const Value t132990 = ({ const Value t132989[] = {element(q2_59243, k_59244)}; call(G.P24_1833, undefined, t132989, uint32_t(1)); }); put(q2_59243, k_59244, t132990); t132990; });
}
}
(void)({ const Value t132992 = G.CARS_574; const Value t132993 = name_59242; Value t132991 = element(t132992, t132993); if (!truthy(t132991)) { t132991 = q2_59243; put(t132992, t132993, t132991); } t132991; });
return undefined;
}
// basin 64705
Value w9532(const Call& c) { (void)c;     Value P14_59299 = c[0]; Value col_59300 = c[1]; Value up6_59301 = c[2]; Value fill_59302 = c[3]; 
(void)({ const Value t133082 = P14_59299; ({ const Value t133083[] = {listed({listed({Value((-0.3)), add(up6_59301, Value(0.16))}), listed({Value((-0.2)), up6_59301}), listed({Value(0.2), up6_59301}), listed({Value(0.3), add(up6_59301, Value(0.16))})}), col_59300}; invoke(t133082, NM(203), SITE(89245), t133083, uint32_t(2)); }); });
if (truthy(fill_59302)) {
(void)({ const Value t133084 = P14_59299; ({ const Value t133085[] = {listed({listed({Value((-0.27)), add(up6_59301, Value(0.16))}), listed({Value((-0.1)), add(up6_59301, Value(0.32))}), listed({Value(0.12), add(up6_59301, Value(0.33))}), listed({Value(0.27), add(up6_59301, Value(0.16))})}), fill_59302}; invoke(t133084, NM(203), SITE(89246), t133085, uint32_t(2)); }); });
}
return undefined;
}
// function 65245
Value w9630(const Call& c) { (void)c;   const Value T4_59769 = c.fn->held_()[0];  Value o_59772 = c[0]; 
return ({ const Value t134292 = T4_59769; ({ const Value t134293[] = {o_59772}; invoke(t134292, NM(134), SITE(89996), t134293, uint32_t(1)); }); });
}
// function 65417
Value w9649(const Call& c) { (void)c;   const double w_59866 = num(c.fn->held_()[0]); const double h4_59865 = num(c.fn->held_()[1]);  Value a2_59881 = c[0]; 
return listed({listed({Value((num(a2_59881) * w_59866)), Value(0.3)}), listed({Value(((num(a2_59881) * w_59866) * 1.05)), Value((h4_59865 * 0.25))}), listed({Value(((num(a2_59881) * w_59866) * 0.9)), Value((h4_59865 * 0.54))})});
}
// loading 67189
Value w9828(const Call& c) { Globals& G = *now_; (void)c;     Value K_60657 = c[0]; Value i_60658 = c[1]; Value T4_60659 = c[2]; 
Value z_60660 = get(i_60658, NM(74), SITE(91800)); Value mat5_60661 = get(T4_60659, NM(197), SITE(91801)); Value P14_60662 = ({ const Value t137029[] = {K_60657, ({ const Value t137030 = K_60657; ({ const Value t137031[] = {get(i_60658, NM(81), SITE(91802)), z_60660}; invoke(t137030, NM(260), SITE(91803), t137031, uint32_t(2)); }); }), add(({ const Value t137032 = K_60657; ({ const Value t137033[] = {({ const Value t137034 = get(K_60657, NM(62), SITE(91804)); ({ const Value t137035[] = {get(i_60658, NM(81), SITE(91805)), z_60660}; invoke(t137034, NM(6), SITE(91806), t137035, uint32_t(2)); }); }), z_60660}; invoke(t137032, NM(261), SITE(91807), t137033, uint32_t(2)); }); }), Value(1.0)), get(T4_60659, NM(191), SITE(91808)), get(T4_60659, NM(195), SITE(91809))}; call(G.pen3_1569, undefined, t137029, uint32_t(5)); });
if ((({ Value t137038 = ({ const Value t137036 = P14_60662; ({ const Value t137037[] = {Value((-26.0))}; invoke(t137036, NM(76), SITE(91810), t137037, uint32_t(1)); }); }); less(t137038, get(K_60657, NM(264), SITE(91811)), 1); }) || ({ Value t137041 = ({ const Value t137039 = P14_60662; ({ const Value t137040[] = {Value(26.0)}; invoke(t137039, NM(76), SITE(91812), t137040, uint32_t(1)); }); }); less(t137041, get(get(K_60657, NM(204), SITE(91813)), NM(0), SITE(91814)), 0); }))) {
return undefined;
}
(void)({ const Value t137042 = P14_60662; ({ const Value t137043[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t137044[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_60661, undefined, t137044, uint32_t(1)); })}; invoke(t137042, NM(204), SITE(91815), t137043, uint32_t(5)); }); });
(void)({ const Value t137045 = P14_60662; ({ const Value t137046[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t137047[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_60661, undefined, t137047, uint32_t(1)); })}; invoke(t137045, NM(203), SITE(91816), t137046, uint32_t(2)); }); });
{ double e_60663 = 0.0;
for (; (e_60663 < 3.0); (e_60663 = (e_60663 + 1.0))) {
(void)({ const Value t137049 = P14_60662; ({ const Value t137050[] = {Value(((-20.4) + (e_60663 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t137051[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_60661, undefined, t137051, uint32_t(1)); })}; invoke(t137049, NM(204), SITE(91817), t137050, uint32_t(5)); }); });
} }
(void)({ const Value t137052 = P14_60662; ({ const Value t137053[] = {TX(7261), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t137054 = K_60657; ({ const Value t137055[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t137054, NM(188), SITE(91818), t137055, uint32_t(2)); }); })}; invoke(t137052, NM(60), SITE(91819), t137053, uint32_t(5)); }); });
(void)({ Value t137056 = add(get(i_60658, NM(81), SITE(91820)), Value(19.0)); Value t137057 = add(z_60660, Value(2.0)); f2458(K_60657, TX(1836), t137056, t137057, Value(9.0), Value(double(i32(num(get(i_60658, NM(72), SITE(91821)))) & i32(15.0))), mat5_60661, undefined, undefined); });
(void)({ const Value t137058 = K_60657; ({ const Value t137059[] = {made(SHAPE(415), {TX(2359), add(get(i_60658, NM(81), SITE(91822)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(942), Value(0.0), Value(1.0), Value(true)}), Value((num(z_60660) - 0.8)), Value(function(w9829, "", 1, {K_60657, z_60660}, 2))}; invoke(t137058, NM(1442), SITE(91823), t137059, uint32_t(3)); }); });
(void)({ const Value t137060[] = {K_60657, ({ const Value t137061[] = {K_60657, get(i_60658, NM(72), SITE(91824)), Value((-1.0))}; call(G.day10_1819, undefined, t137061, uint32_t(3)); }), Value(function(w9830, "", 0, {P14_60662, mat5_60661, K_60657, i_60658, z_60660}, 2))}; call(G.show_1821, undefined, t137060, uint32_t(3)); });
return undefined;
}
// boat 68228
Value w9893(const Call& c) { (void)c;     Value K_60971 = c[0]; Value P14_60972 = c[1]; Value a2_60973 = c[2]; Value len_60974 = c[3]; Value q2_60975 = c[4]; Value t137617 = c[5]; if (t137617.undef()) t137617 = Value(object()); Value o_60976 = t137617; 
Value h4_60977 = ({ const Value t137618 = get(o_60976, NM(401), SITE(92117)); truthy(t137618) ? t137618 : Value(0.5); });
(void)({ const Value t137619 = P14_60972; ({ const Value t137620[] = {listed({listed({Value((num(a2_60973) - (num(len_60974) / 2.0))), Value((num(h4_60977) * 1.5))}), listed({Value((num(a2_60973) - (num(len_60974) * 0.38))), Value((-0.05)), a2_60973, Value((-0.1))}), listed({add(a2_60973, Value((num(len_60974) * 0.38))), Value((-0.05)), add(a2_60973, Value((num(len_60974) / 2.0))), Value((num(h4_60977) * 1.7))}), listed({add(a2_60973, Value((num(len_60974) * 0.36))), Value((num(h4_60977) * 0.75)), a2_60973, Value((num(h4_60977) * 0.7))}), listed({Value((num(a2_60973) - (num(len_60974) * 0.36))), Value((num(h4_60977) * 0.7)), Value((num(a2_60973) - (num(len_60974) / 2.0))), Value((num(h4_60977) * 1.5))})}), q2_60975}; invoke(t137619, NM(456), SITE(92118), t137620, uint32_t(2)); }); });
return undefined;
}
// toddy 69898
Value w10010(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t140714[] = {Value(5.0), ({ const Value t140715[] = {G.toddy_1991}; call(G.mid3_1941, undefined, t140715, uint32_t(1)); })}; call(G.set6_1924, undefined, t140714, uint32_t(2)); });
}
// rainbow 70817
Value w10049(const Call& c) { Globals& G = *now_; (void)c;     Value K_62299 = c[0]; Value i_62300 = c[1]; Value T4_62301 = c[2]; 
const Value t141592 = T4_62301; needObject(t141592); Value r_62302 = get(t141592, NM(97), SITE(94703)); Value P14_62303 = ({ const Value t141593[] = {K_62299, T4_62301, Value((less(({ const Value t141594[] = {Value(1.0)}; call(r_62302, undefined, t141594, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_1986, undefined, t141593, uint32_t(4)); }); const Value t141595 = K_62299; needObject(t141595); Value L2_62304 = get(t141595, NM(190), SITE(94704)); double rows2_62305 = 6.0; Value PAL_62306 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_62307 = Value(array());
(void)({ const Value t141596 = P14_62303; ({ const Value t141597[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t141598 = T4_62301; ({ const Value t141599[] = {listed({Value(82.0), Value(108.0), Value(60.0)})}; invoke(t141598, NM(197), SITE(94705), t141599, uint32_t(1)); }); })}; invoke(t141596, NM(456), SITE(94706), t141597, uint32_t(2)); }); });
{ Box* y_62308 = box(Value((rows2_62305 - 1.0)));
for (bool t141600 = false;; t141600 = true) { if (t141600) { y_62308 = box(y_62308->v); (y_62308->v = Value((num(y_62308->v) - 1.0)));
 } if (!less(y_62308->v, Value(0.0), 3)) break;
{
double w_62309 = (38.0 - (num(y_62308->v) * 4.6));
{ Box* a2_62310 = box(Value(((-w_62309) + (2.0 * num(({ const Value t141604[] = {add(y_62308->v, Value(2.0))}; call(r_62302, undefined, t141604, uint32_t(1)); }))))));
for (bool t141603 = false;; t141603 = true) { if (t141603) { a2_62310 = box(a2_62310->v); (void)(a2_62310->v = ({ Value t141602 = a2_62310->v; add(t141602, Value((5.4 + (1.8 * num(({ const Value t141601[] = {get(i_62300, NM(72), SITE(94707)), y_62308->v, Value(double(i32(num(a2_62310->v)) | i32(0.0)))}; call(G.hash_29, undefined, t141601, uint32_t(3)); })))))); }));
 } if (!less(a2_62310->v, Value((w_62309 - 4.0)), 0)) break;
{
double b_62312 = (({ double t141605 = (num(y_62308->v) * 4.1); (t141605 + (0.8 * num(f10050(1.0, i_62300, y_62308, a2_62310)))); }) - 1.0); double ww_62313 = (4.4 + (1.4 * num(f10050(2.0, i_62300, y_62308, a2_62310)))); double h4_62314 = (less(f10050(3.0, i_62300, y_62308, a2_62310), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t141606 = P14_62303; ({ const Value t141607[] = {a2_62310->v, Value(b_62312), Value(ww_62313), Value(h4_62314), ({ const Value t141608 = T4_62301; ({ const Value t141609[] = {element(PAL_62306, double(i32((num(f10050(4.0, i_62300, y_62308, a2_62310)) * 9.0)) | i32(0.0)))}; invoke(t141608, NM(197), SITE(94708), t141609, uint32_t(1)); }); })}; invoke(t141606, NM(204), SITE(94709), t141607, uint32_t(5)); }); });
if (less(f10050(5.0, i_62300, y_62308, a2_62310), Value(0.6), 0)) {
(void)({ const Value t141610 = P14_62303; ({ const Value t141611[] = {listed({listed({Value((num(a2_62310->v) - 0.4)), Value(((b_62312 + h4_62314) - 0.1))}), listed({add(a2_62310->v, Value(0.5)), Value(((b_62312 + h4_62314) + 1.3))}), listed({Value((num(add(a2_62310->v, Value(ww_62313))) - 0.5)), Value(((b_62312 + h4_62314) + 1.3))}), listed({add(add(a2_62310->v, Value(ww_62313)), Value(0.4)), Value(((b_62312 + h4_62314) - 0.1))})}), ({ const Value t141612 = T4_62301; ({ const Value t141613[] = {({ Value t141614 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t141614, double(i32((num(f10050(6.0, i_62300, y_62308, a2_62310)) * 3.0)) | i32(0.0))); })}; invoke(t141612, NM(197), SITE(94710), t141613, uint32_t(1)); }); })}; invoke(t141610, NM(203), SITE(94711), t141611, uint32_t(2)); }); });
} else {
(void)({ const Value t141615 = P14_62303; ({ const Value t141616[] = {Value((num(a2_62310->v) - 0.1)), Value((b_62312 + h4_62314)), Value((ww_62313 + 0.2)), Value(0.4), ({ const Value t141617 = T4_62301; ({ const Value t141618[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t141617, NM(197), SITE(94712), t141618, uint32_t(1)); }); })}; invoke(t141615, NM(204), SITE(94713), t141616, uint32_t(5)); }); });
}
(void)({ const Value t141619 = P14_62303; ({ const Value t141620[] = {add(a2_62310->v, Value(0.6)), Value(((b_62312 + 0.5) + ((h4_62314 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t141621[] = {K_62299, f10050(7.0, i_62300, y_62308, a2_62310), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t141621, uint32_t(3)); })}; invoke(t141619, NM(204), SITE(94714), t141620, uint32_t(5)); }); });
(void)({ const Value t141622 = P14_62303; ({ const Value t141623[] = {Value((num(add(a2_62310->v, Value(ww_62313))) - 1.8)), Value((b_62312 + 0.5)), Value(1.0), Value(((h4_62314 > 4.0) ? 1.2 : 1.9)), ({ const Value t141624[] = {K_62299, f10050(8.0, i_62300, y_62308, a2_62310), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t141624, uint32_t(3)); })}; invoke(t141622, NM(204), SITE(94715), t141623, uint32_t(5)); }); });
if (less(f10050(9.0, i_62300, y_62308, a2_62310), Value(0.16), 0)) {
(void)({ const Value t141625 = P14_62303; ({ const Value t141626[] = {({ const Value t141627[] = {Value(double(i32((num(a2_62310->v) * 3.0)) | i32(0.0))), add(add(a2_62310->v, Value(ww_62313)), Value(0.6)), Value((b_62312 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_1930, undefined, t141627, uint32_t(7)); }), ({ const Value t141628 = T4_62301; ({ const Value t141629[] = {listed({Value(78.0), Value(112.0), Value(58.0)})}; invoke(t141628, NM(197), SITE(94716), t141629, uint32_t(1)); }); })}; invoke(t141625, NM(203), SITE(94717), t141626, uint32_t(2)); }); });
}
if (less(f10050(10.0, i_62300, y_62308, a2_62310), Value(0.3), 0)) {
(void)({ const Value t141630 = l_62307; ({ const Value t141631[] = {listed({add(a2_62310->v, Value((ww_62313 * 0.5))), Value(((b_62312 + h4_62314) - 0.4))})}; invoke(t141630, NM(5), SITE(94718), t141631, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141632 = P14_62303; ({ const Value t141633[] = {listed({listed({listed({Value(((-3.0) + (num(y_62308->v) * 0.8))), Value(((num(y_62308->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_62308->v) * 0.8))), Value(((num(y_62308->v) * 4.1) + 2.1))})})}), ({ const Value t141634 = T4_62301; ({ const Value t141635[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t141634, NM(197), SITE(94719), t141635, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T4_62301, NM(191), SITE(94720))))))}; invoke(t141632, NM(205), SITE(94721), t141633, uint32_t(3)); }); });
}
} }
if (less(get(L2_62304, NM(179), SITE(94722)), Value(0.01), 1)) {
(void)({ const Value t141636[] = {K_62299, P14_62303, l_62307, G.WARM12_1983, Value(0.9), Value(2.4)}; call(G.lampRow_1966, undefined, t141636, uint32_t(6)); });
}
return undefined;
}
// greattemple 70923
Value w10060(const Call& c) { Globals& G = *now_; (void)c;     Value K_62385 = c[0]; Value i_62386 = c[1]; Value T4_62387 = c[2]; 
const Value t141863 = T4_62387; needObject(t141863); Value r_62388 = get(t141863, NM(97), SITE(94854)); Value P14_62389 = ({ const Value t141864[] = {K_62385, T4_62387}; call(G.P0_1986, undefined, t141864, uint32_t(2)); }); const Value t141865 = K_62385; needObject(t141865); Value L2_62390 = get(t141865, NM(190), SITE(94855)); Value w_62391 = ({ const Value t141866 = T4_62387; ({ const Value t141867[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t141866, NM(197), SITE(94856), t141867, uint32_t(1)); }); }); Value g_62392 = ({ const Value t141868 = T4_62387; ({ const Value t141869[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t141868, NM(197), SITE(94857), t141869, uint32_t(1)); }); }); Value dk_62393 = ({ const Value t141870[] = {K_62385, Value(0.5)}; call(G.shade5_1987, undefined, t141870, uint32_t(2)); }); double H5_62394 = (44.0 + (10.0 * num(({ const Value t141871[] = {Value(1.0)}; call(r_62388, undefined, t141871, uint32_t(1)); })))); double u_62395 = (H5_62394 / 52.0);
(void)({ const Value t141872 = P14_62389; ({ const Value t141873[] = {Value(((-46.0) * u_62395)), Value(0.0), Value((92.0 * u_62395)), Value(3.0), ({ const Value t141874 = T4_62387; ({ const Value t141875[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t141874, NM(197), SITE(94858), t141875, uint32_t(1)); }); })}; invoke(t141872, NM(204), SITE(94859), t141873, uint32_t(5)); }); });
{ double e_62397 = 0.0;
for (; (e_62397 < 12.0); (e_62397 = (e_62397 + 1.0))) {
(void)({ const Value t141877 = P14_62389; ({ const Value t141878[] = {Value((((-45.0) + (e_62397 * 8.2)) * u_62395)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t141879 = T4_62387; ({ const Value t141880[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t141879, NM(197), SITE(94860), t141880, uint32_t(1)); }); }), Value(false)}; invoke(t141877, NM(204), SITE(94861), t141878, uint32_t(6)); }); });
} }
Value st4_62396 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t141881(st4_62396); t141881.next();) { const Value t141882 = listOf(t141881.now()); Value a2_62398 = element(t141882, 0.0); Value y_62399 = element(t141882, 1.0); Value h4_62400 = element(t141882, 2.0);
{
(void)({ const Value t141883 = P14_62389; ({ const Value t141884[] = {Value(((-num(a2_62398)) * u_62395)), Value((num(y_62399) * u_62395)), Value(((2.0 * num(a2_62398)) * u_62395)), Value((num(h4_62400) * u_62395)), w_62391}; invoke(t141883, NM(204), SITE(94862), t141884, uint32_t(5)); }); });
(void)({ const Value t141885 = P14_62389; ({ const Value t141886[] = {listed({listed({listed({Value(((-num(a2_62398)) * u_62395)), Value((num(add(y_62399, h4_62400)) * u_62395))}), listed({Value((num(a2_62398) * u_62395)), Value((num(add(y_62399, h4_62400)) * u_62395))})})}), g_62392, Value(Jmax(1.0, (0.3 * num(get(T4_62387, NM(191), SITE(94863))))))}; invoke(t141885, NM(205), SITE(94864), t141886, uint32_t(3)); }); });
for (Walk t141887(listed({Value((-1.0)), Value(1.0)})); t141887.next();) { Value d_62401 = t141887.now();
(void)({ const Value t141888 = P14_62389; ({ const Value t141889[] = {listed({listed({Value(((num(d_62401) * num(a2_62398)) * u_62395)), Value((num(add(y_62399, h4_62400)) * u_62395))}), listed({Value(((num(d_62401) * (num(a2_62398) - 1.1)) * u_62395)), Value((num(add(add(y_62399, h4_62400), Value(3.4))) * u_62395))}), listed({Value(((num(d_62401) * (num(a2_62398) - 2.2)) * u_62395)), Value((num(add(y_62399, h4_62400)) * u_62395))})}), w_62391}; invoke(t141888, NM(203), SITE(94865), t141889, uint32_t(2)); }); });
}
}
}
for (Walk t141890(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t141890.next();) { Value a2_62402 = t141890.now();
{
(void)({ const Value t141891 = P14_62389; ({ const Value t141892[] = {listed({listed({Value(((num(a2_62402) - 5.0) * u_62395)), Value(0.0)}), listed({Value(((num(a2_62402) - 5.0) * u_62395)), Value((8.0 * u_62395))}), listed({Value((num(a2_62402) * u_62395)), Value(((truthy(a2_62402) ? 13.0 : 16.0) * u_62395))}), listed({Value((num(add(a2_62402, Value(5.0))) * u_62395)), Value((8.0 * u_62395))}), listed({Value((num(add(a2_62402, Value(5.0))) * u_62395)), Value(0.0)})}), w_62391}; invoke(t141891, NM(203), SITE(94866), t141892, uint32_t(2)); }); });
(void)({ const Value t141893 = P14_62389; ({ const Value t141894[] = {listed({listed({Value(((num(a2_62402) - 1.8) * u_62395)), Value(0.0)}), listed({Value(((num(a2_62402) - 1.8) * u_62395)), Value((4.4 * u_62395))}), listed({Value(((num(a2_62402) - 1.6) * u_62395)), Value((6.6 * u_62395)), Value((num(a2_62402) * u_62395)), Value((6.8 * u_62395))}), listed({Value((num(add(a2_62402, Value(1.6))) * u_62395)), Value((6.6 * u_62395)), Value((num(add(a2_62402, Value(1.8))) * u_62395)), Value((4.4 * u_62395))}), listed({Value((num(add(a2_62402, Value(1.8))) * u_62395)), Value(0.0)})}), dk_62393}; invoke(t141893, NM(456), SITE(94867), t141894, uint32_t(2)); }); });
}
}
(void)({ const Value t141895 = P14_62389; ({ const Value t141896[] = {listed({listed({Value(((-9.0) * u_62395)), Value((25.6 * u_62395))}), listed({Value(((-9.0) * u_62395)), Value((36.0 * u_62395)), Value(((-3.0) * u_62395)), Value((42.0 * u_62395))}), listed({Value(((-0.7) * u_62395)), Value((47.0 * u_62395))}), listed({Value(0.0), Value(H5_62394)}), listed({Value((0.7 * u_62395)), Value((47.0 * u_62395))}), listed({Value((3.0 * u_62395)), Value((42.0 * u_62395))}), listed({Value((9.0 * u_62395)), Value((36.0 * u_62395)), Value((9.0 * u_62395)), Value((25.6 * u_62395))})}), g_62392}; invoke(t141895, NM(456), SITE(94868), t141896, uint32_t(2)); }); });
(void)({ const Value t141897 = P14_62389; ({ const Value t141898[] = {({ const Value t141899 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t141900[] = {Value(function(w10061, "", 1, {Value(u_62395)}, 2))}; invoke(t141899, NM(41), SITE(94869), t141900, uint32_t(1)); }); }), ({ const Value t141901[] = {K_62385, Value(0.22)}; call(G.shade5_1987, undefined, t141901, uint32_t(2)); }), Value(0.8)}; invoke(t141897, NM(205), SITE(94870), t141898, uint32_t(3)); }); });
if (less(get(L2_62390, NM(179), SITE(94871)), Value(0.01), 1)) {
{
(void)({ const Value t141902[] = {K_62385, ({ const Value t141903 = P14_62389; ({ const Value t141904[] = {Value(0.0)}; invoke(t141903, NM(76), SITE(94872), t141904, uint32_t(1)); }); }), ({ const Value t141905 = P14_62389; ({ const Value t141906[] = {Value((24.0 * u_62395))}; invoke(t141905, NM(198), SITE(94873), t141906, uint32_t(1)); }); }), Value(((46.0 * u_62395) * num(get(T4_62387, NM(191), SITE(94874))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L2_62390, NM(179), SITE(94875)))))}; call(G.glow2_1917, undefined, t141902, uint32_t(6)); });
(void)({ Value t141910 = get(K_62385, NM(99), SITE(94878)); ({ const Value t141909 = ({ const Value t141907 = K_62385; ({ const Value t141908[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L2_62390, NM(179), SITE(94876)))))}; invoke(t141907, NM(188), SITE(94877), t141908, uint32_t(2)); }); }); set(t141910, NM(49), t141909, SITE(94879)); t141909; }); });
(void)({ const Value t141911 = get(K_62385, NM(99), SITE(94880)); ({ const Value t141912[] = {({ const Value t141913 = P14_62389; ({ const Value t141914[] = {Value(((-30.0) * u_62395))}; invoke(t141913, NM(76), SITE(94881), t141914, uint32_t(1)); }); }), ({ const Value t141915 = P14_62389; ({ const Value t141916[] = {Value((12.0 * u_62395))}; invoke(t141915, NM(198), SITE(94882), t141916, uint32_t(1)); }); }), Value(((60.0 * u_62395) * num(get(T4_62387, NM(191), SITE(94883))))), Value(((12.0 * u_62395) * num(get(T4_62387, NM(191), SITE(94884)))))}; invoke(t141911, NM(235), SITE(94885), t141912, uint32_t(4)); }); });
}
}
if (less(get(L2_62390, NM(222), SITE(94886)), Value(0.2), 1)) {
{
double d_62405 = (num(({ const Value t141917[] = {K_62385}; call(G.sunSide2_1920, undefined, t141917, uint32_t(1)); })) * u_62395);
(void)({ const Value t141918 = P14_62389; ({ const Value t141919[] = {listed({listed({Value((7.6 * d_62405)), Value((27.0 * u_62395))}), listed({Value((7.4 * d_62405)), Value((35.0 * u_62395)), Value((2.6 * d_62405)), Value((41.0 * u_62395))}), listed({Value((4.4 * d_62405)), Value((34.0 * u_62395)), Value((4.4 * d_62405)), Value((27.0 * u_62395))})}), ({ const Value t141920 = K_62385; ({ const Value t141921[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L2_62390, NM(222), SITE(94887)))))}; invoke(t141920, NM(188), SITE(94888), t141921, uint32_t(2)); }); }), Value(false)}; invoke(t141918, NM(456), SITE(94889), t141919, uint32_t(3)); }); });
}
}
return undefined;
}
// function 73044
Value w10250(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_63720 = c.fn->held_()[0]; const Value lift6_63721 = c.fn->held_()[1]; const Value low9_63719 = c.fn->held_()[2];  Value X_63722 = c[0]; Value z_63723 = c[1]; Value base9_63724 = c[2]; Value k_63725 = c[3]; Value sd_63726 = c[4]; 
Value n3_63727 = ({ const Value t145626[] = {sd_63726, k_63725, X_63722, z_63723}; call(G.roll2_2067, undefined, t145626, uint32_t(4)); }); double off3_63728 = Jmax(0.0, (num(z_63723) - 45.0));
double h4_63729 = (num(({ Value t145630 = add(base9_63724, Value(({ double t145628 = (num(({ const Value t145627[] = {Value(off3_63728), Value(10.0), Value(160.0)}; call(G.ease_28, undefined, t145627, uint32_t(3)); })) * num(bumps_63720)); (t145628 * ((num(n3_63727) * 1.6) - 0.2)); }))); add(t145630, Value(({ double t145629 = (off3_63728 * num(lift6_63721)); (t145629 * (0.5 + (0.8 * num(n3_63727)))); }))); })) - (Jmin(num(z_63723), 2600.0) * 0.0008));
if (less(z_63723, Value(9000.0), 1)) {
{
double r_63730 = (1.0 - std::fabs(num(({ const Value t145631[] = {sd_63726, add(k_63725, Value(100.0)), Value((num(X_63722) / ((num(z_63723) * 0.16) + 900.0)))}; call(G.noise_30, undefined, t145631, uint32_t(3)); })))); Value on13_63731 = ({ const Value t145632[] = {({ const Value t145633[] = {sd_63726, add(k_63725, Value(160.0)), Value((num(X_63722) / 21000.0))}; call(G.noise_30, undefined, t145633, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_28, undefined, t145632, uint32_t(3)); });
(void)(h4_63729 = ({ double t145635 = h4_63729; (t145635 + ({ double t145634 = ((num(low9_63719) * (less(z_63723, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_63731)); (t145634 * ((0.22 + (0.78 * Jpow(r_63730, 3.0))) + (0.14 * num(n3_63727)))); })); }));
}
}
return Value(h4_63729);
}
// greens 74416
Value w10318(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63904 = c[0]; 
const Value t145884 = S37_63904; needObject(t145884); Value P14_63905 = get(t145884, NM(601), SITE(97238)); Value mat5_63906 = get(t145884, NM(197), SITE(97239)); Value K_63907 = get(t145884, NM(956), SITE(97240));
(void)({ const Value t145885 = P14_63905; ({ const Value t145886[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t145887[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_63906, undefined, t145887, uint32_t(1)); })}; invoke(t145885, NM(203), SITE(97241), t145886, uint32_t(2)); }); });
(void)({ const Value t145888 = S37_63904; ({ const Value t145889[] = {Value(function(w10319, "", 0, {S37_63904, K_63907}, 2))}; invoke(t145888, NM(1003), SITE(97242), t145889, uint32_t(1)); }); });
(void)({ const Value t145890[] = {S37_63904, listed({Value((-0.4))})}; call(G.buyers2_2093, undefined, t145890, uint32_t(2)); });
return undefined;
}
// function 74668
Value w10356(const Call& c) { (void)c;     const Value t146231 = listOf(c[0]); Value k_64018 = element(t146231, 0.0); Value f3_64019 = element(t146231, 1.0); 
return listed({k_64018, Value(function(w10357, "", 1, {f3_64019}, 2))});
}
// function 74775
Value w10370(const Call& c) { (void)c;     Value __64091 = c[0]; Value e_64092 = c[1]; 
return listed({Value(((-16.0) + (num(e_64092) * 4.0))), Value(2.4)});
}
// species 75197
Value w10406(const Call& c) { (void)c;     Value r_64217 = c[0]; 
return (less(r_64217, Value(0.74), 0) ? listed({TX(6739), Value(7.0), Value(14.0)}) : (less(r_64217, Value(0.86), 0) ? listed({TX(1017), Value(2.4), Value(4.0)}) : listed({TX(7380), Value(5.0), Value(9.0)})));
}
// species 75560
Value w10416(const Call& c) { (void)c;     Value r_64227 = c[0]; 
return (less(r_64227, Value(0.4), 0) ? listed({TX(7385), Value(8.0), Value(12.0)}) : (less(r_64227, Value(0.6), 0) ? listed({TX(1017), Value(2.6), Value(4.6)}) : (less(r_64227, Value(0.8), 0) ? listed({TX(6739), Value(8.0), Value(14.0)}) : listed({TX(7380), Value(9.0), Value(15.0)}))));
}
// function 75725
Value w10432(const Call& c) { (void)c;   const Value z_64269 = c.fn->held_()[0]; const Value K_64267 = c.fn->held_()[1];  Value X_64275 = c[0]; 
return (less(z_64269, Value(52.0), 0) ? ({ const Value t146709 = get(K_64267, NM(90), SITE(97722)); ({ const Value t146710[] = {X_64275}; invoke(t146709, NM(338), SITE(97723), t146710, uint32_t(1)); }); }) : ({ const Value t146711 = get(K_64267, NM(62), SITE(97724)); ({ const Value t146712[] = {X_64275, z_64269}; invoke(t146711, NM(6), SITE(97725), t146712, uint32_t(2)); }); }));
}
// liveoak 75786
Value w10440(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64331 = c[0]; 
Value m3_64332 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_64334 = 0.0;
for (; (i_64334 < 7.0); (i_64334 = (i_64334 + 1.0))) {
{
double u_64335 = (((i_64334 / 6.0) * 2.0) - 1.0);
(void)({ const Value t146788 = m3_64332; ({ const Value t146789[] = {({ const Value t146790[] = {Value(({ double t146791 = (num(s2_64331) * 13.0); (t146791 + i_64334); })), Value((u_64335 * 0.56)), Value(((0.6 - ((0.1 * u_64335) * u_64335)) + (0.06 * num(({ const Value t146792[] = {s2_64331, Value(i_64334)}; call(G.hash_29, undefined, t146792, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_1930, undefined, t146790, uint32_t(7)); })}; invoke(t146788, NM(5), SITE(97769), t146789, uint32_t(1)); }); });
}
} }
(void)({ const Value t146793 = m3_64332; ({ const Value t146794[] = {({ const Value t146795[] = {s2_64331, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_1930, undefined, t146795, uint32_t(7)); })}; invoke(t146793, NM(5), SITE(97770), t146794, uint32_t(1)); }); });
{ double i_64336 = 0.0;
for (; (i_64336 < 13.0); (i_64336 = (i_64336 + 1.0))) {
{
double x_64337 = ({ double t146798 = ((((i_64336 / 12.0) * 2.0) - 1.0) * 0.62); (t146798 + (0.04 * (num(({ const Value t146797[] = {s2_64331, Value(i_64336), Value(8.0)}; call(G.hash_29, undefined, t146797, uint32_t(3)); })) - 0.5))); }); double y_64338 = (0.5 - (0.06 * num(({ const Value t146799[] = {s2_64331, Value(i_64336), Value(6.0)}; call(G.hash_29, undefined, t146799, uint32_t(3)); })))); double L2_64339 = (0.1 + (0.16 * num(({ const Value t146800[] = {s2_64331, Value(i_64336), Value(5.0)}; call(G.hash_29, undefined, t146800, uint32_t(3)); }))));
(void)({ const Value t146801 = m3_64332; ({ const Value t146802[] = {listed({listed({Value((x_64337 - 0.014)), Value(y_64338)}), listed({Value((x_64337 - 0.01)), Value((y_64338 - (L2_64339 * 0.6)))}), listed({Value(x_64337), Value((y_64338 - L2_64339))}), listed({Value((x_64337 + 0.012)), Value((y_64338 - (L2_64339 * 0.5)))}), listed({Value((x_64337 + 0.014)), Value(y_64338)})})}; invoke(t146801, NM(5), SITE(97771), t146802, uint32_t(1)); }); });
}
} }
Value g_64333 = ({ const Value t146803[] = {m3_64332}; call(G.many3_1926, undefined, t146803, uint32_t(1)); });
(void)({ const Value t146804 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_64333, NM(185), t146804, SITE(97772)); t146804; });
(void)({ const double t146805 = 24.0; set(g_64333, NM(1392), Value(t146805), SITE(97773)); t146805; });
(void)({ const Value t146806 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_64333, NM(305), t146806, SITE(97774)); t146806; });
return g_64333;
}
// condo 76259
Value w10469(const Call& c) { Globals& G = *now_; (void)c;     Value K_64421 = c[0]; Value i_64422 = c[1]; Value T4_64423 = c[2]; 
const Value t146935 = T4_64423; needObject(t146935); Value r_64424 = get(t146935, NM(97), SITE(97811)); Value P14_64425 = ({ const Value t146936[] = {K_64421, i_64422, T4_64423}; call(G.begin_2153, undefined, t146936, uint32_t(3)); }); Value mat5_64426 = ({ const Value t146937[] = {K_64421}; call(G.near6_1913, undefined, t146937, uint32_t(1)); }); double fl_64427 = (7.0 + double(i32((num(({ const Value t146938[] = {Value(1.0)}; call(r_64424, undefined, t146938, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H5_64428 = 3.2; double w_64429 = (24.0 + (12.0 * num(({ const Value t146939[] = {Value(2.0)}; call(r_64424, undefined, t146939, uint32_t(1)); })))); Value wall4_64430 = ({ const Value t146940[] = {({ Value t146942 = G.PASTEL_2146; element(t146942, double(i32((num(({ const Value t146941[] = {Value(3.0)}; call(r_64424, undefined, t146941, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_64426, undefined, t146940, uint32_t(1)); }); Value band5_64431 = ({ const Value t146943[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_64426, undefined, t146943, uint32_t(1)); }); double top2_64432 = (4.0 + (fl_64427 * H5_64428)); double a2_64433 = ((-w_64429) / 2.0);
(void)({ const Value t146944 = P14_64425; ({ const Value t146945[] = {Value(a2_64433), Value(0.0), Value(w_64429), Value(top2_64432), wall4_64430}; invoke(t146944, NM(204), SITE(97812), t146945, uint32_t(5)); }); });
(void)({ const Value t146946 = P14_64425; ({ const Value t146947[] = {Value((a2_64433 - 1.0)), Value(0.0), Value((w_64429 + 2.0)), Value(3.6), ({ const Value t146948[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_64426, undefined, t146948, uint32_t(1)); })}; invoke(t146946, NM(204), SITE(97813), t146947, uint32_t(5)); }); });
(void)({ const Value t146949 = P14_64425; ({ const Value t146950[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t146951 = K_64421; ({ const Value t146952[] = {({ const Value t146953 = K_64421; ({ const Value t146954[] = {({ const Value t146955 = get(K_64421, NM(190), SITE(97814)); ({ const Value t146956[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t146955, NM(229), SITE(97815), t146956, uint32_t(1)); }); }), G.WARM14_2143, Value((0.75 * num(get(get(K_64421, NM(190), SITE(97816)), NM(179), SITE(97817)))))}; invoke(t146953, NM(189), SITE(97818), t146954, uint32_t(3)); }); })}; invoke(t146951, NM(188), SITE(97819), t146952, uint32_t(1)); }); })}; invoke(t146949, NM(204), SITE(97820), t146950, uint32_t(5)); }); });
{ double e_64434 = 0.0;
for (; (e_64434 < fl_64427); (e_64434 = (e_64434 + 1.0))) {
{
double y_64435 = (4.0 + (e_64434 * H5_64428));
{ double q2_64436 = 0.0;
for (; (q2_64436 < 4.0); (q2_64436 = (q2_64436 + 1.0))) {
{
double x_64437 = ((a2_64433 + 1.0) + ((q2_64436 * (w_64429 - 2.0)) / 4.0)); double W6_64438 = (((w_64429 - 2.0) / 4.0) - 1.0);
(void)({ const Value t146959 = P14_64425; ({ const Value t146960[] = {Value(x_64437), Value((y_64435 + 0.1)), Value(W6_64438), Value(2.3), ({ const Value t146961[] = {K_64421, ({ const Value t146962[] = {get(i_64422, NM(72), SITE(97821)), Value(e_64434), Value(q2_64436)}; call(G.hash_29, undefined, t146962, uint32_t(3)); })}; call(G.pane3_1915, undefined, t146961, uint32_t(2)); }), Value(false)}; invoke(t146959, NM(204), SITE(97822), t146960, uint32_t(6)); }); });
}
} }
(void)({ const Value t146963 = P14_64425; ({ const Value t146964[] = {Value((a2_64433 - 0.8)), Value((y_64435 - 0.16)), Value((w_64429 + 1.6)), Value(0.3), band5_64431}; invoke(t146963, NM(204), SITE(97823), t146964, uint32_t(5)); }); });
if (less(get(P14_64425, NM(191), SITE(97824)), Value(3.0), 1)) {
(void)({ const Value t146965 = P14_64425; ({ const Value t146966[] = {listed({listed({listed({Value((a2_64433 - 0.7)), Value((y_64435 + 0.9))}), listed({Value(((a2_64433 + w_64429) + 0.7)), Value((y_64435 + 0.9))})})}), ({ const Value t146967 = K_64421; ({ const Value t146968[] = {get(K_64421, NM(195), SITE(97825)), Value(0.5)}; invoke(t146967, NM(188), SITE(97826), t146968, uint32_t(2)); }); }), Value(0.7)}; invoke(t146965, NM(205), SITE(97827), t146966, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t146969 = P14_64425; ({ const Value t146970[] = {Value((a2_64433 + (w_64429 * 0.3))), Value(top2_64432), Value((w_64429 * 0.4)), Value(3.4), wall4_64430}; invoke(t146969, NM(204), SITE(97828), t146970, uint32_t(5)); }); });
(void)({ const Value t146971 = P14_64425; ({ const Value t146972[] = {Value((a2_64433 - 0.5)), Value((top2_64432 - 0.1)), Value((w_64429 + 1.0)), Value(0.7), band5_64431}; invoke(t146971, NM(204), SITE(97829), t146972, uint32_t(5)); }); });
if (less(({ const Value t146973[] = {Value(4.0)}; call(r_64424, undefined, t146973, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t146974[] = {K_64421, P14_64425, ({ Value t146975 = listed({TX(7447), TX(7448), TX(7449), TX(7450)}); element(t146975, Jmod(num(get(i_64422, NM(72), SITE(97830))), 4.0)); }), Value(0.0), Value((top2_64432 + 1.0)), Value(1.5), ({ const Value t146976 = K_64421; ({ const Value t146977[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t146979 = G.NEON3_1911; element(t146979, ({ Value t146978 = G.TUBES_2148; element(t146978, Jmod(num(get(i_64422, NM(72), SITE(97831))), 7.0)); })); }), get(get(K_64421, NM(190), SITE(97832)), NM(179), SITE(97833))}; invoke(t146976, NM(189), SITE(97834), t146977, uint32_t(3)); }); })}; call(G.neonText2_1919, undefined, t146974, uint32_t(7)); });
}
(void)({ const Value t146980[] = {K_64421, P14_64425, listed({listed({Value(a2_64433), Value((top2_64432 + 0.6))}), listed({Value((a2_64433 + w_64429)), Value((top2_64432 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_1966, undefined, t146980, uint32_t(4)); });
for (Walk t146981(listed({listed({Value((a2_64433 - 5.0)), Value(9.0)}), listed({Value((a2_64433 - 2.4)), Value(7.4)}), listed({Value(((a2_64433 + w_64429) + 3.0)), Value(8.6)})})); t146981.next();) { const Value t146982 = listOf(t146981.now()); Value x_64439 = element(t146982, 0.0); Value h4_64440 = element(t146982, 1.0);
(void)({ double t146984 = double(i32(num(add(get(i_64422, NM(72), SITE(97835)), x_64439))) | i32(0.0)); f2761(K_64421, P14_64425, x_64439, h4_64440, Value(t146984), ({ const Value t146983[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; call(mat5_64426, undefined, t146983, uint32_t(1)); }), undefined); });
}
return undefined;
}
// X 76345
Value w10473(const Call& c) { (void)c;   const Value x_64479 = c.fn->held_()[0];   
return x_64479;
}
// levOf 78229
Value w10647(const Call& c) { (void)c;     Value K_65706 = c[0]; Value X_65707 = c[1]; 
return ({ Value t150826 = ({ const Value t150823 = ({ const Value t150822 = ({ Value t150815; t150815 = ({ const Value t150817 = get(({ Value t150816 = get(K_65706, NM(344), SITE(100218)); element(t150816, get(K_65706, NM(345), SITE(100219))); }), NM(394), SITE(100220)); if (t150817.none()) goto L150814; get(t150817, NM(395), SITE(100221)); }); L150814: t150815; }); truthy(t150822) ? t150822 : ({ Value t150819; t150819 = ({ const Value t150821 = get(({ Value t150820 = get(K_65706, NM(344), SITE(100222)); element(t150820, get(K_65706, NM(347), SITE(100223))); }), NM(394), SITE(100224)); if (t150821.none()) goto L150818; get(t150821, NM(395), SITE(100225)); }); L150818: t150819; }); }); truthy(t150823) ? t150823 : Value(0.0); }); add(t150826, Value(Jmax(0.0, (num(({ const Value t150824 = get(K_65706, NM(90), SITE(100226)); ({ const Value t150825[] = {X_65707}; invoke(t150824, NM(338), SITE(100227), t150825, uint32_t(1)); }); })) - 5.5)))); });
}
// function 79449
Value w10718(const Call& c) { (void)c;     Value x_66223 = c[0]; 
return listed({listed({x_66223, Value(0.0)}), listed({x_66223, Value(f10715(x_66223))})});
}
// function 80182
Value w10796(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66747 = c.fn->held_()[0]; const Value q2_66748 = c.fn->held_()[1]; const double dir_66750 = num(c.fn->held_()[2]); const Value u_66751 = c.fn->held_()[3]; const Value T4_66749 = c.fn->held_()[4]; const Value f3_66753 = c.fn->held_()[5];   
const Value t154181 = listOf(({ const Value t154179[] = {K_66747, ({ Value t154180 = get(q2_66748, NM(81), SITE(102030)); add(t154180, Value((dir_66750 * num(u_66751)))); }), get(q2_66748, NM(74), SITE(102031))}; call(G.foot4_1958, undefined, t154179, uint32_t(3)); })); Value x_66754 = element(t154181, 0.0); Value y_66755 = element(t154181, 1.0); Value m3_66756 = element(t154181, 2.0); Value P14_66757 = ({ const Value t154182[] = {K_66747, x_66754, y_66755, m3_66756, get(T4_66749, NM(196), SITE(102032)), Value(dir_66750)}; call(G.pen4_1916, undefined, t154182, uint32_t(6)); }); Value c0_66758 = ({ const Value t154183[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_66753, undefined, t154183, uint32_t(1)); }); double w_66759 = (num(u_66751) * 3.4);
(void)({ const double t154184 = 0.9; set(get(K_66747, NM(99), SITE(102033)), NM(135), Value(t154184), SITE(102034)); t154184; });
for (Walk t154185(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t154185.next();) { const Value t154186 = listOf(t154185.now()); Value a__66760 = element(t154186, 0.0); Value ph_66761 = element(t154186, 1.0); Value far6_66762 = element(t154186, 2.0);
{
double s2_66763 = (0.16 * std::sin(num(add(Value(w_66759), ph_66761))));
(void)({ const Value t154187 = P14_66757; ({ const Value t154188[] = {listed({listed({listed({a__66760, Value(0.5)}), listed({add(a__66760, Value(s2_66763)), Value(0.06)}), listed({add(add(a__66760, Value(s2_66763)), Value(0.1)), Value(0.04)})})}), (truthy(far6_66762) ? ({ const Value t154189[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_66753, undefined, t154189, uint32_t(1)); }) : c0_66758), Value(Jmax(2.0, (0.22 * num(m3_66756))))}; invoke(t154187, NM(205), SITE(102035), t154188, uint32_t(3)); }); });
}
}
(void)({ const Value t154190 = P14_66757; ({ const Value t154191[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_66758}; invoke(t154190, NM(456), SITE(102036), t154191, uint32_t(2)); }); });
(void)({ const Value t154192 = P14_66757; ({ const Value t154193[] = {Value(0.82), Value(0.8), Value(0.2), c0_66758}; invoke(t154192, NM(207), SITE(102037), t154193, uint32_t(4)); }); });
(void)({ const Value t154194 = P14_66757; ({ const Value t154195[] = {Value(0.74), Value(0.98), Value(0.07), c0_66758, Value(false)}; invoke(t154194, NM(207), SITE(102038), t154195, uint32_t(5)); }); });
(void)({ const Value t154196 = P14_66757; ({ const Value t154197[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t154198[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_66753, undefined, t154198, uint32_t(1)); })}; invoke(t154196, NM(203), SITE(102039), t154197, uint32_t(2)); }); });
return undefined;
}
// N32 80606
Value w10840(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66922 = c[0]; Value k_66923 = c[1]; Value X_66924 = c[2]; Value a2_66925 = c[3]; Value b_66926 = c[4]; Value c2_66927 = c[5]; 
return Value(({ double t154615 = ({ double t154613 = (num(({ const Value t154611[] = {sd_66922, k_66923, Value((num(X_66924) / num(a2_66925)))}; call(G.noise_30, undefined, t154611, uint32_t(3)); })) * 0.6); (t154613 + (num(({ const Value t154612[] = {sd_66922, add(k_66923, Value(40.0)), Value((num(X_66924) / num(b_66926)))}; call(G.noise_30, undefined, t154612, uint32_t(3)); })) * 0.27)); }); (t154615 + (num(({ const Value t154614[] = {sd_66922, add(k_66923, Value(80.0)), Value((num(X_66924) / num(c2_66927)))}; call(G.noise_30, undefined, t154614, uint32_t(3)); })) * 0.13)); }));
}
// palms 80636
Value w10848(const Call& c) { (void)c;     Value r_66966 = c[0]; 
return (less(r_66966, Value(0.5), 0) ? listed({TX(1905), Value(7.0), Value(13.0)}) : (less(r_66966, Value(0.72), 0) ? listed({TX(1916), Value(5.0), Value(10.0)}) : (less(r_66966, Value(0.84), 0) ? listed({TX(1906), Value(11.0), Value(17.0)}) : (less(r_66966, Value(0.94), 0) ? listed({TX(1952), Value(1.6), Value(3.4)}) : listed({TX(7625), Value(0.9), Value(1.8)})))));
}
// function 81175
Value w10880(const Call& c) { (void)c;     Value e_66997 = c[0]; 
return Value(less(get(e_66997, NM(179), SITE(102325)), Value(0.9), 0));
}
// locksNear 81566
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value w_67056 = c[0]; Value a2_67057 = c[1]; Value b_67058 = c[2]; 
Value out7_67059 = Value(array());
Value was_67060 = null;
for (Walk t154739(listed({a2_67057, Value((num(add(a2_67057, b_67058)) / 2.0)), b_67058})); t154739.next();) { Value s2_67061 = t154739.now();
{
Value l_67062 = ({ const Value t154740[] = {w_67056, s2_67061}; call(G.spot2_2321, undefined, t154740, uint32_t(2)); });
if (truthy(({ const Value t154741 = l_67062; !truthy(t154741) ? t154741 : Value(!equal(l_67062, was_67060)); }))) {
{
for (Walk t154742(l_67062); t154742.next();) { Value q2_67063 = t154742.now();
if (((less(get(q2_67063, NM(169), SITE(102395)), a2_67057, 1) && less(get(q2_67063, NM(100), SITE(102396)), b_67058, 0)) && !truthy(({ const Value t154743 = out7_67059; ({ const Value t154744[] = {q2_67063}; invoke(t154743, NM(241), SITE(102397), t154744, uint32_t(1)); }); })))) {
(void)({ const Value t154745 = out7_67059; ({ const Value t154746[] = {q2_67063}; invoke(t154745, NM(5), SITE(102398), t154746, uint32_t(1)); }); });
}
}
}
}
(void)(was_67060 = l_67062);
}
}
return out7_67059;
}
// function 81825
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67101 = c[0]; Value k_67102 = c[1]; 
return add(q2_67101, get(element(G.HALL_2334, k_67102), NM(14), SITE(102455)));
}
// half5 84921
double f11158(Value z_68114, Value q2_68098) { 
return std::sqrt(Jmax(0.0, ({ double t156869 = ({ Value t156867 = get(q2_68098, NM(65), SITE(103634)); (num(t156867) * num(get(q2_68098, NM(65), SITE(103635)))); }); (t156869 - Jpow(({ double t156868 = (60.0 - num(z_68114)); (t156868 - num(get(q2_68098, NM(1584), SITE(103636)))); }), 2.0)); })));
}
// role 85409
Value w11177(const Call& c) { (void)c;     Value q2_68153 = c[0]; Value i_68154 = c[1]; 
return (less(get(q2_68153, NM(77), SITE(103671)), Value(0.0), 1) ? i_68154 : Value((less(get(q2_68153, NM(77), SITE(103670)), Value(0.0), 0) ? ((num(get(q2_68153, NM(1548), SITE(103669))) - 1.0) - num(i_68154)) : 4.0)));
}
// standing 86109
Value w11225(const Call& c) { Globals& G = *now_; (void)c;     Value K_68343 = c[0]; Value X_68344 = c[1]; Value z_68345 = c[2]; Value o_68346 = c[3]; 
return ({ const Value t157356[] = {K_68343, X_68344, z_68345, o_68346}; call(G.who_2584, undefined, t157356, uint32_t(4)); });
}
// function 86901
Value w11283(const Call& c) { Globals& G = *now_; (void)c;   const Value l_68777 = c.fn->held_()[0];  Value x_68778 = c[0]; 
double o_68779 = 0.0; bool busy3_68780 = false;
for (Walk t158743(l_68777); t158743.next();) { Value a2_68781 = t158743.now();
{
if (truthy(({ const Value t158746 = ({ const Value t158745 = ({ const Value t158744 = get(a2_68781, NM(904), SITE(104666)); truthy(t158744) ? t158744 : get(a2_68781, NM(914), SITE(104667)); }); truthy(t158745) ? t158745 : get(a2_68781, NM(896), SITE(104668)); }); truthy(t158746) ? t158746 : Value(less(get(a2_68781, NM(74), SITE(104669)), Value(22.0), 0)); }))) {
continue;
}
double d_68782 = std::fabs((num(get(a2_68781, NM(0), SITE(104670))) - num(x_68778)));
if (truthy(({ const Value t158747 = get(a2_68781, NM(919), SITE(104671)); !truthy(t158747) ? t158747 : Value((d_68782 < 1.2)); }))) {
(void)(busy3_68780 = true);
} else {
if (!truthy(get(a2_68781, NM(919), SITE(104672)))) {
(void)(o_68779 = ({ double t158749 = o_68779; Jmax(t158749, num(({ const Value t158748[] = {Value(((1.7 - d_68782) - (Jmax(0.0, (24.6 - num(get(a2_68781, NM(74), SITE(104673))))) * 0.8)))}; call(G.clamp_25, undefined, t158748, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t158750[] = {Value(o_68779), Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t158750, uint32_t(3)); }), Value(busy3_68780)});
}
// function 91457
Value w11545(const Call& c) { (void)c;   const Value k_70200 = c.fn->held_()[0];  Value q2_70202 = c[0]; Value e_70203 = c[1]; 
return Value(((num(q2_70202) - ((num(k_70200) * (num(e_70203) - 15.0)) * 100.0)) - 2.0));
}
// function 91561
Value w11554(const Call& c) { (void)c;     Value a2_70279 = c[0]; 
return listed({listed({a2_70279, Value(2.0)}), listed({a2_70279, Value(17.0)})});
}
// oysterrafts 91912
Value w11587(const Call& c) { Globals& G = *now_; (void)c;     Value K_70542 = c[0]; Value i_70543 = c[1]; Value T4_70544 = c[2]; 
{ double e_70547 = 0.0;
for (; (e_70547 < 5.0); (e_70547 = (e_70547 + 1.0))) {
for (Walk t162573(listed({Value(0.0), Value(1.0)})); t162573.next();) { Value k_70548 = t162573.now();
{
Value z2_70549 = ({ Value t162574 = get(i_70543, NM(74), SITE(106703)); add(t162574, Value((16.0 * num(k_70548)))); }); Value P15_70550 = ({ const Value t162575[] = {K_70542, ({ const Value t162576 = K_70542; ({ const Value t162577[] = {Value(({ double t162579 = ({ double t162578 = (num(get(i_70543, NM(81), SITE(106704))) - 60.0); (t162578 + (e_70547 * 27.0)); }); (t162579 + (num(k_70548) * 12.0)); })), z2_70549}; invoke(t162576, NM(260), SITE(106705), t162577, uint32_t(2)); }); }), Value((num(({ const Value t162580 = K_70542; ({ const Value t162581[] = {Value(0.0), z2_70549}; invoke(t162580, NM(261), SITE(106706), t162581, uint32_t(2)); }); })) - 0.1)), Value(({ Value t162582 = get(K_70542, NM(154), SITE(106707)); (num(t162582) / num(add(z2_70549, get(K_70542, NM(249), SITE(106708))))); })), get(T4_70544, NM(195), SITE(106709))}; call(G.pen5_2630, undefined, t162575, uint32_t(5)); });
(void)({ const Value t162583 = P15_70550; ({ const Value t162584[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t162585 = T4_70544; ({ const Value t162586[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t162585, NM(197), SITE(106710), t162586, uint32_t(1)); }); })}; invoke(t162583, NM(204), SITE(106711), t162584, uint32_t(5)); }); });
(void)({ const Value t162587 = P15_70550; ({ const Value t162588[] = {({ const Value t162589 = global(NM(126), SITE(106712)); ({ const Value t162590[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w11588, "", 2, {}, 2))}; invoke(t162589, NM(127), SITE(106713), t162590, uint32_t(2)); }); }), ({ const Value t162591 = T4_70544; ({ const Value t162592[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t162591, NM(197), SITE(106714), t162592, uint32_t(1)); }); }), Value(1.0)}; invoke(t162587, NM(205), SITE(106715), t162588, uint32_t(3)); }); });
}
}
} }
double z_70545 = (num(get(i_70543, NM(74), SITE(106716))) - 6.0); Value P14_70546 = ({ const Value t162593[] = {K_70542, ({ const Value t162594 = K_70542; ({ const Value t162595[] = {add(get(i_70543, NM(81), SITE(106717)), Value(8.0)), Value(z_70545)}; invoke(t162594, NM(260), SITE(106718), t162595, uint32_t(2)); }); }), ({ const Value t162596 = K_70542; ({ const Value t162597[] = {Value(0.0), Value(z_70545)}; invoke(t162596, NM(261), SITE(106719), t162597, uint32_t(2)); }); }), Value(({ Value t162598 = get(K_70542, NM(154), SITE(106720)); (num(t162598) / num(add(Value(z_70545), get(K_70542, NM(249), SITE(106721))))); })), get(T4_70544, NM(195), SITE(106722))}; call(G.pen5_2630, undefined, t162593, uint32_t(5)); });
(void)({ const Value t162599[] = {K_70542, P14_70546, get(i_70543, NM(72), SITE(106723)), get(T4_70544, NM(197), SITE(106724))}; call(G.boat3_2763, undefined, t162599, uint32_t(4)); });
if (less(get(get(K_70542, NM(190), SITE(106725)), NM(223), SITE(106726)), Value(0.3), 1)) {
(void)get(K_70542, NM(96), SITE(106727));
}
return undefined;
}
// add7 92473
Value w11632(const Call& c) { Globals& G = *now_; (void)c;     Value o_70872 = c[0]; 
for (Keys t163508(o_70872); t163508.next();) { Value k_70873 = t163508.now();
(void)({ const Value t163510 = G.BEASTS_772; const Value t163511 = k_70873; Value t163509 = element(t163510, t163511); if (!truthy(t163509)) { t163509 = ({ const Value t163512[] = {element(o_70872, k_70873)}; call(G.P27_2779, undefined, t163512, uint32_t(1)); }); put(t163510, t163511, t163509); } t163509; });
}
return undefined;
}
// egrets 92804
Value w11675(const Call& c) { (void)c;     Value K_71099 = c[0]; Value q2_71100 = c[1]; Value T4_71101 = c[2]; 
double n3_71102 = (2.0 + double(i32((num(({ const Value t164183 = T4_71101; ({ const Value t164184[] = {Value(1.0)}; invoke(t164183, NM(97), SITE(107571), t164184, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_71103 = 0.0;
for (; (j_71103 < n3_71102); (j_71103 = (j_71103 + 1.0))) {
(void)({ const Value t164186 = K_71099; ({ const Value t164187[] = {TX(7284), ({ Value t164190 = get(q2_71100, NM(81), SITE(107572)); add(t164190, Value(((num(({ const Value t164188 = T4_71101; ({ const Value t164189[] = {Value((3.0 + j_71103))}; invoke(t164188, NM(97), SITE(107573), t164189, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t164193 = get(q2_71100, NM(74), SITE(107574)); (num(t164193) - (2.0 * num(({ const Value t164191 = T4_71101; ({ const Value t164192[] = {Value((14.0 + j_71103))}; invoke(t164191, NM(97), SITE(107575), t164192, uint32_t(1)); }); })))); })), made(SHAPE(1127), {Value((less(({ const Value t164194 = T4_71101; ({ const Value t164195[] = {Value((20.0 + j_71103))}; invoke(t164194, NM(97), SITE(107576), t164195, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7871), ((std::sin(({ double t164196 = (num(get(K_71099, NM(94), SITE(107578))) * 0.23); (t164196 + (j_71103 * 2.1)); })) > 0.7) ? Value((num(get(K_71099, NM(94), SITE(107577))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t164186, NM(914), SITE(107579), t164187, uint32_t(4)); }); });
} }
return undefined;
}
// higanbana 92834
Value w11678(const Call& c) { Globals& G = *now_; (void)c;     Value K_71122 = c[0]; Value q2_71123 = c[1]; Value T4_71124 = c[2]; 
Value P14_71125 = ({ const Value t164244[] = {K_71122, T4_71124}; call(G.at7_2782, undefined, t164244, uint32_t(2)); }); Value f3_71126 = ({ const Value t164245[] = {K_71122}; call(G.near6_1913, undefined, t164245, uint32_t(1)); }); Value a2_71127 = ({ const Value t164246 = G.WHEN_2632; ({ const Value t164247[] = {({ const Value t164248[] = {K_71122}; call(G.dayOf2_2627, undefined, t164248, uint32_t(1)); })}; invoke(t164246, NM(2849), SITE(107602), t164247, uint32_t(1)); }); }); Value red_71128 = ({ const Value t164249[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_71126, undefined, t164249, uint32_t(1)); }); Value l_71129 = Value(array()); double n3_71130 = 46.0;
if (less(a2_71127, Value(0.05), 0)) {
return ({ const Value t164250 = P14_71125; ({ const Value t164251[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t164252[] = {listed({Value(92.0), Value(128.0), Value(66.0)})}; call(f3_71126, undefined, t164252, uint32_t(1)); }), Value(1.0)}; invoke(t164250, NM(205), SITE(107603), t164251, uint32_t(3)); }); });
}
{ double e_71131 = 0.0;
for (; (e_71131 < n3_71130); (e_71131 = (e_71131 + 1.0))) {
(void)({ const Value t164254 = l_71129; ({ const Value t164255[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t164257 = e_71131; add(Value(t164257), ({ const Value t164256[] = {get(q2_71123, NM(78), SITE(107604)), Value(e_71131)}; call(G.hash_29, undefined, t164256, uint32_t(2)); })); }))) / n3_71130))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t164259 = e_71131; add(Value(t164259), ({ const Value t164258[] = {get(q2_71123, NM(78), SITE(107605)), Value(e_71131)}; call(G.hash_29, undefined, t164258, uint32_t(2)); })); }))) / n3_71130))), Value((0.4 + (0.12 * num(({ const Value t164260[] = {get(q2_71123, NM(78), SITE(107606)), Value(e_71131), Value(2.0)}; call(G.hash_29, undefined, t164260, uint32_t(3)); })))))})})}; invoke(t164254, NM(5), SITE(107607), t164255, uint32_t(1)); }); });
} }
(void)({ const Value t164261 = P14_71125; ({ const Value t164262[] = {l_71129, ({ const Value t164263[] = {listed({Value(92.0), Value(128.0), Value(66.0)})}; call(f3_71126, undefined, t164263, uint32_t(1)); }), Value(1.0)}; invoke(t164261, NM(205), SITE(107608), t164262, uint32_t(3)); }); });
for (Walk t164264(l_71129); t164264.next();) { const Value t164265 = listOf(t164264.now()); const Value t164266 = listOf(element(t164265, 0.0)); Value x_71132 = element(t164266, 0.0); const Value t164267 = listOf(element(t164265, 1.0)); Value y_71133 = element(t164267, 1.0);
{
(void)({ const Value t164268 = P14_71125; ({ const Value t164269[] = {listed({listed({Value((num(x_71132) - 0.15)), add(y_71133, Value(0.04))}), listed({Value((num(x_71132) - 0.1)), add(y_71133, Value(0.15))}), listed({x_71132, add(y_71133, Value(0.11))}), listed({add(x_71132, Value(0.1)), add(y_71133, Value(0.15))}), listed({add(x_71132, Value(0.15)), add(y_71133, Value(0.04))}), listed({x_71132, Value((num(y_71133) - 0.02))})}), red_71128, Value(false)}; invoke(t164268, NM(203), SITE(107609), t164269, uint32_t(3)); }); });
}
}
return undefined;
}
// kiosk 92997
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value K_71259 = c[0]; Value q2_71260 = c[1]; Value T4_71261 = c[2]; 
(void)({ const Value t164607[] = {K_71259, ({ const Value t164608[] = {K_71259, T4_71261}; call(G.at7_2782, undefined, t164608, uint32_t(2)); }), Value(3.0), TX(7884), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_71260, NM(78), SITE(107816))}; call(G.stand3_2789, undefined, t164607, uint32_t(7)); });
return undefined;
}
// koi 93084
Value w11706(const Call& c) { Globals& G = *now_; (void)c;     Value K_71321 = c[0]; Value q2_71322 = c[1]; Value T4_71323 = c[2]; 
(void)({ Value t164833 = ({ const Value t164831[] = {K_71321, T4_71323}; call(G.at7_2782, undefined, t164831, uint32_t(2)); }); f3457(K_71321, t164833, 0.0, 8.0, ({ const Value t164832[] = {get(q2_71322, NM(78), SITE(107936)), Value(90.0)}; call(G.mod2_2693, undefined, t164832, uint32_t(2)); })); });
return undefined;
}
// white 93964
Value w11790(const Call& c) { (void)c;     Value e_71788 = c[0]; 
return Value(less(get(e_71788, NM(300), SITE(108665)), Value(0.4), 1));
}
// with 95006
Value w11851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_71989 = c[0]; Value w_71990 = c[1]; Value h4_71991 = c[2]; Value st4_71992 = c[3]; Value f3_71993 = c[4]; 
return ({ Value t166423 = made(SHAPE(1779), {Value(0.0), Value(0.0), w_71990, h4_71991}); Value t166424 = get(self, NM(32), SITE(108845)); f1872(c2_71989, t166423, t166424, ({ Obj* t166421 = object(9); t166421->put(NM(6), Value(0.5)); t166421->put(NM(141), Value(0.0)); t166421->put(NM(555), Value(0.0)); t166421->put(NM(26), Value(0.0)); t166421->put(NM(94), get(self, NM(94), SITE(108846))); t166421->put(NM(93), ({ const Value t166422 = get(self, NM(68), SITE(108847)); !t166422.none() ? t166422 : Value(13.0); })); t166421->put(NM(423), Value(0.8)); copyInto(t166421, st4_71992); t166421->put(NM(1311), f3_71993); Value{t166421}; })); });
}
// size2 95085
Value f11863(double q2_72062) { Globals& G = *now_; 
return ({ const Value t166526 = ({ const Value t166524 = G.STEPS2_2877; ({ const Value t166525[] = {Value(function(w11864, "", 1, {Value(q2_72062)}, 2))}; invoke(t166524, NM(326), SITE(108938), t166525, uint32_t(1)); }); }); truthy(t166526) ? t166526 : Value(2048.0); });
}
// function 95335
Value w11884(const Call& c) { (void)c; Value self = c.self;    Value a2_72146 = c[0]; Value b_72147 = c[1]; 
Value out7_72148 = Value(array());
(void)({ const Value t166696 = self; ({ const Value t166697[] = {Value((num(add(a2_72146, b_72147)) / 2.0)), Value(function(w11885, "", 1, {a2_72146, b_72147, out7_72148}, 2)), Value(1100.0), Value(4.0)}; invoke(t166696, NM(2873), SITE(109092), t166697, uint32_t(4)); }); });
return out7_72148;
}
// function 95602
Value w11901(const Call& c) { (void)c;   const double a2_72211 = num(c.fn->held_()[0]);  Value t_72215 = c[0]; 
return Value(less(get(t_72215, NM(82), SITE(109187)), Value(a2_72211), 1));
}
// near 96573
Value w12004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72786 = c[0]; Value b_72787 = c[1]; 
Value w_72788 = get(self, NM(32), SITE(109787)); Value T4_72789 = construct(global(NM(428), SITE(109788)), nullptr, uint32_t(0));
for (Walk t167667(listed({a2_72786, b_72787})); t167667.next();) { Value s2_72793 = t167667.now();
{
Value t2_72794 = get(({ const Value t167668 = w_72788; ({ const Value t167669[] = {s2_72793}; invoke(t167668, NM(64), SITE(109789), t167669, uint32_t(1)); }); }), NM(1108), SITE(109790));
if (truthy(({ const Value t167673 = ({ const Value t167671 = t2_72794; !truthy(t167671) ? t167671 : Value(({ Value t167670 = get(t2_72794, NM(82), SITE(109791)); less(t167670, Value((num(a2_72786) - 60.0)), 1); })); }); !truthy(t167673) ? t167673 : Value(({ Value t167672 = get(t2_72794, NM(81), SITE(109792)); less(t167672, add(b_72787, Value(60.0)), 0); })); }))) {
(void)({ const Value t167674 = T4_72789; ({ const Value t167675[] = {t2_72794}; invoke(t167674, NM(432), SITE(109793), t167675, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T4_72789, NM(148), SITE(109794)))) {
{
for (Walk t167676(({ const Value t167677 = w_72788; ({ const Value t167678[] = {Value((num(a2_72786) - 60.0)), add(b_72787, Value(60.0)), TX(42)}; invoke(t167677, NM(83), SITE(109795), t167678, uint32_t(3)); }); })); t167676.next();) { Value t2_72795 = t167676.now();
if ((({ Value t167679 = get(t2_72795, NM(82), SITE(109796)); less(t167679, Value((num(a2_72786) - 60.0)), 1); }) && ({ Value t167680 = get(t2_72795, NM(81), SITE(109797)); less(t167680, add(b_72787, Value(60.0)), 0); }))) {
(void)({ const Value t167681 = T4_72789; ({ const Value t167682[] = {({ const Value t167683 = self; ({ const Value t167684[] = {t2_72795}; invoke(t167683, NM(73), SITE(109798), t167684, uint32_t(1)); }); })}; invoke(t167681, NM(432), SITE(109799), t167682, uint32_t(1)); }); });
}
}
}
}
Value domes2_72790 = ({ const Value t167686 = ({ const Value t167685[] = {w_72788, Value((num(a2_72786) - 60.0)), add(b_72787, Value(60.0))}; call(G.domesNear_2350, undefined, t167685, uint32_t(3)); }); ({ const Value t167687[] = {Value(function(w12005, "", 1, {a2_72786, b_72787}, 2))}; invoke(t167686, NM(4), SITE(109800), t167687, uint32_t(1)); }); }); Value locks2_72791 = ({ const Value t167688[] = {w_72788, Value((num(a2_72786) - 20.0)), add(b_72787, Value(20.0))}; call(G.locksNear_2323, undefined, t167688, uint32_t(3)); });
if (((!truthy(get(T4_72789, NM(148), SITE(109801))) && !truthy(lengthOf(domes2_72790, SITE(109802)))) && !truthy(lengthOf(locks2_72791, SITE(109803))))) {
return null;
}
Value t_72792 = ({ const Value t167690 = element(({ Arr* t167689 = array(1); spread(t167689, T4_72789); Value{t167689}; }), 0.0); truthy(t167690) ? t167690 : null; });
return made(SHAPE(1798), {t_72792, (truthy(t_72792) ? ({ const Value t167691 = get(t_72792, NM(1348), SITE(109804)); ({ const Value t167692[] = {Value(function(w12006, "", 1, {a2_72786, b_72787}, 2))}; invoke(t167691, NM(4), SITE(109805), t167692, uint32_t(1)); }); }) : Value(array())), domes2_72790, locks2_72791});
}
// function 96741
Value w12044(const Call& c) { (void)c;   const Value P14_72970 = c.fn->held_()[0]; Box* j_72973 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_72976 = c[0]; 
return element(({ Value t168007 = ({ const Value t168006[] = {f3_72976}; call(P14_72970, undefined, t168006, uint32_t(1)); }); element(t168007, j_72973->v); }), 1.0);
}
// belt 97144
Value w12163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73566 = c[0]; Value h4_73567 = c[1]; Value Q_73568 = c[2]; Value l_73569 = c[3]; const Value t168797 = c[4]; needObject(t168797); Value z_73570 = get(t168797, NM(74), SITE(110449)); Value H5_73571 = get(t168797, NM(176), SITE(110450)); Value a2_73572 = c[5]; Value b_73573 = c[6]; 
const Value t168798 = k_73566; needObject(t168798); Value L2_73574 = get(t168798, NM(190), SITE(110451)); Value F6_73575 = get(t168798, NM(247), SITE(110452)); Value pt_73576 = get(t168798, NM(2903), SITE(110453)); Value band5_73577 = get(t168798, NM(537), SITE(110454)); Value fine_73578 = get(t168798, NM(801), SITE(110455)); Value o_73579 = Value(function(w12164, "o", 1, {Q_73568, z_73570, self}, 2)); Value m3_73580 = ({ const Value t168799 = l_73569; ({ const Value t168800[] = {Value(function(w12165, "", 1, {h4_73567}, 2))}; invoke(t168799, NM(4), SITE(110456), t168800, uint32_t(1)); }); });
if ((!truthy(fine_73578) || less(lengthOf(m3_73580, SITE(110457)), Value(2.0), 0))) {
return undefined;
}
for (Walk t168801(listed({Value((-0.7)), Value(0.7)})); t168801.next();) { Value e_73583 = t168801.now();
(void)({ const Value t168802[] = {m3_73580, Value(function(w12166, "", 1, {o_73579, e_73583}, 2)), Value((num(H5_73571) - 0.3)), Value(function(w12167, "", 1, {o_73579, e_73583}, 2)), add(H5_73571, Value(0.3)), (((num(e_73583) * num(get(Q_73568, NM(77), SITE(110458)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(2911), SITE(110459))}; call(band5_73577, undefined, t168802, uint32_t(7)); });
}
(void)({ const Value t168803[] = {m3_73580, Value(function(w12168, "", 1, {o_73579}, 2)), add(H5_73571, Value(0.1)), Value(function(w12169, "", 1, {o_73579}, 2)), add(H5_73571, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(2911), SITE(110460))}; call(band5_73577, undefined, t168803, uint32_t(7)); });
(void)({ const Value t168804[] = {m3_73580, Value(function(w12170, "", 1, {o_73579}, 2)), Value((num(H5_73571) - 0.3)), Value(function(w12171, "", 1, {o_73579}, 2)), Value((num(H5_73571) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(2911), SITE(110461))}; call(band5_73577, undefined, t168804, uint32_t(7)); });
{ double s2_73590 = (std::ceil((num(a2_73572) / 9.0)) * 9.0);
for (; less(Value(s2_73590), b_73573, 0); (void)(s2_73590 = (s2_73590 + 9.0))) {
if ((({ double t168806 = s2_73590; less(Value(t168806), add(get(h4_73567, NM(100), SITE(110462)), Value(20.0)), 1); }) && ({ double t168807 = s2_73590; (t168807 < (num(get(h4_73567, NM(169), SITE(110463))) - 20.0)); }))) {
{
Value f3_73591 = ({ const Value t168808[] = {Value(s2_73590)}; call(F6_73575, undefined, t168808, uint32_t(1)); }); Value g_73592 = ({ const Value t168809[] = {Value((s2_73590 + 1.4))}; call(F6_73575, undefined, t168809, uint32_t(1)); }); Value e_73593 = ({ const Value t168810[] = {Value((s2_73590 - 1.4))}; call(F6_73575, undefined, t168810, uint32_t(1)); }); Value q2_73594 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t168811(listed({g_73592, e_73593})); t168811.next();) { Value x_73595 = t168811.now();
(void)({ const Value t168812 = L2_73574; ({ const Value t168813[] = {({ const Value t168814[] = {x_73595, Value((num(({ const Value t168815[] = {x_73595}; call(o_73579, undefined, t168815, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_73576, undefined, t168814, uint32_t(3)); }), ({ const Value t168816[] = {x_73595, add(({ const Value t168817[] = {x_73595}; call(o_73579, undefined, t168817, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_73576, undefined, t168816, uint32_t(3)); }), ({ const Value t168818[] = {f3_73591, add(({ const Value t168819[] = {f3_73591}; call(o_73579, undefined, t168819, uint32_t(1)); }), Value(0.1)), H5_73571}; call(pt_73576, undefined, t168818, uint32_t(3)); }), ({ const Value t168820[] = {f3_73591, Value((num(({ const Value t168821[] = {f3_73591}; call(o_73579, undefined, t168821, uint32_t(1)); })) - 0.1)), H5_73571}; call(pt_73576, undefined, t168820, uint32_t(3)); }), q2_73594, get(self, NM(2911), SITE(110464))}; invoke(t168812, NM(1588), SITE(110465), t168813, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// bit 99438
Value w12358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_74348 = c[0]; Value x_74349 = c[1]; Value y_74350 = c[2]; Value vx_74351 = c[3]; Value vy_74352 = c[4]; Value a2_74353 = c[5]; Value b_74354 = c[6]; Value t169958 = c[7]; if (t169958.undef()) t169958 = Value(0.0); Value spin_74355 = t169958; 
Value s2_74356 = get(self, NM(766), SITE(111440)); double i_74357 = (num(get(self, NM(2922), SITE(111441))) * 11.0);
(void)({ const double t169960 = ({ Value t169959 = add(get(self, NM(2922), SITE(111442)), Value(1.0)); Jmod(num(t169959), G.NB_3057); }); set(self, NM(2922), Value(t169960), SITE(111443)); t169960; });
(void)({ const Value t169961 = x_74349; put(s2_74356, Value(i_74357), t169961); t169961; });
(void)({ const Value t169962 = y_74350; put(s2_74356, Value((i_74357 + 1.0)), t169962); t169962; });
(void)({ const Value t169963 = vx_74351; put(s2_74356, Value((i_74357 + 2.0)), t169963); t169963; });
(void)({ const Value t169964 = vy_74352; put(s2_74356, Value((i_74357 + 3.0)), t169964); t169964; });
(void)({ const double t169966 = ({ Value t169965 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); (num(t169965) * G.TAU53_3046); }); put(s2_74356, Value((i_74357 + 4.0)), Value(t169966)); t169966; });
(void)({ const Value t169968 = ({ const Value t169967 = spin_74355; truthy(t169967) ? t169967 : Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_74356, Value((i_74357 + 5.0)), t169968); t169968; });
(void)({ const Value t169969 = a2_74353; put(s2_74356, Value((i_74357 + 6.0)), t169969); t169969; });
(void)({ const Value t169970 = b_74354; put(s2_74356, Value((i_74357 + 7.0)), t169970); t169970; });
(void)({ const Value t169971 = type_74348; put(s2_74356, Value((i_74357 + 8.0)), t169971); t169971; });
(void)({ const double t169972 = 1.0; put(s2_74356, Value((i_74357 + 9.0)), Value(t169972)); t169972; });
(void)({ const double t169973 = 0.0; put(s2_74356, Value((i_74357 + 10.0)), Value(t169973)); t169973; });
{
Value Z5_74358 = get(self, NM(585), SITE(111444)); double j_74359 = ((i_74357 / 11.0) * 3.0); Value q2_74360 = ({ const Value t169974[] = {({ const Value t169976 = add(({ const Value t169975 = get(self, NM(2147), SITE(111445)); truthy(t169975) ? t169975 : Value(0.0); }), Value(1.0)); set(self, NM(2147), t169976, SITE(111446)); t169976; })}; call(G.aside2_3063, undefined, t169974, uint32_t(1)); });
(void)({ const Value t169977 = element(q2_74360, 0.0); put(Z5_74358, Value(j_74359), t169977); t169977; });
(void)({ const double t169980 = ({ Value t169979 = element(q2_74360, 1.0); (num(t169979) * num(({ const Value t169978 = element(G.WIDE8_3062, type_74348); truthy(t169978) ? t169978 : Value(1.0); }))); }); put(Z5_74358, Value((j_74359 + 1.0)), Value(t169980)); t169980; });
(void)({ const Value t169981 = element(q2_74360, 2.0); put(Z5_74358, Value((j_74359 + 2.0)), t169981); t169981; });
}
return Value(i_74357);
}
// leafy 100225
Value w12402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74588 = c[0]; 
const Value t170588 = listOf(({ const Value t170586 = get(self, NM(32), SITE(111848)); ({ const Value t170587[] = {X_74588}; invoke(t170586, NM(373), SITE(111849), t170587, uint32_t(1)); }); })); Value a2_74589 = element(t170588, 0.0); Value b_74590 = element(t170588, 1.0); Value t_74591 = element(t170588, 2.0); Value A3_74592 = get(element(get(get(self, NM(62), SITE(111850)), NM(344), SITE(111851)), a2_74589), NM(625), SITE(111852)); Value B8_74593 = get(element(get(get(self, NM(62), SITE(111853)), NM(344), SITE(111854)), b_74590), NM(625), SITE(111855)); Value F6_74594 = (less(t_74591, Value(0.5), 0) ? ({ const Value t170589 = A3_74592; truthy(t170589) ? t170589 : B8_74593; }) : ({ const Value t170590 = B8_74593; truthy(t170590) ? t170590 : A3_74592; }));
return (truthy(F6_74594) ? ({ const Value t170591 = self; ({ const Value t170592[] = {element(F6_74594, 2.0)}; invoke(t170591, NM(907), SITE(111856), t170592, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// function 100383
Value w12440(const Call& c) { (void)c;   const Value p_74758 = c.fn->held_()[0];  Value q2_74763 = c[0]; 
return Value((std::fabs(({ Value t170956 = get(q2_74763, NM(81), SITE(112239)); (num(t170956) - num(get(p_74758, NM(81), SITE(112240)))); })) < 45.0));
}
// pts3 100577
Value f12479(double x02_74941, double x12_74942, double d_74943) { 
Value l_74944 = listed({Value(x02_74941)});
{ double X_74945 = ((std::floor(((x02_74941 / d_74943) + 0.000001)) * d_74943) + d_74943);
for (; (X_74945 < (x12_74942 - 0.01)); (void)(X_74945 = (X_74945 + d_74943))) {
(void)({ const Value t171426 = l_74944; ({ const Value t171427[] = {Value(X_74945)}; invoke(t171426, NM(5), SITE(112588), t171427, uint32_t(1)); }); });
} }
(void)({ const Value t171428 = l_74944; ({ const Value t171429[] = {Value(x12_74942)}; invoke(t171428, NM(5), SITE(112589), t171429, uint32_t(1)); }); });
return l_74944;
}
// function 100845
Value w12525(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_75174 = c.fn->held_()[0]; const Value H6_75230 = c.fn->held_()[1];  Value x_75236 = c[0]; 
return Value((num(({ const Value t172073 = get(self, NM(2882), SITE(113352)); ({ const Value t172074[] = {add(get(i_75174, NM(2951), SITE(113353)), x_75236), get(i_75174, NM(74), SITE(113354))}; invoke(t172073, NM(6), SITE(113355), t172074, uint32_t(2)); }); })) - num(H6_75230)));
}
// function 101558
Value w12602(const Call& c) { (void)c;   const Value gl_75733 = c.fn->held_()[0];   
Value l_75757 = Value(array()); double n3_75758 = 14.0;
{ double i_75759 = 0.0;
for (; (i_75759 < n3_75758); (i_75759 = (i_75759 + 1.0))) {
(void)({ const Value t173166 = l_75757; ({ const Value t173167[] = {Value((i_75759 / n3_75758)), Value(0.0), Value(((i_75759 + 1.0) / n3_75758)), Value(0.0), Value(((i_75759 + 1.0) / n3_75758)), Value(1.0), Value((i_75759 / n3_75758)), Value(0.0), Value(((i_75759 + 1.0) / n3_75758)), Value(1.0), Value((i_75759 / n3_75758)), Value(1.0)}; invoke(t173166, NM(5), SITE(114515), t173167, uint32_t(12)); }); });
} }
return ({ const Value t173168 = gl_75733; ({ const Value t173169[] = {TX(6437), ({ const Value t173170[] = {l_75757}; construct(global(NM(485), SITE(114516)), t173170, uint32_t(1)); })}; invoke(t173168, NM(1659), SITE(114517), t173169, uint32_t(2)); }); });
}
// back 103390
Value w12711(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76124 = c[0]; 
(void)({ const Value t174000 = P14_76124; ({ const Value t174001[] = {TX(8056), Value(0.5), TX(2299), Value(0.7)}; invoke(t174000, NM(156), SITE(114827), t174001, uint32_t(4)); }); });
(void)({ const Value t174002[] = {P14_76124, TX(8057)}; call(G.line5_3185, undefined, t174002, uint32_t(2)); });
(void)({ const Value t174003 = P14_76124; ({ const Value t174004[] = {({ const Value t174005[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx_3162, undefined, t174005, uint32_t(4)); }), TX(2304), Value(0.8)}; invoke(t174003, NM(154), SITE(114828), t174004, uint32_t(3)); }); });
(void)({ const Value t174006[] = {P14_76124, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(8058), Value(false), Value(4.0)}; call(G.lam_5878, undefined, t174006, uint32_t(5)); });
(void)({ const Value t174007 = P14_76124; ({ const Value t174008[] = {({ const Value t174009[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx_3162, undefined, t174009, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t174007, NM(154), SITE(114829), t174008, uint32_t(3)); }); });
(void)({ const Value t174010 = P14_76124; ({ const Value t174011[] = {TX(1405), ({ const Value t174012[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx_3162, undefined, t174012, uint32_t(5)); })}; invoke(t174010, NM(217), SITE(114830), t174011, uint32_t(2)); }); });
(void)({ const Value t174013 = P14_76124; ({ const Value t174014[] = {({ const Value t174015[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov_3163, undefined, t174015, uint32_t(4)); }), TX(22), Value(0.9)}; invoke(t174013, NM(169), SITE(114831), t174014, uint32_t(3)); }); });
return undefined;
}
// back 104700
Value w12813(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76358 = c[0]; 
(void)({ const Value t175556[] = {P14_76358, TX(8140)}; call(G.line5_3185, undefined, t175556, uint32_t(2)); });
(void)({ const Value t175557[] = {P14_76358, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(8025), Value(true), Value(2.4)}; call(G.lam_5878, undefined, t175557, uint32_t(5)); });
(void)({ const Value t175558 = P14_76358; ({ const Value t175559[] = {({ const Value t175560[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan_3164, undefined, t175560, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t175558, NM(154), SITE(115259), t175559, uint32_t(3)); }); });
(void)({ const Value t175561[] = {P14_76358, Value(77.0)}; call(G.keip_3233, undefined, t175561, uint32_t(2)); });
(void)({ const Value t175562 = P14_76358; ({ const Value t175563[] = {({ const Value t175564[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx_3162, undefined, t175564, uint32_t(5)); }), TX(2304)}; invoke(t175562, NM(154), SITE(115260), t175563, uint32_t(2)); }); });
(void)({ const Value t175565 = P14_76358; ({ const Value t175566[] = {TX(1405), ({ const Value t175567[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx_3162, undefined, t175567, uint32_t(5)); })}; invoke(t175565, NM(217), SITE(115261), t175566, uint32_t(2)); }); });
(void)({ const Value t175568 = P14_76358; ({ const Value t175569[] = {({ const Value t175570[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx_3162, undefined, t175570, uint32_t(5)); }), TX(8024)}; invoke(t175568, NM(169), SITE(115262), t175569, uint32_t(2)); }); });
return undefined;
}
// front 106521
Value w12948(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76714 = c[0]; 
Value c2_76715 = ({ const Value t177434[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx_3162, undefined, t177434, uint32_t(5)); });
(void)({ const Value t177435 = P14_76714; ({ const Value t177436[] = {c2_76715, TX(2349)}; invoke(t177435, NM(169), SITE(115847), t177436, uint32_t(2)); }); });
(void)({ const Value t177437 = P14_76714; ({ const Value t177438[] = {c2_76715, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.15)})})}; invoke(t177437, NM(1710), SITE(115848), t177438, uint32_t(4)); }); });
(void)({ const Value t177439[] = {P14_76714, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3264}; call(G.arm_3267, undefined, t177439, uint32_t(5)); });
(void)({ const Value t177440[] = {P14_76714, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_3264}; call(G.leg_3266, undefined, t177440, uint32_t(5)); });
(void)({ const Value t177441[] = {P14_76714, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_3264}; call(G.trunk2_3268, undefined, t177441, uint32_t(6)); });
(void)({ const Value t177442 = P14_76714; ({ const Value t177443[] = {TX(8253), Value(0.8), TX(1408), Value(0.7)}; invoke(t177442, NM(156), SITE(115849), t177443, uint32_t(4)); }); });
(void)({ const Value t177444 = P14_76714; ({ const Value t177445[] = {({ const Value t177446[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov_3163, undefined, t177446, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t177444, NM(169), SITE(115850), t177445, uint32_t(2)); }); });
(void)({ const Value t177447 = P14_76714; ({ const Value t177448[] = {({ const Value t177449[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov_3163, undefined, t177449, uint32_t(4)); }), Value(1.0), TX(1408), Value(0.7)}; invoke(t177447, NM(1709), SITE(115851), t177448, uint32_t(4)); }); });
(void)({ const Value t177450[] = {P14_76714, Value(33.0), Value(13.0)}; call(G.tyre_3263, undefined, t177450, uint32_t(3)); });
(void)({ const Value t177451 = P14_76714; ({ const Value t177452[] = {TX(8254), Value(4.8), TX(2317), Value(1.0)}; invoke(t177451, NM(1709), SITE(115852), t177452, uint32_t(4)); }); });
(void)({ const Value t177453 = P14_76714; ({ const Value t177454[] = {TX(8255), Value(1.2), TX(1408), Value(0.4)}; invoke(t177453, NM(1709), SITE(115853), t177454, uint32_t(4)); }); });
(void)({ const Value t177455 = P14_76714; ({ const Value t177456[] = {({ const Value t177457[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx_3162, undefined, t177457, uint32_t(5)); }), TX(2336)}; invoke(t177455, NM(169), SITE(115854), t177456, uint32_t(2)); }); });
(void)({ const Value t177458 = P14_76714; ({ const Value t177459[] = {({ const Value t177460[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx_3162, undefined, t177460, uint32_t(5)); }), TX(2304)}; invoke(t177458, NM(169), SITE(115855), t177459, uint32_t(2)); }); });
(void)({ const Value t177461 = P14_76714; ({ const Value t177462[] = {TX(8256), TX(1430)}; invoke(t177461, NM(154), SITE(115856), t177462, uint32_t(2)); }); });
(void)({ const Value t177463[] = {P14_76714, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3272, undefined, t177463, uint32_t(4)); });
Value f3_76716 = ({ const Value t177464[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_3161, undefined, t177464, uint32_t(6)); });
(void)({ const Value t177465 = P14_76714; ({ const Value t177466[] = {f3_76716, TX(1430)}; invoke(t177465, NM(154), SITE(115857), t177466, uint32_t(2)); }); });
(void)({ const Value t177467 = P14_76714; ({ const Value t177468[] = {f3_76716, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177467, NM(192), SITE(115858), t177468, uint32_t(4)); }); });
(void)({ const Value t177469 = P14_76714; ({ const Value t177470[] = {f3_76716, Value(0.6), TX(2299), Value(0.7)}; invoke(t177469, NM(156), SITE(115859), t177470, uint32_t(4)); }); });
(void)({ const Value t177471 = P14_76714; ({ const Value t177472[] = {({ const Value t177473[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t177473, uint32_t(7)); }), G.SKY3_3172, Value(0.55)}; invoke(t177471, NM(154), SITE(115860), t177472, uint32_t(3)); }); });
(void)({ const Value t177474 = P14_76714; ({ const Value t177475[] = {({ const Value t177476[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t177476, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t177474, NM(192), SITE(115861), t177475, uint32_t(4)); }); });
(void)({ const Value t177477 = P14_76714; ({ const Value t177478[] = {({ const Value t177479[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t177479, uint32_t(7)); }), Value(0.8), TX(2304), Value(0.9)}; invoke(t177477, NM(156), SITE(115862), t177478, uint32_t(4)); }); });
(void)({ const Value t177480 = P14_76714; ({ const Value t177481[] = {({ const Value t177482[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov_3163, undefined, t177482, uint32_t(4)); }), TX(1408)}; invoke(t177480, NM(154), SITE(115863), t177481, uint32_t(2)); }); });
(void)({ const Value t177483 = P14_76714; ({ const Value t177484[] = {TX(166), ({ const Value t177485[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_3161, undefined, t177485, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t177483, NM(217), SITE(115864), t177484, uint32_t(3)); }); });
(void)({ const Value t177486 = P14_76714; ({ const Value t177487[] = {TX(1711), ({ const Value t177488[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_3161, undefined, t177488, uint32_t(4)); })}; invoke(t177486, NM(217), SITE(115865), t177487, uint32_t(2)); }); });
Value g_76717 = ({ const Value t177489[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx_3162, undefined, t177489, uint32_t(5)); });
(void)({ const Value t177490 = P14_76714; ({ const Value t177491[] = {g_76717, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t177490, NM(169), SITE(115866), t177491, uint32_t(2)); }); });
(void)({ const Value t177492 = P14_76714; ({ const Value t177493[] = {g_76717, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t177492, NM(1710), SITE(115867), t177493, uint32_t(4)); }); });
(void)({ const Value t177494[] = {P14_76714, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_3269, undefined, t177494, uint32_t(4)); });
return undefined;
}
// face 107441
Value w13015(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76875 = c[0]; 
(void)({ const Value t178525 = P14_76875; ({ const Value t178526[] = {({ const Value t178527[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3162, undefined, t178527, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178525, NM(154), SITE(116199), t178526, uint32_t(3)); }); });
return undefined;
}
// bonnet 108049
Value w13063(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77018 = c[0]; 
Value d_77019 = ({ const Value t179447[] = {TX(8495)}; call(G.s_3291, undefined, t179447, uint32_t(1)); });
(void)({ const Value t179448 = P14_77018; ({ const Value t179449[] = {d_77019}; invoke(t179448, NM(154), SITE(116501), t179449, uint32_t(1)); }); });
(void)({ const Value t179450 = P14_77018; ({ const Value t179451[] = {d_77019, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.52)})})}; invoke(t179450, NM(192), SITE(116502), t179451, uint32_t(4)); }); });
(void)({ const Value t179452 = P14_77018; ({ const Value t179453[] = {({ const Value t179454[] = {TX(8496)}; call(G.s_3291, undefined, t179454, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179452, NM(156), SITE(116503), t179453, uint32_t(4)); }); });
(void)({ const Value t179455 = P14_77018; ({ const Value t179456[] = {({ const Value t179457[] = {TX(8497)}; call(G.s_3291, undefined, t179457, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179455, NM(156), SITE(116504), t179456, uint32_t(4)); }); });
return undefined;
}
// q2 108730
Value f13085(Value t_77189, Value k_77187) { Globals& G = *now_; 
return ({ const Value t180957[] = {({ const Value t180962 = ({ const Value t180960 = ({ const Value t180958 = t_77189; ({ const Value t180959[] = {TX(183)}; invoke(t180958, NM(45), SITE(117011), t180959, uint32_t(1)); }); }); ({ const Value t180961[] = {Value(function(w13086, "", 1, {k_77187}, 2))}; invoke(t180960, NM(41), SITE(117012), t180961, uint32_t(1)); }); }); ({ const Value t180963[] = {TX(183)}; invoke(t180962, NM(42), SITE(117013), t180963, uint32_t(1)); }); })}; call(G.s_3291, undefined, t180957, uint32_t(1)); });
}
// front 109217
Value w13099(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77294 = c[0]; 
(void)({ const Value t181937 = P14_77294; ({ const Value t181938[] = {({ const Value t181939[] = {TX(9000)}; call(G.m_3292, undefined, t181939, uint32_t(1)); }), TX(1551)}; invoke(t181937, NM(154), SITE(117361), t181938, uint32_t(2)); }); });
(void)({ const Value t181940 = P14_77294; ({ const Value t181941[] = {({ const Value t181942[] = {TX(9000)}; call(G.m_3292, undefined, t181942, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.3), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t181940, NM(192), SITE(117362), t181941, uint32_t(4)); }); });
(void)({ const Value t181943 = P14_77294; ({ const Value t181944[] = {TX(9001), Value(0.4), TX(1408), Value(0.5)}; invoke(t181943, NM(156), SITE(117363), t181944, uint32_t(4)); }); });
(void)({ const Value t181945 = P14_77294; ({ const Value t181946[] = {({ const Value t181947[] = {TX(9002)}; call(G.s_3291, undefined, t181947, uint32_t(1)); })}; invoke(t181945, NM(169), SITE(117364), t181946, uint32_t(1)); }); });
(void)({ const Value t181948 = P14_77294; ({ const Value t181949[] = {({ const Value t181950[] = {TX(9002)}; call(G.s_3291, undefined, t181950, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t181948, NM(1709), SITE(117365), t181949, uint32_t(4)); }); });
(void)({ const Value t181951 = P14_77294; ({ const Value t181952[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t181951, NM(513), SITE(117366), t181952, uint32_t(3)); }); });
Value B8_77295 = ({ const Value t181953[] = {G.S52_3304, TX(8979)}; call(G.hull4_3293, undefined, t181953, uint32_t(2)); });
(void)({ const Value t181954 = P14_77294; ({ const Value t181955[] = {({ const Value t181956[] = {TX(9003)}; call(G.m_3292, undefined, t181956, uint32_t(1)); }), TX(1408)}; invoke(t181954, NM(154), SITE(117367), t181955, uint32_t(2)); }); });
(void)({ const Value t181957 = P14_77294; ({ const Value t181958[] = {B8_77295}; invoke(t181957, NM(154), SITE(117368), t181958, uint32_t(1)); }); });
(void)({ const Value t181959[] = {P14_77294, B8_77295, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round10_3296, undefined, t181959, uint32_t(6)); });
(void)({ const Value t181960 = P14_77294; ({ const Value t181961[] = {({ const Value t181962[] = {TX(9004)}; call(G.s_3291, undefined, t181962, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t181960, NM(1710), SITE(117369), t181961, uint32_t(4)); }); });
(void)({ const Value t181963 = P14_77294; ({ const Value t181964[] = {({ const Value t181965[] = {TX(9005)}; call(G.s_3291, undefined, t181965, uint32_t(1)); })}; invoke(t181963, NM(169), SITE(117370), t181964, uint32_t(1)); }); });
(void)({ const Value t181966 = P14_77294; ({ const Value t181967[] = {({ const Value t181968[] = {TX(9005)}; call(G.s_3291, undefined, t181968, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t181966, NM(1709), SITE(117371), t181967, uint32_t(4)); }); });
(void)({ const Value t181969 = P14_77294; ({ const Value t181970[] = {({ const Value t181971[] = {TX(9006)}; call(G.s_3291, undefined, t181971, uint32_t(1)); }), TX(1400)}; invoke(t181969, NM(169), SITE(117372), t181970, uint32_t(2)); }); });
Value I2_77296 = ({ const Value t181972[] = {TX(9007)}; call(G.s_3291, undefined, t181972, uint32_t(1)); });
(void)({ const Value t181973 = P14_77294; ({ const Value t181974[] = {I2_77296, TX(1408)}; invoke(t181973, NM(169), SITE(117373), t181974, uint32_t(2)); }); });
(void)({ const Value t181975 = P14_77294; ({ const Value t181976[] = {I2_77296, Value(0.8), TX(1400), Value(0.9)}; invoke(t181975, NM(1709), SITE(117374), t181976, uint32_t(4)); }); });
(void)({ const Value t181977 = P14_77294; ({ const Value t181978[] = {I2_77296, Value(0.35), TX(2299), Value(0.7)}; invoke(t181977, NM(1709), SITE(117375), t181978, uint32_t(4)); }); });
Value W6_77297 = ({ const Value t181979[] = {TX(9008)}; call(G.s_3291, undefined, t181979, uint32_t(1)); });
(void)({ const Value t181980 = P14_77294; ({ const Value t181981[] = {W6_77297, TX(1551)}; invoke(t181980, NM(169), SITE(117376), t181981, uint32_t(2)); }); });
(void)({ const Value t181982 = P14_77294; ({ const Value t181983[] = {W6_77297, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.6), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1408), Value(0.03)})})}; invoke(t181982, NM(1710), SITE(117377), t181983, uint32_t(4)); }); });
(void)({ const Value t181984 = P14_77294; ({ const Value t181985[] = {W6_77297, Value(0.35), TX(1408), Value(0.6)}; invoke(t181984, NM(1709), SITE(117378), t181985, uint32_t(4)); }); });
(void)({ const Value t181986 = P14_77294; ({ const Value t181987[] = {({ const Value t181988[] = {TX(9009)}; call(G.s_3291, undefined, t181988, uint32_t(1)); })}; invoke(t181986, NM(169), SITE(117379), t181987, uint32_t(1)); }); });
Value A3_77298 = ({ const Value t181989[] = {TX(9010)}; call(G.m_3292, undefined, t181989, uint32_t(1)); });
(void)({ const Value t181990 = P14_77294; ({ const Value t181991[] = {A3_77298, TX(1408)}; invoke(t181990, NM(154), SITE(117380), t181991, uint32_t(2)); }); });
(void)({ const Value t181992 = P14_77294; ({ const Value t181993[] = {A3_77298, Value(0.8), TX(1339), Value(0.6)}; invoke(t181992, NM(156), SITE(117381), t181993, uint32_t(4)); }); });
(void)({ const Value t181994 = P14_77294; ({ const Value t181995[] = {A3_77298, Value(0.35), TX(2299), Value(0.8)}; invoke(t181994, NM(156), SITE(117382), t181995, uint32_t(4)); }); });
(void)({ const Value t181996 = P14_77294; ({ const Value t181997[] = {({ const Value t181998[] = {TX(9011)}; call(G.s_3291, undefined, t181998, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t181996, NM(1710), SITE(117383), t181997, uint32_t(4)); }); });
Value H5_77299 = ({ const Value t181999[] = {TX(9012)}; call(G.m_3292, undefined, t181999, uint32_t(1)); });
(void)({ const Value t182000 = P14_77294; ({ const Value t182001[] = {({ const Value t182002[] = {TX(9013)}; call(G.m_3292, undefined, t182002, uint32_t(1)); }), TX(1408)}; invoke(t182000, NM(154), SITE(117384), t182001, uint32_t(2)); }); });
(void)({ const Value t182003 = P14_77294; ({ const Value t182004[] = {H5_77299, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t182003, NM(154), SITE(117385), t182004, uint32_t(2)); }); });
(void)({ const Value t182005 = P14_77294; ({ const Value t182006[] = {H5_77299, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t182005, NM(192), SITE(117386), t182006, uint32_t(4)); }); });
Value V3_77300 = ({ const Value t182007[] = {TX(9014)}; call(G.m_3292, undefined, t182007, uint32_t(1)); });
(void)({ const Value t182008 = P14_77294; ({ const Value t182009[] = {V3_77300, TX(1408)}; invoke(t182008, NM(154), SITE(117387), t182009, uint32_t(2)); }); });
(void)({ const Value t182010 = P14_77294; ({ const Value t182011[] = {V3_77300, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t182010, NM(192), SITE(117388), t182011, uint32_t(4)); }); });
(void)({ const Value t182012 = P14_77294; ({ const Value t182013[] = {H5_77299, Value(0.4), TX(1408), Value(0.7)}; invoke(t182012, NM(156), SITE(117389), t182013, uint32_t(4)); }); });
(void)({ const Value t182014 = P14_77294; ({ const Value t182015[] = {({ const Value t182016[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box4_3295, undefined, t182016, uint32_t(5)); })}; invoke(t182014, NM(169), SITE(117390), t182015, uint32_t(1)); }); });
(void)({ const Value t182017 = P14_77294; ({ const Value t182018[] = {({ const Value t182019[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box4_3295, undefined, t182019, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t182017, NM(1710), SITE(117391), t182018, uint32_t(4)); }); });
(void)({ const Value t182020 = P14_77294; ({ const Value t182021[] = {({ const Value t182022[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box4_3295, undefined, t182022, uint32_t(5)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t182020, NM(1709), SITE(117392), t182021, uint32_t(4)); }); });
(void)({ const Value t182023 = P14_77294; ({ const Value t182024[] = {TX(9015), Value(1.0), TX(1400), Value(1.0)}; invoke(t182023, NM(1709), SITE(117393), t182024, uint32_t(4)); }); });
for (Walk t182025(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t182025.next();) { const Value t182026 = listOf(t182025.now()); Value a2_77305 = element(t182026, 0.0); Value b_77306 = element(t182026, 1.0); Value c2_77307 = element(t182026, 2.0); Value d_77308 = element(t182026, 3.0); Value w_77309 = element(t182026, 4.0);
{
(void)({ const Value t182027 = P14_77294; ({ const Value t182028[] = {glue({TX(2295), a2_77305, TX(25), b_77306, TX(2296), c2_77307, TX(25), d_77308}), w_77309, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t182027, NM(1709), SITE(117394), t182028, uint32_t(4)); }); });
(void)({ const Value t182029 = P14_77294; ({ const Value t182030[] = {glue({TX(2295), a2_77305, TX(25), add(b_77306, Value((num(w_77309) * 0.25))), TX(2296), c2_77307, TX(25), add(d_77308, Value((num(w_77309) * 0.25)))}), Value((num(w_77309) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t182029, NM(1709), SITE(117395), t182030, uint32_t(4)); }); });
}
}
(void)({ const Value t182031 = P14_77294; ({ const Value t182032[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t182031, NM(513), SITE(117396), t182032, uint32_t(3)); }); });
(void)({ const Value t182033 = P14_77294; ({ const Value t182034[] = {({ const Value t182035[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box4_3295, undefined, t182035, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t182033, NM(1710), SITE(117397), t182034, uint32_t(4)); }); });
(void)({ const Value t182036 = P14_77294; ({ const Value t182037[] = {({ const Value t182038[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box4_3295, undefined, t182038, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t182036, NM(1709), SITE(117398), t182037, uint32_t(4)); }); });
Value N8_77301 = ({ const Value t182039[] = {TX(9016)}; call(G.m_3292, undefined, t182039, uint32_t(1)); });
(void)({ const Value t182040 = P14_77294; ({ const Value t182041[] = {N8_77301}; invoke(t182040, NM(154), SITE(117399), t182041, uint32_t(1)); }); });
(void)({ const Value t182042 = P14_77294; ({ const Value t182043[] = {N8_77301, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.3), TX(1400), Value(0.1)}), listed({Value(0.65), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t182042, NM(192), SITE(117400), t182043, uint32_t(4)); }); });
(void)({ const Value t182044 = P14_77294; ({ const Value t182045[] = {N8_77301, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.22), TX(1621), Value(0.05)}), listed({Value(0.5), TX(1339), Value(0.2)}), listed({Value(0.78), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t182044, NM(1708), SITE(117401), t182045, uint32_t(4)); }); });
(void)({ const Value t182046 = P14_77294; ({ const Value t182047[] = {N8_77301, Value(0.4), TX(2299), Value(0.7)}; invoke(t182046, NM(156), SITE(117402), t182047, uint32_t(4)); }); });
(void)({ const Value t182048 = P14_77294; ({ const Value t182049[] = {({ const Value t182051 = ({ const Value t182050[] = {TX(9017)}; call(G.m_3292, undefined, t182050, uint32_t(1)); }); ({ const Value t182052[] = {TX(2297), TX(26)}; invoke(t182051, NM(1497), SITE(117403), t182052, uint32_t(2)); }); }), Value(0.3), TX(1339), Value(0.3)}; invoke(t182048, NM(156), SITE(117404), t182049, uint32_t(4)); }); });
(void)({ const Value t182053 = P14_77294; ({ const Value t182054[] = {TX(9018), Value(0.5), TX(1408), Value(0.9)}; invoke(t182053, NM(156), SITE(117405), t182054, uint32_t(4)); }); });
(void)({ const Value t182055 = P14_77294; ({ const Value t182056[] = {TX(9019), Value(0.4), TX(1408), Value(0.8)}; invoke(t182055, NM(1709), SITE(117406), t182056, uint32_t(4)); }); });
(void)({ const Value t182057 = P14_77294; ({ const Value t182058[] = {({ const Value t182059[] = {TX(9020)}; call(G.s_3291, undefined, t182059, uint32_t(1)); }), TX(1400)}; invoke(t182057, NM(169), SITE(117407), t182058, uint32_t(2)); }); });
(void)({ const Value t182060 = P14_77294; ({ const Value t182061[] = {({ const Value t182062[] = {TX(9021)}; call(G.s_3291, undefined, t182062, uint32_t(1)); })}; invoke(t182060, NM(169), SITE(117408), t182061, uint32_t(1)); }); });
Value X_77302 = ({ const Value t182063[] = {TX(9022)}; call(G.m_3292, undefined, t182063, uint32_t(1)); });
Value Y_77303 = ({ const Value t182064[] = {TX(9023)}; call(G.s_3291, undefined, t182064, uint32_t(1)); });
(void)({ const Value t182065 = P14_77294; ({ const Value t182066[] = {Y_77303, TX(1551)}; invoke(t182065, NM(169), SITE(117409), t182066, uint32_t(2)); }); });
(void)({ const Value t182067 = P14_77294; ({ const Value t182068[] = {Y_77303, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(1.0), TX(1408), Value(0.03)})})}; invoke(t182067, NM(1710), SITE(117410), t182068, uint32_t(4)); }); });
(void)({ const Value t182069 = P14_77294; ({ const Value t182070[] = {Y_77303, Value(0.35), TX(1408), Value(0.6)}; invoke(t182069, NM(1709), SITE(117411), t182070, uint32_t(4)); }); });
(void)({ const Value t182071 = P14_77294; ({ const Value t182072[] = {({ const Value t182073[] = {TX(9024)}; call(G.s_3291, undefined, t182073, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.65)}; invoke(t182071, NM(1709), SITE(117412), t182072, uint32_t(4)); }); });
(void)({ const Value t182074 = P14_77294; ({ const Value t182075[] = {X_77302, TX(1551)}; invoke(t182074, NM(154), SITE(117413), t182075, uint32_t(2)); }); });
(void)({ const Value t182076 = P14_77294; ({ const Value t182077[] = {X_77302, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(1.0), TX(1408), Value(0.08)})})}; invoke(t182076, NM(192), SITE(117414), t182077, uint32_t(4)); }); });
(void)({ const Value t182078 = P14_77294; ({ const Value t182079[] = {X_77302, Value(0.35), TX(1408), Value(0.6)}; invoke(t182078, NM(156), SITE(117415), t182079, uint32_t(4)); }); });
(void)({ const Value t182080 = P14_77294; ({ const Value t182081[] = {({ const Value t182082[] = {TX(9025)}; call(G.s_3291, undefined, t182082, uint32_t(1)); }), Value(0.8), TX(1430), Value(1.0)}; invoke(t182080, NM(156), SITE(117416), t182081, uint32_t(4)); }); });
Value Z5_77304 = ({ const Value t182083[] = {TX(9026)}; call(G.s_3291, undefined, t182083, uint32_t(1)); });
(void)({ const Value t182084 = P14_77294; ({ const Value t182085[] = {Z5_77304}; invoke(t182084, NM(169), SITE(117417), t182085, uint32_t(1)); }); });
(void)({ const Value t182086 = P14_77294; ({ const Value t182087[] = {Z5_77304, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t182086, NM(1710), SITE(117418), t182087, uint32_t(4)); }); });
(void)({ const Value t182088 = P14_77294; ({ const Value t182089[] = {Z5_77304, Value(0.35), TX(2299), Value(0.7)}; invoke(t182088, NM(1709), SITE(117419), t182089, uint32_t(4)); }); });
return undefined;
}
// draw 114448
Value w13341(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78642 = c[0]; 
(void)({ const Value t191789[] = {P14_78642, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_3413, undefined, t191789, uint32_t(5)); });
(void)({ const Value t191790 = P14_78642; ({ const Value t191791[] = {TX(10907), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t191790, NM(1709), SITE(120887), t191791, uint32_t(4)); }); });
(void)({ const Value t191792 = P14_78642; ({ const Value t191793[] = {TX(10908), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t191792, NM(1709), SITE(120888), t191793, uint32_t(4)); }); });
(void)({ const Value t191794 = P14_78642; ({ const Value t191795[] = {TX(10909), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t191794, NM(169), SITE(120889), t191795, uint32_t(2)); }); });
(void)({ const Value t191796 = P14_78642; ({ const Value t191797[] = {TX(10910), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t191796, NM(1709), SITE(120890), t191797, uint32_t(4)); }); });
(void)({ const Value t191798 = P14_78642; ({ const Value t191799[] = {TX(10911), Value(0.4), TX(1408), Value(0.9)}; invoke(t191798, NM(1709), SITE(120891), t191799, uint32_t(4)); }); });
(void)({ const Value t191800 = P14_78642; ({ const Value t191801[] = {TX(10912), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t191800, NM(154), SITE(120892), t191801, uint32_t(2)); }); });
Value h4_78643 = TX(10913);
(void)({ const Value t191802 = P14_78642; ({ const Value t191803[] = {h4_78643, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t191802, NM(192), SITE(120893), t191803, uint32_t(4)); }); });
(void)({ const Value t191804 = P14_78642; ({ const Value t191805[] = {h4_78643, Value(0.4), TX(1408), Value(0.9)}; invoke(t191804, NM(156), SITE(120894), t191805, uint32_t(4)); }); });
(void)({ const Value t191806 = P14_78642; ({ const Value t191807[] = {({ const Value t191808[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_3403, undefined, t191808, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t191806, NM(154), SITE(120895), t191807, uint32_t(2)); }); });
(void)({ const Value t191809 = P14_78642; ({ const Value t191810[] = {({ const Value t191811[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_3403, undefined, t191811, uint32_t(3)); }), TX(2317)}; invoke(t191809, NM(154), SITE(120896), t191810, uint32_t(2)); }); });
(void)({ const Value t191812 = P14_78642; ({ const Value t191813[] = {({ const Value t191814[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_3403, undefined, t191814, uint32_t(3)); }), TX(1408)}; invoke(t191812, NM(154), SITE(120897), t191813, uint32_t(2)); }); });
return undefined;
}
// draw 115941
Value w13399(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79016 = c[0]; 
(void)({ const Value t194308 = P14_79016; ({ const Value t194309[] = {({ const Value t194310[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_3370, undefined, t194310, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t194308, NM(156), SITE(121856), t194309, uint32_t(4)); }); });
(void)({ const Value t194311 = P14_79016; ({ const Value t194312[] = {({ const Value t194313[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_3370, undefined, t194313, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t194311, NM(156), SITE(121857), t194312, uint32_t(4)); }); });
(void)({ const Value t194314 = P14_79016; ({ const Value t194315[] = {({ const Value t194316[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_3370, undefined, t194316, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t194314, NM(156), SITE(121858), t194315, uint32_t(4)); }); });
{ double i_79017 = 0.0;
for (; (i_79017 < 40.0); (i_79017 = (i_79017 + 1.0))) {
{
double a2_79018 = (i_79017 * 0.157); double r_79019 = 19.4;
(void)({ const Value t194318 = P14_79016; ({ const Value t194319[] = {glue({TX(2295), ({ const Value t194320 = Value((r_79019 * std::cos(a2_79018))); ({ const Value t194321[] = {Value(2.0)}; invoke(t194320, NM(145), SITE(121859), t194321, uint32_t(1)); }); }), TX(25), ({ const Value t194322 = Value((r_79019 * std::sin(a2_79018))); ({ const Value t194323[] = {Value(2.0)}; invoke(t194322, NM(145), SITE(121860), t194323, uint32_t(1)); }); }), TX(2296), ({ const Value t194324 = Value((r_79019 * std::cos((a2_79018 + 0.1)))); ({ const Value t194325[] = {Value(2.0)}; invoke(t194324, NM(145), SITE(121861), t194325, uint32_t(1)); }); }), TX(25), ({ const Value t194326 = Value((r_79019 * std::sin((a2_79018 + 0.1)))); ({ const Value t194327[] = {Value(2.0)}; invoke(t194326, NM(145), SITE(121862), t194327, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t194318, NM(156), SITE(121863), t194319, uint32_t(4)); }); });
}
} }
for (Walk t194328(listed({Value(90.0), Value(210.0), Value(330.0)})); t194328.next();) { Value a2_79020 = t194328.now();
{
double c2_79021 = std::cos(((num(a2_79020) * M_PI) / 180.0)); double s2_79022 = std::sin(((num(a2_79020) * M_PI) / 180.0)); Value S37_79024 = glue({TX(2295), f13400(Value(3.0), 1.9, c2_79021, s2_79022), TX(2296), f13400(Value(18.4), 1.4, c2_79021, s2_79022), TX(2296), f13400(Value(18.4), (-1.4), c2_79021, s2_79022), TX(2296), f13400(Value(3.0), (-1.9), c2_79021, s2_79022), TX(2297)});
(void)({ const Value t194329 = P14_79016; ({ const Value t194330[] = {S37_79024, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t194329, NM(154), SITE(121864), t194330, uint32_t(2)); }); });
(void)({ const Value t194331 = P14_79016; ({ const Value t194332[] = {S37_79024, Value(0.35), TX(2299), Value(0.6)}; invoke(t194331, NM(156), SITE(121865), t194332, uint32_t(4)); }); });
(void)({ const Value t194333 = P14_79016; ({ const Value t194334[] = {glue({TX(2295), f13400(Value(5.0), 1.45, c2_79021, s2_79022), TX(2296), f13400(Value(18.0), 1.05, c2_79021, s2_79022)}), Value(0.25), TX(1551), Value(0.7)}; invoke(t194333, NM(156), SITE(121866), t194334, uint32_t(4)); }); });
for (Walk t194335(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t194335.next();) { const Value t194336 = listOf(t194335.now()); Value f3_79027 = element(t194336, 0.0); Value t_79028 = element(t194336, 1.0);
(void)({ const Value t194337 = P14_79016; ({ const Value t194338[] = {glue({TX(2295), f13400(f3_79027, 0.72, c2_79021, s2_79022), TX(2296), f13400(t_79028, 0.6, c2_79021, s2_79022), TX(2296), f13400(t_79028, (-0.6), c2_79021, s2_79022), TX(2296), f13400(f3_79027, (-0.72), c2_79021, s2_79022), TX(2297)}), TX(1408)}; invoke(t194337, NM(154), SITE(121867), t194338, uint32_t(2)); }); });
}
}
}
(void)({ const Value t194339 = P14_79016; ({ const Value t194340[] = {({ const Value t194341[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3370, undefined, t194341, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t194339, NM(154), SITE(121868), t194340, uint32_t(2)); }); });
(void)({ const Value t194342 = P14_79016; ({ const Value t194343[] = {({ const Value t194344[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3370, undefined, t194344, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t194342, NM(192), SITE(121869), t194343, uint32_t(4)); }); });
(void)({ const Value t194345 = P14_79016; ({ const Value t194346[] = {({ const Value t194347[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3370, undefined, t194347, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t194345, NM(156), SITE(121870), t194346, uint32_t(4)); }); });
(void)({ const Value t194348 = P14_79016; ({ const Value t194349[] = {({ const Value t194350[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_3370, undefined, t194350, uint32_t(3)); }), TX(1407)}; invoke(t194348, NM(154), SITE(121871), t194349, uint32_t(2)); }); });
(void)({ const Value t194351 = P14_79016; ({ const Value t194352[] = {({ const Value t194353[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_3370, undefined, t194353, uint32_t(3)); }), TX(1408)}; invoke(t194351, NM(154), SITE(121872), t194352, uint32_t(2)); }); });
(void)({ const Value t194354 = P14_79016; ({ const Value t194355[] = {({ const Value t194356[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_3370, undefined, t194356, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.5)}; invoke(t194354, NM(156), SITE(121873), t194355, uint32_t(4)); }); });
return undefined;
}
// p 116181
Value f13407(double r_79093, double t_79094, double c2_79089, double s2_79090) { 
return glue({({ const Value t194787 = Value(((r_79093 * c2_79089) - (t_79094 * s2_79090))); ({ const Value t194788[] = {Value(2.0)}; invoke(t194787, NM(145), SITE(122041), t194788, uint32_t(1)); }); }), TX(25), ({ const Value t194789 = Value(((r_79093 * s2_79090) + (t_79094 * c2_79089))); ({ const Value t194790[] = {Value(2.0)}; invoke(t194789, NM(145), SITE(122042), t194790, uint32_t(1)); }); })});
}
// function 117794
Value w13459(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79481 = c.fn->held_()[0];   
Value c2_79484 = ({ const Value t197739[] = {TX(12073)}; call(G.shut_3318, undefined, t197739, uint32_t(1)); });
(void)({ const Value t197740 = P14_79481; ({ const Value t197741[] = {c2_79484}; invoke(t197740, NM(169), SITE(123157), t197741, uint32_t(1)); }); });
(void)({ const Value t197742 = P14_79481; ({ const Value t197743[] = {c2_79484, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t197742, NM(1710), SITE(123158), t197743, uint32_t(4)); }); });
return undefined;
}
// bonnet 118774
Value w13494(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79709 = c[0]; 
Value T4_79710 = ({ const Value t199637[] = {P14_79709}; call(G.top_3469, undefined, t199637, uint32_t(1)); }); Value N8_79711 = ({ const Value t199638[] = {TX(12421)}; call(G.shut_3318, undefined, t199638, uint32_t(1)); });
(void)({ const Value t199639 = P14_79709; ({ const Value t199640[] = {N8_79711, T4_79710}; invoke(t199639, NM(154), SITE(123804), t199640, uint32_t(2)); }); });
(void)({ const Value t199641 = P14_79709; ({ const Value t199642[] = {N8_79711, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.5), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199641, NM(192), SITE(123805), t199642, uint32_t(4)); }); });
(void)({ const Value t199643 = P14_79709; ({ const Value t199644[] = {({ const Value t199645[] = {TX(12422)}; call(G.run4_3319, undefined, t199645, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.5)}; invoke(t199643, NM(156), SITE(123806), t199644, uint32_t(4)); }); });
for (Walk t199646(listed({Value((-86.0)), Value(26.0)})); t199646.next();) { Value x_79712 = t199646.now();
(void)({ const Value t199647 = P14_79709; ({ const Value t199648[] = {({ const Value t199649[] = {glue({Value((num(x_79712) - 14.0)), TX(12423), Value((num(x_79712) - 8.0)), TX(12424), x_79712, TX(12425), add(x_79712, Value(8.0)), TX(12426), add(x_79712, Value(12.0)), TX(12427)})}; call(G.shut_3318, undefined, t199649, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199647, NM(192), SITE(123807), t199648, uint32_t(4)); }); });
}
for (Walk t199650(listed({Value((-46.0)), Value((-20.0))})); t199650.next();) { Value s2_79713 = t199650.now();
(void)({ const Value t199651 = P14_79709; ({ const Value t199652[] = {({ const Value t199653[] = {glue({s2_79713, TX(12428), add(s2_79713, Value(1.0)), TX(12429), add(s2_79713, Value(8.0)), TX(12430), add(s2_79713, Value(9.0)), TX(12431)})}; call(G.shut_3318, undefined, t199653, uint32_t(1)); }), TX(1408), Value(0.7)}; invoke(t199651, NM(154), SITE(123808), t199652, uint32_t(3)); }); });
}
(void)({ const Value t199654 = P14_79709; ({ const Value t199655[] = {TX(12432), Value(1.0), TX(1408), Value(1.0)}; invoke(t199654, NM(156), SITE(123809), t199655, uint32_t(4)); }); });
(void)({ const Value t199656 = P14_79709; ({ const Value t199657[] = {TX(12433), Value(0.3), TX(2318), Value(0.5)}; invoke(t199656, NM(156), SITE(123810), t199657, uint32_t(4)); }); });
return undefined;
}
// draw 119357
Value w13527(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79955 = c[0]; Value L2_79956 = c[1]; Value X_79957 = c[2]; 
(void)({ const Value t200738 = P14_79955; ({ const Value t200739[] = {({ const Value t200740[] = {Value(((-num(({ const Value t200741[] = {Value(4.0)}; call(X_79957, undefined, t200741, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t200742[] = {Value(4.0)}; call(X_79957, undefined, t200742, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box7_3488, undefined, t200740, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t200738, NM(154), SITE(124166), t200739, uint32_t(3)); }); });
const Value t200744 = listOf(({ const Value t200743[] = {P14_79955, L2_79956, X_79957, made(SHAPE(1897), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_3483, undefined, t200743, uint32_t(4)); })); Value x_79958 = element(t200744, 0.0); Value y_79959 = element(t200744, 1.0);
(void)({ const Value t200745[] = {P14_79955, ({ const Value t200746[] = {Value((num(x_79958) * 1.46)), Value(0.0), Value((num(x_79958) * 1.5)), Value((num(y_79959) - 6.0)), Value(4.0)}; call(G.two5_3491, undefined, t200746, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_3485, undefined, t200745, uint32_t(4)); });
(void)({ const Value t200747[] = {P14_79955, Value((num(x_79958) * 1.42)), Value((num(x_79958) * 1.5)), Value(0.0), add(L2_79956, Value(20.0)), Value(7.0), Value(26.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t200747, uint32_t(8)); });
(void)({ const Value t200748[] = {P14_79955, Value((num(x_79958) * 1.0)), Value((num(x_79958) * 0.98)), Value(8.0), add(L2_79956, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_3480, undefined, t200748, uint32_t(7)); });
(void)({ const Value t200749[] = {P14_79955, ({ const Value t200750[] = {Value((num(x_79958) * 1.18)), Value(8.0), Value((num(x_79958) * 1.14)), Value((num(y_79959) - 6.0)), Value(3.0)}; call(G.two5_3491, undefined, t200750, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim5_3482, undefined, t200749, uint32_t(4)); });
return undefined;
}
// q2 119610
Value f13560(Value d_80130, Value c2_80131, Value a2_80132, Value P14_80121) { 
return ({ const Value t201212 = P14_80121; ({ const Value t201213[] = {d_80130, c2_80131, a2_80132}; invoke(t201212, NM(169), SITE(124227), t201213, uint32_t(3)); }); });
}
// function 120401
Value w13643(const Call& c) { Globals& G = *now_; (void)c;   const Value r_80423 = c.fn->held_()[0];  const Value t202091 = listOf(c[0]); Value k_80425 = element(t202091, 0.0); Value n3_80426 = element(t202091, 3.0); 
return listed({n3_80426, (truthy(({ const Value t202093 = listed({TX(1091), TX(12607), TX(2863)}); ({ const Value t202094[] = {k_80425}; invoke(t202093, NM(241), SITE(124951), t202094, uint32_t(1)); }); })) ? ({ Value t202092 = G.DAMAGE_3515; element(t202092, element(r_80423, k_80425)); }) : (equal(k_80425, TX(17)) ? Value((1.0 - num(element(r_80423, k_80425)))) : element(r_80423, k_80425)))});
}
// function 121720
Value w13753(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_81180 = c.fn->held_()[0]; const bool still11_81179 = truthy(c.fn->held_()[1]); const Value o_81174 = c.fn->held_()[2]; const Value t_81148 = c.fn->held_()[3]; const Value i_81173 = c.fn->held_()[4]; const Value l_81149 = c.fn->held_()[5]; const Value s2_81145 = c.fn->held_()[6]; const Value H5_81151 = c.fn->held_()[7]; const Value lie2_81181 = c.fn->held_()[8]; const Value w_81147 = c.fn->held_()[9];  Value p_81182 = c[0]; Value n3_81183 = c[1]; 
Value q2_81184 = ({ const Value t204055 = element(st4_81180, n3_81183); truthy(t204055) ? t204055 : element(st4_81180, 0.0); }); Value X_81185 = (still11_81179 ? get(o_81174, NM(81), SITE(126607)) : ({ Value t204056 = get(q2_81184, NM(76), SITE(126608)); add(t204056, (truthy(get(o_81174, NM(1365), SITE(126610))) ? Value(0.0) : get(p_81182, NM(523), SITE(126609)))); })); Value at11_81186 = ({ const Value t204057 = t_81148; ({ const Value t204058[] = {X_81185, Value(object())}; invoke(t204057, NM(6), SITE(126611), t204058, uint32_t(2)); }); }); Value y_81187 = (still11_81179 ? get(o_81174, NM(820), SITE(126612)) : ({ const Value t204059[] = {Value((num(X_81185) - num(get(i_81173, NM(81), SITE(126613))))), get(o_81174, NM(820), SITE(126614))}; call(G.lat_821, undefined, t204059, uint32_t(2)); }));
(void)({ const Value t204060 = l_81149; ({ const Value t204061[] = {made(SHAPE(1942), {o_81174, p_81182, n3_81183, Value((num(X_81185) - num(s2_81145))), ({ Value t204062 = get(at11_81186, NM(0), SITE(126615)); add(t204062, Value((std::cos(num(get(at11_81186, NM(100), SITE(126616)))) * num(y_81187)))); }), (still11_81179 ? f13747(get(o_81174, NM(81), SITE(126617)), w_81147) : ({ Value t204064 = get(q2_81184, NM(155), SITE(126618)); add(t204064, Value(({ double t204063 = (num(X_81185) - num(get(q2_81184, NM(76), SITE(126619)))); (t204063 * std::tan(num(get(q2_81184, NM(100), SITE(126620))))); }))); })), ({ Value t204065 = get(at11_81186, NM(74), SITE(126621)); add(t204065, Value((std::sin(num(get(at11_81186, NM(100), SITE(126622)))) * num(y_81187)))); }), ({ Value t204067 = add(get(at11_81186, NM(100), SITE(126623)), lie2_81181); add(t204067, ({ const Value t204066 = get(o_81174, NM(819), SITE(126624)); truthy(t204066) ? t204066 : Value(0.0); })); }), (still11_81179 ? Value(0.0) : get(q2_81184, NM(100), SITE(126625))), Value(0.0)})}; invoke(t204060, NM(5), SITE(126626), t204061, uint32_t(1)); }); });
return undefined;
}
// function 121744
Value w13758(const Call& c) { (void)c;   const Value was_81205 = c.fn->held_()[0]; const Value i_81203 = c.fn->held_()[1]; const Value v_81204 = c.fn->held_()[2];  Value q2_81208 = c[0]; Value n3_81209 = c[1]; 
return ({ const Value t204101 = global(NM(2), SITE(126665)); ({ const Value t204102[] = {({ const Value t204103 = element(was_81205, n3_81209); truthy(t204103) ? t204103 : Value(object()); }), element(q2_81208, 3.0), made(SHAPE(1943), {Value(({ Value t204105 = ({ Value t204104 = get(i_81203, NM(76), SITE(126666)); add(t204104, element(q2_81208, 1.0)); }); (num(t204105) - num(get(v_81204, NM(81), SITE(126667)))); })), get(v_81204, NM(77), SITE(126668)), add(Value((num(get(v_81204, NM(78), SITE(126669))) * 8.0)), n3_81209), Value(0.0), ({ const Value t204106 = get(element(q2_81208, 3.0), NM(820), SITE(126670)); truthy(t204106) ? t204106 : Value(1.0); })})}; invoke(t204101, NM(400), SITE(126671), t204102, uint32_t(3)); }); });
}
// v 122767
Value w13871(const Call& c) { (void)c;     Value t_81863 = c[0]; 
return ({ const Value t205924 = get(t_81863, NM(28), SITE(128333)); truthy(t205924) ? t205924 : Value(0.0); });
}
// norm2 123238
Value w13911(const Call& c) { Globals& G = *now_; (void)c;     Value i_82074 = c[0]; 
Value P14_82075 = element(G.PANELS_3627, i_82074);
if (!truthy(P14_82075)) {
return Value(array());
}
const Value t206244 = P14_82075; needObject(t206244); Value list4_82076 = get(t206244, NM(83), SITE(128583)); Value look7_82077 = restOf(t206244, {NM(83)});
return ({ const Value t206245 = list4_82076; ({ const Value t206246[] = {Value(function(w13912, "", 1, {look7_82077}, 2))}; invoke(t206245, NM(41), SITE(128584), t206246, uint32_t(1)); }); });
}
// function 123418
Value w13942(const Call& c) { (void)c;   const Value g_82189 = c.fn->held_()[0]; const Value ink_82168 = c.fn->held_()[1]; const Value tone3_82160 = c.fn->held_()[2]; const Value glow3_82161 = c.fn->held_()[3];  const Value t206543 = listOf(c[0]); Value a2_82190 = element(t206543, 0.0); Value q2_82191 = element(t206543, 1.0); 
return ({ const Value t206544 = g_82189; ({ const Value t206545[] = {a2_82190, f13940(q2_82191, undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206544, NM(226), SITE(128884), t206545, uint32_t(2)); }); });
}
// mesh 126004
Value w14169(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh2_3791;
}
// gears 126049
Value w14209(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_3767;
}
// tube 126193
Value w14252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83223 = c[0]; Value s2_83224 = c[1]; Value w_83225 = c[2]; 
(void)({ const Value t209908 = self; ({ const Value t209909[] = {q2_83223, G.INK5_3704, add(w_83225, Value((1.6 / num(get(self, NM(107), SITE(131036))))))}; invoke(t209908, NM(156), SITE(131037), t209909, uint32_t(3)); }); });
(void)({ const Value t209910 = self; ({ const Value t209911[] = {q2_83223, s2_83224, w_83225}; invoke(t209910, NM(156), SITE(131038), t209911, uint32_t(3)); }); });
return undefined;
}
// compressor 126574
Value w14290(const Call& c) { (void)c;     Value p_83393 = c[0]; Value t210278 = c[1]; if (t210278.undef()) t210278 = Value(object()); Value s2_83394 = t210278; 
double j_83395 = (truthy(get(s2_83394, NM(171), SITE(131254))) ? (std::sin((num(get(s2_83394, NM(93), SITE(131253))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t210279 = p_83393; ({ const Value t210280[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t210279, NM(281), SITE(131255), t210280, uint32_t(3)); }); });
(void)({ const Value t210281 = p_83393; ({ const Value t210282[] = {Value(0.86), Value(0.09), Value(0.085), TX(197)}; invoke(t210281, NM(80), SITE(131256), t210282, uint32_t(4)); }); });
(void)({ const Value t210283 = p_83393; ({ const Value t210284[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5191)}; invoke(t210283, NM(97), SITE(131257), t210284, uint32_t(5)); }); });
(void)({ const Value t210285 = p_83393; ({ const Value t210286[] = {Value(0.0), Value(j_83395), Value(function(w14291, "", 1, {s2_83394}, 2))}; invoke(t210285, NM(404), SITE(131258), t210286, uint32_t(3)); }); });
return undefined;
}
// bottles 126604
Value w14294(const Call& c) { Globals& G = *now_; (void)c;     Value p_83401 = c[0]; 
(void)({ const Value t210333 = p_83401; ({ const Value t210334[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t210333, NM(281), SITE(131283), t210334, uint32_t(3)); }); });
for (Walk t210335(listed({listed({Value((-0.13)), Value(1.3), TX(2398)}), listed({Value(0.12), Value(1.12), TX(3532)})})); t210335.next();) { const Value t210336 = listOf(t210335.now()); Value a2_83402 = element(t210336, 0.0); Value h4_83403 = element(t210336, 1.0); Value c2_83404 = element(t210336, 2.0);
{
(void)({ const Value t210337 = p_83401; ({ const Value t210338[] = {Value((num(a2_83402) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_83403) - 0.25)), ({ const Value t210339 = p_83401; ({ const Value t210340[] = {Value((num(a2_83402) - 0.1)), Value(0.0), add(a2_83402, Value(0.1)), Value(0.0), listed({Value(0.0), TX(13042)}), listed({Value(0.35), c2_83404}), listed({Value(1.0), TX(13043)})}; invoke(t210339, NM(192), SITE(131284), t210340, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t210337, NM(97), SITE(131285), t210338, uint32_t(7)); }); });
(void)({ const Value t210341 = p_83401; ({ const Value t210342[] = {Value((num(a2_83402) - 0.03)), Value((num(h4_83403) - 0.15)), Value(0.06), Value(0.1), TX(3547)}; invoke(t210341, NM(97), SITE(131286), t210342, uint32_t(5)); }); });
(void)({ const Value t210343 = p_83401; ({ const Value t210344[] = {add(a2_83402, Value(0.05)), Value((num(h4_83403) - 0.08)), Value(0.035), TX(319)}; invoke(t210343, NM(80), SITE(131287), t210344, uint32_t(4)); }); });
}
}
(void)({ const Value t210345 = p_83401; ({ const Value t210346[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5191), Value(0.04)}; invoke(t210345, NM(215), SITE(131288), t210346, uint32_t(3)); }); });
(void)({ const Value t210347 = p_83401; ({ const Value t210348[] = {Value(0.24), Value(0.1), Value(0.1), TX(197)}; invoke(t210347, NM(80), SITE(131289), t210348, uint32_t(4)); }); });
(void)({ const Value t210349 = p_83401; ({ const Value t210350[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(2399), Value(0.02)}; invoke(t210349, NM(156), SITE(131290), t210350, uint32_t(3)); }); });
(void)({ const Value t210351 = p_83401; ({ const Value t210352[] = {TX(13044), Value(0.0), G.RED16_3715, Value(0.018)}; invoke(t210351, NM(755), SITE(131291), t210352, uint32_t(4)); }); });
(void)({ const Value t210353 = p_83401; ({ const Value t210354[] = {TX(13045), Value(0.0), TX(3685), Value(0.018)}; invoke(t210353, NM(755), SITE(131292), t210354, uint32_t(4)); }); });
return undefined;
}
// tins 126796
Value w14317(const Call& c) { (void)c;     Value p_83485 = c[0]; Value l_83486 = c[1]; 
return ({ const Value t210654 = l_83486; ({ const Value t210655[] = {Value(function(w14318, "", 1, {p_83485}, 2))}; invoke(t210654, NM(12), SITE(131457), t210655, uint32_t(1)); }); });
}
// function 127109
Value w14358(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83586 = c[0]; 
return ({ const Value t210934[] = {p2_83586}; call(G.gearbox_3729, undefined, t210934, uint32_t(1)); });
}
// breath 128975
Value w14524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84329 = c[0]; Value dt_84330 = c[1]; Value v_84331 = c[2]; 
Value g_84332 = get(self, NM(2927), SITE(133111)); Value i_84333 = get(self, NM(3178), SITE(133112)); bool run9_84334 = (less(get(t_84329, NM(2178), SITE(133113)), Value(0.0), 1) && less(get(t_84329, NM(1780), SITE(133114)), Value(0.0), 1)); double n3_84335 = ({ Value t213085 = ({ const Value t213083 = get(t_84329, NM(28), SITE(133115)); truthy(t213083) ? t213083 : Value(0.0); }); (num(t213085) / num(({ const Value t213084 = get(i_84333, NM(1749), SITE(133116)); truthy(t213084) ? t213084 : Value(6000.0); }))); }); Value ped_84336 = ({ const Value t213087 = ({ const Value t213086 = get(t_84329, NM(2362), SITE(133117)); !t213086.none() ? t213086 : get(t_84329, NM(517), SITE(133118)); }); !t213087.none() ? t213087 : Value(0.0); }); Value pops_84337 = ({ const Value t213088 = get(get(self, NM(99), SITE(133119)), NM(3235), SITE(133120)); truthy(t213088) ? t213088 : Value(0.0); });
(void)({ const double t213090 = Jmax(0.0, ({ Value t213089 = get(self, NM(3190), SITE(133121)); (num(t213089) - (num(dt_84330) * 5.0)); })); set(self, NM(3190), Value(t213090), SITE(133122)); t213090; });
(void)({ const double t213092 = Jmax(0.0, ({ Value t213091 = get(self, NM(178), SITE(133123)); (num(t213091) - (num(dt_84330) * 6.0)); })); set(self, NM(178), Value(t213092), SITE(133124)); t213092; });
(void)({ const double t213094 = Jmax(0.0, ({ Value t213093 = get(self, NM(3188), SITE(133125)); (num(t213093) - (num(dt_84330) * 3.0)); })); set(self, NM(3188), Value(t213094), SITE(133126)); t213094; });
(void)({ const Value t213096 = (run9_84334 ? add(({ const Value t213095 = get(self, NM(1997), SITE(133127)); truthy(t213095) ? t213095 : Value(0.0); }), dt_84330) : Value(0.0)); set(self, NM(1997), t213096, SITE(133128)); t213096; });
if (!run9_84334) {
{
(void)({ const double t213097 = 0.0; set(self, NM(3182), Value(t213097), SITE(133129)); t213097; });
return undefined;
}
}
Value cold3_84338 = ({ const Value t213098[] = {Value(((52.0 - num(({ const Value t213099 = get(t_84329, NM(2437), SITE(133130)); !t213099.none() ? t213099 : Value(80.0); }))) / 30.0))}; call(G.clamp18_3810, undefined, t213098, uint32_t(1)); });
if (((less(cold3_84338, Value(0.0), 1) && less(v_84331, Value(12.0), 0)) && !truthy(get(i_84333, NM(1885), SITE(133131))))) {
{ Value k_84341 = ({ const Value t213101 = self; ({ const Value t213102[] = {Value(5.0), Value(((7.0 * num(cold3_84338)) + (4.0 * n3_84335))), dt_84330}; invoke(t213101, NM(2598), SITE(133132), t213102, uint32_t(3)); }); });
for (; truthy(({ const double t213103 = num(k_84341); k_84341 = Value((t213103 - 1.0)); t213103; })); ) {
(void)({ const Value t213104 = self; ({ const Value t213105[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_84338)}; invoke(t213104, NM(3205), SITE(133133), t213105, uint32_t(3)); }); });
} }
}
if (truthy(get(i_84333, NM(1885), SITE(133134)))) {
{
Value lack_84342 = ({ const Value t213106[] = {Value((1.1 - ({ Value t213109 = ({ const Value t213107 = get(t_84329, NM(1803), SITE(133135)); truthy(t213107) ? t213107 : Value(0.0); }); (num(t213109) / Jmax(0.3, num(({ const Value t213108 = get(i_84333, NM(1803), SITE(133136)); truthy(t213108) ? t213108 : Value(1.0); })))); })))}; call(G.clamp18_3810, undefined, t213106, uint32_t(1)); }); double soot_84343 = ({ double t213110 = (num(ped_84336) * (0.12 + (0.88 * num(lack_84342)))); (t213110 * (equal(get(self, NM(9), SITE(133137)), TX(1268)) ? 1.0 : 0.35)); });
if ((soot_84343 > 0.05)) {
{ Value k_84344 = ({ const Value t213112 = self; ({ const Value t213113[] = {Value(5.0), Value((34.0 * soot_84343)), dt_84330}; invoke(t213112, NM(2598), SITE(133138), t213113, uint32_t(3)); }); });
for (; truthy(({ const double t213114 = num(k_84344); k_84344 = Value((t213114 - 1.0)); t213114; })); ) {
(void)({ const Value t213115 = self; ({ const Value t213116[] = {Value(2.0), Value((1.3 + soot_84343)), Value((0.55 + (0.7 * soot_84343))), Value((1.0 + n3_84335))}; invoke(t213115, NM(3205), SITE(133139), t213116, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_84333, NM(9), SITE(133140)), TX(3328)) && equal(get(self, NM(78), SITE(133141)), Value(61.0)))) {
{
(void)({ const double t213121 = ((less(ped_84336, Value(0.08), 0) && (n3_84335 > 0.3)) ? Jmin(1.0, num(({ Value t213118 = ({ const Value t213117 = get(self, NM(3236), SITE(133142)); truthy(t213117) ? t213117 : Value(0.0); }); add(t213118, Value((num(dt_84330) * 0.3))); }))) : Jmax(0.0, ({ Value t213120 = ({ const Value t213119 = get(self, NM(3236), SITE(133143)); truthy(t213119) ? t213119 : Value(0.0); }); (num(t213120) - (num(dt_84330) * 0.7)); }))); set(self, NM(3236), Value(t213121), SITE(133144)); t213121; });
Value rich_84345 = (less(ped_84336, Value(0.08), 1) ? get(self, NM(3236), SITE(133145)) : Value(0.0));
{ Value k_84346 = ({ const Value t213123 = self; ({ const Value t213124[] = {Value(5.0), Value(({ double t213126 = ({ double t213125 = (7.0 + (12.0 * num(cold3_84338))); (t213125 + ((10.0 * n3_84335) * (0.4 + (0.6 * num(ped_84336))))); }); (t213126 + (30.0 * num(rich_84345))); })), dt_84330}; invoke(t213123, NM(2598), SITE(133146), t213124, uint32_t(3)); }); });
for (; truthy(({ const double t213127 = num(k_84346); k_84346 = Value((t213127 - 1.0)); t213127; })); ) {
(void)({ const Value t213128 = self; ({ const Value t213129[] = {Value(8.0), add(({ const Value t213130[] = {Value(1.3), Value(2.3)}; call(G.between3_3053, undefined, t213130, uint32_t(2)); }), rich_84345), Value(({ double t213131 = (1.0 + (0.4 * num(cold3_84338))); (t213131 + (0.5 * num(rich_84345))); }))}; invoke(t213128, NM(3205), SITE(133147), t213129, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_84333, NM(9), SITE(133148)), TX(3328))) {
{ Value k_84347 = ({ const Value t213133 = self; ({ const Value t213134[] = {Value(5.0), Value((5.0 + (9.0 * n3_84335))), dt_84330}; invoke(t213133, NM(2598), SITE(133149), t213134, uint32_t(3)); }); });
for (; truthy(({ const double t213135 = num(k_84347); k_84347 = Value((t213135 - 1.0)); t213135; })); ) {
(void)({ const Value t213136 = self; ({ const Value t213137[] = {Value(4.0), ({ const Value t213138[] = {Value(1.2), Value(2.2)}; call(G.between3_3053, undefined, t213138, uint32_t(2)); }), Value((0.9 + (less(cold3_84338, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t213136, NM(3205), SITE(133150), t213137, uint32_t(3)); }); });
} }
}
}
bool lift6_84339 = (less(get(self, NM(3182), SITE(133151)), Value(0.5), 1) && less(ped_84336, Value(0.12), 0)); bool shift_84340 = (less(get(t_84329, NM(2248), SITE(133152)), Value(0.0), 1) && !truthy(get(self, NM(3237), SITE(133153))));
(void)({ const bool t213139 = (less(ped_84336, Value(0.08), 0) && (n3_84335 > 0.55)); set(self, NM(454), Value(t213139), SITE(133154)); t213139; });
if (less(get(t_84329, NM(178), SITE(133155)), Value(0.0), 1)) {
(void)({ const double t213141 = ({ Value t213140 = get(self, NM(178), SITE(133156)); Jmax(num(t213140), num(get(t_84329, NM(178), SITE(133157)))); }); set(self, NM(178), Value(t213141), SITE(133158)); t213141; });
} else {
if (truthy(({ const Value t213145 = pops_84337; !truthy(t213145) ? t213145 : ({ const Value t213144 = ({ const Value t213143 = get(self, NM(454), SITE(133159)); !truthy(t213143) ? t213143 : Value(({ Value t213142 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); less(t213142, Value(((num(dt_84330) * 7.0) * num(pops_84337))), 0); })); }); truthy(t213144) ? t213144 : Value(((shift_84340 && (n3_84335 > 0.7)) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t213147 = ({ const Value t213146[] = {Value(0.4), Value(1.0)}; call(G.between3_3053, undefined, t213146, uint32_t(2)); }); set(self, NM(178), t213147, SITE(133160)); t213147; });
if (less(get(self, NM(178), SITE(133161)), Value(0.7), 1)) {
(void)({ const Value t213148 = self; ({ const Value t213149[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t213148, NM(3205), SITE(133162), t213149, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_84339 && equal(get(i_84333, NM(1884), SITE(133163)), TX(2546))) && less(get(t_84329, NM(1803), SITE(133164)), Value(0.35), 1)) && !truthy(get(i_84333, NM(1885), SITE(133165))))) {
{ double k_84348 = 0.0;
for (; (k_84348 < 4.0); (k_84348 = (k_84348 + 1.0))) {
(void)({ const Value t213151 = self; ({ const Value t213152[] = {Value(7.0), ({ Value t213153 = get(self, NM(297), SITE(133166)); add(t213153, (less(get(get(self, NM(99), SITE(133170)), NM(1805), SITE(133171)), Value(1.0), 1) ? Value((num(get(g_84332, NM(507), SITE(133167))) - 0.5)) : get(get(self, NM(99), SITE(133168)), NM(1805), SITE(133169)))); }), Value(0.5), ({ double t213154 = (num(v_84331) - 1.0); add(Value(t213154), call(G.bi_3052, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_3051, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t213151, NM(762), SITE(133172), t213152, uint32_t(7)); }); });
} }
}
(void)({ const double t213156 = Jmax(num(ped_84336), ({ Value t213155 = get(self, NM(3182), SITE(133173)); (num(t213155) - (num(dt_84330) * 6.0)); })); set(self, NM(3182), Value(t213156), SITE(133174)); t213156; });
(void)({ const bool t213157 = less(get(t_84329, NM(2248), SITE(133175)), Value(0.0), 1); set(self, NM(3237), Value(t213157), SITE(133176)); t213157; });
if (less(get(self, NM(3189), SITE(133177)), Value(0.0), 1)) {
{
(void)({ const Value t213158 = self; const Value t213160 = get(t213158, NM(3189), SITE(133178)); const double t213161 = (num(t213160) - (num(dt_84330) * 0.9)); set(t213158, NM(3189), Value(t213161), SITE(133179)); t213161; });
if ((less(get(self, NM(3189), SITE(133180)), Value(0.72), 1) || (less(get(self, NM(3189), SITE(133181)), Value(0.2), 1) && less(get(self, NM(3189), SITE(133182)), Value(0.42), 0)))) {
{ Value k_84349 = ({ const Value t213163 = self; ({ const Value t213164[] = {Value(6.0), Value(60.0), dt_84330}; invoke(t213163, NM(2598), SITE(133183), t213164, uint32_t(3)); }); });
for (; truthy(({ const double t213165 = num(k_84349); k_84349 = Value((t213165 - 1.0)); t213165; })); ) {
(void)({ const Value t213166 = self; ({ const Value t213167[] = {Value(1.0), ({ Value t213168 = get(self, NM(297), SITE(133184)); add(t213168, Value((equal(get(self, NM(9), SITE(133187)), TX(1209)) ? (num(get(self, NM(1087), SITE(133185))) * 0.6) : (num(get(g_84332, NM(330), SITE(133186))) - 0.6)))); }), Value((num(get(g_84332, NM(401), SITE(133188))) * 0.72)), Value(({ double t213169 = (num(v_84331) - 1.5); (t213169 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t213170[] = {Value(6.0), Value(9.0)}; call(G.between3_3053, undefined, t213170, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t213166, NM(762), SITE(133189), t213167, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// X 129786
Value f14566(Value q2_84759, Value ox_84744, Value k_84746) { 
return add(ox_84744, Value((num(q2_84759) * num(k_84746))));
}
// smoke 130633
Value w14620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85241 = c[0]; Value q2_85242 = c[1]; Value L2_85243 = c[2]; 
Value S37_85244 = ({ Value t215596; t215596 = ({ const Value t215597 = get(self, NM(484), SITE(135391)); if (t215597.none()) goto L215595; get(t215597, NM(616), SITE(135392)); }); L215595: t215596; });
if (!truthy(S37_85244)) {
return undefined;
}
Value C3_85245 = get(A3_85241, NM(2674), SITE(135393)); double wide3_85246 = (num(get(get(self, NM(99), SITE(135394)), NM(32), SITE(135395))) * 0.42);
{ double i_85247 = 0.0;
for (; ({ double t215599 = i_85247; less(Value(t215599), lengthOf(S37_85244, SITE(135396)), 0); }); (void)(i_85247 = (i_85247 + 9.0))) {
if (less(element(S37_85244, (i_85247 + 4.0)), Value(0.0), 1)) {
{
double n3_85248 = (i_85247 / 9.0); Value ty_85249 = element(S37_85244, (i_85247 + 6.0)); Value M6_85250 = element(G.SM_3054, ty_85249); double f3_85251 = ({ Value t215600 = element(S37_85244, (i_85247 + 5.0)); (num(t215600) / num(element(S37_85244, (i_85247 + 4.0)))); });
bool thick_85252 = (equal(ty_85249, Value(5.0)) && equal(get(self, NM(9), SITE(135397)), TX(2523))); bool dense_85253 = ((equal(ty_85249, Value(1.0)) || equal(ty_85249, Value(3.0))) && equal(get(self, NM(9), SITE(135398)), TX(1091)));
if (less(element(S37_85244, (i_85247 + 5.0)), Value(0.04), 0)) {
(void)({ Value t215602 = get(self, NM(493), SITE(135401)); ({ const Value t215601 = get(get(self, NM(571), SITE(135399)), NM(77), SITE(135400)); put(t215602, Value(n3_85248), t215601); t215601; }); });
}
Value r_85254 = ({ Value t215605 = element(M6_85250, 2.0); add(t215605, Value(({ double t215604 = (({ Value t215603 = element(M6_85250, 3.0); (num(t215603) - num(element(M6_85250, 2.0))); }) * std::sqrt(f3_85251)); (t215604 * num(element(S37_85244, (i_85247 + 7.0)))); }))); }); double h4_85255 = std::fabs(std::sin(num(add(Value((n3_85248 * 12.9)), element(S37_85244, (i_85247 + 8.0)))))); Value side7_85256 = ({ Value t215606 = element(get(self, NM(493), SITE(135402)), n3_85248); add(t215606, Value(((equal(ty_85249, Value(0.0)) || equal(ty_85249, Value(5.0))) ? ((truthy(double(i32(n3_85248) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide3_85246 + ((h4_85255 - 0.5) * 0.3)) + ((f3_85251 * h4_85255) * 1.1))) : ((h4_85255 - 0.5) * (0.5 + (1.6 * f3_85251)))))); }); Value p_85257 = ({ const Value t215607 = self; ({ const Value t215608[] = {A3_85241, q2_85242, element(S37_85244, i_85247), side7_85256, Value(({ double t215609 = (num(r_85254) * (thick_85252 ? 1.6 : 1.1)); Jmax(t215609, num(element(S37_85244, (i_85247 + 1.0)))); }))}; invoke(t215607, NM(6), SITE(135403), t215608, uint32_t(5)); }); }); Value c2_85258 = ({ const Value t215610[] = {({ const Value t215611 = element(M6_85250, 0.0); ({ const Value t215612[] = {Value(1.0)}; invoke(t215611, NM(187), SITE(135405), t215612, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1075), SITE(135404)), undefined, t215610, uint32_t(2)); });
double near11_85259 = (!truthy(get(A3_85241, NM(3066), SITE(135410))) ? ({ double t215617 = ({ double t215614 = ({ Value t215613 = element(p_85257, 0.0); (num(t215613) - num(element(get(A3_85241, NM(772), SITE(135406)), 0.0))); }); (t215614 * num(element(get(A3_85241, NM(2227), SITE(135407)), 0.0))); }); (t215617 + ({ double t215616 = ({ Value t215615 = element(p_85257, 2.0); (num(t215615) - num(element(get(A3_85241, NM(772), SITE(135408)), 2.0))); }); (t215616 * num(element(get(A3_85241, NM(2227), SITE(135409)), 2.0))); })); }) : 9.0);
if ((near11_85259 < 0.9)) {
continue;
}
(void)({ const Value t215618 = C3_85245; ({ const Value t215619[] = {element(p_85257, 0.0), element(p_85257, 1.0), element(p_85257, 2.0), Value((num(r_85254) * (thick_85252 ? 1.9 : (dense_85253 ? 1.7 : 1.25)))), ({ const Value t215620 = L2_85243; ({ const Value t215621[] = {listed({Value(double(i32(num(c2_85258)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_85258)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_85258)) & i32(255.0)))})}; invoke(t215620, NM(229), SITE(135411), t215621, uint32_t(1)); }); }), Value(({ double t215625 = (((num(element(M6_85250, 6.0)) * ((thick_85252 || dense_85253) ? 0.95 : 0.55)) * Jpow((1.0 - f3_85251), 1.1)) * Jmin(1.0, (f3_85251 * 9.0))); (t215625 * ((near11_85259 < 3.0) ? ({ Value t215624 = ({ const Value t215622[] = {Value(((near11_85259 - 0.9) / 0.9))}; call(G.clamp19_3888, undefined, t215622, uint32_t(1)); }); (num(t215624) / num(({ const Value t215623[] = {Value(((near11_85259 - 0.6) / 2.4))}; call(G.clamp19_3888, undefined, t215623, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t215618, NM(675), SITE(135412), t215619, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// broken 131162
Value w14671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85459 = c[0]; Value rival_85460 = c[1]; Value dt_85461 = c[2]; Value s2_85462 = c[3]; 
Value sc_85463 = get(self, NM(2108), SITE(136058)); Value a2_85464 = ({ Value t216218 = G.ART_1119; element(t216218, get(self, NM(9), SITE(136059))); }); Value g_85465 = get(sc_85463, NM(2927), SITE(136060)); Value W6_85466 = ({ const Value t216220 = self; Value t216219 = get(t216220, NM(1412), SITE(136061)); if (!truthy(t216219)) { t216219 = construct(get(self, NM(3278), SITE(136063)), nullptr, uint32_t(0)); set(t216220, NM(1412), t216219, SITE(136062)); } t216219; }); Value l_85467 = Value(array());
if (truthy(({ const Value t216221 = get(sc_85463, NM(395), SITE(136064)); !truthy(t216221) ? t216221 : g_85465; }))) {
{
Value coat3_85478 = get(({ const Value t216222[] = {get(self, NM(9), SITE(136065))}; call(G.worn_1078, undefined, t216222, uint32_t(1)); }), NM(99), SITE(136066)); Value k_85479 = add(add(get(self, NM(9), SITE(136067)), TX(470)), coat3_85478);
if (!equal(({ Value t216224; t216224 = ({ const Value t216225 = get(W6_85466, NM(99), SITE(136068)); if (t216225.none()) goto L216223; get(t216225, NM(1), SITE(136069)); }); L216223: t216224; }), k_85479)) {
(void)({ const Value t216226 = W6_85466; ({ const Value t216227[] = {({ Obj* t216228 = object(2); copyInto(t216228, ({ Value t216229 = get(self, NM(9), SITE(136070)); Value t216230 = get(sc_85463, NM(9), SITE(136071)); f14672(t216229, t216230, get(sc_85463, NM(368), SITE(136072)), coat3_85478, k_85479); })); t216228->put(NM(1805), Value(({ Value t216232 = get(get(sc_85463, NM(99), SITE(136073)), NM(1805), SITE(136074)); (num(t216232) - (num(({ Value t216231 = get(g_85465, NM(507), SITE(136075)); add(t216231, get(g_85465, NM(509), SITE(136076))); })) / 2.0)); }))); Value{t216228}; })}; invoke(t216226, NM(898), SITE(136077), t216227, uint32_t(1)); }); });
}
(void)({ const Value t216233 = W6_85466; ({ const Value t216234[] = {sc_85463, Value(({ Value t216239 = ({ Value t216236 = get(sc_85463, NM(297), SITE(136078)); add(t216236, Value((num(({ Value t216235 = get(g_85465, NM(507), SITE(136079)); add(t216235, get(g_85465, NM(509), SITE(136080))); })) / 2.0))); }); (num(t216239) - ({ Value t216238 = ({ const Value t216237 = get(t_85459, NM(1680), SITE(136081)); truthy(t216237) ? t216237 : Value(0.0); }); (num(t216238) - (num(lengthOf(a2_85464, SITE(136082))) / 2.0)); })); })), dt_85461}; invoke(t216233, NM(2406), SITE(136083), t216234, uint32_t(3)); }); });
(void)({ const Value t216240 = l_85467; ({ const Value t216241[] = {listed({W6_85466, made(SHAPE(2036), {s2_85462, Value(0.0)})})}; invoke(t216240, NM(5), SITE(136084), t216241, uint32_t(1)); }); });
}
}
Value V3_85469 = ({ const Value t216243 = self; Value t216242 = get(t216243, NM(3280), SITE(136085)); if (!truthy(t216242)) { t216242 = construct(get(self, NM(3278), SITE(136087)), nullptr, uint32_t(0)); set(t216243, NM(3280), t216242, SITE(136086)); } t216242; });
if (truthy(({ const Value t216247 = ({ const Value t216245 = rival_85460; !truthy(t216245) ? t216245 : Value(({ Value t216244 = get(rival_85460, NM(1820), SITE(136088)); !equal(t216244, ({ 0.0; undefined; })); })); }); !truthy(t216247) ? t216247 : Value(({ Value t216246 = get(rival_85460, NM(1680), SITE(136089)); less(t216246, get(rival_85460, NM(1820), SITE(136090)), 3); })); }))) {
{
Value i_85480 = get(rival_85460, NM(9), SITE(136091)); Value A3_85481 = element(G.ART_1119, i_85480); Value k_85482 = add(i_85480, get(rival_85460, NM(18), SITE(136092)));
if (!equal(({ Value t216249; t216249 = ({ const Value t216250 = get(V3_85469, NM(99), SITE(136093)); if (t216250.none()) goto L216248; get(t216250, NM(1), SITE(136094)); }); L216248: t216249; }), k_85482)) {
(void)({ const Value t216251 = V3_85469; ({ const Value t216252[] = {({ Obj* t216253 = object(2); copyInto(t216253, ({ Value t216257 = (equal(i_85480, Value(5.0)) ? TX(7985) : (less(lengthOf(A3_85481, SITE(136095)), Value(2.6), 0) ? TX(1209) : TX(2311))); f14672(i_85480, t216257, Value(2000.0), ({ Value t216255; t216255 = ({ const Value t216256 = get(rival_85460, NM(990), SITE(136096)); if (t216256.none()) goto L216254; get(t216256, NM(99), SITE(136097)); }); L216254: t216255; }), k_85482); })); t216253->put(NM(1805), Value((num(lengthOf(A3_85481, SITE(136098))) * 0.22))); Value{t216253}; })}; invoke(t216251, NM(898), SITE(136099), t216252, uint32_t(1)); }); });
}
Value v_85483 = ({ const Value t216261 = ({ Value t216259; t216259 = ({ const Value t216260 = get(self, NM(3281), SITE(136100)); if (t216260.none()) goto L216258; get(t216260, NM(141), SITE(136101)); }); L216258: t216259; }); truthy(t216261) ? t216261 : Value(0.0); });
if (!truthy(get(V3_85469, NM(171), SITE(136102)))) {
{
(void)({ const Value t216262 = V3_85469; ({ const Value t216263[] = {made(SHAPE(2037), {TX(1091), Value(Jmax(20.0, (num(v_85483) * 3.6))), add(i_85480, Value(1.0))})}; invoke(t216262, NM(900), SITE(136103), t216263, uint32_t(1)); }); });
(void)({ const double t216265 = ({ Value t216264 = get(rival_85460, NM(1680), SITE(136104)); (num(t216264) - (num(lengthOf(A3_85481, SITE(136105))) / 2.0)); }); set(V3_85469, NM(127), Value(t216265), SITE(136106)); t216265; });
}
}
(void)({ const Value t216266 = V3_85469; ({ const Value t216267[] = {Value(({ double t216269 = ({ Value t216268 = get(rival_85460, NM(1680), SITE(136107)); (num(t216268) - (num(lengthOf(A3_85481, SITE(136108))) / 2.0)); }); (t216269 - num(get(V3_85469, NM(127), SITE(136109)))); })), v_85483}; invoke(t216266, NM(455), SITE(136110), t216267, uint32_t(2)); }); });
(void)({ const Value t216270 = V3_85469; ({ const Value t216271[] = {dt_85461}; invoke(t216270, NM(370), SITE(136111), t216271, uint32_t(1)); }); });
(void)({ const Value t216272 = V3_85469; set(rival_85460, NM(1412), t216272, SITE(136112)); t216272; });
(void)({ const Value t216273 = l_85467; ({ const Value t216274[] = {listed({V3_85469, made(SHAPE(2036), {add(s2_85462, get(V3_85469, NM(127), SITE(136113))), Value((-3.7))})})}; invoke(t216273, NM(5), SITE(136114), t216274, uint32_t(1)); }); });
}
} else {
if (truthy(get(V3_85469, NM(171), SITE(136115)))) {
(void)({ const Value t216275 = V3_85469; invoke(t216275, NM(149), SITE(136116), nullptr, uint32_t(0)); });
}
}
return l_85467;
}
// function 131857
Value w14755(const Call& c) { (void)c;   const Value by2_85755 = c.fn->held_()[0];  const Value t217254 = listOf(c[0]); Value k_85764 = element(t217254, 0.0); Value n3_85765 = element(t217254, 1.0); 
return glue({TX(13394), k_85764, TX(13395), Value(equal(k_85764, by2_85755)), TX(4448), (equal(k_85764, by2_85755) ? TX(2241) : TX(26)), TX(4409), n3_85765, TX(4396)});
}
// function 133445
Value w15093(const Call& c) { (void)c;     Value e_86400 = c[0]; 
return Value(((equal(get(e_86400, NM(392), SITE(139579)), TX(138)) || equal(get(e_86400, NM(392), SITE(139580)), TX(1639))) ? 1.0 : (equal(get(e_86400, NM(392), SITE(139578)), TX(1394)) ? 0.5 : (equal(get(e_86400, NM(392), SITE(139577)), TX(636)) ? 0.8 : (truthy(get(e_86400, NM(392), SITE(139576))) ? 0.3 : 0.0)))));
}
// function 133549
Value w15138(const Call& c) { (void)c;     Value e_86453 = c[0]; 
return Value(({ double t220616 = ({ double t220615 = ({ double t220612 = (num(({ const Value t220608 = e_86453; ({ const Value t220609[] = {TX(191), TX(1654), TX(13490), TX(97), TX(1708)}; invoke(t220608, NM(6), SITE(139641), t220609, uint32_t(5)); }); })) * 0.35); (t220612 + (0.9 * num(({ const Value t220610 = e_86453; ({ const Value t220611[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t220610, NM(368), SITE(139642), t220611, uint32_t(3)); }); })))); }); (t220615 * num(({ const Value t220613 = e_86453; ({ const Value t220614[] = {Value((-4.0)), Value(1.0)}; invoke(t220613, NM(350), SITE(139643), t220614, uint32_t(2)); }); }))); }); (t220616 * double(less(get(e_86453, NM(155), SITE(139644)), Value(1700.0), 0))); }));
}
// function 133562
Value w15151(const Call& c) { (void)c;     Value e_86466 = c[0]; 
return Value((({ Value t220708 = ({ Value t220705 = ({ Value t220702 = ({ const Value t220698 = e_86466; ({ const Value t220699[] = {TX(13492), TX(1617)}; invoke(t220698, NM(6), SITE(139687), t220699, uint32_t(2)); }); }); add(t220702, Value((0.5 * num(({ const Value t220700 = e_86466; ({ const Value t220701[] = {TX(177), TX(1684), TX(13493)}; invoke(t220700, NM(6), SITE(139688), t220701, uint32_t(3)); }); }))))); }); add(t220705, Value((equal(get(e_86466, NM(62), SITE(139690)), TX(12)) ? (0.12 * num(({ const Value t220703 = e_86466; ({ const Value t220704[] = {TX(1708)}; invoke(t220703, NM(6), SITE(139689), t220704, uint32_t(1)); }); }))) : 0.0))); }); (num(t220708) * num(({ const Value t220706 = e_86466; ({ const Value t220707[] = {Value((-1.0)), Value(4.0)}; invoke(t220706, NM(350), SITE(139691), t220707, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133602
Value w15188(const Call& c) { (void)c;     Value e_86503 = c[0]; 
return Value((({ double t220977 = ({ Value t220974 = ({ const Value t220970 = e_86503; ({ const Value t220971[] = {TX(77), TX(168), TX(1760), TX(1708)}; invoke(t220970, NM(6), SITE(139835), t220971, uint32_t(4)); }); }); (num(t220974) * num(add(({ const Value t220972 = e_86503; ({ const Value t220973[] = {Value((-6.0)), Value(0.0)}; invoke(t220972, NM(350), SITE(139836), t220973, uint32_t(2)); }); }), Value(0.3)))); }); (t220977 * num(({ const Value t220975 = e_86503; ({ const Value t220976[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t220975, NM(368), SITE(139837), t220976, uint32_t(3)); }); }))); }) * 1.2));
}
// i_ 133677
Value w15271(const Call& c) { (void)c;     Value z_86587 = c[0]; 
return (truthy(({ const Value t221533 = global(NM(1012), SITE(140158)); ({ const Value t221534[] = {z_86587}; invoke(t221533, NM(1227), SITE(140159), t221534, uint32_t(1)); }); })) ? z_86587 : Value(600.0));
}
// constructor 133680
Value w15272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_86588 = c[0]; Value t221535 = c[1]; if (t221535.undef()) t221535 = Value(object()); const Value t221536 = t221535; needObject(t221536); Value t221537 = get(t221536, NM(1275), SITE(140160)); if (t221537.undef()) t221537 = get(global(NM(39), SITE(140161)), NM(1275), SITE(140162)); Value random_86589 = t221537; Value t221538 = get(t221536, NM(1802), SITE(140163)); if (t221538.undef()) t221538 = null; Value log_86590 = t221538; 
(void)({ const Value t221539 = host4_86588; set(self, NM(80), t221539, SITE(140164)); t221539; });
(void)({ const Value t221540 = random_86589; set(self, NM(1274), t221540, SITE(140165)); t221540; });
(void)({ const Value t221541 = log_86590; set(self, NM(1802), t221541, SITE(140166)); t221541; });
(void)({ const Value t221542 = self; invoke(t221542, NM(149), SITE(140167), nullptr, uint32_t(0)); });
return self;
}
// dogs 134045
Value w15318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_86760 = c[0]; Value chance_86761 = c[1]; Value t222251 = c[2]; if (t222251.undef()) t222251 = Value(1.0); Value most_86762 = t222251; 
if (truthy(({ const Value t222253 = get(get(self, NM(586), SITE(140822)), NM(427), SITE(140823)); truthy(t222253) ? t222253 : Value(less(({ const Value t222252 = self; invoke(t222252, NM(1274), SITE(140824), nullptr, uint32_t(0)); }), chance_86761, 1)); }))) {
return undefined;
}
Value v_86763 = ({ const Value t222254 = listed({TX(495), TX(13554), TX(13555), TX(13556)}); ({ const Value t222255[] = {Value(function(w15319, "", 1, {self}, 2))}; invoke(t222254, NM(326), SITE(140825), t222255, uint32_t(1)); }); });
if (((!truthy(v_86763) || !truthy(lengthOf(({ const Value t222256 = self; ({ const Value t222257[] = {v_86763}; invoke(t222256, NM(3438), SITE(140826), t222257, uint32_t(1)); }); }), SITE(140827)))) || !truthy(({ const Value t222262 = ({ const Value t222258 = self; ({ const Value t222259[] = {Value(1500.0)}; invoke(t222258, NM(420), SITE(140828), t222259, uint32_t(1)); }); }); truthy(t222262) ? t222262 : ({ const Value t222260 = get(self, NM(757), SITE(140829)); ({ const Value t222261[] = {Value(function(w15320, "", 1, {v_86763}, 2))}; invoke(t222260, NM(8), SITE(140830), t222261, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L2_86764 = ({ const Value t222263 = get(self, NM(757), SITE(140831)); ({ const Value t222264[] = {Value(function(w15321, "", 1, {v_86763}, 2))}; invoke(t222263, NM(4), SITE(140832), t222264, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86764, SITE(140833)))) {
(void)(L2_86764 = listed({({ const Value t222265 = self; ({ const Value t222266[] = {v_86763}; invoke(t222265, NM(42), SITE(140834), t222266, uint32_t(1)); }); })}));
}
for (Walk t222267(({ const Value t222268 = L2_86764; ({ const Value t222269[] = {Value(0.0), most_86762}; invoke(t222268, NM(187), SITE(140835), t222269, uint32_t(2)); }); })); t222267.next();) { Value r_86768 = t222267.now();
{
(void)({ const double t222271 = (2.0 + double(i32((3.0 * num(({ const Value t222270 = self; invoke(t222270, NM(1274), SITE(140836), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_86768, NM(86), Value(t222271), SITE(140837)); t222271; });
(void)({ const Value t222274 = ({ Value t222273 = get(self, NM(93), SITE(140838)); add(t222273, Value((num(wait_86760) * (0.7 + (0.8 * num(({ const Value t222272 = self; invoke(t222272, NM(1274), SITE(140839), nullptr, uint32_t(0)); }))))))); }); set(r_86768, NM(469), t222274, SITE(140840)); t222274; });
}
}
(void)({ const Value t222275 = null; put(get(self, NM(3422), SITE(140841)), v_86763, t222275); t222275; });
return undefined;
}
// one7 134128
Value w15333(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_86812 = c.fn->held_()[0]; const double L2_86814 = num(c.fn->held_()[1]);  Value x_86823 = c[0]; Value z2_86824 = c[1]; Value wait_86825 = c[2]; 
return ({ const Value t222413 = get(self, NM(1837), SITE(140973)); ({ const Value t222414[] = {made(SHAPE(2092), {add(get(self, NM(93), SITE(140974)), wait_86825), Value(function(w15334, "do", 0, {k_86812, x_86823, z2_86824, Value(L2_86814), self}, 2))})}; invoke(t222413, NM(5), SITE(140975), t222414, uint32_t(1)); }); });
}
// takes 134403
Value w15353(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_86916 = c[0]; 
return ({ const Value t222783 = self; ({ const Value t222784[] = {k_86916}; invoke(t222783, NM(3438), SITE(141345), t222784, uint32_t(1)); }); });
}
// wide 135258
Value w15446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_87277 = c[0]; Value buf2_87278 = c[1]; const Value t224146 = listOf(c[2]); Value i_87279 = element(t224146, 0.0); Value o_87280 = element(t224146, 1.0); Value dr_87281 = c[3]; 
Value c2_87282 = get(self, NM(3375), SITE(142671)); Value g_87283 = ({ const Value t224147 = c2_87282; invoke(t224147, NM(3394), SITE(142672), nullptr, uint32_t(0)); }); Value f3_87284 = ({ const Value t224148 = c2_87282; invoke(t224148, NM(3395), SITE(142673), nullptr, uint32_t(0)); }); Value f22_87285 = ({ const Value t224149 = c2_87282; invoke(t224149, NM(3395), SITE(142674), nullptr, uint32_t(0)); }); double L2_87286 = (num(o_87280) - num(i_87279)); Value S37_87287 = Value(array()); Value a2_87288 = add(i_87279, Value((num(({ const Value t224150 = self; invoke(t224150, NM(1274), SITE(142675), nullptr, uint32_t(0)); })) * L2_87286)));
(void)({ const double t224151 = 0.0; set(get(g_87283, NM(590), SITE(142676)), NM(470), Value(t224151), SITE(142677)); t224151; });
(void)({ const Value t224153 = ({ const Value t224152 = TX(13482); set(f22_87285, NM(67), t224152, SITE(142678)); t224152; }); set(f3_87284, NM(67), t224153, SITE(142679)); t224153; });
(void)({ Value t224156 = get(f3_87284, NM(1121), SITE(142682)); ({ const double t224155 = ({ const double t224154 = (-6.02); set(get(f22_87285, NM(1121), SITE(142680)), NM(470), Value(t224154), SITE(142681)); t224154; }); set(t224156, NM(470), Value(t224155), SITE(142683)); t224155; }); });
(void)({ Value t224159 = get(f3_87284, NM(3396), SITE(142686)); ({ const double t224158 = ({ const double t224157 = 16000.0; set(get(f22_87285, NM(3396), SITE(142684)), NM(470), Value(t224157), SITE(142685)); t224157; }); set(t224159, NM(470), Value(t224158), SITE(142687)); t224158; }); });
(void)({ const Value t224160 = f3_87284; ({ const Value t224161[] = {f22_87285}; invoke(t224160, NM(3386), SITE(142688), t224161, uint32_t(1)); }); });
(void)({ const Value t224162 = f22_87285; ({ const Value t224163[] = {g_87283}; invoke(t224162, NM(3386), SITE(142689), t224163, uint32_t(1)); }); });
Value n3_87289 = ({ const Value t224168 = dr_87281; !truthy(t224168) ? t224168 : ({ Value t224165; t224165 = ({ const Value t224166 = c2_87282; const Value t224167 = get(t224166, NM(3404), SITE(142690)); if (t224167.none()) goto L224164; call(t224167, t224166, nullptr, uint32_t(0)); }); L224164: t224165; }); });
if (truthy(n3_87289)) {
{
(void)({ const Value t224169 = g_87283; ({ const Value t224170[] = {n3_87289}; invoke(t224169, NM(3386), SITE(142691), t224170, uint32_t(1)); }); });
(void)({ const Value t224171 = n3_87289; ({ const Value t224172[] = {get(self, NM(2012), SITE(142692))}; invoke(t224171, NM(3386), SITE(142693), t224172, uint32_t(1)); }); });
}
} else {
(void)({ const Value t224173 = g_87283; ({ const Value t224174[] = {get(self, NM(2012), SITE(142694))}; invoke(t224173, NM(3386), SITE(142695), t224174, uint32_t(1)); }); });
}
Box* h4_87290 = box(null);
if (equal(({ Value t224176; t224176 = ({ const Value t224177 = dr_87281; if (t224177.none()) goto L224175; get(t224177, NM(107), SITE(142696)); }); L224175: t224176; }), TX(3491))) {
{
(void)(h4_87290->v = ({ const Value t224178 = c2_87282; invoke(t224178, NM(3395), SITE(142697), nullptr, uint32_t(0)); }));
(void)({ const Value t224179 = TX(13606); set(h4_87290->v, NM(67), t224179, SITE(142698)); t224179; });
(void)({ const double t224180 = 1250.0; set(get(h4_87290->v, NM(3396), SITE(142699)), NM(470), Value(t224180), SITE(142700)); t224180; });
(void)({ const double t224181 = 0.9; set(get(h4_87290->v, NM(1121), SITE(142701)), NM(470), Value(t224181), SITE(142702)); t224181; });
(void)({ const Value t224182 = h4_87290->v; ({ const Value t224183[] = {f3_87284}; invoke(t224182, NM(3386), SITE(142703), t224183, uint32_t(1)); }); });
}
}
for (Walk t224184((truthy(dr_87281) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t224184.next();) { Value side7_87291 = t224184.now();
{
Value s2_87292 = ({ const Value t224185 = c2_87282; invoke(t224185, NM(3399), SITE(142704), nullptr, uint32_t(0)); });
(void)({ const Value t224186 = buf2_87278; set(s2_87292, NM(1626), t224186, SITE(142705)); t224186; });
(void)({ const bool t224187 = true; set(s2_87292, NM(905), Value(t224187), SITE(142706)); t224187; });
(void)({ const Value t224188 = i_87279; set(s2_87292, NM(3408), t224188, SITE(142707)); t224188; });
(void)({ const Value t224189 = o_87280; set(s2_87292, NM(3409), t224189, SITE(142708)); t224189; });
(void)({ Value t224195 = get(s2_87292, NM(3400), SITE(142714)); ({ const Value t224194 = (truthy(dr_87281) ? get(dr_87281, NM(1552), SITE(142709)) : Value(({ double t224193 = (1.0 + (num(side7_87291) * 0.02)); (t224193 * num((equal(get(b_87277, NM(107), SITE(142713)), TX(798)) ? Value(1.0) : ({ const Value t224191 = b_87277; Value t224190 = get(t224191, NM(1983), SITE(142710)); if (t224190.none()) { t224190 = Value((0.94 + (0.12 * num(({ const Value t224192 = self; invoke(t224192, NM(1274), SITE(142712), nullptr, uint32_t(0)); }))))); set(t224191, NM(1983), t224190, SITE(142711)); } t224190; })))); }))); set(t224195, NM(470), t224194, SITE(142715)); t224194; }); });
if (truthy(({ const Value t224196 = dr_87281; truthy(t224196) ? t224196 : Value(!truthy(get(c2_87282, NM(3404), SITE(142716)))); }))) {
(void)({ const Value t224197 = s2_87292; ({ const Value t224198[] = {({ const Value t224199 = h4_87290->v; truthy(t224199) ? t224199 : f3_87284; })}; invoke(t224197, NM(3386), SITE(142717), t224198, uint32_t(1)); }); });
} else {
{
Value p_87293 = ({ const Value t224200 = c2_87282; invoke(t224200, NM(3404), SITE(142718), nullptr, uint32_t(0)); });
(void)({ const Value t224201 = side7_87291; set(get(p_87293, NM(707), SITE(142719)), NM(470), t224201, SITE(142720)); t224201; });
Value w_87294 = ({ const Value t224202 = c2_87282; invoke(t224202, NM(3394), SITE(142721), nullptr, uint32_t(0)); });
(void)({ const double t224203 = 0.7; set(get(w_87294, NM(590), SITE(142722)), NM(470), Value(t224203), SITE(142723)); t224203; });
(void)({ const Value t224204 = s2_87292; ({ const Value t224205[] = {p_87293}; invoke(t224204, NM(3386), SITE(142724), t224205, uint32_t(1)); }); });
(void)({ const Value t224206 = p_87293; ({ const Value t224207[] = {w_87294}; invoke(t224206, NM(3386), SITE(142725), t224207, uint32_t(1)); }); });
(void)({ const Value t224208 = w_87294; ({ const Value t224209[] = {f3_87284}; invoke(t224208, NM(3386), SITE(142726), t224209, uint32_t(1)); }); });
(void)({ const Value t224212 = ({ const Value t224211 = b_87277; Value t224210 = get(t224211, NM(1384), SITE(142727)); if (!truthy(t224210)) { t224210 = Value(array()); set(t224211, NM(1384), t224210, SITE(142728)); } t224210; }); ({ const Value t224213[] = {w_87294}; invoke(t224212, NM(5), SITE(142729), t224213, uint32_t(1)); }); });
}
}
(void)({ const Value t224214 = s2_87292; ({ const Value t224215[] = {Value(0.0), add(i_87279, Value(Jmod(({ double t224216 = (num(a2_87288) - num(i_87279)); (t224216 + (less(side7_87291, Value(0.0), 1) ? (L2_87286 * 0.47) : 0.0)); }), L2_87286)))}; invoke(t224214, NM(900), SITE(142730), t224215, uint32_t(2)); }); });
(void)({ const Value t224217 = S37_87287; ({ const Value t224218[] = {s2_87292}; invoke(t224217, NM(5), SITE(142731), t224218, uint32_t(1)); }); });
}
}
(void)({ const Value t224219 = made(SHAPE(234), {Value(function(w15447, "stop", 1, {S37_87287}, 2))}); set(b_87277, NM(814), t224219, SITE(142732)); t224219; });
(void)({ Value t224221 = element(S37_87287, 0.0); ({ const Value t224220 = Value(function(w15449, "", 0, {g_87283, f3_87284, f22_87285, n3_87289, Value(reinterpret_cast<uint64_t>(h4_87290), 0)}, 2)); set(t224221, NM(3406), t224220, SITE(142733)); t224220; }); });
(void)({ const Value t224222 = g_87283; set(b_87277, NM(590), t224222, SITE(142734)); t224222; });
(void)({ const Value t224223 = made(SHAPE(2143), {f3_87284, f22_87285, n3_87289, element(S37_87287, 0.0)}); set(b_87277, NM(3496), t224223, SITE(142735)); t224223; });
return undefined;
}
// turn 135525
Value w15472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t224531 = c[0]; if (t224531.undef()) t224531 = Value(0.25); Value s2_87412 = t224531; 
if (truthy(({ const Value t224533 = get(self, NM(892), SITE(143009)); !truthy(t224533) ? t224533 : Value(({ Value t224532 = get(self, NM(3375), SITE(143010)); equal(t224532, get(get(self, NM(155), SITE(143011)), NM(3375), SITE(143012))); })); }))) {
{ try {
(void)({ const Value t224535 = get(get(self, NM(892), SITE(143013)), NM(590), SITE(143014)); ({ const Value t224536[] = {({ const Value t224537 = self; invoke(t224537, NM(590), SITE(143015), nullptr, uint32_t(0)); }), get(get(self, NM(3375), SITE(143016)), NM(3376), SITE(143017)), s2_87412}; invoke(t224535, NM(3378), SITE(143018), t224536, uint32_t(3)); }); });
(void)({ const Value t224538 = get(get(self, NM(310), SITE(143019)), NM(3396), SITE(143020)); ({ const Value t224539[] = {element(({ Value t224540 = G.PLACE2_4026; element(t224540, get(self, NM(692), SITE(143021))); }), 1.0), get(get(self, NM(3375), SITE(143022)), NM(3376), SITE(143023)), Value((num(s2_87412) / 3.0))}; invoke(t224538, NM(3378), SITE(143024), t224539, uint32_t(3)); }); });
}
 catch (Thrown& t224534) { (void)t224534; 
} }
}
return undefined;
}
// function 135536
Value w15475(const Call& c) { (void)c;   const Value m3_87413 = c.fn->held_()[0];  Value k_87419 = c[0]; 
return element(m3_87413, k_87419);
}
// function 135748
Value w15501(const Call& c) { (void)c;   const Value n3_87513 = c.fn->held_()[0];  const Value t224828 = listOf(c[0]); Value c2_87514 = element(t224828, 1.0); 
return Value(equal(({ const Value t224829 = element(c2_87514, 5.0); truthy(t224829) ? t224829 : Value(0.0); }), n3_87513));
}
// function 135837
Value w15532(const Call& c) { (void)c;     Value c2_87592 = c[0]; 
return ({ const Value t225018 = get(c2_87592, NM(2189), SITE(143438)); !t225018.none() ? t225018 : Value(1.0); });
}
// function 136217
Value w15577(const Call& c) { (void)c;   const Value l_87741 = c.fn->held_()[0];  Value n3_87745 = c[0]; 
return ({ const Value t225464 = l_87741; ({ const Value t225465[] = {Value(function(w15578, "", 3, {n3_87745}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t225464, NM(473), SITE(143952), t225465, uint32_t(2)); }); });
}
// function 136468
Value w15586(const Call& c) { (void)c;   const Value l_87845 = c.fn->held_()[0]; const Value r_87846 = c.fn->held_()[1];  Value c2_87850 = c[0]; 
return Value((less(c2_87850, l_87845, 1) && less(c2_87850, r_87846, 0)));
}
// step 137691
Value w15673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227479 = c[0]; needObject(t227479); Value v_88451 = get(t227479, NM(141), SITE(145645)); Value dt_88452 = get(t227479, NM(2273), SITE(145646)); Value red_88453 = get(t227479, NM(1067), SITE(145647)); Value t227480 = get(t227479, NM(1751), SITE(145648)); if (t227480.undef()) t227480 = Value(0.0); Value gas_88454 = t227480; Value t227481 = get(t227479, NM(161), SITE(145649)); if (t227481.undef()) t227481 = Value(0.0); Value foot7_88455 = t227481; Value t227482 = get(t227479, NM(2276), SITE(145650)); if (t227482.undef()) t227482 = Value(0.0); Value cruise_88456 = t227482; Value t227483 = get(t227479, NM(204), SITE(145651)); if (t227483.undef()) t227483 = Value(0.0); Value box10_88457 = t227483; Value t227484 = get(t227479, NM(57), SITE(145652)); if (t227484.undef()) t227484 = Value(1.0); Value gear_88458 = t227484; Value t227485 = get(t227479, NM(28), SITE(145653)); if (t227485.undef()) t227485 = Value(2000.0); Value rpm_88459 = t227485; Value t227486 = get(t227479, NM(1748), SITE(145654)); if (t227486.undef()) t227486 = Value(800.0); Value idle5_88460 = t227486; Value t227487 = get(t227479, NM(1749), SITE(145655)); if (t227487.undef()) t227487 = Value(6000.0); Value redline_88461 = t227487; Value t227488 = get(t227479, NM(2248), SITE(145656)); if (t227488.undef()) t227488 = Value(0.0); Value shifting_88462 = t227488; 
if (!less(dt_88452, Value(0.0), 1)) {
return (truthy(get(self, NM(171), SITE(145658))) ? get(self, NM(892), SITE(145657)) : null);
}
(void)({ const Value t227489 = self; const Value t227491 = get(t227489, NM(822), SITE(145659)); const Value t227492 = add(t227491, dt_88452); set(t227489, NM(822), t227492, SITE(145660)); t227492; });
(void)({ const Value t227493 = self; const Value t227495 = get(t227493, NM(93), SITE(145661)); const Value t227496 = add(t227495, dt_88452); set(t227493, NM(93), t227496, SITE(145662)); t227496; });
if (equal(get(self, NM(1205), SITE(145663)), null)) {
(void)({ const Value t227497 = v_88451; set(self, NM(1205), t227497, SITE(145664)); t227497; });
}
if (less(get(self, NM(822), SITE(145665)), Value(0.2), 1)) {
{
(void)({ const Value t227498 = self; const Value t227500 = get(t227498, NM(2379), SITE(145666)); const Value t227501 = add(t227500, Value((({ Value t227504 = ({ const Value t227502[] = {Value(({ double t227503 = (num(get(self, NM(1205), SITE(145667))) - num(v_88451)); (t227503 / num(get(self, NM(822), SITE(145668)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp23_4081, undefined, t227502, uint32_t(3)); }); (num(t227504) - num(get(self, NM(2379), SITE(145669)))); }) * 0.6))); set(t227498, NM(2379), t227501, SITE(145670)); t227501; });
(void)({ const Value t227505 = v_88451; set(self, NM(1205), t227505, SITE(145671)); t227505; });
(void)({ const double t227506 = 0.0; set(self, NM(822), Value(t227506), SITE(145672)); t227506; });
}
}
if (((((!truthy(red_88453) || less(gas_88454, Value(0.05), 1)) || less(cruise_88456, Value(0.0), 1)) || less(v_88451, Value((-0.2)), 0)) || (less(foot7_88455, Value(0.05), 1) && !truthy(get(self, NM(171), SITE(145673)))))) {
{
(void)({ const bool t227507 = false; set(self, NM(171), Value(t227507), SITE(145674)); t227507; });
(void)({ const double t227508 = 0.0; set(self, NM(169), Value(t227508), SITE(145675)); t227508; });
return null;
}
}
double dv2_88463 = Jmax(0.0, (num(v_88451) - num(get(red_88453, NM(141), SITE(145676))))); double need3_88464 = ((dv2_88463 * dv2_88463) / (2.0 * Jmax(0.4, num(get(red_88453, NM(755), SITE(145677))))));
if (!truthy(get(self, NM(171), SITE(145678)))) {
{
if (((((need3_88464 < 1.0) || (need3_88464 > 5.0)) || less(get(red_88453, NM(755), SITE(145679)), Value(1.0), 0)) || less(v_88451, Value(1.0), 0))) {
return null;
}
(void)({ const bool t227509 = true; set(self, NM(171), Value(t227509), SITE(145680)); t227509; });
(void)({ const double t227510 = 0.0; set(self, NM(169), Value(t227510), SITE(145681)); t227510; });
}
}
if (less(v_88451, Value(0.15), 0)) {
(void)({ const double t227511 = 0.35; set(self, NM(169), Value(t227511), SITE(145682)); t227511; });
} else {
{
double want_88466 = Jmin(4.5, ((less(get(red_88453, NM(755), SITE(145683)), Value(1.5), 0) && less(v_88451, Value(2.0), 0)) ? 1.6 : need3_88464));
(void)({ const Value t227515 = ({ const Value t227512[] = {({ Value t227514 = get(self, NM(169), SITE(145684)); add(t227514, Value((num(({ const Value t227513[] = {Value(((want_88466 - num(get(self, NM(2379), SITE(145685)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp23_4081, undefined, t227513, uint32_t(3)); })) * num(dt_88452)))); }), Value(0.0), Value(0.7)}; call(G.clamp23_4081, undefined, t227512, uint32_t(3)); }); set(self, NM(169), t227515, SITE(145686)); t227515; });
}
}
Value act5_88465 = Value(array());
if (truthy(({ const Value t227520 = ({ const Value t227518 = ({ const Value t227517 = ({ const Value t227516 = box10_88457; !truthy(t227516) ? t227516 : Value(less(gear_88458, Value(1.0), 1)); }); !truthy(t227517) ? t227517 : Value(!truthy(shifting_88462)); }); !truthy(t227518) ? t227518 : Value(less(get(self, NM(93), SITE(145687)), Value(0.45), 1)); }); !truthy(t227520) ? t227520 : Value(less(rpm_88459, Value(({ double t227519 = (num(idle5_88460) * 1.7); Jmax(t227519, (num(redline_88461) * 0.24)); })), 0)); }))) {
{
(void)({ const double t227521 = 0.0; set(self, NM(93), Value(t227521), SITE(145688)); t227521; });
(void)({ const Value t227522 = act5_88465; ({ const Value t227523[] = {TX(2544)}; invoke(t227522, NM(5), SITE(145689), t227523, uint32_t(1)); }); });
}
}
return ({ const Value t227524 = made(SHAPE(2185), {get(self, NM(169), SITE(145690)), Value(0.0), Value(true), act5_88465}); set(self, NM(892), t227524, SITE(145691)); t227524; });
}
// function 138403
Value w15748(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_88742 = c[0]; Value v_88743 = c[1]; 
return ({ const Value t228612 = get(self, NM(3283), SITE(147111)); ({ const Value t228613[] = {TX(2552), made(SHAPE(946), {k_88742, v_88743})}; invoke(t228612, NM(2174), SITE(147112), t228613, uint32_t(2)); }); });
}
// the 139638
Value w15844(const Call& c) { Globals& G = *now_; (void)c;     Value i_88979 = c[0]; Value lent2_88980 = c[1]; 
return ({ const Value t229195 = ({ const bool t229193 = !truthy(lent2_88980); !t229193 ? Value(t229193) : ({ const Value t229192[] = {i_88979}; call(G.given_4150, undefined, t229192, uint32_t(1)); }); }); truthy(t229195) ? t229195 : add(TX(3065), ({ const Value t229194[] = {i_88979}; call(G.carName_4149, undefined, t229194, uint32_t(1)); })); });
}
// function 140000
Value w15933(const Call& c) { (void)c;   const Value s2_89135 = c.fn->held_()[0]; const Value car3_89136 = c.fn->held_()[1]; const Value x_89137 = c.fn->held_()[2];  Value h4_89140 = c[0]; 
return f4456(s2_89135, car3_89136, get(x_89137, NM(154), SITE(147821)), h4_89140);
}
// title 140378
Value w15971(const Call& c) { (void)c;      
return TX(13830);
}
// function 140537
Value w16047(const Call& c) { Globals& G = *now_; (void)c;     Value x_89258 = c[0]; 
return Value(equal(get(({ Value t229719 = G.FAULTS_4159; element(t229719, get(x_89258, NM(154), SITE(148003))); }), NM(1640), SITE(148004)), TX(2727)));
}
// function 140736
Value w16078(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89340 = c.fn->held_()[0]; const Value c2_89342 = c.fn->held_()[1];  Value x_89346 = c[0]; 
return ({ const Value t230076[] = {s2_89340, c2_89342, x_89346}; call(G.spell2_4255, undefined, t230076, uint32_t(3)); });
}
// function 140931
Value w16097(const Call& c) { (void)c;     Value x_89425 = c[0]; Value y_89426 = c[1]; 
return Value(({ double t230389 = f4383(x_89425); (t230389 - f4383(y_89426)); }));
}
// nosponsor 140950
Value w16099(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89430 = c[0]; 
(void)({ const Value t230405[] = {s2_89430}; call(G.free2_4290, undefined, t230405, uint32_t(1)); });
(void)({ const Value t230406 = Value(array()); set(s2_89430, NM(1816), t230406, SITE(148474)); t230406; });
return undefined;
}
// rent 141155
Value w16115(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89466 = c[0]; Value k_89467 = c[1]; Value cover3_89468 = c[2]; 
(void)({ const Value t230675[] = {s2_89466}; call(G.free2_4290, undefined, t230675, uint32_t(1)); });
Value h4_89469 = ({ Value t230676 = get(s2_89466, NM(1896), SITE(148693)); element(t230676, num(k_89467)); });
(void)({ const Value t230677[] = {({ const Value t230679 = ({ const Value t230678 = h4_89469; !truthy(t230678) ? t230678 : Value(!truthy(get(s2_89466, NM(1890), SITE(148694)))); }); !truthy(t230679) ? t230679 : Value(!truthy(get(s2_89466, NM(1889), SITE(148695)))); }), TX(13911)}; call(G.need2_4289, undefined, t230677, uint32_t(2)); });
Value p_89470 = ({ Value t230681 = get(h4_89469, NM(223), SITE(148696)); add(t230681, (truthy(num(cover3_89468)) ? ({ const Value t230680[] = {Value((num(get(h4_89469, NM(223), SITE(148697))) * 0.45))}; call(G.round52_4133, undefined, t230680, uint32_t(1)); }) : Value(0.0))); }); double dep_89471 = (truthy(({ const Value t230683 = get(h4_89469, NM(78), SITE(148698)); !truthy(t230683) ? t230683 : Value(less(get(({ Value t230682 = G.CARS3_4143; element(t230682, get(h4_89469, NM(78), SITE(148699))); }), NM(1878), SITE(148700)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t230684[] = {s2_89466, add(p_89470, Value(dep_89471))}; call(G.cash_4292, undefined, t230684, uint32_t(2)); });
(void)({ const Value t230685[] = {Value(((!truthy(get(get(s2_89466, NM(1815), SITE(148701)), NM(3624), SITE(148702))) || ({ Value t230687 = get(get(s2_89466, NM(1815), SITE(148703)), NM(3624), SITE(148704)); less(t230687, ({ const Value t230686[] = {s2_89466}; call(G.stamp2_4225, undefined, t230686, uint32_t(1)); }), 2); })) || less(get(({ Value t230688 = G.CARS3_4143; element(t230688, get(h4_89469, NM(78), SITE(148705))); }), NM(1878), SITE(148706)), Value(20000.0), 0))), TX(14038)}; call(G.need2_4289, undefined, t230685, uint32_t(2)); });
(void)f4379(s2_89466, Value((-num(p_89470))), TX(3037));
Value car3_89472 = f4381(s2_89466, get(h4_89469, NM(78), SITE(148707)), Value(0.12));
(void)({ const Value t230689 = Value(array()); set(car3_89472, NM(1801), t230689, SITE(148708)); t230689; });
(void)({ const Value t230691 = made(SHAPE(669), {get(({ Value t230690 = G.CARS3_4143; element(t230690, get(h4_89469, NM(78), SITE(148709))); }), NM(1115), SITE(148710)), Value(90.0)}); set(car3_89472, NM(1824), t230691, SITE(148711)); t230691; });
(void)({ const Value t230692 = made(SHAPE(673), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_89472, NM(1915), t230692, SITE(148712)); t230692; });
(void)({ const bool t230693 = true; set(car3_89472, NM(1842), Value(t230693), SITE(148713)); t230693; });
(void)({ const Value t230695 = (truthy(num(cover3_89468)) ? ({ const Value t230694[] = {Value((num(get(h4_89469, NM(1891), SITE(148714))) * 0.3))}; call(G.round52_4133, undefined, t230694, uint32_t(1)); }) : get(h4_89469, NM(1891), SITE(148715))); set(car3_89472, NM(1891), t230695, SITE(148716)); t230695; });
(void)({ const Value t230696 = car3_89472; set(s2_89466, NM(1890), t230696, SITE(148717)); t230696; });
(void)({ const Value t230697 = Value(array()); set(s2_89466, NM(1896), t230697, SITE(148718)); t230697; });
return undefined;
}
// function 142401
Value w16230(const Call& c) { Globals& G = *now_; (void)c;     Value k_89730 = c[0]; 
return ({ const Value t231526[] = {element(({ const Value t231527 = G.ROADDO_4252; ({ const Value t231528[] = {Value(function(w16231, "", 1, {k_89730}, 2))}; invoke(t231527, NM(326), SITE(149618), t231528, uint32_t(1)); }); }), 1.0)}; call(G.low6_4197, undefined, t231526, uint32_t(1)); });
}
// function 142736
Value w16364(const Call& c) { (void)c;     Value p_90001 = c[0]; 
return Value(less(p_90001, Value(0.305), 1));
}
// dayOf4 143005
Value w16391(const Call& c) { Globals& G = *now_; (void)c;     Value h4_90048 = c[0]; 
return ({ const Value t232684[] = {Value(((std::sin(({ double t232685 = ((num(h4_90048) - 6.6) / 24.0); (t232685 * G.TAU58_3700); })) + 0.2) / 0.55))}; call(G.clamp15_3701, undefined, t232684, uint32_t(1)); });
}
// LOW 144044
Value w16518(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_4431);
}
// function 145148
Value w16672(const Call& c) { (void)c;   const Value P14_90733 = c.fn->held_()[0];  Value p_90737 = c[0]; 
return ({ const Value t234365 = p_90737; ({ const Value t234366[] = {Value((num(get(P14_90733, NM(420), SITE(152360))) - 0.3)), Value(1.2), Value(function(w16673, "", 1, {}, 2))}; invoke(t234365, NM(404), SITE(152361), t234366, uint32_t(3)); }); });
}
// key 145276
Value w16729(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_4543;
}
// cheese 146899
Value w16941(const Call& c) { (void)c;     Value p_91262 = c[0]; Value t235911 = c[1]; if (t235911.undef()) t235911 = Value(0.3); Value r_91263 = t235911; Value cut3_91264 = c[2]; 
(void)({ const Value t235912 = p_91262; ({ const Value t235913[] = {Value(0.0), Value(0.0), r_91263, TX(14892)}; invoke(t235912, NM(80), SITE(153503), t235913, uint32_t(4)); }); });
(void)({ const Value t235914 = p_91262; ({ const Value t235915[] = {Value(0.0), Value(0.0), Value((num(r_91263) * 0.9)), TX(4167), Value(0.0)}; invoke(t235914, NM(80), SITE(153504), t235915, uint32_t(5)); }); });
(void)({ const Value t235916 = p_91262; ({ const Value t235917[] = {TX(14893), Value(0.0), Value(((-num(r_91263)) * 0.16)), Value((num(r_91263) * 0.34)), TX(14894), TX(34), Value(600.0)}; invoke(t235916, NM(93), SITE(153505), t235917, uint32_t(7)); }); });
(void)({ const Value t235918 = p_91262; ({ const Value t235919[] = {Value(0.0), Value(0.0), Value((num(r_91263) * 0.72)), Value(0.2), Value(5.9), TX(14895), Value(0.008)}; invoke(t235918, NM(146), SITE(153506), t235919, uint32_t(7)); }); });
if (truthy(cut3_91264)) {
(void)({ const Value t235920 = p_91262; ({ const Value t235921[] = {Value((-num(r_91263))), Value((-num(r_91263))), Value((num(r_91263) * 2.0)), r_91263, TX(2247), Value(0.0)}; invoke(t235920, NM(97), SITE(153507), t235921, uint32_t(6)); }); });
}
return undefined;
}
// function 146996
Value w16950(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91312 = c[0]; 
for (Walk t236101(listed({Value(0.0), Value(0.42)})); t236101.next();) { Value a2_91313 = t236101.now();
{
(void)({ const Value t236102 = p3_91312; ({ const Value t236103[] = {a2_91313, Value((0.62 - (num(a2_91313) * 0.5))), Value(0.33), Value(0.0), TX(2404), Value(0.02)}; invoke(t236102, NM(80), SITE(153596), t236103, uint32_t(6)); }); });
{ double n3_91314 = 0.0;
for (; (n3_91314 < 9.0); (n3_91314 = (n3_91314 + 1.0))) {
(void)({ const Value t236105 = p3_91312; ({ const Value t236106[] = {listed({listed({a2_91313, Value((0.62 - (num(a2_91313) * 0.5)))}), listed({add(a2_91313, Value((std::cos((({ double t236107 = n3_91314; (t236107 * num(G.TAU71_4562)); }) / 9.0)) * 0.33))), Value(({ double t236109 = (0.62 - (num(a2_91313) * 0.5)); (t236109 + (std::sin((({ double t236108 = n3_91314; (t236108 * num(G.TAU71_4562)); }) / 9.0)) * 0.33)); }))})}), TX(14928), Value(0.005)}; invoke(t236105, NM(156), SITE(153597), t236106, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// tyres 147172
Value w16980(const Call& c) { Globals& G = *now_; (void)c;     Value p_91389 = c[0]; Value x02_91390 = c[1]; Value n3_91391 = c[2]; Value hit2_91392 = c[3]; Value near11_91393 = c[4]; 
{ double q2_91394 = 0.0;
for (; less(Value(q2_91394), n3_91391, 0); (q2_91394 = (q2_91394 + 1.0))) {
{
double x_91395 = ({ double t236345 = (num(x02_91390) - (0.58 * q2_91394)); (t236345 - (num((truthy(q2_91394) ? Value(0.0) : hit2_91392)) * 0.8)); });
{ double e_91396 = 0.0;
for (; (e_91396 < 4.0); (e_91396 = (e_91396 + 1.0))) {
{
double y_91397 = (e_91396 * 0.215); double j_91398 = ((q2_91394 == 0.0) ? ({ double t236347 = (num(hit2_91392) * 0.12); (t236347 * std::sin((e_91396 * 2.4))); }) : 0.0);
(void)({ const Value t236348 = p_91389; ({ const Value t236349[] = {Value(((x_91395 - 0.57) + j_91398)), Value(y_91397), Value(0.56), Value(0.21), TX(2477), G.INK14_4563, Value(0.08)}; invoke(t236348, NM(97), SITE(153758), t236349, uint32_t(7)); }); });
(void)({ const Value t236350 = p_91389; ({ const Value t236351[] = {Value(((x_91395 - 0.57) + j_91398)), Value((y_91397 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t236352 = q2_91394; (t236352 + e_91396); })) & i32(1.0))) ? TX(5076) : TX(4155)), Value(0.0)}; invoke(t236350, NM(97), SITE(153759), t236351, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t236353 = p_91389; ({ const Value t236354[] = {Value((num(x02_91390) - (0.58 * num(n3_91391)))), Value(0.24), Value(({ double t236355 = ((0.58 * num(n3_91391)) - 0.02); (t236355 - (num(hit2_91392) * 0.5)); })), Value(0.05), TX(3832), Value(0.0)}; invoke(t236353, NM(97), SITE(153760), t236354, uint32_t(6)); }); });
return undefined;
}
// function 147308
Value w17000(const Call& c) { (void)c;     Value q2_91483 = c[0]; 
return ({ const Value t236586 = ({ const Value t236584 = ({ Arr* t236581 = array(1); spread(t236581, ({ const Value t236582 = Value(toStr(q2_91483)); ({ const Value t236583[] = {regex(TX(4270), "g")}; invoke(t236582, NM(2138), SITE(153885), t236583, uint32_t(1)); }); })); Value{t236581}; }); ({ const Value t236585[] = {Value(function(w17001, "", 1, {}, 2))}; invoke(t236584, NM(41), SITE(153886), t236585, uint32_t(1)); }); }); ({ const Value t236587[] = {Value(function(w17002, "", 1, {}, 2))}; invoke(t236586, NM(4), SITE(153887), t236587, uint32_t(1)); }); });
}
// arch2 148252
Value w17075(const Call& c) { Globals& G = *now_; (void)c;     Value G14_91667 = c[0]; 
Value d_91668 = ({ const Value t236890[] = {G14_91667}; call(G.side6_4629, undefined, t236890, uint32_t(1)); }); double post2_91669 = (truthy(get(G14_91667, NM(525), SITE(154078))) ? ({ double t236891 = (num(get(G14_91667, NM(1805), SITE(154074))) - 1.32); Jmin(t236891, (num(get(G14_91667, NM(509), SITE(154075))) - 0.14)); }) : ({ Value t236892 = add(get(G14_91667, NM(1805), SITE(154076)), Value(1.32)); Jmax(num(t236892), num(add(get(G14_91667, NM(507), SITE(154077)), Value(0.14)))); })); double out7_91670 = std::fabs((post2_91669 - num(get(G14_91667, NM(1805), SITE(154079)))));
return made(SHAPE(2378), {d_91668, Value(post2_91669), Value(out7_91670)});
}
// function 148947
Value w17140(const Call& c) { (void)c;     Value c2_91827 = c[0]; 
return get(get(c2_91827, NM(398), SITE(154299)), NM(898), SITE(154300));
}
// function 149193
Value w17225(const Call& c) { (void)c;      
return Value(1.0);
}
// lim8 149524
Value w17260(const Call& c) { (void)c;     Value v_92139 = c[0]; Value t238031 = c[1]; if (t238031.undef()) t238031 = Value(0.0); Value a2_92140 = t238031; Value t238032 = c[2]; if (t238032.undef()) t238032 = Value(1.0); Value b_92141 = t238032; 
return (less(v_92139, a2_92140, 0) ? a2_92140 : (less(v_92139, b_92141, 1) ? b_92141 : v_92139));
}
// h 150170
Value w17342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t238935 = ({ const Value t238934 = ({ Value t238929; t238929 = ({ const Value t238930 = get(self, NM(81), SITE(155897)); if (t238930.none()) goto L238928; get(t238930, NM(155), SITE(155898)); }); L238928: t238929; }); truthy(t238934) ? t238934 : ({ Value t238932; t238932 = ({ const Value t238933 = get(self, NM(148), SITE(155899)); if (t238933.none()) goto L238931; element(t238933, 1.0); }); L238931: t238932; }); }); truthy(t238935) ? t238935 : Value(0.0); });
}
// function 150909
Value w17489(const Call& c) { (void)c;   const Value t_92766 = c.fn->held_()[0]; const Value kick_92767 = c.fn->held_()[1];  Value p3_92788 = c[0]; 
(void)({ const Value t240230 = p3_92788; ({ const Value t240231[] = {TX(15155), TX(3884)}; invoke(t240230, NM(755), SITE(157167), t240231, uint32_t(2)); }); });
(void)({ const Value t240232 = p3_92788; ({ const Value t240233[] = {TX(15156), TX(2398)}; invoke(t240232, NM(755), SITE(157168), t240233, uint32_t(2)); }); });
(void)({ const Value t240234 = p3_92788; ({ const Value t240235[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(197), Value(0.02)}; invoke(t240234, NM(156), SITE(157169), t240235, uint32_t(3)); }); });
if ((less(t_92766, kick_92767, 1) && less(t_92766, add(kick_92767, Value(3.4)), 0))) {
{ double n3_92789 = 0.0;
for (; (n3_92789 < 3.0); (n3_92789 = (n3_92789 + 1.0))) {
(void)({ const Value t240237 = p3_92788; ({ const Value t240238[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_92789 * 0.07))), Value(0.2), Value(1.5), glue({TX(15157), Value((0.8 - (n3_92789 * 0.2))), TX(74)}), Value(0.018)}; invoke(t240237, NM(146), SITE(157170), t240238, uint32_t(7)); }); });
} }
}
return undefined;
}
// over 151822
Value w17616(const Call& c) { Globals& G = *now_; (void)c;     Value p_93196 = c[0]; Value c2_93197 = c[1]; 
Value L2_93198 = ({ const Value t241170 = G.barn_4795; ({ const Value t241171[] = {c2_93197}; invoke(t241170, NM(233), SITE(157749), t241171, uint32_t(1)); }); }); const Value t241172 = c2_93197; needObject(t241172); Value t_93199 = get(t241172, NM(93), SITE(157750)); Value T4_93200 = get(t241172, NM(798), SITE(157751));
(void)({ const Value t241173 = p_93196; ({ const Value t241174[] = {listed({listed({Value(0.7), Value(G.DH_4789)}), listed({Value(0.7), Value(2.62)})}), TX(12711), Value(0.02)}; invoke(t241173, NM(215), SITE(157752), t241174, uint32_t(3)); }); });
(void)({ const Value t241175 = p_93196; ({ const Value t241176[] = {TX(15285), TX(15286)}; invoke(t241175, NM(755), SITE(157753), t241176, uint32_t(2)); }); });
(void)({ const Value t241177 = p_93196; ({ const Value t241178[] = {Value(0.7), Value(2.49), Value(0.055), (less(L2_93198, Value(0.5), 1) ? TX(15287) : TX(15288)), Value(0.0)}; invoke(t241177, NM(80), SITE(157754), t241178, uint32_t(5)); }); });
if (less(L2_93198, Value(0.02), 1)) {
{
(void)({ const Value t241179 = p_93196; ({ const Value t241180[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM23_4767, Value((0.6 * num(L2_93198)))}; invoke(t241179, NM(280), SITE(157755), t241180, uint32_t(5)); }); });
(void)({ const Value t241181 = p_93196; ({ const Value t241182[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM23_4767, Value((0.12 * num(L2_93198)))}; invoke(t241181, NM(280), SITE(157756), t241182, uint32_t(5)); }); });
}
}
if (truthy(get(c2_93197, NM(171), SITE(157757)))) {
{
(void)({ const Value t241183 = p_93196; ({ const Value t241184[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL5_4768, Value(0.75)}; invoke(t241183, NM(280), SITE(157758), t241184, uint32_t(5)); }); });
(void)({ const Value t241185 = p_93196; ({ const Value t241186[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL5_4768, Value(0.22), Value(0.5)}; invoke(t241185, NM(280), SITE(157759), t241186, uint32_t(6)); }); });
(void)({ const Value t241187 = p_93196; ({ const Value t241188[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t241187, NM(280), SITE(157760), t241188, uint32_t(5)); }); });
}
}
double dust2_93202 = ((num(t_93199) - G.PULL_4783) - 0.2);
if (((dust2_93202 > 0.0) && (dust2_93202 < 4.0))) {
{ double n3_93209 = 0.0;
for (; (n3_93209 < 16.0); (n3_93209 = (n3_93209 + 1.0))) {
{
double b_93210 = (n3_93209 * 0.07); double a2_93211 = (dust2_93202 - b_93210); double l_93212 = (1.6 + (num(({ const Value t241190[] = {Value(5.0), Value(n3_93209)}; call(G.hash_29, undefined, t241190, uint32_t(2)); })) * 1.2));
if (((a2_93211 <= 0.0) || (a2_93211 > l_93212))) {
continue;
}
double q2_93213 = (a2_93211 / l_93212); double X_93214 = ((2.9 - (n3_93209 * 0.24)) - (a2_93211 * 0.22)); double Y_93215 = ((1.25 - (0.4 * num(({ const Value t241191[] = {Value(6.0), Value(n3_93209)}; call(G.hash_29, undefined, t241191, uint32_t(2)); })))) + (0.22 * a2_93211));
(void)({ const Value t241192[] = {p_93196, Value(X_93214), Value(Y_93215), Value((0.12 + (0.3 * std::sqrt(q2_93213)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_93213)) * Jmin(1.0, (a2_93211 * 6.0)))), Value(n3_93209)}; call(G.smoke4_4772, undefined, t241192, uint32_t(7)); });
}
} }
}
Value ex_93203 = ({ const Value t241194 = element(get(({ Value t241193 = G.ART_1119; element(t241193, get(get(get(c2_93197, NM(755), SITE(157761)), NM(1886), SITE(157762)), NM(78), SITE(157763))); }), NM(1018), SITE(157764)), 0.0); truthy(t241194) ? t241194 : made(SHAPE(70), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t241195 = G.TRY2_4785; ({ const Value t241196[] = {Value(function(w17620, "", 2, {t_93199, ex_93203, p_93196}, 2))}; invoke(t241195, NM(12), SITE(157765), t241196, uint32_t(1)); }); });
Value r_93205 = get(c2_93197, NM(3739), SITE(157766));
if (!looseEqual(r_93205, null)) {
{
{ double n3_93233 = 0.0;
for (; (n3_93233 < 26.0); (n3_93233 = (n3_93233 + 1.0))) {
(void)({ Value t241199 = add(r_93205, Value((n3_93233 * 0.028))); double t241200 = (n3_93233 + 40.0); Value t241201 = (truthy(Jmod(n3_93233, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f17618(t241199, t241200, 1.25, t241201, 0.8, add(Value(3.6), ({ const Value t241198[] = {Value(3.0), Value(n3_93233)}; call(G.hash_29, undefined, t241198, uint32_t(2)); })), t_93199, ex_93203, p_93196); });
} }
{ double n3_93234 = 0.0;
for (; (n3_93234 < 30.0); (n3_93234 = (n3_93234 + 1.0))) {
(void)({ Value t241205 = ({ Value t241203 = add(r_93205, Value(0.35)); add(t241203, Value((n3_93234 * 0.085))); }); double t241206 = (n3_93234 + 80.0); Value t241207 = listed({Value(168.0), Value(162.0), Value(150.0)}); f17618(t241205, t241206, 1.5, t241207, 0.5, Value((4.2 + (1.4 * num(({ const Value t241204[] = {Value(4.0), Value(n3_93234)}; call(G.hash_29, undefined, t241204, uint32_t(2)); }))))), t_93199, ex_93203, p_93196); });
} }
}
}
if (truthy(({ const Value t241209 = get(c2_93197, NM(304), SITE(157767)); !truthy(t241209) ? t241209 : Value(less(({ const Value t241208 = get(c2_93197, NM(1997), SITE(157768)); truthy(t241208) ? t241208 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_93235 = 0.0;
for (; (n3_93235 < 9.0); (n3_93235 = (n3_93235 + 1.0))) {
{
const Value t241211 = listOf(f46(T4_93200, Value(0.42), Value(n3_93235), Value(3.0))); Value q2_93236 = element(t241211, 0.0); Value f3_93237 = element(t241211, 1.0); double X_93238 = ({ double t241212 = (num(get(ex_93203, NM(0), SITE(157769))) - 0.05); (t241212 - (1.1 * Jpow(num(q2_93236), 0.7))); }); Value Y_93239 = ({ Value t241215 = ({ Value t241213 = get(ex_93203, NM(33), SITE(157770)); add(t241213, Value((0.35 * num(q2_93236)))); }); add(t241215, Value((0.06 * (num(({ const Value t241214[] = {Value(1.0)}; call(f3_93237, undefined, t241214, uint32_t(1)); })) - 0.5)))); }); double g_93240 = f17617(X_93238, Y_93239);
(void)({ const Value t241216[] = {p_93196, Value(X_93238), Y_93239, Value((0.04 + (0.2 * num(q2_93236)))), ({ const Value t241217 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t241218[] = {Value(function(w17621, "", 1, {Value(g_93240)}, 2))}; invoke(t241217, NM(41), SITE(157771), t241218, uint32_t(1)); }); }), Value(({ double t241221 = ({ double t241220 = (0.2 * (1.0 - num(q2_93236))); (t241220 * Jmin(1.0, ((num(({ const Value t241219 = get(c2_93197, NM(1997), SITE(157772)); truthy(t241219) ? t241219 : Value(0.0); })) - 2.0) / 2.0))); }); (t241221 * Jmin(1.0, (num(q2_93236) * 8.0))); })), Value(n3_93235)}; call(G.smoke4_4772, undefined, t241216, uint32_t(7)); });
}
} }
}
double say5_93206 = ((num(t_93199) - G.START3_4786) - 3.2);
if (((say5_93206 > 0.0) && (say5_93206 < 4.4))) {
(void)({ const Value t241222[] = {p_93196, Value(1.36), Value(1.62), Value(function(w17622, "", 1, {Value(say5_93206), c2_93197}, 2))}; call(G.px2_4769, undefined, t241222, uint32_t(4)); });
}
return undefined;
}
// sleep 152357
Value w17693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(171), SITE(158294)))) {
return Value(false);
}
(void)({ const Value t241978 = self; invoke(t241978, NM(1971), SITE(158295), nullptr, uint32_t(0)); });
(void)({ const Value t241979 = null; set(self, NM(171), t241979, SITE(158296)); t241979; });
(void)({ const Value t241980 = self; ({ const Value t241981[] = {TX(15384)}; invoke(t241980, NM(1003), SITE(158297), t241981, uint32_t(1)); }); });
(void)({ const bool t241982 = true; set(self, NM(1313), Value(t241982), SITE(158298)); t241982; });
(void)({ const Value t241983 = self; invoke(t241983, NM(1844), SITE(158299), nullptr, uint32_t(0)); });
return Value(true);
}
// function 153044
Value w17769(const Call& c) { Globals& G = *now_; (void)c;   const double w_93858 = num(c.fn->held_()[0]); const double h4_93859 = num(c.fn->held_()[1]); const double mouth_93862 = num(c.fn->held_()[2]);  Value p2_93892 = c[0]; 
(void)({ const Value t243102 = p2_93892; ({ const Value t243103[] = {listed({listed({Value(((-w_93858) / 2.0)), Value((h4_93859 / 2.0))}), listed({Value((w_93858 / 2.0)), Value((h4_93859 / 2.0))}), listed({Value(((w_93858 / 2.0) - 0.012)), Value((((h4_93859 / 2.0) - 0.02) + (0.055 * mouth_93862)))}), listed({Value((((-w_93858) / 2.0) + 0.012)), Value((((h4_93859 / 2.0) - 0.02) + (0.055 * mouth_93862)))})}), ((mouth_93862 > 0.4) ? TX(15489) : TX(15490)), Value(1.0), Value(0.0011)}; invoke(t243102, NM(571), SITE(159294), t243103, uint32_t(4)); }); });
(void)({ const Value t243104 = p2_93892; ({ const Value t243105[] = {listed({listed({Value((((-w_93858) / 2.0) + 0.01)), Value((((-h4_93859) / 2.0) + 0.02))}), listed({Value((((-w_93858) / 2.0) + 0.034)), Value((((-h4_93859) / 2.0) + 0.004))})}), TX(15491), Value(0.0012)}; invoke(t243104, NM(156), SITE(159295), t243105, uint32_t(3)); }); });
(void)({ const Value t243106 = p2_93892; ({ const Value t243107[] = {listed({listed({Value(((w_93858 / 2.0) - 0.03)), Value(((h4_93859 / 2.0) - 0.03))}), listed({Value(((w_93858 / 2.0) - 0.008)), Value(((h4_93859 / 2.0) - 0.05))})}), TX(15492), Value(0.0012)}; invoke(t243106, NM(156), SITE(159296), t243107, uint32_t(3)); }); });
(void)({ const Value t243108 = p2_93892; ({ const Value t243109[] = {listed({listed({Value((((-w_93858) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_93858 / 2.0) - 0.004)), Value((-0.016))})}), TX(15493), Value(0.003)}; invoke(t243108, NM(156), SITE(159297), t243109, uint32_t(3)); }); });
(void)({ const Value t243110 = p2_93892; ({ const Value t243111[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(15494), Value(0.0016)}; invoke(t243110, NM(586), SITE(159298), t243111, uint32_t(7)); }); });
(void)({ const Value t243112[] = {p2_93892, TX(3797), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(15495), Value(0.0021)}; call(G.hand3_4834, undefined, t243112, uint32_t(7)); });
return undefined;
}
// reach 153350
Value w17815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94042 = c[0]; Value a2_94043 = c[1]; 
const Value t243393 = listOf(({ const Value t243392 = ({ Value t243391 = G.SLEEVE_4855; element(t243391, get(a2_94043, NM(877), SITE(159509))); }); truthy(t243392) ? t243392 : G.YOU_4856; })); Value cloth4_94044 = element(t243393, 0.0); Value cuff2_94045 = element(t243393, 1.0); Value skin2_94046 = (equal(get(a2_94043, NM(877), SITE(159510)), TX(3283)) ? TX(15522) : TX(3853)); bool oil3_94047 = equal(cloth4_94044, TX(15511));
if (equal(get(a2_94043, NM(474), SITE(159511)), TX(60))) {
(void)({ const Value t243394 = self; ({ const Value t243395[] = {p_94042, Value((num(get(a2_94043, NM(0), SITE(159512))) - 0.03)), Value((num(get(a2_94043, NM(33), SITE(159513))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t243394, NM(119), SITE(159514), t243395, uint32_t(5)); }); });
}
if (equal(get(a2_94043, NM(474), SITE(159515)), TX(1877))) {
(void)({ const Value t243396 = self; ({ const Value t243397[] = {p_94042, Value((num(get(a2_94043, NM(0), SITE(159516))) - 0.03)), Value((num(get(a2_94043, NM(33), SITE(159517))) - 0.06))}; invoke(t243396, NM(909), SITE(159518), t243397, uint32_t(3)); }); });
}
if (equal(get(a2_94043, NM(474), SITE(159519)), TX(4335))) {
{
(void)({ const Value t243398 = p_94042; ({ const Value t243399[] = {Value((num(get(a2_94043, NM(0), SITE(159520))) - 0.004)), Value((num(get(a2_94043, NM(33), SITE(159521))) - 0.008)), Value(0.0125), TX(3993)}; invoke(t243398, NM(80), SITE(159522), t243399, uint32_t(4)); }); });
(void)({ const Value t243400 = p_94042; ({ const Value t243401[] = {Value((num(get(a2_94043, NM(0), SITE(159523))) - 0.004)), Value((num(get(a2_94043, NM(33), SITE(159524))) - 0.008)), Value(0.0085), Value(0.0), TX(15523), Value(0.0014)}; invoke(t243400, NM(80), SITE(159525), t243401, uint32_t(6)); }); });
}
}
(void)({ const Value t243402 = p_94042; ({ const Value t243403[] = {get(a2_94043, NM(0), SITE(159526)), get(a2_94043, NM(33), SITE(159527)), Value(function(w17816, "", 1, {skin2_94046, Value(oil3_94047), cloth4_94044, cuff2_94045, a2_94043}, 2)), Value(0.3)}; invoke(t243402, NM(404), SITE(159528), t243403, uint32_t(4)); }); });
return undefined;
}
// function 153536
Value w17843(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_94148 = c[0]; 
return Value(({ Value t243735 = element(e2_94148, 0.0); less(t243735, get(self, NM(93), SITE(159754)), 2); }));
}
// function 153724
Value w17863(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced_94199 = c.fn->held_()[0];  Value p2_94200 = c[0]; 
(void)({ const Value t243934 = p2_94200; ({ const Value t243935[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(15599), G.INK20_4864, Value(0.006)}; invoke(t243934, NM(97), SITE(159908), t243935, uint32_t(7)); }); });
(void)({ const Value t243936 = p2_94200; ({ const Value t243937[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(15450), G.INK20_4864, Value(0.006)}; invoke(t243936, NM(97), SITE(159909), t243937, uint32_t(7)); }); });
(void)({ const Value t243938 = self; ({ const Value t243939[] = {p2_94200, TX(15451), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(15452), Value(700.0)}; invoke(t243938, NM(60), SITE(159910), t243939, uint32_t(8)); }); });
(void)({ const Value t243940 = p2_94200; ({ const Value t243941[] = {Value(0.5), Value(1.4), Value(0.016), TX(13028), G.INK20_4864, Value(0.006)}; invoke(t243940, NM(80), SITE(159911), t243941, uint32_t(6)); }); });
double W6_94201 = (0.92 / 4.0); double H5_94202 = (1.06 / 5.0);
{ double n3_94203 = 0.0;
for (; ({ double t243943 = n3_94203; (t243943 < G.WEEKS2_4876); }); (n3_94203 = (n3_94203 + 1.0))) {
{
double u_94204 = (0.04 + (Jmod(n3_94203, 4.0) * W6_94201)); double v_94205 = (1.1 - ((double(i32((n3_94203 / 4.0)) | i32(0.0)) + 1.0) * H5_94202));
if (truthy(({ const Value t243944 = raced_94199; ({ const Value t243945[] = {Value((n3_94203 + 1.0))}; invoke(t243944, NM(10), SITE(159912), t243945, uint32_t(1)); }); }))) {
(void)({ const Value t243946 = p2_94200; ({ const Value t243947[] = {Value(u_94204), Value(v_94205), Value(W6_94201), Value(H5_94202), TX(15600), Value(0.0)}; invoke(t243946, NM(97), SITE(159913), t243947, uint32_t(6)); }); });
}
(void)({ const Value t243948 = p2_94200; ({ const Value t243949[] = {Value(u_94204), Value(v_94205), Value(W6_94201), Value(H5_94202), Value(0.0), TX(15453), Value(0.0), Value(0.007)}; invoke(t243948, NM(97), SITE(159914), t243949, uint32_t(8)); }); });
(void)({ const Value t243950 = p2_94200; ({ const Value t243951[] = {Value(toStr(Value((n3_94203 + 1.0)))), Value((u_94204 + (W6_94201 / 2.0))), Value(((v_94205 + (H5_94202 * 0.5)) - 0.042)), Value(0.118), TX(15454)}; invoke(t243950, NM(93), SITE(159915), t243951, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 153811
Value w17877(const Call& c) { (void)c;   const Value t_94265 = c.fn->held_()[0]; const Value P14_94266 = c.fn->held_()[1];  Value q2_94303 = c[0]; 
return listed({Value(({ double t244180 = (num(t_94265) - num(get(P14_94266, NM(1211), SITE(160041)))); (t244180 - num(element(q2_94303, 0.0))); })), q2_94303});
}
// trailer 154170
Value w17927(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94558 = c[0]; 
bool big3_94559 = less(({ const Value t244650[] = {get(q2_94558, NM(3004), SITE(160275))}; call(G.long2_4898, undefined, t244650, uint32_t(1)); }), Value(7.0), 1); double T4_94560 = (big3_94559 ? 1.1 : 3.3); double V3_94561 = (big3_94559 ? 3.5 : 6.95); double C3_94562 = (big3_94559 ? 0.0 : 1.0);
return made(SHAPE(2484), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_94559 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(6438), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(6266), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1616), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(6266), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w17928, "back", 3, {}, 2)), Value(function(w17929, "live", 2, {Value(T4_94560), Value(C3_94562), q2_94558, Value(big3_94559), Value(V3_94561)}, 2)), Value(function(w17932, "over", 2, {Value(V3_94561)}, 2))});
}
// live 154427
Value w17963(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94642 = c.fn->held_()[0];  Value p_94650 = c[0]; Value t_94651 = c[1]; 
(void)({ const Value t244950 = p_94650; ({ const Value t244951[] = {Value(0.5), Value(0.02), Value(function(w17964, "", 1, {q2_94642}, 2))}; invoke(t244950, NM(404), SITE(160393), t244951, uint32_t(3)); }); });
(void)({ const Value t244952[] = {p_94650, Value(2.55), TX(2707), made(SHAPE(2502), {t_94651, (less(t_94651, Value(3.4), 0) ? TX(608) : TX(45)), Value((less(t_94651, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_4896, undefined, t244952, uint32_t(4)); });
(void)({ const Value t244953[] = {p_94650, Value(3.75), TX(2701), made(SHAPE(2503), {add(t_94651, Value(1.0)), Value((-1.0)), TX(47)})}; call(G.man2_4896, undefined, t244953, uint32_t(4)); });
return undefined;
}
// back 154639
Value w17998(const Call& c) { Globals& G = *now_; (void)c;     Value p_94748 = c[0]; 
return ({ const Value t245167[] = {p_94748, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_4912, undefined, t245167, uint32_t(4)); });
}
// function 155194
Value w18096(const Call& c) { Globals& G = *now_; (void)c;   const double W6_94983 = num(c.fn->held_()[0]); const double H5_94984 = num(c.fn->held_()[1]);  Value p3_94993 = c[0]; 
(void)({ const Value t245926 = p3_94993; ({ const Value t245927[] = {TX(15846), Value((W6_94983 / 2.0)), Value((H5_94984 - 0.052)), Value(0.026), TX(15847)}; invoke(t245926, NM(93), SITE(160754), t245927, uint32_t(5)); }); });
for (Walk t245928(listed({Value(0.02), Value(0.19), Value(0.36)})); t245928.next();) { Value a2_94994 = t245928.now();
(void)({ const Value t245929[] = {p3_94993, a2_94994, Value((H5_94984 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines_4918, undefined, t245929, uint32_t(5)); });
}
return undefined;
}
// function 155540
Value w18160(const Call& c) { (void)c;     Value d_95114 = c[0]; 
return get(d_95114, NM(93), SITE(161183));
}
// function 155589
Value w18167(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_95127 = c[0]; 
return Value(({ Value t246518 = get(l2_95127, NM(1), SITE(161335)); equal(t246518, Value(num(element(get(self, NM(6), SITE(161336)), 1.0)))); }));
}
// function 155846
Value w18233(const Call& c) { (void)c;     Value c2_95269 = c[0]; 
return Value((equal(({ Value t247014; t247014 = ({ const Value t247015 = get(c2_95269, NM(890), SITE(161895)); if (t247015.none()) goto L247013; element(t247015, 0.0); }); L247013: t247014; }), TX(2520)) && !truthy(get(c2_95269, NM(820), SITE(161896)))));
}
// function 155892
Value w18256(const Call& c) { (void)c;   const Value b_95317 = c.fn->held_()[0];  const Value t247168 = listOf(c[0]); Value v_95318 = element(t247168, 0.0); Value n3_95319 = element(t247168, 1.0); 
return glue({TX(16034), v_95318, TX(4448), (equal(v_95318, b_95317) ? TX(2241) : TX(26)), TX(13395), Value(equal(v_95318, b_95317)), TX(4409), n3_95319, TX(4396)});
}
// tuneOf 156074
Value w18314(const Call& c) { Globals& G = *now_; (void)c;     Value i_95432 = c[0]; 
Value f3_95433 = ({ const Value t247518[] = {element(G.cars5_4944, i_95432)}; call(G.freshTune_4969, undefined, t247518, uint32_t(1)); });
if (truthy(get(G.S36_4966, NM(2158), SITE(162419)))) {
return (equal(i_95432, get(G.S36_4966, NM(78), SITE(162421))) ? ({ const Value t247519 = G.runs3_5135; ({ const Value t247520[] = {f3_95433}; invoke(t247519, NM(1983), SITE(162420), t247520, uint32_t(1)); }); }) : f3_95433);
}
Value t_95434 = ({ Obj* t247521 = object(2); copyInto(t247521, f3_95433); copyInto(t247521, (truthy(get(get(G.S36_4966, NM(2184), SITE(162426)), NM(1983), SITE(162427))) ? ({ const Value t247522 = G.store4_3934; ({ const Value t247523[] = {add(TX(13431), i_95432), Value(object())}; invoke(t247522, NM(147), SITE(162422), t247523, uint32_t(2)); }); }) : made(SHAPE(2199), {({ const Value t247529 = ({ Value t247525; t247525 = ({ const Value t247528 = ({ const Value t247526 = G.store4_3934; ({ const Value t247527[] = {add(TX(13431), i_95432), Value(object())}; invoke(t247526, NM(147), SITE(162423), t247527, uint32_t(2)); }); }); if (t247528.none()) goto L247524; get(t247528, NM(414), SITE(162424)); }); L247524: t247525; }); !t247529.none() ? t247529 : get(f3_95433, NM(414), SITE(162425)); })}))); Value{t247521}; });
if (!truthy(get(get(G.S36_4966, NM(2184), SITE(162428)), NM(414), SITE(162429)))) {
(void)({ const Value t247530 = get(f3_95433, NM(414), SITE(162430)); set(t_95434, NM(414), t247530, SITE(162431)); t247530; });
}
return t_95434;
}
// function 156770
Value w18368(const Call& c) { Globals& G = *now_; (void)c;     Value j_95501 = c[0]; 
(void)(G.hornBook_5027 = j_95501);
(void)({ Value t247934 = G.tour_5129; ({ const Value t247933 = get(j_95501, NM(361), SITE(162787)); set(t247934, NM(361), t247933, SITE(162788)); t247933; }); });
return undefined;
}
// cycBox 157070
Value w18431(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4966, NM(988), SITE(163025)), TX(15)) ? f5402(TX(235), Value((equal(call(G.boxNow_5009, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ({ const Value t248176[] = {TX(235), Value(3.0)}; call(G.flip3_5074, undefined, t248176, uint32_t(2)); }));
}
// tiltNow 157206
static Sleeper g18447(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_95553 = get(G.tilt_5087, NM(494), SITE(163081)); Value now3_95554 = (co_await Wait{({ const Value t248229 = G.tilt_5087; ({ const Value t248230[] = {Value(!!truthy(get(get(G.S36_4966, NM(2222), SITE(163082)), NM(2798), SITE(163083))))}; invoke(t248229, NM(150), SITE(163084), t248230, uint32_t(1)); }); })});
if (truthy(({ const bool t248231 = !equal(now3_95554, was_95553); !t248231 ? Value(t248231) : element(G.TILTED_5086, now3_95554); }))) {
{
(void)({ const Value t248232 = G.shown2_5093; ({ const Value t248233[] = {TX(16229)}; invoke(t248232, NM(432), SITE(163085), t248233, uint32_t(1)); }); });
(void)({ const Value t248234[] = {(equal(now3_95554, TX(2603)) ? TX(16230) : TX(16231)), TX(4563), Value(4000.0)}; call(G.say3_6156, undefined, t248234, uint32_t(3)); });
}
}
if (equal(G.sheet8_5089, TX(4440))) {
(void)f5406(G.sheet8_5089, Value(true));
}
co_return undefined;
}
Value w18447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 157250
Value w18473(const Call& c) { (void)c;     Value q2_95597 = c[0]; 
return Value(equal(element(q2_95597, 0.0), TX(16330)));
}
// road 157254
Value w18474(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16331), (truthy(get(G.tour_5129, NM(2236), SITE(163245))) ? glue({TX(16332), (truthy(get(G.tour_5129, NM(2263), SITE(163243))) ? TX(35) : TX(32)), TX(16333), (truthy(get(G.tour_5129, NM(2263), SITE(163244))) ? TX(35) : TX(32)), TX(16334)}) : TX(16335)), TX(15914), (truthy(call(G.burnHow_4979, undefined, nullptr, uint32_t(0))) ? glue({TX(15913), call(G.burnHow_4979, undefined, nullptr, uint32_t(0)), TX(15914)}) : TX(26)), (truthy(get(G.S36_4966, NM(2158), SITE(163250))) ? TX(26) : ({ const Value t248384[] = {TX(16336), TX(16337), G.LANDS4_4090, get(get(G.tour_5129, NM(150), SITE(163246)), NM(62), SITE(163247)), ({ Value t248385 = G.LINES5_4091; element(t248385, get(get(G.tour_5129, NM(150), SITE(163248)), NM(62), SITE(163249))); })}; call(G.ask_5098, undefined, t248384, uint32_t(5)); })), (truthy(get(G.S36_4966, NM(2158), SITE(163254))) ? TX(26) : glue({TX(16338), ({ const Value t248386[] = {TX(16339), ({ const Value t248388 = ({ Value t248387 = G.GO3_4092; element(t248387, get(get(G.tour_5129, NM(150), SITE(163251)), NM(62), SITE(163252))); }); ({ const Value t248389[] = {Value(function(w18475, "", 1, {}, 2))}; invoke(t248388, NM(41), SITE(163253), t248389, uint32_t(1)); }); }), null}; call(G.pick6_5097, undefined, t248386, uint32_t(3)); })})), ({ const Value t248390[] = {TX(16340), TX(16341), listed({TX(16277), TX(16278)}), get(get(G.tour_5129, NM(150), SITE(163255)), NM(555), SITE(163256))}; call(G.ask_5098, undefined, t248390, uint32_t(4)); }), ({ const Value t248391[] = {TX(16342), TX(16343), listed({TX(16277), TX(16344), TX(16345)}), get(get(G.tour_5129, NM(150), SITE(163257)), NM(371), SITE(163258)), TX(16346)}; call(G.ask_5098, undefined, t248391, uint32_t(5)); }), (truthy(get(G.S36_4966, NM(2158), SITE(163259))) ? TX(26) : TX(16347))});
}
// sky 157346
Value w18517(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248634 = G.SKYSET_5117; ({ const Value t248635[] = {Value(function(w18518, "", 1, {}, 2))}; invoke(t248634, NM(268), SITE(163468), t248635, uint32_t(1)); }); });
}
// function 157935
Value w18630(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_5041, undefined, nullptr, uint32_t(0));
}
// function 157976
Value w18654(const Call& c) { Globals& G = *now_; (void)c;      
return f5406(G.last5_5090, undefined);
}
// function 158638
Value w18685(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_4966, NM(2198), SITE(164139)))) {
return undefined;
}
Value h4_95801 = get(global(NM(30), SITE(164140)), NM(919), SITE(164141));
if (truthy(h4_95801)) {
{
(void)({ const Value t249357[] = {Value(0.0)}; call(G.setGas_5006, undefined, t249357, uint32_t(1)); });
(void)({ const Value t249358[] = {Value(0.0)}; call(G.setBrake_5007, undefined, t249358, uint32_t(1)); });
(void)call(G.aUp_5047, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5057, undefined, nullptr, uint32_t(0));
(void)({ const Value t249359[] = {G.keyT_5038}; call(global(NM(1219), SITE(164142)), undefined, t249359, uint32_t(1)); });
(void)(G.keyT_5038 = Value(0.0));
if (truthy(({ const Value t249360 = G.cranking_5050; !truthy(t249360) ? t249360 : Value(!truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t249361[] = {Value(false)}; call(G.crank6_5051, undefined, t249361, uint32_t(1)); });
}
(void)({ const Value t249362[] = {Value(false)}; call(G.horn2_5028, undefined, t249362, uint32_t(1)); });
(void)call(G.lampUp_5032, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_95801)) {
(void)({ const Value t249363 = G.rum_5151; invoke(t249363, NM(497), SITE(164143), nullptr, uint32_t(0)); });
}
(void)({ const Value t249364 = G.host3_4947; ({ const Value t249365[] = {h4_95801}; invoke(t249364, NM(1417), SITE(164144), t249365, uint32_t(1)); }); });
return undefined;
}
// function 158655
Value w18686(const Call& c) { (void)c;     Value e_95803 = c[0]; 
return ({ const Value t249366 = e_95803; invoke(t249366, NM(2219), SITE(164145), nullptr, uint32_t(0)); });
}
// take2 158716
static Sleeper g18695(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_95810 = c[0]; 
{ bool t249397 = false; Value t249396; try {
if (truthy(get(q2_95810, NM(433), SITE(164169)))) {
{
(void)(G.m2_5178 = null);
(void)(G.open9_5179 = Value(0.0));
(void)(G.buf_5181 = Value(array()));
(void)(G.move2_5182 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_95810, NM(425), SITE(164170)))) {
{
(void)(G.m2_5178 = null);
(void)(G.open9_5179 = Value(0.0));
(void)(G.buf_5181 = listed({listed({TX(191), get(get(q2_95810, NM(425), SITE(164171)), NM(86), SITE(164172))})}));
(void)(G.move2_5182 = Value(array()));
if (truthy(get(get(q2_95810, NM(425), SITE(164173)), NM(287), SITE(164174)))) {
(void)({ const Value t249398[] = {Value(1000000000.0)}; call(G.from2_3503, undefined, t249398, uint32_t(1)); });
}
{ bool t249401 = false; Value t249400; try {
if (truthy(({ const Value t249402 = get(global(NM(3802), SITE(164175)), NM(3803), SITE(164176)); !truthy(t249402) ? t249402 : get(global(NM(3802), SITE(164177)), NM(3731), SITE(164178)); }))) {
(void)(co_await Wait{({ const Value t249403 = global(NM(1742), SITE(164179)); ({ const Value t249404[] = {({ const Value t249405 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t249406[] = {Value(function(w18696, "", 1, {}, 2))}; invoke(t249405, NM(41), SITE(164180), t249406, uint32_t(1)); }); })}; invoke(t249403, NM(232), SITE(164181), t249404, uint32_t(1)); }); })});
}
}
 catch (Thrown& t249399) { t249401 = true; t249400 = t249399.v; } if (t249401) { 
} }
(void)(G.m2_5178 = ({ const Value t249407[] = {get(q2_95810, NM(425), SITE(164182)), G.say4_5184}; construct(G.Maker_3505, t249407, uint32_t(2)); }));
(void)call(G.send_5185, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t249408 = get(q2_95810, NM(6), SITE(164183)); !truthy(t249408) ? t249408 : G.m2_5178; }))) {
(void)({ const Value t249409 = G.m2_5178; ({ const Value t249410[] = {get(q2_95810, NM(6), SITE(164184))}; invoke(t249409, NM(6), SITE(164185), t249410, uint32_t(1)); }); });
}
if (truthy(({ const Value t249411 = get(q2_95810, NM(898), SITE(164186)); !truthy(t249411) ? t249411 : G.m2_5178; }))) {
(void)({ const Value t249412 = G.m2_5178; ({ const Value t249413[] = {get(q2_95810, NM(898), SITE(164187))}; invoke(t249412, NM(898), SITE(164188), t249413, uint32_t(1)); }); });
}
if (truthy(({ const Value t249414 = get(q2_95810, NM(287), SITE(164189)); !truthy(t249414) ? t249414 : G.m2_5178; }))) {
{
(void)({ const Value t249415 = G.m2_5178; ({ const Value t249416[] = {get(get(q2_95810, NM(287), SITE(164190)), NM(92), SITE(164191))}; invoke(t249415, NM(465), SITE(164192), t249416, uint32_t(1)); }); });
(void)({ const Value t249417 = G.m2_5178; ({ const Value t249418[] = {get(q2_95810, NM(287), SITE(164193))}; invoke(t249417, NM(3804), SITE(164194), t249418, uint32_t(1)); }); });
}
}
(void)call(G.wake5_5187, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t249395) { t249397 = true; t249396 = t249395.v; } if (t249397) { Value e_95813 = t249396;
(void)({ const Value t249419[] = {listed({listed({TX(12595), ({ Value t249423 = add(get(e_95813, NM(2312), SITE(164196)), TX(183)); add(t249423, ({ const Value t249421 = ({ const Value t249420 = get(e_95813, NM(1458), SITE(164197)); truthy(t249420) ? t249420 : TX(26); }); ({ const Value t249422[] = {Value(0.0), Value(500.0)}; invoke(t249421, NM(187), SITE(164198), t249422, uint32_t(2)); }); })); })})})}; call(global(NM(2300), SITE(164195)), undefined, t249419, uint32_t(1)); });
} }
co_return undefined;
}
Value w18695(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18695(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)w191, "germanydom.js:38 function"},
{(const void*)w237, "germanyland.js:126 function"},
{(const void*)w318, "road.js:27 function"},
{(const void*)f341, "road.js:49 could"},
{(const void*)w432, "roadcars.js:115 carried"},
{(const void*)f453, "massif.js:21 massif"},
{(const void*)w536, "figure.js:196 stick"},
{(const void*)w560, "figure.js:198 accordion"},
{(const void*)w620, "fauna.js:199 function"},
{(const void*)w627, "fauna.js:232 function"},
{(const void*)f636, "fauna.js:287 wing2"},
{(const void*)f671, "wildkin.js:132 q2"},
{(const void*)f776, "restplace.js:33 restFront"},
{(const void*)f777, "restplace.js:34 r"}, {(const void*)w777, "restplace.js:34 r"},
{(const void*)w789, "restplace.js:40 function"},
{(const void*)g838, "stationlocal.js:58 function"}, {(const void*)w838, "stationlocal.js:58 function"},
{(const void*)g871, "stationlocal.js:80 function"}, {(const void*)w871, "stationlocal.js:80 function"},
{(const void*)w1403, "stationway.js:51 ahead"},
{(const void*)w1555, "carart.js:1300 function"},
{(const void*)f1571, "carart.js:1348 wash4"},
{(const void*)w1575, "carart.js:1359 function"},
{(const void*)w1636, "roadcut.js:30 function"},
{(const void*)w1665, "groundwork.js:26 function"},
{(const void*)w1714, "roadpaint.js:66 function"},
{(const void*)f1837, "light.js:103 col"},
{(const void*)w1936, "roadview.js:388 function"},
{(const void*)w1998, "roadview.js:488 tone"},
{(const void*)w2124, "roadview.js:172 function"},
{(const void*)w2307, "nevadaview.js:319 Y"},
{(const void*)w2354, "nevadaland.js:125 function"},
{(const void*)f2380, "nevadaland.js:165 tiles3"},
{(const void*)w2489, "africaview.js:97 function"},
{(const void*)f2525, "stalls.js:45 hung"},
{(const void*)w2547, "africamarket.js:91 function"},
{(const void*)f2574, "asiaview.js:117 put5"},
{(const void*)w2679, "asiaplaces.js:135 function"},
{(const void*)w2718, "africaplaces.js:97 function"},
{(const void*)w2819, "floridaplaces.js:96 function"},
{(const void*)f2904, "mooncity.js:42 y"},
{(const void*)w2959, "mooncity.js:110 function"},
{(const void*)f2971, "mooncity.js:116 t"},
{(const void*)w2985, "mooncity.js:129 function"},
{(const void*)f3034, "mooncity.js:191 cave"}, {(const void*)w3034, "mooncity.js:191 cave"},
{(const void*)f3103, "moonsky.js:56 fb2"},
{(const void*)f3126, "moonlockview.js:86 section"},
{(const void*)w3159, "mooncars.js:31 function"},
{(const void*)w3163, "moonrest.js:16 function"},
{(const void*)w3245, "japankit.js:156 function"},
{(const void*)f3418, "japansights.js:42 plaza"}, {(const void*)w3418, "japansights.js:42 plaza"},
{(const void*)w3505, "mould.js:23 function"},
{(const void*)f3509, "stamps.js:55 bounds"},
{(const void*)w3563, "form3.js:15 function"},
{(const void*)f3603, "form3.js:123 bb"}, {(const void*)w3603, "form3.js:123 bb"},
{(const void*)f3604, "form3.js:123 uv"}, {(const void*)w3604, "form3.js:123 uv"},
{(const void*)f3882, "solid.js:21 plain8"},
{(const void*)w4044, "traffic.js:54 front"},
{(const void*)w4055, "traffic.js:153 function"},
{(const void*)f4223, "radio.js:21 programme"},
{(const void*)f4368, "career.js:71 useCars"},
{(const void*)f4386, "career.js:236 you"},
{(const void*)f4424, "career.js:351 drop2"},
{(const void*)w4550, "career.js:817 function"},
{(const void*)f4560, "career.js:840 today2"},
{(const void*)w4581, "career.js:846 function"},
{(const void*)w4649, "shoprudy.js:39 function"},
{(const void*)w4691, "shopmarta.js:22 function"},
{(const void*)w4701, "shopunder.js:17 at"},
{(const void*)w4816, "shopdrive.js:31 function"},
{(const void*)w4937, "shopshed.js:26 function"},
{(const void*)w4957, "shopshed.js:130 function"},
{(const void*)f5056, "shopshed.js:258 x"},
{(const void*)w5057, "shopshed.js:259 view"},
{(const void*)w5272, "shopdeal.js:74 at"},
{(const void*)w5302, "shopbig.js:12 function"},
{(const void*)w5311, "shopbig.js:24 view"},
{(const void*)f5371, "main.js:71 keepWear"}, {(const void*)w5371, "main.js:71 keepWear"},
{(const void*)f5398, "main.js:195 spray"},
{(const void*)w5495, "beat.js:9 constructor"},
{(const void*)w5593, "draw.js:38 function"},
{(const void*)w5702, "dials2.js:17 back"},
{(const void*)w5707, "dials2.js:26 back"},
{(const void*)w5791, "dials2.js:255 function"},
{(const void*)w5792, "dials2.js:259 max"},
{(const void*)f5803, "dials2.js:286 tape2"},
{(const void*)w5814, "dials2.js:318 live"},
{(const void*)w5821, "dials2.js:331 function"},
{(const void*)w5884, "dials.js:29 figs"},
{(const void*)w6002, "dials.js:297 pos"},
{(const void*)w6026, "dials.js:336 function"},
{(const void*)w6031, "dials.js:345 back"},
{(const void*)w6198, "water.js:46 cell"},
{(const void*)w6212, "water.js:72 ground"},
{(const void*)w6213, "water.js:81 wet"},
{(const void*)w6231, "germanyview.js:7 pane"},
{(const void*)w6358, "germanydom.js:101 warm"},
{(const void*)w6424, "alpsview.js:102 cap"},
{(const void*)w6515, "germanysights.js:97 conveyor"},
{(const void*)w6602, "germanyland.js:58 over3"},
{(const void*)w6608, "germanyland.js:63 has"},
{(const void*)w6787, "roadcars.js:67 function"},
{(const void*)w6817, "roadhorn.js:28 step"},
{(const void*)w6954, "roadroom.js:56 m3"},
{(const void*)w7078, "figure.js:42 sitsip"},
{(const void*)w7151, "figure.js:115 dustoff"},
{(const void*)w7194, "fauna.js:118 function"},
{(const void*)w7207, "wildkin.js:89 at2"},
{(const void*)w7234, "roadside.js:15 signOff"},
{(const void*)w7337, "stationroom.js:54 busy3"},
{(const void*)w7476, "stationplays.js:14 breed"},
{(const void*)w7594, "stationlife.js:50 look"},
{(const void*)w7605, "stationlife.js:72 place"},
{(const void*)w7690, "stationlife.js:174 function"},
{(const void*)w7828, "roadsky.js:69 glider"},
{(const void*)w7889, "bodylight.js:5 soft2"},
{(const void*)w7970, "carart.js:1321 function"},
{(const void*)w8009, "roadage.js:50 keep"},
{(const void*)w8174, "skylight.js:6 openOf"},
{(const void*)w8184, "clouds.js:95 function"},
{(const void*)w8290, "wild.js:93 function"},
{(const void*)w8309, "wild.js:135 function"},
{(const void*)w8438, "stills.js:23 old"},
{(const void*)w8463, "roadview.js:87 function"},
{(const void*)w8478, "roadview.js:108 scrub"},
{(const void*)w8484, "roadview.js:112 function"},
{(const void*)w8495, "roadview.js:124 function"},
{(const void*)w8644, "alpsland.js:20 function"},
{(const void*)w8743, "alpslittles.js:70 bikers"},
{(const void*)w8754, "alps.js:4 day3"},
{(const void*)w8862, "nevadaview.js:219 giant"},
{(const void*)w8866, "nevadaview.js:225 function"},
{(const void*)w8905, "nevadaview.js:272 tiedhorse"},
{(const void*)f8939, "nevadaview.js:339 r"},
{(const void*)w9135, "nevadasights.js:79 localcasino"},
{(const void*)w9163, "nevadasights.js:112 sternwheeler"},
{(const void*)w9289, "nevadalittles.js:98 yardsale"},
{(const void*)f9392, "nevadacity.js:51 leg3"},
{(const void*)w9419, "nevadacity.js:105 mulecorral"},
{(const void*)w9490, "africaplants.js:32 camel"},
{(const void*)w9517, "africahouses.js:10 floor5"},
{(const void*)w9522, "africahouses.js:39 add2"},
{(const void*)w9532, "africalittles.js:17 basin"},
{(const void*)w9630, "africalittles.js:98 function"},
{(const void*)w9649, "africaview.js:20 function"},
{(const void*)w9828, "africamarket.js:82 loading"},
{(const void*)w9893, "asiaview.js:196 boat"},
{(const void*)w10010, "asiaplaces.js:18 toddy"},
{(const void*)w10049, "asiaplaces.js:181 rainbow"},
{(const void*)w10060, "asiaplaces.js:193 greattemple"},
{(const void*)w10250, "africa.js:14 function"},
{(const void*)w10318, "asiabazaar.js:17 greens"},
{(const void*)w10356, "asiabazaar.js:55 function"},
{(const void*)w10370, "asiabazaar.js:72 function"},
{(const void*)w10406, "asia.js:61 species"},
{(const void*)w10416, "asia.js:101 species"},
{(const void*)w10432, "floridaview.js:13 function"},
{(const void*)w10440, "floridaview.js:23 liveoak"},
{(const void*)w10469, "floridaview.js:133 condo"},
{(const void*)w10473, "floridaview.js:143 X"},
{(const void*)w10647, "floridaplaces.js:42 levOf"},
{(const void*)w10718, "floridaplaces.js:209 function"},
{(const void*)w10796, "floridaplaces.js:290 function"},
{(const void*)w10840, "florida.js:7 N32"},
{(const void*)w10848, "florida.js:23 palms"},
{(const void*)w10880, "florida.js:84 function"},
{(const void*)w10907, "moonlock.js:21 locksNear"},
{(const void*)w10921, "moonplace.js:12 function"},
{(const void*)f11158, "mooncity.js:242 half5"},
{(const void*)w11177, "moonlockview.js:11 role"},
{(const void*)w11225, "moonsights.js:5 standing"},
{(const void*)w11283, "moonrest.js:11 function"},
{(const void*)w11545, "japanplaces.js:22 function"},
{(const void*)w11554, "japanplaces.js:32 function"},
{(const void*)w11587, "japanplaces.js:62 oysterrafts"},
{(const void*)w11632, "japanlittles.js:5 add7"},
{(const void*)w11675, "japanlittles.js:68 egrets"},
{(const void*)w11678, "japanlittles.js:71 higanbana"},
{(const void*)w11695, "japanlittles.js:88 kiosk"},
{(const void*)w11706, "japanlittles.js:97 koi"},
{(const void*)w11790, "japan.js:4 white"},
{(const void*)w11851, "stamps.js:13 with"},
{(const void*)f11863, "stamps.js:27 size2"},
{(const void*)w11884, "stamps.js:69 function"},
{(const void*)w11901, "rails.js:19 function"},
{(const void*)w12004, "moon.js:23 near"},
{(const void*)w12044, "moon.js:65 function"},
{(const void*)w12163, "moon.js:145 belt"},
{(const void*)w12358, "loose.js:45 bit"},
{(const void*)w12402, "scene.js:65 leafy"},
{(const void*)w12440, "scene.js:91 function"},
{(const void*)f12479, "scene.js:125 pts3"},
{(const void*)w12525, "scene.js:176 function"},
{(const void*)w12602, "sky.js:66 function"},
{(const void*)w12711, "traffic.js:136 back"},
{(const void*)w12813, "traffic.js:308 back"},
{(const void*)w12948, "traffic.js:553 front"},
{(const void*)w13015, "traffic.js:657 face"},
{(const void*)w13063, "eight.js:142 bonnet"},
{(const void*)f13085, "eight.js:378 q2"},
{(const void*)w13099, "eight.js:535 front"},
{(const void*)w13341, "icons.js:241 draw"},
{(const void*)w13399, "cars3.js:96 draw"},
{(const void*)f13407, "cars3.js:160 p"},
{(const void*)w13459, "cars2.js:183 function"},
{(const void*)w13494, "groupc.js:53 bonnet"},
{(const void*)w13527, "hoods.js:36 draw"},
{(const void*)f13560, "hoods.js:80 q2"},
{(const void*)w13643, "rules.js:40 function"},
{(const void*)w13753, "others.js:45 function"},
{(const void*)w13758, "others.js:52 function"},
{(const void*)w13871, "clocks.js:22 v"},
{(const void*)w13911, "clocks.js:205 norm2"},
{(const void*)w13942, "clocks.js:244 function"},
{(const void*)w14169, "shopwrecks.js:1 mesh"},
{(const void*)w14209, "shopthings.js:1 gears"},
{(const void*)w14252, "shopthings.js:27 tube"},
{(const void*)w14290, "shopthings.js:95 compressor"},
{(const void*)w14294, "shopthings.js:97 bottles"},
{(const void*)w14317, "shopthings.js:119 tins"},
{(const void*)w14358, "shopwrecks.js:62 function"},
{(const void*)w14524, "scene.js:445 breath"},
{(const void*)f14566, "scene.js:602 X"},
{(const void*)w14620, "crash.js:109 smoke"},
{(const void*)w14671, "strip.js:26 broken"},
{(const void*)w14755, "garage.js:48 function"},
{(const void*)w15093, "surroundlife.js:203 function"},
{(const void*)w15138, "surround.js:46 function"},
{(const void*)w15151, "surround.js:59 function"},
{(const void*)w15188, "surround.js:98 function"},
{(const void*)w15271, "surround.js:173 i_"},
{(const void*)w15272, "surround.js:176 constructor"},
{(const void*)w15318, "surround.js:246 dogs"},
{(const void*)w15333, "surround.js:263 one7"},
{(const void*)w15353, "station.js:37 takes"},
{(const void*)w15446, "station.js:210 wide"},
{(const void*)w15472, "radio.js:31 turn"},
{(const void*)w15475, "radio.js:34 function"},
{(const void*)w15501, "announcer.js:36 function"},
{(const void*)w15532, "announcer.js:66 function"},
{(const void*)w15577, "stage.js:74 function"},
{(const void*)w15586, "stage.js:105 function"},
{(const void*)w15673, "roadaid.js:41 step"},
{(const void*)w15748, "tour.js:160 function"},
{(const void*)w15844, "career.js:77 the"},
{(const void*)w15933, "career.js:300 function"},
{(const void*)w15971, "career.js:448 title"},
{(const void*)w16047, "career.js:513 function"},
{(const void*)w16078, "career.js:530 function"},
{(const void*)w16097, "career.js:552 function"},
{(const void*)w16099, "career.js:554 nosponsor"},
{(const void*)w16115, "career.js:578 rent"},
{(const void*)w16230, "career.js:910 function"},
{(const void*)w16364, "careerrun.js:78 function"},
{(const void*)w16391, "shopyard.js:5 dayOf4"},
{(const void*)w16518, "shopollie.js:1 LOW"},
{(const void*)w16672, "shopollie.js:180 function"},
{(const void*)w16729, "shophome.js:1 key"},
{(const void*)w16941, "shopshed.js:34 cheese"},
{(const void*)w16950, "shopshed.js:51 function"},
{(const void*)w16980, "shopshed.js:75 tyres"},
{(const void*)w17000, "shopshed.js:101 function"},
{(const void*)w17075, "shopacts.js:60 arch2"},
{(const void*)w17140, "shoplife.js:28 function"},
{(const void*)w17225, "shoplife.js:57 function"},
{(const void*)w17260, "shopsound.js:5 lim8"},
{(const void*)w17342, "shop.js:56 h"},
{(const void*)w17489, "shopdeal.js:55 function"},
{(const void*)w17616, "firstplaces.js:87 over"},
{(const void*)w17693, "firstevening.js:52 sleep"},
{(const void*)w17769, "firstevening.js:177 function"},
{(const void*)w17815, "tin.js:59 reach"},
{(const void*)w17843, "tin.js:107 function"},
{(const void*)w17863, "lastweek.js:41 function"},
{(const void*)w17877, "lastweek.js:66 function"},
{(const void*)w17927, "weekcard.js:60 trailer"},
{(const void*)w17963, "weekcard.js:99 live"},
{(const void*)w17998, "weekcard.js:119 back"},
{(const void*)w18096, "weekcard.js:184 function"},
{(const void*)w18160, "careerview.js:95 function"},
{(const void*)w18167, "careerview.js:106 function"},
{(const void*)w18233, "careerview.js:183 function"},
{(const void*)w18256, "careerview.js:203 function"},
{(const void*)w18314, "main.js:38 tuneOf"},
{(const void*)w18368, "main.js:214 function"},
{(const void*)w18431, "main.js:257 cycBox"},
{(const void*)g18447, "main.js:280 tiltNow"}, {(const void*)w18447, "main.js:280 tiltNow"},
{(const void*)w18473, "main.js:298 function"},
{(const void*)w18474, "main.js:301 road"},
{(const void*)w18517, "main.js:337 sky"},
{(const void*)w18630, "main.js:429 function"},
{(const void*)w18654, "main.js:430 function"},
{(const void*)w18685, "main.js:570 function"},
{(const void*)w18686, "main.js:571 function"},
{(const void*)g18695, "makerwork.js:6 take2"}, {(const void*)w18695, "makerwork.js:6 take2"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
