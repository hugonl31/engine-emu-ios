#include "game.hpp"
// function 585
Value w13(const Call& c) { (void)c;   const double a2_6243 = num(c.fn->held_()[0]); const double b_6244 = num(c.fn->held_()[1]);  Value o_6253 = c[0]; 
return Value((less(get(o_6253, NM(0), SITE(61)), Value(a2_6243), 2) || less(get(o_6253, NM(0), SITE(62)), Value(b_6244), 1)));
}
// lit 7581
Value f29(Value ctx_6353, Value L2_6354) { Globals& G = *now_; 
if ((!truthy(G.P_202) || (!equal(get(ctx_6353, NM(75), SITE(157)), Value(true)) && !instanceOf(ctx_6353, global(NM(76), SITE(158)))))) {
return undefined;
}
if (truthy(G.c_204)) {
(void)f31();
}
(void)(G.c_204 = ctx_6353);
(void)(G.kx_212 = (G.ky_213 = Value(1.0)));
(void)({ const double t243 = 0.0; set(G.stack_214, NM(7), Value(t243), SITE(159)); t243; });
(void)(G.x0_205 = (G.y0_206 = Value(1000000000.0)));
(void)(G.x1_207 = (G.y1_208 = Value((-1000000000.0))));
(void)(G.off_210 = num((G.n_211 = Value(0.0))));
Value q2_6355 = ({ const Value t246 = ({ const Value t244 = get(L2_6354, NM(77), SITE(160)); ({ const Value t245[] = {Value(function(w30, "", 1, {}, 2))}; invoke(t244, NM(41), SITE(161), t245, uint32_t(1)); }); }); ({ const Value t247[] = {TX(25)}; invoke(t246, NM(42), SITE(162), t247, uint32_t(1)); }); }); double l_6356 = ({ const double t249 = ({ Value t248 = get(L2_6354, NM(0), SITE(163)); Jhypot(num(t248), num(get(L2_6354, NM(33), SITE(164)))); }); truthy(t249) ? t249 : 1.0; });
(void)(G.S2_209 = made(SHAPE(2), {Value((num(get(L2_6354, NM(0), SITE(165))) / l_6356)), Value((num(get(L2_6354, NM(33), SITE(166))) / l_6356)), get(L2_6354, NM(64), SITE(167)), Value((less(get(L2_6354, NM(79), SITE(168)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(42), q2_6355, TX(25), ({ const Value t250 = get(L2_6354, NM(80), SITE(169)); ({ const Value t251[] = {Value(3.0)}; invoke(t250, NM(81), SITE(170), t251, uint32_t(1)); }); }), TX(43)}), glue({TX(42), q2_6355, TX(25), ({ const Value t252 = Value((num(get(L2_6354, NM(80), SITE(171))) * 0.25)); ({ const Value t253[] = {Value(3.0)}; invoke(t252, NM(81), SITE(172), t253, uint32_t(1)); }); }), TX(43)}), TX(44), glue({TX(45), ({ const Value t254 = get(L2_6354, NM(82), SITE(173)); ({ const Value t255[] = {Value(3.0)}; invoke(t254, NM(81), SITE(174), t255, uint32_t(1)); }); }), TX(43)})}));
if (equal(get(ctx_6353, NM(75), SITE(175)), Value(true))) {
{
(void)({ const Value t256 = global(NM(83), SITE(176)); ({ const Value t257[] = {ctx_6353, get(G.S2_209, NM(0), SITE(177)), get(G.S2_209, NM(33), SITE(178)), get(G.S2_209, NM(64), SITE(179)), get(G.S2_209, NM(78), SITE(180)), get(G.S2_209, NM(67), SITE(181)), get(G.S2_209, NM(69), SITE(182)), get(G.S2_209, NM(70), SITE(183)), get(G.S2_209, NM(71), SITE(184))}; invoke(t256, NM(84), SITE(185), t257, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t258(G.NAMES_203); t258.next();) { Value k_6358 = t258.now();
(void)({ const Value t259 = element(G.OWN_234, k_6358); put(ctx_6353, k_6358, t259); t259; });
}
return undefined;
}
// r 16030
Value f377(Value n3_8513, Value sd_8488, Box* g_8492) { Globals& G = *now_; 
return ({ const Value t4952[] = {sd_8488, add(Value(1750.0), n3_8513), g_8492->v}; call(G.hash_28, undefined, t4952, uint32_t(3)); });
}
Value w377(const Call& c) { (void)c; const Value sd_8488 = c.fn->held_()[0]; Box* g_8492 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f377(c[0], sd_8488, g_8492)); }
// vary 17957
Value f392(Value x2_8690, Box* seed2_8541, Value id_8608) { Globals& G = *now_; 
return ({ const Value t5460[] = {Value(0.35), Value(1.55), ({ const Value t5461[] = {({ const Value t5462[] = {seed2_8541->v, add(Value(51.0), id_8608), Value((num(x2_8690) / 6500.0))}; call(G.noise_29, undefined, t5462, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_27, undefined, t5461, uint32_t(3)); })}; call(G.mix_25, undefined, t5460, uint32_t(3)); });
}
// function 18139
Value w413(const Call& c) { (void)c;   Box* top2_8622 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8808 = c[0]; 
return Value(({ Value t5597 = get(q2_8808, NM(0), SITE(3421)); less(t5597, top2_8622->v, 0); }));
}
// function 17904
Value w463(const Call& c) { (void)c;   Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8976 = c[0]; 
return f443(q2_8976, TX(339), REG_8544);
}
// function 18360
Value w495(const Call& c) { (void)c;   Box* c2_9061 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_8543 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_9064 = Value(array());
Value e_9066 = f491(f456(c2_9061->v, journeys9_8551, JOURNEYS_8545, seed2_8541), land_8543, REG_8544, seed2_8541);
{ double i_9072 = 1.0;
for (; ({ double t5902 = i_9072; less(Value(t5902), lengthOf(get(c2_9061->v, NM(583), SITE(3691)), SITE(3692)), 0); }); (i_9072 = (i_9072 + 1.0))) {
(void)({ Value t5907 = ({ Value t5904 = get(c2_9061->v, NM(467), SITE(3693)); add(t5904, get(({ Value t5903 = get(c2_9061->v, NM(583), SITE(3694)); element(t5903, i_9072); }), NM(0), SITE(3695))); }); Value t5908 = get(({ Value t5905 = get(c2_9061->v, NM(583), SITE(3696)); element(t5905, (i_9072 - 1.0)); }), NM(1), SITE(3697)); f496(t5907, t5908, get(({ Value t5906 = get(c2_9061->v, NM(583), SITE(3698)); element(t5906, i_9072); }), NM(1), SITE(3699)), r_9064); });
} }
if (!equal(e_9066, get(({ const Value t5909 = get(c2_9061->v, NM(583), SITE(3700)); ({ const Value t5910[] = {Value((-1.0))}; invoke(t5909, NM(6), SITE(3701), t5910, uint32_t(1)); }); }), NM(1), SITE(3702)))) {
(void)({ Value t5913 = get(c2_9061->v, NM(85), SITE(3703)); f496(t5913, get(({ const Value t5911 = get(c2_9061->v, NM(583), SITE(3704)); ({ const Value t5912[] = {Value((-1.0))}; invoke(t5911, NM(6), SITE(3705), t5912, uint32_t(1)); }); }), NM(1), SITE(3706)), e_9066, r_9064); });
}
return r_9064;
}
// r 19404
double f570(double q2_9541, double t_9539) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_9539 + q2_9541) * G.TAU14_604))), 2.0);
}
// function 19558
Value w577(const Call& c) { (void)c;   const Value c2_9608 = c.fn->held_()[0];  Value p_9625 = c[0]; Value i_9626 = c[1]; 
return ({ const Value t7101 = c2_9608; const Value t7102 = element(t7101, (truthy(i_9626) ? TX(56) : TX(57))); ({ const Value t7103[] = {element(p_9625, 0.0), element(p_9625, 1.0)}; call(t7102, t7101, t7103, uint32_t(2)); }); });
}
// massif 22660
Value f586(Value K_9681, double n3_9682, Value z_9683, Value row7_9684, double i0_9685, double N8_9686, Value x02_9687, double SP_9688, Value Y_9689, Value bot_9690) { Globals& G = *now_; 
const Value t7217 = K_9681; needObject(t7217); Value c2_9691 = get(t7217, NM(127), SITE(4741)); Value css11_9692 = get(t7217, NM(359), SITE(4742)); Value mixc12_9693 = get(t7217, NM(360), SITE(4743)); Value L2_9694 = get(t7217, NM(97), SITE(4744)); Value world_9695 = get(t7217, NM(308), SITE(4745)); Value M6_9696 = get(get(world_9695, NM(287), SITE(4746)), NM(703), SITE(4747)); Value R3_9697 = get(row7_9684, NM(96), SITE(4748)); double g_9698 = ({ double t7219 = ({ Value t7218 = get(R3_9697, NM(362), SITE(4749)); (num(t7218) * num(get(K_9681, NM(101), SITE(4750)))); }); (t7219 / num(add(z_9683, get(K_9681, NM(409), SITE(4751))))); }); Value sd_9699 = get(world_9695, NM(296), SITE(4752)); Value air_9702 = ({ const Value t7220[] = {Value(({ double t7228 = (num(({ const Value t7221 = K_9681; ({ const Value t7222[] = {Value(({ double t7225 = (num(z_9683) * num(({ const Value t7223 = get(M6_9696, NM(327), SITE(4753)); truthy(t7223) ? t7223 : Value(0.5); }))); (t7225 * (1.0 - (0.55 * num(({ const Value t7224[] = {get(get(K_9681, NM(309), SITE(4754)), NM(481), SITE(4755)), Value(1100.0), Value(2100.0)}; call(G.ease_27, undefined, t7224, uint32_t(3)); }))))); }))}; invoke(t7221, NM(415), SITE(4756), t7222, uint32_t(1)); }); })) * 0.9); (t7228 + ({ double t7227 = (0.08 + (0.1 * num(get(L2_9694, NM(389), SITE(4757))))); (t7227 * num(({ const Value t7226[] = {z_9683, Value(1000.0), Value(20000.0)}; call(G.ease_27, undefined, t7226, uint32_t(3)); }))); })); }))}; call(G.clamp_24, undefined, t7220, uint32_t(1)); });
Value snow2_9705 = get(K_9681, NM(370), SITE(4758)); double cap3_9706 = Jmin(num(snow2_9705), num(({ const Value t7229 = get(get(world_9695, NM(287), SITE(4759)), NM(707), SITE(4760)); truthy(t7229) ? t7229 : Value(9000000000.0); }))); Value rockc_9707 = (truthy(get(M6_9696, NM(452), SITE(4763))) ? ({ const Value t7230 = M6_9696; ({ const Value t7231[] = {({ const Value t7232[] = {sd_9699, Value(1300.0), Value(std::floor((num(get(K_9681, NM(283), SITE(4761))) / 30000.0)))}; call(G.hash_28, undefined, t7232, uint32_t(3)); })}; invoke(t7230, NM(452), SITE(4762), t7231, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_9708 = ({ const Value t7233[] = {({ const Value t7234[] = {get(L2_9694, NM(287), SITE(4764)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t7235 = (0.22 + (0.16 * num(get(L2_9694, NM(436), SITE(4765))))); (t7235 + (0.62 * num(get(L2_9694, NM(389), SITE(4766))))); }))}; call(mixc12_9693, undefined, t7234, uint32_t(3)); }), get(L2_9694, NM(449), SITE(4767)), Value((num(air_9702) * 0.8))}; call(mixc12_9693, undefined, t7233, uint32_t(3)); }); double low9_9709 = (num(get(get(get(K_9681, NM(432), SITE(4768)), NM(388), SITE(4769)), NM(435), SITE(4770))) / 0.01745); double glow3_9710 = ({ Value t7245 = get(L2_9694, NM(708), SITE(4771)); (num(t7245) * num(({ const Value t7236[] = {Value(0.64), Value(1.0), ({ const Value t7237[] = {Value(std::fabs(({ double t7244 = std::sin((({ Value t7240 = get(get(get(K_9681, NM(432), SITE(4772)), NM(388), SITE(4773)), NM(438), SITE(4774)); (num(t7240) - num(({ const Value t7238 = world_9695; ({ const Value t7239[] = {get(K_9681, NM(283), SITE(4775))}; invoke(t7238, NM(526), SITE(4776), t7239, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t7244, std::cos((({ Value t7243 = get(get(get(K_9681, NM(432), SITE(4777)), NM(388), SITE(4778)), NM(438), SITE(4779)); (num(t7243) - num(({ const Value t7241 = world_9695; ({ const Value t7242[] = {get(K_9681, NM(283), SITE(4780))}; invoke(t7241, NM(526), SITE(4781), t7242, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_27, undefined, t7237, uint32_t(3)); })}; call(G.mix_25, undefined, t7236, uint32_t(3)); }))); }); double rimG_9711 = (num(get(L2_9694, NM(708), SITE(4782))) - glow3_9710); Value fire4_9712 = get(L2_9694, NM(709), SITE(4783)); Value line8_9713 = ({ const Value t7246[] = {Value((num(get(M6_9696, NM(387), SITE(4784))) - 900.0)), add(get(R3_9697, NM(543), SITE(4785)), Value(250.0)), ({ const Value t7247[] = {Value((-low9_9709)), Value((-4.5)), Value(4.4)}; call(G.ease_27, undefined, t7247, uint32_t(3)); })}; call(G.mix_25, undefined, t7246, uint32_t(3)); });
(void)f590(c2_9691, Y_9689, N8_9686, bot_9690, x02_9687, SP_9688);
(void)({ const Value t7249 = ({ const Value t7248[] = {f589(rockc_9707, mixc12_9693, L2_9694, air_9702)}; call(css11_9692, undefined, t7248, uint32_t(1)); }); set(c2_9691, NM(49), t7249, SITE(4786)); t7249; });
(void)({ const Value t7250 = c2_9691; invoke(t7250, NM(74), SITE(4787), nullptr, uint32_t(0)); });

if (less(snow2_9705, Value(900.0), 1)) {
{
if (!equal(get(M6_9696, NM(710), SITE(4788)), Value(false))) {
(void)({ Value t7251 = add(get(M6_9696, NM(387), SITE(4789)), Value(420.0)); f592(t7251, 190.0, 1320.0, f589(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc12_9693, L2_9694, air_9702), MISSING, bot_9690, K_9681, c2_9691, N8_9686, i0_9685, sd_9699, n3_9682, Y_9689, SP_9688, css11_9692, g_9698, x02_9687); });
}
(void)({ Value t7253 = add(get(M6_9696, NM(387), SITE(4790)), Value(190.0)); f592(t7253, 170.0, 1350.0, f589(({ const Value t7252 = get(M6_9696, NM(711), SITE(4791)); truthy(t7252) ? t7252 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc12_9693, L2_9694, air_9702), MISSING, bot_9690, K_9681, c2_9691, N8_9686, i0_9685, sd_9699, n3_9682, Y_9689, SP_9688, css11_9692, g_9698, x02_9687); });
}
}
if (less(get(R3_9697, NM(543), SITE(4792)), Value((cap3_9706 - 200.0)), 1)) {
{
(void)({ const Value t7254 = c2_9691; invoke(t7254, NM(148), SITE(4793), nullptr, uint32_t(0)); });
(void)({ const Value t7255 = c2_9691; ({ const Value t7256[] = {f588(0.0, x02_9687, SP_9688), element(Y_9689, 0.0)}; invoke(t7255, NM(149), SITE(4794), t7256, uint32_t(2)); }); });
{ double i_9751 = 1.0;
for (; (i_9751 < N8_9686); (i_9751 = (i_9751 + 1.0))) {
(void)({ const Value t7258 = c2_9691; ({ const Value t7259[] = {f588(i_9751, x02_9687, SP_9688), element(Y_9689, i_9751)}; invoke(t7258, NM(62), SITE(4795), t7259, uint32_t(2)); }); });
} }
bool deep4_9750 = less(snow2_9705, Value(1700.0), 0);
{ double i_9752 = (N8_9686 - 1.0);
for (; (i_9752 >= 0.0); (i_9752 = (i_9752 - 1.0))) {
{
double j_9753 = (i0_9685 + i_9752); double l_9754 = f587(Value(({ double t7263 = (cap3_9706 + (170.0 * num(({ const Value t7261[] = {sd_9699, Value((1380.0 + n3_9682)), Value((j_9753 / 5.1))}; call(G.noise_29, undefined, t7261, uint32_t(3)); })))); (t7263 + ((num(({ const Value t7262[] = {sd_9699, Value((1400.0 + n3_9682)), Value(j_9753)}; call(G.hash_28, undefined, t7262, uint32_t(3)); })) - 0.55) * (deep4_9750 ? 160.0 : 420.0))); })), K_9681, g_9698);
(void)({ const Value t7264 = c2_9691; ({ const Value t7265[] = {f588(i_9752, x02_9687, SP_9688), Value(({ Value t7266 = element(Y_9689, i_9752); Jmax(num(t7266), (deep4_9750 ? l_9754 : Jmin(l_9754, num(add(element(Y_9689, i_9752), Value(30.0)))))); }))}; invoke(t7264, NM(62), SITE(4796), t7265, uint32_t(2)); }); });
}
} }
(void)({ const Value t7267 = c2_9691; invoke(t7267, NM(158), SITE(4797), nullptr, uint32_t(0)); });
(void)({ const Value t7274 = ({ const Value t7268[] = {({ const Value t7269[] = {({ const Value t7270[] = {white2_9708, ({ const Value t7271[] = {({ const Value t7272 = L2_9694; ({ const Value t7273[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t7272, NM(82), SITE(4798), t7273, uint32_t(1)); }); }), get(L2_9694, NM(449), SITE(4799)), air_9702}; call(mixc12_9693, undefined, t7271, uint32_t(3)); }), Value((0.5 * num(get(L2_9694, NM(712), SITE(4800)))))}; call(mixc12_9693, undefined, t7270, uint32_t(3)); }), get(L2_9694, NM(399), SITE(4801)), Value((0.2 * num(get(L2_9694, NM(712), SITE(4802)))))}; call(mixc12_9693, undefined, t7269, uint32_t(3)); }), Value(0.96)}; call(css11_9692, undefined, t7268, uint32_t(2)); }); set(c2_9691, NM(49), t7274, SITE(4803)); t7274; });
(void)({ const Value t7275 = c2_9691; invoke(t7275, NM(74), SITE(4804), nullptr, uint32_t(0)); });
if ((glow3_9710 > 0.002)) {
{
(void)({ const Value t7276 = f591(((0.8 * glow3_9710) * (1.0 - (0.45 * num(air_9702)))), undefined, fire4_9712, line8_9713, c2_9691, css11_9692, K_9681, g_9698); set(c2_9691, NM(49), t7276, SITE(4805)); t7276; });
(void)({ const Value t7277 = c2_9691; invoke(t7277, NM(74), SITE(4806), nullptr, uint32_t(0)); });
}
}
if ((rimG_9711 > 0.01)) {
{
Value q2_9755 = ({ const Value t7278 = c2_9691; ({ const Value t7279[] = {get(get(K_9681, NM(259), SITE(4807)), NM(0), SITE(4808)), Value(0.0), get(K_9681, NM(422), SITE(4809)), Value(0.0)}; invoke(t7278, NM(66), SITE(4810), t7279, uint32_t(4)); }); }); Value col_9756 = ({ const Value t7280[] = {({ const Value t7281 = L2_9694; ({ const Value t7282[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t7281, NM(82), SITE(4811), t7282, uint32_t(1)); }); }), get(L2_9694, NM(449), SITE(4812)), Value((0.25 + (0.5 * num(air_9702))))}; call(mixc12_9693, undefined, t7280, uint32_t(3)); });
{ double i_9757 = 0.0;
for (; (i_9757 <= 8.0); (i_9757 = (i_9757 + 1.0))) {
{
double d2_9758 = (({ double t7287 = ({ Value t7285 = ({ const Value t7284[] = {get(get(K_9681, NM(259), SITE(4813)), NM(0), SITE(4814)), get(K_9681, NM(422), SITE(4815)), Value((i_9757 / 8.0))}; call(G.mix_25, undefined, t7284, uint32_t(3)); }); (num(t7285) - num(get(K_9681, NM(713), SITE(4816)))); }); (t7287 / ({ Value t7286 = get(K_9681, NM(422), SITE(4817)); (num(t7286) - num(get(get(K_9681, NM(259), SITE(4818)), NM(0), SITE(4819)))); })); }) / 0.26);
(void)({ const Value t7288 = q2_9755; ({ const Value t7289[] = {Value((i_9757 / 8.0)), ({ const Value t7290[] = {col_9756, Value((Jmin(0.62, (1.9 * rimG_9711)) * std::exp(((-d2_9758) * d2_9758))))}; call(css11_9692, undefined, t7290, uint32_t(2)); })}; invoke(t7288, NM(68), SITE(4820), t7289, uint32_t(2)); }); });
}
} }
(void)({ const Value t7291 = q2_9755; set(c2_9691, NM(49), t7291, SITE(4821)); t7291; });
(void)({ const Value t7292 = c2_9691; invoke(t7292, NM(74), SITE(4822), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow3_9710 > 0.002)) {
{
(void)f590(c2_9691, Y_9689, N8_9686, bot_9690, x02_9687, SP_9688);
(void)({ const Value t7293 = f591(((glow3_9710 * 0.27) * (1.0 - (0.5 * num(air_9702)))), undefined, fire4_9712, line8_9713, c2_9691, css11_9692, K_9681, g_9698); set(c2_9691, NM(49), t7293, SITE(4823)); t7293; });
(void)({ const Value t7294 = c2_9691; invoke(t7294, NM(74), SITE(4824), nullptr, uint32_t(0)); });
}
}
double d_9716 = ({ Value t7297 = get(get(get(K_9681, NM(432), SITE(4825)), NM(388), SITE(4826)), NM(438), SITE(4827)); (num(t7297) - (num(({ const Value t7295 = world_9695; ({ const Value t7296[] = {get(K_9681, NM(283), SITE(4828))}; invoke(t7295, NM(526), SITE(4829), t7296, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double side7_9717 = ((std::sin(d_9716) >= 0.0) ? (-1.0) : 1.0); double hard_9718 = ({ double t7299 = ({ double t7298 = (0.22 + ((0.78 * num(get(L2_9694, NM(388), SITE(4830)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_9716)))))); (t7298 * (0.25 + (0.75 * num(get(L2_9694, NM(389), SITE(4831)))))); }); Jmax(t7299, (0.95 * num(get(L2_9694, NM(708), SITE(4832))))); }); Value dark4_9719 = ({ const Value t7300[] = {({ const Value t7301[] = {get(L2_9694, NM(287), SITE(4833)), get(L2_9694, NM(38), SITE(4834)), Value(0.35)}; call(mixc12_9693, undefined, t7301, uint32_t(3)); }), get(L2_9694, NM(449), SITE(4835)), air_9702}; call(mixc12_9693, undefined, t7300, uint32_t(3)); }); Value S110_9720 = Value(array()); Value G14_9721 = get(R3_9697, NM(425), SITE(4836)); double a2_9722 = (std::floor(((i0_9685 * num(get(row7_9684, NM(363), SITE(4837)))) / num(G14_9721))) - 1.0); double b_9723 = (std::ceil((((i0_9685 + N8_9686) * num(get(row7_9684, NM(363), SITE(4838)))) / num(G14_9721))) + 1.0);
(void)({ const Value t7302 = c2_9691; invoke(t7302, NM(148), SITE(4839), nullptr, uint32_t(0)); });
{ double e_9759 = a2_9722;
for (; (e_9759 <= b_9723); (e_9759 = (e_9759 + 1.0))) {
{
Value p_9760 = ({ const Value t7304 = row7_9684; ({ const Value t7305[] = {Value(e_9759)}; invoke(t7304, NM(535), SITE(4840), t7305, uint32_t(1)); }); }); double j_9761 = (Jround(({ Value t7306 = get(p_9760, NM(300), SITE(4841)); (num(t7306) / num(get(row7_9684, NM(363), SITE(4842)))); })) - i0_9685);
if (((j_9761 < 1.0) || (j_9761 > (N8_9686 - 2.0)))) {
{
if (((j_9761 < (-14.0)) || (j_9761 > (N8_9686 + 14.0)))) {
continue;
}
}
}
Value px3_9762 = f588(j_9761, x02_9687, SP_9688); double py2_9763 = ({ Value t7310 = get(K_9681, NM(705), SITE(4843)); (num(t7310) - (({ Value t7309 = ({ const Value t7307 = row7_9684; ({ const Value t7308[] = {Value((i0_9685 + j_9761))}; invoke(t7307, NM(6), SITE(4844), t7308, uint32_t(1)); }); }); (num(t7309) - num(get(K_9681, NM(706), SITE(4845)))); }) * g_9698)); }); double len_9764 = Jmax(9.0, ({ double t7312 = ((({ Value t7311 = get(p_9760, NM(103), SITE(4846)); (num(t7311) - num(get(R3_9697, NM(335), SITE(4847)))); }) * g_9698) * 0.8); Jmin(t7312, (num(bot_9690) - py2_9763)); })); double w_9765 = (({ Value t7313 = ((side7_9717 < 0.0) ? get(p_9760, NM(330), SITE(4848)) : get(p_9760, NM(313), SITE(4849))); (num(t7313) / num(get(row7_9684, NM(363), SITE(4850)))); }) * SP_9688);
double end_9766 = 1.0;
double reach5_9767 = Jmax(2.0, Jround(((w_9765 * 0.62) / SP_9688)));
(void)({ const Value t7314 = c2_9691; ({ const Value t7315[] = {px3_9762, Value(py2_9763)}; invoke(t7314, NM(149), SITE(4851), t7315, uint32_t(2)); }); });
while (((end_9766 < reach5_9767) && ({ double t7316 = f593((end_9766 + 1.0), K_9681, row7_9684, i0_9685, j_9761, side7_9717, g_9698); (t7316 >= (f593(end_9766, K_9681, row7_9684, i0_9685, j_9761, side7_9717, g_9698) - 1.2)); }))) {
{
(void)({ const Value t7317 = c2_9691; ({ const Value t7318[] = {add(px3_9762, Value(((side7_9717 * end_9766) * SP_9688))), Value(f593(end_9766, K_9681, row7_9684, i0_9685, j_9761, side7_9717, g_9698))}; invoke(t7317, NM(62), SITE(4852), t7318, uint32_t(2)); }); });
(end_9766 = (end_9766 + 1.0));
}
}
(void)({ const Value t7319 = c2_9691; ({ const Value t7320[] = {add(px3_9762, Value(((side7_9717 * end_9766) * SP_9688))), Value(f593(end_9766, K_9681, row7_9684, i0_9685, j_9761, side7_9717, g_9698))}; invoke(t7319, NM(62), SITE(4853), t7320, uint32_t(2)); }); });
(void)({ const Value t7321 = c2_9691; ({ const Value t7322[] = {add(px3_9762, Value((((side7_9717 * end_9766) * SP_9688) * 0.86))), Value((f593(end_9766, K_9681, row7_9684, i0_9685, j_9761, side7_9717, g_9698) + (len_9764 * 0.34)))}; invoke(t7321, NM(62), SITE(4854), t7322, uint32_t(2)); }); });
double lean4_9769 = (((num(({ const Value t7323[] = {sd_9699, Value((1420.0 + n3_9682)), Value(e_9759)}; call(G.hash_28, undefined, t7323, uint32_t(3)); })) - 0.5) * w_9765) * 0.34);
{ double q2_9771 = 5.0;
for (; (q2_9771 >= 1.0); (q2_9771 = (q2_9771 - 1.0))) {
{
double u_9772 = (q2_9771 / 5.0);
(void)({ const Value t7325 = c2_9691; ({ const Value t7326[] = {add(({ Value t7327 = add(px3_9762, Value((lean4_9769 * u_9772))); add(t7327, Value((((side7_9717 * (truthy(double(i32(q2_9771) & i32(1.0))) ? 0.05 : (-0.03))) * w_9765) * (1.2 - u_9772)))); }), Value((((side7_9717 * w_9765) * 0.1) * u_9772))), Value((py2_9763 + ((len_9764 * u_9772) * (0.93 + (0.1 * num(({ const Value t7328[] = {sd_9699, Value((1430.0 + q2_9771)), Value(e_9759)}; call(G.hash_28, undefined, t7328, uint32_t(3)); })))))))}; invoke(t7325, NM(62), SITE(4855), t7326, uint32_t(2)); }); });
}
} }
(void)({ const Value t7329 = c2_9691; invoke(t7329, NM(158), SITE(4856), nullptr, uint32_t(0)); });
(void)({ const Value t7330 = S110_9720; ({ const Value t7331[] = {px3_9762, Value(py2_9763), Value(len_9764), Value(w_9765), Value(lean4_9769), Value(e_9759), Value(f593(2.0, K_9681, row7_9684, i0_9685, j_9761, side7_9717, g_9698))}; invoke(t7330, NM(5), SITE(4857), t7331, uint32_t(7)); }); });
}
} }
(void)({ const Value t7333 = ({ const Value t7332[] = {dark4_9719, Value((0.62 * hard_9718))}; call(css11_9692, undefined, t7332, uint32_t(2)); }); set(c2_9691, NM(49), t7333, SITE(4858)); t7333; });
(void)({ const Value t7334 = c2_9691; invoke(t7334, NM(74), SITE(4859), nullptr, uint32_t(0)); });
if (less(z_9683, Value(20000.0), 0)) {
{
(void)({ const Value t7335 = c2_9691; invoke(t7335, NM(148), SITE(4860), nullptr, uint32_t(0)); });
{ double i_9773 = 0.0;
for (; ({ double t7337 = i_9773; less(Value(t7337), lengthOf(S110_9720, SITE(4861)), 0); }); (void)(i_9773 = (i_9773 + 7.0))) {
{
const Value t7340 = listOf(({ const Value t7338 = S110_9720; ({ const Value t7339[] = {Value(i_9773), Value((i_9773 + 7.0))}; invoke(t7338, NM(358), SITE(4862), t7339, uint32_t(2)); }); })); Value px3_9774 = element(t7340, 0.0); Value py2_9775 = element(t7340, 1.0); Value len_9776 = element(t7340, 2.0); Value w_9777 = element(t7340, 3.0); Value lean4_9778 = element(t7340, 4.0); Value e_9779 = element(t7340, 5.0);
{ double q2_9780 = 0.0;
for (; (q2_9780 < 5.0); (q2_9780 = (q2_9780 + 1.0))) {
{
Value r_9781 = ({ const Value t7342[] = {sd_9699, Value((1440.0 + q2_9780)), e_9779, Value(n3_9682)}; call(G.hash_28, undefined, t7342, uint32_t(4)); }); double o_9782 = ({ double t7343 = (((q2_9780 - 2.0) * num(w_9777)) * 0.17); (t7343 + (((num(r_9781) - 0.5) * num(w_9777)) * 0.08)); }); double k_9783 = Jround(((num(add(px3_9774, Value(o_9782))) - num(x02_9687)) / SP_9688));
if ((((k_9783 < 1.0) || (k_9783 > (N8_9686 - 2.0))) || !truthy(q2_9780))) {
continue;
}
double Y02_9784 = ({ double t7344 = (Jmax(num(element(Y_9689, k_9783)), num(py2_9775)) + 1.0); (t7344 + (3.0 * num(r_9781))); }); double l_9785 = (num(len_9776) * (0.22 + (0.3 * num(r_9781)))); double s1_9786 = ((Jsign((o_9782 + 0.01)) * 0.16) * l_9785);
(void)({ const Value t7345 = c2_9691; ({ const Value t7346[] = {add(px3_9774, Value(o_9782)), Value(Y02_9784)}; invoke(t7345, NM(149), SITE(4863), t7346, uint32_t(2)); }); });
(void)({ const Value t7347 = c2_9691; ({ const Value t7348[] = {add(add(add(px3_9774, Value(o_9782)), Value(s1_9786)), Value(((l_9785 * 0.1) * side7_9717))), Value((Y02_9784 + (l_9785 * 0.55)))}; invoke(t7347, NM(62), SITE(4864), t7348, uint32_t(2)); }); });
(void)({ const Value t7349 = c2_9691; ({ const Value t7350[] = {add(add(px3_9774, Value(o_9782)), Value((s1_9786 * 1.6))), Value((Y02_9784 + l_9785))}; invoke(t7349, NM(62), SITE(4865), t7350, uint32_t(2)); }); });
(void)({ const Value t7351 = c2_9691; ({ const Value t7352[] = {add(add(add(px3_9774, Value(o_9782)), Value((s1_9786 * 1.1))), Value(((side7_9717 * l_9785) * 0.3))), Value((Y02_9784 + (l_9785 * 0.62)))}; invoke(t7351, NM(62), SITE(4866), t7352, uint32_t(2)); }); });
(void)({ const Value t7353 = c2_9691; invoke(t7353, NM(158), SITE(4867), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t7355 = ({ const Value t7354[] = {dark4_9719, Value((0.42 * hard_9718))}; call(css11_9692, undefined, t7354, uint32_t(2)); }); set(c2_9691, NM(49), t7355, SITE(4868)); t7355; });
(void)({ const Value t7356 = c2_9691; invoke(t7356, NM(74), SITE(4869), nullptr, uint32_t(0)); });
}
}
if ((less(snow2_9705, Value(2400.0), 0) && less(z_9683, Value(20000.0), 0))) {
{
(void)({ const Value t7357 = c2_9691; invoke(t7357, NM(148), SITE(4870), nullptr, uint32_t(0)); });
{ double i_9787 = 0.0;
for (; ({ double t7359 = i_9787; less(Value(t7359), lengthOf(S110_9720, SITE(4871)), 0); }); (void)(i_9787 = (i_9787 + 7.0))) {
{
const Value t7362 = listOf(({ const Value t7360 = S110_9720; ({ const Value t7361[] = {Value(i_9787), Value((i_9787 + 7.0))}; invoke(t7360, NM(358), SITE(4872), t7361, uint32_t(2)); }); })); Value px3_9788 = element(t7362, 0.0); Value py2_9789 = element(t7362, 1.0); Value len_9790 = element(t7362, 2.0); Value w_9791 = element(t7362, 3.0); Value e_9792 = element(t7362, 5.0);
{ double q2_9793 = 0.0;
for (; (q2_9793 < 7.0); (q2_9793 = (q2_9793 + 1.0))) {
{
Value r_9794 = ({ const Value t7364[] = {sd_9699, Value((1460.0 + q2_9793)), e_9792, Value(n3_9682)}; call(G.hash_28, undefined, t7364, uint32_t(4)); }); double o_9795 = ({ double t7365 = ((((num(r_9794) - 0.42) * num(w_9791)) * 0.5) * side7_9717); (t7365 + (((q2_9793 - 3.0) * num(w_9791)) * 0.1)); }); double k_9796 = Jround(((num(add(px3_9788, Value(o_9795))) - num(x02_9687)) / SP_9688));
if (((k_9796 < 1.0) || (k_9796 > (N8_9686 - 2.0)))) {
continue;
}
Value h22_9797 = ({ const Value t7366[] = {sd_9699, Value((1470.0 + q2_9793)), e_9792, Value(n3_9682)}; call(G.hash_28, undefined, t7366, uint32_t(4)); }); double Y02_9798 = ({ double t7367 = Jmax(num(element(Y_9689, k_9796)), num(py2_9789)); (t7367 + (num(len_9790) * (0.05 + (0.3 * num(h22_9797))))); }); double l_9799 = (num(len_9790) * (0.16 + (0.26 * num(r_9794)))); double a3_9800 = (Jsign((o_9795 + 0.01)) * (0.25 + (0.5 * num(h22_9797)))); double b2_9801 = (0.8 + (1.5 * num(({ const Value t7368[] = {sd_9699, Value((1475.0 + q2_9793)), e_9792, Value(n3_9682)}; call(G.hash_28, undefined, t7368, uint32_t(4)); })))); Value x_9802 = add(px3_9788, Value(o_9795));
(void)({ const Value t7369 = c2_9691; ({ const Value t7370[] = {x_9802, Value(Y02_9798)}; invoke(t7369, NM(149), SITE(4873), t7370, uint32_t(2)); }); });
(void)({ const Value t7371 = c2_9691; ({ const Value t7372[] = {add(add(x_9802, Value(((a3_9800 * l_9799) * 0.45))), Value(b2_9801)), Value((Y02_9798 + (l_9799 * 0.4)))}; invoke(t7371, NM(62), SITE(4874), t7372, uint32_t(2)); }); });
(void)({ const Value t7373 = c2_9691; ({ const Value t7374[] = {add(add(x_9802, Value(((a3_9800 * l_9799) * 0.5))), Value((b2_9801 * 0.3))), Value((Y02_9798 + (l_9799 * 0.62)))}; invoke(t7373, NM(62), SITE(4875), t7374, uint32_t(2)); }); });
(void)({ const Value t7375 = c2_9691; ({ const Value t7376[] = {add(add(x_9802, Value(((a3_9800 * l_9799) * 0.95))), Value((b2_9801 * 0.6))), Value((Y02_9798 + l_9799))}; invoke(t7375, NM(62), SITE(4876), t7376, uint32_t(2)); }); });
(void)({ const Value t7377 = c2_9691; ({ const Value t7378[] = {Value((num(add(x_9802, Value(((a3_9800 * l_9799) * 0.42)))) - (b2_9801 * 0.5))), Value((Y02_9798 + (l_9799 * 0.72)))}; invoke(t7377, NM(62), SITE(4877), t7378, uint32_t(2)); }); });
(void)({ const Value t7379 = c2_9691; ({ const Value t7380[] = {Value((num(add(x_9802, Value(((a3_9800 * l_9799) * 0.2)))) - (b2_9801 * 0.4))), Value((Y02_9798 + (l_9799 * 0.35)))}; invoke(t7379, NM(62), SITE(4878), t7380, uint32_t(2)); }); });
(void)({ const Value t7381 = c2_9691; invoke(t7381, NM(158), SITE(4879), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t7383 = ({ const Value t7382[] = {f589(rockc_9707, mixc12_9693, L2_9694, air_9702), Value(0.8)}; call(css11_9692, undefined, t7382, uint32_t(2)); }); set(c2_9691, NM(49), t7383, SITE(4880)); t7383; });
(void)({ const Value t7384 = c2_9691; invoke(t7384, NM(74), SITE(4881), nullptr, uint32_t(0)); });
}
}
if (less(z_9683, Value(12000.0), 0)) {
{
Value w_9803 = ({ const Value t7385 = get(M6_9696, NM(714), SITE(4882)); truthy(t7385) ? t7385 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t7387 = get(M6_9696, NM(387), SITE(4883)); f592(t7387, 150.0, 1500.0, f589((less(snow2_9705, Value(1500.0), 0) ? ({ const Value t7386[] = {w_9803, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc12_9693, undefined, t7386, uint32_t(3)); }) : w_9803), mixc12_9693, L2_9694, air_9702), 0.42, bot_9690, K_9681, c2_9691, N8_9686, i0_9685, sd_9699, n3_9682, Y_9689, SP_9688, css11_9692, g_9698, x02_9687); });
}
}
(void)({ const Value t7388 = c2_9691; invoke(t7388, NM(148), SITE(4884), nullptr, uint32_t(0)); });
(void)({ const Value t7389 = c2_9691; ({ const Value t7390[] = {f588(0.0, x02_9687, SP_9688), element(Y_9689, 0.0)}; invoke(t7389, NM(149), SITE(4885), t7390, uint32_t(2)); }); });
{ double i_9804 = 1.0;
for (; (i_9804 < N8_9686); (i_9804 = (i_9804 + 1.0))) {
(void)({ const Value t7392 = c2_9691; ({ const Value t7393[] = {f588(i_9804, x02_9687, SP_9688), element(Y_9689, i_9804)}; invoke(t7392, NM(62), SITE(4886), t7393, uint32_t(2)); }); });
} }
(void)({ const Value t7396 = ({ const Value t7394[] = {({ const Value t7395[] = {get(K_9681, NM(92), SITE(4887)), get(L2_9694, NM(449), SITE(4888)), Value(Jmin(0.9, num(add(air_9702, Value(0.08)))))}; call(mixc12_9693, undefined, t7395, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L2_9694, NM(79), SITE(4889))))))}; call(css11_9692, undefined, t7394, uint32_t(2)); }); set(c2_9691, NM(146), t7396, SITE(4890)); t7396; });
(void)({ const double t7397 = 0.8; set(c2_9691, NM(147), Value(t7397), SITE(4891)); t7397; });
(void)({ const Value t7398 = c2_9691; invoke(t7398, NM(150), SITE(4892), nullptr, uint32_t(0)); });
if (((rimG_9711 > 0.01) && less(get(R3_9697, NM(543), SITE(4893)), Value((cap3_9706 - 200.0)), 1))) {
{
Value q2_9805 = ({ const Value t7399 = c2_9691; ({ const Value t7400[] = {get(get(K_9681, NM(259), SITE(4894)), NM(0), SITE(4895)), Value(0.0), get(K_9681, NM(422), SITE(4896)), Value(0.0)}; invoke(t7399, NM(66), SITE(4897), t7400, uint32_t(4)); }); });
{ double i_9806 = 0.0;
for (; (i_9806 <= 6.0); (i_9806 = (i_9806 + 1.0))) {
{
double d2_9807 = (({ double t7405 = ({ Value t7403 = ({ const Value t7402[] = {get(get(K_9681, NM(259), SITE(4898)), NM(0), SITE(4899)), get(K_9681, NM(422), SITE(4900)), Value((i_9806 / 6.0))}; call(G.mix_25, undefined, t7402, uint32_t(3)); }); (num(t7403) - num(get(K_9681, NM(713), SITE(4901)))); }); (t7405 / ({ Value t7404 = get(K_9681, NM(422), SITE(4902)); (num(t7404) - num(get(get(K_9681, NM(259), SITE(4903)), NM(0), SITE(4904)))); })); }) / 0.38);
(void)({ const Value t7406 = q2_9805; ({ const Value t7407[] = {Value((i_9806 / 6.0)), ({ const Value t7408[] = {({ const Value t7409[] = {fire4_9712, get(L2_9694, NM(130), SITE(4905)), Value(0.6)}; call(mixc12_9693, undefined, t7409, uint32_t(3)); }), Value((((2.0 * rimG_9711) * (1.0 - (0.4 * num(air_9702)))) * (0.12 + (0.88 * std::exp(((-d2_9807) * d2_9807))))))}; call(css11_9692, undefined, t7408, uint32_t(2)); })}; invoke(t7406, NM(68), SITE(4906), t7407, uint32_t(2)); }); });
}
} }
(void)({ const Value t7410 = q2_9805; set(c2_9691, NM(146), t7410, SITE(4907)); t7410; });
(void)({ const double t7411 = 1.2; set(c2_9691, NM(147), Value(t7411), SITE(4908)); t7411; });
(void)({ const Value t7412 = c2_9691; invoke(t7412, NM(150), SITE(4909), nullptr, uint32_t(0)); });
}
}
{
double y02_9808 = Jmin(num(bot_9690), ({ double t7413 = f587(Value((num(get(M6_9696, NM(387), SITE(4910))) - 300.0)), K_9681, g_9698); Jmax(t7413, (num(get(K_9681, NM(705), SITE(4911))) - 14.0)); })); double y12_9809 = Jmax((y02_9808 + 10.0), num(add(get(K_9681, NM(705), SITE(4912)), Value(6.0)))); Value q2_9810 = ({ const Value t7414 = c2_9691; ({ const Value t7415[] = {Value(0.0), Value(y02_9808), Value(0.0), Value(y12_9809)}; invoke(t7414, NM(66), SITE(4913), t7415, uint32_t(4)); }); }); double a3_9811 = ({ Value t7418 = ({ const Value t7416[] = {Value(({ double t7417 = (0.1 + (0.5 * num(air_9702))); (t7417 + (0.4 * num(get(get(K_9681, NM(309), SITE(4914)), NM(480), SITE(4915))))); }))}; call(G.clamp_24, undefined, t7416, uint32_t(1)); }); (num(t7418) * (less(z_9683, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t7419 = q2_9810; ({ const Value t7420[] = {Value(0.0), ({ const Value t7421[] = {get(L2_9694, NM(449), SITE(4916)), Value(0.0)}; call(css11_9692, undefined, t7421, uint32_t(2)); })}; invoke(t7419, NM(68), SITE(4917), t7420, uint32_t(2)); }); });
(void)({ const Value t7422 = q2_9810; ({ const Value t7423[] = {Value(1.0), ({ const Value t7424[] = {get(L2_9694, NM(449), SITE(4918)), Value(a3_9811)}; call(css11_9692, undefined, t7424, uint32_t(2)); })}; invoke(t7422, NM(68), SITE(4919), t7423, uint32_t(2)); }); });
(void)f590(c2_9691, Y_9689, N8_9686, bot_9690, x02_9687, SP_9688);
(void)({ const Value t7425 = q2_9810; set(c2_9691, NM(49), t7425, SITE(4920)); t7425; });
(void)({ const Value t7426 = c2_9691; invoke(t7426, NM(74), SITE(4921), nullptr, uint32_t(0)); });
}
double day17_9724 = std::floor(num(({ Value t7427 = get(world_9695, NM(464), SITE(4922)); add(t7427, Value((num(get(get(K_9681, NM(310), SITE(4923)), NM(89), SITE(4924))) / 24.0))); }))); bool calm2_9725 = (({ Value t7429 = ({ const Value t7428[] = {sd_9699, Value(1520.0), Value(day17_9724)}; call(G.hash_28, undefined, t7428, uint32_t(3)); }); less(t7429, Value((less(snow2_9705, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K_9681, NM(309), SITE(4925)), NM(333), SITE(4926)), Value(0.55), 0));
if (((calm2_9725 && less(get(get(K_9681, NM(309), SITE(4927)), NM(481), SITE(4928)), Value(1500.0), 1)) && less(z_9683, Value(20000.0), 0))) {
{
double l_9812 = f587(Value(1180.0), K_9681, g_9698); Value f3_9813 = ({ const Value t7430[] = {get(get(K_9681, NM(309), SITE(4929)), NM(481), SITE(4930)), Value(1500.0), Value(1720.0)}; call(G.ease_27, undefined, t7430, uint32_t(3)); });
if (less(Value(l_9812), bot_9690, 0)) {
{
(void)({ const Value t7431 = c2_9691; invoke(t7431, NM(148), SITE(4931), nullptr, uint32_t(0)); });
(void)({ const Value t7432 = c2_9691; ({ const Value t7433[] = {f588(0.0, x02_9687, SP_9688), bot_9690}; invoke(t7432, NM(149), SITE(4932), t7433, uint32_t(2)); }); });
{ double i_9814 = 0.0;
for (; (i_9814 < N8_9686); (i_9814 = (i_9814 + 1.0))) {
{
double j_9815 = (i0_9685 + i_9814);
(void)({ const Value t7435 = c2_9691; ({ const Value t7436[] = {f588(i_9814, x02_9687, SP_9688), Value(({ double t7439 = (l_9812 - (1.6 * num(({ const Value t7437[] = {sd_9699, Value((1530.0 + n3_9682)), Value((j_9815 / 3.7))}; call(G.noise_29, undefined, t7437, uint32_t(3)); })))); (t7439 - (2.4 * num(({ const Value t7438[] = {sd_9699, Value((1534.0 + n3_9682)), Value((j_9815 / 13.0))}; call(G.noise_29, undefined, t7438, uint32_t(3)); })))); }))}; invoke(t7435, NM(62), SITE(4933), t7436, uint32_t(2)); }); });
}
} }
(void)({ const Value t7440 = c2_9691; ({ const Value t7441[] = {f588((N8_9686 - 1.0), x02_9687, SP_9688), bot_9690}; invoke(t7440, NM(62), SITE(4934), t7441, uint32_t(2)); }); });
(void)({ const Value t7442 = c2_9691; invoke(t7442, NM(158), SITE(4935), nullptr, uint32_t(0)); });
(void)({ const Value t7446 = ({ const Value t7443[] = {({ const Value t7444[] = {get(L2_9694, NM(449), SITE(4936)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t7445 = (0.18 + (0.5 * num(get(L2_9694, NM(389), SITE(4937))))); (t7445 + (0.1 * num(get(L2_9694, NM(436), SITE(4938))))); }))}; call(mixc12_9693, undefined, t7444, uint32_t(3)); }), Value((0.8 * num(f3_9813)))}; call(css11_9692, undefined, t7443, uint32_t(2)); }); set(c2_9691, NM(49), t7446, SITE(4939)); t7446; });
(void)({ const Value t7447 = c2_9691; invoke(t7447, NM(74), SITE(4940), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L2_9694, NM(465), SITE(4941)), Value(1.0), 0) && less(z_9683, Value(12000.0), 0))) {
{
{ double e_9816 = a2_9722;
for (; (e_9816 <= b_9723); (e_9816 = (e_9816 + 1.0))) {
if (less(({ const Value t7449[] = {sd_9699, Value((1540.0 + n3_9682)), Value(e_9816)}; call(G.hash_28, undefined, t7449, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_9817 = (std::floor(({ double t7453 = ({ double t7451 = (num(({ const Value t7450[] = {sd_9699, Value((1541.0 + n3_9682)), Value(e_9816)}; call(G.hash_28, undefined, t7450, uint32_t(3)); })) * num(G14_9721)); (t7451 / num(get(row7_9684, NM(363), SITE(4942)))); }); (t7453 + ({ double t7452 = (e_9816 * num(G14_9721)); (t7452 / num(get(row7_9684, NM(363), SITE(4943)))); })); })) - i0_9685);
if (((j_9817 < 1.0) || (j_9817 > (N8_9686 - 2.0)))) {
continue;
}
Value q2_9818 = ({ Value t7455 = add(element(Y_9689, j_9817), Value(4.0)); add(t7455, Value((9.0 * num(({ const Value t7454[] = {sd_9699, Value((1542.0 + n3_9682)), Value(e_9816)}; call(G.hash_28, undefined, t7454, uint32_t(3)); }))))); });
if (less(q2_9818, add(get(K_9681, NM(705), SITE(4944)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t7460 = ({ const Value t7456[] = {get(K_9681, NM(715), SITE(4945)), Value((0.8 * num(({ const Value t7457 = L2_9694; ({ const Value t7458[] = {({ const Value t7459[] = {sd_9699, Value((1545.0 + n3_9682)), Value(e_9816)}; call(G.hash_28, undefined, t7459, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t7457, NM(84), SITE(4946), t7458, uint32_t(4)); }); }))))}; call(css11_9692, undefined, t7456, uint32_t(2)); }); set(c2_9691, NM(49), t7460, SITE(4947)); t7460; });
(void)({ const Value t7461 = c2_9691; ({ const Value t7462[] = {f588(j_9817, x02_9687, SP_9688), q2_9818, Value(1.3), Value(1.3)}; invoke(t7461, NM(73), SITE(4948), t7462, uint32_t(4)); }); });
if ((less(snow2_9705, Value(1500.0), 0) && less(({ const Value t7463[] = {sd_9699, Value(1543.0), Value(e_9816), Value(n3_9682)}; call(G.hash_28, undefined, t7463, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_9819 = Jmod(num(({ double t7465 = (num(get(K_9681, NM(90), SITE(4949))) * 0.012); add(Value(t7465), ({ const Value t7464[] = {sd_9699, Value(1544.0), Value(e_9816)}; call(G.hash_28, undefined, t7464, uint32_t(3)); })); })), 1.0); double v_9820 = ((u_9819 < 0.5) ? (u_9819 * 2.0) : (2.0 - (u_9819 * 2.0)));
(void)({ const Value t7467 = ({ const Value t7466[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L2_9694, NM(437), SITE(4950)))))}; call(css11_9692, undefined, t7466, uint32_t(2)); }); set(c2_9691, NM(49), t7467, SITE(4951)); t7467; });
(void)({ const Value t7468 = c2_9691; ({ const Value t7469[] = {add(add(f588(j_9817, x02_9687, SP_9688), Value(12.0)), Value((16.0 * v_9820))), Value((num(add(q2_9818, Value(8.0))) - (9.0 * v_9820))), Value(1.8), Value(1.3)}; invoke(t7468, NM(73), SITE(4952), t7469, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// R3 24352
Value f642(Value u_10350, Value v_10351, Value bx2_10290, Value ct_10299, Value st4_10300, double by2_10297) { 
return listed({Value(({ Value t9608 = add(bx2_10290, Value((num(u_10350) * num(ct_10299)))); (num(t9608) - (num(v_10351) * num(st4_10300))); })), Value(({ double t9609 = (by2_10297 + (num(u_10350) * num(st4_10300))); (t9609 + (num(v_10351) * num(ct_10299))); }))});
}
// wing2 24443
Value f646(bool far6_10366, double L2_10323, double rise_10326, Value S110_10329, Value a2_10292, Value flare_10296, Value ph1_10327, Value ph2_10328, Value w_10276, Value b_10293, Value F6_10331, Value q2_10264, Value S210_10330, Value c2_10258, bool near11_10272, Value back4_10285, bool fine_10271, Value tipc_10286, double lw_10274, Value al_10314, Value line8_10275, Value o_10263) { Globals& G = *now_; 
double e_10367 = (far6_10366 ? (-0.46) : 0.36); double l1_10368 = (L2_10323 * 0.45); double l2_10369 = ((L2_10323 * 0.55) * rise_10326); Value W6_10370 = listed({Value(({ Value t9699 = ({ Value t9698 = element(S110_10329, 0.0); add(t9698, Value((num(({ const Value t9697[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix_25, undefined, t9697, uint32_t(3)); })) * num(a2_10292)))); }); (num(t9699) - ((num(flare_10296) * 0.1) * L2_10323)); })), ({ Value t9703 = element(S110_10329, 1.0); add(t9703, Value((l1_10368 * num(({ Value t9702 = ({ const Value t9700[] = {ph1_10327}; call(G.sin3_711, undefined, t9700, uint32_t(1)); }); add(t9702, Value((num(({ const Value t9701[] = {ph1_10327}; call(G.cos3_712, undefined, t9701, uint32_t(1)); })) * e_10367))); }))))); })}); Value P1_10371 = listed({Value(({ Value t9704 = element(W6_10370, 0.0); (num(t9704) - (l2_10369 * ((0.42 + (0.3 * (1.0 - rise_10326))) - (num(flare_10296) * 0.1)))); })), ({ Value t9708 = element(W6_10370, 1.0); add(t9708, Value((l2_10369 * num(({ Value t9707 = ({ const Value t9705[] = {ph2_10328}; call(G.sin3_711, undefined, t9705, uint32_t(1)); }); add(t9707, Value((num(({ const Value t9706[] = {ph2_10328}; call(G.cos3_712, undefined, t9706, uint32_t(1)); })) * e_10367))); }))))); })});
Value G14_10372 = listed({({ const Value t9709[] = {element(S110_10329, 0.0), element(W6_10370, 0.0), w_10276}; call(G.mix_25, undefined, t9709, uint32_t(3)); }), ({ const Value t9710[] = {Value(({ Value t9711 = element(S110_10329, 1.0); (num(t9711) - (num(b_10293) * 0.2)); })), element(W6_10370, 1.0), w_10276}; call(G.mix_25, undefined, t9710, uint32_t(3)); })}); Value E2_10373 = listed({({ const Value t9712[] = {element(F6_10331, 0.0), element(P1_10371, 0.0), w_10276}; call(G.mix_25, undefined, t9712, uint32_t(3)); }), ({ const Value t9713[] = {element(F6_10331, 1.0), element(P1_10371, 1.0), w_10276}; call(G.mix_25, undefined, t9713, uint32_t(3)); })}); Value ch2_10374 = get(q2_10264, NM(804), SITE(6337)); Value t1_10375 = listed({({ const Value t9714[] = {element(S210_10330, 0.0), Value(({ Value t9715 = element(W6_10370, 0.0); (num(t9715) - (num(ch2_10374) * 0.95)); })), w_10276}; call(G.mix_25, undefined, t9714, uint32_t(3)); }), ({ const Value t9716[] = {element(S210_10330, 1.0), Value(({ Value t9717 = element(W6_10370, 1.0); (num(t9717) - ((l1_10368 * 0.02) * num(w_10276))); })), w_10276}; call(G.mix_25, undefined, t9716, uint32_t(3)); })}); Value t2_10376 = listed({({ const Value t9718[] = {element(F6_10331, 0.0), ({ const Value t9719[] = {Value(({ Value t9720 = element(W6_10370, 0.0); (num(t9720) - (num(ch2_10374) * 0.75)); })), Value(({ Value t9721 = element(P1_10371, 0.0); (num(t9721) - (num(ch2_10374) * 0.25)); })), Value(0.55)}; call(G.mix_25, undefined, t9719, uint32_t(3)); }), w_10276}; call(G.mix_25, undefined, t9718, uint32_t(3)); }), ({ const Value t9722[] = {add(element(F6_10331, 1.0), Value(0.01)), ({ const Value t9723[] = {element(W6_10370, 1.0), element(P1_10371, 1.0), Value(0.55)}; call(G.mix_25, undefined, t9723, uint32_t(3)); }), w_10276}; call(G.mix_25, undefined, t9722, uint32_t(3)); })}); Value root_10377 = listed({Value(({ Value t9724 = element(S210_10330, 0.0); (num(t9724) - ((num(ch2_10374) * 0.15) * num(w_10276))); })), element(S210_10330, 1.0)});
(void)({ const Value t9725 = c2_10258; invoke(t9725, NM(148), SITE(6338), nullptr, uint32_t(0)); });
(void)({ const Value t9726 = c2_10258; ({ Arr* t9727 = array(1); spread(t9727, S110_10329); const Value t9727r = invoke(t9726, NM(149), SITE(6339), t9727->a, uint32_t(t9727->n)); keep(t9727); t9727r; }); });
(void)({ const Value t9728[] = {c2_10258, ({ Value t9730 = ({ const Value t9729[] = {element(S110_10329, 0.0), element(G14_10372, 0.0), Value(0.5)}; call(G.mix_25, undefined, t9729, uint32_t(3)); }); add(t9730, Value((0.06 * num(a2_10292)))); }), ({ const Value t9731[] = {element(S110_10329, 1.0), element(G14_10372, 1.0), Value(0.5)}; call(G.mix_25, undefined, t9731, uint32_t(3)); }), G14_10372}; call(G.curveTo_761, undefined, t9728, uint32_t(4)); });
(void)({ const Value t9732[] = {c2_10258, ({ Value t9734 = ({ const Value t9733[] = {element(G14_10372, 0.0), element(E2_10373, 0.0), Value(0.4)}; call(G.mix_25, undefined, t9733, uint32_t(3)); }); add(t9734, Value(((num(ch2_10374) * 0.14) * num(w_10276)))); }), ({ const Value t9735[] = {element(G14_10372, 1.0), element(E2_10373, 1.0), Value(0.5)}; call(G.mix_25, undefined, t9735, uint32_t(3)); }), E2_10373}; call(G.curveTo_761, undefined, t9732, uint32_t(4)); });
if (truthy(({ const Value t9736 = get(q2_10264, NM(805), SITE(6340)); !truthy(t9736) ? t9736 : Value(near11_10272); }))) {
{
Value d_10379 = listed({Value(({ Value t9737 = element(E2_10373, 0.0); (num(t9737) - num(element(G14_10372, 0.0))); })), Value(({ Value t9738 = element(E2_10373, 1.0); (num(t9738) - num(element(G14_10372, 1.0))); }))});
{ double i_10380 = 1.0;
for (; (i_10380 <= 4.0); (i_10380 = (i_10380 + 1.0))) {
{
double s2_10381 = (1.0 - (i_10380 * 0.16));
(void)({ const Value t9740 = c2_10258; ({ const Value t9741[] = {Value(({ double t9745 = ({ Value t9743 = element(E2_10373, 0.0); (num(t9743) - (({ double t9742 = (num(element(d_10379, 0.0)) * 0.2); (t9742 * i_10380); }) * 0.55)); }); (t9745 - ({ double t9744 = (num(ch2_10374) * 0.1); (t9744 * i_10380); })); })), Value(({ Value t9747 = element(E2_10373, 1.0); (num(t9747) - (({ double t9746 = (num(element(d_10379, 1.0)) * 0.2); (t9746 * i_10380); }) * 0.6)); }))}; invoke(t9740, NM(62), SITE(6341), t9741, uint32_t(2)); }); });
(void)({ const Value t9748 = c2_10258; ({ const Value t9749[] = {Value(({ Value t9752 = ({ Value t9750 = element(G14_10372, 0.0); add(t9750, Value((num(element(d_10379, 0.0)) * (s2_10381 + 0.1)))); }); (num(t9752) - ({ double t9751 = (num(ch2_10374) * 0.2); (t9751 * (i_10380 + 0.3)); })); })), ({ Value t9753 = element(G14_10372, 1.0); add(t9753, Value((num(element(d_10379, 1.0)) * (s2_10381 + 0.06)))); })}; invoke(t9748, NM(62), SITE(6342), t9749, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t9754[] = {c2_10258, Value(({ Value t9756 = ({ const Value t9755[] = {element(E2_10373, 0.0), element(t2_10376, 0.0), Value(0.5)}; call(G.mix_25, undefined, t9755, uint32_t(3)); }); (num(t9756) - (num(ch2_10374) * 0.1)); })), ({ const Value t9757[] = {element(E2_10373, 1.0), element(t2_10376, 1.0), Value(0.5)}; call(G.mix_25, undefined, t9757, uint32_t(3)); }), t2_10376}; call(G.curveTo_761, undefined, t9754, uint32_t(4)); });
(void)({ const Value t9758[] = {c2_10258, Value(({ Value t9760 = ({ const Value t9759[] = {element(t2_10376, 0.0), element(t1_10375, 0.0), Value(0.5)}; call(G.mix_25, undefined, t9759, uint32_t(3)); }); (num(t9760) - (num(ch2_10374) * 0.12)); })), ({ const Value t9761[] = {element(t2_10376, 1.0), element(t1_10375, 1.0), Value(0.5)}; call(G.mix_25, undefined, t9761, uint32_t(3)); }), t1_10375}; call(G.curveTo_761, undefined, t9758, uint32_t(4)); });
(void)({ const Value t9762[] = {c2_10258, Value(({ Value t9764 = ({ const Value t9763[] = {element(t1_10375, 0.0), element(root_10377, 0.0), Value(0.5)}; call(G.mix_25, undefined, t9763, uint32_t(3)); }); (num(t9764) - (num(ch2_10374) * 0.06)); })), ({ const Value t9765[] = {element(t1_10375, 1.0), element(root_10377, 1.0), Value(0.5)}; call(G.mix_25, undefined, t9765, uint32_t(3)); }), root_10377}; call(G.curveTo_761, undefined, t9762, uint32_t(4)); });
(void)({ const Value t9766 = c2_10258; invoke(t9766, NM(158), SITE(6343), nullptr, uint32_t(0)); });
Value col_10378 = (far6_10366 ? ({ const Value t9767[] = {back4_10285, TX(575), Value(0.28)}; call(G.blend2_725, undefined, t9767, uint32_t(3)); }) : back4_10285);
(void)f644(2.0, fine_10271, al_10314, c2_10258, line8_10275, lw_10274);
(void)({ const Value t9768 = col_10378; set(c2_10258, NM(49), t9768, SITE(6344)); t9768; });
(void)({ const Value t9769 = c2_10258; invoke(t9769, NM(74), SITE(6345), nullptr, uint32_t(0)); });
if (fine_10271) {
{
(void)({ const Value t9770 = c2_10258; invoke(t9770, NM(54), SITE(6346), nullptr, uint32_t(0)); });
(void)({ const Value t9771 = c2_10258; invoke(t9771, NM(414), SITE(6347), nullptr, uint32_t(0)); });
Value g_10382 = ({ const Value t9772 = c2_10258; ({ const Value t9773[] = {element(G14_10372, 0.0), element(G14_10372, 1.0), element(E2_10373, 0.0), element(E2_10373, 1.0)}; invoke(t9772, NM(66), SITE(6348), t9773, uint32_t(4)); }); });
(void)({ const Value t9774 = g_10382; ({ const Value t9775[] = {Value(0.0), ({ const Value t9776[] = {tipc_10286, col_10378, Value(1.0)}; call(G.blend2_725, undefined, t9776, uint32_t(3)); })}; invoke(t9774, NM(68), SITE(6349), t9775, uint32_t(2)); }); });
(void)({ const Value t9777 = g_10382; ({ const Value t9778[] = {Value(0.35), col_10378}; invoke(t9777, NM(68), SITE(6350), t9778, uint32_t(2)); }); });
(void)({ const Value t9779 = g_10382; ({ const Value t9780[] = {Value(0.62), (far6_10366 ? ({ const Value t9781[] = {tipc_10286, TX(575), Value(0.2)}; call(G.blend2_725, undefined, t9781, uint32_t(3)); }) : tipc_10286)}; invoke(t9779, NM(68), SITE(6351), t9780, uint32_t(2)); }); });
(void)({ const Value t9782 = g_10382; ({ const Value t9783[] = {Value(1.0), (far6_10366 ? ({ const Value t9784[] = {tipc_10286, TX(575), Value(0.2)}; call(G.blend2_725, undefined, t9784, uint32_t(3)); }) : tipc_10286)}; invoke(t9782, NM(68), SITE(6352), t9783, uint32_t(2)); }); });
if (less(w_10276, Value(0.3), 1)) {
{
(void)({ const Value t9785 = c2_10258; invoke(t9785, NM(148), SITE(6353), nullptr, uint32_t(0)); });
(void)({ const Value t9786 = c2_10258; ({ Arr* t9787 = array(1); spread(t9787, G14_10372); const Value t9787r = invoke(t9786, NM(149), SITE(6354), t9787->a, uint32_t(t9787->n)); keep(t9787); t9787r; }); });
(void)({ const Value t9788 = c2_10258; ({ const Value t9789[] = {add(({ Value t9791 = element(E2_10373, 0.0); add(t9791, Value((({ Value t9790 = element(E2_10373, 0.0); (num(t9790) - num(element(G14_10372, 0.0))); }) * 0.3))); }), ch2_10374), ({ Value t9793 = element(E2_10373, 1.0); add(t9793, Value((({ Value t9792 = element(E2_10373, 1.0); (num(t9792) - num(element(G14_10372, 1.0))); }) * 0.3))); })}; invoke(t9788, NM(62), SITE(6355), t9789, uint32_t(2)); }); });
(void)({ const Value t9794 = c2_10258; ({ const Value t9795[] = {Value(({ Value t9796 = element(E2_10373, 0.0); (num(t9796) - (num(ch2_10374) * 1.5)); })), element(E2_10373, 1.0)}; invoke(t9794, NM(62), SITE(6356), t9795, uint32_t(2)); }); });
(void)({ const Value t9797 = c2_10258; ({ const Value t9798[] = {Value(({ Value t9799 = element(G14_10372, 0.0); (num(t9799) - (num(ch2_10374) * 1.6)); })), element(G14_10372, 1.0)}; invoke(t9797, NM(62), SITE(6357), t9798, uint32_t(2)); }); });
(void)({ const Value t9800 = c2_10258; invoke(t9800, NM(158), SITE(6358), nullptr, uint32_t(0)); });
(void)({ const Value t9801 = g_10382; set(c2_10258, NM(49), t9801, SITE(6359)); t9801; });
(void)({ const Value t9802 = c2_10258; invoke(t9802, NM(74), SITE(6360), nullptr, uint32_t(0)); });
}
}
if ((near11_10272 && less(w_10276, Value(0.5), 1))) {
{
(void)({ const Value t9803 = TX(576); set(c2_10258, NM(146), t9803, SITE(6361)); t9803; });
(void)({ const double t9804 = (lw_10274 * 0.9); set(c2_10258, NM(147), Value(t9804), SITE(6362)); t9804; });
(void)({ const Value t9805 = c2_10258; invoke(t9805, NM(148), SITE(6363), nullptr, uint32_t(0)); });
{ double i_10383 = 1.0;
for (; (i_10383 < 6.0); (i_10383 = (i_10383 + 1.0))) {
{
double s2_10384 = (i_10383 / 6.0);
(void)({ const Value t9807 = c2_10258; ({ const Value t9808[] = {Value(({ Value t9810 = ({ const Value t9809[] = {element(G14_10372, 0.0), element(E2_10373, 0.0), Value(s2_10384)}; call(G.mix_25, undefined, t9809, uint32_t(3)); }); (num(t9810) - (num(ch2_10374) * 0.2)); })), ({ const Value t9811[] = {element(G14_10372, 1.0), element(E2_10373, 1.0), Value(s2_10384)}; call(G.mix_25, undefined, t9811, uint32_t(3)); })}; invoke(t9807, NM(149), SITE(6364), t9808, uint32_t(2)); }); });
(void)({ const Value t9812 = c2_10258; ({ const Value t9813[] = {Value(({ Value t9815 = ({ const Value t9814[] = {element(t1_10375, 0.0), element(E2_10373, 0.0), Value(s2_10384)}; call(G.mix_25, undefined, t9814, uint32_t(3)); }); (num(t9815) - (num(ch2_10374) * 0.2)); })), ({ const Value t9816[] = {element(t1_10375, 1.0), element(E2_10373, 1.0), Value(s2_10384)}; call(G.mix_25, undefined, t9816, uint32_t(3)); })}; invoke(t9812, NM(62), SITE(6365), t9813, uint32_t(2)); }); });
Value X_10385 = ({ const Value t9817[] = {element(S110_10329, 0.0), element(G14_10372, 0.0), Value(s2_10384)}; call(G.mix_25, undefined, t9817, uint32_t(3)); }); Value Y_10386 = ({ const Value t9818[] = {element(S110_10329, 1.0), element(G14_10372, 1.0), Value(s2_10384)}; call(G.mix_25, undefined, t9818, uint32_t(3)); });
(void)({ const Value t9819 = c2_10258; ({ const Value t9820[] = {Value((num(X_10385) - (num(ch2_10374) * 0.4))), Y_10386}; invoke(t9819, NM(149), SITE(6366), t9820, uint32_t(2)); }); });
(void)({ const Value t9821 = c2_10258; ({ const Value t9822[] = {Value((num(X_10385) - (num(ch2_10374) * 1.1))), Y_10386}; invoke(t9821, NM(62), SITE(6367), t9822, uint32_t(2)); }); });
}
} }
(void)({ const Value t9823 = c2_10258; invoke(t9823, NM(150), SITE(6368), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9825 = ({ const Value t9824 = get(q2_10264, NM(803), SITE(6369)); !truthy(t9824) ? t9824 : Value(near11_10272); }); !truthy(t9825) ? t9825 : Value(less(w_10276, Value(0.5), 1)); }))) {
{
(void)({ const Value t9826 = c2_10258; invoke(t9826, NM(148), SITE(6370), nullptr, uint32_t(0)); });
(void)({ const Value t9827 = c2_10258; ({ const Value t9828[] = {({ const Value t9829[] = {element(G14_10372, 0.0), element(E2_10373, 0.0), Value(0.9)}; call(G.mix_25, undefined, t9829, uint32_t(3)); }), ({ const Value t9830[] = {element(G14_10372, 1.0), element(E2_10373, 1.0), Value(0.9)}; call(G.mix_25, undefined, t9830, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU16_710)}; invoke(t9827, NM(162), SITE(6371), t9828, uint32_t(5)); }); });
(void)({ const Value t9831 = f641(TX(577), o_10263); set(c2_10258, NM(49), t9831, SITE(6372)); t9831; });
(void)({ const Value t9832 = c2_10258; invoke(t9832, NM(74), SITE(6373), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9833 = c2_10258; invoke(t9833, NM(61), SITE(6374), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26765
Value w717(const Call& c) { (void)c;   const Value r_10965 = c.fn->held_()[0]; Box* e_11019 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_11020 = c[0]; 
return Value((num(v_11020) * (0.78 + (0.34 * num(({ const Value t11943[] = {Value(70.0), e_11019->v}; call(r_10965, undefined, t11943, uint32_t(2)); }))))));
}
// put5 26776
Value f719(Value V3_11026, double k_11027, Value x_11028, double y_11029, double w_11030, double h4_11031, Value heap5_10993) { Globals& G = *now_; 
return ({ const Value t11944 = element(heap5_10993, Jmod(k_11027, 7.0)); ({ const Value t11945[] = {listed({({ const Value t11946 = V3_11026; ({ const Value t11947[] = {x_11028}; invoke(t11946, NM(300), SITE(7660), t11947, uint32_t(1)); }); }), ({ const Value t11948 = V3_11026; ({ const Value t11949[] = {Value((y_11029 + h4_11031)), x_11028}; invoke(t11948, NM(367), SITE(7661), t11949, uint32_t(2)); }); }), ({ const Value t11950[] = {Value(0.7), Value((w_11030 * num(get(V3_11026, NM(361), SITE(7662)))))}; call(G.max6_880, undefined, t11950, uint32_t(2)); }), Value((h4_11031 * num(get(V3_11026, NM(361), SITE(7663)))))})}; invoke(t11944, NM(5), SITE(7664), t11945, uint32_t(1)); }); });
}
// slab2 27026
Value f741(Value xa_11162, Value xb_11163, Value za_11164, Value zb_11165, Value q2_11166, Value al_11167, Value X02_11131, Value X12_11132, Value c2_11124, Value PX_11129, Value PY_11130, Value world_11125, Value css11_11126) { if (missing(al_11167)) al_11167 = Value(1.0); 
if ((less(xb_11163, X02_11131, 0) || less(xa_11162, X12_11132, 1))) {
return undefined;
}
(void)({ const Value t12095 = c2_11124; invoke(t12095, NM(148), SITE(7768), nullptr, uint32_t(0)); });
(void)({ const Value t12096 = c2_11124; ({ const Value t12097[] = {({ const Value t12098[] = {xa_11162, za_11164}; call(PX_11129, undefined, t12098, uint32_t(2)); }), ({ const Value t12099[] = {({ const Value t12100 = world_11125; ({ const Value t12101[] = {xa_11162}; invoke(t12100, NM(481), SITE(7769), t12101, uint32_t(1)); }); }), za_11164}; call(PY_11130, undefined, t12099, uint32_t(2)); })}; invoke(t12096, NM(149), SITE(7770), t12097, uint32_t(2)); }); });
(void)({ const Value t12102 = c2_11124; ({ const Value t12103[] = {({ const Value t12104[] = {xb_11163, za_11164}; call(PX_11129, undefined, t12104, uint32_t(2)); }), ({ const Value t12105[] = {({ const Value t12106 = world_11125; ({ const Value t12107[] = {xb_11163}; invoke(t12106, NM(481), SITE(7771), t12107, uint32_t(1)); }); }), za_11164}; call(PY_11130, undefined, t12105, uint32_t(2)); })}; invoke(t12102, NM(62), SITE(7772), t12103, uint32_t(2)); }); });
(void)({ const Value t12108 = c2_11124; ({ const Value t12109[] = {({ const Value t12110[] = {xb_11163, zb_11165}; call(PX_11129, undefined, t12110, uint32_t(2)); }), ({ const Value t12111[] = {({ const Value t12112 = world_11125; ({ const Value t12113[] = {xb_11163}; invoke(t12112, NM(481), SITE(7773), t12113, uint32_t(1)); }); }), zb_11165}; call(PY_11130, undefined, t12111, uint32_t(2)); })}; invoke(t12108, NM(62), SITE(7774), t12109, uint32_t(2)); }); });
(void)({ const Value t12114 = c2_11124; ({ const Value t12115[] = {({ const Value t12116[] = {xa_11162, zb_11165}; call(PX_11129, undefined, t12116, uint32_t(2)); }), ({ const Value t12117[] = {({ const Value t12118 = world_11125; ({ const Value t12119[] = {xa_11162}; invoke(t12118, NM(481), SITE(7775), t12119, uint32_t(1)); }); }), zb_11165}; call(PY_11130, undefined, t12117, uint32_t(2)); })}; invoke(t12114, NM(62), SITE(7776), t12115, uint32_t(2)); }); });
(void)({ const Value t12120 = c2_11124; invoke(t12120, NM(158), SITE(7777), nullptr, uint32_t(0)); });
(void)({ const Value t12122 = ({ const Value t12121[] = {q2_11166, al_11167}; call(css11_11126, undefined, t12121, uint32_t(2)); }); set(c2_11124, NM(49), t12122, SITE(7778)); t12122; });
(void)({ const Value t12123 = c2_11124; invoke(t12123, NM(74), SITE(7779), nullptr, uint32_t(0)); });
return undefined;
}
Value w741(const Call& c) { (void)c; const Value X02_11131 = c.fn->held_()[0]; const Value X12_11132 = c.fn->held_()[1]; const Value c2_11124 = c.fn->held_()[2]; const Value PX_11129 = c.fn->held_()[3]; const Value PY_11130 = c.fn->held_()[4]; const Value world_11125 = c.fn->held_()[5]; const Value css11_11126 = c.fn->held_()[6]; return Value(f741(c[0], c[1], c[2], c[3], c[4], c[5], X02_11131, X12_11132, c2_11124, PX_11129, PY_11130, world_11125, css11_11126)); }
// playground 28026
Value f827(Value K_11586, Value B8_11587, Value P14_11588, Value r_11589) { Globals& G = *now_; 
Value wood4_11590 = ({ const Value t13000[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P14_11588, undefined, t13000, uint32_t(1)); }); Value red_11591 = ({ const Value t13001[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P14_11588, undefined, t13001, uint32_t(1)); }); double a2_11592 = ({ double t13008 = std::sin((num(get(K_11586, NM(90), SITE(8378))) * 1.9)); (t13008 * num(({ const Value t13002[] = {Value((num(({ const Value t13007 = ({ const Value t13006 = ({ Value t13004; t13004 = ({ const Value t13005 = get(get(K_11586, NM(309), SITE(8379)), NM(398), SITE(8380)); if (t13005.none()) goto L13003; get(t13005, NM(876), SITE(8381)); }); L13003: t13004; }); !t13006.none() ? t13006 : get(get(K_11586, NM(309), SITE(8382)), NM(398), SITE(8383)); }); !t13007.none() ? t13007 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp_24, undefined, t13002, uint32_t(3)); }))); });
(void)({ const Value t13009 = B8_11587; ({ const Value t13010[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B8_11587, NM(361), SITE(8384)))))), Value(1.0), wood4_11590}; invoke(t13009, NM(372), SITE(8385), t13010, uint32_t(4)); }); });
for (Walk t13011(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t13011.next();) { const Value t13012 = listOf(t13011.now()); Value x_11593 = element(t13012, 0.0); Value k_11594 = element(t13012, 1.0);
{
Value X_11595 = add(x_11593, Value((1.7 * std::sin((a2_11592 * num(k_11594)))))); double Y_11596 = (2.2 - (1.7 * std::cos((a2_11592 * num(k_11594)))));
(void)({ const Value t13013 = B8_11587; ({ const Value t13014[] = {listed({listed({listed({Value((num(x_11593) - 0.14)), Value(2.2)}), listed({Value((num(X_11595) - 0.14)), Value(Y_11596)})}), listed({listed({add(x_11593, Value(0.14)), Value(2.2)}), listed({add(X_11595, Value(0.14)), Value(Y_11596)})})}), Value(1.0), Value(0.8)}; invoke(t13013, NM(372), SITE(8386), t13014, uint32_t(3)); }); });
(void)({ const Value t13015 = B8_11587; ({ const Value t13016[] = {Value((num(X_11595) - 0.22)), Value((Y_11596 - 0.04)), Value(0.44), Value(0.07), red_11591}; invoke(t13015, NM(391), SITE(8387), t13016, uint32_t(5)); }); });
}
}
(void)({ const Value t13017 = B8_11587; ({ const Value t13018[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_11590, Value(false)}; invoke(t13017, NM(391), SITE(8388), t13018, uint32_t(6)); }); });
(void)({ const Value t13019 = B8_11587; ({ const Value t13020[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_11590, Value(false)}; invoke(t13019, NM(391), SITE(8389), t13020, uint32_t(6)); }); });
(void)({ const Value t13021 = B8_11587; ({ const Value t13022[] = {({ const Value t13023 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t13024[] = {Value(function(w828, "", 1, {}, 2))}; invoke(t13023, NM(41), SITE(8390), t13024, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t13021, NM(372), SITE(8391), t13022, uint32_t(3)); }); });
(void)({ const Value t13025 = B8_11587; ({ const Value t13026[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_11591}; invoke(t13025, NM(402), SITE(8392), t13026, uint32_t(2)); }); });
(void)({ r_11589; undefined; });
return undefined;
}
// function 28589
Value w887(const Call& c) { (void)c;     Value a2_11745 = c[0]; 
return Value(({ const double t13947 = 0.0; set(a2_11745, NM(574), Value(t13947), SITE(8880)); t13947; }));
}
// function 29148
static Sleeper g979(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11928 = c[0]; 
Value l_11929 = ({ const Value t15119[] = {S37_11928, Value(function(w980, "", 1, {}, 2)), Value(4.0), TX(35), Value(0.8)}; call(G.group_943, undefined, t15119, uint32_t(5)); }); Value d_11930 = ({ const Value t15120 = S37_11928; ({ const Value t15121[] = {({ Obj* t15122 = object(2); copyInto(t15122, ({ const Value t15123 = S37_11928; ({ const Value t15124[] = {TX(684)}; invoke(t15123, NM(886), SITE(9706), t15124, uint32_t(1)); }); })); t15122->put(NM(116), TX(724)); Value{t15122}; }), TX(32)}; invoke(t15120, NM(897), SITE(9707), t15121, uint32_t(2)); }); });
(void)({ const Value t15125 = TX(820); set(d_11930, NM(10), t15125, SITE(9708)); t15125; });
(void)(co_await Each{({ const Value t15126 = S37_11928; ({ Arr* t15127 = array(2); t15127->push(({ const Value t15128 = d_11930; ({ const Value t15129[] = {add(get(S37_11928, NM(0), SITE(9709)), Value(2.6)), get(S37_11928, NM(298), SITE(9710))}; invoke(t15128, NM(895), SITE(9711), t15129, uint32_t(2)); }); })); spread(t15127, ({ const Value t15130 = l_11929; ({ const Value t15131[] = {Value(function(w981, "", 2, {S37_11928}, 2))}; invoke(t15130, NM(41), SITE(9712), t15131, uint32_t(1)); }); })); const Value t15127r = invoke(t15126, NM(396), SITE(9713), t15127->a, uint32_t(t15127->n)); keep(t15127); t15127r; }); })});
Value t_11931 = ({ const Value t15132 = S37_11928; ({ const Value t15133[] = {TX(1055), get(d_11930, NM(0), SITE(9714)), add(get(d_11930, NM(298), SITE(9715)), Value(0.05))}; invoke(t15132, NM(904), SITE(9716), t15133, uint32_t(3)); }); });
(void)({ const double t15134 = (-1.0); set(d_11930, NM(121), Value(t15134), SITE(9717)); t15134; });
(void)({ const Value t15136 = ({ const Value t15135 = TX(820); set(d_11930, NM(94), t15135, SITE(9718)); t15135; }); set(d_11930, NM(574), t15136, SITE(9719)); t15136; });
Value o_11932 = ({ const Value t15137 = S37_11928; ({ const Value t15138[] = {TX(874), d_11930, Value((-12.0))}; invoke(t15137, NM(914), SITE(9720), t15138, uint32_t(3)); }); });
{ Box* i_11936 = box(Value(0.0));
for (bool t15139 = false;; t15139 = true) { if (t15139) { i_11936 = box(i_11936->v); (i_11936->v = Value((num(i_11936->v) + 1.0)));
 } if (!less(i_11936->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t15140 = S37_11928; ({ Arr* t15141 = array(1); spread(t15141, ({ const Value t15142 = l_11929; ({ const Value t15143[] = {Value(function(w982, "", 1, {Value(reinterpret_cast<uint64_t>(i_11936), 0)}, 2))}; invoke(t15142, NM(41), SITE(9721), t15143, uint32_t(1)); }); })); const Value t15141r = invoke(t15140, NM(396), SITE(9722), t15141->a, uint32_t(t15141->n)); keep(t15141); t15141r; }); })});
} }
(void)call(o_11932, undefined, nullptr, uint32_t(0));
(void)({ const double t15144 = 0.0; set(d_11930, NM(574), Value(t15144), SITE(9723)); t15144; });
(void)({ const Value t15145 = TX(208); set(d_11930, NM(94), t15145, SITE(9724)); t15145; });
(void)({ const bool t15146 = true; set(t_11931, NM(905), Value(t15146), SITE(9725)); t15146; });
(void)({ const Value t15147 = S37_11928; ({ const Value t15148[] = {TX(802), Value((-16.0)), element(l_11929, 1.0)}; invoke(t15147, NM(879), SITE(9726), t15148, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15149 = S37_11928; ({ Arr* t15150 = array(1); spread(t15150, ({ const Value t15151 = l_11929; ({ const Value t15152[] = {Value(function(w983, "", 1, {}, 2))}; invoke(t15151, NM(41), SITE(9727), t15152, uint32_t(1)); }); })); const Value t15150r = invoke(t15149, NM(396), SITE(9728), t15150->a, uint32_t(t15150->n)); keep(t15150); t15150r; }); })});
(void)(co_await Each{({ const Value t15153 = S37_11928; ({ Arr* t15154 = array(2); t15154->push(({ const Value t15155 = d_11930; ({ const Value t15156[] = {Value(1.0)}; invoke(t15155, NM(901), SITE(9729), t15156, uint32_t(1)); }); })); spread(t15154, ({ const Value t15157 = l_11929; ({ const Value t15158[] = {Value(function(w984, "", 1, {}, 2))}; invoke(t15157, NM(41), SITE(9730), t15158, uint32_t(1)); }); })); const Value t15154r = invoke(t15153, NM(396), SITE(9731), t15154->a, uint32_t(t15154->n)); keep(t15154); t15154r; }); })});
co_return undefined;
}
Value w979(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g979(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29460
static Sleeper g1030(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12038 = c.fn->held_()[0]; Box* i_12040 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t15803 = S37_12038; ({ const Value t15804[] = {Value((num(i_12040->v) * 0.5))}; invoke(t15803, NM(831), SITE(10147), t15804, uint32_t(1)); }); })});
Value a2_12041 = ({ const Value t15805 = S37_12038; ({ const Value t15806[] = {TX(695), TX(698), get(G.Z_961, NM(93), SITE(10148))}; invoke(t15805, NM(897), SITE(10149), t15806, uint32_t(3)); }); });
(void)({ const Value t15808 = ({ const Value t15807 = TX(801); set(a2_12041, NM(94), t15807, SITE(10150)); t15807; }); set(a2_12041, NM(574), t15808, SITE(10151)); t15808; });
if (equal(i_12040->v, Value(0.0))) {
(void)({ const Value t15809 = S37_12038; ({ const Value t15810[] = {TX(997), Value((-14.0)), a2_12041}; invoke(t15809, NM(879), SITE(10152), t15810, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t15811 = a2_12041; ({ const Value t15812[] = {({ Value t15818 = get(a2_12041, NM(0), SITE(10153)); add(t15818, Value(({ Value t15817 = ({ const Value t15813 = S37_12038; ({ const Value t15814[] = {Value((-1.0)), Value(1.0)}; invoke(t15813, NM(896), SITE(10154), t15814, uint32_t(2)); }); }); (num(t15817) * num(({ const Value t15815 = S37_12038; ({ const Value t15816[] = {Value(3.0), Value(5.0)}; invoke(t15815, NM(304), SITE(10155), t15816, uint32_t(2)); }); }))); }))); }), get(G.Z_961, NM(93), SITE(10156)), made(SHAPE(206), {Value(true), Value(true)})}; invoke(t15811, NM(895), SITE(10157), t15812, uint32_t(3)); }); })});
(void)({ const double t15819 = 0.0; set(a2_12041, NM(574), Value(t15819), SITE(10158)); t15819; });
(void)(co_await Each{({ const Value t15820 = a2_12041; ({ const Value t15821[] = {TX(318), ({ const Value t15822 = S37_12038; ({ const Value t15823[] = {Value(5.0), Value(9.0)}; invoke(t15822, NM(304), SITE(10159), t15823, uint32_t(2)); }); })}; invoke(t15820, NM(899), SITE(10160), t15821, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15824 = a2_12041; ({ const Value t15825[] = {TX(746), Value(6.0), made(SHAPE(94), {TX(216)})}; invoke(t15824, NM(899), SITE(10161), t15825, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15826 = a2_12041; invoke(t15826, NM(901), SITE(10162), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1030(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1030(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29897
static Sleeper g1085(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12163 = c.fn->held_()[0]; const Value l_12165 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16849 = S37_12163; ({ const Value t16850[] = {Value(1.4)}; invoke(t16849, NM(831), SITE(10846), t16850, uint32_t(1)); }); })});
(void)({ const Value t16851 = l_12165; ({ const Value t16852[] = {Value(function(w1086, "", 1, {}, 2))}; invoke(t16851, NM(12), SITE(10847), t16852, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16853 = S37_12163; ({ Arr* t16854 = array(1); spread(t16854, ({ const Value t16855 = l_12165; ({ const Value t16856[] = {Value(function(w1087, "", 1, {S37_12163}, 2))}; invoke(t16855, NM(41), SITE(10848), t16856, uint32_t(1)); }); })); const Value t16854r = invoke(t16853, NM(396), SITE(10849), t16854->a, uint32_t(t16854->n)); keep(t16854); t16854r; }); })});
(void)({ const Value t16857 = l_12165; ({ const Value t16858[] = {Value(function(w1088, "", 1, {}, 2))}; invoke(t16857, NM(12), SITE(10850), t16858, uint32_t(1)); }); });
co_return undefined;
}
Value w1085(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1085(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30585
static Sleeper g1158(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12326 = c[0]; 
Value v_12327 = (co_await Each{({ const Value t18240 = S37_12326; ({ const Value t18241[] = {made(SHAPE(235), {TX(1119), TX(1173)})}; invoke(t18240, NM(907), SITE(11841), t18241, uint32_t(1)); }); })});
if (!truthy(v_12327)) {
co_return undefined;
}
Value l_12328 = Value(array());
{ Box* i_12329 = box(Value(0.0));
for (bool t18242 = false;; t18242 = true) { if (t18242) { i_12329 = box(i_12329->v); (i_12329->v = Value((num(i_12329->v) + 1.0)));
 } if (!less(i_12329->v, Value(7.0), 0)) break;
{
Value a2_12330 = ({ const Value t18243 = S37_12326; ({ const Value t18244[] = {({ const Value t18245 = S37_12326; ({ const Value t18246[] = {({ const Value t18247 = S37_12326; ({ const Value t18248[] = {TX(955), TX(732), TX(729), TX(684), TX(897), TX(683)}; invoke(t18247, NM(896), SITE(11842), t18248, uint32_t(6)); }); })}; invoke(t18245, NM(886), SITE(11843), t18246, uint32_t(1)); }); }), Value(({ Value t18249 = add(get(v_12327, NM(0), SITE(11844)), Value(0.1)); (num(t18249) - (num(i_12329->v) * 0.08)); })), get(v_12327, NM(301), SITE(11845))}; invoke(t18243, NM(563), SITE(11846), t18244, uint32_t(3)); }); });
(void)({ const Value t18250 = l_12328; ({ const Value t18251[] = {a2_12330}; invoke(t18250, NM(5), SITE(11847), t18251, uint32_t(1)); }); });
(void)({ const Value t18252 = S37_12326; ({ const Value t18253[] = {({ const Value t18254 = Value(function(w1159, "", 0, {a2_12330, v_12327, Value(reinterpret_cast<uint64_t>(i_12329), 0), S37_12326}, 0)); call(t18254, undefined, nullptr, uint32_t(0)); })}; invoke(t18252, NM(86), SITE(11848), t18253, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18255 = S37_12326; ({ const Value t18256[] = {Value(0.8)}; invoke(t18255, NM(831), SITE(11849), t18256, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18257 = S37_12326; ({ const Value t18258[] = {TX(969), Value((-14.0)), element(l_12328, 1.0)}; invoke(t18257, NM(879), SITE(11850), t18258, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18259 = S37_12326; ({ const Value t18260[] = {Value(17.0)}; invoke(t18259, NM(831), SITE(11851), t18260, uint32_t(1)); }); })});
for (Walk t18261(l_12328); t18261.next();) { Value a2_12331 = t18261.now();
(void)({ const Value t18262 = S37_12326; ({ const Value t18263[] = {({ const Value t18264 = Value(function(w1160, "", 0, {a2_12331, v_12327}, 0)); call(t18264, undefined, nullptr, uint32_t(0)); })}; invoke(t18262, NM(86), SITE(11852), t18263, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18265 = S37_12326; ({ const Value t18266[] = {Value(function(w1161, "", 0, {l_12328}, 2)), Value(20.0)}; invoke(t18265, NM(912), SITE(11853), t18266, uint32_t(2)); }); })});
(void)({ const Value t18267 = v_12327; invoke(t18267, NM(909), SITE(11854), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18268 = S37_12326; ({ const Value t18269[] = {Value(1.2)}; invoke(t18268, NM(831), SITE(11855), t18269, uint32_t(1)); }); })});
(void)({ const Value t18270 = v_12327; invoke(t18270, NM(910), SITE(11856), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1158(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1158(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30671
Value w1173(const Call& c) { (void)c;   const Value S37_12351 = c.fn->held_()[0];  Value a2_12355 = c[0]; Value i_12356 = c[1]; 
return ({ const Value t18462 = a2_12355; ({ const Value t18463[] = {Value(({ double t18464 = (num(get(S37_12351, NM(0), SITE(11983))) - 1.2); (t18464 + (num(i_12356) * 1.2)); })), get(S37_12351, NM(298), SITE(11984)), made(SHAPE(171), {Value(0.8)})}; invoke(t18462, NM(895), SITE(11985), t18463, uint32_t(3)); }); });
}
// function 31721
Value w1290(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12705 = c.fn->held_()[0];  Value a2_12708 = c[0]; Value i_12709 = c[1]; 
return ({ const Value t20672 = a2_12708; ({ const Value t20673[] = {add(Value((num(get(S37_12705, NM(0), SITE(13367))) - 2.0)), i_12709), ({ Value t20674 = get(S37_12705, NM(298), SITE(13368)); add(t20674, Value(((num(i_12709) - 1.0) * 0.12))); }), G.slow_955}; invoke(t20672, NM(895), SITE(13369), t20673, uint32_t(3)); }); });
}
// function 31750
Value w1296(const Call& c) { (void)c;   const Value S37_12715 = c.fn->held_()[0];  Value q2_12722 = c[0]; 
(void)({ const bool t20733 = true; set(q2_12722, NM(905), Value(t20733), SITE(13404)); t20733; });
(void)({ const Value t20734 = S37_12715; ({ const Value t20735[] = {TX(237), get(q2_12722, NM(0), SITE(13405)), get(q2_12722, NM(298), SITE(13406)), Value(90.0), made(SHAPE(259), {get(q2_12722, NM(326), SITE(13407)), get(q2_12722, NM(159), SITE(13408))})}; invoke(t20734, NM(910), SITE(13409), t20735, uint32_t(5)); }); });
return undefined;
}
// O2 33217
Value f1325(Value id_12855, double r_12856, Value o_12857, Value f3_12858, Value P14_12850, Value MO_12851) { 
return ({ const Value t21546[] = {id_12855, Value(r_12856), ({ Obj* t21547 = object(5); t21547->put(NM(877), MO_12851); t21547->put(NM(436), Value(1.0)); t21547->put(NM(894), Value(1.0)); t21547->put(NM(603), Value(true)); copyInto(t21547, o_12857); Value{t21547}; }), f3_12858}; call(P14_12850, undefined, t21546, uint32_t(4)); });
}
// function 33513
Value w1375(const Call& c) { (void)c;   const Value S37_12974 = c.fn->held_()[0];  Value a2_12978 = c[0]; Value i_12979 = c[1]; 
return ({ const Value t22307 = a2_12978; ({ const Value t22308[] = {add(Value((num(get(S37_12974, NM(0), SITE(14438))) - 1.9)), i_12979), get(S37_12974, NM(298), SITE(14439))}; invoke(t22307, NM(895), SITE(14440), t22308, uint32_t(2)); }); });
}
// function 36927
Value w1457(const Call& c) { (void)c;     Value a2_13429 = c[0]; Value b_13430 = c[1]; 
return Value(({ Value t23611 = element(element(get(a2_13429, NM(97), SITE(15608)), 0.0), 0.0); (num(t23611) - num(element(element(get(b_13430, NM(97), SITE(15609)), 0.0), 0.0))); }));
}
// in2 44221
double f1745(Value q2_15470) { Globals& G = *now_; 
return (num(({ const Value t27982[] = {q2_15470}; call(G.base_38, undefined, t27982, uint32_t(1)); })) - 2.0);
}
// function 44486
Value w1774(const Call& c) { Globals& G = *now_; (void)c;     Value p_15647 = c[0]; 
return ({ const Value t28274[] = {p_15647, Value(71.0)}; call(G.perlin_1213, undefined, t28274, uint32_t(2)); });
}
// R3 50436
Value f1886(double n3_17453, Value world_17169, Box* i_17431) { Globals& G = *now_; 
return ({ const Value t32293[] = {get(world_17169, NM(296), SITE(21015)), Value((912.0 + n3_17453)), i_17431->v}; call(G.hash_28, undefined, t32293, uint32_t(3)); });
}
// txt 53202
Value f2065(Value t_18796, Value x_18797, Value y_18798, Value col_18799, double size2_18800, double w2_18801, Box* c2_17167) { Globals& G = *now_; if (missing(size2_18800)) size2_18800 = 11.0; if (missing(w2_18801)) w2_18801 = 600.0; 
(void)({ Value t36122 = c2_17167->v; ({ const Value t36121 = ({ const Value t36120[] = {Value(size2_18800), Value(w2_18801)}; call(G.F_113, undefined, t36120, uint32_t(2)); }); set(t36122, NM(48), t36121, SITE(23205)); t36121; }); });
(void)({ const Value t36123 = TX(34); set(c2_17167->v, NM(52), t36123, SITE(23206)); t36123; });
(void)({ const Value t36124 = col_18799; set(c2_17167->v, NM(49), t36124, SITE(23207)); t36124; });
(void)({ const Value t36125 = c2_17167->v; ({ const Value t36126[] = {t_18796, x_18797, y_18798}; invoke(t36125, NM(53), SITE(23208), t36126, uint32_t(3)); }); });
(void)({ const Value t36127 = TX(35); set(c2_17167->v, NM(52), t36127, SITE(23209)); t36127; });
return undefined;
}
// line8 55455
Value f2277(Value p_20025, Value wide3_20026, Value f3_20027, Value shut3_20028, double step3_19972, double S03_19968, Value S110_19969, Value V3_19971, Value P14_19966, Value at11_19967) { Globals& G = *now_; 
Value l_20029 = Value(array());
for (Walk t38100(({ const Value t38102 = p_20025; invoke(t38102, NM(3), SITE(24430), nullptr, uint32_t(0)); })); t38100.next();) { const Value t38101 = listOf(t38100.now()); Value i_20034 = element(t38101, 0.0); Value q2_20035 = element(t38101, 1.0);
{
if (truthy(i_20034)) {
{
Value r_20036 = element(p_20025, (num(i_20034) - 1.0)); double d_20037 = ({ Value t38103 = element(q2_20035, 0.0); (num(t38103) - num(element(r_20036, 0.0))); }); Value n3_20038 = ({ const Value t38104[] = {Value(1.0), ({ const Value t38105[] = {Value((std::fabs(d_20037) / step3_19972))}; call(G.ceil_1520, undefined, t38105, uint32_t(1)); }), Value(((std::fabs(({ Value t38106 = element(q2_20035, 1.0); (num(t38106) - num(element(r_20036, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_1518, undefined, t38104, uint32_t(3)); });
{ double k_20039 = 1.0;
for (; less(Value(k_20039), n3_20038, 0); (k_20039 = (k_20039 + 1.0))) {
(void)({ const Value t38108 = l_20029; ({ const Value t38109[] = {listed({({ Value t38110 = element(r_20036, 0.0); add(t38110, Value(((d_20037 * k_20039) / num(n3_20038)))); }), ({ Value t38113 = element(r_20036, 1.0); add(t38113, Value((({ double t38112 = ({ Value t38111 = element(q2_20035, 1.0); (num(t38111) - num(element(r_20036, 1.0))); }); (t38112 * k_20039); }) / num(n3_20038)))); })})}; invoke(t38108, NM(5), SITE(24431), t38109, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t38114 = l_20029; ({ const Value t38115[] = {q2_20035}; invoke(t38114, NM(5), SITE(24432), t38115, uint32_t(1)); }); });
}
}
if (truthy(shut3_20028)) {
(void)({ const Value t38116 = l_20029; ({ const Value t38117[] = {element(l_20029, 0.0)}; invoke(t38116, NM(5), SITE(24433), t38117, uint32_t(1)); }); });
}
Value c2_20030 = f2272(f3_20027, undefined); Value N8_20031 = lengthOf(l_20029, SITE(24434)); Value X_20032 = ({ const Value t38118 = l_20029; ({ const Value t38119[] = {Value(function(w2278, "", 1, {Value(S03_19968), S110_19969, P14_19966, Value(step3_19972), at11_19967}, 2))}; invoke(t38118, NM(41), SITE(24435), t38119, uint32_t(1)); }); });
{ Box* i_20048 = box(Value(1.0));
for (bool t38120 = false;; t38120 = true) { if (t38120) { i_20048 = box(i_20048->v); (i_20048->v = Value((num(i_20048->v) + 1.0)));
 } if (!less(i_20048->v, N8_20031, 0)) break;
{
Value a2_20049 = element(X_20032, (num(i_20048->v) - 1.0)); Value b_20050 = element(X_20032, i_20048->v); Value n3_20051 = ({ double t38121 = (num(i_20048->v) - 1.0); f2279(t38121, num(i_20048->v), X_20032); });
if (!truthy(n3_20051)) {
continue;
}
Value p2_20053 = f2280((num(i_20048->v) - 1.0), N8_20031, i_20048, n3_20051, X_20032); Value q2_20054 = f2280(num(i_20048->v), N8_20031, i_20048, n3_20051, X_20032); double h4_20055 = (num(wide3_20026) / 2.0);
for (Walk t38122(listed({listed({a2_20049, p2_20053, Value((-1.0))}), listed({a2_20049, p2_20053, Value(1.0)}), listed({b_20050, q2_20054, Value(1.0)}), listed({a2_20049, p2_20053, Value((-1.0))}), listed({b_20050, q2_20054, Value(1.0)}), listed({b_20050, q2_20054, Value((-1.0))})})); t38122.next();) { const Value t38123 = listOf(t38122.now()); Value v_20061 = element(t38123, 0.0); Value m3_20062 = element(t38123, 1.0); Value e_20063 = element(t38123, 2.0);
(void)({ double t38124 = (num(element(m3_20062, 0.0)) * num(e_20063)); double t38125 = (num(element(m3_20062, 1.0)) * num(e_20063)); f2271(v_20061, t38124, t38125, (h4_20055 * (less(e_20063, Value(0.0), 0) ? (-1.0) : 1.0)), c2_20030, V3_19971); });
}
}
} }
return undefined;
}
// function 56448
Value w2335(const Call& c) { (void)c;     Value q2_20573 = c[0]; 
return (({ Value t39217 = get(q2_20573, NM(85), SITE(25016)); !equal(t39217, ({ 0.0; undefined; })); }) ? listed({get(q2_20573, NM(283), SITE(25010)), get(q2_20573, NM(85), SITE(25011))}) : listed({Value(({ Value t39215 = get(q2_20573, NM(283), SITE(25012)); (num(t39215) - (equal(get(q2_20573, NM(9), SITE(25013)), TX(17)) ? 70.0 : 16.0)); })), ({ Value t39216 = get(q2_20573, NM(283), SITE(25014)); add(t39216, Value((equal(get(q2_20573, NM(9), SITE(25015)), TX(17)) ? 70.0 : 16.0))); })}));
}
// path4 56615
Value f2358(double up6_20721, Value c2_20713, Value N8_20704, Value i0_20703, Value dx_20706, Value x02_20705, Value SP_20707, Value Y_20708, double m3_20716, Value K_20700) { 
bool p_20722 = false;
(void)({ const Value t39419 = c2_20713; invoke(t39419, NM(148), SITE(25150), nullptr, uint32_t(0)); });
{ double i_20723 = 0.0;
for (; less(Value(i_20723), N8_20704, 0); (i_20723 = (i_20723 + 1.0))) {
{
if (!f2356((num(add(i0_20703, Value(i_20723))) * num(dx_20706)), K_20700)) {
{
(void)(p_20722 = false);
continue;
}
}
(void)({ const Value t39421 = c2_20713; const Value t39422 = element(t39421, (p_20722 ? TX(56) : TX(57))); ({ const Value t39423[] = {add(x02_20705, Value((i_20723 * num(SP_20707)))), Value((num(element(Y_20708, i_20723)) - (up6_20721 * m3_20716)))}; call(t39422, t39421, t39423, uint32_t(2)); }); });
(void)(p_20722 = true);
}
} }
return undefined;
}
// function 59059
Value w2396(const Call& c) { (void)c;     Value q2_21142 = c[0]; 
return ({ const Value t40442 = get(q2_21142, NM(1491), SITE(25748)); truthy(t40442) ? t40442 : Value(0.0); });
}
// function 60003
Value w2483(const Call& c) { (void)c;     Value v_21810 = c[0]; 
return Value((num(v_21810) * 0.74));
}
// top2 60069
Value f2497(Value X_21887, Value z_21888, Value h4_21889, Value PY_21857, Value world_21855) { 
return ({ const Value t42248[] = {add(({ const Value t42249 = world_21855; ({ const Value t42250[] = {X_21887}; invoke(t42249, NM(481), SITE(26645), t42250, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_21889)))), z_21888}; call(PY_21857, undefined, t42248, uint32_t(2)); });
}
// either3 60485
Value f2539(Value k_22188, Value A3_22185, Value B8_22186) { 
return ({ const Value t42950 = element(A3_22185, k_22188); truthy(t42950) ? t42950 : element(B8_22186, k_22188); });
}
// tube4 62733
Value f2606(Value K_22688, Value Q_22689, double z_22690, double H5_22691, Value o_22692) { Globals& G = *now_; if (missing(o_22692)) o_22692 = Value(object()); 
if (truthy(get(K_22688, NM(1539), SITE(27849)))) {
{
(void)({ const Value t44041 = K_22688; ({ const Value t44042[] = {TX(1866), made(SHAPE(449), {Value(z_22690), Value(H5_22691), ({ const Value t44043 = get(o_22692, NM(355), SITE(27850)); truthy(t44043) ? t44043 : Value(2.0); })})}; invoke(t44041, NM(1539), SITE(27851), t44042, uint32_t(2)); }); });
return undefined;
}
}
const Value t44044 = K_22688; needObject(t44044); Value c2_22693 = get(t44044, NM(127), SITE(27852)); Value f3_22694 = get(t44044, NM(101), SITE(27853)); Value dz_22695 = get(t44044, NM(409), SITE(27854)); Value time_22696 = get(t44044, NM(90), SITE(27855)); const Value t44046 = listOf(({ const Value t44045[] = {K_22688, Value(z_22690), Value(30.0)}; call(G.span4_1859, undefined, t44045, uint32_t(3)); })); Value x02_22697 = element(t44046, 0.0); Value x12_22698 = element(t44046, 1.0); double a2_22699 = Jmax(num(x02_22697), num(({ const Value t44047 = Q_22689; ({ const Value t44048[] = {Value(z_22690)}; invoke(t44047, NM(80), SITE(27856), t44048, uint32_t(1)); }); }))); double b_22700 = Jmin(num(x12_22698), num(({ const Value t44049 = Q_22689; ({ const Value t44050[] = {Value(z_22690)}; invoke(t44049, NM(343), SITE(27857), t44050, uint32_t(1)); }); })));
if ((b_22700 <= a2_22699)) {
return undefined;
}
double m3_22701 = (num(f3_22694) / num(add(Value(z_22690), dz_22695))); double G14_22702 = 46.0; Value st4_22705 = ({ const Value t44051 = K_22688; ({ const Value t44052[] = {({ const Value t44053 = get(K_22688, NM(97), SITE(27858)); ({ const Value t44054[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t44053, NM(393), SITE(27859), t44054, uint32_t(1)); }); }), get(get(K_22688, NM(97), SITE(27860)), NM(287), SITE(27861)), Value(0.15)}; invoke(t44051, NM(360), SITE(27862), t44052, uint32_t(3)); }); });
(void)({ const Value t44055 = c2_22693; invoke(t44055, NM(148), SITE(27863), nullptr, uint32_t(0)); });
{ double X_22712 = (std::ceil((a2_22699 / G14_22702)) * G14_22702);
for (; (X_22712 < b_22700); (void)(X_22712 = (X_22712 + G14_22702))) {
{
Value x_22713 = ({ const Value t44057 = K_22688; ({ const Value t44058[] = {Value(X_22712), Value(z_22690)}; invoke(t44057, NM(419), SITE(27864), t44058, uint32_t(2)); }); }); Value Y_22714 = ({ const Value t44059 = K_22688; ({ const Value t44060[] = {({ const Value t44061 = Q_22689; ({ const Value t44062[] = {Value(X_22712)}; invoke(t44061, NM(479), SITE(27865), t44062, uint32_t(1)); }); }), Value(z_22690)}; invoke(t44059, NM(420), SITE(27866), t44060, uint32_t(2)); }); });
(void)({ const Value t44063 = c2_22693; ({ const Value t44064[] = {x_22713, f2607(X_22712, (-0.4), K_22688, Q_22689, H5_22691, z_22690)}; invoke(t44063, NM(149), SITE(27867), t44064, uint32_t(2)); }); });
(void)({ const Value t44065 = c2_22693; ({ const Value t44066[] = {x_22713, Y_22714}; invoke(t44065, NM(62), SITE(27868), t44066, uint32_t(2)); }); });
(void)({ const Value t44067 = c2_22693; ({ const Value t44068[] = {Value((num(x_22713) - (4.0 * m3_22701))), f2607(X_22712, (-0.4), K_22688, Q_22689, H5_22691, z_22690)}; invoke(t44067, NM(149), SITE(27869), t44068, uint32_t(2)); }); });
(void)({ const Value t44069 = c2_22693; ({ const Value t44070[] = {x_22713, f2607(X_22712, (-4.0), K_22688, Q_22689, H5_22691, z_22690)}; invoke(t44069, NM(62), SITE(27870), t44070, uint32_t(2)); }); });
(void)({ const Value t44071 = c2_22693; ({ const Value t44072[] = {add(x_22713, Value((4.0 * m3_22701))), f2607(X_22712, (-0.4), K_22688, Q_22689, H5_22691, z_22690)}; invoke(t44071, NM(62), SITE(27871), t44072, uint32_t(2)); }); });
}
} }
(void)({ const Value t44075 = ({ const Value t44073 = K_22688; ({ const Value t44074[] = {st4_22705}; invoke(t44073, NM(359), SITE(27872), t44074, uint32_t(1)); }); }); set(c2_22693, NM(146), t44075, SITE(27873)); t44075; });
(void)({ const double t44076 = Jmax(1.0, (0.9 * m3_22701)); set(c2_22693, NM(147), Value(t44076), SITE(27874)); t44076; });
(void)({ const Value t44077 = c2_22693; invoke(t44077, NM(150), SITE(27875), nullptr, uint32_t(0)); });
(void)f2608(1.7, (4.4 * m3_22701), ({ const Value t44078 = K_22688; ({ const Value t44079[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K_22688, NM(97), SITE(27876)), NM(79), SITE(27877))))))}; invoke(t44078, NM(359), SITE(27878), t44079, uint32_t(2)); }); }), c2_22693, K_22688, a2_22699, z_22690, G14_22702, b_22700, Q_22689, H5_22691);
for (Walk t44080(({ const Value t44082[] = {Q_22689, Value(z_22690), time_22696, ({ const Value t44083 = get(o_22692, NM(355), SITE(27881)); truthy(t44083) ? t44083 : Value(2.0); })}; call(G.tubesAt_1863, undefined, t44082, uint32_t(4)); })); t44080.next();) { const Value t44081 = t44080.now(); needObject(t44081); Value X_22715 = get(t44081, NM(300), SITE(27879)); Value d_22716 = get(t44081, NM(285), SITE(27880));
{
{ double e_22717 = 0.0;
for (; (e_22717 < 5.0); (e_22717 = (e_22717 + 1.0))) {
{
double xa_22718 = ((num(X_22715) - ((num(d_22716) * e_22717) * 13.4)) - 6.4); double xb_22719 = (xa_22718 + 12.8);
if (((xb_22719 < a2_22699) || (xa_22718 > b_22700))) {
continue;
}
Value p_22720 = ({ const Value t44085 = K_22688; ({ const Value t44086[] = {Value(Jmax(a2_22699, xa_22718)), Value(z_22690)}; invoke(t44085, NM(419), SITE(27882), t44086, uint32_t(2)); }); }); Value q2_22721 = ({ const Value t44087 = K_22688; ({ const Value t44088[] = {Value(Jmin(b_22700, xb_22719)), Value(z_22690)}; invoke(t44087, NM(419), SITE(27883), t44088, uint32_t(2)); }); }); Value Y_22722 = f2607(xa_22718, 0.2, K_22688, Q_22689, H5_22691, z_22690);
(void)({ const Value t44095 = ({ const Value t44089 = K_22688; ({ const Value t44090[] = {({ const Value t44091 = K_22688; ({ const Value t44092[] = {({ const Value t44093 = get(K_22688, NM(97), SITE(27884)); ({ const Value t44094[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t44093, NM(393), SITE(27885), t44094, uint32_t(1)); }); }), G.WHITE14_1856, Value(0.2)}; invoke(t44091, NM(360), SITE(27886), t44092, uint32_t(3)); }); })}; invoke(t44089, NM(359), SITE(27887), t44090, uint32_t(1)); }); }); set(c2_22693, NM(49), t44095, SITE(27888)); t44095; });
(void)({ const Value t44096 = c2_22693; ({ const Value t44097[] = {p_22720, Value((num(Y_22722) - (3.0 * m3_22701))), Value((num(q2_22721) - num(p_22720))), Value((3.0 * m3_22701))}; invoke(t44096, NM(73), SITE(27889), t44097, uint32_t(4)); }); });
(void)({ const Value t44100 = ({ const Value t44098 = K_22688; ({ const Value t44099[] = {G.WARM9_1802, Value(0.95)}; invoke(t44098, NM(359), SITE(27890), t44099, uint32_t(2)); }); }); set(c2_22693, NM(49), t44100, SITE(27891)); t44100; });
(void)({ const Value t44101 = c2_22693; ({ const Value t44102[] = {add(p_22720, Value(1.0)), Value((num(Y_22722) - (2.3 * m3_22701))), Value(((num(q2_22721) - num(p_22720)) - 2.0)), Value((1.1 * m3_22701))}; invoke(t44101, NM(73), SITE(27892), t44102, uint32_t(4)); }); });
}
} }
}
}
(void)f2608(3.9, 0.9, ({ const Value t44103 = K_22688; ({ const Value t44104[] = {({ const Value t44105 = K_22688; ({ const Value t44106[] = {st4_22705, G.WHITE14_1856, Value(0.3)}; invoke(t44105, NM(360), SITE(27893), t44106, uint32_t(3)); }); }), Value(0.8)}; invoke(t44103, NM(359), SITE(27894), t44104, uint32_t(2)); }); }), c2_22693, K_22688, a2_22699, z_22690, G14_22702, b_22700, Q_22689, H5_22691);
(void)f2608((-0.3), Jmax(1.0, (0.8 * m3_22701)), ({ const Value t44107 = K_22688; ({ const Value t44108[] = {st4_22705}; invoke(t44107, NM(359), SITE(27895), t44108, uint32_t(1)); }); }), c2_22693, K_22688, a2_22699, z_22690, G14_22702, b_22700, Q_22689, H5_22691);
return undefined;
}
// cells3 63011
Value f2630(Value z_22878, Value G14_22879, Value f__22880, Value K_22856, Value Q_22857) { Globals& G = *now_; 
const Value t44531 = listOf(({ const Value t44530[] = {K_22856, z_22878, G14_22879}; call(G.span4_1859, undefined, t44530, uint32_t(3)); })); Value x02_22881 = element(t44531, 0.0); Value x12_22882 = element(t44531, 1.0);
{ Box* i_22883 = box(Value(std::floor((num(x02_22881) / num(G14_22879)))));
for (bool t44532 = false;; t44532 = true) { if (t44532) { i_22883 = box(i_22883->v); (i_22883->v = Value((num(i_22883->v) + 1.0)));
 } if (!({ Value t44533 = i_22883->v; less(t44533, Value(std::ceil((num(x12_22882) / num(G14_22879)))), 2); })) break;
(void)({ const Value t44534[] = {i_22883->v, Value(function(w2631, "", 1, {Q_22857, z_22878, Value(reinterpret_cast<uint64_t>(i_22883), 0)}, 2))}; call(f__22880, undefined, t44534, uint32_t(2)); });
} }
return undefined;
}
Value w2630(const Call& c) { (void)c; const Value K_22856 = c.fn->held_()[0]; const Value Q_22857 = c.fn->held_()[1]; return Value(f2630(c[0], c[1], c[2], K_22856, Q_22857)); }
// nearGlass 64150
Value f2765(Value K_23668) { Globals& G = *now_; 
Value t_23669 = ({ const Value t46494[] = {get(K_23668, NM(308), SITE(29353)), get(K_23668, NM(283), SITE(29354))}; call(G.underAt_1784, undefined, t46494, uint32_t(2)); });
if (truthy(t_23669)) {
{
for (Walk t46495(get(t_23669, NM(1356), SITE(29355))); t46495.next();) { Value h4_23670 = t46495.now();
if ((({ Value t46496 = get(h4_23670, NM(343), SITE(29356)); less(t46496, get(K_23668, NM(306), SITE(29357)), 1); }) && ({ Value t46497 = get(h4_23670, NM(80), SITE(29358)); less(t46497, get(K_23668, NM(307), SITE(29359)), 0); }))) {
(void)f2757(K_23668, ({ const Value t46498[] = {get(K_23668, NM(308), SITE(29360)), h4_23670}; call(G.hallPlace_1866, undefined, t46498, uint32_t(2)); }));
}
}
}
}
for (Walk t46499(({ const Value t46500[] = {get(K_23668, NM(308), SITE(29361)), get(K_23668, NM(306), SITE(29362)), get(K_23668, NM(307), SITE(29363))}; call(G.domesNear_1795, undefined, t46500, uint32_t(3)); })); t46499.next();) { Value d_23671 = t46499.now();
(void)f2757(K_23668, ({ const Value t46501[] = {get(K_23668, NM(308), SITE(29364)), d_23671}; call(G.domePlace_1867, undefined, t46501, uint32_t(2)); }));
}
for (Walk t46502(({ const Value t46503[] = {get(K_23668, NM(308), SITE(29365)), Value((num(get(K_23668, NM(283), SITE(29366))) - 60.0)), add(get(K_23668, NM(283), SITE(29367)), Value(60.0))}; call(G.domesNear_1795, undefined, t46503, uint32_t(3)); })); t46502.next();) { Value d_23672 = t46502.now();
(void)f2743(K_23668, ({ const Value t46504[] = {get(K_23668, NM(308), SITE(29368)), d_23672}; call(G.domePlace_1867, undefined, t46504, uint32_t(2)); }), TX(205));
}
return undefined;
}
// function 64658
Value w2814(const Call& c) { (void)c;   const Value c2_23964 = c.fn->held_()[0];  Value p_24013 = c[0]; Value i_24014 = c[1]; 
return ({ const Value t47112 = c2_23964; const Value t47113 = element(t47112, (truthy(i_24014) ? TX(56) : TX(57))); ({ const Value t47114[] = {element(p_24013, 0.0), element(p_24013, 1.0)}; call(t47113, t47112, t47114, uint32_t(2)); }); });
}
// function 65888
Value w2851(const Call& c) { (void)c;   const Value X_24337 = c.fn->held_()[0];  Value b_24353 = c[0]; 
return Value(((equal(get(b_24353, NM(9), SITE(30275)), TX(211)) && less(X_24337, Value((num(get(b_24353, NM(283), SITE(30276))) - 3.0)), 1)) && less(X_24337, add(get(b_24353, NM(85), SITE(30277)), Value(3.0)), 0)));
}
// G14 67024
Value f2892(Value X2_24644, Value K_24631) { 
return ({ const Value t48488 = get(K_24631, NM(308), SITE(30644)); ({ const Value t48489[] = {X2_24644}; invoke(t48488, NM(481), SITE(30645), t48489, uint32_t(1)); }); });
}
// boardFace 67360
Value f2926(Value B8_24869, Value w_24870, Value q2_24871, Value S37_24872, Value i_24873, Value k_24874, Value time_24875) { Globals& G = *now_; 
(void)({ const Value t49018 = G.PANEL_2042; const Value t49019 = element(t49018, k_24874); ({ const Value t49020[] = {B8_24869, Value(12.0), Value(G.H3_2023), i_24873}; call(t49019, t49018, t49020, uint32_t(4)); }); });
(void)({ const Value t49021[] = {B8_24869, Value(function(w2927, "", 1, {w_24870, time_24875, q2_24871, S37_24872, i_24873, k_24874}, 2))}; call(G.onto3_2052, undefined, t49021, uint32_t(2)); });
return undefined;
}
// sheet 69586
Value w3074(const Call& c) { (void)c;   const Value f3_25573 = c.fn->held_()[0]; const Value lots_25601 = c.fn->held_()[1]; const Value out7_25569 = c.fn->held_()[2]; const Value X_25592 = c.fn->held_()[3]; const Value ex_25598 = c.fn->held_()[4]; const Value eb_25599 = c.fn->held_()[5]; const Value Z5_25593 = c.fn->held_()[6]; const Value swim2_25572 = c.fn->held_()[7]; const Value i_25568 = c.fn->held_()[8]; const double lat2_25590 = num(c.fn->held_()[9]); const Value sc_25567 = c.fn->held_()[10]; const Value sg_25575 = c.fn->held_()[11]; const double cs2_25584 = num(c.fn->held_()[12]); const double sn_25585 = num(c.fn->held_()[13]);  Value x_25648 = c[0]; Value b_25649 = c[1]; Value low9_25650 = c[2]; 
Value q3_25651 = f3070(x_25648, b_25649, X_25592, ex_25598, eb_25599, Z5_25593);
Value y_25652 = Value(0.0);
if (truthy(low9_25650)) {
(void)(y_25652 = f3069(x_25648, b_25649, swim2_25572, i_25568, lat2_25590, sc_25567, out7_25569, sg_25575, cs2_25584, sn_25585));
} else {
{
Value s2_25653 = null;
for (Walk t50521(get(f3_25573, NM(330), SITE(32397))); t50521.next();) { Value e_25654 = t50521.now();
if (((less(x_25648, Value((num(get(e_25654, NM(442), SITE(32398))) - 1.0)), 1) && less(x_25648, add(get(e_25654, NM(727), SITE(32399)), Value(1.0)), 0)) && !truthy(({ const Value t50523 = s2_25653; !truthy(t50523) ? t50523 : Value(({ Value t50522 = get(s2_25653, NM(729), SITE(32400)); less(t50522, get(e_25654, NM(729), SITE(32401)), 1); })); })))) {
(void)(s2_25653 = e_25654);
}
}
(void)(y_25652 = ({ const Value t50530 = ({ const Value t50529 = s2_25653; !truthy(t50529) ? t50529 : ({ Value t50525; t50525 = ({ const Value t50528 = ({ const Value t50526 = lots_25601; ({ const Value t50527[] = {get(s2_25653, NM(1600), SITE(32402))}; invoke(t50526, NM(325), SITE(32403), t50527, uint32_t(1)); }); }); if (t50528.none()) goto L50524; element(t50528, 2.0); }); L50524: t50525; }); }); truthy(t50530) ? t50530 : f3069(x_25648, b_25649, swim2_25572, i_25568, lat2_25590, sc_25567, out7_25569, sg_25575, cs2_25584, sn_25585); }));
}
}
return listed({element(q3_25651, 0.0), Value(({ Value t50531 = y_25652; (num(t50531) - num(get(out7_25569, NM(33), SITE(32404)))); })), element(q3_25651, 1.0)});
}
// function 69652
Value w3091(const Call& c) { (void)c;   const double n3_25728 = num(c.fn->held_()[0]); const double more7_25740 = num(c.fn->held_()[1]); const double cx_25729 = num(c.fn->held_()[2]); const Value at11_25725 = c.fn->held_()[3]; const Value f3_25724 = c.fn->held_()[4]; const double y_25741 = num(c.fn->held_()[5]); const double cb_25730 = num(c.fn->held_()[6]);  Value __25742 = c[0]; Value e_25743 = c[1]; 
double a2_25744 = (((num(e_25743) / n3_25728) * M_PI) * 2.0); double c2_25745 = std::cos(a2_25744); double s2_25746 = std::sin(a2_25744); double w_25747 = ((more7_25740 + (2.6 * std::sin(((a2_25744 * 3.0) + cx_25729)))) + (1.5 * std::sin(((a2_25744 * 7.0) + 1.0))));
return ({ const Value t50595[] = {Value((cx_25729 + ((Jsign(c2_25745) * Jpow(std::fabs(c2_25745), 0.6)) * ((({ Value t50596 = get(f3_25724, NM(727), SITE(32472)); (num(t50596) - num(get(f3_25724, NM(442), SITE(32473)))); }) / 2.0) + w_25747)))), Value(y_25741), Value((cb_25730 + ((Jsign(s2_25746) * Jpow(std::fabs(s2_25746), 0.6)) * ((({ Value t50597 = get(f3_25724, NM(1586), SITE(32474)); (num(t50597) - num(get(f3_25724, NM(1585), SITE(32475)))); }) / 2.0) + w_25747))))}; call(at11_25725, undefined, t50595, uint32_t(3)); });
}
// lights2 70463
Value f3154(Value A3_26157, Value st4_26158) { Globals& G = *now_; 
Value q2_26159 = get(st4_26158, NM(288), SITE(32751)); Value w_26160 = get(A3_26157, NM(32), SITE(32752)); Value m3_26161 = get(w_26160, NM(288), SITE(32753));
if ((!truthy(q2_26159) || !truthy(m3_26161))) {
return undefined;
}
double X_26162 = (num(({ Value t51203 = get(m3_26161, NM(283), SITE(32754)); add(t51203, Value(G.TREE2_2164)); })) - 0.16); Value amber_26165 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_26166 = ({ const Value t51204 = get(q2_26159, NM(387), SITE(32755)); truthy(t51204) ? t51204 : Value(0.0); }); bool foul_26167 = less(get(q2_26159, NM(1620), SITE(32756)), Value(0.0), 1);
Value mine4_26168 = ({ const Value t51205[] = {get(q2_26159, NM(1621), SITE(32757)), get(q2_26159, NM(1622), SITE(32758)), get(q2_26159, NM(1620), SITE(32759))}; call(G.beams_264, undefined, t51205, uint32_t(3)); }); Value theirs_26169 = ({ const Value t51207 = get(q2_26159, NM(1623), SITE(32760)); !truthy(t51207) ? t51207 : ({ const Value t51206[] = {get(get(q2_26159, NM(1623), SITE(32761)), NM(1621), SITE(32762)), get(q2_26159, NM(1622), SITE(32763))}; call(G.beams_264, undefined, t51206, uint32_t(2)); }); }); Value E2_26170 = (truthy(get(q2_26159, NM(1623), SITE(32764))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_26171 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t51208(listed({listed({Value(0.145), mine4_26168}), listed({Value((-0.145)), theirs_26169})})); t51208.next();) { const Value t51209 = listOf(t51208.now()); Value e_26178 = element(t51209, 0.0); Value l_26179 = element(t51209, 1.0);
if (truthy(l_26179)) {
{
if (truthy(get(l_26179, NM(274), SITE(32765)))) {
(void)f3156(e_26178, 0.0, pale2_26171, A3_26157, X_26162);
}
if (truthy(get(l_26179, NM(275), SITE(32766)))) {
(void)f3156(e_26178, 1.0, pale2_26171, A3_26157, X_26162);
}
}
}
}
{ double i_26180 = 1.0;
for (; (i_26180 < 4.0); (i_26180 = (i_26180 + 1.0))) {
if ((truthy(get(q2_26159, NM(276), SITE(32767))) ? equal(n3_26166, Value(3.0)) : equal(n3_26166, Value(i_26180)))) {
for (Walk t51211(E2_26170); t51211.next();) { Value e_26181 = t51211.now();
(void)f3156(e_26181, (i_26180 + 1.0), amber_26165, A3_26157, X_26162);
}
}
} }
if (less(n3_26166, Value(4.0), 3)) {
{
if (truthy(theirs_26169)) {
(void)f3156(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_26157, X_26162);
}
if (!foul_26167) {
(void)f3156(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_26157, X_26162);
}
}
}
if (truthy(get(mine4_26168, NM(277), SITE(32768)))) {
(void)f3156(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_26157, X_26162);
}
return undefined;
}
Value w3154(const Call& c) { (void)c;  return Value(f3154(c[0], c[1])); }
// function 73716
Value w3188(const Call& c) { (void)c;     Value p_26355 = c[0]; 
return element(p_26355, 0.0);
}
// great 77789
Value f3314(Value K_27263, Value zr_27264) { Globals& G = *now_; 
if (truthy(get(K_27263, NM(1517), SITE(34079)))) {
return undefined;
}
for (Walk t53368(get(K_27263, NM(346), SITE(34080))); t53368.next();) { Value t_27265 = t53368.now();
if ((equal(get(t_27265, NM(9), SITE(34081)), TX(253)) && !truthy(get(t_27265, NM(1123), SITE(34082))))) {
for (Walk t53369(({ const Value t53370[] = {K_27263, t_27265}; call(G.greats_2459, undefined, t53370, uint32_t(2)); })); t53369.next();) { Value q2_27266 = t53369.now();
{
if ((equal(zr_27264, Value(480.0)) ? less(get(q2_27266, NM(298), SITE(34083)), Value(260.0), 0) : less(get(q2_27266, NM(298), SITE(34084)), Value(260.0), 3))) {
continue;
}
double m3_27267 = ({ Value t53372 = get(K_27263, NM(101), SITE(34085)); (num(t53372) / num(({ Value t53371 = get(q2_27266, NM(298), SITE(34086)); add(t53371, get(K_27263, NM(409), SITE(34087))); }))); }); Value X_27268 = ({ const Value t53373 = K_27263; ({ const Value t53374[] = {get(q2_27266, NM(283), SITE(34088)), get(q2_27266, NM(298), SITE(34089))}; invoke(t53373, NM(419), SITE(34090), t53374, uint32_t(2)); }); }); double wide3_27269 = (num(add(({ Value t53375 = G.HALF3_2457; element(t53375, get(q2_27266, NM(286), SITE(34091))); }), Value(20.0))) * m3_27267);
if ((less(X_27268, Value((num(get(get(K_27263, NM(259), SITE(34092)), NM(0), SITE(34093))) - wide3_27269)), 0) || less(X_27268, add(get(K_27263, NM(422), SITE(34094)), Value(wide3_27269)), 1))) {
continue;
}
(void)({ const Value t53376 = get(get(get(K_27263, NM(308), SITE(34095)), NM(287), SITE(34096)), NM(1334), SITE(34097)); const Value t53377 = element(t53376, get(q2_27266, NM(286), SITE(34098))); ({ const Value t53378[] = {K_27263, q2_27266, made(SHAPE(33), {X_27268, add(({ const Value t53379 = K_27263; ({ const Value t53380[] = {({ const Value t53381 = get(K_27263, NM(287), SITE(34099)); ({ const Value t53382[] = {get(q2_27266, NM(283), SITE(34100)), get(q2_27266, NM(298), SITE(34101))}; invoke(t53381, NM(6), SITE(34102), t53382, uint32_t(2)); }); }), get(q2_27266, NM(298), SITE(34103))}; invoke(t53379, NM(420), SITE(34104), t53380, uint32_t(2)); }); }), Value(1.0)), Value(m3_27267), ({ const Value t53383[] = {K_27263, get(q2_27266, NM(298), SITE(34105))}; call(G.near23_2307, undefined, t53383, uint32_t(2)); }), ({ const Value t53384 = K_27263; ({ const Value t53385[] = {({ const Value t53386 = K_27263; ({ const Value t53387[] = {get(K_27263, NM(92), SITE(34106)), get(get(K_27263, NM(97), SITE(34107)), NM(399), SITE(34108)), ({ const Value t53388 = K_27263; ({ const Value t53389[] = {get(q2_27266, NM(298), SITE(34109))}; invoke(t53388, NM(415), SITE(34110), t53389, uint32_t(1)); }); })}; invoke(t53386, NM(360), SITE(34111), t53387, uint32_t(3)); }); }), Value(0.7)}; invoke(t53384, NM(359), SITE(34112), t53385, uint32_t(2)); }); }), Value(function(w3315, "r", 1, {q2_27266}, 2))})}; call(t53377, t53376, t53378, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 77800
Value w3321(const Call& c) { Globals& G = *now_; (void)c;   const Value z_27284 = c.fn->held_()[0]; const double X_27282 = num(c.fn->held_()[1]); const Value w_27283 = c.fn->held_()[2];  Value q2_27286 = c[0]; 
return Value((((equal(get(q2_27286, NM(9), SITE(34147)), TX(311)) && ({ Value t53431 = get(q2_27286, NM(298), SITE(34148)); less(t53431, Value((num(z_27284) - 25.0)), 1); })) && ({ Value t53435 = add(Value(X_27282), w_27283); less(t53435, Value(({ Value t53434 = get(q2_27286, NM(283), SITE(34149)); (num(t53434) - num(({ const Value t53433 = ({ Value t53432 = G.HALF3_2457; element(t53432, get(q2_27286, NM(286), SITE(34150))); }); truthy(t53433) ? t53433 : Value(50.0); }))); })), 1); })) && less(Value(X_27282), ({ Value t53438 = get(q2_27286, NM(283), SITE(34151)); add(t53438, ({ const Value t53437 = ({ Value t53436 = G.HALF3_2457; element(t53436, get(q2_27286, NM(286), SITE(34152))); }); truthy(t53437) ? t53437 : Value(50.0); })); }), 0)));
}
// function 78007
Value w3345(const Call& c) { (void)c;   const double a2_27412 = num(c.fn->held_()[0]); const double e_27416 = num(c.fn->held_()[1]); const double b_27413 = num(c.fn->held_()[2]); const double h4_27415 = num(c.fn->held_()[3]); const double W6_27414 = num(c.fn->held_()[4]);  Value __27417 = c[0]; Value k_27418 = c[1]; 
return listed({listed({Value(((a2_27412 - 0.4) + ((e_27416 * num(add(k_27418, Value(1.0)))) / 5.0))), Value((b_27413 + ((h4_27415 * num(add(k_27418, Value(1.0)))) / 5.0)))}), listed({Value((((a2_27412 + W6_27414) + 0.4) - ((e_27416 * num(add(k_27418, Value(1.0)))) / 5.0))), Value((b_27413 + ((h4_27415 * num(add(k_27418, Value(1.0)))) / 5.0)))})});
}
// plume 86155
Value f3511(Value K_28597) { Globals& G = *now_; 
const Value t56273 = K_28597; needObject(t56273); Value c2_28598 = get(t56273, NM(127), SITE(35920)); Value L2_28599 = get(t56273, NM(97), SITE(35921)); Value css11_28600 = get(t56273, NM(359), SITE(35922)); Value mixc12_28601 = get(t56273, NM(360), SITE(35923));
for (Walk t56274(({ const Value t56276[] = {get(get(K_28597, NM(308), SITE(35924)), NM(296), SITE(35925)), get(K_28597, NM(283), SITE(35926))}; call(G.cones_2714, undefined, t56276, uint32_t(2)); })); t56274.next();) { const Value t56275 = listOf(t56274.now()); Value cx_28602 = element(t56275, 0.0); Value H5_28603 = element(t56275, 1.0);
{
double on13_28604 = ({ Value t56281 = ({ const Value t56277 = get(K_28597, NM(308), SITE(35927)); ({ const Value t56278[] = {({ const Value t56279[] = {cx_28602, Value((num(get(K_28597, NM(283), SITE(35928))) - 9000.0)), add(get(K_28597, NM(283), SITE(35929)), Value(9000.0))}; call(G.clamp_24, undefined, t56279, uint32_t(3)); }), Value(function(w3512, "", 1, {}, 2))}; invoke(t56277, NM(424), SITE(35930), t56278, uint32_t(2)); }); }); (num(t56281) * num(({ const Value t56280[] = {Value(std::fabs((num(cx_28602) - num(get(K_28597, NM(283), SITE(35931)))))), Value(13000.0), Value(9000.0)}; call(G.ease_27, undefined, t56280, uint32_t(3)); }))); }); Value x_28605 = ({ const Value t56282 = K_28597; ({ const Value t56283[] = {cx_28602, Value(G.PEAK2_2713)}; invoke(t56282, NM(419), SITE(35932), t56283, uint32_t(2)); }); }); double m3_28606 = ({ Value t56285 = get(K_28597, NM(101), SITE(35933)); (num(t56285) / num(({ double t56284 = G.PEAK2_2713; add(Value(t56284), get(K_28597, NM(409), SITE(35934))); }))); });
if ((((on13_28604 < 0.02) || less(x_28605, Value((num(get(get(K_28597, NM(259), SITE(35935)), NM(0), SITE(35936))) - 90.0)), 0)) || less(x_28605, add(get(K_28597, NM(422), SITE(35937)), Value(90.0)), 1))) {
continue;
}
Value y_28607 = ({ const Value t56286 = K_28597; ({ const Value t56287[] = {({ Value t56290 = ({ const Value t56288 = get(K_28597, NM(287), SITE(35938)); ({ const Value t56289[] = {cx_28602, Value(G.PEAK2_2713)}; invoke(t56288, NM(6), SITE(35939), t56289, uint32_t(2)); }); }); add(t56290, Value((num(H5_28603) * 0.03))); }), Value(G.PEAK2_2713)}; invoke(t56286, NM(420), SITE(35940), t56287, uint32_t(2)); }); }); double T4_28608 = (num(get(K_28597, NM(90), SITE(35941))) * 0.011); double burst_28609 = Jmod(num(({ Value t56292 = get(K_28597, NM(90), SITE(35942)); add(t56292, Value((977.0 * num(({ const Value t56291[] = {get(get(K_28597, NM(308), SITE(35943)), NM(296), SITE(35944)), Value(2305.0)}; call(G.hash_28, undefined, t56291, uint32_t(2)); }))))); })), 260.0); double k_28610 = ((burst_28609 < 26.0) ? std::sin(((burst_28609 / 26.0) * M_PI)) : 0.0);
{ double i_28612 = 0.0;
for (; (i_28612 < 17.0); (i_28612 = (i_28612 + 1.0))) {
{
double u_28613 = Jmod(((i_28612 / 17.0) + T4_28608), 1.0); double w_28614 = (2.0 * num(({ const Value t56294[] = {get(get(K_28597, NM(308), SITE(35945)), NM(296), SITE(35946)), Value(2302.0), Value(((u_28613 * 3.0) + (i_28612 * 0.7)))}; call(G.noise_29, undefined, t56294, uint32_t(3)); }))); double X_28615 = (((90.0 * w_28614) + ((1500.0 * u_28613) * u_28613)) * m3_28606); double Y_28616 = ((90.0 + ((1150.0 * Jpow(u_28613, 0.8)) * (1.0 + (0.3 * k_28610)))) * m3_28606); double R3_28617 = (((120.0 + (430.0 * u_28613)) * m3_28606) * (1.0 + (0.25 * k_28610)));
(void)({ Value t56299 = add(x_28605, Value(X_28615)); double t56300 = (num(y_28607) - Y_28616); Value t56301 = ({ const Value t56295[] = {({ const Value t56296[] = {get(L2_28599, NM(399), SITE(35947)), G.WHITE24_2700, Value((0.5 * num(get(L2_28599, NM(389), SITE(35948)))))}; call(mixc12_28601, undefined, t56296, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_28610) * (1.0 - u_28613))))}; call(mixc12_28601, undefined, t56295, uint32_t(3)); }); double t56302 = ({ double t56298 = (((on13_28604 * 0.8) * (1.0 - u_28613)) * num(({ const Value t56297[] = {Value(u_28613), Value(0.0), Value(0.06)}; call(G.ease_27, undefined, t56297, uint32_t(3)); }))); (t56298 * ((0.5 + (0.5 * num(get(L2_28599, NM(389), SITE(35949))))) + (0.4 * k_28610))); }); f191(c2_28598, t56299, Value(t56300), R3_28617, t56301, Value(t56302), Value(i_28612)); });
}
} }
if (less(get(L2_28599, NM(79), SITE(35950)), Value(0.01), 1)) {
{
(void)({ const Value t56303[] = {K_28597, x_28605, Value((num(y_28607) - (90.0 * m3_28606))), Value(((520.0 + (500.0 * k_28610)) * m3_28606)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t56304 = (on13_28604 * num(get(L2_28599, NM(79), SITE(35951)))); (t56304 * ((0.55 + (0.12 * std::sin((num(get(K_28597, NM(90), SITE(35952))) * 0.9)))) + (0.3 * k_28610))); }))}; call(G.glow_1567, undefined, t56303, uint32_t(6)); });
if ((k_28610 > 0.02)) {
{
(void)({ const Value t56305 = c2_28598; invoke(t56305, NM(148), SITE(35953), nullptr, uint32_t(0)); });
{ double i_28618 = 0.0;
for (; (i_28618 < 18.0); (i_28618 = (i_28618 + 1.0))) {
{
const Value t56308 = listOf(({ Value t56307 = get(K_28597, NM(90), SITE(35954)); f23(t56307, Value(0.16), Value(i_28618), Value(23.0)); })); Value u_28619 = element(t56308, 0.0); Value r_28620 = element(t56308, 1.0); double a2_28621 = ((num(({ const Value t56309[] = {Value(1.0)}; call(r_28620, undefined, t56309, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_28622 = add(x_28605, Value((((a2_28621 * 520.0) * num(u_28619)) * m3_28606))); double py2_28623 = (num(y_28607) - ({ double t56312 = (({ double t56310 = (900.0 * num(u_28619)); (t56310 - ((1050.0 * num(u_28619)) * num(u_28619))); }) * m3_28606); (t56312 * (0.6 + (0.6 * num(({ const Value t56311[] = {Value(2.0)}; call(r_28620, undefined, t56311, uint32_t(1)); }))))); }));
(void)({ const Value t56313 = c2_28598; ({ const Value t56314[] = {px3_28622, Value(py2_28623), Value(1.3), Value(1.3)}; invoke(t56313, NM(391), SITE(35955), t56314, uint32_t(4)); }); });
}
} }
(void)({ const Value t56316 = ({ const Value t56315[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_28604 * k_28610) * num(get(L2_28599, NM(79), SITE(35956)))))}; call(css11_28600, undefined, t56315, uint32_t(2)); }); set(c2_28598, NM(49), t56316, SITE(35957)); t56316; });
(void)({ const Value t56317 = c2_28598; invoke(t56317, NM(74), SITE(35958), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// town2 86518
Value f3543(double X_28904, Value around_28891) { 
return ({ const Value t56930 = around_28891; ({ const Value t56931[] = {Value(function(w3544, "", 1, {Value(X_28904)}, 2))}; invoke(t56930, NM(469), SITE(36273), t56931, uint32_t(1)); }); });
}
// block3 86541
Value f3547(Value K_28921, Value P14_28922, Value r_28923, Value mat5_28924, double i_28925, double W6_28926, double X_28927) { Globals& G = *now_; 
const Value t56935 = K_28921; needObject(t56935); Value L2_28928 = get(t56935, NM(97), SITE(36282)); Value c2_28929 = get(t56935, NM(127), SITE(36283)); Value u_28930 = ({ const Value t56936[] = {Value(1.0)}; call(r_28923, undefined, t56936, uint32_t(1)); }); bool big3_28931 = less(get(P14_28922, NM(361), SITE(36284)), Value(4.0), 1);


if (less(u_28930, Value(0.3), 0)) {
{
double fl_28960 = (7.0 + double(i32((num(({ const Value t56937[] = {Value(2.0)}; call(r_28923, undefined, t56937, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_28961 = 3.05; double top2_28962 = (3.8 + (fl_28960 * h4_28961)); double w_28963 = (17.0 + (5.0 * num(({ const Value t56938[] = {Value(3.0)}; call(r_28923, undefined, t56938, uint32_t(1)); })))); double n3_28964 = (4.0 + double(i32((num(({ const Value t56939[] = {Value(4.0)}; call(r_28923, undefined, t56939, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall4_28965 = ({ const Value t56940[] = {({ Value t56942 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t56942, double(i32((num(({ const Value t56941[] = {Value(5.0)}; call(r_28923, undefined, t56941, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28924, undefined, t56940, uint32_t(1)); }); Value rim4_28966 = ({ const Value t56943[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_28924, undefined, t56943, uint32_t(1)); });
(void)({ const Value t56944 = P14_28922; ({ const Value t56945[] = {Value(1.0), Value(0.0), Value(w_28963), Value(top2_28962), wall4_28965}; invoke(t56944, NM(259), SITE(36285), t56945, uint32_t(5)); }); });
(void)f3549(1.0, w_28963, MISSING, i_28925, P14_28922, K_28921, L2_28928, big3_28931, X_28927);
(void)f3548(1.0, 3.8, w_28963, (fl_28960 * h4_28961), n3_28964, fl_28960, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_28925, c2_28929, P14_28922, K_28921, L2_28928);
Value l_28967 = Value(array()); Value ac_28968 = Value(array());
{ double e_28969 = 0.0;
for (; (e_28969 < fl_28960); (e_28969 = (e_28969 + 1.0))) {
{ double k_28970 = 0.0;
for (; (k_28970 < n3_28964); (k_28970 = (k_28970 + 1.0))) {
{
double a2_28971 = (1.0 + ((w_28963 * (k_28970 + 0.08)) / n3_28964)); double y_28972 = (3.8 + (e_28969 * h4_28961));
(void)({ const Value t56948 = l_28967; ({ const Value t56949[] = {listed({listed({Value(a2_28971), Value((y_28972 + 1.0))}), listed({Value((a2_28971 + ((w_28963 / n3_28964) * 0.84))), Value((y_28972 + 1.0))})}), listed({listed({Value(a2_28971), Value((y_28972 + 0.1))}), listed({Value((a2_28971 + ((w_28963 / n3_28964) * 0.84))), Value((y_28972 + 0.1))})})}; invoke(t56948, NM(5), SITE(36286), t56949, uint32_t(2)); }); });
if (less(({ const Value t56950[] = {Value(i_28925), Value(e_28969), Value((k_28970 + 20.0))}; call(G.hash_28, undefined, t56950, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t56951 = ac_28968; ({ const Value t56952[] = {listed({Value((a2_28971 + ((w_28963 / n3_28964) * 0.7))), Value((y_28972 + 0.12))})}; invoke(t56951, NM(5), SITE(36287), t56952, uint32_t(1)); }); });
}
if ((big3_28931 && less(({ const Value t56953[] = {Value(i_28925), Value(e_28969), Value((k_28970 + 40.0))}; call(G.hash_28, undefined, t56953, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t56954 = P14_28922; ({ const Value t56955[] = {Value((a2_28971 + 0.3)), Value((y_28972 + 0.3)), Value(1.2), Value(0.8), ({ const Value t56956[] = {({ Value t56958 = G.FRUIT2_1618; element(t56958, Jmod(({ double t56957 = e_28969; (t56957 + k_28970); }), 5.0)); })}; call(mat5_28924, undefined, t56956, uint32_t(1)); }), Value(false)}; invoke(t56954, NM(259), SITE(36288), t56955, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t56959 = P14_28922; ({ const Value t56960[] = {l_28967, rim4_28966, Value(1.0)}; invoke(t56959, NM(372), SITE(36289), t56960, uint32_t(3)); }); });
(void)({ const Value t56961 = c2_28929; invoke(t56961, NM(148), SITE(36290), nullptr, uint32_t(0)); });
for (Walk t56962(ac_28968); t56962.next();) { const Value t56963 = listOf(t56962.now()); Value a2_28973 = element(t56963, 0.0); Value y_28974 = element(t56963, 1.0);
(void)({ const Value t56964 = c2_28929; ({ const Value t56965[] = {({ const Value t56966 = P14_28922; ({ const Value t56967[] = {a2_28973}; invoke(t56966, NM(300), SITE(36291), t56967, uint32_t(1)); }); }), ({ const Value t56968 = P14_28922; ({ const Value t56969[] = {add(y_28974, Value(0.6))}; invoke(t56968, NM(367), SITE(36292), t56969, uint32_t(1)); }); }), Value((0.85 * num(get(P14_28922, NM(361), SITE(36293))))), Value((0.6 * num(get(P14_28922, NM(361), SITE(36294)))))}; invoke(t56964, NM(391), SITE(36295), t56965, uint32_t(4)); }); });
}
(void)({ const Value t56971 = ({ const Value t56970[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_28924, undefined, t56970, uint32_t(1)); }); set(c2_28929, NM(49), t56971, SITE(36296)); t56971; });
(void)({ const Value t56972 = c2_28929; invoke(t56972, NM(74), SITE(36297), nullptr, uint32_t(0)); });
(void)({ const Value t56973 = P14_28922; ({ const Value t56974[] = {Value(2.4), Value(top2_28962), Value(3.0), Value(2.2), ({ const Value t56975[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_28924, undefined, t56975, uint32_t(1)); })}; invoke(t56973, NM(259), SITE(36298), t56974, uint32_t(5)); }); });
(void)({ const Value t56976 = P14_28922; ({ const Value t56977[] = {Value((w_28963 - 3.4)), Value(top2_28962), Value(2.4), Value(1.4), wall4_28965}; invoke(t56976, NM(259), SITE(36299), t56977, uint32_t(5)); }); });
if (less(({ const Value t56978[] = {Value(6.0)}; call(r_28923, undefined, t56978, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t56979 = P14_28922; ({ const Value t56980[] = {listed({listed({listed({Value((w_28963 - 2.0)), Value((top2_28962 + 1.4))}), listed({Value((w_28963 - 2.0)), Value((top2_28962 + 6.0))})})}), ({ const Value t56981[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_28924, undefined, t56981, uint32_t(1)); }), Value(1.2)}; invoke(t56979, NM(372), SITE(36300), t56980, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_28930, Value(0.52), 0)) {
{
double fl_28975 = (15.0 + double(i32((num(({ const Value t56982[] = {Value(2.0)}; call(r_28923, undefined, t56982, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top2_28976 = (7.0 + (fl_28975 * 3.6)); double w_28977 = (16.0 + (4.0 * num(({ const Value t56983[] = {Value(3.0)}; call(r_28923, undefined, t56983, uint32_t(1)); })))); double a2_28978 = (2.0 + (2.0 * num(({ const Value t56984[] = {Value(4.0)}; call(r_28923, undefined, t56984, uint32_t(1)); })))); Value glass3_28979 = ({ const Value t56985[] = {({ Value t56987 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t56987, double(i32((num(({ const Value t56986[] = {Value(5.0)}; call(r_28923, undefined, t56986, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28924, undefined, t56985, uint32_t(1)); }); Value q2_28980 = ({ Value t56990 = G.NEON2_1561; element(t56990, ({ Value t56989 = G.COLS2_1562; element(t56989, double(i32((num(({ const Value t56988[] = {Value(7.0)}; call(r_28923, undefined, t56988, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t56991 = P14_28922; ({ const Value t56992[] = {Value((a2_28978 - 1.6)), Value(0.0), Value((w_28977 + 3.2)), Value(7.0), ({ const Value t56993[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_28924, undefined, t56993, uint32_t(1)); })}; invoke(t56991, NM(259), SITE(36301), t56992, uint32_t(5)); }); });
(void)f3549((a2_28978 - 1.4), (w_28977 + 2.8), 4.4, i_28925, P14_28922, K_28921, L2_28928, big3_28931, X_28927);
(void)({ const Value t56994 = P14_28922; ({ const Value t56995[] = {Value(a2_28978), Value(7.0), Value(w_28977), Value((top2_28976 - 7.0)), glass3_28979}; invoke(t56994, NM(259), SITE(36302), t56995, uint32_t(5)); }); });
(void)f3548(a2_28978, 7.0, w_28977, (top2_28976 - 7.0), 6.0, fl_28975, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_28925, c2_28929, P14_28922, K_28921, L2_28928);
(void)({ const Value t56996 = P14_28922; ({ const Value t56997[] = {({ const Value t56998 = global(NM(319), SITE(36303)); ({ const Value t56999[] = {made(SHAPE(14), {Value(5.0)}), Value(function(w3550, "", 2, {Value(a2_28978), Value(w_28977), Value(top2_28976)}, 2))}; invoke(t56998, NM(320), SITE(36304), t56999, uint32_t(2)); }); }), ({ const Value t57000 = K_28921; ({ const Value t57001[] = {get(K_28921, NM(92), SITE(36305)), Value(0.28)}; invoke(t57000, NM(359), SITE(36306), t57001, uint32_t(2)); }); }), Value(0.7)}; invoke(t56996, NM(372), SITE(36307), t56997, uint32_t(3)); }); });
if (less(({ const Value t57002[] = {Value(6.0)}; call(r_28923, undefined, t57002, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t57003 = P14_28922; ({ const Value t57004[] = {listed({listed({Value(a2_28978), Value(top2_28976)}), listed({Value(a2_28978), Value((top2_28976 + 7.0))}), listed({Value((a2_28978 + (w_28977 * 0.6))), Value(top2_28976)})}), glass3_28979}; invoke(t57003, NM(129), SITE(36308), t57004, uint32_t(2)); }); });
} else {
(void)({ const Value t57005 = P14_28922; ({ const Value t57006[] = {Value((a2_28978 + (w_28977 * 0.2))), Value(top2_28976), Value((w_28977 * 0.6)), Value(5.0), glass3_28979}; invoke(t57005, NM(259), SITE(36309), t57006, uint32_t(5)); }); });
}
(void)({ const Value t57007[] = {K_28921, P14_28922, listed({listed({listed({Value(a2_28978), Value(7.0)}), listed({Value(a2_28978), Value(top2_28976)}), listed({Value((a2_28978 + w_28977)), Value(top2_28976)}), listed({Value((a2_28978 + w_28977)), Value(7.0)})})}), q2_28980, Value(1.4)}; call(G.tube3_1568, undefined, t57007, uint32_t(5)); });
if (less(get(L2_28928, NM(79), SITE(36310)), Value(0.01), 1)) {
{
(void)({ const Value t57010 = ({ const Value t57008 = K_28921; ({ const Value t57009[] = {G.RED11_2703, get(L2_28928, NM(79), SITE(36311))}; invoke(t57008, NM(359), SITE(36312), t57009, uint32_t(2)); }); }); set(c2_28929, NM(49), t57010, SITE(36313)); t57010; });
(void)({ const Value t57011 = c2_28929; ({ const Value t57012[] = {Value((num(({ const Value t57013 = P14_28922; ({ const Value t57014[] = {Value((a2_28978 + (w_28977 / 2.0)))}; invoke(t57013, NM(300), SITE(36314), t57014, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t57015 = P14_28922; ({ const Value t57016[] = {Value((top2_28976 + 7.4))}; invoke(t57015, NM(367), SITE(36315), t57016, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t57011, NM(73), SITE(36316), t57012, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_28930, Value(0.66), 0)) {
{
double top2_28983 = 21.0; Value wall4_28984 = ({ const Value t57017[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_28924, undefined, t57017, uint32_t(1)); });
(void)({ const Value t57018 = P14_28922; ({ const Value t57019[] = {Value(0.0), Value(0.0), Value((W6_28926 - 2.0)), Value(top2_28983), wall4_28984}; invoke(t57018, NM(259), SITE(36317), t57019, uint32_t(5)); }); });
(void)f3548(12.0, 5.4, (W6_28926 - 15.0), (top2_28983 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_28925, c2_28929, P14_28922, K_28921, L2_28928);
(void)({ const Value t57020 = P14_28922; ({ const Value t57021[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t57022[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_28924, undefined, t57022, uint32_t(1)); })}; invoke(t57020, NM(259), SITE(36318), t57021, uint32_t(5)); }); });
(void)({ const Value t57023[] = {K_28921, P14_28922, Value(function(w3551, "", 2, {Value(i_28925)}, 2))}; call(G.alive_1389, undefined, t57023, uint32_t(3)); });
(void)f3549(0.0, (W6_28926 - 2.0), 4.6, i_28925, P14_28922, K_28921, L2_28928, big3_28931, X_28927);
(void)({ const Value t57024 = P14_28922; ({ const Value t57025[] = {Value((-0.2)), Value(top2_28983), Value((W6_28926 - 1.6)), Value(0.7), ({ const Value t57026[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_28924, undefined, t57026, uint32_t(1)); })}; invoke(t57024, NM(259), SITE(36319), t57025, uint32_t(5)); }); });
for (Walk t57027(listed({Value(2.0), Value(9.0), Value(16.0)})); t57027.next();) { Value a2_28998 = t57027.now();
(void)({ const Value t57028[] = {K_28921, P14_28922, a2_28998, Value(7.5), Value((2.0 + double(i32(num(a2_28998)) & i32(3.0)))), ({ const Value t57029[] = {listed({Value(80.0), Value(116.0), Value(58.0)})}; call(mat5_28924, undefined, t57029, uint32_t(1)); })}; call(G.plant_1610, undefined, t57028, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_28930, Value(0.94), 0)) {
{
{ Box* e_28999 = box(Value(0.0));
for (bool t57030 = false;; t57030 = true) { if (t57030) { e_28999 = box(e_28999->v); (e_28999->v = Value((num(e_28999->v) + 1.0)));
 } if (!less(e_28999->v, Value(4.0), 0)) break;
{
double G14_29000 = 5.2; Value rr2_29001 = Value(function(w3552, "rr2", 1, {K_28921, Value(i_28925), Value(reinterpret_cast<uint64_t>(e_28999), 0)}, 2));
if (less(f3552(Value(0.0), K_28921, i_28925, e_28999), Value(0.95), 1)) {
continue;
}
(void)({ Value t57036 = ({ const Value t57031[] = {K_28921, ({ const Value t57032 = P14_28922; ({ const Value t57033[] = {Value(((num(e_28999->v) * G14_29000) + 0.4))}; invoke(t57032, NM(300), SITE(36320), t57033, uint32_t(1)); }); }), ({ const Value t57034 = P14_28922; ({ const Value t57035[] = {Value(0.0)}; invoke(t57034, NM(367), SITE(36321), t57035, uint32_t(1)); }); }), get(P14_28922, NM(361), SITE(36322)), get(P14_28922, NM(365), SITE(36323))}; call(G.pen3_1566, undefined, t57031, uint32_t(5)); }); Value t57037 = add(Value((i_28925 * 5.0)), e_28999->v); f2376(K_28921, t57036, rr2_29001, mat5_28924, t57037, G14_29000, Value(((X_28927 + (num(e_28999->v) * G14_29000)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t57038[] = {Value(8.0)}; call(r_28923, undefined, t57038, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t57039 = P14_28922; ({ const Value t57040[] = {Value(2.0), Value(0.0), Value((W6_28926 - 5.0)), Value(1.1), ({ const Value t57041[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_28924, undefined, t57041, uint32_t(1)); })}; invoke(t57039, NM(259), SITE(36324), t57040, uint32_t(5)); }); });
(void)({ const Value t57042[] = {K_28921, P14_28922, Value(3.0), Value(12.0), Value(3.0), ({ const Value t57043[] = {listed({Value(78.0), Value(112.0), Value(58.0)})}; call(mat5_28924, undefined, t57043, uint32_t(1)); })}; call(G.plant_1610, undefined, t57042, uint32_t(6)); });
(void)({ const Value t57044 = P14_28922; ({ const Value t57045[] = {({ const Value t57046[] = {Value(double(i32(i_28925) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob_1580, undefined, t57046, uint32_t(7)); }), ({ const Value t57047[] = {listed({Value(66.0), Value(96.0), Value(54.0)})}; call(mat5_28924, undefined, t57047, uint32_t(1)); })}; invoke(t57044, NM(129), SITE(36325), t57045, uint32_t(2)); }); });
(void)({ const Value t57048 = P14_28922; ({ const Value t57049[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t57050[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_28924, undefined, t57050, uint32_t(1)); })}; invoke(t57048, NM(129), SITE(36326), t57049, uint32_t(2)); }); });
(void)({ const Value t57051 = P14_28922; ({ const Value t57052[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t57053[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_28924, undefined, t57053, uint32_t(1)); })}; invoke(t57051, NM(259), SITE(36327), t57052, uint32_t(5)); }); });
(void)({ const Value t57054 = P14_28922; ({ const Value t57055[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t57056[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_28924, undefined, t57056, uint32_t(1)); })}; invoke(t57054, NM(596), SITE(36328), t57055, uint32_t(2)); }); });
(void)({ const Value t57057[] = {K_28921, P14_28922, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON2_1561, NM(278), SITE(36329)), Value(1.0), Value(1.6)}; call(G.lampRow_1616, undefined, t57057, uint32_t(6)); });
}
} else {
{
double fl_29003 = (8.0 + double(i32((num(({ const Value t57058[] = {Value(9.0)}; call(r_28923, undefined, t57058, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t57059 = P14_28922; ({ const Value t57060[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_29003 * 3.3)), ({ const Value t57061[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_28924, undefined, t57061, uint32_t(1)); })}; invoke(t57059, NM(259), SITE(36330), t57060, uint32_t(5)); }); });
(void)({ const Value t57062 = P14_28922; ({ const Value t57063[] = {({ const Value t57066 = ({ const Value t57064 = global(NM(319), SITE(36331)); ({ const Value t57065[] = {made(SHAPE(14), {Value(fl_29003)}), Value(function(w3553, "", 2, {}, 2))}; invoke(t57064, NM(320), SITE(36332), t57065, uint32_t(2)); }); }); ({ const Value t57067[] = {({ const Value t57068 = global(NM(319), SITE(36333)); ({ const Value t57069[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w3554, "", 2, {Value(fl_29003)}, 2))}; invoke(t57068, NM(320), SITE(36334), t57069, uint32_t(2)); }); })}; invoke(t57066, NM(503), SITE(36335), t57067, uint32_t(1)); }); }), ({ const Value t57070[] = {K_28921, Value(0.28)}; call(G.shade6_2705, undefined, t57070, uint32_t(2)); }), Value(0.7)}; invoke(t57062, NM(372), SITE(36336), t57063, uint32_t(3)); }); });
(void)({ const Value t57071 = P14_28922; ({ const Value t57072[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_29003 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_29003 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_29003 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_29003 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_29003 * 3.3) + 11.0))})})}), ({ const Value t57073[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_28924, undefined, t57073, uint32_t(1)); }), Value(1.6)}; invoke(t57071, NM(372), SITE(36337), t57072, uint32_t(3)); }); });
if (less(get(L2_28928, NM(79), SITE(36338)), Value(0.01), 1)) {
(void)({ const Value t57074[] = {K_28921, P14_28922, listed({listed({Value(22.0), Value(((fl_29003 * 3.3) + 14.0))})}), G.RED11_2703, Value(1.0), Value(1.0)}; call(G.lampRow_1616, undefined, t57074, uint32_t(6)); });
}
}
}
return undefined;
}
// function 93331
Value w3643(const Call& c) { (void)c;   const Value c2_29880 = c.fn->held_()[0]; const Value P14_29872 = c.fn->held_()[1]; const Value a2_29873 = c.fn->held_()[2]; const Value h4_29874 = c.fn->held_()[3];  const Value t58892 = listOf(c[0]); Value x_29885 = element(t58892, 0.0); Value y_29886 = element(t58892, 1.0); Value i_29887 = c[1]; 
return ({ const Value t58893 = c2_29880; const Value t58894 = element(t58893, (truthy(i_29887) ? TX(56) : TX(57))); ({ const Value t58895[] = {({ const Value t58896 = P14_29872; ({ const Value t58897[] = {add(a2_29873, Value((num(x_29885) * num(h4_29874))))}; invoke(t58896, NM(300), SITE(37423), t58897, uint32_t(1)); }); }), ({ const Value t58898 = P14_29872; ({ const Value t58899[] = {Value((num(y_29886) * num(h4_29874)))}; invoke(t58898, NM(367), SITE(37424), t58899, uint32_t(1)); }); })}; call(t58894, t58893, t58895, uint32_t(2)); }); });
}
// over15 94685
Value f3694(Value K_30294, Value n3_30295, Value z_30296, Value i0_30297, Value N8_30298, Value x02_30299, Value dx_30300, Value SP_30301, Value Y_30302) { Globals& G = *now_; 
(void)({ const Value t59690 = G.view7_2921; ({ const Value t59691[] = {K_30294, n3_30295, z_30296, i0_30297, N8_30298, x02_30299, dx_30300, SP_30301, Y_30302}; invoke(t59690, NM(277), SITE(37880), t59691, uint32_t(9)); }); });
Value A3_30303 = ({ Value t59692 = get(K_30294, NM(487), SITE(37881)); element(t59692, get(K_30294, NM(488), SITE(37882))); }); Value B8_30304 = ({ Value t59693 = get(K_30294, NM(487), SITE(37883)); element(t59693, get(K_30294, NM(490), SITE(37884))); });
if (truthy(({ const bool t59694 = (equal(z_30296, Value(95.0)) || equal(z_30296, Value(68.0))); !t59694 ? Value(t59694) : f3695(TX(2150), A3_30303, B8_30304); }))) {
(void)f2347(K_30294, z_30296, i0_30297, N8_30298, x02_30299, dx_30300, SP_30301, Y_30302, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t59695 = element(G.WET_2966, z_30296); !truthy(t59695) ? t59695 : f3695(TX(2146), A3_30303, B8_30304); }))) {
(void)f3679(K_30294, n3_30295, z_30296, i0_30297, N8_30298, dx_30300);
}
if (truthy(({ const bool t59696 = equal(z_30296, Value(68.0)); !t59696 ? Value(t59696) : f3695(TX(2147), A3_30303, B8_30304); }))) {
(void)f3682(K_30294);
}
if (truthy(({ const Value t59697 = element(G.CANE_2967, z_30296); !truthy(t59697) ? t59697 : f3695(TX(2148), A3_30303, B8_30304); }))) {
(void)f3686(K_30294, n3_30295, z_30296, i0_30297, N8_30298, x02_30299, dx_30300, SP_30301, Y_30302);
}
if (truthy(({ const bool t59698 = ((equal(z_30296, Value(68.0)) || equal(z_30296, Value(150.0))) || equal(z_30296, Value(260.0))); !t59698 ? Value(t59698) : f3695(TX(2149), A3_30303, B8_30304); }))) {
(void)f3692(K_30294, n3_30295, z_30296, i0_30297, N8_30298, x02_30299, dx_30300, SP_30301, Y_30302);
}
if (truthy(({ const bool t59699 = (((equal(z_30296, Value(1800.0)) || equal(z_30296, Value(900.0))) || equal(z_30296, Value(480.0))) || equal(z_30296, Value(260.0))); !t59699 ? Value(t59699) : f3695(TX(1665), A3_30303, B8_30304); }))) {
(void)f3528(K_30294, z_30296, i0_30297, N8_30298, x02_30299, dx_30300, SP_30301, Y_30302);
}
return undefined;
}
Value w3694(const Call& c) { (void)c;  return Value(f3694(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 98091
Value w3732(const Call& c) { (void)c;   const double x_30646 = num(c.fn->held_()[0]); const Value d_30656 = c.fn->held_()[1]; const double w_30647 = num(c.fn->held_()[2]); const double h4_30651 = num(c.fn->held_()[3]);  Value __30657 = c[0]; Value e_30658 = c[1]; 
return listed({listed({Value(({ double t60775 = ((x_30646 + ((num(d_30656) * w_30647) * 0.34)) - (w_30647 * 0.13)); (t60775 + (((num(e_30658) * w_30647) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t60776 = ((x_30646 + ((num(d_30656) * w_30647) * 0.34)) - (w_30647 * 0.13)); (t60776 + (((num(e_30658) * w_30647) * 0.26) / 6.0)); })), Value(h4_30651)})});
}
// machiya 98127
Value f3736(Value K_30673, Value P14_30674, double a2_30675, double w_30676, double s2_30677, Value X_30678, Value o_30679) { Globals& G = *now_; if (missing(o_30679)) o_30679 = Value(object()); 
Value f3_30680 = ({ const Value t60804[] = {K_30673}; call(G.near6_1563, undefined, t60804, uint32_t(1)); }); Value wood4_30682 = ({ const Value t60805[] = {({ Value t60806 = G.WOOD3_3042; element(t60806, double(i32((num(f3737(1.0, s2_30677)) * 3.0)) | i32(0.0))); })}; call(f3_30680, undefined, t60805, uint32_t(1)); }); Value tile_30683 = ({ const Value t60807[] = {({ Value t60808 = G.TILE5_3041; element(t60808, double(i32((num(f3737(2.0, s2_30677)) * 3.0)) | i32(0.0))); })}; call(f3_30680, undefined, t60807, uint32_t(1)); }); double y12_30684 = 2.85; double y2_30685 = (5.1 + (0.5 * num(f3737(3.0, s2_30677)))); Value t_30686 = ({ const Value t60809[] = {K_30673}; call(G.hourOf_1641, undefined, t60809, uint32_t(1)); }); bool open10_30687 = (less(t_30686, Value(8.0), 1) && less(t_30686, Value(21.5), 0)); Value wall4_30688 = ({ const Value t60810[] = {({ Value t60811 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t60811, double(i32((num(f3737(4.0, s2_30677)) * 4.0)) | i32(0.0))); })}; call(f3_30680, undefined, t60810, uint32_t(1)); });
(void)({ const Value t60812 = P14_30674; ({ const Value t60813[] = {Value((a2_30675 + 0.06)), Value(0.0), Value((w_30676 - 0.12)), Value(y2_30685), wall4_30688}; invoke(t60812, NM(259), SITE(38371), t60813, uint32_t(5)); }); });
(void)({ const Value t60814 = P14_30674; ({ const Value t60815[] = {Value((a2_30675 + 0.06)), Value(0.0), Value((w_30676 - 0.12)), Value(y12_30684), wood4_30682}; invoke(t60814, NM(259), SITE(38372), t60815, uint32_t(5)); }); });
double d_30689 = (a2_30675 + (w_30676 * (less(f3737(5.0, s2_30677), Value(0.5), 0) ? 0.1 : 0.66))); double l0_30690 = (less(f3737(5.0, s2_30677), Value(0.5), 0) ? (a2_30675 + (w_30676 * 0.38)) : (a2_30675 + 0.3));
(void)({ const Value t60816[] = {K_30673, P14_30674, Value(l0_30690), Value(0.55), Value((w_30676 * 0.52)), Value(1.75), wood4_30682, Value(s2_30677)}; call(G.lattice2_3046, undefined, t60816, uint32_t(8)); });
(void)({ const Value t60817 = P14_30674; ({ const Value t60818[] = {Value(d_30689), Value(0.0), Value((w_30676 * 0.24)), Value(2.1), ({ const Value t60819 = K_30673; ({ const Value t60820[] = {({ const Value t60821 = K_30673; ({ const Value t60822[] = {({ const Value t60823 = get(K_30673, NM(97), SITE(38373)); ({ const Value t60824[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t60823, NM(393), SITE(38374), t60824, uint32_t(1)); }); }), G.WARM8_1633, Value(((open10_30687 ? 0.8 : 0.1) * num(({ const Value t60825[] = {K_30673}; call(G.eve_1652, undefined, t60825, uint32_t(1)); }))))}; invoke(t60821, NM(360), SITE(38375), t60822, uint32_t(3)); }); })}; invoke(t60819, NM(359), SITE(38376), t60820, uint32_t(1)); }); })}; invoke(t60817, NM(259), SITE(38377), t60818, uint32_t(5)); }); });
if ((open10_30687 && less(f3737(6.0, s2_30677), Value(0.8), 0))) {
(void)({ const Value t60826[] = {K_30673, P14_30674, Value((d_30689 - 0.1)), Value(2.25), Value(((w_30676 * 0.24) + 0.2)), Value(0.9), ({ Value t60827 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t60827, double(i32((num(f3737(7.0, s2_30677)) * 4.0)) | i32(0.0))); }), (less(f3737(8.0, s2_30677), Value(0.6), 0) ? ({ const Value t60828[] = {listed({TX(2185), TX(2186), TX(2187), TX(2188), TX(2189)}), Value((num(f3737(8.0, s2_30677)) / 0.6))}; call(G.pickOf_1707, undefined, t60828, uint32_t(2)); }) : null)}; call(G.noren_1666, undefined, t60826, uint32_t(8)); });
}
(void)({ const Value t60829 = P14_30674; ({ const Value t60830[] = {listed({listed({Value((a2_30675 - 0.25)), Value((y12_30684 - 0.05))}), listed({Value((a2_30675 + 0.1)), Value((y12_30684 + 0.7))}), listed({Value(((a2_30675 + w_30676) - 0.1)), Value((y12_30684 + 0.7))}), listed({Value(((a2_30675 + w_30676) + 0.25)), Value((y12_30684 - 0.05))})}), tile_30683}; invoke(t60829, NM(129), SITE(38378), t60830, uint32_t(2)); }); });
if (less(get(P14_30674, NM(361), SITE(38379)), Value(4.0), 1)) {
{
Value l_30693 = Value(array());
{ double e_30694 = 0.3;
for (; (e_30694 < w_30676); (void)(e_30694 = (e_30694 + 0.42))) {
(void)({ const Value t60832 = l_30693; ({ const Value t60833[] = {listed({listed({Value((a2_30675 + e_30694)), Value(y12_30684)}), listed({Value((a2_30675 + e_30694)), Value((y12_30684 + 0.66))})})}; invoke(t60832, NM(5), SITE(38380), t60833, uint32_t(1)); }); });
} }
(void)({ const Value t60834 = P14_30674; ({ const Value t60835[] = {l_30693, ({ const Value t60836[] = {K_30673, Value(0.14)}; call(G.shade3_1660, undefined, t60836, uint32_t(2)); }), Value(0.7)}; invoke(t60834, NM(372), SITE(38381), t60835, uint32_t(3)); }); });
}
}
Value u_30691 = f3737(9.0, s2_30677);
if (less(u_30691, Value(0.5), 0)) {
(void)({ const Value t60837[] = {K_30673, P14_30674, Value((a2_30675 + (w_30676 * 0.16))), Value((y12_30684 + 1.05)), Value((w_30676 * 0.68)), Value(0.7), ({ const Value t60838[] = {G.PLASTER3_3043}; call(f3_30680, undefined, t60838, uint32_t(1)); }), Value((s2_30677 + 9.0)), Value(0.3)}; call(G.lattice2_3046, undefined, t60837, uint32_t(9)); });
} else {
{
(void)({ const Value t60839[] = {K_30673, P14_30674, Value((a2_30675 + (w_30676 * 0.14))), Value((y12_30684 + 0.95)), Value((w_30676 * 0.72)), Value(1.05), Value(6.0), Value((s2_30677 + 9.0)), wood4_30682}; call(G.shoji_3045, undefined, t60839, uint32_t(9)); });
(void)({ const Value t60840 = P14_30674; ({ const Value t60841[] = {({ Arr* t60842 = array(2); t60842->push(listed({listed({Value((a2_30675 + (w_30676 * 0.1))), Value((y12_30684 + 1.15))}), listed({Value((a2_30675 + (w_30676 * 0.9))), Value((y12_30684 + 1.15))})})); spread(t60842, ({ const Value t60843 = global(NM(319), SITE(38382)); ({ const Value t60844[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w3738, "", 2, {Value(a2_30675), Value(w_30676), Value(y12_30684)}, 2))}; invoke(t60843, NM(320), SITE(38383), t60844, uint32_t(2)); }); })); Value{t60842}; }), wood4_30682, Value(1.0)}; invoke(t60840, NM(372), SITE(38384), t60841, uint32_t(3)); }); });
}
}
(void)({ const Value t60845[] = {K_30673, P14_30674, Value((a2_30675 + (w_30676 / 2.0))), Value((w_30676 - 0.1)), Value(y2_30685), Value(1.9), tile_30683, made(SHAPE(556), {TX(292), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof_1661, undefined, t60845, uint32_t(8)); });
if (less(f3737(10.0, s2_30677), Value(0.55), 0)) {
(void)({ const Value t60846 = P14_30674; ({ const Value t60847[] = {listed({listed({Value((a2_30675 + 0.3)), Value(0.0)}), listed({Value((a2_30675 + 0.36)), Value(0.9), Value((a2_30675 + 0.75)), Value(1.05)}), listed({Value((l0_30690 + (w_30676 * 0.5))), Value(1.05)}), listed({Value(((l0_30690 + (w_30676 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t60848[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_30680, undefined, t60848, uint32_t(1)); })}; invoke(t60846, NM(596), SITE(38385), t60847, uint32_t(2)); }); });
}
if ((less(f3737(10.0, s2_30677), Value(0.55), 0) && less(get(P14_30674, NM(361), SITE(38386)), Value(5.0), 1))) {
(void)({ const Value t60849 = P14_30674; ({ const Value t60850[] = {({ const Value t60851 = global(NM(319), SITE(38387)); ({ const Value t60852[] = {made(SHAPE(14), {Value(13.0)}), Value(function(w3739, "", 2, {Value(a2_30675), Value(w_30676)}, 2))}; invoke(t60851, NM(320), SITE(38388), t60852, uint32_t(2)); }); }), ({ const Value t60853[] = {K_30673, Value(0.2)}; call(G.shade3_1660, undefined, t60853, uint32_t(2)); }), Value(0.8)}; invoke(t60849, NM(372), SITE(38389), t60850, uint32_t(3)); }); });
}
if (less(f3737(11.0, s2_30677), Value(0.6), 0)) {
(void)({ const Value t60854[] = {K_30673, P14_30674, Value(((d_30689 + (w_30676 * 0.12)) + (less(f3737(5.0, s2_30677), Value(0.5), 0) ? (w_30676 * 0.2) : ((-w_30676) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t60855[] = {listed({TX(2185), TX(1820), TX(2190), TX(26)}), f3737(12.0, s2_30677)}; call(G.pickOf_1707, undefined, t60855, uint32_t(2)); }), (less(f3737(12.0, s2_30677), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3737(12.0, s2_30677), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_1665, undefined, t60854, uint32_t(9)); });
}
if ((open10_30687 && less(f3737(13.0, s2_30677), Value(0.55), 0))) {
(void)({ const Value t60856[] = {K_30673, P14_30674, Value((a2_30675 + (w_30676 * (less(f3737(5.0, s2_30677), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_30684 + 0.82)), Value((w_30676 * 0.22)), Value(1.1), ({ const Value t60857[] = {get(G.WORD_1649, NM(502), SITE(38390)), Value(s2_30677)}; call(G.turnOf_1704, undefined, t60857, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(421), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate2_1658, undefined, t60856, uint32_t(9)); });
}
if ((!equal(get(o_30679, NM(383), SITE(38391)), Value(false)) && less(({ const Value t60858[] = {K_30673}; call(G.eve_1652, undefined, t60858, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t60859[] = {K_30673, ({ const Value t60860 = P14_30674; ({ const Value t60861[] = {Value((d_30689 + (w_30676 * 0.12)))}; invoke(t60860, NM(300), SITE(38392), t60861, uint32_t(1)); }); }), ({ const Value t60862 = P14_30674; ({ const Value t60863[] = {Value(1.2)}; invoke(t60862, NM(367), SITE(38393), t60863, uint32_t(1)); }); }), Value((3.0 * num(get(P14_30674, NM(361), SITE(38394))))), G.WARM8_1633, Value(((0.4 * num(({ const Value t60864[] = {K_30673}; call(G.eve_1652, undefined, t60864, uint32_t(1)); }))) * (open10_30687 ? 1.0 : 0.2)))}; call(G.glow_1567, undefined, t60859, uint32_t(6)); });
}
return undefined;
}
// mean 102880
Value f3852(Value l_31580, Value p_31581, Value least_31582, Value D9_31537) { 
double a2_31583 = 0.0; double b_31584 = 0.0; double g_31585 = 0.0; double w_31586 = 0.0;
for (Walk t63410(l_31580); t63410.next();) { Value i_31587 = t63410.now();
{
double k_31588 = f3850(i_31587, p_31581, least_31582, D9_31537);
(void)(w_31586 = (w_31586 + k_31588));
(void)(a2_31583 = ({ double t63411 = a2_31583; (t63411 + (num(element(D9_31537, i_31587)) * k_31588)); }));
(void)(b_31584 = ({ double t63412 = b_31584; (t63412 + (num(element(D9_31537, add(i_31587, Value(1.0)))) * k_31588)); }));
(void)(g_31585 = ({ double t63413 = g_31585; (t63413 + (num(element(D9_31537, add(i_31587, Value(2.0)))) * k_31588)); }));
}
}
return (({ double t63417 = w_31586; (t63417 > (num(lengthOf(l_31580, SITE(39614))) * 0.4)); }) ? listed({Value(({ double t63414 = a2_31583; (t63414 / w_31586); })), Value(({ double t63415 = b_31584; (t63415 / w_31586); })), Value(({ double t63416 = g_31585; (t63416 / w_31586); }))}) : null);
}
// at11 103608
Value f4005(double e_32394, Value r_32395, double x_32396, Value G14_32388, double N8_32390, Value a2_32389) { 
double t_32397 = ((num(({ Value t64634 = element(get(G14_32388, NM(80), SITE(40261)), 0.0); add(t64634, Value(((({ Value t64633 = element(get(G14_32388, NM(80), SITE(40262)), 1.0); (num(t64633) - num(element(get(G14_32388, NM(80), SITE(40263)), 0.0))); }) * e_32394) / N8_32390))); })) * M_PI) / 180.0);
return listed({listed({Value(x_32396), ({ Value t64635 = get(a2_32389, NM(313), SITE(40264)); add(t64635, Value((num(r_32395) * std::sin(t_32397)))); }), ({ Value t64636 = get(a2_32389, NM(0), SITE(40265)); add(t64636, Value((num(r_32395) * std::cos(t_32397)))); })}), listed({Value(0.0), Value(std::sin(t_32397)), Value(std::cos(t_32397))})});
}
// function 104561
Value w4070(const Call& c) { (void)c;   const Value q2_32705 = c.fn->held_()[0]; const Value P14_32711 = c.fn->held_()[1];   
return ({ Value t65110; t65110 = ({ const Value t65111 = q2_32705; const Value t65112 = get(t65111, NM(1704), SITE(40479)); if (t65112.none()) goto L65109; ({ const Value t65113[] = {P14_32711}; call(t65112, t65111, t65113, uint32_t(1)); }); }); L65109: t65110; });
}
// function 125831
Value w4131(const Call& c) { Globals& G = *now_; (void)c;     Value n3_33069 = c[0]; 
return Value(Jround(num(({ const Value t66217[] = {n3_33069, Value(0.0), Value(255.0)}; call(G.clamp14_3688, undefined, t66217, uint32_t(3)); }))));
}
// strip4 125835
Value f4135(Value r_33076, Value w_33077, double a0_33078, double a1_33079, Value fill_33080, double side7_33081, double inner2_33082, Value x_33046, Value P14_33054, Value B8_33049) { if (missing(side7_33081)) side7_33081 = 1.0; if (missing(inner2_33082)) inner2_33082 = 0.0; 
(void)({ const Value t66222 = x_33046; invoke(t66222, NM(148), SITE(41048), nullptr, uint32_t(0)); });
{ double a2_33083 = a0_33078;
for (; (a2_33083 <= (a1_33079 + 0.1)); (void)(a2_33083 = (a2_33083 + 4.0))) {
{
const Value t66224 = listOf(f4134(r_33076, a2_33083, B8_33049)); Value h4_33084 = element(t66224, 0.0); Value z_33085 = element(t66224, 1.0);
(void)({ const Value t66225 = x_33046; ({ Arr* t66226 = array(1); spread(t66226, ({ const Value t66227[] = {Value((side7_33081 * num(w_33077))), h4_33084, z_33085}; call(P14_33054, undefined, t66227, uint32_t(3)); })); const Value t66226r = invoke(t66225, NM(62), SITE(41049), t66226->a, uint32_t(t66226->n)); keep(t66226); t66226r; }); });
}
} }
{ double a2_33086 = a1_33079;
for (; (a2_33086 >= (a0_33078 - 0.1)); (void)(a2_33086 = (a2_33086 - 4.0))) {
{
const Value t66229 = listOf(f4134(r_33076, a2_33086, B8_33049)); Value h4_33087 = element(t66229, 0.0); Value z_33088 = element(t66229, 1.0);
(void)({ const Value t66230 = x_33046; ({ Arr* t66231 = array(1); spread(t66231, ({ const Value t66232[] = {Value(((side7_33081 * inner2_33082) - num((truthy(inner2_33082) ? Value(0.0) : w_33077)))), h4_33087, z_33088}; call(P14_33054, undefined, t66232, uint32_t(3)); })); const Value t66231r = invoke(t66230, NM(62), SITE(41050), t66231->a, uint32_t(t66231->n)); keep(t66231); t66231r; }); });
}
} }
(void)({ const Value t66233 = x_33046; invoke(t66233, NM(158), SITE(41051), nullptr, uint32_t(0)); });
(void)({ const Value t66234 = fill_33080; set(x_33046, NM(49), t66234, SITE(41052)); t66234; });
(void)({ const Value t66235 = x_33046; invoke(t66235, NM(74), SITE(41053), nullptr, uint32_t(0)); });
return undefined;
}
// plan8 139467
Value f4280(Value s2_34015, Value c2_34016, Value k_34017, Value base9_34018, Box* ready6_33830, Box* ch2_33835, Box* cap3_33846, Box* cond2_33837, Box* ours3_33839, Box* sec6_33851, Box* par_33852, Box* money2_33848, Box* stamp3_33828, Box* needs2_33853, Value K_33815, Box* GEAR2_33819) { Globals& G = *now_; 
Value q2_34019 = element(G.KITS_158, k_34017); Value mine4_34020 = ({ const Value t68133 = f4292(s2_34015); ({ const Value t68134[] = {Value(function(w4281, "", 1, {k_34017}, 2))}; invoke(t68133, NM(4), SITE(42359), t68134, uint32_t(1)); }); }); Value off3_34021 = (truthy(f4296(s2_34015, c2_34016, stamp3_33828)) ? (truthy(get(c2_34016, NM(1850), SITE(42363))) ? TX(2645) : (({ Value t68138 = ({ Value t68136; t68136 = ({ const Value t68137 = get(s2_34015, NM(1851), SITE(42360)); if (t68137.none()) goto L68135; get(t68137, NM(84), SITE(42361)); }); L68135: t68136; }); equal(t68138, get(c2_34016, NM(1), SITE(42362))); }) ? TX(2662) : TX(26))) : TX(2631)); Value donors_34022 = ({ const Value t68139 = get(s2_34015, NM(1371), SITE(42364)); ({ const Value t68140[] = {Value(function(w4282, "", 1, {c2_34016, q2_34019, Value(reinterpret_cast<uint64_t>(ready6_33830), 0), s2_34015}, 2))}; invoke(t68139, NM(4), SITE(42365), t68140, uint32_t(1)); }); }); Value g_34023 = get(base9_34018, NM(1847), SITE(42366));
if (truthy(lengthOf(mine4_34020, SITE(42367)))) {
(void)({ const Value t68141 = g_34023; ({ const Value t68142[] = {made(SHAPE(634), {TX(2663), TX(2664), ({ const Value t68143 = mine4_34020; ({ const Value t68144[] = {Value(function(w4283, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33835), 0), c2_34016, Value(reinterpret_cast<uint64_t>(cap3_33846), 0), q2_34019, Value(reinterpret_cast<uint64_t>(cond2_33837), 0), off3_34021}, 2))}; invoke(t68143, NM(41), SITE(42368), t68144, uint32_t(1)); }); })})}; invoke(t68141, NM(5), SITE(42369), t68142, uint32_t(1)); }); });
}
(void)({ const Value t68145 = g_34023; ({ const Value t68146[] = {made(SHAPE(634), {(truthy(lengthOf(mine4_34020, SITE(42370))) ? TX(2665) : TX(2666)), (truthy(lengthOf(mine4_34020, SITE(42371))) ? TX(26) : TX(2667)), ({ Arr* t68147 = array(2); spread(t68147, ({ const Value t68148 = listed({TX(2668), TX(2669)}); ({ const Value t68149[] = {Value(function(w4284, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33835), 0), q2_34019, c2_34016, k_34017, s2_34015, off3_34021}, 2))}; invoke(t68148, NM(41), SITE(42372), t68149, uint32_t(1)); }); })); spread(t68147, ({ const Value t68150 = donors_34022; ({ const Value t68151[] = {Value(function(w4285, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33835), 0), Value(reinterpret_cast<uint64_t>(ours3_33839), 0), c2_34016, k_34017, q2_34019, s2_34015, off3_34021}, 2))}; invoke(t68150, NM(41), SITE(42373), t68151, uint32_t(1)); }); })); Value{t68147}; })})}; invoke(t68145, NM(5), SITE(42374), t68146, uint32_t(1)); }); });
(void)({ const Value t68152 = g_34023; ({ const Value t68153[] = {({ Value t68154 = Value(array()); f4355(k_34017, t68154, (truthy(lengthOf(mine4_34020, SITE(42375))) ? TX(2563) : TX(26)), Value(false), money2_33848); })}; invoke(t68152, NM(5), SITE(42376), t68153, uint32_t(1)); }); });
return ({ Obj* t68155 = object(6); copyInto(t68155, base9_34018); t68155->put(NM(534), Value(0.0)); t68155->put(NM(1829), get(q2_34019, NM(18), SITE(42377))); t68155->put(NM(60), ({ const Value t68156 = glue({get(q2_34019, NM(60), SITE(42378)), TX(335), f4357(s2_34015, c2_34016, get(q2_34019, NM(906), SITE(42379)), needs2_33853, par_33852, K_33815, sec6_33851, GEAR2_33819)}); invoke(t68156, NM(1034), SITE(42380), nullptr, uint32_t(0)); })); t68155->put(NM(107), listed({TX(1121), Value(toStr(get(c2_34016, NM(1), SITE(42381))))})); t68155->put(NM(1846), listed({listed({TX(2639), glue({({ const Value t68157[] = {({ const Value t68158[] = {get(c2_34016, NM(302), SITE(42382))}; call(par_33852->v, undefined, t68158, uint32_t(1)); })}; call(sec6_33851->v, undefined, t68157, uint32_t(1)); }), TX(2638)})}), listed({TX(2670), glue({({ const Value t68159[] = {({ const Value t68160[] = {get(q2_34019, NM(906), SITE(42383))}; call(par_33852->v, undefined, t68160, uint32_t(1)); })}; call(sec6_33851->v, undefined, t68159, uint32_t(1)); }), TX(2638)})}), listed({TX(2671), Value(toStr(({ const Value t68161[] = {k_34017}; call(G.eveningsOf_4116, undefined, t68161, uint32_t(1)); })))}), listed({TX(2672), ({ const Value t68162[] = {({ const Value t68163[] = {k_34017}; call(G.partsOf_4115, undefined, t68163, uint32_t(1)); })}; call(money2_33848->v, undefined, t68162, uint32_t(1)); })})})); Value{t68155}; });
}
// phorn 140069
Value w4419(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34385 = c.fn->held_()[0];   
return (truthy(get(({ const Value t69275[] = {get(car3_34385, NM(763), SITE(43376))}; call(G.hornAt_4230, undefined, t69275, uint32_t(1)); }), NM(1935), SITE(43377))) ? glue({TX(2860)}) : glue({TX(2861)}));
}
// eventInfo 141297
Value f4466(Value s2_34591, Value key7_34592) { Globals& G = *now_; 
const Value t69899 = listOf(({ const Value t69897 = key7_34592; ({ const Value t69898[] = {TX(255)}; invoke(t69897, NM(45), SITE(43928), t69898, uint32_t(1)); }); })); Value k_34593 = element(t69899, 0.0); Value x_34594 = element(t69899, 1.0); Value q2_34595 = made(SHAPE(699), {key7_34592, k_34593});
if (equal(k_34593, TX(2981))) {
return ({ Obj* t69900 = object(8); copyInto(t69900, q2_34595); t69900->put(NM(18), (equal(x_34594, TX(2984)) ? TX(2982) : TX(2983))); t69900->put(NM(389), TX(2985)); t69900->put(NM(1881), Value(G.FRIDAY_4172)); t69900->put(NM(1308), Value(2.0)); t69900->put(NM(1958), Value(6.0)); t69900->put(NM(939), Value(0.0)); t69900->put(NM(60), (equal(x_34594, TX(2984)) ? TX(2986) : TX(2987))); Value{t69900}; });
}
if (equal(k_34593, TX(543))) {
{
Value c2_34596 = element(G.CLASSES_4161, x_34594);
return ({ Obj* t69901 = object(15); copyInto(t69901, q2_34595); t69901->put(NM(1925), x_34594); t69901->put(NM(18), glue({TX(2988), Value((num(get(s2_34591, NM(1789), SITE(43929))) / 2.0)), TX(2677), get(c2_34596, NM(18), SITE(43930))})); t69901->put(NM(389), TX(2989)); t69901->put(NM(1881), get(c2_34596, NM(1881), SITE(43931))); t69901->put(NM(1959), get(c2_34596, NM(1959), SITE(43932))); t69901->put(NM(1882), get(c2_34596, NM(1882), SITE(43933))); t69901->put(NM(1308), Value(2.0)); t69901->put(NM(1958), Value(1.0)); t69901->put(NM(939), Value(4.0)); t69901->put(NM(1920), Value(true)); t69901->put(NM(1032), get(c2_34596, NM(1032), SITE(43934))); t69901->put(NM(717), get(c2_34596, NM(717), SITE(43935))); t69901->put(NM(104), get(c2_34596, NM(104), SITE(43936))); t69901->put(NM(60), glue({TX(2990), (less(get(c2_34596, NM(1032), SITE(43938)), Value(8.0), 0) ? TX(26) : add(({ const Value t69902[] = {get(c2_34596, NM(1032), SITE(43937))}; call(G.sec4_4126, undefined, t69902, uint32_t(1)); }), TX(2991))), (less(get(c2_34596, NM(717), SITE(43941)), Value(25.0), 0) ? ({ Value t69904 = add((less(get(c2_34596, NM(1032), SITE(43939)), Value(8.0), 0) ? TX(26) : TX(2677)), TX(2992)); add(t69904, ({ const Value t69903[] = {get(c2_34596, NM(717), SITE(43940))}; call(G.sec4_4126, undefined, t69903, uint32_t(1)); })); }) : TX(26)), TX(2621)})); Value{t69901}; });
}
}
if (equal(k_34593, TX(2925))) {
{
Value g_34597 = element(G.GROUPS2_4163, x_34594);
return ({ Obj* t69905 = object(13); copyInto(t69905, q2_34595); t69905->put(NM(1960), x_34594); t69905->put(NM(18), glue({TX(2993), get(g_34597, NM(18), SITE(43942))})); t69905->put(NM(389), TX(2989)); t69905->put(NM(1881), get(g_34597, NM(1881), SITE(43943))); t69905->put(NM(1882), get(g_34597, NM(1882), SITE(43944))); t69905->put(NM(1308), Value(2.0)); t69905->put(NM(1958), Value(1.0)); t69905->put(NM(939), Value(3.0)); t69905->put(NM(1371), get(g_34597, NM(1371), SITE(43945))); t69905->put(NM(276), Value(true)); t69905->put(NM(104), get(g_34597, NM(104), SITE(43946))); t69905->put(NM(60), (equal(x_34594, TX(2996)) ? TX(2994) : glue({TX(2995), ({ const Value t69906[] = {Value((num(({ const Value t69907 = global(NM(39), SITE(43947)); ({ Arr* t69908 = array(1); spread(t69908, ({ const Value t69909 = get(g_34597, NM(1371), SITE(43948)); ({ const Value t69910[] = {Value(function(w4467, "", 1, {}, 2))}; invoke(t69909, NM(41), SITE(43949), t69910, uint32_t(1)); }); })); const Value t69908r = invoke(t69907, NM(411), SITE(43950), t69908->a, uint32_t(t69908->n)); keep(t69908); t69908r; }); })) * 0.985))}; call(G.sec4_4126, undefined, t69906, uint32_t(1)); }), TX(2621)}))); Value{t69905}; });
}
}
if (equal(k_34593, TX(2997))) {
return ({ Obj* t69911 = object(13); copyInto(t69911, q2_34595); t69911->put(NM(9), TX(2796)); t69911->put(NM(18), TX(2998)); t69911->put(NM(389), TX(2989)); t69911->put(NM(1881), Value(25.0)); t69911->put(NM(1882), listed({Value(200.0), Value(50.0), Value(0.0)})); t69911->put(NM(1308), Value(0.0)); t69911->put(NM(1958), Value(1.0)); t69911->put(NM(939), Value(2.0)); t69911->put(NM(1920), Value(true)); t69911->put(NM(59), Value(true)); t69911->put(NM(104), Value(3.0)); t69911->put(NM(60), TX(2999)); Value{t69911}; });
}
if (equal(k_34593, TX(2796))) {
return ({ Obj* t69912 = object(12); copyInto(t69912, q2_34595); t69912->put(NM(18), TX(3000)); t69912->put(NM(389), TX(2989)); t69912->put(NM(1881), Value(50.0)); t69912->put(NM(1882), listed({Value(1000.0), Value(350.0), Value(140.0)})); t69912->put(NM(1308), Value(0.0)); t69912->put(NM(1958), Value(0.0)); t69912->put(NM(939), Value(3.0)); t69912->put(NM(1920), Value(true)); t69912->put(NM(1294), Value(true)); t69912->put(NM(104), Value(5.0)); t69912->put(NM(60), TX(3001)); Value{t69912}; });
}
if (truthy(({ const bool t69913 = equal(k_34593, TX(3002)); !t69913 ? Value(t69913) : x_34594; }))) {
return ({ Obj* t69914 = object(14); copyInto(t69914, q2_34595); t69914->put(NM(18), TX(3003)); t69914->put(NM(389), TX(2989)); t69914->put(NM(1881), Value(600.0)); t69914->put(NM(1959), Value(150.0)); t69914->put(NM(1882), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t69914->put(NM(1308), Value(2.0)); t69914->put(NM(1958), Value(1.0)); t69914->put(NM(939), Value(6.0)); t69914->put(NM(1920), Value(true)); t69914->put(NM(1415), Value(0.62)); t69914->put(NM(104), Value(25.0)); t69914->put(NM(1961), Value(200.0)); t69914->put(NM(60), TX(3004)); Value{t69914}; });
}
if (equal(k_34593, TX(3002))) {
return ({ Obj* t69915 = object(14); copyInto(t69915, q2_34595); t69915->put(NM(18), TX(3005)); t69915->put(NM(389), TX(2989)); t69915->put(NM(1881), Value(250.0)); t69915->put(NM(1959), Value(75.0)); t69915->put(NM(1882), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t69915->put(NM(1308), Value(2.0)); t69915->put(NM(1958), Value(1.0)); t69915->put(NM(939), Value(5.0)); t69915->put(NM(1920), Value(true)); t69915->put(NM(1415), Value(0.8)); t69915->put(NM(104), Value(12.0)); t69915->put(NM(1961), Value(120.0)); t69915->put(NM(60), TX(3006)); Value{t69915}; });
}
if (equal(k_34593, TX(207))) {
{
Value w_34599 = ({ Value t69917; t69917 = ({ const Value t69918 = element(G.LAND_4248, x_34594); if (t69918.none()) goto L69916; get(t69918, NM(1428), SITE(43951)); }); L69916: t69917; });
return ({ const Value t69929 = w_34599; !truthy(t69929) ? t69929 : ({ Obj* t69919 = object(16); copyInto(t69919, q2_34595); t69919->put(NM(9), TX(3002)); t69919->put(NM(1428), x_34594); t69919->put(NM(18), get(w_34599, NM(18), SITE(43952))); t69919->put(NM(389), TX(2989)); t69919->put(NM(1881), get(w_34599, NM(1881), SITE(43953))); t69919->put(NM(1882), ({ const Value t69921 = ({ Arr* t69920 = array(2); spread(t69920, get(w_34599, NM(1882), SITE(43954))); t69920->push(Value(0.0)); Value{t69920}; }); ({ const Value t69922[] = {Value(0.0), Value(5.0)}; invoke(t69921, NM(358), SITE(43955), t69922, uint32_t(2)); }); })); t69919->put(NM(1308), get(w_34599, NM(1308), SITE(43956))); t69919->put(NM(1958), Value(1.0)); t69919->put(NM(939), Value(4.0)); t69919->put(NM(1920), Value(true)); t69919->put(NM(1415), Value(0.95)); t69919->put(NM(104), Value(8.0)); t69919->put(NM(1470), get(w_34599, NM(1470), SITE(43957))); t69919->put(NM(1961), ({ const Value t69923[] = {Value((80.0 + (num(get(w_34599, NM(1470), SITE(43958))) * 0.45)))}; call(G.round52_4125, undefined, t69923, uint32_t(1)); })); t69919->put(NM(60), glue({get(w_34599, NM(60), SITE(43959)), TX(335), (equal(x_34594, G.here_4266) ? glue({get(w_34599, NM(1470), SITE(43960)), TX(3007)}) : (truthy(({ const Value t69928 = ({ const Value t69924 = listed({TX(12), TX(19)}); ({ const Value t69925[] = {x_34594}; invoke(t69924, NM(401), SITE(43965), t69925, uint32_t(1)); }); }); !truthy(t69928) ? t69928 : ({ const Value t69926 = listed({TX(12), TX(19)}); ({ const Value t69927[] = {G.here_4266}; invoke(t69926, NM(401), SITE(43966), t69927, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND_4248, x_34594), NM(18), SITE(43961)), TX(2677), get(w_34599, NM(1470), SITE(43962)), TX(3007)}) : glue({get(element(G.LAND_4248, x_34594), NM(18), SITE(43963)), TX(3008), get(w_34599, NM(1470), SITE(43964)), TX(1716)}))), TX(2621)})); Value{t69919}; }); });
}
}
if (equal(k_34593, TX(3009))) {
return ({ Obj* t69930 = object(9); copyInto(t69930, q2_34595); t69930->put(NM(18), TX(3010)); t69930->put(NM(389), TX(2989)); t69930->put(NM(1881), Value(150.0)); t69930->put(NM(1308), Value(num(x_34594))); t69930->put(NM(1958), Value(0.0)); t69930->put(NM(939), Value(0.0)); t69930->put(NM(1431), Value(2.0)); t69930->put(NM(60), glue({TX(3011), ({ Value t69931 = listed({TX(26), TX(26), TX(26), TX(3012), TX(3013)}); element(t69931, num(x_34594)); }), TX(3014)})); Value{t69930}; });
}
if (equal(k_34593, TX(2934))) {
return ({ Obj* t69932 = object(12); copyInto(t69932, q2_34595); t69932->put(NM(18), (truthy(({ const Value t69938 = ({ const Value t69933 = G.GROUPC_4299; ({ const Value t69934[] = {Value(num(x_34594))}; invoke(t69933, NM(401), SITE(43967), t69934, uint32_t(1)); }); }); !truthy(t69938) ? t69938 : ({ const Value t69935 = G.GROUPC_4299; ({ const Value t69936[] = {({ const Value t69937[] = {Value(num(x_34594))}; call(G.foeOf_4300, undefined, t69937, uint32_t(1)); })}; invoke(t69935, NM(401), SITE(43968), t69936, uint32_t(1)); }); }); })) ? TX(3015) : TX(3016))); t69932->put(NM(389), TX(2989)); t69932->put(NM(1881), Value(0.0)); t69932->put(NM(1308), Value(2.0)); t69932->put(NM(1958), Value(1.0)); t69932->put(NM(939), Value(1.0)); t69932->put(NM(276), Value(true)); t69932->put(NM(887), Value(num(x_34594))); t69932->put(NM(1882), listed({Value(2000.0), Value(1000.0)})); t69932->put(NM(104), Value(8.0)); t69932->put(NM(60), glue({TX(3017), ({ const Value t69939[] = {Value(num(x_34594))}; call(G.carName_4141, undefined, t69939, uint32_t(1)); }), TX(3018), ({ const Value t69940[] = {({ const Value t69941[] = {Value(num(x_34594))}; call(G.foeOf_4300, undefined, t69941, uint32_t(1)); })}; call(G.carName_4141, undefined, t69940, uint32_t(1)); }), TX(3019)})); Value{t69932}; });
}
if (equal(k_34593, TX(3020))) {
{
Value g_34600 = ({ Value t69942 = get(s2_34591, NM(1825), SITE(43969)); element(t69942, num(x_34594)); });
if (!truthy(g_34600)) {
return null;
}
return ({ Obj* t69943 = object(10); copyInto(t69943, q2_34595); t69943->put(NM(18), glue({TX(3021), get(({ Value t69944 = G.RIVALS_4178; element(t69944, get(g_34600, NM(1623), SITE(43970))); }), NM(304), SITE(43971))})); t69943->put(NM(389), TX(2985)); t69943->put(NM(1881), Value(0.0)); t69943->put(NM(1308), get(g_34600, NM(1308), SITE(43972))); t69943->put(NM(1958), Value(0.0)); t69943->put(NM(939), Value(1.0)); t69943->put(NM(362), g_34600); t69943->put(NM(276), Value(true)); t69943->put(NM(60), (truthy(get(g_34600, NM(784), SITE(43974))) ? TX(3022) : glue({({ const Value t69945[] = {get(g_34600, NM(1934), SITE(43973))}; call(G.money_4124, undefined, t69945, uint32_t(1)); }), TX(3023)}))); Value{t69943}; });
}
}
return null;
}
// function 142016
Value w4534(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34844 = c.fn->held_()[0];  Value id_34861 = c[0]; 
return ({ const Value t71137[] = {s2_34844, id_34861}; call(G.nameOf_4223, undefined, t71137, uint32_t(2)); });
}
// function 143240
Value w4653(const Call& c) { (void)c;     Value p2_35224 = c[0]; 
return ({ const Value t72205 = p2_35224; ({ const Value t72206[] = {Value(0.033), Value(0.0), Value(function(w4654, "", 1, {}, 2))}; invoke(t72205, NM(546), SITE(46084), t72206, uint32_t(3)); }); });
}
// function 143271
Value w4664(const Call& c) { (void)c;     Value p2_35256 = c[0]; 
(void)({ const Value t72280 = p2_35256; ({ const Value t72281[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3579), Value(0.035)}; invoke(t72280, NM(330), SITE(46123), t72281, uint32_t(3)); }); });
for (Walk t72282(listed({Value((-0.12)), Value(0.12)})); t72282.next();) { Value q2_35257 = t72282.now();
for (Walk t72283(listed({Value((-0.022)), Value(0.022)})); t72283.next();) { Value e_35258 = t72283.now();
(void)({ const Value t72284 = p2_35256; ({ const Value t72285[] = {q2_35257, e_35258, Value(0.024), TX(3579), Value(0.0)}; invoke(t72284, NM(133), SITE(46124), t72285, uint32_t(5)); }); });
}
}
return undefined;
}
// function 143684
Value w4675(const Call& c) { (void)c;     Value q2_35304 = c[0]; 
return Value((num(element(({ const Value t72387 = q2_35304; ({ const Value t72388[] = {TX(25)}; invoke(t72387, NM(45), SITE(46210), t72388, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// function 143794
Value w4693(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35374 = c[0]; 
return ({ const Value t72524 = p2_35374; ({ const Value t72525[] = {get(G.FIRES_3719, NM(2046), SITE(46321)), Value(0.42), Value(0.9), Value(0.045), TX(3621)}; invoke(t72524, NM(89), SITE(46322), t72525, uint32_t(5)); }); });
}
// function 145355
Value w4816(const Call& c) { (void)c;   const double L2_35840 = num(c.fn->held_()[0]); const Value dim6_35837 = c.fn->held_()[1]; const bool sn_35841 = truthy(c.fn->held_()[2]); const Value d_35836 = c.fn->held_()[3]; const Value R3_35834 = c.fn->held_()[4]; const Value hz_35842 = c.fn->held_()[5];  Value p2_35852 = c[0]; 
Value roofs_35853 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(3812)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(3813)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(3814)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(3812)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(3813)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(3814)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(3812)})});
for (Walk t73598(roofs_35853); t73598.next();) { const Value t73599 = listOf(t73598.now()); Value a2_35855 = element(t73599, 0.0); Value b_35856 = element(t73599, 1.0); Value z_35857 = element(t73599, 2.0); Value c2_35858 = element(t73599, 3.0);
if (less(a2_35855, Value(L2_35840), 0)) {
{
(void)({ const Value t73600 = p2_35852; ({ const Value t73601[] = {a2_35855, Value(0.0), b_35856, Value((num(z_35857) * 0.62)), ({ const Value t73602[] = {c2_35858}; call(dim6_35837, undefined, t73602, uint32_t(1)); }), Value(0.0)}; invoke(t73600, NM(313), SITE(46915), t73601, uint32_t(6)); }); });
(void)({ const Value t73603 = p2_35852; ({ const Value t73604[] = {listed({listed({Value((num(a2_35855) - 0.1)), Value((num(z_35857) * 0.62))}), listed({add(a2_35855, Value((num(b_35856) * 0.5))), z_35857}), listed({add(add(a2_35855, b_35856), Value(0.1)), Value((num(z_35857) * 0.62))})}), ({ const Value t73605[] = {(sn_35841 ? TX(3815) : TX(3816))}; call(dim6_35837, undefined, t73605, uint32_t(1)); }), Value(0.0)}; invoke(t73603, NM(702), SITE(46916), t73604, uint32_t(3)); }); });
{ double n3_35859 = 0.0;
for (; (n3_35859 < 2.0); (n3_35859 = (n3_35859 + 1.0))) {
(void)({ const Value t73607 = p2_35852; ({ const Value t73608[] = {({ Value t73610 = add(a2_35855, Value(0.2)); add(t73610, Value(({ double t73609 = n3_35859; (t73609 * (num(b_35856) - 0.65)); }))); }), Value((num(z_35857) * 0.3)), Value(0.22), Value(0.26), ((less(d_35836, Value(0.5), 0) && less(call(R3_35834, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3482) : ({ const Value t73611[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim6_35837, undefined, t73611, uint32_t(1)); })), Value(0.0)}; invoke(t73607, NM(313), SITE(46917), t73608, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_35854 = (equal(hz_35842, TX(3772)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_35842, TX(3773)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_35842, TX(3770)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_35860 = 0.0;
for (; (a2_35860 < L2_35840); (void)(a2_35860 = (a2_35860 + 0.16))) {
{
double y_35861 = ({ double t73613 = (0.88 + (0.05 * std::sin((a2_35860 * 9.0)))); (t73613 + (0.04 * num(call(R3_35834, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t73614 = p2_35852; ({ const Value t73615[] = {Value(a2_35860), Value((y_35861 - 0.1)), Value(0.14), ({ const Value t73616[] = {({ const Value t73617 = leaf4_35854; ({ const Value t73618[] = {Value(function(w4817, "", 1, {R3_35834}, 2))}; invoke(t73617, NM(41), SITE(46918), t73618, uint32_t(1)); }); })}; call(dim6_35837, undefined, t73616, uint32_t(1)); }), Value(0.0)}; invoke(t73614, NM(133), SITE(46919), t73615, uint32_t(5)); }); });
}
} }
(void)({ const Value t73619 = p2_35852; ({ const Value t73620[] = {Value(0.0), Value(0.0), Value(L2_35840), Value(0.82), ({ const Value t73621[] = {({ const Value t73622 = leaf4_35854; ({ const Value t73623[] = {Value(function(w4818, "", 1, {}, 2))}; invoke(t73622, NM(41), SITE(46920), t73623, uint32_t(1)); }); })}; call(dim6_35837, undefined, t73621, uint32_t(1)); }), Value(0.0)}; invoke(t73619, NM(313), SITE(46921), t73620, uint32_t(6)); }); });
{ double n3_35864 = 0.0;
for (; (n3_35864 < (L2_35840 * 12.0)); (n3_35864 = (n3_35864 + 1.0))) {
(void)({ const Value t73625 = p2_35852; ({ const Value t73626[] = {Value((num(call(R3_35834, undefined, nullptr, uint32_t(0))) * L2_35840)), Value((0.1 + (num(call(R3_35834, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R3_35834, undefined, nullptr, uint32_t(0)))))), ({ const Value t73627[] = {({ const Value t73628 = leaf4_35854; ({ const Value t73629[] = {Value(function(w4819, "", 1, {R3_35834}, 2))}; invoke(t73628, NM(41), SITE(46922), t73629, uint32_t(1)); }); })}; call(dim6_35837, undefined, t73627, uint32_t(1)); }), Value(0.0)}; invoke(t73625, NM(133), SITE(46923), t73626, uint32_t(5)); }); });
} }
if (sn_35841) {
{ double a2_35866 = 0.0;
for (; (a2_35866 < L2_35840); (void)(a2_35866 = (a2_35866 + 0.16))) {
(void)({ const Value t73631 = p2_35852; ({ const Value t73632[] = {Value(a2_35866), Value((0.86 + (0.05 * std::sin((a2_35866 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t73633[] = {TX(3781)}; call(dim6_35837, undefined, t73633, uint32_t(1)); }), Value(0.0)}; invoke(t73631, NM(284), SITE(46924), t73632, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 145442
Value w4832(const Call& c) { Globals& G = *now_; (void)c;   const double W6_35849 = num(c.fn->held_()[0]); const Value R3_35834 = c.fn->held_()[1]; const Value dim6_35837 = c.fn->held_()[2]; const Value D9_35835 = c.fn->held_()[3];  Value p2_35896 = c[0]; 
{ double a2_35897 = (-0.6);
for (; (a2_35897 < (W6_35849 + 0.4)); (void)(a2_35897 = (a2_35897 + 0.21))) {
{
double u_35898 = (num(call(R3_35834, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t73765 = p2_35896; ({ const Value t73766[] = {Value(a2_35897), Value(0.0), Value(0.21), Value(4.9), ({ const Value t73767[] = {({ const Value t73768[] = {({ const Value t73769[] = {get(D9_35835, NM(454), SITE(46999))}; call(G.hex11_4493, undefined, t73769, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_35898)}; call(G.mixc11_4491, undefined, t73768, uint32_t(3)); })}; call(dim6_35837, undefined, t73767, uint32_t(1)); })}; invoke(t73765, NM(313), SITE(47000), t73766, uint32_t(5)); }); });
}
} }
(void)({ const Value t73770 = p2_35896; ({ const Value t73771[] = {Value((-0.6)), Value(0.0), Value((W6_35849 + 1.0)), Value(0.3), ({ const Value t73772[] = {TX(3831)}; call(dim6_35837, undefined, t73772, uint32_t(1)); })}; invoke(t73770, NM(313), SITE(47001), t73771, uint32_t(5)); }); });
return undefined;
}
// diesel 146830
Value f4935(Value p_36175, Value s2_36176) { Globals& G = *now_; if (missing(s2_36176)) s2_36176 = Value(object()); 
(void)({ const Value t74781 = p_36175; ({ const Value t74782[] = {Value(0.0), Value(0.0), Value(function(w4936, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t74781, NM(546), SITE(47515), t74782, uint32_t(6)); }); });
double a2_36177 = (-0.66);
{ double n3_36180 = 0.0;
for (; (n3_36180 < 9.0); (n3_36180 = (n3_36180 + 1.0))) {
(void)({ const Value t74784 = p_36175; ({ const Value t74785[] = {Value(((a2_36177 + 0.06) + (n3_36180 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4064), Value(0.0)}; invoke(t74784, NM(313), SITE(47516), t74785, uint32_t(6)); }); });
} }
Value R3_36178 = ({ const Value t74786[] = {Value(9.0)}; call(G.rng6_4558, undefined, t74786, uint32_t(1)); });
if (!equal(get(s2_36176, NM(950), SITE(47517)), Value(0.0))) {
{ double n3_36181 = 0.0;
for (; (n3_36181 < 4.0); (n3_36181 = (n3_36181 + 1.0))) {
{
double x_36182 = (((a2_36177 + 0.19) + (n3_36181 * 0.135)) + 0.02);
(void)({ const Value t74788 = p_36175; ({ const Value t74789[] = {Value((x_36182 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R3_36178, undefined, nullptr, uint32_t(0)))))), TX(4053), Value(0.0)}; invoke(t74788, NM(313), SITE(47518), t74789, uint32_t(6)); }); });
{ double e_36183 = 0.0;
for (; (e_36183 < 7.0); (e_36183 = (e_36183 + 1.0))) {
{
double q2_36184 = ((x_36182 - 0.012) + (e_36183 * 0.008)); double h4_36185 = (0.06 + (0.11 * num(call(R3_36178, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t74791 = p_36175; ({ const Value t74792[] = {glue({TX(2295), Value(q2_36184), TX(4065), Value((q2_36184 + 0.01)), TX(335), Value((0.3 + (h4_36185 * 0.6))), TX(335), Value((q2_36184 + ((num(call(R3_36178, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(335), Value((0.3 + h4_36185))}), Value(0.0), (truthy(double(i32(e_36183) & i32(1.0))) ? TX(4066) : TX(4067)), Value(0.007)}; invoke(t74791, NM(285), SITE(47519), t74792, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t74793 = p_36175; ({ const Value t74794[] = {Value((a2_36177 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(2432), Value(0.0), Value(0.01)}; invoke(t74793, NM(313), SITE(47520), t74794, uint32_t(7)); }); });
(void)({ const Value t74795 = p_36175; ({ const Value t74796[] = {glue({TX(2295), Value((a2_36177 + 1.05)), TX(4068), Value((a2_36177 + 1.17)), TX(4069)}), Value(0.0), TX(2432), Value(0.009)}; invoke(t74795, NM(285), SITE(47521), t74796, uint32_t(4)); }); });
(void)({ const Value t74797 = p_36175; ({ const Value t74798[] = {Value((a2_36177 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(2443), Value(0.0)}; invoke(t74797, NM(313), SITE(47522), t74798, uint32_t(6)); }); });
{ double n3_36186 = 0.0;
for (; (n3_36186 < 12.0); (n3_36186 = (n3_36186 + 1.0))) {
{
double x_36187 = ((a2_36177 + 0.1) + (num(call(R3_36178, undefined, nullptr, uint32_t(0))) * 1.1)); double y_36188 = (0.675 + (num(call(R3_36178, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t74800 = p_36175; ({ const Value t74801[] = {listed({listed({Value(x_36187), Value(y_36188)}), listed({Value(((x_36187 + 0.03) + (num(call(R3_36178, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_36188 + ((num(call(R3_36178, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(2431), Value(0.004)}; invoke(t74800, NM(330), SITE(47523), t74801, uint32_t(3)); }); });
}
} }
for (Walk t74802(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t74802.next();) { const Value t74803 = listOf(t74802.now()); Value n3_36189 = element(t74803, 0.0); Value x_36190 = element(t74803, 1.0);
(void)({ const Value t74804 = p_36175; ({ const Value t74805[] = {add(Value(a2_36177), x_36190), Value(0.71), Value(function(w4937, "", 1, {n3_36189}, 2))}; invoke(t74804, NM(546), SITE(47524), t74805, uint32_t(3)); }); });
}
return undefined;
}
// function 147382
Value w4965(const Call& c) { (void)c;   const Value u_36252 = c.fn->held_()[0]; const Value t_36251 = c.fn->held_()[1];  Value p2_36258 = c[0]; 
return f4939(p2_36258, Value(0.62), Value(1.42), u_36252, 0.98, 0.95, t_36251);
}
// at 147686
Value w5044(const Call& c) { Globals& G = *now_; (void)c;   const Value r_36510 = c.fn->held_()[0]; const bool v_36508 = truthy(c.fn->held_()[1]); const Value d_36505 = c.fn->held_()[2]; const Value G14_36507 = c.fn->held_()[3]; const Value z_36511 = c.fn->held_()[4]; const Value X_36509 = c.fn->held_()[5];  Value t_36512 = c[0]; 
Value k_36513 = ({ const Value t75465 = r_36510; ({ const Value t75466[] = {t_36512}; invoke(t75465, NM(6), SITE(47926), t75466, uint32_t(1)); }); });
if (v_36508) {
(void)({ const double t75467 = 1.0; set(k_36513, NM(176), Value(t75467), SITE(47927)); t75467; });
}
return ({ Obj* t75468 = object(2); copyInto(t75468, ({ const Value t75469[] = {d_36505, G14_36507, t_36512}; call(G.dead_4584, undefined, t75469, uint32_t(3)); })); t75468->put(NM(2050), listed({({ const Value t75470 = z_36511; ({ const Value t75471[] = {t_36512}; invoke(t75470, NM(6), SITE(47928), t75471, uint32_t(1)); }); }), k_36513, made(SHAPE(831), {TX(2701), Value((num(X_36509) - 0.05)), Value(1.0), TX(952), t_36512})})); Value{t75468}; });
}
// function 147762
Value w5074(const Call& c) { (void)c;   const Value P14_36577 = c.fn->held_()[0];  Value m3_36594 = c[0]; 
return ({ const Value t75620 = ({ const Value t75618 = m3_36594; !truthy(t75618) ? t75618 : Value(({ Value t75617 = get(m3_36594, NM(0), SITE(48047)); less(t75617, Value((num(get(P14_36577, NM(37), SITE(48048))) - 0.5)), 1); })); }); !truthy(t75620) ? t75620 : Value(({ Value t75619 = get(m3_36594, NM(0), SITE(48049)); less(t75619, add(get(P14_36577, NM(422), SITE(48050)), Value(0.4)), 0); })); });
}
// function 147964
Value w5119(const Call& c) { (void)c;     Value p2_36755 = c[0]; 
return ({ const Value t75933 = p2_36755; ({ const Value t75934[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(67), Value(0.6)}; invoke(t75933, NM(313), SITE(48270), t75934, uint32_t(6)); }); });
}
// function 151071
Value w5302(const Call& c) { (void)c;   const Value said_37530 = c.fn->held_()[0]; const Value d_37528 = c.fn->held_()[1];  const Value t77344 = listOf(c[0]); Value t_37531 = element(t77344, 0.0); Value w_37532 = element(t77344, 1.0); Value when_37533 = element(t77344, 2.0); 
return listed({t_37531, w_37532, ({ Value t77345 = get(d_37528, NM(1319), SITE(49193)); f5237(said_37530, w_37532, when_37533, t77345, Value(function(w5303, "", 0, {}, 2))); })});
}
// function 151071
Value w5304(const Call& c) { Globals& G = *now_; (void)c;   const Value d_37528 = c.fn->held_()[0];  Value l_37534 = c[0]; 
return ({ const Value t77349 = element(l_37534, 2.0); !truthy(t77349) ? t77349 : Value(!truthy(({ const Value t77348 = get(d_37528, NM(657), SITE(49194)); !truthy(t77348) ? t77348 : Value(({ Value t77347 = element(l_37534, 1.0); equal(t77347, ({ const Value t77346[] = {get(d_37528, NM(534), SITE(49195))}; call(G.HOST_4687, undefined, t77346, uint32_t(1)); })); })); }))); });
}
// function 151428
Value w5347(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37699 = c.fn->held_()[0]; const Value s2_37700 = c.fn->held_()[1]; const Value n3_37701 = c.fn->held_()[2]; const Value show3_37702 = c.fn->held_()[3];   
return ({ Value t77597 = G.coatOf_4204; Value t77598 = G.CLASSES_4161; f5341(a2_37699, s2_37700, n3_37701, t77597, t77598, show3_37702, G.homeOf_4517); });
}
// add9 153143
Value f5356(Value m3_37745, Value k_37746, Value P14_37722, Box* t_37738) { 
(void)({ const Value t77679 = get(P14_37722, NM(633), SITE(49446)); ({ const Value t77680[] = {listed({t_37738->v, m3_37745})}; invoke(t77679, NM(5), SITE(49447), t77680, uint32_t(1)); }); });
(void)({ const Value t77681 = get(P14_37722, NM(1982), SITE(49448)); ({ const Value t77682[] = {listed({t_37738->v, k_37746, Value((equal(k_37746, TX(962)) ? 0.0 : (equal(k_37746, TX(685)) ? (-5.0) : 4.0))), Value((equal(k_37746, TX(685)) ? 0.5 : 0.75))})}; invoke(t77681, NM(5), SITE(49449), t77682, uint32_t(1)); }); });
return undefined;
}
// num 1154
Value w5574(const Call& c) { (void)c; Value self = c.self;    Value kind3_38637 = c[0]; Value v_38638 = c[1]; Value t80672 = c[2]; if (t80672.undef()) t80672 = Value(0.0); Value d_38639 = t80672; 
return ({ const Value t80675 = ({ const Value t80673 = self; ({ const Value t80674[] = {kind3_38637, v_38638}; invoke(t80673, NM(424), SITE(52465), t80674, uint32_t(2)); }); }); ({ const Value t80676[] = {({ const Value t80677 = self; ({ const Value t80678[] = {kind3_38637, d_38639}; invoke(t80677, NM(2378), SITE(52466), t80678, uint32_t(2)); }); })}; invoke(t80675, NM(81), SITE(52467), t80676, uint32_t(1)); }); });
}
// function 1486
Value w5600(const Call& c) { (void)c;   const Value a2_38712 = c.fn->held_()[0]; Box* l_38710 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_38713 = c[0]; Value i_38714 = c[1]; 
if (equal(q2_38713, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_38715 = ({ const Value t81001 = element(a2_38712, (num(i_38714) - 1.0)); !t81001.none() ? t81001 : q2_38713; }); Value r_38716 = ({ const Value t81002 = element(a2_38712, add(i_38714, Value(1.0))); !t81002.none() ? t81002 : q2_38713; });
(void)({ Value t81004 = l_38710->v; ({ const double t81003 = (num(add(add(p_38715, Value((2.0 * num(q2_38713)))), r_38716)) / 4.0); put(t81004, i_38714, Value(t81003)); t81003; }); });
return undefined;
}
// function 1696
Value w5638(const Call& c) { (void)c;     Value c2_38846 = c[0]; 
return element(c2_38846, 0.0);
}
// live 3178
Value w5783(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39107 = c.fn->held_()[0]; const Value clamp50_39103 = c.fn->held_()[1]; const Value water5_39106 = c.fn->held_()[2]; const Value clk2_39101 = c.fn->held_()[3]; const Value U2_39112 = c.fn->held_()[4];  Value p_39745 = c[0]; Value S37_39746 = c[1]; Value D9_39747 = c[2]; Value v_39748 = c[3]; 
Value t_39749 = get(v_39748, NM(89), SITE(54454)); Value I2_39750 = TX(5177); Value O2_39751 = TX(5178); const Value t83443 = listOf(get(self, NM(746), SITE(54455))); Value X_39752 = element(t83443, 0.0); Value Y_39753 = element(t83443, 1.0); Value q2_39754 = TX(5179);
(void)({ const Value t83444 = p_39745; ({ const Value t83445[] = {TX(4751), Value((-80.0)), Value((num(Y_39753) - 7.4)), Value(6.2), I2_39750, made(SHAPE(1049), {Value(1.0), Value(700.0)})}; invoke(t83444, NM(60), SITE(54456), t83445, uint32_t(6)); }); });
(void)({ const Value t83446 = p_39745; ({ const Value t83447[] = {TX(4752), Value(80.0), Value((num(Y_39753) - 7.4)), Value(6.2), I2_39750, made(SHAPE(1049), {Value(1.0), Value(700.0)})}; invoke(t83446, NM(60), SITE(54457), t83447, uint32_t(6)); }); });
for (Walk t83448(listed({listed({Value((-92.0)), ({ const Value t83450[] = {t_39749, D9_39747}; call(fuel2_39107, undefined, t83450, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t83451[] = {({ const Value t83452[] = {t_39749}; call(water5_39106, undefined, t83452, uint32_t(1)); })}; call(clamp50_39103, undefined, t83451, uint32_t(1)); })})})); t83448.next();) { const Value t83449 = listOf(t83448.now()); Value x_39758 = element(t83449, 0.0); Value f3_39759 = element(t83449, 1.0);
{ double i_39760 = 0.0;
for (; (i_39760 < 9.0); (i_39760 = (i_39760 + 1.0))) {
(void)({ const Value t83454 = p_39745; ({ const Value t83455[] = {add(x_39758, Value((i_39760 * 5.8))), Value((num(Y_39753) - 1.4)), Value(4.4), Value(8.0), (({ double t83457 = i_39760; (t83457 < Jround((num(({ const Value t83456[] = {f3_39759}; call(clamp50_39103, undefined, t83456, uint32_t(1)); })) * 9.0))); }) ? I2_39750 : q2_39754)}; invoke(t83454, NM(391), SITE(54458), t83455, uint32_t(5)); }); });
} }
}
(void)({ const Value t83458 = p_39745; ({ const Value t83459[] = {get(v_39748, NM(876), SITE(54459)), Value((-13.0)), Y_39753, Value(15.0), I2_39750, O2_39751, made(SHAPE(1025), {Value(3.0), Value(36.0)})}; invoke(t83458, NM(2437), SITE(54460), t83459, uint32_t(7)); }); });
(void)({ const Value t83460 = p_39745; ({ const Value t83461[] = {get(v_39748, NM(57), SITE(54461)), Value(20.0), Y_39753, Value(15.0), ({ const Value t83462 = v_39748; ({ const Value t83463[] = {I2_39750, TX(5180)}; invoke(t83462, NM(365), SITE(54462), t83463, uint32_t(2)); }); }), O2_39751, made(SHAPE(1024), {Value(14.0)})}; invoke(t83460, NM(2437), SITE(54463), t83461, uint32_t(7)); }); });
(void)({ const Value t83469 = listed({listed({TX(5092), ({ const Value t83464 = get(v_39748, NM(84), SITE(54464)); !truthy(t83464) ? t83464 : Value(!truthy(get(t_39749, NM(2178), SITE(54465)))); })}), listed({TX(5092), ({ const Value t83467 = ({ const Value t83465 = get(v_39748, NM(84), SITE(54466)); !truthy(t83465) ? t83465 : get(t_39749, NM(2178), SITE(54467)); }); !truthy(t83467) ? t83467 : Value(less(({ const Value t83466 = get(t_39749, NM(2418), SITE(54468)); truthy(t83466) ? t83466 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83468 = get(v_39748, NM(84), SITE(54469)); !truthy(t83468) ? t83468 : Value(!!truthy(get(t_39749, NM(2444), SITE(54470)))); })})}); ({ const Value t83470[] = {Value(function(w5784, "", 2, {p_39745}, 2))}; invoke(t83469, NM(12), SITE(54471), t83470, uint32_t(1)); }); });
(void)({ const Value t83471 = p_39745; ({ const Value t83472[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(110)}; invoke(t83471, NM(130), SITE(54472), t83472, uint32_t(4)); }); });
(void)({ const Value t83473 = p_39745; ({ const Value t83474[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_39748, NM(369), SITE(54473))) ? TX(4849) : TX(5181))}; invoke(t83473, NM(130), SITE(54474), t83474, uint32_t(4)); }); });
const Value t83475 = listOf(get(self, NM(96), SITE(54475))); Value a2_39755 = element(t83475, 0.0); Value b_39756 = element(t83475, 1.0); Value r_39757 = element(t83475, 2.0);
for (Walk t83476(listed({listed({a2_39755, ({ const Value t83478[] = {Value(((-134.0) + (268.0 * num(f5696(v_39748, 280.0, clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t83478, uint32_t(1)); }), Value((num(r_39757) - 5.0))}), listed({Value((-76.0)), ({ const Value t83479 = p_39745; ({ const Value t83480[] = {S37_39746, get(v_39748, NM(28), SITE(54476))}; invoke(t83479, NM(1361), SITE(54477), t83480, uint32_t(2)); }); }), Value(59.0)})})); t83476.next();) { const Value t83477 = listOf(t83476.now()); Value x_39764 = element(t83477, 0.0); Value w_39765 = element(t83477, 1.0); Value n3_39766 = element(t83477, 2.0);
{
(void)({ const Value t83481 = p_39745; ({ const Value t83482[] = {x_39764, Value((-12.0)), w_39765, TX(4797), n3_39766, Value(3.8), TX(5182), Value(12.0)}; invoke(t83481, NM(657), SITE(54478), t83482, uint32_t(8)); }); });
(void)({ const Value t83483 = p_39745; ({ const Value t83484[] = {x_39764, Value((-12.0)), Value(8.6), TX(4799)}; invoke(t83483, NM(130), SITE(54479), t83484, uint32_t(4)); }); });
(void)({ const Value t83485 = p_39745; ({ const Value t83486[] = {x_39764, Value((-12.0)), Value(8.6), Value(0.8), TX(5183)}; invoke(t83485, NM(450), SITE(54480), t83486, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3619
Value w5822(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39101 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1];  Value p_40033 = c[0]; Value S37_40034 = c[1]; Value D9_40035 = c[2]; 
Value Y_40036 = TX(5284); Value st4_40037 = made(SHAPE(995), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t84141 = p_40033; ({ const Value t84142[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(4799), TX(5285), Value(1.4)}; invoke(t84141, NM(259), SITE(54856), t84142, uint32_t(8)); }); });
(void)({ const Value t84143 = p_40033; ({ const Value t84144[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t84145 = p_40033; ({ const Value t84146[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5286), TX(5287), TX(5288)}; invoke(t84145, NM(1040), SITE(54857), t84146, uint32_t(7)); }); }), TX(4804), Value(1.6)}; invoke(t84143, NM(259), SITE(54858), t84144, uint32_t(8)); }); });
(void)({ const Value t84147 = p_40033; ({ const Value t84148[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t84149 = p_40033; ({ const Value t84150[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5286), TX(5287), TX(5288)}; invoke(t84149, NM(1040), SITE(54859), t84150, uint32_t(7)); }); }), TX(4804), Value(1.6)}; invoke(t84147, NM(259), SITE(54860), t84148, uint32_t(8)); }); });
for (Walk t84151(listed({Value((-1.0)), Value(1.0)})); t84151.next();) { Value k_40041 = t84151.now();
{
(void)({ const Value t84152 = p_40033; ({ const Value t84153[] = {Value((num(k_40041) * 74.0)), Value(8.0), Value(53.0), TX(5251)}; invoke(t84152, NM(130), SITE(54861), t84153, uint32_t(4)); }); });
(void)({ const Value t84154 = p_40033; ({ const Value t84155[] = {Value((num(k_40041) * 74.0)), Value(8.0), Value(51.4), TX(5289), TX(5290)}; invoke(t84154, NM(196), SITE(54862), t84155, uint32_t(5)); }); });
(void)({ const Value t84156 = p_40033; ({ const Value t84157[] = {Value((num(k_40041) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5291)}; invoke(t84156, NM(450), SITE(54863), t84157, uint32_t(5)); }); });
(void)({ const Value t84158 = p_40033; ({ const Value t84159[] = {Value((num(k_40041) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_40036}; invoke(t84158, NM(450), SITE(54864), t84159, uint32_t(5)); }); });
(void)({ const Value t84160 = p_40033; ({ const Value t84161[] = {Value((num(k_40041) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_40036}; invoke(t84160, NM(450), SITE(54865), t84161, uint32_t(5)); }); });
}
}
for (Walk t84162(listed({Value((-1.0)), Value(1.0)})); t84162.next();) { Value k_40042 = t84162.now();
{
(void)({ const Value t84163 = p_40033; ({ const Value t84164[] = {Y_40036, Value(0.8), Value(((num(k_40042) * 74.0) - 27.0)), Value(8.0), Value(((num(k_40042) * 74.0) + 27.0)), Value(8.0)}; invoke(t84163, NM(92), SITE(54866), t84164, uint32_t(6)); }); });
(void)({ const Value t84165 = p_40033; ({ const Value t84166[] = {Y_40036, Value(0.8), Value((num(k_40042) * 74.0)), Value((-19.0)), Value((num(k_40042) * 74.0)), Value(35.0)}; invoke(t84165, NM(92), SITE(54867), t84166, uint32_t(6)); }); });
}
}

{ double i_40051 = 0.0;
for (; (i_40051 <= 36.0); (i_40051 = (i_40051 + 1.0))) {
(void)({ double t84169 = (90.0 + ((270.0 * i_40051) / 36.0)); bool t84170 = ({ double t84168 = (i_40051 * 250.0); less(Value(t84168), get(S37_40034, NM(278), SITE(54868)), 3); }); f5823(74.0, t84169, Value(t84170), (Jmod(i_40051, 12.0) == 0.0), clk2_39101, p_40033, Y_40036); });
} }
{ double i_40052 = 0.0;
for (; (i_40052 <= 9.0); (i_40052 = (i_40052 + 1.0))) {
{
Value g_40053 = ({ const Value t84172[] = {Value((90.0 + (i_40052 * 30.0)))}; call(clk2_39101, undefined, t84172, uint32_t(1)); });
(void)({ const Value t84173 = p_40033; ({ const Value t84174[] = {Value((i_40052 * 10.0)), Value((74.0 + (std::cos(num(g_40053)) * 35.4))), Value((8.0 + (std::sin(num(g_40053)) * 35.4))), Value((truthy(Jmod(i_40052, 3.0)) ? 7.0 : 8.6)), (({ double t84175 = (i_40052 * 1000.0); less(Value(t84175), get(S37_40034, NM(278), SITE(54869)), 3); }) ? TX(5053) : Y_40036), ({ Obj* t84176 = object(2); copyInto(t84176, st4_40037); t84176->put(NM(2399), Value(15.0)); Value{t84176}; })}; invoke(t84173, NM(2429), SITE(54870), t84174, uint32_t(6)); }); });
}
} }
(void)({ const Value t84177 = p_40033; ({ const Value t84178[] = {TX(5292), Value(74.0), Value((-5.0)), Value(5.0), Y_40036, made(SHAPE(1024), {Value(34.0)})}; invoke(t84177, NM(696), SITE(54871), t84178, uint32_t(6)); }); });
Value top2_40039 = f5695(Value(240.0), U2_39112); double n3_40040 = (num(top2_40039) / 5.0);
{ double i_40054 = 0.0;
for (; (i_40054 <= n3_40040); (i_40054 = (i_40054 + 1.0))) {
(void)({ double t84180 = ((-90.0) + ((270.0 * i_40054) / n3_40040)); f5823((-74.0), t84180, Value(0.0), ((Jmod(i_40054, (n3_40040 / 3.0)) < 0.01) || (Jmod((i_40054 * 5.0), 40.0) == 0.0)), clk2_39101, p_40033, Y_40036); });
} }
{ double i_40055 = 0.0;
for (; ({ double t84182 = i_40055; (t84182 <= (num(top2_40039) / 40.0)); }); (i_40055 = (i_40055 + 1.0))) {
{
Value g_40056 = ({ const Value t84183[] = {Value(((-90.0) + (((270.0 * i_40055) * 40.0) / num(top2_40039))))}; call(clk2_39101, undefined, t84183, uint32_t(1)); });
(void)({ const Value t84184 = p_40033; ({ const Value t84185[] = {Value((i_40055 * 40.0)), Value(((-74.0) + (std::cos(num(g_40056)) * 34.6))), Value((8.0 + (std::sin(num(g_40056)) * 34.6))), Value(8.0), Y_40036, ({ Obj* t84186 = object(2); copyInto(t84186, st4_40037); t84186->put(NM(2399), Value(18.0)); Value{t84186}; })}; invoke(t84184, NM(2429), SITE(54872), t84185, uint32_t(6)); }); });
}
} }
(void)({ const Value t84187 = p_40033; ({ const Value t84188[] = {get(U2_39112, NM(304), SITE(54873)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_40036, made(SHAPE(1024), {Value(26.0)})}; invoke(t84187, NM(696), SITE(54874), t84188, uint32_t(6)); }); });
(void)({ const Value t84189 = get(self, NM(1129), SITE(54875)); ({ const Value t84190[] = {Value(function(w5824, "", 2, {p_40033, clk2_39101, Y_40036}, 2))}; invoke(t84189, NM(12), SITE(54876), t84190, uint32_t(1)); }); });
return undefined;
}
// figs 4694
Value w5882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_40390 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_40409 = c[0]; Value px3_40410 = c[1]; Value py2_40411 = c[2]; Box* h4_40412 = box(c[3]); Value color_40413 = c[4]; Value t84976 = c[5]; if (t84976.undef()) t84976 = Value(object()); Value st4_40414 = t84976; Value t84977 = c[6]; if (t84977.undef()) t84977 = Value(0.0); Value rot_40415 = t84977; 
(void)(s2_40409 = Value(toStr(s2_40409)));
Value x_40416 = get(self, NM(0), SITE(55342)); const Value t84978 = st4_40414; needObject(t84978); Value t84979 = get(t84978, NM(32), SITE(55343)); if (t84979.undef()) t84979 = Value(0.6); Value w_40417 = t84979; Value t84980 = get(t84978, NM(89), SITE(55344)); if (t84980.undef()) t84980 = Value(0.14); Value t_40418 = t84980; Value t84981 = get(t84978, NM(313), SITE(55345)); if (t84981.undef()) t84981 = Value(1.0); Value r_40419 = t84981; Value t84982 = get(t84978, NM(2422), SITE(55346)); if (t84982.undef()) t84982 = Value(0.0); Value sl_40420 = t84982; Value t84983 = get(t84978, NM(425), SITE(55347)); if (t84983.undef()) t84983 = Value(0.24); Value gap3_40421 = t84983; Value t84984 = get(t84978, NM(696), SITE(55348)); if (t84984.undef()) t84984 = TX(678); Value cap3_40422 = t84984; Value t84985 = get(t84978, NM(2399), SITE(55349)); if (t84985.undef()) t84985 = Value(0.0); Value fit3_40423 = t84985; Value t84986 = get(t84978, NM(1207), SITE(55350)); if (t84986.undef()) t84986 = Value(0.0); Value jit_40424 = t84986; Value t84987 = get(t84978, NM(397), SITE(55351)); if (t84987.undef()) t84987 = Value(0.0); Value al_40425 = t84987;
(void)(h4_40412->v = Value(({ Value t84988 = h4_40412->v; Jmax(num(t84988), (7.0 / num(get(self, NM(88), SITE(55352))))); })));
double G14_40427 = (num(gap3_40421) * num(h4_40412->v));
double total2_40428 = (-G14_40427);
for (Walk t84989(s2_40409); t84989.next();) { Value c2_40436 = t84989.now();
(void)(total2_40428 = ({ double t84990 = total2_40428; (t84990 + (f5883(c2_40436, r_40419, w_40417, h4_40412) + G14_40427)); }));
}
double outer_40429 = ({ double t84991 = total2_40428; (t84991 + (num(t_40418) * num(h4_40412->v))); }); double sx_40430 = (truthy(fit3_40423) ? Jmin(1.0, (num(fit3_40423) / outer_40429)) : 1.0);
(void)({ const Value t84992 = x_40416; invoke(t84992, NM(54), SITE(55353), nullptr, uint32_t(0)); });
(void)({ const Value t84993 = x_40416; ({ const Value t84994[] = {px3_40410, py2_40411}; invoke(t84993, NM(120), SITE(55354), t84994, uint32_t(2)); }); });
if (truthy(rot_40415)) {
(void)({ const Value t84995 = x_40416; ({ const Value t84996[] = {rot_40415}; invoke(t84995, NM(124), SITE(55355), t84996, uint32_t(1)); }); });
}
if (truthy(sl_40420)) {
(void)({ const Value t84997 = x_40416; ({ const Value t84998[] = {Value(1.0), Value(0.0), Value((-num(sl_40420))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t84997, NM(1469), SITE(55356), t84998, uint32_t(6)); }); });
}
(void)({ const Value t84999 = x_40416; ({ const Value t85000[] = {Value(sx_40430), Value(1.0)}; invoke(t84999, NM(122), SITE(55357), t85000, uint32_t(2)); }); });
double p_40431 = (truthy(al_40425) ? (less(al_40425, Value(0.0), 1) ? ({ double t85001 = (-total2_40428); (t85001 - ((num(t_40418) * num(h4_40412->v)) / 2.0)); }) : ((num(t_40418) * num(h4_40412->v)) / 2.0)) : ((-total2_40428) / 2.0));
double p0_40432 = p_40431;
(void)({ const Value t85002 = color_40413; set(x_40416, NM(146), t85002, SITE(55358)); t85002; });
(void)({ const double t85003 = (num(t_40418) * num(h4_40412->v)); set(x_40416, NM(147), Value(t85003), SITE(55359)); t85003; });
(void)({ const Value t85004 = cap3_40422; set(x_40416, NM(126), t85004, SITE(55360)); t85004; });
(void)({ const Value t85005 = ((less(r_40419, Value(0.5), 1) || equal(cap3_40422, TX(51))) ? TX(51) : TX(1356)); set(x_40416, NM(125), t85005, SITE(55361)); t85005; });
(void)({ const double t85006 = 3.0; set(x_40416, NM(2447), Value(t85006), SITE(55362)); t85006; });
(void)({ const Value t85007 = x_40416; invoke(t85007, NM(148), SITE(55363), nullptr, uint32_t(0)); });
double ih_40433 = ({ Value t85008 = h4_40412->v; (num(t85008) * (1.0 - num(t_40418))); }); double T4_40434 = ((-ih_40433) / 2.0);
for (Walk t85009(s2_40409); t85009.next();) { Value c2_40437 = t85009.now();
{
double cw_40438 = f5883(c2_40437, r_40419, w_40417, h4_40412); double L2_40439 = ({ double t85010 = p_40431; (t85010 + ((equal(c2_40437, TX(4313)) && less(r_40419, Value(0.5), 1)) ? ((-cw_40438) * 0.12) : 0.0)); });
for (Walk t85011(({ const Value t85013 = element(G.GL_168, c2_40437); truthy(t85013) ? t85013 : Value(array()); })); t85011.next();) { const Value t85012 = listOf(t85011.now()); Value shut3_40440 = element(t85012, 0.0); Value q2_40441 = tail(t85012, 1);
{
double n3_40442 = (num(lengthOf(q2_40441, SITE(55364))) / 2.0);
(void)({ const Value t85014 = x_40416; ({ const Value t85015[] = {Value(f5884(0.0, L2_40439, q2_40441, cw_40438, jit_40424, px3_40410, h4_40412)), Value(f5885(0.0, T4_40434, q2_40441, ih_40433, jit_40424, py2_40411, h4_40412))}; invoke(t85014, NM(149), SITE(55365), t85015, uint32_t(2)); }); });
{ double i_40447 = 1.0;
for (; (i_40447 < (n3_40442 - 1.0)); (i_40447 = (i_40447 + 1.0))) {
{
if (truthy(element(G.SHARP_169, c2_40437))) {
{
(void)({ const Value t85017 = x_40416; ({ const Value t85018[] = {Value(f5884(i_40447, L2_40439, q2_40441, cw_40438, jit_40424, px3_40410, h4_40412)), Value(f5885(i_40447, T4_40434, q2_40441, ih_40433, jit_40424, py2_40411, h4_40412))}; invoke(t85017, NM(62), SITE(55366), t85018, uint32_t(2)); }); });
continue;
}
}
double a2_40448 = ({ double t85021 = ({ double t85019 = f5884(i_40447, L2_40439, q2_40441, cw_40438, jit_40424, px3_40410, h4_40412); (t85019 - f5884((i_40447 - 1.0), L2_40439, q2_40441, cw_40438, jit_40424, px3_40410, h4_40412)); }); Jhypot(t85021, ({ double t85020 = f5885(i_40447, T4_40434, q2_40441, ih_40433, jit_40424, py2_40411, h4_40412); (t85020 - f5885((i_40447 - 1.0), T4_40434, q2_40441, ih_40433, jit_40424, py2_40411, h4_40412)); })); }); double b_40449 = ({ double t85024 = ({ double t85022 = f5884((i_40447 + 1.0), L2_40439, q2_40441, cw_40438, jit_40424, px3_40410, h4_40412); (t85022 - f5884(i_40447, L2_40439, q2_40441, cw_40438, jit_40424, px3_40410, h4_40412)); }); Jhypot(t85024, ({ double t85023 = f5885((i_40447 + 1.0), T4_40434, q2_40441, ih_40433, jit_40424, py2_40411, h4_40412); (t85023 - f5885(i_40447, T4_40434, q2_40441, ih_40433, jit_40424, py2_40411, h4_40412)); })); }); bool sharp_40450 = (((equal(c2_40437, TX(5230)) && (i_40447 > 3.0)) || ((equal(c2_40437, TX(5230)) && (i_40447 == 3.0)) && less(r_40419, Value(0.5), 0))) || (equal(c2_40437, TX(5153)) && (i_40447 < 3.0)));
(void)({ const Value t85025 = x_40416; ({ const Value t85026[] = {Value(f5884(i_40447, L2_40439, q2_40441, cw_40438, jit_40424, px3_40410, h4_40412)), Value(f5885(i_40447, T4_40434, q2_40441, ih_40433, jit_40424, py2_40411, h4_40412)), Value(f5884((i_40447 + 1.0), L2_40439, q2_40441, cw_40438, jit_40424, px3_40410, h4_40412)), Value(f5885((i_40447 + 1.0), T4_40434, q2_40441, ih_40433, jit_40424, py2_40411, h4_40412)), Value((sharp_40450 ? 0.0 : (num(r_40419) * Jmin(Jmin(Jmin((cw_40438 * 0.5), (ih_40433 * 0.27)), (a2_40448 * 0.98)), (b_40449 * 0.98)))))}; invoke(t85025, NM(2448), SITE(55367), t85026, uint32_t(5)); }); });
}
} }
(void)({ const Value t85027 = x_40416; ({ const Value t85028[] = {Value(f5884((n3_40442 - 1.0), L2_40439, q2_40441, cw_40438, jit_40424, px3_40410, h4_40412)), Value(f5885((n3_40442 - 1.0), T4_40434, q2_40441, ih_40433, jit_40424, py2_40411, h4_40412))}; invoke(t85027, NM(62), SITE(55368), t85028, uint32_t(2)); }); });
if (truthy(shut3_40440)) {
(void)({ const Value t85029 = x_40416; invoke(t85029, NM(158), SITE(55369), nullptr, uint32_t(0)); });
}
}
}
(void)(p_40431 = (p_40431 + (cw_40438 + G14_40427)));
}
}
(void)({ const Value t85030 = x_40416; invoke(t85030, NM(150), SITE(55370), nullptr, uint32_t(0)); });
(void)({ Value t85032; t85032 = ({ const Value t85033 = _Pen_40390->v; const Value t85034 = get(t85033, NM(592), SITE(55371)); if (t85034.none()) goto L85031; ({ const Value t85035[] = {x_40416, s2_40409, Value((p0_40432 - ((num(t_40418) * num(h4_40412->v)) / 2.0))), Value(((-num(h4_40412->v)) / 2.0)), Value(outer_40429), h4_40412->v}; call(t85034, t85033, t85035, uint32_t(6)); }); }); L85031: t85032; });
(void)({ const Value t85036 = x_40416; invoke(t85036, NM(61), SITE(55372), nullptr, uint32_t(0)); });
return Value((outer_40429 * sx_40430));
}
// live 5302
Value w5944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40824 = c[0]; Value S37_40825 = c[1]; Value D9_40826 = c[2]; Value v_40827 = c[3]; 
double lit6_40828 = (({ Value t85792 = get(v_40827, NM(28), SITE(55877)); (num(t85792) / num(get(S37_40825, NM(412), SITE(55878)))); }) * 22.0);
(void)({ const Value t85793 = self; ({ const Value t85794[] = {p_40824, S37_40825, Value(function(w5945, "", 2, {Value(lit6_40828), S37_40825, v_40827}, 2))}; invoke(t85793, NM(918), SITE(55879), t85794, uint32_t(3)); }); });
(void)({ const Value t85795 = p_40824; ({ const Value t85796[] = {Value(0.0), Value(50.0), ({ const Value t85797 = p_40824; ({ const Value t85798[] = {S37_40825, get(v_40827, NM(28), SITE(55880))}; invoke(t85797, NM(1361), SITE(55881), t85798, uint32_t(2)); }); }), TX(4340), Value(129.0), Value(5.0), TX(5453), Value(0.0), made(SHAPE(98), {Value(101.0)})}; invoke(t85795, NM(657), SITE(55882), t85796, uint32_t(9)); }); });
(void)({ const Value t85799 = p_40824; ({ const Value t85800[] = {get(v_40827, NM(57), SITE(55883)), Value(1.0), Value(4.0), Value(56.0), ({ const Value t85801 = v_40827; ({ const Value t85802[] = {TX(4827), TX(5458)}; invoke(t85801, NM(365), SITE(55884), t85802, uint32_t(2)); }); }), made(SHAPE(1065), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(66.0)})}; invoke(t85799, NM(2429), SITE(55885), t85800, uint32_t(6)); }); });
(void)({ const Value t85803 = p_40824; ({ const Value t85804[] = {get(v_40827, NM(876), SITE(55886)), Value(0.0), Value(75.0), Value(22.0), TX(5168), ({ Obj* t85805 = object(3); copyInto(t85805, G.SQUARE_189); t85805->put(NM(2422), Value(0.16)); t85805->put(NM(2399), Value(70.0)); Value{t85805}; })}; invoke(t85803, NM(2429), SITE(55887), t85804, uint32_t(6)); }); });
(void)({ const Value t85806 = p_40824; ({ const Value t85807[] = {get(v_40827, NM(2438), SITE(55888)), Value(62.0), Value(79.0), Value(8.6), TX(5456), made(SHAPE(1066), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t85806, NM(60), SITE(55889), t85807, uint32_t(6)); }); });
(void)({ const Value t85808 = p_40824; ({ const Value t85809[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5459)}; invoke(t85808, NM(391), SITE(55890), t85809, uint32_t(5)); }); });
(void)({ const Value t85810 = p_40824; ({ const Value t85811[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t85812[] = {({ const Value t85813[] = {get(v_40827, NM(89), SITE(55891))}; call(G.oilT_175, undefined, t85813, uint32_t(1)); })}; call(G.clamp3_164, undefined, t85812, uint32_t(1)); })))), Value(5.0), TX(5460)}; invoke(t85810, NM(391), SITE(55892), t85811, uint32_t(5)); }); });
return undefined;
}
// back 5578
Value w5962(const Call& c) { Globals& G = *now_; (void)c;     Value p_40939 = c[0]; Value S37_40940 = c[1]; 
(void)({ const Value t86216 = p_40939; ({ const Value t86217[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(5554), TX(5555), Value(1.4)}; invoke(t86216, NM(402), SITE(56130), t86217, uint32_t(5)); }); });
for (Walk t86218(listed({Value((-1.0)), Value(1.0)})); t86218.next();) { Value m3_40941 = t86218.now();
{
(void)({ const Value t86219 = p_40939; ({ const Value t86220[] = {Value((num(m3_40941) * 84.0)), Value(40.0), Value(50.0), ({ const Value t86221 = p_40939; ({ const Value t86222[] = {Value((num(m3_40941) * 84.0)), Value(40.0), Value(50.0)}; invoke(t86221, NM(1025), SITE(56131), t86222, uint32_t(3)); }); })}; invoke(t86219, NM(130), SITE(56132), t86220, uint32_t(4)); }); });
(void)({ const Value t86223 = p_40939; ({ const Value t86224[] = {Value((num(m3_40941) * 84.0)), Value(40.0), Value(46.0), TX(5556)}; invoke(t86223, NM(130), SITE(56133), t86224, uint32_t(4)); }); });
{ double i_40942 = 0.0;
for (; (i_40942 <= 8.0); (i_40942 = (i_40942 + 1.0))) {
{
Value a2_40943 = ({ const Value t86226[] = {Value((less(m3_40941, Value(0.0), 1) ? (28.0 + (i_40942 * 16.5)) : (332.0 - (i_40942 * 16.5))))}; call(G.clk_165, undefined, t86226, uint32_t(1)); }); double c2_40944 = std::cos(num(a2_40943)); double s2_40945 = std::sin(num(a2_40943));
(void)({ const Value t86227 = p_40939; ({ const Value t86228[] = {TX(5236), Value((truthy(Jmod(i_40942, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_40941) * 84.0) + (c2_40944 * 43.0))), Value((40.0 + (s2_40945 * 43.0))), Value(({ double t86229 = (num(m3_40941) * 84.0); (t86229 + (c2_40944 * (truthy(Jmod(i_40942, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_40945 * (truthy(Jmod(i_40942, 2.0)) ? 38.0 : 35.0))))}; invoke(t86227, NM(92), SITE(56134), t86228, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t86230 = p_40939; ({ const Value t86231[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t86232 = p_40939; ({ const Value t86233[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t86232, NM(1025), SITE(56135), t86233, uint32_t(3)); }); })}; invoke(t86230, NM(130), SITE(56136), t86231, uint32_t(4)); }); });
(void)({ const Value t86234 = p_40939; ({ const Value t86235[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(5557)}; invoke(t86234, NM(130), SITE(56137), t86235, uint32_t(4)); }); });
(void)({ const Value t86236 = p_40939; ({ const Value t86237[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(5558), TX(5556)}; invoke(t86236, NM(196), SITE(56138), t86237, uint32_t(5)); }); });
(void)({ const Value t86238 = p_40939; ({ const Value t86239[] = {S37_40940, get(S37_40940, NM(278), SITE(56139)), get(S37_40940, NM(412), SITE(56140)), Value(80.0), Value(6.0), TX(5559)}; invoke(t86238, NM(878), SITE(56141), t86239, uint32_t(6)); }); });
(void)({ const Value t86240 = p_40939; ({ const Value t86241[] = {S37_40940, Value(83.0), made(SHAPE(1023), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(5560), TX(5560), TX(5561)})})}; invoke(t86240, NM(2430), SITE(56142), t86241, uint32_t(3)); }); });
(void)({ const Value t86242 = p_40939; ({ const Value t86243[] = {S37_40940, Value(58.0), Value(15.0), TX(5560), made(SHAPE(1021), {({ Obj* t86244 = object(3); copyInto(t86244, G.SANS_186); t86244->put(NM(89), Value(0.16)); t86244->put(NM(2422), Value(0.14)); Value{t86244}; }), TX(4849)})}; invoke(t86242, NM(2431), SITE(56143), t86243, uint32_t(5)); }); });
(void)({ const Value t86245 = p_40939; ({ const Value t86246[] = {add(add(TX(5514), get(S37_40940, NM(2432), SITE(56144))), TX(4702)), Value(0.0), Value(22.0), Value(8.0), TX(5562), made(SHAPE(956), {Value(1.0)})}; invoke(t86245, NM(696), SITE(56145), t86246, uint32_t(6)); }); });
(void)({ const Value t86247 = p_40939; ({ const Value t86248[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(5563), TX(5564)}; invoke(t86247, NM(259), SITE(56146), t86248, uint32_t(7)); }); });
return undefined;
}
// live 5810
Value w5978(const Call& c) { (void)c; Value self = c.self;    Value p_41028 = c[0]; Value S37_41029 = c[1]; Value D9_41030 = c[2]; Value v_41031 = c[3]; 
(void)({ const Value t86606 = TX(5623); set(get(p_41028, NM(0), SITE(56375)), NM(49), t86606, SITE(56376)); t86606; });
{ double i_41032 = 0.0;
for (; (i_41032 < 40.0); (i_41032 = (i_41032 + 1.0))) {
if (truthy(({ const Value t86608 = v_41031; ({ const Value t86609[] = {Value(({ double t86610 = ((i_41032 + 0.5) / 40.0); (t86610 * num(get(S37_41029, NM(412), SITE(56377)))); }))}; invoke(t86608, NM(351), SITE(56378), t86609, uint32_t(1)); }); }))) {
{
Value u_41033 = ({ const Value t86611 = self; ({ const Value t86612[] = {Value((i_41032 / 40.0))}; invoke(t86611, NM(104), SITE(56379), t86612, uint32_t(1)); }); });
(void)({ const Value t86613 = get(p_41028, NM(0), SITE(56380)); ({ const Value t86614[] = {({ const Value t86615 = self; ({ const Value t86616[] = {Value((i_41032 / 40.0))}; invoke(t86615, NM(300), SITE(56381), t86616, uint32_t(1)); }); }), add(Value(10.0), u_41033), Value(3.4), Value((36.0 - num(u_41033)))}; invoke(t86613, NM(73), SITE(56382), t86614, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t86617 = p_41028; ({ const Value t86618[] = {get(v_41031, NM(57), SITE(56383)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t86619 = v_41031; ({ const Value t86620[] = {TX(5623), TX(5624)}; invoke(t86619, NM(365), SITE(56384), t86620, uint32_t(2)); }); }), TX(5625), made(SHAPE(1024), {Value(20.0)})}; invoke(t86617, NM(2437), SITE(56385), t86618, uint32_t(7)); }); });
(void)({ const Value t86621 = p_41028; ({ const Value t86622[] = {get(v_41031, NM(876), SITE(56386)), Value(4.0), Value((-32.0)), Value(24.0), TX(5623), TX(5625), made(SHAPE(1025), {Value(3.0), Value(50.0)})}; invoke(t86621, NM(2437), SITE(56387), t86622, uint32_t(7)); }); });
return undefined;
}
// function 5966
Value w5993(const Call& c) { (void)c;     Value q2_41100 = c[0]; Value i_41101 = c[1]; 
return add(q2_41100, Value((truthy(double(i32(num(i_41101)) & i32(1.0))) ? 3.0 : 2.0)));
}
// function 6521
Value w6042(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41340 = c.fn->held_()[0]; const Value S37_41338 = c.fn->held_()[1]; const Value p_41337 = c.fn->held_()[2];  Value i_41342 = c[0]; Value f4_41343 = c[1]; 
if (truthy(({ const Value t87616 = v_41340; ({ const Value t87617[] = {Value((num(f4_41343) * num(get(S37_41338, NM(412), SITE(57013)))))}; invoke(t87616, NM(351), SITE(57014), t87617, uint32_t(1)); }); }))) {
(void)({ const Value t87618 = self; ({ const Value t87619[] = {p_41337, f4_41343, (({ double t87620 = (num(f4_41343) * num(get(S37_41338, NM(412), SITE(57015)))); less(Value(t87620), get(S37_41338, NM(278), SITE(57016)), 3); }) ? TX(5803) : TX(5811))}; invoke(t87618, NM(1546), SITE(57017), t87619, uint32_t(3)); }); });
}
return undefined;
}
// cough 7713
Value w6173(const Call& c) { Globals& G = *now_; (void)c;     Value t_41845 = c[0]; 
double j_41846 = ({ Value t88861 = ({ const Value t88859[] = {Value(0.0), ({ const Value t88860[] = {Value((num(t_41845) * 11.0))}; call(G.sin_238, undefined, t88860, uint32_t(1)); })}; call(G.max_241, undefined, t88859, uint32_t(2)); }); (num(t88861) * ((Jmod(num(t_41845), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1102), {Value((0.12 + (0.16 * j_41846))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_41846))});
}
// sneeze 7717
Value w6174(const Call& c) { Globals& G = *now_; (void)c;     Value t_41847 = c[0]; 
Value a2_41848 = ({ const Value t88862[] = {t_41847, Value(0.1), Value(0.9)}; call(G.ease2_248, undefined, t88862, uint32_t(3)); }); double j_41849 = ({ Value t88865 = ({ const Value t88863[] = {t_41847, Value(1.0), Value(1.12)}; call(G.ease2_248, undefined, t88863, uint32_t(3)); }); (num(t88865) * (1.0 - num(({ const Value t88864[] = {t_41847, Value(1.3), Value(1.9)}; call(G.ease2_248, undefined, t88864, uint32_t(3)); })))); });
return made(SHAPE(1102), {Value(((((-0.12) * num(a2_41848)) * (1.0 - j_41849)) + (0.5 * j_41849))), ({ const Value t88866[] = {G.D_251, listed({Value(0.13), Value(0.1)}), a2_41848}; call(G.mid2_250, undefined, t88866, uint32_t(3)); }), G.E_252, Value(((((-0.35) * num(a2_41848)) * (1.0 - j_41849)) + (0.5 * j_41849)))});
}
// fill 7829
Value w6231(const Call& c) { Globals& G = *now_; (void)c;     Value t_41919 = c[0]; 
return made(SHAPE(1128), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t88989[] = {Value((num(t_41919) * 0.5))}; call(G.sin_238, undefined, t88989, uint32_t(1)); }))))});
}
// go 8796
Value w6291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t89112 = 3.4; set(self, NM(283), Value(t89112), SITE(57992)); t89112; });
(void)({ const double t89113 = 1.5; set(self, NM(133), Value(t89113), SITE(57993)); t89113; });
(void)({ const double t89114 = 0.0; set(self, NM(89), Value(t89114), SITE(57994)); t89114; });
(void)({ const Value t89115 = null; set(self, NM(99), t89115, SITE(57995)); t89115; });
(void)({ const double t89116 = 0.0; set(self, NM(84), Value(t89116), SITE(57996)); t89116; });
return undefined;
}
// warm 8973
Value w6307(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm12_3895;
}
// run 10079
Value w6342(const Call& c) { (void)c;     Value K_42155 = c[0]; Value way2_42156 = c[1]; Value v_42157 = c[2]; Value ph_42158 = c[3]; Value dir_42159 = c[4]; 
return Value((num(dir_42159) * ({ double t89333 = Jmod(num(add(Value(Jmod(({ double t89332 = (num(get(K_42155, NM(90), SITE(58113))) * num(v_42157)); (t89332 + (num(ph_42158) * num(way2_42156))); }), num(way2_42156))), way2_42156)), num(way2_42156)); (t89333 - (num(way2_42156) / 2.0)); })));
}
// function 11002
Value w6412(const Call& c) { (void)c;     Value q2_42617 = c[0]; 
return Value((truthy(get(q2_42617, NM(2471), SITE(58955))) ? 1.0 : 0.0));
}
// clock 11290
Value w6434(const Call& c) { (void)c;     Value P14_42736 = c[0]; Value a2_42737 = c[1]; Value b_42738 = c[2]; Value r_42739 = c[3]; 
(void)({ const Value t90612 = P14_42736; ({ const Value t90613[] = {a2_42737, b_42738, r_42739, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t90612, NM(130), SITE(59052), t90613, uint32_t(4)); }); });
(void)({ const Value t90614 = P14_42736; ({ const Value t90615[] = {listed({listed({listed({a2_42737, b_42738}), listed({a2_42737, add(b_42738, Value((num(r_42739) * 0.7)))})}), listed({listed({a2_42737, b_42738}), listed({add(a2_42737, Value((num(r_42739) * 0.5))), add(b_42738, Value((num(r_42739) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t90614, NM(372), SITE(59053), t90615, uint32_t(3)); }); });
return undefined;
}
// function 14091
Value w6631(const Call& c) { (void)c;   const Value a2_44001 = c.fn->held_()[0];  const Value t94389 = listOf(c[0]); Value x_44015 = element(t94389, 0.0); Value b_44016 = element(t94389, 1.0); 
return listed({add(a2_44001, Value(((num(x_44015) - num(a2_44001)) * 0.35))), b_44016});
}
// species 17559
Value w6901(const Call& c) { (void)c;     Value r_45751 = c[0]; 
return (less(r_45751, Value(0.7), 0) ? listed({TX(51), Value(7.0), Value(13.0)}) : listed({TX(236), Value(1.5), Value(3.0)}));
}
// lorry 19024
Value w6942(const Call& c) { Globals& G = *now_; (void)c;     Value r_45843 = c[0]; 
return listed({G.CAB_608, element(G.TRAILER_615, r_45843)});
}
// step 19692
Value w6971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_45918 = c[0]; Value s2_45919 = c[1]; Value v_45920 = c[2]; Value here3_45921 = c[3]; const Value t99323 = c[4]; needObject(t99323); Value off3_45922 = get(t99323, NM(829), SITE(64675)); Value special_45923 = get(t99323, NM(1375), SITE(64676)); Value odd3_45924 = get(t99323, NM(2499), SITE(64677)); Value idler_45925 = get(t99323, NM(2500), SITE(64678)); 
const Value t99324 = self; needObject(t99324); Value Q_45926 = get(t99324, NM(1129), SITE(64679)); Value T4_45927 = get(t99324, NM(807), SITE(64680)); Value t_45928 = get(T4_45927, NM(90), SITE(64681)); double kmh_45929 = (num(v_45920) * 3.6); double me_45930 = (num(get(T4_45927, NM(11), SITE(64682))) / 2.0);
(void)({ const double t99326 = Jmax(0.0, ({ Value t99325 = get(self, NM(1874), SITE(64683)); (num(t99325) - (num(dt_45918) / 13.0)); })); set(self, NM(1874), Value(t99326), SITE(64684)); t99326; });
(void)({ const double t99328 = Jmax(0.0, ({ Value t99327 = get(self, NM(2051), SITE(64685)); (num(t99327) - (num(dt_45918) / 9.0)); })); set(self, NM(2051), Value(t99328), SITE(64686)); t99328; });
{ double i_45935 = (num(lengthOf(get(self, NM(1837), SITE(64687)), SITE(64688))) - 1.0);
for (; (i_45935 >= 0.0); (i_45935 = (i_45935 - 1.0))) {
{
Value q2_45936 = ({ Value t99330 = get(self, NM(1837), SITE(64689)); element(t99330, i_45935); });
if ((({ const Value t99331 = q2_45936; const Value t99333 = get(t99331, NM(89), SITE(64690)); const double t99334 = (num(t99333) - num(dt_45918)); set(t99331, NM(89), Value(t99334), SITE(64691)); t99334; }) <= 0.0)) {
{
(void)({ const Value t99335 = get(self, NM(1837), SITE(64692)); ({ const Value t99336[] = {Value(i_45935), Value(1.0)}; invoke(t99335, NM(87), SITE(64693), t99336, uint32_t(2)); }); });
if (truthy(({ const Value t99337 = get(T4_45927, NM(330), SITE(64694)); ({ const Value t99338[] = {get(q2_45936, NM(133), SITE(64695))}; invoke(t99337, NM(401), SITE(64696), t99338, uint32_t(1)); }); }))) {
(void)({ const Value t99339 = q2_45936; ({ const Value t99340[] = {get(q2_45936, NM(133), SITE(64697))}; invoke(t99339, NM(899), SITE(64698), t99340, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t99342 = self; Value t99341 = get(t99342, NM(2497), SITE(64699)); if (t99341.none()) { t99341 = Value(({ Value t99346 = ({ const Value t99343 = self; invoke(t99343, NM(1282), SITE(64701), nullptr, uint32_t(0)); }); (num(t99346) * num(({ const Value t99344 = self; ({ const Value t99345[] = {get(Q_45926, NM(876), SITE(64702))}; invoke(t99344, NM(831), SITE(64703), t99345, uint32_t(1)); }); }))); })); set(t99342, NM(2497), t99341, SITE(64700)); } t99341; });
(void)({ const Value t99348 = self; Value t99347 = get(t99348, NM(2496), SITE(64704)); if (t99347.none()) { t99347 = Value(({ Value t99352 = ({ const Value t99349 = self; invoke(t99349, NM(1282), SITE(64706), nullptr, uint32_t(0)); }); (num(t99352) * num(({ const Value t99350 = self; ({ const Value t99351[] = {get(Q_45926, NM(2501), SITE(64707))}; invoke(t99350, NM(831), SITE(64708), t99351, uint32_t(1)); }); }))); })); set(t99348, NM(2496), t99347, SITE(64705)); } t99347; });
(void)({ const Value t99354 = self; Value t99353 = get(t99354, NM(2495), SITE(64709)); if (t99353.none()) { t99353 = Value(0.0); set(t99354, NM(2495), t99353, SITE(64710)); } t99353; });
(void)({ const Value t99355 = self; const Value t99357 = get(t99355, NM(2495), SITE(64711)); const double t99358 = (num(t99357) - num(dt_45918)); set(t99355, NM(2495), Value(t99358), SITE(64712)); t99358; });
bool fast_45931 = ((less(Value(kmh_45929), get(get(Q_45926, NM(876), SITE(64713)), NM(2502), SITE(64714)), 1) && !truthy(off3_45922)) && !equal(get(here3_45921, NM(584), SITE(64715)), Value(0.0)));
if (fast_45931) {
(void)({ const Value t99359 = self; const Value t99361 = get(t99359, NM(2497), SITE(64716)); const double t99362 = (num(t99361) - num(dt_45918)); set(t99359, NM(2497), Value(t99362), SITE(64717)); t99362; });
}
Value known4_45932 = ({ const Value t99365 = ({ const Value t99364 = ({ const Value t99363 = special_45923; !truthy(t99363) ? t99363 : Value((kmh_45929 > 25.0)); }); !truthy(t99364) ? t99364 : Value((kmh_45929 < 190.0)); }); !truthy(t99365) ? t99365 : Value(!truthy(off3_45922)); });
if (truthy(known4_45932)) {
(void)({ const Value t99366 = self; const Value t99368 = get(t99366, NM(2496), SITE(64718)); const double t99369 = (num(t99368) - num(dt_45918)); set(t99366, NM(2496), Value(t99369), SITE(64719)); t99369; });
}
Value tear_45933 = ({ const Value t99372 = ({ const Value t99371 = ({ const Value t99370 = get(here3_45921, NM(290), SITE(64720)); !truthy(t99370) ? t99370 : Value(!truthy(off3_45922)); }); !truthy(t99371) ? t99371 : Value(less(get(here3_45921, NM(584), SITE(64721)), Value(0.0), 1)); }); !truthy(t99372) ? t99372 : Value((kmh_45929 > Jmax(75.0, (1.5 * num(get(here3_45921, NM(584), SITE(64722))))))); });
(void)({ const Value t99374 = self; Value t99373 = get(t99374, NM(2503), SITE(64723)); if (t99373.none()) { t99373 = Value((2.0 + (3.0 * num(({ const Value t99375 = self; invoke(t99375, NM(1282), SITE(64725), nullptr, uint32_t(0)); }))))); set(t99374, NM(2503), t99373, SITE(64724)); } t99373; });
if (truthy(tear_45933)) {
(void)({ const Value t99376 = self; const Value t99378 = get(t99376, NM(2503), SITE(64726)); const double t99379 = (num(t99378) - num(dt_45918)); set(t99376, NM(2503), Value(t99379), SITE(64727)); t99379; });
}
Value way2_45934 = ({ const Value t99381 = self; Value t99380 = get(t99381, NM(1212), SITE(64728)); if (t99380.none()) { t99380 = ({ const Value t99382[] = {get(get(Q_45926, NM(876), SITE(64730)), NM(2498), SITE(64731)), ({ const Value t99383 = self; invoke(t99383, NM(1282), SITE(64732), nullptr, uint32_t(0)); })}; call(G.pickWay_646, undefined, t99382, uint32_t(2)); }); set(t99381, NM(1212), t99380, SITE(64729)); } t99380; });
for (Walk t99384(get(T4_45927, NM(330), SITE(64733))); t99384.next();) { Value o_45937 = t99384.now();
{
if (truthy(({ const Value t99385 = get(o_45937, NM(636), SITE(64734)); truthy(t99385) ? t99385 : get(o_45937, NM(679), SITE(64735)); }))) {
continue;
}
double d_45938 = (num(get(o_45937, NM(283), SITE(64736))) - num(s2_45919)); double rel_45939 = (({ Value t99386 = get(o_45937, NM(321), SITE(64737)); (num(t99386) * num(get(o_45937, NM(121), SITE(64738)))); }) - num(v_45920)); double ttc_45940 = (((rel_45939 * d_45938) < 0.0) ? ((-d_45938) / rel_45939) : 99.0); Value was_45941 = ({ const Value t99387 = get(o_45937, NM(2504), SITE(64739)); !t99387.none() ? t99387 : Value(99.0); });
(void)({ const double t99388 = ttc_45940; set(o_45937, NM(2504), Value(t99388), SITE(64740)); t99388; });
if (truthy(({ const Value t99392 = ({ const Value t99389 = get(T4_45927, NM(2505), SITE(64741)); !truthy(t99389) ? t99389 : Value(less(v_45920, Value(3.0), 1)); }); !truthy(t99392) ? t99392 : Value(!truthy(({ const Value t99390 = G.SILENT_637; ({ const Value t99391[] = {get(o_45937, NM(88), SITE(64742))}; invoke(t99390, NM(10), SITE(64743), t99391, uint32_t(1)); }); }))); }))) {
{
bool first3_45943 = ((({ Value t99393 = get(o_45937, NM(2053), SITE(64744)); equal(t99393, ({ 0.0; undefined; })); }) && (ttc_45940 < 1.7)) && (less(get(o_45937, NM(121), SITE(64745)), Value(0.0), 0) ? (d_45938 > 0.0) : (d_45938 < 0.0)));
if ((first3_45943 || (((less(get(o_45937, NM(121), SITE(64746)), Value(0.0), 1) && (d_45938 < (-4.0))) && (d_45938 > ((-30.0) - (num(v_45920) * 0.5)))) && (({ const double t99396 = (num(({ const Value t99395 = get(o_45937, NM(2053), SITE(64747)); !t99395.none() ? t99395 : Value((0.4 + (2.0 * num(({ const Value t99394 = self; invoke(t99394, NM(1282), SITE(64748), nullptr, uint32_t(0)); }))))); })) - num(dt_45918)); set(o_45937, NM(2053), Value(t99396), SITE(64749)); t99396; }) < 0.0)))) {
{
(void)({ const double t99398 = (9.0 + (22.0 * num(({ const Value t99397 = self; invoke(t99397, NM(1282), SITE(64750), nullptr, uint32_t(0)); })))); set(o_45937, NM(2053), Value(t99398), SITE(64751)); t99398; });
(void)({ const Value t99399 = self; ({ const Value t99400[] = {o_45937, Value(true)}; invoke(t99399, NM(852), SITE(64752), t99400, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t99401 = off3_45922; truthy(t99401) ? t99401 : Value(less(t_45928, get(self, NM(1971), SITE(64753)), 0)); }))) {
continue;
}

if (truthy(({ const Value t99405 = ({ const Value t99403 = ({ const Value t99402 = tear_45933; !truthy(t99402) ? t99402 : Value(less(get(self, NM(2503), SITE(64754)), Value(0.0), 0)); }); !truthy(t99403) ? t99403 : Value(f6972(element(G.LEAD3_647, way2_45934), was_45941, ttc_45940)); }); !truthy(t99405) ? t99405 : Value((less(get(o_45937, NM(121), SITE(64755)), Value(0.0), 0) || less(({ const Value t99404 = self; invoke(t99404, NM(1282), SITE(64756), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t99406 = self; ({ const Value t99407[] = {o_45937, ({ const Value t99408 = self; ({ const Value t99409[] = {way2_45934}; invoke(t99408, NM(1294), SITE(64757), t99409, uint32_t(1)); }); }), TX(253)}; invoke(t99406, NM(2494), SITE(64758), t99407, uint32_t(3)); }); }))) {
{
(void)({ const double t99413 = ({ double t99412 = (4.0 + (9.0 * num(({ const Value t99410 = self; invoke(t99410, NM(1282), SITE(64759), nullptr, uint32_t(0)); })))); (t99412 * num(({ const Value t99411[] = {Value((90.0 / kmh_45929)), Value(0.5), Value(1.2)}; call(G.clamp_24, undefined, t99411, uint32_t(3)); }))); }); set(self, NM(2503), Value(t99413), SITE(64760)); t99413; });
(void)({ const Value t99414 = null; set(self, NM(1212), t99414, SITE(64761)); t99414; });
(void)({ const Value t99415 = add(t_45928, Value(2.5)); set(self, NM(1971), t99415, SITE(64762)); t99415; });
return undefined;
}
}
}
}
if (((((fast_45931 && less(get(self, NM(2497), SITE(64763)), Value(0.0), 0)) && f6972(element(G.LEAD3_647, way2_45934), was_45941, ttc_45940)) && (less(get(o_45937, NM(121), SITE(64764)), Value(0.0), 0) || less(({ const Value t99416 = self; invoke(t99416, NM(1282), SITE(64765), nullptr, uint32_t(0)); }), Value(0.3), 0))) && !truthy(get(here3_45921, NM(290), SITE(64766))))) {
{
if (truthy(({ const Value t99417 = self; ({ const Value t99418[] = {o_45937, way2_45934, TX(4697)}; invoke(t99417, NM(2494), SITE(64767), t99418, uint32_t(3)); }); }))) {
{
(void)({ const Value t99421 = ({ const Value t99419 = self; ({ const Value t99420[] = {get(Q_45926, NM(876), SITE(64768))}; invoke(t99419, NM(831), SITE(64769), t99420, uint32_t(1)); }); }); set(self, NM(2497), t99421, SITE(64770)); t99421; });
(void)({ const Value t99422 = null; set(self, NM(1212), t99422, SITE(64771)); t99422; });
(void)({ const Value t99423 = add(t_45928, Value(20.0)); set(self, NM(1971), t99423, SITE(64772)); t99423; });
return undefined;
}
}
}
}
if ((((((((less(get(self, NM(2495), SITE(64773)), Value(0.0), 0) && !fast_45931) && !equal(get(here3_45921, NM(584), SITE(64774)), Value(0.0))) && less(get(o_45937, NM(121), SITE(64775)), Value(0.0), 1)) && ((-rel_45939) > 30.0)) && (std::fabs(num(({ const Value t99424 = self; ({ const Value t99425[] = {o_45937}; invoke(t99424, NM(301), SITE(64776), t99425, uint32_t(1)); }); }))) < 4.0)) && f6972(Value(0.12), was_45941, ttc_45940)) && ({ Value t99427 = ({ const Value t99426 = self; invoke(t99426, NM(1282), SITE(64777), nullptr, uint32_t(0)); }); less(t99427, get(get(Q_45926, NM(811), SITE(64778)), NM(925), SITE(64779)), 0); }))) {
{
if (truthy(({ const Value t99428 = self; ({ const Value t99429[] = {o_45937, ({ const Value t99430[] = {({ const Value t99431 = get(get(Q_45926, NM(811), SITE(64780)), NM(2498), SITE(64781)); truthy(t99431) ? t99431 : get(Q_45926, NM(2498), SITE(64782)); }), ({ const Value t99432 = self; invoke(t99432, NM(1282), SITE(64783), nullptr, uint32_t(0)); })}; call(G.pickWay_646, undefined, t99430, uint32_t(2)); }), TX(4585)}; invoke(t99428, NM(2494), SITE(64784), t99429, uint32_t(3)); }); }))) {
{
(void)({ const Value t99435 = ({ const Value t99433 = self; ({ const Value t99434[] = {get(Q_45926, NM(811), SITE(64785))}; invoke(t99433, NM(831), SITE(64786), t99434, uint32_t(1)); }); }); set(self, NM(2495), t99435, SITE(64787)); t99435; });
(void)({ const Value t99436 = add(t_45928, Value(12.0)); set(self, NM(1971), t99436, SITE(64788)); t99436; });
return undefined;
}
}
}
}
if (truthy(({ const Value t99440 = ({ const Value t99438 = ({ const Value t99437 = known4_45932; !truthy(t99437) ? t99437 : Value(less(get(self, NM(2496), SITE(64789)), Value(0.0), 0)); }); !truthy(t99438) ? t99438 : Value(f6972(Value(0.7), was_45941, ttc_45940)); }); !truthy(t99440) ? t99440 : Value(less(({ const Value t99439 = self; invoke(t99439, NM(1282), SITE(64790), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t99441 = self; ({ const Value t99442[] = {o_45937, Value((less(({ const Value t99443 = self; invoke(t99443, NM(1282), SITE(64791), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_644 : G.TAP_641)), TX(6153)}; invoke(t99441, NM(2494), SITE(64792), t99442, uint32_t(3)); }); }))) {
{
if (less(({ const Value t99444 = self; invoke(t99444, NM(1282), SITE(64793), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t99445 = 0.8; set(o_45937, NM(351), Value(t99445), SITE(64794)); t99445; });
}
(void)({ const Value t99448 = ({ const Value t99446 = self; ({ const Value t99447[] = {get(Q_45926, NM(2501), SITE(64795))}; invoke(t99446, NM(831), SITE(64796), t99447, uint32_t(1)); }); }); set(self, NM(2496), t99448, SITE(64797)); t99448; });
(void)({ const Value t99449 = add(t_45928, Value(20.0)); set(self, NM(1971), t99449, SITE(64798)); t99449; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// same 20606
Value w7055(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_46310 = c[0]; Value b_46311 = c[1]; Value limit_46312 = c[2]; 
{ Value x_46313 = a2_46310;
for (; less(x_46313, b_46311, 0); (void)(x_46313 = add(x_46313, Value(40.0)))) {
if (!equal(get(({ const Value t100441 = get(get(self, NM(807), SITE(65891)), NM(1212), SITE(65892)); ({ const Value t100442[] = {x_46313}; invoke(t100441, NM(6), SITE(65893), t100442, uint32_t(1)); }); }), NM(584), SITE(65894)), limit_46312)) {
return Value(false);
}
} }
return Value(true);
}
// isMassif 22649
Value w7195(const Call& c) { (void)c;     Value land_47264 = c[0]; Value z_47265 = c[1]; 
return ({ Value t103284; t103284 = element(({ const Value t103285 = get(land_47264, NM(703), SITE(69142)); if (t103285.none()) goto L103283; get(t103285, NM(704), SITE(69143)); }), z_47265); L103283: t103284; });
}
// function 24825
Value w7224(const Call& c) { Globals& G = *now_; (void)c;   const Value b_47410 = c.fn->held_()[0]; const Value k_47411 = c.fn->held_()[1];  Value p_47412 = c[0]; Value i_47413 = c[1]; 
return listed({({ const Value t103516[] = {element(p_47412, 0.0), element(element(b_47410, i_47413), 0.0), k_47411}; call(G.mix_25, undefined, t103516, uint32_t(3)); }), ({ const Value t103517[] = {element(p_47412, 1.0), element(element(b_47410, i_47413), 1.0), k_47411}; call(G.mix_25, undefined, t103517, uint32_t(3)); })});
}
// cell 26049
Value w7265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_47589 = c[0]; Value side7_47590 = c[1]; 
return ({ const Value t103839[] = {({ Value t103840 = get(self, NM(96), SITE(69478)); element(t103840, (less(side7_47590, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_47589, Value(function(w7266, "", 0, {n3_47589, side7_47590, self}, 2))}; call(G.keep_829, undefined, t103839, uint32_t(3)); });
}
// r 26168
Value w7292(const Call& c) { Globals& G = *now_; (void)c;   const Value w_47693 = c.fn->held_()[0]; const double id_47711 = num(c.fn->held_()[1]);  Value n4_47714 = c[0]; 
return ({ const Value t104103[] = {get(w_47693, NM(296), SITE(69648)), add(Value(964.0), n4_47714), Value(id_47711)}; call(G.hash_28, undefined, t104103, uint32_t(3)); });
}
// function 26490
Value w7333(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G14_47832 = c.fn->held_()[0];  Value x_47836 = c[0]; 
return Value((((less(x_47836, Value((num(element(G14_47832, 0.0)) - 0.3)), 0) || less(x_47836, add(element(G14_47832, 1.0), Value(0.3)), 1)) && less(x_47836, add(get(get(self, NM(2072), SITE(69836)), NM(80), SITE(69837)), Value(0.2)), 1)) && less(x_47836, Value((num(get(get(self, NM(2072), SITE(69838)), NM(343), SITE(69839))) - 0.2)), 0)));
}
// function 27419
Value w7400(const Call& c) { (void)c;   const Value lane3_48028 = c.fn->held_()[0]; const Value us_48034 = c.fn->held_()[1]; const Value ahead2_48030 = c.fn->held_()[2];  Value q2_48048 = c[0]; 
return (equal(lane3_48028, TX(6196)) ? Value(true) : ({ const bool t105248 = (less(q2_48048, add(us_48034, Value(1.0)), 2) && !(equal(q2_48048, us_48034) && less(us_48034, Value(0.0), 1))); t105248 ? Value(t105248) : ahead2_48030; }));
}
// function 28149
static Sleeper g7454(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_48268 = c.fn->held_()[0]; Value S37_48269 = c[0]; 
Value a2_48270 = ({ const Value t106092 = S37_48269; ({ const Value t106093[] = {({ Obj* t106094 = object(2); copyInto(t106094, ({ const Value t106095 = S37_48269; ({ const Value t106096[] = {({ const Value t106097 = get(o_48268, NM(886), SITE(71396)); truthy(t106097) ? t106097 : TX(684); })}; invoke(t106095, NM(886), SITE(71397), t106096, uint32_t(1)); }); })); copyInto(t106094, get(o_48268, NM(494), SITE(71398))); Value{t106094}; }), TX(35)}; invoke(t106092, NM(897), SITE(71399), t106093, uint32_t(2)); }); });
(void)({ const Value t106098 = get(o_48268, NM(10), SITE(71400)); set(a2_48270, NM(10), t106098, SITE(71401)); t106098; });
bool st4_48271 = !equal(get(o_48268, NM(649), SITE(71402)), Value(false));
(void)(co_await Each{({ const Value t106099 = a2_48270; ({ const Value t106100[] = {get(S37_48269, NM(0), SITE(71403)), get(S37_48269, NM(298), SITE(71404))}; invoke(t106099, NM(895), SITE(71405), t106100, uint32_t(2)); }); })});
Value t_48272 = ({ const bool t106103 = st4_48271; !t106103 ? Value(t106103) : ({ const Value t106101 = S37_48269; ({ const Value t106102[] = {TX(1055), get(S37_48269, NM(0), SITE(71406)), add(get(S37_48269, NM(298), SITE(71407)), Value(0.05))}; invoke(t106101, NM(904), SITE(71408), t106102, uint32_t(3)); }); }); }); Value h4_48273 = ({ const Value t106104 = S37_48269; ({ const Value t106105[] = {({ const Value t106106 = get(o_48268, NM(259), SITE(71409)); truthy(t106106) ? t106106 : TX(759); }), add(get(S37_48269, NM(0), SITE(71410)), Value(0.8)), Value((num(get(S37_48269, NM(298), SITE(71411))) - 0.08)), made(SHAPE(1302), {Value(0.0)})}; invoke(t106104, NM(904), SITE(71412), t106105, uint32_t(4)); }); });
(void)({ const double t106107 = 1.0; set(a2_48270, NM(121), Value(t106107), SITE(71413)); t106107; });
(void)({ const Value t106109 = ({ const Value t106108 = get(o_48268, NM(94), SITE(71414)); set(a2_48270, NM(94), t106108, SITE(71415)); t106108; }); set(a2_48270, NM(574), t106109, SITE(71416)); t106109; });
Value off3_48274 = ({ const Value t106110 = S37_48269; ({ const Value t106111[] = {get(o_48268, NM(879), SITE(71417)), a2_48270, ({ const Value t106112 = get(o_48268, NM(880), SITE(71418)); truthy(t106112) ? t106112 : Value((-12.0)); })}; invoke(t106110, NM(914), SITE(71419), t106111, uint32_t(3)); }); }); Value more7_48275 = Value(array()); Value T4_48276 = ({ const Value t106113 = S37_48269; ({ const Value t106114[] = {({ const Value t106115 = get(o_48268, NM(320), SITE(71420)); truthy(t106115) ? t106115 : Value(45.0); }), ({ const Value t106116 = get(o_48268, NM(618), SITE(71421)); truthy(t106116) ? t106116 : Value(95.0); })}; invoke(t106113, NM(304), SITE(71422), t106114, uint32_t(2)); }); }); Value t0_48277 = get(S37_48269, NM(89), SITE(71423));
double n3_48278 = 0.0;
while (less(Value((num(get(S37_48269, NM(89), SITE(71424))) - num(t0_48277))), T4_48276, 0)) {
{
(void)(co_await Each{({ const Value t106117 = S37_48269; ({ const Value t106118[] = {({ const Value t106119 = S37_48269; ({ const Value t106120[] = {Value(3.0), Value(9.0)}; invoke(t106119, NM(304), SITE(71425), t106120, uint32_t(2)); }); })}; invoke(t106117, NM(831), SITE(71426), t106118, uint32_t(1)); }); })});
if (truthy(({ const bool t106125 = less(lengthOf(({ const Value t106121 = more7_48275; ({ const Value t106122[] = {Value(function(w7455, "", 1, {}, 2))}; invoke(t106121, NM(4), SITE(71427), t106122, uint32_t(1)); }); }), SITE(71428)), Value(3.0), 0); !t106125 ? Value(t106125) : ({ const Value t106123 = S37_48269; ({ const Value t106124[] = {Value(0.75)}; invoke(t106123, NM(702), SITE(71429), t106124, uint32_t(1)); }); }); }))) {
{
double i_48280 = (n3_48278 = (n3_48278 + 1.0));
(void)({ const Value t106126 = more7_48275; ({ const Value t106127[] = {({ const Value t106128 = S37_48269; ({ const Value t106129[] = {({ const Value t106130 = Value(function(w7456, "", 0, {S37_48269, Value(i_48280), o_48268, h4_48273}, 0)); call(t106130, undefined, nullptr, uint32_t(0)); })}; invoke(t106128, NM(86), SITE(71430), t106129, uint32_t(1)); }); })}; invoke(t106126, NM(5), SITE(71431), t106127, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_48274, undefined, nullptr, uint32_t(0));
(void)({ const double t106131 = 0.0; set(a2_48270, NM(574), Value(t106131), SITE(71432)); t106131; });
(void)({ const Value t106132 = TX(208); set(a2_48270, NM(94), t106132, SITE(71433)); t106132; });
if (truthy(({ const Value t106133 = more7_48275; ({ const Value t106134[] = {Value(function(w7457, "", 1, {}, 2))}; invoke(t106133, NM(8), SITE(71434), t106134, uint32_t(1)); }); }))) {
(void)({ const Value t106135 = S37_48269; ({ const Value t106136[] = {TX(976), Value((-16.0)), a2_48270}; invoke(t106135, NM(879), SITE(71435), t106136, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t106137 = a2_48270; ({ const Value t106138[] = {TX(919), Value(2.4)}; invoke(t106137, NM(899), SITE(71436), t106138, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106139 = S37_48269; ({ const Value t106140[] = {Value(function(w7458, "", 0, {more7_48275}, 2)), Value(45.0)}; invoke(t106139, NM(912), SITE(71437), t106140, uint32_t(2)); }); })});
(void)({ const bool t106141 = true; set(h4_48273, NM(905), Value(t106141), SITE(71438)); t106141; });
if (truthy(t_48272)) {
(void)({ const bool t106142 = true; set(t_48272, NM(905), Value(t106142), SITE(71439)); t106142; });
}
(void)(co_await Each{({ const Value t106143 = a2_48270; ({ const Value t106144[] = {TX(799), Value(1.4)}; invoke(t106143, NM(899), SITE(71440), t106144, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106145 = a2_48270; invoke(t106145, NM(901), SITE(71441), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32304
static Sleeper g7512(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48421 = c[0]; 
(void)({ const Value t106781 = S37_48421; ({ const Value t106782[] = {TX(1696), get(S37_48421, NM(0), SITE(71900)), add(get(S37_48421, NM(298), SITE(71901)), Value(0.1))}; invoke(t106781, NM(904), SITE(71902), t106782, uint32_t(3)); }); });
Value side7_48422 = ({ const Value t106783 = S37_48421; ({ const Value t106784[] = {TX(35), TX(32)}; invoke(t106783, NM(896), SITE(71903), t106784, uint32_t(2)); }); }); Value a2_48423 = ({ const Value t106785 = S37_48421; ({ const Value t106786[] = {({ const Value t106787 = S37_48421; ({ const Value t106788[] = {TX(16), TX(684)}; invoke(t106787, NM(896), SITE(71904), t106788, uint32_t(2)); }); }), side7_48422}; invoke(t106785, NM(897), SITE(71905), t106786, uint32_t(2)); }); }); Value b_48424 = ({ const Value t106789 = S37_48421; ({ const Value t106790[] = {({ const Value t106791 = S37_48421; ({ const Value t106792[] = {TX(683), TX(897)}; invoke(t106791, NM(896), SITE(71906), t106792, uint32_t(2)); }); }), side7_48422}; invoke(t106789, NM(897), SITE(71907), t106790, uint32_t(2)); }); });
(void)({ const Value t106793 = b_48424; const Value t106795 = get(t106793, NM(0), SITE(71908)); const double t106796 = (num(t106795) - (num(get(b_48424, NM(121), SITE(71909))) * 0.9)); set(t106793, NM(0), Value(t106796), SITE(71910)); t106796; });
(void)(co_await Each{({ const Value t106797 = S37_48421; ({ const Value t106798[] = {({ const Value t106799 = a2_48423; ({ const Value t106800[] = {Value((num(get(S37_48421, NM(0), SITE(71911))) - 0.45)), get(S37_48421, NM(298), SITE(71912))}; invoke(t106799, NM(895), SITE(71913), t106800, uint32_t(2)); }); }), ({ const Value t106801 = b_48424; ({ const Value t106802[] = {add(get(S37_48421, NM(0), SITE(71914)), Value(0.35)), get(S37_48421, NM(298), SITE(71915))}; invoke(t106801, NM(895), SITE(71916), t106802, uint32_t(2)); }); })}; invoke(t106797, NM(396), SITE(71917), t106798, uint32_t(2)); }); })});
(void)({ const double t106804 = ({ const double t106803 = 1.0; set(b_48424, NM(121), Value(t106803), SITE(71918)); t106803; }); set(a2_48423, NM(121), Value(t106804), SITE(71919)); t106804; });
(void)({ const Value t106806 = ({ const Value t106805 = TX(877); set(b_48424, NM(574), t106805, SITE(71920)); t106805; }); set(a2_48423, NM(574), t106806, SITE(71921)); t106806; });
{ double i_48425 = 0.0;
for (; (i_48425 < 4.0); (i_48425 = (i_48425 + 1.0))) {
{
(void)(co_await Each{({ const Value t106808 = S37_48421; ({ const Value t106809[] = {({ const Value t106810 = a2_48423; ({ const Value t106811[] = {({ const Value t106812 = S37_48421; ({ const Value t106813[] = {TX(1021), TX(877), TX(1179), TX(1020)}; invoke(t106812, NM(896), SITE(71922), t106813, uint32_t(4)); }); }), ({ const Value t106814 = S37_48421; ({ const Value t106815[] = {Value(5.0), Value(9.0)}; invoke(t106814, NM(304), SITE(71923), t106815, uint32_t(2)); }); }), made(SHAPE(94), {({ const Value t106816 = S37_48421; ({ const Value t106817[] = {TX(688), TX(638)}; invoke(t106816, NM(896), SITE(71924), t106817, uint32_t(2)); }); })})}; invoke(t106810, NM(899), SITE(71925), t106811, uint32_t(3)); }); }), ({ const Value t106818 = b_48424; ({ const Value t106819[] = {({ const Value t106820 = S37_48421; ({ const Value t106821[] = {TX(1021), TX(877), TX(1179)}; invoke(t106820, NM(896), SITE(71926), t106821, uint32_t(3)); }); }), ({ const Value t106822 = S37_48421; ({ const Value t106823[] = {Value(5.0), Value(9.0)}; invoke(t106822, NM(304), SITE(71927), t106823, uint32_t(2)); }); })}; invoke(t106818, NM(899), SITE(71928), t106819, uint32_t(2)); }); })}; invoke(t106808, NM(396), SITE(71929), t106809, uint32_t(2)); }); })});
if (truthy(({ const Value t106824 = S37_48421; ({ const Value t106825[] = {Value(0.3)}; invoke(t106824, NM(702), SITE(71930), t106825, uint32_t(1)); }); }))) {
(void)({ const Value t106826 = S37_48421; ({ const Value t106827[] = {TX(1045), Value((-24.0)), b_48424}; invoke(t106826, NM(879), SITE(71931), t106827, uint32_t(3)); }); });
}
}
} }
(void)({ const double t106829 = ({ const double t106828 = 0.0; set(b_48424, NM(574), Value(t106828), SITE(71932)); t106828; }); set(a2_48423, NM(574), Value(t106829), SITE(71933)); t106829; });
(void)(co_await Each{({ const Value t106830 = S37_48421; ({ const Value t106831[] = {({ const Value t106832 = a2_48423; invoke(t106832, NM(901), SITE(71934), nullptr, uint32_t(0)); }), ({ const Value t106833 = b_48424; invoke(t106833, NM(901), SITE(71935), nullptr, uint32_t(0)); })}; invoke(t106830, NM(396), SITE(71936), t106831, uint32_t(2)); }); })});
co_return undefined;
}
Value w7512(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7512(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32895
Value w7564(const Call& c) { (void)c;     Value j_48579 = c[0]; 
return get(j_48579, NM(834), SITE(72775));
}
// function 32906
static Sleeper g7567(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48583 = c[0]; 
Value s2_48584 = ({ const Value t108043 = S37_48583; ({ const Value t108044[] = {Value((-1.0)), Value(1.0)}; invoke(t108043, NM(896), SITE(72785), t108044, uint32_t(2)); }); }); const Value t108045 = listOf(get(S37_48583, NM(433), SITE(72786))); Value a2_48585 = element(t108045, 0.0); Value b_48586 = element(t108045, 1.0); Value c2_48587 = ({ const Value t108046 = S37_48583; ({ const Value t108047[] = {TX(921), null, made(SHAPE(187), {(less(s2_48584, Value(0.0), 0) ? add(b_48586, Value(1.0)) : Value((num(a2_48585) - 1.0))), get(S37_48583, NM(298), SITE(72787))})}; invoke(t108046, NM(898), SITE(72788), t108047, uint32_t(3)); }); });
(void)({ const Value t108048 = s2_48584; set(c2_48587, NM(121), t108048, SITE(72789)); t108048; });
(void)(co_await Each{({ const Value t108049 = c2_48587; ({ const Value t108050[] = {get(S37_48583, NM(0), SITE(72790)), get(S37_48583, NM(298), SITE(72791)), made(SHAPE(171), {Value(0.6)})}; invoke(t108049, NM(895), SITE(72792), t108050, uint32_t(3)); }); })});
if (truthy(({ const Value t108051 = S37_48583; ({ const Value t108052[] = {Value(0.5)}; invoke(t108051, NM(702), SITE(72793), t108052, uint32_t(1)); }); }))) {
(void)({ const Value t108053 = S37_48583; ({ const Value t108054[] = {TX(6243), Value((-22.0)), c2_48587}; invoke(t108053, NM(879), SITE(72794), t108054, uint32_t(3)); }); });
}
(void)({ const Value t108055 = TX(1283); set(c2_48587, NM(923), t108055, SITE(72795)); t108055; });
{ double i_48588 = 0.0;
for (; (i_48588 < 4.0); (i_48588 = (i_48588 + 1.0))) {
{
(void)({ const double t108057 = (truthy(double(i32(i_48588) & i32(1.0))) ? 1.0 : 0.0); set(c2_48587, NM(737), Value(t108057), SITE(72796)); t108057; });
(void)(co_await Each{({ const Value t108058 = S37_48583; ({ const Value t108059[] = {({ const Value t108060 = S37_48583; ({ const Value t108061[] = {Value(2.0), Value(5.0)}; invoke(t108060, NM(304), SITE(72797), t108061, uint32_t(2)); }); })}; invoke(t108058, NM(831), SITE(72798), t108059, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_48583, NM(916), SITE(72799)), NM(924), SITE(72800)), Value(0.5), 1)) {
(void)({ const Value t108062 = S37_48583; ({ const Value t108063[] = {TX(1143), Value((-20.0)), c2_48587}; invoke(t108062, NM(879), SITE(72801), t108063, uint32_t(3)); }); });
}
(void)({ const double t108064 = 0.0; set(c2_48587, NM(737), Value(t108064), SITE(72802)); t108064; });
(void)({ const Value t108065 = TX(921); set(c2_48587, NM(923), t108065, SITE(72803)); t108065; });
(void)(co_await Each{({ const Value t108066 = c2_48587; ({ const Value t108067[] = {(less(s2_48584, Value(0.0), 0) ? Value((num(element(get(S37_48583, NM(433), SITE(72804)), 0.0)) - 1.0)) : add(element(get(S37_48583, NM(433), SITE(72805)), 1.0), Value(1.0))), get(S37_48583, NM(298), SITE(72806)), made(SHAPE(171), {Value((truthy(({ const Value t108068 = S37_48583; ({ const Value t108069[] = {Value(0.3)}; invoke(t108068, NM(702), SITE(72807), t108069, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t108066, NM(895), SITE(72808), t108067, uint32_t(3)); }); })});
(void)({ const bool t108070 = true; set(c2_48587, NM(905), Value(t108070), SITE(72809)); t108070; });
co_return undefined;
}
Value w7567(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7567(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32989
static Sleeper g7574(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48607 = c[0]; 
Value a2_48608 = ({ const Value t108199 = S37_48607; ({ const Value t108200[] = {TX(695)}; invoke(t108199, NM(897), SITE(72900), t108200, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108201 = a2_48608; ({ const Value t108202[] = {get(S37_48607, NM(0), SITE(72901)), get(S37_48607, NM(298), SITE(72902))}; invoke(t108201, NM(895), SITE(72903), t108202, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108203 = a2_48608; ({ const Value t108204[] = {TX(693), Value(6.0)}; invoke(t108203, NM(899), SITE(72904), t108204, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108205 = a2_48608; ({ const Value t108206[] = {TX(808), ({ const Value t108207 = S37_48607; ({ const Value t108208[] = {Value(6.0), Value(12.0)}; invoke(t108207, NM(304), SITE(72905), t108208, uint32_t(2)); }); }), made(SHAPE(94), {(truthy(({ const Value t108211 = S37_48607; ({ const Value t108212[] = {Value(0.4)}; invoke(t108211, NM(702), SITE(72907), t108212, uint32_t(1)); }); })) ? TX(1023) : (truthy(({ const Value t108209 = S37_48607; ({ const Value t108210[] = {Value(0.5)}; invoke(t108209, NM(702), SITE(72906), t108210, uint32_t(1)); }); })) ? TX(759) : ({ 0.0; undefined; })))})}; invoke(t108205, NM(899), SITE(72908), t108206, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108213 = a2_48608; ({ const Value t108214[] = {TX(686), Value(6.0), made(SHAPE(94), {TX(825)})}; invoke(t108213, NM(899), SITE(72909), t108214, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108215 = a2_48608; invoke(t108215, NM(901), SITE(72910), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7574(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7574(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33052
static Sleeper g7579(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48623 = c[0]; 
Value c2_48624 = ({ const Value t108336 = S37_48623; ({ const Value t108337[] = {TX(1283), null, made(SHAPE(196), {add(get(S37_48623, NM(0), SITE(73001)), Value(0.7)), Value((num(get(S37_48623, NM(298), SITE(73002))) - 0.05)), Value((-1.0))})}; invoke(t108336, NM(898), SITE(73003), t108337, uint32_t(3)); }); }); Value a2_48625 = ({ const Value t108338 = S37_48623; ({ const Value t108339[] = {TX(695), ({ const Value t108340 = S37_48623; ({ const Value t108341[] = {TX(35), TX(32)}; invoke(t108340, NM(896), SITE(73004), t108341, uint32_t(2)); }); })}; invoke(t108338, NM(897), SITE(73005), t108339, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108342 = a2_48625; ({ const Value t108343[] = {Value((num(get(S37_48623, NM(0), SITE(73006))) - 0.5)), get(S37_48623, NM(298), SITE(73007))}; invoke(t108342, NM(895), SITE(73008), t108343, uint32_t(2)); }); })});
(void)({ const double t108344 = 1.0; set(a2_48625, NM(121), Value(t108344), SITE(73009)); t108344; });
(void)(co_await Each{({ const Value t108345 = a2_48625; ({ const Value t108346[] = {TX(800), ({ const Value t108347 = S37_48623; ({ const Value t108348[] = {Value(5.0), Value(10.0)}; invoke(t108347, NM(304), SITE(73010), t108348, uint32_t(2)); }); })}; invoke(t108345, NM(899), SITE(73011), t108346, uint32_t(2)); }); })});
(void)({ const Value t108349 = S37_48623; ({ const Value t108350[] = {TX(6243), Value((-22.0)), c2_48624}; invoke(t108349, NM(879), SITE(73012), t108350, uint32_t(3)); }); });
(void)({ const double t108351 = 0.5; set(c2_48624, NM(737), Value(t108351), SITE(73013)); t108351; });
(void)(co_await Each{({ const Value t108352 = a2_48625; ({ const Value t108353[] = {TX(800), Value(4.0)}; invoke(t108352, NM(899), SITE(73014), t108353, uint32_t(2)); }); })});
if (truthy(({ const Value t108354 = S37_48623; ({ const Value t108355[] = {Value(0.25)}; invoke(t108354, NM(702), SITE(73015), t108355, uint32_t(1)); }); }))) {
{
(void)({ const Value t108356 = S37_48623; ({ const Value t108357[] = {TX(1143), Value((-18.0)), c2_48624}; invoke(t108356, NM(879), SITE(73016), t108357, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108358 = a2_48625; ({ const Value t108359[] = {TX(937), Value(1.4)}; invoke(t108358, NM(899), SITE(73017), t108359, uint32_t(2)); }); })});
}
}
(void)({ const Value t108360 = TX(921); set(c2_48624, NM(923), t108360, SITE(73018)); t108360; });
(void)({ const Value t108361 = S37_48623; ({ const Value t108362[] = {({ const Value t108363 = Value(function(w7580, "", 0, {c2_48624, S37_48623}, 0)); call(t108363, undefined, nullptr, uint32_t(0)); })}; invoke(t108361, NM(86), SITE(73019), t108362, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108364 = a2_48625; invoke(t108364, NM(901), SITE(73020), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7579(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7579(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34535
Value w7679(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_48956 = c.fn->held_()[0];  Value g_48959 = c[0]; 
return ({ const Value t109608 = ({ const bool t109604 = less(get(g_48959, NM(89), SITE(74075)), Value(0.0), 0); t109604 ? Value(t109604) : get(g_48959, NM(905), SITE(74076)); }); !truthy(t109608) ? t109608 : ({ const Value t109605[] = {g_48959, ({ Value t109606 = get(a2_48956, NM(0), SITE(74077)); add(t109606, get(get(self, NM(906), SITE(74078)), NM(283), SITE(74079))); }), get(a2_48956, NM(298), SITE(74080)), Value(((num(({ const Value t109607[] = {g_48959}; call(G.width_850, undefined, t109607, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_1014, undefined, t109605, uint32_t(5)); }); });
}
// come 35455
Value w7843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_49794 = c[0]; Value seen2_49795 = c[1]; 
Value R3_49796 = ({ Value t111133 = get(get(get(self, NM(32), SITE(75173)), NM(287), SITE(75174)), NM(507), SITE(75175)); element(t111133, element(({ const Value t111131 = get(self, NM(32), SITE(75176)); ({ const Value t111132[] = {get(st4_49794, NM(283), SITE(75177))}; invoke(t111131, NM(515), SITE(75178), t111132, uint32_t(1)); }); }), 0.0)); }); Value list4_49797 = ({ const Value t111136 = ({ const Value t111135 = ({ const Value t111134 = get(R3_49796, NM(605), SITE(75179)); truthy(t111134) ? t111134 : get(get(get(self, NM(32), SITE(75180)), NM(287), SITE(75181)), NM(605), SITE(75182)); }); truthy(t111135) ? t111135 : listed({listed({TX(6003), Value(1.0)})}); }); ({ const Value t111137[] = {Value(function(w7844, "", 1, {st4_49794, self}, 2))}; invoke(t111136, NM(4), SITE(75183), t111137, uint32_t(1)); }); });
if ((!truthy(lengthOf(list4_49797, SITE(75184))) || less(lengthOf(get(self, NM(330), SITE(75185)), SITE(75186)), Value(3.0), 1))) {
return undefined;
}
double a2_49798 = ({ Value t111141 = ({ const Value t111138 = self; invoke(t111138, NM(1282), SITE(75187), nullptr, uint32_t(0)); }); (num(t111141) * num(({ const Value t111139 = list4_49797; ({ const Value t111140[] = {Value(function(w7845, "", 2, {}, 2)), Value(0.0)}; invoke(t111139, NM(613), SITE(75188), t111140, uint32_t(2)); }); }))); }); Value k_49799 = element(element(list4_49797, 0.0), 0.0);
for (Walk t111142(list4_49797); t111142.next();) { Value r_49814 = t111142.now();
if (((a2_49798 = ({ double t111143 = a2_49798; (t111143 - num(element(r_49814, 1.0))); })) <= 0.0)) {
{
(void)(k_49799 = element(r_49814, 0.0));
break;
}
}
}
(void)({ const Value t111144 = get(self, NM(1284), SITE(75189)); ({ const Value t111145[] = {k_49799}; invoke(t111144, NM(5), SITE(75190), t111145, uint32_t(1)); }); });
if (({ Value t111148 = lengthOf(get(self, NM(1284), SITE(75191)), SITE(75192)); less(t111148, Value(Jmin(3.0, (num(lengthOf(({ const Value t111147 = ({ const Value t111146 = get(R3_49796, NM(605), SITE(75193)); truthy(t111146) ? t111146 : get(get(get(self, NM(32), SITE(75194)), NM(287), SITE(75195)), NM(605), SITE(75196)); }); truthy(t111147) ? t111147 : Value(array()); }), SITE(75197))) - 1.0))), 1); })) {
(void)({ const Value t111149 = get(self, NM(1284), SITE(75198)); invoke(t111149, NM(369), SITE(75199), nullptr, uint32_t(0)); });
}
Value K_49800 = ({ Value t111150 = G.KIND5_1024; element(t111150, k_49799); }); Value z_49801 = ({ Arr* t111151 = array(2); spread(t111151, get(K_49800, NM(298), SITE(75200))); t111151->push(({ const Value t111152 = self; invoke(t111152, NM(1282), SITE(75201), nullptr, uint32_t(0)); })); const Value t111151r = call(G.mix_25, undefined, t111151->a, uint32_t(t111151->n)); keep(t111151); t111151r; }); Value v_49802 = ({ Arr* t111153 = array(2); spread(t111153, get(K_49800, NM(321), SITE(75202))); t111153->push(({ const Value t111154 = self; invoke(t111154, NM(1282), SITE(75203), nullptr, uint32_t(0)); })); const Value t111153r = call(G.mix_25, undefined, t111153->a, uint32_t(t111153->n)); keep(t111153); t111153r; }); double n3_49803 = Jround(num(({ Arr* t111155 = array(2); spread(t111155, get(K_49800, NM(304), SITE(75204))); t111155->push(Value(Jpow(num(({ const Value t111156 = self; invoke(t111156, NM(1282), SITE(75205), nullptr, uint32_t(0)); })), 1.5))); const Value t111155r = call(G.mix_25, undefined, t111155->a, uint32_t(t111155->n)); keep(t111155); t111155r; }))); Value pad2_49804 = add(({ Value t111159 = ({ const Value t111157 = get(K_49800, NM(571), SITE(75206)); truthy(t111157) ? t111157 : Value(6.0); }); add(t111159, Value((truthy(({ const Value t111158 = get(K_49800, NM(798), SITE(75207)); truthy(t111158) ? t111158 : get(K_49800, NM(92), SITE(75208)); })) ? (n3_49803 * 2.4) : 0.0))); }), Value(8.0)); double dir_49805 = (less(({ const Value t111160 = self; invoke(t111160, NM(1282), SITE(75209), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_49806 = ({ double t111163 = ({ double t111162 = (num(v_49802) * dir_49805); (t111162 - (num(({ const Value t111161 = get(st4_49794, NM(398), SITE(75210)); truthy(t111161) ? t111161 : Value(0.0); })) / 0.72)); }); (t111163 - num(get(st4_49794, NM(321), SITE(75211)))); }); double side7_49807 = ((std::fabs(rel_49806) < 2.0) ? (less(get(st4_49794, NM(321), SITE(75212)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_49806 < 0.0) ? 1.0 : (-1.0)));
Value g_49808 = made(SHAPE(1348), {k_49799, K_49800, z_49801, v_49802, Value(n3_49803), pad2_49804, Value(dir_49805), (truthy(seen2_49795) ? ({ Value t111166 = get(st4_49794, NM(283), SITE(75213)); add(t111166, Value((num(({ const Value t111164[] = {Value((-num(get(st4_49794, NM(37), SITE(75214))))), get(st4_49794, NM(422), SITE(75215)), Value((0.15 + (0.75 * num(({ const Value t111165 = self; invoke(t111165, NM(1282), SITE(75216), nullptr, uint32_t(0)); })))))}; call(G.mix_25, undefined, t111164, uint32_t(3)); })) * num(z_49801)))); }) : ({ Value t111167 = get(st4_49794, NM(283), SITE(75217)); add(t111167, ((side7_49807 > 0.0) ? add(Value((num(get(st4_49794, NM(422), SITE(75218))) * num(z_49801))), pad2_49804) : Value((((-num(get(st4_49794, NM(37), SITE(75219)))) * num(z_49801)) - num(pad2_49804))))); })), ({ Value t111170 = get(st4_49794, NM(706), SITE(75220)); add(t111170, Value((num(z_49801) * num(({ Arr* t111168 = array(2); spread(t111168, get(K_49800, NM(104), SITE(75221))); t111168->push(({ const Value t111169 = self; invoke(t111169, NM(1282), SITE(75222), nullptr, uint32_t(0)); })); const Value t111168r = call(G.mix_25, undefined, t111168->a, uint32_t(t111168->n)); keep(t111168); t111168r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t111171 = self; invoke(t111171, NM(1282), SITE(75223), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t111175 = (16.0 * num(({ const Value t111172 = get(K_49800, NM(968), SITE(75224)); truthy(t111172) ? t111172 : Value(1.0); }))); (t111175 * num(({ const Value t111173[] = {Value(0.8), Value(1.3), ({ const Value t111174 = self; invoke(t111174, NM(1282), SITE(75225), nullptr, uint32_t(0)); })}; call(G.mix_25, undefined, t111173, uint32_t(3)); }))); })), Value((less(({ const Value t111176 = self; invoke(t111176, NM(1282), SITE(75226), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t111177 = self; invoke(t111177, NM(1282), SITE(75227), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(304), SITE(75228)), Value(((num(({ const Value t111178 = self; invoke(t111178, NM(1282), SITE(75229), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach5_49809 = ((num(({ Value t111179 = get(st4_49794, NM(37), SITE(75230)); add(t111179, get(st4_49794, NM(422), SITE(75231))); })) * num(z_49801)) / Jmax(4.0, std::fabs(rel_49806)));
(void)({ const double t111182 = (reach5_49809 * num(({ const Value t111180[] = {Value(0.12), Value(0.4), ({ const Value t111181 = self; invoke(t111181, NM(1282), SITE(75232), nullptr, uint32_t(0)); })}; call(G.mix_25, undefined, t111180, uint32_t(3)); }))); set(g_49808, NM(546), Value(t111182), SITE(75233)); t111182; });
(void)({ const Value t111186 = ({ Value t111185 = get(g_49808, NM(546), SITE(75234)); add(t111185, ({ const Value t111183[] = {Value(14.0), Value(55.0), ({ const Value t111184 = self; invoke(t111184, NM(1282), SITE(75235), nullptr, uint32_t(0)); })}; call(G.mix_25, undefined, t111183, uint32_t(3)); })); }); set(g_49808, NM(901), t111186, SITE(75236)); t111186; });
(void)({ const Value t111187 = get(self, NM(330), SITE(75237)); ({ const Value t111188[] = {g_49808}; invoke(t111187, NM(5), SITE(75238), t111188, uint32_t(1)); }); });
if (truthy(get(K_49800, NM(1982), SITE(75239)))) {
(void)({ const Value t111189 = get(self, NM(1307), SITE(75240)); ({ const Value t111190[] = {made(SHAPE(333), {get(K_49800, NM(1982), SITE(75241)), z_49801, Value((side7_49807 * 0.8))})}; invoke(t111189, NM(5), SITE(75242), t111190, uint32_t(1)); }); });
}
return undefined;
}
// h4 36592
Value f7877(double e2_49973, double j_49974, Value w_49961, Value p_49960) { Globals& G = *now_; if (missing(j_49974)) j_49974 = 0.0; 
return ({ const Value t111781[] = {get(w_49961, NM(296), SITE(75680)), Value((1950.0 + e2_49973)), get(p_49960, NM(304), SITE(75681)), Value(j_49974)}; call(G.hash_28, undefined, t111781, uint32_t(4)); });
}
// herds 36723
Value w7889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50059 = c[0]; Value b_50060 = c[1]; 
Value l_50061 = Value(array());
for (Walk t111964(({ const Value t111965 = get(self, NM(766), SITE(75868)); invoke(t111965, NM(1122), SITE(75869), nullptr, uint32_t(0)); })); t111964.next();) { Value g_50062 = t111964.now();
if (truthy(({ const Value t111970 = ({ const Value t111968 = ({ const Value t111966 = get(g_50062, NM(295), SITE(75870)); truthy(t111966) ? t111966 : get(g_50062, NM(1528), SITE(75871)); }); !truthy(t111968) ? t111968 : Value(less(({ Value t111967 = get(g_50062, NM(283), SITE(75872)); add(t111967, get(g_50062, NM(458), SITE(75873))); }), a2_50059, 1)); }); !truthy(t111970) ? t111970 : Value(less(Value(({ Value t111969 = get(g_50062, NM(283), SITE(75874)); (num(t111969) - num(get(g_50062, NM(458), SITE(75875)))); })), b_50060, 0)); }))) {
(void)({ const Value t111971 = l_50061; ({ const Value t111972[] = {made(SHAPE(1357), {get(g_50062, NM(283), SITE(75876)), get(g_50062, NM(458), SITE(75877)), get(g_50062, NM(295), SITE(75878)), get(g_50062, NM(1528), SITE(75879))})}; invoke(t111971, NM(5), SITE(75880), t111972, uint32_t(1)); }); });
}
}
return l_50061;
}
// lineTo 41336
Value w7967(const Call& c) { (void)c;   Box* ox_50395 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50396 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50391 = c.fn->held_()[2]; const Value B8_50393 = c.fn->held_()[3]; const Value P14_50394 = c.fn->held_()[4];  Value x_50414 = c[0]; Value y_50415 = c[1]; 
(void)({ Value t112635 = add(x_50414, ox_50395->v); f7965(t112635, add(y_50415, oy_50396->v), B8_50393, P14_50394); });
(void)({ const Value t112636 = p_50391; ({ const Value t112637[] = {add(x_50414, ox_50395->v), add(y_50415, oy_50396->v)}; invoke(t112636, NM(62), SITE(76231), t112637, uint32_t(2)); }); });
return undefined;
}
// dustOf 43251
Value w8011(const Call& c) { Globals& G = *now_; (void)c;     Value w_50512 = c[0]; 
Value d_50513 = ({ const Value t112865 = G.all_1163; ({ const Value t112866[] = {w_50512}; invoke(t112865, NM(325), SITE(76378), t112866, uint32_t(1)); }); });
if (!truthy(d_50513)) {
(void)({ const Value t112867 = G.all_1163; ({ const Value t112868[] = {w_50512, (d_50513 = construct(G.Dust_1167, nullptr, uint32_t(0)))}; invoke(t112867, NM(328), SITE(76379), t112868, uint32_t(2)); }); });
}
return d_50513;
}
// wisp 44903
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51445 = c[0]; Value seed2_51446 = c[1]; Value ph_51447 = c[2]; 
Value r_51448 = ({ const Value t114451[] = {seed2_51446, Value(18.0)}; call(G.dice4_1225, undefined, t114451, uint32_t(2)); }); Value l_51449 = Value(array()); double n3_51450 = (3.0 + double(i32((num(call(r_51448, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_51451 = ({ const Value t114452[] = {Value((-0.42)), Value(0.42)}; call(r_51448, undefined, t114452, uint32_t(2)); }); Value q0_51452 = ({ const Value t114453[] = {Value(0.0), Value(9.0)}; call(r_51448, undefined, t114453, uint32_t(2)); });
{ double i_51453 = 0.0;
for (; (i_51453 < n3_51450); (i_51453 = (i_51453 + 1.0))) {
(void)({ const Value t114455 = l_51449; ({ const Value t114456[] = {listed({Value((num(W6_51445) * num(({ const Value t114457[] = {Value(0.28), Value(0.72)}; call(r_51448, undefined, t114457, uint32_t(2)); })))), ({ const Value t114458[] = {Value(0.3), Value(0.7)}; call(r_51448, undefined, t114458, uint32_t(2)); }), Value((num(W6_51445) * num(({ const Value t114459[] = {Value(0.22), Value(0.42)}; call(r_51448, undefined, t114459, uint32_t(2)); })))), ({ const Value t114460[] = {Value(0.07), Value(0.17)}; call(r_51448, undefined, t114460, uint32_t(2)); }), add(ang_51451, ({ const Value t114461[] = {Value((-0.16)), Value(0.16)}; call(r_51448, undefined, t114461, uint32_t(2)); })), ({ const Value t114462[] = {Value((-0.6)), Value(0.6)}; call(r_51448, undefined, t114462, uint32_t(2)); }), ({ const Value t114463[] = {Value(0.55), Value(1.0)}; call(r_51448, undefined, t114463, uint32_t(2)); }), ({ const Value t114464[] = {Value(0.0), Value(9.0)}; call(r_51448, undefined, t114464, uint32_t(2)); }), ({ const Value t114465[] = {Value((-0.5)), Value(0.5)}; call(r_51448, undefined, t114465, uint32_t(2)); })})}; invoke(t114455, NM(5), SITE(77039), t114456, uint32_t(1)); }); });
} }
return Value(function(w8164, "", 2, {q0_51452, ph_51447, l_51449}, 2));
}
// fog 44978
Value w8173(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51566 = c[0]; Value seed2_51567 = c[1]; Value ph_51568 = c[2]; 
Value s2_51569 = ({ const Value t114581[] = {seed2_51567, Value(5.0)}; call(G.hash_28, undefined, t114581, uint32_t(2)); }); Value s22_51570 = ({ const Value t114582[] = {seed2_51567, Value(6.0)}; call(G.hash_28, undefined, t114582, uint32_t(2)); });
return Value(function(w8174, "", 2, {s2_51569, ph_51568, s22_51570, W6_51566}, 2));
}
// cc 44990
Value w8175(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51577 = c[0]; Value ph_51578 = c[1]; Value r_51579 = c[2]; 
Value a2_51580 = ({ const Value t114595[] = {Value((-0.6)), Value(0.6)}; call(r_51579, undefined, t114595, uint32_t(2)); }); double ca_51581 = std::cos(num(a2_51580)); double sa_51582 = std::sin(num(a2_51580)); Value k_51583 = ({ const Value t114596[] = {Value(9.0), Value(12.0)}; call(r_51579, undefined, t114596, uint32_t(2)); }); Value s0_51584 = ({ const Value t114597[] = {s2_51577, Value(7.0)}; call(G.hash_28, undefined, t114597, uint32_t(2)); }); Value s1_51585 = ({ const Value t114598[] = {s2_51577, Value(8.0)}; call(G.hash_28, undefined, t114598, uint32_t(2)); });
return Value(function(w8176, "", 3, {s0_51584, s1_51585, ph_51578, Value(ca_51581), Value(sa_51582), k_51583}, 2));
}
// function 46366
Value w8240(const Call& c) { (void)c;     Value a2_51962 = c[0]; Value e_51963 = c[1]; 
return add(a2_51962, element(e_51963, 1.0));
}
// under 46693
Value w8254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52085 = c[0]; Value v_52086 = c[1]; 
Value g_52087 = get(self, NM(479), SITE(78271)); Value o_52088 = ({ const Value t116005 = get(self, NM(1284), SITE(78272)); truthy(t116005) ? t116005 : Value(object()); });
if (truthy(get(o_52088, NM(569), SITE(78273)))) {
return Value(0.0);
}
Value mm_52089 = ({ const Value t116006 = get(o_52088, NM(2514), SITE(78274)); truthy(t116006) ? t116006 : Value(0.0); });
if (less(get(g_52087, NM(1483), SITE(78275)), Value(0.6), 1)) {
for (Walk t116007(listed({Value((-1.3)), Value(1.3)})); t116007.next();) { Value q2_52090 = t116007.now();
{
double i_52091 = std::floor((num(add(s2_52085, q2_52090)) / 26.0));
for (Walk t116008(listed({Value(i_52091), Value((i_52091 - 1.0))})); t116008.next();) { Value j_52092 = t116008.now();
{
const Value t116011 = listOf(({ const Value t116009 = self; ({ const Value t116010[] = {j_52092}; invoke(t116009, NM(2702), SITE(78276), t116010, uint32_t(1)); }); })); Value a2_52093 = element(t116011, 0.0); Value b_52094 = element(t116011, 1.0); Value need3_52095 = element(t116011, 2.0);
if (((less(get(g_52087, NM(1483), SITE(78277)), need3_52095, 1) && less(add(s2_52085, q2_52090), a2_52093, 1)) && less(add(s2_52085, q2_52090), b_52094, 0))) {
(void)(mm_52089 = Value(({ Value t116012 = mm_52089; Jmax(num(t116012), Jmin(9.0, (2.0 + ((num(get(g_52087, NM(1483), SITE(78278))) - num(need3_52095)) * 0.8)))); })));
}
}
}
}
}
}
for (Walk t116013(({ const Value t116014 = self; ({ const Value t116015[] = {Value((num(s2_52085) - 3.0)), add(s2_52085, Value(3.0))}; invoke(t116014, NM(2703), SITE(78279), t116015, uint32_t(2)); }); })); t116013.next();) { Value f3_52096 = t116013.now();
if ((less(s2_52085, get(f3_52096, NM(320), SITE(78280)), 1) && less(s2_52085, get(f3_52096, NM(618), SITE(78281)), 0))) {
(void)(mm_52089 = Value(({ Value t116019 = mm_52089; Jmax(num(t116019), (({ Value t116018 = get(f3_52096, NM(38), SITE(78282)); (num(t116018) - num(({ const Value t116016 = get(self, NM(308), SITE(78283)); ({ const Value t116017[] = {s2_52085}; invoke(t116016, NM(481), SITE(78284), t116017, uint32_t(1)); }); }))); }) * 1000.0)); })));
}
}
(void)({ v_52086; undefined; });
return mm_52089;
}
// function 47301
Value w8309(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_52302 = c.fn->held_()[0]; const Value h4_52301 = c.fn->held_()[1]; const Value X_52332 = c.fn->held_()[2]; const Value c2_52294 = c.fn->held_()[3]; const double side7_52312 = num(c.fn->held_()[4]); const Value P14_52299 = c.fn->held_()[5];   
Value f3_52333 = ({ const Value t116831[] = {st4_52302, Value((0.24 + (0.08 * num(({ const Value t116832[] = {add(Value(30.0), X_52332)}; call(h4_52301, undefined, t116832, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t116833[] = {add(Value(30.0), X_52332)}; call(h4_52301, undefined, t116833, uint32_t(1)); })))))}; call(G.ease_27, undefined, t116831, uint32_t(3)); });
(void)({ const Value t116834 = c2_52294; ({ const Value t116835[] = {Value(((side7_52312 * num(f3_52333)) * 1.5))}; invoke(t116834, NM(124), SITE(78914), t116835, uint32_t(1)); }); });
(void)({ const Value t116836 = c2_52294; ({ const Value t116837[] = {Value(0.0), Value((num(f3_52333) * 0.2))}; invoke(t116836, NM(120), SITE(78915), t116837, uint32_t(2)); }); });
(void)({ const Value t116838 = c2_52294; ({ const Value t116839[] = {Value((less(X_52332, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t116838, NM(122), SITE(78916), t116839, uint32_t(2)); }); });
(void)({ const Value t116840 = self; ({ const Value t116841[] = {c2_52294, ({ const Value t116842[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P14_52299, undefined, t116842, uint32_t(1)); }), Value(0.0)}; invoke(t116840, NM(649), SITE(78917), t116841, uint32_t(3)); }); });
return undefined;
}
// function 47745
Value w8347(const Call& c) { (void)c;   const Value c2_52479 = c.fn->held_()[0];  Value p_52551 = c[0]; Value i_52552 = c[1]; 
return ({ const Value t117578 = c2_52479; const Value t117579 = element(t117578, (truthy(i_52552) ? TX(56) : TX(57))); ({ const Value t117580[] = {element(p_52551, 0.0), element(p_52551, 1.0)}; call(t117579, t117578, t117580, uint32_t(2)); }); });
}
// function 49671
Value w8472(const Call& c) { (void)c;     Value i_53659 = c[0]; 
return Value(equal(get(i_53659, NM(286), SITE(81084)), TX(319)));
}
// function 49972
Value w8504(const Call& c) { (void)c;   const double top2_53883 = num(c.fn->held_()[0]);  Value q2_53894 = c[0]; 
return listed({Value((num(element(q2_53894, 0.0)) / top2_53883)), Value((num(element(q2_53894, 1.0)) / top2_53883)), Value((num(element(q2_53894, 2.0)) / top2_53883)), Value((num(element(q2_53894, 3.0)) / top2_53883)), element(q2_53894, 4.0)});
}
// frac_ 50127
Value w8524(const Call& c) { (void)c;     Value x_53973 = c[0]; 
return Value((num(x_53973) - std::floor(num(x_53973))));
}
// reed 56079
Value w8705(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54951 = c[0]; 
Value m3_54952 = Value(array());
{ double i_54953 = 0.0;
for (; (i_54953 < 11.0); (i_54953 = (i_54953 + 1.0))) {
{
double a2_54954 = ({ double t121806 = ((-0.62) + ((1.24 * i_54953) / 10.0)); (t121806 + (0.12 * (num(({ const Value t121805[] = {s2_54951, Value(i_54953)}; call(G.hash_28, undefined, t121805, uint32_t(2)); })) - 0.5))); }); double L2_54955 = (0.62 + (0.3 * num(({ const Value t121807[] = {s2_54951, Value(i_54953), Value(2.0)}; call(G.hash_28, undefined, t121807, uint32_t(3)); })))); double x_54956 = (std::sin(a2_54954) * L2_54955); double y_54957 = (std::cos(a2_54954) * L2_54955);
(void)({ const Value t121808 = m3_54952; ({ const Value t121809[] = {listed({listed({Value(((a2_54954 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_54956 * 0.55) - 0.008)), Value((y_54957 * 0.62))}), listed({Value((x_54956 * 1.12)), Value(y_54957)}), listed({Value(((x_54956 * 0.55) + 0.014)), Value((y_54957 * 0.6))}), listed({Value(((a2_54954 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t121808, NM(5), SITE(82628), t121809, uint32_t(1)); }); });
if ((Jmod(i_54953, 3.0) == 1.0)) {
(void)({ const Value t121810 = m3_54952; ({ const Value t121811[] = {({ const Value t121812[] = {add(s2_54951, Value(i_54953)), Value((x_54956 * 0.8)), Value(Jmin(0.97, (y_54957 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob_1580, undefined, t121812, uint32_t(7)); }), ({ const Value t121813[] = {Value((a2_54954 * 0.08)), Value(0.0), Value((x_54956 * 0.8)), Value((y_54957 + 0.06)), Value(0.005)}; call(G.stick_1577, undefined, t121813, uint32_t(5)); })}; invoke(t121810, NM(5), SITE(82629), t121811, uint32_t(2)); }); });
}
}
} }
return ({ const Value t121814[] = {m3_54952}; call(G.many_1576, undefined, t121814, uint32_t(1)); });
}
// dragonfruit 57328
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value K_55417 = c[0]; Value i_55418 = c[1]; Value T4_55419 = c[2]; 
const Value t123238 = K_55417; needObject(t123238); Value c2_55420 = get(t123238, NM(127), SITE(83558)); Value css11_55421 = get(t123238, NM(359), SITE(83559)); Value L2_55422 = get(t123238, NM(97), SITE(83560)); Value P14_55423 = ({ const Value t123239[] = {K_55417, get(T4_55419, NM(300), SITE(83561)), add(get(T4_55419, NM(33), SITE(83562)), Value(1.0)), get(T4_55419, NM(361), SITE(83563)), get(T4_55419, NM(92), SITE(83564))}; call(G.pen3_1566, undefined, t123239, uint32_t(5)); }); Value col_55424 = ({ const Value t123240 = T4_55419; ({ const Value t123241[] = {listed({Value(86.0), Value(128.0), Value(70.0)})}; invoke(t123240, NM(366), SITE(83565), t123241, uint32_t(1)); }); });
(void)({ const double t123242 = 0.8; set(c2_55420, NM(147), Value(t123242), SITE(83566)); t123242; });
{ double j_55425 = (-9.0);
for (; (j_55425 <= 9.0); (j_55425 = (j_55425 + 1.0))) {
{
double a2_55426 = (j_55425 * 3.1);
(void)({ const Value t123244 = P14_55423; ({ const Value t123245[] = {listed({listed({listed({Value(a2_55426), Value(0.0)}), listed({Value(a2_55426), Value(1.3)})})}), ({ const Value t123246 = T4_55419; ({ const Value t123247[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t123246, NM(366), SITE(83567), t123247, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_55419, NM(361), SITE(83568))))))}; invoke(t123244, NM(372), SITE(83569), t123245, uint32_t(3)); }); });
(void)({ const Value t123248 = P14_55423; ({ const Value t123249[] = {listed({listed({Value((a2_55426 - 0.2)), Value(1.5)}), listed({Value((a2_55426 - 1.2)), Value(2.0), Value((a2_55426 - 1.1)), Value(0.5)}), listed({Value((a2_55426 - 0.7)), Value(1.4), Value(a2_55426), Value(1.7)}), listed({Value((a2_55426 + 0.7)), Value(1.4), Value((a2_55426 + 1.1)), Value(0.5)}), listed({Value((a2_55426 + 1.2)), Value(2.0), Value((a2_55426 + 0.2)), Value(1.5)}), listed({Value(a2_55426), Value(1.9)})}), col_55424}; invoke(t123248, NM(596), SITE(83570), t123249, uint32_t(2)); }); });
if (less(({ const Value t123250[] = {get(i_55418, NM(296), SITE(83571)), Value((j_55425 + 20.0))}; call(G.hash_28, undefined, t123250, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t123251 = P14_55423; ({ const Value t123252[] = {Value((a2_55426 + 0.7)), Value(1.0), Value(0.15), ({ const Value t123253 = T4_55419; ({ const Value t123254[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t123253, NM(366), SITE(83572), t123254, uint32_t(1)); }); }), Value(false)}; invoke(t123251, NM(130), SITE(83573), t123252, uint32_t(5)); }); });
}
}
} }
if (less(get(L2_55422, NM(79), SITE(83574)), Value(0.01), 1)) {
{
(void)({ const Value t123255 = c2_55420; invoke(t123255, NM(54), SITE(83575), nullptr, uint32_t(0)); });
(void)({ const Value t123256 = c2_55420; ({ const Value t123257[] = {get(T4_55419, NM(300), SITE(83576)), ({ const Value t123258 = P14_55423; ({ const Value t123259[] = {Value(1.6)}; invoke(t123258, NM(367), SITE(83577), t123259, uint32_t(1)); }); })}; invoke(t123256, NM(120), SITE(83578), t123257, uint32_t(2)); }); });
(void)({ const Value t123260 = c2_55420; ({ const Value t123261[] = {Value(1.0), Value(0.12)}; invoke(t123260, NM(122), SITE(83579), t123261, uint32_t(2)); }); });
(void)({ const Value t123262[] = {K_55417, Value(0.0), Value(0.0), Value((34.0 * num(get(T4_55419, NM(361), SITE(83580))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L2_55422, NM(79), SITE(83581)))))}; call(G.glow_1567, undefined, t123262, uint32_t(6)); });
(void)({ const Value t123263 = c2_55420; invoke(t123263, NM(61), SITE(83582), nullptr, uint32_t(0)); });
Value l_55427 = Value(array());
for (Walk t123264(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t123264.next();) { const Value t123265 = listOf(t123264.now()); Value dz__55428 = element(t123265, 0.0); Value n3_55429 = element(t123265, 1.0);
{
Value z_55430 = add(get(i_55418, NM(298), SITE(83583)), dz__55428); double m3_55431 = ({ Value t123266 = get(K_55417, NM(101), SITE(83584)); (num(t123266) / num(add(z_55430, get(K_55417, NM(409), SITE(83585))))); }); double y_55432 = (num(({ const Value t123267 = K_55417; ({ const Value t123268[] = {Value(1.5), z_55430}; invoke(t123267, NM(420), SITE(83586), t123268, uint32_t(2)); }); })) - (2.0 * m3_55431));
{ double j_55433 = (-num(n3_55429));
for (; less(Value(j_55433), n3_55429, 2); (j_55433 = (j_55433 + 1.0))) {
(void)({ const Value t123270 = l_55427; ({ const Value t123271[] = {listed({({ const Value t123272 = K_55417; ({ const Value t123273[] = {({ Value t123274 = get(i_55418, NM(283), SITE(83587)); add(t123274, Value((j_55433 * 3.1))); }), z_55430}; invoke(t123272, NM(419), SITE(83588), t123273, uint32_t(2)); }); }), Value(y_55432)})}; invoke(t123270, NM(5), SITE(83589), t123271, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t123276 = ({ const Value t123275[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L2_55422, NM(79), SITE(83590))}; call(css11_55421, undefined, t123275, uint32_t(2)); }); set(c2_55420, NM(49), t123276, SITE(83591)); t123276; });
for (Walk t123277(l_55427); t123277.next();) { const Value t123278 = listOf(t123277.now()); Value x_55434 = element(t123278, 0.0); Value y_55435 = element(t123278, 1.0);
(void)({ const Value t123279 = c2_55420; ({ const Value t123280[] = {Value((num(x_55434) - 0.7)), Value((num(y_55435) - 0.7)), Value(1.5), Value(1.5)}; invoke(t123279, NM(73), SITE(83592), t123280, uint32_t(4)); }); });
}
}
}
return undefined;
}
// netmenders 57971
Value w8816(const Call& c) { Globals& G = *now_; (void)c;     Value K_55910 = c[0]; Value q2_55911 = c[1]; Value T4_55912 = c[2]; 
Value P14_55913 = ({ const Value t124636[] = {K_55910, get(T4_55912, NM(0), SITE(84548)), get(T4_55912, NM(33), SITE(84549)), get(T4_55912, NM(361), SITE(84550)), get(T4_55912, NM(365), SITE(84551))}; call(G.pen3_1566, undefined, t124636, uint32_t(5)); });
(void)({ const Value t124637 = P14_55913; ({ const Value t124638[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t124639 = T4_55912; ({ const Value t124640[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t124639, NM(74), SITE(84552), t124640, uint32_t(1)); }); })}; invoke(t124637, NM(596), SITE(84553), t124638, uint32_t(2)); }); });
if (less(get(T4_55912, NM(361), SITE(84554)), Value(3.0), 1)) {
{
Value l_55914 = Value(array());
{ double e_55918 = 1.0;
for (; (e_55918 < 14.0); (e_55918 = (e_55918 + 1.0))) {
{
double a2_55919 = ((-1.6) + (e_55918 * 0.243)); Value b_55920 = ({ const Value t124642[] = {Value((a2_55919 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp_24, undefined, t124642, uint32_t(3)); }); Value d_55921 = ({ const Value t124643[] = {Value((a2_55919 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp_24, undefined, t124643, uint32_t(3)); });
(void)({ const Value t124644 = l_55914; ({ const Value t124645[] = {listed({listed({Value(a2_55919), Value(0.1)}), listed({Value((num(add(Value(a2_55919), b_55920)) / 2.0)), Value(Jmin(f8817((num(add(Value(a2_55919), b_55920)) / 2.0)), 0.55))})}), listed({listed({Value(a2_55919), Value(0.1)}), listed({Value((num(add(Value(a2_55919), d_55921)) / 2.0)), Value(Jmin(f8817((num(add(Value(a2_55919), d_55921)) / 2.0)), 0.55))})})}; invoke(t124644, NM(5), SITE(84555), t124645, uint32_t(2)); }); });
}
} }
(void)({ const Value t124646 = P14_55913; ({ const Value t124647[] = {l_55914, ({ const Value t124648 = K_55910; ({ const Value t124649[] = {G.BLACK7_1558, Value(0.22)}; invoke(t124648, NM(359), SITE(84556), t124649, uint32_t(2)); }); }), Value(0.6)}; invoke(t124646, NM(372), SITE(84557), t124647, uint32_t(3)); }); });
}
}
for (Walk t124650(listed({Value((-2.2)), Value(2.3)})); t124650.next();) { Value a2_55922 = t124650.now();
(void)({ const Value t124651[] = {K_55910, add(get(q2_55911, NM(283), SITE(84558)), a2_55922), get(q2_55911, NM(298), SITE(84559)), ({ Value t124652 = get(q2_55911, NM(302), SITE(84560)); add(t124652, Value((less(a2_55922, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(7), {TX(877), Value((less(a2_55922, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_1609, undefined, t124651, uint32_t(5)); });
}
return undefined;
}
// JF 58427
Value w8840(const Call& c) { (void)c;     Value px3_56031 = c[0]; Value t125020 = c[1]; if (t125020.undef()) t125020 = Value(700.0); Value w_56032 = t125020; 
return glue({w_56032, TX(335), Value(Jmax(1.0, (Jround((num(px3_56031) * 2.0)) / 2.0))), TX(6527)});
}
// plate2 58545
Value w8874(const Call& c) { Globals& G = *now_; (void)c;     Value K_56130 = c[0]; Value P14_56131 = c[1]; Value a2_56132 = c[2]; Value b_56133 = c[3]; Value w_56134 = c[4]; Value h4_56135 = c[5]; Value t_56136 = c[6]; Value q2_56137 = c[7]; Value t125180 = c[8]; if (t125180.undef()) t125180 = Value(object()); Value o_56138 = t125180; 
Value ink_56139 = ({ const Value t125183 = get(o_56138, NM(365), SITE(84902)); truthy(t125183) ? t125183 : (less(({ Value t125182 = ({ Value t125181 = element(q2_56137, 0.0); add(t125181, element(q2_56137, 1.0)); }); add(t125182, element(q2_56137, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_56140 = ({ const Value t125184 = get(o_56138, NM(84), SITE(84903)); !t125184.none() ? t125184 : Value(1.0); });
if (!equal(get(o_56138, NM(1198), SITE(84904)), Value(0.0))) {
(void)({ const Value t125185[] = {K_56130, P14_56131, a2_56132, b_56133, w_56134, h4_56135, q2_56137, Value(((num(({ const Value t125186 = get(o_56138, NM(1198), SITE(84905)); !t125186.none() ? t125186 : Value(1.0); })) * 0.5) * num(on13_56140)))}; call(G.halo3_1657, undefined, t125185, uint32_t(8)); });
}
(void)({ const Value t125187[] = {Value(function(w8875, "", 0, {P14_56131, a2_56132, b_56133, w_56134, h4_56135, K_56130, q2_56137, on13_56140, o_56138}, 2))}; call(G.plain_236, undefined, t125187, uint32_t(1)); });
if (!truthy(t_56136)) {
return undefined;
}
Value col_56141 = ({ const Value t125188 = K_56130; ({ const Value t125189[] = {({ const Value t125190 = K_56130; ({ const Value t125191[] = {({ const Value t125192 = get(K_56130, NM(97), SITE(84906)); ({ const Value t125193[] = {ink_56139}; invoke(t125192, NM(393), SITE(84907), t125193, uint32_t(1)); }); }), ink_56139, Value((num(({ const Value t125194[] = {K_56130}; call(G.eve_1652, undefined, t125194, uint32_t(1)); })) * num(on13_56140)))}; invoke(t125190, NM(360), SITE(84908), t125191, uint32_t(3)); }); }), Value(0.97)}; invoke(t125188, NM(359), SITE(84909), t125189, uint32_t(2)); }); });
if (truthy(get(o_56138, NM(740), SITE(84910)))) {
{
Value n3_56142 = lengthOf(({ Arr* t125195 = array(1); spread(t125195, t_56136); Value{t125195}; }), SITE(84911)); double e_56143 = ({ double t125196 = (num(w_56134) * 0.82); Jmin(t125196, ((num(h4_56135) / num(n3_56142)) / 1.1)); });
(void)({ const Value t125197[] = {K_56130, P14_56131, t_56136, add(a2_56132, Value((num(w_56134) / 2.0))), Value(({ Value t125198 = add(b_56133, h4_56135); (num(t125198) - ((num(h4_56135) - ((num(n3_56142) * e_56143) * 1.08)) / 2.0)); })), Value(e_56143), col_56141, get(o_56138, NM(32), SITE(84912))}; call(G.down_1651, undefined, t125197, uint32_t(8)); });
}
} else {
{
Value n3_56144 = ({ const Value t125200 = ({ Arr* t125199 = array(1); spread(t125199, t_56136); Value{t125199}; }); ({ const Value t125201[] = {Value(function(w8876, "", 2, {}, 2)), Value(0.0)}; invoke(t125200, NM(613), SITE(84913), t125201, uint32_t(2)); }); }); double e_56145 = ({ double t125202 = (num(h4_56135) * 0.74); Jmin(t125202, ((num(w_56134) * 0.92) / num(n3_56144))); });
(void)({ const Value t125203 = P14_56131; ({ const Value t125204[] = {t_56136, add(a2_56132, Value((num(w_56134) / 2.0))), Value((num(add(b_56133, Value((num(h4_56135) / 2.0)))) - (e_56145 * 0.36))), Value(e_56145), col_56141, TX(34), ({ const Value t125205 = get(o_56138, NM(32), SITE(84914)); truthy(t125205) ? t125205 : Value(700.0); })}; invoke(t125203, NM(60), SITE(84915), t125204, uint32_t(7)); }); });
}
}
return undefined;
}
// airNow 61124
Value w9052(const Call& c) { Globals& G = *now_; (void)c;     Value w_57023 = c[0]; Value s2_57024 = c[1]; 
return f2543(w_57023, s2_57024, G.airAt_1788);
}
// mixc3 61192
Value w9061(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57066 = c[0]; Value b_57067 = c[1]; Value t_57068 = c[2]; 
return listed({({ const Value t126720[] = {element(a2_57066, 0.0), element(b_57067, 0.0), t_57068}; call(G.mix_25, undefined, t126720, uint32_t(3)); }), ({ const Value t126721[] = {element(a2_57066, 1.0), element(b_57067, 1.0), t_57068}; call(G.mix_25, undefined, t126721, uint32_t(3)); }), ({ const Value t126722[] = {element(a2_57066, 2.0), element(b_57067, 2.0), t_57068}; call(G.mix_25, undefined, t126722, uint32_t(3)); })});
}
// r 61545
Value f9101(double q2_57284, Value sd_57277, Box* i_57279) { Globals& G = *now_; 
return ({ const Value t127119[] = {sd_57277, Value((9.0 + q2_57284)), i_57279->v}; call(G.hash_28, undefined, t127119, uint32_t(3)); });
}
// campus 61914
Value w9139(const Call& c) { (void)c;     Value r_57546 = c[0]; 
return Value((9.0 + (4.0 * num(r_57546))));
}
// pong 62277
Value w9191(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57745 = c[0]; 
(void)({ const Value t128198 = E2_57745; ({ const Value t128199[] = {TX(6617), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t128198, NM(563), SITE(86521), t128199, uint32_t(5)); }); });
if (less(get(E2_57745, NM(900), SITE(86522)), Value(0.25), 0)) {
return undefined;
}
double T4_57746 = 1.1; Value b_57747 = ({ const Value t128200[] = {get(E2_57745, NM(89), SITE(86523)), Value(T4_57746)}; call(G.flight2_1844, undefined, t128200, uint32_t(2)); }); double l_57748 = double(i32(num(get(b_57747, NM(304), SITE(86524)))) & i32(1.0)); Value u_57749 = (truthy(l_57748) ? Value((1.0 - num(get(b_57747, NM(827), SITE(86525))))) : get(b_57747, NM(827), SITE(86526)));
(void)({ const Value t128201 = E2_57745; ({ const Value t128202[] = {Value(1.0), Value((-1.9)), made(SHAPE(1510), {TX(3644), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t128201, NM(886), SITE(86527), t128202, uint32_t(3)); }); });
(void)({ const Value t128203 = E2_57745; ({ const Value t128204[] = {Value(2.0), Value(1.9), made(SHAPE(1510), {TX(3644), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t128203, NM(886), SITE(86528), t128204, uint32_t(3)); }); });
(void)({ const Value t128205[] = {E2_57745, ({ const Value t128206[] = {Value((-1.5)), Value(1.5), u_57749}; call(G.mix_25, undefined, t128206, uint32_t(3)); }), add(Value(0.95), get(b_57747, NM(103), SITE(86529))), G.WHITE13_1822, Value(0.045)}; call(G.ball_1847, undefined, t128205, uint32_t(5)); });
return undefined;
}
// hallPlace 62546
Value w9217(const Call& c) { Globals& G = *now_; (void)c;     Value w_57845 = c[0]; Value h4_57846 = c[1]; 
return ({ const Value t128402[] = {w_57845, add(TX(536), Value(Jround(num(get(h4_57846, NM(80), SITE(86666)))))), Value(function(w9218, "", 0, {h4_57846, w_57845}, 2))}; call(G.remember_1865, undefined, t128402, uint32_t(3)); });
}
// may 64175
Value w9274(const Call& c) { (void)c;   const Value h4_57981 = c.fn->held_()[0]; const Value w_57970 = c.fn->held_()[1];  Value X_57985 = c[0]; Value z_57986 = c[1]; 
return Value((f2565(h4_57981, X_57985, z_57986, get(w_57970, NM(296), SITE(86861))) - 10.0));
}
// function 65517
Value w9354(const Call& c) { (void)c;   const Value h4_58446 = c.fn->held_()[0]; const Value p_58448 = c.fn->held_()[1];  const Value t130083 = listOf(c[0]); Value x_58451 = element(t130083, 0.0); Value y_58452 = element(t130083, 1.0); Value i_58453 = c[1]; 
return listed({x_58451, add(y_58452, Value((num(h4_58446) * (0.86 + (0.14 * std::sin(({ double t130084 = (M_PI * num(i_58453)); (t130084 / (num(lengthOf(p_58448, SITE(87697))) - 1.0)); })))))))});
}
// behind2 65880
Value w9375(const Call& c) { (void)c;     Value K_58521 = c[0]; 
(void)f2755(K_58521);
(void)f2885(K_58521);
return undefined;
}
// pipe 66686
Value w9445(const Call& c) { (void)c;     Value B8_58926 = c[0]; Value y_58927 = c[1]; Value q2_58928 = c[2]; Value w_58929 = c[3]; 
(void)({ const Value t131234 = B8_58926; ({ const Value t131235[] = {listed({listed({Value((-6.0)), y_58927}), listed({Value(6.0), y_58927})}), q2_58928, w_58929}; invoke(t131234, NM(92), SITE(88453), t131235, uint32_t(3)); }); });
(void)({ const Value t131236 = B8_58926; ({ const Value t131237[] = {listed({listed({Value((-6.0)), add(y_58927, Value((num(w_58929) * 0.24)))}), listed({Value(6.0), add(y_58927, Value((num(w_58929) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_58929) * 0.16)), Value(0.7)}; invoke(t131236, NM(92), SITE(88454), t131237, uint32_t(4)); }); });
{ double x_58930 = (-5.0);
for (; (x_58930 < 6.0); (void)(x_58930 = (x_58930 + 3.4))) {
(void)({ const Value t131239 = B8_58926; ({ const Value t131240[] = {Value(x_58930), Value((num(y_58927) - (num(w_58929) * 0.7))), Value(0.16), Value((num(w_58929) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t131239, NM(259), SITE(88455), t131240, uint32_t(6)); }); });
} }
return undefined;
}
// onto3 67309
Value w9477(const Call& c) { (void)c;     Value B8_59077 = c[0]; Value f3_59078 = c[1]; 
const Value t131604 = B8_59077; needObject(t131604); Value c2_59079 = get(t131604, NM(127), SITE(88608));
(void)({ const Value t131605 = c2_59079; invoke(t131605, NM(54), SITE(88609), nullptr, uint32_t(0)); });
(void)({ const Value t131606 = c2_59079; ({ const Value t131607[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t131606, NM(122), SITE(88610), t131607, uint32_t(2)); }); });
{ Finally fin_131608([&] {
(void)({ const Value t131609 = c2_59079; invoke(t131609, NM(61), SITE(88611), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t131610[] = {c2_59079}; call(f3_59078, undefined, t131610, uint32_t(1)); });
}
}
return undefined;
}
// g 67514
Value f9517(Value v_59234, Value f3_59235) { 
return (equal(Value(kindOf(v_59234)), TX(252)) ? ({ const Value t131866[] = {f3_59235}; call(v_59234, undefined, t131866, uint32_t(1)); }) : v_59234);
}
// function 67742
Value w9589(const Call& c) { (void)c;   const Value r0_59534 = c.fn->held_()[0];  Value f3_59553 = c[0]; 
return add(f9580(f3_59553), Value(0.06));
}
// sub 67839
Value f9606(Value p_59683, Value q2_59684) { 
return listed({Value(({ Value t132559 = element(p_59683, 0.0); (num(t132559) - num(element(q2_59684, 0.0))); })), Value(({ Value t132560 = element(p_59683, 1.0); (num(t132560) - num(element(q2_59684, 1.0))); })), Value(({ Value t132561 = element(p_59683, 2.0); (num(t132561) - num(element(q2_59684, 2.0))); }))});
}
// free 68140
Value w9708(const Call& c) { (void)c;      
return undefined;
}
// without2 68957
Value w9781(const Call& c) { Globals& G = *now_; (void)c;     Value l_60519 = c[0]; Value q2_60520 = c[1]; 
Value left_60521 = Value(array()); Value gone2_60522 = Value(array());
for (Walk t133676(l_60519); t133676.next();) { Value p_60523 = t133676.now();
{
{ double i_60524 = 0.0;
for (; truthy(({ const bool t133679 = ({ double t133678 = i_60524; less(Value(t133678), lengthOf(q2_60520, SITE(90093)), 0); }); !t133679 ? Value(t133679) : p_60523; })); (i_60524 = (i_60524 + 1.0))) {
{
Value a2_60525 = element(q2_60520, i_60524); Value b_60526 = element(q2_60520, ({ double t133680 = (i_60524 + 1.0); Jmod(t133680, num(lengthOf(q2_60520, SITE(90094)))); })); Value o_60527 = ({ const Value t133681[] = {p_60523, a2_60525, b_60526, Value((-1.0))}; call(G.half_2098, undefined, t133681, uint32_t(4)); });
if (truthy(o_60527)) {
(void)({ const Value t133682 = left_60521; ({ const Value t133683[] = {o_60527}; invoke(t133682, NM(5), SITE(90095), t133683, uint32_t(1)); }); });
}
(void)(p_60523 = ({ const Value t133684[] = {p_60523, a2_60525, b_60526, Value(1.0)}; call(G.half_2098, undefined, t133684, uint32_t(4)); }));
}
} }
if (truthy(p_60523)) {
(void)({ const Value t133685 = gone2_60522; ({ const Value t133686[] = {p_60523}; invoke(t133685, NM(5), SITE(90096), t133686, uint32_t(1)); }); });
}
}
}
return listed({left_60521, gone2_60522});
}
// key 69477
Value w9796(const Call& c) { (void)c;     Value q2_60577 = c[0]; 
return ({ const Value t133796 = ({ const Value t133794 = listed({get(q2_60577, NM(442), SITE(90171)), get(q2_60577, NM(728), SITE(90172)), get(q2_60577, NM(727), SITE(90173)), get(q2_60577, NM(729), SITE(90174))}); ({ const Value t133795[] = {Value(function(w9797, "", 1, {}, 2))}; invoke(t133794, NM(41), SITE(90175), t133795, uint32_t(1)); }); }); invoke(t133796, NM(42), SITE(90176), nullptr, uint32_t(0)); });
}
// function 70858
Value w9897(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value D9_60904 = c.fn->held_()[0]; const Value side7_60961 = c.fn->held_()[1]; const Value M6_60917 = c.fn->held_()[2]; const Value w_60906 = c.fn->held_()[3]; const Value lines2_60928 = c.fn->held_()[4]; const Value at11_60927 = c.fn->held_()[5]; const Value seen2_60929 = c.fn->held_()[6]; const Value oy_60911 = c.fn->held_()[7];  Value p_60963 = c[0]; 
Value l_60964 = Value(array());
for (Walk t134808(D9_60904); t134808.next();) { Value d0_60965 = t134808.now();
{
Value d_60966 = d0_60965;
Value e_60967 = (less(side7_60961, Value(0.0), 0) ? get(p_60963, NM(1482), SITE(90935)) : get(p_60963, NM(1601), SITE(90936))); Value z_60968 = ({ const Value t134809 = self; ({ const Value t134810[] = {p_60963, Value((num(side7_60961) * num(add(e_60967, d_60966))))}; invoke(t134809, NM(2775), SITE(90937), t134810, uint32_t(2)); }); });
Value h4_60969 = ({ const Value t134811 = self; ({ const Value t134812[] = {p_60963, side7_60961, add(e_60967, d_60966), z_60968}; invoke(t134811, NM(736), SITE(90938), t134812, uint32_t(4)); }); }); Value wet6_60970 = null;
if (less(d_60966, Value(0.6), 0)) {
(void)(h4_60969 = Value((num(get(p_60963, NM(349), SITE(90939))) - 0.02)));
}
if (({ Value t134813 = h4_60969; less(t134813, Value((num(get(p_60963, NM(349), SITE(90940))) - 890.0)), 0); })) {
(void)(h4_60969 = Value((num(get(p_60963, NM(349), SITE(90941))) - 890.0)));
}
if (less(side7_60961, Value(0.0), 0)) {
{
(void)(wet6_60970 = ({ const Value t134814 = self; ({ const Value t134815[] = {get(p_60963, NM(283), SITE(90942)), z_60968, h4_60969}; invoke(t134814, NM(1447), SITE(90943), t134815, uint32_t(3)); }); }));
if (!equal(wet6_60970, null)) {
(void)(h4_60969 = wet6_60970);
}
}
}
if (truthy(({ const Value t134816 = get(p_60963, NM(2654), SITE(90944)); !truthy(t134816) ? t134816 : M6_60917; }))) {
{
(void)(h4_60969 = ({ const Value t134817 = get(self, NM(436), SITE(90945)); ({ const Value t134818[] = {M6_60917, p_60963, z_60968, d_60966, h4_60969}; invoke(t134817, NM(1318), SITE(90946), t134818, uint32_t(5)); }); }));
(void)(wet6_60970 = null);
}
} else {
if (truthy(get(p_60963, NM(2654), SITE(90947)))) {
{
(void)(h4_60969 = ({ const Value t134819[] = {({ Value t134823 = ({ Value t134820 = add(get(p_60963, NM(349), SITE(90948)), Value(9.5)); add(t134820, Value(Jmin(40.0, (num(d_60966) * 0.6)))); }); add(t134823, Value((3.0 * num(({ const Value t134821[] = {get(w_60906, NM(296), SITE(90949)), Value(70.0), Value(({ double t134822 = (num(get(p_60963, NM(283), SITE(90950))) / 30.0); (t134822 + (num(d_60966) / 9.0)); }))}; call(G.noise_29, undefined, t134821, uint32_t(3)); }))))); }), Value(({ Value t134824 = h4_60969; Jmax(num(t134824), num(add(get(p_60963, NM(349), SITE(90951)), Value(6.0)))); })), ({ const Value t134825[] = {d_60966, Value(14.0), Value(240.0)}; call(G.ease_27, undefined, t134825, uint32_t(3)); })}; call(G.mix_25, undefined, t134819, uint32_t(3)); }));
(void)(wet6_60970 = null);
}
} else {
if (truthy(({ const Value t134826 = M6_60917; !truthy(t134826) ? t134826 : Value(less(d_60966, Value(0.4), 1)); }))) {
{
for (Walk t134827(get(M6_60917, NM(2820), SITE(90952))); t134827.next();) { Value q2_60972 = t134827.now();
if (({ double t134831 = ({ double t134830 = ({ Value t134828 = get(p_60963, NM(283), SITE(90953)); (num(t134828) - num(get(q2_60972, NM(1036), SITE(90954)))); }); Jhypot(t134830, ({ Value t134829 = (less(side7_60961, Value(0.0), 0) ? z_60968 : Value((63.7 - num(z_60968)))); (num(t134829) - num(get(q2_60972, NM(1567), SITE(90955)))); })); }); (t134831 < (num(get(q2_60972, NM(96), SITE(90956))) - 5.0)); })) {
(void)(h4_60969 = Value((({ Value t134832 = h4_60969; Jmin(num(t134832), num(get(p_60963, NM(349), SITE(90957)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_60971 = ((((equal(wet6_60970, null) && !truthy(get(w_60906, NM(288), SITE(90965)))) && less(z_60968, Value(78.0), 1)) && !(less(side7_60961, Value(0.0), 0) && !equal(({ const Value t134839 = self; ({ const Value t134840[] = {get(p_60963, NM(283), SITE(90966)), z_60968, h4_60969}; invoke(t134839, NM(1447), SITE(90967), t134840, uint32_t(3)); }); }), null))) ? ({ Value t134838 = ({ const Value t134833 = self; ({ const Value t134834[] = {get(p_60963, NM(283), SITE(90958)), z_60968, h4_60969, side7_60961}; invoke(t134833, NM(875), SITE(90959), t134834, uint32_t(4)); }); }); (num(t134838) * (less(side7_60961, Value(0.0), 0) ? ({ double t134837 = f9896(get(p_60963, NM(283), SITE(90960)), z_60968, seen2_60929); (t134837 * num((truthy(lengthOf(lines2_60928, SITE(90964))) ? ({ const Value t134835 = get(self, NM(1046), SITE(90961)); ({ const Value t134836[] = {lines2_60928, get(p_60963, NM(283), SITE(90962)), z_60968}; invoke(t134835, NM(136), SITE(90963), t134836, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if ((wo2_60971 > 0.0)) {
(void)(h4_60969 = ({ Value t134842 = h4_60969; add(t134842, Value((wo2_60971 * (6.5 + (7.0 * num(({ const Value t134841[] = {get(w_60906, NM(296), SITE(90968)), Value(78.0), Value(Jround(num(get(p_60963, NM(283), SITE(90969))))), Value(double(i32(num(z_60968)) | i32(0.0)))}; call(G.hash_28, undefined, t134841, uint32_t(4)); }))))))); }));
}
(void)({ const Value t134843 = l_60964; ({ const Value t134844[] = {made(SHAPE(1579), {({ double t134845 = (num(side7_60961) * num(add(e_60967, d_60966))); f9892(p_60963, Value(t134845), h4_60969, oy_60911); }), h4_60969, wet6_60970, z_60968, d_60966, get(p_60963, NM(283), SITE(90970)), Value(wo2_60971)})}; invoke(t134843, NM(5), SITE(90971), t134844, uint32_t(1)); }); });
}
}
(void)({ Value t134847 = (less(side7_60961, Value(0.0), 0) ? TX(6199) : TX(6692)); ({ const Value t134846 = get(element(l_60964, 0.0), NM(103), SITE(90972)); put(p_60963, t134847, t134846); t134846; }); });
return l_60964;
}
// put5 70989
Value f9916(Value p_61062, Value u_61063, Value lights3_60934, Value V3_60933, Value at11_60927, Value race_61055, double lap2_61057, Value off3_60931, Value w_60906, Value P14_60916, Box* i_61053, Value step3_60903, Value M6_60917, Value C3_61058, Value oy_60911) { Globals& G = *now_; 
double o_61064 = (less(u_61063, Value(0.0), 0) ? ({ double t134881 = (-num(get(p_61062, NM(1482), SITE(91030)))); (t134881 * (-num(u_61063))); }) : (num(get(p_61062, NM(1601), SITE(91031))) * num(u_61063))); double base9_61065 = (30.0 - num(({ const Value t134882[] = {get(p_61062, NM(659), SITE(91032))}; call(G.nearOf_41, undefined, t134882, uint32_t(1)); }))); Value li_61066 = ({ const Value t134883 = lights3_60934; ({ const Value t134884[] = {Value(function(w9917, "", 1, {p_61062}, 2))}; invoke(t134883, NM(469), SITE(91033), t134884, uint32_t(1)); }); });
(void)({ const Value t134885 = V3_60933; ({ Arr* t134886 = array(18); spread(t134886, f9892(p_61062, Value(o_61064), get(p_61062, NM(349), SITE(91034)), oy_60911)); t134886->push(Value(o_61064)); t134886->push(Value((truthy(race_61055) ? ({ Value t134887 = get(p_61062, NM(283), SITE(91035)); (num(t134887) - num(get(race_61055, NM(283), SITE(91036)))); }) : (num(get(p_61062, NM(283), SITE(91037))) - lap2_61057)))); t134886->push(get(get(p_61062, NM(659), SITE(91038)), NM(304), SITE(91039))); t134886->push(get(get(p_61062, NM(659), SITE(91040)), NM(361), SITE(91041))); t134886->push(get(get(p_61062, NM(659), SITE(91042)), NM(1136), SITE(91043))); t134886->push(get(get(p_61062, NM(659), SITE(91044)), NM(619), SITE(91045))); t134886->push(get(get(p_61062, NM(659), SITE(91046)), NM(1135), SITE(91047))); t134886->push(get(get(p_61062, NM(659), SITE(91048)), NM(449), SITE(91049))); t134886->push(get(get(p_61062, NM(659), SITE(91050)), NM(658), SITE(91051))); t134886->push((truthy(({ const Value t134888 = lengthOf(off3_60931, SITE(91054)); !truthy(t134888) ? t134888 : f9912(p_61062, off3_60931); })) ? Value(3.0) : get(get(p_61062, NM(659), SITE(91052)), NM(334), SITE(91053)))); t134886->push((truthy(race_61055) ? get(race_61055, NM(1609), SITE(91055)) : Value((truthy(({ const Value t134889 = w_60906; ({ const Value t134890[] = {get(p_61062, NM(283), SITE(91056))}; invoke(t134889, NM(518), SITE(91057), t134890, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t134886->push(Value((truthy(race_61055) ? 3.0 : f9915(({ Value t134891 = get(element(P14_60916, i_61053->v), NM(283), SITE(91058)); add(t134891, Value((num(step3_60903) / 2.0))); }), w_60906)))); t134886->push(Value((truthy(li_61066) ? ({ Value t134892 = add(Value(50.0), get(p_61062, NM(283), SITE(91059))); (num(t134892) - num(get(li_61066, NM(283), SITE(91060)))); }) : 0.0))); t134886->push((truthy(get(p_61062, NM(2654), SITE(91068))) ? (truthy(({ Value t134895; t134895 = ({ const Value t134896 = M6_60917; if (t134896.none()) goto L134894; get(t134896, NM(89), SITE(91063)); }); L134894: t134895; })) ? ({ const Value t134893[] = {get(M6_60917, NM(89), SITE(91061)), get(p_61062, NM(283), SITE(91062))}; call(G.share_2077, undefined, t134893, uint32_t(2)); }) : Value(1.0)) : Value((truthy(({ Value t134900; t134900 = ({ const Value t134902 = ({ const Value t134901 = M6_60917; if (t134901.none()) goto L134899; get(t134901, NM(2801), SITE(91066)); }); ({ const Value t134903[] = {Value(function(w9918, "", 1, {p_61062}, 2))}; invoke(t134902, NM(8), SITE(91067), t134903, uint32_t(1)); }); }); L134899: t134900; })) ? 0.5 : (truthy(({ const bool t134898 = !truthy(get(p_61062, NM(2654), SITE(91064))); !t134898 ? Value(t134898) : ({ const Value t134897[] = {w_60906, get(p_61062, NM(283), SITE(91065))}; call(G.roofed_1499, undefined, t134897, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t134886->push(element(C3_61058, 0.0)); t134886->push(element(C3_61058, 1.0)); t134886->push(element(C3_61058, 2.0)); const Value t134886r = invoke(t134885, NM(5), SITE(91069), t134886->a, uint32_t(t134886->n)); keep(t134886); t134886r; }); });
(void)({ base9_61065; undefined; });
return undefined;
}
// throws 72347
Value w10111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_62322 = c[0]; 
if ((!truthy(get(self, NM(2901), SITE(93344))) || !truthy(get(self, NM(89), SITE(93345))))) {
return undefined;
}
const Value t137427 = self; needObject(t137427); Value gl_62323 = get(t137427, NM(75), SITE(93346));
(void)({ const Value t137428 = gl_62323; ({ const Value t137429[] = {TX(1981), ({ const Value t137430 = get(self, NM(2902), SITE(93347)); ({ const Value t137431[] = {Value(function(w10112, "", 2, {eye3_62322}, 2))}; invoke(t137430, NM(41), SITE(93348), t137431, uint32_t(1)); }); })}; invoke(t137428, NM(328), SITE(93349), t137429, uint32_t(2)); }); });
(void)({ const Value t137432 = gl_62323; ({ const Value t137433[] = {get(self, NM(89), SITE(93350))}; invoke(t137432, NM(896), SITE(93351), t137433, uint32_t(1)); }); });
(void)({ const Value t137434 = gl_62323; ({ const Value t137435[] = {TX(1367), get(self, NM(283), SITE(93352)), get(self, NM(2901), SITE(93353))}; invoke(t137434, NM(766), SITE(93354), t137435, uint32_t(3)); }); });
return undefined;
}
// r 72920
Value w10145(const Call& c) { (void)c;   const Value T4_62615 = c.fn->held_()[0]; const Value e_62616 = c.fn->held_()[1];  Value n3_62618 = c[0]; 
return (equal(n3_62618, Value(3.0)) ? ({ Value t138125 = ({ const Value t138123 = T4_62615; ({ const Value t138124[] = {Value(3.0)}; invoke(t138123, NM(313), SITE(93869), t138124, uint32_t(1)); }); }); add(t138125, Value((num(e_62616) * 0.5))); }) : ({ const Value t138126 = T4_62615; ({ const Value t138127[] = {n3_62618}; invoke(t138126, NM(313), SITE(93870), t138127, uint32_t(1)); }); }));
}
// chest 74318
Value w10297(const Call& c) { (void)c;     Value e_63470 = c[0]; 
return Value((less(get(e_63470, NM(446), SITE(95246)), Value(270.0), 1) && less(get(e_63470, NM(446), SITE(95247)), Value(358.0), 0)));
}
// between3 74320
Value w10299(const Call& c) { (void)c;     Value a2_63472 = c[0]; Value b_63473 = c[1]; Value u_63474 = c[2]; 
return ({ const Value t140327 = a2_63472; ({ const Value t140328[] = {Value(function(w10300, "", 2, {b_63473, u_63474}, 2))}; invoke(t140327, NM(41), SITE(95250), t140328, uint32_t(1)); }); });
}
// species 74367
Value w10305(const Call& c) { (void)c;     Value r_63492 = c[0]; 
return (less(r_63492, Value(0.5), 0) ? listed({TX(51), Value(6.0), Value(12.0)}) : (less(r_63492, Value(0.85), 0) ? listed({TX(6828), Value(9.0), Value(16.0)}) : listed({TX(236), Value(1.2), Value(2.4)})));
}
// longhorns 76723
Value w10506(const Call& c) { (void)c;     Value K_64505 = c[0]; Value q2_64506 = c[1]; Value T4_64507 = c[2]; 
(void)({ const Value t143049 = K_64505; ({ const Value t143050[] = {q2_64506, TX(1168), made(SHAPE(1154), {Value(double(i32((3.0 + (num(({ const Value t143051 = T4_64507; ({ const Value t143052[] = {Value(1.0)}; invoke(t143051, NM(313), SITE(96940), t143052, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(6926), TX(6927)}), listed({TX(6928), TX(6929)}), listed({TX(6930), TX(6931)}), listed({TX(6932), TX(6933)})})})}; invoke(t143049, NM(1427), SITE(96941), t143050, uint32_t(3)); }); });
return undefined;
}
// shop 77181
Value w10551(const Call& c) { Globals& G = *now_; (void)c;     Value K_64752 = c[0]; Value i_64753 = c[1]; Value B8_64754 = c[2]; Value T4_64755 = c[3]; 
Value P14_64756 = ({ const Value t143692[] = {K_64752, ({ const Value t143693 = B8_64754; ({ const Value t143694[] = {Value(0.0)}; invoke(t143693, NM(300), SITE(97378), t143694, uint32_t(1)); }); }), ({ const Value t143695 = B8_64754; ({ const Value t143696[] = {Value(0.0)}; invoke(t143695, NM(367), SITE(97379), t143696, uint32_t(1)); }); }), get(B8_64754, NM(361), SITE(97380)), get(T4_64755, NM(365), SITE(97381))}; call(G.pen5_2369, undefined, t143692, uint32_t(5)); }); Value acc_64759 = ({ const Value t143697 = K_64752; ({ const Value t143698[] = {({ const Value t143699 = T4_64755; ({ const Value t143700[] = {get(T4_64755, NM(842), SITE(97382))}; invoke(t143699, NM(99), SITE(97383), t143700, uint32_t(1)); }); })}; invoke(t143697, NM(359), SITE(97384), t143698, uint32_t(1)); }); }); const Value t143701 = K_64752; needObject(t143701); Value c2_64760 = get(t143701, NM(127), SITE(97385)); Value L2_64761 = get(t143701, NM(97), SITE(97386));
(void)({ const double t143702 = 1.0; set(c2_64760, NM(147), Value(t143702), SITE(97387)); t143702; });
(void)({ const Value t143703 = P14_64756; ({ const Value t143704[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f10553(listed({Value(214.0), Value(194.0), Value(160.0)}), K_64752, T4_64755)}; invoke(t143703, NM(259), SITE(97388), t143704, uint32_t(5)); }); });
(void)({ const Value t143705 = P14_64756; ({ const Value t143706[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f10553(listed({Value(164.0), Value(82.0), Value(60.0)}), K_64752, T4_64755)}; invoke(t143705, NM(259), SITE(97389), t143706, uint32_t(5)); }); });
(void)({ const Value t143707 = P14_64756; ({ const Value t143708[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f10553(listed({Value(70.0), Value(44.0), Value(38.0)}), K_64752, T4_64755)}; invoke(t143707, NM(259), SITE(97390), t143708, uint32_t(5)); }); });
(void)({ const Value t143709[] = {K_64752, P14_64756, ({ const Value t143710 = get(i_64753, NM(18), SITE(97391)); truthy(t143710) ? t143710 : TX(4550); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t143711 = get(i_64753, NM(18), SITE(97392)); truthy(t143711) ? t143711 : TX(4550); }), SITE(97393)))))), get(G.NEON3_2366, NM(873), SITE(97394)), ({ const Value t143712[] = {K_64752, get(i_64753, NM(296), SITE(97395))}; call(G.flick_2373, undefined, t143712, uint32_t(2)); })}; call(G.neonText2_2372, undefined, t143709, uint32_t(8)); });
(void)({ const Value t143713 = T4_64755; ({ const Value t143714[] = {B8_64754}; invoke(t143713, NM(534), SITE(97396), t143714, uint32_t(1)); }); });
(void)({ const Value t143715 = P14_64756; ({ const Value t143716[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f10553(listed({Value(132.0), Value(98.0), Value(76.0)}), K_64752, T4_64755)}; invoke(t143715, NM(129), SITE(97397), t143716, uint32_t(2)); }); });
(void)({ const Value t143717 = P14_64756; ({ const Value t143718[] = {({ const Value t143719 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t143720[] = {Value(function(w10554, "", 1, {}, 2))}; invoke(t143719, NM(41), SITE(97398), t143720, uint32_t(1)); }); }), f10553(listed({Value(140.0), Value(108.0), Value(84.0)}), K_64752, T4_64755), Value(Jmax(1.5, (0.14 * num(get(B8_64754, NM(361), SITE(97399))))))}; invoke(t143717, NM(372), SITE(97400), t143718, uint32_t(3)); }); });
(void)({ const Value t143721 = P14_64756; ({ const Value t143722[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f10553(listed({Value(140.0), Value(112.0), Value(86.0)}), K_64752, T4_64755)}; invoke(t143721, NM(259), SITE(97401), t143722, uint32_t(5)); }); });
(void)({ const Value t143723 = P14_64756; ({ const Value t143724[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f10553(listed({Value(222.0), Value(226.0), Value(226.0)}), K_64752, T4_64755)}; invoke(t143723, NM(259), SITE(97402), t143724, uint32_t(5)); }); });
(void)({ const Value t143725 = P14_64756; ({ const Value t143726[] = {TX(6215), Value(7.15), Value(0.8), Value(0.56), ({ const Value t143727 = K_64752; ({ const Value t143728[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t143727, NM(359), SITE(97403), t143728, uint32_t(2)); }); })}; invoke(t143725, NM(60), SITE(97404), t143726, uint32_t(5)); }); });
(void)({ const Value t143729 = P14_64756; ({ const Value t143730[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10553(listed({Value(176.0), Value(56.0), Value(46.0)}), K_64752, T4_64755)}; invoke(t143729, NM(259), SITE(97405), t143730, uint32_t(5)); }); });
(void)({ const Value t143731 = P14_64756; ({ const Value t143732[] = {TX(6979), Value(10.35), Value(1.2), Value(0.38), ({ const Value t143733 = K_64752; ({ const Value t143734[] = {G.WHITE21_2362, Value(0.9)}; invoke(t143733, NM(359), SITE(97406), t143734, uint32_t(2)); }); })}; invoke(t143731, NM(60), SITE(97407), t143732, uint32_t(5)); }); });
Value Q_64762 = ({ Obj* t143735 = object(2); copyInto(t143735, P14_64756); t143735->put(NM(367), Value(function(w10555, "Y", 1, {P14_64756}, 2))); Value{t143735}; });
if (less(f10552(3.0, i_64753), Value(0.75), 0)) {
(void)({ const Value t143736[] = {K_64752, ({ Obj* t143737 = object(3); copyInto(t143737, Q_64762); t143737->put(NM(372), get(P14_64756, NM(372), SITE(97408))); t143737->put(NM(129), get(P14_64756, NM(129), SITE(97409))); Value{t143737}; }), Value((-6.9)), Value(double(i32(num(get(i_64753, NM(296), SITE(97410)))) & i32(63.0)))}; call(G.sleeper_2409, undefined, t143736, uint32_t(4)); });
}
(void)({ const Value t143738[] = {K_64752, P14_64756, Value(1.9), get(i_64753, NM(296), SITE(97411))}; call(G.lyingDog_2410, undefined, t143738, uint32_t(4)); });
(void)({ const Value t143739 = P14_64756; ({ const Value t143740[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f10553(listed({Value(92.0), Value(122.0), Value(78.0)}), K_64752, T4_64755), Value(Jmax(2.4, (0.3 * num(get(B8_64754, NM(361), SITE(97412))))))}; invoke(t143739, NM(372), SITE(97413), t143740, uint32_t(3)); }); });
if (less(get(L2_64761, NM(79), SITE(97414)), Value(0.01), 1)) {
{
(void)({ const Value t143743 = ({ const Value t143741 = K_64752; ({ const Value t143742[] = {G.WARM13_2363, Value((0.12 * num(get(L2_64761, NM(79), SITE(97415)))))}; invoke(t143741, NM(359), SITE(97416), t143742, uint32_t(2)); }); }); set(c2_64760, NM(49), t143743, SITE(97417)); t143743; });
(void)({ const Value t143744 = c2_64760; ({ const Value t143745[] = {({ const Value t143746 = P14_64756; ({ const Value t143747[] = {Value((-8.0))}; invoke(t143746, NM(300), SITE(97418), t143747, uint32_t(1)); }); }), ({ const Value t143748 = P14_64756; ({ const Value t143749[] = {Value(2.7)}; invoke(t143748, NM(367), SITE(97419), t143749, uint32_t(1)); }); }), Value((17.0 * num(get(B8_64754, NM(361), SITE(97420))))), Value((2.7 * num(get(B8_64754, NM(361), SITE(97421)))))}; invoke(t143744, NM(73), SITE(97422), t143745, uint32_t(4)); }); });
}
}
return undefined;
}
// night3 78839
Value w10671(const Call& c) { (void)c;     Value e_65165 = c[0]; 
return Value(less(get(e_65165, NM(79), SITE(97722)), Value(0.75), 1));
}
// stampmill 79267
Value w10713(const Call& c) { Globals& G = *now_; (void)c;     Value K_65392 = c[0]; Value i_65393 = c[1]; Value T4_65394 = c[2]; 
Value P14_65395 = ({ const Value t144823[] = {K_65392, T4_65394, made(SHAPE(173), {Value((less(({ const Value t144824 = T4_65394; ({ const Value t144825[] = {Value(1.0)}; invoke(t144824, NM(313), SITE(98001), t144825, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t144823, uint32_t(3)); });
(void)({ const Value t144826 = P14_65395; ({ const Value t144827[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t144828 = K_65392; ({ const Value t144829[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t144828, NM(405), SITE(98002), t144829, uint32_t(2)); }); })}; invoke(t144826, NM(129), SITE(98003), t144827, uint32_t(2)); }); });
(void)({ const Value t144830[] = {K_65392, P14_65395, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade4_2524, undefined, t144830, uint32_t(5)); });
{ double e_65396 = 0.0;
for (; (e_65396 < 4.0); (e_65396 = (e_65396 + 1.0))) {
{
double a2_65397 = ((-20.0) + (e_65396 * 9.0)); double b_65398 = (1.0 + (e_65396 * 5.0));
(void)({ const Value t144832 = P14_65395; ({ const Value t144833[] = {Value(a2_65397), Value((b_65398 - 2.0)), Value(10.0), Value(8.0), ({ Value t144834 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t144834, e_65396); })}; invoke(t144832, NM(259), SITE(98004), t144833, uint32_t(5)); }); });
(void)({ const Value t144835 = P14_65395; ({ const Value t144836[] = {listed({listed({Value((a2_65397 - 0.8)), Value((b_65398 + 5.0))}), listed({Value((a2_65397 - 0.8)), Value((b_65398 + 5.4))}), listed({Value((a2_65397 + 10.6)), Value((b_65398 + 8.8))}), listed({Value((a2_65397 + 10.6)), Value((b_65398 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t144835, NM(129), SITE(98005), t144836, uint32_t(2)); }); });
if (less(get(P14_65395, NM(361), SITE(98006)), Value(1.6), 1)) {
(void)({ const Value t144837 = P14_65395; ({ const Value t144838[] = {({ const Value t144839 = global(NM(319), SITE(98007)); ({ const Value t144840[] = {made(SHAPE(14), {Value(7.0)}), Value(function(w10714, "", 2, {Value(a2_65397), Value(b_65398)}, 2))}; invoke(t144839, NM(320), SITE(98008), t144840, uint32_t(2)); }); }), ({ const Value t144841 = K_65392; ({ const Value t144842[] = {G.BLACK2_341, Value(0.2)}; invoke(t144841, NM(359), SITE(98009), t144842, uint32_t(2)); }); }), Value(0.6)}; invoke(t144837, NM(372), SITE(98010), t144838, uint32_t(3)); }); });
}
(void)({ const Value t144843 = P14_65395; ({ const Value t144844[] = {Value((a2_65397 + 2.0)), Value((b_65398 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t144845 = get(i_65393, NM(296), SITE(98011)); add(t144845, Value(e_65396)); }), made(SHAPE(1201), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t144843, NM(380), SITE(98012), t144844, uint32_t(10)); }); });
}
} }
(void)({ const Value t144846 = P14_65395; ({ const Value t144847[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t144846, NM(129), SITE(98013), t144847, uint32_t(2)); }); });
(void)({ const Value t144848 = P14_65395; ({ const Value t144849[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t144848, NM(372), SITE(98014), t144849, uint32_t(3)); }); });
(void)({ const Value t144850 = P14_65395; ({ const Value t144851[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t144850, NM(130), SITE(98015), t144851, uint32_t(4)); }); });
(void)({ const Value t144852 = P14_65395; ({ const Value t144853[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2515}; invoke(t144852, NM(259), SITE(98016), t144853, uint32_t(5)); }); });
return undefined;
}
// framing 79604
Value w10741(const Call& c) { Globals& G = *now_; (void)c;     Value K_65596 = c[0]; Value i_65597 = c[1]; Value T4_65598 = c[2]; 
Value P14_65599 = ({ const Value t145432[] = {K_65596, T4_65598}; call(G.kit3_2511, undefined, t145432, uint32_t(2)); }); Value w_65600 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_65601 = 0.0;
for (; (h4_65601 < 2.0); (h4_65601 = (h4_65601 + 1.0))) {
{
double a2_65602 = ((-22.0) + (h4_65601 * 24.0)); Value l_65603 = Value(array()); bool done2_65604 = ({ double t145434 = h4_65601; (t145434 == Jmod(num(get(i_65597, NM(296), SITE(98384))), 2.0)); });
if (done2_65604) {
{
(void)({ const Value t145435 = P14_65599; ({ const Value t145436[] = {Value(a2_65602), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t145435, NM(259), SITE(98385), t145436, uint32_t(5)); }); });
(void)({ const Value t145437 = P14_65599; ({ const Value t145438[] = {Value((a2_65602 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1201), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t145437, NM(380), SITE(98386), t145438, uint32_t(10)); }); });
(void)({ const Value t145439 = P14_65599; ({ const Value t145440[] = {Value((a2_65602 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t145439, NM(259), SITE(98387), t145440, uint32_t(5)); }); });
(void)({ const Value t145441 = P14_65599; ({ const Value t145442[] = {TX(7237), Value((a2_65602 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t145441, NM(60), SITE(98388), t145442, uint32_t(5)); }); });
}
} else {
{
{ double e_65606 = 0.0;
for (; (e_65606 <= 12.0); (e_65606 = (e_65606 + 1.0))) {
(void)({ const Value t145444 = l_65603; ({ const Value t145445[] = {listed({listed({Value((a2_65602 + (e_65606 * 1.4))), Value(0.0)}), listed({Value((a2_65602 + (e_65606 * 1.4))), Value(5.8)})})}; invoke(t145444, NM(5), SITE(98389), t145445, uint32_t(1)); }); });
} }
(void)({ const Value t145446 = l_65603; ({ const Value t145447[] = {listed({listed({Value(a2_65602), Value(2.9)}), listed({Value((a2_65602 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_65602), Value(5.8)}), listed({Value((a2_65602 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_65602), Value(0.0)}), listed({Value((a2_65602 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_65602 + 15.4)), Value(2.9)}), listed({Value((a2_65602 + 17.0)), Value(0.0)})})}; invoke(t145446, NM(5), SITE(98390), t145447, uint32_t(4)); }); });
(void)({ const Value t145448 = P14_65599; ({ const Value t145449[] = {l_65603, w_65600, Value(Jmax(1.1, (0.14 * num(get(P14_65599, NM(361), SITE(98391))))))}; invoke(t145448, NM(372), SITE(98392), t145449, uint32_t(3)); }); });
}
}
Value t_65605 = Value(array());
{ double e_65607 = 0.0;
for (; (e_65607 <= 6.0); (e_65607 = (e_65607 + 1.0))) {
(void)({ const Value t145451 = t_65605; ({ const Value t145452[] = {listed({listed({Value((a2_65602 + (e_65607 * 1.4))), Value(5.8)}), listed({Value((a2_65602 + 8.5)), Value(9.2)}), listed({Value(((a2_65602 + 17.0) - (e_65607 * 1.4))), Value(5.8)})})}; invoke(t145451, NM(5), SITE(98393), t145452, uint32_t(1)); }); });
} }
(void)({ const Value t145453 = P14_65599; ({ const Value t145454[] = {t_65605, w_65600, Value(Jmax(1.0, (0.12 * num(get(P14_65599, NM(361), SITE(98394))))))}; invoke(t145453, NM(372), SITE(98395), t145454, uint32_t(3)); }); });
}
} }
(void)({ const Value t145455 = P14_65599; ({ const Value t145456[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_65600}; invoke(t145455, NM(259), SITE(98396), t145456, uint32_t(5)); }); });
(void)({ const Value t145457 = P14_65599; ({ const Value t145458[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_65600}; invoke(t145457, NM(259), SITE(98397), t145458, uint32_t(5)); }); });
(void)({ const Value t145459 = P14_65599; ({ const Value t145460[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t145459, NM(259), SITE(98398), t145460, uint32_t(5)); }); });
(void)({ const Value t145461[] = {K_65596, i_65597, Value((num(get(i_65597, NM(298), SITE(98399))) - 1.0)), listed({listed({Value((-10.0)), TX(1297), element(G.PAINT_2521, 2.0)}), listed({Value(20.0), TX(1297), element(G.PAINT_2521, 0.0), Value((-1.0))})})}; call(G.cars2_2518, undefined, t145461, uint32_t(4)); });
(void)({ const Value t145462[] = {K_65596, i_65597, Value((num(get(i_65597, NM(298), SITE(98400))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1220), {TX(640), Value(3.0), TX(6861), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1220), {TX(640), Value(3.0), TX(6861), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1671), {TX(7238), Value(3.0), TX(6497), Value(1.0)})})})}; call(G.people3_2517, undefined, t145462, uint32_t(4)); });
return undefined;
}
// function 79753
Value w10754(const Call& c) { (void)c;     Value v_65672 = c[0]; 
return Value((num(v_65672) * 0.5));
}
// function 80105
Value w10784(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65873 = c.fn->held_()[0]; const Value T4_65875 = c.fn->held_()[1]; const Value i_65874 = c.fn->held_()[2];   
Value P14_65876 = ({ const Value t146285[] = {K_65873, T4_65875}; call(G.kit3_2511, undefined, t146285, uint32_t(2)); }); Value q2_65877 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t146286 = P14_65876; ({ const Value t146287[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_65877}; invoke(t146286, NM(129), SITE(98913), t146287, uint32_t(2)); }); });
(void)({ const Value t146288 = P14_65876; ({ const Value t146289[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t146288, NM(376), SITE(98914), t146289, uint32_t(2)); }); });
(void)({ const Value t146290 = P14_65876; ({ const Value t146291[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t146292 = K_65873; ({ const Value t146293[] = {({ const Value t146294 = K_65873; ({ const Value t146295[] = {({ const Value t146296 = get(K_65873, NM(97), SITE(98915)); ({ const Value t146297[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t146296, NM(393), SITE(98916), t146297, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t146298 = get(K_65873, NM(97), SITE(98917)); ({ const Value t146299[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t146298, NM(84), SITE(98918), t146299, uint32_t(4)); }); }))))}; invoke(t146294, NM(360), SITE(98919), t146295, uint32_t(3)); }); })}; invoke(t146292, NM(359), SITE(98920), t146293, uint32_t(1)); }); })}; invoke(t146290, NM(129), SITE(98921), t146291, uint32_t(2)); }); });
(void)({ const Value t146300 = P14_65876; ({ const Value t146301[] = {({ const Value t146302 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t146303[] = {Value(function(w10785, "", 1, {}, 2))}; invoke(t146302, NM(41), SITE(98922), t146303, uint32_t(1)); }); }), q2_65877, Value(1.2)}; invoke(t146300, NM(372), SITE(98923), t146301, uint32_t(3)); }); });
(void)({ const Value t146304 = P14_65876; ({ const Value t146305[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_65877}; invoke(t146304, NM(259), SITE(98924), t146305, uint32_t(5)); }); });
(void)({ const Value t146306 = P14_65876; ({ const Value t146307[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P14_65876, NM(365), SITE(98925)), Value(1.0)}; invoke(t146306, NM(372), SITE(98926), t146307, uint32_t(3)); }); });
(void)({ const Value t146308 = P14_65876; ({ const Value t146309[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t146308, NM(383), SITE(98927), t146309, uint32_t(4)); }); });
{
double u_65880 = (Jmod(num(get(K_65873, NM(90), SITE(98928))), 5.0) / 5.0); double v_65881 = Jpow(Jmax(0.0, std::cos((u_65880 * G.TAU8_338))), 10.0);
(void)({ const Value t146310 = P14_65876; ({ const Value t146311[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_65881) + 1.0)), ((u_65880 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_65881))}; invoke(t146310, NM(385), SITE(98929), t146311, uint32_t(5)); }); });
}
(void)({ const Value t146312 = P14_65876; ({ const Value t146313[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_65877, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t146312, NM(169), SITE(98930), t146313, uint32_t(8)); }); });
(void)({ const Value t146314 = P14_65876; ({ const Value t146315[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_65874, NM(296), SITE(98931))}; invoke(t146314, NM(380), SITE(98932), t146315, uint32_t(9)); }); });
(void)({ const Value t146316 = P14_65876; ({ const Value t146317[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P14_65876, NM(365), SITE(98933)), Value(1.2)}; invoke(t146316, NM(372), SITE(98934), t146317, uint32_t(3)); }); });
double s2_65878 = (0.3 * std::sin((num(get(K_65873, NM(90), SITE(98935))) * 1.4)));
(void)({ const Value t146318 = P14_65876; ({ const Value t146319[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_65878))}), listed({Value(19.0), Value((7.4 + s2_65878))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t146318, NM(129), SITE(98936), t146319, uint32_t(2)); }); });
(void)({ const Value t146320[] = {P14_65876, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_2526, undefined, t146320, uint32_t(4)); });
return undefined;
}
// lying 80551
Value w10836(const Call& c) { (void)c;     Value K_66173 = c[0]; Value q2_66174 = c[1]; Value d_66175 = c[2]; Value k_66176 = c[3]; Value len_66177 = c[4]; Value paint4_66178 = c[5]; Value t147105 = c[6]; if (t147105.undef()) t147105 = Value(1.0); Value dir_66179 = t147105; Value t147106 = c[7]; if (t147106.undef()) t147106 = Value(object()); Value o_66180 = t147106; 
return ({ const Value t147107 = K_66173; ({ const Value t147108[] = {({ Obj* t147109 = object(10); t147109->put(NM(88), k_66176); t147109->put(NM(283), add(get(q2_66174, NM(283), SITE(99417)), d_66175)); t147109->put(NM(121), dir_66179); t147109->put(NM(321), Value(0.0)); t147109->put(NM(11), len_66177); t147109->put(NM(393), paint4_66178); t147109->put(NM(652), Value(0.0)); t147109->put(NM(829), Value(1.0)); t147109->put(NM(155), Value(true)); copyInto(t147109, o_66180); Value{t147109}; }), get(q2_66174, NM(298), SITE(99418)), Value(function(w10837, "", 1, {q2_66174, K_66173}, 2))}; invoke(t147107, NM(1450), SITE(99419), t147108, uint32_t(3)); }); });
}
// function 81081
Value w10899(const Call& c) { (void)c;     const Value t147918 = listOf(c[0]); Value a2_66522 = element(t147918, 0.0); Value b_66523 = element(t147918, 1.0); 
return listed({a2_66522, Value((5.6 - num(b_66523)))});
}
// beachchairs 81259
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value K_66628 = c[0]; Value q2_66629 = c[1]; Value T4_66630 = c[2]; 
if (!truthy(({ const Value t148187[] = {K_66628, q2_66629}; call(G.byWater_2532, undefined, t148187, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t148188[] = {K_66628}; call(G.day7_2536, undefined, t148188, uint32_t(1)); })) || less(get(get(K_66628, NM(309), SITE(100104)), NM(293), SITE(100105)), Value(0.3), 1))) {
return undefined;
}
Value P14_66631 = f228(K_66628, T4_66630, undefined);
{ double e_66632 = 0.0;
for (; (e_66632 < 4.0); (e_66632 = (e_66632 + 1.0))) {
{
double a2_66633 = ((-4.0) + (e_66632 * 2.2));
(void)({ const Value t148190 = P14_66631; ({ const Value t148191[] = {listed({listed({listed({Value((a2_66633 - 0.44)), Value(0.42)}), listed({Value((a2_66633 + 0.26)), Value(0.34)}), listed({Value((a2_66633 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_66633 - 0.4)), Value(0.0)}), listed({Value((a2_66633 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_66633 + 0.3)), Value(0.0)}), listed({Value((a2_66633 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_66633 - 0.44)), Value(0.66)}), listed({Value((a2_66633 + 0.38)), Value(0.62)})})}), ({ Value t148192 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t148192, double(i32(e_66632) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T4_66630, NM(361), SITE(100106))))))}; invoke(t148190, NM(372), SITE(100107), t148191, uint32_t(3)); }); });
if (!(e_66632 == 2.0)) {
(void)({ const Value t148193[] = {K_66628, q2_66629, Value((a2_66633 + 0.06)), made(SHAPE(1713), {({ Value t148194 = listed({TX(1022), TX(877), TX(877), TX(1020)}); element(t148194, e_66632); }), ((e_66632 == 3.0) ? TX(825) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_66632) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_66632)}; call(G.doer_2539, undefined, t148193, uint32_t(5)); });
}
}
} }
return undefined;
}
// aloe 83225
Value w11088(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67620 = c[0]; 
double T4_67622 = (0.24 + (0.3 * num(f11089(1.0, s2_67620)))); Value L2_67623 = Value(array()); Value W6_67624 = Value(array()); double n3_67625 = 11.0;
{ double i_67627 = 0.0;
for (; (i_67627 < n3_67625); (i_67627 = (i_67627 + 1.0))) {
{
double a2_67628 = ((-1.7) + ((3.4 * i_67627) / (n3_67625 - 1.0))); double r_67629 = (0.36 + (0.06 * num(f11089((3.0 + i_67627), s2_67620)))); double x_67630 = (std::sin(a2_67628) * r_67629); double y_67631 = (T4_67622 + ((std::cos(a2_67628) * r_67629) * 0.8));
(void)({ const Value t150457 = L2_67623; ({ const Value t150458[] = {listed({listed({Value((-0.03)), Value((T4_67622 - 0.02))}), listed({Value((x_67630 * 0.55)), Value(((T4_67622 + ((y_67631 - T4_67622) * 0.55)) + 0.05))}), listed({Value(x_67630), Value((y_67631 + 0.03))}), listed({Value((x_67630 * 0.6)), Value(((T4_67622 + ((y_67631 - T4_67622) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T4_67622 - 0.02))})})}; invoke(t150457, NM(5), SITE(101403), t150458, uint32_t(1)); }); });
}
} }
(void)({ const Value t150459 = L2_67623; ({ const Value t150460[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T4_67622 * 0.8))}), listed({Value((-0.05)), Value(T4_67622)}), listed({Value(0.05), Value(T4_67622)}), listed({Value(0.09), Value((T4_67622 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t150459, NM(5), SITE(101404), t150460, uint32_t(1)); }); });
{ double i_67632 = 0.0;
for (; (i_67632 < 3.0); (i_67632 = (i_67632 + 1.0))) {
{
double x_67633 = ((i_67632 - 1.0) * 0.13);
(void)({ const Value t150462 = W6_67624; ({ const Value t150463[] = {({ const Value t150464[] = {Value((x_67633 * 0.3)), Value((T4_67622 + 0.1)), Value(x_67633), Value((0.74 + (0.06 * num(f11089((30.0 + i_67632), s2_67620))))), Value(0.008)}; call(G.stick3_2588, undefined, t150464, uint32_t(5)); }), listed({listed({Value((x_67633 - 0.035)), Value((0.72 + (0.06 * num(f11089((30.0 + i_67632), s2_67620)))))}), listed({Value((x_67633 - 0.02)), Value((0.96 + (0.04 * num(f11089((40.0 + i_67632), s2_67620)))))}), listed({Value((x_67633 + 0.02)), Value((0.96 + (0.04 * num(f11089((40.0 + i_67632), s2_67620)))))}), listed({Value((x_67633 + 0.035)), Value((0.72 + (0.06 * num(f11089((30.0 + i_67632), s2_67620)))))})})}; invoke(t150462, NM(5), SITE(101405), t150463, uint32_t(2)); }); });
}
} }
return ({ const Value t150465[] = {L2_67623, W6_67624}; call(G.many3_2587, undefined, t150465, uint32_t(2)); });
}
// function 83264
Value w11103(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67661 = c[0]; 
return ({ const Value t150496[] = {add(s2_67661, Value(40.0)), made(SHAPE(1734), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round7_2595, undefined, t150496, uint32_t(2)); });
}
// function 84499
Value w11287(const Call& c) { (void)c;   const Value K_68481 = c.fn->held_()[0]; const Value i_68482 = c.fn->held_()[1];   
{ double j_68489 = 0.0;
for (; (j_68489 < 5.0); (j_68489 = (j_68489 + 1.0))) {
(void)({ const Value t152653 = K_68481; ({ const Value t152654[] = {({ Value t152655 = add(get(i_68482, NM(283), SITE(102772)), Value(10.0)); add(t152655, Value((j_68489 * 1.3))); }), Value((num(get(i_68482, NM(298), SITE(102773))) - 1.0)), ({ Obj* t152656 = object(4); copyInto(t152656, ({ const Value t152657 = K_68481; ({ const Value t152658[] = {Value(Jmod(num(({ Value t152659 = get(i_68482, NM(296), SITE(102774)); add(t152659, Value(j_68489)); })), 67.0))}; invoke(t152657, NM(466), SITE(102775), t152658, uint32_t(1)); }); })); t152656->put(NM(116), ({ Value t152660 = listed({TX(6612), TX(7462), TX(6612), TX(7463), TX(724)}); element(t152660, j_68489); })); t152656->put(NM(88), Value(((j_68489 == 2.0) ? 0.7 : 1.0))); t152656->put(NM(121), Value((truthy(double(i32(j_68489) & i32(1.0))) ? (-1.0) : 1.0))); Value{t152656}; })}; invoke(t152653, NM(312), SITE(102776), t152654, uint32_t(3)); }); });
} }
return undefined;
}
// function 85406
Value w11345(const Call& c) { (void)c;   const Value i_68845 = c.fn->held_()[0];  Value t_68857 = c[0]; 
return Value(((equal(get(t_68857, NM(9), SITE(103584)), TX(253)) && ({ Value t153825 = get(i_68845, NM(283), SITE(103585)); less(t153825, get(t_68857, NM(283), SITE(103586)), 1); })) && ({ Value t153826 = get(i_68845, NM(283), SITE(103587)); less(t153826, get(t_68857, NM(85), SITE(103588)), 0); })));
}
// function 87015
Value w11483(const Call& c) { (void)c;   const Value d_69444 = c.fn->held_()[0];  const Value t155551 = listOf(c[0]); Value a2_69446 = element(t155551, 0.0); Value b_69447 = element(t155551, 1.0); 
return listed({Value((num(a2_69446) * num(d_69444))), b_69447});
}
// lot 88178
Value w11572(const Call& c) { Globals& G = *now_; (void)c;     Value raw_70150 = c[0]; Value i_70151 = c[1]; 
Value own8_70153 = f11573(i_70151, raw_70150);
if (!truthy(double(i32(num(i_70151)) & i32(1.0)))) {
return ({ const Value t157411[] = {i_70151}; call(raw_70150, undefined, t157411, uint32_t(1)); });
}
Value by2_70154 = listed({f11573(Value((num(i_70151) - 1.0)), raw_70150), f11573(add(i_70151, Value(1.0)), raw_70150)});
Value k_70155 = own8_70153;
while (truthy(({ const Value t157412 = by2_70154; ({ const Value t157413[] = {k_70155}; invoke(t157412, NM(401), SITE(105675), t157413, uint32_t(1)); }); }))) {
(void)(k_70155 = Value(Jmod(num(add(k_70155, Value(1.0))), 6.0)));
}
return (equal(k_70155, own8_70153) ? ({ const Value t157414[] = {i_70151}; call(raw_70150, undefined, t157414, uint32_t(1)); }) : Value((num(({ Value t157415 = G.LOTS2_2763; element(t157415, k_70155); })) - 0.03)));
}
// painttowers 88438
Value w11585(const Call& c) { Globals& G = *now_; (void)c;     Value K_70247 = c[0]; Value i_70248 = c[1]; Value T4_70249 = c[2]; 
Value P14_70250 = ({ const Value t157708[] = {K_70247, T4_70249, ({ const Value t157709[] = {T4_70249}; call(G.flip_2745, undefined, t157709, uint32_t(1)); })}; call(G.P02_2742, undefined, t157708, uint32_t(3)); }); const Value t157710 = K_70247; needObject(t157710); Value c2_70251 = get(t157710, NM(127), SITE(105858));
for (Walk t157711(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t157711.next();) { const Value t157712 = listOf(t157711.now()); Value a2_70252 = element(t157712, 0.0); Value s2_70253 = element(t157712, 1.0);
{
Value l_70256 = ({ Arr* t157713 = array(2); spread(t157713, f11587((-1.0), a2_70252)); spread(t157713, ({ const Value t157714 = f11587(1.0, a2_70252); invoke(t157714, NM(160), SITE(105859), nullptr, uint32_t(0)); })); Value{t157713}; });
(void)({ const Value t157715 = P14_70250; ({ const Value t157716[] = {l_70256, ({ const Value t157717 = T4_70249; ({ const Value t157718[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t157717, NM(366), SITE(105860), t157718, uint32_t(1)); }); })}; invoke(t157715, NM(129), SITE(105861), t157716, uint32_t(2)); }); });
(void)({ const Value t157719 = c2_70251; invoke(t157719, NM(54), SITE(105862), nullptr, uint32_t(0)); });
(void)({ const Value t157720 = c2_70251; invoke(t157720, NM(148), SITE(105863), nullptr, uint32_t(0)); });
for (Walk t157721(l_70256); t157721.next();) { const Value t157722 = listOf(t157721.now()); Value x_70261 = element(t157722, 0.0); Value y_70262 = element(t157722, 1.0);
(void)({ const Value t157723 = c2_70251; ({ const Value t157724[] = {({ const Value t157725 = P14_70250; ({ const Value t157726[] = {x_70261}; invoke(t157725, NM(300), SITE(105864), t157726, uint32_t(1)); }); }), ({ const Value t157727 = P14_70250; ({ const Value t157728[] = {y_70262}; invoke(t157727, NM(367), SITE(105865), t157728, uint32_t(1)); }); })}; invoke(t157723, NM(62), SITE(105866), t157724, uint32_t(2)); }); });
}
(void)({ const Value t157729 = c2_70251; invoke(t157729, NM(414), SITE(105867), nullptr, uint32_t(0)); });
(void)({ const Value t157730 = P14_70250; ({ const Value t157731[] = {Value((num(a2_70252) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t157732 = T4_70249; ({ const Value t157733[] = {element(G.STRONG_2621, s2_70253)}; invoke(t157732, NM(366), SITE(105868), t157733, uint32_t(1)); }); }), Value(false)}; invoke(t157730, NM(259), SITE(105869), t157731, uint32_t(6)); }); });
(void)({ const Value t157734 = P14_70250; ({ const Value t157735[] = {Value((num(a2_70252) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t157736 = T4_70249; ({ const Value t157737[] = {({ Value t157738 = G.STRONG_2621; element(t157738, add(s2_70253, Value(2.0))); })}; invoke(t157736, NM(366), SITE(105870), t157737, uint32_t(1)); }); }), Value(false)}; invoke(t157734, NM(259), SITE(105871), t157735, uint32_t(6)); }); });
(void)({ const Value t157739 = P14_70250; ({ const Value t157740[] = {Value((num(a2_70252) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t157741 = T4_70249; ({ const Value t157742[] = {({ Value t157743 = G.STRONG_2621; element(t157743, add(s2_70253, Value(1.0))); })}; invoke(t157741, NM(366), SITE(105872), t157742, uint32_t(1)); }); }), Value(false)}; invoke(t157739, NM(259), SITE(105873), t157740, uint32_t(6)); }); });
{ double e_70263 = 0.0;
for (; (e_70263 < 7.0); (e_70263 = (e_70263 + 1.0))) {
{
double x_70264 = ({ double t157745 = (num(a2_70252) - 21.0); (t157745 + (e_70263 * 7.0)); });
(void)({ const Value t157746 = P14_70250; ({ const Value t157747[] = {listed({listed({Value((x_70264 - 3.4)), Value(23.0)}), listed({Value(x_70264), Value(36.0)}), listed({Value((x_70264 + 3.4)), Value(23.0)})}), ({ const Value t157748 = T4_70249; ({ const Value t157749[] = {({ Value t157750 = G.STRONG_2621; element(t157750, Jmod(num(add(s2_70253, Value(e_70263))), 5.0)); })}; invoke(t157748, NM(366), SITE(105874), t157749, uint32_t(1)); }); }), Value(false)}; invoke(t157746, NM(129), SITE(105875), t157747, uint32_t(3)); }); });
(void)({ const Value t157751 = P14_70250; ({ const Value t157752[] = {Value(x_70264), Value((48.0 + (5.0 * double(i32(e_70263) & i32(1.0))))), Value(4.4), ({ const Value t157753 = T4_70249; ({ const Value t157754[] = {({ Value t157755 = G.STRONG_2621; element(t157755, Jmod(num(add(add(s2_70253, Value(e_70263)), Value(2.0))), 8.0)); })}; invoke(t157753, NM(366), SITE(105876), t157754, uint32_t(1)); }); }), Value(false)}; invoke(t157751, NM(130), SITE(105877), t157752, uint32_t(5)); }); });
(void)({ const Value t157756 = P14_70250; ({ const Value t157757[] = {listed({listed({Value((x_70264 - 3.4)), Value(74.0)}), listed({Value(x_70264), Value(63.0)}), listed({Value((x_70264 + 3.4)), Value(74.0)})}), ({ const Value t157758 = T4_70249; ({ const Value t157759[] = {({ Value t157760 = G.STRONG_2621; element(t157760, Jmod(num(add(add(s2_70253, Value(e_70263)), Value(1.0))), 6.0)); })}; invoke(t157758, NM(366), SITE(105878), t157759, uint32_t(1)); }); }), Value(false)}; invoke(t157756, NM(129), SITE(105879), t157757, uint32_t(3)); }); });
}
} }
(void)({ const Value t157761 = P14_70250; ({ const Value t157762[] = {listed({listed({add(a2_70252, Value(7.0)), Value(0.0)}), listed({add(a2_70252, Value(9.0)), Value(100.0)}), listed({add(a2_70252, Value(30.0)), Value(100.0)}), listed({add(a2_70252, Value(30.0)), Value(0.0)})}), ({ const Value t157763[] = {K_70247, Value(0.15)}; call(G.shade7_2744, undefined, t157763, uint32_t(2)); }), Value(false)}; invoke(t157761, NM(129), SITE(105880), t157762, uint32_t(3)); }); });
(void)({ const Value t157764 = c2_70251; invoke(t157764, NM(61), SITE(105881), nullptr, uint32_t(0)); });
(void)({ const Value t157765 = P14_70250; ({ const Value t157766[] = {listed({({ Arr* t157767 = array(2); spread(t157767, l_70256); t157767->push(element(l_70256, 0.0)); Value{t157767}; })}), get(T4_70249, NM(92), SITE(105882)), Value(1.0)}; invoke(t157765, NM(372), SITE(105883), t157766, uint32_t(3)); }); });
}
}
(void)({ const Value t157768 = P14_70250; ({ const Value t157769[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T4_70249, NM(92), SITE(105884)), Value(1.0)}; invoke(t157768, NM(372), SITE(105885), t157769, uint32_t(3)); }); });
if (less(get(get(K_70247, NM(97), SITE(105886)), NM(79), SITE(105887)), Value(0.01), 1)) {
(void)({ const Value t157770[] = {K_70247, P14_70250, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED12_2740, Value(1.0), Value(5.0)}; call(G.lampRow_1616, undefined, t157770, uint32_t(6)); });
}
return undefined;
}
// plain4 89270
Value w11685(const Call& c) { (void)c;     Value t159627 = c[0]; if (t159627.undef()) t159627 = Value(object()); const Value t159628 = t159627; needObject(t159628); Value t159629 = get(t159628, NM(565), SITE(107035)); if (t159629.undef()) t159629 = Value(260.0); Value low9_70883 = t159629; Value t159630 = get(t159628, NM(2959), SITE(107036)); if (t159630.undef()) t159630 = Value(1.4); Value bumps_70884 = t159630; Value t159631 = get(t159628, NM(123), SITE(107037)); if (t159631.undef()) t159631 = Value(0.002); Value lift6_70885 = t159631; 
return Value(function(w11686, "", 5, {bumps_70884, lift6_70885, low9_70883}, 2));
}
// capeGreen 89320
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value d_70972 = c[0]; 
return Value(({ Value t159725 = ({ const Value t159723[] = {d_70972, Value(110.0), Value(165.0)}; call(G.ease_27, undefined, t159723, uint32_t(3)); }); (num(t159725) * (1.0 - num(({ const Value t159724[] = {d_70972, Value(285.0), Value(330.0)}; call(G.ease_27, undefined, t159724, uint32_t(3)); })))); }));
}
// fruit 90625
Value w11752(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71062 = c[0]; 
const Value t159862 = S37_71062; needObject(t159862); Value P14_71063 = get(t159862, NM(99), SITE(107116)); Value mat5_71064 = get(t159862, NM(366), SITE(107117)); Value r_71065 = get(t159862, NM(313), SITE(107118));
if (less(({ const Value t159863[] = {Value(1.0)}; call(r_71065, undefined, t159863, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t159864[] = {S37_71062, Value(0.0), ({ const Value t159865 = S37_71062; ({ const Value t159866[] = {G.CLOTHS_2673, Value(2.0)}; invoke(t159865, NM(896), SITE(107119), t159866, uint32_t(2)); }); }), made(SHAPE(1786), {(less(({ const Value t159867[] = {Value(3.0)}; call(r_71065, undefined, t159867, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE23_2670 : ({ 0.0; undefined; }))})}; call(G.sunshade_5740, undefined, t159864, uint32_t(4)); });
} else {
(void)({ const Value t159868[] = {S37_71062, Value(0.0), Value(3.8), Value(2.1), ({ const Value t159869 = S37_71062; ({ const Value t159870[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t159869, NM(896), SITE(107120), t159870, uint32_t(2)); }); })}; call(G.tarp2_5739, undefined, t159868, uint32_t(5)); });
}
(void)({ const Value t159871[] = {S37_71062, Value(0.0), Value(3.4), Value(0.5)}; call(G.board6_2678, undefined, t159871, uint32_t(4)); });
(void)({ const Value t159872 = S37_71062; ({ const Value t159873[] = {Value(function(w11753, "", 0, {S37_71062, r_71065}, 2))}; invoke(t159872, NM(1012), SITE(107121), t159873, uint32_t(1)); }); });
(void)({ const Value t159874[] = {S37_71062, Value(0.4)}; call(G.seller2_2810, undefined, t159874, uint32_t(2)); });
(void)({ const Value t159875[] = {S37_71062, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2811, undefined, t159875, uint32_t(2)); });
(void)({ const Value t159876 = S37_71062; ({ const Value t159877[] = {Value(0.0), Value(1.95)}; invoke(t159876, NM(1665), SITE(107122), t159877, uint32_t(2)); }); });
return undefined;
}
// function 90802
Value w11780(const Call& c) { (void)c;   const Value X_71141 = c.fn->held_()[0]; const Value e_71142 = c.fn->held_()[1];  Value q2_71143 = c[0]; 
return Value(((equal(get(q2_71143, NM(9), SITE(107296)), TX(253)) && less(X_71141, add(get(q2_71143, NM(283), SITE(107297)), Value(Jmax(num(e_71142), 61.0))), 1)) && less(X_71141, Value((num(get(q2_71143, NM(85), SITE(107298))) - Jmax(num(e_71142), 86.0))), 0)));
}
// r 90873
Value f11787(double n3_71171, Value K_71159, Value i_71161) { Globals& G = *now_; 
return ({ const Value t160230[] = {get(get(K_71159, NM(308), SITE(107342)), NM(296), SITE(107343)), Value((3400.0 + n3_71171)), i_71161}; call(G.hash_28, undefined, t160230, uint32_t(3)); });
}
// clouds 91091
Value w11827(const Call& c) { Globals& G = *now_; (void)c;     Value X_71340 = c[0]; Value z_71341 = c[1]; Value base9_71342 = c[2]; Value k_71343 = c[3]; Value sd_71344 = c[4]; 
Value n3_71345 = ({ const Value t160601[] = {sd_71344, k_71343, X_71340, Value(((num(z_71341) * 0.42) + 230.0)), Value(((num(z_71341) * 0.15) + 70.0)), Value(((num(z_71341) * 0.05) + 22.0))}; call(G.N3_2841, undefined, t160601, uint32_t(6)); }); double off3_71346 = Jmax(0.0, (num(z_71341) - 38.0)); Value open10_71347 = ({ const Value t160602[] = {z_71341, Value(function(w11828, "", 1, {sd_71344, X_71340}, 2))}; call(G.softly_2847, undefined, t160602, uint32_t(2)); }); Value r_71348 = ({ const Value t160603[] = {sd_71344, add(k_71343, Value(100.0)), X_71340, Value(((num(z_71341) * 0.28) + 700.0))}; call(G.ridge4_2842, undefined, t160603, uint32_t(4)); });
if (less(z_71341, Value(60.0), 0)) {
return Value((num(base9_71342) - ((off3_71346 * 0.5) * num(open10_71347))));
}
Value hill_71349 = ({ Value t160604 = add(base9_71342, Value(((Jmin(off3_71346, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_71345)))))); add(t160604, Value((Jmax(0.0, (num(z_71341) - 2200.0)) * 0.02))); }); double cape2_71350 = (num(({ const Value t160605[] = {sd_71344, add(k_71343, Value(200.0)), Value((num(X_71340) / ((num(z_71341) * 0.5) + 800.0)))}; call(G.noise_29, undefined, t160605, uint32_t(3)); })) - 0.06); Value out7_71351 = (less(z_71341, Value(2000.0), 0) ? Value(({ Value t160607 = ({ const Value t160606[] = {Value(20.0), z_71341}; call(G.deep2_2846, undefined, t160606, uint32_t(2)); }); Jmax(num(t160607), (num(base9_71342) - (off3_71346 * (0.62 + (0.35 * num(n3_71345)))))); })) : ((cape2_71350 > 0.0) ? Value(({ double t160608 = ((1.0 - std::exp(((-cape2_71350) * 4.2))) * (less(z_71341, Value(20000.0), 1) ? 900.0 : 620.0)); (t160608 * (0.55 + (0.6 * num(r_71348)))); })) : ({ const Value t160609[] = {Value(25.0), z_71341}; call(G.deep2_2846, undefined, t160609, uint32_t(2)); })));
return ({ const Value t160610[] = {hill_71349, out7_71351, open10_71347}; call(G.mix_25, undefined, t160610, uint32_t(3)); });
}
// ground 91313
Value w11839(const Call& c) { Globals& G = *now_; (void)c;     Value d_71378 = c[0]; 
return ({ const Value t160636[] = {d_71378, Value(26.0), Value(1.0)}; call(G.rice_1573, undefined, t160636, uint32_t(3)); });
}
// species 91786
Value w11852(const Call& c) { (void)c;     Value r_71391 = c[0]; 
return (less(r_71391, Value(0.4), 0) ? listed({TX(7574), Value(8.0), Value(12.0)}) : (less(r_71391, Value(0.6), 0) ? listed({TX(1047), Value(2.6), Value(4.6)}) : (less(r_71391, Value(0.8), 0) ? listed({TX(6986), Value(8.0), Value(14.0)}) : listed({TX(7569), Value(9.0), Value(15.0)}))));
}
// small6 91942
Value w11865(const Call& c) { Globals& G = *now_; (void)c;     Value K_71424 = c[0]; Value T4_71425 = c[1]; 
(void)({ const double t160702 = 0.9; set(get(K_71424, NM(127), SITE(107594)), NM(147), Value(t160702), SITE(107595)); t160702; });
return ({ const Value t160703[] = {K_71424, get(T4_71425, NM(0), SITE(107596)), get(T4_71425, NM(33), SITE(107597)), get(T4_71425, NM(361), SITE(107598)), get(T4_71425, NM(365), SITE(107599))}; call(G.pen3_1566, undefined, t160703, uint32_t(5)); });
}
// stilthouse 92895
Value w11938(const Call& c) { Globals& G = *now_; (void)c;     Value K_71899 = c[0]; Value i_71900 = c[1]; Value T4_71901 = c[2]; 
const Value t161916 = T4_71901; needObject(t161916); Value r_71902 = get(t161916, NM(313), SITE(108269)); Value P14_71903 = ({ const Value t161917[] = {K_71899, i_71900, T4_71901}; call(G.float_2873, undefined, t161917, uint32_t(3)); }); double w_71904 = (9.0 + (3.0 * num(({ const Value t161918[] = {Value(1.0)}; call(r_71902, undefined, t161918, uint32_t(1)); })))); Value q2_71905 = ({ const Value t161919 = T4_71901; ({ const Value t161920[] = {({ Value t161921 = G.CONCH_2870; element(t161921, Jmod(num(get(i_71900, NM(296), SITE(108270))), 6.0)); })}; invoke(t161919, NM(366), SITE(108271), t161920, uint32_t(1)); }); }); Value wood4_71906 = ({ const Value t161922 = T4_71901; ({ const Value t161923[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t161922, NM(366), SITE(108272), t161923, uint32_t(1)); }); });
(void)({ const Value t161924 = P14_71903; ({ const Value t161925[] = {({ const Value t161928 = ({ const Value t161926 = global(NM(319), SITE(108273)); ({ const Value t161927[] = {made(SHAPE(14), {Value(7.0)}), Value(function(w11939, "", 2, {Value(w_71904)}, 2))}; invoke(t161926, NM(320), SITE(108274), t161927, uint32_t(2)); }); }); ({ const Value t161929[] = {listed({listed({listed({Value((((-w_71904) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_71904 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t161928, NM(503), SITE(108275), t161929, uint32_t(1)); }); }), wood4_71906, Value(Jmax(1.1, (0.22 * num(get(P14_71903, NM(361), SITE(108276))))))}; invoke(t161924, NM(372), SITE(108277), t161925, uint32_t(3)); }); });
(void)({ const Value t161930 = P14_71903; ({ const Value t161931[] = {Value((((-w_71904) / 2.0) - 2.6)), Value(3.3), Value((w_71904 + 5.2)), Value(0.4), wood4_71906}; invoke(t161930, NM(259), SITE(108278), t161931, uint32_t(5)); }); });
(void)({ const Value t161932 = P14_71903; ({ const Value t161933[] = {listed({listed({listed({Value((((-w_71904) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_71904) / 2.0)), Value(4.7)})}), listed({listed({Value((w_71904 / 2.0)), Value(4.7)}), listed({Value(((w_71904 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_71904) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_71904) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_71904 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_71904 / 2.0) + 2.6)), Value(4.7)})})}), wood4_71906}; invoke(t161932, NM(372), SITE(108279), t161933, uint32_t(2)); }); });
(void)({ const Value t161934 = P14_71903; ({ const Value t161935[] = {Value(((-w_71904) / 2.0)), Value(3.7), Value(w_71904), Value(3.2), q2_71905}; invoke(t161934, NM(259), SITE(108280), t161935, uint32_t(5)); }); });
(void)({ const Value t161936 = P14_71903; ({ const Value t161937[] = {listed({listed({Value((((-w_71904) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_71904) * 0.3)), Value(9.2)}), listed({Value((w_71904 * 0.3)), Value(9.2)}), listed({Value(((w_71904 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t161938 = T4_71901; ({ const Value t161939[] = {({ Value t161940 = G.TIN3_2869; element(t161940, Jmod(num(get(i_71900, NM(296), SITE(108281))), 3.0)); })}; invoke(t161938, NM(366), SITE(108282), t161939, uint32_t(1)); }); })}; invoke(t161936, NM(129), SITE(108283), t161937, uint32_t(2)); }); });
(void)({ const Value t161941 = P14_71903; ({ const Value t161942[] = {Value(((-w_71904) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t161943[] = {K_71899, ({ const Value t161944[] = {Value(2.0)}; call(r_71902, undefined, t161944, uint32_t(1)); })}; call(G.pane2_1565, undefined, t161943, uint32_t(2)); })}; invoke(t161941, NM(259), SITE(108284), t161942, uint32_t(5)); }); });
(void)({ const Value t161945 = P14_71903; ({ const Value t161946[] = {Value((w_71904 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t161947[] = {K_71899, ({ const Value t161948[] = {Value(3.0)}; call(r_71902, undefined, t161948, uint32_t(1)); })}; call(G.pane2_1565, undefined, t161947, uint32_t(2)); })}; invoke(t161945, NM(259), SITE(108285), t161946, uint32_t(5)); }); });
(void)({ const Value t161949 = P14_71903; ({ const Value t161950[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t161951 = T4_71901; ({ const Value t161952[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t161951, NM(366), SITE(108286), t161952, uint32_t(1)); }); })}; invoke(t161949, NM(259), SITE(108287), t161950, uint32_t(5)); }); });
(void)({ const Value t161953[] = {K_71899, P14_71903, Value(((w_71904 / 2.0) + 6.0)), Value(5.0), ({ const Value t161954 = T4_71901; ({ const Value t161955[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t161954, NM(366), SITE(108288), t161955, uint32_t(1)); }); }), made(SHAPE(469), {Value(0.7)})}; call(G.boat2_2858, undefined, t161953, uint32_t(6)); });
{ double e_71909 = 0.0;
for (; (e_71909 < 5.0); (e_71909 = (e_71909 + 1.0))) {
{
(void)({ Value t161962 = get(K_71899, NM(127), SITE(108293)); ({ const Value t161961 = ({ const Value t161957 = K_71899; ({ const Value t161958[] = {({ const Value t161959 = K_71899; ({ const Value t161960[] = {get(get(K_71899, NM(97), SITE(108289)), NM(287), SITE(108290)), G.BLACK18_2862, Value(0.2)}; invoke(t161959, NM(360), SITE(108291), t161960, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_71909)))}; invoke(t161957, NM(359), SITE(108292), t161958, uint32_t(2)); }); }); set(t161962, NM(49), t161961, SITE(108294)); t161961; }); });
double d_71910 = ({ double t161965 = ((num(({ const Value t161963[] = {Value((30.0 + e_71909))}; call(r_71902, undefined, t161963, uint32_t(1)); })) - 0.5) * 1.6); (t161965 + (0.25 * std::sin(({ double t161964 = (num(get(K_71899, NM(90), SITE(108295))) * 0.7); (t161964 + (e_71909 * 1.9)); })))); }); double g_71911 = ((w_71904 + 3.0) - (e_71909 * 1.1));
(void)({ const Value t161966 = get(K_71899, NM(127), SITE(108296)); ({ const Value t161967[] = {({ const Value t161968 = P14_71903; ({ const Value t161969[] = {Value((d_71910 - (g_71911 / 2.0)))}; invoke(t161968, NM(300), SITE(108297), t161969, uint32_t(1)); }); }), ({ const Value t161970 = P14_71903; ({ const Value t161971[] = {Value(((-0.1) - (e_71909 * 0.42)))}; invoke(t161970, NM(367), SITE(108298), t161971, uint32_t(1)); }); }), Value((g_71911 * num(get(P14_71903, NM(361), SITE(108299))))), Value((0.26 * num(get(P14_71903, NM(361), SITE(108300)))))}; invoke(t161966, NM(73), SITE(108301), t161967, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 93004
Value w11947(const Call& c) { (void)c;     Value __71968 = c[0]; Value e_71969 = c[1]; 
return listed({Value(((-22.0) + (num(e_71969) * 1.32))), Value(6.1)});
}
// starisle 94988
Value w12090(const Call& c) { Globals& G = *now_; (void)c;     Value K_72899 = c[0]; Value i_72900 = c[1]; Value T4_72901 = c[2]; 
Value P14_72902 = ({ const Value t164863[] = {K_72899, i_72900, T4_72901}; call(G.float_2873, undefined, t164863, uint32_t(3)); }); const Value t164864 = T4_72901; needObject(t164864); Value r_72903 = get(t164864, NM(313), SITE(110131)); Value mat5_72904 = get(t164864, NM(366), SITE(110132)); Value g_72905 = ({ const Value t164865[] = {listed({Value(104.0), Value(138.0), Value(78.0)})}; call(mat5_72904, undefined, t164865, uint32_t(1)); });
(void)({ const Value t164866 = P14_72902; ({ const Value t164867[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t164868[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_72904, undefined, t164868, uint32_t(1)); })}; invoke(t164866, NM(259), SITE(110133), t164867, uint32_t(5)); }); });
(void)({ const Value t164869 = P14_72902; ({ const Value t164870[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_72905, Value(false)}; invoke(t164869, NM(129), SITE(110134), t164870, uint32_t(3)); }); });
{ double e_72906 = 0.0;
for (; (e_72906 < 5.0); (e_72906 = (e_72906 + 1.0))) {
{
double a2_72907 = ((-76.0) + (e_72906 * 31.5)); double k_72908 = Jmod(num(({ Value t164872 = get(i_72900, NM(296), SITE(110135)); add(t164872, Value((e_72906 * 3.0))); })), 4.0); Value wall4_72909 = ({ const Value t164873[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_72908)}; call(mat5_72904, undefined, t164873, uint32_t(1)); }); Value tile_72910 = ({ const Value t164874[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_72904, undefined, t164874, uint32_t(1)); });
if ((k_72908 == 3.0)) {
{
(void)({ const Value t164875 = P14_72902; ({ const Value t164876[] = {Value(a2_72907), Value(2.0), Value(20.0), Value(4.0), wall4_72909}; invoke(t164875, NM(259), SITE(110136), t164876, uint32_t(5)); }); });
(void)({ const Value t164877 = P14_72902; ({ const Value t164878[] = {Value((a2_72907 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall4_72909}; invoke(t164877, NM(259), SITE(110137), t164878, uint32_t(5)); }); });
(void)({ const Value t164879 = P14_72902; ({ const Value t164880[] = {Value((a2_72907 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t164881[] = {K_72899, ({ const Value t164882[] = {Value(e_72906)}; call(r_72903, undefined, t164882, uint32_t(1)); })}; call(G.glass_2943, undefined, t164881, uint32_t(2)); })}; invoke(t164879, NM(259), SITE(110138), t164880, uint32_t(5)); }); });
(void)({ const Value t164883 = P14_72902; ({ const Value t164884[] = {Value((a2_72907 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t164885[] = {K_72899, ({ const Value t164886[] = {Value((e_72906 + 9.0))}; call(r_72903, undefined, t164886, uint32_t(1)); })}; call(G.glass_2943, undefined, t164885, uint32_t(2)); })}; invoke(t164883, NM(259), SITE(110139), t164884, uint32_t(5)); }); });
(void)({ const Value t164887 = P14_72902; ({ const Value t164888[] = {Value((a2_72907 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t164889[] = {G.CREAM3_2934}; call(mat5_72904, undefined, t164889, uint32_t(1)); })}; invoke(t164887, NM(259), SITE(110140), t164888, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t164890 = P14_72902; ({ const Value t164891[] = {Value(a2_72907), Value(2.0), Value(21.0), Value(6.4), wall4_72909}; invoke(t164890, NM(259), SITE(110141), t164891, uint32_t(5)); }); });
(void)({ const Value t164892 = P14_72902; ({ const Value t164893[] = {listed({listed({Value((a2_72907 - 1.0)), Value(8.2)}), listed({Value((a2_72907 + 3.0)), Value(11.0)}), listed({Value((a2_72907 + 18.0)), Value(11.0)}), listed({Value((a2_72907 + 22.0)), Value(8.2)})}), ((k_72908 == 1.0) ? tile_72910 : ({ const Value t164894[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_72904, undefined, t164894, uint32_t(1)); }))}; invoke(t164892, NM(129), SITE(110142), t164893, uint32_t(2)); }); });
if ((k_72908 < 2.0)) {
{
(void)({ const Value t164895 = P14_72902; ({ const Value t164896[] = {Value((a2_72907 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall4_72909}; invoke(t164895, NM(259), SITE(110143), t164896, uint32_t(5)); }); });
(void)({ const Value t164897 = P14_72902; ({ const Value t164898[] = {listed({listed({Value((a2_72907 + 13.4)), Value(13.0)}), listed({Value((a2_72907 + 16.0)), Value(15.0)}), listed({Value((a2_72907 + 18.6)), Value(13.0)})}), tile_72910}; invoke(t164897, NM(129), SITE(110144), t164898, uint32_t(2)); }); });
}
}
(void)({ const Value t164899[] = {K_72899, P14_72902, Value((a2_72907 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t164900 = get(i_72900, NM(296), SITE(110145)); add(t164900, Value(e_72906)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2944, undefined, t164899, uint32_t(12)); });
}
}
for (Walk t164901(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t164901.next();) { const Value t164902 = listOf(t164901.now()); Value x_72911 = element(t164902, 0.0); Value h4_72912 = element(t164902, 1.0);
(void)({ Value t164906 = add(Value(a2_72907), x_72911); Value t164907 = add(h4_72912, Value((3.0 * num(({ const Value t164903[] = {add(Value((e_72906 * 5.0)), x_72911)}; call(r_72903, undefined, t164903, uint32_t(1)); }))))); double t164908 = double(i32(num(add(({ Value t164904 = get(i_72900, NM(296), SITE(110146)); add(t164904, Value((e_72906 * 7.0))); }), x_72911))) | i32(0.0)); Value t164909 = ({ const Value t164905[] = {G.LEAF3_2931}; call(mat5_72904, undefined, t164905, uint32_t(1)); }); f3641(K_72899, P14_72902, t164906, t164907, Value(t164908), t164909, (equal(x_72911, Value(24.0)) ? TX(2138) : TX(2137))); });
}
(void)({ const Value t164910 = P14_72902; ({ const Value t164911[] = {Value((a2_72907 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t164912[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_72904, undefined, t164912, uint32_t(1)); })}; invoke(t164910, NM(259), SITE(110147), t164911, uint32_t(5)); }); });
if (less(({ const Value t164913[] = {Value((40.0 + e_72906))}; call(r_72903, undefined, t164913, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q_72913 = ({ const Value t164914[] = {K_72899, ({ const Value t164915 = K_72899; ({ const Value t164916[] = {add(add(get(i_72900, NM(283), SITE(110148)), Value(a2_72907)), Value(8.0)), Value((num(get(i_72900, NM(298), SITE(110149))) - 8.0))}; invoke(t164915, NM(419), SITE(110150), t164916, uint32_t(2)); }); }), ({ const Value t164917 = K_72899; ({ const Value t164918[] = {Value((0.08 * std::sin(num(({ Value t164919 = get(K_72899, NM(90), SITE(110151)); add(t164919, Value(e_72906)); }))))), Value((num(get(i_72900, NM(298), SITE(110152))) - 8.0))}; invoke(t164917, NM(420), SITE(110153), t164918, uint32_t(2)); }); }), Value(({ Value t164921 = get(K_72899, NM(101), SITE(110154)); (num(t164921) / num(({ double t164920 = (num(get(i_72900, NM(298), SITE(110155))) - 8.0); add(Value(t164920), get(K_72899, NM(409), SITE(110156))); }))); })), get(P14_72902, NM(365), SITE(110157))}; call(G.pen3_1566, undefined, t164914, uint32_t(5)); });
(void)({ const Value t164922[] = {K_72899, Q_72913, Value(0.0), Value(11.0), ({ const Value t164923[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_72904, undefined, t164923, uint32_t(1)); }), made(SHAPE(469), {Value(1.1)})}; call(G.boat2_2858, undefined, t164922, uint32_t(6)); });
(void)({ const Value t164924 = Q_72913; ({ const Value t164925[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t164926[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_72904, undefined, t164926, uint32_t(1)); })}; invoke(t164924, NM(129), SITE(110158), t164925, uint32_t(2)); }); });
(void)({ const Value t164927 = Q_72913; ({ const Value t164928[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t164929[] = {K_72899, Value(0.4)}; call(G.glass_2943, undefined, t164929, uint32_t(2)); })}; invoke(t164927, NM(259), SITE(110159), t164928, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t164930[] = {K_72899, P14_72902, ({ const Value t164931 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t164932[] = {Value(function(w12091, "", 1, {}, 2))}; invoke(t164931, NM(41), SITE(110160), t164932, uint32_t(1)); }); }), G.WARM19_2928}; call(G.lampRow_1616, undefined, t164930, uint32_t(4)); });
return undefined;
}
// function 95676
Value w12156(const Call& c) { (void)c;     const Value t166513 = listOf(c[0]); Value x_73390 = element(t166513, 0.0); Value y_73391 = element(t166513, 1.0); 
return listed({x_73390, Value((num(y_73391) - 3.0))});
}
// function 96709
Value w12261(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74031 = c.fn->held_()[0]; const Value sd_74032 = c.fn->held_()[1];  Value b_74034 = c[0]; Value X02_74035 = c[1]; 
if (truthy(({ const Value t168453 = ({ const Value t168451 = ({ const Value t168449 = ({ const Value t168447[] = {K_74031, add(X02_74035, Value(72.0))}; call(G.isCity_2994, undefined, t168447, uint32_t(2)); }); !truthy(t168449) ? t168449 : ({ const Value t168448[] = {K_74031, add(X02_74035, Value(72.0)), Value(150.0)}; call(G.inTown_2993, undefined, t168448, uint32_t(3)); }); }); !truthy(t168451) ? t168451 : Value(equal(({ const Value t168450[] = {sd_74032, b_74034}; call(G.kindOf4_2992, undefined, t168450, uint32_t(2)); }), TX(7793))); }); !truthy(t168453) ? t168453 : ({ const Value t168452[] = {K_74031, add(X02_74035, Value(72.0)), Value(40.0)}; call(G.free_2996, undefined, t168452, uint32_t(3)); }); }))) {
(void)f3721(K_74031, b_74034);
}
return undefined;
}
// species 97399
Value w12315(const Call& c) { (void)c;     Value r_74160 = c[0]; 
return (less(r_74160, Value(0.5), 0) ? listed({TX(2139), Value(9.0), Value(14.0)}) : (less(r_74160, Value(0.84), 0) ? listed({TX(2145), Value(6.0), Value(11.0)}) : listed({TX(2138), Value(9.0), Value(13.0)})));
}
// farmhouse 99037
Value w12378(const Call& c) { Globals& G = *now_; (void)c;     Value K_74489 = c[0]; Value i_74490 = c[1]; Value T4_74491 = c[2]; 
(void)({ Value t169287 = ({ const Value t169286[] = {K_74489, T4_74491}; call(G.at6_3053, undefined, t169286, uint32_t(2)); }); f3796(K_74489, t169287, 0.0, get(i_74490, NM(296), SITE(112503)), undefined); });
if (less(({ const Value t169288 = T4_74491; ({ const Value t169289[] = {Value(1.0)}; invoke(t169288, NM(313), SITE(112504), t169289, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t169290[] = {K_74489, Value((num(get(i_74490, NM(283), SITE(112505))) - 9.0)), Value((num(get(i_74490, NM(298), SITE(112506))) - 3.0)), (less(({ const Value t169291 = T4_74491; ({ const Value t169292[] = {Value(2.0)}; invoke(t169291, NM(313), SITE(112507), t169292, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2260) : TX(1831)), Value(1.0), get(i_74490, NM(296), SITE(112508))}; call(G.park3_3056, undefined, t169290, uint32_t(6)); });
}
return undefined;
}
// teafactory 99368
Value w12411(const Call& c) { Globals& G = *now_; (void)c;     Value K_74740 = c[0]; Value i_74741 = c[1]; Value T4_74742 = c[2]; 
Value P14_74743 = ({ const Value t170013[] = {K_74740, T4_74742}; call(G.at6_3053, undefined, t170013, uint32_t(2)); }); Value f3_74744 = ({ const Value t170014[] = {K_74740}; call(G.near6_1563, undefined, t170014, uint32_t(1)); }); Value s2_74745 = get(i_74741, NM(296), SITE(112889));
(void)({ const Value t170015 = P14_74743; ({ const Value t170016[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t170017[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_74744, undefined, t170017, uint32_t(1)); })}; invoke(t170015, NM(259), SITE(112890), t170016, uint32_t(5)); }); });
(void)({ const Value t170018 = P14_74743; ({ const Value t170019[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t170020[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_74744, undefined, t170020, uint32_t(1)); })}; invoke(t170018, NM(129), SITE(112891), t170019, uint32_t(2)); }); });
(void)({ const Value t170021 = P14_74743; ({ const Value t170022[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t170023[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_74744, undefined, t170023, uint32_t(1)); })}; invoke(t170021, NM(259), SITE(112892), t170022, uint32_t(5)); }); });
(void)({ const Value t170024 = P14_74743; ({ const Value t170025[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t170026[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_74744, undefined, t170026, uint32_t(1)); })}; invoke(t170024, NM(259), SITE(112893), t170025, uint32_t(5)); }); });
(void)({ const Value t170027 = P14_74743; ({ const Value t170028[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t170029[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_74744, undefined, t170029, uint32_t(1)); })}; invoke(t170027, NM(259), SITE(112894), t170028, uint32_t(5)); }); });
(void)({ const Value t170030 = P14_74743; ({ const Value t170031[] = {TX(7889), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t170032[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_74744, undefined, t170032, uint32_t(1)); })}; invoke(t170030, NM(60), SITE(112895), t170031, uint32_t(5)); }); });
if (truthy(({ const Value t170038 = ({ const Value t170033 = G.WHEN_1645; ({ const Value t170034[] = {({ const Value t170035[] = {K_74740}; call(G.dayOf2_1640, undefined, t170035, uint32_t(1)); })}; invoke(t170033, NM(1687), SITE(112896), t170034, uint32_t(1)); }); }); truthy(t170038) ? t170038 : Value((less(({ const Value t170036[] = {K_74740}; call(G.dayOf2_1640, undefined, t170036, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t170037[] = {K_74740}; call(G.dayOf2_1640, undefined, t170037, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t170039[] = {K_74740, P14_74743, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_74745}; call(G.steam_1701, undefined, t170039, uint32_t(8)); });
}
(void)({ const Value t170040[] = {K_74740, add(get(i_74741, NM(283), SITE(112897)), Value(11.0)), Value((num(get(i_74741, NM(298), SITE(112898))) - 3.0)), TX(2260), Value((-1.0)), s2_74745}; call(G.park3_3056, undefined, t170040, uint32_t(6)); });
(void)({ const Value t170041[] = {K_74740, P14_74743, listed({listed({Value(17.0), Value(6.0), TX(2270)}), listed({Value((-17.0)), Value(8.0), TX(2227)})}), s2_74745}; call(G.trees_3058, undefined, t170041, uint32_t(4)); });
return undefined;
}
// frogs 100452
Value w12516(const Call& c) { Globals& G = *now_; (void)c;     Value K_75444 = c[0]; Value q2_75445 = c[1]; Value T4_75446 = c[2]; 
const Value t172085 = K_75444; needObject(t172085); Value c2_75447 = get(t172085, NM(127), SITE(113986)); Value L2_75448 = get(t172085, NM(97), SITE(113987));
{ double e_75449 = 0.0;
for (; (e_75449 < 5.0); (e_75449 = (e_75449 + 1.0))) {
{
Value u_75450 = ({ Value t172087 = get(K_75444, NM(90), SITE(113988)); double t172088 = e_75449; f22(t172087, 0.35, t172088, Value(5.0), get(q2_75445, NM(302), SITE(113989))); }); Value m3_75451 = get(T4_75446, NM(361), SITE(113990)); const Value t172093 = listOf(({ const Value t172089 = T4_75446; ({ const Value t172090[] = {({ Value t172092 = get(q2_75445, NM(283), SITE(113991)); add(t172092, Value(((num(({ const Value t172091[] = {get(q2_75445, NM(302), SITE(113992)), Value(e_75449)}; call(G.hash_28, undefined, t172091, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t172089, NM(6), SITE(113993), t172090, uint32_t(1)); }); })); Value x_75452 = element(t172093, 0.0); Value y_75453 = element(t172093, 1.0);
(void)({ const Value t172098 = ({ const Value t172094 = K_75444; ({ const Value t172095[] = {({ const Value t172096 = K_75444; ({ const Value t172097[] = {get(L2_75448, NM(399), SITE(113994)), G.WHITE12_1632, Value(0.3)}; invoke(t172096, NM(360), SITE(113995), t172097, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_75450))))}; invoke(t172094, NM(359), SITE(113996), t172095, uint32_t(2)); }); }); set(c2_75447, NM(146), t172098, SITE(113997)); t172098; });
(void)({ const double t172099 = 0.8; set(c2_75447, NM(147), Value(t172099), SITE(113998)); t172099; });
(void)({ const Value t172100 = c2_75447; invoke(t172100, NM(148), SITE(113999), nullptr, uint32_t(0)); });
(void)({ const Value t172101 = c2_75447; ({ const Value t172102[] = {x_75452, y_75453, Value(((0.1 + (0.6 * num(u_75450))) * num(m3_75451))), Value(((0.02 + (0.09 * num(u_75450))) * num(m3_75451))), Value(0.0), Value(0.0), Value(G.TAU34_1631)}; invoke(t172101, NM(170), SITE(114000), t172102, uint32_t(7)); }); });
(void)({ const Value t172103 = c2_75447; invoke(t172103, NM(150), SITE(114001), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// dango 100720
Value w12546(const Call& c) { Globals& G = *now_; (void)c;     Value K_75655 = c[0]; Value q2_75656 = c[1]; Value T4_75657 = c[2]; 
Value P14_75658 = ({ const Value t172721[] = {K_75655, T4_75657}; call(G.at7_3092, undefined, t172721, uint32_t(2)); }); Value f3_75659 = ({ const Value t172722[] = {K_75655}; call(G.near6_1563, undefined, t172722, uint32_t(1)); });
(void)({ const Value t172723 = T4_75657; ({ const Value t172724[] = {get(T4_75657, NM(0), SITE(114360)), get(T4_75657, NM(33), SITE(114361)), Value(1.8)}; invoke(t172723, NM(82), SITE(114362), t172724, uint32_t(3)); }); });
(void)({ const Value t172725[] = {K_75655, P14_75658, Value(2.8), ({ Value t172727 = listed({TX(7918), TX(7973), TX(7974), TX(2193)}); element(t172727, ({ const Value t172726[] = {get(q2_75656, NM(302), SITE(114363)), Value(4.0)}; call(G.mod2_1706, undefined, t172726, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_75656, NM(302), SITE(114364))}; call(G.stand3_3099, undefined, t172725, uint32_t(7)); });
(void)({ const Value t172728 = P14_75658; ({ const Value t172729[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t172730[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_75659, undefined, t172730, uint32_t(1)); })}; invoke(t172728, NM(259), SITE(114365), t172729, uint32_t(5)); }); });
(void)({ double t172731 = (num(get(q2_75656, NM(283), SITE(114366))) - 0.5); Value t172732 = add(get(q2_75656, NM(298), SITE(114367)), Value(0.3)); Value t172733 = get(q2_75656, NM(302), SITE(114368)); f3817(K_75655, Value(t172731), t172732, t172733, made(SHAPE(1853), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t172734 = K_75655; ({ const Value t172735[] = {add(get(q2_75656, NM(283), SITE(114369)), Value(2.3)), Value((num(get(q2_75656, NM(298), SITE(114370))) - 0.1)), ({ Obj* t172736 = object(3); copyInto(t172736, ({ const Value t172737 = K_75655; ({ const Value t172738[] = {add(get(q2_75656, NM(302), SITE(114371)), Value(2.0))}; invoke(t172737, NM(466), SITE(114372), t172738, uint32_t(1)); }); })); t172736->put(NM(94), TX(877)); t172736->put(NM(121), Value(1.0)); Value{t172736}; })}; invoke(t172734, NM(312), SITE(114373), t172735, uint32_t(3)); }); });
Value c2_75660 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t172739 = P14_75658; ({ const Value t172740[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t172741[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_75659, undefined, t172741, uint32_t(1)); }), Value(1.3)}; invoke(t172739, NM(372), SITE(114374), t172740, uint32_t(3)); }); });
(void)({ const Value t172742 = P14_75658; ({ const Value t172743[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t172744[] = {element(c2_75660, 0.0)}; call(f3_75659, undefined, t172744, uint32_t(1)); })}; invoke(t172742, NM(129), SITE(114375), t172743, uint32_t(2)); }); });
return undefined;
}
// knolls2 101605
Value w12641(const Call& c) { Globals& G = *now_; (void)c;     Value X_76157 = c[0]; Value z_76158 = c[1]; Value base9_76159 = c[2]; Value k_76160 = c[3]; Value sd_76161 = c[4]; 
Value n3_76162 = ({ const Value t173952[] = {sd_76161, k_76160, X_76157, Value(((num(z_76158) * 0.42) + 190.0)), Value(((num(z_76158) * 0.15) + 60.0)), Value(((num(z_76158) * 0.05) + 20.0))}; call(G.N34_3140, undefined, t173952, uint32_t(6)); }); double off3_76163 = Jmax(0.0, (num(z_76158) - 40.0)); Value r_76164 = ({ const Value t173953[] = {sd_76161, add(k_76160, Value(100.0)), X_76157, Value(((num(z_76158) * 0.3) + 210.0))}; call(G.ridge5_3141, undefined, t173953, uint32_t(4)); });
return ({ Value t173956 = ({ Value t173955 = add(base9_76159, Value(((Jmin(off3_76163, 340.0) * 0.15) * ({ double t173954 = (0.35 + (0.95 * num(r_76164))); (t173954 + (0.3 * num(n3_76162))); })))); add(t173955, Value((less(z_76158, Value(500.0), 1) ? ((Jmin(num(z_76158), 5000.0) * 0.02) * num(r_76164)) : 0.0))); }); add(t173956, Value((less(z_76158, Value(5000.0), 1) ? (160.0 * num(r_76164)) : 0.0))); });
}
// valley3 101625
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value X_76183 = c[0]; Value z_76184 = c[1]; Value base9_76185 = c[2]; Value k_76186 = c[3]; Value sd_76187 = c[4]; 
Value n3_76188 = ({ const Value t173979[] = {sd_76187, k_76186, X_76183, Value(((num(z_76184) * 0.42) + 200.0)), Value(((num(z_76184) * 0.15) + 60.0)), Value(((num(z_76184) * 0.05) + 20.0))}; call(G.N34_3140, undefined, t173979, uint32_t(6)); }); double edge5_76189 = (210.0 + (90.0 * num(({ const Value t173980[] = {sd_76187, Value(611.0), Value((num(X_76183) / 1100.0))}; call(G.noise_29, undefined, t173980, uint32_t(3)); })))); double off3_76190 = Jmax(0.0, (num(z_76184) - edge5_76189)); Value r_76191 = ({ const Value t173981[] = {sd_76187, add(k_76186, Value(100.0)), X_76183, Value(((num(z_76184) * 0.24) + 260.0))}; call(G.ribs2_3142, undefined, t173981, uint32_t(4)); });
return Value(({ double t173986 = ({ double t173985 = ({ double t173984 = ({ double t173983 = ({ double t173982 = (num(base9_76185) - 0.5); (t173982 + ((Jmin(num(z_76184), 260.0) * 0.006) * num(n3_76188))); }); (t173983 + ((Jmin(off3_76190, 900.0) * 0.5) * (0.3 + (1.0 * num(r_76191))))); }); (t173984 + (less(z_76184, Value(1500.0), 1) ? (200.0 * num(r_76191)) : 0.0)); }); (t173985 + (less(z_76184, Value(5000.0), 1) ? (460.0 * num(r_76191)) : 0.0)); }); (t173986 + (less(z_76184, Value(12000.0), 1) ? (700.0 * num(r_76191)) : 0.0)); }));
}
// function 102805
Value w12728(const Call& c) { (void)c;   const Value r_76498 = c.fn->held_()[0]; Box* l_76497 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_76500 = c.fn->held_()[2];  Value __76502 = c[0]; Value i_76503 = c[1]; 
double a2_76504 = Jmax(0.0, (num(i_76503) - num(r_76498))); double b_76505 = ({ Value t174739 = lengthOf(l_76497->v, SITE(115725)); Jmin(num(t174739), num(add(add(i_76503, r_76498), Value(1.0)))); });
return Value((({ Value t174740 = element(s2_76500, b_76505); (num(t174740) - num(element(s2_76500, a2_76504))); }) / (b_76505 - a2_76504)));
}
// over 104485
Value w12804(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76733 = c[0]; 
(void)({ Arr* t175403 = array(5); t175403->push(P14_76733); t175403->push(Value(56.0)); t175403->push(Value(151.0)); t175403->push(Value(160.0)); spread(t175403, get(G.LTS_3241, NM(2924), SITE(115933))); const Value t175403r = call(G.beam_3238, undefined, t175403->a, uint32_t(t175403->n)); keep(t175403); t175403r; });
return undefined;
}
// LOG 106031
Value w12922(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77001 = c[0]; Value x_77002 = c[1]; Value y_77003 = c[2]; Value r_77004 = c[3]; Value i_77005 = c[4]; 
Value c2_77006 = ({ Value t177110 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t177110, Jmod(num(i_77005), 3.0)); });
(void)({ const Value t177111 = P14_77001; ({ const Value t177112[] = {({ const Value t177113[] = {x_77002, y_77003, r_77004}; call(G.ov_3205, undefined, t177113, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t177111, NM(101), SITE(116399), t177112, uint32_t(2)); }); });
(void)({ const Value t177114 = P14_77001; ({ const Value t177115[] = {({ const Value t177116[] = {x_77002, y_77003, Value((num(r_77004) * 0.86))}; call(G.ov_3205, undefined, t177116, uint32_t(3)); }), c2_77006}; invoke(t177114, NM(101), SITE(116400), t177115, uint32_t(2)); }); });
for (Walk t177117(listed({Value(0.64), Value(0.42), Value(0.22)})); t177117.next();) { Value q2_77007 = t177117.now();
(void)({ const Value t177118 = P14_77001; ({ const Value t177119[] = {({ const Value t177120[] = {add(x_77002, Value((num(r_77004) * 0.06))), Value((num(y_77003) - (num(r_77004) * 0.05))), Value((num(r_77004) * num(q2_77007)))}; call(G.ov_3205, undefined, t177120, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t177118, NM(330), SITE(116401), t177119, uint32_t(4)); }); });
}
(void)({ const Value t177121 = P14_77001; ({ const Value t177122[] = {glue({TX(2295), ({ const Value t177123[] = {x_77002}; call(G.N4_3201, undefined, t177123, uint32_t(1)); }), TX(25), ({ const Value t177124[] = {y_77003}; call(G.N4_3201, undefined, t177124, uint32_t(1)); }), TX(2296), ({ const Value t177125[] = {add(x_77002, Value(({ double t177126 = (num(r_77004) * 0.7); (t177126 * std::cos((num(i_77005) * 2.1))); })))}; call(G.N4_3201, undefined, t177125, uint32_t(1)); }), TX(25), ({ const Value t177127[] = {add(y_77003, Value(({ double t177128 = (num(r_77004) * 0.7); (t177128 * std::sin((num(i_77005) * 2.1))); })))}; call(G.N4_3201, undefined, t177127, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t177121, NM(330), SITE(116402), t177122, uint32_t(4)); }); });
(void)({ const Value t177129 = P14_77001; ({ const Value t177130[] = {({ const Value t177131[] = {x_77002, y_77003, r_77004}; call(G.ov_3205, undefined, t177131, uint32_t(3)); }), Value((num(y_77003) - num(r_77004))), add(y_77003, r_77004), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.0)})})}; invoke(t177129, NM(362), SITE(116403), t177130, uint32_t(4)); }); });
return undefined;
}
// nose 106582
Value w12959(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77097 = c[0]; 
(void)f4089(P14_77097, made(SHAPE(1882), {Value(118.0), Value(50.0), Value(276.0), TX(32), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(212.0), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2336), listed({Value(50.0), Value(88.0), TX(1434)}), Value(function(w12960, "lamps", 1, {}, 0)), TX(16), Value(1.0)}));
(void)({ const Value t177598 = P14_77097; ({ const Value t177599[] = {({ const Value t177600[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3204, undefined, t177600, uint32_t(5)); }), TX(2349)}; invoke(t177598, NM(101), SITE(116550), t177599, uint32_t(2)); }); });
(void)({ const Value t177601 = P14_77097; ({ const Value t177602[] = {({ const Value t177603[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3204, undefined, t177603, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.15)})})}; invoke(t177601, NM(362), SITE(116551), t177602, uint32_t(4)); }); });
(void)({ const Value t177604 = P14_77097; ({ const Value t177605[] = {({ const Value t177606[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx_3204, undefined, t177606, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t177604, NM(101), SITE(116552), t177605, uint32_t(2)); }); });
{ double x_77100 = 12.0;
for (; (x_77100 < 96.0); (void)(x_77100 = (x_77100 + 21.0))) {
(void)({ const Value t177608 = P14_77097; ({ const Value t177609[] = {({ const Value t177610[] = {Value(x_77100), Value(308.0), Value(3.0)}; call(G.ov_3205, undefined, t177610, uint32_t(3)); }), (truthy(Jmod(x_77100, 2.0)) ? TX(1437) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t177608, NM(343), SITE(116553), t177609, uint32_t(2)); }); });
} }
(void)({ const Value t177611 = P14_77097; ({ const Value t177612[] = {({ const Value t177613[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx_3204, undefined, t177613, uint32_t(5)); }), TX(2349), Value(0.9)}; invoke(t177611, NM(101), SITE(116554), t177612, uint32_t(3)); }); });
return undefined;
}
// back 107872
Value w13050(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77361 = c[0]; 
(void)({ const Value t179217 = P14_77361; ({ const Value t179218[] = {({ const Value t179219[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3204, undefined, t179219, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t179217, NM(101), SITE(117091), t179218, uint32_t(2)); }); });
(void)({ const Value t179220 = P14_77361; ({ const Value t179221[] = {({ const Value t179222[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3204, undefined, t179222, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t179220, NM(362), SITE(117092), t179221, uint32_t(4)); }); });
(void)({ const Value t179223 = P14_77361; ({ const Value t179224[] = {({ const Value t179225[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx_3204, undefined, t179225, uint32_t(4)); }), TX(2317)}; invoke(t179223, NM(101), SITE(117093), t179224, uint32_t(2)); }); });
(void)({ const Value t179226 = P14_77361; ({ const Value t179227[] = {({ const Value t179228[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx_3204, undefined, t179228, uint32_t(5)); }), TX(1434)}; invoke(t179226, NM(343), SITE(117094), t179227, uint32_t(2)); }); });
(void)({ const Value t179229 = P14_77361; ({ const Value t179230[] = {({ const Value t179231[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx_3204, undefined, t179231, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t179229, NM(343), SITE(117095), t179230, uint32_t(3)); }); });
(void)({ const Value t179232[] = {P14_77361, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(8314), Value(true), Value(1.8), TX(1434)}; call(G.lam_5873, undefined, t179232, uint32_t(6)); });
Value st4_77362 = ({ const Value t179233[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx_3204, undefined, t179233, uint32_t(5)); });
(void)({ const Value t179234 = P14_77361; ({ const Value t179235[] = {st4_77362, TX(2336)}; invoke(t179234, NM(101), SITE(117096), t179235, uint32_t(2)); }); });
(void)({ const Value t179236 = P14_77361; ({ const Value t179237[] = {st4_77362, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t179236, NM(362), SITE(117097), t179237, uint32_t(4)); }); });
{ double x_77363 = 6.0;
for (; (x_77363 < 50.0); (void)(x_77363 = (x_77363 + 8.0))) {
(void)({ const Value t179239 = P14_77361; ({ const Value t179240[] = {glue({TX(2295), Value(x_77363), TX(8315), Value(x_77363), TX(8316)}), Value(0.8), TX(1435), Value(0.5)}; invoke(t179239, NM(1710), SITE(117098), t179240, uint32_t(4)); }); });
} }
(void)({ const Value t179241 = P14_77361; ({ const Value t179242[] = {TX(8317), Value(2.6), TX(2336), Value(1.0)}; invoke(t179241, NM(1710), SITE(117099), t179242, uint32_t(4)); }); });
(void)({ const Value t179243 = P14_77361; ({ const Value t179244[] = {({ const Value t179245[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx_3204, undefined, t179245, uint32_t(5)); }), TX(2336)}; invoke(t179243, NM(101), SITE(117100), t179244, uint32_t(2)); }); });
(void)({ const Value t179246 = P14_77361; ({ const Value t179247[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t179246, NM(676), SITE(117101), t179247, uint32_t(4)); }); });
(void)({ const Value t179248 = P14_77361; ({ const Value t179249[] = {TX(8318), Value(2.6), TX(1434), Value(1.0)}; invoke(t179248, NM(1710), SITE(117102), t179249, uint32_t(4)); }); });
(void)({ const Value t179250 = P14_77361; ({ const Value t179251[] = {TX(8319), Value(0.7), TX(1435), Value(0.5)}; invoke(t179250, NM(1710), SITE(117103), t179251, uint32_t(4)); }); });
(void)({ const Value t179252[] = {P14_77361, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_3219, undefined, t179252, uint32_t(4)); });
return undefined;
}
// beacon2 108264
Value w13081(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77427 = c[0]; Value x_77428 = c[1]; Value y_77429 = c[2]; 
(void)({ const Value t179609 = P14_77427; ({ const Value t179610[] = {({ const Value t179611[] = {Value((num(x_77428) - 6.0)), y_77429, add(x_77428, Value(6.0)), add(y_77429, Value(4.0)), Value(1.0)}; call(G.bx_3204, undefined, t179611, uint32_t(5)); }), TX(2304)}; invoke(t179609, NM(101), SITE(117212), t179610, uint32_t(2)); }); });
Value d_77430 = ({ const Value t179612[] = {Value((num(x_77428) - 5.0)), add(y_77429, Value(3.0)), add(x_77428, Value(5.0)), add(y_77429, Value(14.0)), Value(4.0)}; call(G.bx_3204, undefined, t179612, uint32_t(5)); });
(void)({ const Value t179613 = P14_77427; ({ const Value t179614[] = {d_77430, TX(1437)}; invoke(t179613, NM(101), SITE(117213), t179614, uint32_t(2)); }); });
(void)({ const Value t179615 = P14_77427; ({ const Value t179616[] = {d_77430, add(y_77429, Value(3.0)), add(y_77429, Value(14.0)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t179615, NM(362), SITE(117214), t179616, uint32_t(4)); }); });
return undefined;
}
// draw 109530
Value w13168(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77709 = c[0]; 
Value R3_77710 = ({ const Value t181688[] = {TX(8716)}; call(G.m_3334, undefined, t181688, uint32_t(1)); });
(void)({ const Value t181689 = P14_77709; ({ const Value t181690[] = {R3_77710, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t181689, NM(330), SITE(117898), t181690, uint32_t(4)); }); });
(void)({ const Value t181691 = P14_77709; ({ const Value t181692[] = {R3_77710, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t181691, NM(330), SITE(117899), t181692, uint32_t(4)); }); });
(void)({ const Value t181693 = P14_77709; ({ const Value t181694[] = {({ const Value t181695[] = {TX(8717)}; call(G.s_3333, undefined, t181695, uint32_t(1)); }), Value(0.3), TX(1435), Value(0.6)}; invoke(t181693, NM(1710), SITE(117900), t181694, uint32_t(4)); }); });
(void)({ const Value t181696 = P14_77709; ({ const Value t181697[] = {({ const Value t181698[] = {TX(8718)}; call(G.s_3333, undefined, t181698, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t181696, NM(343), SITE(117901), t181697, uint32_t(2)); }); });
(void)({ const Value t181699 = P14_77709; ({ const Value t181700[] = {({ const Value t181701[] = {TX(8719)}; call(G.s_3333, undefined, t181701, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t181699, NM(343), SITE(117902), t181700, uint32_t(2)); }); });
(void)({ const Value t181702 = P14_77709; ({ const Value t181703[] = {({ const Value t181704[] = {TX(8719)}; call(G.s_3333, undefined, t181704, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t181702, NM(1710), SITE(117903), t181703, uint32_t(4)); }); });
(void)({ const Value t181705 = P14_77709; ({ const Value t181706[] = {TX(8720), Value(0.3), TX(1435), Value(0.8)}; invoke(t181705, NM(1710), SITE(117904), t181706, uint32_t(4)); }); });
(void)({ const Value t181707 = P14_77709; ({ const Value t181708[] = {({ const Value t181709[] = {TX(8721)}; call(G.s_3333, undefined, t181709, uint32_t(1)); }), TX(1435)}; invoke(t181707, NM(343), SITE(117905), t181708, uint32_t(2)); }); });
(void)({ const Value t181710 = P14_77709; ({ const Value t181711[] = {({ const Value t181712[] = {TX(8722)}; call(G.s_3333, undefined, t181712, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t181710, NM(101), SITE(117906), t181711, uint32_t(2)); }); });
(void)({ const Value t181713 = P14_77709; ({ const Value t181714[] = {({ const Value t181715[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box4_3337, undefined, t181715, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t181713, NM(101), SITE(117907), t181714, uint32_t(2)); }); });
(void)({ const Value t181716 = P14_77709; ({ const Value t181717[] = {({ const Value t181718[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box4_3337, undefined, t181718, uint32_t(5)); }), TX(22)}; invoke(t181716, NM(101), SITE(117908), t181717, uint32_t(2)); }); });
Value H5_77711 = ({ const Value t181719[] = {TX(8723)}; call(G.m_3334, undefined, t181719, uint32_t(1)); });
(void)({ const Value t181720 = P14_77709; ({ const Value t181721[] = {H5_77711, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t181720, NM(101), SITE(117909), t181721, uint32_t(2)); }); });
(void)({ const Value t181722 = P14_77709; ({ const Value t181723[] = {H5_77711, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t181722, NM(362), SITE(117910), t181723, uint32_t(4)); }); });
(void)({ const Value t181724 = P14_77709; ({ const Value t181725[] = {H5_77711, Value(0.35), TX(1435), Value(0.8)}; invoke(t181724, NM(330), SITE(117911), t181725, uint32_t(4)); }); });
Value I2_77712 = ({ const Value t181726[] = {TX(8724)}; call(G.m_3334, undefined, t181726, uint32_t(1)); });
(void)({ const Value t181727 = P14_77709; ({ const Value t181728[] = {I2_77712, Value(0.35), TX(1435), Value(0.75)}; invoke(t181727, NM(330), SITE(117912), t181728, uint32_t(4)); }); });
return undefined;
}
// front 110288
Value w13190(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77900 = c[0]; 
(void)({ const Value t183295 = P14_77900; ({ const Value t183296[] = {({ const Value t183297[] = {TX(9019)}; call(G.m_3334, undefined, t183297, uint32_t(1)); }), TX(1578)}; invoke(t183295, NM(101), SITE(118454), t183296, uint32_t(2)); }); });
(void)({ const Value t183298 = P14_77900; ({ const Value t183299[] = {({ const Value t183300[] = {TX(9019)}; call(G.m_3334, undefined, t183300, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.3), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1435), Value(0.05)})})}; invoke(t183298, NM(362), SITE(118455), t183299, uint32_t(4)); }); });
(void)({ const Value t183301 = P14_77900; ({ const Value t183302[] = {TX(9020), Value(0.4), TX(1435), Value(0.5)}; invoke(t183301, NM(330), SITE(118456), t183302, uint32_t(4)); }); });
(void)({ const Value t183303 = P14_77900; ({ const Value t183304[] = {({ const Value t183305[] = {TX(9021)}; call(G.s_3333, undefined, t183305, uint32_t(1)); })}; invoke(t183303, NM(343), SITE(118457), t183304, uint32_t(1)); }); });
(void)({ const Value t183306 = P14_77900; ({ const Value t183307[] = {({ const Value t183308[] = {TX(9021)}; call(G.s_3333, undefined, t183308, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t183306, NM(1710), SITE(118458), t183307, uint32_t(4)); }); });
(void)({ const Value t183309 = P14_77900; ({ const Value t183310[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t183309, NM(650), SITE(118459), t183310, uint32_t(3)); }); });
Value B8_77901 = ({ const Value t183311[] = {G.S52_3346, TX(8998)}; call(G.hull4_3335, undefined, t183311, uint32_t(2)); });
(void)({ const Value t183312 = P14_77900; ({ const Value t183313[] = {({ const Value t183314[] = {TX(9022)}; call(G.m_3334, undefined, t183314, uint32_t(1)); }), TX(1435)}; invoke(t183312, NM(101), SITE(118460), t183313, uint32_t(2)); }); });
(void)({ const Value t183315 = P14_77900; ({ const Value t183316[] = {B8_77901}; invoke(t183315, NM(101), SITE(118461), t183316, uint32_t(1)); }); });
(void)({ const Value t183317[] = {P14_77900, B8_77901, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round10_3338, undefined, t183317, uint32_t(6)); });
(void)({ const Value t183318 = P14_77900; ({ const Value t183319[] = {({ const Value t183320[] = {TX(9023)}; call(G.s_3333, undefined, t183320, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.42)})})}; invoke(t183318, NM(1711), SITE(118462), t183319, uint32_t(4)); }); });
(void)({ const Value t183321 = P14_77900; ({ const Value t183322[] = {({ const Value t183323[] = {TX(9024)}; call(G.s_3333, undefined, t183323, uint32_t(1)); })}; invoke(t183321, NM(343), SITE(118463), t183322, uint32_t(1)); }); });
(void)({ const Value t183324 = P14_77900; ({ const Value t183325[] = {({ const Value t183326[] = {TX(9024)}; call(G.s_3333, undefined, t183326, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t183324, NM(1710), SITE(118464), t183325, uint32_t(4)); }); });
(void)({ const Value t183327 = P14_77900; ({ const Value t183328[] = {({ const Value t183329[] = {TX(9025)}; call(G.s_3333, undefined, t183329, uint32_t(1)); }), TX(1427)}; invoke(t183327, NM(343), SITE(118465), t183328, uint32_t(2)); }); });
Value I2_77902 = ({ const Value t183330[] = {TX(9026)}; call(G.s_3333, undefined, t183330, uint32_t(1)); });
(void)({ const Value t183331 = P14_77900; ({ const Value t183332[] = {I2_77902, TX(1435)}; invoke(t183331, NM(343), SITE(118466), t183332, uint32_t(2)); }); });
(void)({ const Value t183333 = P14_77900; ({ const Value t183334[] = {I2_77902, Value(0.8), TX(1427), Value(0.9)}; invoke(t183333, NM(1710), SITE(118467), t183334, uint32_t(4)); }); });
(void)({ const Value t183335 = P14_77900; ({ const Value t183336[] = {I2_77902, Value(0.35), TX(2299), Value(0.7)}; invoke(t183335, NM(1710), SITE(118468), t183336, uint32_t(4)); }); });
Value W6_77903 = ({ const Value t183337[] = {TX(9027)}; call(G.s_3333, undefined, t183337, uint32_t(1)); });
(void)({ const Value t183338 = P14_77900; ({ const Value t183339[] = {W6_77903, TX(1578)}; invoke(t183338, NM(343), SITE(118469), t183339, uint32_t(2)); }); });
(void)({ const Value t183340 = P14_77900; ({ const Value t183341[] = {W6_77903, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(1435), Value(0.42)}), listed({Value(0.6), TX(1435), Value(0.16)}), listed({Value(1.0), TX(1435), Value(0.03)})})}; invoke(t183340, NM(1711), SITE(118470), t183341, uint32_t(4)); }); });
(void)({ const Value t183342 = P14_77900; ({ const Value t183343[] = {W6_77903, Value(0.35), TX(1435), Value(0.6)}; invoke(t183342, NM(1710), SITE(118471), t183343, uint32_t(4)); }); });
(void)({ const Value t183344 = P14_77900; ({ const Value t183345[] = {({ const Value t183346[] = {TX(9028)}; call(G.s_3333, undefined, t183346, uint32_t(1)); })}; invoke(t183344, NM(343), SITE(118472), t183345, uint32_t(1)); }); });
Value A3_77904 = ({ const Value t183347[] = {TX(9029)}; call(G.m_3334, undefined, t183347, uint32_t(1)); });
(void)({ const Value t183348 = P14_77900; ({ const Value t183349[] = {A3_77904, TX(1435)}; invoke(t183348, NM(101), SITE(118473), t183349, uint32_t(2)); }); });
(void)({ const Value t183350 = P14_77900; ({ const Value t183351[] = {A3_77904, Value(0.8), TX(1368), Value(0.6)}; invoke(t183350, NM(330), SITE(118474), t183351, uint32_t(4)); }); });
(void)({ const Value t183352 = P14_77900; ({ const Value t183353[] = {A3_77904, Value(0.35), TX(2299), Value(0.8)}; invoke(t183352, NM(330), SITE(118475), t183353, uint32_t(4)); }); });
(void)({ const Value t183354 = P14_77900; ({ const Value t183355[] = {({ const Value t183356[] = {TX(9030)}; call(G.s_3333, undefined, t183356, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t183354, NM(1711), SITE(118476), t183355, uint32_t(4)); }); });
Value H5_77905 = ({ const Value t183357[] = {TX(9031)}; call(G.m_3334, undefined, t183357, uint32_t(1)); });
(void)({ const Value t183358 = P14_77900; ({ const Value t183359[] = {({ const Value t183360[] = {TX(9032)}; call(G.m_3334, undefined, t183360, uint32_t(1)); }), TX(1435)}; invoke(t183358, NM(101), SITE(118477), t183359, uint32_t(2)); }); });
(void)({ const Value t183361 = P14_77900; ({ const Value t183362[] = {H5_77905, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t183361, NM(101), SITE(118478), t183362, uint32_t(2)); }); });
(void)({ const Value t183363 = P14_77900; ({ const Value t183364[] = {H5_77905, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.22)})})}; invoke(t183363, NM(362), SITE(118479), t183364, uint32_t(4)); }); });
Value V3_77906 = ({ const Value t183365[] = {TX(9033)}; call(G.m_3334, undefined, t183365, uint32_t(1)); });
(void)({ const Value t183366 = P14_77900; ({ const Value t183367[] = {V3_77906, TX(1435)}; invoke(t183366, NM(101), SITE(118480), t183367, uint32_t(2)); }); });
(void)({ const Value t183368 = P14_77900; ({ const Value t183369[] = {V3_77906, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t183368, NM(362), SITE(118481), t183369, uint32_t(4)); }); });
(void)({ const Value t183370 = P14_77900; ({ const Value t183371[] = {H5_77905, Value(0.4), TX(1435), Value(0.7)}; invoke(t183370, NM(330), SITE(118482), t183371, uint32_t(4)); }); });
(void)({ const Value t183372 = P14_77900; ({ const Value t183373[] = {({ const Value t183374[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box4_3337, undefined, t183374, uint32_t(5)); })}; invoke(t183372, NM(343), SITE(118483), t183373, uint32_t(1)); }); });
(void)({ const Value t183375 = P14_77900; ({ const Value t183376[] = {({ const Value t183377[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box4_3337, undefined, t183377, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(1427), Value(0.4)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t183375, NM(1711), SITE(118484), t183376, uint32_t(4)); }); });
(void)({ const Value t183378 = P14_77900; ({ const Value t183379[] = {({ const Value t183380[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box4_3337, undefined, t183380, uint32_t(5)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t183378, NM(1710), SITE(118485), t183379, uint32_t(4)); }); });
(void)({ const Value t183381 = P14_77900; ({ const Value t183382[] = {TX(9034), Value(1.0), TX(1427), Value(1.0)}; invoke(t183381, NM(1710), SITE(118486), t183382, uint32_t(4)); }); });
for (Walk t183383(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t183383.next();) { const Value t183384 = listOf(t183383.now()); Value a2_77911 = element(t183384, 0.0); Value b_77912 = element(t183384, 1.0); Value c2_77913 = element(t183384, 2.0); Value d_77914 = element(t183384, 3.0); Value w_77915 = element(t183384, 4.0);
{
(void)({ const Value t183385 = P14_77900; ({ const Value t183386[] = {glue({TX(2295), a2_77911, TX(25), b_77912, TX(2296), c2_77913, TX(25), d_77914}), w_77915, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t183385, NM(1710), SITE(118487), t183386, uint32_t(4)); }); });
(void)({ const Value t183387 = P14_77900; ({ const Value t183388[] = {glue({TX(2295), a2_77911, TX(25), add(b_77912, Value((num(w_77915) * 0.25))), TX(2296), c2_77913, TX(25), add(d_77914, Value((num(w_77915) * 0.25)))}), Value((num(w_77915) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t183387, NM(1710), SITE(118488), t183388, uint32_t(4)); }); });
}
}
(void)({ const Value t183389 = P14_77900; ({ const Value t183390[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t183389, NM(650), SITE(118489), t183390, uint32_t(3)); }); });
(void)({ const Value t183391 = P14_77900; ({ const Value t183392[] = {({ const Value t183393[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box4_3337, undefined, t183393, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t183391, NM(1711), SITE(118490), t183392, uint32_t(4)); }); });
(void)({ const Value t183394 = P14_77900; ({ const Value t183395[] = {({ const Value t183396[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box4_3337, undefined, t183396, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t183394, NM(1710), SITE(118491), t183395, uint32_t(4)); }); });
Value N8_77907 = ({ const Value t183397[] = {TX(9035)}; call(G.m_3334, undefined, t183397, uint32_t(1)); });
(void)({ const Value t183398 = P14_77900; ({ const Value t183399[] = {N8_77907}; invoke(t183398, NM(101), SITE(118492), t183399, uint32_t(1)); }); });
(void)({ const Value t183400 = P14_77900; ({ const Value t183401[] = {N8_77907, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1648), Value(0.6)}), listed({Value(0.3), TX(1427), Value(0.1)}), listed({Value(0.65), TX(1368), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.45)})})}; invoke(t183400, NM(362), SITE(118493), t183401, uint32_t(4)); }); });
(void)({ const Value t183402 = P14_77900; ({ const Value t183403[] = {N8_77907, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(0.22), TX(1648), Value(0.05)}), listed({Value(0.5), TX(1368), Value(0.2)}), listed({Value(0.78), TX(1648), Value(0.05)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; invoke(t183402, NM(1709), SITE(118494), t183403, uint32_t(4)); }); });
(void)({ const Value t183404 = P14_77900; ({ const Value t183405[] = {N8_77907, Value(0.4), TX(2299), Value(0.7)}; invoke(t183404, NM(330), SITE(118495), t183405, uint32_t(4)); }); });
(void)({ const Value t183406 = P14_77900; ({ const Value t183407[] = {({ const Value t183409 = ({ const Value t183408[] = {TX(9036)}; call(G.m_3334, undefined, t183408, uint32_t(1)); }); ({ const Value t183410[] = {TX(2297), TX(26)}; invoke(t183409, NM(1653), SITE(118496), t183410, uint32_t(2)); }); }), Value(0.3), TX(1368), Value(0.3)}; invoke(t183406, NM(330), SITE(118497), t183407, uint32_t(4)); }); });
(void)({ const Value t183411 = P14_77900; ({ const Value t183412[] = {TX(9037), Value(0.5), TX(1435), Value(0.9)}; invoke(t183411, NM(330), SITE(118498), t183412, uint32_t(4)); }); });
(void)({ const Value t183413 = P14_77900; ({ const Value t183414[] = {TX(9038), Value(0.4), TX(1435), Value(0.8)}; invoke(t183413, NM(1710), SITE(118499), t183414, uint32_t(4)); }); });
(void)({ const Value t183415 = P14_77900; ({ const Value t183416[] = {({ const Value t183417[] = {TX(9039)}; call(G.s_3333, undefined, t183417, uint32_t(1)); }), TX(1427)}; invoke(t183415, NM(343), SITE(118500), t183416, uint32_t(2)); }); });
(void)({ const Value t183418 = P14_77900; ({ const Value t183419[] = {({ const Value t183420[] = {TX(9040)}; call(G.s_3333, undefined, t183420, uint32_t(1)); })}; invoke(t183418, NM(343), SITE(118501), t183419, uint32_t(1)); }); });
Value X_77908 = ({ const Value t183421[] = {TX(9041)}; call(G.m_3334, undefined, t183421, uint32_t(1)); });
Value Y_77909 = ({ const Value t183422[] = {TX(9042)}; call(G.s_3333, undefined, t183422, uint32_t(1)); });
(void)({ const Value t183423 = P14_77900; ({ const Value t183424[] = {Y_77909, TX(1578)}; invoke(t183423, NM(343), SITE(118502), t183424, uint32_t(2)); }); });
(void)({ const Value t183425 = P14_77900; ({ const Value t183426[] = {Y_77909, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1435), Value(0.34)}), listed({Value(1.0), TX(1435), Value(0.03)})})}; invoke(t183425, NM(1711), SITE(118503), t183426, uint32_t(4)); }); });
(void)({ const Value t183427 = P14_77900; ({ const Value t183428[] = {Y_77909, Value(0.35), TX(1435), Value(0.6)}; invoke(t183427, NM(1710), SITE(118504), t183428, uint32_t(4)); }); });
(void)({ const Value t183429 = P14_77900; ({ const Value t183430[] = {({ const Value t183431[] = {TX(9043)}; call(G.s_3333, undefined, t183431, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.65)}; invoke(t183429, NM(1710), SITE(118505), t183430, uint32_t(4)); }); });
(void)({ const Value t183432 = P14_77900; ({ const Value t183433[] = {X_77908, TX(1578)}; invoke(t183432, NM(101), SITE(118506), t183433, uint32_t(2)); }); });
(void)({ const Value t183434 = P14_77900; ({ const Value t183435[] = {X_77908, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(1435), Value(0.42)}), listed({Value(1.0), TX(1435), Value(0.08)})})}; invoke(t183434, NM(362), SITE(118507), t183435, uint32_t(4)); }); });
(void)({ const Value t183436 = P14_77900; ({ const Value t183437[] = {X_77908, Value(0.35), TX(1435), Value(0.6)}; invoke(t183436, NM(330), SITE(118508), t183437, uint32_t(4)); }); });
(void)({ const Value t183438 = P14_77900; ({ const Value t183439[] = {({ const Value t183440[] = {TX(9044)}; call(G.s_3333, undefined, t183440, uint32_t(1)); }), Value(0.8), TX(1457), Value(1.0)}; invoke(t183438, NM(330), SITE(118509), t183439, uint32_t(4)); }); });
Value Z5_77910 = ({ const Value t183441[] = {TX(9045)}; call(G.s_3333, undefined, t183441, uint32_t(1)); });
(void)({ const Value t183442 = P14_77900; ({ const Value t183443[] = {Z5_77910}; invoke(t183442, NM(343), SITE(118510), t183443, uint32_t(1)); }); });
(void)({ const Value t183444 = P14_77900; ({ const Value t183445[] = {Z5_77910, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1648), Value(0.4)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t183444, NM(1711), SITE(118511), t183445, uint32_t(4)); }); });
(void)({ const Value t183446 = P14_77900; ({ const Value t183447[] = {Z5_77910, Value(0.35), TX(2299), Value(0.7)}; invoke(t183446, NM(1710), SITE(118512), t183447, uint32_t(4)); }); });
return undefined;
}
// rear 111675
Value w13264(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78387 = c[0]; 
(void)({ const Value t186046 = P14_78387; ({ const Value t186047[] = {({ const Value t186048[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box5_3363, undefined, t186048, uint32_t(4)); }), TX(1435)}; invoke(t186046, NM(101), SITE(119392), t186047, uint32_t(2)); }); });
(void)({ const Value t186049 = P14_78387; ({ const Value t186050[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t186049, NM(650), SITE(119393), t186050, uint32_t(3)); }); });
(void)({ const Value t186051 = P14_78387; ({ const Value t186052[] = {({ const Value t186053[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box5_3363, undefined, t186053, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t186051, NM(362), SITE(119394), t186052, uint32_t(4)); }); });
(void)({ const Value t186054 = P14_78387; ({ const Value t186055[] = {({ const Value t186056[] = {G.E56r_3392}; call(G.half2_3358, undefined, t186056, uint32_t(1)); }), TX(2304)}; invoke(t186054, NM(101), SITE(119395), t186055, uint32_t(2)); }); });
(void)({ const Value t186057 = P14_78387; ({ const Value t186058[] = {({ const Value t186059[] = {TX(9489)}; call(G.half2_3358, undefined, t186059, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t186057, NM(362), SITE(119396), t186058, uint32_t(4)); }); });
(void)({ const Value t186060 = P14_78387; ({ const Value t186061[] = {({ const Value t186062[] = {TX(9490)}; call(G.arch_3359, undefined, t186062, uint32_t(1)); }), Value(0.5), TX(2318), Value(0.5)}; invoke(t186060, NM(330), SITE(119397), t186061, uint32_t(4)); }); });
(void)({ const Value t186063 = P14_78387; ({ const Value t186064[] = {({ const Value t186065[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box5_3363, undefined, t186065, uint32_t(5)); }), TX(1435)}; invoke(t186063, NM(101), SITE(119398), t186064, uint32_t(2)); }); });
(void)({ const Value t186066 = P14_78387; ({ const Value t186067[] = {({ const Value t186068[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box5_3363, undefined, t186068, uint32_t(5)); }), TX(1435)}; invoke(t186066, NM(101), SITE(119399), t186067, uint32_t(2)); }); });
(void)({ const Value t186069 = P14_78387; ({ const Value t186070[] = {({ const Value t186071[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box5_3363, undefined, t186071, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t186069, NM(362), SITE(119400), t186070, uint32_t(4)); }); });
(void)({ const Value t186072 = P14_78387; ({ const Value t186073[] = {({ const Value t186074[] = {TX(9491)}; call(G.shut_3360, undefined, t186074, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t186072, NM(1711), SITE(119401), t186073, uint32_t(4)); }); });
(void)({ const Value t186075 = P14_78387; ({ const Value t186076[] = {({ const Value t186077[] = {TX(9492)}; call(G.run4_3361, undefined, t186077, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t186075, NM(1710), SITE(119402), t186076, uint32_t(4)); }); });
(void)({ const Value t186078 = P14_78387; ({ const Value t186079[] = {({ const Value t186080[] = {TX(9493)}; call(G.half2_3358, undefined, t186080, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(1435)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t186078, NM(362), SITE(119403), t186079, uint32_t(4)); }); });
Value b_78388 = ({ const Value t186081[] = {TX(9494)}; call(G.half2_3358, undefined, t186081, uint32_t(1)); });
(void)({ const Value t186082 = P14_78387; ({ const Value t186083[] = {b_78388}; invoke(t186082, NM(101), SITE(119404), t186083, uint32_t(1)); }); });
(void)({ const Value t186084 = P14_78387; ({ const Value t186085[] = {b_78388, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.2), TX(1648), Value(0.4)}), listed({Value(0.42), TX(1648), Value(0.05)}), listed({Value(0.6), TX(1368), Value(0.0)}), listed({Value(0.82), TX(1368), Value(0.1)}), listed({Value(0.9), TX(1368), Value(0.42)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t186084, NM(362), SITE(119405), t186085, uint32_t(4)); }); });
(void)({ const Value t186086 = P14_78387; ({ const Value t186087[] = {b_78388, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1648), Value(0.65)}), listed({Value(0.08), TX(1648), Value(0.25)}), listed({Value(0.2), TX(1648), Value(0.0)}), listed({Value(0.8), TX(1648), Value(0.0)}), listed({Value(0.92), TX(1648), Value(0.25)}), listed({Value(1.0), TX(1648), Value(0.65)})})}; invoke(t186086, NM(1709), SITE(119406), t186087, uint32_t(4)); }); });
(void)({ const Value t186088 = P14_78387; ({ const Value t186089[] = {({ const Value t186090[] = {TX(9495)}; call(G.half2_3358, undefined, t186090, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(1427), Value(0.34)}), listed({Value(0.75), TX(1427), Value(0.12)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t186088, NM(362), SITE(119407), t186089, uint32_t(4)); }); });
(void)({ const Value t186091 = P14_78387; ({ const Value t186092[] = {({ const Value t186093[] = {TX(9496)}; call(G.arch_3359, undefined, t186093, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.28)}; invoke(t186091, NM(330), SITE(119408), t186092, uint32_t(4)); }); });
(void)({ const Value t186094 = P14_78387; ({ const Value t186095[] = {({ const Value t186096[] = {TX(9497)}; call(G.run4_3361, undefined, t186096, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t186094, NM(1710), SITE(119409), t186095, uint32_t(4)); }); });
(void)({ const Value t186097 = P14_78387; ({ const Value t186098[] = {({ const Value t186099[] = {TX(9498)}; call(G.run4_3361, undefined, t186099, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t186097, NM(1710), SITE(119410), t186098, uint32_t(4)); }); });
(void)({ const Value t186100 = P14_78387; ({ const Value t186101[] = {({ const Value t186102[] = {TX(9499)}; call(G.half2_3358, undefined, t186102, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(1368), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t186100, NM(362), SITE(119411), t186101, uint32_t(4)); }); });
(void)({ const Value t186103 = P14_78387; ({ const Value t186104[] = {({ const Value t186105[] = {TX(9500)}; call(G.arch_3359, undefined, t186105, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.85)}; invoke(t186103, NM(330), SITE(119412), t186104, uint32_t(4)); }); });
(void)({ const Value t186106 = P14_78387; ({ const Value t186107[] = {({ const Value t186108[] = {TX(9501)}; call(G.arch_3359, undefined, t186108, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t186106, NM(330), SITE(119413), t186107, uint32_t(4)); }); });
(void)({ const Value t186109 = P14_78387; ({ const Value t186110[] = {({ const Value t186111[] = {TX(9502)}; call(G.arch_3359, undefined, t186111, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.3)}; invoke(t186109, NM(330), SITE(119414), t186110, uint32_t(4)); }); });
(void)({ const Value t186112 = P14_78387; ({ const Value t186113[] = {({ const Value t186114[] = {TX(9503)}; call(G.half2_3358, undefined, t186114, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.12)})})}; invoke(t186112, NM(362), SITE(119415), t186113, uint32_t(4)); }); });
(void)({ const Value t186115 = P14_78387; ({ const Value t186116[] = {({ const Value t186117[] = {TX(9504)}; call(G.half2_3358, undefined, t186117, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1648), Value(0.12)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; invoke(t186115, NM(362), SITE(119416), t186116, uint32_t(4)); }); });
(void)({ const Value t186118 = P14_78387; ({ const Value t186119[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t186118, NM(676), SITE(119417), t186119, uint32_t(4)); }); });
(void)({ const Value t186120 = P14_78387; ({ const Value t186121[] = {({ const Value t186122[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov2_3362, undefined, t186122, uint32_t(3)); }), TX(2304)}; invoke(t186120, NM(101), SITE(119418), t186121, uint32_t(2)); }); });
(void)({ const Value t186123 = P14_78387; ({ const Value t186124[] = {({ const Value t186125[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box5_3363, undefined, t186125, uint32_t(5)); }), TX(1435), Value(0.5)}; invoke(t186123, NM(101), SITE(119419), t186124, uint32_t(3)); }); });
(void)({ const Value t186126 = P14_78387; ({ const Value t186127[] = {TX(1432), ({ const Value t186128[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box5_3363, undefined, t186128, uint32_t(5)); }), TX(8043)}; invoke(t186126, NM(383), SITE(119420), t186127, uint32_t(3)); }); });
Value L2_78389 = TX(9505);
(void)({ const Value t186129 = P14_78387; ({ const Value t186130[] = {({ const Value t186131[] = {TX(9506)}; call(G.shut_3360, undefined, t186131, uint32_t(1)); }), TX(1435), Value(0.85)}; invoke(t186129, NM(343), SITE(119421), t186130, uint32_t(3)); }); });
(void)({ const Value t186132 = P14_78387; ({ const Value t186133[] = {TX(23), ({ const Value t186134[] = {L2_78389}; call(G.shut_3360, undefined, t186134, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t186132, NM(383), SITE(119422), t186133, uint32_t(3)); }); });
(void)({ const Value t186135 = P14_78387; ({ const Value t186136[] = {TX(1738), ({ const Value t186137[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov2_3362, undefined, t186137, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t186135, NM(383), SITE(119423), t186136, uint32_t(3)); }); });
(void)({ const Value t186138 = P14_78387; ({ const Value t186139[] = {TX(2329), ({ const Value t186140[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov2_3362, undefined, t186140, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t186138, NM(383), SITE(119424), t186139, uint32_t(3)); }); });
(void)({ const Value t186141 = P14_78387; ({ const Value t186142[] = {({ const Value t186143[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov2_3362, undefined, t186143, uint32_t(4)); }), Value(0.5), TX(1435), Value(0.5)}; invoke(t186141, NM(1710), SITE(119425), t186142, uint32_t(4)); }); });
(void)({ const Value t186144 = P14_78387; ({ const Value t186145[] = {({ const Value t186146[] = {L2_78389}; call(G.shut_3360, undefined, t186146, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t186144, NM(1711), SITE(119426), t186145, uint32_t(4)); }); });
(void)({ const Value t186147 = P14_78387; ({ const Value t186148[] = {({ const Value t186149[] = {TX(9507)}; call(G.shut_3360, undefined, t186149, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t186147, NM(343), SITE(119427), t186148, uint32_t(2)); }); });
(void)({ const Value t186150 = P14_78387; ({ const Value t186151[] = {({ const Value t186152[] = {TX(9508)}; call(G.shut_3360, undefined, t186152, uint32_t(1)); }), TX(1435)}; invoke(t186150, NM(101), SITE(119428), t186151, uint32_t(2)); }); });
(void)({ const Value t186153 = P14_78387; ({ const Value t186154[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t186153, NM(257), SITE(119429), t186154, uint32_t(5)); }); });
(void)({ const Value t186155 = P14_78387; ({ const Value t186156[] = {({ const Value t186157[] = {TX(9509)}; call(G.run4_3361, undefined, t186157, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.75)}; invoke(t186155, NM(1710), SITE(119430), t186156, uint32_t(4)); }); });
(void)({ const Value t186158 = P14_78387; ({ const Value t186159[] = {({ const Value t186160[] = {TX(9510)}; call(G.run4_3361, undefined, t186160, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186158, NM(1710), SITE(119431), t186159, uint32_t(4)); }); });
return undefined;
}
// function 115008
Value w13407(const Call& c) { (void)c;     Value __79117 = c[0]; Value x_79118 = c[1]; Value y_79119 = c[2]; 
return glue({Value((-num(x_79118))), TX(25), y_79119});
}
// dash 115814
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79303 = c[0]; 
Value red_79304 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_79305 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t193692[] = {P14_79303, TX(11023), Value((-29.0)), Value((-23.4)), red_79304, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_3456, undefined, t193692, uint32_t(6)); });
(void)({ const Value t193693 = P14_79303; ({ const Value t193694[] = {TX(11024), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_79305, Value(0.9)}), listed({Value(1.0), lo_79305, Value(0.25)})})}; invoke(t193693, NM(362), SITE(122180), t193694, uint32_t(4)); }); });
(void)({ const Value t193695 = P14_79303; ({ const Value t193696[] = {TX(11025), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t193695, NM(330), SITE(122181), t193696, uint32_t(4)); }); });
Value b_79306 = TX(11026);
(void)({ const Value t193697 = P14_79303; ({ const Value t193698[] = {b_79306, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t193697, NM(101), SITE(122182), t193698, uint32_t(2)); }); });
(void)({ const Value t193699 = P14_79303; ({ const Value t193700[] = {b_79306, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(0.7), TX(1435), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t193699, NM(362), SITE(122183), t193700, uint32_t(4)); }); });
(void)({ const Value t193701 = P14_79303; ({ const Value t193702[] = {b_79306, Value(0.5), TX(1435), Value(0.9)}; invoke(t193701, NM(330), SITE(122184), t193702, uint32_t(4)); }); });

(void)f13444((-39.0), (-22.0), (-29.4), (-18.6), P14_79303);
(void)f13444((-39.0), (-22.0), (-40.4), (-29.8), P14_79303);
(void)f13444(17.0, 34.4, (-29.4), (-18.6), P14_79303);
(void)f13444(17.0, 35.4, (-40.4), (-29.8), P14_79303);
{ double i_79312 = 0.0;
for (; (i_79312 < 4.0); (i_79312 = (i_79312 + 1.0))) {
{
(void)({ const Value t193704 = P14_79303; ({ const Value t193705[] = {({ const Value t193706[] = {Value((19.0 + (i_79312 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_3444, undefined, t193706, uint32_t(5)); }), TX(1435)}; invoke(t193704, NM(101), SITE(122185), t193705, uint32_t(2)); }); });
(void)({ const Value t193707 = P14_79303; ({ const Value t193708[] = {({ const Value t193709[] = {Value((20.0 + (i_79312 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_3444, undefined, t193709, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t193707, NM(101), SITE(122186), t193708, uint32_t(2)); }); });
}
} }
(void)({ const Value t193710[] = {P14_79303, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_3453, undefined, t193710, uint32_t(6)); });
(void)({ const Value t193711[] = {P14_79303, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_3453, undefined, t193711, uint32_t(6)); });
(void)({ const Value t193712 = P14_79303; ({ const Value t193713[] = {({ const Value t193714[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3444, undefined, t193714, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t193712, NM(101), SITE(122187), t193713, uint32_t(2)); }); });
(void)({ const Value t193715 = P14_79303; ({ const Value t193716[] = {({ const Value t193717[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3444, undefined, t193717, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.15)})})}; invoke(t193715, NM(362), SITE(122188), t193716, uint32_t(4)); }); });
(void)({ const Value t193718[] = {P14_79303, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent4_3453, undefined, t193718, uint32_t(6)); });
(void)({ const Value t193719[] = {P14_79303, Value((-50.0)), Value((-24.0)), Value((-70.0)), Value(60.0), Value(6.6), Value(8.0), listed({Value(140.0), Value(26.0), Value(22.0)})}; call(G.pillar_3458, undefined, t193719, uint32_t(8)); });
(void)({ const Value t193720[] = {P14_79303, Value((-46.6)), Value((-24.0)), Value((-66.0)), Value(60.0), Value(1.6), Value(2.0), TX(1435)}; call(G.pillar_3458, undefined, t193720, uint32_t(8)); });
(void)({ const Value t193721[] = {P14_79303, Value(100.0), Value((-24.0)), Value(122.0), Value(60.0), Value(8.0), Value(10.0), listed({Value(140.0), Value(26.0), Value(22.0)})}; call(G.pillar_3458, undefined, t193721, uint32_t(8)); });
(void)({ const Value t193722[] = {P14_79303, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_3457, undefined, t193722, uint32_t(5)); });
return undefined;
}
// bonnet 117631
Value w13507(const Call& c) { (void)c;     Value P14_79788 = c[0]; 
Value N8_79789 = TX(11654);
(void)({ const Value t196810 = P14_79788; ({ const Value t196811[] = {N8_79789, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.55), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t196810, NM(362), SITE(123404), t196811, uint32_t(4)); }); });
(void)({ const Value t196812 = P14_79788; ({ const Value t196813[] = {TX(11655), Value(0.4), TX(2299), Value(0.6)}; invoke(t196812, NM(330), SITE(123405), t196813, uint32_t(4)); }); });
(void)({ const Value t196814 = P14_79788; ({ const Value t196815[] = {TX(11656), Value(0.5), TX(1427), Value(0.5)}; invoke(t196814, NM(330), SITE(123406), t196815, uint32_t(4)); }); });
for (Walk t196816(listed({Value(14.6), Value(35.4)})); t196816.next();) { Value x_79790 = t196816.now();
{
Value V3_79791 = glue({TX(2295), Value((num(x_79790) - 6.4)), TX(11495), add(x_79790, Value(6.4)), TX(11495), add(x_79790, Value(7.6)), TX(11397), Value((num(x_79790) - 7.6)), TX(11398)});
(void)({ const Value t196817 = P14_79788; ({ const Value t196818[] = {V3_79791, TX(1427)}; invoke(t196817, NM(101), SITE(123407), t196818, uint32_t(2)); }); });
(void)({ const Value t196819 = P14_79788; ({ const Value t196820[] = {glue({TX(2295), Value((num(x_79790) - 6.0)), TX(11657), add(x_79790, Value(6.0)), TX(11657), add(x_79790, Value(7.0)), TX(11397), Value((num(x_79790) - 7.0)), TX(11398)}), TX(1435)}; invoke(t196819, NM(101), SITE(123408), t196820, uint32_t(2)); }); });
}
}
(void)({ const Value t196821 = P14_79788; ({ const Value t196822[] = {TX(11658), TX(1435), Value(0.85)}; invoke(t196821, NM(101), SITE(123409), t196822, uint32_t(3)); }); });
(void)({ const Value t196823 = P14_79788; ({ const Value t196824[] = {TX(11659), Value(0.9), TX(1435), Value(0.95)}; invoke(t196823, NM(330), SITE(123410), t196824, uint32_t(4)); }); });
return undefined;
}
// function 121299
Value w13721(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t203233; t203233 = ({ const Value t203234 = G.spare2_3549; if (t203234.none()) goto L203232; invoke(t203234, NM(3033), SITE(125861), nullptr, uint32_t(0)); }); L203232: t203233; });
(void)({ Value t203236; t203236 = ({ const Value t203237 = G.spare22_3550; if (t203237.none()) goto L203235; invoke(t203237, NM(3033), SITE(125862), nullptr, uint32_t(0)); }); L203235: t203236; });
(void)(G.spare2_3549 = (G.spare22_3550 = null));
return undefined;
}
// function 123216
Value w13907(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_82062 = c.fn->held_()[0];  Value c2_82063 = c[0]; 
return ({ Obj* t206207 = object(5); copyInto(t206207, ({ Value t206208 = G.KIND10_3605; element(t206208, get(c2_82063, NM(88), SITE(128546))); })); copyInto(t206207, look7_82062); copyInto(t206207, c2_82063); t206207->put(NM(367), Value((-num(get(c2_82063, NM(33), SITE(128547)))))); t206207->put(NM(829), ({ const Value t206209 = get(c2_82063, NM(829), SITE(128548)); truthy(t206209) ? t206209 : listed({Value(0.0), Value(0.0)}); })); Value{t206207}; });
}
// round 123824
Value w13985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_82506 = c[0]; Value h4_82507 = c[1]; Value r_82508 = c[2]; Value t207176 = c[3]; if (t207176.undef()) t207176 = Value(1.0); Value k_82509 = t207176; 
Value q2_82510 = Value(array());
{ double i_82511 = 0.0;
for (; (i_82511 < 10.0); (i_82511 = (i_82511 + 1.0))) {
(void)({ const Value t207178 = q2_82510; ({ const Value t207179[] = {listed({add(b_82506, Value((num(r_82508) * std::cos(((i_82511 * M_PI) / 5.0))))), add(h4_82507, Value(({ double t207180 = (num(r_82508) * num(k_82509)); (t207180 * std::sin(((i_82511 * M_PI) / 5.0))); })))})}; invoke(t207178, NM(5), SITE(129423), t207179, uint32_t(1)); }); });
} }
return q2_82510;
}
// sail 123892
Value w14008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_82600 = c[0]; Value b_82601 = c[1]; Value t207341 = c[2]; if (t207341.undef()) t207341 = TX(2304); Value col_82602 = t207341; 
const Value t207343 = listOf(({ const Value t207342 = get(get(self, NM(659), SITE(129510)), NM(64), SITE(129511)); truthy(t207342) ? t207342 : listed({Value(9.0)}); })); Value wf_82603 = element(t207343, 0.0); double u_82604 = (num(add(element(get(get(self, NM(659), SITE(129512)), NM(335), SITE(129513)), 0.0), wf_82603)) - 0.5); Value fr_82605 = (truthy(get(get(self, NM(659), SITE(129516)), NM(394), SITE(129517))) ? element(get(get(self, NM(659), SITE(129514)), NM(394), SITE(129515)), 0.0) : Value(0.0)); double t_82606 = (num(b_82601) / ({ Value t207344 = element(get(get(self, NM(659), SITE(129518)), NM(38), SITE(129519)), 1.0); (num(t207344) - num(element(get(get(self, NM(659), SITE(129520)), NM(335), SITE(129521)), 1.0))); })); Value e_82607 = (truthy(get(self, NM(2413), SITE(129523))) ? ({ const Value t207345 = self; ({ const Value t207346[] = {Value(t_82606)}; invoke(t207345, NM(2413), SITE(129522), t207346, uint32_t(1)); }); }) : listed({Value(u_82604), Value(0.0)})); Value q2_82608 = listed({listed({add(Value(u_82604), fr_82605), Value((num(({ const Value t207347 = self; ({ const Value t207348[] = {add(Value(u_82604), fr_82605)}; invoke(t207347, NM(38), SITE(129524), t207348, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_82604), fr_82605), a2_82600), Value((num(({ const Value t207349 = self; ({ const Value t207350[] = {add(add(Value(u_82604), fr_82605), a2_82600)}; invoke(t207349, NM(38), SITE(129525), t207350, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_82607, 0.0), fr_82605), Value(0.4)), element(e_82607, 1.0), Value(true)})}); Value d_82609 = ({ const Value t207351 = self; ({ const Value t207352[] = {q2_82608}; invoke(t207351, NM(702), SITE(129526), t207352, uint32_t(1)); }); });
(void)({ const Value t207353 = get(self, NM(99), SITE(129527)); ({ const Value t207354[] = {d_82609, col_82602}; invoke(t207353, NM(101), SITE(129528), t207354, uint32_t(2)); }); });
(void)({ const Value t207355 = get(self, NM(99), SITE(129529)); ({ const Value t207356[] = {d_82609, Value((num(get(self, NM(283), SITE(129530))) * u_82604)), Value(({ Value t207357 = get(self, NM(283), SITE(129531)); (num(t207357) * num(add(Value(u_82604), a2_82600))); })), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t207355, NM(1709), SITE(129532), t207356, uint32_t(4)); }); });
(void)({ const Value t207358 = get(self, NM(99), SITE(129533)); ({ const Value t207359[] = {d_82609, Value(0.35), TX(1435), Value(0.8)}; invoke(t207358, NM(330), SITE(129534), t207359, uint32_t(4)); }); });
return undefined;
}
// post 123899
Value w14009(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_82610 = c[0]; Value u1_82611 = c[1]; Value v_82612 = c[2]; Value t207360 = c[3]; if (t207360.undef()) t207360 = Value(1.6); Value w_82613 = t207360; Value t207361 = c[4]; if (t207361.undef()) t207361 = TX(1435); Value col_82614 = t207361; 
Value a2_82615 = ({ const Value t207362 = self; ({ const Value t207363[] = {u0_82610}; invoke(t207362, NM(38), SITE(129535), t207363, uint32_t(1)); }); });
(void)({ const Value t207364 = get(self, NM(99), SITE(129536)); ({ const Value t207365[] = {({ const Value t207366 = self; ({ const Value t207367[] = {listed({listed({u0_82610, Value((num(a2_82615) - 0.3))}), listed({u1_82611, v_82612})}), Value(false)}; invoke(t207366, NM(702), SITE(129537), t207367, uint32_t(2)); }); }), w_82613, col_82614, Value(1.0)}; invoke(t207364, NM(330), SITE(129538), t207365, uint32_t(4)); }); });
(void)({ const Value t207368 = get(self, NM(99), SITE(129539)); ({ const Value t207369[] = {({ const Value t207370 = self; ({ const Value t207371[] = {listed({listed({Value((num(u0_82610) - (num(w_82613) * 0.5))), a2_82615}), listed({Value((num(u1_82611) - (num(w_82613) * 0.5))), v_82612})}), Value(false)}; invoke(t207370, NM(702), SITE(129540), t207371, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t207368, NM(330), SITE(129541), t207369, uint32_t(4)); }); });
return undefined;
}
// wheelAt 125570
Value w14131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83021 = c[0]; 
Value C3_83022 = get(element(G.ENDS_3539, i_83021), NM(3149), SITE(130587)); Value w_83023 = get(C3_83022, NM(650), SITE(130588));
if (truthy(get(element(G.ENDS_3539, i_83021), NM(106), SITE(130589)))) {
return get(w_83023, NM(33), SITE(130590));
}
Value D9_83024 = ({ const Value t209421[] = {i_83021, C3_83022}; call(G.chief_3627, undefined, t209421, uint32_t(2)); });
if (truthy(get(D9_83024, NM(650), SITE(130591)))) {
return Value(({ Value t209424 = get(w_83023, NM(33), SITE(130592)); Jmin(num(t209424), num(({ const Value t209422[] = {i_83021, get(w_83023, NM(0), SITE(130593)), add(get(w_83023, NM(313), SITE(130594)), Value(1.4)), ({ const Value t209423 = get(w_83023, NM(2779), SITE(130595)); truthy(t209423) ? t209423 : Value(1.0); })}; call(G.under6_3626, undefined, t209422, uint32_t(4)); }))); }));
}
double off3_83025 = std::fabs(({ Value t209425 = get(D9_83024, NM(0), SITE(130596)); (num(t209425) - num(get(w_83023, NM(0), SITE(130597)))); })); double dip2_83026 = ({ Value t209427 = get(w_83023, NM(313), SITE(130598)); (num(t209427) - std::sqrt(Jmax(0.0, (({ Value t209426 = get(w_83023, NM(313), SITE(130599)); (num(t209426) * num(get(w_83023, NM(313), SITE(130600)))); }) - (off3_83025 * off3_83025))))); });
return Value(({ Value t209434 = get(w_83023, NM(33), SITE(130601)); Value t209435 = ({ const Value t209428[] = {i_83021, get(w_83023, NM(0), SITE(130602)), add(get(w_83023, NM(313), SITE(130603)), Value(1.4)), ({ const Value t209429 = get(w_83023, NM(2779), SITE(130604)); truthy(t209429) ? t209429 : Value(1.0); })}; call(G.under6_3626, undefined, t209428, uint32_t(4)); }); Jmin(Jmin(num(t209434), num(t209435)), num((less(Value(off3_83025), get(w_83023, NM(313), SITE(130610)), 0) ? Value(({ double t209433 = ({ Value t209430 = get(D9_83024, NM(33), SITE(130605)); (num(t209430) - (num(get(D9_83024, NM(313), SITE(130606))) * 1.12)); }); (t209433 + ({ double t209432 = (dip2_83026 - num(get(w_83023, NM(313), SITE(130607)))); (t209432 * num(({ const Value t209431 = get(w_83023, NM(2779), SITE(130608)); truthy(t209431) ? t209431 : Value(1.0); }))); })); })) : get(w_83023, NM(33), SITE(130609))))); }));
}
// net 125979
Value w14165(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_3784;
}
// clamp 126010
Value w14191(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp15_3695;
}
// r 126150
Value w14244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83193 = c[0]; Value b_83194 = c[1]; Value w_83195 = c[2]; Value h4_83196 = c[3]; Value f3_83197 = c[4]; Value t209848 = c[5]; if (t209848.undef()) t209848 = Value(1.0); Value s2_83198 = t209848; Value t209849 = c[6]; if (t209849.undef()) t209849 = Value(0.0); Value r_83199 = t209849; Value lw_83200 = c[7]; 
Value x_83201 = get(self, NM(0), SITE(130984));
(void)({ const Value t209850 = x_83201; invoke(t209850, NM(148), SITE(130985), nullptr, uint32_t(0)); });
if (truthy(r_83199)) {
(void)({ const Value t209851 = x_83201; ({ const Value t209852[] = {a2_83193, b_83194, w_83195, h4_83196, r_83199}; invoke(t209851, NM(273), SITE(130986), t209852, uint32_t(5)); }); });
} else {
(void)({ const Value t209853 = x_83201; ({ const Value t209854[] = {a2_83193, b_83194, w_83195, h4_83196}; invoke(t209853, NM(391), SITE(130987), t209854, uint32_t(4)); }); });
}
if (truthy(f3_83197)) {
{
(void)({ const Value t209855 = f3_83197; set(x_83201, NM(49), t209855, SITE(130988)); t209855; });
(void)({ const Value t209856 = x_83201; invoke(t209856, NM(74), SITE(130989), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209857 = self; ({ const Value t209858[] = {s2_83198, lw_83200}; invoke(t209857, NM(365), SITE(130990), t209858, uint32_t(2)); }); });
return undefined;
}
// function 126768
Value w14311(const Call& c) { (void)c;   const Value p_83464 = c.fn->held_()[0]; const Value l_83467 = c.fn->held_()[1];  Value q2_83468 = c[0]; Value n3_83469 = c[1]; 
return ({ const Value t210611 = p_83464; ({ const Value t210612[] = {q2_83468, Value(0.21), Value(({ double t210613 = (less(lengthOf(l_83467, SITE(131414)), Value(1.0), 1) ? 0.135 : 0.09); (t210613 - (num(n3_83469) * 0.085)); })), Value(((less(lengthOf(l_83467, SITE(131415)), Value(1.0), 1) || less(lengthOf(q2_83468, SITE(131416)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(3710)}; invoke(t210611, NM(89), SITE(131417), t210612, uint32_t(5)); }); });
}
// function 126899
Value w14336(const Call& c) { (void)c;   const Value p_83541 = c.fn->held_()[0];  const Value t210831 = listOf(c[0]); Value a2_83542 = element(t210831, 0.0); Value r_83543 = element(t210831, 1.0); 
(void)({ const Value t210832 = p_83541; ({ const Value t210833[] = {a2_83542, Value((-num(r_83543))), Value(0.028), Value((num(r_83543) * 2.0)), TX(3754)}; invoke(t210832, NM(313), SITE(131542), t210833, uint32_t(5)); }); });
(void)({ const Value t210834 = p_83541; ({ const Value t210835[] = {listed({listed({add(a2_83542, Value(0.009)), Value((-num(r_83543)))}), listed({add(a2_83542, Value(0.009)), r_83543})}), TX(2404), Value(0.004)}; invoke(t210834, NM(330), SITE(131543), t210835, uint32_t(3)); }); });
(void)({ const Value t210836 = p_83541; ({ const Value t210837[] = {listed({listed({add(a2_83542, Value(0.019)), Value((-num(r_83543)))}), listed({add(a2_83542, Value(0.019)), r_83543})}), TX(2404), Value(0.004)}; invoke(t210836, NM(330), SITE(131544), t210837, uint32_t(3)); }); });
return undefined;
}
// clip 128307
Value w14463(const Call& c) { (void)c;     Value x_84001 = c[0]; Value keys3_84002 = c[1]; Value first3_84003 = c[2]; 
return made(SHAPE(1995), {TX(13231), x_84001, keys3_84002, get(element(keys3_84002, (num(lengthOf(keys3_84002, SITE(132079))) - 1.0)), NM(89), SITE(132080)), first3_84003});
}
// function 128743
Value w14504(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_84224 = truthy(c.fn->held_()[0]);   
if (lid6_84224) {
(void)({ const double t212652 = 1.0; set(self, NM(3184), Value(t212652), SITE(132716)); t212652; });
}
(void)({ const double t212653 = Jmax(num(get(self, NM(888), SITE(132717))), 1.0); set(self, NM(888), Value(t212653), SITE(132718)); t212653; });
return undefined;
}
// function 129787
Value w14565(const Call& c) { (void)c;   const Value T4_84751 = c.fn->held_()[0]; const Value B8_84752 = c.fn->held_()[1];  Value q2_84756 = c[0]; 
return listed({q2_84756, ({ const Value t214312[] = {element(B8_84752, q2_84756)}; call(T4_84751, undefined, t214312, uint32_t(1)); })});
}
// on 130138
Value w14587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(89), SITE(134620)), Value(0.0), 3));
}
// function 131103
Value w14663(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t216159 = listOf(c[0]); Value r_85436 = element(t216159, 0.0); Value m3_85437 = element(t216159, 1.0); Value c2_85438 = element(t216159, 2.0); 
(void)({ const Value t216160 = null; set(self, NM(2508), t216160, SITE(135998)); t216160; });
if (!truthy(({ const Value t216161 = r_85436; invoke(t216161, NM(3276), SITE(135999), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t216163 = get(self, NM(3274), SITE(136000)); ({ const Value t216162 = G.CANNOT_19; set(t216163, NM(3275), t216162, SITE(136001)); t216162; }); });
return undefined;
}
}
(void)({ const Value t216164 = get(m3_85437, NM(288), SITE(136002)); set(self, NM(288), t216164, SITE(136003)); t216164; });
(void)({ const Value t216165 = get(c2_85438, NM(3277), SITE(136004)); set(self, NM(3277), t216165, SITE(136005)); t216165; });
(void)({ const Value t216166 = made(SHAPE(2035), {null, null, Value(false), Value(0.0)}); set(self, NM(96), t216166, SITE(136006)); t216166; });
(void)({ const Value t216168 = ({ const Value t216167[] = {get(self, NM(96), SITE(136007))}; construct(get(r_85436, NM(3278), SITE(136008)), t216167, uint32_t(1)); }); set(self, NM(1449), t216168, SITE(136009)); t216168; });
return undefined;
}
// map 131181
Value w14671(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const Value menu_85490 = c.fn->held_()[0]; const Value x_85479 = c.fn->held_()[1]; const Value wide3_85486 = c.fn->held_()[2]; const Value w_85480 = c.fn->held_()[3]; const Value f3_85485 = c.fn->held_()[4]; const double crown3_85492 = num(c.fn->held_()[5]); const bool over18_85488 = truthy(c.fn->held_()[6]); const double mapH_85489 = num(c.fn->held_()[7]); const Value end_85483 = c.fn->held_()[8]; const Value FIN_85482 = c.fn->held_()[9]; const Value t_85476 = c.fn->held_()[10]; const Value rival_85477 = c.fn->held_()[11]; const Value h4_85481 = c.fn->held_()[12];   
if ((!truthy(menu_85490) && less(get(G.HUD_139, NM(1476), SITE(136350)), Value(2.0), 0))) {
{
(void)({ const Value t216457 = x_85479; invoke(t216457, NM(54), SITE(136351), nullptr, uint32_t(0)); });
double l_85519 = (truthy(wide3_85486) ? (num(w_85480) * 0.15) : (num(get(f3_85485, NM(330), SITE(136352))) - 6.0)); double r_85520 = (truthy(wide3_85486) ? (num(w_85480) * 0.19) : (num(get(f3_85485, NM(313), SITE(136353))) - 6.0));
(void)({ const Value t216458 = x_85479; ({ const Value t216459[] = {Value(l_85519), Value((crown3_85492 + (over18_85488 ? 4.0 : 0.0)))}; invoke(t216458, NM(120), SITE(136354), t216459, uint32_t(2)); }); });
(void)({ const Value t216460 = self; ({ const Value t216461[] = {x_85479, Value(((num(w_85480) - l_85519) - r_85520)), Value((truthy(wide3_85486) ? 42.0 : mapH_85489)), end_85483, FIN_85482, t_85476, rival_85477, ({ const Value t216462 = wide3_85486; truthy(t216462) ? t216462 : Value(over18_85488); })}; invoke(t216460, NM(41), SITE(136355), t216461, uint32_t(8)); }); });
(void)({ const Value t216463 = x_85479; invoke(t216463, NM(61), SITE(136356), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t216465 = ({ const Value t216464 = wide3_85486; !truthy(t216464) ? t216464 : Value(less(get(t_85476, NM(1622), SITE(136357)), Value(2.0), 3)); }); !truthy(t216465) ? t216465 : Value(less(get(G.HUD_139, NM(1476), SITE(136358)), Value(3.0), 0)); }))) {
(void)({ double t216473 = Jround(({ double t216467 = std::fabs(num(({ const Value t216466 = get(t_85476, NM(1739), SITE(136359)); truthy(t216466) ? t216466 : Value(0.0); }))); (t216467 * num(get(G.U_106, NM(88), SITE(136360)))); })); Value t216474 = get(G.U_106, NM(304), SITE(136361)); Value t216475 = ({ Value t216470 = get(f3_85485, NM(330), SITE(136362)); add(t216470, Value((truthy(({ const Value t216468 = get(get(global(NM(30), SITE(136363)), NM(31), SITE(136364)), NM(43), SITE(136365)); ({ const Value t216469[] = {TX(4601)}; invoke(t216468, NM(2207), SITE(136366), t216469, uint32_t(1)); }); })) ? 165.0 : 0.0))); }); Value t216476 = add(({ double t216471 = ((num(h4_85481) - num(get(f3_85485, NM(3281), SITE(136367)))) - mapH_85489); add(Value(t216471), get(f3_85485, NM(1094), SITE(136368))); }), Value(26.0)); f21(x_85479, t_85476, t216473, t216474, t216475, t216476, Value((less(get(t_85476, NM(2254), SITE(136369)), Value(0.0), 1) && ({ Value t216472 = get(t_85476, NM(28), SITE(136370)); less(t216472, Value((num(get(t_85476, NM(2254), SITE(136371))) * 0.985)), 1); })))); });
}
return undefined;
}
// function 131236
Value w14674(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_85514 = c.fn->held_()[0]; const Value x_85479 = c.fn->held_()[1]; const Value X_85510 = c.fn->held_()[2]; const Value w_85480 = c.fn->held_()[3]; const Value end_85483 = c.fn->held_()[4]; const double k_85508 = num(c.fn->held_()[5]); const double m0_85533 = num(c.fn->held_()[6]); const double eye3_85509 = num(c.fn->held_()[7]); const double thin2_85531 = num(c.fn->held_()[8]); const Value smear_85530 = c.fn->held_()[9]; const Value FIN_85482 = c.fn->held_()[10];  Value y_85538 = c[0]; Value l_85539 = c[1]; 
(void)({ const Value t216624 = (truthy(ve_85514) ? ({ const Value t216623[] = {get(get(ve_85514, NM(965), SITE(136518)), NM(336), SITE(136519)), Value((truthy(l_85539) ? 0.45 : 0.7))}; call(G.css_1335, undefined, t216623, uint32_t(2)); }) : (truthy(l_85539) ? TX(68) : TX(4714))); set(x_85479, NM(49), t216624, SITE(136520)); t216624; });
(void)({ const Value t216625 = x_85479; ({ const Value t216626[] = {Value(Jmax(0.0, f14672(Value((-G.BACK3_3907)), eye3_85509, k_85508))), y_85538, Value(({ double t216627 = Jmin(num(w_85480), f14672(end_85483, eye3_85509, k_85508)); (t216627 - Jmax(0.0, f14672(Value((-G.BACK3_3907)), eye3_85509, k_85508))); })), Value(1.0)}; invoke(t216625, NM(73), SITE(136521), t216626, uint32_t(4)); }); });
if ((f14672(Value((-7.0)), eye3_85509, k_85508) > 0.0)) {
{
(void)({ const Value t216628 = TX(13299); set(x_85479, NM(49), t216628, SITE(136522)); t216628; });
(void)({ const Value t216629 = x_85479; ({ const Value t216630[] = {Value(f14672(Value((-13.0)), eye3_85509, k_85508)), add(y_85538, Value(1.0)), Value((6.0 * k_85508)), Value(3.0)}; invoke(t216629, NM(73), SITE(136523), t216630, uint32_t(4)); }); });
{ double q2_85540 = 0.0;
for (; (q2_85540 < 4.0); (q2_85540 = (q2_85540 + 1.0))) {
{
(void)({ const Value t216632 = TX(13300); set(x_85479, NM(49), t216632, SITE(136524)); t216632; });
(void)({ const Value t216633 = x_85479; ({ const Value t216634[] = {Value(f14672(Value(((-12.6) + (q2_85540 * 1.5))), eye3_85509, k_85508)), add(y_85538, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_85540) & i32(1.0)))) * k_85508)), Value(1.0)}; invoke(t216633, NM(73), SITE(136525), t216634, uint32_t(4)); }); });
}
} }
}
}
{ double m3_85541 = m0_85533;
for (; ({ double t216636 = m3_85541; (t216636 < ((eye3_85509 + (num(w_85480) / k_85508)) + 5.0)); }); (void)(m3_85541 = (m3_85541 + 5.0))) {
if ((({ double t216637 = m3_85541; (t216637 >= (-G.BACK3_3907)); }) && less(Value(m3_85541), end_85483, 2))) {
{
bool big3_85542 = (Jmod(m3_85541, 20.0) == 0.0);
(void)({ const Value t216639 = (truthy(ve_85514) ? ({ const Value t216638[] = {get(get(ve_85514, NM(965), SITE(136526)), NM(336), SITE(136527)), Value((big3_85542 ? 0.9 : 0.4))}; call(G.css_1335, undefined, t216638, uint32_t(2)); }) : (big3_85542 ? TX(2509) : TX(68))); set(x_85479, NM(49), t216639, SITE(136528)); t216639; });
(void)({ const double t216640 = thin2_85531; set(x_85479, NM(72), Value(t216640), SITE(136529)); t216640; });
(void)({ const Value t216641 = x_85479; ({ const Value t216642[] = {Value(({ double t216643 = f14672(Value(m3_85541), eye3_85509, k_85508); (t216643 - (num(smear_85530) / 2.0)); })), add(y_85538, Value(1.0)), add(Value(1.0), smear_85530), Value((big3_85542 ? 7.0 : 4.0))}; invoke(t216641, NM(73), SITE(136530), t216642, uint32_t(4)); }); });
(void)({ const double t216644 = 1.0; set(x_85479, NM(72), Value(t216644), SITE(136531)); t216644; });
if (truthy(({ const bool t216645 = (((big3_85542 && (Jmod(m3_85541, 100.0) == 0.0)) && (m3_85541 > 0.0)) && less(Value(m3_85541), FIN_85482, 0)); !t216645 ? Value(t216645) : l_85539; }))) {
{
(void)({ const Value t216647 = ({ const Value t216646[] = {Value(11.0)}; call(G.F_113, undefined, t216646, uint32_t(1)); }); set(x_85479, NM(48), t216647, SITE(136532)); t216647; });
if (truthy(ve_85514)) {
(void)({ const Value t216648 = ve_85514; ({ const Value t216649[] = {x_85479, add(Value(m3_85541), TX(1613)), Value((f14672(Value(m3_85541), eye3_85509, k_85508) + 4.0)), Value((num(y_85538) - 4.0)), get(G.C_112, NM(59), SITE(136533))}; invoke(t216648, NM(60), SITE(136534), t216649, uint32_t(5)); }); });
} else {
{
(void)({ const Value t216650 = get(G.C_112, NM(376), SITE(136535)); set(x_85479, NM(49), t216650, SITE(136536)); t216650; });
(void)({ const Value t216651 = x_85479; ({ const Value t216652[] = {add(Value(m3_85541), TX(1613)), Value((f14672(Value(m3_85541), eye3_85509, k_85508) + 4.0)), Value((num(y_85538) - 4.0))}; invoke(t216651, NM(53), SITE(136537), t216652, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// function 131692
Value w14732(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_85685 = c.fn->held_()[0];  Value e_85686 = c[0]; 
Value b_85687 = ({ const Value t216967 = get(e_85686, NM(3298), SITE(136819)); ({ const Value t216968[] = {TX(13329)}; invoke(t216967, NM(3299), SITE(136820), t216968, uint32_t(1)); }); });
if (truthy(({ Value t216970; t216970 = get(({ const Value t216971 = b_85687; if (t216971.none()) goto L216969; get(t216971, NM(2224), SITE(136821)); }), NM(21), SITE(136822)); L216969: t216970; }))) {
{
(void)({ const Value t216972 = get(app_85685, NM(1642), SITE(136823)); ({ const Value t216973[] = {TX(13330), get(get(b_85687, NM(2224), SITE(136824)), NM(21), SITE(136825))}; invoke(t216972, NM(328), SITE(136826), t216973, uint32_t(2)); }); });
(void)({ const Value t216974 = self; ({ const Value t216975[] = {get(self, NM(302), SITE(136827))}; invoke(t216974, NM(567), SITE(136828), t216975, uint32_t(1)); }); });
}
} else {
if (truthy(b_85687)) {
{
(void)({ const Value t216976 = app_85685; ({ const Value t216977[] = {Value(num(get(get(b_85687, NM(2224), SITE(136829)), NM(302), SITE(136830))))}; invoke(t216976, NM(896), SITE(136831), t216977, uint32_t(1)); }); });
(void)({ const Value t216978 = self; ({ const Value t216979[] = {Value(num(get(get(b_85687, NM(2224), SITE(136832)), NM(302), SITE(136833))))}; invoke(t216978, NM(567), SITE(136834), t216979, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 132893
Value w14857(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_86061 = c.fn->held_()[0];  Value o_86065 = c[0]; 
return Value((!equal(o_86065, v_86061) && ({ Value t218555 = get(o_86065, NM(618), SITE(138414)); less(t218555, get(self, NM(89), SITE(138415)), 1); })));
}
// function 133311
Value w14987(const Call& c) { Globals& G = *now_; (void)c;     Value e_86284 = c[0]; 
return Value((({ double t219675 = ({ Value t219672 = ({ const Value t219669[] = {e_86284, TX(13514), TX(13511), TX(314), TX(13515)}; call(G.at9_3969, undefined, t219669, uint32_t(5)); }); (num(t219672) * num(({ Value t219671 = ({ Value t219670 = get(e_86284, NM(437), SITE(139195)); add(t219670, Value((0.7 * num(get(e_86284, NM(3414), SITE(139196)))))); }); add(t219671, Value((truthy(get(e_86284, NM(1298), SITE(139198))) ? (0.4 * num(get(e_86284, NM(389), SITE(139197)))) : 0.0))); }))); }); (t219675 * num(({ const Value t219673 = e_86284; ({ const Value t219674[] = {Value(95.0), Value(300.0)}; invoke(t219673, NM(510), SITE(139199), t219674, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133346
Value w15019(const Call& c) { Globals& G = *now_; (void)c;     Value e_86316 = c[0]; 
return Value(({ double t219891 = ({ Value t219888 = ({ Value t219885 = ({ const Value t219882[] = {e_86316, TX(2269)}; call(G.at9_3969, undefined, t219882, uint32_t(2)); }); add(t219885, Value(({ Value t219884 = get(e_86316, NM(1565), SITE(139298)); (num(t219884) * num(({ const Value t219883[] = {e_86316, TX(2111)}; call(G.at9_3969, undefined, t219883, uint32_t(2)); }))); }))); }); (num(t219888) * num(({ Value t219887 = ({ Value t219886 = get(e_86316, NM(389), SITE(139299)); add(t219886, get(e_86316, NM(3414), SITE(139300))); }); add(t219887, get(e_86316, NM(3413), SITE(139301))); }))); }); (t219891 * num(({ const Value t219889 = e_86316; ({ const Value t219890[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t219889, NM(510), SITE(139302), t219890, uint32_t(3)); }); }))); }));
}
// function 133536
Value w15147(const Call& c) { (void)c;     Value e_86452 = c[0]; 
return Value(({ double t220676 = ({ double t220673 = ({ bool t220670 = (less(get(e_86452, NM(103), SITE(139655)), Value(1300.0), 1) && less(get(e_86452, NM(103), SITE(139656)), Value(2300.0), 0)); (double(t220670) * num(({ const Value t220668 = e_86452; ({ const Value t220669[] = {TX(13492), TX(1735)}; invoke(t220668, NM(6), SITE(139657), t220669, uint32_t(2)); }); }))); }); (t220673 * num(({ Value t220672 = ({ Value t220671 = get(e_86452, NM(3413), SITE(139658)); add(t220671, get(e_86452, NM(3414), SITE(139659))); }); add(t220672, Value((0.3 * num(get(e_86452, NM(389), SITE(139660)))))); }))); }); (t220676 * num(({ const Value t220674 = e_86452; ({ const Value t220675[] = {Value(95.0), Value(190.0)}; invoke(t220674, NM(510), SITE(139661), t220675, uint32_t(2)); }); }))); }));
}
// function 133538
Value w15149(const Call& c) { (void)c;     Value e_86454 = c[0]; 
return Value((({ double t220694 = ({ double t220691 = ({ Value t220688 = ({ const Value t220686 = e_86454; ({ const Value t220687[] = {TX(1735), TX(13492)}; invoke(t220686, NM(6), SITE(139666), t220687, uint32_t(2)); }); }); (num(t220688) * (equal(get(e_86454, NM(287), SITE(139667)), TX(19)) ? 1.0 : 0.5)); }); (t220691 * num(({ Value t220690 = ({ Value t220689 = get(e_86454, NM(437), SITE(139668)); add(t220689, get(e_86454, NM(3414), SITE(139669))); }); add(t220690, get(e_86454, NM(3413), SITE(139670))); }))); }); (t220694 * num(({ const Value t220692 = e_86454; ({ const Value t220693[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t220692, NM(510), SITE(139671), t220693, uint32_t(3)); }); }))); }) * 2.0));
}
// function 133613
Value w15218(const Call& c) { (void)c;     Value e_86523 = c[0]; 
return Value((({ double t221151 = ({ Value t221148 = ({ const Value t221145 = e_86523; ({ const Value t221146[] = {TX(1735), TX(320), TX(214)}; invoke(t221145, NM(6), SITE(139927), t221146, uint32_t(3)); }); }); (num(t221148) * num(({ Value t221147 = get(e_86523, NM(437), SITE(139928)); add(t221147, Value((0.6 * num(get(e_86523, NM(3414), SITE(139929)))))); }))); }); (t221151 * num(({ const Value t221149 = e_86523; ({ const Value t221150[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t221149, NM(510), SITE(139930), t221150, uint32_t(3)); }); }))); }) * 1.2));
}
// function 133641
Value w15253(const Call& c) { (void)c;     Value e_86558 = c[0]; 
return Value((({ Value t221416 = ({ Value t221413 = ({ double t221412 = (0.35 * num(get(e_86558, NM(389), SITE(140069)))); add(Value(t221412), get(e_86558, NM(3414), SITE(140070))); }); add(t221413, get(e_86558, NM(437), SITE(140071))); }); (num(t221416) * num(({ const Value t221414 = e_86558; ({ const Value t221415[] = {TX(13171), TX(320), TX(7569), TX(214), TX(253)}; invoke(t221414, NM(6), SITE(140072), t221415, uint32_t(5)); }); }))); }) * 0.9));
}
// function 133967
Value w15307(const Call& c) { (void)c;   const Value r_86689 = c.fn->held_()[0]; const Value t_86691 = c.fn->held_()[1]; const double long3_86702 = num(c.fn->held_()[2]);  Value q2_86712 = c[0]; 
return Value((((!equal(q2_86712, r_86689) && ({ Value t222130 = get(q2_86712, NM(321), SITE(140713)); equal(t222130, get(r_86689, NM(321), SITE(140714))); })) && less(get(q2_86712, NM(304), SITE(140715)), Value(0.0), 2)) && ({ Value t222131 = get(q2_86712, NM(609), SITE(140716)); less(t222131, add(t_86691, Value(long3_86702)), 1); })));
}
// function 134228
Value w15336(const Call& c) { (void)c;     Value a2_86854 = c[0]; Value b_86855 = c[1]; 
return Value(({ Value t222608 = get(b_86855, NM(3442), SITE(141157)); (num(t222608) - num(get(a2_86854, NM(3442), SITE(141158)))); }));
}
// airs 135301
Value w15449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87307 = c[0]; 
Box* r_87308 = box(Value(271.0));

Value out7_87313 = Value(function(w15454, "out7", 1, {self}, 2));
Value air_87314 = f15451(7.0, Value(function(w15455, "", 2, {Value(reinterpret_cast<uint64_t>(r_87308), 0)}, 2)), c2_87307); Value dry6_87315 = f15451(11.3, Value(function(w15456, "", 2, {c2_87307, Value(reinterpret_cast<uint64_t>(r_87308), 0)}, 2)), c2_87307);
Value hi_87316 = f15452(TX(13483), 260.0, c2_87307); Value lo_87317 = f15452(TX(13482), 1150.0, c2_87307); Value split4_87318 = ({ const Value t224242 = c2_87307; ({ const Value t224243[] = {Value(2.0)}; invoke(t224242, NM(3503), SITE(142741), t224243, uint32_t(1)); }); }); Value join2_87319 = ({ const Value t224244 = c2_87307; ({ const Value t224245[] = {Value(2.0)}; invoke(t224244, NM(3392), SITE(142742), t224245, uint32_t(1)); }); }); Value l_87320 = f15453(c2_87307); Value R3_87321 = f15453(c2_87307);
(void)({ const Value t224246 = air_87314; ({ const Value t224247[] = {hi_87316}; invoke(t224246, NM(3385), SITE(142743), t224247, uint32_t(1)); }); });
(void)({ const Value t224248 = hi_87316; ({ const Value t224249[] = {lo_87317}; invoke(t224248, NM(3385), SITE(142744), t224249, uint32_t(1)); }); });
(void)({ const Value t224250 = lo_87317; ({ const Value t224251[] = {split4_87318}; invoke(t224250, NM(3385), SITE(142745), t224251, uint32_t(1)); }); });
(void)({ const Value t224252 = split4_87318; ({ const Value t224253[] = {l_87320, Value(0.0)}; invoke(t224252, NM(3385), SITE(142746), t224253, uint32_t(2)); }); });
(void)({ const Value t224254 = split4_87318; ({ const Value t224255[] = {R3_87321, Value(1.0)}; invoke(t224254, NM(3385), SITE(142747), t224255, uint32_t(2)); }); });
(void)({ const Value t224256 = l_87320; ({ const Value t224257[] = {join2_87319, Value(0.0), Value(0.0)}; invoke(t224256, NM(3385), SITE(142748), t224257, uint32_t(3)); }); });
(void)({ const Value t224258 = R3_87321; ({ const Value t224259[] = {join2_87319, Value(0.0), Value(1.0)}; invoke(t224258, NM(3385), SITE(142749), t224259, uint32_t(3)); }); });
(void)({ const Value t224260 = join2_87319; ({ const Value t224261[] = {get(self, NM(2012), SITE(142750))}; invoke(t224260, NM(3385), SITE(142751), t224261, uint32_t(1)); }); });
Value deep4_87322 = f15452(TX(13483), 42.0, c2_87307); Value deeper_87323 = f15452(TX(13482), 150.0, c2_87307); Value low9_87324 = ({ const Value t224262[] = {f15453(c2_87307)}; call(out7_87313, undefined, t224262, uint32_t(1)); });
(void)({ const Value t224263 = air_87314; ({ const Value t224264[] = {deep4_87322}; invoke(t224263, NM(3385), SITE(142752), t224264, uint32_t(1)); }); });
(void)({ const Value t224265 = deep4_87322; ({ const Value t224266[] = {deeper_87323}; invoke(t224265, NM(3385), SITE(142753), t224266, uint32_t(1)); }); });
(void)({ const Value t224267 = deeper_87323; ({ const Value t224268[] = {low9_87324}; invoke(t224267, NM(3385), SITE(142754), t224268, uint32_t(1)); }); });
Value top2_87325 = f15452(TX(13483), 1900.0, c2_87307); Value soft9_87326 = f15452(TX(13482), 6200.0, c2_87307); Value g_87327 = ({ const Value t224269[] = {f15453(c2_87307)}; call(out7_87313, undefined, t224269, uint32_t(1)); });
(void)({ const Value t224270 = dry6_87315; ({ const Value t224271[] = {top2_87325}; invoke(t224270, NM(3385), SITE(142755), t224271, uint32_t(1)); }); });
(void)({ const Value t224272 = top2_87325; ({ const Value t224273[] = {soft9_87326}; invoke(t224272, NM(3385), SITE(142756), t224273, uint32_t(1)); }); });
(void)({ const Value t224274 = soft9_87326; ({ const Value t224275[] = {g_87327}; invoke(t224274, NM(3385), SITE(142757), t224275, uint32_t(1)); }); });
return made(SHAPE(2144), {c2_87307, hi_87316, lo_87317, l_87320, R3_87321, low9_87324, g_87327});
}
// step 135985
Value w15555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87646 = c[0]; Value dt_87647 = c[1]; 
Value v_87648 = (equal(get(get(self, NM(2108), SITE(143550)), NM(9), SITE(143551)), TX(6681)) ? Value(0.0) : ({ const Value t225139 = get(t_87646, NM(1381), SITE(143549)); !t225139.none() ? t225139 : Value(0.0); })); double spin_87649 = (equal(get(get(self, NM(2108), SITE(143553)), NM(9), SITE(143554)), TX(6681)) ? 0.0 : Jmax(0.0, ((num(({ const Value t225140 = get(t_87646, NM(2363), SITE(143552)); truthy(t225140) ? t225140 : Value(0.0); })) / 3.6) - std::fabs(num(v_87648)))));
(void)({ const Value t225141 = self; const Value t225143 = get(t225141, NM(90), SITE(143555)); const Value t225144 = add(t225143, dt_87647); set(t225141, NM(90), t225144, SITE(143556)); t225144; });
(void)({ const Value t225145 = self; const Value t225147 = get(t225145, NM(1212), SITE(143557)); const Value t225148 = add(t225147, Value((num(v_87648) * num(dt_87647)))); set(t225145, NM(1212), t225148, SITE(143558)); t225148; });
(void)({ const double t225149 = std::fabs(num(v_87648)); set(self, NM(876), Value(t225149), SITE(143559)); t225149; });
(void)({ const Value t225150 = self; const Value t225152 = get(t225150, NM(605), SITE(143560)); const Value t225153 = add(t225152, Value(({ double t225156 = ({ Value t225155 = ({ const Value t225154[] = {Value((num(get(self, NM(876), SITE(143561))) / 30.0))}; call(G.clamp22_4038, undefined, t225154, uint32_t(1)); }); (num(t225155) - num(get(self, NM(605), SITE(143562)))); }); (t225156 * Jmin(1.0, (num(dt_87647) * 0.9))); }))); set(t225150, NM(605), t225153, SITE(143563)); t225153; });
(void)({ const Value t225157 = self; const Value t225159 = get(t225157, NM(2016), SITE(143564)); const Value t225160 = add(t225159, Value((({ double t225161 = (2.0 + (34.0 * num(get(self, NM(605), SITE(143565))))); (t225161 * (less(get(self, NM(605), SITE(143566)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_87647)))); set(t225157, NM(2016), t225160, SITE(143567)); t225160; });
{
Value b_87656 = ({ const Value t225162[] = {Value((num(get(self, NM(605), SITE(143568))) * 1.5))}; call(G.clamp22_4038, undefined, t225162, uint32_t(1)); });
(void)({ const Value t225165 = ({ Value t225164 = ({ const Value t225163 = get(self, NM(905), SITE(143569)); truthy(t225163) ? t225163 : Value(0.0); }); add(t225164, Value(((9.0 * num(b_87656)) * num(dt_87647)))); }); set(self, NM(905), t225165, SITE(143570)); t225165; });
(void)({ const Value t225168 = ({ Value t225167 = ({ const Value t225166 = get(self, NM(3511), SITE(143571)); truthy(t225166) ? t225166 : Value(0.0); }); add(t225167, Value(((7.0 + (15.0 * num(b_87656))) * num(dt_87647)))); }); set(self, NM(3511), t225168, SITE(143572)); t225168; });
}
Value push_87650 = ({ const Value t225169[] = {Value((Jmax(0.0, num(({ const Value t225170 = get(t_87646, NM(5), SITE(143573)); truthy(t225170) ? t225170 : Value(0.0); }))) / 0.5))}; call(G.clamp22_4038, undefined, t225169, uint32_t(1)); });
(void)({ const Value t225171 = self; const Value t225173 = get(t225171, NM(673), SITE(143574)); const Value t225174 = add(t225173, Value(({ double t225175 = (num(push_87650) - num(get(self, NM(673), SITE(143575)))); (t225175 * Jmin(1.0, (num(dt_87647) * 6.0))); }))); set(t225171, NM(673), t225174, SITE(143576)); t225174; });
(void)({ const Value t225176 = self; const Value t225178 = get(t225176, NM(78), SITE(143577)); const Value t225179 = add(t225178, Value(({ double t225184 = ({ Value t225183 = ({ const Value t225180[] = {Value((({ Value t225182 = ({ const Value t225181 = get(t_87646, NM(1741), SITE(143578)); truthy(t225181) ? t225181 : Value(0.0); }); (num(t225182) * (less(get(self, NM(876), SITE(143579)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp22_4038, undefined, t225180, uint32_t(1)); }); (num(t225183) - num(get(self, NM(78), SITE(143580)))); }); (t225184 * Jmin(1.0, (num(dt_87647) / (less(get(t_87646, NM(1741), SITE(143581)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t225176, NM(78), t225179, SITE(143582)); t225179; });
Value want_87651 = (equal(get(get(self, NM(2108), SITE(143584)), NM(9), SITE(143585)), TX(6681)) ? Value(0.0) : ({ const Value t225185[] = {Value((num(({ const Value t225186 = get(t_87646, NM(5), SITE(143583)); truthy(t225186) ? t225186 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp22_4038, undefined, t225185, uint32_t(3)); })); double n3_87652 = Jmax(1.0, std::ceil((num(dt_87647) / 0.004))); double e_87653 = (num(dt_87647) / n3_87652);
{ double i_87657 = 0.0;
for (; (i_87657 < n3_87652); (i_87657 = (i_87657 + 1.0))) {
{
(void)({ const Value t225188 = self; const Value t225190 = get(t225188, NM(2596), SITE(143586)); const Value t225191 = add(t225190, Value((({ double t225192 = ((num(want_87651) - num(get(self, NM(6), SITE(143587)))) * 380.0); (t225192 - (num(get(self, NM(2596), SITE(143588))) * 11.0)); }) * e_87653))); set(t225188, NM(2596), t225191, SITE(143589)); t225191; });
(void)({ const Value t225193 = self; const Value t225195 = get(t225193, NM(6), SITE(143590)); const Value t225196 = add(t225195, Value((num(get(self, NM(2596), SITE(143591))) * e_87653))); set(t225193, NM(6), t225196, SITE(143592)); t225196; });
}
} }
(void)({ const Value t225197 = v_87648; set(get(self, NM(2108), SITE(143593)), NM(3205), t225197, SITE(143594)); t225197; });
(void)({ Value t225199 = get(self, NM(2108), SITE(143596)); ({ const bool t225198 = less(get(self, NM(876), SITE(143595)), Value(0.5), 1); set(t225199, NM(1424), Value(t225198), SITE(143597)); t225198; }); });
(void)({ Value t225201 = get(self, NM(2108), SITE(143599)); ({ const double t225200 = (num(get(self, NM(605), SITE(143598))) * 6.5); set(t225201, NM(3228), Value(t225200), SITE(143600)); t225200; }); });
(void)({ const Value t225202 = get(self, NM(2108), SITE(143601)); ({ const Value t225203[] = {({ Obj* t225204 = object(7); copyInto(t225204, t_87646); t225204->put(NM(1739), Value(0.0)); t225204->put(NM(1381), Value(0.0)); t225204->put(NM(2363), Value((spin_87649 * 3.6))); t225204->put(NM(362), ({ const Value t225205[] = {Value((num(({ const Value t225206 = get(t_87646, NM(5), SITE(143602)); truthy(t225206) ? t225206 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp22_4038, undefined, t225205, uint32_t(3)); })); t225204->put(NM(954), Value(0.0)); t225204->put(NM(1622), Value(0.0)); Value{t225204}; }), dt_87647, ({ Value t225208 = get(({ Value t225207 = G.ART_1142; element(t225207, get(self, NM(302), SITE(143603))); }), NM(646), SITE(143604)); add(t225208, get(self, NM(6), SITE(143605))); })}; invoke(t225202, NM(512), SITE(143606), t225203, uint32_t(3)); }); });
bool full_87654 = (((less(({ const Value t225210 = ({ const Value t225209 = get(t_87646, NM(653), SITE(143607)); !t225209.none() ? t225209 : get(t_87646, NM(2361), SITE(143608)); }); !t225210.none() ? t225210 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2108), SITE(143609)), NM(9), SITE(143610)), TX(6681)) || (less(get(t_87646, NM(57), SITE(143611)), Value(0.0), 1) && (spin_87649 < 4.0)))) && !less(get(t_87646, NM(2248), SITE(143612)), Value(0.0), 1)) && less(get(t_87646, NM(2178), SITE(143613)), Value(0.0), 1));
if (full_87654) {
{
if (!truthy(get(self, NM(1631), SITE(143614)))) {
{
if (less(lengthOf(({ const Value t225211 = get(self, NM(2054), SITE(143615)); ({ const Value t225212[] = {Value(function(w15556, "", 1, {}, 2))}; invoke(t225211, NM(4), SITE(143616), t225212, uint32_t(1)); }); }), SITE(143617)), Value(10.0), 1)) {
(void)({ const Value t225213 = get(self, NM(2054), SITE(143618)); set(self, NM(1284), t225213, SITE(143619)); t225213; });
}
(void)({ const Value t225214 = Value(array()); set(self, NM(2054), t225214, SITE(143620)); t225214; });
}
}
(void)({ const Value t225215 = (truthy(get(self, NM(1631), SITE(143622))) ? add(get(self, NM(2560), SITE(143621)), dt_87647) : Value(0.0)); set(self, NM(2560), t225215, SITE(143623)); t225215; });
double n4_87658 = Jround((num(get(t_87646, NM(28), SITE(143624))) / 100.0));
if ((less(get(t_87646, NM(1741), SITE(143625)), Value(0.0), 1) && less(get(self, NM(2560), SITE(143626)), Value(0.3), 1))) {
(void)({ Value t225218 = get(self, NM(2054), SITE(143631)); ({ const Value t225217 = (truthy(element(get(self, NM(2054), SITE(143630)), n4_87658)) ? Value(({ double t225216 = (num(element(get(self, NM(2054), SITE(143627)), n4_87658)) * 0.7); (t225216 + (num(get(t_87646, NM(1741), SITE(143628))) * 0.3)); })) : get(t_87646, NM(1741), SITE(143629))); put(t225218, Value(n4_87658), t225217); t225217; }); });
}
}
}
(void)({ const bool t225219 = full_87654; set(self, NM(1631), Value(t225219), SITE(143632)); t225219; });
(void)({ const double t225221 = ((less(get(t_87646, NM(2178), SITE(143634)), Value(0.0), 1) && (full_87654 || ({ Value t225220 = get(t_87646, NM(28), SITE(143635)); less(t225220, Value((num(get(t_87646, NM(1749), SITE(143636))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3432), SITE(143633))) - num(dt_87647)))); set(self, NM(3432), Value(t225221), SITE(143637)); t225221; });
Value m3_87655 = get(self, NM(1689), SITE(143638));
(void)({ const Value t225222 = m3_87655; const Value t225224 = get(t225222, NM(89), SITE(143639)); const double t225225 = (num(t225224) - num(dt_87647)); set(t225222, NM(89), Value(t225225), SITE(143640)); t225225; });
(void)({ const Value t225226 = self; ({ const Value t225227[] = {t_87646, dt_87647}; invoke(t225226, NM(3512), SITE(143641), t225227, uint32_t(2)); }); });
(void)({ const Value t225228 = self; ({ const Value t225229[] = {t_87646, dt_87647}; invoke(t225228, NM(3513), SITE(143642), t225229, uint32_t(2)); }); });
if (((!truthy(get(m3_87655, NM(1495), SITE(143643))) && !truthy(lengthOf(get(m3_87655, NM(659), SITE(143644)), SITE(143645)))) && less(get(m3_87655, NM(89), SITE(143646)), Value(0.0), 2))) {
{
(void)({ const Value t225232 = (truthy(get(self, NM(834), SITE(143648))) ? TX(827) : (less(get(self, NM(876), SITE(143647)), Value(12.0), 1) ? ({ const Value t225230[] = {listed({TX(773), TX(952), TX(241), TX(3616)})}; call(G.any_4047, undefined, t225230, uint32_t(1)); }) : ({ const Value t225231[] = {listed({TX(952), TX(241), TX(773), TX(3616), TX(636), TX(241), TX(999)})}; call(G.any_4047, undefined, t225231, uint32_t(1)); }))); set(m3_87655, NM(94), t225232, SITE(143649)); t225232; });
(void)({ const double t225233 = (truthy(get(self, NM(834), SITE(143650))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_87655, NM(89), Value(t225233), SITE(143651)); t225233; });
(void)({ const bool t225234 = false; set(self, NM(834), Value(t225234), SITE(143652)); t225234; });
}
}
if (truthy(({ const Value t225238 = ({ const Value t225237 = ({ const bool t225235 = !full_87654; !t225235 ? Value(t225235) : lengthOf(get(self, NM(2054), SITE(143653)), SITE(143654)); }); !truthy(t225237) ? t225237 : Value(({ Value t225236 = get(t_87646, NM(28), SITE(143655)); less(t225236, Value((num(get(t_87646, NM(1749), SITE(143656))) * 0.9)), 1); })); }); !truthy(t225238) ? t225238 : Value(!truthy(get(self, NM(2201), SITE(143657)))); }))) {
{
(void)({ const bool t225240 = ({ const bool t225239 = true; set(self, NM(2201), Value(t225239), SITE(143658)); t225239; }); set(self, NM(834), Value(t225240), SITE(143659)); t225240; });
(void)({ const double t225241 = Jmin(num(get(m3_87655, NM(89), SITE(143660))), 0.6); set(m3_87655, NM(89), Value(t225241), SITE(143661)); t225241; });
}
}
if (full_87654) {
(void)({ const bool t225242 = false; set(self, NM(2201), Value(t225242), SITE(143662)); t225242; });
}
return undefined;
}
// note 139735
Value w15858(const Call& c) { (void)c;     Value s2_89000 = c[0]; Value text2_89001 = c[1]; Value t229229 = c[2]; if (t229229.undef()) t229229 = TX(26); Value tone3_89002 = t229229; 
(void)({ const Value t229230 = get(s2_89000, NM(1901), SITE(147629)); ({ const Value t229231[] = {made(SHAPE(2223), {get(s2_89000, NM(510), SITE(147630)), get(s2_89000, NM(1789), SITE(147631)), text2_89001, tone3_89002})}; invoke(t229230, NM(5), SITE(147632), t229231, uint32_t(1)); }); });
if (less(lengthOf(get(s2_89000, NM(1901), SITE(147633)), SITE(147634)), Value(900.0), 1)) {
(void)({ const Value t229232 = get(s2_89000, NM(1901), SITE(147635)); invoke(t229232, NM(369), SITE(147636), nullptr, uint32_t(0)); });
}
return undefined;
}
// asked3 140020
Value w15937(const Call& c) { (void)c;     Value s2_89149 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t229519 = get(s2_89149, NM(1944), SITE(147835)); truthy(t229519) ? t229519 : Value(0.0); }))))));
}
// title 140379
Value w16023(const Call& c) { (void)c;      
return TX(13877);
}
// function 140518
Value w16042(const Call& c) { (void)c;   const Value id_89250 = c.fn->held_()[0];  Value x_89252 = c[0]; 
return Value(({ Value t229697 = get(x_89252, NM(1), SITE(147996)); equal(t229697, Value(num(id_89250))); }));
}
// function 140965
Value w16098(const Call& c) { (void)c;     Value l_89434 = c[0]; 
return Value(equal(get(l_89434, NM(285), SITE(148665)), Value(2.0)));
}
// isThere 141386
Value w16148(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89541 = c[0]; Value q2_89542 = c[1]; Value car3_89543 = c[2]; 
return Value((((!!truthy(get(q2_89542, NM(1428), SITE(148874))) && ({ Value t230856 = ({ Value t230853; t230853 = ({ const Value t230854 = get(get(s2_89541, NM(1815), SITE(148875)), NM(1943), SITE(148876)); if (t230854.none()) goto L230852; get(t230854, NM(32), SITE(148877)); }); L230852: t230853; }); equal(t230856, ({ const Value t230855[] = {s2_89541}; call(G.stamp2_4217, undefined, t230855, uint32_t(1)); })); })) && ({ Value t230857 = get(get(get(s2_89541, NM(1815), SITE(148878)), NM(1943), SITE(148879)), NM(287), SITE(148880)); equal(t230857, get(q2_89542, NM(1428), SITE(148881))); })) && ({ Value t230858 = get(get(get(s2_89541, NM(1815), SITE(148882)), NM(1943), SITE(148883)), NM(907), SITE(148884)); equal(t230858, get(car3_89543, NM(1), SITE(148885))); })));
}
// function 142700
Value w16355(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t232477 = self; ({ const Value t232478[] = {Value(0.0)}; invoke(t232477, NM(2494), SITE(150705), t232478, uint32_t(1)); }); });
}
// function 143387
Value w16413(const Call& c) { (void)c;     Value c2_90090 = c[0]; 
return ({ const Value t232767 = c2_90090; ({ const Value t232768[] = {TX(3491), Value(function(w16414, "", 1, {c2_90090}, 2))}; invoke(t232767, NM(2073), SITE(151065), t232768, uint32_t(2)); }); });
}
// function 143412
Value w16422(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90106 = c[0]; 
double a2_90107 = ({ double t232801 = (std::sin((num(get(c2_90106, NM(89), SITE(151115))) * 1.1)) * 0.05); (t232801 + (({ Value t232800 = ({ const Value t232799 = get(get(c2_90106, NM(283), SITE(151116)), NM(2121), SITE(151117)); truthy(t232799) ? t232799 : Value(0.0); }); (num(t232800) * std::sin((num(get(c2_90106, NM(89), SITE(151118))) * 5.0))); }) * 0.4)); }); double L2_90108 = 1.05; double top2_90109 = Jmax(0.0, ({ Value t232803 = get(get(c2_90106, NM(2067), SITE(151119)), NM(808), SITE(151120)); (num(t232803) - ({ double t232802 = G.HIGH4_4363; (t232802 * num(get(get(c2_90106, NM(2067), SITE(151121)), NM(88), SITE(151122)))); })); })); Value X02_90110 = ({ const Value t232804 = c2_90106; ({ const Value t232805[] = {get(get(c2_90106, NM(99), SITE(151123)), NM(1665), SITE(151124))}; invoke(t232804, NM(300), SITE(151125), t232805, uint32_t(1)); }); });
(void)({ const Value t232806 = get(c2_90106, NM(702), SITE(151126)); ({ const Value t232807[] = {X02_90110, Value(top2_90109), Value(function(w16423, "", 1, {Value(L2_90108), c2_90106, Value(a2_90107)}, 2))}; invoke(t232806, NM(6), SITE(151127), t232807, uint32_t(3)); }); });
(void)({ Value t232810 = get(c2_90106, NM(283), SITE(151134)); ({ const Value t232809 = listed({add(get(get(c2_90106, NM(99), SITE(151128)), NM(1665), SITE(151129)), Value((std::sin(a2_90107) * 1.2))), Value(((({ double t232808 = (num(get(get(c2_90106, NM(2067), SITE(151130)), NM(808), SITE(151131))) - top2_90109); (t232808 / num(get(get(c2_90106, NM(2067), SITE(151132)), NM(88), SITE(151133)))); }) - L2_90108) - 0.2))}); set(t232810, NM(3653), t232809, SITE(151135)); t232809; }); });
return undefined;
}
// function 143421
Value w16425(const Call& c) { (void)c;     Value c2_90113 = c[0]; 
const Value t232820 = listOf(({ const Value t232819 = get(get(c2_90113, NM(283), SITE(151142)), NM(3653), SITE(151143)); truthy(t232819) ? t232819 : listed({get(get(c2_90113, NM(99), SITE(151144)), NM(1665), SITE(151145)), Value(2.0)}); })); Value a2_90114 = element(t232820, 0.0); Value b_90115 = element(t232820, 1.0); double u_90116 = (num(get(c2_90113, NM(89), SITE(151146))) * 2.1); Value X_90117 = add(add(a2_90114, Value((std::cos(u_90116) * 0.22))), Value((0.05 * std::sin((u_90116 * 3.7))))); Value Y_90118 = add(b_90115, Value((std::sin((u_90116 * 1.31)) * 0.15)));
(void)({ const Value t232821 = get(c2_90113, NM(702), SITE(151147)); ({ const Value t232822[] = {({ const Value t232823 = c2_90113; ({ const Value t232824[] = {X_90117}; invoke(t232823, NM(300), SITE(151148), t232824, uint32_t(1)); }); }), Value(({ Value t232825 = get(get(c2_90113, NM(2067), SITE(151149)), NM(808), SITE(151150)); (num(t232825) - (num(Y_90118) * num(get(get(c2_90113, NM(2067), SITE(151151)), NM(88), SITE(151152))))); })), Value(function(w16426, "", 1, {c2_90113}, 2))}; invoke(t232821, NM(6), SITE(151153), t232822, uint32_t(3)); }); });
return undefined;
}
// lathe 144244
Value w16560(const Call& c) { Globals& G = *now_; (void)c;     Value p_90403 = c[0]; Value t_90404 = c[1]; Value t233470 = c[2]; if (t233470.undef()) t233470 = Value(object()); Value s2_90405 = t233470; 
(void)({ const Value t233471 = p_90403; ({ const Value t233472[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t233471, NM(82), SITE(151761), t233472, uint32_t(3)); }); });
(void)({ const Value t233473 = p_90403; ({ const Value t233474[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t233475 = p_90403; ({ const Value t233476[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(14608)}), listed({Value(1.0), TX(14609)})}; invoke(t233475, NM(362), SITE(151762), t233476, uint32_t(6)); }); })}; invoke(t233473, NM(313), SITE(151763), t233474, uint32_t(5)); }); });
(void)({ const Value t233477 = p_90403; ({ const Value t233478[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(14610)}; invoke(t233477, NM(313), SITE(151764), t233478, uint32_t(5)); }); });
(void)({ const Value t233479 = p_90403; ({ const Value t233480[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(14610)}; invoke(t233479, NM(313), SITE(151765), t233480, uint32_t(5)); }); });
(void)({ const Value t233481 = p_90403; ({ const Value t233482[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_4430}; invoke(t233481, NM(133), SITE(151766), t233482, uint32_t(4)); }); });
(void)({ const Value t233483 = p_90403; ({ const Value t233484[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_4430}; invoke(t233483, NM(133), SITE(151767), t233484, uint32_t(4)); }); });
(void)({ const Value t233485 = p_90403; ({ const Value t233486[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(14611)}; invoke(t233485, NM(313), SITE(151768), t233486, uint32_t(5)); }); });
(void)({ const Value t233487 = p_90403; ({ const Value t233488[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(14612)}; invoke(t233487, NM(313), SITE(151769), t233488, uint32_t(5)); }); });
for (Walk t233489(listed({Value(0.12), Value(0.9)})); t233489.next();) { Value a2_90409 = t233489.now();
(void)({ const Value t233490 = p_90403; ({ const Value t233491[] = {a2_90409, Value(0.735), Value(0.12), Value(0.07), TX(14613)}; invoke(t233490, NM(313), SITE(151770), t233491, uint32_t(5)); }); });
}
(void)({ const Value t233492 = p_90403; ({ const Value t233493[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(14614)}; invoke(t233492, NM(313), SITE(151771), t233493, uint32_t(5)); }); });
(void)({ const Value t233494 = p_90403; ({ const Value t233495[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(14615), Value(0.008)}; invoke(t233494, NM(330), SITE(151772), t233495, uint32_t(3)); }); });
(void)({ const Value t233496 = p_90403; ({ const Value t233497[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t233498 = p_90403; ({ const Value t233499[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(14616)}), listed({Value(1.0), TX(14617)})}; invoke(t233498, NM(362), SITE(151773), t233499, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t233496, NM(313), SITE(151774), t233497, uint32_t(7)); }); });
(void)({ const Value t233500 = p_90403; ({ const Value t233501[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(14618), Value(1.0), Value(0.02)}; invoke(t233500, NM(313), SITE(151775), t233501, uint32_t(7)); }); });
(void)({ const Value t233502 = p_90403; ({ const Value t233503[] = {TX(14619), Value(0.19), Value(0.99), Value(0.036), TX(13105)}; invoke(t233502, NM(89), SITE(151776), t233503, uint32_t(5)); }); });
(void)({ const Value t233504 = p_90403; ({ const Value t233505[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_4417}; invoke(t233504, NM(133), SITE(151777), t233505, uint32_t(4)); }); });
(void)({ const Value t233506 = p_90403; ({ const Value t233507[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_4417}; invoke(t233506, NM(133), SITE(151778), t233507, uint32_t(4)); }); });
double w_90406 = (truthy(get(s2_90405, NM(478), SITE(151779))) ? (num(t_90404) * 31.0) : 0.4); double r_90407 = 0.062;
(void)({ const Value t233508 = p_90403; ({ const Value t233509[] = {Value(0.36), Value((0.975 - r_90407)), Value(0.07), Value((2.0 * r_90407)), TX(5704), Value(1.0), Value(0.008)}; invoke(t233508, NM(313), SITE(151780), t233509, uint32_t(7)); }); });
{ double n3_90410 = 0.0;
for (; (n3_90410 < 3.0); (n3_90410 = (n3_90410 + 1.0))) {
{
double y_90411 = (0.975 + ((std::sin((w_90406 + (({ double t233511 = n3_90410; (t233511 * num(G.TAU68_4413)); }) / 3.0))) * r_90407) * 0.72));
if ((std::cos((w_90406 + (({ double t233512 = n3_90410; (t233512 * num(G.TAU68_4413)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t233513 = p_90403; ({ const Value t233514[] = {Value(0.425), Value((y_90411 - 0.012)), Value(0.03), Value(0.024), TX(13006)}; invoke(t233513, NM(313), SITE(151781), t233514, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t233515 = p_90403; ({ const Value t233516[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_90405, NM(478), SITE(151782))) ? TX(3939) : TX(14620)), Value(1.0)}; invoke(t233515, NM(313), SITE(151783), t233516, uint32_t(6)); }); });
if (truthy(get(s2_90405, NM(478), SITE(151784)))) {
(void)({ const Value t233517 = p_90403; ({ const Value t233518[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_90406))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_90406))))})}), TX(3780), Value(0.006)}; invoke(t233517, NM(330), SITE(151785), t233518, uint32_t(3)); }); });
}
double X_90408 = (truthy(get(s2_90405, NM(478), SITE(151786))) ? (0.56 - (0.1 * Jmod((num(t_90404) * 0.16), 1.0))) : 0.62);
(void)({ const Value t233519 = p_90403; ({ const Value t233520[] = {Value((X_90408 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(14621)}; invoke(t233519, NM(313), SITE(151787), t233520, uint32_t(5)); }); });
(void)({ const Value t233521 = p_90403; ({ const Value t233522[] = {Value(X_90408), Value(0.905), Value(0.1), Value(0.07), TX(3690)}; invoke(t233521, NM(313), SITE(151788), t233522, uint32_t(5)); }); });
(void)({ const Value t233523 = p_90403; ({ const Value t233524[] = {listed({listed({Value(X_90408), Value(0.965)}), listed({Value((X_90408 - 0.035)), Value(0.968)})}), TX(3466), Value(0.016)}; invoke(t233523, NM(330), SITE(151789), t233524, uint32_t(3)); }); });
(void)({ const Value t233525 = p_90403; ({ const Value t233526[] = {Value(X_90408), Value(0.77), Value(0.15), Value(0.085), TX(14622)}; invoke(t233525, NM(313), SITE(151790), t233526, uint32_t(5)); }); });
(void)({ const Value t233527 = p_90403; ({ const Value t233528[] = {Value((X_90408 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL8_4434, Value(0.01)}; invoke(t233527, NM(133), SITE(151791), t233528, uint32_t(6)); }); });
(void)({ const Value t233529 = p_90403; ({ const Value t233530[] = {Value((X_90408 + 0.05)), Value(0.81), Value(0.01), G.STEEL8_4434, Value(0.0)}; invoke(t233529, NM(133), SITE(151792), t233530, uint32_t(5)); }); });
(void)({ const Value t233531 = p_90403; ({ const Value t233532[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(14623), Value(1.0), Value(0.02)}; invoke(t233531, NM(313), SITE(151793), t233532, uint32_t(7)); }); });
(void)({ const Value t233533 = p_90403; ({ const Value t233534[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL8_4434}; invoke(t233533, NM(313), SITE(151794), t233534, uint32_t(5)); }); });
(void)({ const Value t233535 = p_90403; ({ const Value t233536[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL8_4434, Value(0.01)}; invoke(t233535, NM(133), SITE(151795), t233536, uint32_t(6)); }); });
(void)({ const Value t233537 = p_90403; ({ const Value t233538[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(3690), Value(0.016)}; invoke(t233537, NM(381), SITE(151796), t233538, uint32_t(3)); }); });
(void)({ const Value t233539 = p_90403; ({ const Value t233540[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN4_4431}; invoke(t233539, NM(702), SITE(151797), t233540, uint32_t(2)); }); });
if (truthy(get(s2_90405, NM(478), SITE(151798)))) {
{
(void)({ const Value t233541 = p_90403; ({ const Value t233542[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t233541, NM(78), SITE(151799), t233542, uint32_t(6)); }); });
{ double n3_90412 = 0.0;
for (; (n3_90412 < 4.0); (n3_90412 = (n3_90412 + 1.0))) {
{
Value u_90413 = f22(t_90404, 1.3, n3_90412, Value(4.0), undefined);
(void)({ const Value t233544 = p_90403; ({ const Value t233545[] = {Value(((X_90408 - 0.03) + (num(u_90413) * 0.05))), Value((0.95 - (num(u_90413) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_90412) & i32(1.0))))), Value(n3_90412), Value((n3_90412 + 4.4)), TX(14624), Value(0.005)}; invoke(t233544, NM(162), SITE(151800), t233545, uint32_t(7)); }); });
}
} }
}
}
{ double n3_90414 = 0.0;
for (; (n3_90414 < 7.0); (n3_90414 = (n3_90414 + 1.0))) {
(void)({ const Value t233547 = p_90403; ({ const Value t233548[] = {Value((0.4 + (n3_90414 * 0.045))), Value(0.745), Value(0.013), Value(n3_90414), Value((n3_90414 + 4.0)), TX(14625), Value(0.004)}; invoke(t233547, NM(162), SITE(151801), t233548, uint32_t(7)); }); });
} }
return undefined;
}
// cups 144628
Value w16576(const Call& c) { (void)c;     Value p_90468 = c[0]; Value V3_90469 = c[1]; Value P14_90470 = c[2]; Value s2_90471 = c[3]; 
Value n3_90472 = ({ const Value t233729 = get(s2_90471, NM(2848), SITE(151882)); !t233729.none() ? t233729 : Value(2.0); }); Value q2_90473 = ({ const Value t233730 = listed({listed({TX(3655), Value(0.68), Value(0.205)}), listed({TX(3652), Value(0.16), Value((-0.01))}), listed({TX(3650), Value(1.04), Value(0.735)}), listed({TX(3656), Value(0.76), Value(0.65)}), listed({TX(3651), Value(0.3), Value(0.5)})}); ({ const Value t233731[] = {Value(0.0), n3_90472}; invoke(t233730, NM(358), SITE(151883), t233731, uint32_t(2)); }); });
for (Walk t233732(q2_90473); t233732.next();) { const Value t233733 = listOf(t233732.now()); Value id_90474 = element(t233733, 0.0); Value a2_90475 = element(t233733, 1.0); Value b_90476 = element(t233733, 2.0);
{
Value t_90477 = element(get(P14_90470, NM(6), SITE(151884)), id_90474);
if (truthy(t_90477)) {
(void)({ const Value t233734 = p_90468; ({ const Value t233735[] = {({ const Value t233736 = V3_90469; ({ const Value t233737[] = {add(get(t_90477, NM(0), SITE(151885)), a2_90475)}; invoke(t233736, NM(300), SITE(151886), t233737, uint32_t(1)); }); }), Value(({ Value t233739 = get(V3_90469, NM(808), SITE(151887)); (num(t233739) - ({ Value t233738 = add(get(t_90477, NM(33), SITE(151888)), b_90476); (num(t233738) * num(get(V3_90469, NM(88), SITE(151889)))); })); })), Value(function(w16577, "", 1, {q2_90473, id_90474}, 2))}; invoke(t233734, NM(6), SITE(151890), t233735, uint32_t(3)); }); });
}
}
}
return undefined;
}
// at 145002
Value w16643(const Call& c) { (void)c;   const Value a2_90669 = c.fn->held_()[0]; const Value more7_90670 = c.fn->held_()[1];  Value t_90674 = c[0]; 
Value q2_90675 = ({ const Value t234209 = a2_90669; ({ const Value t234210[] = {t_90674}; invoke(t234209, NM(6), SITE(152271), t234210, uint32_t(1)); }); });
for (Walk t234211(({ const Value t234212 = get(q2_90675, NM(2050), SITE(152272)); truthy(t234212) ? t234212 : Value(array()); })); t234211.next();) { Value m3_90676 = t234211.now();
{
if (equal(get(m3_90676, NM(886), SITE(152273)), TX(2707))) {
(void)({ const Value t234213 = TX(2706); set(m3_90676, NM(886), t234213, SITE(152274)); t234213; });
}
if (equal(get(m3_90676, NM(886), SITE(152275)), TX(955))) {
(void)({ const Value t234214 = TX(3060); set(m3_90676, NM(886), t234214, SITE(152276)); t234214; });
}
}
}
return ({ Obj* t234215 = object(2); copyInto(t234215, q2_90675); copyInto(t234215, more7_90670); Value{t234215}; });
}
// still 145263
Value w16729(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_6048;
}
// function 145295
Value w16753(const Call& c) { (void)c;   const Value h4_90813 = c.fn->held_()[0];  Value n3_90814 = c[0]; 
return ({ const Value t234590[] = {({ const Value t234591 = h4_90813; ({ const Value t234592[] = {n3_90814, add(n3_90814, Value(2.0))}; invoke(t234591, NM(358), SITE(152530), t234592, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(152529)), undefined, t234590, uint32_t(2)); });
}
// function 146379
Value w16830(const Call& c) { (void)c;   const Value q2_91030 = c.fn->held_()[0]; const Value c2_91029 = c.fn->held_()[1]; const Value d_91014 = c.fn->held_()[2];  Value p3_91031 = c[0]; 
return ({ const Value t235279 = p3_91031; ({ const Value t235280[] = {q2_91030, f16826(c2_91029, d_91014), Value(0.0)}; invoke(t235279, NM(285), SITE(153019), t235280, uint32_t(3)); }); });
}
// function 147274
Value w16992(const Call& c) { Globals& G = *now_; (void)c;   const Value r_91454 = c.fn->held_()[0]; const Value t_91443 = c.fn->held_()[1];  Value p2_91455 = c[0]; 
(void)({ const Value t236504 = p2_91455; ({ const Value t236505[] = {Value(0.0), Value(0.0), r_91454, TX(2477)}; invoke(t236504, NM(133), SITE(153850), t236505, uint32_t(4)); }); });
(void)({ const Value t236506 = p2_91455; ({ const Value t236507[] = {Value(0.0), Value(0.0), Value((num(r_91454) * 0.55)), TX(3561)}; invoke(t236506, NM(133), SITE(153851), t236507, uint32_t(4)); }); });
(void)({ const Value t236508 = p2_91455; ({ const Value t236509[] = {Value(0.0), Value(0.0), Value((num(r_91454) * 0.16)), TX(2477), Value(0.0)}; invoke(t236508, NM(133), SITE(153852), t236509, uint32_t(5)); }); });
{ double n3_91456 = 0.0;
for (; (n3_91456 < 12.0); (n3_91456 = (n3_91456 + 1.0))) {
(void)({ const Value t236511 = p2_91455; ({ const Value t236512[] = {listed({listed({Value(((std::cos(({ double t236514 = (({ double t236513 = n3_91456; (t236513 * num(G.TAU71_4554)); }) / 12.0); (t236514 + (num(t_91443) * 0.5)); })) * num(r_91454)) * 0.78)), Value(((std::sin(({ double t236516 = (({ double t236515 = n3_91456; (t236515 * num(G.TAU71_4554)); }) / 12.0); (t236516 + (num(t_91443) * 0.5)); })) * num(r_91454)) * 0.78))}), listed({Value((std::cos((({ double t236518 = (({ double t236517 = n3_91456; (t236517 * num(G.TAU71_4554)); }) / 12.0); (t236518 + (num(t_91443) * 0.5)); }) + 0.12)) * num(r_91454))), Value((std::sin((({ double t236520 = (({ double t236519 = n3_91456; (t236519 * num(G.TAU71_4554)); }) / 12.0); (t236520 + (num(t_91443) * 0.5)); }) + 0.12)) * num(r_91454)))})}), TX(4980), Value(0.05)}; invoke(t236511, NM(330), SITE(153853), t236512, uint32_t(3)); }); });
} }
return undefined;
}
// shed 147319
Value w17014(const Call& c) { Globals& G = *now_; (void)c;     Value d_91514 = c[0]; 
return made(SHAPE(2372), {TX(2590), listed({({ Obj* t236627 = object(6); copyInto(t236627, d_91514); t236627->put(NM(534), TX(4168)); t236627->put(NM(302), Value(19.0)); t236627->put(NM(1818), get(d_91514, NM(88), SITE(153914))); t236627->put(NM(292), Value((truthy(({ const Value t236628[] = {d_91514}; call(G.kin2_4560, undefined, t236628, uint32_t(1)); })) ? 17.0 : 19.6))); t236627->put(NM(866), ({ Value t236629 = made(SHAPE(802), {G.shedV10_6055, G.shedTruck_6056, G.shedStar_6057, G.shedBlown_6058}); element(t236629, get(d_91514, NM(88), SITE(153915))); })); Value{t236627}; })})});
}
// brought 147320
Value w17015(const Call& c) { (void)c;     Value d_91515 = c[0]; 
return made(SHAPE(2372), {TX(15004), listed({({ Obj* t236630 = object(6); copyInto(t236630, d_91515); t236630->put(NM(534), TX(1928)); t236630->put(NM(906), TX(3796)); t236630->put(NM(292), Value(3.4)); t236630->put(NM(603), Value(0.0)); t236630->put(NM(866), Value(function(w17016, "play", 1, {d_91515}, 2))); Value{t236630}; }), ({ Obj* t236631 = object(6); copyInto(t236631, d_91515); t236631->put(NM(534), TX(1928)); t236631->put(NM(906), TX(3796)); t236631->put(NM(292), Value(7.6)); t236631->put(NM(603), Value(0.0)); t236631->put(NM(866), Value(function(w17017, "play", 1, {d_91515}, 2))); Value{t236631}; })})});
}
// whoFor 148507
Value w17089(const Call& c) { (void)c;     Value a2_91708 = c[0]; 
Value w_91709 = ({ Value t236920 = made(SHAPE(2379), {element(a2_91708, 3.0), element(a2_91708, 2.0), element(a2_91708, 3.0), element(a2_91708, 3.0)}); element(t236920, element(a2_91708, 0.0)); });
return (equal(w_91709, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_91709);
}
// function 149165
Value w17210(const Call& c) { (void)c;      
return Value(1.0);
}
// function 149181
Value w17224(const Call& c) { Globals& G = *now_; (void)c;     Value r_92039 = c[0]; 
return listed({r_92039, ({ const Value t237701 = get(element(G.OWN9_4595, r_92039), NM(3695), SITE(154736)); truthy(t237701) ? t237701 : Value(array()); })});
}
// db4 149506
Value w17255(const Call& c) { (void)c;     Value v_92133 = c[0]; 
return Value(Jpow(10.0, (num(v_92133) / 20.0)));
}
// lim8 149507
Value w17256(const Call& c) { (void)c;     Value v_92134 = c[0]; Value t238010 = c[1]; if (t238010.undef()) t238010 = Value(0.0); Value a2_92135 = t238010; Value t238011 = c[2]; if (t238011.undef()) t238011 = Value(1.0); Value b_92136 = t238011; 
return (less(v_92134, a2_92135, 0) ? a2_92135 : (less(v_92134, b_92136, 1) ? b_92136 : v_92134));
}
// tap 150168
Value w17344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_92363 = box(c[0]); Value Y_92364 = c[1]; 
if (truthy(({ Value t238969; t238969 = ({ const Value t238970 = get(self, NM(321), SITE(155959)); if (t238970.none()) goto L238968; get(t238970, NM(2031), SITE(155960)); }); L238968: t238969; }))) {
(void)(X_92363->v = Value(({ Value t238971 = get(get(self, NM(2067), SITE(155961)), NM(32), SITE(155962)); (num(t238971) - num(X_92363->v)); })));
}
if (truthy(({ const Value t238972 = self; invoke(t238972, NM(1511), SITE(155963), nullptr, uint32_t(0)); }))) {
return TX(15089);
}
if (truthy(({ Value t238974; t238974 = ({ const Value t238975 = get(self, NM(1980), SITE(155964)); if (t238975.none()) goto L238973; get(t238975, NM(1868), SITE(155965)); }); L238973: t238974; }))) {
{
(void)({ const Value t238976 = null; set(self, NM(1980), t238976, SITE(155966)); t238976; });
return TX(15089);
}
}
if (truthy(get(self, NM(618), SITE(155967)))) {
{
(void)({ const Value t238977 = self; invoke(t238977, NM(107), SITE(155968), nullptr, uint32_t(0)); });
return TX(203);
}
}
double m3_92365 = Jmax(16.0, (0.3 * num(get(get(self, NM(2067), SITE(155969)), NM(88), SITE(155970))))); Value near11_92366 = element(({ const Value t238983 = ({ const Value t238981 = ({ const Value t238979 = ({ const Value t238978 = self; invoke(t238978, NM(1334), SITE(155971), nullptr, uint32_t(0)); }); ({ const Value t238980[] = {Value(function(w17345, "", 1, {Value(reinterpret_cast<uint64_t>(X_92363), 0), Y_92364}, 2))}; invoke(t238979, NM(41), SITE(155972), t238980, uint32_t(1)); }); }); ({ const Value t238982[] = {Value(function(w17346, "", 1, {Value(m3_92365)}, 2))}; invoke(t238981, NM(4), SITE(155973), t238982, uint32_t(1)); }); }); ({ const Value t238984[] = {Value(function(w17347, "", 2, {}, 2))}; invoke(t238983, NM(21), SITE(155974), t238984, uint32_t(1)); }); }), 0.0);
if (!truthy(near11_92366)) {
return null;
}
return ({ const Value t238985 = self; ({ const Value t238986[] = {element(near11_92366, 1.0)}; invoke(t238985, NM(852), SITE(155975), t238986, uint32_t(1)); }); });
}
// at11 150488
Value f17396(Value m3_92579, Value y_92580, Value f3_92581, Value p_92570, Value X_92573, Value B8_92576, Value k_92577) { 
return ({ const Value t239667 = p_92570; ({ const Value t239668[] = {({ const Value t239669[] = {m3_92579}; call(X_92573, undefined, t239669, uint32_t(1)); }), Value((num(B8_92576) - (num(y_92580) * num(k_92577)))), f3_92581}; invoke(t239667, NM(6), SITE(156680), t239668, uint32_t(3)); }); });
}
Value w17396(const Call& c) { (void)c; const Value p_92570 = c.fn->held_()[0]; const Value X_92573 = c.fn->held_()[1]; const Value B8_92576 = c.fn->held_()[2]; const Value k_92577 = c.fn->held_()[3]; return Value(f17396(c[0], c[1], c[2], p_92570, X_92573, B8_92576, k_92577)); }
// function 150494
Value w17398(const Call& c) { Globals& G = *now_; (void)c;     Value p3_92584 = c[0]; 
return ({ const Value t239677[] = {p3_92584}; call(G.brick_3763, undefined, t239677, uint32_t(1)); });
}
// pushed2 150944
Value w17492(const Call& c) { (void)c;     Value G14_92800 = c[0]; 
return get(G14_92800, NM(1148), SITE(157178));
}
// trophy 151058
Value w17512(const Call& c) { Globals& G = *now_; (void)c;     Value p_92842 = c[0]; Value h4_92843 = c[1]; Value t240272 = c[2]; if (t240272.undef()) t240272 = Value(object()); Value o_92844 = t240272; 
(void)({ const Value t240273 = p_92842; ({ const Value t240274[] = {Value(((-0.2) * num(h4_92843))), Value(0.0), Value((0.4 * num(h4_92843))), Value((0.16 * num(h4_92843))), TX(3973), G.INK16_4725, Value(0.006)}; invoke(t240273, NM(313), SITE(157216), t240274, uint32_t(7)); }); });
(void)({ const Value t240275 = p_92842; ({ const Value t240276[] = {Value(((-0.13) * num(h4_92843))), Value((0.05 * num(h4_92843))), Value((0.26 * num(h4_92843))), Value((0.07 * num(h4_92843))), TX(3561), Value(0.0)}; invoke(t240275, NM(313), SITE(157217), t240276, uint32_t(6)); }); });
(void)({ const Value t240277 = p_92842; ({ const Value t240278[] = {Value(((-0.045) * num(h4_92843))), Value((0.16 * num(h4_92843))), Value((0.09 * num(h4_92843))), Value((0.16 * num(h4_92843))), TX(14827), G.INK16_4725, Value(0.005)}; invoke(t240277, NM(313), SITE(157218), t240278, uint32_t(7)); }); });
for (Walk t240279(listed({Value((-1.0)), Value(1.0)})); t240279.next();) { Value d_92845 = t240279.now();
(void)({ const Value t240280 = p_92842; ({ const Value t240281[] = {Value(((num(d_92845) * 0.25) * num(h4_92843))), Value((0.62 * num(h4_92843))), Value((0.11 * num(h4_92843))), Value(0.0), G.TAU77_4721, TX(3561), Value((0.035 * num(h4_92843)))}; invoke(t240280, NM(162), SITE(157219), t240281, uint32_t(7)); }); });
}
(void)({ const Value t240282 = p_92842; ({ const Value t240283[] = {glue({TX(2295), Value(((-0.27) * num(h4_92843))), TX(335), Value((0.86 * num(h4_92843))), TX(1528), Value(((-0.26) * num(h4_92843))), TX(335), Value((0.34 * num(h4_92843))), TX(14906), Value((0.31 * num(h4_92843))), TX(1528), Value((0.26 * num(h4_92843))), TX(335), Value((0.34 * num(h4_92843))), TX(335), Value((0.27 * num(h4_92843))), TX(335), Value((0.86 * num(h4_92843))), TX(3404)}), ({ const Value t240284 = p_92842; ({ const Value t240285[] = {Value(((-0.27) * num(h4_92843))), Value(0.0), Value((0.27 * num(h4_92843))), Value(0.0), listed({Value(0.0), TX(14825)}), listed({Value(0.35), TX(15179)}), listed({Value(0.6), TX(15178)}), listed({Value(1.0), TX(14825)})}; invoke(t240284, NM(362), SITE(157220), t240285, uint32_t(8)); }); })}; invoke(t240282, NM(285), SITE(157221), t240283, uint32_t(2)); }); });
(void)({ const Value t240286 = p_92842; ({ const Value t240287[] = {({ const Value t240288 = get(o_92844, NM(60), SITE(157222)); truthy(t240288) ? t240288 : TX(4313); }), Value(0.0), Value((0.52 * num(h4_92843))), Value((0.17 * num(h4_92843))), TX(14828), TX(34), Value(600.0)}; invoke(t240286, NM(89), SITE(157223), t240287, uint32_t(7)); }); });
if (!truthy(get(o_92844, NM(567), SITE(157224)))) {
(void)({ const Value t240289 = p_92842; ({ const Value t240290[] = {Value(0.0), Value((0.86 * num(h4_92843))), Value(function(w17513, "", 1, {h4_92843}, 2))}; invoke(t240289, NM(546), SITE(157225), t240290, uint32_t(3)); }); });
}
return undefined;
}
// over 151805
Value w17612(const Call& c) { Globals& G = *now_; (void)c;     Value p_93191 = c[0]; Value c2_93192 = c[1]; 
Value L2_93193 = ({ const Value t241149 = G.barn_4787; ({ const Value t241150[] = {c2_93192}; invoke(t241149, NM(77), SITE(157743), t241150, uint32_t(1)); }); }); const Value t241151 = c2_93192; needObject(t241151); Value t_93194 = get(t241151, NM(89), SITE(157744)); Value T4_93195 = get(t241151, NM(807), SITE(157745));
(void)({ const Value t241152 = p_93191; ({ const Value t241153[] = {listed({listed({Value(0.7), Value(G.DH_4781)}), listed({Value(0.7), Value(2.62)})}), TX(12711), Value(0.02)}; invoke(t241152, NM(381), SITE(157746), t241153, uint32_t(3)); }); });
(void)({ const Value t241154 = p_93191; ({ const Value t241155[] = {TX(15295), TX(15296)}; invoke(t241154, NM(285), SITE(157747), t241155, uint32_t(2)); }); });
(void)({ const Value t241156 = p_93191; ({ const Value t241157[] = {Value(0.7), Value(2.49), Value(0.055), (less(L2_93193, Value(0.5), 1) ? TX(15297) : TX(15298)), Value(0.0)}; invoke(t241156, NM(133), SITE(157748), t241157, uint32_t(5)); }); });
if (less(L2_93193, Value(0.02), 1)) {
{
(void)({ const Value t241158 = p_93191; ({ const Value t241159[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM22_4759, Value((0.6 * num(L2_93193)))}; invoke(t241158, NM(78), SITE(157749), t241159, uint32_t(5)); }); });
(void)({ const Value t241160 = p_93191; ({ const Value t241161[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM22_4759, Value((0.12 * num(L2_93193)))}; invoke(t241160, NM(78), SITE(157750), t241161, uint32_t(5)); }); });
}
}
if (truthy(get(c2_93192, NM(84), SITE(157751)))) {
{
(void)({ const Value t241162 = p_93191; ({ const Value t241163[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL5_4760, Value(0.75)}; invoke(t241162, NM(78), SITE(157752), t241163, uint32_t(5)); }); });
(void)({ const Value t241164 = p_93191; ({ const Value t241165[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL5_4760, Value(0.22), Value(0.5)}; invoke(t241164, NM(78), SITE(157753), t241165, uint32_t(6)); }); });
(void)({ const Value t241166 = p_93191; ({ const Value t241167[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t241166, NM(78), SITE(157754), t241167, uint32_t(5)); }); });
}
}
double dust2_93197 = ((num(t_93194) - G.PULL_4775) - 0.2);
if (((dust2_93197 > 0.0) && (dust2_93197 < 4.0))) {
{ double n3_93204 = 0.0;
for (; (n3_93204 < 16.0); (n3_93204 = (n3_93204 + 1.0))) {
{
double b_93205 = (n3_93204 * 0.07); double a2_93206 = (dust2_93197 - b_93205); double l_93207 = (1.6 + (num(({ const Value t241169[] = {Value(5.0), Value(n3_93204)}; call(G.hash_28, undefined, t241169, uint32_t(2)); })) * 1.2));
if (((a2_93206 <= 0.0) || (a2_93206 > l_93207))) {
continue;
}
double q2_93208 = (a2_93206 / l_93207); double X_93209 = ((2.9 - (n3_93204 * 0.24)) - (a2_93206 * 0.22)); double Y_93210 = ((1.25 - (0.4 * num(({ const Value t241170[] = {Value(6.0), Value(n3_93204)}; call(G.hash_28, undefined, t241170, uint32_t(2)); })))) + (0.22 * a2_93206));
(void)({ const Value t241171[] = {p_93191, Value(X_93209), Value(Y_93210), Value((0.12 + (0.3 * std::sqrt(q2_93208)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_93208)) * Jmin(1.0, (a2_93206 * 6.0)))), Value(n3_93204)}; call(G.smoke4_4764, undefined, t241171, uint32_t(7)); });
}
} }
}
Value ex_93198 = ({ const Value t241173 = element(get(({ Value t241172 = G.ART_1142; element(t241172, get(get(get(c2_93192, NM(285), SITE(157755)), NM(1886), SITE(157756)), NM(302), SITE(157757))); }), NM(1027), SITE(157758)), 0.0); truthy(t241173) ? t241173 : made(SHAPE(74), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t241174 = G.TRY2_4777; ({ const Value t241175[] = {Value(function(w17616, "", 2, {t_93194, ex_93198, p_93191}, 2))}; invoke(t241174, NM(12), SITE(157759), t241175, uint32_t(1)); }); });
Value r_93200 = get(c2_93192, NM(3739), SITE(157760));
if (!looseEqual(r_93200, null)) {
{
{ double n3_93228 = 0.0;
for (; (n3_93228 < 26.0); (n3_93228 = (n3_93228 + 1.0))) {
(void)({ Value t241178 = add(r_93200, Value((n3_93228 * 0.028))); double t241179 = (n3_93228 + 40.0); Value t241180 = (truthy(Jmod(n3_93228, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f17614(t241178, t241179, 1.25, t241180, 0.8, add(Value(3.6), ({ const Value t241177[] = {Value(3.0), Value(n3_93228)}; call(G.hash_28, undefined, t241177, uint32_t(2)); })), t_93194, ex_93198, p_93191); });
} }
{ double n3_93229 = 0.0;
for (; (n3_93229 < 30.0); (n3_93229 = (n3_93229 + 1.0))) {
(void)({ Value t241184 = ({ Value t241182 = add(r_93200, Value(0.35)); add(t241182, Value((n3_93229 * 0.085))); }); double t241185 = (n3_93229 + 80.0); Value t241186 = listed({Value(168.0), Value(162.0), Value(150.0)}); f17614(t241184, t241185, 1.5, t241186, 0.5, Value((4.2 + (1.4 * num(({ const Value t241183[] = {Value(4.0), Value(n3_93229)}; call(G.hash_28, undefined, t241183, uint32_t(2)); }))))), t_93194, ex_93198, p_93191); });
} }
}
}
if (truthy(({ const Value t241188 = get(c2_93192, NM(100), SITE(157761)); !truthy(t241188) ? t241188 : Value(less(({ const Value t241187 = get(c2_93192, NM(1997), SITE(157762)); truthy(t241187) ? t241187 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_93230 = 0.0;
for (; (n3_93230 < 9.0); (n3_93230 = (n3_93230 + 1.0))) {
{
const Value t241190 = listOf(f23(T4_93195, Value(0.42), Value(n3_93230), Value(3.0))); Value q2_93231 = element(t241190, 0.0); Value f3_93232 = element(t241190, 1.0); double X_93233 = ({ double t241191 = (num(get(ex_93198, NM(0), SITE(157763))) - 0.05); (t241191 - (1.1 * Jpow(num(q2_93231), 0.7))); }); Value Y_93234 = ({ Value t241194 = ({ Value t241192 = get(ex_93198, NM(33), SITE(157764)); add(t241192, Value((0.35 * num(q2_93231)))); }); add(t241194, Value((0.06 * (num(({ const Value t241193[] = {Value(1.0)}; call(f3_93232, undefined, t241193, uint32_t(1)); })) - 0.5)))); }); double g_93235 = f17613(X_93233, Y_93234);
(void)({ const Value t241195[] = {p_93191, Value(X_93233), Y_93234, Value((0.04 + (0.2 * num(q2_93231)))), ({ const Value t241196 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t241197[] = {Value(function(w17617, "", 1, {Value(g_93235)}, 2))}; invoke(t241196, NM(41), SITE(157765), t241197, uint32_t(1)); }); }), Value(({ double t241200 = ({ double t241199 = (0.2 * (1.0 - num(q2_93231))); (t241199 * Jmin(1.0, ((num(({ const Value t241198 = get(c2_93192, NM(1997), SITE(157766)); truthy(t241198) ? t241198 : Value(0.0); })) - 2.0) / 2.0))); }); (t241200 * Jmin(1.0, (num(q2_93231) * 8.0))); })), Value(n3_93230)}; call(G.smoke4_4764, undefined, t241195, uint32_t(7)); });
}
} }
}
double say5_93201 = ((num(t_93194) - G.START3_4778) - 3.2);
if (((say5_93201 > 0.0) && (say5_93201 < 4.4))) {
(void)({ const Value t241201[] = {p_93191, Value(1.36), Value(1.62), Value(function(w17618, "", 1, {Value(say5_93201), c2_93192}, 2))}; call(G.px2_4761, undefined, t241201, uint32_t(4)); });
}
return undefined;
}
// function 151971
Value w17644(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93298 = c.fn->held_()[0]; const Value p_93297 = c.fn->held_()[1];  Value q2_93328 = c[0]; Value n3_93329 = c[1]; 
Value o_93330 = ({ const Value t241454 = G.lot3_4791; ({ const Value t241455[] = {c2_93298, n3_93329}; invoke(t241454, NM(84), SITE(157915), t241455, uint32_t(2)); }); }); double g_93331 = (0.16 + (0.84 * num(o_93330)));
if (less(get(get(q2_93328, NM(1361), SITE(157916)), NM(481), SITE(157917)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t241456 = p_93297; ({ const Value t241457[] = {Value((num(({ Value t241462 = get(q2_93328, NM(0), SITE(157918)); add(t241462, ({ const Value t241461 = ({ Value t241459; t241459 = ({ const Value t241460 = get(get(q2_93328, NM(1361), SITE(157919)), NM(649), SITE(157920)); if (t241460.none()) goto L241458; get(t241460, NM(0), SITE(157921)); }); L241458: t241459; }); !t241461.none() ? t241461 : Value(1.0); })); })) - 0.1)), get(get(q2_93328, NM(1361), SITE(157922)), NM(481), SITE(157923)), Value(function(w17645, "", 1, {Value(g_93331), q2_93328}, 2))}; invoke(t241456, NM(546), SITE(157924), t241457, uint32_t(3)); }); });
return undefined;
}
// live 152120
Value w17655(const Call& c) { Globals& G = *now_; (void)c;     Value p_93385 = c[0]; Value c2_93386 = c[1]; 
if (({ Value t241688 = get(c2_93386, NM(89), SITE(158056)); less(t241688, Value(G.COME_4793), 2); })) {
return undefined;
}
Value w_93387 = ({ const Value t241689 = G.bank5_4800; ({ const Value t241690[] = {c2_93386}; invoke(t241689, NM(1212), SITE(158057), t241690, uint32_t(1)); }); }); double at11_93388 = ({ Value t241691 = get(w_93387, NM(300), SITE(158058)); (num(t241691) - num(get(G.TRUCK2_4798, NM(976), SITE(158059)))); }); double a2_93389 = std::asin(num(({ const Value t241692[] = {Value(({ Value t241693 = get(w_93387, NM(104), SITE(158060)); (num(t241693) / num(get(w_93387, NM(1095), SITE(158061)))); }))}; call(G.clamp45_4751, undefined, t241692, uint32_t(1)); }))); double rear2_93390 = ({ double t241695 = ({ Value t241694 = (truthy(get(w_93387, NM(586), SITE(158064))) ? get(w_93387, NM(307), SITE(158062)) : get(w_93387, NM(300), SITE(158063))); (num(t241694) - num(get(G.TRUCK2_4798, NM(976), SITE(158065)))); }); (t241695 - (num(get(w_93387, NM(1095), SITE(158066))) * std::cos(a2_93389))); }); Value r_93391 = get(element(get(get(w_93387, NM(1361), SITE(158067)), NM(683), SITE(158068)), 0.0), NM(313), SITE(158069)); double y_93392 = (-0.42);
(void)({ const Value t241696 = p_93385; ({ const Value t241697[] = {Value(0.0), Value(y_93392), Value(function(w17656, "", 1, {w_93387, Value(rear2_93390), r_93391, Value(a2_93389), c2_93386}, 2))}; invoke(t241696, NM(546), SITE(158070), t241697, uint32_t(3)); }); });
return undefined;
}
// function 152227
Value w17675(const Call& c) { (void)c;     Value u_93442 = c[0]; 
return listed({Value((0.032 - (num(u_93442) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_93442) * 5.0)))))});
}
// plant 152818
Value w17724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242699 = self; needObject(t242699); Value x_93709 = get(t242699, NM(0), SITE(159051)); Value L2_93710 = get(t242699, NM(97), SITE(159052)); Value T4_93711 = get(t242699, NM(807), SITE(159053)); Value P14_93712 = get(L2_93710, NM(2490), SITE(159054)); Value r_93713 = get(L2_93710, NM(534), SITE(159055)); Value p_93714 = ({ const Value t242700[] = {x_93709, r_93713}; construct(G.Pen5_4804, t242700, uint32_t(2)); });
(void)({ const Value t242701 = p_93714; ({ const Value t242702[] = {Value(({ Value t242705 = ({ Value t242703 = get(P14_93712, NM(0), SITE(159056)); add(t242703, get(P14_93712, NM(32), SITE(159057))); }); (num(t242705) - (num(r_93713) * (({ Value t242704 = get(get(L2_93710, NM(2490), SITE(159058)), NM(32), SITE(159059)); less(t242704, Value((num(get(get(L2_93710, NM(2490), SITE(159060)), NM(103), SITE(159061))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t242707 = ({ Value t242706 = get(P14_93712, NM(33), SITE(159062)); add(t242706, get(P14_93712, NM(103), SITE(159063))); }); add(t242707, Value((num(r_93713) * 0.046))); }), Value(function(w17725, "", 1, {T4_93711}, 2))}; invoke(t242701, NM(6), SITE(159064), t242702, uint32_t(3)); }); });
return undefined;
}
// tarmac2 154009
Value w17905(const Call& c) { Globals& G = *now_; (void)c;     Value p_94453 = c[0]; Value w_94454 = c[1]; Value t244371 = c[2]; if (t244371.undef()) t244371 = TX(15623); Value c2_94455 = t244371; Value t244372 = c[3]; if (t244372.undef()) t244372 = Value(G.BACK5_4882); Value y_94456 = t244372; 
(void)({ const Value t244373 = p_94453; ({ const Value t244374[] = {Value((-0.1)), Value((-2.0)), add(w_94454, Value(0.2)), add(Value(2.0), y_94456), ({ const Value t244375 = p_94453; ({ const Value t244376[] = {Value(0.0), y_94456, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(15624)}), listed({Value(1.0), c2_94455})}; invoke(t244375, NM(362), SITE(160167), t244376, uint32_t(6)); }); }), Value(0.0)}; invoke(t244373, NM(313), SITE(160168), t244374, uint32_t(6)); }); });
{ double i_94457 = 0.0;
for (; ({ double t244378 = i_94457; (t244378 < (num(w_94454) * 26.0)); }); (i_94457 = (i_94457 + 1.0))) {
(void)({ const Value t244379 = p_94453; ({ const Value t244380[] = {Value((num(({ const Value t244381[] = {Value(3.0), Value(i_94457)}; call(G.hash_28, undefined, t244381, uint32_t(2)); })) * num(w_94454))), Value((num(y_94456) - ({ Value t244383 = ({ const Value t244382[] = {Value(4.0), Value(i_94457)}; call(G.hash_28, undefined, t244382, uint32_t(2)); }); (num(t244383) * num(add(y_94456, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_94457, 2.0)) ? TX(15625) : TX(15626)), Value(0.0)}; invoke(t244379, NM(313), SITE(160169), t244380, uint32_t(6)); }); });
} }
return undefined;
}
// function 154184
Value w17926(const Call& c) { Globals& G = *now_; (void)c;   const double C3_94557 = num(c.fn->held_()[0]); const Value q2_94553 = c.fn->held_()[1];  Value p2_94572 = c[0]; 
(void)({ const Value t244710 = p2_94572; ({ const Value t244711[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(2404)}; invoke(t244710, NM(313), SITE(160301), t244711, uint32_t(5)); }); });
{ double a2_94573 = (-2.2);
for (; (a2_94573 < 2.2); (void)(a2_94573 = (a2_94573 + 0.5))) {
(void)({ const Value t244713 = p2_94572; ({ const Value t244714[] = {Value(a2_94573), Value(0.19), Value(0.3), Value(0.04), ((a2_94573 > 1.6) ? TX(15698) : TX(505)), Value(0.0)}; invoke(t244713, NM(313), SITE(160302), t244714, uint32_t(6)); }); });
} }
(void)({ const Value t244715 = p2_94572; ({ const Value t244716[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(13003)}; invoke(t244715, NM(702), SITE(160303), t244716, uint32_t(2)); }); });
(void)({ const Value t244717 = p2_94572; ({ const Value t244718[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(2393)}; invoke(t244717, NM(313), SITE(160304), t244718, uint32_t(5)); }); });
if (truthy(C3_94557)) {
(void)({ const Value t244719[] = {p2_94572, get(q2_94553, NM(3022), SITE(160305)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_4892, undefined, t244719, uint32_t(6)); });
} else {
{
for (Walk t244720(listed({Value((-2.3)), Value(2.28)})); t244720.next();) { Value a2_94574 = t244720.now();
(void)({ const Value t244721 = p2_94572; ({ const Value t244722[] = {a2_94574, Value(0.28), Value(0.05), Value(0.5), TX(2404)}; invoke(t244721, NM(313), SITE(160306), t244722, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 154814
Value w18028(const Call& c) { Globals& G = *now_; (void)c;   const Value u_94825 = c.fn->held_()[0];  Value p2_94828 = c[0]; 
(void)({ const Value t245385 = p2_94828; ({ const Value t245386[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t245385, NM(82), SITE(160573), t245386, uint32_t(3)); }); });
(void)({ const Value t245387[] = {p2_94828, Value(3.0)}; call(G.lying2_3711, undefined, t245387, uint32_t(2)); });
(void)({ const Value t245388 = p2_94828; ({ const Value t245389[] = {Value(0.72), Value(0.0), Value(function(w18029, "", 1, {}, 2))}; invoke(t245388, NM(546), SITE(160574), t245389, uint32_t(3)); }); });
if (less(u_94825, Value(1.0), 0)) {
(void)({ const Value t245390 = p2_94828; ({ const Value t245391[] = {Value(1.0), Value(function(w18030, "", 0, {}, 2))}; invoke(t245390, NM(961), SITE(160575), t245391, uint32_t(2)); }); });
}
Value a2_94829 = ({ const Value t245392[] = {Value((-0.4)), Value(0.6), u_94825}; call(G.mix37_4880, undefined, t245392, uint32_t(3)); });
(void)({ const Value t245393 = p2_94828; ({ const Value t245394[] = {glue({TX(2295), a2_94829, TX(4146), add(a2_94829, Value(0.03)), TX(335), ({ const Value t245395[] = {Value(0.64), Value(0.6), u_94825}; call(G.mix37_4880, undefined, t245395, uint32_t(3)); }), TX(335), add(a2_94829, ({ const Value t245396[] = {Value(0.35), Value(0.22), u_94825}; call(G.mix37_4880, undefined, t245396, uint32_t(3)); })), TX(15783), ({ const Value t245397[] = {Value(0.75), Value(1.0), u_94825}; call(G.mix37_4880, undefined, t245397, uint32_t(3)); }), TX(15784), ({ const Value t245398[] = {Value(1.1), Value(1.2), u_94825}; call(G.mix37_4880, undefined, t245398, uint32_t(3)); }), TX(335), ({ const Value t245399[] = {Value(0.68), Value(0.74), u_94825}; call(G.mix37_4880, undefined, t245399, uint32_t(3)); }), TX(335), ({ const Value t245400[] = {Value(1.12), Value(1.52), u_94825}; call(G.mix37_4880, undefined, t245400, uint32_t(3)); }), TX(335), ({ const Value t245401[] = {Value(0.4), Value(0.86), u_94825}; call(G.mix37_4880, undefined, t245401, uint32_t(3)); }), TX(2004), ({ const Value t245402[] = {Value(1.14), Value(1.5), u_94825}; call(G.mix37_4880, undefined, t245402, uint32_t(3)); }), TX(335), ({ const Value t245403[] = {Value(0.2), Value(0.7), u_94825}; call(G.mix37_4880, undefined, t245403, uint32_t(3)); }), TX(15785), ({ const Value t245404[] = {Value(0.1), Value(0.4), u_94825}; call(G.mix37_4880, undefined, t245404, uint32_t(3)); }), TX(15786), ({ const Value t245405[] = {Value(0.7), Value(0.9), u_94825}; call(G.mix37_4880, undefined, t245405, uint32_t(3)); }), TX(4146), ({ const Value t245406[] = {Value(0.4), Value(0.8), u_94825}; call(G.mix37_4880, undefined, t245406, uint32_t(3)); }), TX(2483), ({ const Value t245407[] = {Value(0.2), Value(0.72), u_94825}; call(G.mix37_4880, undefined, t245407, uint32_t(3)); }), TX(4146), ({ const Value t245408[] = {Value((-0.1)), Value(0.66), u_94825}; call(G.mix37_4880, undefined, t245408, uint32_t(3)); }), TX(15787), a2_94829, TX(15788)}), TX(15789), G.INK21_4878, Value(0.02)}; invoke(t245393, NM(285), SITE(160576), t245394, uint32_t(4)); }); });
for (Walk t245409(listed({Value(0.8), Value(0.95), Value(1.05)})); t245409.next();) { Value b_94831 = t245409.now();
(void)({ const Value t245410 = p2_94828; ({ const Value t245411[] = {listed({listed({b_94831, Value(0.08)}), listed({Value((num(b_94831) - 0.03)), Value(0.5)})}), TX(15790), Value(0.015)}; invoke(t245410, NM(330), SITE(160577), t245411, uint32_t(3)); }); });
}
return undefined;
}
// at11 155298
Value w18115(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_95052 = c.fn->held_()[0];  Value f3_95054 = c[0]; 
return ({ const Value t246077 = p_95052; ({ const Value t246078[] = {Value(0.0), get(self, NM(728), SITE(160913)), f3_95054}; invoke(t246077, NM(6), SITE(160914), t246078, uint32_t(3)); }); });
}
// season 155925
Value w18277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95378 = c[0]; 
Value g_95379 = element(get(v_95378, NM(1847), SITE(162191)), 0.0); Value main_95380 = ({ const Value t247274 = get(g_95379, NM(1843), SITE(162192)); ({ const Value t247275[] = {Value(function(w18278, "", 1, {}, 2))}; invoke(t247274, NM(469), SITE(162193), t247275, uint32_t(1)); }); });
return made(SHAPE(2545), {get(v_95378, NM(1829), SITE(162194)), TX(16109), glue({({ const Value t247276 = self; invoke(t247276, NM(454), SITE(162195), nullptr, uint32_t(0)); }), TX(15996), ({ const Value t247277[] = {get(v_95378, NM(60), SITE(162196))}; call(G.h3_4923, undefined, t247277, uint32_t(1)); }), TX(16085), ({ const Value t247278 = self; ({ const Value t247279[] = {g_95379, ({ const Value t247280 = get(g_95379, NM(1843), SITE(162197)); ({ const Value t247281[] = {Value(function(w18279, "", 1, {main_95380}, 2))}; invoke(t247280, NM(4), SITE(162198), t247281, uint32_t(1)); }); })}; invoke(t247278, NM(259), SITE(162199), t247279, uint32_t(2)); }); }), TX(16096), ({ const Value t247284 = ({ const Value t247282 = get(v_95378, NM(1846), SITE(162200)); ({ const Value t247283[] = {Value(function(w18280, "", 1, {}, 2))}; invoke(t247282, NM(41), SITE(162201), t247283, uint32_t(1)); }); }); ({ const Value t247285[] = {TX(26)}; invoke(t247284, NM(42), SITE(162202), t247285, uint32_t(1)); }); }), TX(16097)}), (truthy(main_95380) ? ({ const Value t247286 = self; ({ const Value t247287[] = {main_95380, get(main_95380, NM(592), SITE(162203))}; invoke(t247286, NM(1852), SITE(162204), t247287, uint32_t(2)); }); }) : TX(26))});
}
// nosNow 156656
Value w18347(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247853 = call(G.nosOn_4995, undefined, nullptr, uint32_t(0)); !truthy(t247853) ? t247853 : Value(less(get(G.S36_4958, NM(1751), SITE(162717)), Value(0.5), 1)); });
}
// handUp 156742
Value w18361(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(G.handOff_5011) && (({ Value t247907 = ({ const Value t247906 = global(NM(1006), SITE(162777)); invoke(t247906, NM(916), SITE(162778), nullptr, uint32_t(0)); }); (num(t247907) - num(G.handAt_5010)); }) > 350.0))) {
(void)({ const Value t247908[] = {Value(false)}; call(G.hand4_5013, undefined, t247908, uint32_t(1)); });
}
return undefined;
}
// keyDown 156806
Value w18374(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_5032 = ({ const Value t247962 = global(NM(1006), SITE(162821)); invoke(t247962, NM(916), SITE(162822), nullptr, uint32_t(0)); }));
Value t_95503 = get(G.host3_4939, NM(916), SITE(162823));
(void)({ const Value t247963[] = {G.keyT_5030}; call(global(NM(1227), SITE(162824)), undefined, t247963, uint32_t(1)); });
(void)(G.keyT_5030 = Value(0.0));
if ((less(get(t_95503, NM(1780), SITE(162825)), Value(0.0), 2) && !truthy(get(G.S36_4958, NM(2158), SITE(162826))))) {
{
(void)(G.keyIs_5031 = TX(26));
bool st4_95504 = equal(get(G.S36_4958, NM(997), SITE(162827)), TX(15));
if ((!st4_95504 || less(get(get(G.S36_4958, NM(2184), SITE(162828)), NM(2185), SITE(162829)), Value(1.0), 1))) {
(void)f5372();
}
if (st4_95504) {
(void)f5391();
}
return undefined;
}
}
(void)(G.keyIs_5031 = (!less(get(t_95503, NM(1374), SITE(162831)), Value(0.0), 1) ? TX(1957) : (less(get(t_95503, NM(2178), SITE(162830)), Value(0.0), 1) ? TX(2984) : TX(2570))));
if (equal(G.keyIs_5031, TX(1957))) {
{
(void)({ const Value t247964[] = {Value(true)}; call(G.power_5036, undefined, t247964, uint32_t(1)); });
if (truthy(call(G.easy_5045, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t247965[] = {Value(true)}; call(G.crank6_5043, undefined, t247965, uint32_t(1)); });
} else {
(void)(G.keyT_5030 = ({ const Value t247966[] = {Value(function(w18375, "", 0, {}, 2)), Value(650.0)}; call(global(NM(1008), SITE(162832)), undefined, t247966, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_5031, TX(2570))) {
{
if (truthy(G.cranking_5042)) {
return undefined;
}
(void)(G.keyT_5030 = (truthy(call(G.easy_5045, undefined, nullptr, uint32_t(0))) ? ({ const Value t247967[] = {Value(function(w18376, "", 0, {}, 2)), Value(600.0)}; call(global(NM(1008), SITE(162833)), undefined, t247967, uint32_t(2)); }) : ({ const Value t247968[] = {Value(function(w18377, "", 0, {}, 2)), Value(280.0)}; call(global(NM(1008), SITE(162834)), undefined, t247968, uint32_t(2)); })));
}
} else {
if (less(get(t_95503, NM(1739), SITE(162835)), Value(3.0), 0)) {
(void)({ const Value t247969[] = {Value(false)}; call(G.power_5036, undefined, t247969, uint32_t(1)); });
} else {
(void)(G.keyT_5030 = ({ const Value t247970[] = {Value(function(w18378, "", 0, {}, 2)), Value(350.0)}; call(global(NM(1008), SITE(162836)), undefined, t247970, uint32_t(2)); }));
}
}
}
return undefined;
}
// nextMuch 157021
Value w18423(const Call& c) { Globals& G = *now_; (void)c;      
Value k_95536 = call(G.muchKey_5063, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t248145 = !truthy(k_95536); t248145 ? Value(t248145) : call(G.away2_5120, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t248147 = get(G.S36_4958, NM(1012), SITE(163009)); ({ const double t248146 = Jmod(num(add(element(get(G.S36_4958, NM(1012), SITE(163008)), k_95536), Value(1.0))), 4.0); put(t248147, k_95536, Value(t248146)); t248146; }); });
(void)({ const Value t248148 = G.store4_3928; ({ const Value t248149[] = {TX(2934), get(G.S36_4958, NM(1012), SITE(163010))}; invoke(t248148, NM(328), SITE(163011), t248149, uint32_t(2)); }); });
(void)f5399();
(void)({ const Value t248150[] = {({ Value t248151 = G.MUCH_5062; element(t248151, element(get(G.S36_4958, NM(1012), SITE(163012)), k_95536)); }), TX(16236)}; call(G.showEar_5058, undefined, t248150, uint32_t(2)); });
if ((equal(G.sheet8_5081, TX(16237)) || equal(G.sheet8_5081, TX(4437)))) {
(void)f5406(G.sheet8_5081, Value(true));
}
return undefined;
}
// slide2 157212
Value w18454(const Call& c) { (void)c;     Value k_95566 = c[0]; Value n3_95567 = c[1]; Value v_95568 = c[2]; Value hi_95569 = c[3]; Value t248255 = c[4]; if (t248255.undef()) t248255 = TX(26); Value note2_95570 = t248255; 
return glue({TX(13407), n3_95567, TX(13408), k_95566, TX(16266), k_95566, TX(16267), hi_95569, TX(13412), Value((less(hi_95569, Value(5.0), 1) ? 0.1 : 0.02)), TX(13435), v_95568, TX(16268), note2_95570, TX(13416)});
}
// display 157332
Value w18523(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248646 = ({ const bool t248641 = ((((((((!truthy(get(get(G.S36_4958, NM(1012), SITE(163487)), NM(839), SITE(163488))) && !truthy(get(get(G.S36_4958, NM(1012), SITE(163489)), NM(297), SITE(163490)))) && !truthy(get(get(G.S36_4958, NM(1012), SITE(163491)), NM(1921), SITE(163492)))) && !truthy(get(get(G.S36_4958, NM(1012), SITE(163493)), NM(77), SITE(163494)))) && !truthy(get(get(G.S36_4958, NM(1012), SITE(163495)), NM(301), SITE(163496)))) && equal(get(get(G.S36_4958, NM(1012), SITE(163497)), NM(2230), SITE(163498)), Value(2.0))) && !truthy(get(get(G.S36_4958, NM(1012), SITE(163499)), NM(18), SITE(163500)))) && !truthy(get(get(G.S36_4958, NM(1012), SITE(163501)), NM(3784), SITE(163502)))) && !truthy(get(get(G.S36_4958, NM(1012), SITE(163503)), NM(3785), SITE(163504)))); !t248641 ? Value(t248641) : ({ const Value t248639 = G.TOUCH_5110; ({ const Value t248640[] = {Value(function(w18524, "", 1, {}, 2))}; invoke(t248639, NM(426), SITE(163505), t248640, uint32_t(1)); }); }); }); !truthy(t248646) ? t248646 : ({ const Value t248644 = ({ const Value t248642 = global(NM(2), SITE(163506)); ({ const Value t248643[] = {G.SPEED_69}; invoke(t248642, NM(557), SITE(163507), t248643, uint32_t(1)); }); }); ({ const Value t248645[] = {Value(function(w18525, "", 1, {}, 2))}; invoke(t248644, NM(426), SITE(163508), t248645, uint32_t(1)); }); }); });
}
// function 157604
Value w18551(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t248899 = G.sheet8_5081; !truthy(t248899) ? t248899 : Value(!equal(G.sheet8_5081, TX(4433))); })) ? f5406(G.sheet8_5081, undefined) : f5406((truthy(get(G.S36_4958, NM(2213), SITE(163720))) ? G.last5_5082 : TX(4437)), undefined));
}
// away2 157619
Value w18555(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_4958, NM(433), SITE(163738)), TX(330)) || equal(get(G.S36_4958, NM(433), SITE(163739)), TX(4414))));
}
// shift 157770
Value w18579(const Call& c) { Globals& G = *now_; (void)c;     Value v_95705 = c[0]; 
(void)({ const Value t248961 = v_95705; set(G.S36_4958, NM(2229), t248961, SITE(163793)); t248961; });
(void)({ const Value t248962 = G.store4_3928; ({ const Value t248963[] = {TX(4434), v_95705}; invoke(t248962, NM(328), SITE(163794), t248963, uint32_t(2)); }); });
(void)f5373();
(void)f5411();
return undefined;
}
// function 157847
Value w18598(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t249046 = G.held5_5129; invoke(t249046, NM(327), SITE(163855), nullptr, uint32_t(0)); });
(void)({ const Value t249047[] = {Value(0.0)}; call(G.setGas_4998, undefined, t249047, uint32_t(1)); });
(void)({ const Value t249048[] = {Value(0.0)}; call(G.setBrake_4999, undefined, t249048, uint32_t(1)); });
(void)call(G.aUp_5039, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5049, undefined, nullptr, uint32_t(0));
(void)f5398(Value(false));
(void)({ const Value t249049[] = {Value(false)}; call(G.horn2_5020, undefined, t249049, uint32_t(1)); });
(void)call(G.lampUp_5024, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)w13, "roadshape.js:74 function"},
{(const void*)f29, "form.js:49 lit"},
{(const void*)f377, "germanyland.js:138 r"}, {(const void*)w377, "germanyland.js:138 r"},
{(const void*)f392, "road.js:67 vary"},
{(const void*)w413, "road.js:129 function"},
{(const void*)w463, "road.js:38 function"},
{(const void*)w495, "road.js:181 function"},
{(const void*)f570, "roadcars.js:131 r"},
{(const void*)w577, "roadcars.js:166 function"},
{(const void*)f586, "massif.js:21 massif"},
{(const void*)f642, "fauna.js:276 R3"},
{(const void*)f646, "fauna.js:287 wing2"},
{(const void*)w717, "stationroom.js:81 function"},
{(const void*)f719, "stationroom.js:83 put5"},
{(const void*)f741, "roadstop.js:22 slab2"}, {(const void*)w741, "roadstop.js:22 slab2"},
{(const void*)f827, "restplace.js:79 playground"},
{(const void*)w887, "stationlocal.js:80 function"},
{(const void*)g979, "stationlocal.js:137 function"}, {(const void*)w979, "stationlocal.js:137 function"},
{(const void*)g1030, "stationwild.js:10 function"}, {(const void*)w1030, "stationwild.js:10 function"},
{(const void*)g1085, "stationwild.js:33 function"}, {(const void*)w1085, "stationwild.js:33 function"},
{(const void*)g1158, "stationwild.js:62 function"}, {(const void*)w1158, "stationwild.js:62 function"},
{(const void*)w1173, "stationwild.js:65 function"},
{(const void*)w1290, "stationmoonrest.js:38 function"},
{(const void*)w1296, "stationmoonrest.js:40 function"},
{(const void*)f1325, "stationmoon.js:11 O2"},
{(const void*)w1375, "stationmoon.js:31 function"},
{(const void*)w1457, "carlines.js:78 function"},
{(const void*)f1745, "roadpaint.js:81 in2"},
{(const void*)w1774, "cloudpaint.js:13 function"},
{(const void*)f1886, "roadview.js:208 R3"},
{(const void*)f2065, "roadview.js:606 txt"},
{(const void*)f2277, "mend.js:18 line8"},
{(const void*)w2335, "asiaview.js:134 function"},
{(const void*)f2358, "asiaview.js:162 path4"},
{(const void*)w2396, "japankit.js:154 function"},
{(const void*)w2483, "japantokyo.js:160 function"},
{(const void*)f2497, "japantokyo.js:173 top2"},
{(const void*)f2539, "japantokyo.js:227 either3"},
{(const void*)f2606, "mooncity.js:52 tube4"},
{(const void*)f2630, "mooncity.js:95 cells3"}, {(const void*)w2630, "mooncity.js:95 cells3"},
{(const void*)f2765, "mooncity.js:232 nearGlass"},
{(const void*)w2814, "moonsky.js:80 function"},
{(const void*)w2851, "dreamview.js:55 function"},
{(const void*)f2892, "moonlockview.js:67 G14"},
{(const void*)f2926, "moonlockview.js:131 boardFace"},
{(const void*)w3074, "houses.js:23 sheet"},
{(const void*)w3091, "houses.js:38 function"},
{(const void*)f3154, "meet.js:65 lights2"}, {(const void*)w3154, "meet.js:65 lights2"},
{(const void*)w3188, "alpsvillage.js:34 function"},
{(const void*)f3314, "nevadaland.js:122 great"},
{(const void*)w3321, "nevadaland.js:125 function"},
{(const void*)w3345, "nevadaland.js:165 function"},
{(const void*)f3511, "asiaplaces.js:32 plume"},
{(const void*)f3543, "asiaplaces.js:103 town2"},
{(const void*)f3547, "asiaplaces.js:110 block3"},
{(const void*)w3643, "floridaview.js:214 function"},
{(const void*)f3694, "floridaplaces.js:82 over15"}, {(const void*)w3694, "floridaplaces.js:82 over15"},
{(const void*)w3732, "japantowns.js:23 function"},
{(const void*)f3736, "japantowns.js:28 machiya"},
{(const void*)f3852, "skin.js:22 mean"},
{(const void*)f4005, "solid.js:94 at11"},
{(const void*)w4070, "traffic.js:152 function"},
{(const void*)w4131, "fork.js:14 function"},
{(const void*)f4135, "fork.js:15 strip4"},
{(const void*)f4280, "builder.js:116 plan8"},
{(const void*)w4419, "career.js:339 phorn"},
{(const void*)f4466, "career.js:610 eventInfo"},
{(const void*)w4534, "career.js:784 function"},
{(const void*)w4653, "shoprudy.js:39 function"},
{(const void*)w4664, "shoprudy.js:48 function"},
{(const void*)w4675, "shopcar.js:50 function"},
{(const void*)w4693, "shopmarta.js:23 function"},
{(const void*)w4816, "shopdrive.js:31 function"},
{(const void*)w4832, "shopdrive.js:39 function"},
{(const void*)f4935, "shopshed.js:22 diesel"},
{(const void*)w4965, "shopshed.js:138 function"},
{(const void*)w5044, "shopshed.js:247 at"},
{(const void*)w5074, "shopshed.js:272 function"},
{(const void*)w5119, "shoppaint.js:32 function"},
{(const void*)w5302, "shopbig.js:12 function"},
{(const void*)w5304, "shopbig.js:12 function"},
{(const void*)w5347, "shopfilm.js:52 function"},
{(const void*)f5356, "tin.js:23 add9"},
{(const void*)w5574, "units.js:22 num"},
{(const void*)w5600, "draw.js:77 function"},
{(const void*)w5638, "draw.js:159 function"},
{(const void*)w5783, "dials2.js:243 live"},
{(const void*)w5822, "dials2.js:336 back"},
{(const void*)w5882, "dials.js:29 figs"},
{(const void*)w5944, "dials.js:153 live"},
{(const void*)w5962, "dials.js:208 back"},
{(const void*)w5978, "dials.js:248 live"},
{(const void*)w5993, "dials.js:277 function"},
{(const void*)w6042, "dials.js:361 function"},
{(const void*)w6173, "figure.js:26 cough"},
{(const void*)w6174, "figure.js:27 sneeze"},
{(const void*)w6231, "figure.js:85 fill"},
{(const void*)w6291, "lineup.js:28 go"},
{(const void*)w6307, "ride.js:1 warm"},
{(const void*)w6342, "germanykit.js:41 run"},
{(const void*)w6412, "germanyview.js:89 function"},
{(const void*)w6434, "germanchurches.js:7 clock"},
{(const void*)w6631, "germanysights.js:6 function"},
{(const void*)w6901, "europe.js:34 species"},
{(const void*)w6942, "roadcars.js:68 lorry"},
{(const void*)w6971, "roadhorn.js:28 step"},
{(const void*)w7055, "roadclose.js:43 same"},
{(const void*)w7195, "massif.js:17 isMassif"},
{(const void*)w7224, "wildkin.js:9 function"},
{(const void*)w7265, "roadside.js:46 cell"},
{(const void*)w7292, "roadside.js:88 r"},
{(const void*)w7333, "stationroom.js:22 function"},
{(const void*)w7400, "roadstop.js:128 function"},
{(const void*)g7454, "stationlocal.js:23 function"}, {(const void*)w7454, "stationlocal.js:23 function"},
{(const void*)g7512, "stationplays.js:77 function"}, {(const void*)w7512, "stationplays.js:77 function"},
{(const void*)w7564, "stationplays.js:106 function"},
{(const void*)g7567, "stationplays.js:107 function"}, {(const void*)w7567, "stationplays.js:107 function"},
{(const void*)g7574, "stationplays.js:113 function"}, {(const void*)w7574, "stationplays.js:113 function"},
{(const void*)g7579, "stationplays.js:117 function"}, {(const void*)w7579, "stationplays.js:117 function"},
{(const void*)w7679, "stationlife.js:134 function"},
{(const void*)w7843, "roadsky.js:40 come"},
{(const void*)f7877, "roadherd.js:22 h4"},
{(const void*)w7889, "roadherd.js:56 herds"},
{(const void*)w7967, "carart.js:1267 lineTo"},
{(const void*)w8011, "roaddust.js:7 dustOf"},
{(const void*)w8163, "cloudpaint.js:137 wisp"},
{(const void*)w8173, "cloudpaint.js:157 fog"},
{(const void*)w8175, "cloudpaint.js:163 cc"},
{(const void*)w8240, "weather.js:57 function"},
{(const void*)w8254, "weather.js:141 under"},
{(const void*)w8309, "wild.js:90 function"},
{(const void*)w8347, "wild.js:152 function"},
{(const void*)w8472, "roadview.js:54 function"},
{(const void*)w8504, "roadview.js:110 function"},
{(const void*)w8524, "roadview.js:142 frac_"},
{(const void*)w8705, "asiaview.js:51 reed"},
{(const void*)w8764, "asiaview.js:283 dragonfruit"},
{(const void*)w8816, "asiaview.js:361 netmenders"},
{(const void*)w8840, "japankit.js:9 JF"},
{(const void*)w8874, "japankit.js:50 plate2"},
{(const void*)w9052, "moonplace.js:35 airNow"},
{(const void*)w9061, "moonstamp.js:5 mixc3"},
{(const void*)f9101, "moonstamp.js:70 r"},
{(const void*)w9139, "moontown.js:45 campus"},
{(const void*)w9191, "moontown.js:105 pong"},
{(const void*)w9217, "mooncity.js:15 hallPlace"},
{(const void*)w9274, "mooncity.js:241 may"},
{(const void*)w9354, "moonrest.js:9 function"},
{(const void*)w9375, "dreamview.js:52 behind2"},
{(const void*)w9445, "moonlockview.js:17 pipe"},
{(const void*)w9477, "moonlockview.js:119 onto3"},
{(const void*)f9517, "moon.js:46 g"},
{(const void*)w9589, "moon.js:102 function"},
{(const void*)f9606, "moon.js:118 sub"},
{(const void*)w9708, "moon.js:163 free"},
{(const void*)w9781, "form3.js:86 without2"},
{(const void*)w9796, "houses.js:4 key"},
{(const void*)w9897, "scene.js:76 function"},
{(const void*)f9916, "scene.js:91 put5"},
{(const void*)w10111, "folk.js:26 throws"},
{(const void*)w10145, "alpssights.js:35 r"},
{(const void*)w10297, "alpsregions.js:5 chest"},
{(const void*)w10299, "alpsregions.js:7 between3"},
{(const void*)w10305, "alpsregions.js:16 species"},
{(const void*)w10506, "nevadaview.js:263 longhorns"},
{(const void*)w10551, "nevadaview.js:339 shop"},
{(const void*)w10671, "nevadathird.js:4 night3"},
{(const void*)w10713, "nevadasights.js:42 stampmill"},
{(const void*)w10741, "nevadasights.js:77 framing"},
{(const void*)w10754, "nevadasights.js:90 function"},
{(const void*)w10784, "nevadasights.js:128 function"},
{(const void*)w10836, "nevadalittles.js:19 lying"},
{(const void*)w10899, "nevadalittles.js:100 function"},
{(const void*)w10919, "nevadalittles.js:125 beachchairs"},
{(const void*)w11088, "africaplants.js:28 aloe"},
{(const void*)w11103, "africaplants.js:32 function"},
{(const void*)w11287, "africaview.js:47 function"},
{(const void*)w11345, "stalls.js:16 function"},
{(const void*)w11483, "asiaplaces.js:177 function"},
{(const void*)w11572, "africaplaces.js:90 lot"},
{(const void*)w11585, "africaplaces.js:130 painttowers"},
{(const void*)w11685, "africa.js:14 plain4"},
{(const void*)w11694, "africa.js:32 capeGreen"},
{(const void*)w11752, "asiabazaar.js:15 fruit"},
{(const void*)w11780, "asiabazaar.js:40 function"},
{(const void*)f11787, "asiabazaar.js:52 r"},
{(const void*)w11827, "asia.js:18 clouds"},
{(const void*)w11839, "asia.js:50 ground"},
{(const void*)w11852, "asia.js:101 species"},
{(const void*)w11865, "floridaview.js:12 small6"},
{(const void*)w11938, "floridaview.js:175 stilthouse"},
{(const void*)w11947, "floridaview.js:184 function"},
{(const void*)w12090, "floridaplaces.js:145 starisle"},
{(const void*)w12156, "floridaplaces.js:209 function"},
{(const void*)w12261, "floridacity.js:43 function"},
{(const void*)w12315, "florida.js:83 species"},
{(const void*)w12378, "japanplaces.js:17 farmhouse"},
{(const void*)w12411, "japanplaces.js:48 teafactory"},
{(const void*)w12516, "japanlittles.js:73 frogs"},
{(const void*)w12546, "japanlittles.js:102 dango"},
{(const void*)w12641, "japan.js:21 knolls2"},
{(const void*)w12645, "japan.js:28 valley3"},
{(const void*)w12728, "skin.js:6 function"},
{(const void*)w12804, "traffic.js:138 over"},
{(const void*)w12922, "traffic.js:348 LOG"},
{(const void*)w12959, "traffic.js:421 nose"},
{(const void*)w13050, "traffic.js:580 back"},
{(const void*)w13081, "traffic.js:630 beacon2"},
{(const void*)w13168, "eight.js:286 draw"},
{(const void*)w13190, "eight.js:535 front"},
{(const void*)w13264, "young.js:217 rear"},
{(const void*)w13407, "icons.js:15 function"},
{(const void*)w13443, "icons.js:362 dash"},
{(const void*)w13507, "cars3.js:258 bonnet"},
{(const void*)w13721, "mirror.js:23 function"},
{(const void*)w13907, "clocks.js:205 function"},
{(const void*)w13985, "room.js:33 round"},
{(const void*)w14008, "room.js:55 sail"},
{(const void*)w14009, "room.js:57 post"},
{(const void*)w14131, "cab.js:42 wheelAt"},
{(const void*)w14165, "shopwrecks.js:1 net"},
{(const void*)w14191, "shopthings.js:1 clamp"},
{(const void*)w14244, "shopthings.js:25 r"},
{(const void*)w14311, "shopthings.js:118 function"},
{(const void*)w14336, "shopthings.js:138 function"},
{(const void*)w14463, "scene.js:250 clip"},
{(const void*)w14504, "scene.js:392 function"},
{(const void*)w14565, "scene.js:606 function"},
{(const void*)w14587, "crash.js:15 on"},
{(const void*)w14663, "strip.js:22 function"},
{(const void*)w14671, "strip.js:37 map"},
{(const void*)w14674, "strip.js:48 function"},
{(const void*)w14732, "garage.js:22 function"},
{(const void*)w14857, "crowd.js:249 function"},
{(const void*)w14987, "surroundlife.js:102 function"},
{(const void*)w15019, "surroundlife.js:136 function"},
{(const void*)w15147, "surround.js:60 function"},
{(const void*)w15149, "surround.js:62 function"},
{(const void*)w15218, "surround.js:135 function"},
{(const void*)w15253, "surround.js:164 function"},
{(const void*)w15307, "surround.js:235 function"},
{(const void*)w15336, "surround.js:286 function"},
{(const void*)w15449, "station.js:224 airs"},
{(const void*)w15555, "stage.js:28 step"},
{(const void*)w15858, "career.js:175 note"},
{(const void*)w15937, "career.js:325 asked3"},
{(const void*)w16023, "career.js:463 title"},
{(const void*)w16042, "career.js:513 function"},
{(const void*)w16098, "career.js:557 function"},
{(const void*)w16148, "career.js:638 isThere"},
{(const void*)w16355, "careerrun.js:73 function"},
{(const void*)w16413, "shoprudy.js:69 function"},
{(const void*)w16422, "shoprudy.js:72 function"},
{(const void*)w16425, "shoprudy.js:73 function"},
{(const void*)w16560, "shopollie.js:23 lathe"},
{(const void*)w16576, "shopollie.js:77 cups"},
{(const void*)w16643, "shopollie.js:137 at"},
{(const void*)w16729, "shophome.js:1 still"},
{(const void*)w16753, "shopdrive.js:7 function"},
{(const void*)w16830, "shophome.js:80 function"},
{(const void*)w16992, "shopshed.js:94 function"},
{(const void*)w17014, "shopshed.js:112 shed"},
{(const void*)w17015, "shopshed.js:113 brought"},
{(const void*)w17089, "shopacts.js:184 whoFor"},
{(const void*)w17210, "shoplife.js:55 function"},
{(const void*)w17224, "shoplife.js:61 function"},
{(const void*)w17255, "shopsound.js:5 db4"},
{(const void*)w17256, "shopsound.js:5 lim8"},
{(const void*)w17344, "shop.js:58 tap"},
{(const void*)f17396, "shop.js:111 at11"}, {(const void*)w17396, "shop.js:111 at11"},
{(const void*)w17398, "shop.js:112 function"},
{(const void*)w17492, "shopdeal.js:81 pushed2"},
{(const void*)w17512, "shopbig.js:8 trophy"},
{(const void*)w17612, "firstplaces.js:87 over"},
{(const void*)w17644, "firstplaces.js:126 function"},
{(const void*)w17655, "firstplaces.js:156 live"},
{(const void*)w17675, "firstevening.js:29 function"},
{(const void*)w17724, "firstevening.js:140 plant"},
{(const void*)w17905, "weekcard.js:34 tarmac2"},
{(const void*)w17926, "weekcard.js:65 function"},
{(const void*)w18028, "weekcard.js:140 function"},
{(const void*)w18115, "weekcard.js:207 at11"},
{(const void*)w18277, "careerview.js:238 season"},
{(const void*)w18347, "main.js:194 nosNow"},
{(const void*)w18361, "main.js:212 handUp"},
{(const void*)w18374, "main.js:222 keyDown"},
{(const void*)w18423, "main.js:250 nextMuch"},
{(const void*)w18454, "main.js:289 slide2"},
{(const void*)w18523, "main.js:337 display"},
{(const void*)w18551, "main.js:374 function"},
{(const void*)w18555, "main.js:379 away2"},
{(const void*)w18579, "main.js:407 shift"},
{(const void*)w18598, "main.js:416 function"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
