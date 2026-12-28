#include "game.hpp"
// function 8841
Value w164(const Call& c) { (void)c;   const Value c2_6628 = c.fn->held_()[0];  Value q2_6644 = c[0]; Value i_6645 = c[1]; 
return ({ const Value t1500 = c2_6628; const Value t1501 = element(t1500, (truthy(i_6645) ? TX(56) : TX(57))); ({ const Value t1502[] = {element(q2_6644, 0.0), element(q2_6644, 1.0)}; call(t1501, t1500, t1502, uint32_t(2)); }); });
}
// oval 9880
Value w239(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7195 = c.fn->held_()[0]; const Value X_7206 = c.fn->held_()[1]; const Value Y_7207 = c.fn->held_()[2]; const double m3_7200 = num(c.fn->held_()[3]); const Value col_7211 = c.fn->held_()[4]; const bool edge5_7209 = truthy(c.fn->held_()[5]); const Value ink_7204 = c.fn->held_()[6]; const double w0_7208 = num(c.fn->held_()[7]); const Value x_7202 = c.fn->held_()[8]; Box* ox_7212 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7201 = c.fn->held_()[10]; const double y_7203 = num(c.fn->held_()[11]); const Value mat5_7205 = c.fn->held_()[12];  Value a2_7249 = c[0]; Value b_7250 = c[1]; Value rx_7251 = c[2]; Value ry_7252 = c[3]; Value q2_7253 = c[4]; Value t2238 = c[5]; if (t2238.undef()) t2238 = Value(true); Value s2_7254 = t2238; 
(void)({ const Value t2239 = c2_7195; invoke(t2239, NM(148), SITE(1333), nullptr, uint32_t(0)); });
(void)({ const Value t2240 = c2_7195; ({ const Value t2241[] = {f229(a2_7249, x_7202, ox_7212, m3_7200, dir_7201), Value(f230(b_7250, y_7203, m3_7200)), Value(Jmax(0.5, (num(rx_7251) * m3_7200))), Value(Jmax(0.5, (num(ry_7252) * m3_7200))), Value(0.0), Value(0.0), Value(G.TAU8_338)}; invoke(t2240, NM(170), SITE(1334), t2241, uint32_t(7)); }); });
if (truthy(q2_7253)) {
{
(void)({ const Value t2242 = f231(q2_7253, mat5_7205); set(c2_7195, NM(49), t2242, SITE(1335)); t2242; });
(void)({ const Value t2243 = c2_7195; invoke(t2243, NM(74), SITE(1336), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t2244 = s2_7254; !truthy(t2244) ? t2244 : Value((edge5_7209 || !truthy(q2_7253))); }))) {
{
(void)({ const Value t2245 = ink_7204; set(c2_7195, NM(146), t2245, SITE(1337)); t2245; });
(void)({ const double t2246 = w0_7208; set(c2_7195, NM(147), Value(t2246), SITE(1338)); t2246; });
(void)({ const Value t2247 = c2_7195; invoke(t2247, NM(150), SITE(1339), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// church 12408
Value f333(Value K_8139, Value x_8140, Value y_8141, Value m3_8142, Value o_8143) { Globals& G = *now_; 
const Value t4000 = K_8139; needObject(t4000); Value c2_8144 = get(t4000, NM(127), SITE(2409)); Value css11_8145 = get(t4000, NM(359), SITE(2410)); Value mixc12_8146 = get(t4000, NM(360), SITE(2411)); Value L2_8147 = get(t4000, NM(97), SITE(2412)); Value mat5_8149 = ({ const Value t4002 = get(o_8143, NM(366), SITE(2413)); truthy(t4002) ? t4002 : ({ const Value t4001[] = {K_8139}; call(G.near2_457, undefined, t4001, uint32_t(1)); }); }); Value fl_8150 = ({ const Value t4003 = L2_8147; ({ const Value t4004[] = {f334(12.0, o_8143)}; invoke(t4003, NM(390), SITE(2414), t4004, uint32_t(1)); }); }); Value wall4_8151 = ({ const Value t4005[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_8149, undefined, t4005, uint32_t(1)); }); double top2_8152 = (15.0 + (5.0 * num(f334(1.0, o_8143)))); double w_8153 = 4.4; Value onion2_8154 = ({ const Value t4006 = get(o_8143, NM(476), SITE(2415)); !t4006.none() ? t4006 : Value(less(f334(2.0, o_8143), Value(0.5), 0)); }); Value cap3_8155 = ({ const Value t4007[] = {(truthy(onion2_8154) ? (less(f334(3.0, o_8143), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_8149, undefined, t4007, uint32_t(1)); }); Value ink_8158 = ({ const Value t4008 = get(o_8143, NM(365), SITE(2416)); truthy(t4008) ? t4008 : get(K_8139, NM(365), SITE(2417)); }); bool snow2_8159 = less(get(K_8139, NM(445), SITE(2418)), Value(0.3), 1);
(void)({ const Value t4009 = ink_8158; set(c2_8144, NM(146), t4009, SITE(2419)); t4009; });
(void)({ const double t4010 = (less(m3_8142, Value(2.5), 1) ? 1.0 : 0.7); set(c2_8144, NM(147), Value(t4010), SITE(2420)); t4010; });

(void)({ const Value t4011 = c2_8144; invoke(t4011, NM(148), SITE(2421), nullptr, uint32_t(0)); });
(void)({ const Value t4012 = c2_8144; ({ const Value t4013[] = {f335((w_8153 - 0.3), x_8140, m3_8142), Value(f336(6.4, y_8141, m3_8142)), Value((15.0 * num(m3_8142))), Value((6.8 * num(m3_8142)))}; invoke(t4012, NM(391), SITE(2422), t4013, uint32_t(4)); }); });
(void)f337(wall4_8151, c2_8144, wall4_8151, fl_8150, css11_8145);
(void)({ const Value t4014 = c2_8144; invoke(t4014, NM(148), SITE(2423), nullptr, uint32_t(0)); });
(void)({ const Value t4015 = c2_8144; ({ const Value t4016[] = {f335((w_8153 - 0.4), x_8140, m3_8142), Value(f336(6.2, y_8141, m3_8142))}; invoke(t4015, NM(149), SITE(2424), t4016, uint32_t(2)); }); });
(void)({ const Value t4017 = c2_8144; ({ const Value t4018[] = {f335(w_8153, x_8140, m3_8142), Value(f336(11.4, y_8141, m3_8142))}; invoke(t4017, NM(62), SITE(2425), t4018, uint32_t(2)); }); });
(void)({ const Value t4019 = c2_8144; ({ const Value t4020[] = {f335((w_8153 + 13.0), x_8140, m3_8142), Value(f336(11.4, y_8141, m3_8142))}; invoke(t4019, NM(62), SITE(2426), t4020, uint32_t(2)); }); });
(void)({ const Value t4021 = c2_8144; ({ const Value t4022[] = {f335((w_8153 + 15.4), x_8140, m3_8142), Value(f336(6.2, y_8141, m3_8142))}; invoke(t4021, NM(62), SITE(2427), t4022, uint32_t(2)); }); });
(void)f337((snow2_8159 ? ({ const Value t4023[] = {({ const Value t4024[] = {get(L2_8147, NM(287), SITE(2428)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L2_8147, NM(389), SITE(2429))))))}; call(mixc12_8146, undefined, t4024, uint32_t(3)); })}; call(css11_8145, undefined, t4023, uint32_t(1)); }) : ({ const Value t4025[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_8149, undefined, t4025, uint32_t(1)); })), c2_8144, wall4_8151, fl_8150, css11_8145);
if (less(m3_8142, Value(0.8), 1)) {
{
(void)({ const Value t4033 = ({ const Value t4026[] = {({ const Value t4027[] = {({ const Value t4028[] = {({ const Value t4029 = L2_8147; ({ const Value t4030[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t4029, NM(393), SITE(2430), t4030, uint32_t(1)); }); }), get(L2_8147, NM(287), SITE(2431)), Value(0.3)}; call(mixc12_8146, undefined, t4028, uint32_t(3)); }), G.WARM4_452, Value((0.7 * num(({ const Value t4031 = L2_8147; ({ const Value t4032[] = {f334(13.0, o_8143), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t4031, NM(84), SITE(2432), t4032, uint32_t(4)); }); }))))}; call(mixc12_8146, undefined, t4027, uint32_t(3)); })}; call(css11_8145, undefined, t4026, uint32_t(1)); }); set(c2_8144, NM(49), t4033, SITE(2433)); t4033; });
{ double e_8166 = 0.0;
for (; (e_8166 < 4.0); (e_8166 = (e_8166 + 1.0))) {
{
(void)({ const Value t4035 = c2_8144; invoke(t4035, NM(148), SITE(2434), nullptr, uint32_t(0)); });
(void)({ const Value t4036 = c2_8144; ({ const Value t4037[] = {f335(((w_8153 + 2.0) + (e_8166 * 3.2)), x_8140, m3_8142), Value(f336(4.0, y_8141, m3_8142)), Value((0.9 * num(m3_8142))), Value((2.4 * num(m3_8142)))}; invoke(t4036, NM(391), SITE(2435), t4037, uint32_t(4)); }); });
(void)({ const Value t4038 = c2_8144; ({ const Value t4039[] = {f335(((w_8153 + 2.45) + (e_8166 * 3.2)), x_8140, m3_8142), Value(f336(4.0, y_8141, m3_8142)), Value((0.45 * num(m3_8142))), Value(M_PI), Value(0.0)}; invoke(t4038, NM(162), SITE(2436), t4039, uint32_t(5)); }); });
(void)({ const Value t4040 = c2_8144; invoke(t4040, NM(74), SITE(2437), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t4041 = c2_8144; invoke(t4041, NM(148), SITE(2438), nullptr, uint32_t(0)); });
(void)({ const Value t4042 = c2_8144; ({ const Value t4043[] = {f335(0.0, x_8140, m3_8142), Value(f336(top2_8152, y_8141, m3_8142)), Value((w_8153 * num(m3_8142))), Value(((top2_8152 + 0.4) * num(m3_8142)))}; invoke(t4042, NM(391), SITE(2439), t4043, uint32_t(4)); }); });
(void)f337(wall4_8151, c2_8144, wall4_8151, fl_8150, css11_8145);
(void)({ const Value t4044 = c2_8144; invoke(t4044, NM(148), SITE(2440), nullptr, uint32_t(0)); });
if (truthy(onion2_8154)) {
{
(void)({ const Value t4045 = c2_8144; ({ const Value t4046[] = {f335((-0.4), x_8140, m3_8142), Value(f336(top2_8152, y_8141, m3_8142))}; invoke(t4045, NM(149), SITE(2441), t4046, uint32_t(2)); }); });
(void)({ const Value t4047 = c2_8144; ({ const Value t4048[] = {f335((w_8153 + 0.4), x_8140, m3_8142), Value(f336(top2_8152, y_8141, m3_8142))}; invoke(t4047, NM(62), SITE(2442), t4048, uint32_t(2)); }); });
(void)({ const Value t4049 = c2_8144; ({ const Value t4050[] = {f335((w_8153 - 0.3), x_8140, m3_8142), Value(f336((top2_8152 + 0.8), y_8141, m3_8142))}; invoke(t4049, NM(62), SITE(2443), t4050, uint32_t(2)); }); });
(void)({ const Value t4051 = c2_8144; ({ const Value t4052[] = {f335((w_8153 + 1.2), x_8140, m3_8142), Value(f336((top2_8152 + 2.6), y_8141, m3_8142)), f335((w_8153 - 0.2), x_8140, m3_8142), Value(f336((top2_8152 + 4.0), y_8141, m3_8142)), f335(((w_8153 / 2.0) + 0.45), x_8140, m3_8142), Value(f336((top2_8152 + 4.9), y_8141, m3_8142))}; invoke(t4051, NM(477), SITE(2444), t4052, uint32_t(6)); }); });
(void)({ const Value t4053 = c2_8144; ({ const Value t4054[] = {f335(((w_8153 / 2.0) + 0.5), x_8140, m3_8142), Value(f336((top2_8152 + 6.0), y_8141, m3_8142))}; invoke(t4053, NM(62), SITE(2445), t4054, uint32_t(2)); }); });
(void)({ const Value t4055 = c2_8144; ({ const Value t4056[] = {f335(((w_8153 / 2.0) + 1.0), x_8140, m3_8142), Value(f336((top2_8152 + 6.8), y_8141, m3_8142)), f335(((w_8153 / 2.0) + 0.3), x_8140, m3_8142), Value(f336((top2_8152 + 7.4), y_8141, m3_8142)), f335((w_8153 / 2.0), x_8140, m3_8142), Value(f336((top2_8152 + 9.2), y_8141, m3_8142))}; invoke(t4055, NM(477), SITE(2446), t4056, uint32_t(6)); }); });
(void)({ const Value t4057 = c2_8144; ({ const Value t4058[] = {f335(((w_8153 / 2.0) - 0.3), x_8140, m3_8142), Value(f336((top2_8152 + 7.4), y_8141, m3_8142)), f335(((w_8153 / 2.0) - 1.0), x_8140, m3_8142), Value(f336((top2_8152 + 6.8), y_8141, m3_8142)), f335(((w_8153 / 2.0) - 0.5), x_8140, m3_8142), Value(f336((top2_8152 + 6.0), y_8141, m3_8142))}; invoke(t4057, NM(477), SITE(2447), t4058, uint32_t(6)); }); });
(void)({ const Value t4059 = c2_8144; ({ const Value t4060[] = {f335(((w_8153 / 2.0) - 0.45), x_8140, m3_8142), Value(f336((top2_8152 + 4.9), y_8141, m3_8142))}; invoke(t4059, NM(62), SITE(2448), t4060, uint32_t(2)); }); });
(void)({ const Value t4061 = c2_8144; ({ const Value t4062[] = {f335(0.2, x_8140, m3_8142), Value(f336((top2_8152 + 4.0), y_8141, m3_8142)), f335((-1.2), x_8140, m3_8142), Value(f336((top2_8152 + 2.6), y_8141, m3_8142)), f335(0.3, x_8140, m3_8142), Value(f336((top2_8152 + 0.8), y_8141, m3_8142))}; invoke(t4061, NM(477), SITE(2449), t4062, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t4063 = c2_8144; ({ const Value t4064[] = {f335((-0.5), x_8140, m3_8142), Value(f336(top2_8152, y_8141, m3_8142))}; invoke(t4063, NM(149), SITE(2450), t4064, uint32_t(2)); }); });
(void)({ const Value t4065 = c2_8144; ({ const Value t4066[] = {f335((w_8153 / 2.0), x_8140, m3_8142), Value(f336(((top2_8152 + 12.0) + (5.0 * num(f334(4.0, o_8143)))), y_8141, m3_8142))}; invoke(t4065, NM(62), SITE(2451), t4066, uint32_t(2)); }); });
(void)({ const Value t4067 = c2_8144; ({ const Value t4068[] = {f335((w_8153 + 0.5), x_8140, m3_8142), Value(f336(top2_8152, y_8141, m3_8142))}; invoke(t4067, NM(62), SITE(2452), t4068, uint32_t(2)); }); });
}
}
(void)f337(cap3_8155, c2_8144, wall4_8151, fl_8150, css11_8145);
double tip2_8161 = (truthy(onion2_8154) ? (top2_8152 + 9.2) : ((top2_8152 + 12.0) + (5.0 * num(f334(4.0, o_8143)))));
(void)({ const Value t4069 = c2_8144; invoke(t4069, NM(148), SITE(2453), nullptr, uint32_t(0)); });
(void)({ const Value t4070 = c2_8144; ({ const Value t4071[] = {f335((w_8153 / 2.0), x_8140, m3_8142), Value(f336(tip2_8161, y_8141, m3_8142))}; invoke(t4070, NM(149), SITE(2454), t4071, uint32_t(2)); }); });
(void)({ const Value t4072 = c2_8144; ({ const Value t4073[] = {f335((w_8153 / 2.0), x_8140, m3_8142), Value(f336((tip2_8161 + 1.7), y_8141, m3_8142))}; invoke(t4072, NM(62), SITE(2455), t4073, uint32_t(2)); }); });
if (less(m3_8142, Value(1.2), 1)) {
{
(void)({ const Value t4074 = c2_8144; ({ const Value t4075[] = {f335(((w_8153 / 2.0) - 0.5), x_8140, m3_8142), Value(f336((tip2_8161 + 1.1), y_8141, m3_8142))}; invoke(t4074, NM(149), SITE(2456), t4075, uint32_t(2)); }); });
(void)({ const Value t4076 = c2_8144; ({ const Value t4077[] = {f335(((w_8153 / 2.0) + 0.5), x_8140, m3_8142), Value(f336((tip2_8161 + 1.1), y_8141, m3_8142))}; invoke(t4076, NM(62), SITE(2457), t4077, uint32_t(2)); }); });
}
}
(void)({ const Value t4078 = c2_8144; invoke(t4078, NM(150), SITE(2458), nullptr, uint32_t(0)); });
if (less(m3_8142, Value(1.0), 1)) {
{
(void)({ const Value t4079 = c2_8144; invoke(t4079, NM(148), SITE(2459), nullptr, uint32_t(0)); });
(void)({ const Value t4080 = c2_8144; ({ const Value t4081[] = {f335((w_8153 / 2.0), x_8140, m3_8142), Value(f336((top2_8152 - 2.0), y_8141, m3_8142)), Value((1.1 * num(m3_8142))), Value(0.0), Value(G.TAU12_450)}; invoke(t4080, NM(162), SITE(2460), t4081, uint32_t(5)); }); });
(void)({ const Value t4083 = ({ const Value t4082[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_8149, undefined, t4082, uint32_t(1)); }); set(c2_8144, NM(49), t4083, SITE(2461)); t4083; });
(void)({ const Value t4084 = c2_8144; invoke(t4084, NM(74), SITE(2462), nullptr, uint32_t(0)); });
(void)({ const double t4085 = 0.7; set(c2_8144, NM(147), Value(t4085), SITE(2463)); t4085; });
(void)({ const Value t4086 = c2_8144; invoke(t4086, NM(150), SITE(2464), nullptr, uint32_t(0)); });
double t_8167 = ({ double t4087 = (num(get(get(K_8139, NM(310), SITE(2465)), NM(89), SITE(2466))) / 12.0); (t4087 * G.TAU12_450); }); double u_8168 = ({ Value t4088 = get(get(K_8139, NM(310), SITE(2467)), NM(89), SITE(2468)); (num(t4088) * G.TAU12_450); });
(void)({ const Value t4089 = c2_8144; invoke(t4089, NM(148), SITE(2469), nullptr, uint32_t(0)); });
(void)({ const Value t4090 = c2_8144; ({ const Value t4091[] = {f335((w_8153 / 2.0), x_8140, m3_8142), Value(f336((top2_8152 - 2.0), y_8141, m3_8142))}; invoke(t4090, NM(149), SITE(2470), t4091, uint32_t(2)); }); });
(void)({ const Value t4092 = c2_8144; ({ const Value t4093[] = {({ Value t4094 = f335((w_8153 / 2.0), x_8140, m3_8142); add(t4094, Value(((std::sin(t_8167) * 0.6) * num(m3_8142)))); }), Value(({ double t4095 = f336((top2_8152 - 2.0), y_8141, m3_8142); (t4095 - ((std::cos(t_8167) * 0.6) * num(m3_8142))); }))}; invoke(t4092, NM(62), SITE(2471), t4093, uint32_t(2)); }); });
(void)({ const Value t4096 = c2_8144; ({ const Value t4097[] = {f335((w_8153 / 2.0), x_8140, m3_8142), Value(f336((top2_8152 - 2.0), y_8141, m3_8142))}; invoke(t4096, NM(149), SITE(2472), t4097, uint32_t(2)); }); });
(void)({ const Value t4098 = c2_8144; ({ const Value t4099[] = {({ Value t4100 = f335((w_8153 / 2.0), x_8140, m3_8142); add(t4100, Value(((std::sin(u_8168) * 0.9) * num(m3_8142)))); }), Value(({ double t4101 = f336((top2_8152 - 2.0), y_8141, m3_8142); (t4101 - ((std::cos(u_8168) * 0.9) * num(m3_8142))); }))}; invoke(t4098, NM(62), SITE(2473), t4099, uint32_t(2)); }); });
(void)({ const Value t4102 = TX(47); set(c2_8144, NM(146), t4102, SITE(2474)); t4102; });
(void)({ const Value t4103 = c2_8144; invoke(t4103, NM(150), SITE(2475), nullptr, uint32_t(0)); });
(void)({ const Value t4104 = ink_8158; set(c2_8144, NM(146), t4104, SITE(2476)); t4104; });
(void)({ const Value t4109 = ({ const Value t4105[] = {({ const Value t4106[] = {({ const Value t4107 = L2_8147; ({ const Value t4108[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t4107, NM(393), SITE(2477), t4108, uint32_t(1)); }); }), get(L2_8147, NM(287), SITE(2478)), Value(0.3)}; call(mixc12_8146, undefined, t4106, uint32_t(3)); })}; call(css11_8145, undefined, t4105, uint32_t(1)); }); set(c2_8144, NM(49), t4109, SITE(2479)); t4109; });
(void)({ const Value t4110 = c2_8144; ({ const Value t4111[] = {f335(((w_8153 / 2.0) - 0.5), x_8140, m3_8142), Value(f336((top2_8152 - 4.0), y_8141, m3_8142)), m3_8142, Value((1.7 * num(m3_8142)))}; invoke(t4110, NM(73), SITE(2480), t4111, uint32_t(4)); }); });
(void)({ const Value t4112 = c2_8144; invoke(t4112, NM(148), SITE(2481), nullptr, uint32_t(0)); });
(void)({ const Value t4113 = c2_8144; ({ const Value t4114[] = {f335(((w_8153 / 2.0) - 0.7), x_8140, m3_8142), Value(f336(2.0, y_8141, m3_8142)), Value((1.4 * num(m3_8142))), Value((2.4 * num(m3_8142)))}; invoke(t4113, NM(391), SITE(2482), t4114, uint32_t(4)); }); });
(void)({ const Value t4115 = c2_8144; ({ const Value t4116[] = {f335((w_8153 / 2.0), x_8140, m3_8142), Value(f336(2.0, y_8141, m3_8142)), Value((0.7 * num(m3_8142))), Value(M_PI), Value(0.0)}; invoke(t4115, NM(162), SITE(2483), t4116, uint32_t(5)); }); });
(void)({ const Value t4118 = ({ const Value t4117[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_8149, undefined, t4117, uint32_t(1)); }); set(c2_8144, NM(49), t4118, SITE(2484)); t4118; });
(void)({ const Value t4119 = c2_8144; invoke(t4119, NM(74), SITE(2485), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// high4 18029
Value f399(Value x2_8728, Value humps_8638, double m3_8629, Value X_8627, Value E2_8635, Value H5_8633, Value G14_8634) { Globals& G = *now_; 
Value q2_8729 = f398(x2_8728, m3_8629, X_8627, E2_8635, H5_8633, G14_8634);
for (Walk t5511(humps_8638); t5511.next();) { const Value t5512 = listOf(t5511.now()); Value c0_8730 = element(t5512, 0.0); Value half5_8731 = element(t5512, 1.0); Value H6_8732 = element(t5512, 2.0);
{
double u_8733 = ((num(x2_8728) - num(c0_8730)) / num(half5_8731));
if ((std::fabs(u_8733) < 1.0)) {
{
double w_8734 = (G.PI3_556 / num(half5_8731));
(void)({ const Value t5513 = q2_8729; const Value t5514 = Value(0.0); const Value t5515 = element(t5513, t5514); const Value t5516 = add(t5515, Value(((num(H6_8732) * (1.0 + std::cos((G.PI3_556 * u_8733)))) / 2.0))); put(t5513, t5514, t5516); t5516; });
(void)({ const Value t5517 = q2_8729; const Value t5518 = Value(1.0); const Value t5519 = element(t5517, t5518); const double t5520 = (num(t5519) - (({ double t5521 = (num(H6_8732) * w_8734); (t5521 * std::sin((G.PI3_556 * u_8733))); }) / 2.0)); put(t5517, t5518, Value(t5520)); t5520; });
(void)({ const Value t5522 = q2_8729; const Value t5523 = Value(2.0); const Value t5524 = element(t5522, t5523); const double t5525 = (num(t5524) - (({ double t5526 = ((num(H6_8732) * w_8734) * w_8734); (t5526 * std::cos((G.PI3_556 * u_8733))); }) / 2.0)); put(t5522, t5523, Value(t5525)); t5525; });
}
}
}
}
return q2_8729;
}
Value w399(const Call& c) { (void)c; const Value humps_8638 = c.fn->held_()[0]; const double m3_8629 = num(c.fn->held_()[1]); const Value X_8627 = c.fn->held_()[2]; const Value E2_8635 = c.fn->held_()[3]; const Value H5_8633 = c.fn->held_()[4]; const Value G14_8634 = c.fn->held_()[5]; return Value(f399(c[0], humps_8638, m3_8629, X_8627, E2_8635, H5_8633, G14_8634)); }
// function 18217
Value w428(const Call& c) { (void)c;   const Value high4_8640 = c.fn->held_()[0]; const double y_8856 = num(c.fn->held_()[1]); const Value humps_8638 = c.fn->held_()[2]; const double m3_8629 = num(c.fn->held_()[3]); const Value X_8627 = c.fn->held_()[4]; const Value E2_8635 = c.fn->held_()[5]; const Value H5_8633 = c.fn->held_()[6]; const Value G14_8634 = c.fn->held_()[7];  Value u_8858 = c[0]; 
return Value(std::fabs(num(element(f399(add(Value(y_8856), u_8858), humps_8638, m3_8629, X_8627, E2_8635, H5_8633, G14_8634), 1.0))));
}
// function 18493
Value w526(const Call& c) { (void)c;   const double x_9161 = num(c.fn->held_()[0]);  Value w_9162 = c[0]; 
return Value((less(Value(x_9161), get(w_9162, NM(0), SITE(3777)), 3) && less(Value(x_9161), get(w_9162, NM(85), SITE(3778)), 0)));
}
// fowl 24349
Value f638(Value c2_10258, Value name_10259, Value x_10260, Value y_10261, Value m0_10262, Value o_10263) { Globals& G = *now_; if (missing(o_10263)) o_10263 = Value(object()); 
Value q2_10264 = element(G.FOWL_760, name_10259); double m3_10265 = (num(m0_10262) * num(({ const Value t9205 = get(o_10263, NM(88), SITE(6041)); truthy(t9205) ? t9205 : Value(1.0); }))); Value chick_10266 = ({ const bool t9207 = less(({ const Value t9206 = get(o_10263, NM(88), SITE(6042)); truthy(t9206) ? t9206 : Value(1.0); }), Value(0.5), 0); !t9207 ? Value(t9207) : get(q2_10264, NM(788), SITE(6043)); }); Value H5_10267 = ({ Value t9208 = element(get(q2_10264, NM(103), SITE(6044)), 1.0); add(t9208, element(get(q2_10264, NM(103), SITE(6045)), 2.0)); }); double px3_10268 = (num(H5_10267) * m3_10265); Value id_10269 = ({ const Value t9209[] = {o_10263}; call(G.seedOf_751, undefined, t9209, uint32_t(1)); }); Value T4_10270 = ({ const Value t9210 = get(o_10263, NM(90), SITE(6046)); !t9210.none() ? t9210 : Value(0.0); }); bool fine_10271 = (px3_10268 > 9.0); bool near11_10272 = (px3_10268 > 17.0); bool close3_10273 = (px3_10268 > 34.0); double lw_10274 = (num(({ const Value t9211 = get(o_10263, NM(32), SITE(6047)); truthy(t9211) ? t9211 : Value(0.8); })) / m3_10265); Value line8_10275 = ({ const Value t9212 = get(o_10263, NM(92), SITE(6048)); truthy(t9212) ? t9212 : G.INK_757; }); Value w_10276 = ({ const Value t9213[] = {({ const Value t9214 = get(o_10263, NM(681), SITE(6049)); truthy(t9214) ? t9214 : Value(0.0); })}; call(G.clamp_24, undefined, t9213, uint32_t(1)); }); Value fly3_10277 = ({ const Value t9215[] = {w_10276, Value(0.15), Value(0.8)}; call(G.ease_27, undefined, t9215, uint32_t(3)); }); bool step3_10278 = (({ Value t9216 = get(o_10263, NM(93), SITE(6050)); !equal(t9216, ({ 0.0; undefined; })); }) && less(w_10276, Value(0.3), 0)); Value sexy_10279 = ({ const Value t9217[] = {id_10269, Value(71.0)}; call(G.hash_28, undefined, t9217, uint32_t(2)); });
Value suit2_10280 = get(o_10263, NM(112), SITE(6051)); Value coat3_10281 = ({ const Value t9225 = ({ const Value t9220 = ({ const Value t9219 = ({ const bool t9218 = !truthy(suit2_10280); !t9218 ? Value(t9218) : get(o_10263, NM(91), SITE(6052)); }); !truthy(t9219) ? t9219 : Value(!truthy(chick_10266)); }); !truthy(t9220) ? t9220 : Value(!truthy(get(o_10263, NM(732), SITE(6053)))); }); !truthy(t9225) ? t9225 : ({ Value t9224 = get(q2_10264, NM(789), SITE(6054)); element(t9224, ({ const Value t9221[] = {Value(({ Value t9223 = ({ const Value t9222[] = {id_10269, Value(41.0)}; call(G.hash_28, undefined, t9222, uint32_t(2)); }); (num(t9223) * num(lengthOf(get(q2_10264, NM(789), SITE(6055)), SITE(6056)))); }))}; call(G.floor_719, undefined, t9221, uint32_t(1)); })); }); }); Value C3_10282 = (truthy(chick_10266) ? listed({({ const Value t9226 = get(o_10263, NM(74), SITE(6057)); truthy(t9226) ? t9226 : TX(549); }), TX(550), TX(551), ({ const Value t9227 = get(o_10263, NM(74), SITE(6058)); truthy(t9227) ? t9227 : TX(549); })}) : (truthy(coat3_10281) ? ({ const Value t9228 = coat3_10281; ({ const Value t9229[] = {Value(function(w639, "", 1, {o_10263}, 2))}; invoke(t9228, NM(41), SITE(6059), t9229, uint32_t(1)); }); }) : (truthy(({ const Value t9236 = suit2_10280; truthy(t9236) ? t9236 : ({ const bool t9235 = less(lengthOf(get(q2_10264, NM(789), SITE(6067)), SITE(6068)), Value(1.0), 1); !t9235 ? Value(t9235) : get(o_10263, NM(74), SITE(6069)); }); })) ? listed({get(o_10263, NM(74), SITE(6060)), ({ const Value t9230[] = {get(o_10263, NM(74), SITE(6061)), TX(552), Value(0.22)}; call(G.blend2_725, undefined, t9230, uint32_t(3)); }), ({ const Value t9231[] = {get(o_10263, NM(74), SITE(6062)), TX(552), Value(0.6)}; call(G.blend2_725, undefined, t9231, uint32_t(3)); }), ({ const Value t9232 = get(o_10263, NM(651), SITE(6063)); truthy(t9232) ? t9232 : get(o_10263, NM(74), SITE(6064)); })}) : ({ const Value t9233 = element(get(q2_10264, NM(789), SITE(6065)), 0.0); ({ const Value t9234[] = {Value(function(w640, "", 1, {o_10263}, 2))}; invoke(t9233, NM(41), SITE(6066), t9234, uint32_t(1)); }); })))); Value base9_10284 = element(C3_10282, 0.0); Value back4_10285 = element(C3_10282, 1.0); Value tipc_10286 = element(C3_10282, 2.0); Value headc_10287 = element(C3_10282, 3.0); Value breast_10288 = ({ const Value t9237 = element(C3_10282, 4.0); truthy(t9237) ? t9237 : element(C3_10282, 0.0); }); Value out7_10289 = ({ const Value t9238[] = {base9_10284, TX(459), Value(0.8)}; call(G.blend2_725, undefined, t9238, uint32_t(3)); });
const Value t9239 = listOf(get(q2_10264, NM(343), SITE(6070))); Value bx2_10290 = element(t9239, 0.0); Value by0_10291 = element(t9239, 1.0); Value a2_10292 = element(t9239, 2.0); Value b_10293 = element(t9239, 3.0); Value tilt0_10294 = element(t9239, 4.0); double crouch_10295 = (({ Value t9241 = ({ const Value t9240 = get(o_10263, NM(102), SITE(6071)); truthy(t9240) ? t9240 : Value(0.0); }); (num(t9241) * num(element(get(q2_10264, NM(790), SITE(6072)), 1.0))); }) * 0.5); Value flare_10296 = ({ const Value t9242 = get(o_10263, NM(791), SITE(6073)); truthy(t9242) ? t9242 : Value(0.0); }); double by2_10297 = ({ double t9245 = (num(by0_10291) - crouch_10295); (t9245 + (step3_10278 ? ((num(({ const Value t9243[] = {({ const Value t9244[] = {get(o_10263, NM(93), SITE(6074))}; call(G.sin3_711, undefined, t9244, uint32_t(1)); })}; call(G.abs2_715, undefined, t9243, uint32_t(1)); })) * 0.012) * num(H5_10267)) : 0.0)); }); Value tilt2_10298 = ({ Value t9251 = ({ Value t9248 = ({ const Value t9246[] = {tilt0_10294, Value((0.04 + (num(({ const Value t9247 = get(o_10263, NM(792), SITE(6075)); truthy(t9247) ? t9247 : Value(0.0); })) * 0.35))), fly3_10277}; call(G.mix_25, undefined, t9246, uint32_t(3)); }); add(t9248, Value((num(flare_10296) * 0.85))); }); add(t9251, Value((truthy(({ const bool t9250 = step3_10278; !t9250 ? Value(t9250) : get(q2_10264, NM(793), SITE(6077)); })) ? (0.05 * num(({ const Value t9249[] = {get(o_10263, NM(93), SITE(6076))}; call(G.sin3_711, undefined, t9249, uint32_t(1)); }))) : 0.0))); }); Value ct_10299 = ({ const Value t9252[] = {tilt2_10298}; call(G.cos3_712, undefined, t9252, uint32_t(1)); }); Value st4_10300 = ({ const Value t9253[] = {tilt2_10298}; call(G.sin3_711, undefined, t9253, uint32_t(1)); }); Value legs_10302 = ({ const Value t9254 = get(o_10263, NM(115), SITE(6078)); !t9254.none() ? t9254 : Value((less(w_10276, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_10303 = ({ const Value t9255[] = {({ const Value t9256 = get(o_10263, NM(737), SITE(6079)); truthy(t9256) ? t9256 : Value(0.0); })}; call(G.clamp_24, undefined, t9255, uint32_t(1)); }); Value jerk_10304 = ((((near11_10272 && !step3_10278) && !truthy(eat_10303)) && !truthy(w_10276)) ? ({ const Value t9257[] = {id_10269, ({ const Value t9258[] = {Value(({ double t9259 = (num(T4_10270) * 0.9); (t9259 + (num(id_10269) * 0.3)); }))}; call(G.floor_719, undefined, t9258, uint32_t(1)); }), Value(72.0)}; call(G.hash_28, undefined, t9257, uint32_t(3)); }) : Value(0.5)); double bob_10305 = (truthy(({ const bool t9264 = step3_10278; !t9264 ? Value(t9264) : get(q2_10264, NM(172), SITE(6081)); })) ? ({ double t9263 = (0.035 * num(H5_10267)); (t9263 * num(({ const Value t9260 = Value(function(w643, "", 1, {}, 2)); ({ const Value t9261[] = {Value(Jmod(({ Value t9262 = get(o_10263, NM(93), SITE(6080)); (num(t9262) / num(G.PI4_720)); }), 1.0))}; call(t9260, undefined, t9261, uint32_t(1)); }); }))); }) : 0.0); double pick7_10306 = (truthy(eat_10303) ? (0.5 + (0.5 * num(({ const Value t9265[] = {add(Value((num(T4_10270) * 9.0)), id_10269)}; call(G.sin3_711, undefined, t9265, uint32_t(1)); })))) : 0.0); Value preen_10307 = ((((near11_10272 && !step3_10278) && !truthy(eat_10303)) && !truthy(w_10276)) ? ({ const Value t9266[] = {T4_10270, id_10269, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_750, undefined, t9266, uint32_t(8)); }) : Value(0.0));
Value hx7_10308 = add(element(get(q2_10264, NM(103), SITE(6082)), 0.0), Value(bob_10305)); Value hy2_10309 = Value((num(element(get(q2_10264, NM(103), SITE(6083)), 1.0)) - crouch_10295)); Value ha_10310 = Value(((num(jerk_10304) - 0.5) * 0.3));
const Value t9268 = listOf(({ Value t9267 = element(get(q2_10264, NM(794), SITE(6084)), 0.0); f642(t9267, element(get(q2_10264, NM(794), SITE(6085)), 1.0), bx2_10290, ct_10299, st4_10300, by2_10297); })); Value fx2_10311 = element(t9268, 0.0); Value fy2_10312 = element(t9268, 1.0);
(void)(hx7_10308 = ({ const Value t9269[] = {hx7_10308, fx2_10311, fly3_10277}; call(G.mix_25, undefined, t9269, uint32_t(3)); }));
(void)(hy2_10309 = ({ const Value t9270[] = {hy2_10309, fy2_10312, fly3_10277}; call(G.mix_25, undefined, t9270, uint32_t(3)); }));
(void)(ha_10310 = ({ const Value t9271[] = {ha_10310, Value(({ double t9272 = (num(tilt2_10298) * 0.3); (t9272 + (truthy(flare_10296) ? ((-0.35) * num(flare_10296)) : 0.0)); })), fly3_10277}; call(G.mix_25, undefined, t9271, uint32_t(3)); }));
if (truthy(eat_10303)) {
{
(void)(hx7_10308 = ({ const Value t9273[] = {hx7_10308, ({ Value t9275 = ({ Value t9274 = add(bx2_10290, Value((num(a2_10292) * 0.75))); add(t9274, Value((num(element(get(q2_10264, NM(795), SITE(6086)), 0.0)) * 0.4))); }); add(t9275, Value((0.1 * num(H5_10267)))); }), eat_10303}; call(G.mix_25, undefined, t9273, uint32_t(3)); }));
(void)(hy2_10309 = ({ const Value t9276[] = {hy2_10309, Value(({ double t9278 = ({ double t9277 = (num(element(get(q2_10264, NM(795), SITE(6087)), 0.0)) * 0.8); (t9277 + (num(element(get(q2_10264, NM(103), SITE(6088)), 2.0)) * 0.6)); }); (t9278 + ((0.1 * num(H5_10267)) * (1.0 - pick7_10306))); })), eat_10303}; call(G.mix_25, undefined, t9276, uint32_t(3)); }));
(void)(ha_10310 = ({ const Value t9279[] = {ha_10310, Value((-1.15)), eat_10303}; call(G.mix_25, undefined, t9279, uint32_t(3)); }));
}
}
if (truthy(preen_10307)) {
{
(void)(hx7_10308 = ({ const Value t9280[] = {hx7_10308, add(bx2_10290, Value((num(a2_10292) * 0.15))), preen_10307}; call(G.mix_25, undefined, t9280, uint32_t(3)); }));
(void)(hy2_10309 = ({ const Value t9281[] = {hy2_10309, Value((by2_10297 + (num(b_10293) * 1.35))), preen_10307}; call(G.mix_25, undefined, t9281, uint32_t(3)); }));
(void)(ha_10310 = ({ const Value t9282[] = {ha_10310, Value((-0.7)), preen_10307}; call(G.mix_25, undefined, t9282, uint32_t(3)); }));
}
}
double turned3_10313 = (less(preen_10307, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t9283 = c2_10258; invoke(t9283, NM(54), SITE(6089), nullptr, uint32_t(0)); });
(void)({ const Value t9284 = c2_10258; ({ const Value t9285[] = {x_10260, y_10261}; invoke(t9284, NM(120), SITE(6090), t9285, uint32_t(2)); }); });
if (truthy(get(o_10263, NM(323), SITE(6091)))) {
(void)({ const Value t9286 = c2_10258; ({ const Value t9287[] = {Value((-num(get(o_10263, NM(323), SITE(6092)))))}; invoke(t9286, NM(124), SITE(6093), t9287, uint32_t(1)); }); });
}
(void)({ const Value t9288 = c2_10258; ({ const Value t9289[] = {Value((num(({ const Value t9290 = get(o_10263, NM(121), SITE(6094)); truthy(t9290) ? t9290 : Value(1.0); })) * m3_10265)), Value((-m3_10265))}; invoke(t9288, NM(122), SITE(6095), t9289, uint32_t(2)); }); });
(void)({ const Value t9292 = ({ const Value t9291 = TX(51); set(c2_10258, NM(126), t9291, SITE(6096)); t9291; }); set(c2_10258, NM(125), t9292, SITE(6097)); t9292; });
Value al_10314 = get(c2_10258, NM(72), SITE(6098));
if (truthy(({ const bool t9293 = step3_10278; !t9293 ? Value(t9293) : get(q2_10264, NM(796), SITE(6099)); }))) {
(void)({ const Value t9294 = c2_10258; ({ const Value t9295[] = {Value(0.0), Value((0.035 * num(({ const Value t9296[] = {({ const Value t9297[] = {get(o_10263, NM(93), SITE(6100))}; call(G.sin3_711, undefined, t9297, uint32_t(1)); })}; call(G.abs2_715, undefined, t9296, uint32_t(1)); }))))}; invoke(t9294, NM(120), SITE(6101), t9295, uint32_t(2)); }); });
}
const Value t9298 = listOf(get(q2_10264, NM(790), SITE(6102))); Value lx2_10316 = element(t9298, 0.0); Value heel_10317 = element(t9298, 1.0); Value lt_10318 = element(t9298, 2.0); Value lcol_10319 = element(t9298, 3.0); double hipY_10320 = (num(by0_10291) - (num(b_10293) * 0.55)); Value LEG_10321 = (truthy(suit2_10280) ? get(suit2_10280, NM(752), SITE(6103)) : (truthy(chick_10266) ? TX(553) : f641(lcol_10319, o_10263)));
double L2_10323 = ((num(get(q2_10264, NM(322), SITE(6104))) / 2.0) * 0.9); Value f3_10324 = ({ const Value t9299 = get(o_10263, NM(797), SITE(6105)); truthy(t9299) ? t9299 : Value(0.0); }); Value amp_10325 = ({ const Value t9300 = get(o_10263, NM(590), SITE(6106)); !t9300.none() ? t9300 : Value(0.9); }); double rise_10326 = (less(({ const Value t9302[] = {f3_10324}; call(G.cos3_712, undefined, t9302, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t9301[] = {f3_10324}; call(G.cos3_712, undefined, t9301, uint32_t(1)); }))) * num(amp_10325))) : 1.0); Value ph1_10327 = ({ const Value t9303[] = {({ Value t9306 = ({ const Value t9304 = get(q2_10264, NM(798), SITE(6107)); truthy(t9304) ? t9304 : Value(0.1); }); add(t9306, Value((num(amp_10325) * (0.12 + (0.85 * num(({ const Value t9305[] = {f3_10324}; call(G.sin3_711, undefined, t9305, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t9307[] = {f3_10324}; call(G.sin3_711, undefined, t9307, uint32_t(1)); }))))), flare_10296}; call(G.mix_25, undefined, t9303, uint32_t(3)); }); Value ph2_10328 = ({ const Value t9308[] = {Value(({ double t9311 = (num(({ const Value t9309 = get(q2_10264, NM(798), SITE(6108)); truthy(t9309) ? t9309 : Value(0.05); })) * 1.2); (t9311 + (num(amp_10325) * (0.05 + (0.95 * num(({ const Value t9310[] = {Value((num(f3_10324) - 0.75))}; call(G.sin3_711, undefined, t9310, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t9312[] = {Value((num(f3_10324) - 0.9))}; call(G.sin3_711, undefined, t9312, uint32_t(1)); }))))), flare_10296}; call(G.mix_25, undefined, t9308, uint32_t(3)); }); Value S110_10329 = ({ double t9313 = (num(a2_10292) * 0.5); f642(Value(t9313), Value((num(b_10293) * 0.45)), bx2_10290, ct_10299, st4_10300, by2_10297); }); Value S210_10330 = ({ double t9314 = ((-num(a2_10292)) * 0.5); f642(Value(t9314), Value((num(b_10293) * 0.3)), bx2_10290, ct_10299, st4_10300, by2_10297); }); Value F6_10331 = ({ double t9315 = ((-num(a2_10292)) * 1.12); f642(Value(t9315), Value((num(b_10293) * 0.1)), bx2_10290, ct_10299, st4_10300, by2_10297); });


if (less(w_10276, Value(0.02), 1)) {
(void)f646(true, L2_10323, rise_10326, S110_10329, a2_10292, flare_10296, ph1_10327, ph2_10328, w_10276, b_10293, F6_10331, q2_10264, S210_10330, c2_10258, near11_10272, back4_10285, fine_10271, tipc_10286, lw_10274, al_10314, line8_10275, o_10263);
}
(void)f645(true, lx2_10316, bx2_10290, b_10293, H5_10267, legs_10302, q2_10264, a2_10292, heel_10317, by2_10297, hipY_10320, step3_10278, o_10263, crouch_10295, LEG_10321, c2_10258, lt_10318, chick_10266, m3_10265, fine_10271, ct_10299, st4_10300);
(void)f647(q2_10264, flare_10296, fly3_10277, a2_10292, b_10293, w_10276, tilt2_10298, c2_10258, name_10259, base9_10284, tipc_10286, back4_10285, near11_10272, lw_10274, bx2_10290, ct_10299, st4_10300, by2_10297, fine_10271, al_10314, line8_10275);
(void)f645(false, lx2_10316, bx2_10290, b_10293, H5_10267, legs_10302, q2_10264, a2_10292, heel_10317, by2_10297, hipY_10320, step3_10278, o_10263, crouch_10295, LEG_10321, c2_10258, lt_10318, chick_10266, m3_10265, fine_10271, ct_10299, st4_10300);
Value N1_10334 = ({ double t9316 = (num(a2_10292) * 0.62); f642(Value(t9316), Value((num(b_10293) * 0.28)), bx2_10290, ct_10299, st4_10300, by2_10297); }); double hr_10335 = ({ Value t9317 = element(get(q2_10264, NM(103), SITE(6109)), 2.0); (num(t9317) * (truthy(chick_10266) ? 1.25 : 1.0)); }); Value ends4_10336 = listed({Value((num(hx7_10308) - ((hr_10335 * 0.3) * turned3_10313))), Value((num(hy2_10309) - (hr_10335 * 0.35)))});
(void)({ const Value t9318 = c2_10258; invoke(t9318, NM(148), SITE(6110), nullptr, uint32_t(0)); });
(void)f650(a2_10292, b_10293, c2_10258, bx2_10290, ct_10299, st4_10300, by2_10297);
(void)f648(q2_10264, eat_10303, fly3_10277, N1_10334, ends4_10336, H5_10267, c2_10258, a2_10292, b_10293, bx2_10290, ct_10299, st4_10300, by2_10297);
(void)({ const Value t9319 = c2_10258; ({ const Value t9320[] = {add(hx7_10308, Value(hr_10335)), hy2_10309}; invoke(t9319, NM(149), SITE(6111), t9320, uint32_t(2)); }); });
(void)({ const Value t9321 = c2_10258; ({ const Value t9322[] = {hx7_10308, hy2_10309, Value(hr_10335), Value(0.0), Value(G.TAU16_710)}; invoke(t9321, NM(162), SITE(6112), t9322, uint32_t(5)); }); });
(void)f644(2.0, fine_10271, al_10314, c2_10258, line8_10275, lw_10274);
(void)({ const Value t9323 = c2_10258; invoke(t9323, NM(148), SITE(6113), nullptr, uint32_t(0)); });
(void)f650(a2_10292, b_10293, c2_10258, bx2_10290, ct_10299, st4_10300, by2_10297);
(void)({ const Value t9324 = breast_10288; set(c2_10258, NM(49), t9324, SITE(6114)); t9324; });
(void)({ const Value t9325 = c2_10258; invoke(t9325, NM(74), SITE(6115), nullptr, uint32_t(0)); });
(void)({ const Value t9326 = c2_10258; invoke(t9326, NM(148), SITE(6116), nullptr, uint32_t(0)); });
(void)f648(q2_10264, eat_10303, fly3_10277, N1_10334, ends4_10336, H5_10267, c2_10258, a2_10292, b_10293, bx2_10290, ct_10299, st4_10300, by2_10297);
(void)({ const Value t9328 = (truthy(get(q2_10264, NM(174), SITE(6118))) ? headc_10287 : (truthy(({ const Value t9327 = get(q2_10264, NM(799), SITE(6117)); truthy(t9327) ? t9327 : element(C3_10282, 4.0); })) ? headc_10287 : base9_10284)); set(c2_10258, NM(49), t9328, SITE(6119)); t9328; });
(void)({ const Value t9329 = c2_10258; invoke(t9329, NM(74), SITE(6120), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9330 = get(q2_10264, NM(174), SITE(6121)); !truthy(t9330) ? t9330 : Value(fine_10271); }))) {
{
(void)({ const Value t9331 = c2_10258; invoke(t9331, NM(148), SITE(6122), nullptr, uint32_t(0)); });
Value p_10409 = ({ double t9332 = (num(a2_10292) * 0.72); f642(Value(t9332), Value((num(b_10293) * 0.5)), bx2_10290, ct_10299, st4_10300, by2_10297); });
(void)({ const Value t9333 = c2_10258; ({ const Value t9334[] = {element(p_10409, 0.0), element(p_10409, 1.0), Value((num(b_10293) * 0.42)), Value((num(b_10293) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU16_710)}; invoke(t9333, NM(170), SITE(6123), t9334, uint32_t(7)); }); });
(void)({ const Value t9336 = (truthy(get(q2_10264, NM(263), SITE(6124))) ? base9_10284 : ({ const Value t9335[] = {back4_10285, TX(554), Value(0.15)}; call(G.blend2_725, undefined, t9335, uint32_t(3)); })); set(c2_10258, NM(49), t9336, SITE(6125)); t9336; });
(void)({ const Value t9337 = c2_10258; invoke(t9337, NM(74), SITE(6126), nullptr, uint32_t(0)); });
}
}
if (fine_10271) {
{
Value G14_10410 = ({ const Value t9338 = c2_10258; ({ const Value t9339[] = {Value(0.0), add(Value(by2_10297), b_10293), Value(0.0), Value((by2_10297 - num(b_10293)))}; invoke(t9338, NM(66), SITE(6127), t9339, uint32_t(4)); }); });
(void)({ const Value t9340 = G14_10410; ({ const Value t9341[] = {Value(0.0), TX(546)}; invoke(t9340, NM(68), SITE(6128), t9341, uint32_t(2)); }); });
(void)({ const Value t9342 = G14_10410; ({ const Value t9343[] = {Value(0.5), TX(476)}; invoke(t9342, NM(68), SITE(6129), t9343, uint32_t(2)); }); });
(void)({ const Value t9344 = G14_10410; ({ const Value t9345[] = {Value(1.0), TX(477)}; invoke(t9344, NM(68), SITE(6130), t9345, uint32_t(2)); }); });
(void)({ const Value t9346 = c2_10258; invoke(t9346, NM(148), SITE(6131), nullptr, uint32_t(0)); });
(void)f650(a2_10292, b_10293, c2_10258, bx2_10290, ct_10299, st4_10300, by2_10297);
(void)({ const Value t9347 = G14_10410; set(c2_10258, NM(49), t9347, SITE(6132)); t9347; });
(void)({ const Value t9348 = c2_10258; invoke(t9348, NM(74), SITE(6133), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9349 = get(q2_10264, NM(263), SITE(6134)); !truthy(t9349) ? t9349 : Value(!truthy(w_10276)); }))) {
{
(void)({ const Value t9350 = c2_10258; invoke(t9350, NM(148), SITE(6135), nullptr, uint32_t(0)); });
(void)({ const Value t9351 = c2_10258; ({ const Value t9352[] = {add(element(N1_10334, 0.0), Value(0.05)), add(element(N1_10334, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU16_710)}; invoke(t9351, NM(170), SITE(6136), t9352, uint32_t(7)); }); });
(void)({ const Value t9353 = f641(TX(555), o_10263); set(c2_10258, NM(49), t9353, SITE(6137)); t9353; });
(void)({ const Value t9354 = c2_10258; invoke(t9354, NM(74), SITE(6138), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_10276, Value(0.45), 0)) {
{
double k_10411 = (1.0 - (num(w_10276) / 0.45)); Value s1_10412 = ({ double t9355 = (num(a2_10292) * 0.55); f642(Value(t9355), Value((num(b_10293) * 0.35)), bx2_10290, ct_10299, st4_10300, by2_10297); }); Value e_10413 = ({ double t9356 = ((-num(a2_10292)) * 1.18); f642(Value(t9356), Value(((-num(b_10293)) * 0.02)), bx2_10290, ct_10299, st4_10300, by2_10297); }); Value lo_10414 = ({ double t9357 = ((-num(a2_10292)) * 0.1); f642(Value(t9357), Value(((-num(b_10293)) * 0.62)), bx2_10290, ct_10299, st4_10300, by2_10297); }); Value hi_10415 = ({ double t9358 = ((-num(a2_10292)) * 0.1); f642(Value(t9358), Value((num(b_10293) * 0.98)), bx2_10290, ct_10299, st4_10300, by2_10297); });
(void)({ const double t9359 = (num(al_10314) * k_10411); set(c2_10258, NM(72), Value(t9359), SITE(6139)); t9359; });
(void)({ const Value t9360 = c2_10258; invoke(t9360, NM(148), SITE(6140), nullptr, uint32_t(0)); });
(void)({ const Value t9361 = c2_10258; ({ Arr* t9362 = array(1); spread(t9362, s1_10412); const Value t9362r = invoke(t9361, NM(149), SITE(6141), t9362->a, uint32_t(t9362->n)); keep(t9362); t9362r; }); });
(void)({ const Value t9363[] = {c2_10258, element(hi_10415, 0.0), element(hi_10415, 1.0), e_10413}; call(G.curveTo_761, undefined, t9363, uint32_t(4)); });
(void)({ const Value t9364[] = {c2_10258, element(lo_10414, 0.0), element(lo_10414, 1.0), s1_10412}; call(G.curveTo_761, undefined, t9364, uint32_t(4)); });
(void)({ const Value t9365 = c2_10258; invoke(t9365, NM(158), SITE(6142), nullptr, uint32_t(0)); });
(void)({ const Value t9366 = back4_10285; set(c2_10258, NM(49), t9366, SITE(6143)); t9366; });
(void)({ const Value t9367 = c2_10258; invoke(t9367, NM(74), SITE(6144), nullptr, uint32_t(0)); });
if (fine_10271) {
{
(void)({ const Value t9368 = c2_10258; invoke(t9368, NM(54), SITE(6145), nullptr, uint32_t(0)); });
(void)({ const Value t9369 = c2_10258; invoke(t9369, NM(414), SITE(6146), nullptr, uint32_t(0)); });
Value d_10416 = f642(Value(((-num(a2_10292)) * 0.55)), Value(0.0), bx2_10290, ct_10299, st4_10300, by2_10297);
(void)({ const Value t9370 = c2_10258; invoke(t9370, NM(148), SITE(6147), nullptr, uint32_t(0)); });
(void)({ const Value t9371 = c2_10258; ({ Arr* t9372 = array(1); spread(t9372, d_10416); const Value t9372r = invoke(t9371, NM(149), SITE(6148), t9372->a, uint32_t(t9372->n)); keep(t9372); t9372r; }); });
(void)({ const Value t9373 = c2_10258; ({ Arr* t9374 = array(1); spread(t9374, ({ double t9375 = ((-num(a2_10292)) * 1.3); f642(Value(t9375), Value((num(b_10293) * 0.7)), bx2_10290, ct_10299, st4_10300, by2_10297); })); const Value t9374r = invoke(t9373, NM(62), SITE(6149), t9374->a, uint32_t(t9374->n)); keep(t9374); t9374r; }); });
(void)({ const Value t9376 = c2_10258; ({ Arr* t9377 = array(1); spread(t9377, ({ double t9378 = ((-num(a2_10292)) * 1.3); f642(Value(t9378), Value(((-num(b_10293)) * 0.7)), bx2_10290, ct_10299, st4_10300, by2_10297); })); const Value t9377r = invoke(t9376, NM(62), SITE(6150), t9377->a, uint32_t(t9377->n)); keep(t9377); t9377r; }); });
(void)({ const Value t9379 = c2_10258; invoke(t9379, NM(158), SITE(6151), nullptr, uint32_t(0)); });
(void)({ const Value t9380 = tipc_10286; set(c2_10258, NM(49), t9380, SITE(6152)); t9380; });
(void)({ const Value t9381 = c2_10258; invoke(t9381, NM(74), SITE(6153), nullptr, uint32_t(0)); });
if (near11_10272) {
{
(void)({ const Value t9382 = TX(556); set(c2_10258, NM(146), t9382, SITE(6154)); t9382; });
(void)({ const double t9383 = lw_10274; set(c2_10258, NM(147), Value(t9383), SITE(6155)); t9383; });
(void)({ const Value t9384 = c2_10258; invoke(t9384, NM(148), SITE(6156), nullptr, uint32_t(0)); });
for (Walk t9385(listed({Value(0.42), Value(0.12), Value((-0.16))})); t9385.next();) { Value v_10417 = t9385.now();
{
Value p_10418 = ({ double t9386 = (num(a2_10292) * 0.3); f642(Value(t9386), Value((num(b_10293) * num(v_10417))), bx2_10290, ct_10299, st4_10300, by2_10297); }); Value r_10419 = ({ double t9387 = ((-num(a2_10292)) * 0.3); f642(Value(t9387), Value((num(b_10293) * (num(v_10417) - 0.12))), bx2_10290, ct_10299, st4_10300, by2_10297); }); Value z_10420 = ({ double t9388 = ((-num(a2_10292)) * 1.05); f642(Value(t9388), Value((num(b_10293) * ((num(v_10417) * 0.25) - 0.02))), bx2_10290, ct_10299, st4_10300, by2_10297); });
(void)({ const Value t9389 = c2_10258; ({ Arr* t9390 = array(1); spread(t9390, p_10418); const Value t9390r = invoke(t9389, NM(149), SITE(6157), t9390->a, uint32_t(t9390->n)); keep(t9390); t9390r; }); });
(void)({ const Value t9391[] = {c2_10258, element(r_10419, 0.0), element(r_10419, 1.0), z_10420}; call(G.curveTo_761, undefined, t9391, uint32_t(4)); });
}
}
(void)({ const Value t9392 = c2_10258; invoke(t9392, NM(150), SITE(6158), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9393 = c2_10258; invoke(t9393, NM(61), SITE(6159), nullptr, uint32_t(0)); });
(void)f644(0.9, fine_10271, al_10314, c2_10258, line8_10275, lw_10274);
}
}
(void)({ const Value t9394 = al_10314; set(c2_10258, NM(72), t9394, SITE(6160)); t9394; });
}
}
if (truthy(({ const Value t9395 = get(q2_10264, NM(800), SITE(6161)); !truthy(t9395) ? t9395 : Value(near11_10272); }))) {
{
(void)({ const Value t9396 = TX(557); set(c2_10258, NM(49), t9396, SITE(6162)); t9396; });
(void)({ const Value t9397 = c2_10258; invoke(t9397, NM(148), SITE(6163), nullptr, uint32_t(0)); });
{ double i_10421 = 0.0;
for (; (i_10421 < 34.0); (i_10421 = (i_10421 + 1.0))) {
{
Value p_10422 = ({ double t9401 = (num(a2_10292) * ((-0.85) + (1.5 * num(({ const Value t9399[] = {Value(3.0), Value(i_10421)}; call(G.hash_28, undefined, t9399, uint32_t(2)); }))))); f642(Value(t9401), Value((num(b_10293) * ((-0.7) + (1.4 * num(({ const Value t9400[] = {Value(4.0), Value(i_10421)}; call(G.hash_28, undefined, t9400, uint32_t(2)); })))))), bx2_10290, ct_10299, st4_10300, by2_10297); });
(void)({ const Value t9402 = c2_10258; ({ const Value t9403[] = {add(element(p_10422, 0.0), Value(0.007)), element(p_10422, 1.0)}; invoke(t9402, NM(149), SITE(6164), t9403, uint32_t(2)); }); });
(void)({ const Value t9404 = c2_10258; ({ const Value t9405[] = {element(p_10422, 0.0), element(p_10422, 1.0), Value(0.007), Value(0.0), Value(G.TAU16_710)}; invoke(t9404, NM(162), SITE(6165), t9405, uint32_t(5)); }); });
}
} }
(void)({ const Value t9406 = c2_10258; invoke(t9406, NM(74), SITE(6166), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9408 = ({ const Value t9407 = get(q2_10264, NM(801), SITE(6167)); truthy(t9407) ? t9407 : get(q2_10264, NM(777), SITE(6168)); }); !truthy(t9408) ? t9408 : Value(near11_10272); }))) {
{
(void)({ const Value t9409 = TX(558); set(c2_10258, NM(146), t9409, SITE(6169)); t9409; });
(void)({ const double t9410 = 0.008; set(c2_10258, NM(147), Value(t9410), SITE(6170)); t9410; });
(void)({ const Value t9411 = c2_10258; invoke(t9411, NM(148), SITE(6171), nullptr, uint32_t(0)); });
{ double i_10423 = 0.0;
for (; (i_10423 < 12.0); (i_10423 = (i_10423 + 1.0))) {
{
Value p_10424 = ({ double t9415 = (num(a2_10292) * ((-0.6) + (1.1 * num(({ const Value t9413[] = {Value(3.0), Value(i_10423)}; call(G.hash_28, undefined, t9413, uint32_t(2)); }))))); f642(Value(t9415), Value((num(b_10293) * ((-0.3) + (0.8 * num(({ const Value t9414[] = {Value(4.0), Value(i_10423)}; call(G.hash_28, undefined, t9414, uint32_t(2)); })))))), bx2_10290, ct_10299, st4_10300, by2_10297); });
(void)({ const Value t9416 = c2_10258; ({ const Value t9417[] = {element(p_10424, 0.0), element(p_10424, 1.0)}; invoke(t9416, NM(149), SITE(6172), t9417, uint32_t(2)); }); });
(void)({ const Value t9418 = c2_10258; ({ const Value t9419[] = {Value((num(element(p_10424, 0.0)) - 0.02)), Value((num(element(p_10424, 1.0)) - 0.004))}; invoke(t9418, NM(62), SITE(6173), t9419, uint32_t(2)); }); });
}
} }
(void)({ const Value t9420 = c2_10258; invoke(t9420, NM(150), SITE(6174), nullptr, uint32_t(0)); });
}
}
Value hd_10339 = ha_10310;
(void)({ const Value t9421 = c2_10258; invoke(t9421, NM(54), SITE(6175), nullptr, uint32_t(0)); });
(void)({ const Value t9422 = c2_10258; ({ const Value t9423[] = {hx7_10308, hy2_10309}; invoke(t9422, NM(120), SITE(6176), t9423, uint32_t(2)); }); });
(void)({ const Value t9424 = c2_10258; ({ const Value t9425[] = {Value(turned3_10313), Value(1.0)}; invoke(t9424, NM(122), SITE(6177), t9425, uint32_t(2)); }); });
(void)({ const Value t9426 = c2_10258; ({ const Value t9427[] = {hd_10339}; invoke(t9426, NM(124), SITE(6178), t9427, uint32_t(1)); }); });
const Value t9428 = listOf(get(q2_10264, NM(795), SITE(6179))); Value bl0_10340 = element(t9428, 0.0); Value bh_10341 = element(t9428, 1.0); Value bk_10342 = element(t9428, 2.0); Value bc_10343 = element(t9428, 3.0); Value bl_10344 = (truthy(chick_10266) ? Value((num(bl0_10340) * 1.4)) : bl0_10340); Value BC_10345 = (truthy(suit2_10280) ? ({ const Value t9429[] = {f641(bc_10343, o_10263), TX(559), Value(0.1)}; call(G.blend2_725, undefined, t9429, uint32_t(3)); }) : (truthy(chick_10266) ? TX(560) : f641(bc_10343, o_10263))); double X02_10346 = (hr_10335 * 0.72);
(void)({ const Value t9430 = c2_10258; invoke(t9430, NM(148), SITE(6180), nullptr, uint32_t(0)); });
if (equal(bk_10342, TX(561))) {
{
(void)({ const Value t9431 = c2_10258; ({ const Value t9432[] = {Value(X02_10346), Value((num(bh_10341) * 0.7))}; invoke(t9431, NM(149), SITE(6181), t9432, uint32_t(2)); }); });
(void)({ const Value t9433 = c2_10258; ({ const Value t9434[] = {add(Value(X02_10346), bl_10344), Value(((-num(bh_10341)) * 0.15))}; invoke(t9433, NM(62), SITE(6182), t9434, uint32_t(2)); }); });
(void)({ const Value t9435 = c2_10258; ({ const Value t9436[] = {Value(X02_10346), Value(((-num(bh_10341)) * 0.7))}; invoke(t9435, NM(62), SITE(6183), t9436, uint32_t(2)); }); });
}
}
if (equal(bk_10342, TX(562))) {
{
(void)({ const Value t9437 = c2_10258; ({ const Value t9438[] = {Value(X02_10346), Value((num(bh_10341) * 0.5))}; invoke(t9437, NM(149), SITE(6184), t9438, uint32_t(2)); }); });
(void)({ const Value t9439 = c2_10258; ({ const Value t9440[] = {Value((X02_10346 + (num(bl_10344) * 0.8))), Value((num(bh_10341) * 0.55)), add(Value(X02_10346), bl_10344), Value(((-num(bh_10341)) * 0.35))}; invoke(t9439, NM(157), SITE(6185), t9440, uint32_t(4)); }); });
(void)({ const Value t9441 = c2_10258; ({ const Value t9442[] = {Value((X02_10346 + (num(bl_10344) * 0.8))), Value(((-num(bh_10341)) * 0.4))}; invoke(t9441, NM(62), SITE(6186), t9442, uint32_t(2)); }); });
(void)({ const Value t9443 = c2_10258; ({ const Value t9444[] = {Value((X02_10346 + (num(bl_10344) * 0.7))), Value(((-num(bh_10341)) * 0.7))}; invoke(t9443, NM(62), SITE(6187), t9444, uint32_t(2)); }); });
(void)({ const Value t9445 = c2_10258; ({ const Value t9446[] = {Value(X02_10346), Value(((-num(bh_10341)) * 0.5))}; invoke(t9445, NM(62), SITE(6188), t9446, uint32_t(2)); }); });
}
}
if (equal(bk_10342, TX(492))) {
{
(void)({ const Value t9447 = c2_10258; ({ const Value t9448[] = {Value((X02_10346 * 0.8)), Value((num(bh_10341) * 0.75))}; invoke(t9447, NM(149), SITE(6189), t9448, uint32_t(2)); }); });
(void)({ const Value t9449 = c2_10258; ({ const Value t9450[] = {Value((X02_10346 + (num(bl_10344) * 1.1))), Value((num(bh_10341) * 0.8)), Value((X02_10346 + (num(bl_10344) * 0.85))), Value(((-num(bh_10341)) * 0.95))}; invoke(t9449, NM(157), SITE(6190), t9450, uint32_t(4)); }); });
(void)({ const Value t9451 = c2_10258; ({ const Value t9452[] = {Value((X02_10346 + (num(bl_10344) * 0.5))), Value(((-num(bh_10341)) * 0.3))}; invoke(t9451, NM(62), SITE(6191), t9452, uint32_t(2)); }); });
(void)({ const Value t9453 = c2_10258; ({ const Value t9454[] = {Value((X02_10346 * 0.8)), Value(((-num(bh_10341)) * 0.6))}; invoke(t9453, NM(62), SITE(6192), t9454, uint32_t(2)); }); });
}
}
if (equal(bk_10342, TX(563))) {
{
(void)({ const Value t9455 = c2_10258; ({ const Value t9456[] = {Value(X02_10346), Value((num(bh_10341) * 0.6))}; invoke(t9455, NM(149), SITE(6193), t9456, uint32_t(2)); }); });
(void)({ const Value t9457 = c2_10258; ({ const Value t9458[] = {add(Value(X02_10346), bl_10344), Value(((-num(bh_10341)) * 0.3))}; invoke(t9457, NM(62), SITE(6194), t9458, uint32_t(2)); }); });
(void)({ const Value t9459 = c2_10258; ({ const Value t9460[] = {Value(X02_10346), Value(((-num(bh_10341)) * 0.6))}; invoke(t9459, NM(62), SITE(6195), t9460, uint32_t(2)); }); });
}
}
if (equal(bk_10342, TX(564))) {
{
(void)({ const Value t9461 = c2_10258; ({ const Value t9462[] = {Value((X02_10346 * 0.9)), Value((num(bh_10341) * 0.7))}; invoke(t9461, NM(149), SITE(6196), t9462, uint32_t(2)); }); });
(void)({ const Value t9463 = c2_10258; ({ const Value t9464[] = {Value((X02_10346 + (num(bl_10344) * 0.7))), Value((num(bh_10341) * 0.8)), add(Value(X02_10346), bl_10344), Value(((-num(bl_10344)) * 0.42))}; invoke(t9463, NM(157), SITE(6197), t9464, uint32_t(4)); }); });
(void)({ const Value t9465 = c2_10258; ({ const Value t9466[] = {Value((X02_10346 + (num(bl_10344) * 0.5))), Value(((-num(bh_10341)) * 0.4)), Value((X02_10346 * 0.9)), Value(((-num(bh_10341)) * 0.7))}; invoke(t9465, NM(157), SITE(6198), t9466, uint32_t(4)); }); });
}
}
if (equal(bk_10342, TX(296))) {
{
(void)({ const Value t9467 = c2_10258; ({ const Value t9468[] = {Value((X02_10346 * 0.85)), Value((num(bh_10341) * 0.75))}; invoke(t9467, NM(149), SITE(6199), t9468, uint32_t(2)); }); });
(void)({ const Value t9469 = c2_10258; ({ const Value t9470[] = {Value((X02_10346 + (num(bl_10344) * 0.4))), Value(((-num(bh_10341)) * 0.05)), add(Value(X02_10346), bl_10344), Value((num(bh_10341) * 0.02))}; invoke(t9469, NM(157), SITE(6200), t9470, uint32_t(4)); }); });
(void)({ const Value t9471 = c2_10258; ({ const Value t9472[] = {Value((X02_10346 + (num(bl_10344) * 1.12))), Value(((-num(bh_10341)) * 0.4)), Value((X02_10346 + (num(bl_10344) * 0.9))), Value(((-num(bh_10341)) * 0.5))}; invoke(t9471, NM(157), SITE(6201), t9472, uint32_t(4)); }); });
(void)({ const Value t9473 = c2_10258; ({ const Value t9474[] = {Value((X02_10346 * 0.85)), Value(((-num(bh_10341)) * 0.65))}; invoke(t9473, NM(62), SITE(6202), t9474, uint32_t(2)); }); });
}
}
if (equal(bk_10342, TX(565))) {
{
double d_10425 = (((-0.62) * (1.0 - num(fly3_10277))) - 0.18);
(void)({ const Value t9475 = c2_10258; ({ const Value t9476[] = {Value((d_10425 * (truthy(eat_10303) ? 0.3 : 1.0)))}; invoke(t9475, NM(124), SITE(6203), t9476, uint32_t(1)); }); });
(void)({ const Value t9477 = c2_10258; ({ const Value t9478[] = {Value((X02_10346 * 0.6)), Value((num(bh_10341) * 0.5))}; invoke(t9477, NM(149), SITE(6204), t9478, uint32_t(2)); }); });
(void)({ const Value t9479 = c2_10258; ({ const Value t9480[] = {add(Value(X02_10346), bl_10344), Value((num(bh_10341) * 0.1))}; invoke(t9479, NM(62), SITE(6205), t9480, uint32_t(2)); }); });
(void)({ const Value t9481 = c2_10258; ({ const Value t9482[] = {Value((X02_10346 + (num(bl_10344) * 1.02))), Value(((-num(bh_10341)) * 0.3))}; invoke(t9481, NM(62), SITE(6206), t9482, uint32_t(2)); }); });
(void)({ const Value t9483 = c2_10258; ({ const Value t9484[] = {Value((X02_10346 + (num(bl_10344) * 0.35))), Value(((-num(bh_10341)) * 1.5)), Value((X02_10346 * 0.4)), Value(((-num(bh_10341)) * 0.9))}; invoke(t9483, NM(157), SITE(6207), t9484, uint32_t(4)); }); });
}
}
(void)({ const Value t9485 = c2_10258; invoke(t9485, NM(158), SITE(6208), nullptr, uint32_t(0)); });
(void)f644(1.7, fine_10271, al_10314, c2_10258, line8_10275, lw_10274);
(void)({ const Value t9486 = BC_10345; set(c2_10258, NM(49), t9486, SITE(6209)); t9486; });
(void)({ const Value t9487 = c2_10258; invoke(t9487, NM(74), SITE(6210), nullptr, uint32_t(0)); });
if ((near11_10272 && !equal(bk_10342, TX(561)))) {
{
(void)({ const Value t9488 = c2_10258; invoke(t9488, NM(148), SITE(6211), nullptr, uint32_t(0)); });
(void)({ const Value t9489 = c2_10258; ({ const Value t9490[] = {Value(X02_10346), Value(((-num(bh_10341)) * 0.05))}; invoke(t9489, NM(149), SITE(6212), t9490, uint32_t(2)); }); });
if (equal(bk_10342, TX(564))) {
(void)({ const Value t9491 = c2_10258; ({ const Value t9492[] = {Value((X02_10346 + (num(bl_10344) * 0.6))), Value((num(bh_10341) * 0.15)), Value((X02_10346 + (num(bl_10344) * 0.95))), Value(((-num(bl_10344)) * 0.36))}; invoke(t9491, NM(157), SITE(6213), t9492, uint32_t(4)); }); });
} else {
(void)({ const Value t9493 = c2_10258; ({ const Value t9494[] = {Value((X02_10346 + (num(bl_10344) * 0.9))), Value(((-num(bh_10341)) * 0.2))}; invoke(t9493, NM(62), SITE(6214), t9494, uint32_t(2)); }); });
}
(void)({ const Value t9495 = TX(566); set(c2_10258, NM(146), t9495, SITE(6215)); t9495; });
(void)({ const double t9496 = (lw_10274 * 0.9); set(c2_10258, NM(147), Value(t9496), SITE(6216)); t9496; });
(void)({ const Value t9497 = c2_10258; invoke(t9497, NM(150), SITE(6217), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_10342, TX(562)) && near11_10272)) {
{
(void)({ const Value t9498 = c2_10258; invoke(t9498, NM(148), SITE(6218), nullptr, uint32_t(0)); });
(void)({ const Value t9499 = c2_10258; ({ const Value t9500[] = {Value((X02_10346 + (num(bl_10344) * 0.74))), Value(((-num(bh_10341)) * 0.4)), Value((num(bh_10341) * 0.22)), Value(0.0), Value(G.TAU16_710)}; invoke(t9499, NM(162), SITE(6219), t9500, uint32_t(5)); }); });
(void)({ const Value t9501 = f641(TX(567), o_10263); set(c2_10258, NM(49), t9501, SITE(6220)); t9501; });
(void)({ const Value t9502 = c2_10258; invoke(t9502, NM(74), SITE(6221), nullptr, uint32_t(0)); });
}
}
if (equal(bk_10342, TX(565))) {
(void)({ const Value t9503 = c2_10258; ({ const Value t9504[] = {Value(({ double t9505 = (-(((-0.62) * (1.0 - num(fly3_10277))) - 0.18)); (t9505 * (truthy(eat_10303) ? 0.3 : 1.0)); }))}; invoke(t9503, NM(124), SITE(6222), t9504, uint32_t(1)); }); });
}
(void)({ const Value t9506 = c2_10258; invoke(t9506, NM(148), SITE(6223), nullptr, uint32_t(0)); });
(void)({ const Value t9507 = c2_10258; ({ const Value t9508[] = {Value(((-hr_10335) * 0.05)), Value(0.0), Value((hr_10335 * 1.06)), Value((hr_10335 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t9507, NM(170), SITE(6224), t9508, uint32_t(7)); }); });
(void)({ const Value t9509 = headc_10287; set(c2_10258, NM(49), t9509, SITE(6225)); t9509; });
(void)({ const Value t9510 = c2_10258; invoke(t9510, NM(74), SITE(6226), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9511 = get(q2_10264, NM(117), SITE(6227)); !truthy(t9511) ? t9511 : Value(near11_10272); }))) {
{
(void)({ const Value t9512 = c2_10258; invoke(t9512, NM(148), SITE(6228), nullptr, uint32_t(0)); });
(void)({ const Value t9513 = c2_10258; ({ const Value t9514[] = {Value((hr_10335 * 0.35)), Value(((-hr_10335) * 0.05)), Value((hr_10335 * 0.5)), Value((hr_10335 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t9513, NM(170), SITE(6229), t9514, uint32_t(7)); }); });
(void)({ const Value t9515 = f641(TX(568), o_10263); set(c2_10258, NM(49), t9515, SITE(6230)); t9515; });
(void)({ const Value t9516 = c2_10258; invoke(t9516, NM(74), SITE(6231), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10264, NM(696), SITE(6232)))) {
{
(void)({ const Value t9517 = c2_10258; invoke(t9517, NM(148), SITE(6233), nullptr, uint32_t(0)); });
(void)({ const Value t9518 = c2_10258; ({ const Value t9519[] = {Value((hr_10335 * 0.25)), Value((hr_10335 * 0.5)), Value((hr_10335 * 0.75)), Value((hr_10335 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU16_710)}; invoke(t9518, NM(170), SITE(6234), t9519, uint32_t(7)); }); });
(void)({ const Value t9520 = f641(get(q2_10264, NM(696), SITE(6235)), o_10263); set(c2_10258, NM(49), t9520, SITE(6236)); t9520; });
(void)({ const Value t9521 = c2_10258; invoke(t9521, NM(74), SITE(6237), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9523 = ({ const Value t9522 = get(q2_10264, NM(788), SITE(6238)); !truthy(t9522) ? t9522 : Value(!truthy(chick_10266)); }); !truthy(t9523) ? t9523 : Value(fine_10271); }))) {
{
bool rooster2_10426 = less(sexy_10279, Value(0.25), 0); double z_10427 = (rooster2_10426 ? 1.5 : 0.85);
(void)({ const Value t9524 = f641(TX(569), o_10263); set(c2_10258, NM(49), t9524, SITE(6239)); t9524; });
(void)({ const Value t9525 = c2_10258; invoke(t9525, NM(148), SITE(6240), nullptr, uint32_t(0)); });
for (Walk t9526(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t9526.next();) { const Value t9527 = listOf(t9526.now()); Value X_10428 = element(t9527, 0.0); Value Y_10429 = element(t9527, 1.0); Value r_10430 = element(t9527, 2.0);
{
(void)({ const Value t9528 = c2_10258; ({ const Value t9529[] = {Value(({ double t9530 = (num(X_10428) * hr_10335); (t9530 + ((num(r_10430) * hr_10335) * z_10427)); })), Value(((num(Y_10429) * hr_10335) * (0.9 + (z_10427 * 0.1))))}; invoke(t9528, NM(149), SITE(6241), t9529, uint32_t(2)); }); });
(void)({ const Value t9531 = c2_10258; ({ const Value t9532[] = {Value((num(X_10428) * hr_10335)), Value(((num(Y_10429) * hr_10335) * (0.9 + (z_10427 * 0.1)))), Value(((num(r_10430) * hr_10335) * z_10427)), Value(0.0), Value(G.TAU16_710)}; invoke(t9531, NM(162), SITE(6242), t9532, uint32_t(5)); }); });
}
}
(void)({ const Value t9533 = c2_10258; ({ const Value t9534[] = {Value((hr_10335 * 0.85)), Value(((-hr_10335) * 0.85)), Value(((hr_10335 * 0.28) * z_10427)), Value(((hr_10335 * 0.45) * z_10427)), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t9533, NM(170), SITE(6243), t9534, uint32_t(7)); }); });
(void)({ const Value t9535 = c2_10258; invoke(t9535, NM(74), SITE(6244), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9536 = get(q2_10264, NM(802), SITE(6245)); !truthy(t9536) ? t9536 : Value(fine_10271); }))) {
{
(void)({ const Value t9537 = f641(TX(570), o_10263); set(c2_10258, NM(49), t9537, SITE(6246)); t9537; });
(void)({ const Value t9538 = c2_10258; invoke(t9538, NM(148), SITE(6247), nullptr, uint32_t(0)); });
(void)({ const Value t9539 = c2_10258; ({ const Value t9540[] = {Value((hr_10335 * 0.5)), Value(((-hr_10335) * 1.1)), Value((hr_10335 * 0.3)), Value((hr_10335 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t9539, NM(170), SITE(6248), t9540, uint32_t(7)); }); });
(void)({ const Value t9541 = c2_10258; invoke(t9541, NM(74), SITE(6249), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9542 = get(q2_10264, NM(665), SITE(6250)); !truthy(t9542) ? t9542 : Value(fine_10271); }))) {
{
(void)({ const Value t9543 = c2_10258; invoke(t9543, NM(148), SITE(6251), nullptr, uint32_t(0)); });
(void)({ const Value t9544 = c2_10258; ({ const Value t9545[] = {Value((hr_10335 * 0.3)), Value((hr_10335 * 0.85))}; invoke(t9544, NM(149), SITE(6252), t9545, uint32_t(2)); }); });
(void)({ const Value t9546 = c2_10258; ({ const Value t9547[] = {Value((-hr_10335)), Value((hr_10335 * 1.3)), Value(((-hr_10335) * 2.4)), Value((hr_10335 * (truthy(get(q2_10264, NM(801), SITE(6253))) ? 1.3 : 0.35)))}; invoke(t9546, NM(157), SITE(6254), t9547, uint32_t(4)); }); });
(void)({ const Value t9548 = c2_10258; ({ const Value t9549[] = {Value(((-hr_10335) * 1.2)), Value((hr_10335 * 0.5)), Value(((-hr_10335) * 0.6)), Value((hr_10335 * 0.3))}; invoke(t9548, NM(157), SITE(6255), t9549, uint32_t(4)); }); });
(void)({ const Value t9550 = c2_10258; invoke(t9550, NM(158), SITE(6256), nullptr, uint32_t(0)); });
(void)({ const Value t9551 = (truthy(get(q2_10264, NM(801), SITE(6257))) ? back4_10285 : tipc_10286); set(c2_10258, NM(49), t9551, SITE(6258)); t9551; });
(void)({ const Value t9552 = c2_10258; invoke(t9552, NM(74), SITE(6259), nullptr, uint32_t(0)); });
}
}
if (fine_10271) {
{
double X_10431 = (hr_10335 * 0.32); double Y_10432 = (hr_10335 * 0.18); Value r_10433 = ({ const Value t9553[] = {Value((hr_10335 * (truthy(chick_10266) ? 0.22 : 0.17))), Value((0.55 / m3_10265))}; call(G.max3_714, undefined, t9553, uint32_t(2)); });
if (((Jmod(({ double t9554 = (num(T4_10270) * 0.31); (t9554 + (num(id_10269) * 0.211)); }), 1.0) < 0.025) && near11_10272)) {
{
(void)({ const Value t9555 = c2_10258; invoke(t9555, NM(148), SITE(6260), nullptr, uint32_t(0)); });
(void)({ const Value t9556 = c2_10258; ({ const Value t9557[] = {Value((X_10431 - num(r_10433))), Value(Y_10432)}; invoke(t9556, NM(149), SITE(6261), t9557, uint32_t(2)); }); });
(void)({ const Value t9558 = c2_10258; ({ const Value t9559[] = {add(Value(X_10431), r_10433), Value(Y_10432)}; invoke(t9558, NM(62), SITE(6262), t9559, uint32_t(2)); }); });
(void)({ const Value t9560 = out7_10289; set(c2_10258, NM(146), t9560, SITE(6263)); t9560; });
(void)({ const double t9561 = (num(r_10433) * 0.6); set(c2_10258, NM(147), Value(t9561), SITE(6264)); t9561; });
(void)({ const Value t9562 = c2_10258; invoke(t9562, NM(150), SITE(6265), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_10273) {
{
(void)({ const Value t9563 = c2_10258; invoke(t9563, NM(148), SITE(6266), nullptr, uint32_t(0)); });
(void)({ const Value t9564 = c2_10258; ({ const Value t9565[] = {Value(X_10431), Value(Y_10432), Value((num(r_10433) * 1.45)), Value(0.0), Value(G.TAU16_710)}; invoke(t9564, NM(162), SITE(6267), t9565, uint32_t(5)); }); });
(void)({ const Value t9567 = (truthy(({ const Value t9566 = get(q2_10264, NM(803), SITE(6268)); truthy(t9566) ? t9566 : get(q2_10264, NM(799), SITE(6269)); })) ? f641(TX(571), o_10263) : TX(572)); set(c2_10258, NM(49), t9567, SITE(6270)); t9567; });
(void)({ const Value t9568 = c2_10258; invoke(t9568, NM(74), SITE(6271), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9569 = c2_10258; invoke(t9569, NM(148), SITE(6272), nullptr, uint32_t(0)); });
(void)({ const Value t9570 = c2_10258; ({ const Value t9571[] = {Value(X_10431), Value(Y_10432), r_10433, Value(0.0), Value(G.TAU16_710)}; invoke(t9570, NM(162), SITE(6273), t9571, uint32_t(5)); }); });
(void)({ const Value t9572 = TX(573); set(c2_10258, NM(49), t9572, SITE(6274)); t9572; });
(void)({ const Value t9573 = c2_10258; invoke(t9573, NM(74), SITE(6275), nullptr, uint32_t(0)); });
if (close3_10273) {
{
(void)({ const Value t9574 = c2_10258; invoke(t9574, NM(148), SITE(6276), nullptr, uint32_t(0)); });
(void)({ const Value t9575 = c2_10258; ({ const Value t9576[] = {Value((X_10431 + (num(r_10433) * 0.35))), Value((Y_10432 + (num(r_10433) * 0.35))), Value((num(r_10433) * 0.32)), Value(0.0), Value(G.TAU16_710)}; invoke(t9575, NM(162), SITE(6277), t9576, uint32_t(5)); }); });
(void)({ const Value t9577 = TX(574); set(c2_10258, NM(49), t9577, SITE(6278)); t9577; });
(void)({ const Value t9578 = c2_10258; invoke(t9578, NM(74), SITE(6279), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_10280)) {
{
Value r_10434 = ({ const Value t9579[] = {Value((hr_10335 * 1.6)), Value((num(add(Value(X02_10346), bl_10344)) * 0.8))}; call(G.max3_714, undefined, t9579, uint32_t(2)); });
(void)({ const Value t9580 = c2_10258; invoke(t9580, NM(148), SITE(6280), nullptr, uint32_t(0)); });
(void)({ const Value t9581 = c2_10258; ({ const Value t9582[] = {Value((num(bl_10344) * 0.3)), Value(0.0), r_10434, Value(0.0), Value(G.TAU16_710)}; invoke(t9581, NM(162), SITE(6281), t9582, uint32_t(5)); }); });
(void)({ const Value t9583 = TX(534); set(c2_10258, NM(49), t9583, SITE(6282)); t9583; });
(void)({ const Value t9584 = c2_10258; invoke(t9584, NM(74), SITE(6283), nullptr, uint32_t(0)); });
(void)({ const Value t9585 = TX(60); set(c2_10258, NM(146), t9585, SITE(6284)); t9585; });
(void)({ const Value t9587 = ({ const Value t9586[] = {Value(0.01), Value((0.8 / m3_10265))}; call(G.max3_714, undefined, t9586, uint32_t(2)); }); set(c2_10258, NM(147), t9587, SITE(6285)); t9587; });
(void)({ const Value t9588 = c2_10258; invoke(t9588, NM(150), SITE(6286), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9589 = c2_10258; invoke(t9589, NM(61), SITE(6287), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9590 = suit2_10280; !truthy(t9590) ? t9590 : Value(!truthy(w_10276)); }))) {
{
Value p_10435 = ({ double t9591 = ((-num(a2_10292)) * 0.4); f642(Value(t9591), Value((num(b_10293) * 0.9)), bx2_10290, ct_10299, st4_10300, by2_10297); }); Value r_10436 = ({ double t9592 = (num(a2_10292) * 0.15); f642(Value(t9592), Value((num(b_10293) * 1.0)), bx2_10290, ct_10299, st4_10300, by2_10297); });
(void)({ const Value t9593 = c2_10258; invoke(t9593, NM(148), SITE(6288), nullptr, uint32_t(0)); });
(void)({ const Value t9594 = c2_10258; ({ Arr* t9595 = array(1); spread(t9595, p_10435); const Value t9595r = invoke(t9594, NM(149), SITE(6289), t9595->a, uint32_t(t9595->n)); keep(t9595); t9595r; }); });
(void)({ const Value t9596 = c2_10258; ({ Arr* t9597 = array(1); spread(t9597, r_10436); const Value t9597r = invoke(t9596, NM(62), SITE(6290), t9597->a, uint32_t(t9597->n)); keep(t9597); t9597r; }); });
(void)({ const Value t9598 = get(suit2_10280, NM(137), SITE(6291)); set(c2_10258, NM(146), t9598, SITE(6292)); t9598; });
(void)({ const double t9599 = ((0.05 * num(H5_10267)) + 0.01); set(c2_10258, NM(147), Value(t9599), SITE(6293)); t9599; });
(void)({ const Value t9600 = c2_10258; invoke(t9600, NM(150), SITE(6294), nullptr, uint32_t(0)); });
}
}
if (less(w_10276, Value(0.02), 1)) {
(void)f646(false, L2_10323, rise_10326, S110_10329, a2_10292, flare_10296, ph1_10327, ph2_10328, w_10276, b_10293, F6_10331, q2_10264, S210_10330, c2_10258, near11_10272, back4_10285, fine_10271, tipc_10286, lw_10274, al_10314, line8_10275, o_10263);
}
(void)({ const Value t9601 = c2_10258; invoke(t9601, NM(61), SITE(6295), nullptr, uint32_t(0)); });
return undefined;
}
// gravel 26219
Value f690(Value K_10823, Value i_10824, Value XS_10825) { Globals& G = *now_; 
const Value t11222 = K_10823; needObject(t11222); Value c2_10826 = get(t11222, NM(127), SITE(7210)); Value world_10827 = get(t11222, NM(308), SITE(7211)); Value css11_10828 = get(t11222, NM(359), SITE(7212)); Value mixc12_10829 = get(t11222, NM(360), SITE(7213)); Value L2_10830 = get(t11222, NM(97), SITE(7214)); Value PX_10831 = get(t11222, NM(419), SITE(7215)); Value PY_10832 = get(t11222, NM(420), SITE(7216)); Value g_10833 = ({ const Value t11226 = ({ Value t11224; t11224 = ({ const Value t11225 = get(get(world_10827, NM(287), SITE(7217)), NM(635), SITE(7218)); if (t11225.none()) goto L11223; get(t11225, NM(582), SITE(7219)); }); L11223: t11224; }); truthy(t11226) ? t11226 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_10834 = ({ const Value t11227[] = {({ const Value t11228 = L2_10830; ({ const Value t11229[] = {g_10833}; invoke(t11228, NM(393), SITE(7220), t11229, uint32_t(1)); }); }), get(L2_10830, NM(287), SITE(7221)), Value(0.35)}; call(mixc12_10829, undefined, t11227, uint32_t(3)); });
for (Walk t11230(listed({Value((-1.0)), Value(1.0)})); t11230.next();) { Value side7_10835 = t11230.now();
{
Value l_10836 = ({ const Value t11231 = XS_10825; ({ const Value t11232[] = {Value(function(w691, "", 1, {i_10824, side7_10835}, 2))}; invoke(t11231, NM(4), SITE(7222), t11232, uint32_t(1)); }); });
if (less(lengthOf(l_10836, SITE(7223)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t11233 = c2_10826; invoke(t11233, NM(148), SITE(7224), nullptr, uint32_t(0)); });
for (Walk t11234(l_10836); t11234.next();) { Value X_10838 = t11234.now();
(void)({ const Value t11235 = c2_10826; ({ const Value t11236[] = {({ const Value t11237[] = {X_10838, add(({ const Value t11238[] = {Value((num(X_10838) - num(get(i_10824, NM(283), SITE(7225)))))}; call(G.tarmac_846, undefined, t11238, uint32_t(1)); }), Value(0.4))}; call(PX_10831, undefined, t11237, uint32_t(2)); }), ({ const Value t11239[] = {({ const Value t11240 = world_10827; ({ const Value t11241[] = {X_10838}; invoke(t11240, NM(481), SITE(7226), t11241, uint32_t(1)); }); }), add(({ const Value t11242[] = {Value((num(X_10838) - num(get(i_10824, NM(283), SITE(7227)))))}; call(G.tarmac_846, undefined, t11242, uint32_t(1)); }), Value(0.4))}; call(PY_10832, undefined, t11239, uint32_t(2)); })}; invoke(t11235, NM(62), SITE(7228), t11236, uint32_t(2)); }); });
}
for (Walk t11243(({ const Value t11244 = l_10836; invoke(t11244, NM(160), SITE(7229), nullptr, uint32_t(0)); })); t11243.next();) { Value X_10839 = t11243.now();
(void)({ const Value t11245 = c2_10826; ({ const Value t11246[] = {({ const Value t11247[] = {X_10839, ({ const Value t11248[] = {Value((num(X_10839) - num(get(i_10824, NM(283), SITE(7230)))))}; call(G.verge_847, undefined, t11248, uint32_t(1)); })}; call(PX_10831, undefined, t11247, uint32_t(2)); }), ({ const Value t11249[] = {({ const Value t11250 = world_10827; ({ const Value t11251[] = {X_10839}; invoke(t11250, NM(481), SITE(7231), t11251, uint32_t(1)); }); }), ({ const Value t11252[] = {Value((num(X_10839) - num(get(i_10824, NM(283), SITE(7232)))))}; call(G.verge_847, undefined, t11252, uint32_t(1)); })}; call(PY_10832, undefined, t11249, uint32_t(2)); })}; invoke(t11245, NM(62), SITE(7233), t11246, uint32_t(2)); }); });
}
(void)({ const Value t11253 = c2_10826; invoke(t11253, NM(158), SITE(7234), nullptr, uint32_t(0)); });
(void)({ const Value t11258 = ({ const Value t11254[] = {(less(get(K_10823, NM(445), SITE(7237)), Value(0.3), 1) ? ({ const Value t11255[] = {q2_10834, ({ const Value t11256 = L2_10830; ({ const Value t11257[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t11256, NM(393), SITE(7235), t11257, uint32_t(1)); }); }), Value((0.8 * num(get(K_10823, NM(445), SITE(7236)))))}; call(mixc12_10829, undefined, t11255, uint32_t(3)); }) : q2_10834)}; call(css11_10828, undefined, t11254, uint32_t(1)); }); set(c2_10826, NM(49), t11258, SITE(7238)); t11258; });
(void)({ const Value t11259[] = {Value(function(w692, "", 0, {c2_10826}, 2))}; call(G.plain_236, undefined, t11259, uint32_t(1)); });
}
}
return undefined;
}
// function 27159
Value w766(const Call& c) { (void)c;   const Value K_11268 = c.fn->held_()[0]; const Value i_11269 = c.fn->held_()[1]; const Value B8_11294 = c.fn->held_()[2]; const Value T4_11286 = c.fn->held_()[3]; const Value look7_11283 = c.fn->held_()[4]; const Value me_11270 = c.fn->held_()[5];   
return f769(K_11268, i_11269, B8_11294, T4_11286, look7_11283, me_11270);
}
// function 28480
static Sleeper g859(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11695 = c[0]; 
Value v_11696 = (co_await Each{({ const Value t13683 = S37_11695; ({ const Value t13684[] = {made(SHAPE(182), {TX(943), TX(957), Value((num(({ const Value t13685 = get(get(S37_11695, NM(906), SITE(8711)), NM(835), SITE(8712)); !t13685.none() ? t13685 : Value(0.0); })) - 5.0)), TX(958), TX(959)})}; invoke(t13683, NM(907), SITE(8713), t13684, uint32_t(1)); }); })});
if (!truthy(v_11696)) {
co_return undefined;
}
(void)({ const Value t13686 = S37_11695; ({ const Value t13687[] = {TX(960), Value((-14.0)), v_11696}; invoke(t13686, NM(879), SITE(8714), t13687, uint32_t(3)); }); });
Value l_11697 = ({ const Value t13688[] = {S37_11695, listed({TX(955), TX(732), TX(955), TX(897)}), ({ const Value t13689 = S37_11695; ({ const Value t13690[] = {Value(3.0), Value(4.0)}; invoke(t13689, NM(896), SITE(8715), t13690, uint32_t(2)); }); }), TX(32), Value(0.8)}; call(G.group_943, undefined, t13688, uint32_t(5)); });
(void)(co_await Each{({ const Value t13691 = S37_11695; ({ Arr* t13692 = array(1); spread(t13692, ({ const Value t13693 = l_11697; ({ const Value t13694[] = {Value(function(w860, "", 2, {v_11696, S37_11695}, 2))}; invoke(t13693, NM(41), SITE(8716), t13694, uint32_t(1)); }); })); const Value t13692r = invoke(t13691, NM(396), SITE(8717), t13692->a, uint32_t(t13692->n)); keep(t13692); t13692r; }); })});
(void)({ const Value t13695 = l_11697; ({ const Value t13696[] = {Value(function(w861, "", 1, {}, 2))}; invoke(t13695, NM(12), SITE(8718), t13696, uint32_t(1)); }); });
for (Walk t13697(l_11697); t13697.next();) { Value a2_11701 = t13697.now();
{
(void)(co_await Each{({ const Value t13698 = a2_11701; ({ const Value t13699[] = {({ const Value t13700 = S37_11695; ({ const Value t13701[] = {TX(961), TX(484), TX(217)}; invoke(t13700, NM(896), SITE(8719), t13701, uint32_t(3)); }); }), ({ const Value t13702 = S37_11695; ({ const Value t13703[] = {Value(2.0), Value(3.0)}; invoke(t13702, NM(304), SITE(8720), t13703, uint32_t(2)); }); })}; invoke(t13698, NM(899), SITE(8721), t13699, uint32_t(2)); }); })});
(void)({ const Value t13704 = S37_11695; ({ const Value t13705[] = {TX(962), Value((-24.0)), a2_11701}; invoke(t13704, NM(879), SITE(8722), t13705, uint32_t(3)); }); });
(void)({ const Value t13706 = TX(561); set(a2_11701, NM(10), t13706, SITE(8723)); t13706; });
(void)({ const Value t13709 = ({ const Value t13707 = S37_11695; ({ const Value t13708[] = {TX(84), TX(963), TX(964), TX(965)}; invoke(t13707, NM(896), SITE(8724), t13708, uint32_t(4)); }); }); set(a2_11701, NM(159), t13709, SITE(8725)); t13709; });
(void)({ const Value t13710 = S37_11695; ({ const Value t13711[] = {({ const Value t13712 = Value(function(w862, "", 0, {a2_11701, S37_11695}, 0)); call(t13712, undefined, nullptr, uint32_t(0)); })}; invoke(t13710, NM(86), SITE(8726), t13711, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t13713 = S37_11695; ({ const Value t13714[] = {Value(function(w863, "", 0, {S37_11695}, 2)), Value(40.0)}; invoke(t13713, NM(912), SITE(8727), t13714, uint32_t(2)); }); })});
(void)({ const Value t13715 = v_11696; invoke(t13715, NM(909), SITE(8728), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t13716 = S37_11695; ({ const Value t13717[] = {Value(1.0)}; invoke(t13716, NM(831), SITE(8729), t13717, uint32_t(1)); }); })});
(void)({ const Value t13718 = v_11696; invoke(t13718, NM(910), SITE(8730), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w859(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g859(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28569
Value w882(const Call& c) { (void)c;     Value S38_11736 = c[0]; 
return ({ Obj* t13920 = object(9); copyInto(t13920, ({ const Value t13921 = S38_11736; ({ const Value t13922[] = {TX(684)}; invoke(t13921, NM(886), SITE(8861), t13922, uint32_t(1)); }); })); t13920->put(NM(183), Value(9.0)); t13920->put(NM(168), TX(981)); t13920->put(NM(116), TX(982)); t13920->put(NM(115), TX(982)); t13920->put(NM(153), TX(983)); t13920->put(NM(177), Value(1.0)); t13920->put(NM(165), Value(0.0)); t13920->put(NM(135), Value(0.0)); Value{t13920}; });
}
// function 28620
static Sleeper g893(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11754 = c[0]; 
Value o_11755 = ({ const Value t13994 = S37_11754; ({ const Value t13995[] = {TX(770), TX(35)}; invoke(t13994, NM(897), SITE(8917), t13995, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13996 = o_11755; ({ const Value t13997[] = {Value((num(get(S37_11754, NM(0), SITE(8918))) - 2.0)), get(S37_11754, NM(298), SITE(8919))}; invoke(t13996, NM(895), SITE(8920), t13997, uint32_t(2)); }); })});
(void)({ const double t13998 = 1.0; set(o_11755, NM(121), Value(t13998), SITE(8921)); t13998; });
Value c2_11756 = ({ const Value t13999 = S37_11754; ({ const Value t14000[] = {TX(561), add(get(S37_11754, NM(0), SITE(8922)), Value(1.4)), get(S37_11754, NM(298), SITE(8923))}; invoke(t13999, NM(904), SITE(8924), t14000, uint32_t(3)); }); });
{ double i_11757 = 0.0;
for (; (i_11757 < 3.0); (i_11757 = (i_11757 + 1.0))) {
{
(void)(co_await Each{({ const Value t14002 = o_11755; ({ const Value t14003[] = {TX(970), Value(3.0), made(SHAPE(94), {TX(691)})}; invoke(t14002, NM(899), SITE(8925), t14003, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14004 = o_11755; ({ const Value t14005[] = {TX(946), Value(1.2), made(SHAPE(94), {TX(691)})}; invoke(t14004, NM(899), SITE(8926), t14005, uint32_t(3)); }); })});
if ((i_11757 == 2.0)) {
{
(void)({ const Value t14006 = S37_11754; ({ const Value t14007[] = {TX(802), Value((-20.0)), o_11755}; invoke(t14006, NM(879), SITE(8927), t14007, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14008 = o_11755; ({ const Value t14009[] = {TX(802), Value(2.0)}; invoke(t14008, NM(899), SITE(8928), t14009, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t14010 = o_11755; ({ const Value t14011[] = {TX(937), Value(1.3)}; invoke(t14010, NM(899), SITE(8929), t14011, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t14012 = true; set(c2_11756, NM(905), Value(t14012), SITE(8930)); t14012; });
(void)(co_await Each{({ const Value t14013 = o_11755; ({ const Value t14014[] = {Value((-1.0))}; invoke(t14013, NM(901), SITE(8931), t14014, uint32_t(1)); }); })});
co_return undefined;
}
Value w893(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g893(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29040
Value w963(const Call& c) { (void)c;   const Value S37_11890 = c.fn->held_()[0];  Value c2_11898 = c[0]; 
return Value(({ const double t14905 = (truthy(({ const Value t14903 = S37_11890; ({ const Value t14904[] = {Value(0.7)}; invoke(t14903, NM(702), SITE(9551), t14904, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_11898, NM(737), Value(t14905), SITE(9552)); t14905; }));
}
// function 29091
Value w969(const Call& c) { (void)c;     Value S37_11912 = c[0]; 
return ({ Obj* t14983 = object(3); copyInto(t14983, ({ const Value t14984 = S37_11912; ({ const Value t14985[] = {TX(729)}; invoke(t14984, NM(886), SITE(9613), t14985, uint32_t(1)); }); })); t14983->put(NM(183), Value(4.0)); t14983->put(NM(168), ({ const Value t14986 = S37_11912; ({ const Value t14987[] = {TX(849), TX(951), TX(848)}; invoke(t14986, NM(896), SITE(9614), t14987, uint32_t(3)); }); })); Value{t14983}; });
}
// function 29230
static Sleeper g993(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11958 = c[0]; 
Value l_11959 = ({ const Value t15299[] = {S37_11958, Value(function(w994, "", 1, {}, 2)), Value(3.0)}; call(G.group_943, undefined, t15299, uint32_t(3)); });
(void)({ const Value t15300 = l_11959; ({ const Value t15301[] = {Value(function(w995, "", 1, {}, 2))}; invoke(t15300, NM(12), SITE(9839), t15301, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15302 = S37_11958; ({ Arr* t15303 = array(1); spread(t15303, ({ const Value t15304 = l_11959; ({ const Value t15305[] = {Value(function(w996, "", 2, {S37_11958}, 2))}; invoke(t15304, NM(41), SITE(9840), t15305, uint32_t(1)); }); })); const Value t15303r = invoke(t15302, NM(396), SITE(9841), t15303->a, uint32_t(t15303->n)); keep(t15303); t15303r; }); })});
(void)(co_await Each{({ const Value t15306 = S37_11958; ({ const Value t15307[] = {({ const Value t15308 = element(l_11959, 0.0); ({ const Value t15309[] = {TX(971), Value(5.0), made(SHAPE(94), {TX(971)})}; invoke(t15308, NM(899), SITE(9842), t15309, uint32_t(3)); }); }), ({ const Value t15310 = element(l_11959, 1.0); ({ const Value t15311[] = {TX(635), Value(5.0), made(SHAPE(94), {TX(639)})}; invoke(t15310, NM(899), SITE(9843), t15311, uint32_t(3)); }); }), ({ const Value t15312 = element(l_11959, 2.0); ({ const Value t15313[] = {TX(808), Value(5.0), made(SHAPE(94), {TX(759)})}; invoke(t15312, NM(899), SITE(9844), t15313, uint32_t(3)); }); })}; invoke(t15306, NM(396), SITE(9845), t15307, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15314 = element(l_11959, 0.0); ({ const Value t15315[] = {TX(484), Value(2.0)}; invoke(t15314, NM(899), SITE(9846), t15315, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15316 = S37_11958; ({ const Value t15317[] = {({ const Value t15318 = element(l_11959, 0.0); ({ const Value t15319[] = {TX(484), Value(3.0)}; invoke(t15318, NM(899), SITE(9847), t15319, uint32_t(2)); }); }), ({ const Value t15320 = element(l_11959, 1.0); ({ const Value t15321[] = {TX(635), Value(3.0), made(SHAPE(200), {TX(639), get(element(l_11959, 0.0), NM(121), SITE(9848))})}; invoke(t15320, NM(899), SITE(9849), t15321, uint32_t(3)); }); }), ({ const Value t15322 = element(l_11959, 2.0); ({ const Value t15323[] = {TX(803), Value(3.0)}; invoke(t15322, NM(899), SITE(9850), t15323, uint32_t(2)); }); })}; invoke(t15316, NM(396), SITE(9851), t15317, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15324 = S37_11958; ({ Arr* t15325 = array(1); spread(t15325, ({ const Value t15326 = l_11959; ({ const Value t15327[] = {Value(function(w997, "", 1, {}, 2))}; invoke(t15326, NM(41), SITE(9852), t15327, uint32_t(1)); }); })); const Value t15325r = invoke(t15324, NM(396), SITE(9853), t15325->a, uint32_t(t15325->n)); keep(t15325); t15325r; }); })});
(void)(co_await Each{({ const Value t15328 = S37_11958; ({ Arr* t15329 = array(1); spread(t15329, ({ const Value t15330 = l_11959; ({ const Value t15331[] = {Value(function(w998, "", 1, {}, 2))}; invoke(t15330, NM(41), SITE(9854), t15331, uint32_t(1)); }); })); const Value t15329r = invoke(t15328, NM(396), SITE(9855), t15329->a, uint32_t(t15329->n)); keep(t15329); t15329r; }); })});
co_return undefined;
}
Value w993(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g993(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29380
static Sleeper g1023(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12019 = c[0]; 
const Value t15701 = listOf(({ const Value t15698[] = {S37_12019, ({ const Value t15699 = S37_12019; ({ const Value t15700[] = {TX(16), TX(897), TX(684)}; invoke(t15699, NM(896), SITE(10079), t15700, uint32_t(3)); }); }), Value(2.0)}; call(G.group_943, undefined, t15698, uint32_t(3)); })); Value a2_12020 = element(t15701, 0.0); Value b_12021 = element(t15701, 1.0);
(void)(co_await Each{({ const Value t15702 = S37_12019; ({ const Value t15703[] = {({ const Value t15704 = a2_12020; ({ const Value t15705[] = {add(get(S37_12019, NM(0), SITE(10080)), Value(0.5)), get(S37_12019, NM(298), SITE(10081))}; invoke(t15704, NM(895), SITE(10082), t15705, uint32_t(2)); }); }), ({ const Value t15706 = b_12021; ({ const Value t15707[] = {Value((num(get(S37_12019, NM(0), SITE(10083))) - 0.5)), get(S37_12019, NM(298), SITE(10084))}; invoke(t15706, NM(895), SITE(10085), t15707, uint32_t(2)); }); })}; invoke(t15702, NM(396), SITE(10086), t15703, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15708 = a2_12020; ({ const Value t15709[] = {TX(484), Value(2.4)}; invoke(t15708, NM(899), SITE(10087), t15709, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15710 = S37_12019; ({ const Value t15711[] = {({ const Value t15712 = a2_12020; ({ const Value t15713[] = {TX(635), Value(5.0)}; invoke(t15712, NM(899), SITE(10088), t15713, uint32_t(2)); }); }), ({ const Value t15714 = b_12021; ({ const Value t15715[] = {TX(217), Value(5.0)}; invoke(t15714, NM(899), SITE(10089), t15715, uint32_t(2)); }); })}; invoke(t15710, NM(396), SITE(10090), t15711, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15716 = S37_12019; ({ const Value t15717[] = {({ const Value t15718 = a2_12020; ({ const Value t15719[] = {TX(217), Value(2.0)}; invoke(t15718, NM(899), SITE(10091), t15719, uint32_t(2)); }); }), ({ const Value t15720 = b_12021; ({ const Value t15721[] = {TX(919), Value(1.7)}; invoke(t15720, NM(899), SITE(10092), t15721, uint32_t(2)); }); })}; invoke(t15716, NM(396), SITE(10093), t15717, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15722[] = {S37_12019, a2_12020, b_12021, Value(10.0)}; call(G.chat_5344, undefined, t15722, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15723 = S37_12019; ({ const Value t15724[] = {({ const Value t15725 = a2_12020; ({ const Value t15726[] = {Value(1.0)}; invoke(t15725, NM(901), SITE(10094), t15726, uint32_t(1)); }); }), ({ const Value t15727 = b_12021; ({ const Value t15728[] = {Value(1.0)}; invoke(t15727, NM(901), SITE(10095), t15728, uint32_t(1)); }); })}; invoke(t15723, NM(396), SITE(10096), t15724, uint32_t(2)); }); })});
co_return undefined;
}
Value w1023(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1023(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29659
static Sleeper g1060(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12103 = c[0]; 
Value a2_12104 = ({ const Value t16322 = S37_12103; ({ const Value t16323[] = {({ Obj* t16324 = object(8); copyInto(t16324, ({ const Value t16325 = S37_12103; ({ const Value t16326[] = {TX(684)}; invoke(t16325, NM(886), SITE(10471), t16326, uint32_t(1)); }); })); t16324->put(NM(138), TX(983)); t16324->put(NM(116), TX(1135)); t16324->put(NM(115), TX(1135)); t16324->put(NM(152), TX(53)); t16324->put(NM(165), Value(0.0)); t16324->put(NM(135), Value(0.0)); t16324->put(NM(183), Value(0.0)); Value{t16324}; }), TX(698)}; invoke(t16322, NM(897), SITE(10472), t16323, uint32_t(2)); }); });
(void)({ const Value t16327 = TX(638); set(a2_12104, NM(10), t16327, SITE(10473)); t16327; });
(void)(co_await Each{({ const Value t16328 = a2_12104; ({ const Value t16329[] = {get(S37_12103, NM(0), SITE(10474)), get(S37_12103, NM(298), SITE(10475))}; invoke(t16328, NM(895), SITE(10476), t16329, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16330 = a2_12104; ({ const Value t16331[] = {TX(686), Value(6.0), made(SHAPE(94), {TX(638)})}; invoke(t16330, NM(899), SITE(10477), t16331, uint32_t(3)); }); })});
(void)({ const Value t16332 = ({ 0.0; undefined; }); set(a2_12104, NM(10), t16332, SITE(10478)); t16332; });
Value k_12105 = ({ const Value t16333 = S37_12103; ({ const Value t16334[] = {TX(955), TX(32)}; invoke(t16333, NM(897), SITE(10479), t16334, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16335 = k_12105; ({ const Value t16336[] = {add(get(S37_12103, NM(0), SITE(10480)), Value(1.0)), get(S37_12103, NM(298), SITE(10481)), made(SHAPE(181), {Value(true)})}; invoke(t16335, NM(895), SITE(10482), t16336, uint32_t(3)); }); })});
(void)({ const double t16337 = 1.0; set(a2_12104, NM(121), Value(t16337), SITE(10483)); t16337; });
(void)(co_await Each{({ const Value t16338 = S37_12103; ({ const Value t16339[] = {({ const Value t16340 = k_12105; ({ const Value t16341[] = {TX(937), Value(1.6), made(SHAPE(173), {Value((-1.0))})}; invoke(t16340, NM(899), SITE(10484), t16341, uint32_t(3)); }); }), ({ const Value t16342 = a2_12104; ({ const Value t16343[] = {TX(773), Value(2.6)}; invoke(t16342, NM(899), SITE(10485), t16343, uint32_t(2)); }); })}; invoke(t16338, NM(396), SITE(10486), t16339, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16344 = S37_12103; ({ const Value t16345[] = {({ const Value t16346 = a2_12104; ({ const Value t16347[] = {TX(801), Value(3.0)}; invoke(t16346, NM(899), SITE(10487), t16347, uint32_t(2)); }); }), ({ const Value t16348 = k_12105; ({ const Value t16349[] = {TX(801), Value(3.0)}; invoke(t16348, NM(899), SITE(10488), t16349, uint32_t(2)); }); })}; invoke(t16344, NM(396), SITE(10489), t16345, uint32_t(2)); }); })});
(void)({ const Value t16350 = S37_12103; ({ const Value t16351[] = {TX(969), Value((-16.0)), k_12105}; invoke(t16350, NM(879), SITE(10490), t16351, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16352 = S37_12103; ({ const Value t16353[] = {({ const Value t16354 = k_12105; ({ const Value t16355[] = {Value(1.0), made(SHAPE(181), {Value(true)})}; invoke(t16354, NM(901), SITE(10491), t16355, uint32_t(2)); }); }), ({ const Value t16356 = a2_12104; ({ const Value t16357[] = {Value((-1.0)), made(SHAPE(181), {Value(true)})}; invoke(t16356, NM(901), SITE(10492), t16357, uint32_t(2)); }); })}; invoke(t16352, NM(396), SITE(10493), t16353, uint32_t(2)); }); })});
co_return undefined;
}
Value w1060(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1060(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30682
Value w1176(const Call& c) { (void)c;     Value a2_12359 = c[0]; 
return ({ const Value t18468 = a2_12359; ({ const Value t18469[] = {Value(1.0), made(SHAPE(171), {Value(0.8)})}; invoke(t18468, NM(901), SITE(11988), t18469, uint32_t(2)); }); });
}
// function 31455
static Sleeper g1264(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12626 = c[0]; 
Value from3_12627 = ({ const Value t19990 = S37_12626; ({ const Value t19991[] = {TX(35), TX(32)}; invoke(t19990, NM(896), SITE(12941), t19991, uint32_t(2)); }); }); Value o_12628 = ({ const Value t19992 = S37_12626; ({ const Value t19993[] = {({ const Value t19994 = S37_12626; ({ const Value t19995[] = {TX(897), TX(684), TX(729), TX(683), TX(16)}; invoke(t19994, NM(896), SITE(12942), t19995, uint32_t(5)); }); }), from3_12627}; invoke(t19992, NM(897), SITE(12943), t19993, uint32_t(2)); }); }); Value d_12629 = ({ const Value t19996 = S37_12626; ({ const Value t19997[] = {({ const Value t19998 = S37_12626; ({ const Value t19999[] = {G.DOGS_956}; invoke(t19998, NM(896), SITE(12944), t19999, uint32_t(1)); }); }), o_12628}; invoke(t19996, NM(898), SITE(12945), t19997, uint32_t(2)); }); });
(void)({ const Value t20000 = ({ 0.0; undefined; }); set(o_12628, NM(10), t20000, SITE(12946)); t20000; });
(void)(co_await Each{({ const Value t20001 = o_12628; ({ const Value t20002[] = {get(S37_12626, NM(0), SITE(12947)), get(S37_12626, NM(298), SITE(12948)), G.slow_955}; invoke(t20001, NM(895), SITE(12949), t20002, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20003 = S37_12626; ({ const Value t20004[] = {({ const Value t20005[] = {S37_12626, d_12629, ({ const Value t20006 = S37_12626; ({ const Value t20007[] = {Value(2.0), Value(3.0)}; invoke(t20006, NM(896), SITE(12950), t20007, uint32_t(2)); }); })}; call(G.sniff_5338, undefined, t20005, uint32_t(3)); }), ({ const Value t20008 = o_12628; ({ const Value t20009[] = {({ const Value t20010 = S37_12626; ({ const Value t20011[] = {TX(216), TX(773), TX(217)}; invoke(t20010, NM(896), SITE(12951), t20011, uint32_t(3)); }); }), Value(6.0), made(SHAPE(94), {({ 0.0; undefined; })})}; invoke(t20008, NM(899), SITE(12952), t20009, uint32_t(3)); }); })}; invoke(t20003, NM(396), SITE(12953), t20004, uint32_t(2)); }); })});
if (truthy(({ const Value t20012 = S37_12626; ({ const Value t20013[] = {Value(0.5)}; invoke(t20012, NM(702), SITE(12954), t20013, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20014 = o_12628; ({ const Value t20015[] = {({ Value t20016 = get(S37_12626, NM(0), SITE(12955)); add(t20016, Value((num(get(o_12628, NM(121), SITE(12956))) * 1.6))); }), get(S37_12626, NM(298), SITE(12957)), G.slow_955}; invoke(t20014, NM(895), SITE(12958), t20015, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20017 = S37_12626; ({ const Value t20018[] = {({ const Value t20019[] = {S37_12626, d_12629, Value(2.0)}; call(G.sniff_5338, undefined, t20019, uint32_t(3)); }), ({ const Value t20020 = o_12628; ({ const Value t20021[] = {TX(693), Value(5.0)}; invoke(t20020, NM(899), SITE(12959), t20021, uint32_t(2)); }); })}; invoke(t20017, NM(396), SITE(12960), t20018, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t20022 = S37_12626; ({ const Value t20023[] = {Value(0.4)}; invoke(t20022, NM(702), SITE(12961), t20023, uint32_t(1)); }); }))) {
{
(void)({ const bool t20024 = true; set(d_12629, NM(900), Value(t20024), SITE(12962)); t20024; });
(void)(co_await Each{({ const Value t20025 = o_12628; ({ const Value t20026[] = {TX(800), Value(3.0)}; invoke(t20025, NM(899), SITE(12963), t20026, uint32_t(2)); }); })});
(void)({ const bool t20027 = false; set(d_12629, NM(900), Value(t20027), SITE(12964)); t20027; });
}
}
(void)(co_await Each{({ const Value t20028 = o_12628; ({ const Value t20029[] = {Value((equal(from3_12627, TX(35)) ? 1.0 : (-1.0))), G.slow_955}; invoke(t20028, NM(901), SITE(12965), t20029, uint32_t(2)); }); })});
co_return undefined;
}
Value w1264(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1264(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31982
Value w1315(const Call& c) { (void)c;   const Value S37_12785 = c.fn->held_()[0]; const Value t0_12797 = c.fn->held_()[1]; const Value T4_12796 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_12785, NM(89), SITE(13700))) - num(t0_12797))), T4_12796, 1));
}
// solids 33640
Value f1398(Value P14_13026, Value land_13027) { Globals& G = *now_; 
Value l_13028 = Value(array());
if (equal(get(P14_13026, NM(9), SITE(14575)), TX(18))) {
{
bool shade8_13036 = (!equal(get(land_13027, NM(1), SITE(14576)), TX(12)) && !equal(get(land_13027, NM(1), SITE(14577)), TX(19)));
for (Walk t22512(G.TABLES_918); t22512.next();) { Value x_13038 = t22512.now();
{
(void)f1399(TX(675), x_13038, Value(G.TZ_920), 0.6, 0.4, undefined, l_13028);
for (Walk t22513(listed({Value((-1.0)), Value(1.0)})); t22513.next();) { Value q2_13039 = t22513.now();
{
(void)({ Value t22514 = add(x_13038, Value((num(q2_13039) * 1.05))); f1399(TX(1346), t22514, Value(G.TZ_920), 0.45, 0.3, undefined, l_13028); });
if (shade8_13036) {
{
(void)({ Value t22515 = add(x_13038, Value((num(q2_13039) * 1.75))); f1399(TX(1347), t22515, Value((G.TZ_920 - 0.8)), 0.06, 0.06, undefined, l_13028); });
(void)({ Value t22516 = add(x_13038, Value((num(q2_13039) * 1.6))); f1399(TX(1347), t22516, Value((G.TZ_920 + 0.9)), 0.06, 0.06, undefined, l_13028); });
}
}
}
}
}
}
for (Walk t22517(G.LAMPS_922); t22517.next();) { Value x_13040 = t22517.now();
(void)f1399(TX(1348), x_13040, Value(24.55), 0.1, 0.1, undefined, l_13028);
}
(void)f1399(TX(941), Value((G.BIN_923 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_13028);
(void)({ double t22520 = (num(({ Value t22518 = get(G.WC_921, NM(80), SITE(14578)); add(t22518, get(G.WC_921, NM(343), SITE(14579))); })) / 2.0); Value t22521 = add(get(G.WC_921, NM(298), SITE(14580)), Value(1.6)); f1399(TX(673), Value(t22520), t22521, ((({ Value t22519 = get(G.WC_921, NM(343), SITE(14581)); (num(t22519) - num(get(G.WC_921, NM(80), SITE(14582)))); }) / 2.0) + 0.1), 1.55, undefined, l_13028); });
(void)({ Value t22522 = add(get(G.WC_921, NM(343), SITE(14583)), Value(0.35)); f1399(TX(1349), t22522, get(G.WC_921, NM(298), SITE(14584)), 0.28, 0.22, undefined, l_13028); });
(void)f1399(TX(674), Value(G.BOARD_924), Value(25.4), 1.0, 0.1, undefined, l_13028);
(void)f1399(TX(1350), Value(G.SCOPE_925), Value(27.4), 0.15, 0.15, undefined, l_13028);
if (((equal(get(land_13027, NM(1), SITE(14585)), TX(12)) || equal(get(land_13027, NM(1), SITE(14586)), TX(19))) || equal(get(land_13027, NM(1), SITE(14587)), TX(10)))) {
{
(void)f1399(TX(1351), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_13028);
(void)f1399(TX(656), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_13028);
}
}

(void)({ const Value t22523 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t22524[] = {Value(function(w1401, "", 2, {P14_13026, l_13028}, 2))}; invoke(t22523, NM(12), SITE(14588), t22524, uint32_t(1)); }); });
}
} else {
{
{ double q2_13045 = (-2.0);
for (; (q2_13045 < 3.0); (q2_13045 = (q2_13045 + 1.0))) {
(void)f1399(TX(342), Value((q2_13045 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_13028);
} }
Value S37_13044 = ({ const Value t22526 = get(land_13027, NM(635), SITE(14589)); truthy(t22526) ? t22526 : Value(object()); });
if (!truthy(get(S37_13044, NM(136), SITE(14590)))) {
for (Walk t22527(({ const Value t22528 = get(S37_13044, NM(857), SITE(14591)); truthy(t22528) ? t22528 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t22527.next();) { Value x_13046 = t22527.now();
(void)f1399(TX(1347), Value(({ double t22529 = (num(x_13046) * 0.99); (t22529 + (equal(x_13046, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_13028);
}
}
for (Walk t22530((equal(get(land_13027, NM(1), SITE(14593)), TX(210)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land_13027, NM(1), SITE(14592)), TX(12)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t22530.next();) { Value x_13047 = t22530.now();
(void)f1399(TX(1347), x_13047, Value(14.3), 0.3, 0.2, undefined, l_13028);
}
}
}
return l_13028;
}
// function 37781
Value w1473(const Call& c) { (void)c;   const Value key7_13589 = c.fn->held_()[0];  Value q2_13594 = c[0]; 
return Value(equal(get(q2_13594, NM(341), SITE(15709)), key7_13589));
}
// function 38532
Value w1496(const Call& c) { (void)c;     Value a2_13862 = c[0]; Value b_13863 = c[1]; 
return add(a2_13862, b_13863);
}
// plate 38580
Value f1499(Value c2_13881, Value q2_13882, Value A3_13883, Value tone3_13884) { 
const Value t24409 = listOf(get(q2_13882, NM(33), SITE(16027))); Value y02_13885 = element(t24409, 0.0); Value y12_13886 = element(t24409, 1.0); Value g_13887 = ({ const Value t24410 = c2_13881; ({ const Value t24411[] = {Value(0.0), y12_13886, Value(0.0), y02_13885}; invoke(t24410, NM(66), SITE(16028), t24411, uint32_t(4)); }); });
for (Walk t24412(listed({listed({Value(0.0), TX(1392)}), listed({Value(0.3), TX(1393)}), listed({Value(0.5), TX(1394)}), listed({Value(0.6), TX(1395)}), listed({Value(0.78), TX(1396)}), listed({Value(1.0), TX(1397)})})); t24412.next();) { const Value t24413 = listOf(t24412.now()); Value t_13888 = element(t24413, 0.0); Value n3_13889 = element(t24413, 1.0);
(void)({ const Value t24414 = g_13887; ({ const Value t24415[] = {t_13888, ({ const Value t24416[] = {n3_13889}; call(tone3_13884, undefined, t24416, uint32_t(1)); })}; invoke(t24414, NM(68), SITE(16029), t24415, uint32_t(2)); }); });
}
(void)({ const Value t24417 = A3_13883; set(c2_13881, NM(72), t24417, SITE(16030)); t24417; });
(void)({ const Value t24418 = g_13887; set(c2_13881, NM(49), t24418, SITE(16031)); t24418; });
(void)({ const Value t24419 = c2_13881; ({ const Value t24420[] = {get(q2_13882, NM(702), SITE(16032))}; invoke(t24419, NM(74), SITE(16033), t24420, uint32_t(1)); }); });
return undefined;
}
// function 41680
Value w1584(const Call& c) { (void)c;   const Value p_14337 = c.fn->held_()[0]; const Value tone3_14347 = c.fn->held_()[1]; const Value ctx_14329 = c.fn->held_()[2];  Value c2_14451 = c[0]; Value n3_14452 = c[1]; 
return ({ const Value t25707 = element(p_14337, add(TX(312), n3_14452)); !truthy(t25707) ? t25707 : ({ ({ const Value t25703 = ({ const Value t25702[] = {c2_14451}; call(tone3_14347, undefined, t25702, uint32_t(1)); }); set(ctx_14329, NM(146), t25703, SITE(16991)); t25703; }); ({ const double t25704 = 1.5; set(ctx_14329, NM(147), Value(t25704), SITE(16992)); t25704; }); (({ const Value t25705 = ctx_14329; ({ const Value t25706[] = {element(p_14337, add(TX(312), n3_14452))}; invoke(t25705, NM(150), SITE(16993), t25706, uint32_t(1)); }); })); }); });
}
// function 41696
Value w1585(const Call& c) { (void)c;     Value h4_14464 = c[0]; 
return ({ const Value t25708[] = {h4_14464, Value(16.0)}; call(global(NM(1083), SITE(16994)), undefined, t25708, uint32_t(2)); });
}
// function 42331
Value w1611(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_14594 = c.fn->held_()[0]; const double r_14591 = num(c.fn->held_()[1]); const Value base9_14357 = c.fn->held_()[2]; const Value ctx_14329 = c.fn->held_()[3]; const Value lv_14342 = c.fn->held_()[4]; const Value tone3_14347 = c.fn->held_()[5]; const Value line8_14598 = c.fn->held_()[6]; const bool fine_14599 = truthy(c.fn->held_()[7]); const Value P14_14346 = c.fn->held_()[8]; const double u_14355 = num(c.fn->held_()[9]);   
Value col_14619 = (truthy(get(m3_14594, NM(1051), SITE(17518))) ? TX(1559) : f1616(P14_14346));
(void)f1606(Value(r_14591), Value((r_14591 - num(get(m3_14594, NM(353), SITE(17519))))), ctx_14329);
(void)({ const Value t26408 = base9_14357; set(ctx_14329, NM(72), t26408, SITE(17520)); t26408; });
(void)({ const Value t26412 = f1607(listed({({ const Value t26409[] = {col_14619, TX(403), Value(0.55)}; call(G.mix5_1145, undefined, t26409, uint32_t(3)); }), col_14619, ({ const Value t26410[] = {col_14619, TX(1503), Value(0.45)}; call(G.mix5_1145, undefined, t26410, uint32_t(3)); }), ({ const Value t26411[] = {col_14619, TX(403), Value(0.1)}; call(G.mix5_1145, undefined, t26411, uint32_t(3)); })}), Value(r_14591), ctx_14329, tone3_14347); set(ctx_14329, NM(49), t26412, SITE(17521)); t26412; });
(void)({ const Value t26413 = ctx_14329; ({ const Value t26414[] = {TX(346)}; invoke(t26413, NM(74), SITE(17522), t26414, uint32_t(1)); }); });
if (truthy(({ const Value t26415 = get(m3_14594, NM(164), SITE(17523)); !truthy(t26415) ? t26415 : lv_14342; }))) {
{
(void)({ const Value t26416 = ctx_14329; invoke(t26416, NM(148), SITE(17524), nullptr, uint32_t(0)); });
(void)({ const Value t26417 = ctx_14329; ({ const Value t26418[] = {Value(0.0), Value(0.0), Value((r_14591 - 0.55)), Value(0.0), Value(G.TAU22_1114)}; invoke(t26417, NM(162), SITE(17525), t26418, uint32_t(5)); }); });
(void)({ const double t26419 = 0.7; set(ctx_14329, NM(147), Value(t26419), SITE(17526)); t26419; });
(void)({ const Value t26421 = ({ const Value t26420[] = {get(m3_14594, NM(164), SITE(17527))}; call(tone3_14347, undefined, t26420, uint32_t(1)); }); set(ctx_14329, NM(146), t26421, SITE(17528)); t26421; });
(void)({ const Value t26422 = ctx_14329; invoke(t26422, NM(150), SITE(17529), nullptr, uint32_t(0)); });
(void)f1606(Value(r_14591), Value((r_14591 - num(get(m3_14594, NM(353), SITE(17530))))), ctx_14329);
}
}
(void)f1570(Value(0.7), Value(0.8), u_14355, ctx_14329, base9_14357);
(void)({ const Value t26425 = (less(({ const Value t26424[] = {col_14619}; call(G.lumOf_1153, undefined, t26424, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t26423[] = {TX(1553)}; call(tone3_14347, undefined, t26423, uint32_t(1)); }) : line8_14598); set(ctx_14329, NM(146), t26425, SITE(17531)); t26425; });
(void)({ const Value t26426 = ctx_14329; invoke(t26426, NM(150), SITE(17532), nullptr, uint32_t(0)); });
(void)({ const Value t26427 = base9_14357; set(ctx_14329, NM(72), t26427, SITE(17533)); t26427; });
(void)({ const Value t26428 = ctx_14329; invoke(t26428, NM(148), SITE(17534), nullptr, uint32_t(0)); });
(void)({ const Value t26429 = ctx_14329; ({ const Value t26430[] = {Value(0.0), Value(0.0), get(m3_14594, NM(1052), SITE(17535)), Value(0.0), Value(G.TAU22_1114)}; invoke(t26429, NM(162), SITE(17536), t26430, uint32_t(5)); }); });
(void)({ const Value t26433 = ({ Value t26432 = element(({ Value t26431 = G.STUFF_1127; element(t26431, get(m3_14594, NM(1053), SITE(17537))); }), 0.0); f1607(t26432, get(m3_14594, NM(1052), SITE(17538)), ctx_14329, tone3_14347); }); set(ctx_14329, NM(49), t26433, SITE(17539)); t26433; });
(void)({ const Value t26434 = ctx_14329; invoke(t26434, NM(74), SITE(17540), nullptr, uint32_t(0)); });
(void)f1570(Value(0.6), Value(0.8), u_14355, ctx_14329, base9_14357);
(void)({ const Value t26435 = line8_14598; set(ctx_14329, NM(146), t26435, SITE(17541)); t26435; });
(void)({ const Value t26436 = ctx_14329; invoke(t26436, NM(150), SITE(17542), nullptr, uint32_t(0)); });
if (fine_14599) {
{
(void)({ const Value t26437 = ctx_14329; invoke(t26437, NM(148), SITE(17543), nullptr, uint32_t(0)); });
(void)({ const Value t26438 = ctx_14329; ({ const Value t26439[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_14594, NM(1052), SITE(17544))) * 0.4))), Value(0.0), Value(G.TAU22_1114)}; invoke(t26438, NM(162), SITE(17545), t26439, uint32_t(5)); }); });
(void)({ const Value t26440 = base9_14357; set(ctx_14329, NM(72), t26440, SITE(17546)); t26440; });
(void)({ const Value t26442 = ({ const Value t26441[] = {TX(356)}; call(tone3_14347, undefined, t26441, uint32_t(1)); }); set(ctx_14329, NM(49), t26442, SITE(17547)); t26442; });
(void)({ const Value t26443 = ctx_14329; invoke(t26443, NM(74), SITE(17548), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 42594
Value w1620(const Call& c) { Globals& G = *now_; (void)c;   const Value o_14334 = c.fn->held_()[0]; const Value ctx_14329 = c.fn->held_()[1]; const Value base9_14357 = c.fn->held_()[2]; const double fin_14343 = num(c.fn->held_()[3]);  Value w_14674 = c[0]; Value n3_14675 = c[1]; 
if (truthy(({ const bool t26738 = (less(n3_14675, Value(0.0), 1) && equal(n3_14675, get(o_14334, NM(1099), SITE(17754)))); t26738 ? Value(t26738) : ({ Value t26735; t26735 = ({ const Value t26736 = get(o_14334, NM(829), SITE(17755)); if (t26736.none()) goto L26734; ({ const Value t26737[] = {n3_14675}; invoke(t26736, NM(401), SITE(17756), t26737, uint32_t(1)); }); }); L26734: t26735; }); }))) {
return undefined;
}
double R3_14676 = (num(get(w_14674, NM(313), SITE(17757))) * 100.0); Value g_14677 = ({ const Value t26739 = ctx_14329; ({ const Value t26740[] = {Value(0.0), Value((2.0 * R3_14676)), Value(0.0), Value((R3_14676 * 0.55))}; invoke(t26739, NM(66), SITE(17758), t26740, uint32_t(4)); }); });
(void)({ const Value t26741 = g_14677; ({ const Value t26742[] = {Value(0.0), TX(1590)}; invoke(t26741, NM(68), SITE(17759), t26742, uint32_t(2)); }); });
(void)({ const Value t26743 = g_14677; ({ const Value t26744[] = {Value(0.3), TX(1591)}; invoke(t26743, NM(68), SITE(17760), t26744, uint32_t(2)); }); });
(void)({ const Value t26745 = g_14677; ({ const Value t26746[] = {Value(0.6), TX(1592)}; invoke(t26745, NM(68), SITE(17761), t26746, uint32_t(2)); }); });
(void)({ const Value t26747 = g_14677; ({ const Value t26748[] = {Value(1.0), TX(1593)}; invoke(t26747, NM(68), SITE(17762), t26748, uint32_t(2)); }); });
(void)({ const Value t26749 = ctx_14329; invoke(t26749, NM(148), SITE(17763), nullptr, uint32_t(0)); });
(void)({ const Value t26750 = ctx_14329; ({ const Value t26751[] = {Value((num(get(w_14674, NM(0), SITE(17764))) * 100.0)), Value(R3_14676), Value(R3_14676), Value(0.0), Value(G.TAU22_1114)}; invoke(t26750, NM(162), SITE(17765), t26751, uint32_t(5)); }); });
(void)({ const double t26752 = (num(base9_14357) * fin_14343); set(ctx_14329, NM(72), Value(t26752), SITE(17766)); t26752; });
(void)({ const Value t26753 = g_14677; set(ctx_14329, NM(49), t26753, SITE(17767)); t26753; });
(void)({ const double t26755 = ({ double t26754 = (num(base9_14357) * fin_14343); (t26754 * (truthy(get(o_14334, NM(1012), SITE(17768))) ? 0.5 : 1.0)); }); set(ctx_14329, NM(72), Value(t26755), SITE(17769)); t26755; });
(void)({ const Value t26756 = ctx_14329; invoke(t26756, NM(74), SITE(17770), nullptr, uint32_t(0)); });
return undefined;
}
// shape11 42881
Value f1640(Value l_14796, Value c2_14738) { 
return ({ const Value t27095 = l_14796; ({ const Value t27096[] = {Value(function(w1641, "", 2, {c2_14738}, 2))}; invoke(t27095, NM(12), SITE(17921), t27096, uint32_t(1)); }); });
}
// function 43218
Value w1673(const Call& c) { (void)c;   const Value o_14968 = c.fn->held_()[0]; const Value c2_14969 = c.fn->held_()[1];  Value p_15099 = c[0]; Value x_15100 = c[1]; Value y_15101 = c[2]; Value k_15102 = c[3]; 
if ((equal(get(p_15099, NM(88), SITE(18086)), TX(1595)) || equal(get(p_15099, NM(88), SITE(18087)), TX(1597)))) {
(void)f1672(p_15099, x_15100, y_15101, k_15102, false, o_14968, c2_14969);
}
return undefined;
}
// slabs 44035
Value f1698(Value K_15234, Value R3_15235, Value a2_15236, Value b_15237, Value calm2_15238, Value near11_15239, Value far6_15240) { Globals& G = *now_; 
const Value t27629 = K_15234; needObject(t27629); Value c2_15241 = get(t27629, NM(127), SITE(18305)); Value PX_15242 = get(t27629, NM(419), SITE(18306)); Value PY_15243 = get(t27629, NM(420), SITE(18307)); Value world_15244 = get(t27629, NM(308), SITE(18308)); Value css11_15245 = get(t27629, NM(359), SITE(18309)); Value BLACK22_15246 = get(t27629, NM(1002), SITE(18310)); Value H5_15247 = get(world_15244, NM(481), SITE(18311)); Value Q_15248 = ({ const Value t27630 = world_15244; ({ const Value t27631[] = {Value((num(add(a2_15236, b_15237)) / 2.0))}; invoke(t27630, NM(305), SITE(18312), t27631, uint32_t(1)); }); });
(void)({ const Value t27632 = c2_15241; invoke(t27632, NM(148), SITE(18313), nullptr, uint32_t(0)); });
{ double l_15249 = 1.0;
for (; ({ double t27634 = l_15249; less(Value(t27634), add(get(Q_15248, NM(304), SITE(18314)), Value(0.5)), 0); }); (l_15249 = (l_15249 + 1.0))) {
(void)({ const Value t27635[] = {K_15234, R3_15235, Value(({ double t27637 = G.OURS_32; (t27637 + ({ double t27636 = G.LANE_31; (t27636 * (l_15249 - 0.5)); })); })), Value(function(w1699, "", 1, {R3_15235, a2_15236, b_15237}, 2))}; call(G.path2_1197, undefined, t27635, uint32_t(4)); });
} }
(void)({ const Value t27639 = ({ const Value t27638[] = {BLACK22_15246, Value(0.28)}; call(css11_15245, undefined, t27638, uint32_t(2)); }); set(c2_15241, NM(146), t27639, SITE(18315)); t27639; });
(void)({ const double t27640 = 0.8; set(c2_15241, NM(147), Value(t27640), SITE(18316)); t27640; });
(void)({ const Value t27641 = c2_15241; invoke(t27641, NM(150), SITE(18317), nullptr, uint32_t(0)); });
if (less(calm2_15238, Value(0.03), 1)) {
{
(void)({ const Value t27642 = c2_15241; invoke(t27642, NM(148), SITE(18318), nullptr, uint32_t(0)); });
{ double X_15252 = (std::ceil((num(a2_15236) / 5.0)) * 5.0);
for (; less(Value(X_15252), b_15237, 2); (void)(X_15252 = (X_15252 + 5.0))) {
{
Value n3_15253 = ({ const Value t27644[] = {Value(X_15252)}; call(near11_15239, undefined, t27644, uint32_t(1)); }); Value e_15254 = ({ const Value t27645[] = {Value(X_15252)}; call(far6_15240, undefined, t27645, uint32_t(1)); }); Value y_15255 = ({ const Value t27646[] = {Value(X_15252)}; call(H5_15247, undefined, t27646, uint32_t(1)); });
(void)({ const Value t27647 = c2_15241; ({ const Value t27648[] = {({ const Value t27649[] = {Value(X_15252), n3_15253}; call(PX_15242, undefined, t27649, uint32_t(2)); }), ({ const Value t27650[] = {y_15255, n3_15253}; call(PY_15243, undefined, t27650, uint32_t(2)); })}; invoke(t27647, NM(149), SITE(18319), t27648, uint32_t(2)); }); });
(void)({ const Value t27651 = c2_15241; ({ const Value t27652[] = {({ const Value t27653[] = {Value(X_15252), e_15254}; call(PX_15242, undefined, t27653, uint32_t(2)); }), ({ const Value t27654[] = {y_15255, e_15254}; call(PY_15243, undefined, t27654, uint32_t(2)); })}; invoke(t27651, NM(62), SITE(18320), t27652, uint32_t(2)); }); });
}
} }
(void)({ const Value t27656 = ({ const Value t27655[] = {BLACK22_15246, Value((0.52 * num(calm2_15238)))}; call(css11_15245, undefined, t27655, uint32_t(2)); }); set(c2_15241, NM(146), t27656, SITE(18321)); t27656; });
(void)({ const double t27657 = 1.15; set(c2_15241, NM(147), Value(t27657), SITE(18322)); t27657; });
(void)({ const Value t27658 = c2_15241; invoke(t27658, NM(150), SITE(18323), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 44220
Value w1743(const Call& c) { (void)c;     Value q2_15461 = c[0]; 
return Value(less(get(q2_15461, NM(619), SITE(18525)), Value(0.02), 1));
}
// ocean 50583
bool f1897(Value world_17169, Box* s2_17190, Box* L2_17220, Box* here3_17191, Box* c2_17167, Box* yh_17196, Box* bot_17197, Value box10_17168, Box* w_17172, Box* sunEl_17203, Box* right_17198, Box* k_17187, Box* pale2_17255, Box* view10_17201, Box* f3_17188, Value st4_17170, Box* sky2_17202, Box* PX_17199, Box* PY_17200, Box* dz_17180, Box* time_17182, Box* WX_17221, Box* H0_17193, Box* carX_17194) { Globals& G = *now_; 
const Value t32469 = listOf(({ const Value t32467 = world_17169; ({ const Value t32468[] = {s2_17190->v}; invoke(t32467, NM(515), SITE(21106), t32468, uint32_t(1)); }); })); Value a2_17553 = element(t32469, 0.0); Value b_17554 = element(t32469, 1.0); Value t_17555 = element(t32469, 2.0);
Value W__17556 = get(get(world_17169, NM(287), SITE(21107)), NM(447), SITE(21108));
Value deep4_17557 = ({ const Value t32470[] = {get(L2_17220->v, NM(287), SITE(21109)), (truthy(W__17556) ? ({ const Value t32471[] = {({ const Value t32473 = ({ const Value t32472 = element(W__17556, a2_17553); truthy(t32472) ? t32472 : element(W__17556, b_17554); }); truthy(t32473) ? t32473 : element(W__17556, TX(26)); }), ({ const Value t32475 = ({ const Value t32474 = element(W__17556, b_17554); truthy(t32474) ? t32474 : element(W__17556, a2_17553); }); truthy(t32475) ? t32475 : element(W__17556, TX(26)); }), t_17555}; call(G.mixc_1336, undefined, t32471, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t32476 = get(L2_17220->v, NM(389), SITE(21110)); (num(t32476) * (0.9 - (0.45 * num(get(here3_17191->v, NM(333), SITE(21111)))))); }))}; call(G.mixc_1336, undefined, t32470, uint32_t(3)); });
{
Value a__17565 = ({ Value t32478; t32478 = ({ const Value t32480 = get(({ const Value t32479[] = {world_17169}; call(G.heavenOf_1281, undefined, t32479, uint32_t(1)); }), NM(96), SITE(21112)); if (t32480.none()) goto L32477; get(t32480, NM(80), SITE(21113)); }); L32477: t32478; }); double shut3_17566 = (truthy(a__17565) ? ({ Value t32483 = ({ const Value t32481[] = {get(here3_17191->v, NM(333), SITE(21114)), Value(0.5), Value(0.95)}; call(G.ease_27, undefined, t32481, uint32_t(3)); }); (num(t32483) * (1.0 - num(({ const Value t32482[] = {a__17565}; call(G.openOf_1252, undefined, t32482, uint32_t(1)); })))); }) : 0.0);
if ((shut3_17566 > 0.02)) {
(void)(deep4_17557 = ({ const Value t32484[] = {deep4_17557, ({ const Value t32485[] = {get(L2_17220->v, NM(287), SITE(21115)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L2_17220->v, NM(389), SITE(21116)))))}; call(G.mixc_1336, undefined, t32485, uint32_t(3)); }), Value((0.72 * shut3_17566))}; call(G.mixc_1336, undefined, t32484, uint32_t(3)); }));
}
}
Value g_17558 = ({ const Value t32486 = c2_17167->v; ({ const Value t32487[] = {Value(0.0), yh_17196->v, Value(0.0), bot_17197->v}; invoke(t32486, NM(66), SITE(21117), t32487, uint32_t(4)); }); });
(void)({ const Value t32488 = g_17558; ({ const Value t32489[] = {Value(0.0), ({ const Value t32490[] = {({ const Value t32491[] = {({ const Value t32492[] = {get(L2_17220->v, NM(399), SITE(21118)), get(L2_17220->v, NM(38), SITE(21119)), Value(0.3)}; call(G.mixc_1336, undefined, t32492, uint32_t(3)); }), deep4_17557, Value((0.3 * num(get(L2_17220->v, NM(389), SITE(21120)))))}; call(G.mixc_1336, undefined, t32491, uint32_t(3)); })}; call(G.css_1335, undefined, t32490, uint32_t(1)); })}; invoke(t32488, NM(68), SITE(21121), t32489, uint32_t(2)); }); });
(void)({ const Value t32493 = g_17558; ({ const Value t32494[] = {Value(0.3), ({ const Value t32495[] = {({ const Value t32496[] = {get(L2_17220->v, NM(38), SITE(21122)), deep4_17557, Value((0.35 + (0.5 * num(get(L2_17220->v, NM(389), SITE(21123))))))}; call(G.mixc_1336, undefined, t32496, uint32_t(3)); })}; call(G.css_1335, undefined, t32495, uint32_t(1)); })}; invoke(t32493, NM(68), SITE(21124), t32494, uint32_t(2)); }); });
(void)({ const Value t32497 = g_17558; ({ const Value t32498[] = {Value(1.0), ({ const Value t32499[] = {({ const Value t32500[] = {({ const Value t32501[] = {get(L2_17220->v, NM(287), SITE(21125)), deep4_17557, get(L2_17220->v, NM(389), SITE(21126))}; call(G.mixc_1336, undefined, t32501, uint32_t(3)); }), get(L2_17220->v, NM(287), SITE(21127)), Value(0.35)}; call(G.mixc_1336, undefined, t32500, uint32_t(3)); })}; call(G.css_1335, undefined, t32499, uint32_t(1)); })}; invoke(t32497, NM(68), SITE(21128), t32498, uint32_t(2)); }); });
(void)({ const Value t32502 = g_17558; set(c2_17167->v, NM(49), t32502, SITE(21129)); t32502; });
(void)({ const Value t32503 = c2_17167->v; ({ const Value t32504[] = {get(box10_17168, NM(0), SITE(21130)), yh_17196->v, w_17172->v, Value((num(bot_17197->v) - num(yh_17196->v)))}; invoke(t32503, NM(73), SITE(21131), t32504, uint32_t(4)); }); });
{
double q2_17567 = (0.74 * (1.0 - (0.6 * num(({ const Value t32505[] = {sunEl_17203->v, Value(4.0), Value(22.0)}; call(G.ease_27, undefined, t32505, uint32_t(3)); }))))); Value g2_17568 = ({ const Value t32506 = c2_17167->v; ({ const Value t32507[] = {get(box10_17168, NM(0), SITE(21132)), Value(0.0), right_17198->v, Value(0.0)}; invoke(t32506, NM(66), SITE(21133), t32507, uint32_t(4)); }); });
{ double i_17570 = 0.0;
for (; (i_17570 <= 4.0); (i_17570 = (i_17570 + 1.0))) {
(void)({ const Value t32509 = g2_17568; ({ const Value t32510[] = {Value((i_17570 / 4.0)), ({ const Value t32511[] = {({ const Value t32512[] = {({ const Value t32513 = L2_17220->v; ({ const Value t32514[] = {Value((i_17570 / 4.0))}; invoke(t32513, NM(461), SITE(21134), t32514, uint32_t(1)); }); }), get(L2_17220->v, NM(287), SITE(21135)), Value((0.3 - (0.16 * num(get(L2_17220->v, NM(712), SITE(21136))))))}; call(G.mixc_1336, undefined, t32512, uint32_t(3)); }), Value((q2_17567 + (0.2 * num(get(L2_17220->v, NM(712), SITE(21137))))))}; call(G.css_1335, undefined, t32511, uint32_t(2)); })}; invoke(t32509, NM(68), SITE(21138), t32510, uint32_t(2)); }); });
} }
(void)({ const Value t32515 = g2_17568; set(c2_17167->v, NM(49), t32515, SITE(21139)); t32515; });
double deepY_17569 = Jmin(num(bot_17197->v), num(add(yh_17196->v, Value(((26.0 * num(k_17187->v)) / 14.0)))));
(void)({ const double t32516 = 0.127; set(c2_17167->v, NM(72), Value(t32516), SITE(21140)); t32516; });
{ double e_17571 = 1.0;
for (; (e_17571 < 13.0); (e_17571 = (e_17571 + 1.0))) {
(void)({ const Value t32518 = c2_17167->v; ({ const Value t32519[] = {get(box10_17168, NM(0), SITE(21141)), yh_17196->v, w_17172->v, Value(((({ double t32520 = (deepY_17569 - num(yh_17196->v)); (t32520 * e_17571); }) / 12.0) * 1.15))}; invoke(t32518, NM(73), SITE(21142), t32519, uint32_t(4)); }); });
} }
(void)({ const double t32521 = 1.0; set(c2_17167->v, NM(72), Value(t32521), SITE(21143)); t32521; });
}
(void)({ Value t32524 = c2_17167->v; ({ const Value t32523 = ({ const Value t32522[] = {pale2_17255->v, Value(0.5)}; call(G.css_1335, undefined, t32522, uint32_t(2)); }); set(t32524, NM(49), t32523, SITE(21144)); t32523; }); });
(void)({ const Value t32525 = c2_17167->v; ({ const Value t32526[] = {get(box10_17168, NM(0), SITE(21145)), Value((num(yh_17196->v) - 0.4)), w_17172->v, Value(0.8)}; invoke(t32525, NM(73), SITE(21146), t32526, uint32_t(4)); }); });
const Value t32529 = listOf(({ Value t32528 = get(sky2_17202->v, NM(388), SITE(21147)); f1898(t32528, (0.8 * num(({ const Value t32527[] = {sunEl_17203->v, Value((-0.6)), Value(1.0)}; call(G.ease_27, undefined, t32527, uint32_t(3)); }))), view10_17201, box10_17168, w_17172, f3_17188, st4_17170, here3_17191); })); Value gx_17560 = element(t32529, 0.0); Value on13_17561 = element(t32529, 1.0); const Value t32534 = listOf(({ Value t32533 = get(sky2_17202->v, NM(436), SITE(21148)); f1898(t32533, ({ double t32532 = ({ Value t32530 = get(get(sky2_17202->v, NM(436), SITE(21149)), NM(351), SITE(21150)); (num(t32530) * num(get(L2_17220->v, NM(437), SITE(21151)))); }); (t32532 * num(({ const Value t32531[] = {get(get(sky2_17202->v, NM(436), SITE(21152)), NM(435), SITE(21153)), Value(0.0), Value(0.06)}; call(G.ease_27, undefined, t32531, uint32_t(3)); }))); }), view10_17201, box10_17168, w_17172, f3_17188, st4_17170, here3_17191); })); Value gm_17562 = element(t32534, 0.0); Value om_17563 = element(t32534, 1.0); Value wave_17564 = ({ const Value t32535[] = {get(L2_17220->v, NM(92), SITE(21154)), G.WHITE8_1409, Value((0.25 + (0.3 * num(get(L2_17220->v, NM(389), SITE(21155))))))}; call(G.mixc_1336, undefined, t32535, uint32_t(3)); });
if (((num(on13_17561) * num(get(L2_17220->v, NM(712), SITE(21156)))) > 0.02)) {
{
double R3_17575 = (num(w_17172->v) * 0.16); Value g3_17576 = ({ const Value t32536 = c2_17167->v; ({ const Value t32537[] = {Value((num(gx_17560) - R3_17575)), Value(0.0), add(gx_17560, Value(R3_17575)), Value(0.0)}; invoke(t32536, NM(66), SITE(21157), t32537, uint32_t(4)); }); });
for (Walk t32538(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t32538.next();) { const Value t32539 = listOf(t32538.now()); Value u_17577 = element(t32539, 0.0); Value q2_17578 = element(t32539, 1.0);
(void)({ const Value t32540 = g3_17576; ({ const Value t32541[] = {u_17577, ({ const Value t32542[] = {({ const Value t32543[] = {get(L2_17220->v, NM(130), SITE(21158)), G.WHITE8_1409, Value(0.2)}; call(G.mixc_1336, undefined, t32543, uint32_t(3)); }), Value(({ double t32544 = ((0.55 * num(q2_17578)) * num(on13_17561)); (t32544 * num(get(L2_17220->v, NM(712), SITE(21159)))); }))}; call(G.css_1335, undefined, t32542, uint32_t(2)); })}; invoke(t32540, NM(68), SITE(21160), t32541, uint32_t(2)); }); });
}
(void)({ const Value t32545 = g3_17576; set(c2_17167->v, NM(49), t32545, SITE(21161)); t32545; });
(void)({ const Value t32546 = c2_17167->v; ({ const Value t32547[] = {Value((num(gx_17560) - R3_17575)), yh_17196->v, Value((2.0 * R3_17575)), Value((num(bot_17197->v) - num(yh_17196->v)))}; invoke(t32546, NM(73), SITE(21162), t32547, uint32_t(4)); }); });
}
}
(void)({ Value t32549 = made(SHAPE(368), {c2_17167->v, box10_17168, right_17198->v, yh_17196->v}); f1794(t32549, ({ const Value t32548[] = {world_17169}; call(G.heavenOf_1281, undefined, t32548, uint32_t(1)); }), bot_17197->v); });
{
Value K_17579 = made(SHAPE(369), {c2_17167->v, G.css_1335, G.mixc_1336, L2_17220->v, PX_17199->v, PY_17200->v, box10_17168, right_17198->v, s2_17190->v, f3_17188->v, dz_17180->v, time_17182->v, here3_17191->v, st4_17170, sky2_17202->v, view10_17201->v, sunEl_17203->v, world_17169}); double r_17580 = Jmax(0.14, num(({ const Value t32550[] = {K_17579}; call(G.roughOf_366, undefined, t32550, uint32_t(1)); })));
(void)({ const Value t32551 = c2_17167->v; invoke(t32551, NM(148), SITE(21163), nullptr, uint32_t(0)); });
(void)({ const Value t32552 = c2_17167->v; ({ const Value t32553[] = {get(box10_17168, NM(0), SITE(21164)), yh_17196->v, w_17172->v, Value((num(bot_17197->v) - num(yh_17196->v)))}; invoke(t32552, NM(391), SITE(21165), t32553, uint32_t(4)); }); });
(void)f274(K_17579, 0.8);
(void)({ const Value t32554[] = {K_17579, made(SHAPE(370), {(truthy(WX_17221->v) ? ({ const Value t32555 = get(WX_17221->v, NM(497), SITE(21166)); truthy(t32555) ? t32555 : Value(0.0); }) : Value(0.0)), ({ const Value t32556[] = {Value(({ double t32557 = (num(H0_17193->v) * num(f3_17188->v)); (t32557 / Jmax(4.0, (num(bot_17197->v) - num(yh_17196->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp_24, undefined, t32556, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r_17580), (truthy(W__17556) ? ({ const Value t32560 = ({ const Value t32559 = ({ const Value t32558 = element(W__17556, a2_17553); truthy(t32558) ? t32558 : element(W__17556, b_17554); }); truthy(t32559) ? t32559 : element(W__17556, TX(26)); }); truthy(t32560) ? t32560 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_5232, undefined, t32554, uint32_t(2)); });
}
if ((less(get(L2_17220->v, NM(79), SITE(21167)), Value(0.95), 0) && less(get(here3_17191->v, NM(333), SITE(21168)), Value(0.97), 0))) {
{ double i_17581 = 0.0;
for (; (i_17581 < 2.0); (i_17581 = (i_17581 + 1.0))) {
{
double z_17582 = (900.0 + (1500.0 * num(({ const Value t32562[] = {get(world_17169, NM(296), SITE(21169)), Value(870.0), Value(i_17581)}; call(G.hash_28, undefined, t32562, uint32_t(3)); })))); double gap3_17583 = (z_17582 * 1.9); double sway_17584 = (60.0 + (0.35 * gap3_17583));
{ double n3_17585 = std::floor((((num(s2_17190->v) - (({ double t32564 = ((num(carX_17194->v) - num(get(box10_17168, NM(0), SITE(21170)))) + 30.0); (t32564 * num(add(Value(z_17582), dz_17180->v))); }) / num(f3_17188->v))) - sway_17584) / gap3_17583));
for (; ({ double t32566 = n3_17585; (t32566 <= std::ceil((num(add(add(s2_17190->v, Value((({ double t32565 = ((num(right_17198->v) - num(carX_17194->v)) + 30.0); (t32565 * num(add(Value(z_17582), dz_17180->v))); }) / num(f3_17188->v)))), Value(sway_17584))) / gap3_17583))); }); (n3_17585 = (n3_17585 + 1.0))) {
{
Value X_17586 = f2104(Value(({ double t32570 = (({ double t32568 = n3_17585; (t32568 + ((num(({ const Value t32567[] = {get(world_17169, NM(296), SITE(21171)), Value((871.0 + i_17581)), Value(n3_17585)}; call(G.hash_28, undefined, t32567, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_17583); (t32570 + (std::sin(({ double t32569 = (num(time_17182->v) * 0.02); (t32569 + i_17581); })) * 60.0)); })), Value(z_17582), carX_17194, s2_17190, f3_17188, dz_17180); double y_17587 = num(add(yh_17196->v, Value(({ double t32571 = (num(H0_17193->v) * num(f3_17188->v)); (t32571 / num(add(Value(z_17582), dz_17180->v))); })))); double q2_17588 = Jmax(4.5, ({ double t32572 = (11.0 * num(f3_17188->v)); (t32572 / num(add(Value(z_17582), dz_17180->v))); }));
if ((less(({ const Value t32573[] = {get(world_17169, NM(296), SITE(21172)), Value((873.0 + i_17581)), Value(n3_17585)}; call(G.hash_28, undefined, t32573, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_17587), bot_17197->v, 1))) {
continue;
}
double sail_17589 = ({ double t32576 = (0.9 * (1.0 - num(({ const Value t32574[] = {get(L2_17220->v, NM(79), SITE(21173)), Value(0.5), Value(0.95)}; call(G.ease_27, undefined, t32574, uint32_t(3)); })))); (t32576 * (1.0 - num(({ const Value t32575[] = {get(here3_17191->v, NM(333), SITE(21174)), Value(0.85), Value(0.97)}; call(G.ease_27, undefined, t32575, uint32_t(3)); })))); });
(void)({ Value t32582 = c2_17167->v; ({ const Value t32581 = ({ const Value t32577[] = {({ const Value t32578[] = {({ const Value t32579 = L2_17220->v; ({ const Value t32580[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t32579, NM(351), SITE(21175), t32580, uint32_t(1)); }); }), G.WHITE8_1409, Value((0.3 * num(get(L2_17220->v, NM(389), SITE(21176)))))}; call(G.mixc_1336, undefined, t32578, uint32_t(3)); }), Value(sail_17589)}; call(G.css_1335, undefined, t32577, uint32_t(2)); }); set(t32582, NM(49), t32581, SITE(21177)); t32581; }); });
(void)({ const Value t32583 = c2_17167->v; invoke(t32583, NM(148), SITE(21178), nullptr, uint32_t(0)); });
(void)({ const Value t32584 = c2_17167->v; ({ const Value t32585[] = {X_17586, Value((y_17587 - 1.0))}; invoke(t32584, NM(149), SITE(21179), t32585, uint32_t(2)); }); });
(void)({ const Value t32586 = c2_17167->v; ({ const Value t32587[] = {X_17586, Value((y_17587 - (q2_17588 * 1.5)))}; invoke(t32586, NM(62), SITE(21180), t32587, uint32_t(2)); }); });
(void)({ const Value t32588 = c2_17167->v; ({ const Value t32589[] = {add(X_17586, Value((q2_17588 * 0.62))), Value((y_17587 - 1.0))}; invoke(t32588, NM(62), SITE(21181), t32589, uint32_t(2)); }); });
(void)({ const Value t32590 = c2_17167->v; ({ const Value t32591[] = {Value((num(X_17586) - 0.8)), Value((y_17587 - 1.0))}; invoke(t32590, NM(149), SITE(21182), t32591, uint32_t(2)); }); });
(void)({ const Value t32592 = c2_17167->v; ({ const Value t32593[] = {Value((num(X_17586) - 0.8)), Value((y_17587 - (q2_17588 * 1.2)))}; invoke(t32592, NM(62), SITE(21183), t32593, uint32_t(2)); }); });
(void)({ const Value t32594 = c2_17167->v; ({ const Value t32595[] = {Value((num(X_17586) - (q2_17588 * 0.4))), Value((y_17587 - 1.0))}; invoke(t32594, NM(62), SITE(21184), t32595, uint32_t(2)); }); });
(void)({ const Value t32596 = c2_17167->v; invoke(t32596, NM(74), SITE(21185), nullptr, uint32_t(0)); });
(void)({ Value t32599 = c2_17167->v; ({ const Value t32598 = ({ const Value t32597[] = {get(L2_17220->v, NM(287), SITE(21186)), Value((sail_17589 / 0.9))}; call(G.css_1335, undefined, t32597, uint32_t(2)); }); set(t32599, NM(49), t32598, SITE(21187)); t32598; }); });
(void)({ const Value t32600 = c2_17167->v; ({ const Value t32601[] = {Value((num(X_17586) - (q2_17588 * 0.5))), Value((y_17587 - 1.0)), Value((q2_17588 * 1.15)), Value(1.3)}; invoke(t32600, NM(73), SITE(21188), t32601, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// parcels 51057
Value f1911(double n3_17662, Value z_17663, double i0_17664, double N8_17665, Value x02_17666, double dx_17667, Box* FARS2_17290, Value world_17169, Box* f3_17188, Box* Y_17319, Box* land_17185, Box* RG_17181, Box* PX_17199, Value box10_17168, Box* right_17198, Box* seaNow_17285, Value rill_17241, Box* PY_17200, Box* frost_17250, Box* L2_17220, Box* dry6_17251, Box* now3_17242, Box* across2_17329, Box* c2_17167, Box* tone3_17260, Box* carX_17194, Box* s2_17190, Box* dz_17180, Box* yh_17196, Box* H0_17193, Box* doy_17209, Box* bare6_17211, Box* snowy7_17249, Box* white2_17214, Box* ground4_17253, Box* w_17172, Box* sunX_17205, Box* airy2_17258, Value st4_17170, Box* here3_17191) { Globals& G = *now_; 
Value z2_17668 = element(G.Z3_1403, (n3_17662 + 1.0));
if ((!truthy(z2_17668) || less(z2_17668, FARS2_17290->v, 0))) {
return undefined;
}
double W6_17669 = ((num(z_17663) * 0.42) + 26.0); double off4_17670 = (W6_17669 * num(({ const Value t32761[] = {get(world_17169, NM(296), SITE(21294)), Value(949.0), Value(n3_17662)}; call(G.hash_28, undefined, t32761, uint32_t(3)); }))); double a2_17671 = (std::floor((((i0_17664 * dx_17667) - off4_17670) / W6_17669)) - 1.0); double b_17672 = (std::ceil(((((i0_17664 + N8_17665) * dx_17667) - off4_17670) / W6_17669)) + 1.0); double dx2_17673 = ((G.STEP7_1404 * num(z2_17668)) / num(f3_17188->v));
{ double i_17679 = a2_17671;
for (; (i_17679 <= b_17672); (i_17679 = (i_17679 + 1.0))) {
{
double X_17680 = ((i_17679 * W6_17669) + off4_17670); const Value t32765 = listOf(({ const Value t32763 = world_17169; ({ const Value t32764[] = {Value(X_17680)}; invoke(t32763, NM(515), SITE(21295), t32764, uint32_t(1)); }); })); Value ka_17681 = element(t32765, 0.0); Value kb_17682 = element(t32765, 1.0); Value t_17683 = element(t32765, 2.0); Value R3_17684 = (less(({ const Value t32766[] = {get(world_17169, NM(296), SITE(21296)), Value(951.0), Value(i_17679), Value(n3_17662)}; call(G.hash_28, undefined, t32766, uint32_t(4)); }), t_17683, 0) ? kb_17682 : ka_17681); Value l_17685 = get(element(RG_17181->v, R3_17684), NM(1355), SITE(21297));
if ((!truthy(lengthOf(l_17685, SITE(21298))) || ({ Value t32768 = ({ const Value t32767[] = {get(world_17169, NM(296), SITE(21299)), Value((950.0 + n3_17662)), Value(i_17679)}; call(G.hash_28, undefined, t32767, uint32_t(3)); }); less(t32768, get(element(RG_17181->v, R3_17684), NM(1389), SITE(21300)), 1); }))) {
continue;
}
double xb_17686 = (X_17680 + (W6_17669 * (less(({ const Value t32769[] = {get(world_17169, NM(296), SITE(21301)), Value(955.0), Value(i_17679), Value(n3_17662)}; call(G.hash_28, undefined, t32769, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_17687 = listed({f2104(Value(X_17680), z_17663, carX_17194, s2_17190, f3_17188, dz_17180), f2104(Value(xb_17686), z_17663, carX_17194, s2_17190, f3_17188, dz_17180), f2104(Value(xb_17686), z2_17668, carX_17194, s2_17190, f3_17188, dz_17180), f2104(Value(X_17680), z2_17668, carX_17194, s2_17190, f3_17188, dz_17180)});
if ((({ double t32771 = ({ Value t32770 = element(p_17687, 1.0); Jmax(num(t32770), num(element(p_17687, 2.0))); }); less(Value(t32771), get(box10_17168, NM(0), SITE(21302)), 0); }) || less(Value(({ Value t32772 = element(p_17687, 0.0); Jmin(num(t32772), num(element(p_17687, 3.0))); })), right_17198->v, 1))) {
continue;
}
if (truthy(({ const Value t32777 = ({ const Value t32773 = seaNow_17285->v; !truthy(t32773) ? t32773 : Value((less(f1913(X_17680, land_17185, n3_17662, f3_17188, dx2_17673), Value(2.0), 0) || less(f1913(xb_17686, land_17185, n3_17662, f3_17188, dx2_17673), Value(2.0), 0))); }); truthy(t32777) ? t32777 : ({ const Value t32776 = rill_17241; !truthy(t32776) ? t32776 : Value(((less(f1913(X_17680, land_17185, n3_17662, f3_17188, dx2_17673), rill_17241, 0) || less(f1913(xb_17686, land_17185, n3_17662, f3_17188, dx2_17673), rill_17241, 0)) || less(({ const Value t32774 = land_17185->v; ({ const Value t32775[] = {Value(X_17680), z_17663}; invoke(t32774, NM(6), SITE(21303), t32775, uint32_t(2)); }); }), rill_17241, 0))); }); }))) {
continue;
}
Value y_17688 = listed({f1912(Value(X_17680), dx_17667, i0_17664, N8_17665, Y_17319), f1912(Value(xb_17686), dx_17667, i0_17664, N8_17665, Y_17319), Value(f2105(f1913(xb_17686, land_17185, n3_17662, f3_17188, dx2_17673), z2_17668, yh_17196, H0_17193, f3_17188, dz_17180)), Value(f2105(f1913(X_17680, land_17185, n3_17662, f3_17188, dx2_17673), z2_17668, yh_17196, H0_17193, f3_17188, dz_17180))});
if ((({ Value t32778 = element(y_17688, 2.0); less(t32778, add(element(y_17688, 1.0), Value(1.5)), 0); }) && ({ Value t32779 = element(y_17688, 3.0); less(t32779, add(element(y_17688, 0.0), Value(1.5)), 0); }))) {
continue;
}
Value q2_17689 = f2120(({ const Value t32780 = L2_17220->v; ({ const Value t32781[] = {f2121(f2116(element(l_17685, double(i32(({ Value t32783 = ({ const Value t32782[] = {get(world_17169, NM(296), SITE(21304)), Value(952.0), Value(i_17679), Value(n3_17662)}; call(G.hash_28, undefined, t32782, uint32_t(4)); }); (num(t32783) * num(lengthOf(l_17685, SITE(21305)))); })) | i32(0.0))), doy_17209), world_17169, bare6_17211)}; invoke(t32780, NM(393), SITE(21306), t32781, uint32_t(1)); }); }), undefined, snowy7_17249, white2_17214);
if (less(get(L2_17220->v, NM(712), SITE(21307)), Value(0.002), 1)) {
(void)({ Value t32785 = c2_17167->v; ({ const Value t32784 = f1902(z_17663, q2_17689, Value(less(z_17663, Value(400.0), 2)), Value(0.85), ground4_17253, c2_17167, box10_17168, right_17198, L2_17220, w_17172, sunX_17205, airy2_17258, st4_17170, here3_17191); set(t32785, NM(49), t32784, SITE(21308)); t32784; }); });
} else {
(void)({ Value t32788 = c2_17167->v; ({ const Value t32787 = ({ const Value t32786[] = {f2124(z_17663, q2_17689, ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), Value(0.85)}; call(G.css_1335, undefined, t32786, uint32_t(2)); }); set(t32788, NM(49), t32787, SITE(21309)); t32787; }); });
}
(void)({ const Value t32789 = c2_17167->v; invoke(t32789, NM(148), SITE(21310), nullptr, uint32_t(0)); });
(void)({ const Value t32790 = c2_17167->v; ({ const Value t32791[] = {element(p_17687, 0.0), add(element(y_17688, 0.0), Value(0.5))}; invoke(t32790, NM(149), SITE(21311), t32791, uint32_t(2)); }); });
(void)({ const Value t32792 = c2_17167->v; ({ const Value t32793[] = {Value((num(({ Value t32794 = element(p_17687, 0.0); add(t32794, element(p_17687, 1.0)); })) / 2.0)), add(f1912(Value(((X_17680 + xb_17686) / 2.0)), dx_17667, i0_17664, N8_17665, Y_17319), Value(0.5))}; invoke(t32792, NM(62), SITE(21312), t32793, uint32_t(2)); }); });
(void)({ const Value t32795 = c2_17167->v; ({ const Value t32796[] = {element(p_17687, 1.0), add(element(y_17688, 1.0), Value(0.5))}; invoke(t32795, NM(62), SITE(21313), t32796, uint32_t(2)); }); });
(void)({ const Value t32797 = c2_17167->v; ({ const Value t32798[] = {element(p_17687, 2.0), Value(({ Value t32799 = element(y_17688, 1.0); Jmax(num(t32799), num(element(y_17688, 2.0))); }))}; invoke(t32797, NM(62), SITE(21314), t32798, uint32_t(2)); }); });
(void)({ const Value t32800 = c2_17167->v; ({ const Value t32801[] = {element(p_17687, 3.0), Value(({ Value t32802 = element(y_17688, 0.0); Jmax(num(t32802), num(element(y_17688, 3.0))); }))}; invoke(t32800, NM(62), SITE(21315), t32801, uint32_t(2)); }); });
(void)({ const Value t32803[] = {Value(function(w1914, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2))}; call(G.plain_236, undefined, t32803, uint32_t(1)); });
if (((less(z_17663, Value(500.0), 0) && !truthy(get(element(RG_17181->v, R3_17684), NM(1387), SITE(21316)))) && less(({ const Value t32804[] = {get(world_17169, NM(296), SITE(21317)), Value(953.0), Value(i_17679), Value(n3_17662)}; call(G.hash_28, undefined, t32804, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t32805 = c2_17167->v; invoke(t32805, NM(148), SITE(21318), nullptr, uint32_t(0)); });
{ double e_17690 = 1.0;
for (; (e_17690 < 7.0); (e_17690 = (e_17690 + 1.0))) {
{
double u_17691 = (e_17690 / 7.0);
(void)({ const Value t32807 = c2_17167->v; ({ const Value t32808[] = {({ const Value t32809[] = {element(p_17687, 0.0), element(p_17687, 1.0), Value(u_17691)}; call(G.mix_25, undefined, t32809, uint32_t(3)); }), add(f1912(({ const Value t32810[] = {Value(X_17680), Value(xb_17686), Value(u_17691)}; call(G.mix_25, undefined, t32810, uint32_t(3)); }), dx_17667, i0_17664, N8_17665, Y_17319), Value(1.0))}; invoke(t32807, NM(149), SITE(21319), t32808, uint32_t(2)); }); });
(void)({ const Value t32811 = c2_17167->v; ({ const Value t32812[] = {({ const Value t32813[] = {element(p_17687, 3.0), element(p_17687, 2.0), Value(u_17691)}; call(G.mix_25, undefined, t32813, uint32_t(3)); }), Value(({ Value t32815 = element(y_17688, 0.0); Jmax(num(t32815), num(({ const Value t32814[] = {element(y_17688, 3.0), element(y_17688, 2.0), Value(u_17691)}; call(G.mix_25, undefined, t32814, uint32_t(3)); }))); }))}; invoke(t32811, NM(62), SITE(21320), t32812, uint32_t(2)); }); });
}
} }
(void)({ Value t32819 = c2_17167->v; ({ const Value t32818 = ({ const Value t32816[] = {({ const Value t32817[] = {q2_17689, get(L2_17220->v, NM(287), SITE(21321)), Value(0.6)}; call(G.mixc_1336, undefined, t32817, uint32_t(3)); }), Value(0.5)}; call(G.css_1335, undefined, t32816, uint32_t(2)); }); set(t32819, NM(146), t32818, SITE(21322)); t32818; }); });
(void)({ const double t32820 = 0.7; set(c2_17167->v, NM(147), Value(t32820), SITE(21323)); t32820; });
(void)({ const Value t32821 = c2_17167->v; invoke(t32821, NM(150), SITE(21324), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 51353
Value w1937(const Call& c) { (void)c;   const double X_17855 = num(c.fn->held_()[0]);  Value q2_17871 = c[0]; 
return Value(((equal(get(q2_17871, NM(9), SITE(21593)), TX(253)) && less(Value(X_17855), add(get(q2_17871, NM(283), SITE(21594)), Value(150.0)), 1)) && (X_17855 < (num(get(q2_17871, NM(85), SITE(21595))) - 170.0))));
}
// function 51528
Value w1946(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33665 = c2_17167->v; invoke(t33665, NM(74), SITE(21798), nullptr, uint32_t(0)); });
}
// zf 52836
Value f2022(Value X_18565, Value world_17169) { 
return add(f2147(X_18565, world_17169), Value(0.75));
}
// top2 52836
double f2023(double X_18566, Value world_17169, Box* white2_17214) { Globals& G = *now_; 
Value h5_18567 = ({ const Value t35361 = world_17169; ({ const Value t35362[] = {Value(X_18566)}; invoke(t35361, NM(481), SITE(22779), t35362, uint32_t(1)); }); }); double high4_18568 = ({ double t35367 = ({ Value t35366 = ({ const Value t35363[] = {h5_18567, Value(1500.0), Value(2150.0)}; call(G.ease_27, undefined, t35363, uint32_t(3)); }); (num(t35366) * num(({ const Value t35364[] = {({ const Value t35365[] = {get(world_17169, NM(296), SITE(22780)), Value(830.0), Value((X_18566 / 700.0))}; call(G.noise_29, undefined, t35365, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_27, undefined, t35364, uint32_t(3)); }))); }); (t35367 * (less(white2_17214->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t35372 = (({ double t35370 = (0.32 + (0.22 * num(({ const Value t35368[] = {get(world_17169, NM(296), SITE(22781)), Value(831.0), Value((X_18566 / 7.0))}; call(G.noise_29, undefined, t35368, uint32_t(3)); })))); (t35370 + (0.1 * num(({ const Value t35369[] = {get(world_17169, NM(296), SITE(22782)), Value(832.0), Value((X_18566 / 1.7))}; call(G.noise_29, undefined, t35369, uint32_t(3)); })))); }) * num(white2_17214->v)); (t35372 + (high4_18568 * (1.7 + (0.25 * num(({ const Value t35371[] = {get(world_17169, NM(296), SITE(22783)), Value(833.0), Value((X_18566 / 60.0))}; call(G.noise_29, undefined, t35371, uint32_t(3)); })))))); });
}
// function 52950
Value w2043(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17169 = c.fn->held_()[3]; Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_18643 = c[0]; Value i_18644 = c[1]; 
return ({ const Value t35565 = c2_17167->v; const Value t35566 = element(t35565, (truthy(i_18644) ? TX(56) : TX(57))); ({ const Value t35567[] = {f2104(X_18643, Value(f2041(X_18643, world_17169)), carX_17194, s2_17190, f3_17188, dz_17180), Value(({ Value t35570 = ({ const Value t35568 = world_17169; ({ const Value t35569[] = {X_18643}; invoke(t35568, NM(481), SITE(22891), t35569, uint32_t(1)); }); }); f2105(t35570, Value(f2041(X_18643, world_17169)), yh_17196, H0_17193, f3_17188, dz_17180); }))}; call(t35566, t35565, t35567, uint32_t(2)); }); });
}
// veh 53427
Value f2077(Value o_18901_p, Value z_18902, Value H5_18903, Value beam2_18904, Box* note2_17265, Box* c2_17167, Box* rests_17171, Box* f3_17188, Box* dz_17180, Box* tone3_17260, Box* L2_17220, Box* airy2_17258, Box* pale2_17255, Box* time_17182, Box* PX_17199, Box* PY_17200, Box* mo_17174, Value world_17169, Box* need3_17228, Box* carX_17194, Box* s2_17190, Box* yh_17196, Box* H0_17193, Box* inTunnel_17277, Box* facing_17207, Box* sunX_17205, Box* w_17172, Box* near11_17303, Box* keep4_17271, Box* big3_17264, Box* turn4_17184, Box* view10_17201, Box* along3_17368, Value box10_17168, Box* right_17198, Box* land_17185, Value st4_17170, Box* v_17177, Box* vel_17176, Box* k_17187, Box* bot_17197, Box* X02_17295, Box* X12_17296, Box* line8_17256, Box* white2_17214, Box* here3_17191, Box* sky2_17202, Box* lamps3_17233, Box* lampK_17230, Box* glare_17235, Box* thick_17237, Box* win3_17240, Box* hour_17236, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* RG_17181, Box* now3_17242, Box* own8_17175, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* across2_17329, Box* frost_17250, Box* dry6_17251, Box* ground4_17253, Box* rock2_17254, Box* smear_17261, Box* ride4_17403, Box* veh_17405, Box* folk3_17361, Box* lives_17357, Box* herd_17365, Box* animal_17363, Box* stroll2_17362, Box* looks_17360, Box* dust2_17366, Box* blinkOn_17367, Box* headlamp_17407, Box* clearOf_17310, Box* kit__17267) { Globals& G = *now_; Box* o_18901 = box(o_18901_p); 
if (truthy(note2_17265->v)) {
return ({ ({ const Value t36350 = note2_17265->v; ({ const Value t36351[] = {listed({TX(1732), get(o_18901->v, NM(283), SITE(23353)), z_18902, o_18901->v, get(c2_17167->v, NM(72), SITE(23354))})}; invoke(t36350, NM(5), SITE(23355), t36351, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t36352 = rests_17171->v; !truthy(t36352) ? t36352 : Value(!truthy(get(o_18901->v, NM(321), SITE(23356)))); }))) {
(void)(o_18901->v = ({ Obj* t36353 = object(2); copyInto(t36353, o_18901->v); t36353->put(NM(121), rests_17171->v); Value{t36353}; }));
}
(void)({ const Value t36354[] = {Value(function(w2078, "", 0, {Value(reinterpret_cast<uint64_t>(o_18901), 0), z_18902, H5_18903, beam2_18904, Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(mo_17174), 0), world_17169, Value(reinterpret_cast<uint64_t>(need3_17228), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(facing_17207), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(w_17172), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(land_17185), 0), st4_17170, Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 2))}; call(G.plain_236, undefined, t36354, uint32_t(1)); });
return undefined;
}
Value w2077(const Call& c) { (void)c; Box* note2_17265 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_17171 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* mo_17174 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_17169 = c.fn->held_()[13]; Box* need3_17228 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* facing_17207 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* w_17172 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value box10_17168 = c.fn->held_()[29]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value st4_17170 = c.fn->held_()[32]; Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[84].b); return Value(f2077(c[0], c[1], c[2], c[3], note2_17265, c2_17167, rests_17171, f3_17188, dz_17180, tone3_17260, L2_17220, airy2_17258, pale2_17255, time_17182, PX_17199, PY_17200, mo_17174, world_17169, need3_17228, carX_17194, s2_17190, yh_17196, H0_17193, inTunnel_17277, facing_17207, sunX_17205, w_17172, near11_17303, keep4_17271, big3_17264, turn4_17184, view10_17201, along3_17368, box10_17168, right_17198, land_17185, st4_17170, v_17177, vel_17176, k_17187, bot_17197, X02_17295, X12_17296, line8_17256, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, clearOf_17310, kit__17267)); }
// function 50221
Value w2139(const Call& c) { (void)c;   Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value box10_17168 = c.fn->held_()[8]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value world_17169 = c.fn->held_()[10]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17170 = c.fn->held_()[12]; Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[77].b); const Value paint4_19211 = c.fn->held_()[78]; const Value mk_19212 = c.fn->held_()[79];  Value K_19215 = c[0]; 
return f2138(({ const Value t37002 = K_19215; truthy(t37002) ? t37002 : f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); }), paint4_19211, mk_19212);
}
// function 55025
Value w2265(const Call& c) { (void)c;   const Value lo_19912 = c.fn->held_()[0];  Value p2_19940 = c[0]; 
return Value((f2257(p2_19940) - 1.3));
}
// H5 56643
Value f2362(Value X_20751, Value world_20729) { 
return ({ const Value t39554 = world_20729; ({ const Value t39555[] = {X_20751}; invoke(t39554, NM(481), SITE(25232), t39555, uint32_t(1)); }); });
}
// function 63167
Value w2659(const Call& c) { (void)c;   const Value K_22856 = c.fn->held_()[0]; const Value Q_22857 = c.fn->held_()[1];   
return f2581(K_22856, Q_22857, 46.3);
}
// function 63277
Value w2682(const Call& c) { (void)c;   const Value K_23035 = c.fn->held_()[0]; const Value Q_23036 = c.fn->held_()[1];   
return f2692(K_23035, Q_23036, 51.4, (-1.0), 3.6, 96.0);
}
// flood 63357
Value f2688(Value K_23112, Value Q_23113, Value U2_23114, Value X_23115, Value r_23116) { Globals& G = *now_; 
if (truthy(get(K_23112, NM(1539), SITE(28453)))) {
return ({ const Value t45075[] = {K_23112, Q_23113, TX(1895), G.flood_5556, X_23115, Value(57.6), Value((less(r_23116, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still4_1892, undefined, t45075, uint32_t(9)); });
}
const Value t45077 = listOf(({ const Value t45076[] = {K_23112, Q_23113, U2_23114, X_23115, Value(57.6)}; call(G.spot2_1893, undefined, t45076, uint32_t(5)); })); Value P14_23117 = element(t45077, 0.0); Value m3_23118 = element(t45077, 1.0); Value t_23119 = element(t45077, 2.0); const Value t45078 = K_23112; needObject(t45078); Value c2_23120 = get(t45078, NM(127), SITE(28454)); Value time_23121 = get(t45078, NM(90), SITE(28455)); double d_23122 = (less(r_23116, Value(0.5), 0) ? 1.0 : (-1.0)); double y_23123 = 11.0;
(void)({ const Value t45079 = P14_23117; ({ const Value t45080[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_23123)})})}), ({ const Value t45081[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_23119, undefined, t45081, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_23118))))}; invoke(t45079, NM(372), SITE(28456), t45080, uint32_t(3)); }); });
(void)({ const Value t45082 = P14_23117; ({ const Value t45083[] = {Value((-1.1)), Value((y_23123 - 0.1)), Value(2.2), Value(0.7), ({ const Value t45084[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_23119, undefined, t45084, uint32_t(1)); }), Value(true)}; invoke(t45082, NM(259), SITE(28457), t45083, uint32_t(6)); }); });
Value g_23124 = ({ const Value t45085 = c2_23120; ({ const Value t45086[] = {({ const Value t45087 = P14_23117; ({ const Value t45088[] = {Value(0.0)}; invoke(t45087, NM(300), SITE(28458), t45088, uint32_t(1)); }); }), ({ const Value t45089 = P14_23117; ({ const Value t45090[] = {Value(y_23123)}; invoke(t45089, NM(367), SITE(28459), t45090, uint32_t(1)); }); }), ({ const Value t45091 = P14_23117; ({ const Value t45092[] = {Value((d_23122 * 8.0))}; invoke(t45091, NM(300), SITE(28460), t45092, uint32_t(1)); }); }), ({ const Value t45093 = P14_23117; ({ const Value t45094[] = {Value(0.0)}; invoke(t45093, NM(367), SITE(28461), t45094, uint32_t(1)); }); })}; invoke(t45085, NM(66), SITE(28462), t45086, uint32_t(4)); }); });
(void)({ const Value t45095 = g_23124; ({ const Value t45096[] = {Value(0.0), ({ const Value t45097 = K_23112; ({ const Value t45098[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t45097, NM(359), SITE(28463), t45098, uint32_t(2)); }); })}; invoke(t45095, NM(68), SITE(28464), t45096, uint32_t(2)); }); });
(void)({ const Value t45099 = g_23124; ({ const Value t45100[] = {Value(1.0), ({ const Value t45101 = K_23112; ({ const Value t45102[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t45101, NM(359), SITE(28465), t45102, uint32_t(2)); }); })}; invoke(t45099, NM(68), SITE(28466), t45100, uint32_t(2)); }); });
(void)({ const Value t45103 = g_23124; set(c2_23120, NM(49), t45103, SITE(28467)); t45103; });
(void)({ const Value t45104 = c2_23120; invoke(t45104, NM(148), SITE(28468), nullptr, uint32_t(0)); });
(void)({ const Value t45105 = c2_23120; ({ const Value t45106[] = {({ const Value t45107 = P14_23117; ({ const Value t45108[] = {Value((-0.9))}; invoke(t45107, NM(300), SITE(28469), t45108, uint32_t(1)); }); }), ({ const Value t45109 = P14_23117; ({ const Value t45110[] = {Value(y_23123)}; invoke(t45109, NM(367), SITE(28470), t45110, uint32_t(1)); }); })}; invoke(t45105, NM(149), SITE(28471), t45106, uint32_t(2)); }); });
(void)({ const Value t45111 = c2_23120; ({ const Value t45112[] = {({ const Value t45113 = P14_23117; ({ const Value t45114[] = {Value(0.9)}; invoke(t45113, NM(300), SITE(28472), t45114, uint32_t(1)); }); }), ({ const Value t45115 = P14_23117; ({ const Value t45116[] = {Value(y_23123)}; invoke(t45115, NM(367), SITE(28473), t45116, uint32_t(1)); }); })}; invoke(t45111, NM(62), SITE(28474), t45112, uint32_t(2)); }); });
(void)({ const Value t45117 = c2_23120; ({ const Value t45118[] = {({ const Value t45119 = P14_23117; ({ const Value t45120[] = {Value(((d_23122 * 8.0) + 5.0))}; invoke(t45119, NM(300), SITE(28475), t45120, uint32_t(1)); }); }), ({ const Value t45121 = P14_23117; ({ const Value t45122[] = {Value(0.0)}; invoke(t45121, NM(367), SITE(28476), t45122, uint32_t(1)); }); })}; invoke(t45117, NM(62), SITE(28477), t45118, uint32_t(2)); }); });
(void)({ const Value t45123 = c2_23120; ({ const Value t45124[] = {({ const Value t45125 = P14_23117; ({ const Value t45126[] = {Value(((d_23122 * 8.0) - 5.0))}; invoke(t45125, NM(300), SITE(28478), t45126, uint32_t(1)); }); }), ({ const Value t45127 = P14_23117; ({ const Value t45128[] = {Value(0.0)}; invoke(t45127, NM(367), SITE(28479), t45128, uint32_t(1)); }); })}; invoke(t45123, NM(62), SITE(28480), t45124, uint32_t(2)); }); });
(void)({ const Value t45129 = c2_23120; invoke(t45129, NM(74), SITE(28481), nullptr, uint32_t(0)); });
(void)({ const Value t45130 = TX(1896); set(c2_23120, NM(49), t45130, SITE(28482)); t45130; });
for (Walk t45131(listed({Value((-0.7)), Value(0.1)})); t45131.next();) { Value x_23125 = t45131.now();
(void)({ const Value t45132 = c2_23120; ({ const Value t45133[] = {({ const Value t45134 = P14_23117; ({ const Value t45135[] = {x_23125}; invoke(t45134, NM(300), SITE(28483), t45135, uint32_t(1)); }); }), ({ const Value t45136 = P14_23117; ({ const Value t45137[] = {Value((y_23123 + 0.4))}; invoke(t45136, NM(367), SITE(28484), t45137, uint32_t(1)); }); }), Value((0.6 * num(m3_23118))), Value((0.32 * num(m3_23118)))}; invoke(t45132, NM(73), SITE(28485), t45133, uint32_t(4)); }); });
}
(void)({ const Value t45138[] = {K_23112, ({ const Value t45139 = P14_23117; ({ const Value t45140[] = {Value(0.0)}; invoke(t45139, NM(300), SITE(28486), t45140, uint32_t(1)); }); }), ({ const Value t45141 = P14_23117; ({ const Value t45142[] = {Value((y_23123 + 0.2))}; invoke(t45141, NM(367), SITE(28487), t45142, uint32_t(1)); }); }), Value((3.4 * num(m3_23118))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow_1567, undefined, t45138, uint32_t(6)); });
(void)({ const Value t45145 = ({ const Value t45143 = K_23112; ({ const Value t45144[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t45143, NM(359), SITE(28488), t45144, uint32_t(2)); }); }); set(c2_23120, NM(49), t45145, SITE(28489)); t45145; });
{ double i_23126 = 0.0;
for (; (i_23126 < 16.0); (i_23126 = (i_23126 + 1.0))) {
{
const Value t45147 = listOf(f23(time_23121, Value(0.03), Value(i_23126), Value(19.0))); Value u_23127 = element(t45147, 0.0); Value r4_23128 = element(t45147, 1.0); double Y_23129 = (y_23123 * (1.0 - num(u_23127))); double w_23130 = (1.0 + ((1.0 - (Y_23129 / y_23123)) * 5.0));
(void)({ const Value t45148 = c2_23120; ({ const Value t45149[] = {({ const Value t45150 = P14_23117; ({ const Value t45151[] = {Value(({ double t45153 = ((d_23122 * 8.0) * num(u_23127)); (t45153 + (((num(({ const Value t45152[] = {Value(1.0)}; call(r4_23128, undefined, t45152, uint32_t(1)); })) - 0.5) * 1.6) * w_23130)); }))}; invoke(t45150, NM(300), SITE(28490), t45151, uint32_t(1)); }); }), ({ const Value t45154 = P14_23117; ({ const Value t45155[] = {Value(Y_23129)}; invoke(t45154, NM(367), SITE(28491), t45155, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t45148, NM(73), SITE(28492), t45149, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w2688(const Call& c) { (void)c;  return Value(f2688(c[0], c[1], c[2], c[3], c[4])); }
// P14 63461
Value f2698(Value q2_23199, Value mixc12_23180, Value L2_23178) { 
return ({ const Value t45398[] = {({ const Value t45399 = L2_23178; ({ const Value t45400[] = {q2_23199}; invoke(t45399, NM(393), SITE(28638), t45400, uint32_t(1)); }); }), get(L2_23178, NM(287), SITE(28639)), Value(0.12)}; call(mixc12_23180, undefined, t45398, uint32_t(3)); });
}
// hw 69070
double f2978(Value x_25139, Value s2_25061, Box* D9_25074) { Globals& G = *now_; 
Value u_25140 = ({ const Value t49911[] = {Value(({ double t49912 = (num(x_25139) - num(get(s2_25061, NM(442), SITE(31885)))); (t49912 / num(get(s2_25061, NM(32), SITE(31886)))); }))}; call(G.clamp_24, undefined, t49911, uint32_t(1)); });
return ({ double t49913 = (num(D9_25074->v) / 2.0); (t49913 * Jmin(1.0, (Jpow((Jmin(num(u_25140), ((1.0 - num(u_25140)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// function 69179
Value w3008(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_25280 = c.fn->held_()[0];  Value q2_25288 = c[0]; 
return Value(less(({ const Value t50019[] = {Value((num(get(q2_25288, NM(103), SITE(31962))) - num(h4_25280)))}; call(G.abs10_2081, undefined, t50019, uint32_t(1)); }), Value(0.5), 0));
}
// function 69179
Value w3009(const Call& c) { (void)c;     Value q2_25289 = c[0]; 
return Value((Jround((num(get(q2_25289, NM(728), SITE(31963))) * 2.0)) / 2.0));
}
// function 69179
Value w3010(const Call& c) { (void)c;     Value a2_25290 = c[0]; Value b_25291 = c[1]; 
return Value((num(a2_25290) - num(b_25291)));
}
// deep4 69288
double f3042(Value p_25416, Value q2_25417) { 
return ({ double t50214 = f3041(p_25416, q2_25417); (t50214 + ({ double t50212 = (-f3041(p_25416, q2_25417)); double t50213 = ({ Value t50209 = f3040(p_25416, (num(({ Value t50208 = element(get(q2_25417, NM(0), SITE(32148)), 1.0); add(t50208, element(get(q2_25417, NM(0), SITE(32149)), 3.0)); })) / 2.0), q2_25417); (num(t50209) - num(f3038(q2_25417))); }); Jmax(Jmax(t50212, t50213), ({ Value t50211 = f3040(q2_25417, (num(({ Value t50210 = element(get(p_25416, NM(0), SITE(32150)), 1.0); add(t50210, element(get(p_25416, NM(0), SITE(32151)), 3.0)); })) / 2.0), p_25416); (num(t50211) - num(f3038(p_25416))); })); })); });
}
// barrier 70402
Value f3147(Value A3_26092, Value st4_26093) { Globals& G = *now_; 
Value m3_26094 = get(get(A3_26092, NM(32), SITE(32677)), NM(288), SITE(32678)); Value E2_26095 = get(m3_26094, NM(85), SITE(32679)); Value H5_26096 = ({ const Value t51094 = A3_26092; Value t51093 = get(t51094, NM(1612), SITE(32680)); if (!truthy(t51093)) { t51093 = ({ const Value t51095[] = {Value(900.0)}; construct(G.Heap_2209, t51095, uint32_t(1)); }); set(t51094, NM(1612), t51093, SITE(32681)); } t51093; }); Value W6_26097 = get(st4_26093, NM(1420), SITE(32682)); Value c2_26098 = ({ Value t51097; t51097 = ({ const Value t51098 = W6_26097; if (t51098.none()) goto L51096; get(t51098, NM(1060), SITE(32683)); }); L51096: t51097; }); Value was_26099 = ({ const Value t51099 = get(A3_26092, NM(1613), SITE(32684)); truthy(t51099) ? t51099 : TX(26); }); Value key7_26100 = (truthy(c2_26098) ? ({ const Value t51100 = get(W6_26097, NM(89), SITE(32685)); ({ const Value t51101[] = {Value(3.0)}; invoke(t51100, NM(81), SITE(32686), t51101, uint32_t(1)); }); }) : TX(1977));
if ((({ Value t51102 = add(get(m3_26094, NM(283), SITE(32687)), E2_26095); (num(t51102) - num(get(st4_26093, NM(283), SITE(32688)))); }) > 1500.0)) {
{
(void)({ const Value t51103 = null; set(A3_26092, NM(1614), t51103, SITE(32689)); t51103; });
return undefined;
}
}
Value p_26101 = ({ const Value t51104 = get(A3_26092, NM(1413), SITE(32690)); ({ const Value t51105[] = {add(get(m3_26094, NM(283), SITE(32691)), E2_26095), Value(object())}; invoke(t51104, NM(6), SITE(32692), t51105, uint32_t(2)); }); }); Value e_26102 = get(A3_26092, NM(781), SITE(32693)); double ca_26103 = std::cos(num(get(p_26101, NM(80), SITE(32694)))); double sa_26104 = std::sin(num(get(p_26101, NM(80), SITE(32695))));
if (!equal(was_26099, key7_26100)) {
{
(void)({ const Value t51106 = key7_26100; set(A3_26092, NM(1613), t51106, SITE(32696)); t51106; });
(void)({ const double t51107 = 0.0; set(H5_26096, NM(304), Value(t51107), SITE(32697)); t51107; });
Value mid6_26105 = ({ const Value t51111 = ({ Value t51109; t51109 = get(({ const Value t51110 = W6_26097; if (t51110.none()) goto L51108; get(t51110, NM(702), SITE(32698)); }), NM(301), SITE(32699)); L51108: t51109; }); truthy(t51111) ? t51111 : Value(0.0); }); Value give_26106 = (truthy(c2_26098) ? ({ const Value t51112[] = {c2_26098, get(W6_26097, NM(89), SITE(32700))}; call(G.wallAt_2152, undefined, t51112, uint32_t(2)); }) : Value(0.0)); double soft9_26107 = (truthy(c2_26098) ? Jmax(num(give_26106), (({ Value t51113 = get(c2_26098, NM(396), SITE(32701)); Jmin(num(t51113), num(get(c2_26098, NM(363), SITE(32702)))); }) + 0.1)) : 0.0);

{ double i_26129 = 0.0;
for (; (i_26129 < 44.0); (i_26129 = (i_26129 + 1.0))) {
{
double o_26130 = ({ double t51115 = G.EL_2159; (t51115 + (i_26129 * 0.235)); }); Value q2_26131 = (truthy(double(i32(double(i32(i_26129) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED7_2178 : G.WHITE19_2179);
(void)f3151(0.0, 0.0, Value(o_26130), Value((o_26130 + 0.235)), 0.0, 1.15, q2_26131, give_26106, undefined, H5_26096, mid6_26105, ca_26103, sa_26104);
(void)({ Value t51117 = f3149(G.WHITE19_2179, 0.8); f3151(0.0, 0.8, Value(o_26130), Value((o_26130 + 0.235)), 1.15, 1.15, t51117, give_26106, Value(({ double t51116 = (num(give_26106) * 0.6); Jmax(t51116, (num(give_26106) - 0.55)); })), H5_26096, mid6_26105, ca_26103, sa_26104); });
}
} }
{ double r_26132 = 0.0;
for (; (r_26132 < 3.0); (r_26132 = (r_26132 + 1.0))) {
{ double i_26133 = 0.0;
for (; (i_26133 < 17.0); (i_26133 = (i_26133 + 1.0))) {
{
double o_26134 = ({ double t51120 = (G.EL_2159 + 0.05); (t51120 + (i_26133 * 0.605)); }); double lean4_26135 = (truthy(c2_26098) ? ((0.05 * std::sin(({ double t51121 = (i_26133 * 3.1); (t51121 + (r_26132 * 2.3)); }))) * Jmin(1.0, soft9_26107)) : 0.0); double d_26136 = Jmin((soft9_26107 + 0.45), num(add(give_26106, Value(0.55))));
for (Walk t51122(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t51122.next();) { const Value t51123 = listOf(t51122.now()); Value a2_26137 = element(t51123, 0.0); Value b_26138 = element(t51123, 1.0); Value k_26139 = element(t51123, 2.0);
(void)({ Value t51126 = add(Value(o_26134), a2_26137); Value t51127 = add(Value(o_26134), b_26138); double t51128 = ((r_26132 * 0.27) + 0.01); double t51129 = ((r_26132 * 0.27) + 0.25); Value t51130 = ({ Value t51125 = G.DARK6_2177; f3149(t51125, (num(k_26139) * (1.0 + (0.12 * double(i32(({ double t51124 = i_26133; (t51124 + r_26132); })) & i32(1.0)))))); }); f3151((-0.7), (-0.7), t51126, t51127, t51128, t51129, t51130, Value((truthy(c2_26098) ? (d_26136 + lean4_26135) : 0.0)), undefined, H5_26096, mid6_26105, ca_26103, sa_26104); });
}
}
} }
} }
{ double i_26140 = 0.0;
for (; (i_26140 < 17.0); (i_26140 = (i_26140 + 1.0))) {
(void)({ double t51134 = ({ double t51132 = (G.EL_2159 + 0.05); (t51132 + (i_26140 * 0.605)); }); double t51135 = ({ double t51133 = (G.EL_2159 + 0.59); (t51133 + (i_26140 * 0.605)); }); Value t51136 = f3149(G.DARK6_2177, 1.3); f3151((-0.7), 0.0, Value(t51134), Value(t51135), 0.8, 0.8, t51136, Value((truthy(c2_26098) ? Jmin((soft9_26107 + 0.45), num(add(give_26106, Value(0.55)))) : 0.0)), give_26106, H5_26096, mid6_26105, ca_26103, sa_26104); });
} }
}
}
(void)({ const Value t51137 = get(A3_26092, NM(75), SITE(32703)); ({ const Value t51138[] = {TX(1978)}; invoke(t51137, NM(699), SITE(32704), t51138, uint32_t(1)); }); });
(void)({ const Value t51139 = p_26101; set(A3_26092, NM(1614), t51139, SITE(32705)); t51139; });
(void)({ const Value t51140 = get(A3_26092, NM(75), SITE(32706)); ({ const Value t51141[] = {TX(1979), Value(1.0)}; invoke(t51140, NM(328), SITE(32707), t51141, uint32_t(2)); }); });
(void)f3153(A3_26092);
return undefined;
}
Value w3147(const Call& c) { (void)c;  return Value(f3147(c[0], c[1])); }
// flush2 75990
Value f3251(Value top2_26764, Value c2_26754, Value low9_26765, Value css11_26755, Value K_26747, double z_26761, Value L2_26757, Value mixc12_26756, Value wet6_26763, Value sd_26760, double m3_26762) { Globals& G = *now_; 
if (less(lengthOf(top2_26764, SITE(33530)), Value(3.0), 1)) {
{

(void)f3252(MISSING, c2_26754, top2_26764, low9_26765);
(void)({ const Value t52387 = ({ const Value t52381[] = {({ const Value t52382 = K_26747; ({ const Value t52383[] = {Value(z_26761), ({ const Value t52384 = L2_26757; ({ const Value t52385[] = {({ const Value t52386[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet6_26763}; call(mixc12_26756, undefined, t52386, uint32_t(3)); })}; invoke(t52384, NM(393), SITE(33531), t52385, uint32_t(1)); }); })}; invoke(t52382, NM(408), SITE(33532), t52383, uint32_t(2)); }); })}; call(css11_26755, undefined, t52381, uint32_t(1)); }); set(c2_26754, NM(49), t52387, SITE(33533)); t52387; });
(void)({ const Value t52388 = c2_26754; invoke(t52388, NM(74), SITE(33534), nullptr, uint32_t(0)); });
(void)({ const Value t52389 = c2_26754; invoke(t52389, NM(148), SITE(33535), nullptr, uint32_t(0)); });
(void)({ const Value t52390 = top2_26764; ({ const Value t52391[] = {Value(function(w3254, "", 2, {c2_26754}, 2))}; invoke(t52390, NM(12), SITE(33536), t52391, uint32_t(1)); }); });
{ double i_26778 = (num(lengthOf(top2_26764, SITE(33537))) - 1.0);
for (; (i_26778 >= 0.0); (i_26778 = (i_26778 - 1.0))) {
(void)({ const Value t52393 = c2_26754; ({ const Value t52394[] = {element(element(top2_26764, i_26778), 0.0), ({ Value t52397 = element(element(top2_26764, i_26778), 1.0); add(t52397, Value(({ double t52396 = ((0.1 + (0.22 * num(({ const Value t52395[] = {sd_26760, Value(1812.0), Value(Jround((num(element(element(top2_26764, i_26778), 2.0)) / 3.0)))}; call(G.hash_28, undefined, t52395, uint32_t(3)); })))) * m3_26762); (t52396 * num(element(element(top2_26764, i_26778), 3.0))); }))); })}; invoke(t52393, NM(62), SITE(33538), t52394, uint32_t(2)); }); });
} }
(void)({ const Value t52398 = c2_26754; invoke(t52398, NM(158), SITE(33539), nullptr, uint32_t(0)); });
(void)({ const Value t52403 = ({ const Value t52399[] = {({ const Value t52400[] = {({ const Value t52401 = L2_26757; ({ const Value t52402[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t52401, NM(393), SITE(33540), t52402, uint32_t(1)); }); }), get(L2_26757, NM(287), SITE(33541)), Value(0.25)}; call(mixc12_26756, undefined, t52400, uint32_t(3)); })}; call(css11_26755, undefined, t52399, uint32_t(1)); }); set(c2_26754, NM(49), t52403, SITE(33542)); t52403; });
(void)({ const Value t52404 = c2_26754; invoke(t52404, NM(74), SITE(33543), nullptr, uint32_t(0)); });
(void)({ const Value t52405 = c2_26754; invoke(t52405, NM(148), SITE(33544), nullptr, uint32_t(0)); });
(void)({ const Value t52406 = top2_26764; ({ const Value t52407[] = {Value(function(w3255, "", 2, {c2_26754}, 2))}; invoke(t52406, NM(12), SITE(33545), t52407, uint32_t(1)); }); });
(void)({ const Value t52409 = ({ const Value t52408[] = {get(K_26747, NM(92), SITE(33546)), Value(0.5)}; call(css11_26755, undefined, t52408, uint32_t(2)); }); set(c2_26754, NM(146), t52409, SITE(33547)); t52409; });
(void)({ const double t52410 = 0.9; set(c2_26754, NM(147), Value(t52410), SITE(33548)); t52410; });
(void)({ const Value t52411 = c2_26754; invoke(t52411, NM(150), SITE(33549), nullptr, uint32_t(0)); });
if (less(wet6_26763, Value(0.1), 1)) {
{
(void)({ const Value t52414 = ({ const Value t52412[] = {({ const Value t52413[] = {get(L2_26757, NM(399), SITE(33550)), G.WHITE21_2362, Value(0.2)}; call(mixc12_26756, undefined, t52413, uint32_t(3)); }), Value((0.4 * num(wet6_26763)))}; call(css11_26755, undefined, t52412, uint32_t(2)); }); set(c2_26754, NM(49), t52414, SITE(33551)); t52414; });
{ double i_26781 = 1.0;
for (; ({ double t52416 = i_26781; (t52416 < (num(lengthOf(top2_26764, SITE(33552))) - 1.0)); }); (void)(i_26781 = (i_26781 + 2.0))) {
(void)({ const Value t52417 = c2_26754; ({ const Value t52418[] = {({ Value t52419 = element(element(top2_26764, i_26781), 0.0); add(t52419, Value(Jmod((num(get(K_26747, NM(90), SITE(33553))) * 14.0), 20.0))); }), ({ const Value t52420[] = {element(element(top2_26764, i_26781), 1.0), element(element(low9_26765, i_26781), 1.0), Value((0.3 + (0.5 * num(({ const Value t52421[] = {Value(i_26781), Value(9.0)}; call(G.hash_28, undefined, t52421, uint32_t(2)); })))))}; call(G.mix_25, undefined, t52420, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t52417, NM(73), SITE(33554), t52418, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t52423 = ({ const double t52422 = 0.0; set(low9_26765, NM(7), Value(t52422), SITE(33555)); t52422; }); set(top2_26764, NM(7), Value(t52423), SITE(33556)); t52423; });
return undefined;
}
// function 77017
Value w3259(const Call& c) { (void)c;   const Value l_26816 = c.fn->held_()[0]; Box* i_26819 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_26822 = c[0]; 
return Value((((!equal(q2_26822, element(l_26816, (num(i_26819->v) - 1.0))) && !equal(q2_26822, element(l_26816, (num(i_26819->v) - 2.0)))) && !equal(q2_26822, element(l_26816, add(i_26819->v, Value(1.0))))) && !equal(q2_26822, element(l_26816, add(i_26819->v, Value(2.0))))));
}
// r 78067
Value f3354(Value n3_27454, Value sd_27442, Box* i_27448) { Globals& G = *now_; 
return ({ const Value t53879[] = {sd_27442, add(Value(1895.0), n3_27454), i_27448->v}; call(G.hash_28, undefined, t53879, uint32_t(3)); });
}
Value w3354(const Call& c) { (void)c; const Value sd_27442 = c.fn->held_()[0]; Box* i_27448 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3354(c[0], sd_27442, i_27448)); }
// y 85186
Value f3469(Value X_28289, Value z_28290, Value PY_28276, Value world_28277) { 
return ({ const Value t55747[] = {({ const Value t55748 = world_28277; ({ const Value t55749[] = {X_28289}; invoke(t55748, NM(481), SITE(35588), t55749, uint32_t(1)); }); }), z_28290}; call(PY_28276, undefined, t55747, uint32_t(2)); });
}
// tiled 86429
Value f3536(Value K_28828, Value P14_28829, double a2_28830, double w_28831, double y_28832, double h4_28833, double over__28834, Value col_28835, bool big3_28836) { Globals& G = *now_; 
(void)({ const Value t56702 = P14_28829; ({ const Value t56703[] = {listed({listed({Value((a2_28830 - over__28834)), Value(y_28832)}), listed({Value((a2_28830 + 0.25)), Value((y_28832 + h4_28833))}), listed({Value(((a2_28830 + w_28831) - 0.25)), Value((y_28832 + h4_28833))}), listed({Value(((a2_28830 + w_28831) + over__28834)), Value(y_28832)})}), col_28835}; invoke(t56702, NM(129), SITE(36199), t56703, uint32_t(2)); }); });
if (!big3_28836) {
return undefined;
}
Value l_28837 = Value(array());
{ double e_28838 = 1.0;
for (; (e_28838 < 15.0); (e_28838 = (e_28838 + 1.0))) {
{
double u_28839 = (e_28838 / 15.0);
(void)({ const Value t56705 = l_28837; ({ const Value t56706[] = {listed({listed({({ const Value t56707[] = {Value((a2_28830 - over__28834)), Value(((a2_28830 + w_28831) + over__28834)), Value(u_28839)}; call(G.mix_25, undefined, t56707, uint32_t(3)); }), Value(y_28832)}), listed({({ const Value t56708[] = {Value((a2_28830 + 0.25)), Value(((a2_28830 + w_28831) - 0.25)), Value(u_28839)}; call(G.mix_25, undefined, t56708, uint32_t(3)); }), Value((y_28832 + h4_28833))})})}; invoke(t56705, NM(5), SITE(36200), t56706, uint32_t(1)); }); });
}
} }
(void)({ const Value t56709 = P14_28829; ({ const Value t56710[] = {l_28837, ({ const Value t56711[] = {K_28828, Value(0.15)}; call(G.shade6_2705, undefined, t56711, uint32_t(2)); }), Value(0.6)}; invoke(t56709, NM(372), SITE(36201), t56710, uint32_t(3)); }); });
(void)({ const Value t56712 = P14_28829; ({ const Value t56713[] = {listed({listed({listed({Value((a2_28830 + 0.25)), Value((y_28832 + h4_28833))}), listed({Value(((a2_28830 + w_28831) - 0.25)), Value((y_28832 + h4_28833))})})}), ({ const Value t56714[] = {K_28828, Value(0.35)}; call(G.shade6_2705, undefined, t56714, uint32_t(2)); }), Value(1.3)}; invoke(t56712, NM(372), SITE(36202), t56713, uint32_t(3)); }); });
return undefined;
}
// function 88187
Value w3593(const Call& c) { (void)c;   const Value X_29362 = c.fn->held_()[0];  Value q2_29371 = c[0]; 
return Value(((equal(get(q2_29371, NM(9), SITE(36820)), TX(253)) && less(X_29362, get(q2_29371, NM(283), SITE(36821)), 1)) && less(X_29362, get(q2_29371, NM(85), SITE(36822)), 0)));
}
// herder 88982
Value f3611(Value K_29468, Value X_29469, Value z_29470, Value i_29471, double dir_29472, Value walk4_29473) { Globals& G = *now_; if (missing(dir_29472)) dir_29472 = 1.0; 
double s2_29474 = (equal(walk4_29473, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_29473)) * 0.06)); Value q2_29475 = ({ Value t58111 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t58111, Jmod(double(i32(num(i_29471)) & i32(255.0)), 3.0)); });
(void)({ const Value t58112 = K_29468; ({ const Value t58113[] = {X_29469, z_29470, ({ Obj* t58114 = object(5); copyInto(t58114, ({ const Value t58115 = K_29468; ({ const Value t58116[] = {i_29471}; invoke(t58115, NM(466), SITE(36908), t58116, uint32_t(1)); }); })); t58114->put(NM(115), TX(2130)); t58114->put(NM(121), Value(dir_29472)); t58114->put(NM(93), walk4_29473); t58114->put(NM(88), Value(1.04)); Value{t58114}; })}; invoke(t58112, NM(312), SITE(36909), t58113, uint32_t(3)); }); });
Value P14_29476 = ({ const Value t58117[] = {K_29468, X_29469, z_29470, Value(dir_29472), listed({listed({Value(((-0.24) - s2_29474)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_29474)), Value(0.56)})}), q2_29475}; call(G.cloth2_2767, undefined, t58117, uint32_t(6)); });
if (less(get(P14_29476, NM(361), SITE(36910)), Value(5.0), 1)) {
(void)({ const Value t58118 = P14_29476; ({ const Value t58119[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t58120 = K_29468; ({ const Value t58121[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t58120, NM(359), SITE(36911), t58121, uint32_t(2)); }); }), Value(0.7)}; invoke(t58118, NM(372), SITE(36912), t58119, uint32_t(3)); }); });
}
(void)({ const Value t58122 = P14_29476; ({ const Value t58123[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t58124 = K_29468; ({ const Value t58125[] = {({ const Value t58126 = K_29468; ({ const Value t58127[] = {({ const Value t58128 = get(K_29468, NM(97), SITE(36913)); ({ const Value t58129[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t58128, NM(393), SITE(36914), t58129, uint32_t(1)); }); }), get(get(K_29468, NM(97), SITE(36915)), NM(287), SITE(36916)), Value(0.2)}; invoke(t58126, NM(360), SITE(36917), t58127, uint32_t(3)); }); })}; invoke(t58124, NM(359), SITE(36918), t58125, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_29476, NM(361), SITE(36919))))))}; invoke(t58122, NM(372), SITE(36920), t58123, uint32_t(3)); }); });
return undefined;
}
// out7 92256
bool f3627(double X_29666, Value gone2_29661, double G14_29655) { 
return (std::fabs((X_29666 - num(gone2_29661))) < (G14_29655 * 1.2));
}
// function 94156
Value w3676(const Call& c) { (void)c;   const Value G14_30049 = c.fn->held_()[0];  Value __30077 = c[0]; Value e_30078 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_30078) * (num(G14_30049) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_30078) * (num(G14_30049) - 0.2)) / 24.0))), Value(0.95)})});
}
// function 98329
Value w3751(const Call& c) { (void)c;   const double a2_30774 = num(c.fn->held_()[0]); const double w_30775 = num(c.fn->held_()[1]);  Value __30792 = c[0]; Value e_30793 = c[1]; 
return listed({listed({Value(((a2_30774 + 0.3) + ((num(e_30793) * (w_30775 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_30774 + 0.3) + ((num(e_30793) * (w_30775 - 0.6)) / 8.0))), Value(2.6)})});
}
// flag2 98687
Value f3776(Value K_31015, Value P14_31016, double a2_31017, double h4_31018, Value q2_31019, Value t_31020, Value seed2_31021) { Globals& G = *now_; if (missing(seed2_31021)) seed2_31021 = Value(0.0); 
Value f3_31022 = ({ const Value t61858[] = {K_31015}; call(G.near6_1563, undefined, t61858, uint32_t(1)); }); double sw_31023 = ({ double t61860 = (0.12 * std::sin(num(add(Value(((num(get(K_31015, NM(90), SITE(38777))) * 2.1) + (a2_31017 * 1.7))), seed2_31021)))); (t61860 + (num(({ const Value t61859 = get(get(K_31015, NM(309), SITE(38778)), NM(398), SITE(38779)); truthy(t61859) ? t61859 : Value(0.0); })) * 0.012)); });
(void)({ const Value t61861 = P14_31016; ({ const Value t61862[] = {listed({listed({listed({Value(a2_31017), Value(0.0)}), listed({Value(a2_31017), Value(h4_31018)}), listed({Value((a2_31017 + 0.62)), Value(h4_31018)})})}), ({ const Value t61863[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_31022, undefined, t61863, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P14_31016, NM(361), SITE(38780))))))}; invoke(t61861, NM(372), SITE(38781), t61862, uint32_t(3)); }); });
(void)({ const Value t61864 = P14_31016; ({ const Value t61865[] = {listed({listed({Value((a2_31017 + 0.02)), Value((h4_31018 - 0.02))}), listed({Value((a2_31017 + 0.6)), Value((h4_31018 - 0.02))}), listed({Value(((a2_31017 + 0.62) + sw_31023)), Value((h4_31018 * 0.56))}), listed({Value(((a2_31017 + 0.58) + (sw_31023 * 1.7))), Value((h4_31018 * 0.24))}), listed({Value((a2_31017 + 0.03)), Value((h4_31018 * 0.24))})}), ({ const Value t61866[] = {q2_31019}; call(f3_31022, undefined, t61866, uint32_t(1)); })}; invoke(t61864, NM(129), SITE(38782), t61865, uint32_t(2)); }); });
if (truthy(t_31020)) {
(void)({ const Value t61867[] = {K_31015, P14_31016, t_31020, Value(((a2_31017 + 0.32) + (sw_31023 * 0.5))), Value((h4_31018 * 0.96)), Value(Jmin(0.44, ((h4_31018 * 0.68) / num(lengthOf(({ Arr* t61868 = array(1); spread(t61868, t_31020); Value{t61868}; }), SITE(38783)))))), ({ const Value t61869 = K_31015; ({ const Value t61870[] = {({ const Value t61871 = K_31015; ({ const Value t61872[] = {({ const Value t61873 = get(K_31015, NM(97), SITE(38784)); ({ const Value t61874[] = {(less(({ Value t61876 = ({ Value t61875 = element(q2_31019, 0.0); add(t61875, element(q2_31019, 1.0)); }); add(t61876, element(q2_31019, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE12_1632)}; invoke(t61873, NM(393), SITE(38785), t61874, uint32_t(1)); }); }), get(get(K_31015, NM(97), SITE(38786)), NM(287), SITE(38787)), Value(0.1)}; invoke(t61871, NM(360), SITE(38788), t61872, uint32_t(3)); }); })}; invoke(t61869, NM(359), SITE(38789), t61870, uint32_t(1)); }); })}; call(G.down_1651, undefined, t61867, uint32_t(7)); });
}
return undefined;
}
// r 101201
Value f3822(double n3_31420, double id_31415) { Globals& G = *now_; 
return ({ const Value t63112[] = {Value(id_31415), Value(n3_31420), Value(91.0)}; call(G.hash_28, undefined, t63112, uint32_t(3)); });
}
// car2 103921
Value f4056(Value q2_32669) { Globals& G = *now_; 
Value s2_32670 = get(q2_32669, NM(283), SITE(40341)); Value h4_32671 = element(element(s2_32670, (num(lengthOf(s2_32670, SITE(40342))) - 1.0)), 1.0); double w_32672 = num(({ const Value t64839 = global(NM(39), SITE(40343)); ({ Arr* t64840 = array(1); spread(t64840, ({ const Value t64841 = s2_32670; ({ const Value t64842[] = {Value(function(w4057, "", 1, {}, 2))}; invoke(t64841, NM(41), SITE(40344), t64842, uint32_t(1)); }); })); const Value t64840r = invoke(t64839, NM(412), SITE(40345), t64840->a, uint32_t(t64840->n)); keep(t64840); t64840r; }); })); Value low9_32673 = element(element(s2_32670, 0.0), 1.0); Value open10_32674 = get(q2_32669, NM(567), SITE(40346)); Value W6_32675 = ({ const Value t64843 = get(q2_32669, NM(32), SITE(40347)); truthy(t64843) ? t64843 : Value(Jround((2.0 * w_32672))); }); Value near11_32676 = ({ Value t64845 = get(q2_32669, NM(152), SITE(40348)); add(t64845, ({ const Value t64844 = get(q2_32669, NM(1712), SITE(40349)); !t64844.none() ? t64844 : Value(7.0); })); });
return ({ Obj* t64846 = object(11); t64846->put(NM(32), ({ const Value t64847[] = {W6_32675}; call(G.N4_3201, undefined, t64847, uint32_t(1)); })); t64846->put(NM(103), ({ const Value t64848 = get(q2_32669, NM(103), SITE(40350)); truthy(t64848) ? t64848 : h4_32671; })); t64846->put(NM(152), get(q2_32669, NM(152), SITE(40351))); t64846->put(NM(1696), s2_32670); t64846->put(NM(560), ({ const Value t64849 = get(q2_32669, NM(560), SITE(40352)); truthy(t64849) ? t64849 : G.CAR2_3224; })); t64846->put(NM(901), ({ const Value t64850[] = {({ const Value t64855 = get(q2_32669, NM(901), SITE(40353)); truthy(t64855) ? t64855 : add(Value(w_32672), ({ const Value t64854 = ({ Value t64852; t64852 = ({ const Value t64853 = get(q2_32669, NM(773), SITE(40354)); if (t64853.none()) goto L64851; element(t64853, 0.0); }); L64851: t64852; }); !t64854.none() ? t64854 : Value(14.0); })); })}; call(G.N4_3201, undefined, t64850, uint32_t(1)); })); copyInto(t64846, (truthy(get(q2_32669, NM(104), SITE(40355))) ? made(SHAPE(237), {Value(true)}) : Value(object()))); copyInto(t64846, (truthy(get(q2_32669, NM(251), SITE(40357))) ? made(SHAPE(595), {get(q2_32669, NM(251), SITE(40356))}) : Value(object()))); copyInto(t64846, ({ const Value t64856 = get(q2_32669, NM(1559), SITE(40358)); truthy(t64856) ? t64856 : Value(object()); })); t64846->put(NM(660), Value(function(w4058, "rear", 1, {q2_32669, low9_32673, Value(w_32672), near11_32676, s2_32670}, 0))); t64846->put(NM(473), Value(function(w4061, "front", 1, {q2_32669, low9_32673, s2_32670, open10_32674, Value(w_32672), near11_32676}, 0))); Value{t64846}; });
}
// function 103984
Value w4064(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32685 = c.fn->held_()[0]; const Value v_32686 = c.fn->held_()[1]; const double at11_32690 = num(c.fn->held_()[2]);   
(void)({ const Value t65015[] = {P14_32685, Value((num(element(v_32686, 1.0)) * 0.47)), add(element(v_32686, 0.0), Value(7.0)), Value(0.9), Value(0.3)}; call(G.seat_3215, undefined, t65015, uint32_t(5)); });
(void)f4042(P14_32685, Value(at11_32690), ({ const Value t65016[] = {element(v_32686, 0.0), element(v_32686, 2.0), Value(0.56)}; call(G.I_3202, undefined, t65016, uint32_t(3)); }), Value(0.82), 0.62);
return undefined;
}
// monowheel 108215
Value f4105(Value P14_32903, double front5_32904) { Globals& G = *now_; 
double r_32905 = 98.0; Value d_32906 = ({ const Value t65770[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_32905)), Value(7.5)}; call(G.bx_3204, undefined, t65770, uint32_t(5)); });
Value b_32907 = ({ const Value t65771[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_3203, undefined, t65771, uint32_t(6)); });
if (!truthy(get(get(P14_32903, NM(133), SITE(40740)), NM(155), SITE(40741)))) {
{
Value c2_32908 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t65772 = P14_32903; ({ const Value t65773[] = {TX(2351), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t65772, NM(1710), SITE(40742), t65773, uint32_t(4)); }); });
(void)({ const Value t65774 = P14_32903; ({ const Value t65775[] = {({ const Value t65776[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx_3204, undefined, t65776, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t65774, NM(343), SITE(40743), t65775, uint32_t(2)); }); });
(void)({ const Value t65777 = P14_32903; ({ const Value t65778[] = {({ const Value t65779[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_3203, undefined, t65779, uint32_t(4)); }), c2_32908}; invoke(t65777, NM(343), SITE(40744), t65778, uint32_t(2)); }); });
(void)({ const Value t65780 = P14_32903; ({ const Value t65781[] = {TX(2352), Value(8.0), c2_32908, Value(1.0)}; invoke(t65780, NM(1710), SITE(40745), t65781, uint32_t(4)); }); });
(void)({ const Value t65782 = P14_32903; ({ const Value t65783[] = {({ const Value t65784[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov_3205, undefined, t65784, uint32_t(3)); }), TX(2304)}; invoke(t65782, NM(343), SITE(40746), t65783, uint32_t(2)); }); });
}
}
(void)({ const Value t65785 = P14_32903; ({ const Value t65786[] = {b_32907, TX(1457)}; invoke(t65785, NM(101), SITE(40747), t65786, uint32_t(2)); }); });
(void)({ const Value t65787 = P14_32903; ({ const Value t65788[] = {b_32907, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3212, Value(0.45)}), listed({Value(0.5), G.SH_3212, Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.28)})})}; invoke(t65787, NM(362), SITE(40748), t65788, uint32_t(4)); }); });
(void)({ const Value t65789 = P14_32903; ({ const Value t65790[] = {b_32907, Value(0.6), TX(2299), Value(0.7)}; invoke(t65789, NM(330), SITE(40749), t65790, uint32_t(4)); }); });
if (!truthy(get(get(P14_32903, NM(133), SITE(40750)), NM(155), SITE(40751)))) {
{
(void)({ const Value t65791 = P14_32903; ({ const Value t65792[] = {({ const Value t65793[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3205, undefined, t65793, uint32_t(4)); }), TX(2349)}; invoke(t65791, NM(101), SITE(40752), t65792, uint32_t(2)); }); });
if (truthy(front5_32904)) {
(void)({ const Value t65794 = P14_32903; ({ const Value t65795[] = {({ const Value t65796[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov_3205, undefined, t65796, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t65794, NM(101), SITE(40753), t65795, uint32_t(2)); }); });
}
(void)({ const Value t65797 = P14_32903; ({ const Value t65798[] = {({ const Value t65799[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3205, undefined, t65799, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t65797, NM(362), SITE(40754), t65798, uint32_t(4)); }); });
(void)({ const Value t65800 = P14_32903; ({ const Value t65801[] = {({ const Value t65802[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3205, undefined, t65802, uint32_t(4)); }), Value(0.5), TX(1435), Value(0.6)}; invoke(t65800, NM(330), SITE(40755), t65801, uint32_t(4)); }); });
}
}
(void)({ const Value t65803 = P14_32903; ({ const Value t65804[] = {d_32906, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t65803, NM(101), SITE(40756), t65804, uint32_t(2)); }); });
(void)({ const Value t65805 = P14_32903; ({ const Value t65806[] = {d_32906, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.3), TX(1578), Value(0.1)}), listed({Value(0.7), TX(1578), Value(0.02)}), listed({Value(1.0), TX(1435), Value(0.5)})})}; invoke(t65805, NM(1709), SITE(40757), t65806, uint32_t(4)); }); });
{ double y_32909 = 8.0;
for (; (y_32909 < 192.0); (void)(y_32909 = (y_32909 + 9.0))) {
(void)({ const Value t65808 = P14_32903; ({ const Value t65809[] = {glue({TX(2353), Value(y_32909), TX(2316), Value((y_32909 + 4.0)), TX(2354), Value(y_32909)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t65808, NM(330), SITE(40758), t65809, uint32_t(4)); }); });
} }
(void)({ const Value t65810 = P14_32903; ({ const Value t65811[] = {d_32906, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.3), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t65810, NM(362), SITE(40759), t65811, uint32_t(4)); }); });
(void)({ const Value t65812 = P14_32903; ({ const Value t65813[] = {d_32906, Value(0.7), TX(1435), Value(0.8)}; invoke(t65812, NM(330), SITE(40760), t65813, uint32_t(4)); }); });
(void)({ const Value t65814 = P14_32903; ({ const Value t65815[] = {({ const Value t65816[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx_3204, undefined, t65816, uint32_t(5)); }), TX(1435)}; invoke(t65814, NM(343), SITE(40761), t65815, uint32_t(2)); }); });
if (truthy(front5_32904)) {
(void)({ const Value t65817 = P14_32903; ({ const Value t65818[] = {TX(318), ({ const Value t65819[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3204, undefined, t65819, uint32_t(5)); })}; invoke(t65817, NM(383), SITE(40762), t65818, uint32_t(2)); }); });
} else {
(void)({ const Value t65820 = P14_32903; ({ const Value t65821[] = {TX(23), ({ const Value t65822[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3204, undefined, t65822, uint32_t(5)); })}; invoke(t65820, NM(383), SITE(40763), t65821, uint32_t(2)); }); });
}
(void)({ const Value t65823 = P14_32903; ({ const Value t65824[] = {TX(1738), ({ const Value t65825[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx_3204, undefined, t65825, uint32_t(5)); })}; invoke(t65823, NM(383), SITE(40764), t65824, uint32_t(2)); }); });
return undefined;
}
// run9 108795
Value f4112(double i_32930, Value side7_32931, Value shut3_32921, Value p_32920, Value n3_32922) { 
Value a2_32932 = f4110((i_32930 - 1.0), shut3_32921, p_32920, n3_32922); Value b_32933 = f4110(i_32930, shut3_32921, p_32920, n3_32922); Value c2_32934 = f4110((i_32930 + 1.0), shut3_32921, p_32920, n3_32922);
if (truthy(({ const Value t65884 = ({ const Value t65883 = get(b_32933, NM(1135), SITE(40800)); truthy(t65883) ? t65883 : Value(!truthy(a2_32932)); }); truthy(t65884) ? t65884 : Value(!truthy(c2_32934)); }))) {
return null;
}
double u_32935 = f4111(a2_32932, b_32933); double v_32936 = f4111(b_32933, c2_32934); double x_32937 = (({ Value t65885 = get(c2_32934, NM(0), SITE(40801)); (num(t65885) - num(get(a2_32932, NM(0), SITE(40802)))); }) / (u_32935 + v_32936)); double y_32938 = (({ Value t65886 = get(c2_32934, NM(33), SITE(40803)); (num(t65886) - num(get(a2_32932, NM(33), SITE(40804)))); }) / (u_32935 + v_32936));
return listed({Value(x_32937), Value(y_32938)});
}
// person4 128095
Value f4166(Value c2_33358, Value X_33359, Value ground4_33360, Value k_33361, Value a2_33362) { Globals& G = *now_; 
Value s2_33363 = get(a2_33362, NM(283), SITE(41305)); Value L2_33364 = get(a2_33362, NM(494), SITE(41306));
(void)(G.Fx_3850 = X_33359);
(void)(G.Fy_3851 = (num(ground4_33360) - (num(get(a2_33362, NM(33), SITE(41307))) * num(k_33361))));
(void)(G.Fk_3852 = k_33361);
(void)(G.Fc_3853 = std::cos(num(get(a2_33362, NM(117), SITE(41308)))));
(void)(G.Fs_3854 = std::sin(num(get(a2_33362, NM(117), SITE(41309)))));
double near11_33365 = ((G.Fc_3853 >= 0.0) ? 1.0 : 0.0); bool back4_33366 = (G.Fs_3854 < (-0.5)); bool thin2_33367 = less(k_33361, Value(14.0), 0); Value lean4_33368 = element(s2_33363, 1.0); double shx_33369 = (std::sin(num(lean4_33368)) * G.TR3_3822); Value shy_33370 = ({ Value t66823 = element(s2_33363, 0.0); add(t66823, Value((std::cos(num(lean4_33368)) * G.TR3_3822))); }); Value nod_33371 = ({ double t66824 = (num(lean4_33368) * 0.6); add(Value(t66824), element(s2_33363, 2.0)); }); double hx7_33372 = ((shx_33369 + (std::sin(num(lean4_33368)) * 0.1)) + (std::sin(num(nod_33371)) * 0.15)); Value hy2_33373 = add(add(shy_33370, Value(0.07)), Value((std::cos(num(nod_33371)) * 0.15))); Value far6_33374 = ((std::fabs(G.Fc_3853) < 0.5) ? get(L2_33364, NM(92), SITE(41310)) : TX(2509));
(void)({ const Value t66825 = c2_33358; invoke(t66825, NM(54), SITE(41311), nullptr, uint32_t(0)); });
(void)({ const Value t66827 = ({ const Value t66826 = TX(51); set(c2_33358, NM(125), t66826, SITE(41312)); t66826; }); set(c2_33358, NM(126), t66827, SITE(41313)); t66827; });
if (({ Value t66828 = get(a2_33362, NM(701), SITE(41314)); !equal(t66828, ({ 0.0; undefined; })); })) {
(void)({ const Value t66829 = c2_33358; const Value t66831 = get(t66829, NM(72), SITE(41315)); const double t66832 = (num(t66831) * num(get(a2_33362, NM(701), SITE(41316)))); set(t66829, NM(72), Value(t66832), SITE(41317)); t66832; });
}
(void)f4164(c2_33358, a2_33362, (1.0 - near11_33365), shx_33369, shy_33370, far6_33374);
if (back4_33366) {
(void)f4164(c2_33358, a2_33362, near11_33365, shx_33369, shy_33370, get(L2_33364, NM(92), SITE(41318)));
}
if (truthy(({ const Value t66833 = get(a2_33362, NM(10), SITE(41319)); !truthy(t66833) ? t66833 : Value((back4_33366 || ((equal(get(a2_33362, NM(10), SITE(41320)), TX(2510)) || equal(get(a2_33362, NM(10), SITE(41321)), TX(209))) && (near11_33365 == 1.0)))); }))) {
(void)f4171(c2_33358, a2_33362, k_33361);
}
(void)f4165(c2_33358, a2_33362, (1.0 - near11_33365), far6_33374);
(void)f4165(c2_33358, a2_33362, near11_33365, get(L2_33364, NM(92), SITE(41322)));
(void)({ double t66840 = (0.17 + (0.12 * std::fabs(G.Fs_3854))); Value t66841 = ({ const Value t66834[] = {Value(0.0), Value(0.0)}; call(G.fx_3855, undefined, t66834, uint32_t(2)); }); Value t66842 = ({ const Value t66835[] = {add(element(s2_33363, 0.0), Value(0.02))}; call(G.fy_3856, undefined, t66835, uint32_t(1)); }); Value t66843 = ({ const Value t66836[] = {Value((shx_33369 * 0.5)), Value(0.0)}; call(G.fx_3855, undefined, t66836, uint32_t(2)); }); Value t66844 = ({ const Value t66837[] = {Value((num(add(element(s2_33363, 0.0), shy_33370)) / 2.0))}; call(G.fy_3856, undefined, t66837, uint32_t(1)); }); Value t66845 = ({ const Value t66838[] = {Value(shx_33369), Value(0.0)}; call(G.fx_3855, undefined, t66838, uint32_t(2)); }); Value t66846 = ({ const Value t66839[] = {Value((num(shy_33370) - 0.08))}; call(G.fy_3856, undefined, t66839, uint32_t(1)); }); Value t66847 = get(L2_33364, NM(92), SITE(41323)); f4163(c2_33358, t66840, t66841, t66842, t66843, t66844, t66845, t66846, t66847, get(L2_33364, NM(74), SITE(41324))); });
if ((equal(get(a2_33362, NM(286), SITE(41325)), TX(2511)) && !thin2_33367)) {
{
(void)({ const Value t66848 = get(L2_33364, NM(183), SITE(41326)); set(c2_33358, NM(146), t66848, SITE(41327)); t66848; });
(void)({ const double t66849 = Jmax(1.0, (0.045 * num(k_33361))); set(c2_33358, NM(147), Value(t66849), SITE(41328)); t66849; });
(void)({ const Value t66850 = c2_33358; invoke(t66850, NM(148), SITE(41329), nullptr, uint32_t(0)); });
(void)({ const Value t66851 = c2_33358; ({ const Value t66852[] = {({ const Value t66853[] = {Value(((shx_33369 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_3855, undefined, t66853, uint32_t(2)); }), ({ const Value t66854[] = {add(element(s2_33363, 0.0), Value(0.27))}; call(G.fy_3856, undefined, t66854, uint32_t(1)); })}; invoke(t66851, NM(149), SITE(41330), t66852, uint32_t(2)); }); });
(void)({ const Value t66855 = c2_33358; ({ const Value t66856[] = {({ const Value t66857[] = {Value(((shx_33369 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_3855, undefined, t66857, uint32_t(2)); }), ({ const Value t66858[] = {add(element(s2_33363, 0.0), Value(0.27))}; call(G.fy_3856, undefined, t66858, uint32_t(1)); })}; invoke(t66855, NM(62), SITE(41331), t66856, uint32_t(2)); }); });
(void)({ const Value t66859 = c2_33358; invoke(t66859, NM(150), SITE(41332), nullptr, uint32_t(0)); });
}
}
Value HX_33375 = ({ const Value t66860[] = {Value(hx7_33372), Value(0.0)}; call(G.fx_3855, undefined, t66860, uint32_t(2)); }); Value HY_33376 = ({ const Value t66861[] = {hy2_33373}; call(G.fy_3856, undefined, t66861, uint32_t(1)); }); double R3_33377 = ({ double t66862 = (less(k_33361, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t66862, ((truthy(get(a2_33362, NM(1024), SITE(41333))) ? 0.148 : 0.112) * num(k_33361))); });
(void)({ const double t66863 = (less(k_33361, Value(11.0), 0) ? 0.7 : (thin2_33367 ? 1.0 : 1.2)); set(c2_33358, NM(147), Value(t66863), SITE(41334)); t66863; });
(void)({ const Value t66864 = get(L2_33364, NM(92), SITE(41335)); set(c2_33358, NM(146), t66864, SITE(41336)); t66864; });
(void)({ const Value t66866 = (truthy(({ const Value t66865 = get(a2_33362, NM(1024), SITE(41339)); !truthy(t66865) ? t66865 : get(L2_33364, NM(1728), SITE(41340)); })) ? get(L2_33364, NM(183), SITE(41337)) : get(L2_33364, NM(118), SITE(41338))); set(c2_33358, NM(49), t66866, SITE(41341)); t66866; });
(void)({ const Value t66867 = c2_33358; invoke(t66867, NM(148), SITE(41342), nullptr, uint32_t(0)); });
(void)({ const Value t66868 = c2_33358; ({ const Value t66869[] = {HX_33375, HY_33376, Value(R3_33377), Value(0.0), Value(G.TAU60_3798)}; invoke(t66868, NM(162), SITE(41343), t66869, uint32_t(5)); }); });
(void)({ const Value t66870 = c2_33358; invoke(t66870, NM(74), SITE(41344), nullptr, uint32_t(0)); });
(void)({ const Value t66871 = c2_33358; invoke(t66871, NM(150), SITE(41345), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_33362, NM(1024), SITE(41346))) && !thin2_33367)) {
{
double d_33378 = ((G.Fc_3853 < 0.0) ? M_PI : 0.0); double open10_33379 = (back4_33366 ? 0.0 : ((std::fabs(G.Fc_3853) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t66872 = get(L2_33364, NM(167), SITE(41347)); set(c2_33358, NM(49), t66872, SITE(41348)); t66872; });
(void)({ const Value t66873 = c2_33358; invoke(t66873, NM(148), SITE(41349), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_3853) > 0.5) && !back4_33366)) {
(void)({ const Value t66874 = c2_33358; ({ const Value t66875[] = {HX_33375, HY_33376, Value(R3_33377), Value((truthy(d_33378) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_33378) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t66874, NM(162), SITE(41350), t66875, uint32_t(5)); }); });
} else {
(void)({ const Value t66876 = c2_33358; ({ const Value t66877[] = {HX_33375, HY_33376, Value(R3_33377), Value((back4_33366 ? 0.0 : (M_PI + (0.25 * open10_33379)))), Value((back4_33366 ? G.TAU60_3798 : ((-0.25) * open10_33379)))}; invoke(t66876, NM(162), SITE(41351), t66877, uint32_t(5)); }); });
}
(void)({ const Value t66878 = c2_33358; invoke(t66878, NM(158), SITE(41352), nullptr, uint32_t(0)); });
(void)({ const Value t66879 = c2_33358; invoke(t66879, NM(74), SITE(41353), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t66881 = ({ const Value t66880 = get(a2_33362, NM(1024), SITE(41354)); !truthy(t66880) ? t66880 : Value(!thin2_33367); }); !truthy(t66881) ? t66881 : Value(!back4_33366); }))) {
{
(void)({ const Value t66882 = (truthy(get(L2_33364, NM(1728), SITE(41356))) ? TX(2512) : get(L2_33364, NM(183), SITE(41355))); set(c2_33358, NM(49), t66882, SITE(41357)); t66882; });
(void)({ const Value t66883 = get(L2_33364, NM(92), SITE(41358)); set(c2_33358, NM(146), t66883, SITE(41359)); t66883; });
(void)({ const double t66884 = 0.9; set(c2_33358, NM(147), Value(t66884), SITE(41360)); t66884; });
(void)({ const Value t66885 = c2_33358; invoke(t66885, NM(54), SITE(41361), nullptr, uint32_t(0)); });
(void)({ const Value t66886 = c2_33358; ({ const Value t66887[] = {HX_33375, HY_33376}; invoke(t66886, NM(120), SITE(41362), t66887, uint32_t(2)); }); });
double d_33380 = ((G.Fc_3853 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t66888 = c2_33358; ({ const Value t66889[] = {Value(({ double t66890 = (num(nod_33371) * d_33380); (t66890 * std::fabs(G.Fc_3853)); }))}; invoke(t66888, NM(124), SITE(41363), t66889, uint32_t(1)); }); });
(void)({ const Value t66891 = c2_33358; invoke(t66891, NM(148), SITE(41364), nullptr, uint32_t(0)); });
if (!truthy(get(L2_33364, NM(1728), SITE(41365)))) {
{
(void)({ const Value t66892 = c2_33358; ({ const Value t66893[] = {Value(0.0), Value(0.0), Value((R3_33377 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t66892, NM(162), SITE(41366), t66893, uint32_t(5)); }); });
(void)({ const Value t66894 = c2_33358; invoke(t66894, NM(74), SITE(41367), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_3853) > 0.5)) {
{
(void)({ const Value t66895 = c2_33358; ({ const Value t66896[] = {Value(((d_33380 * R3_33377) * 0.28)), Value(((-R3_33377) * 0.36))}; invoke(t66895, NM(149), SITE(41368), t66896, uint32_t(2)); }); });
(void)({ const Value t66897 = c2_33358; ({ const Value t66898[] = {Value(((d_33380 * R3_33377) * 0.92)), Value(((-R3_33377) * 0.3))}; invoke(t66897, NM(62), SITE(41369), t66898, uint32_t(2)); }); });
(void)({ const Value t66899 = c2_33358; ({ const Value t66900[] = {Value(((d_33380 * R3_33377) * 0.96)), Value((R3_33377 * 0.2))}; invoke(t66899, NM(62), SITE(41370), t66900, uint32_t(2)); }); });
(void)({ const Value t66901 = c2_33358; ({ const Value t66902[] = {Value(((d_33380 * R3_33377) * 0.34)), Value((R3_33377 * 0.24))}; invoke(t66901, NM(62), SITE(41371), t66902, uint32_t(2)); }); });
}
} else {
(void)({ const Value t66903 = c2_33358; ({ const Value t66904[] = {Value((((-R3_33377) * 0.62) + ((G.Fc_3853 * R3_33377) * 0.3))), Value(((-R3_33377) * 0.36)), Value((R3_33377 * 1.24)), Value((R3_33377 * 0.56))}; invoke(t66903, NM(391), SITE(41372), t66904, uint32_t(4)); }); });
}
(void)({ const Value t66905 = c2_33358; invoke(t66905, NM(158), SITE(41373), nullptr, uint32_t(0)); });
(void)({ const Value t66906 = c2_33358; invoke(t66906, NM(74), SITE(41374), nullptr, uint32_t(0)); });
(void)({ const Value t66907 = c2_33358; invoke(t66907, NM(150), SITE(41375), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t66908 = c2_33358; invoke(t66908, NM(61), SITE(41376), nullptr, uint32_t(0)); });
}
}
if (!back4_33366) {
{
(void)f4164(c2_33358, a2_33362, near11_33365, shx_33369, shy_33370, get(L2_33364, NM(92), SITE(41377)));
if ((std::fabs(G.Fc_3853) < 0.5)) {
(void)f4164(c2_33358, a2_33362, (1.0 - near11_33365), shx_33369, shy_33370, get(L2_33364, NM(92), SITE(41378)));
}
if (truthy(({ const Value t66909 = get(a2_33362, NM(10), SITE(41379)); !truthy(t66909) ? t66909 : Value(!((equal(get(a2_33362, NM(10), SITE(41380)), TX(2510)) || equal(get(a2_33362, NM(10), SITE(41381)), TX(209))) && (near11_33365 == 1.0))); }))) {
(void)f4171(c2_33358, a2_33362, k_33361);
}
}
}
(void)({ const Value t66910 = c2_33358; invoke(t66910, NM(61), SITE(41382), nullptr, uint32_t(0)); });
return undefined;
}
Value w4166(const Call& c) { (void)c;  return Value(f4166(c[0], c[1], c[2], c[3], c[4])); }
// function 131674
Value w4210(const Call& c) { (void)c;     Value e_33637 = c[0]; 
return Value((num(get(e_33637, NM(0), SITE(41717))) - 0.02));
}
// function 139412
Value w4267(const Call& c) { Globals& G = *now_; (void)c;   const Value k_33972 = c.fn->held_()[0];  Value c2_33981 = c[0]; 
return Value((({ Value t68032 = get(c2_33981, NM(302), SITE(42266)); equal(t68032, get(element(G.KITS_158, k_33972), NM(31), SITE(42267))); }) && !truthy(get(c2_33981, NM(1804), SITE(42268)))));
}
// function 139468
Value w4282(const Call& c) { (void)c;   const Value c2_34016 = c.fn->held_()[0]; const Value q2_34019 = c.fn->held_()[1]; Box* ready6_33830 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_34015 = c.fn->held_()[3];  Value d_34025 = c[0]; 
return ({ const Value t68172 = ({ const Value t68167 = ({ const bool t68166 = (!equal(d_34025, c2_34016) && ({ Value t68164 = get(d_34025, NM(302), SITE(42385)); equal(t68164, get(q2_34019, NM(1780), SITE(42386))); })); !t68166 ? Value(t68166) : ({ const Value t68165[] = {s2_34015, d_34025}; call(ready6_33830->v, undefined, t68165, uint32_t(2)); }); }); !truthy(t68167) ? t68167 : Value(!truthy(get(d_34025, NM(1850), SITE(42387)))); }); !truthy(t68172) ? t68172 : Value(({ Value t68171 = ({ Value t68169; t68169 = ({ const Value t68170 = get(s2_34015, NM(1851), SITE(42388)); if (t68170.none()) goto L68168; get(t68170, NM(84), SITE(42389)); }); L68168: t68169; }); !equal(t68171, get(d_34025, NM(1), SITE(42390))); })); });
}
// ok 139342
Value w4349(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_33829 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_33828 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_34195 = c[0]; 
return ({ const Value t68652 = f4351(s2_34195, own8_33829, stamp3_33828); !truthy(t68652) ? t68652 : Value(({ Value t68651 = get(s2_34195, NM(861), SITE(42851)); less(t68651, get(({ Value t68650 = G.DOOMED_159; element(t68650, get(get(get(s2_34195, NM(1815), SITE(42852)), NM(1818), SITE(42853)), NM(88), SITE(42854))); }), NM(593), SITE(42855)), 3); })); });
}
// safety 139432
Value f4357(Value s2_34209, Value c2_34210, Value place7_34211, Box* needs2_33853, Box* par_33852, Value K_33815, Box* sec6_33851, Box* GEAR2_33819) { 
Value l_34212 = ({ const Value t68686[] = {s2_34209, ({ Obj* t68687 = object(4); copyInto(t68687, c2_34210); t68687->put(NM(302), place7_34211); t68687->put(NM(1824), get(c2_34210, NM(1824), SITE(42900))); t68687->put(NM(1802), Value(array())); Value{t68687}; }), ({ const Value t68688[] = {place7_34211}; call(par_33852->v, undefined, t68688, uint32_t(1)); }), ({ const Value t68689 = K_33815; ({ const Value t68690[] = {place7_34211}; invoke(t68689, NM(1871), SITE(42901), t68690, uint32_t(1)); }); })}; call(needs2_33853->v, undefined, t68686, uint32_t(4)); });
return (truthy(lengthOf(l_34212, SITE(42904))) ? glue({TX(2774), ({ const Value t68691[] = {({ const Value t68692[] = {place7_34211}; call(par_33852->v, undefined, t68692, uint32_t(1)); })}; call(sec6_33851->v, undefined, t68691, uint32_t(1)); }), TX(2775), ({ const Value t68695 = ({ const Value t68693 = l_34212; ({ const Value t68694[] = {Value(function(w4358, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_33819), 0)}, 2))}; invoke(t68693, NM(41), SITE(42902), t68694, uint32_t(1)); }); }); ({ const Value t68696[] = {TX(2677)}; invoke(t68695, NM(42), SITE(42903), t68696, uint32_t(1)); }); }), TX(2621)}) : TX(26));
}
// function 139499
Value w4366(const Call& c) { (void)c;   const Value c2_34222 = c.fn->held_()[0];  Value x_34223 = c[0]; 
return Value(({ Value t68728 = get(x_34223, NM(1), SITE(42935)); equal(t68728, ({ Value t68726; t68726 = ({ const Value t68727 = get(c2_34222, NM(1804), SITE(42936)); if (t68727.none()) goto L68725; get(t68727, NM(512), SITE(42937)); }); L68725: t68726; })); }));
}
// function 140197
Value w4428(const Call& c) { (void)c;     Value x_34455 = c[0]; 
return get(x_34455, NM(1940), SITE(43583));
}
// sponsorOffers 140315
Value f4447(Value s2_34515) { Globals& G = *now_; 
double k_34516 = (1.0 + (num(get(s2_34515, NM(18), SITE(43742))) / 28.0)); Value list4_34517 = ({ const Value t69689[] = {s2_34515, ({ const Value t69690 = G.SPONSORS_4184; ({ const Value t69691[] = {Value(function(w4448, "", 1, {s2_34515}, 2))}; invoke(t69690, NM(4), SITE(43743), t69691, uint32_t(1)); }); })}; call(G.shuffle_4132, undefined, t69689, uint32_t(2)); }); Value easy2_34518 = ({ const Value t69692[] = {s2_34515, listed({TX(2934), TX(2935), TX(2936)})}; call(G.pick4_4129, undefined, t69692, uint32_t(2)); }); Value hard_34519 = ({ const Value t69693[] = {s2_34515, listed({TX(2937), TX(1415), TX(2938), TX(2939)})}; call(G.pick4_4129, undefined, t69693, uint32_t(2)); });
if (less(lengthOf(list4_34517, SITE(43744)), Value(2.0), 0)) {
return Value(array());
}

return listed({f4450(element(list4_34517, 0.0), easy2_34518, 150.0, s2_34515, k_34516), ({ Value t69694 = element(list4_34517, 1.0); f4450(t69694, hard_34519, (equal(hard_34519, TX(1415)) ? 420.0 : 330.0), s2_34515, k_34516); })});
}
Value w4447(const Call& c) { (void)c;  return Value(f4447(c[0])); }
// function 141456
Value w4487(const Call& c) { (void)c;     Value x_34653 = c[0]; 
return get(x_34653, NM(304), SITE(44274));
}
// function 142270
Value w4591(const Call& c) { (void)c;   const Value q2_34979 = c.fn->held_()[0];  Value c3_34982 = c[0]; 
return ({ Value t71636; t71636 = ({ const Value t71638 = ({ const Value t71637 = q2_34979; if (t71637.none()) goto L71635; get(t71637, NM(1371), SITE(45751)); }); if (t71638.none()) goto L71635; ({ const Value t71639[] = {get(c3_34982, NM(302), SITE(45752))}; invoke(t71638, NM(401), SITE(45753), t71639, uint32_t(1)); }); }); L71635: t71636; });
}
// outBelow 144162
Value f4725(Value c2_35493, Value what_35494, Value ACTS2_35495) { Globals& G = *now_; 
const Value t72742 = c2_35493; needObject(t72742); Value G14_35496 = get(t72742, NM(540), SITE(46445)); Value i1_35497 = ({ const Value t72743 = get(c2_35493, NM(2057), SITE(46446)); !t72743.none() ? t72743 : get(G14_35496, NM(302), SITE(46447)); }); Value i2_35498 = ({ const Value t72744 = get(c2_35493, NM(2058), SITE(46448)); !t72744.none() ? t72744 : get(G14_35496, NM(302), SITE(46449)); }); bool swap3_35499 = equal(what_35494, TX(2562)); double H5_35500 = ({ Value t72747 = element(({ const Value t72745[] = {i1_35497}; call(G.engineSize_3722, undefined, t72745, uint32_t(1)); }), 1.0); Jmax(num(t72747), num((swap3_35499 ? element(({ const Value t72746[] = {i2_35498}; call(G.engineSize_3722, undefined, t72746, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_35501 = ({ const Value t72748[] = {G14_35496, Value(H5_35500)}; call(G.highFor_4412, undefined, t72748, uint32_t(2)); }); Value X_35502 = get(G14_35496, NM(1805), SITE(46450)); Value y02_35503 = add(up6_35501, Value(0.2)); double y12_35504 = 0.18; double end_35505 = (num(get(G14_35496, NM(171), SITE(46451))) - 0.62); double mx_35506 = ((num(get(G14_35496, NM(171), SITE(46452))) - 0.62) - 0.86); Value a2_35507 = (swap3_35499 ? ({ const Value t72749 = ACTS2_35495; ({ const Value t72750[] = {({ Obj* t72751 = object(2); copyInto(t72751, c2_35493); t72751->put(NM(886), TX(2701)); Value{t72751}; })}; invoke(t72749, NM(2059), SITE(46453), t72750, uint32_t(1)); }); }) : null); double T1_35508 = (swap3_35499 ? 3.75 : 9.0);
Value at11_35509 = Value(function(w4726, "at11", 1, {Value(T1_35508), y02_35503, Value(y12_35504), Value(swap3_35499), X_35502, Value(end_35505), c2_35493, Value(mx_35506), up6_35501, i1_35497, i2_35498}, 2));
if (!swap3_35499) {
return made(SHAPE(762), {TX(1121), listed({add(get(G14_35496, NM(171), SITE(46454)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t72752 = get(c2_35493, NM(1330), SITE(46455)); truthy(t72752) ? t72752 : get(c2_35493, NM(886), SITE(46456)); }), TX(1121)})}), listed({listed({Value(0.02), TX(3642)}), listed({Value(0.96), TX(3643), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(3649), Value(0.0), Value(0.5), Value(4.4)})}), at11_35509});
}
return ({ Obj* t72753 = object(6); copyInto(t72753, a2_35507); t72753->put(NM(2051), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t72753->put(NM(372), ({ const Value t72754 = get(a2_35507, NM(372), SITE(46457)); ({ const Value t72755[] = {Value(function(w4730, "", 1, {c2_35493}, 2))}; invoke(t72754, NM(41), SITE(46458), t72755, uint32_t(1)); }); })); t72753->put(NM(433), Value(function(w4731, "view", 1, {G14_35496, a2_35507}, 2))); t72753->put(NM(2049), ({ const Value t72756 = get(a2_35507, NM(2049), SITE(46459)); ({ const Value t72757[] = {Value(function(w4732, "", 1, {}, 2))}; invoke(t72756, NM(4), SITE(46460), t72757, uint32_t(1)); }); })); t72753->put(NM(6), Value(function(w4733, "at", 1, {at11_35509, a2_35507, c2_35493, Value(T1_35508), y02_35503, Value(y12_35504), Value(swap3_35499), X_35502, Value(end_35505), Value(mx_35506), up6_35501, i1_35497, i2_35498}, 2))); Value{t72753}; });
}
// function 146084
Value w4861(const Call& c) { (void)c;   const double top2_35997 = num(c.fn->held_()[0]); const Value k_35988 = c.fn->held_()[1]; const Value s2_35986 = c.fn->held_()[2];  Value p2_36017 = c[0]; 
double u_36018 = (top2_35997 / num(k_35988));
if ((u_36018 > 0.3)) {
{
(void)({ const Value t74284 = p2_36017; ({ const Value t74285[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(3926)}; invoke(t74284, NM(313), SITE(47248), t74285, uint32_t(5)); }); });
(void)({ const Value t74286 = p2_36017; ({ const Value t74287[] = {TX(3927), Value((-1.59)), Value(0.26), Value(0.08), TX(3928)}; invoke(t74286, NM(89), SITE(47249), t74287, uint32_t(5)); }); });
(void)({ const Value t74288 = p2_36017; ({ const Value t74289[] = {TX(3929), Value((-1.59)), Value(0.18), Value(0.06), TX(3928)}; invoke(t74288, NM(89), SITE(47250), t74289, uint32_t(5)); }); });
(void)({ const Value t74290 = p2_36017; ({ const Value t74291[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(3930), Value(0.035)}; invoke(t74290, NM(381), SITE(47251), t74291, uint32_t(3)); }); });
for (Walk t74292(listed({Value((-0.9)), Value((-0.2))})); t74292.next();) { Value a2_36019 = t74292.now();
(void)({ const Value t74293 = p2_36017; ({ const Value t74294[] = {listed({listed({a2_36019, Value(0.16)}), listed({a2_36019, Value(0.28)})}), TX(3763), Value(0.03)}; invoke(t74293, NM(330), SITE(47252), t74294, uint32_t(3)); }); });
}
(void)({ const Value t74295 = p2_36017; ({ const Value t74296[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(3762)}; invoke(t74295, NM(313), SITE(47253), t74296, uint32_t(5)); }); });
(void)({ const Value t74297 = p2_36017; ({ const Value t74298[] = {TX(3931), TX(3932)}; invoke(t74297, NM(285), SITE(47254), t74298, uint32_t(2)); }); });
(void)({ const Value t74299 = p2_36017; ({ const Value t74300[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(3933), Value(0.012)}; invoke(t74299, NM(330), SITE(47255), t74300, uint32_t(3)); }); });
(void)({ const Value t74301 = p2_36017; ({ const Value t74302[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(3933), Value(0.012)}; invoke(t74301, NM(330), SITE(47256), t74302, uint32_t(3)); }); });
(void)({ const Value t74303 = p2_36017; ({ const Value t74304[] = {TX(3934), Value(0.94), Value(0.2), Value(0.06), TX(3935)}; invoke(t74303, NM(89), SITE(47257), t74304, uint32_t(5)); }); });
if (truthy(get(s2_35986, NM(2085), SITE(47258)))) {
(void)({ const Value t74305 = p2_36017; ({ const Value t74306[] = {Value((-2.3)), Value(0.1), Value(function(w4862, "", 1, {}, 2))}; invoke(t74305, NM(546), SITE(47259), t74306, uint32_t(3)); }); });
}
}
}
if ((u_36018 > 0.5)) {
{
(void)({ const Value t74307 = p2_36017; ({ const Value t74308[] = {Value((-3.0)), Value(0.13), Value(function(w4863, "", 1, {}, 2))}; invoke(t74307, NM(546), SITE(47260), t74308, uint32_t(3)); }); });
(void)({ const Value t74309 = p2_36017; ({ const Value t74310[] = {Value((-2.35)), Value(0.13), Value(function(w4864, "", 1, {}, 2))}; invoke(t74309, NM(546), SITE(47261), t74310, uint32_t(3)); }); });
for (Walk t74311(listed({Value(1.8), Value(2.5)})); t74311.next();) { Value a2_36025 = t74311.now();
(void)({ const Value t74312 = p2_36017; ({ const Value t74313[] = {a2_36025, Value(0.42), Value(0.29), Value(0.0), TX(2404), Value(0.016)}; invoke(t74312, NM(133), SITE(47262), t74313, uint32_t(6)); }); });
}
(void)({ const Value t74314 = p2_36017; ({ const Value t74315[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(3936), Value(0.022)}; invoke(t74314, NM(330), SITE(47263), t74315, uint32_t(3)); }); });
(void)({ const Value t74316 = p2_36017; ({ const Value t74317[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(3936), Value(0.022)}; invoke(t74316, NM(330), SITE(47264), t74317, uint32_t(3)); }); });
}
}
return undefined;
}
// function 146875
Value w4941(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_36203 = c.fn->held_()[0]; const Value i_36210 = c.fn->held_()[1]; const Value j_36211 = c.fn->held_()[2];  Value q2_36213 = c[0]; Value k_36214 = c[1]; 
return (truthy(k_36214) ? ({ Value t74859 = ({ const Value t74858[] = {element(element(Q_36203, i_36210), 1.0), element(element(Q_36203, j_36211), 1.0), Value(0.3)}; call(G.mix24_4551, undefined, t74858, uint32_t(3)); }); add(t74859, Value((truthy(i_36210) ? 0.02 : 0.01))); }) : q2_36213);
}
// view 147697
Value w5047(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36515 = c.fn->held_()[0];  Value t_36524 = c[0]; 
return listed({({ const Value t75489[] = {add(get(P14_36515, NM(127), SITE(47941)), Value(0.6)), Value((num(get(P14_36515, NM(127), SITE(47942))) - 0.1)), ({ const Value t75490[] = {t_36524, Value(1.0), Value(3.0)}; call(G.S19_4556, undefined, t75490, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75489, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// scene3 147991
Value f5124(Value x_36783, Value V3_36784, Value X_36785, Value w_36786, Value h4_36787, Value t_36788, Value look8_36789, Value G14_36771, double high4_36779, double wx_36778, Value host4_36781) { Globals& G = *now_; 
return ({ const Value t75953[] = {x_36783, V3_36784, X_36785, w_36786, h4_36787, made(SHAPE(867), {G14_36771, Value(high4_36779), Value(wx_36778), host4_36781, t_36788, look8_36789})}; call(G.room5_6084, undefined, t75953, uint32_t(6)); });
}
Value w5124(const Call& c) { (void)c; const Value G14_36771 = c.fn->held_()[0]; const double high4_36779 = num(c.fn->held_()[1]); const double wx_36778 = num(c.fn->held_()[2]); const Value host4_36781 = c.fn->held_()[3]; return Value(f5124(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G14_36771, high4_36779, wx_36778, host4_36781)); }
// function 148134
Value w5142(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36851 = c.fn->held_()[0]; const Value n3_36852 = c.fn->held_()[1]; const Value ox_36873 = c.fn->held_()[2]; const Value hx7_36855 = c.fn->held_()[3]; const Value r_36857 = c.fn->held_()[4]; const Value c2_36850 = c.fn->held_()[5];  Value p2_36888 = c[0]; 
return ({ const Value t76184[] = {p2_36888, get(G14_36851, NM(302), SITE(48407)), n3_36852, Value(((-(num(ox_36873) - num(hx7_36855))) / num(r_36857))), get(c2_36850, NM(999), SITE(48408))}; call(G.wheel4_3710, undefined, t76184, uint32_t(5)); });
}
// at 148362
Value w5206(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37093 = c.fn->held_()[0]; const double mx_37096 = num(c.fn->held_()[1]); const double wx_37097 = num(c.fn->held_()[2]); const double wy_37098 = num(c.fn->held_()[3]); const bool cage_37099 = truthy(c.fn->held_()[4]);  Value t_37100 = c[0]; 
Value arc2_37101 = ({ const Value t76555 = ({ const Value t76553[] = {t_37100, Value(0.5), Value(1.5)}; call(G.on8_4615, undefined, t76553, uint32_t(3)); }); truthy(t76555) ? t76555 : ({ const Value t76554[] = {t_37100, Value(1.8), Value(3.0)}; call(G.on8_4615, undefined, t76554, uint32_t(3)); }); }); double f3_37102 = (truthy(arc2_37101) ? (0.55 + (0.45 * std::fabs(({ double t76556 = std::sin((num(t_37100) * 91.0)); (t76556 * std::sin(((num(t_37100) * 57.0) + 1.0))); })))) : 0.0); Value m3_37103 = ({ Value t76557 = get(c2_37093, NM(886), SITE(48601)); Value t76558 = listed({listed({Value(0.0), Value(mx_37096), TX(1892), made(SHAPE(891), {TX(4233), Value(1.0)})}), listed({Value(3.2), Value(mx_37096), TX(1892), made(SHAPE(94), {TX(3642)})}), listed({Value(4.1), Value(mx_37096), TX(3644)})}); f4697(t_37100, t76557, t76558, made(SHAPE(173), {Value(1.0)})); });
if (less(t_37100, Value(3.2), 0)) {
(void)f4698(m3_37103, Value((wx_37097 - 0.16)), Value(((wy_37098 + 0.02) + (0.012 * std::sin((num(t_37100) * 21.0))))), undefined);
} else {
(void)f4698(m3_37103, Value((wx_37097 - 0.14)), Value(((wy_37098 + 0.03) + (0.04 * num(({ const Value t76559[] = {Value(Jmin(num(t_37100), 4.1)), Value(3.27)}; call(G.swing2_4391, undefined, t76559, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(892), {made(SHAPE(893), {Value(1.0), ({ const Value t76560[] = {Value((num(t_37100) / 3.0))}; call(G.clamp39_4611, undefined, t76560, uint32_t(1)); }), Value(cage_37099), Value(f3_37102)}), listed({m3_37103}), made(SHAPE(894), {Value(wx_37097), Value(wy_37098), Value(f3_37102)}), Value(function(w5207, "fx", 3, {arc2_37101, Value(wx_37097), Value(wy_37098), t_37100}, 2))});
}
// view 148453
Value w5224(const Call& c) { (void)c;   const Value X_37180 = c.fn->held_()[0]; const double s2_37183 = num(c.fn->held_()[1]); const double up6_37178 = num(c.fn->held_()[2]); const Value G14_37176 = c.fn->held_()[3];  Value t_37187 = c[0]; 
return (less(t_37187, Value(8.7), 0) ? listed({add(X_37180, Value((s2_37183 * 0.35))), Value((truthy(up6_37178) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G14_37176, NM(127), SITE(48686)), Value(1.2), Value(1.08)}));
}
// function 150934
Value w5274(const Call& c) { (void)c;   const double w_37434 = num(c.fn->held_()[0]);  Value p2_37436 = c[0]; 
(void)({ const Value t77141 = p2_37436; ({ const Value t77142[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_37434)), TX(1576), Value(0.0)}; invoke(t77141, NM(313), SITE(49025), t77142, uint32_t(6)); }); });
if ((w_37434 > 0.3)) {
{
(void)({ const Value t77143 = p2_37436; ({ const Value t77144[] = {Value(0.2), Value((0.9 * w_37434)), Value(1.2), Value(0.05), TX(2404), Value(0.0)}; invoke(t77143, NM(313), SITE(49026), t77144, uint32_t(6)); }); });
{ double n3_37437 = 0.0;
for (; (n3_37437 < 5.0); (n3_37437 = (n3_37437 + 1.0))) {
(void)({ const Value t77146 = p2_37436; ({ const Value t77147[] = {Value((0.26 + (n3_37437 * 0.22))), Value(((0.9 * w_37434) + 0.05)), Value(0.1), Value((0.16 * w_37434)), ({ Value t77148 = listed({TX(3851), TX(3561), TX(3852), TX(2398), TX(3579)}); element(t77148, n3_37437); }), Value(0.0)}; invoke(t77146, NM(313), SITE(49027), t77147, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t77149 = p2_37436; ({ const Value t77150[] = {Value(0.0), Value((2.03 * w_37434)), Value(1.66), Value(0.05), TX(3858), Value(0.0)}; invoke(t77149, NM(313), SITE(49028), t77150, uint32_t(6)); }); });
return undefined;
}
// start2 151069
Value f5301(Value c2_37527, Value d_37528) { Globals& G = *now_; 
Value a2_37529 = f5229(TX(2562), ({ Obj* t77337 = object(8); copyInto(t77337, c2_37527); t77337->put(NM(886), ({ const Value t77338[] = {get(d_37528, NM(534), SITE(49182))}; call(G.HOST_4687, undefined, t77338, uint32_t(1)); })); t77337->put(NM(534), get(d_37528, NM(534), SITE(49183))); t77337->put(NM(999), get(d_37528, NM(999), SITE(49184))); t77337->put(NM(2057), get(d_37528, NM(2057), SITE(49185))); t77337->put(NM(2058), get(d_37528, NM(2058), SITE(49186))); t77337->put(NM(458), Value(1.0)); t77337->put(NM(657), get(d_37528, NM(657), SITE(49187))); Value{t77337}; })); Value said_37530 = Value(object());
return ({ Obj* t77339 = object(4); copyInto(t77339, a2_37529); t77339->put(NM(657), get(d_37528, NM(657), SITE(49188))); t77339->put(NM(372), ({ const Value t77342 = ({ const Value t77340 = get(a2_37529, NM(372), SITE(49189)); ({ const Value t77341[] = {Value(function(w5302, "", 1, {said_37530, d_37528}, 2))}; invoke(t77340, NM(41), SITE(49190), t77341, uint32_t(1)); }); }); ({ const Value t77343[] = {Value(function(w5304, "", 1, {d_37528}, 2))}; invoke(t77342, NM(4), SITE(49191), t77343, uint32_t(1)); }); })); t77339->put(NM(921), Value((num(get(a2_37529, NM(11), SITE(49192))) - 0.05))); Value{t77339}; });
}
// at 151123
Value w5324(const Call& c) { Globals& G = *now_; (void)c;   const double run9_37619 = num(c.fn->held_()[0]); const Value d_37614 = c.fn->held_()[1];  Value t_37620 = c[0]; 
return made(SHAPE(934), {Value(1.0), Value(array()), made(SHAPE(928), {(less(t_37620, Value(run9_37619), 0) ? ({ const Value t77431[] = {Value(({ Value t77432 = get(d_37614, NM(1919), SITE(49244)); (num(t77432) * Jmin(1.0, (num(t_37620) / run9_37619))); }))}; call(G.sec5_4734, undefined, t77431, uint32_t(1)); }) : (truthy(({ const Value t77434[] = {Value(Jmod((num(t_37620) - run9_37619), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_4727, undefined, t77434, uint32_t(3)); })) ? TX(26) : ({ const Value t77433[] = {get(d_37614, NM(1919), SITE(49245))}; call(G.sec5_4734, undefined, t77433, uint32_t(1)); }))), Value((less(t_37620, Value(run9_37619), 1) ? 1.0 : 0.0))})});
}
// planOf 153129
Value f5354(Value from3_37720, Value moves_37721) { Globals& G = *now_; 
Value P14_37722 = made(SHAPE(941), {Value(array()), listed({listed({Value((-1.0)), from3_37720})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_37720, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T4_37723 = Value(0.35); Value v_37724 = from3_37720;
for (Walk t77620(moves_37721); t77620.next();) { const Value t77621 = listOf(t77620.now()); Value what_37726 = element(t77621, 0.0); Value d_37727 = element(t77621, 1.0);
{
Value a2_37728 = ({ const Value t77622[] = {v_37724}; call(G.heapOf_4849, undefined, t77622, uint32_t(1)); }); Value b_37729 = ({ const Value t77623[] = {add(v_37724, d_37727)}; call(G.heapOf_4849, undefined, t77623, uint32_t(1)); }); Value H5_37730 = get(P14_37722, NM(657), SITE(49411)); bool big3_37731 = (std::fabs(num(d_37727)) >= G.PACK_4836); double cross3_37732 = ({ Value t77624 = get(b_37729, NM(2153), SITE(49412)); (num(t77624) - num(get(a2_37728, NM(2153), SITE(49413)))); }); double notes_37733 = Jmin(5.0, std::ceil((std::fabs(num(d_37727)) / 400.0))); Value some2_37734 = ((std::fabs(num(d_37727)) < 100.0) ? TX(4335) : Value(notes_37733)); Value half5_37735 = ((std::fabs(cross3_37732) > 4.0) ? TX(2109) : TX(228)); Value stack3_37736 = (equal(half5_37735, TX(2109)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross3_37732 > 0.0) ? b_37729 : a2_37728), NM(2153), SITE(49414))), 10.0)))))})); Value t0_37737 = T4_37723;
Box* t_37738 = box(T4_37723);
if ((less(v_37724, Value(0.0), 2) && less(add(v_37724, d_37727), Value(0.0), 1))) {
{
(void)({ const Value t77625 = get(P14_37722, NM(769), SITE(49415)); ({ const Value t77626[] = {listed({t_37738->v, Value(0.0)})}; invoke(t77625, NM(5), SITE(49416), t77626, uint32_t(1)); }); });
(void)({ const Value t77627 = get(P14_37722, NM(1982), SITE(49417)); ({ const Value t77628[] = {listed({add(t_37738->v, Value(0.3)), TX(4115), Value((-6.0)), Value(0.8)})}; invoke(t77627, NM(5), SITE(49418), t77628, uint32_t(1)); }); });
(void)(t_37738->v = add(t_37738->v, Value(0.25)));
}
}
Value go4_37739 = Value(function(w5355, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_37738), 0), H5_37730}, 2));
(void)({ const Value t77629 = H5_37730; ({ const Value t77630[] = {({ Arr* t77631 = array(3); t77631->push(t_37738->v); spread(t77631, G.OFF3_4842); t77631->push((less(d_37727, Value(0.0), 1) ? (((cross3_37732 > 0.0) && big3_37731) ? half5_37735 : some2_37734) : Value(0.0))); Value{t77631}; })}; invoke(t77629, NM(5), SITE(49419), t77630, uint32_t(1)); }); });
if ((less(d_37727, Value(0.0), 1) && big3_37731)) {
{
if ((cross3_37732 > 0.0)) {
{
(void)({ Arr* t77632 = array(3); spread(t77632, stack3_37736); t77632->push(Value(0.0)); t77632->push(Value(0.5)); const Value t77632r = call(go4_37739, undefined, t77632->a, uint32_t(t77632->n)); keep(t77632); t77632r; });
(void)f5356(Value(({ Value t77633 = get(b_37729, NM(2153), SITE(49420)); (num(t77633) * G.PACK_4836); })), TX(685), P14_37722, t_37738);
}
}
(void)({ const Value t77634[] = {Value(G.TIN5_4840), Value(0.25), Value(0.0), Value(0.3)}; call(go4_37739, undefined, t77634, uint32_t(4)); });
(void)f5356(add(v_37724, d_37727), TX(704), P14_37722, t_37738);
}
} else {
if (less(d_37727, Value(0.0), 1)) {
{
(void)({ const Value t77635[] = {Value(G.TIN5_4840), Value(0.27), some2_37734}; call(go4_37739, undefined, t77635, uint32_t(3)); });
(void)({ const Value t77636[] = {Value(G.TIN5_4840), Value(0.215), Value(0.0), Value(0.14)}; call(go4_37739, undefined, t77636, uint32_t(4)); });
(void)({ Value t77638 = ((cross3_37732 > 0.0) ? Value((({ Value t77637 = get(b_37729, NM(2153), SITE(49421)); (num(t77637) * G.PACK_4836); }) - 1.0)) : add(v_37724, d_37727)); f5356(t77638, (equal(some2_37734, TX(4335)) ? TX(962) : TX(704)), P14_37722, t_37738); });
if ((cross3_37732 > 0.0)) {
{
(void)({ const Value t77639[] = {Value(G.TIN5_4840), Value(0.2), TX(228), Value(0.16)}; call(go4_37739, undefined, t77639, uint32_t(4)); });
(void)f5356(({ double t77641 = ({ Value t77640 = get(a2_37728, NM(2153), SITE(49422)); (num(t77640) * G.PACK_4836); }); add(Value(t77641), get(b_37729, NM(1387), SITE(49423))); }), TX(704), P14_37722, t_37738);
(void)({ Arr* t77642 = array(3); spread(t77642, stack3_37736); t77642->push(Value(0.0)); t77642->push(Value(0.34)); const Value t77642r = call(go4_37739, undefined, t77642->a, uint32_t(t77642->n)); keep(t77642); t77642r; });
(void)f5356(add(v_37724, d_37727), TX(685), P14_37722, t_37738);
}
}
}
} else {
if (truthy(({ const bool t77643 = (cross3_37732 < 0.0); !t77643 ? Value(t77643) : get(a2_37728, NM(2153), SITE(49424)); }))) {
{
(void)({ Arr* t77644 = array(3); spread(t77644, stack3_37736); t77644->push((big3_37731 ? half5_37735 : TX(228))); t77644->push(Value(0.5)); const Value t77644r = call(go4_37739, undefined, t77644->a, uint32_t(t77644->n)); keep(t77644); t77644r; });
(void)f5356(({ Value t77646 = get(a2_37728, NM(1387), SITE(49425)); add(t77646, Value(({ Value t77645 = get(b_37729, NM(2153), SITE(49426)); (num(t77645) * G.PACK_4836); }))); }), TX(685), P14_37722, t_37738);
(void)({ const Value t77647[] = {Value(G.TIN5_4840), Value(0.24), (big3_37731 ? half5_37735 : Value(notes_37733)), Value(0.34)}; call(go4_37739, undefined, t77647, uint32_t(4)); });
(void)f5356(add(v_37724, d_37727), TX(704), P14_37722, t_37738);
}
} else {
{
(void)({ const Value t77648[] = {Value(G.TIN5_4840), Value(0.27), Value(0.0)}; call(go4_37739, undefined, t77648, uint32_t(3)); });
(void)({ const Value t77649[] = {Value(G.TIN5_4840), Value(0.205), (less(get(a2_37728, NM(321), SITE(49427)), Value(0.0), 1) ? some2_37734 : Value(0.0)), Value(0.14)}; call(go4_37739, undefined, t77649, uint32_t(4)); });
(void)({ Value t77650 = add(v_37724, d_37727); f5356(t77650, (equal(some2_37734, TX(4335)) ? TX(962) : TX(704)), P14_37722, t_37738); });
(void)({ const Value t77651[] = {Value(G.TIN5_4840), Value(0.27), (less(get(a2_37728, NM(321), SITE(49428)), Value(0.0), 1) ? some2_37734 : Value(0.0)), Value(0.12)}; call(go4_37739, undefined, t77651, uint32_t(4)); });
}
}
}
}
(void)({ Arr* t77652 = array(3); spread(t77652, G.OFF3_4842); t77652->push(Value(0.0)); t77652->push(Value(0.4)); const Value t77652r = call(go4_37739, undefined, t77652->a, uint32_t(t77652->n)); keep(t77652); t77652r; });
(void)({ const Value t77653 = get(P14_37722, NM(886), SITE(49429)); ({ const Value t77654[] = {listed({t0_37737, what_37726})}; invoke(t77653, NM(5), SITE(49430), t77654, uint32_t(1)); }); });
(void)({ const Value t77655 = get(P14_37722, NM(1900), SITE(49431)); ({ const Value t77656[] = {listed({add(t0_37737, Value(0.1)), what_37726, d_37727})}; invoke(t77655, NM(5), SITE(49432), t77656, uint32_t(1)); }); });
(void)({ const Value t77657 = get(P14_37722, NM(1982), SITE(49433)); ({ const Value t77658[] = {listed({add(t0_37737, Value(0.2)), TX(4120), Value((-9.0)), Value(0.4)})}; invoke(t77657, NM(5), SITE(49434), t77658, uint32_t(1)); }); });
(void)(v_37724 = add(v_37724, d_37727));
if ((less(v_37724, Value(0.0), 2) && ((num(v_37724) - num(d_37727)) > 0.0))) {
{
(void)({ const Value t77659 = get(P14_37722, NM(769), SITE(49435)); ({ const Value t77660[] = {listed({t_37738->v, Value(1.0)})}; invoke(t77659, NM(5), SITE(49436), t77660, uint32_t(1)); }); });
(void)({ const Value t77661 = get(P14_37722, NM(1982), SITE(49437)); ({ const Value t77662[] = {listed({add(t_37738->v, Value(0.36)), TX(4115), Value((-2.0)), Value(0.85)})}; invoke(t77661, NM(5), SITE(49438), t77662, uint32_t(1)); }); });
(void)({ const Value t77663 = add(t_37738->v, Value(0.45)); set(P14_37722, NM(2154), t77663, SITE(49439)); t77663; });
}
}
(void)(T4_37723 = add(t_37738->v, Value(0.04)));
}
}
double f3_37725 = Jmin(1.0, (6.4 / num(T4_37723)));
for (Walk t77664(listed({TX(4336), TX(4337), TX(2568), TX(4338), TX(4339), TX(4340)})); t77664.next();) { Value k_37747 = t77664.now();
for (Walk t77665(element(P14_37722, k_37747)); t77665.next();) { Value q2_37748 = t77665.now();
if (less(element(q2_37748, 0.0), Value(0.0), 1)) {
(void)({ const Value t77666 = q2_37748; const Value t77667 = Value(0.0); const Value t77668 = element(t77666, t77667); const double t77669 = (num(t77668) * f3_37725); put(t77666, t77667, Value(t77669)); t77669; });
}
}
}
if (truthy(get(P14_37722, NM(2154), SITE(49440)))) {
(void)({ const Value t77670 = P14_37722; const Value t77672 = get(t77670, NM(2154), SITE(49441)); const double t77673 = (num(t77672) * f3_37725); set(t77670, NM(2154), Value(t77673), SITE(49442)); t77673; });
}
(void)({ const double t77675 = ({ double t77674 = (num(T4_37723) * f3_37725); (t77674 + (truthy(get(P14_37722, NM(2154), SITE(49443))) ? 3.0 : 0.9)); }); set(P14_37722, NM(85), Value(t77675), SITE(49444)); t77675; });
return P14_37722;
}
// function 268
Value w5491(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows2_38112 = c.fn->held_()[0];  Value e_38116 = c[0]; 
if (((!equal(e_38116, Value(403.0)) && !equal(e_38116, Value(404.0))) && !equal(e_38116, Value(405.0)))) {
(void)({ const Value t79661 = get(self, NM(704), SITE(51644)); ({ Arr* t79662 = array(1); spread(t79662, ({ const Value t79663 = rows2_38112; ({ const Value t79664[] = {Value((-G.MOST_6))}; invoke(t79663, NM(358), SITE(51645), t79664, uint32_t(1)); }); })); const Value t79662r = invoke(t79661, NM(951), SITE(51646), t79662->a, uint32_t(t79662->n)); keep(t79662); t79662r; }); });
}
({ const Value t79665 = self; const Value t79667 = get(t79665, NM(2288), SITE(51647)); const double t79668 = (num(t79667) + 1.0); set(t79665, NM(2288), Value(t79668), SITE(51648)); t79668; });
(void)({ const Value t79670 = ({ Value t79669 = call(G.now_7, undefined, nullptr, uint32_t(0)); add(t79669, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2288), SITE(51649)))))))); }); set(self, NM(831), t79670, SITE(51650)); t79670; });
return undefined;
}
// span6 983
Value f5563(double z_38508, Value s2_38477, Value PX_38474, Value box10_38482, Value dz_38473, Value f3_38472, Value right_38483) { 
return listed({Value(((num(s2_38477) - (({ double t80530 = ({ Value t80529 = ({ const Value t80528[] = {s2_38477, Value(z_38508)}; call(PX_38474, undefined, t80528, uint32_t(2)); }); (num(t80529) - num(get(box10_38482, NM(0), SITE(52340)))); }); (t80530 * num(add(Value(z_38508), dz_38473))); }) / num(f3_38472))) - 2.0)), add(add(s2_38477, Value((({ double t80532 = (num(right_38483) - num(({ const Value t80531[] = {s2_38477, Value(z_38508)}; call(PX_38474, undefined, t80531, uint32_t(2)); }))); (t80532 * num(add(Value(z_38508), dz_38473))); }) / num(f3_38472)))), Value(2.0))});
}
// fit 1388
Value w5594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_38692 = ({ const Value t80904 = get(self, NM(435), SITE(52685)); invoke(t80904, NM(36), SITE(52686), nullptr, uint32_t(0)); }); double d_38693 = ({ Value t80906 = (truthy(get(self, NM(595), SITE(52689))) ? get(get(self, NM(595), SITE(52687)), NM(938), SITE(52688)) : Value(3.0)); Jmin(num(t80906), num(({ const Value t80905 = global(NM(1089), SITE(52690)); truthy(t80905) ? t80905 : Value(1.0); }))); }); double w_38694 = Jround(num(get(r_38692, NM(51), SITE(52691)))); double h4_38695 = Jround(num(get(r_38692, NM(481), SITE(52692))));
if ((!truthy(w_38694) || !truthy(h4_38695))) {
{
(void)({ const double t80908 = ({ const double t80907 = 0.0; set(self, NM(103), Value(t80907), SITE(52693)); t80907; }); set(self, NM(32), Value(t80908), SITE(52694)); t80908; });
return undefined;
}
}
if (((equal(Value(w_38694), get(self, NM(32), SITE(52695))) && equal(Value(h4_38695), get(self, NM(103), SITE(52696)))) && equal(Value(d_38693), get(self, NM(285), SITE(52697))))) {
return undefined;
}
(void)({ const double t80909 = w_38694; set(self, NM(32), Value(t80909), SITE(52698)); t80909; });
(void)({ const double t80910 = h4_38695; set(self, NM(103), Value(t80910), SITE(52699)); t80910; });
(void)({ const double t80911 = d_38693; set(self, NM(285), Value(t80911), SITE(52700)); t80911; });
(void)({ const bool t80912 = true; set(self, NM(2228), Value(t80912), SITE(52701)); t80912; });
(void)({ Value t80914; t80914 = ({ const Value t80915 = self; const Value t80916 = get(t80915, NM(2396), SITE(52702)); if (t80916.none()) goto L80913; call(t80916, t80915, nullptr, uint32_t(0)); }); L80913: t80914; });
return undefined;
}
// flanks 1671
Value w5628(const Call& c) { Globals& G = *now_; (void)c;     Value w_38827 = c[0]; 
return (truthy(get(G.HUD_139, NM(1476), SITE(53005))) ? listed({Value(0.0), Value(0.0)}) : (truthy(({ const Value t81221 = ({ const Value t81220 = get(G.low_136, NM(2223), SITE(53003)); !truthy(t81220) ? t81220 : call(G.held_137, undefined, nullptr, uint32_t(0)); }); !truthy(t81221) ? t81221 : get(G.EYE_142, NM(2158), SITE(53004)); })) ? listed({Value(((num(({ const Value t81216[] = {w_38827}; call(G.flank_140, undefined, t81216, uint32_t(1)); })) * 2.0) + 14.0)), Value(0.0)}) : listed({({ const Value t81217[] = {w_38827}; call(G.flank_140, undefined, t81217, uint32_t(1)); }), (truthy(({ const Value t81219 = get(G.low_136, NM(2223), SITE(53002)); !truthy(t81219) ? t81219 : Value(!truthy(call(G.held_137, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t81218[] = {w_38827}; call(G.flank_140, undefined, t81218, uint32_t(1)); }))})));
}
// function 1783
Value w5651(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value at11_38914 = c.fn->held_()[0]; const double ch2_38911 = num(c.fn->held_()[1]); const Value t_38898 = c.fn->held_()[2]; const Value cw_38906 = c.fn->held_()[3]; const Value x_38897 = c.fn->held_()[4]; const Value fz_38912 = c.fn->held_()[5]; const Value B8_38901 = c.fn->held_()[6]; const Value desk_38903 = c.fn->held_()[7];  const Value t81414 = listOf(c[0]); Value k_38926 = element(t81414, 0.0); Value name_38927 = element(t81414, 1.0); Value unit2_38928 = element(t81414, 2.0); Value dec_38929 = element(t81414, 3.0); Value top2_38930 = element(t81414, 4.0); Value warn_38931 = element(t81414, 5.0); Value alarm_38932 = element(t81414, 6.0); Value t81415 = element(t81414, 7.0); if (t81415.undef()) t81415 = Value(0.0); Value lowest_38933 = t81415; Value t81416 = element(t81414, 8.0); if (t81416.undef()) t81416 = Value(1.0); Value mul_38934 = t81416; Value t81417 = element(t81414, 9.0); if (t81417.undef()) t81417 = Value(0.0); Value plus2_38935 = t81417; Value i_38936 = c[1]; 
const Value t81419 = listOf(({ const Value t81418[] = {i_38936}; call(at11_38914, undefined, t81418, uint32_t(1)); })); Value px3_38937 = element(t81419, 0.0); Value py2_38938 = element(t81419, 1.0); double y_38939 = (num(add(py2_38938, Value(ch2_38911))) - 6.0); Value v_38940 = add(Value((num(({ const Value t81420 = element(t_38898, k_38926); !t81420.none() ? t81420 : Value(0.0); })) * num(mul_38934))), plus2_38935); double p_38942 = f5652(v_38940, lowest_38933, top2_38930, cw_38906); double z_38943 = f5652((less(lowest_38933, Value(0.0), 0) ? Value(0.0) : lowest_38933), lowest_38933, top2_38930, cw_38906); Value c2_38944 = ({ const Value t81421[] = {k_38926, v_38940, warn_38931, alarm_38932}; call(G.worry_147, undefined, t81421, uint32_t(4)); });
if (less(({ const Value t81423 = ({ const Value t81422[] = {c2_38944}; call(G.still_143, undefined, t81422, uint32_t(1)); }); set(x_38897, NM(72), t81423, SITE(53173)); t81423; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t81424[] = {x_38897, name_38927, px3_38937, Value(((y_38939 - 5.0) - (num(fz_38912) * (truthy(B8_38901) ? 1.02 : 0.85)))), Value((truthy(desk_38903) ? 12.5 : 11.5)), TX(4719)}; call(G.label_129, undefined, t81424, uint32_t(6)); });
(void)({ const Value t81426 = ({ const Value t81425[] = {Value(10.5)}; call(G.F_113, undefined, t81425, uint32_t(1)); }); set(x_38897, NM(48), t81426, SITE(53174)); t81426; });
(void)({ const Value t81427[] = {x_38897, unit2_38928, add(px3_38937, cw_38906), Value((y_38939 - 4.5)), Value((truthy(desk_38903) ? 11.5 : 10.5)), TX(4719), TX(32)}; call(G.label_129, undefined, t81427, uint32_t(7)); });
(void)({ Value t81432 = ({ const Value t81428[] = {({ const Value t81429 = get(self, NM(736), SITE(53175)); ({ const Value t81430[] = {k_38926, v_38940, Value((num(top2_38930) - num(lowest_38933))), dec_38929}; invoke(t81429, NM(6), SITE(53176), t81430, uint32_t(4)); }); }), dec_38929}; call(G.fix_114, undefined, t81428, uint32_t(2)); }); Value t81433 = ({ const Value t81431[] = {fz_38912, Value(600.0)}; call(G.F_113, undefined, t81431, uint32_t(2)); }); f19(x_38897, t81432, px3_38937, Value((y_38939 - 4.5)), t81433, (equal(c2_38944, get(G.C_112, NM(59), SITE(53178))) ? get(G.C_112, NM(60), SITE(53177)) : c2_38944), TX(35)); });
(void)({ const Value t81434 = TX(4720); set(x_38897, NM(49), t81434, SITE(53179)); t81434; });
(void)({ const Value t81435 = x_38897; ({ const Value t81436[] = {px3_38937, Value(y_38939), cw_38906, Value(2.0)}; invoke(t81435, NM(73), SITE(53180), t81436, uint32_t(4)); }); });
(void)({ const Value t81437 = c2_38944; set(x_38897, NM(49), t81437, SITE(53181)); t81437; });
(void)({ const Value t81438 = x_38897; ({ const Value t81439[] = {add(px3_38937, Value(Jmin(p_38942, z_38943))), Value(y_38939), Value(std::fabs((p_38942 - z_38943))), Value(2.0)}; invoke(t81438, NM(73), SITE(53182), t81439, uint32_t(4)); }); });
(void)({ const Value t81440 = get(G.C_112, NM(60), SITE(53183)); set(x_38897, NM(49), t81440, SITE(53184)); t81440; });
(void)({ const Value t81441 = x_38897; ({ const Value t81442[] = {Value((num(add(px3_38937, Value(p_38942))) - 1.0)), Value((y_38939 - 1.5)), Value(2.0), Value(5.0)}; invoke(t81441, NM(73), SITE(53185), t81442, uint32_t(4)); }); });
return undefined;
}
// back 3691
Value w5828(const Call& c) { (void)c; Value self = c.self;  const Value figured_39129 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2];  Value p_40083 = c[0]; Value S37_40084 = c[1]; Value D9_40085 = c[2]; 
Value W6_40086 = TX(5299); Value st4_40087 = made(SHAPE(995), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t84250 = p_40083; ({ const Value t84251[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t84252 = p_40083; ({ const Value t84253[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5300), TX(5301), TX(5064)}; invoke(t84252, NM(1040), SITE(54904), t84253, uint32_t(7)); }); }), TX(5149), Value(1.4)}; invoke(t84250, NM(402), SITE(54905), t84251, uint32_t(5)); }); });
(void)({ const Value t84254 = p_40083; ({ const Value t84255[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4262), TX(4803), Value(1.0)}; invoke(t84254, NM(402), SITE(54906), t84255, uint32_t(5)); }); });
(void)({ const Value t84256 = p_40083; ({ const Value t84257[] = {S37_40084, get(S37_40084, NM(278), SITE(54907)), get(S37_40084, NM(412), SITE(54908)), Value(53.6), Value(3.8), TX(5210)}; invoke(t84256, NM(878), SITE(54909), t84257, uint32_t(6)); }); });
(void)({ const Value t84258 = p_40083; ({ const Value t84259[] = {S37_40084, Value(56.0), made(SHAPE(1047), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W6_40086, W6_40086, TX(5211)}), Value(5.0), TX(5053)})}; invoke(t84258, NM(2430), SITE(54910), t84259, uint32_t(3)); }); });
(void)({ const Value t84260 = p_40083; ({ const Value t84261[] = {S37_40084, Value(40.6), Value(11.2), W6_40086, made(SHAPE(1021), {st4_40087, TX(5053)})}; invoke(t84260, NM(2431), SITE(54911), t84261, uint32_t(5)); }); });
(void)({ const Value t84262 = p_40083; ({ const Value t84263[] = {add(add(TX(4794), get(S37_40084, NM(2432), SITE(54912))), TX(4808)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5209), made(SHAPE(1024), {Value(44.0)})}; invoke(t84262, NM(696), SITE(54913), t84263, uint32_t(6)); }); });
(void)({ const Value t84264[] = {p_40083, Value(58.0), Value(6.0), Value(56.0), Value(f5692(D9_40085)), made(SHAPE(1046), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_40087, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_39129, undefined, t84264, uint32_t(6)); });
(void)({ const Value t84265 = p_40083; ({ const Value t84266[] = {get(U2_39112, NM(304), SITE(54914)), Value(58.0), Value((-16.0)), Value(6.4), TX(5209)}; invoke(t84265, NM(696), SITE(54915), t84266, uint32_t(5)); }); });
for (Walk t84267(get(self, NM(1129), SITE(54916))); t84267.next();) { const Value t84268 = listOf(t84267.now()); Value X_40088 = element(t84268, 0.0); Value y_40089 = element(t84268, 1.0); Value n3_40090 = element(t84268, 2.0); Value a2_40091 = element(t84268, 3.0); Value b_40092 = element(t84268, 4.0);
{
{ double k_40093 = 0.0;
for (; (k_40093 <= 8.0); (k_40093 = (k_40093 + 1.0))) {
{
Value w_40094 = ({ const Value t84270[] = {Value(((-120.0) + (30.0 * k_40093)))}; call(clk2_39101, undefined, t84270, uint32_t(1)); }); double c2_40095 = std::cos(num(w_40094)); double s2_40096 = std::sin(num(w_40094)); bool q2_40097 = (Jmod(k_40093, 4.0) == 0.0);
(void)({ const Value t84271 = p_40083; ({ const Value t84272[] = {((equal(n3_40090, TX(4752)) ? (k_40093 == 8.0) : (k_40093 == 0.0)) ? TX(5213) : W6_40086), Value((q2_40097 ? 1.9 : 1.0)), add(X_40088, Value((c2_40095 * 26.0))), add(y_40089, Value((s2_40096 * 26.0))), add(X_40088, Value((c2_40095 * (q2_40097 ? 20.0 : 22.6)))), add(y_40089, Value((s2_40096 * (q2_40097 ? 20.0 : 22.6))))}; invoke(t84271, NM(92), SITE(54917), t84272, uint32_t(6)); }); });
}
} }
for (Walk t84273(listed({listed({a2_40091, Value((-14.0))}), listed({b_40092, Value(14.0)})})); t84273.next();) { const Value t84274 = listOf(t84273.now()); Value q2_40098 = element(t84274, 0.0); Value u_40099 = element(t84274, 1.0);
if (truthy(({ const Value t84275[] = {q2_40098}; call(global(NM(1048), SITE(54918)), undefined, t84275, uint32_t(1)); }))) {
(void)({ const Value t84276 = p_40083; ({ const Value t84277[] = {q2_40098, add(X_40088, u_40099), add(y_40089, Value(17.0)), Value(7.0), W6_40086, made(SHAPE(98), {Value(5.0)})}; invoke(t84276, NM(696), SITE(54919), t84277, uint32_t(6)); }); });
} else {
(void)({ const Value t84278 = p_40083; ({ const Value t84279[] = {q2_40098, add(X_40088, u_40099), add(y_40089, Value(17.0)), Value(6.4), W6_40086, st4_40087}; invoke(t84278, NM(2429), SITE(54920), t84279, uint32_t(6)); }); });
}
}
(void)({ const Value t84280 = p_40083; ({ const Value t84281[] = {n3_40090, X_40088, add(y_40089, Value(25.0)), Value(5.4), TX(5209), made(SHAPE(1038), {Value(26.0), Value(5.0)})}; invoke(t84280, NM(696), SITE(54921), t84281, uint32_t(6)); }); });
}
}
return undefined;
}
// back 3904
Value w5850(const Call& c) { (void)c; Value self = c.self;  const Value figured_39129 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2];  Value p_40225 = c[0]; Value S37_40226 = c[1]; Value D9_40227 = c[2]; 
Value W6_40228 = TX(5341); Value st4_40229 = made(SHAPE(995), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t84580 = p_40225; ({ const Value t84581[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t84582 = p_40225; ({ const Value t84583[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5198), TX(5215), TX(5342)}; invoke(t84582, NM(1040), SITE(55096), t84583, uint32_t(7)); }); }), TX(5251), Value(1.4)}; invoke(t84580, NM(402), SITE(55097), t84581, uint32_t(5)); }); });
(void)({ const Value t84584 = p_40225; ({ const Value t84585[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(4787), TX(4778), Value(1.4)}; invoke(t84584, NM(259), SITE(55098), t84585, uint32_t(8)); }); });
(void)({ const Value t84586 = p_40225; ({ const Value t84587[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(4844), TX(1542)}; invoke(t84586, NM(259), SITE(55099), t84587, uint32_t(7)); }); });
for (Walk t84588(listed({Value((-106.0)), Value(106.0)})); t84588.next();) { Value x_40230 = t84588.now();
(void)({ const Value t84589 = p_40225; ({ const Value t84590[] = {TX(5343), Value(1.0), x_40230, Value((-74.0)), x_40230, Value(64.0)}; invoke(t84589, NM(92), SITE(55100), t84590, uint32_t(6)); }); });
}
(void)({ const Value t84591 = p_40225; ({ const Value t84592[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(110), TX(5137), Value(0.9)}; invoke(t84591, NM(259), SITE(55101), t84592, uint32_t(8)); }); });
(void)({ const Value t84593[] = {p_40225, Value((-58.0)), Value((-4.0)), Value(52.0), Value((less(({ const Value t84594 = get(get(D9_40227, NM(907), SITE(55102)), NM(2165), SITE(55103)); truthy(t84594) ? t84594 : Value(0.0); }), Value(215.0), 1) ? f5692(D9_40227) : 220.0)), made(SHAPE(1055), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_40229, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_39129, undefined, t84593, uint32_t(6)); });
(void)({ const Value t84595 = p_40225; ({ const Value t84596[] = {get(U2_39112, NM(304), SITE(55104)), Value((-58.0)), Value(40.0), Value(7.4), W6_40228}; invoke(t84595, NM(696), SITE(55105), t84596, uint32_t(5)); }); });
(void)({ const Value t84597 = p_40225; ({ const Value t84598[] = {S37_40226, Value(52.0), made(SHAPE(1020), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_40228, W6_40228, W6_40228}), TX(5127)})}; invoke(t84597, NM(2430), SITE(55106), t84598, uint32_t(3)); }); });
(void)({ const Value t84599 = p_40225; ({ const Value t84600[] = {S37_40226, get(S37_40226, NM(278), SITE(55107)), get(S37_40226, NM(412), SITE(55108)), Value(50.5), Value(3.4), TX(5344)}; invoke(t84599, NM(878), SITE(55109), t84600, uint32_t(6)); }); });
(void)({ const Value t84601 = p_40225; ({ const Value t84602[] = {S37_40226, Value(37.0), Value(9.4), W6_40228, made(SHAPE(1021), {st4_40229, TX(5345)})}; invoke(t84601, NM(2431), SITE(55110), t84602, uint32_t(5)); }); });
(void)({ const Value t84603 = p_40225; ({ const Value t84604[] = {add(TX(4888), get(S37_40226, NM(2432), SITE(55111))), Value(62.0), Value(40.0), Value(7.4), W6_40228}; invoke(t84603, NM(696), SITE(55112), t84604, uint32_t(5)); }); });
(void)({ const Value t84605 = get(self, NM(1129), SITE(55113)); ({ const Value t84606[] = {Value(function(w5851, "", 2, {clk2_39101, p_40225, W6_40228}, 2))}; invoke(t84605, NM(12), SITE(55114), t84606, uint32_t(1)); }); });
(void)({ const Value t84607 = p_40225; ({ const Value t84608[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(3822)}; invoke(t84607, NM(259), SITE(55115), t84608, uint32_t(6)); }); });
(void)({ const Value t84609 = p_40225; ({ const Value t84610[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5346)}; invoke(t84609, NM(391), SITE(55116), t84610, uint32_t(5)); }); });
return undefined;
}
// function 3993
Value w5859(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_39101 = c.fn->held_()[0]; const Value clamp50_39103 = c.fn->held_()[1]; const Value p_40291 = c.fn->held_()[2]; const Value N8_40296 = c.fn->held_()[3];  Value f3_40299 = c[0]; Value i_40300 = c[1]; 
const Value t84744 = listOf(element(get(self, NM(1129), SITE(55195)), i_40300)); Value X_40301 = element(t84744, 0.0); Value y_40302 = element(t84744, 1.0); Value d_40303 = element(t84744, 2.0); Value w_40304 = ({ const Value t84745[] = {Value((num(d_40303) * (134.0 - (88.0 * num(({ const Value t84746[] = {f3_40299, Value((-0.02)), Value(1.02)}; call(clamp50_39103, undefined, t84746, uint32_t(3)); }))))))}; call(clk2_39101, undefined, t84745, uint32_t(1)); }); double c2_40305 = std::cos(num(w_40304)); double s2_40306 = std::sin(num(w_40304));
(void)({ const Value t84747 = p_40291; ({ const Value t84748[] = {N8_40296, Value(1.9), add(X_40301, Value((c2_40305 * 17.0))), add(y_40302, Value((s2_40306 * 17.0))), add(X_40301, Value((c2_40305 * 31.5))), add(y_40302, Value((s2_40306 * 31.5)))}; invoke(t84747, NM(92), SITE(55196), t84748, uint32_t(6)); }); });
return undefined;
}
// constructor 4670
Value w5879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_40391 = c[0]; Value k_40392 = c[1]; 
(void)({ const Value t84939 = x_40391; set(self, NM(0), t84939, SITE(55307)); t84939; });
(void)({ const Value t84940 = k_40392; set(self, NM(88), t84940, SITE(55308)); t84940; });
return self;
}
// labels 5079
Value w5918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40699 = c[0]; Value r_40700 = c[1]; Value h4_40701 = c[2]; Value c2_40702 = c[3]; Value t85434 = c[4]; if (t85434.undef()) t85434 = Value(object()); const Value t85435 = t85434; needObject(t85435); Value t85436 = get(t85435, NM(310), SITE(55643)); if (t85436.undef()) t85436 = Value(object()); Value st4_40703 = t85436; Value red_40704 = get(t85435, NM(278), SITE(55644)); Value follow_40705 = get(t85435, NM(2405), SITE(55645)); Value f3_40706 = get(t85435, NM(101), SITE(55646)); Value t85437 = get(t85435, NM(48), SITE(55647)); if (t85437.undef()) t85437 = Value(object()); Value font_40707 = t85437; Value t85438 = get(t85435, NM(320), SITE(55648)); if (t85438.undef()) t85438 = Value(0.0); Value from3_40708 = t85438; Value t85439 = get(t85435, NM(426), SITE(55649)); if (t85439.undef()) t85439 = Value(1.0); Value every_40709 = t85439; Value t85440 = get(t85435, NM(618), SITE(55650)); if (t85440.undef()) t85440 = Value(INFINITY); Value to_40710 = t85440; 
double n3_40711 = ({ double t85442 = ({ Value t85441 = get(S37_40699, NM(412), SITE(55651)); (num(t85441) / num(get(S37_40699, NM(2451), SITE(55652)))); }); (t85442 / num(every_40709)); });
Value far6_40712 = lengthOf(Value(toStr(Value(Jround(({ Value t85443 = get(S37_40699, NM(412), SITE(55653)); (num(t85443) / num(get(S37_40699, NM(2432), SITE(55654)))); }))))), SITE(55655)); double room7_40713 = (std::fabs(({ Value t85450 = ({ const Value t85444 = self; ({ const Value t85445[] = {S37_40699, get(S37_40699, NM(412), SITE(55656))}; invoke(t85444, NM(1361), SITE(55657), t85445, uint32_t(2)); }); }); (num(t85450) - num(({ const Value t85446 = self; ({ const Value t85447[] = {S37_40699, Value(({ Value t85449 = get(S37_40699, NM(412), SITE(55658)); (num(t85449) - ({ Value t85448 = get(S37_40699, NM(2451), SITE(55659)); (num(t85448) * num(every_40709)); })); }))}; invoke(t85446, NM(1361), SITE(55660), t85447, uint32_t(2)); }); }))); })) * num(r_40700)); Value wide3_40714 = (truthy(f3_40706) ? Value(0.56) : ({ Value t85453 = ({ const Value t85451 = get(st4_40703, NM(32), SITE(55661)); truthy(t85451) ? t85451 : Value(0.6); }); add(t85453, ({ const Value t85452 = get(st4_40703, NM(425), SITE(55662)); !t85452.none() ? t85452 : Value(0.24); })); }));
(void)(h4_40701 = Value(({ Value t85454 = h4_40701; Jmin(num(t85454), ((room7_40713 * 0.86) / (num(far6_40712) * num(wide3_40714)))); })));
if ((({ Value t85455 = h4_40701; (num(t85455) * num(get(self, NM(88), SITE(55663)))); }) < 7.0)) {
(void)(every_40709 = Value(({ Value t85458 = every_40709; (num(t85458) * num(({ const Value t85456 = self; ({ const Value t85457[] = {S37_40699, Value(room7_40713), Value((7.0 / num(get(self, NM(88), SITE(55664))))), Value((num(wide3_40714) * 0.92))}; invoke(t85456, NM(426), SITE(55665), t85457, uint32_t(4)); }); }))); })));
}
(void)(n3_40711 = ({ double t85460 = ({ Value t85459 = get(S37_40699, NM(412), SITE(55666)); (num(t85459) / num(get(S37_40699, NM(2451), SITE(55667)))); }); (t85460 / num(every_40709)); }));
{ double i_40715 = 0.0;
for (; ({ double t85462 = i_40715; (t85462 <= (n3_40711 + 0.01)); }); (i_40715 = (i_40715 + 1.0))) {
{
double v_40716 = ({ double t85464 = ({ double t85463 = i_40715; (t85463 * num(get(S37_40699, NM(2451), SITE(55668)))); }); (t85464 * num(every_40709)); });
if ((less(Value(v_40716), from3_40708, 0) || less(Value(v_40716), to_40710, 1))) {
continue;
}
Value a2_40717 = ({ const Value t85465 = self; ({ const Value t85466[] = {S37_40699, Value(v_40716)}; invoke(t85465, NM(1361), SITE(55669), t85466, uint32_t(2)); }); }); Value X_40718 = ({ Value t85467 = get(S37_40699, NM(0), SITE(55670)); add(t85467, Value((std::cos(num(a2_40717)) * num(r_40700)))); }); Value Y_40719 = ({ Value t85468 = get(S37_40699, NM(33), SITE(55671)); add(t85468, Value((std::sin(num(a2_40717)) * num(r_40700)))); }); Value s2_40720 = Value(toStr(Value((v_40716 / num(get(S37_40699, NM(2432), SITE(55672))))))); Value col_40721 = (truthy(({ const Value t85469 = red_40704; !truthy(t85469) ? t85469 : Value((v_40716 >= (num(get(S37_40699, NM(278), SITE(55673))) - 1.0))); })) ? red_40704 : c2_40702); Value rot_40722 = (truthy(follow_40705) ? add(a2_40717, Value((G.PI_162 / 2.0))) : Value(0.0));
if (truthy(f3_40706)) {
(void)({ const Value t85470 = self; ({ const Value t85471[] = {s2_40720, X_40718, Y_40719, Value((num(h4_40701) * 1.36)), col_40721, ({ Obj* t85472 = object(3); t85472->put(NM(101), f3_40706); copyInto(t85472, font_40707); t85472->put(NM(105), rot_40722); Value{t85472}; })}; invoke(t85470, NM(60), SITE(55674), t85471, uint32_t(6)); }); });
} else {
(void)({ const Value t85473 = self; ({ const Value t85474[] = {s2_40720, X_40718, Y_40719, h4_40701, col_40721, st4_40703, rot_40722}; invoke(t85473, NM(2429), SITE(55675), t85474, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// rowOf 6295
Value w6013(const Call& c) { (void)c;     Value n3_41232 = c[0]; Value f3_41233 = c[1]; 
{ double i_41234 = 0.0;
for (; less(Value(i_41234), n3_41232, 0); (i_41234 = (i_41234 + 1.0))) {
(void)({ const Value t87289[] = {Value(i_41234), Value(((i_41234 + 0.5) / num(n3_41232)))}; call(f3_41233, undefined, t87289, uint32_t(2)); });
} }
return undefined;
}
// ellipse 7475
Value w6133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41762 = c[0]; Value y_41763 = c[1]; Value r_41764 = c[2]; Value s2_41765 = c[3]; Value t_41766 = c[4]; Value a2_41767 = c[5]; Value b_41768 = c[6]; Value q2_41769 = c[7]; 
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
(void)(G.has_217 = false);
(void)({ const Value t88745[] = {Value((num(x_41762) - num(r_41764))), Value((num(y_41763) - num(s2_41765)))}; call(G.see_215, undefined, t88745, uint32_t(2)); });
(void)({ const Value t88746[] = {add(x_41762, r_41764), add(y_41763, s2_41765)}; call(G.see_215, undefined, t88746, uint32_t(2)); });
(void)({ const Value t88747 = get(G.P_202, NM(170), SITE(57925)); ({ const Value t88748[] = {self, x_41762, y_41763, r_41764, s2_41765, t_41766, a2_41767, b_41768, q2_41769}; invoke(t88747, NM(63), SITE(57926), t88748, uint32_t(9)); }); });
return undefined;
}
// kick 7733
Value w6178(const Call& c) { Globals& G = *now_; (void)c;     Value t_41856 = c[0]; 
Value u_41857 = ({ const Value t88880[] = {t_41856, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_249, undefined, t88880, uint32_t(4)); });
return made(SHAPE(1108), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_41857)))), Value((0.04 + (0.14 * num(u_41857))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_41857)))});
}
// ground 7763
Value w6192(const Call& c) { Globals& G = *now_; (void)c;     Value t_41875 = c[0]; 
return made(SHAPE(1111), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t88905[] = {Value((num(t_41875) * 0.6))}; call(G.sin_238, undefined, t88905, uint32_t(1)); }))))});
}
// aim 7814
Value w6219(const Call& c) { Globals& G = *now_; (void)c;     Value t_41910 = c[0]; 
return made(SHAPE(1123), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t88977[] = {Value((num(t_41910) * 3.0))}; call(G.sin_238, undefined, t88977, uint32_t(1)); }))))});
}
// selfie 7834
Value w6236(const Call& c) { Globals& G = *now_; (void)c;     Value t_41923 = c[0]; 
return made(SHAPE(1104), {listed({Value(0.5), Value(0.24)}), G.E_252, Value(((-0.12) + (0.08 * num(({ const Value t88995[] = {Value((num(t_41923) * 2.0))}; call(G.sin_238, undefined, t88995, uint32_t(1)); })))))});
}
// sunbathe 7908
Value w6282(const Call& c) { (void)c;     Value t_41978 = c[0]; 
return made(SHAPE(1141), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// n 9228
Value w6313(const Call& c) { (void)c;     Value r_42049 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t89206[] = {Value(4.0)}; call(r_42049, undefined, t89206, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// constructor 10258
Value w6351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_42202 = c[0]; 
(void)({ const Value t89385 = w_42202; set(self, NM(32), t89385, SITE(58149)); t89385; });
(void)({ const Value t89386 = construct(global(NM(511), SITE(58150)), nullptr, uint32_t(0)); set(self, NM(1555), t89386, SITE(58151)); t89386; });
(void)({ const Value t89389 = ({ const Value t89388 = ({ Value t89387 = G.WATERS_357; element(t89387, get(get(w_42202, NM(287), SITE(58152)), NM(1), SITE(58153))); }); truthy(t89388) ? t89388 : Value(object()); }); set(self, NM(935), t89389, SITE(58154)); t89389; });
return self;
}
// poly2 11907
Value f6501(Value l_43055, Value q2_43056, Value line8_43057, Value c2_43030, Value K_43026) { if (missing(line8_43057)) line8_43057 = Value(true); 
(void)({ const Value t91530 = c2_43030; invoke(t91530, NM(148), SITE(59574), nullptr, uint32_t(0)); });
(void)({ const Value t91531 = l_43055; ({ const Value t91532[] = {Value(function(w6502, "", 2, {c2_43030}, 2))}; invoke(t91531, NM(12), SITE(59575), t91532, uint32_t(1)); }); });
(void)({ const Value t91533 = c2_43030; invoke(t91533, NM(158), SITE(59576), nullptr, uint32_t(0)); });
(void)({ const Value t91534 = q2_43056; set(c2_43030, NM(49), t91534, SITE(59577)); t91534; });
(void)({ const Value t91535 = c2_43030; invoke(t91535, NM(74), SITE(59578), nullptr, uint32_t(0)); });
if (truthy(line8_43057)) {
{
(void)({ const Value t91538 = ({ const Value t91536 = K_43026; ({ const Value t91537[] = {get(K_43026, NM(92), SITE(59579)), Value(0.5)}; invoke(t91536, NM(359), SITE(59580), t91537, uint32_t(2)); }); }); set(c2_43030, NM(146), t91538, SITE(59581)); t91538; });
(void)({ const double t91539 = 0.8; set(c2_43030, NM(147), Value(t91539), SITE(59582)); t91539; });
(void)({ const Value t91540 = c2_43030; invoke(t91540, NM(150), SITE(59583), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at11 12023
Value f6508(Value x_43136, double y_43137, Value u_43138) { 
return listed({Value((num(x_43136) * (1.0 - num(u_43138)))), Value((3.1 + ((y_43137 - 3.1) * (1.0 - num(u_43138)))))});
}
// smoke 12259
Value w6522(const Call& c) { Globals& G = *now_; (void)c;     Value K_43231 = c[0]; Value x_43232 = c[1]; Value y_43233 = c[2]; Value m3_43234 = c[3]; Value h4_43235 = c[4]; 
const Value t91958 = K_43231; needObject(t91958); Value c2_43236 = get(t91958, NM(127), SITE(59846)); Value css11_43237 = get(t91958, NM(359), SITE(59847)); Value mixc12_43238 = get(t91958, NM(360), SITE(59848)); Value L2_43239 = get(t91958, NM(97), SITE(59849));
Value col_43240 = ({ const Value t91959[] = {get(L2_43239, NM(399), SITE(59850)), G.WHITE5_451, Value(0.3)}; call(mixc12_43238, undefined, t91959, uint32_t(3)); });
{ double e_43241 = 0.0;
for (; (e_43241 < 9.0); (e_43241 = (e_43241 + 1.0))) {
{
Value u_43242 = ({ Value t91961 = get(K_43231, NM(90), SITE(59851)); f22(t91961, 0.09, e_43241, Value(9.0), h4_43235); });
Value X_43243 = add(x_43232, Value((({ double t91965 = (({ double t91963 = (num(u_43242) * 9.0); (t91963 + (std::sin(({ double t91962 = (num(u_43242) * 7.0); (t91962 + (num(h4_43235) * 9.0)); })) * 0.7)); }) * num(m3_43234)); (t91965 * (-Jsign(num(({ const Value t91964 = get(get(K_43231, NM(309), SITE(59852)), NM(398), SITE(59853)); truthy(t91964) ? t91964 : Value(1.0); }))))); }) * 0.5))); double Y_43244 = (num(y_43233) - ((num(u_43242) * 7.0) * num(m3_43234))); double r_43245 = ((0.22 + (num(u_43242) * 1.25)) * num(m3_43234));
(void)({ double t91966 = (0.34 * Jpow((1.0 - num(u_43242)), 1.4)); f191(c2_43236, X_43243, Value(Y_43244), r_43245, col_43240, Value(t91966), Value(e_43241)); });
}
} }
(void)({ css11_43237; undefined; });
return undefined;
}
// crest2 12708
double f6547(double a3_43412, double peak3_43397, double W6_43396, double h4_43395, Value i_43392, Value K_43391, Value P14_43394) { Globals& G = *now_; 
double u2_43413 = ((a3_43412 - peak3_43397) / W6_43396);
return ((std::fabs(u2_43413) >= 1.0) ? f6546(Value(a3_43412), K_43391, i_43392, P14_43394) : ({ double t92460 = f6546(Value(a3_43412), K_43391, i_43392, P14_43394); Jmax(t92460, (((h4_43395 * Jpow((1.0 - std::fabs(u2_43413)), 1.25)) + (((34.0 * num(({ const Value t92459[] = {get(i_43392, NM(296), SITE(60213)), Value(4.0), Value((a3_43412 / 38.0))}; call(G.noise_29, undefined, t92459, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_43413))))) * Jmin(1.0, (std::fabs(u2_43413) * 6.0)))) - 4.0)); }));
}
// soil 12818
double f6565(Value a2_43515, Value K_43489, Value i_43490, double w_43500) { 
return ({ Value t92735 = ({ const Value t92730 = get(K_43489, NM(287), SITE(60400)); ({ const Value t92731[] = {({ Value t92732 = get(i_43490, NM(283), SITE(60401)); add(t92732, Value((num(a2_43515) * w_43500))); }), get(i_43490, NM(298), SITE(60402))}; invoke(t92730, NM(6), SITE(60403), t92731, uint32_t(2)); }); }); (num(t92735) - num(({ const Value t92733 = get(K_43489, NM(287), SITE(60404)); ({ const Value t92734[] = {get(i_43490, NM(283), SITE(60405)), get(i_43490, NM(298), SITE(60406))}; invoke(t92733, NM(6), SITE(60407), t92734, uint32_t(2)); }); }))); });
}
// mower 13324
Value w6593(const Call& c) { Globals& G = *now_; (void)c;     Value K_43688 = c[0]; Value q2_43689 = c[1]; Value T4_43690 = c[2]; 
Value a2_43691 = ({ const Value t93170[] = {K_43688, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t93171 = T4_43690; ({ const Value t93172[] = {Value(1.0)}; invoke(t93171, NM(313), SITE(60736), t93172, uint32_t(1)); }); })) * 2.0))}; call(G.loop_460, undefined, t93170, uint32_t(5)); }); Value X_43692 = ({ Value t93173 = get(q2_43689, NM(283), SITE(60737)); add(t93173, get(a2_43691, NM(0), SITE(60738))); }); const Value t93176 = listOf(({ const Value t93174 = T4_43690; ({ const Value t93175[] = {add(X_43692, Value((num(get(a2_43691, NM(121), SITE(60739))) * 1.6)))}; invoke(t93174, NM(6), SITE(60740), t93175, uint32_t(1)); }); })); Value x_43693 = element(t93176, 0.0); Value y_43694 = element(t93176, 1.0); const Value t93177 = K_43688; needObject(t93177); Value c2_43695 = get(t93177, NM(127), SITE(60741)); const Value t93178 = T4_43690; needObject(t93178); Value m3_43696 = get(t93178, NM(361), SITE(60742));
if (less(({ const Value t93179 = T4_43690; ({ const Value t93180[] = {Value(2.0)}; invoke(t93179, NM(313), SITE(60743), t93180, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t93181 = K_43688; ({ const Value t93182[] = {X_43692, get(q2_43689, NM(298), SITE(60744)), ({ Obj* t93183 = object(6); copyInto(t93183, ({ const Value t93184 = K_43688; ({ const Value t93185[] = {get(q2_43689, NM(302), SITE(60745))}; invoke(t93184, NM(466), SITE(60746), t93185, uint32_t(1)); }); })); t93183->put(NM(94), TX(640)); t93183->put(NM(10), TX(945)); t93183->put(NM(183), Value(2.0)); t93183->put(NM(168), TX(6039)); t93183->put(NM(121), get(a2_43691, NM(121), SITE(60747))); Value{t93183}; })}; invoke(t93181, NM(312), SITE(60748), t93182, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t93186 = K_43688; ({ const Value t93187[] = {X_43692, get(q2_43689, NM(298), SITE(60749)), ({ Obj* t93188 = object(4); copyInto(t93188, ({ const Value t93189 = K_43688; ({ const Value t93190[] = {get(q2_43689, NM(302), SITE(60750))}; invoke(t93189, NM(466), SITE(60751), t93190, uint32_t(1)); }); })); t93188->put(NM(93), Value(((num(get(a2_43691, NM(1212), SITE(60752))) / 0.72) * M_PI))); t93188->put(NM(121), get(a2_43691, NM(121), SITE(60753))); t93188->put(NM(183), Value(1.0)); Value{t93188}; })}; invoke(t93186, NM(312), SITE(60754), t93187, uint32_t(3)); }); });
(void)({ const Value t93193 = ({ const Value t93191 = T4_43690; ({ const Value t93192[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t93191, NM(74), SITE(60755), t93192, uint32_t(1)); }); }); set(c2_43695, NM(49), t93193, SITE(60756)); t93193; });
(void)({ const Value t93194 = get(T4_43690, NM(365), SITE(60757)); set(c2_43695, NM(146), t93194, SITE(60758)); t93194; });
(void)({ const double t93195 = 0.8; set(c2_43695, NM(147), Value(t93195), SITE(60759)); t93195; });
(void)({ const Value t93196 = c2_43695; invoke(t93196, NM(148), SITE(60760), nullptr, uint32_t(0)); });
(void)({ const Value t93197 = c2_43695; ({ const Value t93198[] = {Value((num(x_43693) - (0.4 * num(m3_43696)))), Value((num(y_43694) - (0.75 * num(m3_43696)))), Value((0.8 * num(m3_43696))), Value((0.45 * num(m3_43696)))}; invoke(t93197, NM(391), SITE(60761), t93198, uint32_t(4)); }); });
(void)({ const Value t93199 = c2_43695; invoke(t93199, NM(74), SITE(60762), nullptr, uint32_t(0)); });
(void)({ const Value t93200 = c2_43695; invoke(t93200, NM(150), SITE(60763), nullptr, uint32_t(0)); });
(void)({ const Value t93201 = c2_43695; invoke(t93201, NM(148), SITE(60764), nullptr, uint32_t(0)); });
(void)({ const Value t93202 = c2_43695; ({ const Value t93203[] = {x_43693, Value((num(y_43694) - (0.28 * num(m3_43696)))), Value((0.28 * num(m3_43696))), Value(0.0), Value(G.TAU12_450)}; invoke(t93202, NM(162), SITE(60765), t93203, uint32_t(5)); }); });
(void)({ const Value t93204 = TX(6040); set(c2_43695, NM(49), t93204, SITE(60766)); t93204; });
(void)({ const Value t93205 = c2_43695; invoke(t93205, NM(74), SITE(60767), nullptr, uint32_t(0)); });
(void)({ const Value t93206 = c2_43695; invoke(t93206, NM(150), SITE(60768), nullptr, uint32_t(0)); });
(void)({ const Value t93207 = c2_43695; invoke(t93207, NM(148), SITE(60769), nullptr, uint32_t(0)); });
(void)({ const Value t93208 = c2_43695; ({ const Value t93209[] = {Value((num(x_43693) - ((num(get(a2_43691, NM(121), SITE(60770))) * 0.4) * num(m3_43696)))), Value((num(y_43694) - (0.6 * num(m3_43696))))}; invoke(t93208, NM(149), SITE(60771), t93209, uint32_t(2)); }); });
(void)({ const Value t93210 = c2_43695; ({ const Value t93211[] = {Value((num(x_43693) - ((num(get(a2_43691, NM(121), SITE(60772))) * 1.25) * num(m3_43696)))), Value((num(y_43694) - (1.0 * num(m3_43696))))}; invoke(t93210, NM(62), SITE(60773), t93211, uint32_t(2)); }); });
(void)({ const Value t93212 = c2_43695; ({ const Value t93213[] = {add(x_43693, Value(((num(get(a2_43691, NM(121), SITE(60774))) * 0.4) * num(m3_43696)))), Value((num(y_43694) - (0.1 * num(m3_43696))))}; invoke(t93212, NM(149), SITE(60775), t93213, uint32_t(2)); }); });
(void)({ const Value t93214 = c2_43695; ({ const Value t93215[] = {add(x_43693, Value(((num(get(a2_43691, NM(121), SITE(60776))) * 1.1) * num(m3_43696)))), Value((num(y_43694) - (0.1 * num(m3_43696))))}; invoke(t93214, NM(62), SITE(60777), t93215, uint32_t(2)); }); });
(void)({ const Value t93216 = c2_43695; invoke(t93216, NM(150), SITE(60778), nullptr, uint32_t(0)); });
return undefined;
}
// stacks 15607
Value w6740(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44960 = c[0]; Value r_44961 = c[1]; Value s2_44962 = c[2]; 
{ double e_44965 = 0.0;
for (; (e_44965 < 7.0); (e_44965 = (e_44965 + 1.0))) {
{
double a3_44966 = ((-46.0) + (e_44965 * 13.0)); double n3_44967 = (1.0 + double(i32((num(({ const Value t97127[] = {s2_44962, Value(e_44965)}; call(G.hash_28, undefined, t97127, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_44968 = 0.0;
for (; (u_44968 < n3_44967); (u_44968 = (u_44968 + 1.0))) {
(void)({ const Value t97129 = P14_44960; ({ const Value t97130[] = {Value(a3_44966), Value(((u_44968 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t97132 = G.BOXES_496; element(t97132, double(i32((num(({ const Value t97131[] = {s2_44962, Value(e_44965), Value((u_44968 + 1.0))}; call(G.hash_28, undefined, t97131, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t97129, NM(259), SITE(63295), t97130, uint32_t(5)); }); });
} }
}
} }
Value q2_44963 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_44964 = ((-20.0) + (40.0 * num(({ const Value t97133[] = {Value(2.0)}; call(r_44961, undefined, t97133, uint32_t(1)); }))));
(void)({ const Value t97134 = P14_44960; ({ const Value t97135[] = {listed({listed({listed({Value(a2_44964), Value(0.0)}), listed({Value(a2_44964), Value(21.0)})}), listed({listed({Value((a2_44964 + 27.0)), Value(0.0)}), listed({Value((a2_44964 + 27.0)), Value(21.0)})})}), q2_44963, Value(Jmax(1.2, (1.4 * num(get(P14_44960, NM(361), SITE(63296))))))}; invoke(t97134, NM(372), SITE(63297), t97135, uint32_t(3)); }); });
(void)({ Value t97137; t97137 = ({ const Value t97138 = P14_44960; const Value t97139 = get(t97138, NM(373), SITE(63298)); if (t97139.none()) goto L97136; ({ const Value t97140[] = {Value((a2_44964 - 3.0)), Value(22.0), Value((a2_44964 + 30.0)), Value(22.0), Value(2.4), q2_44963}; call(t97139, t97138, t97140, uint32_t(6)); }); }); L97136: t97137; });
(void)({ const Value t97141 = P14_44960; ({ const Value t97142[] = {Value((a2_44964 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t97141, NM(259), SITE(63299), t97142, uint32_t(5)); }); });
(void)({ const Value t97143 = P14_44960; ({ const Value t97144[] = {Value((a2_44964 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t97143, NM(383), SITE(63300), t97144, uint32_t(4)); }); });
return undefined;
}
// has 15709
Value w6758(const Call& c) { (void)c;     Value R3_45052 = c[0]; 
return get(R3_45052, NM(2479), SITE(63438));
}
// heap 16676
Value w6828(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45277 = c[0]; Value a2_45278 = c[1]; Value b_45279 = c[2]; Value n3_45280 = c[3]; Value cols_45281 = c[4]; Value t97677 = c[5]; if (t97677.undef()) t97677 = Value(0.16); Value s2_45282 = t97677; 
{ double e_45283 = 0.0;
for (; less(Value(e_45283), n3_45280, 0); (e_45283 = (e_45283 + 1.0))) {
(void)({ const Value t97679 = P14_45277; ({ const Value t97680[] = {add(a2_45278, Value((num(({ const Value t97681[] = {Value(e_45283), n3_45280}; call(G.hash_28, undefined, t97681, uint32_t(2)); })) * num(b_45279)))), Value((0.35 + (0.35 * num(({ const Value t97682[] = {Value(e_45283), n3_45280, Value(2.0)}; call(G.hash_28, undefined, t97682, uint32_t(3)); }))))), s2_45282, element(cols_45281, ({ double t97683 = e_45283; Jmod(t97683, num(lengthOf(cols_45281, SITE(63665)))); })), Value(false)}; invoke(t97679, NM(130), SITE(63666), t97680, uint32_t(5)); }); });
} }
return undefined;
}
// wolves 17379
Value w6884(const Call& c) { Globals& G = *now_; (void)c;     Value K_45671 = c[0]; Value q2_45672 = c[1]; Value T4_45673 = c[2]; 
Value up6_45674 = ({ const Value t98868 = get(K_45671, NM(97), SITE(64423)); ({ const Value t98869[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t98868, NM(84), SITE(64424), t98869, uint32_t(4)); }); });
if (less(up6_45674, Value(0.02), 0)) {
return undefined;
}
Value g_45675 = ({ const Value t98870[] = {K_45671, Value(90.0), Value(1.7), Value((num(({ const Value t98871 = T4_45673; ({ const Value t98872[] = {Value(1.0)}; invoke(t98871, NM(313), SITE(64425), t98872, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t98870, uint32_t(4)); });
(void)({ const Value t98873 = g_45675; const Value t98875 = get(t98873, NM(0), SITE(64426)); const Value t98876 = add(t98875, Value(((1.0 - num(up6_45674)) * 260.0))); set(t98873, NM(0), t98876, SITE(64427)); t98876; });
{ double e_45676 = 0.0;
for (; (e_45676 < 3.0); (e_45676 = (e_45676 + 1.0))) {
(void)({ const Value t98878 = K_45671; ({ const Value t98879[] = {TX(527), Value(({ Value t98882 = ({ Value t98880 = get(q2_45672, NM(283), SITE(64428)); add(t98880, get(g_45675, NM(0), SITE(64429))); }); (num(t98882) - (({ Value t98881 = get(g_45675, NM(121), SITE(64430)); (num(t98881) * e_45676); }) * 3.4)); })), get(q2_45672, NM(298), SITE(64431)), made(SHAPE(1229), {get(g_45675, NM(121), SITE(64432)), Value(({ double t98883 = (num(get(g_45675, NM(1212), SITE(64433))) * 3.0); (t98883 + e_45676); })), ({ Value t98884 = listed({TX(6133), TX(6134), TX(6135)}); element(t98884, e_45676); }), Value(1.35), Value(0.0)})}; invoke(t98878, NM(923), SITE(64434), t98879, uint32_t(4)); }); });
} }
return undefined;
}
// halfOf 20924
Value w7083(const Call& c) { (void)c;     Value o_46456 = c[0]; 
return Value((equal(get(o_46456, NM(88), SITE(66310)), TX(1884)) ? 0.3 : (truthy(({ const Value t100834 = ({ const Value t100832 = regex(TX(6168), ""); ({ const Value t100833[] = {get(o_46456, NM(88), SITE(66307))}; invoke(t100832, NM(357), SITE(66308), t100833, uint32_t(1)); }); }); truthy(t100834) ? t100834 : Value(less(get(o_46456, NM(11), SITE(66309)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_46456, NM(693), SITE(66306))) ? 1.27 : 0.95))));
}
// function 20995
Value w7094(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_46509 = c[0]; 
return Value(({ Value t100927 = get(e_46509, NM(659), SITE(66398)); equal(t100927, get(self, NM(807), SITE(66399))); }));
}
// function 21788
Value w7161(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_46903 = c[0]; 
return ({ const bool t102081 = !truthy(element(q2_46903, 3.0)); t102081 ? Value(t102081) : ({ const Value t102078 = q2_46903; const Value t102079 = element(t102078, Value(3.0)); ({ const Value t102080[] = {get(self, NM(916), SITE(67565))}; call(t102079, t102078, t102080, uint32_t(1)); }); }); });
}
// trace 24816
Value w7222(const Call& c) { (void)c;     Value c2_47399 = c[0]; Value l_47400 = c[1]; Value t103499 = c[2]; if (t103499.undef()) t103499 = Value(0.55); Value k_47401 = t103499; 
Value n3_47402 = lengthOf(l_47400, SITE(69250)); double t_47403 = (num(k_47401) / 3.0);
(void)({ const Value t103500 = c2_47399; ({ const Value t103501[] = {element(element(l_47400, 0.0), 0.0), element(element(l_47400, 0.0), 1.0)}; invoke(t103500, NM(149), SITE(69251), t103501, uint32_t(2)); }); });
{ double i_47404 = 0.0;
for (; less(Value(i_47404), n3_47402, 0); (i_47404 = (i_47404 + 1.0))) {
{
Value p_47405 = element(l_47400, Jmod((num(add(Value(i_47404), n3_47402)) - 1.0), num(n3_47402))); Value a2_47406 = element(l_47400, i_47404); Value b_47407 = element(l_47400, Jmod((i_47404 + 1.0), num(n3_47402))); Value q2_47408 = element(l_47400, Jmod((i_47404 + 2.0), num(n3_47402)));
(void)({ const Value t103503 = c2_47399; ({ const Value t103504[] = {({ Value t103506 = element(a2_47406, 0.0); add(t103506, Value((({ Value t103505 = element(b_47407, 0.0); (num(t103505) - num(element(p_47405, 0.0))); }) * t_47403))); }), ({ Value t103508 = element(a2_47406, 1.0); add(t103508, Value((({ Value t103507 = element(b_47407, 1.0); (num(t103507) - num(element(p_47405, 1.0))); }) * t_47403))); }), Value(({ Value t103510 = element(b_47407, 0.0); (num(t103510) - (({ Value t103509 = element(q2_47408, 0.0); (num(t103509) - num(element(a2_47406, 0.0))); }) * t_47403)); })), Value(({ Value t103512 = element(b_47407, 1.0); (num(t103512) - (({ Value t103511 = element(q2_47408, 1.0); (num(t103511) - num(element(a2_47406, 1.0))); }) * t_47403)); })), element(b_47407, 0.0), element(b_47407, 1.0)}; invoke(t103503, NM(477), SITE(69252), t103504, uint32_t(6)); }); });
}
} }
(void)({ const Value t103513 = c2_47399; invoke(t103513, NM(158), SITE(69253), nullptr, uint32_t(0)); });
return undefined;
}
// between 24825
Value w7223(const Call& c) { (void)c;     Value a2_47409 = c[0]; Value b_47410 = c[1]; Value k_47411 = c[2]; 
return (less(k_47411, Value(0.0), 2) ? a2_47409 : (less(k_47411, Value(1.0), 3) ? b_47410 : ({ const Value t103514 = a2_47409; ({ const Value t103515[] = {Value(function(w7224, "", 2, {b_47410, k_47411}, 2))}; invoke(t103514, NM(41), SITE(69254), t103515, uint32_t(1)); }); })));
}
// function 32282
static Sleeper g7511(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48416 = c[0]; 
Value a2_48417 = ({ const Value t106747 = S37_48416; ({ const Value t106748[] = {({ const Value t106749 = S37_48416; ({ const Value t106750[] = {TX(16), TX(684), TX(923), TX(683)}; invoke(t106749, NM(896), SITE(71876), t106750, uint32_t(4)); }); })}; invoke(t106747, NM(897), SITE(71877), t106748, uint32_t(1)); }); }); Value b_48418 = ({ const Value t106751 = S37_48416; ({ const Value t106752[] = {TX(1696), get(S37_48416, NM(0), SITE(71878)), add(get(S37_48416, NM(298), SITE(71879)), Value(0.1))}; invoke(t106751, NM(904), SITE(71880), t106752, uint32_t(3)); }); });
(void)({ const Value t106753 = TX(704); set(a2_48417, NM(10), t106753, SITE(71881)); t106753; });
(void)(co_await Each{({ const Value t106754 = a2_48417; ({ const Value t106755[] = {Value((num(get(S37_48416, NM(0), SITE(71882))) - 0.1)), get(S37_48416, NM(298), SITE(71883))}; invoke(t106754, NM(895), SITE(71884), t106755, uint32_t(2)); }); })});
(void)({ const double t106756 = 1.0; set(a2_48417, NM(121), Value(t106756), SITE(71885)); t106756; });
Value t_48419 = ({ const Value t106757 = S37_48416; ({ const Value t106758[] = {Value(25.0), Value(60.0)}; invoke(t106757, NM(304), SITE(71886), t106758, uint32_t(2)); }); });
(void)({ const Value t106759 = TX(877); set(a2_48417, NM(574), t106759, SITE(71887)); t106759; });
{ double u_48420 = 0.0;
for (; less(Value(u_48420), t_48419, 0); (void)(u_48420 = (u_48420 + 8.0))) {
{
(void)(co_await Each{({ const Value t106761 = a2_48417; ({ const Value t106762[] = {TX(1021), Value(0.8), made(SHAPE(94), {TX(704)})}; invoke(t106761, NM(899), SITE(71888), t106762, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t106763 = a2_48417; ({ const Value t106764[] = {TX(877), Value(7.0), made(SHAPE(94), {TX(704)})}; invoke(t106763, NM(899), SITE(71889), t106764, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t106765 = S37_48416; ({ const Value t106766[] = {Value(0.4)}; invoke(t106765, NM(702), SITE(71890), t106766, uint32_t(1)); }); }))) {
{
(void)({ const Value t106767 = a2_48417; ({ const Value t106768[] = {TX(1018), Value((-26.0))}; invoke(t106767, NM(944), SITE(71891), t106768, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106769 = a2_48417; ({ const Value t106770[] = {TX(1022), ({ const Value t106771 = S37_48416; ({ const Value t106772[] = {Value(8.0), Value(20.0)}; invoke(t106771, NM(304), SITE(71892), t106772, uint32_t(2)); }); })}; invoke(t106769, NM(899), SITE(71893), t106770, uint32_t(2)); }); })});
(void)({ const Value t106773 = S37_48416; ({ const Value t106774[] = {TX(997), Value((-28.0)), a2_48417}; invoke(t106773, NM(879), SITE(71894), t106774, uint32_t(3)); }); });
}
}
(void)({ const double t106775 = 0.0; set(a2_48417, NM(574), Value(t106775), SITE(71895)); t106775; });
(void)({ const Value t106776 = TX(208); set(a2_48417, NM(94), t106776, SITE(71896)); t106776; });
(void)(co_await Each{({ const Value t106777 = a2_48417; ({ const Value t106778[] = {TX(741), Value(3.0)}; invoke(t106777, NM(899), SITE(71897), t106778, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106779 = a2_48417; invoke(t106779, NM(901), SITE(71898), nullptr, uint32_t(0)); })});
(void)({ const bool t106780 = true; set(b_48418, NM(905), Value(t106780), SITE(71899)); t106780; });
co_return undefined;
}
Value w7511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32879
static Sleeper g7559(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48561 = c.fn->held_()[0]; const Value i_48574 = c.fn->held_()[1]; const Value n3_48565 = c.fn->held_()[2]; const bool walks_48564 = truthy(c.fn->held_()[3]); const Value b_48573 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t107994 = S37_48561; ({ const Value t107995[] = {Value((num(i_48574) * 0.22))}; invoke(t107994, NM(831), SITE(72753), t107995, uint32_t(1)); }); })});
Value X_48575 = ({ Value t107999 = ({ Value t107996 = get(S37_48561, NM(0), SITE(72754)); add(t107996, Value(((num(i_48574) - ((num(n3_48565) - 1.0) / 2.0)) * 0.8))); }); add(t107999, ({ const Value t107997 = S37_48561; ({ const Value t107998[] = {Value((-0.15)), Value(0.15)}; invoke(t107997, NM(304), SITE(72755), t107998, uint32_t(2)); }); })); });
if (walks_48564) {
(void)(co_await Each{({ const Value t108000 = b_48573; ({ const Value t108001[] = {X_48575, get(b_48573, NM(298), SITE(72756)), made(SHAPE(171), {Value(0.8)})}; invoke(t108000, NM(895), SITE(72757), t108001, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t108002 = b_48573; ({ const Value t108003[] = {X_48575, Value(0.0), made(SHAPE(245), {Value(true)})}; invoke(t108002, NM(917), SITE(72758), t108003, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w7559(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7559(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// all 34296
static Sleeper g7646(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_48868 = restArgs(c, 0); 
Value l_48869 = ({ const Value t109233 = gens_48868; ({ const Value t109234[] = {Value(function(w7647, "", 1, {self}, 2))}; invoke(t109233, NM(41), SITE(73719), t109234, uint32_t(1)); }); });
while (truthy(({ const Value t109235 = l_48869; ({ const Value t109236[] = {Value(function(w7648, "", 1, {}, 2))}; invoke(t109235, NM(8), SITE(73720), t109236, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w7646(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7646(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// quiet 34595
Value w7694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t109684 = ({ const Value t109683 = self; invoke(t109683, NM(2131), SITE(74172), nullptr, uint32_t(0)); }); less(t109684, get(self, NM(696), SITE(74173)), 0); }) && less(({ const Value t109685 = self; invoke(t109685, NM(1747), SITE(74174), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// constructor 35410
Value w7840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_49785 = c[0]; 
(void)({ const Value t111037 = w_49785; set(self, NM(32), t111037, SITE(75078)); t111037; });
(void)({ const Value t111038 = Value(array()); set(self, NM(330), t111038, SITE(75079)); t111038; });
(void)({ const double t111039 = 0.0; set(self, NM(304), Value(t111039), SITE(75080)); t111039; });
(void)({ const Value t111040 = Value(array()); set(self, NM(1284), t111040, SITE(75081)); t111040; });
(void)({ const double t111041 = 2.0; set(self, NM(831), Value(t111041), SITE(75082)); t111041; });
(void)({ const Value t111042 = Value(array()); set(self, NM(1307), t111042, SITE(75083)); t111042; });
return self;
}
// bezierCurveTo 36891
Value w7902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50091 = c[0]; Value b_50092 = c[1]; Value c2_50093 = c[2]; Value d_50094 = c[3]; Value x_50095 = c[4]; Value y_50096 = c[5]; 
const Value t112039 = listOf(get(self, NM(6), SITE(75961))); Value X_50097 = element(t112039, 0.0); Value Y_50098 = element(t112039, 1.0);
{ double e_50099 = 1.0;
for (; (e_50099 <= 16.0); (e_50099 = (e_50099 + 1.0))) {
{
double t_50100 = (e_50099 / 16.0); double u_50101 = (1.0 - t_50100);
(void)({ const Value t112041 = get(self, NM(659), SITE(75962)); ({ const Value t112042[] = {listed({Value(({ double t112045 = ({ double t112044 = ({ double t112043 = (((u_50101 * u_50101) * u_50101) * num(X_50097)); (t112043 + ((((3.0 * u_50101) * u_50101) * t_50100) * num(a2_50091))); }); (t112044 + ((((3.0 * u_50101) * t_50100) * t_50100) * num(c2_50093))); }); (t112045 + (((t_50100 * t_50100) * t_50100) * num(x_50095))); })), Value(({ double t112048 = ({ double t112047 = ({ double t112046 = (((u_50101 * u_50101) * u_50101) * num(Y_50098)); (t112046 + ((((3.0 * u_50101) * u_50101) * t_50100) * num(b_50092))); }); (t112047 + ((((3.0 * u_50101) * t_50100) * t_50100) * num(d_50094))); }); (t112048 + (((t_50100 * t_50100) * t_50100) * num(y_50096))); }))})}; invoke(t112041, NM(5), SITE(75963), t112042, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 43487
Value w8036(const Call& c) { (void)c;     Value i_50665 = c[0]; 
return Value(equal(get(i_50665, NM(9), SITE(76652)), TX(212)));
}
// function 45590
Value w8205(const Call& c) { (void)c;     const Value t114831 = listOf(c[0]); Value z_51785 = element(t114831, 0.0); Value gap3_51786 = element(t114831, 1.0); Value share6_51787 = element(t114831, 2.0); Value i_51788 = c[1]; 
return made(SHAPE(1403), {TX(6429), z_51785, gap3_51786, listed({Value((420.0 + (num(z_51785) * 0.12))), Value((900.0 + (num(z_51785) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share6_51787, Value(0.0), Value(0.74), Value(1.7), i_51788});
}
// function 45644
Value w8210(const Call& c) { (void)c;     Value a2_51796 = c[0]; Value q2_51797 = c[1]; 
return Value(double(i32(num(({ double t114863 = (num(a2_51796) * 31.0); add(Value(t114863), ({ const Value t114861 = q2_51797; ({ const Value t114862[] = {Value(0.0)}; invoke(t114861, NM(318), SITE(77121), t114862, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// paper 45886
Value w8224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51877 = c[0]; 
Value id_51878 = ({ double t115167 = (num(get(q2_51877, NM(712), SITE(77483))) * 1000.0); add(Value(t115167), get(q2_51877, NM(1168), SITE(77484))); });
Value m3_51879 = ({ const Value t115168 = get(self, NM(1483), SITE(77485)); ({ const Value t115169[] = {id_51878}; invoke(t115168, NM(325), SITE(77486), t115169, uint32_t(1)); }); });
if (!truthy(get(q2_51877, NM(188), SITE(77487)))) {
{
Value e_51880 = ({ Value t115170 = get(q2_51877, NM(712), SITE(77488)); f1790(t115170, get(q2_51877, NM(1168), SITE(77489)), undefined, undefined); });
(void)({ const Value t115171 = get(e_51880, NM(188), SITE(77490)); set(q2_51877, NM(188), t115171, SITE(77491)); t115171; });
(void)({ const Value t115172 = get(e_51880, NM(362), SITE(77492)); set(q2_51877, NM(362), t115172, SITE(77493)); t115172; });
(void)({ const bool t115173 = true; set(q2_51877, NM(1321), Value(t115173), SITE(77494)); t115173; });
}
}
if (!truthy(m3_51879)) {
{
if (less(get(get(self, NM(1483), SITE(77495)), NM(326), SITE(77496)), Value(8.0), 1)) {
(void)({ const Value t115174 = get(self, NM(1483), SITE(77497)); invoke(t115174, NM(327), SITE(77498), nullptr, uint32_t(0)); });
}
(void)(m3_51879 = ({ Value t115176; t115176 = ({ const Value t115177 = get(q2_51877, NM(362), SITE(77499)); const Value t115178 = get(t115177, NM(723), SITE(77500)); if (t115178.none()) goto L115175; ({ const Value t115179[] = {get(q2_51877, NM(712), SITE(77501)), get(q2_51877, NM(1168), SITE(77502))}; call(t115178, t115177, t115179, uint32_t(2)); }); }); L115175: t115176; }));
if (!truthy(({ Value t115181; t115181 = ({ const Value t115182 = m3_51879; if (t115182.none()) goto L115180; get(t115182, NM(724), SITE(77503)); }); L115180: t115181; }))) {
return null;
}
(void)({ const Value t115183 = get(self, NM(1483), SITE(77504)); ({ const Value t115184[] = {id_51878, m3_51879}; invoke(t115183, NM(328), SITE(77505), t115184, uint32_t(2)); }); });
}
}
return m3_51879;
}
// band5 48057
Value f8373(Value a2_52753, Value b_52754, Value c2_52729, Value R3_52728) { 
(void)({ const Value t118012 = c2_52729; invoke(t118012, NM(148), SITE(79924), nullptr, uint32_t(0)); });
(void)({ const Value t118013 = R3_52728; ({ const Value t118014[] = {a2_52753}; invoke(t118013, NM(334), SITE(79925), t118014, uint32_t(1)); }); });
(void)({ const Value t118015 = R3_52728; ({ const Value t118016[] = {b_52754}; invoke(t118015, NM(107), SITE(79926), t118016, uint32_t(1)); }); });
(void)({ const Value t118017 = c2_52729; invoke(t118017, NM(158), SITE(79927), nullptr, uint32_t(0)); });
return undefined;
}
// function 48280
Value w8389(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_52940 = c.fn->held_()[0]; const Value world_52941 = c.fn->held_()[1]; const Value o_52952 = c.fn->held_()[2]; const Value z_52953 = c.fn->held_()[3]; const Value time_52944 = c.fn->held_()[4]; const Value c2_52934 = c.fn->held_()[5]; const Value x_52955 = c.fn->held_()[6]; const double m3_52954 = num(c.fn->held_()[7]); const double big3_52956 = num(c.fn->held_()[8]); const Value cloud_52950 = c.fn->held_()[9]; const double a2_52957 = num(c.fn->held_()[10]);   
Value y_52958 = ({ const Value t118328[] = {({ const Value t118329 = world_52941; ({ const Value t118330[] = {get(o_52952, NM(283), SITE(80194))}; invoke(t118329, NM(481), SITE(80195), t118330, uint32_t(1)); }); }), z_52953}; call(PY_52940, undefined, t118328, uint32_t(2)); });
{ double j_52959 = 0.0;
for (; (j_52959 < 4.0); (j_52959 = (j_52959 + 1.0))) {
{
Value go4_52960 = ({ double t118335 = ({ double t118333 = (num(time_52944) * 2.0); (t118333 * (0.8 + (0.4 * num(({ const Value t118332[] = {Value(j_52959), Value(91.0)}; call(G.hash_28, undefined, t118332, uint32_t(2)); }))))); }); add(Value(t118335), ({ const Value t118334[] = {Value(j_52959), Value(92.0)}; call(G.hash_28, undefined, t118334, uint32_t(2)); })); }); Value u_52961 = ({ const Value t118336[] = {go4_52960}; call(G.frac2_1317, undefined, t118336, uint32_t(1)); }); Value w_52962 = ({ const Value t118337[] = {Value(j_52959), Value(93.0), Value(std::floor(num(go4_52960)))}; call(G.hash_28, undefined, t118337, uint32_t(3)); });
(void)({ double t118341 = (num(x_52955) - (({ Value t118338 = get(o_52952, NM(121), SITE(80196)); (num(t118338) * (0.6 + ((num(u_52961) * num(get(o_52952, NM(321), SITE(80197)))) * 0.16))); }) * m3_52954)); double t118342 = (num(y_52958) - ((({ double t118339 = (0.15 + (0.2 * num(w_52962))); (t118339 + ((0.4 + (0.6 * num(w_52962))) * num(u_52961))); }) * m3_52954) * big3_52956)); double t118343 = ((({ double t118340 = (0.55 + (0.5 * num(w_52962))); (t118340 + (num(add(Value(1.2), w_52962)) * num(u_52961))); }) * m3_52954) * big3_52956); double t118344 = (((0.5 + (0.8 * num(u_52961))) * m3_52954) * big3_52956); f1835(c2_52934, Value(t118341), Value(t118342), Value(t118343), Value(t118344), cloud_52950, Value(((0.42 * (1.0 - num(u_52961))) * a2_52957))); });
}
} }
return undefined;
}
// at 54802
Value w8589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54268 = c[0]; Value t120835 = c[1]; if (t120835.undef()) t120835 = Value(object()); Value o_54269 = t120835; 
double u_54270 = ({ double t120836 = (num(s2_54268) - num(get(self, NM(467), SITE(82038)))); (t120836 / G.STEP8_1481); });
if ((u_54270 < 0.0)) {
{
Value a2_54271 = element(get(self, NM(1361), SITE(82039)), 0.0);
(void)({ const Value t120839 = ({ Value t120838 = element(get(self, NM(300), SITE(82040)), 0.0); add(t120838, Value(({ double t120837 = (std::sin(num(a2_54271)) * u_54270); (t120837 * G.STEP8_1481); }))); }); set(o_54269, NM(0), t120839, SITE(82041)); t120839; });
(void)({ const double t120842 = ({ Value t120841 = element(get(self, NM(716), SITE(82042)), 0.0); (num(t120841) - ({ double t120840 = (std::cos(num(a2_54271)) * u_54270); (t120840 * G.STEP8_1481); })); }); set(o_54269, NM(298), Value(t120842), SITE(82043)); t120842; });
(void)({ const Value t120843 = a2_54271; set(o_54269, NM(80), t120843, SITE(82044)); t120843; });
(void)({ const double t120844 = 0.0; set(o_54269, NM(88), Value(t120844), SITE(82045)); t120844; });
}
} else {
{
double i_54272 = std::floor(u_54270);
if (less(Value((i_54272 + 2.0)), get(self, NM(304), SITE(82046)), 1)) {
(void)({ const Value t120845 = self; ({ const Value t120846[] = {Value((i_54272 + 60.0))}; invoke(t120845, NM(1397), SITE(82047), t120846, uint32_t(1)); }); });
}
(void)(u_54270 = (u_54270 - i_54272));
(void)({ const Value t120850 = ({ Value t120849 = element(get(self, NM(300), SITE(82048)), i_54272); add(t120849, Value(({ double t120848 = ({ Value t120847 = element(get(self, NM(300), SITE(82049)), (i_54272 + 1.0)); (num(t120847) - num(element(get(self, NM(300), SITE(82050)), i_54272))); }); (t120848 * u_54270); }))); }); set(o_54269, NM(0), t120850, SITE(82051)); t120850; });
(void)({ const Value t120854 = ({ Value t120853 = element(get(self, NM(716), SITE(82052)), i_54272); add(t120853, Value(({ double t120852 = ({ Value t120851 = element(get(self, NM(716), SITE(82053)), (i_54272 + 1.0)); (num(t120851) - num(element(get(self, NM(716), SITE(82054)), i_54272))); }); (t120852 * u_54270); }))); }); set(o_54269, NM(298), t120854, SITE(82055)); t120854; });
(void)({ const Value t120858 = ({ Value t120857 = element(get(self, NM(1361), SITE(82056)), i_54272); add(t120857, Value(({ double t120856 = ({ Value t120855 = element(get(self, NM(1361), SITE(82057)), (i_54272 + 1.0)); (num(t120855) - num(element(get(self, NM(1361), SITE(82058)), i_54272))); }); (t120856 * u_54270); }))); }); set(o_54269, NM(80), t120858, SITE(82059)); t120858; });
(void)({ const Value t120859 = element(get(self, NM(965), SITE(82060)), i_54272); set(o_54269, NM(88), t120859, SITE(82061)); t120859; });
}
}
(void)({ const Value t120862 = ({ const Value t120860 = get(self, NM(32), SITE(82062)); ({ const Value t120861[] = {s2_54268}; invoke(t120860, NM(481), SITE(82063), t120861, uint32_t(1)); }); }); set(o_54269, NM(33), t120862, SITE(82064)); t120862; });
return o_54269;
}
// pt 55259
Value f8635(Value u_54542, Value y_54543, double v_54544, Value m3_54520, Value U2_54518, Value V3_54519) { 
return listed({({ Value t121283 = ({ Value t121282 = element(m3_54520, 0.0); add(t121282, Value((num(element(U2_54518, 0.0)) * num(u_54542)))); }); add(t121283, Value((num(element(V3_54519, 0.0)) * v_54544))); }), add(({ Value t121284 = element(m3_54520, 1.0); add(t121284, Value((num(element(U2_54518, 1.0)) * num(u_54542)))); }), y_54543), ({ Value t121286 = ({ Value t121285 = element(m3_54520, 2.0); add(t121285, Value((num(element(U2_54518, 2.0)) * num(u_54542)))); }); add(t121286, Value((num(element(V3_54519, 2.0)) * v_54544))); })});
}
// Y 55810
double f8674(Value b_54746, Value y_54738, Value m3_54739) { 
return (num(y_54738) - (num(b_54746) * num(m3_54739)));
}
Value w8674(const Call& c) { (void)c; const Value y_54738 = c.fn->held_()[0]; const Value m3_54739 = c.fn->held_()[1]; return Value(f8674(c[0], y_54738, m3_54739)); }
// barber 58011
Value w8819(const Call& c) { Globals& G = *now_; (void)c;     Value K_55938 = c[0]; Value q2_55939 = c[1]; Value T4_55940 = c[2]; 
Value P14_55941 = ({ const Value t124694[] = {K_55938, get(T4_55940, NM(0), SITE(84586)), get(T4_55940, NM(33), SITE(84587)), get(T4_55940, NM(361), SITE(84588)), get(T4_55940, NM(365), SITE(84589))}; call(G.pen3_1566, undefined, t124694, uint32_t(5)); }); Value f3_55942 = get(T4_55940, NM(74), SITE(84590));
(void)({ const Value t124695 = P14_55941; ({ const Value t124696[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t124697[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_55942, undefined, t124697, uint32_t(1)); })}; invoke(t124695, NM(259), SITE(84591), t124696, uint32_t(5)); }); });
(void)({ const Value t124698 = P14_55941; ({ const Value t124699[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t124700 = K_55938; ({ const Value t124701[] = {({ const Value t124702 = K_55938; ({ const Value t124703[] = {get(get(K_55938, NM(97), SITE(84592)), NM(399), SITE(84593)), G.WHITE11_1556, Value(0.3)}; invoke(t124702, NM(360), SITE(84594), t124703, uint32_t(3)); }); })}; invoke(t124700, NM(359), SITE(84595), t124701, uint32_t(1)); }); })}; invoke(t124698, NM(259), SITE(84596), t124699, uint32_t(5)); }); });
(void)({ const Value t124704[] = {K_55938, P14_55941, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t124705[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_55942, undefined, t124705, uint32_t(1)); })}; call(G.tarp_1620, undefined, t124704, uint32_t(6)); });
(void)({ const Value t124706 = P14_55941; ({ const Value t124707[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t124708[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_55942, undefined, t124708, uint32_t(1)); })}; invoke(t124706, NM(259), SITE(84597), t124707, uint32_t(5)); }); });
(void)({ const Value t124709 = K_55938; ({ const Value t124710[] = {get(q2_55939, NM(283), SITE(84598)), get(q2_55939, NM(298), SITE(84599)), ({ Obj* t124711 = object(4); copyInto(t124711, ({ const Value t124712 = K_55938; ({ const Value t124713[] = {get(q2_55939, NM(302), SITE(84600))}; invoke(t124712, NM(466), SITE(84601), t124713, uint32_t(1)); }); })); t124711->put(NM(94), TX(877)); t124711->put(NM(121), Value(1.0)); t124711->put(NM(116), TX(6524)); Value{t124711}; })}; invoke(t124709, NM(312), SITE(84602), t124710, uint32_t(3)); }); });
(void)({ const Value t124714 = K_55938; ({ const Value t124715[] = {Value((num(get(q2_55939, NM(283), SITE(84603))) - 0.62)), get(q2_55939, NM(298), SITE(84604)), ({ Obj* t124716 = object(3); copyInto(t124716, ({ const Value t124717 = K_55938; ({ const Value t124718[] = {add(get(q2_55939, NM(302), SITE(84605)), Value(1.0))}; invoke(t124717, NM(466), SITE(84606), t124718, uint32_t(1)); }); })); t124716->put(NM(94), TX(670)); t124716->put(NM(121), Value(1.0)); Value{t124716}; })}; invoke(t124714, NM(312), SITE(84607), t124715, uint32_t(3)); }); });
return undefined;
}
// matsu 58680
Value w8894(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56292 = c[0]; 
double b_56293 = ((num(({ const Value t125478[] = {s2_56292, Value(1.0)}; call(G.hash_28, undefined, t125478, uint32_t(2)); })) - 0.5) * 0.5); Value m3_56295 = Value(array()); Value bark2_56296 = Value(array());
{ double i_56300 = 0.0;
for (; (i_56300 <= 8.0); (i_56300 = (i_56300 + 1.0))) {
(void)({ const Value t125480 = bark2_56296; ({ const Value t125481[] = {listed({Value(({ double t125482 = f8895(((i_56300 / 8.0) * 0.86), b_56293, s2_56292); (t125482 - (0.03 * (1.0 - (i_56300 / 11.0)))); })), Value(((i_56300 / 8.0) * 0.86))})}; invoke(t125480, NM(5), SITE(85046), t125481, uint32_t(1)); }); });
} }
{ double i_56301 = 8.0;
for (; (i_56301 >= 0.0); (i_56301 = (i_56301 - 1.0))) {
(void)({ const Value t125484 = bark2_56296; ({ const Value t125485[] = {listed({Value(({ double t125486 = f8895(((i_56301 / 8.0) * 0.86), b_56293, s2_56292); (t125486 + (0.03 * (1.0 - (i_56301 / 11.0)))); })), Value(((i_56301 / 8.0) * 0.86))})}; invoke(t125484, NM(5), SITE(85047), t125485, uint32_t(1)); }); });
} }
(void)({ const Value t125487 = m3_56295; ({ const Value t125488[] = {bark2_56296}; invoke(t125487, NM(5), SITE(85048), t125488, uint32_t(1)); }); });
double n3_56297 = 6.0;
{ double i_56302 = 0.0;
for (; (i_56302 < n3_56297); (i_56302 = (i_56302 + 1.0))) {
{
double u_56303 = (0.4 + ((0.56 * i_56302) / (n3_56297 - 1.0))); double d_56304 = (truthy(double(i32(i_56302) & i32(1.0))) ? 1.0 : (-1.0)); double w_56305 = ((0.27 * (1.15 - u_56303)) + 0.1); double x_56306 = ({ double t125490 = f8895((u_56303 * 0.86), b_56293, s2_56292); (t125490 + (((d_56304 * w_56305) * 0.72) * ((i_56302 == (n3_56297 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t125491 = m3_56295; ({ const Value t125492[] = {({ const Value t125493[] = {Value(f8895((u_56303 * 0.8), b_56293, s2_56292)), Value((u_56303 * 0.8)), Value(x_56306), Value((u_56303 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick_1577, undefined, t125493, uint32_t(6)); }), ({ const Value t125494[] = {Value(({ double t125495 = (num(s2_56292) * 11.0); (t125495 + i_56302); })), Value(x_56306), Value((u_56303 * 0.97)), Value(w_56305), Value((0.05 + (0.016 * num(({ const Value t125496[] = {s2_56292, Value(i_56302)}; call(G.hash_28, undefined, t125496, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob_1580, undefined, t125494, uint32_t(7)); }), ({ const Value t125497[] = {Value(({ double t125498 = (num(s2_56292) * 5.0); (t125498 + i_56302); })), Value((x_56306 + ((d_56304 * w_56305) * 0.2))), Value(((u_56303 * 0.97) + 0.035)), Value((w_56305 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob_1580, undefined, t125497, uint32_t(7)); })}; invoke(t125491, NM(5), SITE(85049), t125492, uint32_t(3)); }); });
}
} }
Value g_56298 = ({ const Value t125499[] = {m3_56295}; call(G.many_1576, undefined, t125499, uint32_t(1)); });
(void)({ const Value t125500 = bark2_56296; set(g_56298, NM(356), t125500, SITE(85050)); t125500; });
(void)({ const double t125501 = 20.0; set(g_56298, NM(1400), Value(t125501), SITE(85051)); t125501; });
(void)({ const Value t125502 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f8895(0.3, b_56293, s2_56292) - 0.02)), Value(0.3)}), listed({Value((f8895(0.4, b_56293, s2_56292) - 0.34)), Value(0.42)}), listed({Value((f8895(0.6, b_56293, s2_56292) - 0.1)), Value(0.56)}), listed({Value((f8895(0.6, b_56293, s2_56292) - 0.26)), Value(0.68)}), listed({Value((f8895(0.8, b_56293, s2_56292) - 0.2)), Value(0.88)}), listed({Value(f8895(0.86, b_56293, s2_56292)), Value(1.0)}), listed({Value((f8895(0.8, b_56293, s2_56292) + 0.22)), Value(0.86)}), listed({Value((f8895(0.7, b_56293, s2_56292) + 0.06)), Value(0.72)}), listed({Value((f8895(0.6, b_56293, s2_56292) + 0.32)), Value(0.6)}), listed({Value((f8895(0.4, b_56293, s2_56292) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_56298, NM(449), t125502, SITE(85052)); t125502; });
return g_56298;
}
// ajisai 58750
Value w8902(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56358 = c[0]; 
return ({ const Value t125567[] = {({ Arr* t125568 = array(2); t125568->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t125568, ({ const Value t125572 = ({ Arr* t125569 = array(1); spread(t125569, ({ const Value t125571 = ({ const Value t125570[] = {Value(6.0)}; call(global(NM(319), SITE(85068)), undefined, t125570, uint32_t(1)); }); invoke(t125571, NM(557), SITE(85069), nullptr, uint32_t(0)); })); Value{t125569}; }); ({ const Value t125573[] = {Value(function(w8903, "", 1, {s2_56358}, 2))}; invoke(t125572, NM(41), SITE(85070), t125573, uint32_t(1)); }); })); Value{t125568}; })}; call(G.many_1576, undefined, t125567, uint32_t(1)); });
}
// sport 61861
Value w9134(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57520 = c[0]; Value w_57521 = c[1]; Value h4_57522 = c[2]; Value sd_57523 = c[3]; Value n3_57524 = c[4]; 
double t_57525 = Jmod((Jmod(num(n3_57524), 5.0) + 5.0), 5.0); double H5_57526 = Jmin(num(h4_57522), 10.0); Value st4_57527 = ({ Value t127592 = G.STONE3_1809; element(t127592, Jmod(num(sd_57523), 5.0)); }); double u_57528 = Jmod((Jmod(std::floor((num(n3_57524) / 5.0)), 3.0) + 3.0), 3.0); Value col_57529 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_57525 + (u_57528 * (truthy(t_57525) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t127593 = B8_57520; ({ const Value t127594[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H5_57526), st4_57527}; invoke(t127593, NM(259), SITE(86177), t127594, uint32_t(5)); }); });
(void)({ const Value t127595 = B8_57520; ({ const Value t127596[] = {listed({listed({Value((-7.2)), Value(H5_57526)}), listed({Value((-7.2)), Value((H5_57526 + 0.8))}), listed({Value(0.0), Value((H5_57526 + 2.0)), Value(7.2), Value((H5_57526 + 0.8))}), listed({Value(7.2), Value(H5_57526)})}), col_57529}; invoke(t127595, NM(129), SITE(86178), t127596, uint32_t(2)); }); });
(void)({ const Value t127597 = B8_57520; ({ const Value t127598[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H5_57526 - 2.2)), ({ const Value t127599 = B8_57520; ({ const Value t127600[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t127599, NM(84), SITE(86179), t127600, uint32_t(3)); }); }), Value(0.7)}; invoke(t127597, NM(259), SITE(86180), t127598, uint32_t(6)); }); });
Value F6_57530 = (truthy(get(B8_57520, NM(304), SITE(86181))) ? ({ const Value t127601[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css3_1827, undefined, t127601, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_57525 == 0.0)) {
{
(void)({ const Value t127602 = B8_57520; ({ const Value t127603[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t127604[] = {B8_57520, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim2_1828, undefined, t127604, uint32_t(3)); }), Value(0.4)}; invoke(t127602, NM(259), SITE(86182), t127603, uint32_t(6)); }); });
for (Walk t127605(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t127605.next();) { Value x_57535 = t127605.now();
{
(void)({ const Value t127606 = B8_57520; ({ const Value t127607[] = {x_57535, Value(2.0), Value(0.15), F6_57530}; invoke(t127606, NM(130), SITE(86183), t127607, uint32_t(4)); }); });
(void)({ const Value t127608 = B8_57520; ({ const Value t127609[] = {listed({listed({Value((num(x_57535) - 0.2)), Value(1.95)}), listed({Value((num(x_57535) - 0.7)), Value(2.3)})}), F6_57530, Value(0.1)}; invoke(t127608, NM(92), SITE(86184), t127609, uint32_t(3)); }); });
}
}
(void)({ const Value t127610 = B8_57520; ({ const Value t127611[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t127610, NM(92), SITE(86185), t127611, uint32_t(3)); }); });
(void)({ const Value t127612 = B8_57520; ({ const Value t127613[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE13_1822}; invoke(t127612, NM(259), SITE(86186), t127613, uint32_t(5)); }); });
(void)f9135(Value(4.4), Value(4.75), 1.0, B8_57520, F6_57530);
}
} else {
if ((t_57525 == 1.0)) {
{
{ double i_57536 = 0.0;
for (; (i_57536 < 40.0); (i_57536 = (i_57536 + 1.0))) {
(void)({ const Value t127615 = B8_57520; ({ const Value t127616[] = {Value(((-6.2) + (12.4 * num(({ const Value t127617[] = {sd_57523, Value(i_57536)}; call(G.hash_28, undefined, t127617, uint32_t(2)); }))))), Value((1.0 + ((H5_57526 - 3.0) * num(({ const Value t127618[] = {sd_57523, Value(i_57536), Value(2.0)}; call(G.hash_28, undefined, t127618, uint32_t(3)); }))))), Value(0.12), ({ Value t127619 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t127619, double(i32(i_57536) & i32(3.0))); })}; invoke(t127615, NM(130), SITE(86187), t127616, uint32_t(4)); }); });
} }
for (Walk t127620(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t127620.next();) { const Value t127621 = listOf(t127620.now()); Value x_57537 = element(t127621, 0.0); Value y_57538 = element(t127621, 1.0);
{
(void)f9135(x_57537, y_57538, 1.0, B8_57520, F6_57530);
(void)({ const Value t127622 = B8_57520; ({ const Value t127623[] = {listed({listed({x_57537, add(y_57538, Value(1.2))}), listed({add(x_57537, Value(0.1)), Value((H5_57526 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t127622, NM(92), SITE(86188), t127623, uint32_t(3)); }); });
}
}
}
} else {
if ((t_57525 == 2.0)) {
{
for (Walk t127624(listed({Value((-5.6)), Value(4.0)})); t127624.next();) { Value x_57539 = t127624.now();
{
(void)({ const Value t127625 = B8_57520; ({ const Value t127626[] = {listed({listed({x_57539, Value(0.8)}), listed({x_57539, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t127625, NM(92), SITE(86189), t127626, uint32_t(3)); }); });
(void)({ const Value t127627 = B8_57520; ({ const Value t127628[] = {add(x_57539, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE13_1822, Value(0.5)}; invoke(t127627, NM(259), SITE(86190), t127628, uint32_t(6)); }); });
}
}
(void)f9135(Value((-2.8)), Value(2.6), 1.0, B8_57520, F6_57530);
(void)f9135(Value((-0.4)), Value(0.8), MISSING, B8_57520, F6_57530);
(void)f9135(Value(2.0), Value(1.4), 1.0, B8_57520, F6_57530);
(void)({ const Value t127629 = B8_57520; ({ const Value t127630[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t127629, NM(130), SITE(86191), t127630, uint32_t(4)); }); });
}
} else {
if ((t_57525 == 3.0)) {
{
for (Walk t127631(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t127631.next();) { Value x_57540 = t127631.now();
{
(void)f9135(x_57540, Value(0.8), 1.0, B8_57520, F6_57530);
(void)({ const Value t127632 = B8_57520; ({ const Value t127633[] = {listed({listed({Value((num(x_57540) - 0.5)), Value(0.85)}), listed({add(x_57540, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t127632, NM(92), SITE(86192), t127633, uint32_t(3)); }); });
(void)({ const Value t127634 = B8_57520; ({ const Value t127635[] = {listed({listed({add(x_57540, Value(0.9)), Value(1.0)}), listed({add(x_57540, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t127634, NM(92), SITE(86193), t127635, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t127636 = B8_57520; ({ const Value t127637[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t127636, NM(92), SITE(86194), t127637, uint32_t(3)); }); });
for (Walk t127638(listed({Value((-3.0)), Value(3.2)})); t127638.next();) { Value x_57541 = t127638.now();
(void)f9135(x_57541, Value(0.8), 1.0, B8_57520, F6_57530);
}
(void)({ const Value t127639 = B8_57520; ({ const Value t127640[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t127639, NM(92), SITE(86195), t127640, uint32_t(3)); }); });
}
}
}
}
}
{ double x_57542 = (-6.6);
for (; (x_57542 < 6.8); (void)(x_57542 = (x_57542 + 2.2))) {
(void)({ const Value t127642 = B8_57520; ({ const Value t127643[] = {listed({listed({Value(x_57542), Value(0.8)}), listed({Value(x_57542), Value((H5_57526 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t127642, NM(92), SITE(86196), t127643, uint32_t(3)); }); });
} }
(void)({ const Value t127644 = B8_57520; ({ const Value t127645[] = {Value((-3.4)), Value((H5_57526 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B8_57520, NM(304), SITE(86198))) ? ({ const Value t127646[] = {({ const Value t127647 = col_57529; ({ const Value t127648[] = {Value(function(w9136, "", 1, {}, 2))}; invoke(t127647, NM(41), SITE(86197), t127648, uint32_t(1)); }); })}; call(G.css3_1827, undefined, t127646, uint32_t(1)); }) : col_57529), Value(0.4)}; invoke(t127644, NM(259), SITE(86199), t127645, uint32_t(6)); }); });
(void)({ const Value t127649 = B8_57520; ({ const Value t127650[] = {element(element(G.HALLS_1838, u_57528), t_57525), Value(0.0), Value((H5_57526 - 1.05)), Value(0.66), G.WHITE13_1822}; invoke(t127649, NM(60), SITE(86200), t127650, uint32_t(5)); }); });
(void)({ const Value t127651[] = {B8_57520, Value(5.3), Value(1.3), Value(2.3), col_57529}; call(G.door2_1830, undefined, t127651, uint32_t(5)); });
return undefined;
}
// height 63260
Value w9258(const Call& c) { (void)c;      
return Value(0.0);
}
// dot 64542
Value w9298(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58029 = c[0]; Value x_58030 = c[1]; Value y_58031 = c[2]; Value r_58032 = c[3]; Value col_58033 = c[4]; Value a2_58034 = c[5]; 
(void)({ const Value t128700 = ({ const Value t128699[] = {col_58033, a2_58034}; call(G.css_1335, undefined, t128699, uint32_t(2)); }); set(c2_58029, NM(49), t128700, SITE(86903)); t128700; });
(void)({ const Value t128701 = c2_58029; invoke(t128701, NM(148), SITE(86904), nullptr, uint32_t(0)); });
(void)({ const Value t128702 = c2_58029; ({ const Value t128703[] = {x_58030, y_58031, r_58032, Value(0.0), Value(G.TAU38_1914)}; invoke(t128702, NM(162), SITE(86905), t128703, uint32_t(5)); }); });
(void)({ const Value t128704 = c2_58029; invoke(t128704, NM(74), SITE(86906), nullptr, uint32_t(0)); });
return undefined;
}
// lampsUnder 65477
Value w9344(const Call& c) { Globals& G = *now_; (void)c;     Value K_58410 = c[0]; Value B8_58411 = c[1]; Value H5_58412 = c[2]; Value w_58413 = c[3]; Value t129985 = c[4]; if (t129985.undef()) t129985 = G.COOL3_1949; Value q2_58414 = t129985; 
if (less(get(get(K_58410, NM(97), SITE(87647)), NM(79), SITE(87648)), Value(0.01), 0)) {
return undefined;
}
const Value t129986 = K_58410; needObject(t129986); Value c2_58415 = get(t129986, NM(127), SITE(87649));
(void)({ const Value t129992 = ({ const Value t129987 = K_58410; ({ const Value t129988[] = {({ const Value t129989 = K_58410; ({ const Value t129990[] = {q2_58414, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t129989, NM(360), SITE(87650), t129990, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t129991[] = {get(get(K_58410, NM(97), SITE(87651)), NM(79), SITE(87652)), Value(0.0), Value(0.5)}; call(G.ease_27, undefined, t129991, uint32_t(3)); }))))}; invoke(t129987, NM(359), SITE(87653), t129988, uint32_t(2)); }); }); set(c2_58415, NM(49), t129992, SITE(87654)); t129992; });
{ double e_58416 = (-10.0);
for (; (e_58416 <= 10.0); (void)(e_58416 = (e_58416 + 4.0))) {
(void)({ const Value t129994 = c2_58415; ({ const Value t129995[] = {({ const Value t129996 = B8_58411; ({ const Value t129997[] = {Value(e_58416)}; invoke(t129996, NM(300), SITE(87655), t129997, uint32_t(1)); }); }), ({ const Value t129998 = B8_58411; ({ const Value t129999[] = {Value((num(({ const Value t130000[] = {Value((e_58416 / num(w_58413)))}; call(H5_58412, undefined, t130000, uint32_t(1)); })) - 0.12))}; invoke(t129998, NM(367), SITE(87656), t129999, uint32_t(1)); }); }), Value((1.7 * num(get(B8_58411, NM(361), SITE(87657))))), Value(1.7)}; invoke(t129994, NM(73), SITE(87658), t129995, uint32_t(4)); }); });
} }
return undefined;
}
// function 65499
Value w9351(const Call& c) { (void)c;   const Value T4_58429 = c.fn->held_()[0];  Value q2_58434 = c[0]; 
return ({ const Value t130036 = T4_58429; ({ const Value t130037[] = {q2_58434}; invoke(t130036, NM(99), SITE(87676), t130037, uint32_t(1)); }); });
}
// ground 67890
Value w9621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_59757 = c[0]; Value l_59758 = c[1]; Value st4_59759 = c[2]; Value rows2_59760 = c[3]; Value deep4_59761 = c[4]; Value U2_59762 = c[5]; Value stopNear_59763 = c[6]; Value clip2_59764 = c[7]; 
const Value t132598 = k_59757; needObject(t132598); Value band5_59765 = get(t132598, NM(671), SITE(89163)); Value F6_59766 = get(t132598, NM(407), SITE(89164)); Value fine_59767 = get(t132598, NM(810), SITE(89165));
for (Walk t132599(listed({Value((-1.0)), Value(1.0)})); t132599.next();) { Value side7_59768 = t132599.now();
{
Value o_59769 = Value(function(w9622, "o", 1, {clip2_59764, side7_59768, k_59757}, 2)); Value pave2_59770 = get(st4_59759, NM(1553), SITE(89166)); Value lawn_59771 = ({ const Value t132600 = get(st4_59759, NM(863), SITE(89167)); truthy(t132600) ? t132600 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two6_59772 = ({ const Value t132601 = get(st4_59759, NM(1552), SITE(89168)); truthy(t132601) ? t132601 : lawn_59771; });
(void)({ const Value t132602[] = {l_59758, f9622(Value(35.6), clip2_59764, side7_59768, k_59757), Value(0.0), f9622(Value(36.0), clip2_59764, side7_59768, k_59757), Value(0.0), f9625(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_59768, stopNear_59763), add(U2_59762, Value(3.0))}; call(band5_59765, undefined, t132602, uint32_t(7)); });
(void)({ const Value t132603[] = {l_59758, f9622(Value(36.0), clip2_59764, side7_59768, k_59757), Value(0.0), f9622(Value(36.0), clip2_59764, side7_59768, k_59757), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_59762, Value(3.0))}; call(band5_59765, undefined, t132603, uint32_t(7)); });
(void)({ const Value t132604[] = {l_59758, f9622(Value(36.0), clip2_59764, side7_59768, k_59757), Value(0.1), f9622(Value(43.0), clip2_59764, side7_59768, k_59757), Value(0.1), f9625(pave2_59770, side7_59768, stopNear_59763), add(U2_59762, Value(5.0))}; call(band5_59765, undefined, t132604, uint32_t(7)); });
(void)({ const Value t132605[] = {l_59758, f9622(Value(43.0), clip2_59764, side7_59768, k_59757), Value(0.1), f9622(Value(50.5), clip2_59764, side7_59768, k_59757), Value(0.1), f9625(pave2_59770, side7_59768, stopNear_59763), add(U2_59762, Value(5.0))}; call(band5_59765, undefined, t132605, uint32_t(7)); });
(void)({ const Value t132606[] = {l_59758, f9622(Value(50.5), clip2_59764, side7_59768, k_59757), Value(0.1), f9622(Value(53.0), clip2_59764, side7_59768, k_59757), Value(0.08), f9625(two6_59772, side7_59768, stopNear_59763), add(U2_59762, Value((truthy(get(st4_59759, NM(1552), SITE(89169))) ? 5.0 : 0.0)))}; call(band5_59765, undefined, t132606, uint32_t(7)); });
(void)({ const Value t132607[] = {l_59758, f9622(Value(53.0), clip2_59764, side7_59768, k_59757), Value(0.08), f9622(Value(61.5), clip2_59764, side7_59768, k_59757), Value(0.02), f9625(lawn_59771, side7_59768, stopNear_59763), add(U2_59762, Value(((({ Value t132612 = ({ const Value t132608 = global(NM(39), SITE(89170)); ({ Arr* t132609 = array(1); spread(t132609, lawn_59771); const Value t132609r = invoke(t132608, NM(412), SITE(89171), t132609->a, uint32_t(t132609->n)); keep(t132609); t132609r; }); }); (num(t132612) - num(({ const Value t132610 = global(NM(39), SITE(89172)); ({ Arr* t132611 = array(1); spread(t132611, lawn_59771); const Value t132611r = invoke(t132610, NM(411), SITE(89173), t132611->a, uint32_t(t132611->n)); keep(t132611); t132611r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band5_59765, undefined, t132607, uint32_t(7)); });
(void)({ const Value t132613[] = {l_59758, f9622(Value(61.5), clip2_59764, side7_59768, k_59757), Value(0.02), f9622(Value(62.0), clip2_59764, side7_59768, k_59757), Value((-0.3)), lawn_59771, U2_59762}; call(band5_59765, undefined, t132613, uint32_t(7)); });
Value z_59774 = Value(62.0);
for (Walk t132614(rows2_59760); t132614.next();) { const Value t132615 = listOf(t132614.now()); Value z1_59783 = element(t132615, 0.0); Value q2_59784 = element(t132615, 1.0);
{
if (less(z1_59783, z_59774, 2)) {
continue;
}
double n3_59785 = (truthy(fine_59767) ? Jmax(1.0, Jround(((num(z1_59783) - num(z_59774)) / 60.0))) : 1.0);
if (truthy(q2_59784)) {
{ double e_59786 = 0.0;
for (; (e_59786 < n3_59785); (e_59786 = (e_59786 + 1.0))) {
(void)({ const Value t132617[] = {l_59758, f9622(({ const Value t132618[] = {z_59774, z1_59783, Value((e_59786 / n3_59785))}; call(G.mix_25, undefined, t132618, uint32_t(3)); }), clip2_59764, side7_59768, k_59757), Value((-0.3)), f9622(({ const Value t132619[] = {z_59774, z1_59783, Value(((e_59786 + 1.0) / n3_59785))}; call(G.mix_25, undefined, t132619, uint32_t(3)); }), clip2_59764, side7_59768, k_59757), Value((-0.3)), q2_59784, U2_59762}; call(band5_59765, undefined, t132617, uint32_t(7)); });
} }
} else {
(void)({ const Value t132620 = self; ({ const Value t132621[] = {k_59757, l_59758, o_59769, z_59774, z1_59783, U2_59762}; invoke(t132620, NM(1565), SITE(89174), t132621, uint32_t(6)); }); });
}
(void)(z_59774 = z1_59783);
if (less(z1_59783, deep4_59761, 3)) {
break;
}
}
}
(void)({ F6_59766; undefined; });
}
}
return undefined;
}
// function 67959
Value w9640(const Call& c) { (void)c;   const Value o_59844 = c.fn->held_()[0]; const Value e_59853 = c.fn->held_()[1];  Value f3_59858 = c[0]; 
return add(({ const Value t132765[] = {f3_59858}; call(o_59844, undefined, t132765, uint32_t(1)); }), e_59853);
}
// function 68003
Value w9668(const Call& c) { (void)c;   const Value o_59944 = c.fn->held_()[0];  Value f3_59951 = c[0]; 
return add(({ const Value t132870[] = {f3_59951}; call(o_59944, undefined, t132870, uint32_t(1)); }), Value(0.9));
}
// one7 68382
Value f9733(Value c3_60275, double n4_60276, Value d_60269) { Globals& G = *now_; 
(void)({ Value t133375 = get(c3_60275, NM(1468), SITE(89854)); ({ const Value t133374 = get(d_60269, NM(746), SITE(89853)); set(t133375, NM(51), t133374, SITE(89855)); t133374; }); });
(void)({ Value t133377 = get(c3_60275, NM(1468), SITE(89857)); ({ const Value t133376 = get(d_60269, NM(349), SITE(89856)); set(t133377, NM(481), t133376, SITE(89858)); t133376; }); });
(void)({ const Value t133378 = c3_60275; ({ const Value t133379[] = {get(d_60269, NM(659), SITE(89859)), Value(0.0), Value(0.0), Value((-num(get(d_60269, NM(659), SITE(89860))))), Value(({ double t133380 = (-num(element(get(d_60269, NM(259), SITE(89861)), 0.0))); (t133380 * num(get(d_60269, NM(659), SITE(89862)))); })), Value(({ Value t133381 = element(get(d_60269, NM(259), SITE(89863)), 3.0); (num(t133381) * num(get(d_60269, NM(659), SITE(89864)))); }))}; invoke(t133378, NM(1017), SITE(89865), t133379, uint32_t(6)); }); });
{ try {
(void)({ const Value t133383 = d_60269; ({ const Value t133384[] = {({ const Value t133385[] = {c3_60275, Value(n4_60276), Value((1.0 / num(get(d_60269, NM(659), SITE(89866)))))}; construct(G.Brush_1812, t133385, uint32_t(3)); })}; invoke(t133383, NM(393), SITE(89867), t133384, uint32_t(1)); }); });
}
 catch (Thrown& t133382) { (void)t133382; 
} }
return undefined;
}
// mix6 69883
Value w9820(const Call& c) { (void)c;     Value a2_60596 = c[0]; Value b_60597 = c[1]; Value f3_60598 = c[2]; 
return add(a2_60596, Value(((num(b_60597) - num(a2_60596)) * num(f3_60598))));
}
// lowOf 70753
Value w9867(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60801 = c[0]; 
Value M6_60802 = ({ const Value t134406 = self; Value t134405 = get(t134406, NM(1266), SITE(90584)); if (t134405.none()) { t134405 = construct(global(NM(511), SITE(90586)), nullptr, uint32_t(0)); set(t134406, NM(1266), t134405, SITE(90585)); } t134405; });
Value v_60803 = ({ const Value t134407 = M6_60802; ({ const Value t134408[] = {s2_60801}; invoke(t134407, NM(325), SITE(90587), t134408, uint32_t(1)); }); });
if (({ Value t134409 = v_60803; equal(t134409, ({ 0.0; undefined; })); })) {
{
(void)(v_60803 = Value(1000000000.0));
{ double e_60804 = (-2400.0);
for (; (e_60804 <= 6400.0); (void)(e_60804 = (e_60804 + 400.0))) {
(void)(v_60803 = Value(({ Value t134413 = v_60803; Jmin(num(t134413), num(({ const Value t134411 = get(self, NM(32), SITE(90588)); ({ const Value t134412[] = {add(s2_60801, Value(e_60804))}; invoke(t134411, NM(481), SITE(90589), t134412, uint32_t(1)); }); }))); })));
} }
(void)(v_60803 = Value((num(v_60803) - 40.0)));
if (less(get(M6_60802, NM(326), SITE(90590)), Value(600.0), 1)) {
(void)({ const Value t134414 = M6_60802; invoke(t134414, NM(327), SITE(90591), nullptr, uint32_t(0)); });
}
(void)({ const Value t134415 = M6_60802; ({ const Value t134416[] = {s2_60801, v_60803}; invoke(t134415, NM(328), SITE(90592), t134416, uint32_t(2)); }); });
}
}
return v_60803;
}
// e 71240
Value f9962(Value p_61304, Value side7_61250) { 
return (less(side7_61250, Value(0.0), 0) ? get(p_61304, NM(1482), SITE(91441)) : get(p_61304, NM(1484), SITE(91442)));
}
// sunned 71586
Value w10015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61622 = c[0]; Value out7_61623 = c[1]; Value p_61624 = c[2]; Value o_61625 = c[3]; Value H5_61626 = c[4]; Value a2_61627 = c[5]; Value b_61628 = c[6]; Value y02_61629 = c[7]; Value u0_61630 = c[8]; Value u1_61631 = c[9]; 
Value c2_61632 = get(i_61622, NM(1599), SITE(92325));
if (truthy(({ const Value t136116 = ({ const Value t136115 = ({ const Value t136113 = ({ const Value t136112 = get(self, NM(436), SITE(92326)); truthy(t136112) ? t136112 : Value(less(get(c2_61632, NM(729), SITE(92327)), Value(1.0), 0)); }); truthy(t136113) ? t136113 : Value(less(get(c2_61632, NM(729), SITE(92328)), Value(90.0), 1)); }); truthy(t136115) ? t136115 : Value((({ Value t136114 = get(c2_61632, NM(727), SITE(92329)); (num(t136114) - num(get(c2_61632, NM(442), SITE(92330)))); }) > 60.0)); }); truthy(t136116) ? t136116 : Value(equal(get(i_61622, NM(9), SITE(92331)), TX(674))); }))) {
return undefined;
}
Value w_61633 = get(self, NM(32), SITE(92332)); Value X_61634 = get(i_61622, NM(300), SITE(92333)); double sg_61635 = (less(o_61625, Value(0.0), 0) ? (-1.0) : 1.0); double q2_61636 = std::fabs(num(o_61625)); Value e_61637 = ((sg_61635 < 0.0) ? get(p_61624, NM(1482), SITE(92334)) : get(p_61624, NM(1601), SITE(92335))); double g1_61638 = (truthy(({ const bool t136123 = less(Value(q2_61636), add(e_61637, Value(4.0)), 0); t136123 ? Value(t136123) : get(w_61633, NM(288), SITE(92338)); })) ? 0.0 : (num(({ const Value t136117[] = {Value((({ Value t136122 = ({ const Value t136118 = self; ({ const Value t136119[] = {p_61624, Value(sg_61635), Value((q2_61636 + 3.0)), X_61634}; invoke(t136118, NM(1180), SITE(92336), t136119, uint32_t(4)); }); }); (num(t136122) - num(({ const Value t136120 = self; ({ const Value t136121[] = {p_61624, Value(sg_61635), Value(Jmax((q2_61636 - 3.0), 0.1)), X_61634}; invoke(t136120, NM(1180), SITE(92337), t136121, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp_24, undefined, t136117, uint32_t(3)); })) * sg_61635)); Value g2_61639 = ({ const Value t136124[] = {Value((({ Value t136129 = ({ const Value t136125 = w_61633; ({ const Value t136126[] = {add(X_61634, Value(6.0))}; invoke(t136125, NM(481), SITE(92339), t136126, uint32_t(1)); }); }); (num(t136129) - num(({ const Value t136127 = w_61633; ({ const Value t136128[] = {Value((num(X_61634) - 6.0))}; invoke(t136127, NM(481), SITE(92340), t136128, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_24, undefined, t136124, uint32_t(3)); }); Value lean4_61640 = listed({Value(({ double t136130 = (num(get(p_61624, NM(127), SITE(92341))) * g1_61638); (t136130 + (num(get(p_61624, NM(304), SITE(92342))) * num(g2_61639))); })), Value(({ double t136131 = (num(get(p_61624, NM(304), SITE(92343))) * g1_61638); (t136131 - (num(get(p_61624, NM(127), SITE(92344))) * num(g2_61639))); }))}); bool slim2_61641 = (({ Value t136132 = get(c2_61632, NM(727), SITE(92345)); (num(t136132) - num(get(c2_61632, NM(442), SITE(92346)))); }) < 12.0); Value mid6_61642 = listed({({ Value t136135 = get(p_61624, NM(0), SITE(92347)); add(t136135, Value(({ Value t136134 = get(p_61624, NM(127), SITE(92348)); (num(t136134) * num(({ const Value t136133[] = {p_61624, o_61625}; call(G.bow2_1486, undefined, t136133, uint32_t(2)); }))); }))); }), ({ Value t136138 = get(p_61624, NM(298), SITE(92349)); add(t136138, Value(({ Value t136137 = get(p_61624, NM(304), SITE(92350)); (num(t136137) * num(({ const Value t136136[] = {p_61624, o_61625}; call(G.bow2_1486, undefined, t136136, uint32_t(2)); }))); }))); })}); double v0_61643 = (less(get(c2_61632, NM(728), SITE(92354)), Value(0.0), 0) ? ({ Value t136140 = get(c2_61632, NM(729), SITE(92351)); (num(t136140) / ({ Value t136139 = get(c2_61632, NM(729), SITE(92352)); (num(t136139) - num(get(c2_61632, NM(728), SITE(92353)))); })); }) : 1.0); double low9_61644 = Jmax(0.0, num(get(c2_61632, NM(728), SITE(92355)))); Value V3_61645 = Value(array());
(void)({ y02_61629; undefined; });
for (Walk t136141(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t136141.next();) { const Value t136142 = listOf(t136141.now()); Value u_61646 = element(t136142, 0.0); Value v_61647 = element(t136142, 1.0);
(void)({ const Value t136143 = V3_61645; ({ Arr* t136144 = array(6); spread(t136144, (slim2_61641 ? listed({element(mid6_61642, 0.0), Value((num(H5_61626) - num(get(out7_61623, NM(33), SITE(92356))))), element(mid6_61642, 1.0)}) : listed({element((truthy(u_61646) ? b_61628 : a2_61627), 0.0), Value((num(H5_61626) - num(get(out7_61623, NM(33), SITE(92357))))), element((truthy(u_61646) ? b_61628 : a2_61627), 1.0)}))); t136144->push((truthy(u_61646) ? u1_61631 : u0_61630)); t136144->push(Value((truthy(v_61647) ? v0_61643 : 0.0))); t136144->push((slim2_61641 ? (truthy(u_61646) ? get(c2_61632, NM(727), SITE(92358)) : get(c2_61632, NM(442), SITE(92359))) : Value(0.0))); t136144->push((truthy(v_61647) ? Value(low9_61644) : get(c2_61632, NM(729), SITE(92360)))); spread(t136144, lean4_61640); const Value t136144r = invoke(t136143, NM(5), SITE(92361), t136144->a, uint32_t(t136144->n)); keep(t136144); t136144r; }); });
}
(void)({ const Value t136148 = ({ const Value t136145 = get(self, NM(75), SITE(92362)); ({ const Value t136146[] = {TX(1367), ({ const Value t136147[] = {V3_61645}; construct(global(NM(624), SITE(92363)), t136147, uint32_t(1)); })}; invoke(t136145, NM(1605), SITE(92364), t136146, uint32_t(2)); }); }); set(i_61622, NM(1013), t136148, SITE(92365)); t136148; });
return undefined;
}
// function 71603
Value w10022(const Call& c) { (void)c;   const double k_61682 = num(c.fn->held_()[0]);  Value v_61683 = c[0]; 
return Value((num(v_61683) * k_61682));
}
// function 71772
Value w10049(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_61907 = c[0]; 
return ({ const Value t136504 = self; ({ const Value t136505[] = {k_61907, Value(G.PIECE_2187), Value(10.0), G.NEARD_2196, Value(true)}; invoke(t136504, NM(2882), SITE(92663), t136505, uint32_t(5)); }); });
}
// at11 73407
Value f10179(double u_62927, Value i_62913, double z1_62920, Value K_62912, Value s0_62919, double dir_62915) { 
double z_62928 = ({ Value t139111 = get(i_62913, NM(298), SITE(94475)); (num(t139111) * Jpow((z1_62920 / num(get(i_62913, NM(298), SITE(94476)))), u_62927)); }); double m3_62929 = ({ Value t139112 = get(K_62912, NM(101), SITE(94477)); (num(t139112) / num(add(Value(z_62928), get(K_62912, NM(409), SITE(94478))))); }); Value a2_62930 = add(s0_62919, Value((dir_62915 * (13.0 + (0.42 * (z_62928 - num(get(i_62913, NM(298), SITE(94479)))))))));
return made(SHAPE(1617), {Value(m3_62929), ({ const Value t139113 = K_62912; ({ const Value t139114[] = {a2_62930, Value(z_62928)}; invoke(t139113, NM(419), SITE(94480), t139114, uint32_t(2)); }); }), ({ const Value t139115 = K_62912; ({ const Value t139116[] = {({ const Value t139117 = get(K_62912, NM(287), SITE(94481)); ({ const Value t139118[] = {a2_62930, Value(z_62928)}; invoke(t139117, NM(6), SITE(94482), t139118, uint32_t(2)); }); }), Value(z_62928)}; invoke(t139115, NM(420), SITE(94483), t139116, uint32_t(2)); }); })});
}
// h4 73597
Value f10201(Value q2_63050, Value T4_63045, Value p_63046) { Globals& G = *now_; 
return ({ const Value t139359[] = {({ double t139360 = (num(get(T4_63045, NM(362), SITE(94650))) * 7.0); add(Value(t139360), get(p_63046, NM(302), SITE(94651))); }), Value(double(i32(num(get(T4_63045, NM(298), SITE(94652)))) | i32(0.0))), q2_63050}; call(G.hash_28, undefined, t139359, uint32_t(3)); });
}
Value w10201(const Call& c) { (void)c; const Value T4_63045 = c.fn->held_()[0]; const Value p_63046 = c.fn->held_()[1]; return Value(f10201(c[0], T4_63045, p_63046)); }
// vineyards 73975
Value w10248(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63250 = c[0]; Value X_63251 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t139940[] = {sd_63250, Value(1424.0), Value((num(X_63251) / 1500.0))}; call(G.noise_29, undefined, t139940, uint32_t(3)); })))));
}
// disc 75003
Value f10367(double a2_63773, Value P14_63770) { 
(void)({ const Value t140918 = P14_63770; ({ const Value t140919[] = {Value((a2_63773 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t140918, NM(259), SITE(95628), t140919, uint32_t(5)); }); });
(void)({ const Value t140920 = P14_63770; ({ const Value t140921[] = {listed({listed({listed({Value(a2_63773), Value(0.2)}), listed({Value((a2_63773 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t140920, NM(372), SITE(95629), t140921, uint32_t(3)); }); });
return undefined;
}
// near8 75457
Value w10400(const Call& c) { (void)c;     Value K_63887 = c[0]; 
return Value(function(w10401, "", 1, {K_63887}, 2));
}
// stick2 75553
Value w10419(const Call& c) { (void)c;     Value x02_63969 = c[0]; Value y02_63970 = c[1]; Value x12_63971 = c[2]; Value y12_63972 = c[3]; Value w0_63973 = c[4]; Value t141361 = c[5]; if (t141361.undef()) t141361 = w0_63973; Value w1_63974 = t141361; 
double d_63975 = ({ const double t141363 = ({ double t141362 = (num(x12_63971) - num(x02_63969)); Jhypot(t141362, (num(y12_63972) - num(y02_63970))); }); truthy(t141363) ? t141363 : 1.0; }); double a2_63976 = ((-(num(y12_63972) - num(y02_63970))) / d_63975); double b_63977 = ((num(x12_63971) - num(x02_63969)) / d_63975);
return listed({listed({add(x02_63969, Value((a2_63976 * num(w0_63973)))), add(y02_63970, Value((b_63977 * num(w0_63973))))}), listed({add(x12_63971, Value((a2_63976 * num(w1_63974)))), add(y12_63972, Value((b_63977 * num(w1_63974))))}), listed({Value((num(x12_63971) - (a2_63976 * num(w1_63974)))), Value((num(y12_63972) - (b_63977 * num(w1_63974))))}), listed({Value((num(x02_63969) - (a2_63976 * num(w0_63973)))), Value((num(y02_63970) - (b_63977 * num(w0_63973))))})});
}
// bigboards 76566
Value w10485(const Call& c) { Globals& G = *now_; (void)c;     Value K_64381 = c[0]; Value i_64382 = c[1]; Value T4_64383 = c[2]; 
const Value t142668 = T4_64383; needObject(t142668); Value r_64384 = get(t142668, NM(313), SITE(96639)); Value P14_64385 = ({ const Value t142669[] = {K_64381, get(T4_64383, NM(300), SITE(96640)), add(get(T4_64383, NM(33), SITE(96641)), Value(1.0)), get(T4_64383, NM(361), SITE(96642)), get(T4_64383, NM(92), SITE(96643))}; call(G.pen5_2369, undefined, t142669, uint32_t(5)); }); Value mat5_64386 = ({ const Value t142670[] = {K_64381}; call(G.near8_2367, undefined, t142670, uint32_t(1)); }); Value l_64387 = get(get(get(get(K_64381, NM(308), SITE(96644)), NM(287), SITE(96645)), NM(1416), SITE(96646)), NM(2922), SITE(96647));
(void)({ const double t142671 = 1.0; set(get(K_64381, NM(127), SITE(96648)), NM(147), Value(t142671), SITE(96649)); t142671; });
{ double j_64388 = 0.0;
for (; (j_64388 < 3.0); (j_64388 = (j_64388 + 1.0))) {
{
double a2_64389 = ((-30.0) + (j_64388 * 28.0)); Value col_64390 = ({ Value t142674 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t142674, double(i32((num(({ const Value t142673[] = {Value(j_64388)}; call(r_64384, undefined, t142673, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_64391 = less(({ Value t142675 = element(col_64390, 0.0); add(t142675, element(col_64390, 1.0)); }), Value(330.0), 1); Value t_64392 = element(l_64387, ({ Value t142677 = ({ Value t142676 = get(i_64382, NM(296), SITE(96650)); add(t142676, Value((j_64388 * 3.0))); }); Jmod(num(t142677), num(lengthOf(l_64387, SITE(96651)))); })); bool old2_64393 = less(({ const Value t142678[] = {Value((10.0 + j_64388))}; call(r_64384, undefined, t142678, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t142679 = P14_64385; ({ const Value t142680[] = {listed({listed({listed({Value((a2_64389 - 4.0)), Value(0.0)}), listed({Value((a2_64389 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_64389 + 4.0)), Value(0.0)}), listed({Value((a2_64389 + 4.0)), Value(3.0)})})}), ({ const Value t142681[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_64386, undefined, t142681, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T4_64383, NM(361), SITE(96652))))))}; invoke(t142679, NM(372), SITE(96653), t142680, uint32_t(3)); }); });
(void)({ const Value t142682 = P14_64385; ({ const Value t142683[] = {Value((a2_64389 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t142684[] = {(old2_64393 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_64390)}; call(mat5_64386, undefined, t142684, uint32_t(1)); })}; invoke(t142682, NM(259), SITE(96654), t142683, uint32_t(5)); }); });
if (old2_64393) {
{
(void)({ const Value t142685 = P14_64385; ({ const Value t142686[] = {listed({listed({Value((a2_64389 - 8.0)), Value(3.0)}), listed({Value((a2_64389 - 8.0)), Value(6.0)}), listed({Value((a2_64389 - 5.0)), Value(5.2)}), listed({Value((a2_64389 - 4.4)), Value(3.0)})}), ({ const Value t142687[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_64386, undefined, t142687, uint32_t(1)); }), Value(false)}; invoke(t142685, NM(129), SITE(96655), t142686, uint32_t(3)); }); });
(void)({ const Value t142688 = P14_64385; ({ const Value t142689[] = {TX(6900), Value(a2_64389), Value(5.1), Value(1.3), ({ const Value t142690 = K_64381; ({ const Value t142691[] = {G.BLACK13_2364, Value(0.4)}; invoke(t142690, NM(359), SITE(96656), t142691, uint32_t(2)); }); })}; invoke(t142688, NM(60), SITE(96657), t142689, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t142692 = P14_64385; ({ const Value t142693[] = {t_64392, Value(a2_64389), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_64392, SITE(96658)))))), ({ const Value t142694 = K_64381; ({ const Value t142695[] = {(lightc_64391 ? G.BLACK13_2364 : G.WHITE21_2362), Value(0.9)}; invoke(t142694, NM(359), SITE(96659), t142695, uint32_t(2)); }); })}; invoke(t142692, NM(60), SITE(96660), t142693, uint32_t(5)); }); });
if (less(({ const Value t142696[] = {Value((20.0 + j_64388))}; call(r_64384, undefined, t142696, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t142697 = P14_64385; ({ const Value t142698[] = {({ Value t142700 = listed({TX(6901), TX(6902), TX(6903)}); element(t142700, double(i32((num(({ const Value t142699[] = {Value((30.0 + j_64388))}; call(r_64384, undefined, t142699, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_64389), Value(3.6), Value(0.85), ({ const Value t142701 = K_64381; ({ const Value t142702[] = {(lightc_64391 ? G.BLACK13_2364 : G.WHITE21_2362), Value(0.7)}; invoke(t142701, NM(359), SITE(96661), t142702, uint32_t(2)); }); })}; invoke(t142697, NM(60), SITE(96662), t142698, uint32_t(5)); }); });
}
}
}
if (less(get(get(K_64381, NM(97), SITE(96663)), NM(79), SITE(96664)), Value(0.01), 1)) {
for (Walk t142703(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t142703.next();) { Value e_64394 = t142703.now();
{
(void)({ Value t142707 = get(K_64381, NM(127), SITE(96668)); ({ const Value t142706 = ({ const Value t142704 = K_64381; ({ const Value t142705[] = {G.WARM13_2363, get(get(K_64381, NM(97), SITE(96665)), NM(79), SITE(96666))}; invoke(t142704, NM(359), SITE(96667), t142705, uint32_t(2)); }); }); set(t142707, NM(49), t142706, SITE(96669)); t142706; }); });
(void)({ const Value t142708 = get(K_64381, NM(127), SITE(96670)); ({ const Value t142709[] = {({ const Value t142710 = P14_64385; ({ const Value t142711[] = {add(Value(a2_64389), e_64394)}; invoke(t142710, NM(300), SITE(96671), t142711, uint32_t(1)); }); }), ({ const Value t142712 = P14_64385; ({ const Value t142713[] = {Value(2.7)}; invoke(t142712, NM(367), SITE(96672), t142713, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t142708, NM(73), SITE(96673), t142709, uint32_t(4)); }); });
(void)({ const Value t142714[] = {K_64381, ({ const Value t142715 = P14_64385; ({ const Value t142716[] = {add(Value(a2_64389), e_64394)}; invoke(t142715, NM(300), SITE(96674), t142716, uint32_t(1)); }); }), ({ const Value t142717 = P14_64385; ({ const Value t142718[] = {Value(3.6)}; invoke(t142717, NM(367), SITE(96675), t142718, uint32_t(1)); }); }), Value((3.4 * num(get(T4_64383, NM(361), SITE(96676))))), G.WARM13_2363, Value((0.3 * num(get(get(K_64381, NM(97), SITE(96677)), NM(79), SITE(96678)))))}; call(G.glow2_2370, undefined, t142714, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 77248
Value w10568(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_64822 = c.fn->held_()[0]; const Value r_64821 = c.fn->held_()[1];  Value X_64823 = c[0]; Value z_64824 = c[1]; Value base9_64825 = c[2]; Value k_64826 = c[3]; Value sd_64827 = c[4]; 
if (less(z_64824, Value(60.0), 0)) {
return base9_64825;
}
Value q2_64828 = ({ const Value t143861[] = {sd_64827, k_64826, Value((num(X_64823) / ((num(z_64824) * 0.3) + 200.0)))}; call(G.noise_29, undefined, t143861, uint32_t(3)); });
return (less(z_64824, Value(3000.0), 0) ? add(base9_64825, Value(({ double t143863 = (num(rough_64822) * num(q2_64828)); (t143863 * num(({ const Value t143862[] = {z_64824, Value(60.0), Value(400.0)}; call(G.ease_27, undefined, t143862, uint32_t(3)); }))); }))) : (less(z_64824, Value(5000.0), 0) ? ({ Value t143866 = add(base9_64825, Value((num(rough_64822) * num(q2_64828)))); add(t143866, Value((14.0 * num(({ const Value t143864[] = {({ const Value t143865[] = {sd_64827, add(k_64826, Value(185.0)), Value((num(X_64823) / 3400.0))}; call(G.noise_29, undefined, t143865, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_27, undefined, t143864, uint32_t(3)); }))))); }) : ({ const Value t143867[] = {X_64823, z_64824, base9_64825, k_64826, sd_64827}; call(r_64821, undefined, t143867, uint32_t(5)); })));
}
// group5 77300
Value w10582(const Call& c) { (void)c;     Value l_64900 = c[0]; 
return ({ const Value t143921 = global(NM(2), SITE(97485)); ({ const Value t143922[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(465), {l_64900})}; invoke(t143921, NM(542), SITE(97486), t143922, uint32_t(2)); }); });
}
// greats 77779
Value w10608(const Call& c) { Globals& G = *now_; (void)c;     Value K_65008 = c[0]; Value t_65009 = c[1]; 
if (truthy(get(t_65009, NM(2873), SITE(97552)))) {
return get(t_65009, NM(2873), SITE(97553));
}
if (!equal(({ const Value t144101[] = {K_65008, t_65009}; call(G.typeOf_2462, undefined, t144101, uint32_t(2)); }), TX(15))) {
return ({ const Value t144102 = Value(array()); set(t_65009, NM(2873), t144102, SITE(97554)); t144102; });
}
Value l_65010 = ({ const Value t144105 = ({ const Value t144103 = G.GREAT_2458; ({ const Value t144104[] = {Value(function(w10609, "", 2, {K_65008, t_65009}, 2))}; invoke(t144103, NM(41), SITE(97555), t144104, uint32_t(1)); }); }); ({ const Value t144106[] = {Value(function(w10610, "", 2, {}, 2))}; invoke(t144105, NM(21), SITE(97556), t144106, uint32_t(1)); }); }); double room7_65011 = ({ double t144108 = (({ Value t144107 = get(t_65009, NM(85), SITE(97557)); (num(t144107) - num(get(t_65009, NM(283), SITE(97558)))); }) - 700.0); (t144108 / num(lengthOf(l_65010, SITE(97559)))); }); Value busy3_65012 = ({ const Value t144109 = get(K_65008, NM(308), SITE(97560)); ({ const Value t144110[] = {get(t_65009, NM(283), SITE(97561)), get(t_65009, NM(85), SITE(97562)), TX(311)}; invoke(t144109, NM(303), SITE(97563), t144110, uint32_t(3)); }); });
return ({ const Value t144115 = ({ const Value t144113 = ({ const Value t144111 = l_65010; ({ const Value t144112[] = {Value(function(w10611, "", 2, {t_65009, Value(room7_65011), busy3_65012}, 2))}; invoke(t144111, NM(41), SITE(97564), t144112, uint32_t(1)); }); }); ({ const Value t144114[] = {Value(function(w10612, "", 3, {busy3_65012}, 2))}; invoke(t144113, NM(4), SITE(97565), t144114, uint32_t(1)); }); }); set(t_65009, NM(2873), t144115, SITE(97566)); t144115; });
}
// function 79114
Value w10698(const Call& c) { (void)c;   const Value R3_65280 = c.fn->held_()[0];  Value p_65286 = c[0]; 
return ({ Arr* t144554 = array(1); spread(t144554, p_65286); const Value t144554r = call(R3_65280, undefined, t144554->a, uint32_t(t144554->n)); keep(t144554); t144554r; });
}
// rockdome 79223
Value w10709(const Call& c) { Globals& G = *now_; (void)c;     Value K_65363 = c[0]; Value i_65364 = c[1]; Value T4_65365 = c[2]; 
Value P14_65366 = ({ const Value t144734[] = {K_65363, T4_65365, made(SHAPE(1196), {({ const Value t144735 = K_65363; ({ const Value t144736[] = {Value(0.62), get(T4_65365, NM(361), SITE(97954))}; invoke(t144735, NM(492), SITE(97955), t144736, uint32_t(2)); }); }), Value((less(({ const Value t144737 = T4_65365; ({ const Value t144738[] = {Value(1.0)}; invoke(t144737, NM(313), SITE(97956), t144738, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t144734, uint32_t(3)); }); Value s2_65367 = get(i_65364, NM(296), SITE(97957)); Value l_65368 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_65370 = 0.0;
for (; (e_65370 <= 18.0); (e_65370 = (e_65370 + 1.0))) {
{
double u_65371 = (e_65370 / 18.0);
(void)({ const Value t144740 = l_65368; ({ const Value t144741[] = {listed({Value(((-74.0) + (150.0 * u_65371))), Value(({ double t144744 = ((52.0 * Jpow(std::sin((M_PI * ((u_65371 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t144742[] = {s2_65367, Value(double(i32(e_65370) >> (u32(1.0) & 31)))}; call(G.hash_28, undefined, t144742, uint32_t(2)); }))))); (t144744 + (2.0 * num(({ const Value t144743[] = {s2_65367, Value(e_65370), Value(3.0)}; call(G.hash_28, undefined, t144743, uint32_t(3)); })))); }))})}; invoke(t144740, NM(5), SITE(97958), t144741, uint32_t(1)); }); });
}
} }
(void)({ const Value t144745 = l_65368; ({ const Value t144746[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t144745, NM(5), SITE(97959), t144746, uint32_t(2)); }); });
(void)({ const Value t144747 = P14_65366; ({ const Value t144748[] = {l_65368, ({ const Value t144749 = K_65363; ({ const Value t144750[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t144749, NM(405), SITE(97960), t144750, uint32_t(2)); }); })}; invoke(t144747, NM(129), SITE(97961), t144748, uint32_t(2)); }); });
(void)({ const Value t144751[] = {K_65363, P14_65366, l_65368, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade4_2524, undefined, t144751, uint32_t(5)); });
Value c2_65369 = Value(array());
{ double e_65372 = 0.0;
for (; (e_65372 < 7.0); (e_65372 = (e_65372 + 1.0))) {
{
double a2_65373 = ({ double t144754 = ((-56.0) + (e_65372 * 18.0)); (t144754 + (8.0 * num(({ const Value t144753[] = {s2_65367, Value(e_65372), Value(5.0)}; call(G.hash_28, undefined, t144753, uint32_t(3)); })))); }); double top2_65374 = (44.0 * std::cos((a2_65373 / 60.0)));
(void)({ const Value t144755 = c2_65369; ({ const Value t144756[] = {listed({listed({Value(a2_65373), Value(top2_65374)}), listed({Value((a2_65373 + (3.0 * (num(({ const Value t144757[] = {s2_65367, Value(e_65372), Value(6.0)}; call(G.hash_28, undefined, t144757, uint32_t(3)); })) - 0.5)))), Value((top2_65374 * 0.55))}), listed({Value((a2_65373 + (6.0 * (num(({ const Value t144758[] = {s2_65367, Value(e_65372), Value(7.0)}; call(G.hash_28, undefined, t144758, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t144755, NM(5), SITE(97962), t144756, uint32_t(1)); }); });
}
} }
(void)({ const Value t144759 = P14_65366; ({ const Value t144760[] = {c2_65369, ({ const Value t144761 = K_65363; ({ const Value t144762[] = {get(get(K_65363, NM(97), SITE(97963)), NM(287), SITE(97964)), Value(0.36)}; invoke(t144761, NM(359), SITE(97965), t144762, uint32_t(2)); }); }), Value(1.0)}; invoke(t144759, NM(372), SITE(97966), t144760, uint32_t(3)); }); });
(void)({ const Value t144763 = P14_65366; ({ const Value t144764[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t144765 = K_65363; ({ const Value t144766[] = {get(get(K_65363, NM(97), SITE(97967)), NM(287), SITE(97968)), Value(0.22)}; invoke(t144765, NM(359), SITE(97969), t144766, uint32_t(2)); }); }), Value(0.9)}; invoke(t144763, NM(372), SITE(97970), t144764, uint32_t(3)); }); });
{ double e_65375 = 0.0;
for (; (e_65375 < 9.0); (e_65375 = (e_65375 + 1.0))) {
(void)({ const Value t144768[] = {K_65363, P14_65366, Value(({ double t144770 = ((-78.0) + (e_65375 * 19.0)); (t144770 + (6.0 * num(({ const Value t144769[] = {s2_65367, Value(e_65375), Value(9.0)}; call(G.hash_28, undefined, t144769, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t144771[] = {s2_65367, Value(e_65375), Value(10.0)}; call(G.hash_28, undefined, t144771, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t144772[] = {s2_65367, Value(e_65375), Value(11.0)}; call(G.hash_28, undefined, t144772, uint32_t(3)); }))))), add(s2_65367, Value((e_65375 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block2_2522, undefined, t144768, uint32_t(8)); });
} }
if (truthy(({ const Value t144774 = ({ const Value t144773[] = {K_65363}; call(G.day6_2512, undefined, t144773, uint32_t(1)); }); !truthy(t144774) ? t144774 : Value(less(get(P14_65366, NM(361), SITE(97971)), Value(0.55), 1)); }))) {
{ double e_65376 = 0.0;
for (; (e_65376 < 2.0); (e_65376 = (e_65376 + 1.0))) {
{
double b_65377 = ({ double t144777 = (14.0 + (e_65376 * 13.0)); (t144777 + (3.0 * std::sin(({ double t144776 = (num(get(K_65363, NM(90), SITE(97972))) * 0.05); (t144776 + e_65376); })))); }); double a2_65378 = ((-20.0) + (e_65376 * 2.0));
(void)({ const Value t144778 = P14_65366; ({ const Value t144779[] = {listed({listed({listed({Value(a2_65378), Value(b_65377)}), listed({Value((a2_65378 + 0.3)), Value((b_65377 + 1.5))})})}), (truthy(e_65376) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t144778, NM(372), SITE(97973), t144779, uint32_t(3)); }); });
(void)({ const Value t144780 = P14_65366; ({ const Value t144781[] = {listed({listed({listed({Value(a2_65378), Value((b_65377 + 1.4))}), listed({Value((a2_65378 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t144780, NM(372), SITE(97974), t144781, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 80191
Value w10794(const Call& c) { (void)c;     Value v_65931 = c[0]; 
return Value((num(v_65931) * 0.86));
}
// convoy 81375
Value w10933(const Call& c) { Globals& G = *now_; (void)c;     Value K_66691 = c[0]; Value q2_66692 = c[1]; Value T4_66693 = c[2]; 
Value g_66694 = ({ const Value t148326[] = {K_66691, Value(360.0), Value(11.0), ({ const Value t148327 = T4_66693; ({ const Value t148328[] = {Value(1.0)}; invoke(t148327, NM(313), SITE(100176), t148328, uint32_t(1)); }); }), Value((less(({ const Value t148329 = T4_66693; ({ const Value t148330[] = {Value(2.0)}; invoke(t148329, NM(313), SITE(100177), t148330, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_346, undefined, t148326, uint32_t(5)); }); double d_66695 = (less(({ const Value t148331 = T4_66693; ({ const Value t148332[] = {Value(2.0)}; invoke(t148331, NM(313), SITE(100178), t148332, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_66696 = 0.0;
for (; (e_66696 < 4.0); (e_66696 = (e_66696 + 1.0))) {
(void)({ const Value t148334 = K_66691; ({ const Value t148335[] = {made(SHAPE(380), {(truthy(Jmod(e_66696, 3.0)) ? TX(7320) : TX(1297)), Value(({ Value t148336 = add(get(q2_66692, NM(283), SITE(100179)), g_66694); (num(t148336) - ((d_66695 * e_66696) * 22.0)); })), Value(d_66695), Value(11.0), Value((truthy(Jmod(e_66696, 3.0)) ? 7.0 : 5.4)), TX(7321), Value((num(g_66694) * d_66695))}), get(q2_66692, NM(298), SITE(100180)), Value(function(w10934, "", 1, {K_66691, q2_66692}, 2))}; invoke(t148334, NM(1450), SITE(100181), t148335, uint32_t(3)); }); });
} }
if (less(get(get(K_66691, NM(309), SITE(100182)), NM(603), SITE(100183)), Value(0.3), 0)) {
(void)({ const Value t148337 = K_66691; ({ const Value t148338[] = {Value((num(add(get(q2_66692, NM(283), SITE(100184)), g_66694)) - (d_66695 * 70.0))), Value(function(w10935, "", 1, {K_66691, q2_66692}, 2)), get(q2_66692, NM(298), SITE(100185)), Value(d_66695), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t148337, NM(179), SITE(100186), t148338, uint32_t(9)); }); });
}
return undefined;
}
// function 81531
Value w10952(const Call& c) { (void)c;   const Value K_66794 = c.fn->held_()[0]; const Value q2_66795 = c.fn->held_()[1];  Value X12_66803 = c[0]; 
return ({ const Value t148597 = get(K_66794, NM(287), SITE(100349)); ({ const Value t148598[] = {X12_66803, get(q2_66795, NM(298), SITE(100350))}; invoke(t148597, NM(6), SITE(100351), t148598, uint32_t(2)); }); });
}
// farmstand 81550
Value w10955(const Call& c) { Globals& G = *now_; (void)c;     Value K_66818 = c[0]; Value q2_66819 = c[1]; Value T4_66820 = c[2]; 
Value P14_66821 = f228(K_66818, T4_66820, undefined);
(void)({ const Value t148627 = P14_66821; ({ const Value t148628[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t148627, NM(372), SITE(100367), t148628, uint32_t(3)); }); });
(void)({ const Value t148629 = P14_66821; ({ const Value t148630[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t148629, NM(129), SITE(100368), t148630, uint32_t(2)); }); });
(void)({ const Value t148631[] = {P14_66821, Value((-2.2)), Value(4.4)}; call(G.table6_2545, undefined, t148631, uint32_t(3)); });
{ double e_66822 = 0.0;
for (; (e_66822 < 6.0); (e_66822 = (e_66822 + 1.0))) {
(void)({ const Value t148633 = P14_66821; ({ const Value t148634[] = {Value(((-1.9) + (e_66822 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t148633, NM(374), SITE(100369), t148634, uint32_t(6)); }); });
} }
{ double e_66823 = 0.0;
for (; (e_66823 < 6.0); (e_66823 = (e_66823 + 1.0))) {
(void)({ const Value t148636 = P14_66821; ({ const Value t148637[] = {Value((0.4 + (e_66823 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t148636, NM(259), SITE(100370), t148637, uint32_t(6)); }); });
} }
(void)({ const Value t148638 = P14_66821; ({ const Value t148639[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t148638, NM(374), SITE(100371), t148639, uint32_t(6)); }); });
(void)({ const Value t148640[] = {P14_66821, TX(7338), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board5_2543, undefined, t148640, uint32_t(7)); });
if (truthy(({ const Value t148641[] = {K_66818}; call(G.out4_2534, undefined, t148641, uint32_t(1)); }))) {
{
(void)({ const Value t148642[] = {K_66818, q2_66819, Value((-3.2)), made(SHAPE(1624), {Value(1.0), Value(2.0), TX(6123)})}; call(G.one4_2537, undefined, t148642, uint32_t(4)); });
(void)({ const Value t148643[] = {K_66818, q2_66819, Value(2.9), made(SHAPE(173), {Value((-1.0))}), Value(1.0)}; call(G.one4_2537, undefined, t148643, uint32_t(5)); });
}
}
return undefined;
}
// function 82254
Value w11022(const Call& c) { (void)c;     Value __67272 = c[0]; Value j_67273 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_67273) * 0.52))}), listed({Value(5.0), Value((num(j_67273) * 0.52))})});
}
// h4 83082
Value f11067(double n4_67467, Value s2_67460) { Globals& G = *now_; 
return ({ const Value t150261[] = {s2_67460, Value(n4_67467)}; call(G.hash_28, undefined, t150261, uint32_t(2)); });
}
// straight2 83514
Value w11135(const Call& c) { Globals& G = *now_; (void)c;     Value K_67750 = c[0]; Value q2_67751 = c[1]; Value T4_67752 = c[2]; 
return ({ const Value t150658[] = {K_67750, get(T4_67752, NM(0), SITE(101477)), get(T4_67752, NM(33), SITE(101478)), get(T4_67752, NM(361), SITE(101479)), get(T4_67752, NM(365), SITE(101480))}; call(G.pen5_2369, undefined, t150658, uint32_t(5)); });
}
// each 83669
Value w11170(const Call& c) { (void)c;   const Value K_67892 = c.fn->held_()[0];  Value j_67895 = c[0]; 
return made(SHAPE(1750), {Value(((std::sin(({ double t150860 = (num(get(K_67892, NM(90), SITE(101603))) * 1.4); (t150860 + (num(j_67895) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// footballkids 83912
Value w11214(const Call& c) { Globals& G = *now_; (void)c;     Value K_68095 = c[0]; Value q2_68096 = c[1]; Value T4_68097 = c[2]; 
double n3_68098 = 5.0; double u_68099 = ({ double t151432 = (num(get(K_68095, NM(90), SITE(101953))) * 0.32); (t151432 + (num(({ const Value t151430 = T4_68097; ({ const Value t151431[] = {Value(1.0)}; invoke(t151430, NM(313), SITE(101954), t151431, uint32_t(1)); }); })) * 9.0)); }); double bx2_68100 = (6.0 * num(({ const Value t151433[] = {get(q2_68096, NM(302), SITE(101955)), Value(4.0), Value(u_68099)}; call(G.noise_29, undefined, t151433, uint32_t(3)); }))); bool dirt2_68101 = less(get(get(K_68095, NM(309), SITE(101956)), NM(603), SITE(101957)), Value(0.2), 0);
{ double j_68104 = 0.0;
for (; (j_68104 < n3_68098); (j_68104 = (j_68104 + 1.0))) {
{
Value X_68105 = ({ Value t151439 = ({ Value t151436 = ({ Value t151435 = get(q2_68096, NM(283), SITE(101958)); add(t151435, Value((bx2_68100 * (0.5 + (0.1 * j_68104))))); }); add(t151436, Value(((j_68104 - 2.0) * 2.1))); }); add(t151439, Value((num(({ const Value t151437[] = {({ Value t151438 = get(q2_68096, NM(302), SITE(101959)); add(t151438, Value(j_68104)); }), Value(6.0), Value((u_68099 * 1.6))}; call(G.noise_29, undefined, t151437, uint32_t(3)); })) * 1.6))); }); double dir_68106 = (less(X_68105, add(get(q2_68096, NM(283), SITE(101960)), Value(bx2_68100)), 0) ? 1.0 : (-1.0));
(void)({ const Value t151440 = K_68095; ({ const Value t151441[] = {X_68105, ({ Value t151442 = get(q2_68096, NM(298), SITE(101961)); add(t151442, Value(((Jmod(j_68104, 3.0) - 1.0) * 0.9))); }), ({ Obj* t151443 = object(4); copyInto(t151443, ({ const Value t151444 = K_68095; ({ const Value t151445[] = {({ Value t151446 = get(q2_68096, NM(302), SITE(101962)); add(t151446, Value(j_68104)); })}; invoke(t151444, NM(466), SITE(101963), t151445, uint32_t(1)); }); })); t151443->put(NM(88), Value((0.7 + (0.1 * Jmod(j_68104, 2.0))))); t151443->put(NM(121), Value(dir_68106)); t151443->put(NM(93), Value(({ double t151447 = (num(get(K_68095, NM(90), SITE(101964))) * 8.0); (t151447 + (j_68104 * 2.0)); }))); Value{t151443}; })}; invoke(t151440, NM(312), SITE(101965), t151441, uint32_t(3)); }); });
}
} }
double h4_68102 = (std::fabs(num(({ const Value t151448[] = {get(q2_68096, NM(302), SITE(101966)), Value(8.0), Value((u_68099 * 4.0))}; call(G.noise_29, undefined, t151448, uint32_t(3)); }))) * 1.4); Value P14_68103 = ({ const Value t151449[] = {K_68095, add(get(q2_68096, NM(283), SITE(101967)), Value(bx2_68100)), get(q2_68096, NM(298), SITE(101968)), get(T4_68097, NM(365), SITE(101969))}; call(G.spot3_2624, undefined, t151449, uint32_t(4)); });
(void)({ const Value t151450 = P14_68103; ({ const Value t151451[] = {Value(0.0), Value((0.12 + h4_68102)), Value(0.13), ({ const Value t151452 = T4_68097; ({ const Value t151453[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t151452, NM(74), SITE(101970), t151453, uint32_t(1)); }); }), Value(true)}; invoke(t151450, NM(130), SITE(101971), t151451, uint32_t(5)); }); });
if (dirt2_68101) {
(void)({ const Value t151454 = K_68095; ({ const Value t151455[] = {add(get(q2_68096, NM(283), SITE(101972)), Value(bx2_68100)), Value(function(w11215, "", 1, {K_68095, q2_68096}, 2)), get(q2_68096, NM(298), SITE(101973)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t151454, NM(179), SITE(101974), t151455, uint32_t(9)); }); });
}
(void)({ const Value t151456 = P14_68103; ({ const Value t151457[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t151458 = T4_68097; ({ const Value t151459[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t151458, NM(74), SITE(101975), t151459, uint32_t(1)); }); }), Value(1.4)}; invoke(t151456, NM(372), SITE(101976), t151457, uint32_t(3)); }); });
return undefined;
}
// weddingtaxi 83938
Value w11219(const Call& c) { Globals& G = *now_; (void)c;     Value K_68118 = c[0]; Value q2_68119 = c[1]; Value T4_68120 = c[2]; 
Value P14_68121 = ({ const Value t151495[] = {K_68118, q2_68119, T4_68120}; call(G.straight2_2630, undefined, t151495, uint32_t(3)); });
(void)({ const Value t151496[] = {K_68118, q2_68119, made(SHAPE(1767), {TX(1062), get(q2_68119, NM(283), SITE(102000)), Value(4.9), TX(7442), TX(7443)})}; call(G.van_2644, undefined, t151496, uint32_t(3)); });
{ double e_68122 = 0.0;
for (; (e_68122 < 9.0); (e_68122 = (e_68122 + 1.0))) {
(void)({ const Value t151498 = P14_68121; ({ const Value t151499[] = {Value(((-2.2) + (e_68122 * 0.55))), Value((2.22 + (0.12 * double(i32(e_68122) & i32(1.0))))), Value(0.13), ({ const Value t151500 = T4_68120; ({ const Value t151501[] = {({ Value t151502 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t151502, Jmod(e_68122, 3.0)); })}; invoke(t151500, NM(74), SITE(102001), t151501, uint32_t(1)); }); }), Value(true)}; invoke(t151498, NM(130), SITE(102002), t151499, uint32_t(5)); }); });
} }
{ double j_68123 = 0.0;
for (; (j_68123 < 7.0); (j_68123 = (j_68123 + 1.0))) {
{
Value X_68124 = ({ Value t151504 = add(get(q2_68119, NM(283), SITE(102003)), Value(3.4)); add(t151504, Value((j_68123 * 0.9))); }); double t_68125 = ({ double t151505 = (num(get(K_68118, NM(90), SITE(102004))) * 4.4); (t151505 + j_68123); });
if (truthy(double(i32(j_68123) & i32(1.0)))) { (void)({ const Value t151506 = K_68118; ({ const Value t151507[] = {X_68124, get(q2_68119, NM(298), SITE(102005)), ({ Obj* t151508 = object(4); copyInto(t151508, ({ const Value t151509 = K_68118; ({ const Value t151510[] = {({ Value t151511 = get(q2_68119, NM(302), SITE(102006)); add(t151511, Value(j_68123)); })}; invoke(t151509, NM(466), SITE(102007), t151510, uint32_t(1)); }); })); t151508->put(NM(94), TX(970)); t151508->put(NM(93), ({ 0.0; undefined; })); t151508->put(NM(121), Value(((std::sin((t_68125 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t151508}; })}; invoke(t151506, NM(312), SITE(102008), t151507, uint32_t(3)); }); });
 } else { (void)({ Value t151513 = get(q2_68119, NM(298), SITE(102009)); Value t151514 = ({ Value t151512 = get(q2_68119, NM(302), SITE(102010)); add(t151512, Value(j_68123)); }); f3424(K_68118, X_68124, t151513, t151514, made(SHAPE(1178), {Value(t_68125), Value((truthy(Jmod(j_68123, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// function 84237
Value w11251(const Call& c) { (void)c;   const double k_68316 = num(c.fn->held_()[0]);  Value q2_68322 = c[0]; 
return (({ double t152058 = std::fabs((num(element(q2_68322, 0.0)) - k_68316)); (t152058 < (num(element(q2_68322, 2.0)) * 0.5)); }) ? ({ Value t152057 = element(q2_68322, 1.0); add(t152057, Value(({ double t152056 = ((num(element(q2_68322, 2.0)) * 0.8) * 0.9); (t152056 * std::sqrt((1.0 - Jpow(({ double t152055 = (num(element(q2_68322, 0.0)) - k_68316); (t152055 / num(element(q2_68322, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// shipwreck 84879
Value w11320(const Call& c) { Globals& G = *now_; (void)c;     Value K_68728 = c[0]; Value i_68729 = c[1]; Value T03_68730 = c[2]; 
if (!truthy(({ const Value t153453[] = {K_68728, i_68729, Value((-46.0)), Value(46.0)}; call(G.wide2_2651, undefined, t153453, uint32_t(4)); }))) {
return undefined;
}
Value T4_68731 = ({ const Value t153454[] = {K_68728, i_68729, T03_68730, Value(12.0)}; call(G.shoreline_2663, undefined, t153454, uint32_t(4)); }); Value y_68732 = ({ Value t153457 = ({ const Value t153455 = K_68728; ({ const Value t153456[] = {Value((-0.4)), get(T4_68731, NM(298), SITE(103329))}; invoke(t153455, NM(420), SITE(103330), t153456, uint32_t(2)); }); }); add(t153457, Value((0.6 * std::sin(num(get(K_68728, NM(90), SITE(103331))))))); }); Value P14_68733 = ({ const Value t153458[] = {K_68728, get(T4_68731, NM(300), SITE(103332)), y_68732, get(T4_68731, NM(361), SITE(103333)), get(T4_68731, NM(92), SITE(103334))}; call(G.pen5_2369, undefined, t153458, uint32_t(5)); }); Value rust2_68734 = ({ const Value t153459 = T4_68731; ({ const Value t153460[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t153459, NM(366), SITE(103335), t153460, uint32_t(1)); }); }); Value dark4_68735 = ({ const Value t153461 = T4_68731; ({ const Value t153462[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t153461, NM(366), SITE(103336), t153462, uint32_t(1)); }); });
(void)({ const Value t153463 = P14_68733; ({ const Value t153464[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_68734}; invoke(t153463, NM(129), SITE(103337), t153464, uint32_t(2)); }); });
(void)({ const Value t153465 = P14_68733; ({ const Value t153466[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t153467 = T4_68731; ({ const Value t153468[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t153467, NM(366), SITE(103338), t153468, uint32_t(1)); }); })}; invoke(t153465, NM(129), SITE(103339), t153466, uint32_t(2)); }); });
(void)({ const Value t153469 = P14_68733; ({ const Value t153470[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T4_68731, NM(92), SITE(103340)), Value(1.0)}; invoke(t153469, NM(372), SITE(103341), t153470, uint32_t(3)); }); });
(void)({ const Value t153471 = P14_68733; ({ const Value t153472[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_68734}; invoke(t153471, NM(129), SITE(103342), t153472, uint32_t(2)); }); });
(void)({ const Value t153473 = P14_68733; ({ const Value t153474[] = {({ const Value t153475 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t153476[] = {Value(function(w11321, "", 1, {}, 2))}; invoke(t153475, NM(41), SITE(103343), t153476, uint32_t(1)); }); }), dark4_68735, Value(Jmax(1.0, (0.5 * num(get(P14_68733, NM(361), SITE(103344))))))}; invoke(t153473, NM(372), SITE(103345), t153474, uint32_t(3)); }); });
for (Walk t153477(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t153477.next();) { const Value t153478 = listOf(t153477.now()); Value a2_68737 = element(t153478, 0.0); Value b_68738 = element(t153478, 1.0); Value w_68739 = element(t153478, 2.0); Value h4_68740 = element(t153478, 3.0);
(void)({ const Value t153479 = P14_68733; ({ const Value t153480[] = {listed({listed({a2_68737, b_68738}), listed({add(a2_68737, Value(0.8)), add(b_68738, h4_68740)}), listed({add(a2_68737, w_68739), add(b_68738, Value((num(h4_68740) * 0.8)))}), listed({add(a2_68737, Value((num(w_68739) * 0.9))), Value((num(b_68738) - 0.4))})}), dark4_68735, Value(false)}; invoke(t153479, NM(129), SITE(103346), t153480, uint32_t(3)); }); });
}
{ double e_68741 = 0.0;
for (; (e_68741 < 8.0); (e_68741 = (e_68741 + 1.0))) {
{
const Value t153483 = listOf(({ Value t153482 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t153482, e_68741); })); Value a2_68742 = element(t153483, 0.0); Value b_68743 = element(t153483, 1.0);
(void)({ const Value t153484 = P14_68733; ({ const Value t153485[] = {a2_68742, add(b_68743, Value(0.35)), Value(0.32), ({ const Value t153486 = T4_68731; ({ const Value t153487[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t153486, NM(366), SITE(103347), t153487, uint32_t(1)); }); })}; invoke(t153484, NM(130), SITE(103348), t153485, uint32_t(4)); }); });
}
} }
(void)({ Value t153491 = get(K_68728, NM(127), SITE(103352)); ({ const Value t153490 = ({ const Value t153488 = K_68728; ({ const Value t153489[] = {G.WHITE22_2618, Value((0.55 * (0.35 + (0.65 * num(get(get(K_68728, NM(97), SITE(103349)), NM(389), SITE(103350)))))))}; invoke(t153488, NM(359), SITE(103351), t153489, uint32_t(2)); }); }); set(t153491, NM(146), t153490, SITE(103353)); t153490; }); });
(void)({ Value t153493 = get(K_68728, NM(127), SITE(103355)); ({ const double t153492 = Jmax(1.4, (0.5 * num(get(T4_68731, NM(361), SITE(103354))))); set(t153493, NM(147), Value(t153492), SITE(103356)); t153492; }); });
(void)({ const Value t153494 = get(K_68728, NM(127), SITE(103357)); invoke(t153494, NM(148), SITE(103358), nullptr, uint32_t(0)); });
{ double e_68744 = 0.0;
for (; (e_68744 <= 16.0); (e_68744 = (e_68744 + 1.0))) {
{
double a2_68745 = ((-38.0) + (e_68744 * 4.6));
(void)({ const Value t153496 = get(K_68728, NM(127), SITE(103359)); ({ const Value t153497[] = {({ const Value t153498 = P14_68733; ({ const Value t153499[] = {Value(a2_68745)}; invoke(t153498, NM(300), SITE(103360), t153499, uint32_t(1)); }); }), ({ const Value t153500 = P14_68733; ({ const Value t153501[] = {Value((0.5 + (0.7 * std::sin(({ double t153502 = (num(get(K_68728, NM(90), SITE(103361))) * 1.2); (t153502 + (e_68744 * 1.4)); })))))}; invoke(t153500, NM(367), SITE(103362), t153501, uint32_t(1)); }); })}; invoke(t153496, NM(62), SITE(103363), t153497, uint32_t(2)); }); });
}
} }
(void)({ const Value t153503 = get(K_68728, NM(127), SITE(103364)); invoke(t153503, NM(150), SITE(103365), nullptr, uint32_t(0)); });
return undefined;
}
// function 85416
Value w11350(const Call& c) { (void)c;   const Value K_68844 = c.fn->held_()[0]; const Value c2_68850 = c.fn->held_()[1]; const Value i_68845 = c.fn->held_()[2];  Value n3_68866 = c[0]; Value X_68867 = c[1]; Value z_68868 = c[2]; Value o_68869 = c[3]; 
return f11347(X_68867, z_68868, Value(function(w11351, "", 0, {K_68844, n3_68866, X_68867, z_68868, o_68869}, 2)), c2_68850, K_68844, i_68845);
}
// shade6 86081
Value w11439(const Call& c) { Globals& G = *now_; (void)c;     Value K_69139 = c[0]; Value a2_69140 = c[1]; 
return ({ const Value t154671 = K_69139; ({ const Value t154672[] = {G.BLACK16_2702, a2_69140}; invoke(t154671, NM(359), SITE(104083), t154672, uint32_t(2)); }); });
}
// roof4 86942
Value f11476(double a2_69392, double w_69393, double y_69394, double h4_69395, Value P14_69382, Value green4_69385, Value T4_69381) { 
(void)({ const Value t155373 = P14_69382; ({ const Value t155374[] = {listed({listed({Value((a2_69392 - w_69393)), Value((y_69394 + 0.5))}), listed({Value((a2_69392 - (w_69393 * 0.9))), Value(y_69394), Value((a2_69392 - (w_69393 * 0.74))), Value((y_69394 + h4_69395))}), listed({Value((a2_69392 + (w_69393 * 0.74))), Value((y_69394 + h4_69395))}), listed({Value((a2_69392 + (w_69393 * 0.9))), Value(y_69394), Value((a2_69392 + w_69393)), Value((y_69394 + 0.5))}), listed({Value((a2_69392 + (w_69393 * 0.88))), Value((y_69394 - 0.3))}), listed({Value((a2_69392 - (w_69393 * 0.88))), Value((y_69394 - 0.3))})}), green4_69385}; invoke(t155373, NM(596), SITE(104474), t155374, uint32_t(2)); }); });
for (Walk t155375(listed({Value((-1.0)), Value(1.0)})); t155375.next();) { Value d_69396 = t155375.now();
(void)({ const Value t155376 = P14_69382; ({ const Value t155377[] = {listed({listed({Value((a2_69392 + ((num(d_69396) * w_69393) * 0.7))), Value((y_69394 + h4_69395))}), listed({Value((a2_69392 + ((num(d_69396) * w_69393) * 0.5))), Value(((y_69394 + h4_69395) + 1.2)), Value((a2_69392 + ((num(d_69396) * w_69393) * 0.3))), Value(((y_69394 + h4_69395) + 0.5))}), listed({Value((a2_69392 + ((num(d_69396) * w_69393) * 0.16))), Value((y_69394 + h4_69395)), Value((a2_69392 + ((num(d_69396) * w_69393) * 0.1))), Value(((y_69394 + h4_69395) + 0.7))})}), null, ({ const Value t155378 = T4_69381; ({ const Value t155379[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t155378, NM(366), SITE(104475), t155379, uint32_t(1)); }); })}; invoke(t155376, NM(596), SITE(104476), t155377, uint32_t(3)); }); });
}
(void)({ const Value t155380 = P14_69382; ({ const Value t155381[] = {Value(a2_69392), Value(((y_69394 + h4_69395) + 0.7)), Value(0.32), ({ const Value t155382 = T4_69381; ({ const Value t155383[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t155382, NM(366), SITE(104477), t155383, uint32_t(1)); }); })}; invoke(t155380, NM(130), SITE(104478), t155381, uint32_t(4)); }); });
return undefined;
}
// honeystand 89058
Value w11653(const Call& c) { Globals& G = *now_; (void)c;     Value K_70711 = c[0]; Value q2_70712 = c[1]; Value T4_70713 = c[2]; 
Value P14_70714 = ({ const Value t159198[] = {K_70711, get(T4_70713, NM(0), SITE(106724)), get(T4_70713, NM(33), SITE(106725)), get(T4_70713, NM(361), SITE(106726)), get(T4_70713, NM(365), SITE(106727))}; call(G.pen3_1566, undefined, t159198, uint32_t(5)); }); Value f3_70715 = get(T4_70713, NM(74), SITE(106728));
(void)({ const Value t159199 = T4_70713; ({ const Value t159200[] = {get(T4_70713, NM(0), SITE(106729)), get(T4_70713, NM(33), SITE(106730)), Value(1.6)}; invoke(t159199, NM(82), SITE(106731), t159200, uint32_t(3)); }); });
(void)({ const Value t159201 = P14_70714; ({ const Value t159202[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t159203[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_70715, undefined, t159203, uint32_t(1)); })}; invoke(t159201, NM(259), SITE(106732), t159202, uint32_t(5)); }); });
(void)({ const Value t159204 = P14_70714; ({ const Value t159205[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t159206[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_70715, undefined, t159206, uint32_t(1)); }), Value(1.3)}; invoke(t159204, NM(372), SITE(106733), t159205, uint32_t(3)); }); });
{ double e_70716 = 0.0;
for (; (e_70716 < 9.0); (e_70716 = (e_70716 + 1.0))) {
{
(void)({ const Value t159208 = P14_70714; ({ const Value t159209[] = {Value(((-1.45) + (e_70716 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t159210[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_70715, undefined, t159210, uint32_t(1)); })}; invoke(t159208, NM(259), SITE(106734), t159209, uint32_t(5)); }); });
(void)({ const Value t159211 = P14_70714; ({ const Value t159212[] = {Value(((-1.45) + (e_70716 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t159213[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_70715, undefined, t159213, uint32_t(1)); }), Value(false)}; invoke(t159211, NM(259), SITE(106735), t159212, uint32_t(6)); }); });
}
} }
{ double e_70717 = 0.0;
for (; (e_70717 < 3.0); (e_70717 = (e_70717 + 1.0))) {
{
(void)({ const Value t159215 = P14_70714; ({ const Value t159216[] = {listed({listed({Value((2.0 + (e_70717 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_70717 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_70717 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_70717 * 0.7))), Value(0.0)})}), ({ const Value t159217[] = {({ Value t159219 = G.STRONG_2621; element(t159219, Jmod(double(i32(num(({ double t159218 = e_70717; add(Value(t159218), get(q2_70712, NM(302), SITE(106736))); }))) & i32(255.0)), 9.0)); })}; call(f3_70715, undefined, t159217, uint32_t(1)); })}; invoke(t159215, NM(129), SITE(106737), t159216, uint32_t(2)); }); });
(void)({ const Value t159220 = P14_70714; ({ const Value t159221[] = {({ const Value t159222[] = {Value(e_70717), Value((2.2 + (e_70717 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob_1580, undefined, t159222, uint32_t(7)); }), ({ const Value t159223[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_70715, undefined, t159223, uint32_t(1)); }), Value(false)}; invoke(t159220, NM(129), SITE(106738), t159221, uint32_t(3)); }); });
}
} }
(void)({ const Value t159224 = K_70711; ({ const Value t159225[] = {Value((num(get(q2_70712, NM(283), SITE(106739))) - 2.2)), get(q2_70712, NM(298), SITE(106740)), ({ Obj* t159226 = object(3); copyInto(t159226, ({ const Value t159227 = K_70711; ({ const Value t159228[] = {get(q2_70712, NM(302), SITE(106741))}; invoke(t159227, NM(466), SITE(106742), t159228, uint32_t(1)); }); })); t159226->put(NM(94), TX(970)); t159226->put(NM(121), Value(1.0)); Value{t159226}; })}; invoke(t159224, NM(312), SITE(106743), t159225, uint32_t(3)); }); });
(void)({ const Value t159229 = K_70711; ({ const Value t159230[] = {add(get(q2_70712, NM(283), SITE(106744)), Value(0.2)), add(get(q2_70712, NM(298), SITE(106745)), Value(0.4)), ({ Obj* t159231 = object(3); copyInto(t159231, ({ const Value t159232 = K_70711; ({ const Value t159233[] = {add(get(q2_70712, NM(302), SITE(106746)), Value(1.0))}; invoke(t159232, NM(466), SITE(106747), t159233, uint32_t(1)); }); })); t159231->put(NM(94), TX(877)); t159231->put(NM(649), TX(939)); Value{t159231}; })}; invoke(t159229, NM(312), SITE(106748), t159230, uint32_t(3)); }); });
return undefined;
}
// sand2 89314
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value X_70959 = c[0]; Value z_70960 = c[1]; Value base9_70961 = c[2]; Value k_70962 = c[3]; Value sd_70963 = c[4]; 
Value n3_70964 = ({ const Value t159716[] = {sd_70963, k_70962, X_70959, z_70960}; call(G.roll2_2785, undefined, t159716, uint32_t(4)); }); double off3_70965 = Jmax(0.0, (num(z_70960) - 45.0)); Value low9_70966 = add(add(base9_70961, Value(((num(({ const Value t159717[] = {Value(off3_70965), Value(10.0), Value(200.0)}; call(G.ease_27, undefined, t159717, uint32_t(3)); })) * 1.2) * num(n3_70964)))), Value((off3_70965 * 0.003)));
if (less(z_70960, Value(420.0), 0)) {
return low9_70966;
}
double w_70967 = ((num(z_70960) * 0.2) + 260.0); double a2_70968 = (1.0 - std::fabs(num(({ const Value t159718[] = {sd_70963, add(k_70962, Value(100.0)), Value((num(X_70959) / w_70967))}; call(G.noise_29, undefined, t159718, uint32_t(3)); })))); double b_70969 = (1.0 - std::fabs(num(({ const Value t159719[] = {sd_70963, add(k_70962, Value(120.0)), Value((num(X_70959) / (w_70967 * 0.42)))}; call(G.noise_29, undefined, t159719, uint32_t(3)); })))); Value on13_70970 = ({ const Value t159720[] = {({ const Value t159721[] = {sd_70963, add(k_70962, Value(160.0)), Value((num(X_70959) / 5200.0))}; call(G.noise_29, undefined, t159721, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_27, undefined, t159720, uint32_t(3)); }); double tall_70971 = (less(z_70960, Value(700.0), 0) ? 26.0 : (less(z_70960, Value(1300.0), 0) ? 70.0 : (less(z_70960, Value(2600.0), 0) ? 130.0 : (less(z_70960, Value(5000.0), 0) ? 200.0 : (less(z_70960, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_70966, Value(({ double t159722 = ((tall_70971 * num(on13_70970)) * ((0.1 + (0.66 * Jpow(a2_70968, 2.2))) + (((0.26 * b_70969) * b_70969) * a2_70968))); (t159722 * (less(z_70960, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// sit 90580
Value w11742(const Call& c) { (void)c;     Value S37_71034 = c[0]; Value x_71035 = c[1]; Value e_71036 = c[2]; Value t159768 = c[3]; if (t159768.undef()) t159768 = Value(object()); Value q2_71037 = t159768; 
return ({ const Value t159769 = get(S37_71034, NM(965), SITE(107057)); ({ const Value t159770[] = {add(get(S37_71034, NM(300), SITE(107058)), x_71035), Value(({ Value t159772 = get(S37_71034, NM(298), SITE(107059)); (num(t159772) - num(({ const Value t159771 = get(q2_71037, NM(346), SITE(107060)); truthy(t159771) ? t159771 : Value(0.3); }))); })), ({ Obj* t159773 = object(4); copyInto(t159773, ({ const Value t159774 = get(S37_71034, NM(965), SITE(107061)); ({ const Value t159775[] = {Value(double(i32(num(add(Value((num(get(S37_71034, NM(302), SITE(107062))) * 7.0)), e_71036))) & i32(4095.0)))}; invoke(t159774, NM(466), SITE(107063), t159775, uint32_t(1)); }); })); t159773->put(NM(94), TX(877)); t159773->put(NM(649), TX(1055)); copyInto(t159773, q2_71037); Value{t159773}; })}; invoke(t159769, NM(312), SITE(107064), t159770, uint32_t(3)); }); });
}
// lorry 90783
Value w11775(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71131 = c[0]; 
const Value t160131 = S37_71131; needObject(t160131); Value K_71132 = get(t160131, NM(965), SITE(107264)); Value P14_71133 = get(t160131, NM(99), SITE(107265));
(void)({ const Value t160132 = K_71132; ({ const Value t160133[] = {made(SHAPE(534), {TX(1297), get(S37_71131, NM(300), SITE(107266)), Value((less(({ const Value t160134 = S37_71131; ({ const Value t160135[] = {Value(4.0)}; invoke(t160134, NM(313), SITE(107267), t160135, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t160136 = listed({TX(6482), TX(7548), TX(6493)}); element(t160136, Jmod(num(get(S37_71131, NM(302), SITE(107268))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_71131, NM(298), SITE(107269)), get(get(K_71132, NM(308), SITE(107270)), NM(481), SITE(107271))}; invoke(t160132, NM(1450), SITE(107272), t160133, uint32_t(3)); }); });
double d_71134 = (less(({ const Value t160137 = S37_71131; ({ const Value t160138[] = {Value(4.0)}; invoke(t160137, NM(313), SITE(107273), t160138, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t160139 = S37_71131; ({ const Value t160140[] = {Value(function(w11776, "", 0, {S37_71131, Value(d_71134)}, 2))}; invoke(t160139, NM(1012), SITE(107274), t160140, uint32_t(1)); }); });
(void)({ const Value t160141[] = {S37_71131, listed({Value((d_71134 * 1.6))})}; call(G.buyers2_2811, undefined, t160141, uint32_t(2)); });
(void)({ P14_71133; undefined; });
return undefined;
}
// wood 91075
Value w11823(const Call& c) { Globals& G = *now_; (void)c;     Value X_71317 = c[0]; Value z_71318 = c[1]; Value base9_71319 = c[2]; Value k_71320 = c[3]; Value sd_71321 = c[4]; 
Value n3_71322 = ({ const Value t160573[] = {sd_71321, k_71320, X_71317, Value(((num(z_71318) * 0.42) + 200.0)), Value(((num(z_71318) * 0.15) + 60.0)), Value(((num(z_71318) * 0.05) + 20.0))}; call(G.N3_2841, undefined, t160573, uint32_t(6)); }); double off3_71323 = Jmax(0.0, (num(z_71318) - 40.0)); Value r_71324 = ({ const Value t160574[] = {sd_71321, add(k_71320, Value(100.0)), X_71317, Value(((num(z_71318) * 0.3) + 260.0))}; call(G.ridge4_2842, undefined, t160574, uint32_t(4)); });
return add(base9_71319, Value((less(z_71318, Value(60.0), 0) ? 0.0 : ({ double t160578 = ((Jmin(off3_71323, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_71322)))); (t160578 + ({ double t160577 = ((Jmin(num(z_71318), 9000.0) * 0.034) * num(({ const Value t160575[] = {z_71318, Value(90.0), Value(900.0)}; call(G.ease_27, undefined, t160575, uint32_t(3)); }))); (t160577 * ({ double t160576 = (0.2 + ((0.9 * num(r_71324)) * num(r_71324))); (t160576 + (0.7 * num(n3_71322))); })); })); }))));
}
// seagrape 92105
Value w11891(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160911[] = {Value(5.0), ({ const Value t160912[] = {G.seagrape_2885}; call(G.mid3_1591, undefined, t160912, uint32_t(1)); })}; call(G.set3_1574, undefined, t160911, uint32_t(2)); });
}
// function 94172
Value w12046(const Call& c) { (void)c;     const Value t164479 = listOf(c[0]); Value k_72694 = element(t164479, 0.0); Value g_72695 = element(t164479, 1.0); 
return listed({k_72694, Value(function(w12047, "", 0, {g_72695}, 2))});
}
// posthouses 95366
Value w12121(const Call& c) { Globals& G = *now_; (void)c;     Value K_73145 = c[0]; Value i_73146 = c[1]; Value T4_73147 = c[2]; 
Value P14_73148 = ({ const Value t165728[] = {K_73145, T4_73147}; call(G.P04_2935, undefined, t165728, uint32_t(2)); }); Value mat5_73149 = get(T4_73147, NM(366), SITE(110595)); Value pale2_73150 = ({ const Value t165729[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_73149, undefined, t165729, uint32_t(1)); });
{ Box* e_73151 = box(Value(0.0));
for (bool t165730 = false;; t165730 = true) { if (t165730) { e_73151 = box(e_73151->v); (e_73151->v = Value((num(e_73151->v) + 1.0)));
 } if (!less(e_73151->v, Value(5.0), 0)) break;
{
double a2_73153 = ((-46.0) + (num(e_73151->v) * 19.0)); double w_73154 = (11.0 + (3.0 * num(f12122(1.0, T4_73147, e_73151)))); Value wall4_73155 = ({ const Value t165731[] = {({ Value t165733 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t165733, Jmod(num(({ Value t165732 = get(i_73146, NM(296), SITE(110596)); add(t165732, Value((num(e_73151->v) * 5.0))); })), 6.0)); })}; call(mat5_73149, undefined, t165731, uint32_t(1)); }); Value roof4_73156 = ({ const Value t165734[] = {({ Value t165735 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t165735, double(i32((num(f12122(2.0, T4_73147, e_73151)) * 2.6)) | i32(0.0))); })}; call(mat5_73149, undefined, t165734, uint32_t(1)); }); bool three_73157 = less(f12122(3.0, T4_73147, e_73151), Value(0.4), 0); double y02_73158 = 3.0;
(void)({ const Value t165736 = P14_73148; ({ const Value t165737[] = {({ const Value t165738[] = {P14_73148, Value((a2_73153 + 0.3)), Value(((a2_73153 + w_73154) - 0.3)), Value(4.0), Value(0.0), Value(y02_73158)}; call(G.rows__2975, undefined, t165738, uint32_t(6)); }), ({ const Value t165739[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_73149, undefined, t165739, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P14_73148, NM(361), SITE(110597))))))}; invoke(t165736, NM(372), SITE(110598), t165737, uint32_t(3)); }); });
if (less(f12122(4.0, T4_73147, e_73151), Value(0.7), 0)) {
(void)({ const Value t165740[] = {K_73145, made(SHAPE(534), {({ Value t165741 = listed({TX(1763), TX(343), TX(1297)}); element(t165741, double(i32((num(f12122(5.0, T4_73147, e_73151)) * 3.0)) | i32(0.0))); }), add(add(get(i_73146, NM(283), SITE(110599)), Value(a2_73153)), Value((w_73154 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t165742 = G.COATS5_2876; element(t165742, double(i32((num(f12122(6.0, T4_73147, e_73151)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_73146, NM(298), SITE(110600)), Value(function(w12123, "", 1, {K_73145, i_73146}, 2))}; call(G.park_2875, undefined, t165740, uint32_t(4)); });
}
double h4_73159 = (three_73157 ? 9.0 : 6.0);
(void)({ const Value t165743 = P14_73148; ({ const Value t165744[] = {Value(a2_73153), Value(y02_73158), Value(w_73154), Value(h4_73159), wall4_73155}; invoke(t165743, NM(259), SITE(110601), t165744, uint32_t(5)); }); });
(void)({ const Value t165745 = P14_73148; ({ const Value t165746[] = {listed({listed({Value((a2_73153 - 0.8)), Value(((y02_73158 + h4_73159) - 0.1))}), listed({Value((a2_73153 + (w_73154 * 0.28))), Value(((y02_73158 + h4_73159) + 2.6))}), listed({Value((a2_73153 + (w_73154 * 0.72))), Value(((y02_73158 + h4_73159) + 2.6))}), listed({Value(((a2_73153 + w_73154) + 0.8)), Value(((y02_73158 + h4_73159) - 0.1))})}), roof4_73156}; invoke(t165745, NM(129), SITE(110602), t165746, uint32_t(2)); }); });
if (less(f12122(7.0, T4_73147, e_73151), Value(0.6), 0)) {
{
(void)({ const Value t165747 = P14_73148; ({ const Value t165748[] = {Value((a2_73153 + (w_73154 * 0.34))), Value(((y02_73158 + h4_73159) + 1.8)), Value((w_73154 * 0.32)), Value(2.8), wall4_73155}; invoke(t165747, NM(259), SITE(110603), t165748, uint32_t(5)); }); });
(void)({ const Value t165749 = P14_73148; ({ const Value t165750[] = {Value((a2_73153 + (w_73154 * 0.37))), Value(((y02_73158 + h4_73159) + 2.4)), Value((w_73154 * 0.26)), Value(1.3), ({ const Value t165751[] = {K_73145, f12122(8.0, T4_73147, e_73151)}; call(G.pane2_1565, undefined, t165751, uint32_t(2)); })}; invoke(t165749, NM(259), SITE(110604), t165750, uint32_t(5)); }); });
(void)({ const Value t165752 = P14_73148; ({ const Value t165753[] = {listed({listed({Value((a2_73153 + (w_73154 * 0.28))), Value(((y02_73158 + h4_73159) + 4.5))}), listed({Value((a2_73153 + (w_73154 * 0.5))), Value(((y02_73158 + h4_73159) + 6.2))}), listed({Value((a2_73153 + (w_73154 * 0.72))), Value(((y02_73158 + h4_73159) + 4.5))})}), roof4_73156}; invoke(t165752, NM(129), SITE(110605), t165753, uint32_t(2)); }); });
}
}
{ double f3_73162 = 0.0;
for (; (f3_73162 < (h4_73159 / 3.0)); (f3_73162 = (f3_73162 + 1.0))) {
{
double y_73163 = (y02_73158 + (f3_73162 * 3.0));
for (Walk t165755(listed({Value(0.1), Value(0.4), Value(0.7)})); t165755.next();) { Value u_73164 = t165755.now();
(void)({ const Value t165756 = P14_73148; ({ const Value t165757[] = {Value((a2_73153 + (w_73154 * num(u_73164)))), Value((y_73163 + 0.4)), Value((w_73154 * 0.18)), Value(1.9), ({ const Value t165758[] = {K_73145, ({ const Value t165759[] = {get(i_73146, NM(296), SITE(110606)), Value(({ double t165760 = (num(e_73151->v) * 9.0); (t165760 + f3_73162); })), Value(double(i32((num(u_73164) * 9.0)) | i32(0.0)))}; call(G.hash_28, undefined, t165759, uint32_t(3)); })}; call(G.pane2_1565, undefined, t165758, uint32_t(2)); })}; invoke(t165756, NM(259), SITE(110607), t165757, uint32_t(5)); }); });
}
(void)({ const Value t165761 = P14_73148; ({ const Value t165762[] = {Value((a2_73153 - 0.9)), Value((y_73163 - 0.1)), Value((w_73154 + 1.8)), Value(0.24), pale2_73150}; invoke(t165761, NM(259), SITE(110608), t165762, uint32_t(5)); }); });
(void)({ const Value t165763 = P14_73148; ({ const Value t165764[] = {({ Arr* t165765 = array(3); t165765->push(listed({listed({Value((a2_73153 - 0.8)), Value((y_73163 + 1.0))}), listed({Value(((a2_73153 + w_73154) + 0.8)), Value((y_73163 + 1.0))})})); spread(t165765, ({ const Value t165766[] = {P14_73148, Value((a2_73153 - 0.8)), Value(((a2_73153 + w_73154) + 0.8)), Value(4.0), Value(y_73163), Value((y_73163 + 2.7))}; call(G.rows__2975, undefined, t165766, uint32_t(6)); })); spread(t165765, (less(get(P14_73148, NM(361), SITE(110609)), Value(2.4), 1) ? ({ const Value t165767[] = {P14_73148, Value((a2_73153 - 0.8)), Value(((a2_73153 + w_73154) + 0.8)), Value(20.0), Value(y_73163), Value((y_73163 + 1.0))}; call(G.rows__2975, undefined, t165767, uint32_t(6)); }) : Value(array()))); Value{t165765}; }), pale2_73150, Value(1.0)}; invoke(t165763, NM(372), SITE(110610), t165764, uint32_t(3)); }); });
}
} }
(void)({ const Value t165768 = P14_73148; ({ const Value t165769[] = {listed({listed({listed({Value(((a2_73153 + w_73154) + 0.8)), Value(y02_73158)}), listed({Value(((a2_73153 + w_73154) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_73153 + w_73154) + 0.8)), Value((y02_73158 + 1.0))}), listed({Value(((a2_73153 + w_73154) + 4.0)), Value(1.0)})})}), pale2_73150, Value(1.3)}; invoke(t165768, NM(372), SITE(110611), t165769, uint32_t(3)); }); });
if (less(f12122(9.0, T4_73147, e_73151), Value(0.7), 0)) {
(void)({ double t165772 = (6.0 + (3.0 * num(f12122(10.0, T4_73147, e_73151)))); Value t165773 = ({ Value t165770 = get(i_73146, NM(296), SITE(110612)); add(t165770, e_73151->v); }); f3641(K_73145, P14_73148, Value(((a2_73153 + w_73154) + 4.6)), Value(t165772), t165773, ({ const Value t165771[] = {G.LEAF3_2931}; call(mat5_73149, undefined, t165771, uint32_t(1)); }), TX(2145)); });
}
}
} }
return undefined;
}
// pirateship 95740
Value w12163(const Call& c) { Globals& G = *now_; (void)c;     Value K_73432 = c[0]; Value i_73433 = c[1]; Value T4_73434 = c[2]; 
const Value t166631 = T4_73434; needObject(t166631); Value mat5_73435 = get(t166631, NM(366), SITE(111077)); Value r_73436 = get(t166631, NM(313), SITE(111078)); const Value t166635 = listOf(({ const Value t166632[] = {({ Value t166634 = get(K_73432, NM(90), SITE(111079)); add(t166634, Value((num(({ const Value t166633[] = {Value(1.0)}; call(r_73436, undefined, t166633, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn2_2904, undefined, t166632, uint32_t(3)); })); Value u_73437 = element(t166635, 0.0); Value dir_73438 = element(t166635, 1.0); Value P14_73439 = ({ const Value t166636[] = {K_73432, ({ const Value t166637 = K_73432; ({ const Value t166638[] = {add(get(i_73433, NM(283), SITE(111080)), u_73437), get(i_73433, NM(298), SITE(111081))}; invoke(t166637, NM(419), SITE(111082), t166638, uint32_t(2)); }); }), ({ const Value t166639 = K_73432; ({ const Value t166640[] = {Value((0.15 * std::sin((num(get(K_73432, NM(90), SITE(111083))) * 0.6)))), get(i_73433, NM(298), SITE(111084))}; invoke(t166639, NM(420), SITE(111085), t166640, uint32_t(2)); }); }), get(T4_73434, NM(361), SITE(111086)), get(T4_73434, NM(92), SITE(111087)), dir_73438}; call(G.pen3_1566, undefined, t166636, uint32_t(6)); }); Value h4_73440 = ({ const Value t166641[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_73435, undefined, t166641, uint32_t(1)); }); Value g_73441 = ({ const Value t166642[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_73435, undefined, t166642, uint32_t(1)); });
(void)({ const Value t166643 = P14_73439; ({ const Value t166644[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_73440}; invoke(t166643, NM(596), SITE(111088), t166644, uint32_t(2)); }); });
(void)({ const Value t166645 = P14_73439; ({ const Value t166646[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_73441, Value(Jmax(1.2, (0.5 * num(get(P14_73439, NM(361), SITE(111089))))))}; invoke(t166645, NM(372), SITE(111090), t166646, uint32_t(3)); }); });
{ double e_73442 = 0.0;
for (; (e_73442 < 7.0); (e_73442 = (e_73442 + 1.0))) {
(void)({ const Value t166648 = P14_73439; ({ const Value t166649[] = {Value(((-10.0) + (e_73442 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t166650[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_73435, undefined, t166650, uint32_t(1)); })}; invoke(t166648, NM(259), SITE(111091), t166649, uint32_t(5)); }); });
} }
for (Walk t166651(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t166651.next();) { const Value t166652 = listOf(t166651.now()); Value x_73443 = element(t166652, 0.0); Value H5_73444 = element(t166652, 1.0);
{
(void)({ const Value t166653 = P14_73439; ({ const Value t166654[] = {listed({listed({listed({x_73443, Value(5.0)}), listed({x_73443, H5_73444})})}), h4_73440, Value(Jmax(1.4, (0.5 * num(get(P14_73439, NM(361), SITE(111092))))))}; invoke(t166653, NM(372), SITE(111093), t166654, uint32_t(3)); }); });
for (Walk t166655(listed({Value(0.42), Value(0.7)})); t166655.next();) { Value y_73446 = t166655.now();
{
double w_73447 = (less(y_73446, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t166656 = P14_73439; ({ const Value t166657[] = {listed({listed({Value((num(x_73443) - w_73447)), Value((num(H5_73444) * num(y_73446)))}), listed({Value((num(x_73443) - (w_73447 * 0.8))), Value((num(H5_73444) * num(add(y_73446, Value(0.22)))))}), listed({add(x_73443, Value((w_73447 * 0.8))), Value((num(H5_73444) * num(add(y_73446, Value(0.22)))))}), listed({add(x_73443, Value(w_73447)), Value((num(H5_73444) * num(y_73446)))}), listed({add(x_73443, Value(0.8)), Value(((num(H5_73444) * num(y_73446)) - 1.4)), Value((num(x_73443) - w_73447)), Value((num(H5_73444) * num(y_73446)))})}), ({ const Value t166658[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_73435, undefined, t166658, uint32_t(1)); })}; invoke(t166656, NM(596), SITE(111094), t166657, uint32_t(2)); }); });
}
}
double s2_73445 = (0.5 * std::sin(num(add(Value((num(get(K_73432, NM(90), SITE(111095))) * 2.0)), x_73443))));
(void)({ const Value t166659 = P14_73439; ({ const Value t166660[] = {listed({listed({x_73443, add(H5_73444, Value(2.0))}), listed({Value((num(x_73443) - 3.6)), add(add(H5_73444, Value(1.6)), Value(s2_73445))}), listed({Value((num(x_73443) - 3.6)), add(add(H5_73444, Value(0.2)), Value(s2_73445))}), listed({x_73443, H5_73444})}), ({ const Value t166661[] = {(less(x_73443, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_73435, undefined, t166661, uint32_t(1)); })}; invoke(t166659, NM(129), SITE(111096), t166660, uint32_t(2)); }); });
}
}
(void)({ const Value t166662 = P14_73439; ({ const Value t166663[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t166664[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73435, undefined, t166664, uint32_t(1)); }), Value(0.9)}; invoke(t166662, NM(372), SITE(111097), t166663, uint32_t(3)); }); });
{ double e_73448 = 0.0;
for (; (e_73448 < 30.0); (e_73448 = (e_73448 + 1.0))) {
{
double x_73449 = ((-9.0) + (e_73448 * 0.9)); double y_73450 = (23.6 - (Jmod(e_73448, 9.0) * 0.3));
(void)({ const Value t166666 = P14_73439; ({ const Value t166667[] = {listed({listed({Value(x_73449), Value(y_73450)}), listed({Value((x_73449 + 0.3)), Value((y_73450 - 0.9))}), listed({Value((x_73449 + 0.6)), Value(y_73450)})}), ({ const Value t166668[] = {({ Value t166669 = G.LOUD_2969; element(t166669, Jmod(e_73448, 8.0)); })}; call(mat5_73435, undefined, t166668, uint32_t(1)); }), Value(false)}; invoke(t166666, NM(129), SITE(111098), t166667, uint32_t(3)); }); });
}
} }
{ double e_73451 = 0.0;
for (; (e_73451 < 6.0); (e_73451 = (e_73451 + 1.0))) {
(void)({ const Value t166671[] = {K_73432, P14_73439, Value(((-9.0) + (e_73451 * 3.4))), Value(5.4), ({ const Value t166672[] = {({ Value t166674 = G.LOUD_2969; element(t166674, Jmod(num(({ double t166673 = e_73451; add(Value(t166673), get(i_73433, NM(296), SITE(111099))); })), 8.0)); })}; call(mat5_73435, undefined, t166672, uint32_t(1)); }), ({ const Value t166675[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_73435, undefined, t166675, uint32_t(1)); }), Value(0.0)}; call(G.body_2945, undefined, t166671, uint32_t(7)); });
} }
{ double e_73452 = 0.0;
for (; (e_73452 < 5.0); (e_73452 = (e_73452 + 1.0))) {
{
double z_73453 = ({ Value t166677 = add(get(i_73433, NM(298), SITE(111100)), Value(20.0)); (num(t166677) - (e_73452 * 12.0)); }); double X_73454 = ({ double t166679 = (num(({ Value t166678 = get(i_73433, NM(283), SITE(111101)); add(t166678, Value((num(u_73437) * 0.8))); })) - 50.0); (t166679 + (e_73452 * 26.0)); }); Value Q_73455 = ({ const Value t166680[] = {K_73432, ({ const Value t166681 = K_73432; ({ const Value t166682[] = {Value(X_73454), Value(z_73453)}; invoke(t166681, NM(419), SITE(111102), t166682, uint32_t(2)); }); }), ({ const Value t166683 = K_73432; ({ const Value t166684[] = {Value(0.0), Value(z_73453)}; invoke(t166683, NM(420), SITE(111103), t166684, uint32_t(2)); }); }), Value(({ Value t166685 = get(K_73432, NM(101), SITE(111104)); (num(t166685) / num(add(Value(z_73453), get(K_73432, NM(409), SITE(111105))))); })), get(T4_73434, NM(92), SITE(111106)), dir_73438}; call(G.pen3_1566, undefined, t166680, uint32_t(6)); });
(void)({ const Value t166686[] = {K_73432, Q_73455, Value(0.0), Value(6.4), ({ const Value t166687[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_73435, undefined, t166687, uint32_t(1)); }), made(SHAPE(469), {Value(0.9)})}; call(G.boat2_2858, undefined, t166686, uint32_t(6)); });
(void)({ const Value t166688[] = {K_73432, Q_73455, Value((-0.6)), Value(0.9), ({ const Value t166689[] = {({ Value t166690 = G.SHADE_2867; element(t166690, e_73452); })}; call(mat5_73435, undefined, t166689, uint32_t(1)); }), ({ const Value t166691[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73435, undefined, t166691, uint32_t(1)); })}; call(G.body_2945, undefined, t166688, uint32_t(6)); });
(void)({ const Value t166692 = Q_73455; ({ const Value t166693[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t166694[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_73435, undefined, t166694, uint32_t(1)); }), Value(0.9)}; invoke(t166692, NM(372), SITE(111107), t166693, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t166695[] = {K_73432}; call(G.day13_2940, undefined, t166695, uint32_t(1)); }))) {
{
double t_73456 = Jmod(num(({ Value t166696 = get(K_73432, NM(90), SITE(111108)); add(t166696, Value(Jmod(num(get(i_73433, NM(296), SITE(111109))), 13.0))); })), 13.0);
if ((t_73456 < 3.0)) {
{ double e_73457 = 0.0;
for (; (e_73457 < 4.0); (e_73457 = (e_73457 + 1.0))) {
(void)({ Value t166704 = get(K_73432, NM(127), SITE(111110)); Value t166705 = ({ const Value t166698 = P14_73439; ({ const Value t166699[] = {Value(((-9.0) + (Jmod(e_73457, 2.0) * 12.0)))}; invoke(t166698, NM(300), SITE(111111), t166699, uint32_t(1)); }); }); Value t166706 = ({ const Value t166700 = P14_73439; ({ const Value t166701[] = {Value(((4.0 + (t_73456 * 1.6)) + e_73457))}; invoke(t166700, NM(367), SITE(111112), t166701, uint32_t(1)); }); }); double t166707 = ((1.6 + (t_73456 * 1.8)) * num(get(P14_73439, NM(361), SITE(111113)))); Value t166708 = ({ const Value t166702 = K_73432; ({ const Value t166703[] = {get(get(K_73432, NM(97), SITE(111114)), NM(399), SITE(111115)), G.WHITE27_2927, Value((0.6 * num(get(get(K_73432, NM(97), SITE(111116)), NM(389), SITE(111117)))))}; invoke(t166702, NM(360), SITE(111118), t166703, uint32_t(3)); }); }); f191(t166704, t166705, t166706, t166707, t166708, Value((0.5 * (1.0 - (t_73456 / 3.0)))), Value(e_73457)); });
} }
}
}
}
(void)({ const Value t166709[] = {K_73432, P14_73439, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM19_2928, Value(1.0), Value(3.0)}; call(G.lampRow_1616, undefined, t166709, uint32_t(6)); });
return undefined;
}
// function 96269
Value w12216(const Call& c) { Globals& G = *now_; (void)c;   const double cx_73821 = num(c.fn->held_()[0]); const double r_73818 = num(c.fn->held_()[1]); const double h4_73819 = num(c.fn->held_()[2]); const double d_73810 = num(c.fn->held_()[3]);  Value __73823 = c[0]; Value e_73824 = c[1]; 
double a2_73825 = ({ double t167890 = (num(e_73824) / 18.0); (t167890 * G.TAU53_2926); });
return listed({Value(f12215((cx_73821 + (std::cos(a2_73825) * r_73818)), d_73810)), Value((h4_73819 + ((std::sin(a2_73825) * r_73818) * 0.4)))});
}
// function 96352
Value w12224(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_73867 = c.fn->held_()[0]; const double dir_73869 = num(c.fn->held_()[1]); const Value u_73870 = c.fn->held_()[2]; const Value K_73866 = c.fn->held_()[3]; const Value T4_73868 = c.fn->held_()[4];   
{ double e_73872 = 0.0;
for (; (e_73872 < 5.0); (e_73872 = (e_73872 + 1.0))) {
{
Value X_73873 = ({ Value t168071 = get(q2_73867, NM(283), SITE(111851)); add(t168071, Value((dir_73869 * (num(u_73870) - (e_73872 * 1.5))))); }); const Value t168073 = listOf(({ const Value t168072[] = {K_73866, X_73873, get(q2_73867, NM(298), SITE(111852))}; call(G.foot3_1608, undefined, t168072, uint32_t(3)); })); Value x_73874 = element(t168073, 0.0); Value y_73875 = element(t168073, 1.0); Value m3_73876 = element(t168073, 2.0); Value P14_73877 = ({ const Value t168074[] = {K_73866, x_73874, y_73875, m3_73876, get(T4_73868, NM(365), SITE(111853)), Value(dir_73869)}; call(G.pen3_1566, undefined, t168074, uint32_t(6)); }); Value f3_73878 = get(T4_73868, NM(74), SITE(111854));
(void)({ const Value t168075 = K_73866; ({ const Value t168076[] = {X_73873, get(q2_73867, NM(298), SITE(111855)), ({ Obj* t168077 = object(5); copyInto(t168077, ({ const Value t168078 = K_73866; ({ const Value t168079[] = {({ Value t168080 = get(q2_73867, NM(302), SITE(111856)); add(t168080, Value(e_73872)); })}; invoke(t168078, NM(466), SITE(111857), t168079, uint32_t(1)); }); })); t168077->put(NM(116), TX(7787)); t168077->put(NM(115), TX(166)); t168077->put(NM(121), Value(dir_73869)); t168077->put(NM(93), Value((num(u_73870) * 4.0))); Value{t168077}; })}; invoke(t168075, NM(312), SITE(111858), t168076, uint32_t(3)); }); });
(void)({ const Value t168081 = P14_73877; ({ const Value t168082[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t168083[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_73878, undefined, t168083, uint32_t(1)); })}; invoke(t168081, NM(129), SITE(111859), t168082, uint32_t(2)); }); });
(void)({ const Value t168084 = P14_73877; ({ const Value t168085[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t168086[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_73878, undefined, t168086, uint32_t(1)); }), Value(false)}; invoke(t168084, NM(259), SITE(111860), t168085, uint32_t(6)); }); });
if (truthy(e_73872)) {
(void)({ const Value t168087 = P14_73877; ({ const Value t168088[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t168089[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_73878, undefined, t168089, uint32_t(1)); }), Value(1.4)}; invoke(t168087, NM(372), SITE(111861), t168088, uint32_t(3)); }); });
} else {
{
(void)({ const Value t168090 = P14_73877; ({ const Value t168091[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t168092[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_73878, undefined, t168092, uint32_t(1)); })}; invoke(t168090, NM(259), SITE(111862), t168091, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 97083
Value w12297(const Call& c) { Globals& G = *now_; (void)c;     Value e_74142 = c[0]; 
return ({ const Value t168664 = ({ const Value t168663 = ({ const Value t168662[] = {e_74142}; call(G.night7_3011, undefined, t168662, uint32_t(1)); }); !truthy(t168663) ? t168663 : Value(less(get(e_74142, NM(446), SITE(112191)), Value(80.0), 1)); }); !truthy(t168664) ? t168664 : Value(less(get(e_74142, NM(446), SITE(112192)), Value(170.0), 0)); });
}
// rgbOf 100088
Value f12470(Value q2_75189) { 
return ({ const Value t171328 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t171329[] = {Value(function(w12471, "", 1, {q2_75189}, 2))}; invoke(t171328, NM(41), SITE(113577), t171329, uint32_t(1)); }); });
}
// rickshaw 100773
Value w12553(const Call& c) { Globals& G = *now_; (void)c;     Value K_75693 = c[0]; Value q2_75694 = c[1]; Value T4_75695 = c[2]; 
Value one7_75696 = Value(function(w12554, "one7", 3, {K_75693, q2_75694, T4_75695}, 2));
(void)({ const Value t172832[] = {K_75693, get(q2_75694, NM(283), SITE(114443)), get(q2_75694, NM(298), SITE(114444)), get(q2_75694, NM(302), SITE(114445)), Value(60.0), Value(1.9), Value(object()), one7_75696}; call(G.goes_3057, undefined, t172832, uint32_t(8)); });
return undefined;
}
// room 101278
Value w12601(const Call& c) { (void)c;      
return made(SHAPE(1472), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(656)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// size 102443
Value w12680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_76276 = c[0]; Value h4_76277 = c[1]; Value f3_76278 = c[2]; Value dpr2_76279 = c[3]; 
Value f1_76280 = ({ const Value t174175 = get(self, NM(808), SITE(115249)); truthy(t174175) ? t174175 : Value((less(w_76276, h4_76277, 1) ? (num(h4_76277) * 0.86) : (num(w_76276) * 0.76))); }); double wide3_76281 = Jmin(num(f3_76278), (num(f1_76280) * 0.85)); double up6_76282 = (((G.TOP6_3170 * num(h4_76277)) / wide3_76281) + 0.27); double half5_76283 = ({ double t174176 = std::atan(((num(w_76276) / 2.0) / wide3_76281)); (t174176 + G.EDGE_3175); }); double B8_76284 = ((2.0 * half5_76283) * num(f1_76280)); double A3_76285 = ((up6_76282 + G.DOWN_3169) * num(f1_76280)); double q2_76286 = Jmin(Jmin(Jmin(num(dpr2_76279), 2.0), (2048.0 / B8_76284)), std::sqrt((2700000.0 / (A3_76285 * B8_76284)))); double W6_76287 = Jround((B8_76284 * q2_76286)); double H5_76288 = Jround((A3_76285 * q2_76286)); double F6_76289 = (num(f1_76280) * q2_76286);
if (truthy(({ const Value t174182 = ({ const Value t174181 = ({ const Value t174178 = ({ const Value t174177 = get(self, NM(746), SITE(115250)); !truthy(t174177) ? t174177 : Value((std::fabs((num(get(self, NM(746), SITE(115251))) - W6_76287)) < (W6_76287 * 0.1))); }); !truthy(t174178) ? t174178 : Value((std::fabs((num(get(self, NM(407), SITE(115252))) - F6_76289)) < (F6_76289 * 0.2))); }); !truthy(t174181) ? t174181 : Value((({ double t174180 = ({ Value t174179 = get(self, NM(349), SITE(115253)); (num(t174179) / num(get(self, NM(407), SITE(115254)))); }); (t174180 - G.DOWN_3169); }) > (up6_76282 - 0.1))); }); !truthy(t174182) ? t174182 : Value(less(get(self, NM(349), SITE(115255)), Value((H5_76288 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t174183 = W6_76287; set(self, NM(746), Value(t174183), SITE(115256)); t174183; });
(void)({ const double t174184 = H5_76288; set(self, NM(349), Value(t174184), SITE(115257)); t174184; });
(void)({ const double t174185 = F6_76289; set(self, NM(407), Value(t174185), SITE(115258)); t174185; });
(void)({ const bool t174186 = true; set(self, NM(2993), Value(t174186), SITE(115259)); t174186; });
return undefined;
}
// lb 102722
Value w12712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_76427 = c[0]; Value t174602 = c[1]; if (t174602.undef()) t174602 = Value(0.5); Value w_76428 = t174602; Value t174603 = c[2]; if (t174603.undef()) t174603 = TX(2299); Value col_76429 = t174603; Value t174604 = c[3]; if (t174604.undef()) t174604 = Value(0.8); Value a2_76430 = t174604; 
(void)({ const Value t174605 = self; ({ const Value t174606[] = {element(({ const Value t174607[] = {d_76427}; call(G.path3_3184, undefined, t174607, uint32_t(1)); }), 1.0), w_76428, col_76429, a2_76430}; invoke(t174605, NM(92), SITE(115659), t174606, uint32_t(4)); }); });
return undefined;
}
// lid 104934
Value w12836(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76833 = c[0]; 
(void)({ const Value t175848 = P14_76833; ({ const Value t175849[] = {({ const Value t175850[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_3203, undefined, t175850, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t175848, NM(101), SITE(116054), t175849, uint32_t(3)); }); });
(void)({ const Value t175851 = P14_76833; ({ const Value t175852[] = {({ const Value t175853[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_3203, undefined, t175853, uint32_t(4)); }), TX(2349), Value(0.5)}; invoke(t175851, NM(101), SITE(116055), t175852, uint32_t(3)); }); });
(void)({ const Value t175854 = P14_76833; ({ const Value t175855[] = {({ const Value t175856[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx_3204, undefined, t175856, uint32_t(4)); }), TX(2304), Value(0.75)}; invoke(t175854, NM(101), SITE(116056), t175855, uint32_t(3)); }); });
return undefined;
}
// back 105703
Value w12898(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76953 = c[0]; 
(void)({ const Value t176832[] = {P14_76953, ({ const Value t176833[] = {G.TROL_3273}; call(G.shell2_3209, undefined, t176833, uint32_t(1)); }), Value(function(w12899, "", 0, {P14_76953}, 2))}; call(G.inside7_3211, undefined, t176832, uint32_t(3)); });
for (Walk t176834(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t176834.next();) { Value x_76954 = t176834.now();
(void)({ const Value t176835[] = {P14_76953, ({ const Value t176836[] = {Value((num(x_76954) - 32.0)), Value(146.0), add(x_76954, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx_3204, undefined, t176836, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one5_3247, undefined, t176835, uint32_t(5)); });
}
for (Walk t176837(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t176837.next();) { Value x_76955 = t176837.now();
(void)({ const Value t176838 = P14_76953; ({ const Value t176839[] = {({ const Value t176840[] = {Value((num(x_76955) - 34.6)), Value(143.4), add(x_76955, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx_3204, undefined, t176840, uint32_t(5)); }), Value(1.6), TX(2349), Value(0.8)}; invoke(t176838, NM(330), SITE(116330), t176839, uint32_t(4)); }); });
}
(void)({ const Value t176841[] = {P14_76953, ({ const Value t176842[] = {Value((-106.0)), Value(146.0), Value(106.0), Value(248.0)}; call(G.bx_3204, undefined, t176842, uint32_t(4)); }), Value(function(w12900, "", 0, {P14_76953}, 2))}; call(G.inside7_3211, undefined, t176841, uint32_t(3)); });
for (Walk t176843(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t176843.next();) { Value x_76957 = t176843.now();
(void)({ const Value t176844 = P14_76953; ({ const Value t176845[] = {({ const Value t176846[] = {Value((num(x_76957) - 16.0)), Value(52.0), add(x_76957, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx_3204, undefined, t176846, uint32_t(5)); }), Value(0.9), TX(2349), Value(0.6)}; invoke(t176844, NM(330), SITE(116331), t176845, uint32_t(4)); }); });
}
(void)f4052(P14_76953, TX(23), Value(100.0), 122.0, 6.4, TX(1434), undefined);
(void)f4052(P14_76953, TX(1738), Value(84.0), 122.0, 5.0, TX(1434), undefined);
(void)({ const Value t176847 = P14_76953; ({ const Value t176848[] = {TX(2329), ({ const Value t176849[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov_3205, undefined, t176849, uint32_t(3)); })}; invoke(t176847, NM(383), SITE(116332), t176848, uint32_t(2)); }); });
(void)({ const Value t176850 = P14_76953; ({ const Value t176851[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t176850, NM(676), SITE(116333), t176851, uint32_t(4)); }); });
(void)({ const Value t176852 = P14_76953; ({ const Value t176853[] = {({ const Value t176854[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx_3204, undefined, t176854, uint32_t(5)); }), TX(2304)}; invoke(t176852, NM(101), SITE(116334), t176853, uint32_t(2)); }); });
(void)({ const Value t176855 = P14_76953; ({ const Value t176856[] = {TX(1432), ({ const Value t176857[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx_3204, undefined, t176857, uint32_t(5)); })}; invoke(t176855, NM(383), SITE(116335), t176856, uint32_t(2)); }); });
return undefined;
}
// rear 107499
Value w13036(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77311 = c[0]; 
(void)({ const Value t178632 = P14_77311; ({ const Value t178633[] = {({ const Value t178634[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx_3204, undefined, t178634, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t178632, NM(101), SITE(116886), t178633, uint32_t(2)); }); });
(void)({ const Value t178635[] = {P14_77311, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3314, undefined, t178635, uint32_t(4)); });
(void)({ const Value t178636[] = {P14_77311, Value(34.3), Value(117.0)}; call(G.mirrorglass_3315, undefined, t178636, uint32_t(3)); });
(void)({ const Value t178637[] = {P14_77311, Value(32.0), Value(17.0)}; call(G.tyre_3305, undefined, t178637, uint32_t(3)); });
(void)({ const Value t178638 = P14_77311; ({ const Value t178639[] = {TX(8262), Value(4.0), TX(2304), Value(1.0)}; invoke(t178638, NM(1710), SITE(116887), t178639, uint32_t(4)); }); });
(void)({ const Value t178640 = P14_77311; ({ const Value t178641[] = {({ const Value t178642[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov_3205, undefined, t178642, uint32_t(3)); }), TX(2317)}; invoke(t178640, NM(343), SITE(116888), t178641, uint32_t(2)); }); });
(void)({ const Value t178643[] = {P14_77311, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3306}; call(G.arm_3309, undefined, t178643, uint32_t(5)); });
(void)({ const Value t178644[] = {P14_77311, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_3306}; call(G.leg_3308, undefined, t178644, uint32_t(5)); });
(void)({ const Value t178645 = P14_77311; ({ const Value t178646[] = {({ const Value t178647[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov_3205, undefined, t178647, uint32_t(4)); }), TX(2317)}; invoke(t178645, NM(101), SITE(116889), t178646, uint32_t(2)); }); });
(void)({ const Value t178648 = P14_77311; ({ const Value t178649[] = {({ const Value t178650[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov_3205, undefined, t178650, uint32_t(4)); }), TX(1435)}; invoke(t178648, NM(101), SITE(116890), t178649, uint32_t(2)); }); });
(void)({ const Value t178651[] = {P14_77311, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_3306}; call(G.trunk2_3310, undefined, t178651, uint32_t(6)); });
(void)({ const Value t178652 = P14_77311; ({ const Value t178653[] = {TX(8263), Value(0.6), TX(1435), Value(0.7)}; invoke(t178652, NM(330), SITE(116891), t178653, uint32_t(4)); }); });
(void)({ const Value t178654 = P14_77311; ({ const Value t178655[] = {({ const Value t178656[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx_3204, undefined, t178656, uint32_t(5)); }), TX(2349), Value(0.4)}; invoke(t178654, NM(101), SITE(116892), t178655, uint32_t(3)); }); });
Value t_77312 = ({ const Value t178657[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_3203, undefined, t178657, uint32_t(4)); });
(void)({ const Value t178658 = P14_77311; ({ const Value t178659[] = {t_77312, TX(1457)}; invoke(t178658, NM(101), SITE(116893), t178659, uint32_t(2)); }); });
(void)({ const Value t178660 = P14_77311; ({ const Value t178661[] = {t_77312, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_3212, Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.25)})})}; invoke(t178660, NM(362), SITE(116894), t178661, uint32_t(4)); }); });
(void)({ const Value t178662 = P14_77311; ({ const Value t178663[] = {t_77312, Value(0.5), TX(2299), Value(0.7)}; invoke(t178662, NM(330), SITE(116895), t178663, uint32_t(4)); }); });
(void)({ const Value t178664 = P14_77311; ({ const Value t178665[] = {TX(23), ({ const Value t178666[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx_3204, undefined, t178666, uint32_t(5)); })}; invoke(t178664, NM(383), SITE(116896), t178665, uint32_t(2)); }); });
(void)({ const Value t178667 = P14_77311; ({ const Value t178668[] = {TX(1738), ({ const Value t178669[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov_3205, undefined, t178669, uint32_t(4)); })}; invoke(t178667, NM(383), SITE(116897), t178668, uint32_t(2)); }); });
(void)({ const Value t178670 = P14_77311; ({ const Value t178671[] = {TX(8264), Value(1.4), TX(2304), Value(1.0)}; invoke(t178670, NM(1710), SITE(116898), t178671, uint32_t(4)); }); });
(void)({ const Value t178672 = P14_77311; ({ const Value t178673[] = {({ const Value t178674[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3203, undefined, t178674, uint32_t(4)); }), TX(2304)}; invoke(t178672, NM(101), SITE(116899), t178673, uint32_t(2)); }); });
(void)({ const Value t178675 = P14_77311; ({ const Value t178676[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t178675, NM(676), SITE(116900), t178676, uint32_t(4)); }); });
(void)({ const Value t178677[] = {P14_77311, Value(150.0), TX(1457), Value(0.0), TX(2349)}; call(G.lid2_3311, undefined, t178677, uint32_t(5)); });
return undefined;
}
// lid 108414
Value w13094(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77466 = c[0]; 
(void)f4106(P14_77466);
(void)({ const Value t179781 = P14_77466; ({ const Value t179782[] = {({ const Value t179783[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3204, undefined, t179783, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t179781, NM(101), SITE(117267), t179782, uint32_t(3)); }); });
return undefined;
}
// first 108695
Value w13123(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77514 = c[0]; 
for (Walk t180076(listed({Value((-60.0)), Value(60.0)})); t180076.next();) { Value x_77515 = t180076.now();
(void)({ const Value t180077[] = {P14_77514, x_77515, Value(327.0)}; call(G.beacon2_3325, undefined, t180077, uint32_t(3)); });
}
return undefined;
}
// rear 110236
Value w13189(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77886 = c[0]; 
Value B8_77887 = ({ const Value t183176[] = {G.S52_3346, TX(8998)}; call(G.hull4_3335, undefined, t183176, uint32_t(2)); });
(void)({ const Value t183177 = P14_77886; ({ const Value t183178[] = {({ const Value t183179[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box4_3337, undefined, t183179, uint32_t(5)); }), TX(1427)}; invoke(t183177, NM(343), SITE(118411), t183178, uint32_t(2)); }); });
(void)({ const Value t183180 = P14_77886; ({ const Value t183181[] = {({ const Value t183182[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring3_3336, undefined, t183182, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t183180, NM(101), SITE(118412), t183181, uint32_t(2)); }); });
(void)({ const Value t183183 = P14_77886; ({ const Value t183184[] = {B8_77887}; invoke(t183183, NM(101), SITE(118413), t183184, uint32_t(1)); }); });
(void)({ const Value t183185[] = {P14_77886, B8_77887, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round10_3338, undefined, t183185, uint32_t(6)); });
(void)({ const Value t183186 = P14_77886; ({ const Value t183187[] = {({ const Value t183188[] = {TX(8999)}; call(G.s_3333, undefined, t183188, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.6), TX(1368), Value(0.12)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t183186, NM(1711), SITE(118414), t183187, uint32_t(4)); }); });
(void)({ const Value t183189 = P14_77886; ({ const Value t183190[] = {({ const Value t183191[] = {TX(9000)}; call(G.s_3333, undefined, t183191, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1648), Value(0.75)}), listed({Value(0.5), TX(1648), Value(0.5)}), listed({Value(1.0), TX(1648), Value(0.04)})})}; invoke(t183189, NM(1711), SITE(118415), t183190, uint32_t(4)); }); });
(void)({ const Value t183192 = P14_77886; ({ const Value t183193[] = {({ const Value t183194[] = {TX(9001)}; call(G.m_3334, undefined, t183194, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(1427), Value(0.15)}), listed({Value(0.6), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t183192, NM(362), SITE(118416), t183193, uint32_t(4)); }); });
(void)({ const Value t183195 = P14_77886; ({ const Value t183196[] = {({ const Value t183197[] = {TX(9002)}; call(G.s_3333, undefined, t183197, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t183195, NM(1710), SITE(118417), t183196, uint32_t(4)); }); });
(void)({ const Value t183198 = P14_77886; ({ const Value t183199[] = {({ const Value t183200[] = {TX(9003)}; call(G.s_3333, undefined, t183200, uint32_t(1)); })}; invoke(t183198, NM(343), SITE(118418), t183199, uint32_t(1)); }); });
(void)({ const Value t183201 = P14_77886; ({ const Value t183202[] = {({ const Value t183203[] = {TX(9003)}; call(G.s_3333, undefined, t183203, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.35)})})}; invoke(t183201, NM(1711), SITE(118419), t183202, uint32_t(4)); }); });
(void)({ const Value t183204 = P14_77886; ({ const Value t183205[] = {({ const Value t183206[] = {TX(9003)}; call(G.s_3333, undefined, t183206, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t183204, NM(1710), SITE(118420), t183205, uint32_t(4)); }); });
(void)({ const Value t183207 = P14_77886; ({ const Value t183208[] = {({ const Value t183209[] = {TX(9004)}; call(G.s_3333, undefined, t183209, uint32_t(1)); })}; invoke(t183207, NM(343), SITE(118421), t183208, uint32_t(1)); }); });
(void)({ const Value t183210 = P14_77886; ({ const Value t183211[] = {({ const Value t183212[] = {TX(9004)}; call(G.s_3333, undefined, t183212, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t183210, NM(1710), SITE(118422), t183211, uint32_t(4)); }); });
(void)({ const Value t183213 = P14_77886; ({ const Value t183214[] = {TX(9005), Value(0.8), TX(1427), Value(1.0)}; invoke(t183213, NM(1710), SITE(118423), t183214, uint32_t(4)); }); });
(void)({ const Value t183215 = P14_77886; ({ const Value t183216[] = {Value(24.6), Value(54.6), Value(4.0), Value(2.9)}; invoke(t183215, NM(257), SITE(118424), t183216, uint32_t(4)); }); });
(void)({ const Value t183217 = P14_77886; ({ const Value t183218[] = {({ const Value t183219[] = {TX(9006)}; call(G.m_3334, undefined, t183219, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t183217, NM(101), SITE(118425), t183218, uint32_t(2)); }); });
(void)({ const Value t183220 = P14_77886; ({ const Value t183221[] = {({ const Value t183222[] = {TX(9006)}; call(G.m_3334, undefined, t183222, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(1435), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t183220, NM(362), SITE(118426), t183221, uint32_t(4)); }); });
for (Walk t183223(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t183223.next();) { const Value t183224 = listOf(t183223.now()); Value a2_77891 = element(t183224, 0.0); Value b_77892 = element(t183224, 1.0); Value c2_77893 = element(t183224, 2.0); Value d_77894 = element(t183224, 3.0); Value w_77895 = element(t183224, 4.0);
{
(void)({ const Value t183225 = P14_77886; ({ const Value t183226[] = {glue({TX(2295), a2_77891, TX(25), b_77892, TX(2296), c2_77893, TX(25), d_77894}), w_77895, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t183225, NM(1710), SITE(118427), t183226, uint32_t(4)); }); });
(void)({ const Value t183227 = P14_77886; ({ const Value t183228[] = {glue({TX(2295), a2_77891, TX(25), add(b_77892, Value((num(w_77895) * 0.25))), TX(2296), c2_77893, TX(25), add(d_77894, Value((num(w_77895) * 0.25)))}), Value((num(w_77895) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t183227, NM(1710), SITE(118428), t183228, uint32_t(4)); }); });
}
}
(void)({ const Value t183229 = P14_77886; ({ const Value t183230[] = {({ const Value t183231[] = {TX(9007)}; call(G.m_3334, undefined, t183231, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t183229, NM(101), SITE(118429), t183230, uint32_t(2)); }); });
(void)({ const Value t183232 = P14_77886; ({ const Value t183233[] = {({ const Value t183234[] = {TX(9008)}; call(G.m_3334, undefined, t183234, uint32_t(1)); }), TX(1435)}; invoke(t183232, NM(101), SITE(118430), t183233, uint32_t(2)); }); });
(void)({ const Value t183235 = P14_77886; ({ const Value t183236[] = {({ const Value t183237[] = {TX(9009)}; call(G.s_3333, undefined, t183237, uint32_t(1)); }), TX(1435)}; invoke(t183235, NM(343), SITE(118431), t183236, uint32_t(2)); }); });
for (Walk t183238(listed({listed({Value(5.0), Value(32.6)}), listed({Value(26.0), Value(21.8)}), listed({Value(37.0), Value(20.6)})})); t183238.next();) { const Value t183239 = listOf(t183238.now()); Value x_77896 = element(t183239, 0.0); Value y_77897 = element(t183239, 1.0);
{
(void)({ const Value t183240 = P14_77886; ({ const Value t183241[] = {glue({TX(2295), x_77896, TX(9010), x_77896, TX(25), y_77897}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t183240, NM(1710), SITE(118432), t183241, uint32_t(4)); }); });
}
}
(void)({ const Value t183242 = P14_77886; ({ const Value t183243[] = {({ const Value t183244[] = {TX(9011)}; call(G.s_3333, undefined, t183244, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t183242, NM(330), SITE(118433), t183243, uint32_t(4)); }); });
(void)({ const Value t183245 = P14_77886; ({ const Value t183246[] = {({ const Value t183247[] = {TX(9012)}; call(G.m_3334, undefined, t183247, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t183245, NM(101), SITE(118434), t183246, uint32_t(2)); }); });
(void)({ const Value t183248 = P14_77886; ({ const Value t183249[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t183248, NM(650), SITE(118435), t183249, uint32_t(3)); }); });
(void)({ const Value t183250 = P14_77886; ({ const Value t183251[] = {({ const Value t183252[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box4_3337, undefined, t183252, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t183250, NM(1711), SITE(118436), t183251, uint32_t(4)); }); });
(void)({ const Value t183253 = P14_77886; ({ const Value t183254[] = {({ const Value t183255[] = {TX(9013)}; call(G.m_3334, undefined, t183255, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t183253, NM(101), SITE(118437), t183254, uint32_t(2)); }); });
(void)({ const Value t183256 = P14_77886; ({ const Value t183257[] = {({ const Value t183258[] = {TX(9013)}; call(G.m_3334, undefined, t183258, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t183256, NM(362), SITE(118438), t183257, uint32_t(4)); }); });
Value E2_77888 = ({ const Value t183259[] = {TX(9014)}; call(G.s_3333, undefined, t183259, uint32_t(1)); }); Value F6_77889 = ({ const Value t183260[] = {TX(9015)}; call(G.m_3334, undefined, t183260, uint32_t(1)); }); Value G14_77890 = ({ const Value t183261[] = {TX(9016)}; call(G.m_3334, undefined, t183261, uint32_t(1)); });
if (!truthy(get(get(P14_77886, NM(133), SITE(118439)), NM(955), SITE(118440)))) {
{
(void)({ const Value t183262 = P14_77886; ({ const Value t183263[] = {G14_77890, TX(1578)}; invoke(t183262, NM(101), SITE(118441), t183263, uint32_t(2)); }); });
(void)({ const Value t183264 = P14_77886; ({ const Value t183265[] = {G14_77890, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(1.0), TX(1435), Value(0.22)})})}; invoke(t183264, NM(362), SITE(118442), t183265, uint32_t(4)); }); });
(void)({ const Value t183266 = P14_77886; ({ const Value t183267[] = {({ const Value t183268[] = {TX(9017)}; call(G.m_3334, undefined, t183268, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t183266, NM(101), SITE(118443), t183267, uint32_t(2)); }); });
(void)({ const Value t183269 = P14_77886; ({ const Value t183270[] = {F6_77889, TX(1578)}; invoke(t183269, NM(101), SITE(118444), t183270, uint32_t(2)); }); });
(void)({ const Value t183271 = P14_77886; ({ const Value t183272[] = {F6_77889, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(1435), Value(0.28)}), listed({Value(1.0), TX(1435), Value(0.02)})})}; invoke(t183271, NM(362), SITE(118445), t183272, uint32_t(4)); }); });
(void)({ const Value t183273 = P14_77886; ({ const Value t183274[] = {TX(9018), Value(0.4), TX(2299), Value(0.6)}; invoke(t183273, NM(330), SITE(118446), t183274, uint32_t(4)); }); });
(void)({ const Value t183275 = P14_77886; ({ const Value t183276[] = {E2_77888}; invoke(t183275, NM(343), SITE(118447), t183276, uint32_t(1)); }); });
(void)({ const Value t183277 = P14_77886; ({ const Value t183278[] = {E2_77888, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t183277, NM(1711), SITE(118448), t183278, uint32_t(4)); }); });
(void)({ const Value t183279 = P14_77886; ({ const Value t183280[] = {E2_77888, Value(0.3), TX(2299), Value(0.7)}; invoke(t183279, NM(1710), SITE(118449), t183280, uint32_t(4)); }); });
}
}
(void)({ const Value t183281 = P14_77886; ({ const Value t183282[] = {({ const Value t183283[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box4_3337, undefined, t183283, uint32_t(5)); }), TX(1435)}; invoke(t183281, NM(101), SITE(118450), t183282, uint32_t(2)); }); });
(void)({ const Value t183284 = P14_77886; ({ const Value t183285[] = {TX(1432), ({ const Value t183286[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box4_3337, undefined, t183286, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t183284, NM(383), SITE(118451), t183285, uint32_t(3)); }); });
{ double y_77898 = 47.2;
for (; (y_77898 < 51.0); (void)(y_77898 = (y_77898 + 1.1))) {
{ double x_77899 = (-4.0);
for (; (x_77899 < 4.2); (void)(x_77899 = (x_77899 + 1.1))) {
(void)({ const Value t183289 = P14_77886; ({ const Value t183290[] = {({ const Value t183291[] = {Value(x_77899), Value(y_77898), Value(0.32)}; call(G.ring3_3336, undefined, t183291, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t183289, NM(101), SITE(118452), t183290, uint32_t(3)); }); });
} }
} }
(void)({ const Value t183292 = P14_77886; ({ const Value t183293[] = {({ const Value t183294[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box4_3337, undefined, t183294, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t183292, NM(101), SITE(118453), t183293, uint32_t(2)); }); });
return undefined;
}
// flip2 111016
Value w13217(const Call& c) { (void)c;     Value a2_78120 = c[0]; 
return ({ const Value t184729 = ({ const Value t184727 = a2_78120; ({ const Value t184728[] = {Value(function(w13218, "", 1, {}, 2))}; invoke(t184727, NM(41), SITE(118949), t184728, uint32_t(1)); }); }); invoke(t184729, NM(160), SITE(118950), nullptr, uint32_t(0)); });
}
// bonnet 115195
Value w13422(const Call& c) { (void)c;     Value P14_79207 = c[0]; 
Value d_79208 = TX(10792);
(void)({ const Value t192563 = P14_79207; ({ const Value t192564[] = {d_79208, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.7), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t192563, NM(362), SITE(121757), t192564, uint32_t(4)); }); });
(void)({ const Value t192565 = P14_79207; ({ const Value t192566[] = {TX(10793), Value(0.5), TX(2299), Value(0.5)}; invoke(t192565, NM(330), SITE(121758), t192566, uint32_t(4)); }); });
(void)({ const Value t192567 = P14_79207; ({ const Value t192568[] = {TX(10794), Value(0.5), TX(2299), Value(0.5)}; invoke(t192567, NM(330), SITE(121759), t192568, uint32_t(4)); }); });
return undefined;
}
// horn 116810
Value w13480(const Call& c) { (void)c;     Value P14_79561 = c[0]; Value x_79562 = c[1]; Value y02_79563 = c[2]; Value y12_79564 = c[3]; Value t195331 = c[4]; if (t195331.undef()) t195331 = Value(2.6); Value w_79565 = t195331; 
double m3_79566 = (num(add(y02_79563, y12_79564)) / 2.0); Value d_79567 = glue({TX(2295), x_79562, TX(25), y12_79564, TX(2312), add(x_79562, Value((num(w_79565) * 0.7))), TX(25), y12_79564, TX(335), add(x_79562, w_79565), TX(25), Value((m3_79566 + 4.0)), TX(335), add(x_79562, w_79565), TX(25), Value(m3_79566), TX(2312), add(x_79562, w_79565), TX(25), Value((m3_79566 - 5.0)), TX(335), add(x_79562, Value((num(w_79565) * 0.7))), TX(25), y02_79563, TX(335), x_79562, TX(25), y02_79563, TX(2312), Value((num(x_79562) - (num(w_79565) * 0.7))), TX(25), y02_79563, TX(335), Value((num(x_79562) - num(w_79565))), TX(25), Value((m3_79566 - 5.0)), TX(335), Value((num(x_79562) - num(w_79565))), TX(25), Value(m3_79566), TX(2312), Value((num(x_79562) - num(w_79565))), TX(25), Value((m3_79566 + 4.0)), TX(335), Value((num(x_79562) - (num(w_79565) * 0.7))), TX(25), y12_79564, TX(335), x_79562, TX(25), y12_79564, TX(2297)});
(void)({ const Value t195332 = P14_79561; ({ const Value t195333[] = {d_79567, TX(1434)}; invoke(t195332, NM(343), SITE(122818), t195333, uint32_t(2)); }); });
(void)({ const Value t195334 = P14_79561; ({ const Value t195335[] = {d_79567, Value(0.4), TX(2299), Value(0.75)}; invoke(t195334, NM(1710), SITE(122819), t195335, uint32_t(4)); }); });
(void)({ const Value t195336 = P14_79561; ({ const Value t195337[] = {glue({TX(2295), Value((num(x_79562) - (num(w_79565) * 0.3))), TX(25), add(y02_79563, Value(2.0)), TX(2296), Value((num(x_79562) - (num(w_79565) * 0.3))), TX(25), Value((num(y12_79564) - 2.0))}), Value(0.7), TX(1578), Value(0.75)}; invoke(t195336, NM(1710), SITE(122820), t195337, uint32_t(4)); }); });
(void)({ const Value t195338 = P14_79561; ({ const Value t195339[] = {glue({TX(2295), add(x_79562, Value((num(w_79565) * 0.5))), TX(25), add(y02_79563, Value(3.0)), TX(2296), add(x_79562, Value((num(w_79565) * 0.5))), TX(25), Value((num(y12_79564) - 3.0))}), Value(0.6), TX(2318), Value(0.7)}; invoke(t195338, NM(1710), SITE(122821), t195339, uint32_t(4)); }); });
return undefined;
}
// bonnet 120038
Value w13590(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80369 = c[0]; 
Value N8_80370 = ({ const Value t201338[] = {TX(12514)}; call(G.shut_3360, undefined, t201338, uint32_t(1)); });
(void)({ const Value t201339 = P14_80369; ({ const Value t201340[] = {N8_80370, TX(1457)}; invoke(t201339, NM(101), SITE(125019), t201340, uint32_t(2)); }); });
(void)({ const Value t201341 = P14_80369; ({ const Value t201342[] = {N8_80370, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.5), TX(1435), Value(0.06)}), listed({Value(1.0), TX(1578), Value(0.36)})})}; invoke(t201341, NM(362), SITE(125020), t201342, uint32_t(4)); }); });
(void)({ const Value t201343 = P14_80369; ({ const Value t201344[] = {({ const Value t201345[] = {TX(12515)}; call(G.run4_3361, undefined, t201345, uint32_t(1)); }), Value(0.35), TX(1435), Value(0.5)}; invoke(t201343, NM(330), SITE(125021), t201344, uint32_t(4)); }); });
for (Walk t201346(listed({Value((-92.0)), Value(32.0)})); t201346.next();) { Value x_80371 = t201346.now();
{
(void)({ const Value t201347 = P14_80369; ({ const Value t201348[] = {({ const Value t201349[] = {glue({Value((num(x_80371) - 14.0)), TX(8807), Value((num(x_80371) - 8.0)), TX(12516), x_80371, TX(12517), add(x_80371, Value(8.0)), TX(12518), add(x_80371, Value(12.0)), TX(12519)})}; call(G.shut_3360, undefined, t201349, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t201347, NM(362), SITE(125022), t201348, uint32_t(4)); }); });
{ double i_80372 = 0.0;
for (; (i_80372 < 4.0); (i_80372 = (i_80372 + 1.0))) {
(void)({ const Value t201351 = P14_80369; ({ const Value t201352[] = {glue({TX(2295), Value((num(x_80371) - 7.0)), TX(25), Value(((-15.2) - (i_80372 * 1.1))), TX(2296), add(x_80371, Value(7.0)), TX(25), Value(((-15.4) - (i_80372 * 1.1)))}), Value(0.4), TX(1435), Value(0.55)}; invoke(t201351, NM(330), SITE(125023), t201352, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t201353 = P14_80369; ({ const Value t201354[] = {TX(12520), Value(1.1), TX(1435), Value(1.0)}; invoke(t201353, NM(330), SITE(125024), t201354, uint32_t(4)); }); });
(void)({ const Value t201355 = P14_80369; ({ const Value t201356[] = {TX(12521), Value(0.3), TX(2318), Value(0.5)}; invoke(t201355, NM(330), SITE(125025), t201356, uint32_t(4)); }); });
return undefined;
}
// from2 120944
Value w13677(const Call& c) { Globals& G = *now_; (void)c;     Value n3_80863 = c[0]; 
(void)(G.ids_3544 = n3_80863);
return undefined;
}
// function 121002
Value w13687(const Call& c) { (void)c;   const Value set7_80892 = c.fn->held_()[0];  Value l_80895 = c[0]; 
return Value(({ Value t202921 = get(l_80895, NM(1), SITE(125458)); equal(t202921, get(set7_80892, NM(287), SITE(125459))); }));
}
// at11 121484
Value f13730(Value q2_81070, Value e_81064) { 
return listed({Value(({ Value t203655 = get(q2_81070, NM(0), SITE(126244)); (num(t203655) - num(element(e_81064, 0.0))); })), Value(({ Value t203656 = get(q2_81070, NM(33), SITE(126245)); (num(t203656) - num(element(e_81064, 1.0))); })), Value(({ Value t203657 = get(q2_81070, NM(298), SITE(126246)); (num(t203657) - num(element(e_81064, 2.0))); }))});
}
// unlit 121568
Value w13735(const Call& c) { (void)c;     Value o_81093 = c[0]; 
return Value((equal(get(o_81093, NM(829), SITE(126252)), Value(1.0)) || equal(get(o_81093, NM(829), SITE(126253)), Value(true))));
}
// canAhead 121951
Value w13780(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can3_3584, null)) {
{
(void)({ const Value t204394 = G.GL2_2245; invoke(t204394, NM(622), SITE(126916), nullptr, uint32_t(0)); });
(void)(G.can3_3584 = Value(!!truthy(get(G.GL2_2245, NM(668), SITE(126917)))));
}
}
return G.can3_3584;
}
// function 122454
Value w13831(const Call& c) { (void)c;     Value i_81652 = c[0]; 
return ({ Value t205405; t205405 = ({ const Value t205406 = i_81652; if (t205406.none()) goto L205404; get(t205406, NM(559), SITE(127820)); }); L205404: t205405; });
}
// function 122633
Value w13844(const Call& c) { (void)c;     Value l2_81780 = c[0]; 
return Value((equal(get(l2_81780, NM(9), SITE(128184)), TX(318)) || equal(get(l2_81780, NM(9), SITE(128185)), TX(1502))));
}
// v 122735
Value w13860(const Call& c) { (void)c;     Value t_81842 = c[0]; 
return ({ const Value t205879 = get(t_81842, NM(2436), SITE(128288)); !t205879.none() ? t205879 : Value(20.0); });
}
// live 123645
Value w13956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_82364 = c[0]; Value t_82365 = c[1]; Value dt_82366 = c[2]; Value t206888 = c[3]; if (t206888.undef()) t206888 = Value(object()); const Value t206889 = t206888; needObject(t206889); Value hour_82367 = get(t206889, NM(292), SITE(129193)); Value kc_82368 = get(t206889, NM(3119), SITE(129194)); Value k_82369 = get(t206889, NM(88), SITE(129195)); Value only2_82370 = get(t206889, NM(418), SITE(129196)); Value hid_82371 = get(t206889, NM(1590), SITE(129197)); 
Value p_82372 = get(self, NM(702), SITE(129198));
(void)({ const Value t206890 = x_82364; set(p_82372, NM(0), t206890, SITE(129199)); t206890; });
(void)({ const Value t206891 = k_82369; set(p_82372, NM(88), t206891, SITE(129200)); t206891; });
(void)({ const Value t206892 = kc_82368; set(p_82372, NM(3119), t206892, SITE(129201)); t206892; });
(void)({ const Value t206896 = ({ const Value t206895 = hour_82367; !t206895.none() ? t206895 : ({ const Value t206893 = Value(function(w13957, "", 1, {}, 2)); ({ const Value t206894[] = {construct(global(NM(625), SITE(129202)), nullptr, uint32_t(0))}; call(t206893, undefined, t206894, uint32_t(1)); }); }); }); set(self, NM(292), t206896, SITE(129203)); t206896; });
if ((equal(only2_82370, ({ 0.0; undefined; })) || !truthy(only2_82370))) {
(void)({ const Value t206897 = self; ({ const Value t206898[] = {t_82365, dt_82366}; invoke(t206897, NM(512), SITE(129204), t206898, uint32_t(2)); }); });
}
Value on13_82373 = ({ const Value t206899[] = {t_82365}; call(G.lit5_3629, undefined, t206899, uint32_t(1)); });
for (Walk t206900(get(self, NM(97), SITE(129205))); t206900.next();) { Value c2_82375 = t206900.now();
{
if (truthy(({ const bool t206906 = (({ bool t206901 = !!truthy(get(c2_82375, NM(650), SITE(129206))); !(t206901 == !!truthy(only2_82370)); }) || (!truthy(get(c2_82375, NM(1197), SITE(129207))) && !equal(get(c2_82375, NM(88), SITE(129208)), TX(12707)))); t206906 ? Value(t206906) : ({ Value t206903; t206903 = ({ const Value t206904 = hid_82371; if (t206904.none()) goto L206902; ({ const Value t206905[] = {c2_82375}; call(t206904, undefined, t206905, uint32_t(1)); }); }); L206902: t206903; }); }))) {
continue;
}
if (equal(get(c2_82375, NM(88), SITE(129209)), TX(12706))) {
{
if (truthy(get(c2_82375, NM(650), SITE(129210)))) {
{
(void)({ const Value t206907 = p_82372; ({ const Value t206908[] = {Value(({ Value t206909 = get(c2_82375, NM(0), SITE(129211)); (num(t206909) - (num(get(c2_82375, NM(32), SITE(129212))) / 2.0)); })), Value(({ Value t206910 = get(c2_82375, NM(367), SITE(129213)); (num(t206910) - (num(get(c2_82375, NM(103), SITE(129214))) / 2.0)); })), get(c2_82375, NM(32), SITE(129215)), get(c2_82375, NM(103), SITE(129216)), Value(0.5), (truthy(on13_82373) ? element(get(c2_82375, NM(1197), SITE(129217)), 1.0) : element(get(c2_82375, NM(1197), SITE(129218)), 0.0))}; invoke(t206907, NM(259), SITE(129219), t206908, uint32_t(6)); }); });
}
}
if (!truthy(on13_82373)) {
continue;
}
(void)({ const Value t206911 = x_82364; invoke(t206911, NM(54), SITE(129220), nullptr, uint32_t(0)); });
(void)({ const Value t206912 = x_82364; ({ const Value t206913[] = {get(c2_82375, NM(0), SITE(129221)), get(c2_82375, NM(367), SITE(129222))}; invoke(t206912, NM(120), SITE(129223), t206913, uint32_t(2)); }); });
(void)({ const Value t206914 = c2_82375; ({ const Value t206915[] = {p_82372, get(self, NM(321), SITE(129224)), t_82365, c2_82375, self}; invoke(t206914, NM(84), SITE(129225), t206915, uint32_t(5)); }); });
(void)({ const Value t206916 = x_82364; invoke(t206916, NM(61), SITE(129226), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_82375, NM(88), SITE(129227)), TX(12707))) {
{
if (truthy(on13_82373)) {
(void)({ const Value t206917 = self; ({ const Value t206918[] = {p_82372, c2_82375}; invoke(t206917, NM(2454), SITE(129228), t206918, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_82375, NM(88), SITE(129229)), TX(12669))) {
{
Value h4_82376 = get(self, NM(292), SITE(129230)); double a2_82377 = (({ double t206919 = (Jmod(num(h4_82376), 12.0) / 12.0); (t206919 * G.TAU55_3590); }) - (M_PI / 2.0)); double b_82378 = (({ double t206920 = Jmod(num(h4_82376), 1.0); (t206920 * G.TAU55_3590); }) - (M_PI / 2.0));
for (Walk t206921(listed({listed({Value(a2_82377), Value(0.5), Value(0.1)}), listed({Value(b_82378), Value(0.78), Value(0.07)})})); t206921.next();) { const Value t206922 = listOf(t206921.now()); Value q2_82379 = element(t206922, 0.0); Value l_82380 = element(t206922, 1.0); Value w_82381 = element(t206922, 2.0);
(void)({ const Value t206923 = p_82372; ({ const Value t206924[] = {element(get(c2_82375, NM(1197), SITE(129231)), 0.0), Value(({ double t206925 = (num(get(c2_82375, NM(313), SITE(129232))) * num(w_82381)); Jmax(t206925, (1.2 / num(kc_82368))); })), get(c2_82375, NM(0), SITE(129233)), get(c2_82375, NM(367), SITE(129234)), ({ Value t206926 = get(c2_82375, NM(0), SITE(129235)); add(t206926, Value(((std::cos(num(q2_82379)) * num(get(c2_82375, NM(313), SITE(129236)))) * num(l_82380)))); }), ({ Value t206927 = get(c2_82375, NM(367), SITE(129237)); add(t206927, Value(((std::sin(num(q2_82379)) * num(get(c2_82375, NM(313), SITE(129238)))) * num(l_82380)))); })}; invoke(t206923, NM(92), SITE(129239), t206924, uint32_t(6)); }); });
}
(void)({ const Value t206928 = p_82372; ({ const Value t206929[] = {get(c2_82375, NM(0), SITE(129240)), get(c2_82375, NM(367), SITE(129241)), Value((num(get(c2_82375, NM(313), SITE(129242))) * 0.1)), element(get(c2_82375, NM(1197), SITE(129243)), 1.0)}; invoke(t206928, NM(130), SITE(129244), t206929, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_82375, NM(3133), SITE(129245)))) {
(void)({ const Value t206930 = self; ({ const Value t206931[] = {p_82372, c2_82375}; invoke(t206930, NM(3133), SITE(129246), t206931, uint32_t(2)); }); });
}
if (truthy(({ const Value t206932 = get(c2_82375, NM(395), SITE(129247)); !truthy(t206932) ? t206932 : on13_82373; }))) {
(void)({ const Value t206933 = self; ({ const Value t206934[] = {p_82372, get(c2_82375, NM(395), SITE(129248))}; invoke(t206933, NM(2454), SITE(129249), t206934, uint32_t(2)); }); });
}
if (truthy(({ const Value t206935 = get(c2_82375, NM(1800), SITE(129250)); !truthy(t206935) ? t206935 : on13_82373; }))) {
{
(void)({ const Value t206936 = p_82372; ({ const Value t206937[] = {({ Value t206938 = get(c2_82375, NM(0), SITE(129251)); add(t206938, Value((num(get(c2_82375, NM(313), SITE(129252))) * 0.12))); }), ({ Value t206939 = get(c2_82375, NM(367), SITE(129253)); add(t206939, Value((num(get(c2_82375, NM(313), SITE(129254))) * 0.16))); }), Value((num(get(c2_82375, NM(313), SITE(129255))) * 0.44)), Value((num(get(c2_82375, NM(313), SITE(129256))) * 0.46)), Value(0.3), TX(5473)}; invoke(t206936, NM(259), SITE(129257), t206937, uint32_t(6)); }); });
(void)({ const Value t206940 = p_82372; ({ const Value t206941[] = {get(get(self, NM(321), SITE(129258)), NM(57), SITE(129259)), ({ Value t206942 = get(c2_82375, NM(0), SITE(129260)); add(t206942, Value((num(get(c2_82375, NM(313), SITE(129261))) * 0.34))); }), ({ Value t206943 = get(c2_82375, NM(367), SITE(129262)); add(t206943, Value((num(get(c2_82375, NM(313), SITE(129263))) * 0.39))); }), Value((num(get(c2_82375, NM(313), SITE(129264))) * 0.32)), (equal(get(self, NM(907), SITE(129265)), Value(2.0)) ? TX(12739) : TX(403)), G.WIDE10_3600}; invoke(t206940, NM(2379), SITE(129266), t206941, uint32_t(6)); }); });
}
}
if (truthy(get(c2_82375, NM(259), SITE(129267)))) {
{
(void)({ const Value t206944 = x_82364; invoke(t206944, NM(54), SITE(129268), nullptr, uint32_t(0)); });
(void)({ const Value t206945 = x_82364; invoke(t206945, NM(148), SITE(129269), nullptr, uint32_t(0)); });
(void)({ const Value t206946 = x_82364; ({ const Value t206947[] = {Value((({ Value t206948 = get(c2_82375, NM(0), SITE(129270)); (num(t206948) - (num(element(get(c2_82375, NM(259), SITE(129271)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t206949 = get(c2_82375, NM(367), SITE(129272)); (num(t206949) - (num(element(get(c2_82375, NM(259), SITE(129273)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_82375, NM(259), SITE(129274)), 0.0)) - 0.4)), Value((num(element(get(c2_82375, NM(259), SITE(129275)), 1.0)) - 0.4))}; invoke(t206946, NM(391), SITE(129276), t206947, uint32_t(4)); }); });
(void)({ const Value t206950 = x_82364; invoke(t206950, NM(414), SITE(129277), nullptr, uint32_t(0)); });
(void)({ const Value t206951 = self; ({ const Value t206952[] = {p_82372, c2_82375, element(get(c2_82375, NM(1197), SITE(129278)), 0.0), ({ const Value t206953 = self; ({ const Value t206954[] = {c2_82375, get(c2_82375, NM(3120), SITE(129279))}; invoke(t206953, NM(3128), SITE(129280), t206954, uint32_t(2)); }); })}; invoke(t206951, NM(1475), SITE(129281), t206952, uint32_t(4)); }); });
(void)({ const Value t206955 = x_82364; invoke(t206955, NM(61), SITE(129282), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t206956 = self; ({ const Value t206957[] = {p_82372, c2_82375, element(get(c2_82375, NM(1197), SITE(129283)), 0.0), ({ const Value t206958 = self; ({ const Value t206959[] = {c2_82375, get(c2_82375, NM(3120), SITE(129284))}; invoke(t206958, NM(3128), SITE(129285), t206959, uint32_t(2)); }); })}; invoke(t206956, NM(1475), SITE(129286), t206957, uint32_t(4)); }); });
if (!equal(get(c2_82375, NM(1052), SITE(129287)), Value(0.0))) {
{
double q2_82382 = ({ Value t206961 = get(c2_82375, NM(313), SITE(129288)); (num(t206961) * num(({ const Value t206960 = get(c2_82375, NM(1052), SITE(129289)); truthy(t206960) ? t206960 : Value((truthy(get(c2_82375, NM(1852), SITE(129290))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t206962 = p_82372; ({ const Value t206963[] = {({ Value t206964 = get(c2_82375, NM(0), SITE(129291)); add(t206964, element(get(c2_82375, NM(829), SITE(129292)), 0.0)); }), ({ Value t206965 = get(c2_82375, NM(367), SITE(129293)); add(t206965, element(get(c2_82375, NM(829), SITE(129294)), 1.0)); }), Value(q2_82382), element(get(c2_82375, NM(1197), SITE(129295)), 1.0)}; invoke(t206962, NM(130), SITE(129296), t206963, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// roll 123849
Value w13992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_82542 = c[0]; Value t207227 = c[1]; if (t207227.undef()) t207227 = Value(4.0); Value h4_82543 = t207227; Value t207228 = c[2]; if (t207228.undef()) t207228 = Value(0.75); Value a2_82544 = t207228; 
(void)({ const Value t207229 = self; ({ const Value t207230[] = {({ const Value t207231 = self; ({ const Value t207232[] = {Value(0.0), h4_82543}; invoke(t207231, NM(1183), SITE(129448), t207232, uint32_t(2)); }); }), listed({listed({Value(0.0), col_82542, Value(0.0)}), listed({Value(0.55), col_82542, Value((num(a2_82544) * 0.35))}), listed({Value(1.0), col_82542, a2_82544})})}; invoke(t207229, NM(362), SITE(129449), t207230, uint32_t(2)); }); });
return undefined;
}
// door 124064
Value w14021(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82674 = c[0]; 
(void)({ const Value t207592 = D9_82674; ({ const Value t207593[] = {TX(12747), Value(0.4), TX(1435), Value(0.7)}; invoke(t207592, NM(330), SITE(129655), t207593, uint32_t(4)); }); });
Value I2_82675 = TX(12762);
(void)({ const Value t207594 = D9_82674; ({ const Value t207595[] = {I2_82675, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t207594, NM(101), SITE(129656), t207595, uint32_t(2)); }); });
(void)({ const Value t207596 = D9_82674; ({ const Value t207597[] = {I2_82675, listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.08)})})}; invoke(t207596, NM(362), SITE(129657), t207597, uint32_t(2)); }); });
(void)({ const Value t207598 = D9_82674; ({ const Value t207599[] = {I2_82675, Value(0.4), TX(1435), Value(0.7)}; invoke(t207598, NM(450), SITE(129658), t207599, uint32_t(4)); }); });
(void)({ const Value t207600 = D9_82674; ({ const Value t207601[] = {({ const Value t207602 = D9_82674; ({ const Value t207603[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t207602, NM(259), SITE(129659), t207603, uint32_t(5)); }); }), TX(1435)}; invoke(t207600, NM(101), SITE(129660), t207601, uint32_t(2)); }); });
(void)({ const Value t207604 = D9_82674; ({ const Value t207605[] = {({ const Value t207606 = D9_82674; ({ const Value t207607[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t207606, NM(259), SITE(129661), t207607, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.2)}; invoke(t207604, NM(101), SITE(129662), t207605, uint32_t(4)); }); });
(void)({ const Value t207608 = D9_82674; ({ const Value t207609[] = {TX(12763), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t207608, NM(101), SITE(129663), t207609, uint32_t(4)); }); });
(void)({ const Value t207610 = D9_82674; ({ const Value t207611[] = {TX(12764), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t207610, NM(330), SITE(129664), t207611, uint32_t(5)); }); });
(void)({ const Value t207612 = D9_82674; ({ const Value t207613[] = {({ const Value t207614 = D9_82674; ({ const Value t207615[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t207614, NM(259), SITE(129665), t207615, uint32_t(5)); }); }), TX(1435), Value(0.9), Value(5.4)}; invoke(t207612, NM(101), SITE(129666), t207613, uint32_t(4)); }); });
(void)({ const Value t207616[] = {D9_82674, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_3639, undefined, t207616, uint32_t(4)); });
return undefined;
}
// function 125461
Value w14111(const Call& c) { (void)c;      
return undefined;
}
// size 125464
Value w14112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_82950 = c[0]; 
Value s2_82951 = get(self, NM(283), SITE(130479));
(void)(px3_82950 = Value(Jround(num(px3_82950))));
if (({ Value t209297 = get(s2_82951, NM(32), SITE(130480)); !equal(t209297, px3_82950); })) {
{
(void)({ const Value t209299 = ({ const Value t209298 = px3_82950; set(s2_82951, NM(103), t209298, SITE(130481)); t209298; }); set(s2_82951, NM(32), t209299, SITE(130482)); t209299; });
(void)({ const double t209300 = 1.0; set(s2_82951, NM(285), Value(t209300), SITE(130483)); t209300; });
(void)({ const bool t209301 = true; set(s2_82951, NM(2228), Value(t209301), SITE(130484)); t209301; });
}
}
return undefined;
}
// spud 125986
Value w14172(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_3776;
}
// function 126729
Value w14305(const Call& c) { (void)c;     Value p3_83448 = c[0]; 
return ({ const Value t210547 = p3_83448; ({ const Value t210548[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(13091), Value(0.0)}; invoke(t210547, NM(284), SITE(131382), t210548, uint32_t(6)); }); });
}
// function 127383
Value w14396(const Call& c) { (void)c;     Value q2_83706 = c[0]; 
return Value(({ Value t211199 = get(q2_83706, NM(1151), SITE(131758)); less(t211199, get(q2_83706, NM(848), SITE(131759)), 0); }));
}
// clap 127760
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value o_83892 = c[0]; Value u_83893 = c[1]; 
(void)({ const Value t211492[] = {o_83892, Value(G.STAND2_3823), Value((-2.0)), Value((-6.0)), TX(13227), TX(13227)}; call(G.pose2_3839, undefined, t211492, uint32_t(6)); });
double s2_83894 = (std::fabs(std::sin(((num(u_83893) * G.TAU60_3798) * 1.9))) * 0.1);
(void)({ const Value t211493 = o_83892; const Value t211494 = Value(10.0); const Value t211495 = element(t211493, t211494); const Value t211496 = add(t211495, Value(s2_83894)); put(t211493, t211494, t211496); t211496; });
(void)({ const Value t211497 = o_83892; const Value t211498 = Value(12.0); const Value t211499 = element(t211497, t211498); const double t211500 = (num(t211499) - s2_83894); put(t211497, t211498, Value(t211500)); t211500; });
return undefined;
}
// constructor 127834
Value w14446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_83925 = c[0]; Value x_83926 = c[1]; Value layer_83927 = c[2]; 
(void)({ const Value t211590 = ({ const Value t211589 = element(G.LOOKS3_3843, what_83925); set(self, NM(808), t211589, SITE(131886)); t211589; }); set(self, NM(494), t211590, SITE(131887)); t211590; });
(void)({ const Value t211591 = what_83925; set(self, NM(286), t211591, SITE(131888)); t211591; });
(void)({ const Value t211593 = ({ const Value t211592[] = {Value((G.N7_3836 + 1.0))}; construct(global(NM(624), SITE(131889)), t211592, uint32_t(1)); }); set(self, NM(283), t211593, SITE(131890)); t211593; });
(void)({ const Value t211595 = ({ const Value t211594[] = {Value((G.N7_3836 + 1.0))}; construct(global(NM(624), SITE(131891)), t211594, uint32_t(1)); }); set(self, NM(133), t211595, SITE(131892)); t211595; });
(void)({ const Value t211597 = ({ const Value t211596[] = {Value((G.N7_3836 + 1.0))}; construct(global(NM(624), SITE(131893)), t211596, uint32_t(1)); }); set(self, NM(304), t211597, SITE(131894)); t211597; });
(void)({ const Value t211598 = x_83926; set(self, NM(0), t211598, SITE(131895)); t211598; });
(void)({ const double t211599 = 0.0; set(self, NM(33), Value(t211599), SITE(131896)); t211599; });
(void)({ const double t211600 = 0.0; set(self, NM(117), Value(t211600), SITE(131897)); t211600; });
(void)({ const Value t211601 = layer_83927; set(self, NM(2407), t211601, SITE(131898)); t211601; });
(void)({ const Value t211602 = TX(26); set(self, NM(10), t211602, SITE(131899)); t211602; });
(void)({ const bool t211603 = true; set(self, NM(1024), Value(t211603), SITE(131900)); t211603; });
(void)({ const Value t211604 = Value(array()); set(self, NM(659), t211604, SITE(131901)); t211604; });
(void)({ const double t211605 = (-1.0); set(self, NM(88), Value(t211605), SITE(131902)); t211605; });
(void)({ const double t211607 = ({ const double t211606 = 0.0; set(self, NM(1151), Value(t211606), SITE(131903)); t211606; }); set(self, NM(89), Value(t211607), SITE(131904)); t211607; });
(void)({ const bool t211608 = false; set(self, NM(834), Value(t211608), SITE(131905)); t211608; });
(void)({ const double t211610 = ({ const double t211609 = 0.0; set(self, NM(958), Value(t211609), SITE(131906)); t211609; }); set(self, NM(3169), Value(t211610), SITE(131907)); t211610; });
(void)({ const double t211612 = ({ const double t211611 = 0.0; set(self, NM(1732), Value(t211611), SITE(131908)); t211611; }); set(self, NM(1736), Value(t211612), SITE(131909)); t211612; });
(void)({ const Value t211613 = G.DO_3841; ({ const Value t211614[] = {get(self, NM(283), SITE(131910)), Value(0.0)}; invoke(t211613, NM(95), SITE(131911), t211614, uint32_t(2)); }); });
return self;
}
// wipe 128407
Value w14473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t211901 = 0.0; set(self, NM(29), Value(t211901), SITE(132191)); t211901; });
(void)({ const Value t211902 = get(self, NM(1130), SITE(132192)); ({ const Value t211903[] = {Value(0.0)}; invoke(t211902, NM(74), SITE(132193), t211903, uint32_t(1)); }); });
return undefined;
}
// function 129926
Value w14571(const Call& c) { (void)c;     Value h4_84791 = c[0]; 
return h4_84791;
}
// pulledUp 132631
Value w14821(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_85930 = c[0]; 
Value n3_85931 = get(self, NM(916), SITE(137898));
if (truthy(get(n3_85931, NM(832), SITE(137899)))) {
return undefined;
}
if ((less(left_85930, Value(8.0), 0) && !truthy(get(n3_85931, NM(3364), SITE(137900))))) {
{
(void)({ const bool t218016 = true; set(n3_85931, NM(3364), Value(t218016), SITE(137901)); t218016; });
if (less(left_85930, Value(3.0), 0)) {
(void)({ const Value t218017 = self; ({ const Value t218018[] = {Value(2.0), TX(13473), made(SHAPE(2062), {Value(0.7)})}; invoke(t218017, NM(2576), SITE(137902), t218018, uint32_t(3)); }); });
} else {
(void)({ const Value t218019 = self; ({ const Value t218020[] = {Value(0.8), Value(2.0), listed({TX(13473), TX(742), TX(13460)}), made(SHAPE(2062), {Value(0.5)})}; invoke(t218019, NM(3345), SITE(137903), t218020, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t218022 = ({ const Value t218021 = get(n3_85931, NM(930), SITE(137904)); truthy(t218021) ? t218021 : get(n3_85931, NM(1820), SITE(137905)); }); !truthy(t218022) ? t218022 : Value(!truthy(get(n3_85931, NM(1219), SITE(137906)))); }))) {
return ({ const Value t218023 = self; invoke(t218023, NM(3355), SITE(137907), nullptr, uint32_t(0)); });
}
(void)({ const Value t218024 = self; ({ const Value t218025[] = {Value(0.25), Value(1.0), listed({TX(985), TX(1233)}), made(SHAPE(2067), {Value(0.15), Value(0.6)})}; invoke(t218024, NM(3345), SITE(137908), t218025, uint32_t(4)); }); });
return undefined;
}
// work 133213
Value w14897(const Call& c) { Globals& G = *now_; (void)c;     Value e_86192 = c[0]; 
return Value(({ double t219011 = (equal(get(e_86192, NM(1789), SITE(138868)), Value(6.0)) ? (0.35 * num(({ const Value t219004[] = {e_86192, Value(8.0), Value(13.0)}; call(G.hours_3970, undefined, t219004, uint32_t(3)); }))) : ({ Value t219009 = ({ const Value t219005[] = {e_86192}; call(G.week_3971, undefined, t219005, uint32_t(1)); }); (num(t219009) * num(({ Value t219008 = ({ const Value t219006[] = {e_86192, Value(7.2), Value(11.9)}; call(G.hours_3970, undefined, t219006, uint32_t(3)); }); add(t219008, ({ const Value t219007[] = {e_86192, Value(13.0), Value(16.9)}; call(G.hours_3970, undefined, t219007, uint32_t(3)); })); }))); })); (t219011 * num(({ const Value t219010[] = {get(e_86192, NM(388), SITE(138869)), Value(0.0), Value(4.0)}; call(G.up3_3967, undefined, t219010, uint32_t(3)); }))); }));
}
// function 133333
Value w15007(const Call& c) { (void)c;     Value e_86304 = c[0]; 
return Value((({ double t219790 = ({ Value t219787 = ({ const Value t219782 = e_86304; ({ const Value t219783[] = {TX(1735), TX(214)}; invoke(t219782, NM(6), SITE(139253), t219783, uint32_t(2)); }); }); (num(t219787) * num(({ Value t219786 = ({ double t219785 = ({ double t219784 = (num(get(e_86304, NM(3413), SITE(139254))) * 1.4); (t219784 + (0.6 * num(get(e_86304, NM(389), SITE(139255))))); }); add(Value(t219785), get(e_86304, NM(3414), SITE(139256))); }); add(t219786, Value((0.4 * num(get(e_86304, NM(437), SITE(139257)))))); }))); }); (t219790 * num(({ const Value t219788 = e_86304; ({ const Value t219789[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t219788, NM(510), SITE(139258), t219789, uint32_t(3)); }); }))); }) * 0.9));
}
// function 133336
Value w15010(const Call& c) { Globals& G = *now_; (void)c;     Value e_86307 = c[0]; 
return Value((({ double t219816 = ({ double t219814 = ({ Value t219811 = ({ const Value t219808 = e_86307; ({ const Value t219809[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t219808, NM(510), SITE(139265), t219809, uint32_t(3)); }); }); (num(t219811) * num(({ Value t219810 = get(e_86307, NM(437), SITE(139266)); add(t219810, Value((0.8 * num(get(e_86307, NM(3414), SITE(139267)))))); }))); }); (t219814 * num(({ const Value t219812 = e_86307; ({ const Value t219813[] = {TX(13171), TX(320), TX(253)}; invoke(t219812, NM(6), SITE(139268), t219813, uint32_t(3)); }); }))); }); (t219816 * num(({ const Value t219815[] = {get(e_86307, NM(294), SITE(139269)), Value(9.0), Value(14.0)}; call(G.up3_3967, undefined, t219815, uint32_t(3)); }))); }) * 1.3));
}
// function 133355
Value w15027(const Call& c) { Globals& G = *now_; (void)c;     Value e_86324 = c[0]; 
return Value((({ Value t219951 = (equal(get(e_86324, NM(287), SITE(139325)), TX(11)) ? ({ const Value t219947 = e_86324; ({ const Value t219948[] = {TX(329), TX(1711)}; invoke(t219947, NM(6), SITE(139324), t219948, uint32_t(2)); }); }) : ({ const Value t219949[] = {e_86324, TX(7455), TX(13512), TX(13531)}; call(G.at9_3969, undefined, t219949, uint32_t(4)); })); (num(t219951) * num(({ const Value t219950[] = {e_86324, Value(3.0), Value(6.0)}; call(G.airy_3974, undefined, t219950, uint32_t(3)); }))); }) * 0.5));
}
// function 133627
Value w15231(const Call& c) { (void)c;     Value e_86536 = c[0]; 
return Value((({ double t221244 = ({ Value t221241 = ({ const Value t221237 = e_86536; ({ const Value t221238[] = {TX(13503), TX(2136)}; invoke(t221237, NM(6), SITE(139977), t221238, uint32_t(2)); }); }); (num(t221241) * num(({ const Value t221239 = e_86536; ({ const Value t221240[] = {Value((-2.0)), Value(3.0)}; invoke(t221239, NM(493), SITE(139978), t221240, uint32_t(2)); }); }))); }); (t221244 * num(add(Value(0.3), ({ const Value t221242 = e_86536; ({ const Value t221243[] = {Value(35.0), Value(200.0)}; invoke(t221242, NM(510), SITE(139979), t221243, uint32_t(2)); }); })))); }) * 1.4));
}
// function 133632
Value w15236(const Call& c) { (void)c;     Value e_86541 = c[0]; 
return Value((({ double t221275 = ({ Value t221272 = ({ const Value t221269 = e_86541; ({ const Value t221270[] = {TX(13503)}; invoke(t221269, NM(6), SITE(139994), t221270, uint32_t(1)); }); }); (num(t221272) * num(({ Value t221271 = get(e_86541, NM(3413), SITE(139995)); add(t221271, Value((0.3 * num(get(e_86541, NM(437), SITE(139996)))))); }))); }); (t221275 * num(({ const Value t221273 = e_86541; ({ const Value t221274[] = {Value(90.0), Value(170.0)}; invoke(t221273, NM(510), SITE(139997), t221274, uint32_t(2)); }); }))); }) * 0.6));
}
// guests 134651
Value w15383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list4_87030 = c[0]; Value state4_87031 = c[1]; 
if (truthy(({ const Value t223251 = get(self, NM(894), SITE(141761)); truthy(t223251) ? t223251 : Value(less(get(self, NM(346), SITE(141762)), Value(0.1), 0)); }))) {
{
(void)({ const Value t223252 = get(self, NM(1371), SITE(141763)); invoke(t223252, NM(327), SITE(141764), nullptr, uint32_t(0)); });
(void)({ const Value t223253 = null; set(self, NM(1123), t223253, SITE(141765)); t223253; });
return undefined;
}
}
if (truthy(list4_87030)) {
{
for (Walk t223254(list4_87030); t223254.next();) { Value g_87037 = t223254.now();
{
Box* q2_87038 = box(({ const Value t223255 = get(self, NM(1371), SITE(141766)); ({ const Value t223256[] = {g_87037}; invoke(t223255, NM(325), SITE(141767), t223256, uint32_t(1)); }); }));
if (!truthy(q2_87038->v)) {
(void)({ const Value t223257 = get(self, NM(1371), SITE(141768)); ({ const Value t223258[] = {g_87037, (q2_87038->v = made(SHAPE(2128), {Value((less(({ const Value t223259 = self; invoke(t223259, NM(1282), SITE(141769), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t223260 = self; invoke(t223260, NM(1282), SITE(141770), nullptr, uint32_t(0)); }))))}))}; invoke(t223257, NM(328), SITE(141771), t223258, uint32_t(2)); }); });
}
Value C4_87039 = Value(function(w15384, "C4", 3, {Value(reinterpret_cast<uint64_t>(q2_87038), 0), self}, 2));
if (((!truthy(get(q2_87038->v, NM(546), SITE(141772))) && less(get(g_87037, NM(321), SITE(141773)), Value(9.0), 0)) && less(get(g_87037, NM(89), SITE(141774)), Value(0.0), 0))) {
{
(void)({ const bool t223261 = true; set(q2_87038->v, NM(546), Value(t223261), SITE(141775)); t223261; });
(void)({ const Value t223262[] = {TX(4355), Value(0.0), Value((-13.0))}; call(C4_87039, undefined, t223262, uint32_t(3)); });
}
}
if (truthy(get(g_87037, NM(2108), SITE(141776)))) {
(void)({ Value t223267 = q2_87038->v; ({ const bool t223266 = ({ Value t223265 = q2_87038->v; ({ const bool t223264 = ({ const bool t223263 = true; set(q2_87038->v, NM(829), Value(t223263), SITE(141777)); t223263; }); set(t223265, NM(474), Value(t223264), SITE(141778)); t223264; }); }); set(t223267, NM(901), Value(t223266), SITE(141779)); t223266; }); });
}
if (((!truthy(get(q2_87038->v, NM(901), SITE(141780))) && less(get(g_87037, NM(89), SITE(141781)), Value(0.6), 1)) && !truthy(get(g_87037, NM(905), SITE(141782))))) {
{
(void)({ const bool t223268 = true; set(q2_87038->v, NM(901), Value(t223268), SITE(141783)); t223268; });
(void)({ const Value t223269[] = {TX(1138), Value(0.0), Value((-14.0))}; call(C4_87039, undefined, t223269, uint32_t(3)); });
(void)({ const Value t223270[] = {(less(({ const Value t223271 = self; invoke(t223271, NM(1282), SITE(141784), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1077) : TX(1178)), add(Value(1.4), ({ const Value t223272 = self; invoke(t223272, NM(1282), SITE(141785), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C4_87039, undefined, t223270, uint32_t(3)); });
}
}
if (truthy(({ const Value t223276 = ({ const Value t223275 = ({ const Value t223273 = get(q2_87038->v, NM(901), SITE(141786)); !truthy(t223273) ? t223273 : Value(!truthy(get(q2_87038->v, NM(474), SITE(141787)))); }); !truthy(t223275) ? t223275 : Value(({ Value t223274 = get(g_87037, NM(89), SITE(141788)); less(t223274, add(Value(24.0), get(q2_87038->v, NM(285), SITE(141789))), 1); })); }); !truthy(t223276) ? t223276 : Value(!truthy(get(g_87037, NM(905), SITE(141790)))); }))) {
{
(void)({ const bool t223277 = true; set(q2_87038->v, NM(474), Value(t223277), SITE(141791)); t223277; });
if (less(({ const Value t223278 = self; invoke(t223278, NM(1282), SITE(141792), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t223279 = self; ({ const Value t223280[] = {TX(1147), Value(0.0), Value((-20.0)), made(SHAPE(2075), {Value(0.5), Value(0.3)})}; invoke(t223279, NM(3371), SITE(141793), t223280, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t223281 = !truthy(get(q2_87038->v, NM(829), SITE(141794))); !t223281 ? Value(t223281) : get(g_87037, NM(905), SITE(141795)); }))) {
{
(void)({ const bool t223282 = true; set(q2_87038->v, NM(829), Value(t223282), SITE(141796)); t223282; });
(void)({ const Value t223283[] = {(less(({ const Value t223284 = self; invoke(t223284, NM(1282), SITE(141797), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1077) : TX(1178)), Value(0.0), Value((-12.0))}; call(C4_87039, undefined, t223283, uint32_t(3)); });
(void)({ const Value t223285[] = {TX(1155), Value(0.9), Value((-14.0))}; call(C4_87039, undefined, t223285, uint32_t(3)); });
(void)({ const Value t223286[] = {TX(6274), Value(2.6), Value((-14.0))}; call(C4_87039, undefined, t223286, uint32_t(3)); });
}
}
}
}
for (Walk t223287(({ const Value t223288 = get(self, NM(1371), SITE(141798)); invoke(t223288, NM(557), SITE(141799), nullptr, uint32_t(0)); })); t223287.next();) { Value g_87043 = t223287.now();
if (!truthy(({ const Value t223289 = list4_87030; ({ const Value t223290[] = {g_87043}; invoke(t223289, NM(401), SITE(141800), t223290, uint32_t(1)); }); }))) {
(void)({ const Value t223291 = get(self, NM(1371), SITE(141801)); ({ const Value t223292[] = {g_87043}; invoke(t223291, NM(611), SITE(141802), t223292, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_87032 = (equal(state4_87031, TX(670)) || equal(state4_87031, TX(671)));
if ((busy3_87032 && !truthy(get(self, NM(1123), SITE(141803))))) {
(void)({ const Value t223295 = made(SHAPE(2129), {({ Value t223294 = add(get(self, NM(89), SITE(141804)), Value(6.0)); add(t223294, Value((6.0 * num(({ const Value t223293 = self; invoke(t223293, NM(1282), SITE(141805), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(1123), t223295, SITE(141806)); t223295; });
}
Value o_87033 = get(self, NM(1123), SITE(141807));
if ((((!truthy(o_87033) || !busy3_87032) || ({ Value t223296 = get(self, NM(89), SITE(141808)); less(t223296, get(o_87033, NM(609), SITE(141809)), 0); })) || less(get(o_87033, NM(304), SITE(141810)), Value(3.0), 1))) {
return undefined;
}
({ const Value t223297 = o_87033; const Value t223299 = get(t223297, NM(304), SITE(141811)); const double t223300 = (num(t223299) + 1.0); set(t223297, NM(304), Value(t223300), SITE(141812)); t223300; });
(void)({ const Value t223303 = ({ Value t223302 = add(get(self, NM(89), SITE(141813)), Value(16.0)); add(t223302, Value((30.0 * num(({ const Value t223301 = self; invoke(t223301, NM(1282), SITE(141814), nullptr, uint32_t(0)); }))))); }); set(o_87033, NM(609), t223303, SITE(141815)); t223303; });
double side7_87034 = (less(({ const Value t223304 = self; invoke(t223304, NM(1282), SITE(141816), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C3_87035 = Value(function(w15385, "C3", 3, {Value(side7_87034), self}, 2)); double stay_87036 = (18.0 + (40.0 * num(({ const Value t223305 = self; invoke(t223305, NM(1282), SITE(141817), nullptr, uint32_t(0)); }))));
(void)({ const Value t223306[] = {TX(4355), Value(0.0), Value((-13.0))}; call(C3_87035, undefined, t223306, uint32_t(3)); });
(void)({ const Value t223307[] = {TX(1138), Value(6.6), Value((-14.0))}; call(C3_87035, undefined, t223307, uint32_t(3)); });
(void)({ const Value t223308[] = {TX(1077), Value(8.4), Value((-12.0))}; call(C3_87035, undefined, t223308, uint32_t(3)); });
if (less(({ const Value t223309 = self; invoke(t223309, NM(1282), SITE(141818), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t223310 = self; ({ const Value t223311[] = {TX(1147), Value(14.0), Value((-20.0)), made(SHAPE(2130), {Value(0.5), Value(0.3), TX(3060)})}; invoke(t223310, NM(3371), SITE(141819), t223311, uint32_t(4)); }); });
}
(void)({ const Value t223312[] = {TX(1178), Value(stay_87036), Value((-12.0))}; call(C3_87035, undefined, t223312, uint32_t(3)); });
(void)({ const Value t223313[] = {TX(1155), Value((stay_87036 + 0.9)), Value((-14.0))}; call(C3_87035, undefined, t223313, uint32_t(3)); });
(void)({ const Value t223314[] = {TX(6274), Value((stay_87036 + 2.6)), Value((-14.0))}; call(C3_87035, undefined, t223314, uint32_t(3)); });
return undefined;
}
// X 135950
Value w15549(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_87632 = c[0]; 
return ({ Value t225107 = get(self, NM(1036), SITE(143507)); add(t225107, Value((num(m3_87632) * num(get(get(self, NM(321), SITE(143508)), NM(88), SITE(143509)))))); });
}
// rolls 135980
Value w15553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_87641 = ({ Value t225136 = G.ART_1142; element(t225136, get(self, NM(302), SITE(143540))); }); Value ax2_87642 = get(A3_87641, NM(683), SITE(143541)); Value d_87643 = get(get(self, NM(2108), SITE(143542)), NM(1962), SITE(143543));
if (equal(get(get(self, NM(2108), SITE(143544)), NM(9), SITE(143545)), TX(6681))) {
return Value(array());
}
return ({ const Value t225137 = ax2_87642; ({ const Value t225138[] = {Value(function(w15554, "", 2, {d_87643, ax2_87642}, 2))}; invoke(t225137, NM(4), SITE(143546), t225138, uint32_t(1)); }); });
}
// function 137385
Value w15654(const Call& c) { (void)c;     Value p_88367 = c[0]; Value q2_88368 = c[1]; 
return Value(({ Value t227242 = get(p_88367, NM(283), SITE(145423)); (num(t227242) - num(get(q2_88368, NM(283), SITE(145424)))); }));
}
// constructor 137804
Value w15679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_88497 = c[0]; Value app_88498 = c[1]; 
(void)({ const Value t227589 = self; ({ const Value t227590[] = {el2_88497}; invoke(t227589, NM(3217), SITE(145749), t227590, uint32_t(1)); }); });
(void)({ const Value t227592 = ({ const Value t227591[] = {el2_88497}; construct(G.Surface_126, t227591, uint32_t(1)); }); set(self, NM(283), t227592, SITE(145750)); t227592; });
(void)({ Value t227595 = get(self, NM(283), SITE(145751)); ({ const Value t227594 = ({ const Value t227593[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_119, t227593, uint32_t(3)); }); set(t227595, NM(595), t227594, SITE(145752)); t227594; }); });
(void)({ const Value t227596 = app_88498; set(self, NM(3282), t227596, SITE(145753)); t227596; });
(void)({ const Value t227599 = ({ const Value t227597 = get(app_88498, NM(1642), SITE(145754)); ({ const Value t227598[] = {TX(13689), Value(object())}; invoke(t227597, NM(325), SITE(145755), t227598, uint32_t(2)); }); }); set(self, NM(1352), t227599, SITE(145756)); t227599; });
(void)({ const Value t227603 = ({ Obj* t227600 = object(2); copyInto(t227600, G.TOUR_4081); copyInto(t227600, ({ const Value t227601 = get(app_88498, NM(1642), SITE(145757)); ({ const Value t227602[] = {TX(13690), Value(object())}; invoke(t227601, NM(325), SITE(145758), t227602, uint32_t(2)); }); })); Value{t227600}; }); set(self, NM(328), t227603, SITE(145759)); t227603; });
if (!equal(get(get(self, NM(328), SITE(145760)), NM(321), SITE(145761)), Value(2.0))) {
{
(void)({ Value t227607 = get(self, NM(328), SITE(145764)); ({ const Value t227606 = ({ const Value t227605 = ({ Value t227604 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t227604, get(get(self, NM(328), SITE(145762)), NM(292), SITE(145763))); }); !t227605.none() ? t227605 : Value(0.0); }); set(t227607, NM(292), t227606, SITE(145765)); t227606; }); });
(void)({ const double t227608 = 2.0; set(get(self, NM(328), SITE(145766)), NM(321), Value(t227608), SITE(145767)); t227608; });
}
}
if (!truthy(({ Value t227609 = G.LANDS2_3168; element(t227609, get(get(self, NM(328), SITE(145768)), NM(287), SITE(145769))); }))) {
(void)({ const double t227610 = 0.0; set(get(self, NM(328), SITE(145770)), NM(287), Value(t227610), SITE(145771)); t227610; });
}
(void)({ const Value t227613 = ({ const Value t227612 = ({ Value t227611 = get(self, NM(1352), SITE(145772)); element(t227611, get(self, NM(1), SITE(145773))); }); truthy(t227612) ? t227612 : (truthy(get(get(self, NM(328), SITE(145775)), NM(287), SITE(145776))) ? Value(object()) : get(self, NM(1352), SITE(145774))); }); set(self, NM(108), t227613, SITE(145777)); t227613; });
(void)({ const Value t227614 = Value(array()); set(self, NM(1307), t227614, SITE(145778)); t227614; });
(void)({ const double t227615 = 0.34; set(self, NM(6), Value(t227615), SITE(145779)); t227615; });
(void)({ const double t227616 = 0.0; set(self, NM(90), Value(t227616), SITE(145780)); t227616; });
(void)({ const double t227617 = 0.0; set(self, NM(650), Value(t227617), SITE(145781)); t227617; });
(void)({ const Value t227618 = construct(G.Scene3_3881, nullptr, uint32_t(0)); set(self, NM(2108), t227618, SITE(145782)); t227618; });
(void)({ const bool t227619 = true; set(get(self, NM(2108), SITE(145783)), NM(3233), Value(t227619), SITE(145784)); t227619; });
(void)({ const Value t227620 = construct(G.Motion_87, nullptr, uint32_t(0)); set(self, NM(1310), t227620, SITE(145785)); t227620; });
(void)({ const bool t227621 = false; set(self, NM(631), Value(t227621), SITE(145786)); t227621; });
(void)({ const Value t227622 = made(SHAPE(2186), {TX(341), Value(0.0)}); set(self, NM(556), t227622, SITE(145787)); t227622; });
(void)({ const double t227623 = 0.0; set(self, NM(1970), Value(t227623), SITE(145788)); t227623; });
(void)({ const double t227624 = 0.0; set(self, NM(304), Value(t227624), SITE(145789)); t227624; });
(void)({ const Value t227626 = ({ const Value t227625 = get(get(self, NM(108), SITE(145790)), NM(283), SITE(145791)); !t227625.none() ? t227625 : Value(1200.0); }); set(self, NM(1621), t227626, SITE(145792)); t227626; });
(void)({ const Value t227628 = ({ const Value t227627 = get(get(self, NM(108), SITE(145793)), NM(3139), SITE(145794)); !t227627.none() ? t227627 : Value(0.0); }); set(self, NM(3139), t227628, SITE(145795)); t227628; });
(void)({ const Value t227629 = null; set(self, NM(308), t227629, SITE(145796)); t227629; });
return self;
}
// guests 138084
Value w15715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(308), SITE(146140))) ? ({ const Value t227895 = ({ Value t227892; t227892 = ({ const Value t227894 = get(({ const Value t227893[] = {get(self, NM(308), SITE(146137))}; call(G.liveOf_1445, undefined, t227893, uint32_t(1)); }), NM(1378), SITE(146138)); if (t227894.none()) goto L227891; get(t227894, NM(330), SITE(146139)); }); L227891: t227892; }); truthy(t227895) ? t227895 : Value(array()); }) : Value(array()));
}
// function 138263
Value w15730(const Call& c) { Globals& G = *now_; (void)c;     Value m3_88641 = c[0]; 
return (less(get(G.U_106, NM(88), SITE(146557)), Value(1.0), 0) ? (less(m3_88641, Value(800.0), 1) ? add(({ const Value t228245 = Value((num(m3_88641) / 1609.34)); ({ const Value t228246[] = {Value(1.0)}; invoke(t228245, NM(81), SITE(146555), t228246, uint32_t(1)); }); }), TX(1715)) : add(Value((Jround(((num(m3_88641) * 1.0936) / 10.0)) * 10.0)), TX(13723))) : (less(m3_88641, Value(1000.0), 3) ? add(({ const Value t228247 = Value((num(m3_88641) / 1000.0)); ({ const Value t228248[] = {Value(1.0)}; invoke(t228247, NM(81), SITE(146556), t228248, uint32_t(1)); }); }), TX(1716)) : add(Value((Jround((num(m3_88641) / 10.0)) * 10.0)), TX(1613))));
}
// find 138628
Value w15776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_88814 = null;
for (Walk t228757(({ const Value t228758 = self; invoke(t228758, NM(325), SITE(147246), nullptr, uint32_t(0)); })); t228757.next();) { Value p_88815 = t228757.now();
if (truthy(({ const Value t228763 = ({ const Value t228760 = ({ const Value t228759 = p_88815; !truthy(t228759) ? t228759 : Value(!equal(get(p_88815, NM(3572), SITE(147247)), Value(false))); }); !truthy(t228760) ? t228760 : Value(less(lengthOf(get(p_88815, NM(2392), SITE(147248)), SITE(147249)), Value(6.0), 3)); }); !truthy(t228763) ? t228763 : Value((!truthy(best2_88814) || (({ Value t228761 = get(p_88815, NM(3573), SITE(147250)); less(t228761, get(best2_88814, NM(3573), SITE(147251)), 1); }) && (std::fabs(({ Value t228762 = get(p_88815, NM(3573), SITE(147252)); (num(t228762) - num(get(best2_88814, NM(3573), SITE(147253)))); })) > 4000.0)))); }))) {
(void)(best2_88814 = p_88815);
}
}
return best2_88814;
}
// ours2 139620
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value i_88972 = c[0]; Value lent2_88973 = c[1]; 
return ({ const Value t229170 = ({ const bool t229168 = !truthy(lent2_88973); !t229168 ? Value(t229168) : ({ const Value t229167[] = {i_88972}; call(G.given_4142, undefined, t229167, uint32_t(1)); }); }); truthy(t229170) ? t229170 : ({ const Value t229169[] = {i_88972}; call(G.carName_4141, undefined, t229169, uint32_t(1)); }); });
}
// function 140378
Value w16020(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89221 = c.fn->held_()[0];  Value c2_89222 = c[0]; 
return ({ const Value t229643 = ({ const Value t229640[] = {s2_89221, c2_89222}; call(G.fit_4273, undefined, t229640, uint32_t(2)); }); !truthy(t229643) ? t229643 : ({ const Value t229641 = get(c2_89222, NM(1801), SITE(147955)); ({ const Value t229642[] = {Value(function(w16021, "", 1, {}, 2))}; invoke(t229641, NM(8), SITE(147956), t229642, uint32_t(1)); }); }); });
}
// function 140520
Value w16043(const Call& c) { Globals& G = *now_; (void)c;     Value x_89253 = c[0]; 
return Value(equal(get(({ Value t229698 = G.FAULTS_4151; element(t229698, get(x_89253, NM(101), SITE(147997))); }), NM(1584), SITE(147998)), TX(2727)));
}
// next 141237
Value w16120(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89499 = c[0]; 
Value e_89500 = get(s2_89499, NM(1899), SITE(148807));
(void)({ const Value t230780[] = {Value(equal(({ Value t230782; t230782 = ({ const Value t230783 = e_89500; if (t230783.none()) goto L230781; get(t230783, NM(1622), SITE(148808)); }); L230781: t230782; }), TX(3078))), TX(13921)}; call(G.need2_4281, undefined, t230780, uint32_t(2)); });
(void)f4490(s2_89499);
return undefined;
}
// level 141262
Value w16124(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89506 = c[0]; Value v_89507 = c[1]; 
(void)({ const Value t230795[] = {s2_89506}; call(G.free2_4282, undefined, t230795, uint32_t(1)); });
(void)({ const Value t230797 = ({ const Value t230796[] = {Value(num(v_89507)), Value(0.0), Value(4.0)}; call(G.clamp28_4120, undefined, t230796, uint32_t(3)); }); set(s2_89506, NM(537), t230797, SITE(148823)); t230797; });
return undefined;
}
// function 142457
Value w16296(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89833 = c.fn->held_()[0];  Value h4_89844 = c[0]; Value k2_89845 = c[1]; 
return listed({({ const Value t232067[] = {({ const Value t232068[] = {get(h4_89844, NM(302), SITE(150178))}; call(G.carName_4141, undefined, t232068, uint32_t(1)); }), listed({TX(3037), k2_89845, Value(0.0)}), made(SHAPE(639), {get(h4_89844, NM(389), SITE(150179)), glue({TX(2648), ({ const Value t232069[] = {Value((num(element(get(({ Value t232070 = G.T3_4140; element(t232070, get(h4_89844, NM(302), SITE(150180))); }), NM(1774), SITE(150181)), 2.0)) * 1.012))}; call(G.sec4_4126, undefined, t232069, uint32_t(1)); }), TX(14462), ({ const Value t232071[] = {get(h4_89844, NM(1891), SITE(150182))}; call(G.money_4124, undefined, t232071, uint32_t(1)); }), TX(2621), (less(get(({ Value t232072 = G.CARS3_4135; element(t232072, get(h4_89844, NM(302), SITE(150183))); }), NM(1878), SITE(150184)), Value(60000.0), 1) ? TX(14463) : TX(26))}), ((({ Value t232076 = get(get(s2_89833, NM(1815), SITE(150189)), NM(3624), SITE(150190)); less(t232076, ({ const Value t232075[] = {s2_89833}; call(G.stamp2_4217, undefined, t232075, uint32_t(1)); }), 1); }) && less(get(({ Value t232077 = G.CARS3_4135; element(t232077, get(h4_89844, NM(302), SITE(150191))); }), NM(1878), SITE(150192)), Value(20000.0), 3)) ? TX(14048) : ((less(get(({ Value t232073 = G.CARS3_4135; element(t232073, get(h4_89844, NM(302), SITE(150185))); }), NM(1878), SITE(150186)), Value(60000.0), 1) && ({ Value t232074 = get(s2_89833, NM(861), SITE(150187)); less(t232074, add(get(h4_89844, NM(389), SITE(150188)), Value(2500.0)), 0); })) ? TX(14464) : TX(26)))})}; call(G.ch_4333, undefined, t232067, uint32_t(3)); }), ({ const Value t232078[] = {glue({({ const Value t232079[] = {get(h4_89844, NM(302), SITE(150193))}; call(G.carName_4141, undefined, t232079, uint32_t(1)); }), TX(14465)}), listed({TX(3037), k2_89845, Value(1.0)}), made(SHAPE(639), {({ Value t232081 = get(h4_89844, NM(389), SITE(150194)); add(t232081, ({ const Value t232080[] = {Value((num(get(h4_89844, NM(389), SITE(150195))) * 0.45))}; call(G.round52_4125, undefined, t232080, uint32_t(1)); })); }), glue({TX(14466), ({ const Value t232082[] = {({ const Value t232083[] = {Value((num(get(h4_89844, NM(1891), SITE(150196))) * 0.3))}; call(G.round52_4125, undefined, t232083, uint32_t(1)); })}; call(G.money_4124, undefined, t232082, uint32_t(1)); }), TX(2621)}), ((({ Value t232087 = get(get(s2_89833, NM(1815), SITE(150201)), NM(3624), SITE(150202)); less(t232087, ({ const Value t232086[] = {s2_89833}; call(G.stamp2_4217, undefined, t232086, uint32_t(1)); }), 1); }) && less(get(({ Value t232088 = G.CARS3_4135; element(t232088, get(h4_89844, NM(302), SITE(150203))); }), NM(1878), SITE(150204)), Value(20000.0), 3)) ? TX(14048) : ((less(get(({ Value t232084 = G.CARS3_4135; element(t232084, get(h4_89844, NM(302), SITE(150197))); }), NM(1878), SITE(150198)), Value(60000.0), 1) && ({ Value t232085 = get(s2_89833, NM(861), SITE(150199)); less(t232085, Value(((num(get(h4_89844, NM(389), SITE(150200))) * 1.45) + 2500.0)), 0); })) ? TX(14464) : TX(26)))})}; call(G.ch_4333, undefined, t232078, uint32_t(3)); })});
}
// add9 142617
bool f16344(Value k_89943, bool yes_89944, double need3_89945, Value n3_89936, double q2_89937) { 
(void)({ const Value t232409 = (yes_89944 ? add(({ const Value t232408 = element(n3_89936, k_89943); truthy(t232408) ? t232408 : Value(0.0); }), Value(q2_89937)) : Value(0.0)); put(n3_89936, k_89943, t232409); t232409; });
return less(element(n3_89936, k_89943), Value(need3_89945), 3);
}
// function 143367
Value w16403(const Call& c) { (void)c;   const Value c2_90075 = c.fn->held_()[0];  Value p_90076 = c[0]; 
return ({ const Value t232737 = p_90076; ({ const Value t232738[] = {Value(0.19), Value(0.19), Value(function(w16404, "", 1, {c2_90075}, 2))}; invoke(t232737, NM(546), SITE(151035), t232738, uint32_t(3)); }); });
}
// function 143578
Value w16447(const Call& c) { (void)c;   const Value n3_90171 = c.fn->held_()[0]; const Value B8_90190 = c.fn->held_()[1]; const Value big3_90191 = c.fn->held_()[2]; const Value paper2_90172 = c.fn->held_()[3]; const Value p_90178 = c.fn->held_()[4];  Value b_90195 = c[0]; Value i_90196 = c[1]; 
if (({ double t233087 = (num(n3_90171) * num(lengthOf(B8_90190, SITE(151392)))); less(Value(t233087), add(i_90196, Value(0.3)), 0); })) {
return undefined;
}
const Value t233090 = listOf(({ const Value t233088 = b_90195; ({ const Value t233089[] = {Value(function(w16448, "", 1, {}, 2))}; invoke(t233088, NM(41), SITE(151393), t233089, uint32_t(1)); }); })); Value a2_90197 = element(t233090, 0.0); Value c2_90198 = element(t233090, 1.0); Value d_90199 = element(t233090, 2.0); Value e_90200 = element(t233090, 3.0);
(void)f16445(a2_90197, c2_90198, d_90199, e_90200, ((equal(i_90196, big3_90191) && ((num(d_90199) - num(a2_90197)) > 0.5)) ? listed({Value(({ double t233091 = (num(add(a2_90197, d_90199)) / 2.0); (t233091 - ((num(d_90199) - num(a2_90197)) * 0.1)); })), Value(((num(add(c2_90198, e_90200)) / 2.0) - 0.1))}) : null), i_90196, paper2_90172, p_90178);
return undefined;
}
// function 143855
Value w16470(const Call& c) { (void)c;   const Value c2_90277 = c.fn->held_()[0];  Value p_90278 = c[0]; 
(void)({ const Value t233264 = p_90278; ({ const Value t233265[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2519), Value(1.0), Value(0.01)}; invoke(t233264, NM(313), SITE(151556), t233265, uint32_t(7)); }); });
(void)({ const Value t233266 = p_90278; ({ const Value t233267[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_90277, NM(89), SITE(151557))), 1.6) < 0.8) ? TX(3621) : TX(14601)), Value(0.0)}; invoke(t233266, NM(133), SITE(151558), t233267, uint32_t(5)); }); });
(void)({ const Value t233268 = p_90278; ({ const Value t233269[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3487), Value(0.012)}; invoke(t233268, NM(330), SITE(151559), t233269, uint32_t(3)); }); });
(void)({ const Value t233270 = p_90278; ({ const Value t233271[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(13645), Value(1.0), Value(0.01)}; invoke(t233270, NM(313), SITE(151560), t233271, uint32_t(7)); }); });
return undefined;
}
// function 144368
Value w16571(const Call& c) { (void)c;   const Value s2_90446 = c.fn->held_()[0];  Value p2_90449 = c[0]; 
(void)({ const Value t233684 = p2_90449; ({ const Value t233685[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(14645)}; invoke(t233684, NM(313), SITE(151858), t233685, uint32_t(5)); }); });
(void)({ const Value t233686 = p2_90449; ({ const Value t233687[] = {get(s2_90446, NM(1718), SITE(151859)), Value(0.0), Value((-0.012)), Value(0.045), TX(4010)}; invoke(t233686, NM(89), SITE(151860), t233687, uint32_t(5)); }); });
return undefined;
}
// function 144648
Value w16582(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_90487 = c.fn->held_()[0];  Value p2_90488 = c[0]; 
(void)({ const Value t233776[] = {p2_90488, get(P14_90487, NM(100), SITE(151913)), Value(G.PARK2_4428), Value(0.0)}; call(G.posts2_4454, undefined, t233776, uint32_t(4)); });
(void)({ const Value t233777 = p2_90488; ({ const Value t233778[] = {Value((-num(get(P14_90487, NM(100), SITE(151914))))), Value(({ double t233779 = G.PARK2_4428; (t233779 - G.DECK3_4426); })), Value((2.0 * num(get(P14_90487, NM(100), SITE(151915))))), Value(G.DECK3_4426), TX(14674)}; invoke(t233777, NM(313), SITE(151916), t233778, uint32_t(5)); }); });
(void)({ const Value t233780 = p2_90488; ({ const Value t233781[] = {Value(0.0), Value(G.PARK2_4428), Value(function(w16583, "", 1, {}, 2))}; invoke(t233780, NM(546), SITE(151917), t233781, uint32_t(3)); }); });
return undefined;
}
// function 144796
Value w16602(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90554 = c[0]; 
(void)({ const Value t233958 = p2_90554; ({ const Value t233959[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_4430, Value(0.008)}; invoke(t233958, NM(330), SITE(152032), t233959, uint32_t(3)); }); });
(void)({ const Value t233960 = p2_90554; ({ const Value t233961[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_4430}; invoke(t233960, NM(133), SITE(152033), t233961, uint32_t(4)); }); });
return undefined;
}
// has 145255
Value w16721(const Call& c) { Globals& G = *now_; (void)c;      
return G.has7_4520;
}
// HIGH 145273
Value w16734(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_4487);
}
// function 145743
Value w16777(const Call& c) { (void)c;   const Value n3_90882 = c.fn->held_()[0]; const double pk_90886 = num(c.fn->held_()[1]);  Value p2_90888 = c[0]; 
(void)({ const Value t234773 = p2_90888; ({ const Value t234774[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(14771), Value(0.014)}; invoke(t234773, NM(330), SITE(152722), t234774, uint32_t(3)); }); });
(void)({ const Value t234775 = p2_90888; ({ const Value t234776[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(14771), Value(0.014)}; invoke(t234775, NM(330), SITE(152723), t234776, uint32_t(3)); }); });
(void)({ const Value t234777 = p2_90888; ({ const Value t234778[] = {TX(14772), (truthy(n3_90882) ? TX(14773) : TX(14774))}; invoke(t234777, NM(285), SITE(152724), t234778, uint32_t(2)); }); });
(void)({ const Value t234779 = p2_90888; ({ const Value t234780[] = {Value(0.13), Value((0.38 - (pk_90886 * 1.6))), Value(0.035), (truthy(n3_90882) ? TX(14773) : TX(14774))}; invoke(t234779, NM(133), SITE(152725), t234780, uint32_t(4)); }); });
(void)({ const Value t234781 = p2_90888; ({ const Value t234782[] = {Value(0.11), Value((0.41 - (pk_90886 * 1.6))), Value(0.05), Value(0.025), TX(14775), Value(0.0)}; invoke(t234781, NM(313), SITE(152726), t234782, uint32_t(6)); }); });
(void)({ const Value t234783 = p2_90888; ({ const Value t234784[] = {listed({listed({Value(0.16), Value((0.39 - (pk_90886 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_90886 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_90886 * 1.6)))})}), TX(3947), Value(0.0)}; invoke(t234783, NM(702), SITE(152727), t234784, uint32_t(3)); }); });
return undefined;
}
// has7 145820
Value w16797(const Call& c) { Globals& G = *now_; (void)c;     Value H5_90932 = c[0]; Value k_90933 = c[1]; 
return Value(({ Value t234887 = ({ const Value t234884 = ({ Value t234882; t234882 = ({ const Value t234883 = H5_90932; if (t234883.none()) goto L234881; get(t234883, NM(1862), SITE(152812)); }); L234881: t234882; }); !t234884.none() ? t234884 : Value(25.0); }); less(t234887, element(({ const Value t234885 = G.OWNED_4519; ({ const Value t234886[] = {Value(function(w16798, "", 1, {k_90933}, 2))}; invoke(t234885, NM(469), SITE(152813), t234886, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 145820
Value w16798(const Call& c) { (void)c;   const Value k_90933 = c.fn->held_()[0];  Value q2_90934 = c[0]; 
return Value(equal(element(q2_90934, 1.0), k_90933));
}
// gearbox 148475
Value w17085(const Call& c) { (void)c;     Value c2_91704 = c[0]; 
return f5179(c2_91704, TX(2547));
}
// function 148847
Value w17108(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91747 = c[0]; 
return ({ const Value t236998[] = {p2_91747, Value(0.14), TX(3787)}; call(G.spanner_3736, undefined, t236998, uint32_t(3)); });
}
// function 148966
Value w17150(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91858 = c[0]; 
const Value t237244 = c2_91858; needObject(t237244); Value P14_91859 = get(t237244, NM(99), SITE(154368)); Value G14_91860 = get(t237244, NM(540), SITE(154369)); Value x_91861 = add(get(P14_91859, NM(127), SITE(154370)), Value(0.7)); Value w_91862 = ({ const Value t237245[] = {TX(2707), get(P14_91859, NM(562), SITE(154371))}; construct(G.Way2_4397, t237245, uint32_t(2)); });
(void)({ const Value t237248 = ({ const Value t237246 = w_91862; ({ const Value t237247[] = {x_91861}; invoke(t237246, NM(895), SITE(154372), t237247, uint32_t(1)); }); }); ({ const Value t237249[] = {Value((-1.0))}; invoke(t237248, NM(117), SITE(154373), t237249, uint32_t(1)); }); });
Value t0_91863 = get(w_91862, NM(89), SITE(154374));
(void)({ const Value t237256 = ({ const Value t237254 = ({ const Value t237252 = ({ const Value t237250 = w_91862; ({ const Value t237251[] = {TX(703), Value(3.4), made(SHAPE(97), {TX(792), TX(70)})}; invoke(t237250, NM(899), SITE(154375), t237251, uint32_t(3)); }); }); ({ const Value t237253[] = {TX(773), Value(1.8)}; invoke(t237252, NM(899), SITE(154376), t237253, uint32_t(2)); }); }); ({ const Value t237255[] = {get(P14_91859, NM(562), SITE(154377))}; invoke(t237254, NM(895), SITE(154378), t237255, uint32_t(1)); }); }); invoke(t237256, NM(85), SITE(154379), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91862, NM(89), SITE(154380)), listed({listed({add(t0_91863, Value(3.5)), TX(2707), TX(15050)})}), Value(array()), Value(function(w17151, "at", 1, {w_91862, x_91861, G14_91860, t0_91863}, 2))});
}
// function 149120
Value w17192(const Call& c) { (void)c;   const Value x_91990 = c.fn->held_()[0]; const Value t_91993 = c.fn->held_()[1];  Value p_91995 = c[0]; 
(void)({ const Value t237624 = p_91995; ({ const Value t237625[] = {Value((num(x_91990) - 0.38)), Value(1.02), Value(function(w17193, "", 1, {}, 2)), Value(0.35)}; invoke(t237624, NM(546), SITE(154670), t237625, uint32_t(4)); }); });
{ double n3_91997 = 0.0;
for (; (n3_91997 < 4.0); (n3_91997 = (n3_91997 + 1.0))) {
{
Value u_91998 = f22(t_91993, 2.4, n3_91997, Value(4.0), undefined);
(void)({ const Value t237627 = p_91995; ({ const Value t237628[] = {Value(({ double t237629 = (num(x_91990) - 0.56); (t237629 - (num(u_91998) * 0.04)); })), Value((1.06 - (num(u_91998) * 0.5))), Value(0.005), Value(0.014), TX(3435), Value(0.0)}; invoke(t237627, NM(284), SITE(154671), t237628, uint32_t(6)); }); });
}
} }
return undefined;
}
// quiet2 149499
Value w17254(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t238008[] = {G.soon_4664}; call(global(NM(1227), SITE(155007)), undefined, t238008, uint32_t(1)); });
(void)(G.until_4663 = Value(0.0));
(void)({ const Value t238009 = G.voice2_4662; invoke(t238009, NM(921), SITE(155008), nullptr, uint32_t(0)); });
return undefined;
}
// function 149648
Value w17270(const Call& c) { (void)c;   const Value c2_92149 = c.fn->held_()[0]; const Value b_92166 = c.fn->held_()[1];  Value ok2_92167 = c[0]; Value no_92168 = c[1]; 
Value p_92169 = ({ const Value t238123 = c2_92149; ({ const Value t238124[] = {b_92166, ok2_92167, no_92168}; invoke(t238123, NM(3396), SITE(155115), t238124, uint32_t(3)); }); });
(void)({ Value t238126; t238126 = ({ const Value t238127 = p_92169; if (t238127.none()) goto L238125; const Value t238128 = get(t238127, NM(1232), SITE(155116)); if (t238128.none()) goto L238125; ({ const Value t238129[] = {ok2_92167, no_92168}; call(t238128, t238127, t238129, uint32_t(2)); }); }); L238125: t238126; });
return undefined;
}
// function 149694
Value w17282(const Call& c) { (void)c;     Value a2_92198 = c[0]; Value b2_92199 = c[1]; 
return Value((num(a2_92198) - num(b2_92199)));
}
// function 150501
Value w17399(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92585 = c[0]; 
(void)({ const Value t239678[] = {p2_92585}; call(G.brick_3763, undefined, t239678, uint32_t(1)); });
(void)({ const Value t239679 = p2_92585; ({ const Value t239680[] = {Value(0.04), Value(0.065), Value(function(w17400, "", 1, {}, 2))}; invoke(t239679, NM(546), SITE(156684), t239680, uint32_t(3)); }); });
return undefined;
}
// ends 151324
Value w17543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t240466 = get(self, NM(100), SITE(157360)); invoke(t240466, NM(895), SITE(157361), nullptr, uint32_t(0)); });
return undefined;
}
// tick 151344
Value w17549(const Call& c) { (void)c;   const Value snd_92926 = c.fn->held_()[0];  Value l_92930 = c[0]; 
return ({ Value t240509; t240509 = ({ const Value t240510 = snd_92926; if (t240510.none()) goto L240508; ({ const Value t240511[] = {l_92930}; invoke(t240510, NM(2270), SITE(157392), t240511, uint32_t(1)); }); }); L240508: t240509; });
}
// live 151567
Value w17589(const Call& c) { (void)c;      
return undefined;
}
// over 152141
Value w17660(const Call& c) { Globals& G = *now_; (void)c;     Value p_93402 = c[0]; Value c2_93403 = c[1]; 
(void)({ const Value t241729 = ({ Arr* t241728 = array(1); spread(t241728, TX(15392)); Value{t241728}; }); ({ const Value t241730[] = {Value(function(w17661, "", 2, {c2_93403, p_93402}, 2))}; invoke(t241729, NM(12), SITE(158102), t241730, uint32_t(1)); }); });
Value G14_93404 = ({ const Value t241731 = G.bank5_4800; ({ const Value t241732[] = {c2_93403}; invoke(t241731, NM(396), SITE(158103), t241732, uint32_t(1)); }); });
if (less(G14_93404, Value(0.01), 1)) {
(void)({ const Value t241733 = p_93402; ({ const Value t241734[] = {Value((0.5 * num(G14_93404))), Value(function(w17663, "", 1, {}, 2))}; invoke(t241733, NM(961), SITE(158104), t241734, uint32_t(2)); }); });
}
for (Walk t241735(listed({Value((-5.25)), Value(4.98)})); t241735.next();) { Value a2_93413 = t241735.now();
{
(void)({ const Value t241736 = p_93402; ({ const Value t241737[] = {listed({listed({Value((num(a2_93413) - 0.2)), Value(3.95)}), listed({Value((num(a2_93413) - 0.14)), Value(4.36)}), listed({add(a2_93413, Value(0.14)), Value(4.36)}), listed({add(a2_93413, Value(0.2)), Value(3.95)})}), TX(15393), Value(0.0)}; invoke(t241736, NM(702), SITE(158105), t241737, uint32_t(3)); }); });
(void)({ const Value t241738 = p_93402; ({ const Value t241739[] = {a2_93413, Value(4.15), Value(1.3), G.WARM22_4759, Value(0.5)}; invoke(t241738, NM(78), SITE(158106), t241739, uint32_t(5)); }); });
}
}
Value w_93405 = (({ Value t241742 = get(c2_93403, NM(89), SITE(158108)); less(t241742, Value(G.COME_4793), 1); }) ? ({ const Value t241740 = G.bank5_4800; ({ const Value t241741[] = {c2_93403}; invoke(t241740, NM(1212), SITE(158107), t241741, uint32_t(1)); }); }) : null);
if (truthy(({ Value t241744; t241744 = ({ const Value t241745 = w_93405; if (t241745.none()) goto L241743; get(t241745, NM(1102), SITE(158109)); }); L241743: t241744; }))) {
(void)({ const Value t241746 = p_93402; ({ const Value t241747[] = {get(w_93405, NM(300), SITE(158110)), Value((-0.42)), Value(function(w17664, "", 1, {}, 2))}; invoke(t241746, NM(546), SITE(158111), t241747, uint32_t(3)); }); });
}
return undefined;
}
// step 152402
Value w17695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93475 = c[0]; 
(void)({ const Value t242053 = self; const Value t242055 = get(t242053, NM(807), SITE(158389)); const Value t242056 = add(t242055, dt_93475); set(t242053, NM(807), t242056, SITE(158390)); t242056; });
Value id_93476 = get(self, NM(84), SITE(158391)); Value was_93477 = get(self, NM(89), SITE(158392));
if (truthy(id_93476)) {
{
Value t_93481 = add(get(self, NM(89), SITE(158393)), dt_93475);
if (equal(id_93476, TX(2783))) {
{
(void)({ const Value t242057 = self; invoke(t242057, NM(1780), SITE(158394), nullptr, uint32_t(0)); });
Value live3_93483 = ({ const Value t242059 = get(self, NM(1805), SITE(158395)); !truthy(t242059) ? t242059 : ({ const Value t242058 = get(get(self, NM(3282), SITE(158396)), NM(909), SITE(158397)); invoke(t242058, NM(1969), SITE(158398), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(100), SITE(158399)))) {
(void)({ const Value t242060 = self; const Value t242062 = get(t242060, NM(1997), SITE(158400)); const Value t242063 = add(t242062, dt_93475); set(t242060, NM(1997), t242063, SITE(158401)); t242063; });
} else {
if (truthy((truthy(live3_93483) ? ({ const Value t242064 = get(get(self, NM(3282), SITE(158402)), NM(909), SITE(158403)); invoke(t242064, NM(1431), SITE(158404), nullptr, uint32_t(0)); }) : Value(({ Value t242065 = t_93481; less(t242065, Value((G.START3_4778 + 0.45)), 1); }))))) {
{
(void)({ const bool t242066 = true; set(self, NM(100), Value(t242066), SITE(158405)); t242066; });
(void)({ const double t242067 = 0.0; set(self, NM(1997), Value(t242067), SITE(158406)); t242067; });
(void)({ const double t242069 = ({ Value t242068 = t_93481; Jmax(num(t242068), G.START3_4778); }); set(self, NM(3739), Value(t242069), SITE(158407)); t242069; });
(void)({ const Value t242071 = (t_93481 = Value(({ Value t242070 = t_93481; Jmax(num(t242070), G.START3_4778); }))); set(self, NM(89), t242071, SITE(158408)); t242071; });
}
} else {
if (truthy(({ const Value t242074 = ({ const Value t242073 = live3_93483; !truthy(t242073) ? t242073 : Value(({ Value t242072 = t_93481; less(t242072, Value((G.START3_4778 + 0.42)), 1); })); }); !truthy(t242074) ? t242074 : Value(less(get(self, NM(1424), SITE(158409)), Value(3.0), 0)); }))) {
{
(void)({ const Value t242075 = self; const Value t242077 = get(t242075, NM(1424), SITE(158410)); const Value t242078 = add(t242077, dt_93475); set(t242075, NM(1424), t242078, SITE(158411)); t242078; });
(void)(t_93481 = Value((G.START3_4778 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t242079 = t_93481; set(self, NM(89), t242079, SITE(158412)); t242079; });
Value snd_93482 = get(get(self, NM(3282), SITE(158413)), NM(879), SITE(158414));
while ((({ Value t242080 = get(self, NM(3371), SITE(158415)); less(t242080, lengthOf(element(G.CUES_4820, id_93476), SITE(158416)), 0); }) && ({ Value t242083 = element(({ Value t242081 = element(G.CUES_4820, id_93476); element(t242081, get(self, NM(3371), SITE(158417))); }), 0.0); less(t242083, ({ Value t242082 = t_93481; add(t242082, Value(G.AHEAD2_4669)); }), 2); }))) {
{
const Value t242089 = listOf(({ Value t242088 = element(G.CUES_4820, id_93476); element(t242088, ({ const Value t242084 = self; const double t242086 = num(get(t242084, NM(3371), SITE(158418))); const double t242087 = (t242086 + 1.0); set(t242084, NM(3371), Value(t242087), SITE(158419)); t242086; })); })); Value at11_93484 = element(t242089, 0.0); Value k_93485 = element(t242089, 1.0); Value dB_93486 = element(t242089, 2.0); Value side7_93487 = element(t242089, 3.0); Value behind5_93488 = element(t242089, 4.0);
if (truthy(snd_93482)) {
{
(void)({ const Value t242090 = (truthy(behind5_93488) ? TX(2669) : TX(3797)); set(snd_93482, NM(534), t242090, SITE(158420)); t242090; });
(void)({ const Value t242091 = snd_93482; ({ const Value t242092[] = {k_93485, dB_93486, side7_93487, Value(function(w17696, "", 0, {at11_93484, self}, 2)), null, made(SHAPE(2471), {behind5_93488})}; invoke(t242091, NM(866), SITE(158421), t242092, uint32_t(6)); }); });
}
}
}
}
if (({ bool t242094 = less(was_93477, element(G.END_4816, id_93476), 0); !(t242094 == ({ Value t242093 = t_93481; less(t242093, element(G.END_4816, id_93476), 0); })); })) {
(void)({ const Value t242095 = self; invoke(t242095, NM(1844), SITE(158422), nullptr, uint32_t(0)); });
}
}
}
for (Walk t242096(listed({TX(2783), TX(2782), TX(2785)})); t242096.next();) { Value k_93489 = t242096.now();
{
Value a2_93490 = ({ const Value t242097 = element(get(self, NM(3341), SITE(158423)), k_93489); truthy(t242097) ? t242097 : Value(0.0); }); double to_93491 = (equal(k_93489, id_93476) ? 1.0 : 0.0);
(void)({ Value t242100 = get(self, NM(3341), SITE(158424)); ({ const Value t242099 = ((std::fabs((to_93491 - num(a2_93490))) < 0.004) ? Value(to_93491) : add(a2_93490, Value(({ double t242098 = (to_93491 - num(a2_93490)); (t242098 * (1.0 - std::exp(((-num(dt_93475)) * 7.0)))); })))); put(t242100, k_93489, t242099); t242099; }); });
}
}
Value c2_93478 = get(self, NM(1313), SITE(158425)); Value g_93479 = ({ const Value t242101 = self; invoke(t242101, NM(1440), SITE(158426), nullptr, uint32_t(0)); }); double q2_93480 = (1.0 - std::exp(((-num(dt_93475)) * 3.4)));
for (Keys t242102(g_93479); t242102.next();) { Value k_93492 = t242102.now();
(void)({ const Value t242106 = ((std::fabs(({ Value t242105 = element(g_93479, k_93492); (num(t242105) - num(element(c2_93478, k_93492))); })) < 0.0008) ? element(g_93479, k_93492) : ({ Value t242104 = element(c2_93478, k_93492); add(t242104, Value((({ Value t242103 = element(g_93479, k_93492); (num(t242103) - num(element(c2_93478, k_93492))); }) * q2_93480))); })); put(c2_93478, k_93492, t242106); t242106; });
}
(void)({ Value t242109 = get(self, NM(1102), SITE(158429)); ({ const double t242108 = Jmin(1.0, num(({ Value t242107 = get(get(self, NM(1102), SITE(158427)), NM(688), SITE(158428)); add(t242107, Value((num(dt_93475) / 0.45))); }))); set(t242109, NM(688), Value(t242108), SITE(158430)); t242108; }); });
(void)({ const Value t242110 = self; invoke(t242110, NM(3746), SITE(158431), nullptr, uint32_t(0)); });
return undefined;
}
// function 152867
Value w17733(const Call& c) { Globals& G = *now_; (void)c;   Box* i_93763 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_93765 = num(c.fn->held_()[1]); const double b_93766 = num(c.fn->held_()[2]);  Value v_93769 = c[0]; 
Value e_93770 = ({ double t242807 = (1.1 + (num(v_93769) * 6.9)); add(Value(t242807), ({ const Value t242806[] = {Value(2.0), i_93763->v}; call(G.hash_28, undefined, t242806, uint32_t(2)); })); });
return listed({Value((a2_93765 + (std::cos(num(e_93770)) * ({ double t242809 = (0.088 + (0.008 * num(({ const Value t242808[] = {Value(3.0), i_93763->v}; call(G.hash_28, undefined, t242808, uint32_t(2)); })))); (t242809 - (0.01 * num(v_93769))); })))), Value(({ double t242812 = (b_93766 + (std::sin(num(e_93770)) * ({ double t242811 = (0.078 + (0.01 * num(({ const Value t242810[] = {Value(4.0), i_93763->v}; call(G.hash_28, undefined, t242810, uint32_t(2)); })))); (t242811 - (0.007 * num(v_93769))); }))); (t242812 + (0.008 * (num(v_93769) - 0.5))); }))});
}
// function 153018
Value w17760(const Call& c) { (void)c;   const double w_93853 = num(c.fn->held_()[0]); const double h4_93854 = num(c.fn->held_()[1]); const Value col_93878 = c.fn->held_()[2]; const Value line8_93879 = c.fn->held_()[3];  Value p2_93881 = c[0]; 
(void)({ const Value t243071 = p2_93881; ({ const Value t243072[] = {listed({listed({Value(((-w_93853) / 2.0)), Value((((-h4_93854) / 2.0) + 0.003))}), listed({Value((((-w_93853) / 2.0) + 0.004)), Value(((-h4_93854) / 2.0))}), listed({Value(((w_93853 / 2.0) - 0.003)), Value(((-h4_93854) / 2.0))}), listed({Value((w_93853 / 2.0)), Value((((-h4_93854) / 2.0) + 0.004))}), listed({Value((w_93853 / 2.0)), Value((h4_93854 / 2.0))}), listed({Value(((-w_93853) / 2.0)), Value((h4_93854 / 2.0))})}), col_93878, line8_93879, Value(0.001)}; invoke(t243071, NM(702), SITE(159283), t243072, uint32_t(4)); }); });
return undefined;
}
// stacks 153499
Value w17834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94117 = c[0]; Value q2_94118 = c[1]; 
double many4_94119 = Jmin(3.0, std::floor((num(get(q2_94118, NM(2153), SITE(159724))) / 10.0))); double few_94120 = Jmod(num(get(q2_94118, NM(2153), SITE(159725))), 10.0);
{ double i_94121 = 0.0;
for (; (i_94121 < many4_94119); (i_94121 = (i_94121 + 1.0))) {
{
if (!truthy(i_94121)) {
(void)({ const Value t243667 = p_94117; ({ const Value t243668[] = {Value(0.295), Value(0.0), Value(function(w17835, "", 1, {}, 2))}; invoke(t243667, NM(546), SITE(159726), t243668, uint32_t(3)); }); });
}
(void)({ const Value t243669 = self; ({ const Value t243670[] = {p_94117, Value((0.295 + ((num(({ const Value t243671[] = {Value(4.0), Value(i_94121)}; call(G.hash_28, undefined, t243671, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_94121 * 0.07))}; invoke(t243669, NM(918), SITE(159727), t243670, uint32_t(3)); }); });
}
} }
for (Walk t243672(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few_94120 - 5.0)))}), listed({Value((0.53 - ((few_94120 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few_94120))})})); t243672.next();) { const Value t243673 = listOf(t243672.now()); Value a2_94123 = element(t243673, 0.0); Value f3_94124 = element(t243673, 1.0); Value n3_94125 = element(t243673, 2.0);
{
if (truthy(n3_94125)) {
(void)({ const Value t243674 = p_94117; ({ const Value t243675[] = {a2_94123, Value(0.0), Value(function(w17836, "", 1, {}, 2))}; invoke(t243674, NM(546), SITE(159728), t243675, uint32_t(3)); }); });
}
{ double i_94127 = 0.0;
for (; less(Value(i_94127), n3_94125, 0); (i_94127 = (i_94127 + 1.0))) {
(void)({ const Value t243677 = self; ({ const Value t243678[] = {p_94117, add(a2_94123, Value(((num(({ const Value t243679[] = {Value(3.0), add(Value(i_94127), f3_94124)}; call(G.hash_28, undefined, t243679, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_94127 * 0.021)), add(Value(i_94127), f3_94124)}; invoke(t243677, NM(137), SITE(159729), t243678, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 154008
Value w17904(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94451 = c.fn->held_()[0];  Value p2_94452 = c[0]; 
return ({ const Value t244370[] = {p2_94452, made(SHAPE(787), {c2_94451})}; call(G.mug_3738, undefined, t244370, uint32_t(2)); });
}
// pjob 154505
Value w17980(const Call& c) { (void)c;     Value q2_94701 = c[0]; 
return made(SHAPE(2510), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(15737), listed({listed({Value(1.2), TX(704), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4120), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4120), Value((-5.0)), Value(0.6)})}), Value(function(w17981, "back", 1, {}, 2)), Value(function(w17984, "live", 2, {q2_94701}, 2))});
}
// dog 154706
Value w18010(const Call& c) { (void)c;     Value q2_94776 = c[0]; 
return made(SHAPE(2513), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1018), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(482), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1156), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4128), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w18011, "live", 2, {q2_94776}, 2))});
}
// function 154817
Value w18029(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94830 = c[0]; 
return ({ const Value t245412[] = {p3_94830, Value(3.0)}; call(G.lying2_3711, undefined, t245412, uint32_t(2)); });
}
// function 154842
Value w18036(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94840 = c[0]; 
(void)({ const Value t245436 = p2_94840; ({ const Value t245437[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t245436, NM(82), SITE(160587), t245437, uint32_t(3)); }); });
(void)({ const Value t245438 = p2_94840; ({ const Value t245439[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(2429)}; invoke(t245438, NM(702), SITE(160588), t245439, uint32_t(2)); }); });
(void)({ const Value t245440 = p2_94840; ({ const Value t245441[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(3754), G.INK21_4878, Value(0.02)}; invoke(t245440, NM(313), SITE(160589), t245441, uint32_t(7)); }); });
(void)({ const Value t245442 = p2_94840; ({ const Value t245443[] = {Value(0.12), Value(0.1), Value(0.05), TX(3561)}; invoke(t245442, NM(133), SITE(160590), t245443, uint32_t(4)); }); });
(void)({ const Value t245444 = p2_94840; ({ const Value t245445[] = {Value(0.26), Value(0.08), Value(0.03), TX(2404)}; invoke(t245444, NM(133), SITE(160591), t245445, uint32_t(4)); }); });
(void)({ const Value t245446 = p2_94840; ({ const Value t245447[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(2428), Value(0.025)}; invoke(t245446, NM(330), SITE(160592), t245447, uint32_t(3)); }); });
(void)({ const Value t245448 = p2_94840; ({ const Value t245449[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3561)}; invoke(t245448, NM(313), SITE(160593), t245449, uint32_t(5)); }); });
return undefined;
}
// pro 156706
Value w18354(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5001, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_4958, NM(907), SITE(162759)), NM(904), SITE(162760)))));
}
// bDown 156904
Value w18395(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.live2_5007, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.auto2_5046, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5047, undefined, nullptr, uint32_t(0)) : call(G.down4_5044, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_5035, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t248023 = less(get(get(G.host3_4939, NM(916), SITE(162884)), NM(1374), SITE(162885)), Value(0.0), 1); t248023 ? Value(t248023) : ({ const Value t248022[] = {Value(true)}; call(G.power_5036, undefined, t248022, uint32_t(1)); }); }); (({ const Value t248024[] = {Value(true)}; call(G.crank6_5043, undefined, t248024, uint32_t(1)); })); }) : (truthy(call(G.nosNow_4996, undefined, nullptr, uint32_t(0))) ? f5398(Value(true)) : (truthy(({ const Value t248028 = ({ const bool t248027 = equal(get(G.S36_4958, NM(997), SITE(162887)), TX(15)); !t248027 ? Value(t248027) : get(get(get(G.S36_4958, NM(907), SITE(162888)), NM(1413), SITE(162889)), NM(2251), SITE(162890)); }); !truthy(t248028) ? t248028 : Value(less(call(G.phase_5050, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t248025 = G.host3_4939; ({ const Value t248026[] = {TX(2806)}; invoke(t248025, NM(2174), SITE(162886), t248026, uint32_t(1)); }); }) : (truthy(call(G.auto2_5046, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5047, undefined, nullptr, uint32_t(0)) : call(G.down4_5044, undefined, nullptr, uint32_t(0)))))));
}
// function 157161
Value w18440(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248202 = get(G.body2_4932, NM(43), SITE(163068)); ({ const Value t248203[] = {TX(16089)}; invoke(t248202, NM(2240), SITE(163069), t248203, uint32_t(1)); }); });
}
// function 157242
Value w18473(const Call& c) { (void)c;     Value k_95597 = c[0]; 
return element(k_95597, 1.0);
}
// function 157929
Value w18638(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_5039, undefined, nullptr, uint32_t(0));
(void)f5398(Value(false));
return undefined;
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)w164, "lineup.js:42 function"},
{(const void*)w239, "germanykit.js:15 oval"},
{(const void*)f333, "alpsview.js:26 church"},
{(const void*)f399, "road.js:89 high4"}, {(const void*)w399, "road.js:89 high4"},
{(const void*)w428, "road.js:139 function"},
{(const void*)w526, "road.js:211 function"},
{(const void*)f638, "fauna.js:273 fowl"},
{(const void*)f690, "roadyard.js:17 gravel"},
{(const void*)w766, "roadstop.js:54 function"},
{(const void*)g859, "stationlocal.js:64 function"}, {(const void*)w859, "stationlocal.js:64 function"},
{(const void*)w882, "stationlocal.js:80 function"},
{(const void*)g893, "stationlocal.js:84 function"}, {(const void*)w893, "stationlocal.js:84 function"},
{(const void*)w963, "stationlocal.js:125 function"},
{(const void*)w969, "stationlocal.js:130 function"},
{(const void*)g993, "stationlocal.js:147 function"}, {(const void*)w993, "stationlocal.js:147 function"},
{(const void*)g1023, "stationlocal.js:166 function"}, {(const void*)w1023, "stationlocal.js:166 function"},
{(const void*)g1060, "stationwild.js:23 function"}, {(const void*)w1060, "stationwild.js:23 function"},
{(const void*)w1176, "stationwild.js:65 function"},
{(const void*)g1264, "stationmoonrest.js:15 function"}, {(const void*)w1264, "stationmoonrest.js:15 function"},
{(const void*)w1315, "stationplays.js:33 function"},
{(const void*)f1398, "stationway.js:18 solids"},
{(const void*)w1473, "bodylight.js:19 function"},
{(const void*)w1496, "carpipes.js:25 function"},
{(const void*)f1499, "carpipes.js:41 plate"},
{(const void*)w1584, "carart.js:1354 function"},
{(const void*)w1585, "carart.js:1359 function"},
{(const void*)w1611, "carart.js:1416 function"},
{(const void*)w1620, "carart.js:1445 function"},
{(const void*)f1640, "roadcut.js:21 shape11"},
{(const void*)w1673, "groundwork.js:25 function"},
{(const void*)f1698, "roadpaint.js:40 slabs"},
{(const void*)w1743, "roadpaint.js:80 function"},
{(const void*)f1897, "roadview.js:233 ocean"},
{(const void*)f1911, "roadview.js:318 parcels"},
{(const void*)w1937, "roadview.js:358 function"},
{(const void*)w1946, "roadview.js:388 function"},
{(const void*)f2022, "roadview.js:554 zf"},
{(const void*)f2023, "roadview.js:554 top2"},
{(const void*)w2043, "roadview.js:574 function"},
{(const void*)f2077, "roadview.js:639 veh"}, {(const void*)w2077, "roadview.js:639 veh"},
{(const void*)w2139, "roadview.js:174 function"},
{(const void*)w2265, "gallery.js:17 function"},
{(const void*)f2362, "asiaview.js:167 H5"},
{(const void*)w2659, "mooncity.js:112 function"},
{(const void*)w2682, "mooncity.js:129 function"},
{(const void*)f2688, "mooncity.js:140 flood"}, {(const void*)w2688, "mooncity.js:140 flood"},
{(const void*)f2698, "mooncity.js:147 P14"},
{(const void*)f2978, "form3.js:131 hw"},
{(const void*)w3008, "form3.js:114 function"},
{(const void*)w3009, "form3.js:114 function"},
{(const void*)w3010, "form3.js:114 function"},
{(const void*)f3042, "form3.js:156 deep4"},
{(const void*)f3147, "meet.js:53 barrier"}, {(const void*)w3147, "meet.js:53 barrier"},
{(const void*)f3251, "nevadaview.js:128 flush2"},
{(const void*)w3259, "nevadaview.js:307 function"},
{(const void*)f3354, "nevadaland.js:177 r"}, {(const void*)w3354, "nevadaland.js:177 r"},
{(const void*)f3469, "africaview.js:139 y"},
{(const void*)f3536, "asiaplaces.js:86 tiled"},
{(const void*)w3593, "africaplaces.js:93 function"},
{(const void*)f3611, "africaplaces.js:192 herder"},
{(const void*)f3627, "floridaview.js:86 out7"},
{(const void*)w3676, "floridaview.js:344 function"},
{(const void*)w3751, "japansights.js:20 function"},
{(const void*)f3776, "japansights.js:68 flag2"},
{(const void*)f3822, "japancars.js:22 r"},
{(const void*)f4056, "traffic.js:47 car2"},
{(const void*)w4064, "traffic.js:57 function"},
{(const void*)f4105, "traffic.js:623 monowheel"},
{(const void*)f4112, "eight.js:7 run9"},
{(const void*)f4166, "scene.js:213 person4"}, {(const void*)w4166, "scene.js:213 person4"},
{(const void*)w4210, "garage.js:14 function"},
{(const void*)w4267, "builder.js:89 function"},
{(const void*)w4282, "builder.js:117 function"},
{(const void*)w4349, "builder.js:69 ok"},
{(const void*)f4357, "builder.js:99 safety"},
{(const void*)w4366, "builder.js:136 function"},
{(const void*)w4428, "career.js:366 function"},
{(const void*)f4447, "career.js:427 sponsorOffers"}, {(const void*)w4447, "career.js:427 sponsorOffers"},
{(const void*)w4487, "career.js:654 function"},
{(const void*)w4591, "career.js:855 function"},
{(const void*)f4725, "shopunder.js:44 outBelow"},
{(const void*)w4861, "shophome.js:48 function"},
{(const void*)w4941, "shopshed.js:31 function"},
{(const void*)w5047, "shopshed.js:251 view"},
{(const void*)f5124, "shoppaint.js:43 scene3"}, {(const void*)w5124, "shoppaint.js:43 scene3"},
{(const void*)w5142, "shopacts.js:23 function"},
{(const void*)w5206, "shopacts.js:111 at"},
{(const void*)w5224, "shopacts.js:158 view"},
{(const void*)w5274, "shopdeal.js:77 function"},
{(const void*)f5301, "shopbig.js:12 start2"},
{(const void*)w5324, "shopbig.js:39 at"},
{(const void*)f5354, "tin.js:18 planOf"},
{(const void*)w5491, "report.js:47 function"},
{(const void*)f5563, "motion.js:121 span6"},
{(const void*)w5594, "draw.js:44 fit"},
{(const void*)w5628, "draw.js:149 flanks"},
{(const void*)w5651, "draw.js:175 function"},
{(const void*)w5828, "dials2.js:349 back"},
{(const void*)w5850, "dials2.js:397 back"},
{(const void*)w5859, "dials2.js:417 function"},
{(const void*)w5879, "dials.js:23 constructor"},
{(const void*)w5918, "dials.js:101 labels"},
{(const void*)w6013, "dials.js:328 rowOf"},
{(const void*)w6133, "form.js:40 ellipse"},
{(const void*)w6178, "figure.js:31 kick"},
{(const void*)w6192, "figure.js:46 ground"},
{(const void*)w6219, "figure.js:73 aim"},
{(const void*)w6236, "figure.js:90 selfie"},
{(const void*)w6282, "figure.js:137 sunbathe"},
{(const void*)w6313, "trains.js:6 n"},
{(const void*)w6351, "water.js:44 constructor"},
{(const void*)f6501, "germanydom.js:66 poly2"},
{(const void*)f6508, "germanydom.js:81 at11"},
{(const void*)w6522, "alpsview.js:9 smoke"},
{(const void*)f6547, "alpsview.js:60 crest2"},
{(const void*)f6565, "alpsview.js:78 soil"},
{(const void*)w6593, "alpsview.js:132 mower"},
{(const void*)w6740, "germanyland.js:40 stacks"},
{(const void*)w6758, "germanyland.js:60 has"},
{(const void*)w6828, "germanylittles.js:13 heap"},
{(const void*)w6884, "germanylittles.js:113 wolves"},
{(const void*)w7083, "roadroom.js:8 halfOf"},
{(const void*)w7094, "roadroom.js:31 function"},
{(const void*)w7161, "traffic.js:23 function"},
{(const void*)w7222, "wildkin.js:8 trace"},
{(const void*)w7223, "wildkin.js:9 between"},
{(const void*)g7511, "stationplays.js:76 function"}, {(const void*)w7511, "stationplays.js:76 function"},
{(const void*)g7559, "stationplays.js:106 function"}, {(const void*)w7559, "stationplays.js:106 function"},
{(const void*)g7646, "stationlife.js:101 all"}, {(const void*)w7646, "stationlife.js:101 all"},
{(const void*)w7694, "stationlife.js:149 quiet"},
{(const void*)w7840, "roadsky.js:31 constructor"},
{(const void*)w7902, "carlines.js:70 bezierCurveTo"},
{(const void*)w8036, "roadage.js:53 function"},
{(const void*)w8205, "clouds.js:93 function"},
{(const void*)w8210, "clouds.js:115 function"},
{(const void*)w8224, "clouds.js:157 paper"},
{(const void*)f8373, "weatherview.js:77 band5"},
{(const void*)w8389, "weatherview.js:108 function"},
{(const void*)w8589, "track.js:14 at"},
{(const void*)f8635, "rails.js:68 pt"},
{(const void*)f8674, "asiaview.js:11 Y"}, {(const void*)w8674, "asiaview.js:11 Y"},
{(const void*)w8819, "asiaview.js:365 barber"},
{(const void*)w8894, "japankit.js:91 matsu"},
{(const void*)w8902, "japankit.js:98 ajisai"},
{(const void*)w9134, "moontown.js:42 sport"},
{(const void*)w9258, "mooncity.js:127 height"},
{(const void*)w9298, "moonsky.js:62 dot"},
{(const void*)w9344, "moonstation.js:68 lampsUnder"},
{(const void*)w9351, "moonstation.js:72 function"},
{(const void*)w9621, "moon.js:126 ground"},
{(const void*)w9640, "moon.js:140 function"},
{(const void*)w9668, "moon.js:146 function"},
{(const void*)f9733, "moon.js:205 one7"},
{(const void*)w9820, "loose.js:4 mix6"},
{(const void*)w9867, "scene.js:43 lowOf"},
{(const void*)f9962, "scene.js:137 e"},
{(const void*)w10015, "scene.js:198 sunned"},
{(const void*)w10022, "scene.js:205 function"},
{(const void*)w10049, "scene.js:242 function"},
{(const void*)f10179, "alpssights.js:91 at11"},
{(const void*)f10201, "alpsvillage.js:12 h4"}, {(const void*)w10201, "alpsvillage.js:12 h4"},
{(const void*)w10248, "alpsland.js:5 vineyards"},
{(const void*)f10367, "alpslittles.js:77 disc"},
{(const void*)w10400, "nevadaview.js:8 near8"},
{(const void*)w10419, "nevadaview.js:27 stick2"},
{(const void*)w10485, "nevadaview.js:231 bigboards"},
{(const void*)w10568, "nevadaland.js:9 function"},
{(const void*)w10582, "nevadaland.js:26 group5"},
{(const void*)w10608, "nevadaland.js:121 greats"},
{(const void*)w10698, "nevadasights.js:22 function"},
{(const void*)w10709, "nevadasights.js:38 rockdome"},
{(const void*)w10794, "nevadasights.js:135 function"},
{(const void*)w10933, "nevadalittles.js:138 convoy"},
{(const void*)w10952, "nevadalittles.js:161 function"},
{(const void*)w10955, "nevadalittles.js:164 farmstand"},
{(const void*)w11022, "nevadacity.js:95 function"},
{(const void*)f11067, "africaplants.js:9 h4"},
{(const void*)w11135, "africalittles.js:4 straight2"},
{(const void*)w11170, "africalittles.js:43 each"},
{(const void*)w11214, "africalittles.js:76 footballkids"},
{(const void*)w11219, "africalittles.js:79 weddingtaxi"},
{(const void*)w11251, "africaview.js:17 function"},
{(const void*)w11320, "africaview.js:78 shipwreck"},
{(const void*)w11350, "stalls.js:18 function"},
{(const void*)w11439, "asiaplaces.js:7 shade6"},
{(const void*)f11476, "asiaplaces.js:170 roof4"},
{(const void*)w11653, "africaplaces.js:207 honeystand"},
{(const void*)w11693, "africa.js:29 sand2"},
{(const void*)w11742, "asiabazaar.js:8 sit"},
{(const void*)w11775, "asiabazaar.js:34 lorry"},
{(const void*)w11823, "asia.js:11 wood"},
{(const void*)w11891, "floridaview.js:31 seagrape"},
{(const void*)w12046, "floridaview.js:347 function"},
{(const void*)w12121, "floridaplaces.js:179 posthouses"},
{(const void*)w12163, "floridaplaces.js:215 pirateship"},
{(const void*)w12216, "floridaplaces.js:272 function"},
{(const void*)w12224, "floridaplaces.js:280 function"},
{(const void*)w12297, "florida.js:51 function"},
{(const void*)f12470, "japanlittles.js:18 rgbOf"},
{(const void*)w12553, "japanlittles.js:109 rickshaw"},
{(const void*)w12601, "japancars.js:33 room"},
{(const void*)w12680, "sky.js:30 size"},
{(const void*)w12712, "pen.js:23 lb"},
{(const void*)w12836, "traffic.js:216 lid"},
{(const void*)w12898, "traffic.js:294 back"},
{(const void*)w13036, "traffic.js:548 rear"},
{(const void*)w13094, "traffic.js:648 lid"},
{(const void*)w13123, "traffic.js:673 first"},
{(const void*)w13189, "eight.js:517 rear"},
{(const void*)w13217, "young.js:11 flip2"},
{(const void*)w13422, "icons.js:104 bonnet"},
{(const void*)w13480, "cars3.js:27 horn"},
{(const void*)w13590, "groupc.js:118 bonnet"},
{(const void*)w13677, "maker.js:4 from2"},
{(const void*)w13687, "maker.js:15 function"},
{(const void*)f13730, "sunmap.js:22 at11"},
{(const void*)w13735, "others.js:4 unlit"},
{(const void*)w13780, "view.js:4 canAhead"},
{(const void*)w13831, "view.js:83 function"},
{(const void*)w13844, "view.js:113 function"},
{(const void*)w13860, "clocks.js:16 v"},
{(const void*)w13956, "clocks.js:304 live"},
{(const void*)w13992, "room.js:41 roll"},
{(const void*)w14021, "young.js:33 door"},
{(const void*)w14111, "cab.js:15 function"},
{(const void*)w14112, "cab.js:16 size"},
{(const void*)w14172, "shopwrecks.js:1 spud"},
{(const void*)w14305, "shopthings.js:114 function"},
{(const void*)w14396, "heat.js:12 function"},
{(const void*)w14434, "scene.js:145 clap"},
{(const void*)w14446, "scene.js:158 constructor"},
{(const void*)w14473, "scene.js:278 wipe"},
{(const void*)w14571, "scene.js:630 function"},
{(const void*)w14821, "crowd.js:157 pulledUp"},
{(const void*)w14897, "surroundlife.js:8 work"},
{(const void*)w15007, "surroundlife.js:124 function"},
{(const void*)w15010, "surroundlife.js:127 function"},
{(const void*)w15027, "surroundlife.js:145 function"},
{(const void*)w15231, "surround.js:149 function"},
{(const void*)w15236, "surround.js:154 function"},
{(const void*)w15383, "station.js:104 guests"},
{(const void*)w15549, "stage.js:22 X"},
{(const void*)w15553, "stage.js:27 rolls"},
{(const void*)w15654, "roaddock.js:21 function"},
{(const void*)w15679, "tour.js:20 constructor"},
{(const void*)w15715, "tour.js:72 guests"},
{(const void*)w15730, "tour.js:113 function"},
{(const void*)w15776, "pad.js:19 find"},
{(const void*)w15839, "career.js:77 ours2"},
{(const void*)w16020, "career.js:462 function"},
{(const void*)w16043, "career.js:513 function"},
{(const void*)w16120, "career.js:588 next"},
{(const void*)w16124, "career.js:592 level"},
{(const void*)w16296, "career.js:946 function"},
{(const void*)f16344, "careerrun.js:52 add9"},
{(const void*)w16403, "shoprudy.js:65 function"},
{(const void*)w16447, "shopcar.js:33 function"},
{(const void*)w16470, "shopmarta.js:37 function"},
{(const void*)w16571, "shopollie.js:39 function"},
{(const void*)w16582, "shopollie.js:81 function"},
{(const void*)w16602, "shopollie.js:102 function"},
{(const void*)w16721, "shophome.js:1 has"},
{(const void*)w16734, "shopdrive.js:1 HIGH"},
{(const void*)w16777, "shopdrive.js:64 function"},
{(const void*)w16797, "shophome.js:12 has7"},
{(const void*)w16798, "shophome.js:12 function"},
{(const void*)w17085, "shopacts.js:170 gearbox"},
{(const void*)w17108, "shoplife.js:21 function"},
{(const void*)w17150, "shoplife.js:34 function"},
{(const void*)w17192, "shoplife.js:46 function"},
{(const void*)w17254, "shopvoice.js:81 quiet2"},
{(const void*)w17270, "shopsound.js:30 function"},
{(const void*)w17282, "shopsound.js:36 function"},
{(const void*)w17399, "shop.js:112 function"},
{(const void*)w17543, "shopfilm.js:30 ends"},
{(const void*)w17549, "shopfilm.js:37 tick"},
{(const void*)w17589, "firstplaces.js:36 live"},
{(const void*)w17660, "firstplaces.js:161 over"},
{(const void*)w17695, "firstevening.js:65 step"},
{(const void*)w17733, "firstevening.js:149 function"},
{(const void*)w17760, "firstevening.js:176 function"},
{(const void*)w17834, "tin.js:103 stacks"},
{(const void*)w17904, "weekcard.js:33 function"},
{(const void*)w17980, "weekcard.js:111 pjob"},
{(const void*)w18010, "weekcard.js:130 dog"},
{(const void*)w18029, "weekcard.js:140 function"},
{(const void*)w18036, "weekcard.js:144 function"},
{(const void*)w18354, "main.js:205 pro"},
{(const void*)w18395, "main.js:234 bDown"},
{(const void*)w18440, "main.js:272 function"},
{(const void*)w18473, "main.js:304 function"},
{(const void*)w18638, "main.js:429 function"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
